// Address: 0x19880b0 | Name: _ZN3RBX21PlayerCharacterLoaderC2ERNS_6PlayerE
void __fastcall RBX::PlayerCharacterLoader::PlayerCharacterLoader(
        RBX::PlayerCharacterLoader *this,
        RBX::Player *ownerPlayer)
{
  this->player = ownerPlayer;
}


// Address: 0x19880c0 | Name: _ZN3RBX21PlayerCharacterLoaderC2Ev
void __fastcall RBX::PlayerCharacterLoader::PlayerCharacterLoader(RBX::PlayerCharacterLoader *this)
{
  this->player = 0;
}


// Address: 0x19880d0 | Name: _ZN3RBX21PlayerCharacterLoader42getCharacterAppearanceAssetList_DeprecatedEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8weak_ptrINS_9DataModelEEEbbbRNS0_28CharacterAppearanceAssetInfoERi
void __fastcall RBX::PlayerCharacterLoader::getCharacterAppearanceAssetList_Deprecated(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterAppearanceTable,
        boost::weak_ptr<RBX::DataModel> dataModel,
        bool useCustomCharacter,
        std::vector<RBX::ContentId> *includeGear,
        _DWORD *includeAnimations)
{
  volatile signed __int32 *v5; // r15
  int pi; // r13d
  char px; // bl
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v9; // r14
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int (**v12)(void); // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rdi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  size_t v22; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v23; // rbx
  const RBX::Reflection::Type *v24; // rbp
  const RBX::Reflection::Type *v25; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v26; // rdi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v33; // rbx
  const RBX::Reflection::Type *v34; // rbp
  const RBX::Reflection::Type *v35; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v36; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v37; // rbx
  const RBX::Reflection::Type *v38; // rbp
  const RBX::Reflection::Type *v39; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v40; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v41; // rbx
  const RBX::Reflection::Type *v42; // rbp
  const RBX::Reflection::Type *v43; // rbp
  void **v44; // rbx
  void **v45; // rax
  std::vector<RBX::AssetService::AssetType> *v46; // r12
  __int64 v47; // r14
  unsigned __int64 v48; // r15
  std::vector<RBX::ContentId> *v49; // rbx
  char *v50; // rsi
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  _DWORD *v53; // rax
  void **v54; // rbp
  void **v55; // rdi
  const RBX::Reflection::Type *v56; // rbp
  const RBX::Reflection::Type *v57; // rax
  __int64 v58; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v59; // rbx
  __int64 *v60; // r13
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rax
  unsigned __int64 v64; // r14
  __int64 v65; // r15
  __int64 v66; // rbp
  __int64 v67; // r12
  const RBX::Reflection::Type *v68; // rbp
  void (__fastcall **v69)(__int64, char *); // rax
  const rbx::implementation::type_holder *v70; // rax
  bool v71; // zf
  __int64 v72; // rax
  volatile signed __int32 *v73; // rbx
  const RBX::Reflection::Type *v74; // rbp
  __int64 v75; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v76; // rbx
  __int64 *v77; // rax
  volatile signed __int32 *v78; // rbp
  __int64 v79; // rbx
  const RBX::Reflection::Type *v80; // r15
  void (__fastcall **v81)(__int64, char *); // rax
  const rbx::implementation::type_holder *v82; // rax
  const RBX::Reflection::Type *v83; // rbp
  __int64 v84; // rax
  unsigned __int64 *v85; // rbx
  __int64 v86; // rax
  __int64 v87; // rbp
  __int64 v88; // rax
  unsigned __int64 v89; // r12
  __int64 v90; // r15
  const RBX::Reflection::Type *v91; // rbx
  void (__fastcall **v92)(__int64, char *); // rax
  const rbx::implementation::type_holder *v93; // rax
  __int64 v94; // rax
  volatile signed __int32 *v95; // rbx
  const RBX::Reflection::Type *v96; // rbp
  __int64 v97; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v98; // rbx
  _QWORD *v99; // rax
  volatile signed __int32 *v100; // rcx
  _QWORD *v101; // rbx
  const RBX::Reflection::Type *type; // rcx
  void (__fastcall **v103)(__int64, char *); // rax
  const rbx::implementation::type_holder *holder; // rax
  __int64 v105; // rax
  volatile signed __int32 *v106; // [rsp+0h] [rbp-138h]
  volatile signed __int32 *v107; // [rsp+0h] [rbp-138h]
  volatile signed __int32 *v108; // [rsp+0h] [rbp-138h]
  volatile signed __int32 *v109; // [rsp+0h] [rbp-138h]
  bool v110; // [rsp+8h] [rbp-130h]
  __int64 v111; // [rsp+8h] [rbp-130h]
  volatile signed __int32 *v112; // [rsp+8h] [rbp-130h]
  RBX::AssetService::AssetType __x[4]; // [rsp+10h] [rbp-128h] BYREF
  void *ptr; // [rsp+20h] [rbp-118h]
  __int64 v115; // [rsp+28h] [rbp-110h]
  void *v116[2]; // [rsp+30h] [rbp-108h] BYREF
  void *v117; // [rsp+40h] [rbp-F8h]
  volatile signed __int32 *v118; // [rsp+48h] [rbp-F0h]
  __int128 v119; // [rsp+50h] [rbp-E8h] BYREF
  void *v120; // [rsp+60h] [rbp-D8h]
  int v121; // [rsp+74h] [rbp-C4h]
  std::vector<RBX::ContentId> *v122; // [rsp+78h] [rbp-C0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v123; // [rsp+80h] [rbp-B8h]
  __int64 v124; // [rsp+88h] [rbp-B0h]
  RBX::Reflection::Variant v125; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v126; // [rsp+100h] [rbp-38h]

  v122 = includeGear;
  v126 = __readfsqword(0x28u);
  v5 = *(volatile signed __int32 **)&characterAppearanceTable.pn.pi_->use_count_;
  if ( !v5 )
    return;
  pi = (int)dataModel.pn.pi_;
  px = (char)dataModel.px;
  v9 = characterAppearanceTable.px;
  v10 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v10 )
      return;
    v11 = v10;
    v10 = _InterlockedCompareExchange(v5 + 2, v10 + 1, v10);
  }
  while ( v11 != v10 );
  v12 = characterAppearanceTable.pn.pi_->_vptr$sp_counted_base;
  if ( !characterAppearanceTable.pn.pi_->_vptr$sp_counted_base )
    goto LABEL_55;
  v119 = 0;
  v120 = 0;
  RBX::format(
    (RBX *)&v125,
    "&serverplaceid=%lld",
    ((unsigned __int64)(*((_DWORD *)v12[230] + 1) - (unsigned int)v12[230]) << 32)
  | (*(_DWORD *)v12[230] - (unsigned int)v12[230]));
  LOWORD(v119) = 0;
  std::string::reserve(&v119, 0);
  v120 = *(void **)v125.value.data;
  v119 = *(_OWORD *)&v125._type;
  *(_OWORD *)v116 = 0;
  v117 = 0;
  if ( !px )
  {
    v110 = useCustomCharacter;
    v13 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&characterAppearanceTable.px->table_.current_;
    strcpy(&v125.value.data[1], "Ids");
    v125.value.data[5] = 0;
    *(_WORD *)&v125.value.data[6] = 0;
    strcpy((char *)&v125, "&accessoryVersio");
    v14 = (aAccessoryversi[1] + 0x2853A3DEBFLL)
        ^ 0x9E377A1ALL
        ^ (aAccessoryversi[2]
         + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1ALL) << 6)
         + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1AuLL) >> 2)
         + 2654435769u)
        ^ (aAccessoryversi[3]
         + (((aAccessoryversi[1] + 0x2853A3DEBFLL)
           ^ 0x9E377A1ALL
           ^ (aAccessoryversi[2]
            + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1ALL) << 6)
            + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1AuLL) >> 2)
            + 2654435769u)) << 6)
         + (((aAccessoryversi[1] + 0x2853A3DEBFLL)
           ^ 0x9E377A1ALL
           ^ (aAccessoryversi[2]
            + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1ALL) << 6)
            + (((aAccessoryversi[1] + 0x2853A3DEBFLL) ^ 0x9E377A1AuLL) >> 2)
            + 2654435769u)) >> 2)
         + 2654435769u);
    v15 = v14
        ^ (aAccessoryversi[4] + (v14 << 6) + (v14 >> 2) + 2654435769u)
        ^ (aAccessoryversi[5]
         + ((v14 ^ (aAccessoryversi[4] + (v14 << 6) + (v14 >> 2) + 2654435769u)) << 6)
         + ((v14 ^ (aAccessoryversi[4] + (v14 << 6) + (v14 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v16 = v15
        ^ (aAccessoryversi[6] + (v15 << 6) + (v15 >> 2) + 2654435769u)
        ^ (aAccessoryversi[7]
         + ((v15 ^ (aAccessoryversi[6] + (v15 << 6) + (v15 >> 2) + 2654435769u)) << 6)
         + ((v15 ^ (aAccessoryversi[6] + (v15 << 6) + (v15 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v17 = v16
        ^ (aAccessoryversi[8] + (v16 << 6) + (v16 >> 2) + 2654435769u)
        ^ (aAccessoryversi[9]
         + ((v16 ^ (aAccessoryversi[8] + (v16 << 6) + (v16 >> 2) + 2654435769u)) << 6)
         + ((v16 ^ (aAccessoryversi[8] + (v16 << 6) + (v16 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v18 = v17
        ^ (aAccessoryversi[10] + (v17 << 6) + (v17 >> 2) + 2654435769u)
        ^ (aAccessoryversi[11]
         + ((v17 ^ (aAccessoryversi[10] + (v17 << 6) + (v17 >> 2) + 2654435769u)) << 6)
         + ((v17 ^ (aAccessoryversi[10] + (v17 << 6) + (v17 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v19 = v18
        ^ (aAccessoryversi[12] + (v18 << 6) + (v18 >> 2) + 2654435769u)
        ^ (aAccessoryversi[13]
         + ((v18 ^ (aAccessoryversi[12] + (v18 << 6) + (v18 >> 2) + 2654435769u)) << 6)
         + ((v18 ^ (aAccessoryversi[12] + (v18 << 6) + (v18 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v20 = v19
        ^ (aAccessoryversi[14] + (v19 << 6) + (v19 >> 2) + 2654435769u)
        ^ (aAccessoryversi[15]
         + ((v19 ^ (aAccessoryversi[14] + (v19 << 6) + (v19 >> 2) + 2654435769u)) << 6)
         + ((v19 ^ (aAccessoryversi[14] + (v19 << 6) + (v19 >> 2) + 2654435769u)) >> 2)
         + 2654435769u);
    v21 = v20
        ^ ((v20 << 6) + (v20 >> 2) + 2654435842u)
        ^ (((v20 ^ ((v20 << 6) + (v20 >> 2) + 2654435842u)) << 6)
         + ((v20 ^ ((v20 << 6) + (v20 >> 2) + 2654435842u)) >> 2)
         + 2654435869u);
    v115 = 2147483649LL;
    v22 = 2147483649u
        * ((21
          * ((265
            * ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
              + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21))
             ^ ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
               + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21)) >> 24)))
           ^ ((265
             * ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
               + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21))
              ^ ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
                + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
               + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21))
              ^ ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
                + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21)) >> 24)))
            ^ ((265
              * ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
                + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21))
               ^ ((~(v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u))
                 + ((v21 ^ ((v21 << 6) + (v21 >> 2) + 2654435884u)) << 21)) >> 24))) >> 14))) >> 28));
    v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v13,
                  v22,
                  (const std::string *)&v125,
                  (const std::equal_to<std::string > *)&v13->funcs_[(unsigned __int8)v13->current_]).node_;
    v124 = 2654435866LL;
    if ( ((__int64)v125._type & 1) != 0 )
      operator delete(*(void **)v125.value.data);
    if ( !v23.node_ )
      goto LABEL_12;
    v24 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
    if ( v24 == RBX::Reflection::Type::getSingleton<void>() )
      goto LABEL_12;
    v25 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v25 )
      goto LABEL_12;
    v56 = (const RBX::Reflection::Type *)*((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 3);
    v107 = v5;
    v57 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    v121 = pi;
    if ( v57 != v56 )
      goto LABEL_156;
    v123 = v9;
    v58 = *((_QWORD *)&v23.node_->value_base_.data_.data_.align_ + 4);
    v59 = &v23.node_->value_base_.data_.data_.align_ + 5;
    if ( !v58 )
      v59 = 0;
    v60 = (__int64 *)*v59;
    v61 = v59[1];
    if ( v61 )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v61 + 8LL), 1u);
    v118 = (volatile signed __int32 *)v61;
    v62 = *v60;
    v63 = v60[1];
    if ( v63 == *v60 )
    {
LABEL_80:
      v73 = v118;
      v5 = v107;
      v9 = v123;
      LOBYTE(pi) = v121;
      if ( v118 )
      {
        if ( !_InterlockedSub(v118 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
          if ( !_InterlockedSub(v73 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
        }
      }
LABEL_12:
      if ( !v110 )
        goto LABEL_18;
      v26 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&v9->table_.current_;
      HIDWORD(v125.value.holder) = 0;
      *(_QWORD *)v125.value.data = 0;
      LOBYTE(v125._type) = 20;
      strcpy((char *)&v125._type + 1, "animations");
      v27 = v124
          ^ 0x2853A3DF2DLL
          ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)
          ^ (((v124
             ^ 0x2853A3DF2DLL
             ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) >> 2)
           + ((v124
             ^ 0x2853A3DF2DLL
             ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) << 6)
           + 2654435769u
           + 109)
          ^ (((v124
             ^ 0x2853A3DF2DLL
             ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)
             ^ (((v124
                ^ 0x2853A3DF2DLL
                ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) >> 2)
              + ((v124
                ^ 0x2853A3DF2DLL
                ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) << 6)
              + 2654435769u
              + 109)) >> 2)
           + ((v124
             ^ 0x2853A3DF2DLL
             ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)
             ^ (((v124
                ^ 0x2853A3DF2DLL
                ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) >> 2)
              + ((v124
                ^ 0x2853A3DF2DLL
                ^ (((v124 ^ 0x2853A3DF2DuLL) >> 2) + ((v124 ^ 0x2853A3DF2DLL) << 6) + 2654435769LL + 105)) << 6)
              + 2654435769u
              + 109)) << 6)
           + 2654435769u
           + 97);
      v28 = v27 ^ ((v27 >> 2) + (v27 << 6) + 2654435769u + 116);
      v29 = v28 ^ ((v28 >> 2) + (v28 << 6) + 2654435769u + 105);
      v30 = v29 ^ ((v29 >> 2) + (v29 << 6) + 2654435769u + 111);
      v31 = v30 ^ ((v30 >> 2) + (v30 << 6) + 2654435769u + 110);
      v32 = 21
          * ((265
            * ((~(v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115))
              + ((v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115)) << 21))
             ^ ((~(v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115))
               + ((v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115)) << 21)) >> 24)))
           ^ ((265
             * ((~(v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115))
               + ((v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115)) << 21))
              ^ ((~(v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115))
                + ((v31 ^ ((v31 >> 2) + (v31 << 6) + 2654435769u + 115)) << 21)) >> 24))) >> 14));
      v33.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v26,
                    v115 * (v32 ^ (v32 >> 28)),
                    (const std::string *)&v125,
                    (const std::equal_to<std::string > *)&v26->funcs_[(unsigned __int8)v26->current_]).node_;
      if ( ((__int64)v125._type & 1) != 0 )
        operator delete(*(void **)v125.value.data);
      if ( !v33.node_ )
        goto LABEL_18;
      v34 = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
      if ( v34 == RBX::Reflection::Type::getSingleton<void>() )
        goto LABEL_18;
      v35 = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v35 )
        goto LABEL_18;
      v96 = (const RBX::Reflection::Type *)*((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v96 )
        RBX::throw_runtime_error("Variant cast failed");
      v97 = *((_QWORD *)&v33.node_->value_base_.data_.data_.align_ + 4);
      v98 = &v33.node_->value_base_.data_.data_.align_ + 5;
      if ( !v97 )
        v98 = 0;
      v99 = (_QWORD *)*v98;
      v100 = (volatile signed __int32 *)v98[1];
      if ( v100 )
        _InterlockedAdd(v100 + 2, 1u);
      v112 = v100;
      if ( !v99[2] || (v101 = *(_QWORD **)(v99[5] + 8LL * v99[1])) == 0 )
      {
LABEL_139:
        if ( v112 )
        {
          if ( !_InterlockedSub(v112 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v112 + 16LL))(v112);
            if ( !_InterlockedSub(v112 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v112 + 24LL))(v112);
          }
        }
        goto LABEL_18;
      }
      while ( 1 )
      {
        type = (const RBX::Reflection::Type *)v101[5];
        v125._type = type;
        v125.value.holder = 0;
        v103 = (void (__fastcall **)(__int64, char *))v101[6];
        if ( v103 )
        {
          (*v103)((__int64)(v101 + 7), v125.value.data);
          holder = (const rbx::implementation::type_holder *)v101[6];
          type = v125._type;
        }
        else
        {
          holder = 0;
        }
        v125.value.holder = holder;
        if ( !type->isNumber )
          goto LABEL_136;
        v105 = RBX::Reflection::Variant::get<long>(&v125);
        AssetFetchUrlConstruction::constructGetAssetVersionUrl((AssetFetchUrlConstruction *)__x, v105);
        if ( v116[1] != v117 )
          break;
        std::vector<std::string>::__push_back_slow_path<std::string const&>(
          (std::vector<std::string> *)v116,
          (const std::string *)__x);
        if ( (__x[0] & 1) != 0 )
          goto LABEL_134;
LABEL_135:
        holder = v125.value.holder;
LABEL_136:
        if ( holder )
          holder->destruct(v125.value.data);
        v101 = (_QWORD *)*v101;
        if ( !v101 )
          goto LABEL_139;
      }
      std::string::basic_string(v116[1], __x);
      v116[1] = (char *)v116[1] + 24;
      if ( (__x[0] & 1) == 0 )
        goto LABEL_135;
LABEL_134:
      operator delete(ptr);
      goto LABEL_135;
    }
    v64 = 0;
    v65 = 16;
    v66 = 0x6DB6DB6DB6DB6DB7LL;
    while ( 1 )
    {
      if ( v66 * ((v63 - v62) >> 4) <= v64 )
      {
        std::__vector_base_common<true>::__throw_out_of_range(v60);
LABEL_155:
        std::__vector_base_common<true>::__throw_out_of_range(v64);
LABEL_156:
        RBX::throw_runtime_error("Variant cast failed");
      }
      v67 = v66;
      v68 = *(const RBX::Reflection::Type **)(v62 + v65 - 16);
      v125._type = v68;
      v125.value.holder = 0;
      v69 = *(void (__fastcall ***)(__int64, char *))(v62 + v65 - 8);
      if ( v69 )
      {
        (*v69)(v62 + v65, v125.value.data);
        v70 = *(const rbx::implementation::type_holder **)(v62 + v65 - 8);
        v68 = v125._type;
      }
      else
      {
        v70 = 0;
      }
      v125.value.holder = v70;
      v71 = v68 == RBX::Reflection::Type::getSingleton<void>();
      v66 = v67;
      if ( !v71 && v125._type->isNumber )
      {
        v72 = RBX::Reflection::Variant::get<long>(&v125);
        AssetFetchUrlConstruction::constructGetAssetVersionUrl((AssetFetchUrlConstruction *)__x, v72);
        if ( v116[1] != v117 )
        {
          std::string::basic_string(v116[1], __x);
          v116[1] = (char *)v116[1] + 24;
          if ( (__x[0] & 1) == 0 )
            goto LABEL_77;
LABEL_76:
          operator delete(ptr);
          goto LABEL_77;
        }
        std::vector<std::string>::__push_back_slow_path<std::string const&>(
          (std::vector<std::string> *)v116,
          (const std::string *)__x);
        if ( (__x[0] & 1) != 0 )
          goto LABEL_76;
      }
LABEL_77:
      if ( v125.value.holder )
        v125.value.holder->destruct(v125.value.data);
      ++v64;
      v62 = *v60;
      v63 = v60[1];
      v65 += 112;
      if ( v64 >= v67 * ((v63 - *v60) >> 4) )
        goto LABEL_80;
    }
  }
LABEL_18:
  if ( !(_BYTE)pi )
    goto LABEL_29;
  v36 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&v9->table_.current_;
  strcpy((char *)&v125, ",equippedGearVersionIds");
  v37.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v36,
                0xBB79671B36E58D03LL,
                (const std::string *)&v125,
                (const std::equal_to<std::string > *)&v36->funcs_[(unsigned __int8)v36->current_]).node_;
  if ( ((__int64)v125._type & 1) != 0 )
    operator delete(*(void **)v125.value.data);
  v111 = -1;
  if ( v37.node_ )
  {
    v38 = (const RBX::Reflection::Type *)*((_QWORD *)&v37.node_->value_base_.data_.data_.align_ + 3);
    if ( v38 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v39 = (const RBX::Reflection::Type *)*((_QWORD *)&v37.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v39 )
      {
        v74 = (const RBX::Reflection::Type *)*((_QWORD *)&v37.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v74 )
          RBX::throw_runtime_error("Variant cast failed");
        v75 = *((_QWORD *)&v37.node_->value_base_.data_.data_.align_ + 4);
        v76 = &v37.node_->value_base_.data_.data_.align_ + 5;
        if ( !v75 )
          v76 = 0;
        v77 = (__int64 *)*v76;
        v78 = (volatile signed __int32 *)v76[1];
        if ( v78 )
          _InterlockedAdd(v78 + 2, 1u);
        v79 = *v77;
        v111 = -1;
        if ( v77[1] == *v77 )
          goto LABEL_150;
        v108 = v5;
        v80 = *(const RBX::Reflection::Type **)v79;
        v125._type = *(const RBX::Reflection::Type **)v79;
        v125.value.holder = 0;
        v81 = *(void (__fastcall ***)(__int64, char *))(v79 + 8);
        if ( v81 )
        {
          (*v81)(v79 + 16, v125.value.data);
          v82 = *(const rbx::implementation::type_holder **)(v79 + 8);
          v80 = v125._type;
        }
        else
        {
          v82 = 0;
        }
        v125.value.holder = v82;
        v111 = -1;
        if ( v80 != RBX::Reflection::Type::getSingleton<void>() )
        {
          v5 = v108;
          if ( !v125._type->isNumber )
            goto LABEL_148;
          v111 = RBX::Reflection::Variant::get<long>(&v125);
        }
        v5 = v108;
LABEL_148:
        if ( v125.value.holder )
          v125.value.holder->destruct(v125.value.data);
LABEL_150:
        if ( v78 )
        {
          if ( !_InterlockedSub(v78 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
            if ( !_InterlockedSub(v78 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
          }
        }
      }
    }
  }
  v40 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&v9->table_.current_;
  strcpy((char *)&v125, ",backpackGearVersionIds");
  v41.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v40,
                0x6DD8C8B3CC4DA19CuLL,
                (const std::string *)&v125,
                (const std::equal_to<std::string > *)&v40->funcs_[(unsigned __int8)v40->current_]).node_;
  if ( ((__int64)v125._type & 1) != 0 )
    operator delete(*(void **)v125.value.data);
  if ( !v41.node_ )
    goto LABEL_29;
  v42 = (const RBX::Reflection::Type *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 3);
  if ( v42 == RBX::Reflection::Type::getSingleton<void>() )
    goto LABEL_29;
  v43 = (const RBX::Reflection::Type *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v43 )
    goto LABEL_29;
  v83 = (const RBX::Reflection::Type *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 3);
  v109 = v5;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v83 )
    RBX::throw_runtime_error("Variant cast failed");
  v84 = *((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 4);
  v85 = (unsigned __int64 *)(&v41.node_->value_base_.data_.data_.align_ + 5);
  if ( !v84 )
    v85 = 0;
  v64 = *v85;
  v86 = v85[1];
  if ( v86 )
    _InterlockedAdd((volatile signed __int32 *)(v86 + 8), 1u);
  v115 = v86;
  v87 = *(_QWORD *)v64;
  v88 = *(_QWORD *)(v64 + 8);
  if ( v88 != *(_QWORD *)v64 )
  {
    v89 = 0;
    v90 = 16;
    do
    {
      if ( 0x6DB6DB6DB6DB6DB7LL * ((v88 - v87) >> 4) <= v89 )
        goto LABEL_155;
      v91 = *(const RBX::Reflection::Type **)(v87 + v90 - 16);
      v125._type = v91;
      v125.value.holder = 0;
      v92 = *(void (__fastcall ***)(__int64, char *))(v87 + v90 - 8);
      if ( v92 )
      {
        (*v92)(v90 + v87, v125.value.data);
        v93 = *(const rbx::implementation::type_holder **)(v87 + v90 - 8);
        v91 = v125._type;
      }
      else
      {
        v93 = 0;
      }
      v125.value.holder = v93;
      if ( v91 != RBX::Reflection::Type::getSingleton<void>() && v125._type->isNumber )
      {
        v94 = RBX::Reflection::Variant::get<long>(&v125);
        if ( v94 == v111 )
          *includeAnimations = -1431655765 * ((unsigned __int64)((char *)v116[1] - (char *)v116[0]) >> 3);
        AssetFetchUrlConstruction::constructGetAssetVersionUrl((AssetFetchUrlConstruction *)__x, v94);
        if ( v116[1] != v117 )
        {
          std::string::basic_string(v116[1], __x);
          v116[1] = (char *)v116[1] + 24;
          if ( (__x[0] & 1) == 0 )
            goto LABEL_112;
LABEL_111:
          operator delete(ptr);
          goto LABEL_112;
        }
        std::vector<std::string>::__push_back_slow_path<std::string const&>(
          (std::vector<std::string> *)v116,
          (const std::string *)__x);
        if ( (__x[0] & 1) != 0 )
          goto LABEL_111;
      }
LABEL_112:
      if ( v125.value.holder )
        v125.value.holder->destruct(v125.value.data);
      ++v89;
      v87 = *(_QWORD *)v64;
      v88 = *(_QWORD *)(v64 + 8);
      v90 += 112;
    }
    while ( v89 < 0x6DB6DB6DB6DB6DB7LL * ((v88 - *(_QWORD *)v64) >> 4) );
  }
  v95 = (volatile signed __int32 *)v115;
  v5 = v109;
  if ( v115 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v115 + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 16LL))(v95);
      if ( !_InterlockedSub(v95 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
    }
  }
LABEL_29:
  v44 = (void **)v116[0];
  v45 = (void **)v116[1];
  if ( v116[1] == v116[0] )
    goto LABEL_45;
  v106 = v5;
  v46 = (std::vector<RBX::ContentId> *)((char *)v122 + 24);
  v47 = 0;
  v48 = 0;
  do
  {
    std::string::basic_string(&v125, &v44[v47]);
    v49 = v122;
    if ( (v119 & 1) != 0 )
    {
      v50 = (char *)v120;
      v51 = *((_QWORD *)&v119 + 1);
    }
    else
    {
      v51 = (unsigned __int64)(unsigned __int8)v119 >> 1;
      v50 = (char *)&v119 + 1;
    }
    std::string::append(&v125, v50, v51);
    std::string::basic_string(__x, &v125);
    RBX::ContentId::CorrectBackslash((std::string *)__x);
    v52 = *((_QWORD *)v49 + 1);
    if ( v52 >= *((_QWORD *)v49 + 2) )
    {
      std::vector<RBX::ContentId>::__push_back_slow_path<RBX::ContentId>(v49, (RBX::ContentId *)__x);
      if ( (__x[0] & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      *(_QWORD *)(v52 + 16) = ptr;
      *(_OWORD *)v52 = *(_OWORD *)__x;
      *(_OWORD *)__x = 0;
      ptr = 0;
      *((_QWORD *)v49 + 1) += 24LL;
    }
    __x[0] = RBX::AssetService::AssetType::UNKNOWN;
    v53 = (_DWORD *)*((_QWORD *)v49 + 4);
    if ( (unsigned __int64)v53 >= *((_QWORD *)v49 + 5) )
    {
      std::vector<RBX::AssetService::AssetType>::__push_back_slow_path<RBX::AssetService::AssetType>(v46, __x);
      if ( ((__int64)v125._type & 1) == 0 )
        goto LABEL_43;
LABEL_42:
      operator delete(*(void **)v125.value.data);
      goto LABEL_43;
    }
    *v53 = 0;
    *((_QWORD *)v49 + 4) = v53 + 1;
    if ( ((__int64)v125._type & 1) != 0 )
      goto LABEL_42;
LABEL_43:
    ++v48;
    v44 = (void **)v116[0];
    v45 = (void **)v116[1];
    v47 += 3;
  }
  while ( v48 < 0xAAAAAAAAAAAAAAABLL * (((char *)v116[1] - (char *)v116[0]) >> 3) );
  v5 = v106;
LABEL_45:
  if ( v44 )
  {
    if ( v44 == v45 )
    {
      v55 = v44;
    }
    else
    {
      do
      {
        v54 = v45 - 3;
        if ( (*(_BYTE *)(v45 - 3) & 1) != 0 )
          operator delete(*(v45 - 1));
        v45 = v54;
      }
      while ( v44 != v54 );
      v55 = (void **)v116[0];
    }
    v116[1] = v44;
    operator delete(v55);
  }
  if ( (v119 & 1) != 0 )
    operator delete(v120);
LABEL_55:
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1989b80 | Name: _ZN3RBX21PlayerCharacterLoader31getCharacterAppearanceAssetListEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8weak_ptrINS_9DataModelEEEbbbRNS0_28CharacterAppearanceAssetInfoERi
void __fastcall RBX::PlayerCharacterLoader::getCharacterAppearanceAssetList(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterAppearanceTable,
        boost::weak_ptr<RBX::DataModel> dataModel,
        __int64 includeGear,
        rbx::implementation::type_holder *includeAnimations,
        _DWORD *includeAccessories)
{
  volatile signed __int32 *v5; // rbx
  char v6; // r14
  char pi; // bp
  char px; // r12
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **v9; // r15
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int (**v12)(void); // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rbp
  const RBX::Reflection::Type *v15; // r12
  const RBX::Reflection::Type *v16; // r12
  const RBX::Reflection::Type *v17; // r12
  __int64 v18; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v19; // rbp
  __int64 *v20; // rax
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rbp
  const RBX::Reflection::Type *type; // r12
  void (__fastcall **v24)(__int64, char *); // rax
  const rbx::implementation::type_holder *v25; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbp
  const RBX::Reflection::Type *v27; // r14
  const RBX::Reflection::Type *v28; // r14
  const RBX::Reflection::Type *v29; // r14
  __int64 v30; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v31; // rbp
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v32; // rax
  const RBX::Reflection::Variant *v33; // rbp
  AssetFetchUrlConstruction *v34; // r15
  boost::detail::sp_counted_base *v35; // r13
  boost::detail::sp_counted_base *v36; // r12
  AssetFetchUrlConstruction *v37; // r13
  const RBX::Reflection::Type *v38; // r15
  bool v39; // zf
  __int64 v40; // rax
  void (*moveConstruct)(char *, char *); // rax
  boost::unordered::detail::ptr_bucket *max_load; // rax
  volatile signed __int32 *v44; // [rsp+8h] [rbp-110h]
  const RBX::Reflection::Variant *v45; // [rsp+8h] [rbp-110h]
  boost::detail::sp_counted_base *v46; // [rsp+10h] [rbp-108h]
  __int64 v47; // [rsp+18h] [rbp-100h]
  unsigned __int8 v48[16]; // [rsp+28h] [rbp-F0h] BYREF
  void *ptr; // [rsp+38h] [rbp-E0h]
  char v50; // [rsp+40h] [rbp-D8h] BYREF
  void *v51; // [rsp+50h] [rbp-C8h]
  char v52; // [rsp+58h] [rbp-C0h] BYREF
  void *v53; // [rsp+68h] [rbp-B0h]
  RBX::Reflection::Variant func; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v55; // [rsp+E0h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  v5 = *(volatile signed __int32 **)&characterAppearanceTable.pn.pi_->use_count_;
  if ( !v5 )
    return;
  v6 = includeGear;
  pi = (char)dataModel.pn.pi_;
  px = (char)dataModel.px;
  v9 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)characterAppearanceTable.px;
  v10 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v10 )
      return;
    dataModel.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v10 + 1);
    v11 = v10;
    v10 = _InterlockedCompareExchange(v5 + 2, (signed __int32)dataModel.pn.pi_, v10);
  }
  while ( v11 != v10 );
  v12 = characterAppearanceTable.pn.pi_->_vptr$sp_counted_base;
  if ( characterAppearanceTable.pn.pi_->_vptr$sp_counted_base )
  {
    characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)"&serverplaceid=%lld";
    RBX::format(
      (RBX *)v48,
      "&serverplaceid=%lld",
      ((unsigned __int64)(*((_DWORD *)v12[230] + 1) - (unsigned int)v12[230]) << 32)
    | (*(_DWORD *)v12[230] - (unsigned int)v12[230]));
    if ( v6 )
    {
      func._type = (const RBX::Reflection::Type *)&off_2927F88;
      func.value.holder = includeAnimations;
      *(_QWORD *)func.value.data = v48;
      *(_QWORD *)&func.value.data[16] = &func;
      RBX::AvatarFetchParser::parseEachAccessory(
        (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)characterAppearanceTable.px,
        (const std::function<void (long,RBX::AssetService::AssetType)> *)&func);
      if ( &func == *(RBX::Reflection::Variant **)&func.value.data[16] )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&func.value.data[16] + 32LL))(*(_QWORD *)&func.value.data[16]);
      }
      else if ( *(_QWORD *)&func.value.data[16] )
      {
        (*(void (**)(void))(**(_QWORD **)&func.value.data[16] + 40LL))();
      }
      func._type = (const RBX::Reflection::Type *)&off_2928008;
      func.value.holder = includeAnimations;
      *(_QWORD *)func.value.data = v48;
      *(_QWORD *)&func.value.data[16] = &func;
      characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)&func;
      RBX::AvatarFetchParser::parseAccessoryVersionIds(
        (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)characterAppearanceTable.px,
        (const std::function<void (long)>_0 *)&func);
      if ( &func == *(RBX::Reflection::Variant **)&func.value.data[16] )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&func.value.data[16] + 32LL))(*(_QWORD *)&func.value.data[16]);
        if ( !pi )
          goto LABEL_22;
        goto LABEL_15;
      }
      if ( *(_QWORD *)&func.value.data[16] )
        (*(void (**)(void))(**(_QWORD **)&func.value.data[16] + 40LL))();
    }
    if ( !pi )
      goto LABEL_22;
LABEL_15:
    func._type = (const RBX::Reflection::Type *)&off_2928088;
    func.value.holder = includeAnimations;
    *(_QWORD *)func.value.data = v48;
    *(_QWORD *)&func.value.data[16] = &func;
    characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)&func;
    RBX::AvatarFetchParser::parseEachAnimation(
      (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)characterAppearanceTable.px,
      (const std::function<void (long)>_0 *)&func);
    if ( &func == *(RBX::Reflection::Variant **)&func.value.data[16] )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&func.value.data[16] + 32LL))(*(_QWORD *)&func.value.data[16]);
      if ( !px )
      {
LABEL_41:
        if ( (v48[0] & 1) != 0 )
          operator delete(ptr);
        goto LABEL_43;
      }
      goto LABEL_23;
    }
    if ( *(_QWORD *)&func.value.data[16] )
    {
      (*(void (**)(void))(**(_QWORD **)&func.value.data[16] + 40LL))();
      if ( !px )
        goto LABEL_41;
      goto LABEL_23;
    }
LABEL_22:
    if ( !px )
      goto LABEL_41;
LABEL_23:
    v13 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&characterAppearanceTable.px->table_.current_;
    strcpy((char *)&func, ",equippedGearVersionIds");
    v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v13,
                  0xBB79671B36E58D03LL,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&v13->funcs_[(unsigned __int8)v13->current_]).node_;
    if ( ((__int64)func._type & 1) != 0 )
      operator delete(*(void **)func.value.data);
    v47 = -1;
    if ( v14.node_ )
    {
      v15 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
      if ( v15 != RBX::Reflection::Type::getSingleton<void>() )
      {
        v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v16 )
        {
          v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v17 )
            RBX::throw_runtime_error("Variant cast failed");
          v18 = *((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 4);
          v19 = &v14.node_->value_base_.data_.data_.align_ + 5;
          if ( !v18 )
            v19 = 0;
          v20 = (__int64 *)*v19;
          v21 = (volatile signed __int32 *)v19[1];
          if ( v21 )
            _InterlockedAdd(v21 + 2, 1u);
          v44 = v21;
          v22 = *v20;
          v47 = -1;
          if ( v20[1] != *v20 )
          {
            type = *(const RBX::Reflection::Type **)v22;
            func._type = *(const RBX::Reflection::Type **)v22;
            func.value.holder = 0;
            v24 = *(void (__fastcall ***)(__int64, char *))(v22 + 8);
            if ( v24 )
            {
              (*v24)(v22 + 16, func.value.data);
              v25 = *(const rbx::implementation::type_holder **)(v22 + 8);
              type = func._type;
            }
            else
            {
              v25 = 0;
            }
            func.value.holder = v25;
            v47 = -1;
            if ( type != RBX::Reflection::Type::getSingleton<void>() && func._type->isNumber )
              v47 = RBX::Reflection::Variant::get<long>(&func);
            if ( func.value.holder )
              func.value.holder->destruct(func.value.data);
          }
          if ( v44 )
          {
            if ( !_InterlockedSub(v44 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
              if ( !_InterlockedSub(v44 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
            }
          }
        }
      }
    }
    characterAppearanceTable.px = *v9;
    strcpy((char *)&func, ",backpackGearVersionIds");
    characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)0x6DD8C8B3CC4DA19CLL;
    v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &characterAppearanceTable.px->table_,
                  0x6DD8C8B3CC4DA19CuLL,
                  (const std::string *)&func,
                  (const std::equal_to<std::string > *)&characterAppearanceTable.px->table_.funcs_[(unsigned __int8)characterAppearanceTable.px->table_.current_]).node_;
    if ( ((__int64)func._type & 1) != 0 )
      operator delete(*(void **)func.value.data);
    if ( !v26.node_ )
      goto LABEL_41;
    v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( v27 == RBX::Reflection::Type::getSingleton<void>() )
      goto LABEL_41;
    v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v28 )
      goto LABEL_41;
    v29 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v29 )
      RBX::throw_runtime_error("Variant cast failed");
    v30 = *((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
    v31 = &v26.node_->value_base_.data_.data_.align_ + 5;
    if ( !v30 )
      v31 = 0;
    v32 = *v31;
    dataModel.pn.pi_ = (boost::detail::sp_counted_base *)v31[1];
    if ( dataModel.pn.pi_ )
      _InterlockedAdd(&dataModel.pn.pi_->use_count_, 1u);
    v46 = dataModel.pn.pi_;
    v33 = **(const RBX::Reflection::Variant ***)&v32;
    v45 = *(const RBX::Reflection::Variant **)(*(_QWORD *)&v32 + 8LL);
    if ( **(const RBX::Reflection::Variant ***)&v32 == v45 )
    {
LABEL_72:
      if ( v46 )
      {
        if ( !_InterlockedSub(&v46->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      goto LABEL_41;
    }
    v34 = (AssetFetchUrlConstruction *)&v50;
    v35 = (boost::detail::sp_counted_base *)&v52;
    while ( 1 )
    {
      v36 = v35;
      v37 = v34;
      v38 = v33->_type;
      v39 = v38 == RBX::Reflection::Type::getSingleton<void>();
      v34 = v37;
      v35 = v36;
      if ( v39 || !v33->_type->isNumber )
        goto LABEL_71;
      v40 = RBX::Reflection::Variant::get<long>(v33);
      if ( v40 == v47 )
        *includeAccessories = -1431655765
                            * ((unsigned __int64)((char *)includeAnimations->moveConstruct
                                                - (char *)includeAnimations->construct) >> 3);
      AssetFetchUrlConstruction::constructGetAssetVersionUrl(v34, v40);
      std::operator+<char>((__int64)v36, (unsigned __int8 *)v34, v48);
      characterAppearanceTable.pn.pi_ = v36;
      std::string::basic_string(&func, v36);
      RBX::ContentId::CorrectBackslash((std::string *)&func);
      characterAppearanceTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)includeAnimations;
      moveConstruct = includeAnimations->moveConstruct;
      if ( (char *)moveConstruct >= (char *)includeAnimations->destruct )
      {
        characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)&func;
        std::vector<RBX::ContentId>::__push_back_slow_path<RBX::ContentId>(
          (std::vector<RBX::ContentId> *)includeAnimations,
          (RBX::ContentId *)&func);
        characterAppearanceTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)includeAnimations;
        if ( ((__int64)func._type & 1) != 0 )
        {
          operator delete(*(void **)func.value.data);
          characterAppearanceTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)includeAnimations;
          if ( (v52 & 1) == 0 )
            goto LABEL_66;
        }
        else if ( (v52 & 1) == 0 )
        {
LABEL_66:
          if ( (v50 & 1) == 0 )
            goto LABEL_68;
LABEL_67:
          operator delete(v51);
          characterAppearanceTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)includeAnimations;
          goto LABEL_68;
        }
      }
      else
      {
        dataModel.pn.pi_ = *(boost::detail::sp_counted_base **)func.value.data;
        *((_QWORD *)moveConstruct + 2) = *(_QWORD *)func.value.data;
        *(_OWORD *)moveConstruct = *(_OWORD *)&func._type;
        memset(&func, 0, 24);
        includeAnimations->moveConstruct = (void (*)(char *, char *))((char *)includeAnimations->moveConstruct + 24);
        if ( (v52 & 1) == 0 )
          goto LABEL_66;
      }
      operator delete(v53);
      characterAppearanceTable.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)includeAnimations;
      if ( (v50 & 1) != 0 )
        goto LABEL_67;
LABEL_68:
      LODWORD(func._type) = 19;
      max_load = (boost::unordered::detail::ptr_bucket *)characterAppearanceTable.px->table_.max_load_;
      if ( max_load >= characterAppearanceTable.px->table_.buckets_ )
      {
        characterAppearanceTable.pn.pi_ = (boost::detail::sp_counted_base *)&func;
        std::vector<RBX::AssetService::AssetType>::__push_back_slow_path<RBX::AssetService::AssetType>(
          (std::vector<RBX::AssetService::AssetType> *)&includeAnimations[1],
          (RBX::AssetService::AssetType *)&func);
      }
      else
      {
        LODWORD(max_load->next_) = 19;
        characterAppearanceTable.px->table_.max_load_ = (size_t)&max_load->next_ + 4;
      }
LABEL_71:
      if ( v45 == ++v33 )
        goto LABEL_72;
    }
  }
LABEL_43:
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *, __int64, rbx::implementation::type_holder *))(*(_QWORD *)v5 + 16LL))(
      v5,
      characterAppearanceTable.pn.pi_,
      dataModel.px,
      dataModel.pn.pi_,
      includeGear,
      includeAnimations);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x198aa70 | Name: _ZN3RBX21PlayerCharacterLoader40loadCharacterAppearanceScript_deprecatedEN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PlayerCharacterLoader::loadCharacterAppearanceScript_deprecated(
        RBX::PlayerCharacterLoader *this,
        boost::shared_ptr<RBX::Instance> asset)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v3; // r13
  volatile signed __int32 *v4; // r15
  int (**v5)(void); // r12
  int64_t v6; // rax
  int64_t v7; // rcx
  __int64 v8; // r8 OVERLAPPED
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v11; // rdi
  boost::detail::sp_counted_base *v12; // rbx
  boost::shared_ptr<RBX::Player> *v13; // rdi
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::Player> v17; // [rsp+0h] [rbp-88h] BYREF
  __int64 p; // [rsp+10h] [rbp-78h] BYREF
  volatile signed __int32 *v19; // [rsp+18h] [rbp-70h]
  boost::shared_ptr<RBX::Player> v20; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> i; // [rsp+30h] [rbp-58h] BYREF
  boost::weak_ptr<RBX::ModelInstance> weakCharacter; // [rsp+40h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::ModelInstance> characterModel; // [rsp+50h] [rbp-38h] BYREF

  if ( asset.px->_vptr$EventSource )
  {
    px = asset.px;
    v3 = *((_QWORD *)this->player + 20);
    v4 = (volatile signed __int32 *)*((_QWORD *)this->player + 21);
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    if ( v3 || !stru_2A66780.value )
    {
      v5 = asset.px->_vptr$EventSource;
      if ( asset.px->_vptr$EventSource )
      {
        asset.px = (boost::shared_ptr<RBX::Instance>::element_type *)this->player;
        RBX::shared_from<RBX::Player>(&v17, this->player);
        if ( v17.px )
        {
          RBX::weak_from<RBX::ModelInstance>(&weakCharacter, *((RBX::ModelInstance **)this->player + 20));
          RBX::shared_from<RBX::Instance>(&i.px, (RBX::Instance *)v5);
          v6 = RBX::HumanoidDescription::nullAssetId();
          RBX::HumanoidAssetSwapper::setAppearanceParent(
            &weakCharacter,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v6, &i),
            v7);
          pi = i.pn.pi_;
          if ( i.pn.pi_ )
          {
            if ( !_InterlockedSub(&i.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v11 = weakCharacter.pn.pi_;
          if ( weakCharacter.pn.pi_ && !_InterlockedSub(&weakCharacter.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          v20 = v17;
          if ( v17.pn.pi_ )
            _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
          p = v3;
          v19 = v4;
          if ( v4 )
            _InterlockedAdd(v4 + 2, 1u);
          characterModel.px = px->_vptr$EventSource;
          v12 = (boost::detail::sp_counted_base *)px->weak_this_.px;
          characterModel.pn.pi_ = v12;
          if ( v12 )
            _InterlockedAdd(&v12->use_count_, 1u);
          v13 = &v20;
          asset.px = (boost::shared_ptr<RBX::Instance>::element_type *)&p;
          RBX::setGearBackpack(
            (boost::shared_ptr<RBX::Player>)__PAIR128__((unsigned __int64)asset.px, (unsigned __int64)v13),
            (boost::shared_ptr<RBX::ModelInstance>)(unsigned __int64)&characterModel,
            *(boost::shared_ptr<RBX::Instance> *)&v8,
            (bool)v17.px);
          if ( v12 )
          {
            if ( !_InterlockedSub(&v12->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
              if ( !_InterlockedSub(&v12->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
            }
          }
          v14 = v19;
          if ( v19 )
          {
            if ( !_InterlockedSub(v19 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
          v15 = v20.pn.pi_;
          if ( v20.pn.pi_ )
          {
            if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
              if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
            }
          }
        }
        v16 = v17.pn.pi_;
        if ( v17.pn.pi_ )
        {
          if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
            if ( !_InterlockedSub(&v16->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
          }
        }
      }
    }
    if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        asset.px,
        asset.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
}


// Address: 0x198ae40 | Name: _ZN3RBXL15setGearBackpackEN5boost10shared_ptrINS_6PlayerEEENS1_INS_13ModelInstanceEEENS1_INS_8InstanceEEEb
void __fastcall RBX::setGearBackpack(
        boost::shared_ptr<RBX::Player> p,
        boost::shared_ptr<RBX::ModelInstance> characterModel,
        boost::shared_ptr<RBX::Instance> i)
{
  RBX::Instance **px; // r14
  char pi; // r15
  boost::detail::sp_counted_base *v5; // rbp
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Instance ***v11; // rax
  RBX::Instance **v12; // rbx
  RBX::Instance **v13; // r15
  RBX::Instance *v14; // rbp
  const RBX::Reflection::ClassDescriptor *v15; // r12
  RBX::Reflection::ClassDescriptor *v16; // rax
  char v17; // al
  RBX::Instance **v18; // rcx
  RBX::Instance *v19; // rbp
  volatile signed __int32 *v20; // rbx
  RBX::Instance ***v21; // rax
  RBX::Instance **v22; // rbp
  RBX::Instance **v23; // r15
  RBX::Instance *v24; // rbx
  const RBX::Reflection::ClassDescriptor *v25; // r12
  RBX::Reflection::ClassDescriptor *v26; // rax
  char v27; // [rsp+Ch] [rbp-4Ch]
  RBX::Instance *v28; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v29; // [rsp+18h] [rbp-40h]
  RBX::Instance **v30; // [rsp+20h] [rbp-38h]

  if ( !*(_QWORD *)p.px )
    return;
  px = (RBX::Instance **)characterModel.px;
  if ( !*(_QWORD *)characterModel.px )
    return;
  pi = (char)characterModel.pn.pi_;
  v5 = p.pn.pi_;
  v6 = *(_QWORD *)(*(_QWORD *)characterModel.px + 24LL);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v8 = *px;
    descriptor = (*px)->descriptor;
    v10 = Class_getDescriptorPtr(0);
    if ( !v8 )
      return;
    v5 = p.pn.pi_;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10 + 364) )
      return;
  }
  if ( *(int *)(*(_QWORD *)p.px + 256LL) > 1 )
    return;
  v30 = (RBX::Instance **)v5;
  v27 = pi;
  v11 = *(RBX::Instance ****)(*(_QWORD *)p.px + 72LL);
  if ( !v11 || (v12 = *v11, v13 = v11[1], *v11 == v13) )
  {
LABEL_12:
    if ( !stru_2A66780.value )
    {
LABEL_15:
      v18 = (RBX::Instance **)(*(_QWORD *)p.px + 160LL);
      v17 = v27;
      goto LABEL_16;
    }
  }
  else
  {
    while ( 1 )
    {
      v14 = *v12;
      if ( *v12 )
      {
        v15 = v14->descriptor;
        v16 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                                  + 364) )
          break;
      }
      v12 += 2;
      if ( v13 == v12 )
        goto LABEL_12;
    }
    RBX::Instance::setParentInternal(*px, v14, 0);
    if ( !stru_2A66780.value )
      goto LABEL_15;
  }
  v17 = v27;
  v18 = v30;
LABEL_16:
  v19 = *v18;
  if ( *v18 && v17 )
  {
    RBX::Instance::clone(*px, RBX::CreatorRole::EngineCreator);
    RBX::Instance::setParentInternal(v28, v19, 0);
    v20 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)())(*(_QWORD *)v29 + 16LL))();
        if ( !_InterlockedSub(v29 + 3, 1u) )
LABEL_31:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
  }
  else
  {
    v21 = *(RBX::Instance ****)(*(_QWORD *)p.px + 72LL);
    if ( v21 )
    {
      v22 = *v21;
      v23 = v21[1];
      if ( *v21 != v23 )
      {
        while ( 1 )
        {
          v24 = *v22;
          if ( *v22 )
          {
            v25 = v24->descriptor;
            v26 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v25 + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26 + 364) )
              break;
          }
          v22 += 2;
          if ( v23 == v22 )
            return;
        }
        RBX::Instance::clone(*px, RBX::CreatorRole::EngineCreator);
        RBX::Instance::setParentInternal(v28, v24, 0);
        v20 = v29;
        if ( v29 )
        {
          if ( !_InterlockedSub(v29 + 2, 1u) )
          {
            (*(void (__fastcall **)())(*(_QWORD *)v29 + 16LL))();
            if ( !_InterlockedSub(v29 + 3, 1u) )
              goto LABEL_31;
          }
        }
      }
    }
  }
}


// Address: 0x198b120 | Name: _ZN3RBX21PlayerCharacterLoader33checkContextReadyToSpawnCharacterEN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEE
__int64 __fastcall RBX::PlayerCharacterLoader::checkContextReadyToSpawnCharacter(
        RBX::PlayerCharacterLoader *this,
        _QWORD *a2)
{
  RBX::Player *player; // rbx
  RBX::Player *i; // rax
  __int64 v4; // r13
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v7; // rax
  bool v8; // al
  unsigned int v9; // ecx
  char *v10; // rdi
  __int128 v12; // [rsp+0h] [rbp-68h] BYREF
  char *v13; // [rsp+10h] [rbp-58h]
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  player = this->player;
  if ( this->player )
  {
    for ( i = (RBX::Player *)*((_QWORD *)player + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      player = i;
    v4 = *((_QWORD *)player + 3);
    v5 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( player
      && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::ServiceProvider::refByClass<RBX::Workspace>(player)->px != 0;
    }
  }
  else
  {
    v5 = 0;
  }
  v7 = RBX::DataModel::get((RBX::Instance *)this->player);
  if ( !v5 || !v7 )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Player:LoadCharacter - Player not in the world", 0);
    if ( !*a2 )
      return 0;
    ptr = operator new(0x40u);
    v14 = xmmword_3E5E70;
    strcpy((char *)ptr, "LoadCharacter can only be called when Player is in the world");
    boost::function1<void,std::string>::operator()(a2, &v14);
    if ( (v14 & 1) == 0 )
      return 0;
    v10 = (char *)ptr;
    goto LABEL_21;
  }
  v8 = RBX::Players::backendProcessing((const RBX::Instance *)this->player, 1);
  LOBYTE(v9) = 1;
  if ( !v8 )
  {
    if ( byte_2870CB0 )
      FLog::FastLog(byte_2870CB0, "Player:LoadCharacter - Backend server required", 0);
    if ( !*a2 )
      return 0;
    v13 = (char *)operator new(0x40u);
    v12 = xmmword_3E8270;
    strcpy(v13, "LoadCharacter can only be called by the backend server");
    boost::function1<void,std::string>::operator()(a2, &v12);
    if ( (v12 & 1) == 0 )
      return 0;
    v10 = v13;
LABEL_21:
    operator delete(v10);
    return 0;
  }
  return v9;
}


// Address: 0x198b330 | Name: _ZN3RBX47isStarterPlayerServiceOverridingAnimationScriptEPNS_6PlayerE
bool __fastcall RBX::isStarterPlayerServiceOverridingAnimationScript(RBX::Player *player)
{
  RBX::DataModel *v1; // rax
  RBX::StarterPlayerService *v2; // rax
  const RBX::Instance ***v3; // rax
  const RBX::Instance **v4; // rbx
  const RBX::Instance **v5; // r15
  const RBX::Instance *v6; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v9; // bl
  __int128 v11; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v1 = RBX::DataModel::get((RBX::Instance *)player);
  if ( !v1 )
    return 0;
  v2 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((RBX::DataModel *)((char *)v1 + 136));
  if ( !v2 )
    return 0;
  v3 = (const RBX::Instance ***)*((_QWORD *)v2 + 9);
  if ( !v3 )
    return 0;
  v4 = *v3;
  v5 = v3[1];
  if ( *v3 == v5 )
    return 0;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 )
    {
      descriptor = v6->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
    }
    v4 += 2;
    if ( v5 == v4 )
      return 0;
  }
  *((_QWORD *)&v11 + 1) = 0;
  ptr = 0;
  LOBYTE(v11) = 14;
  strcpy((char *)&v11 + 1, "Animate");
  v9 = RBX::Instance::findConstFirstChildByName(v6, (const std::string *)&v11) != 0;
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  return v9;
}


// Address: 0x198b420 | Name: _ZN3RBX21PlayerCharacterLoader16loadCharacterRigEPNS_15ContentProviderEb
__int64 __fastcall RBX::PlayerCharacterLoader::loadCharacterRig(
        __int64 a1,
        RBX::ContentProvider *contentProvider,
        bool loadR15)
{
  _QWORD *v4; // rax
  __int64 v5; // rax
  char *v6; // r14
  char *v7; // rbx
  volatile signed __int32 *v8; // r15
  void *v9; // rdi
  _BYTE v11[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  void *v13[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]

  *(_OWORD *)v13 = 0;
  v14 = 0;
  if ( loadR15 )
  {
    if ( stru_2A63140.value )
    {
      if ( stru_2A63158.value )
        RBX::ContentId::fromAssets((RBX::ContentId *)v11, "avatar/characterR15V3.rbxm");
      else
        RBX::ContentId::fromAssets((RBX::ContentId *)v11, "avatar/characterR15V2.rbxm");
      RBX::ContentProvider::blockingLoadInstances(
        contentProvider,
        (const RBX::ContentId *)v11,
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v13);
    }
    else
    {
      RBX::ContentId::fromAssets((RBX::ContentId *)v11, "avatar/characterR15.rbxm");
      RBX::ContentProvider::blockingLoadInstances(
        contentProvider,
        (const RBX::ContentId *)v11,
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v13);
    }
  }
  else
  {
    RBX::ContentId::fromAssets((RBX::ContentId *)v11, "avatar/character.rbxm");
    RBX::ContentProvider::blockingLoadInstances(
      contentProvider,
      (const RBX::ContentId *)v11,
      (std::vector<boost::shared_ptr<RBX::Instance>> *)v13);
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  v4 = v13[0];
  if ( v13[1] == v13[0] )
  {
    *(_OWORD *)a1 = 0;
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)v13[0];
    v5 = v4[1];
    *(_QWORD *)(a1 + 8) = v5;
    if ( v5 )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  }
  v6 = (char *)v13[0];
  if ( v13[0] )
  {
    v7 = (char *)v13[1];
    if ( v13[1] == v13[0] )
    {
      v9 = v13[0];
    }
    else
    {
      do
      {
        v8 = (volatile signed __int32 *)*((_QWORD *)v7 - 1);
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = v13[0];
    }
    v13[1] = v6;
    operator delete(v9);
  }
  return a1;
}


// Address: 0x198b700 | Name: _ZN3RBX21PlayerCharacterLoader28loadHumanoidAnimationScriptsEPNS_15ContentProviderEN5boost10shared_ptrINS_13ModelInstanceEEEb
void __fastcall RBX::PlayerCharacterLoader::loadHumanoidAnimationScripts(
        RBX::ContentProvider *contentProvider,
        boost::shared_ptr<RBX::ModelInstance> character,
        bool useR15)
{
  char pi; // bp
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // r14
  RBX::Instance **v6; // rbx
  RBX::Instance **v7; // rbp
  RBX::Instance *v8; // r15
  volatile signed __int32 *v9; // r13
  char *v10; // r15
  char *v11; // rbp
  volatile signed __int32 *v12; // rbx
  void *v13; // rdi
  void *v14[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+10h] [rbp-58h]
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  pi = (char)character.pn.pi_;
  if ( !(_BYTE)byte_2A667C0 && __cxa_guard_acquire(&byte_2A667C0) )
  {
    qword_2A667B8 = RBX::Profiler::getToken("Player", "loadHumanoidAnimationScripts", -1);
    __cxa_guard_release(&byte_2A667C0);
  }
  v4 = qword_2A667B8;
  v5 = RBX::Profiler::enterRegion(qword_2A667B8);
  *(_OWORD *)v14 = 0;
  v15 = 0;
  if ( pi )
    RBX::ContentId::fromAssets((RBX::ContentId *)v16, "avatar/scripts/humanoidAnimateR15ScaledV3.rbxm");
  else
    RBX::ContentId::fromAssets((RBX::ContentId *)v16, "avatar/scripts/humanoidAnimateLocalKeyframe.rbxm");
  RBX::ContentProvider::blockingLoadInstances(
    contentProvider,
    (const RBX::ContentId *)v16,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v14);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
  v6 = (RBX::Instance **)v14[0];
  v7 = (RBX::Instance **)v14[1];
  v8 = *(RBX::Instance **)character.px;
  v9 = (volatile signed __int32 *)*((_QWORD *)character.px + 1);
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  for ( ; v7 != v6; v6 += 2 )
    RBX::Instance::setParentInternal(*v6, v8, 0);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (char *)v14[0];
  if ( v14[0] )
  {
    v11 = (char *)v14[1];
    if ( v14[1] == v14[0] )
    {
      v13 = v14[0];
    }
    else
    {
      do
      {
        v12 = (volatile signed __int32 *)*((_QWORD *)v11 - 1);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v10 != v11 );
      v13 = v14[0];
    }
    v14[1] = v10;
    operator delete(v13);
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x198b9f0 | Name: _ZN3RBX21PlayerCharacterLoader28loadCharacterWithAvatarFetchEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_19HumanoidDescriptionEEENS8_8functionIFvvEEENSC_IFvS7_EEE
unsigned __int64 __fastcall RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(
        RBX::PlayerCharacterLoader *this,
        _BOOL4 a2,
        void *a3,
        __int64 *a4,
        void *a5,
        __int64 *a6)
{
  _BOOL4 v8; // r12d
  RBX::PlayerCharacterLoader *v9; // r14
  __int64 v10; // rax
  char v11; // bl
  void (__fastcall *v12)(__m128i *, __m128i *, __int64); // rax
  RBX::Player *player; // rdi
  RBX::Player *v14; // rbx
  char v15; // r15
  RBX::Player *i; // rax
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::StarterPlayerService *v19; // rax
  RBX::StarterPlayerService *v20; // r13
  RBX::Instance *ConstFirstChildByName; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *v25; // rax
  volatile signed __int32 *v26; // rbx
  RBX::Player *v27; // rbp
  char v28; // cl
  volatile signed __int32 *v29; // r13
  RBX::DataModel *v30; // rax
  unsigned __int64 v31; // rdx
  volatile signed __int32 *v32; // rbx
  void *v33; // r12
  const char *v34; // rsi
  unsigned __int8 v35; // bl
  unsigned __int8 v36; // r15
  int64_t UserID; // rbp
  boost::mpl::if_c<false,int,unsigned long>::type v38; // rax
  char *v39; // rax
  void **v40; // r12
  unsigned __int64 v41; // rbp
  unsigned __int64 v42; // rsi
  char v43; // cl
  unsigned __int64 v44; // rcx
  void **v45; // rax
  void *v46; // r8
  void **v47; // rdx
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> *v48; // rcx
  const std::string *BaseURL; // rax
  const char *v50; // rsi
  __int64 v51; // r9
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  _BYTE *v54; // r8
  void **v55; // r15
  void **v56; // rbp
  void **v57; // rbx
  void *v58; // rdi
  RBX::Player **v59; // r14
  RBX::DataModel *v60; // r12
  RBX::GameAvatarType GameAvatarType; // r15d
  RBX::Instance *v62; // rdi
  RBX::Humanoid *v63; // rax
  bool v64; // zf
  __int64 v65; // rbx
  volatile signed __int32 *v66; // rbp
  RBX::Player *v67; // rbp
  RBX::Player *j; // rax
  __int64 v69; // rbx
  RBX::Reflection::ClassDescriptor *v70; // rax
  RBX::HttpRbxApiService *v71; // rbp
  volatile signed __int32 *v72; // r12
  bool v73; // r14
  volatile signed __int32 *v74; // rbx
  unsigned int v75; // r15d
  __int64 v76; // rbp
  RBX::Player *v77; // r14
  volatile signed __int32 *v78; // rbx
  const char *v79; // rax
  __int64 *v80; // rbx
  RBX::Player *v81; // r14
  const char *v82; // rax
  __int64 v83; // r15
  volatile signed __int32 *v84; // r14
  __int64 *v85; // rbx
  const char *v86; // rax
  __int64 v87; // rax
  volatile signed __int32 *v88; // rbx
  void (__fastcall *v89)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v90)(__m128i *, __m128i *, __int64); // rax
  __int64 *v91; // rbp
  RBX::Instance *v92; // rbx
  const char *v93; // rax
  __int64 v94; // rax
  volatile signed __int32 *v95; // rcx
  __int64 v96; // rbx
  boost::mpl::if_c<false,int,unsigned long>::type v97; // rax
  void (__fastcall *v98)(char **, char **, __int64); // rax
  void (__fastcall *v99)(const char **, const char **, __int64); // rax
  __int64 v100; // rdi
  volatile signed __int32 *v101; // rbx
  __int64 v102; // rdi
  void (__fastcall *v103)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v104)(__m128i *, __m128i *, __int64); // rax
  __int64 v105; // rdi
  __int64 v106; // rbx
  unsigned __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rsi
  __int64 v110; // rbx
  boost::shared_ptr<RBX::ModelInstance> CharacterModel; // rax
  __int128 v112; // kr10_16
  volatile signed __int32 *v113; // rbx
  volatile signed __int32 *v114; // rbx
  volatile signed __int32 *v115; // rbx
  __int64 v116; // rax
  volatile signed __int32 *v117; // rbp
  volatile signed __int32 *v118; // rbx
  void (__fastcall *v119)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v120)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v121; // rbx
  __int64 v122; // rbp
  volatile signed __int32 *v123; // rax
  const char *v124; // rax
  __int64 v125; // rax
  void *v126; // rbx
  void (__fastcall *v127)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v128)(void **, void **, __int64); // rax
  __int64 v129; // rdi
  volatile signed __int32 *v130; // rbx
  __int64 v131; // rdi
  void (__fastcall *v132)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v133)(void **, void **, __int64); // rax
  void **v134; // rdi
  volatile signed __int32 *v135; // rbx
  const char *m_End; // rdi
  void (__fastcall *v137)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v138)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v139; // rdi
  volatile signed __int32 *v140; // rbx
  char *m_finish; // rdi
  void (__fastcall *v142)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v143)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v144; // rdi
  volatile signed __int32 *v145; // rbx
  void *v146; // rdi
  void (__fastcall *v147)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v148)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v149; // rdi
  volatile signed __int32 *v150; // rbx
  __int64 v151; // rdi
  __int64 *v152; // rbx
  const char *v153; // rax
  __int64 v154; // rax
  void *v155; // rbx
  void (__fastcall *v156)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v157)(void **, void **, __int64); // rax
  __int64 v158; // rdi
  volatile signed __int32 *v159; // rbx
  __int64 v160; // rdi
  void (__fastcall *v161)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v162)(void **, void **, __int64); // rax
  void **v163; // rdi
  volatile signed __int32 *v164; // rbx
  const char *v165; // rdi
  void (__fastcall *v166)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v167)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v168; // rdi
  volatile signed __int32 *v169; // rbx
  char *v170; // rdi
  void (__fastcall *v171)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v172)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v173; // rdi
  volatile signed __int32 *v174; // rbx
  void *v175; // rdi
  void (__fastcall *v176)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v177)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v178; // rdi
  volatile signed __int32 *v179; // rbx
  __int64 v180; // rdi
  void (__fastcall *v181)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v182)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v183)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v184; // rdi
  volatile signed __int32 *v185; // rbx
  volatile signed __int32 *v186; // rdi
  void (__fastcall *v187)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v188)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v189)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v190; // rdi
  volatile signed __int32 *v191; // rbx
  volatile signed __int32 *v192; // rdi
  void (__fastcall *v193)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v194)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v195; // r14
  void *v196; // rbx
  void (__fastcall *v197)(void **, void **, __int64); // rax
  void (__fastcall *v198)(char *, char *, __int64); // rax
  volatile signed __int32 *v199; // rbx
  volatile signed __int32 *v200; // rbx
  void (__fastcall *v201)(void **, void **, __int64); // rax
  void (__fastcall *v202)(char *, char *, __int64); // rax
  volatile signed __int32 *v203; // rbx
  volatile signed __int32 *v204; // rbx
  void (__fastcall *v205)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v206)(char *, char *, __int64); // rax
  volatile signed __int32 *v207; // rbx
  volatile signed __int32 *v208; // rbx
  void (__fastcall *v209)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v210)(char *, char *, __int64); // rax
  volatile signed __int32 *v211; // rbx
  volatile signed __int32 *v212; // rbx
  void (__fastcall *v213)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v214)(char *, char *, __int64); // rax
  volatile signed __int32 *v215; // rbx
  volatile signed __int32 *v216; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v217; // rdi
  void (__fastcall *v218)(RBX::DataModelJob::TaskType *, RBX::DataModelJob::TaskType *, __int64); // rax
  void (__fastcall *v219)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v220)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v221; // rbx
  volatile signed __int32 *v222; // rbx
  void (__fastcall *v223)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v224)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v225; // rdi
  __int64 v227; // rdi
  __int128 v228; // xmm1
  __int128 v229; // xmm1
  __int128 v230; // xmm1
  __m128i v231; // xmm1
  __int64 v232; // rsi
  __int64 v233; // rdx
  __m128i v234; // xmm1
  RBX::Player *v235; // r12
  __int64 v236; // rbx
  RBX::Reflection::ClassDescriptor *v237; // rax
  char v238; // r15
  volatile signed __int32 *v239; // r14
  __int64 v240; // rax
  volatile signed __int32 *v241; // rbp
  volatile signed __int32 *v242; // rbp
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finder; // [rsp+0h] [rbp-8E8h]
  unsigned __int8 task; // [rsp+30h] [rbp-8B8h]
  volatile signed __int32 *taska; // [rsp+30h] [rbp-8B8h]
  volatile signed __int32 *taskb; // [rsp+30h] [rbp-8B8h]
  volatile signed __int32 *task_8; // [rsp+38h] [rbp-8B0h]
  RBX::Instance *task_16; // [rsp+40h] [rbp-8A8h]
  char task_31; // [rsp+4Fh] [rbp-899h]
  int v250[2]; // [rsp+50h] [rbp-898h]
  RBX::Instance *v251; // [rsp+50h] [rbp-898h]
  volatile signed __int32 *v253; // [rsp+58h] [rbp-890h]
  _BYTE starterCharacterCopy[24]; // [rsp+60h] [rbp-888h] BYREF
  __int64 v255; // [rsp+78h] [rbp-870h]
  int v256[2]; // [rsp+88h] [rbp-860h]
  void *src; // [rsp+90h] [rbp-858h]
  bool v258[8]; // [rsp+98h] [rbp-850h]
  _BOOL4 v259; // [rsp+A4h] [rbp-844h]
  void *v260; // [rsp+A8h] [rbp-840h]
  _BYTE v261[24]; // [rsp+B0h] [rbp-838h] BYREF
  volatile signed __int32 *v262; // [rsp+C8h] [rbp-820h]
  void *v263; // [rsp+D8h] [rbp-810h]
  __int64 v264; // [rsp+E0h] [rbp-808h]
  void *v265; // [rsp+F0h] [rbp-7F8h]
  __int64 v266; // [rsp+F8h] [rbp-7F0h]
  char v267[8]; // [rsp+100h] [rbp-7E8h] BYREF
  void *v268; // [rsp+108h] [rbp-7E0h]
  char v269; // [rsp+110h] [rbp-7D8h]
  __int64 v270; // [rsp+118h] [rbp-7D0h]
  void *v271[3]; // [rsp+120h] [rbp-7C8h] BYREF
  __int64 v272; // [rsp+138h] [rbp-7B0h]
  _BYTE v273[24]; // [rsp+140h] [rbp-7A8h] BYREF
  void *v274; // [rsp+158h] [rbp-790h]
  _BYTE FormatResult[24]; // [rsp+160h] [rbp-788h] BYREF
  __int64 v276; // [rsp+178h] [rbp-770h]
  RBX::Instance **v277; // [rsp+180h] [rbp-768h]
  __int64 v278; // [rsp+188h] [rbp-760h]
  __m128i v279; // [rsp+190h] [rbp-758h] BYREF
  __int64 v280; // [rsp+1A0h] [rbp-748h]
  const char *v281; // [rsp+1A8h] [rbp-740h]
  __m128i v282; // [rsp+1B0h] [rbp-738h] BYREF
  __int64 v283; // [rsp+1C0h] [rbp-728h]
  boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char> v284; // [rsp+1C8h] [rbp-720h] BYREF
  volatile signed __int32 *v285; // [rsp+1E0h] [rbp-708h]
  void *v286; // [rsp+1F0h] [rbp-6F8h]
  __int64 v287; // [rsp+1F8h] [rbp-6F0h]
  volatile signed __int32 *v288; // [rsp+208h] [rbp-6E0h]
  __int64 v289; // [rsp+210h] [rbp-6D8h]
  char v290[8]; // [rsp+218h] [rbp-6D0h] BYREF
  void *v291; // [rsp+220h] [rbp-6C8h]
  __int64 v292; // [rsp+230h] [rbp-6B8h]
  _BYTE v293[24]; // [rsp+238h] [rbp-6B0h] BYREF
  __int64 v294; // [rsp+250h] [rbp-698h]
  _BYTE v295[24]; // [rsp+258h] [rbp-690h] BYREF
  __int64 v296; // [rsp+270h] [rbp-678h] BYREF
  volatile signed __int32 *v297; // [rsp+278h] [rbp-670h]
  char dest; // [rsp+280h] [rbp-668h] BYREF
  __int64 dest_8; // [rsp+288h] [rbp-660h]
  void *v300; // [rsp+290h] [rbp-658h]
  volatile signed __int32 *v301; // [rsp+298h] [rbp-650h]
  void *v302; // [rsp+2A8h] [rbp-640h]
  __int64 v303; // [rsp+2B0h] [rbp-638h]
  volatile signed __int32 *v304; // [rsp+2C0h] [rbp-628h]
  __int64 v305; // [rsp+2C8h] [rbp-620h]
  char v306[8]; // [rsp+2D0h] [rbp-618h] BYREF
  void *v307; // [rsp+2D8h] [rbp-610h]
  __int64 v308; // [rsp+2E8h] [rbp-600h]
  _BYTE v309[24]; // [rsp+2F0h] [rbp-5F8h] BYREF
  __int64 v310; // [rsp+308h] [rbp-5E0h]
  _BYTE v311[32]; // [rsp+310h] [rbp-5D8h] BYREF
  boost::mpl::if_c<false,int,unsigned long>::type v312; // [rsp+330h] [rbp-5B8h]
  __m128i v313; // [rsp+338h] [rbp-5B0h] BYREF
  volatile signed __int32 *v314; // [rsp+348h] [rbp-5A0h]
  void *v315[2]; // [rsp+350h] [rbp-598h] BYREF
  void *v316; // [rsp+360h] [rbp-588h]
  volatile signed __int32 *v317; // [rsp+368h] [rbp-580h]
  void *v318; // [rsp+378h] [rbp-570h]
  __int64 v319; // [rsp+380h] [rbp-568h]
  volatile signed __int32 *v320; // [rsp+390h] [rbp-558h]
  __int64 v321; // [rsp+398h] [rbp-550h]
  char v322[8]; // [rsp+3A0h] [rbp-548h] BYREF
  void *v323; // [rsp+3A8h] [rbp-540h]
  __int64 v324; // [rsp+3B8h] [rbp-530h]
  _BYTE v325[24]; // [rsp+3C0h] [rbp-528h] BYREF
  __int64 v326; // [rsp+3D8h] [rbp-510h]
  _BYTE v327[32]; // [rsp+3E0h] [rbp-508h] BYREF
  RBX::DataModelJob::TaskType taskType[4]; // [rsp+400h] [rbp-4E8h] BYREF
  __m128i si128; // [rsp+420h] [rbp-4C8h] BYREF
  void *v330; // [rsp+430h] [rbp-4B8h]
  char v331[16]; // [rsp+438h] [rbp-4B0h] BYREF
  void *v332; // [rsp+448h] [rbp-4A0h]
  char v333; // [rsp+450h] [rbp-498h]
  __int64 v334; // [rsp+458h] [rbp-490h]
  volatile signed __int32 *v335; // [rsp+460h] [rbp-488h]
  const char *v336; // [rsp+468h] [rbp-480h]
  __m128i v337; // [rsp+470h] [rbp-478h] BYREF
  __int64 v338; // [rsp+480h] [rbp-468h]
  __int64 v339; // [rsp+488h] [rbp-460h]
  __m128i v340; // [rsp+490h] [rbp-458h] BYREF
  __int64 v341; // [rsp+4A0h] [rbp-448h]
  const char *v342; // [rsp+4B0h] [rbp-438h]
  __m128i v343; // [rsp+4B8h] [rbp-430h] BYREF
  volatile signed __int32 *v344; // [rsp+4C8h] [rbp-420h]
  __int64 v345; // [rsp+4D0h] [rbp-418h] BYREF
  __m128i v346; // [rsp+4D8h] [rbp-410h] BYREF
  __int64 v347; // [rsp+4E8h] [rbp-400h]
  const char *v348; // [rsp+4F0h] [rbp-3F8h] BYREF
  __m128i v349; // [rsp+4F8h] [rbp-3F0h] BYREF
  __int64 v350; // [rsp+508h] [rbp-3E0h]
  __int64 v351; // [rsp+510h] [rbp-3D8h] BYREF
  __m128i v352; // [rsp+518h] [rbp-3D0h] BYREF
  __int64 v353; // [rsp+528h] [rbp-3C0h]
  const char *v354; // [rsp+530h] [rbp-3B8h] BYREF
  __m128i v355; // [rsp+538h] [rbp-3B0h] BYREF
  __int64 v356; // [rsp+548h] [rbp-3A0h]
  _BYTE v357[16]; // [rsp+550h] [rbp-398h] BYREF
  void *v358; // [rsp+560h] [rbp-388h]
  __int64 v359; // [rsp+568h] [rbp-380h] BYREF
  __m128i v360; // [rsp+570h] [rbp-378h] BYREF
  __int64 v361; // [rsp+580h] [rbp-368h]
  _BYTE v362[16]; // [rsp+588h] [rbp-360h] BYREF
  void *v363; // [rsp+598h] [rbp-350h]
  RBX::Instance *v364; // [rsp+5A0h] [rbp-348h] BYREF
  volatile signed __int32 *v365; // [rsp+5A8h] [rbp-340h]
  unsigned __int64 v366; // [rsp+5B0h] [rbp-338h] BYREF
  _QWORD v367[3]; // [rsp+5B8h] [rbp-330h] BYREF
  RBX::Instance *v368; // [rsp+5D0h] [rbp-318h] BYREF
  volatile signed __int32 *v369; // [rsp+5D8h] [rbp-310h]
  __int64 v370; // [rsp+5E0h] [rbp-308h] BYREF
  volatile signed __int32 *v371; // [rsp+5E8h] [rbp-300h]
  RBX::Instance *v372; // [rsp+5F0h] [rbp-2F8h]
  volatile signed __int32 *v373; // [rsp+5F8h] [rbp-2F0h]
  char v374; // [rsp+600h] [rbp-2E8h]
  __int64 v375; // [rsp+608h] [rbp-2E0h]
  volatile signed __int32 *v376; // [rsp+610h] [rbp-2D8h]
  __int64 v377; // [rsp+618h] [rbp-2D0h]
  bool v378; // [rsp+620h] [rbp-2C8h]
  char v379[16]; // [rsp+628h] [rbp-2C0h] BYREF
  void *v380; // [rsp+638h] [rbp-2B0h]
  bool v381; // [rsp+640h] [rbp-2A8h]
  const char *v382; // [rsp+648h] [rbp-2A0h]
  __m128i v383; // [rsp+650h] [rbp-298h] BYREF
  __int64 v384; // [rsp+660h] [rbp-288h]
  __int64 v385; // [rsp+668h] [rbp-280h]
  __m128i v386; // [rsp+670h] [rbp-278h] BYREF
  __int64 v387; // [rsp+680h] [rbp-268h]
  __int64 v388; // [rsp+688h] [rbp-260h] BYREF
  volatile signed __int32 *v389; // [rsp+690h] [rbp-258h]
  RBX::Instance *v390; // [rsp+698h] [rbp-250h]
  volatile signed __int32 *v391; // [rsp+6A0h] [rbp-248h]
  char v392; // [rsp+6A8h] [rbp-240h]
  __int64 v393; // [rsp+6B0h] [rbp-238h]
  volatile signed __int32 *v394; // [rsp+6B8h] [rbp-230h]
  __int64 v395; // [rsp+6C0h] [rbp-228h]
  bool v396; // [rsp+6C8h] [rbp-220h]
  char v397[16]; // [rsp+6D0h] [rbp-218h] BYREF
  void *v398; // [rsp+6E0h] [rbp-208h]
  bool v399; // [rsp+6E8h] [rbp-200h]
  const char *v400; // [rsp+6F0h] [rbp-1F8h]
  __m128i v401; // [rsp+6F8h] [rbp-1F0h] BYREF
  __int64 v402; // [rsp+708h] [rbp-1E0h]
  __int64 v403; // [rsp+710h] [rbp-1D8h]
  __m128i v404; // [rsp+718h] [rbp-1D0h] BYREF
  __int64 v405; // [rsp+728h] [rbp-1C0h]
  _BYTE v406[16]; // [rsp+730h] [rbp-1B8h] BYREF
  void *v407; // [rsp+740h] [rbp-1A8h]
  unsigned __int64 v408; // [rsp+748h] [rbp-1A0h] BYREF
  _QWORD v409[3]; // [rsp+750h] [rbp-198h] BYREF
  _BYTE v410[16]; // [rsp+768h] [rbp-180h] BYREF
  void *v411; // [rsp+778h] [rbp-170h]
  _BYTE v412[16]; // [rsp+780h] [rbp-168h] BYREF
  void *v413; // [rsp+790h] [rbp-158h]
  _BYTE v414[16]; // [rsp+798h] [rbp-150h] BYREF
  void *v415; // [rsp+7A8h] [rbp-140h]
  _BYTE v416[16]; // [rsp+7B0h] [rbp-138h] BYREF
  void *v417; // [rsp+7C0h] [rbp-128h]
  _BYTE v418[16]; // [rsp+7C8h] [rbp-120h] BYREF
  void *v419; // [rsp+7D8h] [rbp-110h]
  _QWORD v420[2]; // [rsp+7E0h] [rbp-108h] BYREF
  char v421[8]; // [rsp+7F0h] [rbp-F8h] BYREF
  volatile signed __int32 *v422; // [rsp+7F8h] [rbp-F0h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> v423; // [rsp+800h] [rbp-E8h] BYREF
  volatile signed __int32 *v424; // [rsp+818h] [rbp-D0h]
  void *v425; // [rsp+828h] [rbp-C0h] BYREF
  void **v426; // [rsp+830h] [rbp-B8h]
  void *v427; // [rsp+840h] [rbp-A8h]
  __int64 v428; // [rsp+848h] [rbp-A0h]
  char v429[8]; // [rsp+850h] [rbp-98h] BYREF
  void *v430; // [rsp+858h] [rbp-90h]
  char v431; // [rsp+860h] [rbp-88h]
  __int64 v432; // [rsp+868h] [rbp-80h]
  void *v433[3]; // [rsp+870h] [rbp-78h] BYREF
  __int64 v434; // [rsp+888h] [rbp-60h]
  _BYTE v435[32]; // [rsp+890h] [rbp-58h] BYREF
  unsigned __int64 v436; // [rsp+8B0h] [rbp-38h]

  src = a5;
  v8 = a2;
  v9 = this;
  v436 = __readfsqword(0x28u);
  v359 = 0;
  v10 = *a6;
  if ( *a6 )
  {
    v359 = *a6;
    if ( (v10 & 1) != 0 )
    {
      v361 = a6[3];
      v360 = _mm_loadu_si128((const __m128i *)(a6 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v360, 0);
    }
  }
  v11 = RBX::PlayerCharacterLoader::checkContextReadyToSpawnCharacter(this, &v359);
  if ( v359 )
  {
    if ( (v359 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v359 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v360, &v360, 2);
    }
    v359 = 0;
  }
  if ( v11 )
  {
    v260 = a3;
    player = this->player;
    *(_DWORD *)v258 = a2;
    RBX::Player::reportLoadTimeMetric(player, "loadCharacterWithAvatarFetch_start", 1, a2);
    if ( !stru_2A66780.value )
    {
      v32 = (volatile signed __int32 *)*((_QWORD *)v9->player + 133);
      *((_OWORD *)v9->player + 66) = 0;
      if ( v32 )
      {
        if ( !_InterlockedSub(v32 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
          if ( !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
    }
    v14 = v9->player;
    v15 = 1;
    v64 = v9->player == 0;
    v277 = (RBX::Instance **)v9;
    *(_QWORD *)v256 = a6;
    v259 = a2;
    if ( v64 )
      goto LABEL_26;
    for ( i = (RBX::Player *)*((_QWORD *)v14 + 11); i; i = (RBX::Player *)*((_QWORD *)i + 11) )
      v14 = i;
    v17 = *((_QWORD *)v14 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (v19 = RBX::ServiceProvider::create<RBX::StarterPlayerService>(v14), (v20 = v19) == 0) )
    {
LABEL_26:
      task_16 = 0;
      v26 = 0;
      task = 0;
      *(_QWORD *)v250 = 0;
      goto LABEL_27;
    }
    *(_QWORD *)&v261[16] = 0;
    v261[0] = 32;
    *(__m128i *)&v261[1] = _mm_loadu_si128((const __m128i *)&stru_423069.__base_.__value_.value.data[64]);
    ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                               (const RBX::Instance *)v19,
                                               (const std::string *)v261);
    if ( (v261[0] & 1) != 0 )
      operator delete(*(void **)&v261[16]);
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      v23 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23 + 364)
        && (*((__int64 (__fastcall **)(RBX::Instance *))ConstFirstChildByName->_vptr$EventSource + 39))(ConstFirstChildByName) )
      {
        RBX::Instance::clone(ConstFirstChildByName, RBX::CreatorRole::EngineCreator);
        if ( *(_QWORD *)v261 )
        {
          if ( !stru_2A66780.value )
          {
            v235 = v9->player;
            v236 = *(_QWORD *)(*(_QWORD *)v261 + 24LL);
            v237 = Class_getDescriptorPtr(0);
            v238 = 1;
            v239 = 0;
            if ( *(unsigned __int16 *)(v236 + 726) - (unsigned int)*((unsigned __int16 *)v237 + 363) <= *((unsigned __int16 *)v237 + 364) )
            {
              v239 = *(volatile signed __int32 **)&v261[8];
              v240 = *(_QWORD *)v261;
              if ( *(_QWORD *)&v261[8] )
              {
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 8LL), 1u);
                _InterlockedAdd(v239 + 2, 1u);
                v238 = 0;
              }
              else
              {
                v239 = 0;
              }
            }
            else
            {
              v240 = 0;
            }
            *((_QWORD *)v235 + 132) = v240;
            v241 = (volatile signed __int32 *)*((_QWORD *)v235 + 133);
            *((_QWORD *)v235 + 133) = v239;
            if ( v241 )
            {
              if ( !_InterlockedSub(v241 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v241 + 16LL))(v241);
                if ( !_InterlockedSub(v241 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v241 + 24LL))(v241);
              }
            }
            v8 = v259;
            if ( !v238 && !_InterlockedSub(v239 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v239 + 16LL))(v239);
              if ( !_InterlockedSub(v239 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v239 + 24LL))(v239);
            }
            v9 = (RBX::PlayerCharacterLoader *)v277;
            *(_QWORD *)v250 = (*v277)[8].xmlId.px;
            task = 1;
            task_16 = 0;
            v26 = 0;
            goto LABEL_875;
          }
          v24 = *(_QWORD *)(*(_QWORD *)v261 + 24LL);
          v25 = Class_getDescriptorPtr(0);
          task = 1;
          task_16 = 0;
          if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25 + 364) )
          {
            v26 = *(volatile signed __int32 **)&v261[8];
            task_16 = *(RBX::Instance **)v261;
            if ( *(_QWORD *)&v261[8] )
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 8LL), 1u);
          }
          else
          {
            v26 = 0;
          }
        }
        else
        {
          task_16 = 0;
          v26 = 0;
          task = 0;
        }
        *(_QWORD *)v250 = 0;
LABEL_875:
        v242 = *(volatile signed __int32 **)&v261[8];
        if ( *(_QWORD *)&v261[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v242 + 16LL))(v242);
            if ( !_InterlockedSub(v242 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v242 + 24LL))(v242);
          }
        }
        goto LABEL_58;
      }
      task_16 = 0;
      RBX::StandardOut::printf(MESSAGE_WARNING, "StarterCharacter model must have PrimaryPart set");
      v26 = 0;
      task = 0;
      *(_QWORD *)v250 = 0;
    }
    else
    {
      task_16 = 0;
      v26 = 0;
      task = 0;
      *(_QWORD *)v250 = 0;
    }
LABEL_58:
    v15 = *((_BYTE *)v20 + 289);
LABEL_27:
    v27 = v9->player;
    v28 = *((_BYTE *)v9->player + 272);
    if ( v28 )
      v28 = v15;
    if ( stru_2A631E0.value && (task || !v28) )
      *((_QWORD *)v27 + 173) = -1;
    task_31 = v28;
    LODWORD(v29) = v8;
    LOBYTE(v29) = !v8;
    task_8 = v26;
    if ( *((_QWORD *)v27 + 61) )
    {
      v30 = RBX::DataModel::get((RBX::Instance *)v27);
      if ( v30 )
        v31 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v30 + 230) + 4LL) - (unsigned int)*((_QWORD *)v30 + 230)) << 32)
            | (**((_DWORD **)v30 + 230) - (unsigned int)*((_QWORD *)v30 + 230));
      else
        v31 = 0;
      ApiUsersUrlConstruction::constructFetchAvatarUrl((ApiUsersUrlConstruction *)v357, *((_QWORD *)v27 + 61), v31);
LABEL_110:
      v59 = (RBX::Player **)v277;
      v60 = RBX::DataModel::get(*v277);
      GameAvatarType = RBX::GameAvatarType::PlayerChoice;
      if ( !((unsigned __int8)v29 | (v60 == 0)) )
        GameAvatarType = RBX::DataModel::getGameAvatarType(v60);
      if ( stru_2A66780.value )
      {
        if ( task_16 )
        {
LABEL_114:
          v62 = task_16;
LABEL_115:
          v63 = RBX::Humanoid::modelIsCharacter(v62);
          if ( !v63 )
          {
            LODWORD(v29) = 0;
LABEL_133:
            v67 = *v59;
            if ( !*v59 )
              goto LABEL_137;
            for ( j = (RBX::Player *)*((_QWORD *)v67 + 11); j; j = (RBX::Player *)*((_QWORD *)j + 11) )
              v67 = j;
            v69 = *((_QWORD *)v67 + 3);
            v70 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v69 + 726) - (unsigned int)*((unsigned __int16 *)v70 + 363) <= *((unsigned __int16 *)v70 + 364) )
              v71 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>(v67);
            else
LABEL_137:
              v71 = 0;
            RBX::weak_from<RBX::Player>(&v296, *v59);
            if ( task_31 )
            {
              if ( !task && v71 )
              {
                if ( v259 )
                {
                  v72 = task_8;
                  if ( task_8 )
                    _InterlockedAdd(task_8 + 2, 1u);
                  v73 = GameAvatarType == RBX::GameAvatarType::R6;
                  v251 = (RBX::Instance *)v71;
                  if ( GameAvatarType )
                  {
                    v74 = task_8;
                    LOBYTE(v75) = v258[0];
                  }
                  else
                  {
                    v368 = task_16;
                    v369 = task_8;
                    LOBYTE(v75) = v258[0];
                    if ( task_8 )
                      _InterlockedAdd(task_8 + 2, 1u);
                    std::string::basic_string(v414, v260);
                    v91 = *(__int64 **)v256;
                    v92 = *v277;
                    v354 = 0;
                    v93 = *(const char **)src;
                    if ( *(_QWORD *)src )
                    {
                      v354 = *(const char **)src;
                      if ( ((unsigned __int8)v93 & 1) != 0 )
                      {
                        v356 = *((_QWORD *)src + 3);
                        v355 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
                      }
                      else
                      {
                        (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v93 & 0xFFFFFFFFFFFFFFFELL))(
                          (char *)src + 8,
                          &v355,
                          0);
                      }
                    }
                    v351 = 0;
                    v116 = *v91;
                    if ( *v91 )
                    {
                      v351 = *v91;
                      if ( (v116 & 1) != 0 )
                      {
                        v353 = v91[3];
                        v352 = _mm_loadu_si128((const __m128i *)(v91 + 1));
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v116 & 0xFFFFFFFFFFFFFFFELL))(
                          v91 + 1,
                          &v352,
                          0);
                      }
                    }
                    RBX::spawnEarly(v261, &v368, v414, v92, (unsigned __int8)v29, 1, 0, &v354, &v351);
                    v117 = *(volatile signed __int32 **)&v261[8];
                    task_16 = *(RBX::Instance **)v261;
                    *(_OWORD *)v261 = 0;
                    if ( task_8 )
                    {
                      if ( !_InterlockedSub(task_8 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)task_8 + 16LL))(task_8);
                        if ( !_InterlockedSub(task_8 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)task_8 + 24LL))(task_8);
                      }
                    }
                    v118 = *(volatile signed __int32 **)&v261[8];
                    if ( *(_QWORD *)&v261[8] )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 8LL), 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 16LL))(v118);
                        if ( !_InterlockedSub(v118 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v118 + 24LL))(v118);
                      }
                    }
                    if ( v351 )
                    {
                      if ( (v351 & 1) == 0 )
                      {
                        v119 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v351 & 0xFFFFFFFFFFFFFFFELL);
                        if ( v119 )
                          v119(&v352, &v352, 2);
                      }
                      v351 = 0;
                    }
                    if ( v354 )
                    {
                      if ( ((unsigned __int8)v354 & 1) == 0 )
                      {
                        v120 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v354
                                                                                    & 0xFFFFFFFFFFFFFFFELL);
                        if ( v120 )
                          v120(&v355, &v355, 2);
                      }
                      v354 = 0;
                    }
                    if ( (v414[0] & 1) != 0 )
                      operator delete(v415);
                    v121 = v369;
                    if ( v369 )
                    {
                      if ( !_InterlockedSub(v369 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 16LL))(v121);
                        if ( !_InterlockedSub(v121 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
                      }
                    }
                    v74 = v117;
                  }
                  v122 = *a4;
                  v123 = (volatile signed __int32 *)a4[1];
                  if ( v123 )
                    _InterlockedAdd(v123 + 3, 1u);
                  taskb = v123;
                  v253 = v74;
                  *(RBX::Time *)v258 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
                  std::string::basic_string(v412, v357);
                  v388 = v296;
                  v389 = v297;
                  if ( v297 )
                    _InterlockedAdd(v297 + 3, 1u);
                  v390 = task_16;
                  v391 = v74;
                  if ( v74 )
                    _InterlockedAdd(v74 + 2, 1u);
                  v392 = (char)v29;
                  v393 = v122;
                  v394 = taskb;
                  if ( taskb )
                    _InterlockedAdd(taskb + 3, 1u);
                  v395 = *(_QWORD *)v258;
                  v396 = v259;
                  std::string::basic_string(v397, v260);
                  v399 = v73;
                  v400 = 0;
                  v124 = *(const char **)src;
                  if ( *(_QWORD *)src )
                  {
                    v400 = *(const char **)src;
                    if ( ((unsigned __int8)v124 & 1) != 0 )
                    {
                      v402 = *((_QWORD *)src + 3);
                      v401 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
                    }
                    else
                    {
                      (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v124 & 0xFFFFFFFFFFFFFFFELL))(
                        (char *)src + 8,
                        &v401,
                        0);
                    }
                  }
                  v403 = 0;
                  v125 = **(_QWORD **)v256;
                  if ( **(_QWORD **)v256 )
                  {
                    v403 = **(_QWORD **)v256;
                    if ( (v125 & 1) != 0 )
                    {
                      v405 = *(_QWORD *)(*(_QWORD *)v256 + 24LL);
                      v404 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)v256 + 8LL));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v125 & 0xFFFFFFFFFFFFFFFELL))(
                        *(_QWORD *)v256 + 8LL,
                        &v404,
                        0);
                    }
                  }
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    &dest,
                    &v388);
                  v366 = 0;
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    v315,
                    &dest);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    &v284,
                    v315);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    &v423,
                    &v284);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    v261,
                    &v423);
                  v126 = operator new(0xA8u);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
                    v126,
                    v261);
                  v367[0] = v126;
                  if ( v272 )
                  {
                    if ( (v272 & 1) == 0 )
                    {
                      v127 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v272 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v127 )
                        v127(v273, v273, 2);
                    }
                    v272 = 0;
                  }
                  if ( v270 )
                  {
                    if ( (v270 & 1) == 0 )
                    {
                      v128 = *(void (__fastcall **)(void **, void **, __int64))(v270 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v128 )
                        v128(v271, v271, 2);
                    }
                    v270 = 0;
                  }
                  if ( (v266 & 1) != 0 )
                    operator delete(v268);
                  v129 = v264;
                  if ( v264 && !_InterlockedSub((volatile signed __int32 *)(v264 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 24LL))(v129);
                  v130 = v262;
                  if ( v262 )
                  {
                    if ( !_InterlockedSub(v262 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v130 + 16LL))(v130);
                      if ( !_InterlockedSub(v130 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v130 + 24LL))(v130);
                    }
                  }
                  v131 = *(_QWORD *)&v261[8];
                  if ( *(_QWORD *)&v261[8]
                    && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 24LL))(v131);
                  }
                  if ( v434 )
                  {
                    if ( (v434 & 1) == 0 )
                    {
                      v132 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v434 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v132 )
                        v132(v435, v435, 2);
                    }
                    v434 = 0;
                  }
                  if ( v432 )
                  {
                    if ( (v432 & 1) == 0 )
                    {
                      v133 = *(void (__fastcall **)(void **, void **, __int64))(v432 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v133 )
                        v133(v433, v433, 2);
                    }
                    v432 = 0;
                  }
                  if ( (v428 & 1) != 0 )
                    operator delete(v430);
                  v134 = v426;
                  if ( v426 && !_InterlockedSub((volatile signed __int32 *)v426 + 3, 1u) )
                    (*((void (__fastcall **)(void **))*v134 + 3))(v134);
                  v135 = v424;
                  if ( v424 )
                  {
                    if ( !_InterlockedSub(v424 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 16LL))(v135);
                      if ( !_InterlockedSub(v135 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 24LL))(v135);
                    }
                  }
                  m_End = v423.m_Search.m_End;
                  if ( v423.m_Search.m_End && !_InterlockedSub((volatile signed __int32 *)v423.m_Search.m_End + 3, 1u) )
                    (*(void (__fastcall **)(const char *))(*(_QWORD *)m_End + 24LL))(m_End);
                  if ( v294 )
                  {
                    if ( (v294 & 1) == 0 )
                    {
                      v137 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v294 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v137 )
                        v137(v295, v295, 2);
                    }
                    v294 = 0;
                  }
                  if ( v292 )
                  {
                    if ( (v292 & 1) == 0 )
                    {
                      v138 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v292 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v138 )
                        v138(v293, v293, 2);
                    }
                    v292 = 0;
                  }
                  if ( (v289 & 1) != 0 )
                    operator delete(v291);
                  v139 = v287;
                  if ( v287 && !_InterlockedSub((volatile signed __int32 *)(v287 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 24LL))(v139);
                  v140 = v285;
                  if ( v285 )
                  {
                    if ( !_InterlockedSub(v285 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 16LL))(v140);
                      if ( !_InterlockedSub(v140 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 24LL))(v140);
                    }
                  }
                  m_finish = v284.m_finish;
                  if ( v284.m_finish && !_InterlockedSub((volatile signed __int32 *)v284.m_finish + 3, 1u) )
                    (*(void (__fastcall **)(char *))(*(_QWORD *)m_finish + 24LL))(m_finish);
                  v366 = (unsigned __int64)off_29280F8;
                  if ( v326 )
                  {
                    if ( (v326 & 1) == 0 )
                    {
                      v142 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v326 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v142 )
                        v142(v327, v327, 2);
                    }
                    v326 = 0;
                  }
                  if ( v324 )
                  {
                    if ( (v324 & 1) == 0 )
                    {
                      v143 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v324 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v143 )
                        v143(v325, v325, 2);
                    }
                    v324 = 0;
                  }
                  if ( (v321 & 1) != 0 )
                    operator delete(v323);
                  v144 = v319;
                  if ( v319 && !_InterlockedSub((volatile signed __int32 *)(v319 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v144 + 24LL))(v144);
                  v145 = v317;
                  if ( v317 )
                  {
                    if ( !_InterlockedSub(v317 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v145 + 16LL))(v145);
                      if ( !_InterlockedSub(v145 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v145 + 24LL))(v145);
                    }
                  }
                  v146 = v315[1];
                  if ( v315[1] && !_InterlockedSub((volatile signed __int32 *)v315[1] + 3, 1u) )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v146 + 24LL))(v146);
                  if ( v310 )
                  {
                    if ( (v310 & 1) == 0 )
                    {
                      v147 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v310 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v147 )
                        v147(v311, v311, 2);
                    }
                    v310 = 0;
                  }
                  if ( v308 )
                  {
                    if ( (v308 & 1) == 0 )
                    {
                      v148 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v308 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v148 )
                        v148(v309, v309, 2);
                    }
                    v308 = 0;
                  }
                  if ( (v305 & 1) != 0 )
                    operator delete(v307);
                  v149 = v303;
                  if ( v303 && !_InterlockedSub((volatile signed __int32 *)(v303 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v149 + 24LL))(v149);
                  v150 = v301;
                  if ( v301 )
                  {
                    if ( !_InterlockedSub(v301 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v150 + 16LL))(v150);
                      if ( !_InterlockedSub(v150 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v150 + 24LL))(v150);
                    }
                  }
                  v151 = dest_8;
                  if ( dest_8 && !_InterlockedSub((volatile signed __int32 *)(dest_8 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v151 + 24LL))(v151);
                  v370 = v296;
                  v371 = v297;
                  if ( v297 )
                    _InterlockedAdd(v297 + 3, 1u);
                  v372 = task_16;
                  v373 = v253;
                  if ( v253 )
                    _InterlockedAdd(v253 + 2, 1u);
                  v374 = (char)v29;
                  v375 = v122;
                  v376 = taskb;
                  if ( taskb )
                    _InterlockedAdd(taskb + 3, 1u);
                  v377 = *(_QWORD *)v258;
                  v378 = v259;
                  std::string::basic_string(v379, v260);
                  v152 = *(__int64 **)v256;
                  v381 = v73;
                  v382 = 0;
                  v153 = *(const char **)src;
                  if ( *(_QWORD *)src )
                  {
                    v382 = *(const char **)src;
                    if ( ((unsigned __int8)v153 & 1) != 0 )
                    {
                      v384 = *((_QWORD *)src + 3);
                      v383 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
                    }
                    else
                    {
                      (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v153 & 0xFFFFFFFFFFFFFFFELL))(
                        (char *)src + 8,
                        &v383,
                        0);
                    }
                  }
                  v385 = 0;
                  v154 = *v152;
                  if ( *v152 )
                  {
                    v385 = *v152;
                    if ( (v154 & 1) != 0 )
                    {
                      v387 = v152[3];
                      v386 = _mm_loadu_si128((const __m128i *)(v152 + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v154 & 0xFFFFFFFFFFFFFFFELL))(
                        v152 + 1,
                        &v386,
                        0);
                    }
                  }
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    &dest,
                    &v370);
                  v408 = 0;
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    v315,
                    &dest);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    &v284,
                    v315);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    &v423,
                    &v284);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    v261,
                    &v423);
                  v155 = operator new(0xA8u);
                  RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
                    v155,
                    v261);
                  v409[0] = v155;
                  if ( v272 )
                  {
                    if ( (v272 & 1) == 0 )
                    {
                      v156 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v272 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v156 )
                        v156(v273, v273, 2);
                    }
                    v272 = 0;
                  }
                  if ( v270 )
                  {
                    if ( (v270 & 1) == 0 )
                    {
                      v157 = *(void (__fastcall **)(void **, void **, __int64))(v270 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v157 )
                        v157(v271, v271, 2);
                    }
                    v270 = 0;
                  }
                  if ( (v266 & 1) != 0 )
                    operator delete(v268);
                  v158 = v264;
                  if ( v264 && !_InterlockedSub((volatile signed __int32 *)(v264 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v158 + 24LL))(v158);
                  v159 = v262;
                  if ( v262 )
                  {
                    if ( !_InterlockedSub(v262 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v159 + 16LL))(v159);
                      if ( !_InterlockedSub(v159 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v159 + 24LL))(v159);
                    }
                  }
                  v160 = *(_QWORD *)&v261[8];
                  if ( *(_QWORD *)&v261[8]
                    && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[8] + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v160 + 24LL))(v160);
                  }
                  if ( v434 )
                  {
                    if ( (v434 & 1) == 0 )
                    {
                      v161 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v434 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v161 )
                        v161(v435, v435, 2);
                    }
                    v434 = 0;
                  }
                  if ( v432 )
                  {
                    if ( (v432 & 1) == 0 )
                    {
                      v162 = *(void (__fastcall **)(void **, void **, __int64))(v432 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v162 )
                        v162(v433, v433, 2);
                    }
                    v432 = 0;
                  }
                  if ( (v428 & 1) != 0 )
                    operator delete(v430);
                  v163 = v426;
                  if ( v426 && !_InterlockedSub((volatile signed __int32 *)v426 + 3, 1u) )
                    (*((void (__fastcall **)(void **))*v163 + 3))(v163);
                  v164 = v424;
                  if ( v424 )
                  {
                    if ( !_InterlockedSub(v424 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 16LL))(v164);
                      if ( !_InterlockedSub(v164 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 24LL))(v164);
                    }
                  }
                  v165 = v423.m_Search.m_End;
                  if ( v423.m_Search.m_End && !_InterlockedSub((volatile signed __int32 *)v423.m_Search.m_End + 3, 1u) )
                    (*(void (__fastcall **)(const char *))(*(_QWORD *)v165 + 24LL))(v165);
                  if ( v294 )
                  {
                    if ( (v294 & 1) == 0 )
                    {
                      v166 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v294 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v166 )
                        v166(v295, v295, 2);
                    }
                    v294 = 0;
                  }
                  if ( v292 )
                  {
                    if ( (v292 & 1) == 0 )
                    {
                      v167 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v292 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v167 )
                        v167(v293, v293, 2);
                    }
                    v292 = 0;
                  }
                  if ( (v289 & 1) != 0 )
                    operator delete(v291);
                  v168 = v287;
                  if ( v287 && !_InterlockedSub((volatile signed __int32 *)(v287 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v168 + 24LL))(v168);
                  v169 = v285;
                  if ( v285 )
                  {
                    if ( !_InterlockedSub(v285 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v169 + 16LL))(v169);
                      if ( !_InterlockedSub(v169 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v169 + 24LL))(v169);
                    }
                  }
                  v170 = v284.m_finish;
                  if ( v284.m_finish && !_InterlockedSub((volatile signed __int32 *)v284.m_finish + 3, 1u) )
                    (*(void (__fastcall **)(char *))(*(_QWORD *)v170 + 24LL))(v170);
                  v408 = (unsigned __int64)off_2928118;
                  if ( v326 )
                  {
                    if ( (v326 & 1) == 0 )
                    {
                      v171 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v326 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v171 )
                        v171(v327, v327, 2);
                    }
                    v326 = 0;
                  }
                  if ( v324 )
                  {
                    if ( (v324 & 1) == 0 )
                    {
                      v172 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v324 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v172 )
                        v172(v325, v325, 2);
                    }
                    v324 = 0;
                  }
                  if ( (v321 & 1) != 0 )
                    operator delete(v323);
                  v173 = v319;
                  if ( v319 && !_InterlockedSub((volatile signed __int32 *)(v319 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v173 + 24LL))(v173);
                  v174 = v317;
                  if ( v317 )
                  {
                    if ( !_InterlockedSub(v317 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v174 + 16LL))(v174);
                      if ( !_InterlockedSub(v174 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v174 + 24LL))(v174);
                    }
                  }
                  v175 = v315[1];
                  if ( v315[1] && !_InterlockedSub((volatile signed __int32 *)v315[1] + 3, 1u) )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v175 + 24LL))(v175);
                  if ( v310 )
                  {
                    if ( (v310 & 1) == 0 )
                    {
                      v176 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v310 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v176 )
                        v176(v311, v311, 2);
                    }
                    v310 = 0;
                  }
                  if ( v308 )
                  {
                    if ( (v308 & 1) == 0 )
                    {
                      v177 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v308 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v177 )
                        v177(v309, v309, 2);
                    }
                    v308 = 0;
                  }
                  if ( (v305 & 1) != 0 )
                    operator delete(v307);
                  v178 = v303;
                  if ( v303 && !_InterlockedSub((volatile signed __int32 *)(v303 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v178 + 24LL))(v178);
                  v179 = v301;
                  if ( v301 )
                  {
                    if ( !_InterlockedSub(v301 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v179 + 16LL))(v179);
                      if ( !_InterlockedSub(v179 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v179 + 24LL))(v179);
                    }
                  }
                  v180 = dest_8;
                  if ( dest_8 && !_InterlockedSub((volatile signed __int32 *)(dest_8 + 12), 1u) )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v180 + 24LL))(v180);
                  RBX::HttpRbxApiService::getAsyncFullUrl(
                    v251,
                    (const std::string *)v412,
                    RBX::ThrottlingPriority::PRIORITY_DEFAULT,
                    RBX::HttpRequestType::Http_RequestPlayers,
                    (__int64)&v366,
                    (__int64)&v408);
                  if ( v408 )
                  {
                    if ( (v408 & 1) == 0 )
                    {
                      v181 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v408 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v181 )
                        v181(v409, v409, 2);
                    }
                    v408 = 0;
                  }
                  if ( v385 )
                  {
                    if ( (v385 & 1) == 0 )
                    {
                      v182 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v385 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v182 )
                        v182(&v386, &v386, 2);
                    }
                    v385 = 0;
                  }
                  if ( v382 )
                  {
                    if ( ((unsigned __int8)v382 & 1) == 0 )
                    {
                      v183 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v382
                                                                                  & 0xFFFFFFFFFFFFFFFELL);
                      if ( v183 )
                        v183(&v383, &v383, 2);
                    }
                    v382 = 0;
                  }
                  if ( (v379[0] & 1) != 0 )
                    operator delete(v380);
                  v184 = v376;
                  if ( v376 && !_InterlockedSub(v376 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v184 + 24LL))(v184);
                  v185 = v373;
                  if ( v373 )
                  {
                    if ( !_InterlockedSub(v373 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v185 + 16LL))(v185);
                      if ( !_InterlockedSub(v185 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v185 + 24LL))(v185);
                    }
                  }
                  v186 = v371;
                  if ( v371 && !_InterlockedSub(v371 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v186 + 24LL))(v186);
                  if ( v366 )
                  {
                    if ( (v366 & 1) == 0 )
                    {
                      v187 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v366 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v187 )
                        v187(v367, v367, 2);
                    }
                    v366 = 0;
                  }
                  if ( v403 )
                  {
                    if ( (v403 & 1) == 0 )
                    {
                      v188 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v403 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v188 )
                        v188(&v404, &v404, 2);
                    }
                    v403 = 0;
                  }
                  if ( v400 )
                  {
                    if ( ((unsigned __int8)v400 & 1) == 0 )
                    {
                      v189 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v400
                                                                                  & 0xFFFFFFFFFFFFFFFELL);
                      if ( v189 )
                        v189(&v401, &v401, 2);
                    }
                    v400 = 0;
                  }
                  if ( (v397[0] & 1) != 0 )
                    operator delete(v398);
                  v190 = v394;
                  if ( v394 && !_InterlockedSub(v394 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v190 + 24LL))(v190);
                  v191 = v391;
                  if ( v391 )
                  {
                    if ( !_InterlockedSub(v391 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v191 + 16LL))(v191);
                      if ( !_InterlockedSub(v191 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v191 + 24LL))(v191);
                    }
                  }
                  v192 = v389;
                  if ( v389 && !_InterlockedSub(v389 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v192 + 24LL))(v192);
                  v78 = v253;
                  if ( (v412[0] & 1) != 0 )
                    operator delete(v413);
                  if ( taskb && !_InterlockedSub(taskb + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)taskb + 24LL))(taskb);
                  if ( !v253 )
                    goto LABEL_840;
                  if ( _InterlockedSub(v253 + 2, 1u) )
                    goto LABEL_840;
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v253 + 16LL))(v253);
                  if ( _InterlockedSub(v253 + 3, 1u) )
                    goto LABEL_840;
                  goto LABEL_839;
                }
                v83 = v296;
                v84 = v297;
                v72 = task_8;
                if ( v297 )
                  _InterlockedAdd(v297 + 3, 1u);
                std::string::basic_string(v418, v357);
                v85 = *(__int64 **)v256;
                std::string::basic_string(v416, v260);
                v342 = 0;
                v86 = *(const char **)src;
                if ( *(_QWORD *)src )
                {
                  v342 = *(const char **)src;
                  if ( ((unsigned __int8)v86 & 1) != 0 )
                  {
                    v344 = (volatile signed __int32 *)*((_QWORD *)src + 3);
                    v343 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
                  }
                  else
                  {
                    (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v86 & 0xFFFFFFFFFFFFFFFELL))(
                      (char *)src + 8,
                      &v343,
                      0);
                  }
                }
                v312 = 0;
                v97 = *v85;
                if ( *v85 )
                {
                  v312 = *v85;
                  if ( (v97 & 1) != 0 )
                  {
                    v314 = (volatile signed __int32 *)v85[3];
                    v313 = _mm_loadu_si128((const __m128i *)(v85 + 1));
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL))(
                      v85 + 1,
                      &v313,
                      0);
                  }
                }
                *(_OWORD *)v315 = 0;
                v316 = 0;
                RBX::HttpRbxApiService::getFullUrl(
                  v71,
                  (const std::string *)v418,
                  RBX::ThrottlingPriority::PRIORITY_DEFAULT,
                  (std::string *)v315,
                  RBX::HttpRequestType::Http_RequestPlayers);
                *(_QWORD *)FormatResult = v83;
                *(_QWORD *)&FormatResult[8] = v84;
                if ( v84 )
                  _InterlockedAdd(v84 + 3, 1u);
                *(_OWORD *)taskType = 0;
                std::string::basic_string(&si128, v315);
                v261[0] = (_BYTE)v29;
                *(_OWORD *)&v261[8] = 0;
                v262 = 0;
                std::string::basic_string(starterCharacterCopy, v416);
                v423.m_Search.m_Begin = 0;
                if ( v342 )
                {
                  v423.m_Search.m_Begin = v342;
                  if ( ((unsigned __int8)v342 & 1) != 0 )
                  {
                    v424 = v344;
                    *(__m128i *)&v423.m_Search.m_End = _mm_loadu_si128(&v343);
                  }
                  else
                  {
                    (*(void (__fastcall **)(__m128i *, const char **, _QWORD))((unsigned __int64)v342
                                                                             & 0xFFFFFFFFFFFFFFFELL))(
                      &v343,
                      &v423.m_Search.m_End,
                      0);
                  }
                }
                v284.m_value = 0;
                if ( v312 )
                {
                  v284.m_value = v312;
                  if ( (v312 & 1) != 0 )
                  {
                    v285 = v314;
                    *(__m128i *)&v284.m_finish = _mm_loadu_si128(&v313);
                  }
                  else
                  {
                    (*(void (__fastcall **)(__m128i *, char **, _QWORD))(v312 & 0xFFFFFFFFFFFFFFFELL))(
                      &v313,
                      &v284.m_finish,
                      0);
                  }
                }
                RBX::handleAvatarFetchResponse(
                  FormatResult,
                  taskType,
                  &si128,
                  1,
                  v261,
                  0,
                  starterCharacterCopy,
                  0,
                  &v423,
                  &v284);
                if ( v284.m_value )
                {
                  if ( (v284.m_value & 1) == 0 )
                  {
                    v98 = *(void (__fastcall **)(char **, char **, __int64))(v284.m_value & 0xFFFFFFFFFFFFFFFELL);
                    if ( v98 )
                      v98(&v284.m_finish, &v284.m_finish, 2);
                  }
                  v284.m_value = 0;
                }
                if ( v423.m_Search.m_Begin )
                {
                  if ( ((__int64)v423.m_Search.m_Begin & 1) == 0 )
                  {
                    v99 = *(void (__fastcall **)(const char **, const char **, __int64))((unsigned __int64)v423.m_Search.m_Begin
                                                                                       & 0xFFFFFFFFFFFFFFFELL);
                    if ( v99 )
                      v99(&v423.m_Search.m_End, &v423.m_Search.m_End, 2);
                  }
                  v423.m_Search.m_Begin = 0;
                }
                if ( (starterCharacterCopy[0] & 1) != 0 )
                  operator delete(*(void **)&starterCharacterCopy[16]);
                v100 = *(_QWORD *)&v261[16];
                if ( *(_QWORD *)&v261[16]
                  && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[16] + 12LL), 1u) )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 24LL))(v100);
                }
                if ( (si128.m128i_i8[0] & 1) != 0 )
                  operator delete(v330);
                v101 = *(volatile signed __int32 **)&taskType[2];
                if ( *(_QWORD *)&taskType[2] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&taskType[2] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 16LL))(v101);
                    if ( !_InterlockedSub(v101 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 24LL))(v101);
                  }
                }
                v102 = *(_QWORD *)&FormatResult[8];
                if ( *(_QWORD *)&FormatResult[8]
                  && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&FormatResult[8] + 12LL), 1u) )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 24LL))(v102);
                }
                if ( ((__int64)v315[0] & 1) != 0 )
                  operator delete(v316);
                LOBYTE(v75) = v258[0];
                if ( v312 )
                {
                  if ( (v312 & 1) == 0 )
                  {
                    v103 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v312 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v103 )
                      v103(&v313, &v313, 2);
                  }
                  v312 = 0;
                }
                if ( v342 )
                {
                  if ( ((unsigned __int8)v342 & 1) == 0 )
                  {
                    v104 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v342
                                                                                & 0xFFFFFFFFFFFFFFFELL);
                    if ( v104 )
                      v104(&v343, &v343, 2);
                  }
                  v342 = 0;
                }
                if ( (v416[0] & 1) != 0 )
                {
                  operator delete(v417);
                  if ( (v418[0] & 1) == 0 )
                  {
LABEL_262:
                    if ( !v84 )
                      goto LABEL_840;
                    goto LABEL_263;
                  }
                }
                else if ( (v418[0] & 1) == 0 )
                {
                  goto LABEL_262;
                }
                operator delete(v419);
                if ( !v84 )
                {
LABEL_840:
                  RBX::Player::reportLoadTimeMetric(
                    (RBX::Player *)*v277,
                    &stru_423069.__base_.__value_.value.data[81],
                    (bool)v29,
                    v75);
                  v225 = v297;
                  if ( v297 && !_InterlockedSub(v297 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v225 + 24LL))(v225);
                  if ( (v357[0] & 1) != 0 )
                    operator delete(v358);
                  if ( v72 )
                  {
                    if ( !_InterlockedSub(v72 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
                      if ( !_InterlockedSub(v72 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
                    }
                  }
                  return __readfsqword(0x28u);
                }
LABEL_263:
                if ( !_InterlockedSub(v84 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 24LL))(v84);
                goto LABEL_840;
              }
              goto LABEL_154;
            }
            v76 = *a4;
            if ( !*a4 || task )
            {
LABEL_154:
              v364 = task_16;
              v72 = task_8;
              v365 = task_8;
              if ( task_8 )
                _InterlockedAdd(task_8 + 2, 1u);
              std::string::basic_string(v410, v260);
              v75 = *(_DWORD *)v258;
              v80 = *(__int64 **)v256;
              v81 = *v59;
              v348 = 0;
              v82 = *(const char **)src;
              if ( *(_QWORD *)src )
              {
                v348 = *(const char **)src;
                if ( ((unsigned __int8)v82 & 1) != 0 )
                {
                  v350 = *((_QWORD *)src + 3);
                  v349 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
                }
                else
                {
                  (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v82 & 0xFFFFFFFFFFFFFFFELL))(
                    (char *)src + 8,
                    &v349,
                    0);
                }
              }
              v345 = 0;
              v87 = *v80;
              if ( *v80 )
              {
                v345 = *v80;
                if ( (v87 & 1) != 0 )
                {
                  v347 = v80[3];
                  v346 = _mm_loadu_si128((const __m128i *)(v80 + 1));
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(v80 + 1, &v346, 0);
                }
              }
              RBX::spawnEarly(v421, &v364, v410, v81, (unsigned __int8)v29, v75, task, &v348, &v345);
              v88 = v422;
              if ( v422 )
              {
                if ( !_InterlockedSub(v422 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
                  if ( !_InterlockedSub(v88 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
                }
              }
              if ( v345 )
              {
                if ( (v345 & 1) == 0 )
                {
                  v89 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v345 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v89 )
                    v89(&v346, &v346, 2);
                }
                v345 = 0;
              }
              if ( v348 )
              {
                if ( ((unsigned __int8)v348 & 1) == 0 )
                {
                  v90 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v348
                                                                             & 0xFFFFFFFFFFFFFFFELL);
                  if ( v90 )
                    v90(&v349, &v349, 2);
                }
                v348 = 0;
              }
              if ( (v410[0] & 1) != 0 )
                operator delete(v411);
              v78 = v365;
              if ( !v365 )
                goto LABEL_840;
              if ( _InterlockedSub(v365 + 2, 1u) )
                goto LABEL_840;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
              if ( _InterlockedSub(v78 + 3, 1u) )
                goto LABEL_840;
              goto LABEL_839;
            }
            v77 = *v59;
            v78 = (volatile signed __int32 *)a4[1];
            if ( v78 )
              _InterlockedAdd(v78 + 2, 1u);
            taska = v78;
            std::string::basic_string(v406, v260);
            v281 = 0;
            v79 = *(const char **)src;
            LOBYTE(v75) = v258[0];
            if ( *(_QWORD *)src )
            {
              v281 = *(const char **)src;
              if ( ((unsigned __int8)v79 & 1) != 0 )
              {
                v283 = *((_QWORD *)src + 3);
                v282 = _mm_loadu_si128((const __m128i *)((char *)src + 8));
              }
              else
              {
                (*(void (__fastcall **)(char *, __m128i *, _QWORD))((unsigned __int64)v79 & 0xFFFFFFFFFFFFFFFELL))(
                  (char *)src + 8,
                  &v282,
                  0);
              }
            }
            v278 = 0;
            v94 = **(_QWORD **)v256;
            if ( **(_QWORD **)v256 )
            {
              v278 = **(_QWORD **)v256;
              if ( (v94 & 1) != 0 )
              {
                v280 = *(_QWORD *)(*(_QWORD *)v256 + 24LL);
                v279 = _mm_loadu_si128((const __m128i *)(*(_QWORD *)v256 + 8LL));
                if ( !v60 )
                  goto LABEL_824;
                goto LABEL_199;
              }
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v94 & 0xFFFFFFFFFFFFFFFELL))(
                *(_QWORD *)v256 + 8LL,
                &v279,
                0);
            }
            if ( !v60 )
              goto LABEL_824;
LABEL_199:
            if ( (_BYTE)v29 )
            {
              if ( stru_2A66780.value )
              {
                *(_OWORD *)starterCharacterCopy = 0;
                RBX::loadCharacterModel(
                  (RBX::Player *)v261,
                  (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(starterCharacterCopy, (unsigned __int64)v77),
                  1,
                  1);
                v95 = *(volatile signed __int32 **)&v261[8];
                v96 = *(_QWORD *)v261;
              }
              else
              {
                *(_QWORD *)FormatResult = *((_QWORD *)v77 + 132);
                v110 = *((_QWORD *)v77 + 133);
                *(_QWORD *)&FormatResult[8] = v110;
                if ( v110 )
                  _InterlockedAdd((volatile signed __int32 *)(v110 + 8), 1u);
                CharacterModel = RBX::loadCharacterModel(
                                   (RBX::Player *)starterCharacterCopy,
                                   (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(
                                                                            FormatResult,
                                                                            (unsigned __int64)v77),
                                   1,
                                   1);
                v112 = *(_OWORD *)starterCharacterCopy;
                if ( *(_QWORD *)&starterCharacterCopy[8] )
                  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&starterCharacterCopy[8] + 8LL), 1u);
                *((_QWORD *)v77 + 132) = v112;
                v113 = (volatile signed __int32 *)*((_QWORD *)v77 + 133);
                *((_QWORD *)v77 + 133) = *((_QWORD *)&v112 + 1);
                if ( v113 )
                {
                  if ( !_InterlockedSub(v113 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v113 + 16LL))(
                      v113,
                      v77,
                      CharacterModel.pn.pi_);
                    if ( !_InterlockedSub(v113 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 24LL))(v113);
                  }
                }
                v114 = *(volatile signed __int32 **)&starterCharacterCopy[8];
                if ( *(_QWORD *)&starterCharacterCopy[8] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&starterCharacterCopy[8] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v114 + 16LL))(
                      v114,
                      v77,
                      CharacterModel.pn.pi_);
                    if ( !_InterlockedSub(v114 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v114 + 24LL))(v114);
                  }
                }
                v115 = *(volatile signed __int32 **)&FormatResult[8];
                if ( *(_QWORD *)&FormatResult[8] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&FormatResult[8] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Player *, boost::detail::sp_counted_base *))(*(_QWORD *)v115 + 16LL))(
                      v115,
                      v77,
                      CharacterModel.pn.pi_);
                    if ( !_InterlockedSub(v115 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 24LL))(v115);
                  }
                }
                v95 = 0;
                v96 = 0;
              }
            }
            else
            {
              v420[0] = task_16;
              v420[1] = task_8;
              if ( task_8 )
                _InterlockedAdd(task_8 + 2, 1u);
              std::string::basic_string(v362, v406);
              *(_QWORD *)starterCharacterCopy = 0;
              if ( v281 )
              {
                *(_QWORD *)starterCharacterCopy = v281;
                if ( ((unsigned __int8)v281 & 1) != 0 )
                {
                  v255 = v283;
                  *(__m128i *)&starterCharacterCopy[8] = _mm_loadu_si128(&v282);
                }
                else
                {
                  (*(void (__fastcall **)(__m128i *, _BYTE *, _QWORD))((unsigned __int64)v281 & 0xFFFFFFFFFFFFFFFELL))(
                    &v282,
                    &starterCharacterCopy[8],
                    0);
                }
              }
              *(_QWORD *)FormatResult = 0;
              if ( v278 )
              {
                *(_QWORD *)FormatResult = v278;
                if ( (v278 & 1) != 0 )
                {
                  v276 = v280;
                  *(__m128i *)&FormatResult[8] = _mm_loadu_si128(&v279);
                }
                else
                {
                  (*(void (__fastcall **)(__m128i *, _BYTE *, _QWORD))(v278 & 0xFFFFFFFFFFFFFFFELL))(
                    &v279,
                    &FormatResult[8],
                    0);
                }
              }
              LODWORD(src) = (_DWORD)v29;
              RBX::spawnEarly(v261, v420, v362, v77, 0, 1, 0, starterCharacterCopy, FormatResult);
              v29 = *(volatile signed __int32 **)&v261[8];
              v96 = *(_QWORD *)v261;
              *(_OWORD *)v261 = 0;
              if ( *(_QWORD *)FormatResult )
              {
                if ( (FormatResult[0] & 1) == 0 )
                {
                  v193 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)FormatResult
                                                                          & 0xFFFFFFFFFFFFFFFELL);
                  if ( v193 )
                    v193(&FormatResult[8], &FormatResult[8], 2);
                }
                *(_QWORD *)FormatResult = 0;
              }
              if ( *(_QWORD *)starterCharacterCopy )
              {
                if ( (starterCharacterCopy[0] & 1) == 0 )
                {
                  v194 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)starterCharacterCopy
                                                                          & 0xFFFFFFFFFFFFFFFELL);
                  if ( v194 )
                    v194(&starterCharacterCopy[8], &starterCharacterCopy[8], 2);
                }
                *(_QWORD *)starterCharacterCopy = 0;
              }
              if ( (v362[0] & 1) != 0 )
                operator delete(v363);
              if ( task_8 )
              {
                if ( !_InterlockedSub(task_8 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)task_8 + 16LL))(task_8);
                  if ( !_InterlockedSub(task_8 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)task_8 + 24LL))(task_8);
                }
              }
              LOBYTE(v75) = v258[0];
              v95 = v29;
              LOBYTE(v29) = (_BYTE)src;
            }
            si128.m128i_i64[0] = (__int64)v77;
            si128.m128i_i64[1] = v96;
            v330 = (void *)v95;
            v195 = v95;
            if ( v95 )
              _InterlockedAdd(v95 + 2, 1u);
            std::string::basic_string(v331, v406);
            v333 = (char)v29;
            v334 = v76;
            v335 = taska;
            if ( taska )
              _InterlockedAdd(taska + 2, 1u);
            v336 = 0;
            if ( v281 )
            {
              v336 = v281;
              if ( ((unsigned __int8)v281 & 1) != 0 )
              {
                v338 = v283;
                v337 = _mm_loadu_si128(&v282);
              }
              else
              {
                (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v281 & 0xFFFFFFFFFFFFFFFELL))(
                  &v282,
                  &v337,
                  0);
              }
            }
            v339 = 0;
            if ( v278 )
            {
              v339 = v278;
              if ( (v278 & 1) != 0 )
              {
                v341 = v280;
                v340 = _mm_loadu_si128(&v279);
              }
              else
              {
                (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v278 & 0xFFFFFFFFFFFFFFFELL))(&v279, &v340, 0);
              }
            }
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              &dest,
              &si128);
            *(_QWORD *)taskType = 0;
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              v315,
              &dest);
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              &v284,
              v315);
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              &v423,
              &v284);
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              v261,
              &v423);
            v196 = operator new(0x88u);
            RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
              v196,
              v261);
            *(_QWORD *)&taskType[2] = v196;
            if ( v270 )
            {
              if ( (v270 & 1) == 0 )
              {
                v197 = *(void (__fastcall **)(void **, void **, __int64))(v270 & 0xFFFFFFFFFFFFFFFELL);
                if ( v197 )
                  v197(v271, v271, 2);
              }
              v270 = 0;
            }
            if ( v266 )
            {
              if ( (v266 & 1) == 0 )
              {
                v198 = *(void (__fastcall **)(char *, char *, __int64))(v266 & 0xFFFFFFFFFFFFFFFELL);
                if ( v198 )
                  v198(v267, v267, 2);
              }
              v266 = 0;
            }
            v199 = (volatile signed __int32 *)v265;
            if ( v265 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v265 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 16LL))(v199);
                if ( !_InterlockedSub(v199 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 24LL))(v199);
              }
            }
            if ( ((unsigned __int8)v262 & 1) != 0 )
              operator delete(v263);
            v200 = *(volatile signed __int32 **)&v261[16];
            if ( *(_QWORD *)&v261[16] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v261[16] + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 16LL))(v200);
                if ( !_InterlockedSub(v200 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 24LL))(v200);
              }
            }
            if ( v432 )
            {
              if ( (v432 & 1) == 0 )
              {
                v201 = *(void (__fastcall **)(void **, void **, __int64))(v432 & 0xFFFFFFFFFFFFFFFELL);
                if ( v201 )
                  v201(v433, v433, 2);
              }
              v432 = 0;
            }
            if ( v428 )
            {
              if ( (v428 & 1) == 0 )
              {
                v202 = *(void (__fastcall **)(char *, char *, __int64))(v428 & 0xFFFFFFFFFFFFFFFELL);
                if ( v202 )
                  v202(v429, v429, 2);
              }
              v428 = 0;
            }
            v203 = (volatile signed __int32 *)v427;
            if ( v427 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v427 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 16LL))(v203);
                if ( !_InterlockedSub(v203 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 24LL))(v203);
              }
            }
            if ( ((unsigned __int8)v424 & 1) != 0 )
              operator delete(v425);
            v204 = *(volatile signed __int32 **)&v423.m_Comp.gap0;
            if ( *(_QWORD *)&v423.m_Comp.gap0 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v423.m_Comp.gap0 + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 16LL))(v204);
                if ( !_InterlockedSub(v204 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 24LL))(v204);
              }
            }
            if ( v292 )
            {
              if ( (v292 & 1) == 0 )
              {
                v205 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v292 & 0xFFFFFFFFFFFFFFFELL);
                if ( v205 )
                  v205(v293, v293, 2);
              }
              v292 = 0;
            }
            if ( v289 )
            {
              if ( (v289 & 1) == 0 )
              {
                v206 = *(void (__fastcall **)(char *, char *, __int64))(v289 & 0xFFFFFFFFFFFFFFFELL);
                if ( v206 )
                  v206(v290, v290, 2);
              }
              v289 = 0;
            }
            v207 = v288;
            if ( v288 )
            {
              if ( !_InterlockedSub(v288 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v207 + 16LL))(v207);
                if ( !_InterlockedSub(v207 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v207 + 24LL))(v207);
              }
            }
            if ( ((unsigned __int8)v285 & 1) != 0 )
              operator delete(v286);
            v208 = *(volatile signed __int32 **)&v284.m_czero;
            if ( *(_QWORD *)&v284.m_czero )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v284.m_czero + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 16LL))(v208);
                if ( !_InterlockedSub(v208 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 24LL))(v208);
              }
            }
            *(_QWORD *)taskType = off_2927E10;
            if ( v324 )
            {
              if ( (v324 & 1) == 0 )
              {
                v209 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v324 & 0xFFFFFFFFFFFFFFFELL);
                if ( v209 )
                  v209(v325, v325, 2);
              }
              v324 = 0;
            }
            if ( v321 )
            {
              if ( (v321 & 1) == 0 )
              {
                v210 = *(void (__fastcall **)(char *, char *, __int64))(v321 & 0xFFFFFFFFFFFFFFFELL);
                if ( v210 )
                  v210(v322, v322, 2);
              }
              v321 = 0;
            }
            v211 = v320;
            if ( v320 )
            {
              if ( !_InterlockedSub(v320 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v211 + 16LL))(v211);
                if ( !_InterlockedSub(v211 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v211 + 24LL))(v211);
              }
            }
            if ( ((unsigned __int8)v317 & 1) != 0 )
              operator delete(v318);
            v212 = (volatile signed __int32 *)v316;
            if ( v316 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v316 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 16LL))(v212);
                if ( !_InterlockedSub(v212 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 24LL))(v212);
              }
            }
            if ( v308 )
            {
              if ( (v308 & 1) == 0 )
              {
                v213 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v308 & 0xFFFFFFFFFFFFFFFELL);
                if ( v213 )
                  v213(v309, v309, 2);
              }
              v308 = 0;
            }
            if ( v305 )
            {
              if ( (v305 & 1) == 0 )
              {
                v214 = *(void (__fastcall **)(char *, char *, __int64))(v305 & 0xFFFFFFFFFFFFFFFELL);
                if ( v214 )
                  v214(v306, v306, 2);
              }
              v305 = 0;
            }
            v215 = v304;
            if ( v304 )
            {
              if ( !_InterlockedSub(v304 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v215 + 16LL))(v215);
                if ( !_InterlockedSub(v215 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v215 + 24LL))(v215);
              }
            }
            if ( ((unsigned __int8)v301 & 1) != 0 )
              operator delete(v302);
            v216 = (volatile signed __int32 *)v300;
            if ( v300 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v300 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v216 + 16LL))(v216);
                if ( !_InterlockedSub(v216 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v216 + 24LL))(v216);
              }
            }
            v217.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            v217.px = v60;
            RBX::DataModel::submitTask(v217, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v218 = *(void (__fastcall **)(RBX::DataModelJob::TaskType *, RBX::DataModelJob::TaskType *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v218 )
                  v218(&taskType[2], &taskType[2], 2);
              }
              *(_QWORD *)taskType = 0;
            }
            if ( v339 )
            {
              if ( (v339 & 1) == 0 )
              {
                v219 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v339 & 0xFFFFFFFFFFFFFFFELL);
                if ( v219 )
                  v219(&v340, &v340, 2);
              }
              v339 = 0;
            }
            if ( v336 )
            {
              if ( ((unsigned __int8)v336 & 1) == 0 )
              {
                v220 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v336
                                                                            & 0xFFFFFFFFFFFFFFFELL);
                if ( v220 )
                  v220(&v337, &v337, 2);
              }
              v336 = 0;
            }
            v221 = v335;
            if ( v335 )
            {
              if ( !_InterlockedSub(v335 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v221 + 16LL))(v221);
                if ( !_InterlockedSub(v221 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v221 + 24LL))(v221);
              }
            }
            if ( (v331[0] & 1) != 0 )
              operator delete(v332);
            v222 = (volatile signed __int32 *)v330;
            if ( v330 )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)v330 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v222 + 16LL))(v222);
                if ( !_InterlockedSub(v222 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v222 + 24LL))(v222);
              }
            }
            v78 = taska;
            if ( v195 )
            {
              if ( !_InterlockedSub(v195 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 16LL))(v195);
                if ( !_InterlockedSub(v195 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 24LL))(v195);
              }
            }
LABEL_824:
            v72 = task_8;
            if ( v278 )
            {
              if ( (v278 & 1) == 0 )
              {
                v223 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v278 & 0xFFFFFFFFFFFFFFFELL);
                if ( v223 )
                  v223(&v279, &v279, 2);
              }
              v278 = 0;
            }
            if ( v281 )
            {
              if ( ((unsigned __int8)v281 & 1) == 0 )
              {
                v224 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v281
                                                                            & 0xFFFFFFFFFFFFFFFELL);
                if ( v224 )
                  v224(&v282, &v282, 2);
              }
              v281 = 0;
            }
            if ( (v406[0] & 1) != 0 )
              operator delete(v407);
            if ( !v78 )
              goto LABEL_840;
            if ( _InterlockedSub(v78 + 2, 1u) )
              goto LABEL_840;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
            if ( _InterlockedSub(v78 + 3, 1u) )
              goto LABEL_840;
LABEL_839:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
            goto LABEL_840;
          }
          v64 = *((_DWORD *)v63 + 177) == 1;
LABEL_132:
          LOBYTE(v29) = v64;
          goto LABEL_133;
        }
      }
      else
      {
        v65 = *((_QWORD *)*v59 + 132);
        v66 = (volatile signed __int32 *)*((_QWORD *)*v59 + 133);
        if ( v66 )
        {
          _InterlockedAdd(v66 + 2, 1u);
          if ( !_InterlockedSub(v66 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
            if ( !_InterlockedSub(v66 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
          }
          v62 = *(RBX::Instance **)v250;
          if ( v65 )
          {
            if ( !stru_2A66780.value )
              goto LABEL_115;
            goto LABEL_114;
          }
        }
        else
        {
          v62 = *(RBX::Instance **)v250;
          if ( v65 )
            goto LABEL_115;
        }
      }
      v64 = GameAvatarType == RBX::GameAvatarType::R15;
      goto LABEL_132;
    }
    v33 = (char *)v27 + 464;
    std::string::basic_string(&v423, (char *)v27 + 464);
    if ( ((__int64)v423.m_Search.m_Begin & 1) != 0 )
      v34 = *(const char **)&v423.m_Comp.gap0;
    else
      v34 = (char *)&v423.m_Search.m_Begin + 1;
    RBX::Url::fromString((RBX::Url *)v261, v34);
    if ( ((__int64)v423.m_Search.m_Begin & 1) != 0 )
      operator delete(*(void **)&v423.m_Comp.gap0);
    RBX::Url::parseQueryParams((RBX::Url *)v261);
    LOBYTE(taskType[0]) = 0;
    RBX::getCharacterAppearanceParamValue(&dest, v315, "placeId", taskType);
    v35 = taskType[0];
    if ( !LOBYTE(taskType[0]) )
      std::string::assign(&dest, "0");
    v362[0] = 0;
    RBX::getCharacterAppearanceParamValue(&si128, v315, "userId", v362);
    v36 = v362[0];
    if ( v362[0] )
    {
LABEL_82:
      std::string::basic_string(&v423, v33);
      std::string::basic_string(&v284, &v423);
      RBX::ContentId::CorrectBackslash((std::string *)&v284);
      if ( ((__int64)v423.m_Search.m_Begin & 1) != 0 )
        operator delete(*(void **)&v423.m_Comp.gap0);
      if ( ((v35 | v36) != 0) | (unsigned __int8)v29 ^ 1
        || (BaseURL = GetBaseURL(),
            !RBX::ContentId::reconstructUrl((RBX::ContentId *)&v284, BaseURL, RBX::checkValidThumbnailPath)) )
      {
        ApiUsersUrlConstruction::constructFetchAvatarUrl((RBX::Url *)v357);
        goto LABEL_90;
      }
      std::string::basic_string(starterCharacterCopy, &v284);
      v51 = starterCharacterCopy[0];
      v50 = *(const char **)&starterCharacterCopy[16];
      LOBYTE(v51) = starterCharacterCopy[0] & 1;
      if ( (starterCharacterCopy[0] & 1) != 0 )
      {
        v52 = *(_QWORD *)&starterCharacterCopy[8];
        v53 = *(_QWORD *)&starterCharacterCopy[16];
        if ( !*(_QWORD *)&starterCharacterCopy[8] )
        {
LABEL_88:
          v54 = (_BYTE *)v53;
          goto LABEL_278;
        }
      }
      else
      {
        v52 = (unsigned __int64)starterCharacterCopy[0] >> 1;
        v53 = (__int64)&starterCharacterCopy[1];
        if ( !v52 )
          goto LABEL_88;
      }
      v54 = (_BYTE *)(v53 + v52);
      v105 = -v53;
      while ( 2 )
      {
        v106 = 0;
        while ( 1 )
        {
          if ( v106 == 10 )
          {
            v54 = (_BYTE *)(10 - v105);
            goto LABEL_278;
          }
          if ( *(_BYTE *)(v53 + v106) != aAvatarhash[v106] )
            break;
          if ( v52 == ++v106 )
          {
            if ( v106 == 10 )
              goto LABEL_278;
            break;
          }
        }
        ++v53;
        --v105;
        --v52;
        if ( (_BYTE *)v53 != v54 )
          continue;
        break;
      }
      v53 = (__int64)v54;
LABEL_278:
      v423.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                             (__m128i)(unsigned __int64)"AvatarHash",
                                                             (__m128i)(unsigned __int64)"");
      if ( (_BYTE *)v53 != v54 )
      {
        *(__m128i *)FormatResult = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)"BodyColorsHash",
                                     (__m128i)(unsigned __int64)"");
        *(_QWORD *)&Finder.m_Comp.gap0 = *(_QWORD *)&v423.m_Comp.gap0;
        Finder.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v423);
        boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
          (std::string *)starterCharacterCopy,
          (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__(
                                                                                           "",
                                                                                           "BodyColorsHash"),
          (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v54, v53),
          v51,
          Finder,
          *(boost::iterator_range<const char *> *)FormatResult);
        v50 = *(const char **)&starterCharacterCopy[16];
        LOBYTE(v51) = starterCharacterCopy[0] & 1;
      }
      if ( !(_BYTE)v51 )
        v50 = &starterCharacterCopy[1];
      RBX::Url::fromString((RBX::Url *)&v423, v50);
      ThumbnailUrlConstruction::constructFetchAvatarThumbnailFullPath((RBX::Url *)v357);
      if ( (v431 & 1) != 0 )
      {
        operator delete(v433[0]);
        if ( (v428 & 1) == 0 )
        {
LABEL_284:
          if ( ((unsigned __int8)v426 & 1) == 0 )
            goto LABEL_285;
          goto LABEL_291;
        }
      }
      else if ( (v428 & 1) == 0 )
      {
        goto LABEL_284;
      }
      operator delete(v430);
      if ( ((unsigned __int8)v426 & 1) == 0 )
      {
LABEL_285:
        if ( ((unsigned __int8)v424 & 1) == 0 )
          goto LABEL_286;
        goto LABEL_292;
      }
LABEL_291:
      operator delete(v427);
      if ( ((unsigned __int8)v424 & 1) == 0 )
      {
LABEL_286:
        if ( ((__int64)v423.m_Search.m_Begin & 1) == 0 )
          goto LABEL_287;
        goto LABEL_293;
      }
LABEL_292:
      operator delete(v425);
      if ( ((__int64)v423.m_Search.m_Begin & 1) == 0 )
      {
LABEL_287:
        if ( (starterCharacterCopy[0] & 1) != 0 )
        {
LABEL_294:
          operator delete(*(void **)&starterCharacterCopy[16]);
          if ( (v284.m_value & 1) != 0 )
          {
LABEL_295:
            operator delete(*(void **)&v284.m_czero);
            if ( (si128.m128i_i8[0] & 1) != 0 )
            {
LABEL_296:
              operator delete(v330);
              if ( (dest & 1) == 0 )
              {
LABEL_94:
                v55 = (void **)v315[0];
                if ( v315[0] )
                {
                  v56 = (void **)v315[1];
                  if ( v315[1] == v315[0] )
                  {
                    v58 = v315[0];
                  }
                  else
                  {
                    do
                    {
                      if ( (*(_BYTE *)(v56 - 3) & 1) != 0 )
                        operator delete(*(v56 - 1));
                      v57 = v56 - 6;
                      if ( (*(_BYTE *)(v56 - 6) & 1) != 0 )
                        operator delete(*(v56 - 4));
                      v56 -= 6;
                    }
                    while ( v55 != v57 );
                    v58 = v315[0];
                  }
                  v315[1] = v55;
                  operator delete(v58);
                }
                if ( (v269 & 1) != 0 )
                {
                  operator delete(v271[0]);
                  if ( (v266 & 1) == 0 )
                  {
LABEL_106:
                    if ( (v264 & 1) == 0 )
                      goto LABEL_107;
                    goto LABEL_127;
                  }
                }
                else if ( (v266 & 1) == 0 )
                {
                  goto LABEL_106;
                }
                operator delete(v268);
                if ( (v264 & 1) == 0 )
                {
LABEL_107:
                  if ( ((unsigned __int8)v262 & 1) == 0 )
                    goto LABEL_108;
                  goto LABEL_128;
                }
LABEL_127:
                operator delete(v265);
                if ( ((unsigned __int8)v262 & 1) == 0 )
                {
LABEL_108:
                  if ( (v261[0] & 1) == 0 )
                    goto LABEL_110;
                  goto LABEL_109;
                }
LABEL_128:
                operator delete(v263);
                if ( (v261[0] & 1) == 0 )
                  goto LABEL_110;
LABEL_109:
                operator delete(*(void **)&v261[16]);
                goto LABEL_110;
              }
LABEL_93:
              operator delete(v300);
              goto LABEL_94;
            }
LABEL_92:
            if ( (dest & 1) == 0 )
              goto LABEL_94;
            goto LABEL_93;
          }
LABEL_91:
          if ( (si128.m128i_i8[0] & 1) != 0 )
            goto LABEL_296;
          goto LABEL_92;
        }
LABEL_90:
        if ( (v284.m_value & 1) != 0 )
          goto LABEL_295;
        goto LABEL_91;
      }
LABEL_293:
      operator delete(*(void **)&v423.m_Comp.gap0);
      if ( (starterCharacterCopy[0] & 1) != 0 )
        goto LABEL_294;
      goto LABEL_90;
    }
    v274 = (char *)v27 + 464;
    UserID = RBX::Player::getUserID(v27);
    memset(starterCharacterCopy, 0, sizeof(starterCharacterCopy));
    v425 = (char *)&v423.m_Search.m_Begin + 1;
    v426 = &v425;
    v38 = -UserID;
    if ( -UserID < 1 )
      v38 = UserID;
    v284.m_value = v38;
    v284.m_finish = (char *)&v425;
    v284.m_czero = 48;
    v284.m_zero = 48;
    v39 = boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned long,char>::convert(&v284);
    v40 = (void **)v39;
    if ( UserID < 0 )
    {
      *(v39 - 1) = 45;
      v40 = (void **)(v39 - 1);
    }
    v425 = v40;
    v426 = &v425;
    v41 = (char *)&v425 - (char *)v40;
    if ( (starterCharacterCopy[0] & 1) != 0 )
    {
      v43 = starterCharacterCopy[0];
      v42 = (*(_QWORD *)starterCharacterCopy & 0xFFFFFFFFFFFFFFFELL) - 1;
    }
    else
    {
      v42 = 22;
      v43 = starterCharacterCopy[0];
    }
    if ( v41 > v42 )
    {
      if ( (starterCharacterCopy[0] & 1) != 0 )
        v44 = *(_QWORD *)&starterCharacterCopy[8];
      else
        v44 = (unsigned __int64)starterCharacterCopy[0] >> 1;
      std::string::__grow_by(starterCharacterCopy, v42, v41 - v42, v44, 0, v44, 0);
      v43 = starterCharacterCopy[0];
    }
    if ( (v43 & 1) != 0 )
    {
      v45 = *(void ***)&starterCharacterCopy[16];
      if ( v40 != &v425 )
      {
LABEL_67:
        if ( v41 < 0x20 || v45 < &v425 && v40 < (void **)((char *)v45 + v41) )
        {
          v46 = v274;
          v47 = v45;
          goto LABEL_71;
        }
        v107 = v41 & 0xFFFFFFFFFFFFFFE0LL;
        v108 = ((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v41 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v46 = v274;
          v227 = v108 - ((((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v109 = 0;
          do
          {
            v228 = *(_OWORD *)&v40[v109 + 2];
            *(_OWORD *)&v45[v109] = *(_OWORD *)&v40[v109];
            *(_OWORD *)&v45[v109 + 2] = v228;
            v229 = *(_OWORD *)&v40[v109 + 6];
            *(_OWORD *)&v45[v109 + 4] = *(_OWORD *)&v40[v109 + 4];
            *(_OWORD *)&v45[v109 + 6] = v229;
            v230 = *(_OWORD *)&v40[v109 + 10];
            *(_OWORD *)&v45[v109 + 8] = *(_OWORD *)&v40[v109 + 8];
            *(_OWORD *)&v45[v109 + 10] = v230;
            v231 = _mm_loadu_si128((const __m128i *)&v40[v109 + 14]);
            *(__m128i *)&v45[v109 + 12] = _mm_loadu_si128((const __m128i *)&v40[v109 + 12]);
            *(__m128i *)&v45[v109 + 14] = v231;
            v109 += 16;
            v227 += 4;
          }
          while ( v227 );
          if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_856;
        }
        else
        {
          v46 = v274;
          v109 = 0;
          if ( (((unsigned __int8)(((v41 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_856:
            if ( v41 == v107 )
            {
LABEL_73:
              v45 = (void **)((char *)v45 + v41);
              v33 = v46;
              goto LABEL_76;
            }
            v47 = (void **)((char *)v45 + v107);
            v40 = (void **)((char *)v40 + v107);
LABEL_71:
            v48 = 0;
            do
            {
              *((_BYTE *)&v48->m_Search.m_Begin + (_QWORD)v47) = *((_BYTE *)&v48->m_Search.m_Begin + (_QWORD)v40);
              v48 = (boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> *)((char *)v48 + 1);
            }
            while ( (boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> *)((char *)&v423 - (char *)v40 + 40) != v48 );
            goto LABEL_73;
          }
        }
        v232 = v109 * 8 + 16;
        v233 = -v108;
        do
        {
          v234 = _mm_loadu_si128((const __m128i *)((char *)v40 + v232));
          *(__m128i *)((char *)v45 + v232 - 16) = _mm_loadu_si128((const __m128i *)((char *)v40 + v232 - 16));
          *(__m128i *)((char *)v45 + v232) = v234;
          v232 += 32;
          ++v233;
        }
        while ( v233 );
        goto LABEL_856;
      }
    }
    else
    {
      v45 = (void **)&starterCharacterCopy[1];
      if ( v40 != &v425 )
        goto LABEL_67;
    }
    v33 = v274;
LABEL_76:
    *(_BYTE *)v45 = 0;
    if ( (starterCharacterCopy[0] & 1) != 0 )
    {
      *(_QWORD *)&starterCharacterCopy[8] = v41;
      if ( (si128.m128i_i8[0] & 1) != 0 )
        goto LABEL_78;
    }
    else
    {
      starterCharacterCopy[0] = 2 * v41;
      if ( (si128.m128i_i8[0] & 1) != 0 )
      {
LABEL_78:
        *(_BYTE *)v330 = 0;
        si128.m128i_i64[1] = 0;
LABEL_81:
        std::string::reserve(&si128, 0);
        v330 = *(void **)&starterCharacterCopy[16];
        si128 = _mm_load_si128((const __m128i *)starterCharacterCopy);
        goto LABEL_82;
      }
    }
    si128.m128i_i16[0] = 0;
    goto LABEL_81;
  }
  return __readfsqword(0x28u);
}


// Address: 0x1991a40 | Name: _ZN3RBXL10spawnEarlyEN5boost10shared_ptrINS_13ModelInstanceEEENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPNS_6PlayerEbbbNS0_8functionIFvvEEENSD_IFvSA_EEE
__int64 __fastcall RBX::spawnEarly(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        bool a5,
        bool a6,
        unsigned __int8 a7,
        __int64 *a8,
        __int64 *a9)
{
  volatile signed __int32 *v14; // rbp
  boost::shared_ptr<RBX::ModelInstance> CharacterModel; // rax
  __int128 v16; // xmm0
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rbp
  __int64 v21; // rcx
  boost::shared_ptr<RBX::ModelInstance> v22; // rax
  volatile signed __int32 *v23; // rbp
  volatile signed __int32 *v24; // rbp
  volatile signed __int32 *v25; // rbp
  volatile signed __int32 *v26; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  __int64 v31; // rdi
  __int64 v33; // [rsp+8h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+10h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+20h] [rbp-D8h]
  __int64 v36; // [rsp+28h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-B8h]
  _BYTE v39[16]; // [rsp+48h] [rbp-B0h] BYREF
  void *ptr; // [rsp+58h] [rbp-A0h]
  __int64 v41; // [rsp+60h] [rbp-98h] BYREF
  __int64 v42; // [rsp+68h] [rbp-90h]
  __int64 v43; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v44; // [rsp+78h] [rbp-80h]
  __int64 v45; // [rsp+80h] [rbp-78h] BYREF
  volatile signed __int32 *v46; // [rsp+88h] [rbp-70h]
  __int128 v47; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v48[2]; // [rsp+A8h] [rbp-50h] BYREF
  _QWORD starterCharacterCopy[8]; // [rsp+B8h] [rbp-40h] BYREF

  *(_OWORD *)a1 = 0;
  if ( stru_2A66780.value )
  {
    starterCharacterCopy[0] = *a2;
    v14 = (volatile signed __int32 *)a2[1];
    starterCharacterCopy[1] = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    CharacterModel = RBX::loadCharacterModel(
                       (RBX::Player *)&v47,
                       (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(starterCharacterCopy, a4),
                       a5,
                       a6);
    v16 = v47;
    v47 = 0;
    *(_OWORD *)a1 = v16;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          a4,
          CharacterModel.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v17 = a3;
    RBX::Player::setCharacter((RBX::Player *)a4, *(RBX::ModelInstance **)a1);
  }
  else
  {
    v18 = *a2;
    v19 = a2[1];
    if ( v19 )
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
    *(_QWORD *)a1 = v18;
    *(_QWORD *)(a1 + 8) = v19;
    v20 = *(volatile signed __int32 **)(a4 + 1064);
    v43 = *(_QWORD *)(a4 + 1056);
    v44 = v20;
    if ( v20 )
      _InterlockedAdd(v20 + 2, 1u);
    v22 = RBX::loadCharacterModel(
            (RBX::Player *)&v45,
            (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(&v43, a4),
            a5,
            a6);
    v21 = v45;
    v22.px = (boost::shared_ptr<RBX::ModelInstance>::element_type *)v46;
    if ( v46 )
      _InterlockedAdd(v46 + 2, 1u);
    *(_QWORD *)(a4 + 1056) = v21;
    v23 = *(volatile signed __int32 **)(a4 + 1064);
    *(_QWORD *)(a4 + 1064) = v22.px;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          a4,
          v22.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = v46;
    if ( v46 )
    {
      if ( !_InterlockedSub(v46 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          a4,
          v22.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    v25 = v44;
    if ( v44 )
    {
      if ( !_InterlockedSub(v44 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
          v25,
          a4,
          v22.pn.pi_);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    v17 = a3;
    RBX::Player::setCharacter((RBX::Player *)a4, *(RBX::ModelInstance **)(a4 + 1056));
  }
  RBX::weak_from<RBX::Player>(&v41, (RBX::Player *)a4);
  v48[0] = *(_QWORD *)a1;
  v26 = *(volatile signed __int32 **)(a1 + 8);
  v48[1] = v26;
  if ( v26 )
    _InterlockedAdd(v26 + 2, 1u);
  std::string::basic_string(v39, v17);
  v36 = 0;
  v27 = *a8;
  if ( *a8 )
  {
    v36 = *a8;
    if ( (v27 & 1) != 0 )
    {
      v38 = a8[3];
      v37 = *(_OWORD *)(a8 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v37, 0);
    }
  }
  v33 = 0;
  v28 = *a9;
  if ( *a9 )
  {
    v33 = *a9;
    if ( (v28 & 1) != 0 )
    {
      v35 = a9[3];
      v34 = *(_OWORD *)(a9 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v34, 0);
    }
  }
  RBX::finishCharacterLoading(&v41, v48, v39, a5, a6, a7, &v36, &v33);
  if ( v33 )
  {
    if ( (v33 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v34, &v34, 2);
    }
    v33 = 0;
  }
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( (v39[0] & 1) != 0 )
    operator delete(ptr);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v31 = v42;
  if ( v42 && !_InterlockedSub((volatile signed __int32 *)(v42 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
  return a1;
}


// Address: 0x1992000 | Name: _ZN3RBXL32getCharacterAppearanceParamValueERKNSt3__16vectorINS0_4pairINS0_12basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_EENS6_IS9_EEEEPKcRb
__int64 __fastcall RBX::getCharacterAppearanceParamValue(
        __int64 a1,
        const RBX::Url::QueryParams *a2,
        const char *a3,
        _BYTE *a4)
{
  const std::string *Value; // rax
  char v7; // cl
  unsigned __int64 v8; // rax
  char *v9; // rdx
  __int64 v10; // rsi
  char v11; // cl
  __int128 v13; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  Value = RBX::Url::ifindFirstValue(a2, a3);
  std::string::basic_string(&v13, Value);
  v7 = v13;
  if ( (v13 & 1) != 0 )
  {
    v8 = *((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
      goto LABEL_3;
LABEL_6:
    *a4 = 0;
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    if ( (v7 & 1) == 0 )
      return a1;
    goto LABEL_16;
  }
  v8 = (unsigned __int64)(unsigned __int8)v13 >> 1;
  if ( !v8 )
    goto LABEL_6;
LABEL_3:
  if ( (v13 & 1) != 0 )
    v9 = (char *)ptr;
  else
    v9 = (char *)&v13 + 1;
  v10 = 0;
  while ( 1 )
  {
    v11 = v9[v10];
    if ( (unsigned __int8)v11 > 0x3Fu || ((1LL << v11) & 0x3FF000000000000LL) == 0 )
      break;
    if ( v8 == ++v10 )
      goto LABEL_17;
  }
  if ( v10 == -1 )
  {
LABEL_17:
    *a4 = 1;
    *(_QWORD *)(a1 + 16) = ptr;
    *(_OWORD *)a1 = v13;
    v13 = 0;
    ptr = 0;
    return a1;
  }
  RBX::StandardOut::printf(MESSAGE_WARNING, "%s in CharacterAppearance URL must be a valid number.", a3);
  *a4 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (v13 & 1) == 0 )
    return a1;
LABEL_16:
  operator delete(ptr);
  return a1;
}


// Address: 0x1992150 | Name: _ZN3RBXL23checkValidThumbnailPathERKNS_3UrlE
bool __fastcall RBX::checkValidThumbnailPath(const RBX::Url *path)
{
  return RBX::Url::pathEqualsCaseInsensitive(path, "asset/avataraccoutrements.ashx");
}


// Address: 0x1992160 | Name: _ZN3RBXL18loadCharacterModelEPNS_6PlayerEN5boost10shared_ptrINS_13ModelInstanceEEEbb
RBX::Player *__fastcall RBX::loadCharacterModel(
        RBX::Player *player,
        boost::shared_ptr<RBX::ModelInstance> starterCharacterCopy,
        bool useR15,
        int inGame)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Profiler::Token v5; // r12
  uint64_t v6; // rax
  uint64_t v7; // rbp
  int (**v8)(void); // rdx
  volatile signed __int32 *v9; // r15
  RBX::Instance *v10; // r13
  boost::detail::sp_counted_base *v11; // r14
  RBX::Instance *v12; // r15
  RBX::Humanoid *v13; // rax
  bool v14; // r8
  RBX::Instance *parent; // rcx
  RBX::Instance *v16; // rbx
  const RBX::ServiceProvider *px; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v19; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v21; // rsi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::StarterPlayerService *v24; // rax
  RBX::Instance ***v25; // rax
  RBX::Instance **v26; // r15
  RBX::Instance **v27; // r12
  RBX::Instance *v28; // rbx
  const RBX::Reflection::ClassDescriptor *v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax
  char v31; // bp
  boost::detail::sp_counted_base *v32; // rbx
  RBX::Humanoid *v33; // rax
  RBX::Humanoid *v34; // rbx
  RBX::Player *v35; // rbx
  __int64 v37; // rbx
  RBX::Reflection::ClassDescriptor *v38; // rax
  volatile signed __int32 *assetId; // r14
  volatile signed __int32 *v40; // rbx
  RBX::DataModel *v41; // rax
  RBX::StarterPlayerService *v42; // r15
  volatile signed __int32 *v43; // rbp
  RBX::Security::Impersonator *v44; // rsi
  boost::shared_ptr<RBX::Instance> v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rbp
  RBX::Reflection::ClassDescriptor *v48; // rax
  volatile signed __int32 *v49; // rbx
  RBX::Profiler::Token token; // [rsp+8h] [rbp-C0h]
  RBX::Instance *context; // [rsp+18h] [rbp-B0h]
  RBX::Security::Impersonator v53; // [rsp+20h] [rbp-A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-98h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-88h]
  RBX::Player *v56; // [rsp+48h] [rbp-80h]
  int v57; // [rsp+54h] [rbp-74h]
  int (**v58)(void); // [rsp+58h] [rbp-70h]
  __int64 v59; // [rsp+60h] [rbp-68h]
  volatile signed __int32 *v60; // [rsp+68h] [rbp-60h]
  boost::shared_ptr<RBX::ModelInstance> character; // [rsp+70h] [rbp-58h] BYREF
  RBX::Humanoid *v62; // [rsp+80h] [rbp-48h]
  RBX::Security::Identity identity; // [rsp+88h] [rbp-40h] BYREF

  v57 = inGame;
  pi = starterCharacterCopy.pn.pi_;
  context = (RBX::Instance *)starterCharacterCopy.px;
  if ( !(_BYTE)byte_2A667D0 && __cxa_guard_acquire(&byte_2A667D0) )
  {
    qword_2A667C8 = RBX::Profiler::getToken("Player", "loadCharacterModel", -1);
    __cxa_guard_release(&byte_2A667D0);
  }
  v5 = qword_2A667C8;
  v6 = RBX::Profiler::enterRegion(qword_2A667C8);
  v7 = v6;
  v8 = pi->_vptr$sp_counted_base;
  v9 = *(volatile signed __int32 **)&pi->use_count_;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  v56 = player;
  v58 = v8;
  if ( !v8 )
  {
    px = (const RBX::ServiceProvider *)starterCharacterCopy.px;
    if ( !starterCharacterCopy.px )
      goto LABEL_14;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)starterCharacterCopy.px + 11);
          i;
          i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    {
      px = i;
    }
    v19 = *((_QWORD *)px + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v21 = RBX::ServiceProvider::create<RBX::ContentProvider>(px);
    else
LABEL_14:
      v21 = 0;
    RBX::PlayerCharacterLoader::loadCharacterRig((__int64)&v53, v21, useR15);
    v10 = *(RBX::Instance **)&v53.previous.type;
    if ( !*(_QWORD *)&v53.previous.type )
    {
      v35 = v56;
      *(_OWORD *)v56 = 0;
      assetId = (volatile signed __int32 *)v53.previous.assetId;
      if ( v53.previous.assetId )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v53.previous.assetId + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 16LL))(assetId);
          if ( !_InterlockedSub(assetId + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)assetId + 24LL))(assetId);
        }
      }
      goto LABEL_77;
    }
    v37 = *(_QWORD *)(*(_QWORD *)&v53.previous.type + 24LL);
    enterTimestamp = v7;
    v38 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v37 + 726) - (unsigned int)*((unsigned __int16 *)v38 + 363) <= *((unsigned __int16 *)v38
                                                                                              + 364) )
    {
      v11 = (boost::detail::sp_counted_base *)v53.previous.assetId;
      if ( v53.previous.assetId )
        _InterlockedAdd((volatile signed __int32 *)(v53.previous.assetId + 8), 1u);
      if ( !v9 )
        goto LABEL_60;
    }
    else
    {
      v11 = 0;
      v10 = 0;
      if ( !v9 )
      {
LABEL_60:
        if ( v10 )
        {
          v40 = (volatile signed __int32 *)v53.previous.assetId;
          if ( v53.previous.assetId )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v53.previous.assetId + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
              if ( !_InterlockedSub(v40 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
            }
          }
          goto LABEL_6;
        }
        RBX::StandardOut::printf(
          MESSAGE_ERROR,
          "PlayerCharacterLoader:LoadCharacter - rbxm model file does not contain the expected type");
        v35 = v56;
        *(_OWORD *)v56 = 0;
        v43 = (volatile signed __int32 *)v53.previous.assetId;
        if ( v53.previous.assetId )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v53.previous.assetId + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
            if ( !_InterlockedSub(v43 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
          }
        }
        v9 = (volatile signed __int32 *)v11;
        v7 = enterTimestamp;
LABEL_77:
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        goto LABEL_43;
      }
    }
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    goto LABEL_60;
  }
  enterTimestamp = v6;
  v10 = (RBX::Instance *)v8;
  v11 = (boost::detail::sp_counted_base *)v9;
LABEL_6:
  v12 = context;
  v13 = RBX::Humanoid::modelIsCharacter(v10);
  if ( !context )
    goto LABEL_24;
  parent = context->parent;
  v62 = v13;
  if ( parent )
  {
    do
    {
      v16 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v16 = context;
  }
  descriptor = v16->descriptor;
  v23 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23 + 364)
    && (v24 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((const RBX::ServiceProvider *)v16)) != 0
    && (v25 = (RBX::Instance ***)*((_QWORD *)v24 + 9)) != 0 )
  {
    token = v5;
    v26 = *v25;
    v27 = v25[1];
    if ( *v25 == v27 )
    {
LABEL_23:
      v31 = 0;
      v5 = token;
      v12 = context;
    }
    else
    {
      while ( 1 )
      {
        v28 = *v26;
        if ( *v26 )
        {
          v29 = v28->descriptor;
          v30 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v29 + 363) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30 + 364) )
            break;
        }
        v26 += 2;
        if ( v27 == v26 )
          goto LABEL_23;
      }
      v44 = (RBX::Security::Impersonator *)v28;
      v45 = RBX::Instance::clone(v28, RBX::CreatorRole::EngineCreator);
      v46 = v59;
      v5 = token;
      v12 = context;
      if ( v59 )
      {
        if ( v62
          && ((*(void (__fastcall **)(RBX::Humanoid *, RBX::Security::Impersonator *, boost::detail::sp_counted_base *))(*(_QWORD *)v62 + 88LL))(
                v62,
                v44,
                v45.pn.pi_),
              (v46 = v59) == 0) )
        {
          v46 = 0;
        }
        else
        {
          v47 = *(_QWORD *)(v46 + 24);
          v48 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)v48 + 363) > *((unsigned __int16 *)v48 + 364) )
            v46 = 0;
        }
        RBX::Instance::setParentInternal((RBX::Instance *)v46, v10, 0);
        v53.previous.assetId = 0;
        ptr = 0;
        LOBYTE(v53.previous.type) = 16;
        *(_QWORD *)((char *)&v53.previous.type + 1) = 0x64696F6E616D7548LL;
        v44 = &v53;
        (*(void (__fastcall **)(__int64, RBX::Security::Impersonator *))(*(_QWORD *)v59 + 112LL))(v59, &v53);
        if ( (v53.previous.type & 1) != 0 )
          operator delete(ptr);
        v31 = 1;
        if ( stru_2A63180.value )
          useR15 = *(_DWORD *)(v46 + 708) == 1;
      }
      else
      {
        v31 = 0;
      }
      v49 = v60;
      if ( v60 )
      {
        if ( !_InterlockedSub(v60 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Security::Impersonator *, boost::detail::sp_counted_base *))(*(_QWORD *)v49 + 16LL))(
            v49,
            v44,
            v45.pn.pi_);
          if ( !_InterlockedSub(v49 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        }
      }
    }
  }
  else
  {
LABEL_24:
    v31 = 0;
  }
  character.px = v10;
  character.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  RBX::Player::loadCharacterScripts(
    (RBX::Player *)v12,
    (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(useR15, &character),
    (unsigned __int8)v57,
    v14);
  v32 = character.pn.pi_;
  if ( character.pn.pi_ )
  {
    if ( !_InterlockedSub(&character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::Replicator_, 0);
  RBX::Security::Impersonator::Impersonator(&v53, identity);
  (*((void (__fastcall **)(RBX::Instance *, const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *))v10->_vptr$EventSource
   + 14))(
    v10,
    v12->name.h.h);
  RBX::Security::Impersonator::~Impersonator(&v53);
  LOBYTE(v53.previous.type) = 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::Instance *, RBX::Security::Impersonator *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    stru_2AAC630.getset.__ptr_.__value_,
    v10,
    &v53);
  if ( !v58 )
  {
    *(_QWORD *)&v53.previous.type = RBX::setAppearanceParentNull;
    RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>(
      v10,
      (void (*const *)(boost::shared_ptr<RBX::Instance>))&v53);
  }
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  v33 = RBX::Humanoid::modelIsCharacter(v10);
  v34 = v33;
  if ( v33 )
  {
    if ( v58 )
    {
      RBX::Humanoid::setupAnimator(v33);
    }
    else
    {
      if ( useR15 )
      {
        RBX::Humanoid::setRigType(v33, RBX::HumanoidRigType::R15);
      }
      else
      {
        RBX::Humanoid::setRigType(v33, RBX::HumanoidRigType::R6);
        RBX::Humanoid::buildJoints(v34);
      }
      RBX::Humanoid::setupAnimator(v34);
      v41 = RBX::DataModel::get(context);
      if ( v41 )
      {
        v42 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((RBX::DataModel *)((char *)v41 + 136));
        if ( v42 )
        {
          if ( !RBX::isStarterPlayerServiceOverridingAnimationScript((RBX::Player *)context) )
          {
            RBX::StarterPlayerService::cacheHumanoidDefaultAssets(v42, v34);
            RBX::StarterPlayerService::cacheHumanoidDefaultClothesAssets(v42);
          }
          if ( !v31 )
            RBX::StarterPlayerService::initializeHumanoid(v42, v34);
        }
      }
    }
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v35 = v56;
  *(_QWORD *)v56 = v10;
  *((_QWORD *)v35 + 1) = v11;
  v7 = enterTimestamp;
LABEL_43:
  RBX::Profiler::leaveRegion(v5, v7);
  return v35;
}


// Address: 0x1992a50 | Name: _ZN3RBXL23setAppearanceParentNullEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::setAppearanceParentNull(boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v1; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( instance.px->_vptr$EventSource )
  {
    v1 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v1 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Instance::setParentInternal((RBX::Instance *)instance.px->_vptr$EventSource, 0, 0);
  }
}


// Address: 0x1992aa0 | Name: _ZZN3RBXL38proceedToLoadHumanoidDescriptionAssetsERKN5boost10shared_ptrINS_13ModelInstanceEEEPNS_6PlayerENS1_INS_19HumanoidDescriptionEEENSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEPNS_9DataModelENS0_8functionIFvvEEENSJ_IFvSG_EEEbEN4$_10C2ERKSO_
__int64 __fastcall RBX::proceedToLoadHumanoidDescriptionAssets(boost::shared_ptr<RBX::ModelInstance> const&,RBX::Player *,boost::shared_ptr<RBX::HumanoidDescription>,std::string,RBX::DataModel *,boost::function<void ()(void)>,boost::function<void ()(std::string)>,bool)::$_10::$_10(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 24, a2 + 24);
  *(_BYTE *)(a1 + 48) = *(_BYTE *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v3 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 72) = 0;
  v4 = *(_QWORD *)(a2 + 72);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 72) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
      *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 80, a1 + 80, 0);
    }
  }
  *(_QWORD *)(a1 + 104) = 0;
  result = *(_QWORD *)(a2 + 104);
  if ( result )
  {
    *(_QWORD *)(a1 + 104) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 128);
      *(_QWORD *)(a1 + 128) = result;
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 112,
               a1 + 112,
               0);
    }
  }
  return result;
}


// Address: 0x1993290 | Name: _ZN3RBXL29loadCharacterAppearanceAssetsEN5boost8weak_ptrINS_6PlayerEEENS0_10shared_ptrINS_13ModelInstanceEEEbNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbNS4_INS_19HumanoidDescriptionEEENS4_IKNS0_9unordered13unordered_mapISD_NS_10Reflection7VariantENS0_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SJ_EEEEEEEENS0_8functionIFvvEEENSV_IFvSD_EEE
unsigned __int64 __fastcall RBX::loadCharacterAppearanceAssets(
        boost::weak_ptr<RBX::Player>::element_type **rdi0,
        __int64 rsi0,
        _BOOL4 edx0,
        __int64 a4,
        int a5,
        __int64 a6,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *characterAppearanceTable,
        __int64 a8,
        __int64 *a9)
{
  boost::detail::sp_counted_base *v9; // r13
  signed __int32 use_count; // eax
  signed __int32 v14; // ett
  boost::weak_ptr<RBX::Player>::element_type *v15; // r12
  RBX::Profiler::Token v16; // r15
  int v17; // edx
  _BOOL4 v18; // r14d
  __m128i *v19; // rsi
  boost::detail::sp_if_not_array<RBX::PlayerCharacterLoader::CharacterAppearanceAssetInfo>::type v20; // rax
  __int64 v21; // rbp
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rbp
  boost::detail::function::vtable_base *v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rbx
  __int64 **v28; // rax
  __int64 *v29; // rbx
  __int64 *v30; // r14
  __int64 v31; // r12
  __int64 v32; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v34; // rax
  volatile signed __int32 *v35; // r12
  __int64 **v36; // rax
  RBX::Instance **v37; // r15
  __int64 *v38; // rbx
  __int64 *v39; // r14
  __int64 v40; // rax
  __int64 v41; // rbp
  RBX::Reflection::ClassDescriptor *v42; // rax
  __int64 v43; // rsi
  __int64 v44; // rax
  void (__fastcall *v45)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v46)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v47; // rdi
  RBX::ModelInstance *v48; // rbp
  volatile signed __int32 *v49; // rbx
  RBX::Player *v50; // rbx
  const boost::shared_ptr<RBX::HumanoidDescription> *v51; // r12
  RBX::DataModel *v52; // rbp
  char v53; // r14
  RBX::StarterPlayerService *v54; // rax
  unsigned __int8 v55; // r15
  RBX::Instance *v56; // rsi
  boost::shared_ptr<RBX::Instance> v57; // rax
  __int64 v58; // rbx
  void (*v59)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >); // rax
  boost::shared_ptr<RBX::Pages>::element_type *px; // rcx
  __m128i v61; // xmm0
  volatile signed __int32 *v62; // rbx
  volatile signed __int32 *v63; // rbx
  __m128i v64; // xmm0
  volatile signed __int32 *v65; // rbx
  volatile signed __int32 *v66; // rbx
  volatile signed __int32 *pi; // rbx
  RBX::HumanoidDescription *v68; // rdi
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v69; // r13
  RBX::DataModel *v70; // r12
  boost::shared_ptr<RBX::Pages>::element_type *v71; // rbx
  char *v72; // rbp
  RBX::HumanoidDescription *v73; // rdi
  const boost::unordered::detail::false_type *v74; // rax
  __int64 v75; // rcx
  const boost::unordered::detail::false_type *v76; // rdx
  __int64 v77; // rsi
  boost::shared_ptr<RBX::Pages>::element_type **v78; // rdx
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v79; // r13
  RBX::DataModel *v80; // r12
  boost::shared_ptr<RBX::Pages>::element_type *v81; // rbx
  void **v82; // rbp
  RBX::HumanoidDescription *v83; // rdi
  boost::detail::sp_counted_base *v84; // rax
  volatile signed __int32 *v85; // rbx
  boost::weak_ptr<RBX::DataModel> v86; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v87; // rdi
  volatile signed __int32 *v88; // rbx
  boost::detail::sp_counted_base *v89; // rbx
  __int64 v90; // rbx
  RBX::HumanoidDescription *v91; // rbp
  boost::detail::sp_counted_base *v92; // r15
  __m128i v93; // xmm1
  double v94; // xmm0_8
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rax
  boost::shared_ptr<RBX::Pages>::element_type *v97; // rax
  RBX::HumanoidDescription *v98; // r14
  boost::shared_ptr<RBX::EmotesPages> v99; // rax
  void (*v100)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >); // r12
  boost::detail::sp_counted_base *v101; // rbp
  size_t v102; // rdi
  __m128i v103; // xmm1
  double v104; // xmm0_8
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // rax
  size_t v107; // rax
  __m128i v108; // xmm1
  double v109; // xmm0_8
  unsigned __int64 v110; // rdx
  unsigned __int64 v111; // rax
  boost::shared_ptr<RBX::Pages>::element_type *v112; // rax
  unsigned __int64 v113; // rax
  unsigned __int64 v114; // rax
  boost::detail::sp_counted_base *v115; // r14
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v116; // r12
  __int64 v117; // rbp
  boost::shared_ptr<RBX::Pages>::element_type *v118; // rbx
  char *v119; // rbp
  __m128i v120; // xmm1
  double v121; // xmm0_8
  unsigned __int64 v122; // rcx
  unsigned __int64 v123; // rax
  boost::shared_ptr<RBX::Pages>::element_type *v124; // rax
  unsigned __int64 v125; // rax
  unsigned __int64 v126; // rax
  __m128i v127; // xmm1
  double v128; // xmm0_8
  unsigned __int64 v129; // rcx
  unsigned __int64 v130; // rax
  size_t v131; // rax
  unsigned __int64 v132; // rax
  unsigned __int64 v133; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v136; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v137; // rbp
  _QWORD *p_next; // rcx
  _QWORD *v139; // rax
  __int64 v140; // r13
  bool v141; // zf
  unsigned __int64 v142; // rax
  unsigned __int64 v143; // rax
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v144; // r14
  boost::shared_ptr<RBX::Pages>::element_type *v145; // rbx
  char *v146; // rbp
  unsigned __int64 v147; // rax
  unsigned __int64 v148; // rax
  boost::shared_ptr<RBX::Pages> v149; // rdx
  boost::weak_ptr<RBX::Player> v150; // r8
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v151; // r12
  boost::detail::sp_counted_base *v152; // r14
  size_t v153; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v154; // rbp
  boost::detail::sp_counted_base *v155; // rdi
  boost::detail::sp_counted_base *v156; // rdi
  boost::detail::sp_counted_base *v157; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v158; // r12
  boost::detail::sp_counted_base *v159; // r14
  size_t v160; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v161; // rbp
  boost::detail::sp_counted_base *v162; // rdi
  boost::detail::sp_counted_base *v163; // rdi
  boost::detail::sp_counted_base *v164; // rbx
  void (__fastcall *v165)(boost::detail::weak_count *, boost::detail::weak_count *, __int64); // rax
  void (__fastcall *v166)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v167)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v168; // r14
  size_t v169; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v170; // rbp
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v172; // rbx
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v173; // r14
  boost::shared_ptr<RBX::Pages>::element_type *v174; // rbx
  char *v175; // rbp
  volatile signed __int32 *v176; // rbx
  __int64 v177; // rax
  _QWORD *v178; // r15
  __int64 v179; // rbp
  RBX::Reflection::ClassDescriptor *v180; // rax
  char v181; // r14
  __int64 v182; // rax
  bool v183; // r8
  boost::shared_ptr<RBX::Pages>::element_type *v184; // rcx
  RBX::Player *v185; // rbx
  _QWORD *v186; // r12
  volatile signed __int32 *v187; // rax
  __int64 *v188; // rdx
  boost::detail::function::vtable_base *v189; // rax
  __int64 *v190; // r14
  __int64 v191; // rax
  _QWORD *v192; // rcx
  __int64 v193; // r12
  unsigned __int64 v194; // r14
  int64_t v195; // rax
  volatile signed __int32 *v196; // rbx
  const RBX::ContentId *v197; // r15
  boost::detail::sp_counted_base *v198; // rdx
  int v199; // r9d
  boost::weak_ptr<RBX::Player> v200; // rdx
  const std::string *v201; // rax
  void (__fastcall *v202)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v203; // rbx
  volatile signed __int32 *v204; // rbx
  __int64 v205; // rdi
  boost::detail::sp_counted_base *v206; // rdi
  __m128i *v207; // rax
  __int64 v208; // rbx
  __int64 v209; // r13
  unsigned __int64 v210; // rbp
  const std::string *AssetTypeNone; // rax
  volatile signed __int32 *v212; // rbx
  __int64 v213; // r12
  unsigned __int64 v214; // r13
  __int64 v215; // rdi
  volatile signed __int32 *obj_ptr; // rcx
  volatile signed __int32 *v217; // rbx
  __int64 v218; // rbp
  volatile signed __int32 *v219; // r14
  volatile signed __int32 *v220; // rbx
  volatile signed __int32 *v221; // rbx
  void (__fastcall *v222)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v223; // rax
  __int64 *v224; // rcx
  void (*v225)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >); // rax
  volatile signed __int32 *v226; // r12
  int v227; // r15d
  boost::detail::function::vtable_base *v228; // rax
  __int64 v229; // rax
  void (__fastcall *v230)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v231)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v232; // rbx
  volatile signed __int32 *v233; // rbx
  __int64 v234; // rdi
  volatile signed __int32 *v235; // rbx
  volatile signed __int32 *v236; // rbx
  volatile signed __int32 *v237; // rdi
  __int64 v238; // rax
  char *v239; // rbp
  __int128 v240; // xmm1
  __int128 v241; // xmm1
  __m128i v242; // xmm0
  volatile signed __int32 *v243; // rax
  std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> *v244; // rbp
  __int64 v245; // rbx
  unsigned __int64 v246; // rbx
  _OWORD *v247; // rcx
  unsigned __int64 v248; // rax
  __int64 v249; // rdx
  _OWORD *v250; // rcx
  _OWORD *v251; // rcx
  __int64 v252; // rax
  __int64 v253; // rax
  void *p_newEmotes; // rsi
  __int64 v255; // rdx
  unsigned __int64 v256; // rcx
  __int64 v257; // r14
  unsigned __int64 v258; // r15
  RBX::Time v259; // xmm0_8
  int v260; // eax
  const RBX::ContentId *v261; // rbx
  __m128i v262; // xmm0
  __m128i v263; // xmm0
  __m128i v264; // xmm0
  __m128i si128; // xmm0
  __m128i v266; // xmm0
  __m128i *v267; // rbp
  boost::shared_ptr<RBX::Pages>::element_type *v268; // rax
  volatile signed __int32 *v269; // rax
  __m128i v270; // xmm0
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v271; // rdi
  volatile signed __int32 *v272; // rbp
  volatile signed __int32 *v273; // rbp
  volatile signed __int32 *v274; // rbp
  volatile signed __int32 *v275; // rbp
  volatile signed __int32 *v276; // rbp
  volatile signed __int32 *v277; // rbp
  volatile signed __int32 *v278; // rbp
  volatile signed __int32 *v279; // rbp
  volatile signed __int32 *v280; // rbp
  volatile signed __int32 *v281; // rbp
  const std::string *v282; // rax
  void (__fastcall *v283)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  volatile signed __int32 *v284; // rbx
  boost::detail::sp_counted_base *v285; // rbx
  volatile signed __int32 *v286; // rbx
  boost::detail::sp_counted_base *v287; // rbx
  RBX::Player *v288; // rdi
  volatile signed __int32 *v289; // rbx
  _QWORD *exception; // rax
  _BYTE a3[136]; // [rsp-10h] [rbp-788h] BYREF
  volatile signed __int32 *v293; // [rsp+78h] [rbp-700h]
  void (*v294)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >); // [rsp+80h] [rbp-6F8h]
  unsigned __int128 a1; // [rsp+88h] [rbp-6F0h] BYREF
  bool isR15[4]; // [rsp+9Ch] [rbp-6DCh]
  boost::weak_ptr<RBX::Player>::element_type **v297; // [rsp+A0h] [rbp-6D8h]
  boost::weak_ptr<RBX::Player> v298; // [rsp+A8h] [rbp-6D0h] BYREF
  __int64 v299; // [rsp+B8h] [rbp-6C0h]
  bool v300[4]; // [rsp+C4h] [rbp-6B4h]
  boost::shared_ptr<RBX::Pages> v301; // [rsp+C8h] [rbp-6B0h] BYREF
  __int64 v302; // [rsp+E8h] [rbp-690h]
  __m128i v303; // [rsp+F0h] [rbp-688h] BYREF
  __int64 v304; // [rsp+100h] [rbp-678h]
  uint64_t enterTimestamp; // [rsp+108h] [rbp-670h]
  __int64 v306; // [rsp+110h] [rbp-668h] BYREF
  __m128i v307; // [rsp+118h] [rbp-660h] BYREF
  __int64 v308; // [rsp+128h] [rbp-650h]
  boost::detail::function::vtable_base *v309; // [rsp+130h] [rbp-648h] BYREF
  __m128i v310; // [rsp+138h] [rbp-640h] BYREF
  __int64 v311; // [rsp+148h] [rbp-630h]
  __int64 v312; // [rsp+150h] [rbp-628h] BYREF
  __m128i v313; // [rsp+158h] [rbp-620h] BYREF
  __int64 v314; // [rsp+168h] [rbp-610h]
  boost::detail::function::vtable_base *v315; // [rsp+170h] [rbp-608h] BYREF
  __m128i v316; // [rsp+178h] [rbp-600h] BYREF
  __int64 v317; // [rsp+188h] [rbp-5F0h]
  boost::weak_ptr<RBX::Player> v318; // [rsp+190h] [rbp-5E8h] BYREF
  void (*v319)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >); // [rsp+1A0h] [rbp-5D8h] BYREF
  volatile signed __int32 *v320; // [rsp+1A8h] [rbp-5D0h]
  __int64 v321; // [rsp+1B0h] [rbp-5C8h] BYREF
  volatile signed __int32 *v322; // [rsp+1B8h] [rbp-5C0h]
  boost::weak_ptr<RBX::Player>::element_type *v323; // [rsp+1C0h] [rbp-5B8h] BYREF
  volatile signed __int32 *v324; // [rsp+1C8h] [rbp-5B0h]
  __int64 v325; // [rsp+1D0h] [rbp-5A8h] BYREF
  size_t v326; // [rsp+1D8h] [rbp-5A0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v327; // [rsp+1E0h] [rbp-598h] BYREF
  boost::weak_ptr<RBX::Player>::element_type *v328; // [rsp+1F0h] [rbp-588h] BYREF
  volatile signed __int32 *v329; // [rsp+1F8h] [rbp-580h]
  __int128 v330; // [rsp+200h] [rbp-578h] BYREF
  __int128 v331; // [rsp+210h] [rbp-568h]
  __int128 v332; // [rsp+220h] [rbp-558h]
  char v333; // [rsp+230h] [rbp-548h]
  __int128 v334; // [rsp+238h] [rbp-540h] BYREF
  void *v335; // [rsp+248h] [rbp-530h]
  char v336; // [rsp+250h] [rbp-528h]
  __int128 v337; // [rsp+258h] [rbp-520h]
  __int128 v338; // [rsp+268h] [rbp-510h]
  __m128i v339; // [rsp+278h] [rbp-500h] BYREF
  volatile signed __int32 *v340; // [rsp+288h] [rbp-4F0h]
  int v341; // [rsp+290h] [rbp-4E8h]
  boost::function0<void>_0 f; // [rsp+298h] [rbp-4E0h] BYREF
  boost::function1<void,std::string >_0 v343; // [rsp+2B8h] [rbp-4C0h] BYREF
  boost::arg<1> v344[8]; // [rsp+2E0h] [rbp-498h] BYREF
  volatile signed __int32 *v345; // [rsp+2E8h] [rbp-490h]
  __int64 v346; // [rsp+2F0h] [rbp-488h]
  volatile signed __int32 *v347; // [rsp+2F8h] [rbp-480h]
  __int64 v348; // [rsp+300h] [rbp-478h] BYREF
  volatile signed __int32 *v349; // [rsp+308h] [rbp-470h]
  __int64 v350; // [rsp+310h] [rbp-468h]
  volatile signed __int32 *v351; // [rsp+318h] [rbp-460h]
  _BYTE v352[16]; // [rsp+320h] [rbp-458h] BYREF
  void *v353; // [rsp+330h] [rbp-448h]
  _BYTE v354[16]; // [rsp+338h] [rbp-440h] BYREF
  void *ptr; // [rsp+348h] [rbp-430h]
  __int64 args; // [rsp+350h] [rbp-428h] BYREF
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 v357; // [rsp+358h] [rbp-420h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+378h] [rbp-400h] BYREF
  _QWORD v359[2]; // [rsp+388h] [rbp-3F0h] BYREF
  char v360; // [rsp+398h] [rbp-3E0h] BYREF
  __int128 v361; // [rsp+3A0h] [rbp-3D8h]
  __int64 v362; // [rsp+3B0h] [rbp-3C8h]
  _QWORD v363[2]; // [rsp+3B8h] [rbp-3C0h] BYREF
  _QWORD v364[2]; // [rsp+3C8h] [rbp-3B0h] BYREF
  char v365; // [rsp+3D8h] [rbp-3A0h] BYREF
  __int128 v366; // [rsp+3E0h] [rbp-398h]
  __int64 v367; // [rsp+3F0h] [rbp-388h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,RBX::PlayerCharacterLoader::AvatarData,RBX::PlayerCharacterLoader::AssetLoadingData,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Time,RBX::AssetService::AssetType,long,bool),boost::_bi::list9<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<RBX::PlayerCharacterLoader::AvatarData>,boost::_bi::value<RBX::PlayerCharacterLoader::AssetLoadingData>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::Time>,boost::_bi::value<RBX::AssetService::AssetType>,boost::_bi::value<long>,boost::_bi::value<bool> > > v368; // [rsp+3F8h] [rbp-380h] BYREF
  _BYTE v369[32]; // [rsp+470h] [rbp-308h] BYREF
  _BYTE *v370; // [rsp+490h] [rbp-2E8h]
  boost::weak_ptr<RBX::Player> v371; // [rsp+4A0h] [rbp-2D8h] BYREF
  unsigned __int128 v372; // [rsp+4B0h] [rbp-2C8h]
  __m128i v373; // [rsp+4C0h] [rbp-2B8h] BYREF
  __int128 v374; // [rsp+4D0h] [rbp-2A8h]
  _BYTE v375[32]; // [rsp+4E0h] [rbp-298h] BYREF
  _BYTE *v376; // [rsp+500h] [rbp-278h]
  boost::function0<void>_0 v377; // [rsp+510h] [rbp-268h] BYREF
  __m128i v378; // [rsp+530h] [rbp-248h] BYREF
  __int128 v379; // [rsp+540h] [rbp-238h]
  _BYTE v380[32]; // [rsp+550h] [rbp-228h] BYREF
  _BYTE *v381; // [rsp+570h] [rbp-208h]
  boost::function<void ()>_0 v382; // [rsp+580h] [rbp-1F8h] BYREF
  __m128i v383; // [rsp+5A0h] [rbp-1D8h] BYREF
  __int128 v384; // [rsp+5B0h] [rbp-1C8h]
  _BYTE v385[32]; // [rsp+5C0h] [rbp-1B8h] BYREF
  _BYTE *v386; // [rsp+5E0h] [rbp-198h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > a2; // [rsp+5F0h] [rbp-188h] BYREF
  __int128 v388; // [rsp+620h] [rbp-158h]
  _BYTE v389[32]; // [rsp+630h] [rbp-148h] BYREF
  _BYTE *v390; // [rsp+650h] [rbp-128h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > v391; // [rsp+660h] [rbp-118h] BYREF
  __int128 v392; // [rsp+690h] [rbp-E8h]
  _BYTE v393[32]; // [rsp+6A0h] [rbp-D8h] BYREF
  _BYTE *v394; // [rsp+6C0h] [rbp-B8h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > newEmotes; // [rsp+6D0h] [rbp-A8h] BYREF
  unsigned __int64 v396; // [rsp+740h] [rbp-38h]

  v396 = __readfsqword(0x28u);
  v9 = (boost::detail::sp_counted_base *)rdi0[1];
  if ( !v9 )
    return __readfsqword(0x28u);
  use_count = v9->use_count_;
  do
  {
    if ( !use_count )
      return __readfsqword(0x28u);
    v14 = use_count;
    use_count = _InterlockedCompareExchange(&v9->use_count_, use_count + 1, use_count);
  }
  while ( v14 != use_count );
  *(_QWORD *)&a3[56] = a6;
  v15 = *rdi0;
  if ( *rdi0 )
  {
    *(_QWORD *)&a3[32] = rsi0;
    *(_QWORD *)&a3[64] = v15;
    v297 = rdi0;
    if ( !(_BYTE)byte_2A667E0 && __cxa_guard_acquire(&byte_2A667E0) )
    {
      *(_QWORD *)&a3[24] = v9;
      ::a9 = RBX::Profiler::getToken("Player", "loadCharacterAppearanceAssets", -1);
      __cxa_guard_release(&byte_2A667E0);
      v15 = *(boost::weak_ptr<RBX::Player>::element_type **)&a3[64];
    }
    v299 = a4;
    v16 = ::a9;
    enterTimestamp = RBX::Profiler::enterRegion(::a9);
    *(_DWORD *)&a3[76] = a5;
    v17 = (unsigned __int8)a5;
    *(_DWORD *)&a3[16] = edx0;
    v18 = edx0;
    *(_DWORD *)isR15 = v17;
    RBX::Player::reportLoadTimeMetric((RBX::Player *)v15, "loadCharacterAppearanceAssets_start", v17, edx0);
    RBX::Player::setCharacterAppearanceLoaded((RBX::Player *)v15, 0);
    v19 = (__m128i *)(&dword_0 + 1);
    if ( RBX::Players::backendProcessing((const RBX::Instance *)v15, 1) )
    {
      ++*((_DWORD *)v15 + 64);
      *(_DWORD *)&a3[108] = -1;
      v20 = boost::make_shared<RBX::PlayerCharacterLoader::CharacterAppearanceAssetInfo>();
      LOBYTE(v20.px) = stru_2A66780.value;
      if ( stru_2A66780.value )
      {
        v21 = **(_QWORD **)&a3[32];
        v22 = *(volatile signed __int32 **)(*(_QWORD *)&a3[32] + 8LL);
        if ( v22 )
          goto LABEL_10;
      }
      else
      {
        v21 = *((_QWORD *)v15 + 132);
        v22 = (volatile signed __int32 *)*((_QWORD *)v15 + 133);
        if ( v22 )
        {
LABEL_10:
          _InterlockedAdd(v22 + 2, 1u);
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
              v22,
              1,
              v20.pn.pi_);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
          if ( !v21 )
            goto LABEL_729;
          LOBYTE(v20.px) = stru_2A66780.value;
          goto LABEL_27;
        }
      }
      if ( !v21 )
      {
LABEL_729:
        v289 = v293;
        if ( v293 )
        {
          if ( !_InterlockedSub(v293 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __m128i *, boost::detail::sp_counted_base *))(*(_QWORD *)v289 + 16LL))(
              v289,
              v19,
              v20.pn.pi_);
            if ( !_InterlockedSub(v289 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v289 + 24LL))(v289);
          }
        }
        goto LABEL_733;
      }
LABEL_27:
      *(_DWORD *)v300 = v18;
      v27 = *(_QWORD *)&a3[64];
      *(_QWORD *)&a3[80] = v16;
      if ( LOBYTE(v20.px) )
      {
        v28 = *(__int64 ***)(**(_QWORD **)&a3[32] + 72LL);
        if ( v28 )
        {
          v29 = *v28;
          v30 = v28[1];
          if ( *v28 == v30 )
          {
LABEL_33:
            *(_QWORD *)&a3[40] = 0;
          }
          else
          {
            while ( 1 )
            {
              v31 = *v29;
              if ( *v29 )
              {
                v32 = *(_QWORD *)(v31 + 24);
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                  break;
              }
              v29 += 2;
              if ( v30 == v29 )
                goto LABEL_33;
            }
            *(_QWORD *)&a3[40] = v31;
          }
          v27 = *(_QWORD *)&a3[64];
        }
        else
        {
          *(_QWORD *)&a3[40] = 0;
        }
        v37 = *(RBX::Instance ***)&a3[32];
        goto LABEL_87;
      }
      v34 = *(_QWORD *)(*(_QWORD *)&a3[64] + 1056LL);
      v35 = *(volatile signed __int32 **)(*(_QWORD *)&a3[64] + 1064LL);
      if ( v35 )
        _InterlockedAdd(v35 + 2, 1u);
      v36 = *(__int64 ***)(v34 + 72);
      v37 = *(RBX::Instance ***)&a3[32];
      if ( v36 )
      {
        v38 = *v36;
        v39 = v36[1];
        if ( *v36 == v39 )
        {
LABEL_41:
          *(_QWORD *)&a3[40] = 0;
        }
        else
        {
          while ( 1 )
          {
            v40 = *v38;
            if ( *v38 )
            {
              *(_QWORD *)&a3[40] = *v38;
              v41 = *(_QWORD *)(v40 + 24);
              v42 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v41 + 726) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42 + 364) )
                break;
            }
            v38 += 2;
            if ( v39 == v38 )
              goto LABEL_41;
          }
        }
        v27 = *(_QWORD *)&a3[64];
        if ( !v35 )
        {
LABEL_87:
          if ( !characterAppearanceTable->px )
          {
            v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
            if ( stru_2A66780.value )
              RBX::applyLegacyBodyColors(*v37);
            else
              RBX::applyLegacyBodyColors(*(RBX::Instance **)(v27 + 1056));
            v294 = 0;
            *(_QWORD *)&a3[96] = 0;
            goto LABEL_370;
          }
          v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
          v52 = RBX::DataModel::get((RBX::Instance *)v27);
          v53 = a3[16] | !stru_2A66750.value;
          if ( stru_2A66738.value )
          {
            if ( v52 )
            {
              v54 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((RBX::DataModel *)((char *)v52 + 136));
              if ( v54 )
                v53 = *((_BYTE *)v54 + 154);
              v55 = a3[16] ^ 1;
              if ( !stru_2A66738.value )
              {
LABEL_97:
                if ( **(_QWORD **)&a3[56] )
                  goto LABEL_135;
                goto LABEL_104;
              }
            }
            else
            {
              v55 = a3[16] ^ 1;
            }
            v56 = **(RBX::Instance ***)&a3[56];
            if ( **(_QWORD **)&a3[56] )
            {
              v57 = RBX::Instance::clone(v56, RBX::CreatorRole::EngineCreator);
              if ( newEmotes.f_
                && (v58 = *((_QWORD *)newEmotes.f_ + 3),
                    v57.px = (boost::shared_ptr<RBX::Instance>::element_type *)Class_getDescriptorPtr(0),
                    v57.pn.pi_ = (boost::detail::sp_counted_base *)HIWORD(v57.px[5].children.object.pn.pi_),
                    (unsigned int)*(unsigned __int16 *)(v58 + 726) - LODWORD(v57.pn.pi_) <= LOWORD(v57.px[5].parent)) )
              {
                v59 = newEmotes.f_;
                px = newEmotes.l_.a1_.t_.px;
                if ( newEmotes.l_.a1_.t_.px )
                  _InterlockedAdd(
                    (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                    1u);
              }
              else
              {
                v59 = 0;
                px = 0;
              }
              **(_QWORD **)&a3[56] = v59;
              pi = (volatile signed __int32 *)v51->pn.pi_;
              v51->pn.pi_ = (boost::detail::sp_counted_base *)px;
              if ( pi )
              {
                if ( !_InterlockedSub(pi + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
                    pi,
                    v56,
                    v57.pn.pi_);
                  if ( !_InterlockedSub(pi + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
                }
              }
              if ( newEmotes.l_.a1_.t_.px )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*((void (__fastcall **)(boost::shared_ptr<RBX::Pages>::element_type *, RBX::Instance *, boost::detail::sp_counted_base *))newEmotes.l_.a1_.t_.px->_vptr$EventSource
                   + 2))(
                    newEmotes.l_.a1_.t_.px,
                    v56,
                    v57.pn.pi_);
                  if ( !_InterlockedSub((volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->weak_this_.px + 1, 1u) )
                    (*((void (__fastcall **)(boost::shared_ptr<RBX::Pages>::element_type *))newEmotes.l_.a1_.t_.px->_vptr$EventSource
                     + 3))(newEmotes.l_.a1_.t_.px);
                }
              }
LABEL_135:
              if ( stru_2A66738.value && !v53 )
              {
                *(_QWORD *)&a3[24] = v9;
                v68 = v51->px;
                LOBYTE(newEmotes.f_) = 0;
                newEmotes.l_.boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > = (boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > >)0x10uLL;
                LODWORD(newEmotes.l_.a2_.t_.px) = 1065353216;
                *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                RBX::HumanoidDescription::setEmotes(
                  v68,
                  (const boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)&newEmotes);
                v69 = newEmotes.l_.a3_.t_.px;
                if ( newEmotes.l_.a3_.t_.px )
                {
                  if ( newEmotes.l_.a1_.t_.pn.pi_ )
                  {
                    v70 = v52;
                    v71 = newEmotes.l_.a1_.t_.px;
                    v72 = (char *)*((_QWORD *)&newEmotes.l_.a3_.t_.px->_vptr$EventSource
                                  + (__int64)newEmotes.l_.a1_.t_.px);
                    do
                    {
                      *((_QWORD *)&v69->_vptr$EventSource + (_QWORD)v71) = *(_QWORD *)v72;
                      std::__tree<long>::destroy(
                        (std::__tree<long> *)(v72 + 40),
                        *((std::__tree<long>::__node_pointer *)v72 + 6));
                      if ( (v72[16] & 1) != 0 )
                        operator delete(*((void **)v72 + 4));
                      operator delete(v72);
                      --newEmotes.l_.a1_.t_.pn.pi_;
                      v72 = (char *)*((_QWORD *)&v69->_vptr$EventSource + (_QWORD)v71);
                    }
                    while ( v72 );
                    v69 = newEmotes.l_.a3_.t_.px;
                    v52 = v70;
                  }
                  operator delete(v69);
                  *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                }
                v73 = **(RBX::HumanoidDescription ***)&a3[56];
                LOBYTE(newEmotes.f_) = 0;
                v74 = &stru_495510;
                v75 = 38;
                do
                {
                  v76 = v74;
                  v77 = v75 + ~(v75 / 2);
                  if ( *(_QWORD *)&v74[8 * (v75 / 2)].gap0 >= 0xBu )
                    v77 = v75 / 2;
                  v74 += 8 * (v75 / 2) + 8;
                  if ( *(_QWORD *)&v76[8 * (v75 / 2)].gap0 >= 0xBu )
                    v74 = v76;
                  v75 = v77;
                }
                while ( v77 );
                v78 = (boost::shared_ptr<RBX::Pages>::element_type **)&v74[-8];
                if ( v74 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMo"
                                                                          "nitoringEEENS0_5list1INS0_5valueIPS5_EEEEEE" )
                  v78 = (boost::shared_ptr<RBX::Pages>::element_type **)v74;
                newEmotes.l_.a1_.t_.px = *v78;
                newEmotes.l_.a1_.t_.pn.pi_ = 0;
                LODWORD(newEmotes.l_.a2_.t_.px) = 1065353216;
                *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                RBX::HumanoidDescription::setEquippedEmotes(
                  v73,
                  (const boost::unordered::unordered_map<int,std::string,boost::hash<int>,std::equal_to<int>,std::allocator<std::pair<const int,std::string > > > *)&newEmotes);
                v79 = newEmotes.l_.a3_.t_.px;
                if ( newEmotes.l_.a3_.t_.px )
                {
                  if ( newEmotes.l_.a1_.t_.pn.pi_ )
                  {
                    LOBYTE(v294) = 0;
                    v80 = v52;
                    v81 = newEmotes.l_.a1_.t_.px;
                    v82 = (void **)*((_QWORD *)&newEmotes.l_.a3_.t_.px->_vptr$EventSource
                                   + (__int64)newEmotes.l_.a1_.t_.px);
                    do
                    {
                      *((_QWORD *)&v79->_vptr$EventSource + (_QWORD)v81) = *v82;
                      if ( ((_BYTE)v82[3] & 1) != 0 )
                        operator delete(v82[5]);
                      operator delete(v82);
                      --newEmotes.l_.a1_.t_.pn.pi_;
                      v82 = (void **)*((_QWORD *)&v79->_vptr$EventSource + (_QWORD)v81);
                    }
                    while ( v82 );
                    v79 = newEmotes.l_.a3_.t_.px;
                    v52 = v80;
                    v53 = (char)v294;
                  }
                  operator delete(v79);
                  *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                }
                v9 = *(boost::detail::sp_counted_base **)&a3[24];
                v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
              }
              boost::make_shared<std::vector<long>>();
              *(_QWORD *)&a3[96] = newEmotes.l_.a1_.t_.px;
              v83 = v51->px;
              v294 = newEmotes.f_;
              RBX::HumanoidDescription::getHumanoidCostumeAssetIDsURLs(
                v83,
                v52,
                (std::vector<long> *)newEmotes.f_,
                *(std::vector<RBX::ContentId> **)&a3[128],
                (std::vector<RBX::AssetService::AssetType> *)(*(_QWORD *)&a3[128] + 24LL));
              v327.px = characterAppearanceTable->px;
              v84 = characterAppearanceTable->pn.pi_;
              v327.pn.pi_ = v84;
              if ( v84 )
                _InterlockedAdd(&v84->use_count_, 1u);
              RBX::shared_from<RBX::DataModel>(&newEmotes, v52);
              v85 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
              v363[0] = newEmotes.f_;
              v363[1] = newEmotes.l_.a1_.t_.px;
              if ( newEmotes.l_.a1_.t_.px )
                _InterlockedAdd((volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->weak_this_.px + 1, 1u);
              v86.pn.pi_ = (boost::detail::sp_counted_base *)v55;
              v87.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&v327;
              v87.pn.pi_ = (boost::detail::sp_counted_base *)v363;
              v86.px = &dword_0 + 1;
              RBX::PlayerCharacterLoader::getCharacterAppearanceAssetList(
                v87,
                v86,
                v55,
                *(rbx::implementation::type_holder **)&a3[128],
                &a3[108]);
              if ( v85 && !_InterlockedSub(v85 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
              v88 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
              if ( newEmotes.l_.a1_.t_.px )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
                  if ( !_InterlockedSub(v88 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
                }
              }
              v89 = v327.pn.pi_;
              if ( v327.pn.pi_ )
              {
                if ( !_InterlockedSub(&v327.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 2))(v89);
                  if ( !_InterlockedSub(&v89->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v89->_vptr$sp_counted_base + 3))(v89);
                }
              }
              if ( !v53 || !stru_2A66738.value || !a3[76] )
                goto LABEL_365;
              RBX::shared_from<RBX::DataModel>(&v325, v52);
              v90 = *(_QWORD *)&a3[64];
              _InterlockedAdd(&v9->use_count_, 1u);
              v91 = v51->px;
              v92 = v51->pn.pi_;
              if ( v92 )
                _InterlockedAdd(&v92->use_count_, 1u);
              if ( *(_BYTE *)(*(_QWORD *)&a3[64] + 864LL) )
              {
                if ( stru_2A667A0.value )
                {
                  *(_QWORD *)&a3[120] = v91;
                  LOBYTE(newEmotes.f_) = 0;
                  v93 = (__m128i)_mm_sub_pd(
                                   (__m128d)_mm_unpacklo_ps(
                                              (__m128)*(unsigned __int64 *)(*(_QWORD *)&a3[64] + 888LL),
                                              (__m128)xmmword_3E4930),
                                   *(__m128d *)(&errorFunction.functor.data + 8));
                  *(_DWORD *)&a3[88] = *(_DWORD *)(*(_QWORD *)&a3[64] + 896LL);
                  v94 = floor(
                          (*(double *)_mm_shuffle_epi32(v93, 78).m128i_i64 + *(double *)v93.m128i_i64)
                        / *(float *)&a3[88])
                      + 1.0;
                  v95 = (unsigned int)(int)v94;
                  if ( v94 >= 9.223372036854776e18 )
                    v95 = (unsigned int)(int)(v94 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                  v96 = -1;
                  if ( v94 < 1.844674407370955e19 )
                    v96 = v95;
                  if ( v96 >= 5 )
                  {
                    v113 = (v96 - 1) | ((v96 - 1) >> 1) | (((v96 - 1) | ((v96 - 1) >> 1)) >> 2);
                    v114 = v113 | (v113 >> 4) | ((v113 | (v113 >> 4)) >> 8);
                    v97 = (boost::shared_ptr<RBX::Pages>::element_type *)((v114
                                                                         | (v114 >> 16)
                                                                         | ((v114 | (v114 >> 16)) >> 32))
                                                                        + 1);
                  }
                  else
                  {
                    v97 = (boost::shared_ptr<RBX::Pages>::element_type *)&instanceIdentifier;
                  }
                  newEmotes.l_.a1_.t_.px = v97;
                  newEmotes.l_.a1_.t_.pn.pi_ = 0;
                  LODWORD(newEmotes.l_.a2_.t_.px) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&a3[88]));
                  *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                  *(_QWORD *)&a3[88] = *(_QWORD *)&a3[64] + 872LL;
                  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
                    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&newEmotes,
                    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)(*(_QWORD *)&a3[64] + 872LL));
                  v115 = newEmotes.l_.a1_.t_.pn.pi_;
                  v116 = newEmotes.l_.a3_.t_.px;
                  v117 = *(_QWORD *)&a3[120];
                  if ( newEmotes.l_.a3_.t_.px )
                  {
                    if ( newEmotes.l_.a1_.t_.pn.pi_ )
                    {
                      v118 = newEmotes.l_.a1_.t_.px;
                      v119 = (char *)*((_QWORD *)&newEmotes.l_.a3_.t_.px->_vptr$EventSource
                                     + (__int64)newEmotes.l_.a1_.t_.px);
                      do
                      {
                        *((_QWORD *)&v116->_vptr$EventSource + (_QWORD)v118) = *(_QWORD *)v119;
                        std::__tree<long>::destroy(
                          (std::__tree<long> *)(v119 + 40),
                          *((std::__tree<long>::__node_pointer *)v119 + 6));
                        if ( (v119[16] & 1) != 0 )
                          operator delete(*((void **)v119 + 4));
                        operator delete(v119);
                        --newEmotes.l_.a1_.t_.pn.pi_;
                        v119 = (char *)*((_QWORD *)&v116->_vptr$EventSource + (_QWORD)v118);
                      }
                      while ( v119 );
                      v116 = newEmotes.l_.a3_.t_.px;
                      v90 = *(_QWORD *)&a3[64];
                      v117 = *(_QWORD *)&a3[120];
                    }
                    operator delete(v116);
                    *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                  }
                  v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
                  if ( v115 )
                  {
                    LOBYTE(newEmotes.f_) = 0;
                    v120 = (__m128i)_mm_sub_pd(
                                      (__m128d)_mm_unpacklo_ps(
                                                 (__m128)*(unsigned __int64 *)(v117 + 776),
                                                 (__m128)xmmword_3E4930),
                                      *(__m128d *)(&errorFunction.functor.data + 8));
                    *(_DWORD *)&a3[112] = *(_DWORD *)(v117 + 784);
                    v121 = floor(
                             (*(double *)_mm_shuffle_epi32(v120, 78).m128i_i64 + *(double *)v120.m128i_i64)
                           / *(float *)&a3[112])
                         + 1.0;
                    v122 = (unsigned int)(int)v121;
                    if ( v121 >= 9.223372036854776e18 )
                      v122 = (unsigned int)(int)(v121 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                    v123 = -1;
                    if ( v121 < 1.844674407370955e19 )
                      v123 = v122;
                    if ( v123 >= 5 )
                    {
                      v125 = (v123 - 1) | ((v123 - 1) >> 1) | (((v123 - 1) | ((v123 - 1) >> 1)) >> 2);
                      v126 = v125 | (v125 >> 4) | ((v125 | (v125 >> 4)) >> 8);
                      v124 = (boost::shared_ptr<RBX::Pages>::element_type *)((v126
                                                                            | (v126 >> 16)
                                                                            | ((v126 | (v126 >> 16)) >> 32))
                                                                           + 1);
                    }
                    else
                    {
                      v124 = (boost::shared_ptr<RBX::Pages>::element_type *)&instanceIdentifier;
                    }
                    newEmotes.l_.a1_.t_.px = v124;
                    newEmotes.l_.a1_.t_.pn.pi_ = 0;
                    LODWORD(newEmotes.l_.a2_.t_.px) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&a3[112]));
                    *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
                      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&newEmotes,
                      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)(v117 + 760));
                    v391.current_ = 0;
                    v127 = (__m128i)_mm_sub_pd(
                                      (__m128d)_mm_unpacklo_ps(
                                                 (__m128)*(unsigned __int64 *)(v90 + 888),
                                                 (__m128)xmmword_3E4930),
                                      *(__m128d *)(&errorFunction.functor.data + 8));
                    *(_DWORD *)&a3[112] = *(_DWORD *)(v90 + 896);
                    v128 = floor(
                             (*(double *)_mm_shuffle_epi32(v127, 78).m128i_i64 + *(double *)v127.m128i_i64)
                           / *(float *)&a3[112])
                         + 1.0;
                    v129 = (unsigned int)(int)v128;
                    if ( v128 >= 9.223372036854776e18 )
                      v129 = (unsigned int)(int)(v128 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                    v130 = -1;
                    if ( v128 < 1.844674407370955e19 )
                      v130 = v129;
                    if ( v130 >= 5 )
                    {
                      v132 = (v130 - 1) | ((v130 - 1) >> 1) | (((v130 - 1) | ((v130 - 1) >> 1)) >> 2);
                      v133 = v132 | (v132 >> 4) | ((v132 | (v132 >> 4)) >> 8);
                      v131 = (v133 | (v133 >> 16) | ((v133 | (v133 >> 16)) >> 32)) + 1;
                    }
                    else
                    {
                      v131 = 4;
                    }
                    v391.bucket_count_ = v131;
                    v391.size_ = 0;
                    LODWORD(v391.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&a3[112]));
                    *(_OWORD *)&v391.max_load_ = 0;
                    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
                      &v391,
                      *(const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > **)&a3[88]);
                    if ( v391.size_ )
                    {
                      *(_QWORD *)&a3[112] = &v391.buckets_;
                      buckets = v391.buckets_;
                      next = v391.buckets_[v391.bucket_count_].next_;
                      if ( !next )
                      {
LABEL_338:
                        if ( buckets )
                        {
                          if ( v391.size_ )
                          {
                            bucket_count = v391.bucket_count_;
                            v172 = buckets[v391.bucket_count_].next_;
                            do
                            {
                              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v172->next_;
                              std::__tree<long>::destroy(
                                (std::__tree<long> *)&v172[5],
                                (std::__tree<long>::__node_pointer)v172[6].next_);
                              if ( ((__int64)v172[2].next_ & 1) != 0 )
                                operator delete(v172[4].next_);
                              operator delete(v172);
                              --v391.size_;
                              v172 = buckets[bucket_count].next_;
                            }
                            while ( v172 );
                            buckets = **(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer **)&a3[112];
                            v117 = *(_QWORD *)&a3[120];
                          }
                          operator delete(buckets);
                          *(_OWORD *)&v391.max_load_ = 0;
                        }
                        RBX::HumanoidDescription::setEmotes(
                          (RBX::HumanoidDescription *)v117,
                          (const boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)&newEmotes);
                        v173 = newEmotes.l_.a3_.t_.px;
                        if ( newEmotes.l_.a3_.t_.px )
                        {
                          if ( newEmotes.l_.a1_.t_.pn.pi_ )
                          {
                            v174 = newEmotes.l_.a1_.t_.px;
                            v175 = (char *)*((_QWORD *)&newEmotes.l_.a3_.t_.px->_vptr$EventSource
                                           + (__int64)newEmotes.l_.a1_.t_.px);
                            do
                            {
                              *((_QWORD *)&v173->_vptr$EventSource + (_QWORD)v174) = *(_QWORD *)v175;
                              std::__tree<long>::destroy(
                                (std::__tree<long> *)(v175 + 40),
                                *((std::__tree<long>::__node_pointer *)v175 + 6));
                              if ( (v175[16] & 1) != 0 )
                                operator delete(*((void **)v175 + 4));
                              operator delete(v175);
                              --newEmotes.l_.a1_.t_.pn.pi_;
                              v175 = (char *)*((_QWORD *)&v173->_vptr$EventSource + (_QWORD)v174);
                            }
                            while ( v175 );
                            v173 = newEmotes.l_.a3_.t_.px;
                          }
                          operator delete(v173);
                          *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                        }
                        goto LABEL_354;
                      }
                      *(_QWORD *)&a3[48] = v92;
                      *(_QWORD *)&a3[24] = v9;
                      do
                      {
                        v136 = next[5].next_;
                        *(_QWORD *)&a3[88] = next;
                        v137 = next + 6;
                        if ( v136 != &next[6] )
                        {
                          do
                          {
                            std::string::basic_string(&a2, *(_QWORD *)&a3[88] + 16LL);
                            RBX::addToEmotesMap(
                              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&newEmotes,
                              &a2);
                            if ( a2.current_ )
                              operator delete((void *)a2.size_);
                            p_next = &v136[1].next_->next_;
                            if ( p_next )
                            {
                              do
                              {
                                v139 = p_next;
                                p_next = (_QWORD *)*p_next;
                              }
                              while ( p_next );
                            }
                            else
                            {
                              v139 = &v136[2].next_->next_;
                              if ( (boost::unordered::detail::ptr_bucket::link_pointer)*v139 != v136 )
                              {
                                v140 = (__int64)&v136[2];
                                do
                                {
                                  v139 = *(_QWORD **)(*(_QWORD *)v140 + 16LL);
                                  v141 = *v139 == *(_QWORD *)v140;
                                  v140 = *(_QWORD *)v140 + 16LL;
                                }
                                while ( !v141 );
                              }
                            }
                            v136 = (boost::unordered::detail::ptr_bucket::link_pointer)v139;
                          }
                          while ( v139 != (_QWORD *)v137 );
                        }
                        next = **(boost::unordered::detail::ptr_bucket::link_pointer **)&a3[88];
                      }
                      while ( **(_QWORD **)&a3[88] );
                      v9 = *(boost::detail::sp_counted_base **)&a3[24];
                      v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
                      v92 = *(boost::detail::sp_counted_base **)&a3[48];
                      v117 = *(_QWORD *)&a3[120];
                    }
                    else
                    {
                      *(_QWORD *)&a3[112] = &v391.buckets_;
                    }
                    buckets = v391.buckets_;
                    goto LABEL_338;
                  }
                }
                else
                {
                  LOBYTE(newEmotes.f_) = 0;
                  v108 = (__m128i)_mm_sub_pd(
                                    (__m128d)_mm_unpacklo_ps(
                                               (__m128)*(unsigned __int64 *)(*(_QWORD *)&a3[64] + 888LL),
                                               (__m128)xmmword_3E4930),
                                    *(__m128d *)(&errorFunction.functor.data + 8));
                  *(_DWORD *)&a3[56] = *(_DWORD *)(*(_QWORD *)&a3[64] + 896LL);
                  v109 = floor(
                           (*(double *)_mm_shuffle_epi32(v108, 78).m128i_i64 + *(double *)v108.m128i_i64)
                         / *(float *)&a3[56])
                       + 1.0;
                  v110 = (unsigned int)(int)v109;
                  if ( v109 >= 9.223372036854776e18 )
                    v110 = (unsigned int)(int)(v109 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                  v111 = -1;
                  if ( v109 < 1.844674407370955e19 )
                    v111 = v110;
                  if ( v111 >= 5 )
                  {
                    v142 = (v111 - 1) | ((v111 - 1) >> 1) | (((v111 - 1) | ((v111 - 1) >> 1)) >> 2);
                    v143 = v142 | (v142 >> 4) | ((v142 | (v142 >> 4)) >> 8);
                    v112 = (boost::shared_ptr<RBX::Pages>::element_type *)((v143
                                                                          | (v143 >> 16)
                                                                          | ((v143 | (v143 >> 16)) >> 32))
                                                                         + 1);
                  }
                  else
                  {
                    v112 = (boost::shared_ptr<RBX::Pages>::element_type *)&instanceIdentifier;
                  }
                  newEmotes.l_.a1_.t_.px = v112;
                  newEmotes.l_.a1_.t_.pn.pi_ = 0;
                  LODWORD(newEmotes.l_.a2_.t_.px) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&a3[56]));
                  *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
                    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&newEmotes,
                    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)(*(_QWORD *)&a3[64] + 872LL));
                  RBX::HumanoidDescription::setEmotes(
                    v91,
                    (const boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)&newEmotes);
                  v144 = newEmotes.l_.a3_.t_.px;
                  if ( newEmotes.l_.a3_.t_.px )
                  {
                    if ( newEmotes.l_.a1_.t_.pn.pi_ )
                    {
                      v145 = newEmotes.l_.a1_.t_.px;
                      v146 = (char *)*((_QWORD *)&newEmotes.l_.a3_.t_.px->_vptr$EventSource
                                     + (__int64)newEmotes.l_.a1_.t_.px);
                      do
                      {
                        *((_QWORD *)&v144->_vptr$EventSource + (_QWORD)v145) = *(_QWORD *)v146;
                        std::__tree<long>::destroy(
                          (std::__tree<long> *)(v146 + 40),
                          *((std::__tree<long>::__node_pointer *)v146 + 6));
                        if ( (v146[16] & 1) != 0 )
                          operator delete(*((void **)v146 + 4));
                        operator delete(v146);
                        --newEmotes.l_.a1_.t_.pn.pi_;
                        v146 = (char *)*((_QWORD *)&v144->_vptr$EventSource + (_QWORD)v145);
                      }
                      while ( v146 );
                      v144 = newEmotes.l_.a3_.t_.px;
                    }
                    operator delete(v144);
                    *(_OWORD *)&newEmotes.l_.a2_.t_.pn.pi_ = 0;
                    if ( !v92 )
                      goto LABEL_358;
                    goto LABEL_355;
                  }
                }
              }
              else
              {
                args = RBX::Player::getUserID(*(const RBX::Player **)&a3[64]);
                if ( args > 0 || !stru_2A66768.value )
                {
                  _InterlockedAdd(&v9->weak_count_, 1u);
                  if ( v92 )
                    _InterlockedAdd(&v92->weak_count_, 1u);
                  v391.current_ = 0;
                  *(_OWORD *)&v391.bucket_count_ = 0x10u;
                  v391.mlf_ = 1.0;
                  *(_OWORD *)&v391.max_load_ = 0;
                  *(_QWORD *)&a2.current_ = v325;
                  a2.bucket_count_ = v326;
                  if ( v326 )
                    _InterlockedAdd((volatile signed __int32 *)(v326 + 12), 1u);
                  v98 = v91;
                  v99 = RBX::Creatable<RBX::Instance>::create<RBX::EmotesPages,boost::weak_ptr<RBX::DataModel>,long &>(
                          (boost::weak_ptr<RBX::DataModel> *)&a2,
                          &args);
                  v100 = newEmotes.f_;
                  v101 = (boost::detail::sp_counted_base *)newEmotes.l_.a1_.t_.px;
                  *(_OWORD *)&newEmotes.f_ = 0;
                  v102 = a2.bucket_count_;
                  if ( a2.bucket_count_ && !_InterlockedSub((volatile signed __int32 *)(a2.bucket_count_ + 12), 1u) )
                    (*(void (__fastcall **)(size_t, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v102 + 24LL))(
                      v102,
                      &a2,
                      v99.pn.pi_);
                  v301.px = (boost::shared_ptr<RBX::Pages>::element_type *)v100;
                  v301.pn.pi_ = v101;
                  if ( v101 )
                    _InterlockedAdd(&v101->use_count_, 1u);
                  *(_QWORD *)&a1 = *(_QWORD *)&a3[64];
                  *((_QWORD *)&a1 + 1) = v9;
                  _InterlockedAdd(&v9->weak_count_, 1u);
                  v298.px = v98;
                  v298.pn.pi_ = v92;
                  if ( v92 )
                    _InterlockedAdd(&v92->weak_count_, 1u);
                  a2.current_ = 0;
                  v103 = (__m128i)_mm_sub_pd(
                                    (__m128d)_mm_unpacklo_ps((__m128)v391.size_, (__m128)xmmword_3E4930),
                                    *(__m128d *)(&errorFunction.functor.data + 8));
                  *(float *)&a3[88] = v391.mlf_;
                  v104 = floor((*(double *)_mm_shuffle_epi32(v103, 78).m128i_i64 + *(double *)v103.m128i_i64) / v391.mlf_)
                       + 1.0;
                  v105 = (unsigned int)(int)v104;
                  if ( v104 >= 9.223372036854776e18 )
                    v105 = (unsigned int)(int)(v104 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                  v106 = -1;
                  if ( v104 < 1.844674407370955e19 )
                    v106 = v105;
                  if ( v106 >= 5 )
                  {
                    v147 = (v106 - 1) | ((v106 - 1) >> 1) | (((v106 - 1) | ((v106 - 1) >> 1)) >> 2);
                    v148 = v147 | (v147 >> 4) | ((v147 | (v147 >> 4)) >> 8);
                    v107 = (v148 | (v148 >> 16) | ((v148 | (v148 >> 16)) >> 32)) + 1;
                  }
                  else
                  {
                    v107 = 4;
                  }
                  a2.bucket_count_ = v107;
                  a2.size_ = 0;
                  LODWORD(a2.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&a3[88]));
                  *(_OWORD *)&a2.max_load_ = 0;
                  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
                    &a2,
                    &v391);
                  v149.px = (boost::shared_ptr<RBX::Pages>::element_type *)&v301;
                  v149.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
                  v150.px = &v298;
                  v150.pn.pi_ = (boost::detail::sp_counted_base *)&a2;
                  boost::bind<void,boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>,boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>>(
                    &newEmotes,
                    RBX::emotesPageFetched,
                    v149,
                    v150,
                    *(boost::weak_ptr<RBX::HumanoidDescription> *)&a3[16],
                    *(boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)&a3[32]);
                  *(_QWORD *)&a3[88] = v100;
                  boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages>>,boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription>>,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>>>>>(
                    &v382,
                    *(boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > *)&a3[16],
                    (boost::enable_if_c<true,int>::type)&newEmotes);
                  v151 = newEmotes.l_.a4_.t_.table_.buckets_;
                  if ( newEmotes.l_.a4_.t_.table_.buckets_ )
                  {
                    if ( newEmotes.l_.a4_.t_.table_.size_ )
                    {
                      v152 = v101;
                      v153 = newEmotes.l_.a4_.t_.table_.bucket_count_;
                      v154 = newEmotes.l_.a4_.t_.table_.buckets_[newEmotes.l_.a4_.t_.table_.bucket_count_].next_;
                      do
                      {
                        v151[v153] = (boost::unordered::detail::ptr_bucket)v154->next_;
                        std::__tree<long>::destroy(
                          (std::__tree<long> *)&v154[5],
                          (std::__tree<long>::__node_pointer)v154[6].next_);
                        if ( ((__int64)v154[2].next_ & 1) != 0 )
                          operator delete(v154[4].next_);
                        operator delete(v154);
                        --newEmotes.l_.a4_.t_.table_.size_;
                        v154 = v151[v153].next_;
                      }
                      while ( v154 );
                      v151 = newEmotes.l_.a4_.t_.table_.buckets_;
                      v101 = v152;
                    }
                    operator delete(v151);
                    *(_OWORD *)&newEmotes.l_.a4_.t_.table_.max_load_ = 0;
                  }
                  v155 = newEmotes.l_.a3_.t_.pn.pi_;
                  if ( newEmotes.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&newEmotes.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v155->_vptr$sp_counted_base + 3))(v155);
                  v156 = newEmotes.l_.a2_.t_.pn.pi_;
                  if ( newEmotes.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&newEmotes.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v156->_vptr$sp_counted_base + 3))(v156);
                  v157 = newEmotes.l_.a1_.t_.pn.pi_;
                  if ( newEmotes.l_.a1_.t_.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&newEmotes.l_.a1_.t_.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v157->_vptr$sp_counted_base + 2))(v157);
                      if ( !_InterlockedSub(&v157->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v157->_vptr$sp_counted_base + 3))(v157);
                    }
                  }
                  v158 = a2.buckets_;
                  if ( a2.buckets_ )
                  {
                    if ( a2.size_ )
                    {
                      v159 = v101;
                      v160 = a2.bucket_count_;
                      v161 = a2.buckets_[a2.bucket_count_].next_;
                      do
                      {
                        v158[v160] = (boost::unordered::detail::ptr_bucket)v161->next_;
                        std::__tree<long>::destroy(
                          (std::__tree<long> *)&v161[5],
                          (std::__tree<long>::__node_pointer)v161[6].next_);
                        if ( ((__int64)v161[2].next_ & 1) != 0 )
                          operator delete(v161[4].next_);
                        operator delete(v161);
                        --a2.size_;
                        v161 = v158[v160].next_;
                      }
                      while ( v161 );
                      v158 = a2.buckets_;
                      v101 = v159;
                    }
                    operator delete(v158);
                    *(_OWORD *)&a2.max_load_ = 0;
                  }
                  v162 = v298.pn.pi_;
                  if ( v298.pn.pi_ && !_InterlockedSub(&v298.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v162->_vptr$sp_counted_base + 3))(v162);
                  v163 = (boost::detail::sp_counted_base *)*((_QWORD *)&a1 + 1);
                  v51 = *(const boost::shared_ptr<RBX::HumanoidDescription> **)&a3[56];
                  if ( *((_QWORD *)&a1 + 1)
                    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 12LL), 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v163->_vptr$sp_counted_base + 3))(v163);
                  }
                  v164 = v301.pn.pi_;
                  if ( v301.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v301.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v164->_vptr$sp_counted_base + 2))(v164);
                      if ( !_InterlockedSub(&v164->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v164->_vptr$sp_counted_base + 3))(v164);
                    }
                  }
                  v377.vtable = 0;
                  boost::function0<void>::move_assign(&v377, &v382);
                  v371.pn.pi_ = (boost::detail::sp_counted_base *)RBX::emotesPageFetchFailed;
                  v371.px = (char *)&off_28CB248 + 1;
                  (*(void (__fastcall **)(_QWORD, boost::function0<void>_0 *, boost::weak_ptr<RBX::Player> *))(**(_QWORD **)&a3[88] + 304LL))(
                    *(_QWORD *)&a3[88],
                    &v377,
                    &v371);
                  if ( v371.px )
                  {
                    if ( ((__int64)v371.px & 1) == 0 )
                    {
                      v165 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v371.px
                                                                           & 0xFFFFFFFFFFFFFFFELL);
                      if ( v165 )
                        v165(&v371.pn, &v371.pn, 2);
                    }
                    v371.px = 0;
                  }
                  if ( v377.vtable )
                  {
                    if ( ((__int64)v377.vtable & 1) == 0 )
                    {
                      v166 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v377.vtable
                                                                           & 0xFFFFFFFFFFFFFFFELL);
                      if ( v166 )
                        v166(&v377.functor, &v377.functor, 2);
                    }
                    v377.vtable = 0;
                  }
                  if ( v382.vtable )
                  {
                    if ( ((__int64)v382.vtable & 1) == 0 )
                    {
                      v167 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v382.vtable
                                                                           & 0xFFFFFFFFFFFFFFFELL);
                      if ( v167 )
                        v167(&v382.functor, &v382.functor, 2);
                    }
                    v382.vtable = 0;
                  }
                  if ( v101 )
                  {
                    if ( !_InterlockedSub(&v101->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base + 2))(v101);
                      if ( !_InterlockedSub(&v101->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v101->_vptr$sp_counted_base + 3))(v101);
                    }
                  }
                  v168 = v391.buckets_;
                  if ( v391.buckets_ )
                  {
                    if ( v391.size_ )
                    {
                      v169 = v391.bucket_count_;
                      v170 = v391.buckets_[v391.bucket_count_].next_;
                      do
                      {
                        v168[v169] = (boost::unordered::detail::ptr_bucket)v170->next_;
                        std::__tree<long>::destroy(
                          (std::__tree<long> *)&v170[5],
                          (std::__tree<long>::__node_pointer)v170[6].next_);
                        if ( ((__int64)v170[2].next_ & 1) != 0 )
                          operator delete(v170[4].next_);
                        operator delete(v170);
                        --v391.size_;
                        v170 = v168[v169].next_;
                      }
                      while ( v170 );
                      v168 = v391.buckets_;
                    }
                    operator delete(v168);
                    *(_OWORD *)&v391.max_load_ = 0;
                  }
                  if ( v92 && !_InterlockedSub(&v92->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 3))(v92);
                  if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
                }
              }
LABEL_354:
              if ( !v92 )
              {
LABEL_358:
                if ( !_InterlockedSub(&v9->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
                  if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
                }
                v176 = (volatile signed __int32 *)v326;
                if ( v326 )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(v326 + 8), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v176 + 16LL))(v176);
                    if ( !_InterlockedSub(v176 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v176 + 24LL))(v176);
                  }
                }
LABEL_365:
                v27 = *(_QWORD *)&a3[64];
                if ( *(_QWORD *)&a3[40] && a3[76] )
                  RBX::HumanoidDescription::setHumanoidScale(v51->px, *(RBX::Humanoid **)&a3[40]);
                if ( *(_QWORD *)&a3[40] )
                  RBX::HumanoidDescription::setHumanoidBodyColors(v51->px, *(RBX::Humanoid **)&a3[40]);
LABEL_370:
                v177 = *(_QWORD *)(v27 + 88);
                if ( v177 )
                {
                  v178 = *(_QWORD **)&a3[32];
                  do
                  {
                    v27 = v177;
                    v177 = *(_QWORD *)(v177 + 88);
                  }
                  while ( v177 );
                }
                else
                {
                  v178 = *(_QWORD **)&a3[32];
                }
                v179 = *(_QWORD *)(v27 + 24);
                v180 = Class_getDescriptorPtr(0);
                v181 = a3[76];
                if ( *(unsigned __int16 *)(v179 + 726) - (unsigned int)*((unsigned __int16 *)v180 + 363) <= *((unsigned __int16 *)v180 + 364) )
                {
                  *(_QWORD *)&a3[32] = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v27);
                  if ( !stru_2A66780.value )
                  {
LABEL_377:
                    *(_DWORD *)(*(_QWORD *)&a3[64] + 664LL) += -1431655765
                                                             * ((*(_QWORD *)(*(_QWORD *)&a3[128] + 8LL)
                                                               - **(_QWORD **)&a3[128]) >> 3);
                    if ( !*(_QWORD *)&a3[40] )
                      goto LABEL_383;
                    goto LABEL_381;
                  }
                }
                else
                {
                  *(_QWORD *)&a3[32] = 0;
                  if ( !stru_2A66780.value )
                    goto LABEL_377;
                }
                if ( !*(_QWORD *)&a3[40] )
                  goto LABEL_383;
LABEL_381:
                if ( a3[16] )
                {
                  RBX::HumanoidAssetSwapper::AssetTracker::removeAll((RBX::HumanoidAssetSwapper::AssetTracker *)(*(_QWORD *)&a3[40] + 2776LL));
                  RBX::Humanoid::clobberHumanoidDescription(*(RBX::Humanoid **)&a3[40], v51);
                }
LABEL_383:
                *(_QWORD *)&a3[88] = *v178;
                v182 = v178[1];
                if ( v182 )
                  _InterlockedAdd((volatile signed __int32 *)(v182 + 8), 1u);
                *(_QWORD *)&a3[40] = v182;
                *(_DWORD *)&v391.current_ = -1431655765
                                          * ((*(_QWORD *)(*(_QWORD *)&a3[128] + 8LL) - **(_QWORD **)&a3[128]) >> 3);
                boost::make_shared<int,int>((int *)&v391.current_);
                *(_QWORD *)&a3[120] = newEmotes.f_;
                v184 = newEmotes.l_.a1_.t_.px;
                v185 = *(RBX::Player **)&a3[64];
                *(_QWORD *)&a3[56] = newEmotes.l_.a1_.t_.px;
                if ( !a3[16] )
                {
                  v190 = *(__int64 **)&a3[128];
                  v302 = 0;
                  v191 = *a9;
                  v141 = *a9 == 0;
                  *(_QWORD *)&a3[24] = v9;
                  if ( !v141 )
                  {
                    v302 = v191;
                    if ( (v191 & 1) != 0 )
                    {
                      v304 = a9[3];
                      v303 = _mm_loadu_si128((const __m128i *)(a9 + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v191 & 0xFFFFFFFFFFFFFFFELL))(
                        a9 + 1,
                        &v303,
                        0);
                    }
                  }
                  v207 = (__m128i *)operator new(0x18u);
                  *v207 = 0;
                  v207[1].m128i_i64[0] = 0;
                  *(_QWORD *)&v391.current_ = v207;
                  v391.bucket_count_ = 0;
                  v19 = v207;
                  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>,std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>(
                    (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > *)&v391,
                    (std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> *)v207,
                    (boost::detail::shared_count *)&v391.bucket_count_);
                  v208 = *v190;
                  if ( v190[1] != *v190 )
                  {
                    v209 = 0;
                    v210 = 0;
                    do
                    {
                      AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
                      v19 = *(__m128i **)&a3[32];
                      RBX::ContentProvider::requestContentString(
                        (RBX::ContentProvider *)&a2,
                        *(RBX::AsyncHttpCache<RBX::CachedContent> ***)&a3[32],
                        10.0,
                        (const std::string *)(v209 + v208),
                        AssetTypeNone,
                        1,
                        1);
                      v212 = (volatile signed __int32 *)a2.bucket_count_;
                      if ( a2.bucket_count_ )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(a2.bucket_count_ + 8), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 16LL))(v212);
                          if ( !_InterlockedSub(v212 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 24LL))(v212);
                        }
                      }
                      ++v210;
                      v208 = *v190;
                      v209 += 24;
                    }
                    while ( v210 < 0xAAAAAAAAAAAAAAABLL * ((v190[1] - *v190) >> 3) );
                    if ( v190[1] != v208 )
                    {
                      v213 = 0;
                      v214 = 0;
                      do
                      {
                        boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
                        v19 = (__m128i *)(v213 + *v190);
                        RBX::ContentProvider::blockingLoadInstances(
                          *(RBX::ContentProvider **)&a3[32],
                          (const RBX::ContentId *)v19,
                          (std::vector<boost::shared_ptr<RBX::Instance>> *)v382.vtable);
                        v215 = *(_QWORD *)&v391.current_;
                        v20.px = *(boost::shared_ptr<RBX::PlayerCharacterLoader::CharacterAppearanceAssetInfo>::element_type **)(*(_QWORD *)&v391.current_ + 8LL);
                        if ( v20.px == *(boost::shared_ptr<RBX::PlayerCharacterLoader::CharacterAppearanceAssetInfo>::element_type **)(*(_QWORD *)&v391.current_ + 16LL) )
                        {
                          v19 = (__m128i *)&v382;
                          std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::__push_back_slow_path<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> const&>(
                            *(std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> **)&v391.current_,
                            (const boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)&v382);
                        }
                        else
                        {
                          *(_QWORD *)v20.px = v382.vtable;
                          obj_ptr = (volatile signed __int32 *)v382.functor.obj_ptr;
                          *((_QWORD *)v20.px + 1) = v382.functor.obj_ptr;
                          if ( obj_ptr )
                          {
                            _InterlockedAdd(obj_ptr + 2, 1u);
                            v20.px = *(boost::shared_ptr<RBX::PlayerCharacterLoader::CharacterAppearanceAssetInfo>::element_type **)(v215 + 8);
                          }
                          *(_QWORD *)(v215 + 8) = (char *)v20.px + 16;
                        }
                        v217 = (volatile signed __int32 *)v382.functor.obj_ptr;
                        if ( v382.functor.obj_ptr )
                        {
                          if ( !_InterlockedSub((volatile signed __int32 *)v382.functor.obj_ptr + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v217 + 16LL))(v217);
                            if ( !_InterlockedSub(v217 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v217 + 24LL))(v217);
                          }
                        }
                        ++v214;
                        v213 += 24;
                      }
                      while ( v214 < 0xAAAAAAAAAAAAAAABLL * ((v190[1] - *v190) >> 3) );
                    }
                  }
                  v218 = *(_QWORD *)&v391.current_;
                  v219 = (volatile signed __int32 *)v391.bucket_count_;
                  if ( v391.bucket_count_ )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v391.bucket_count_ + 8), 1u);
                    v9 = *(boost::detail::sp_counted_base **)&a3[24];
                    v16 = *(_QWORD *)&a3[80];
                    v220 = (volatile signed __int32 *)v391.bucket_count_;
                    if ( v391.bucket_count_ )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(v391.bucket_count_ + 8), 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 16LL))(v220);
                        if ( !_InterlockedSub(v220 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 24LL))(v220);
                      }
                    }
                  }
                  else
                  {
                    v9 = *(boost::detail::sp_counted_base **)&a3[24];
                    v16 = *(_QWORD *)&a3[80];
                  }
                  v221 = *(volatile signed __int32 **)&a3[40];
                  if ( v302 )
                  {
                    if ( (v302 & 1) == 0 )
                    {
                      v222 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v302 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v222 )
                      {
                        v19 = &v303;
                        v222(&v303, &v303, 2);
                      }
                    }
                    v302 = 0;
                  }
                  if ( !v218 )
                  {
                    if ( v219 )
                    {
                      if ( !_InterlockedSub(v219 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 16LL))(v219);
                        if ( !_InterlockedSub(v219 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 24LL))(v219);
                      }
                    }
                    goto LABEL_717;
                  }
                  v323 = *v297;
                  v223 = (volatile signed __int32 *)v297[1];
                  v324 = v223;
                  if ( v223 )
                    _InterlockedAdd(v223 + 3, 1u);
                  v348 = *(_QWORD *)&a3[88];
                  v349 = *(volatile signed __int32 **)&a3[40];
                  if ( *(_QWORD *)&a3[40] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[40] + 8LL), 1u);
                  v350 = *(_QWORD *)&a3[120];
                  v351 = *(volatile signed __int32 **)&a3[56];
                  if ( *(_QWORD *)&a3[56] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[56] + 8LL), 1u);
                  std::string::basic_string(v352, v299);
                  v360 = a3[76];
                  v361 = 0;
                  v362 = 0;
                  v321 = v218;
                  v322 = v219;
                  v224 = a9;
                  v225 = v294;
                  if ( v219 )
                    _InterlockedAdd(v219 + 2, 1u);
                  v319 = v225;
                  v320 = *(volatile signed __int32 **)&a3[96];
                  if ( *(_QWORD *)&a3[96] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 8LL), 1u);
                  v226 = v293;
                  v359[0] = *(_QWORD *)&a3[128];
                  v359[1] = v293;
                  if ( v293 )
                    _InterlockedAdd(v293 + 2, 1u);
                  v227 = *(_DWORD *)&a3[108];
                  v309 = 0;
                  v228 = *(boost::detail::function::vtable_base **)a8;
                  if ( *(_QWORD *)a8 )
                  {
                    v309 = *(boost::detail::function::vtable_base **)a8;
                    if ( ((unsigned __int8)v228 & 1) != 0 )
                    {
                      v311 = *(_QWORD *)(a8 + 24);
                      v310 = _mm_loadu_si128((const __m128i *)(a8 + 8));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD, __int64 *))((unsigned __int64)v228
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
                        a8 + 8,
                        &v310,
                        0,
                        a9);
                      v224 = a9;
                    }
                  }
                  v306 = 0;
                  v229 = *v224;
                  if ( *v224 )
                  {
                    v306 = *v224;
                    if ( (v229 & 1) != 0 )
                    {
                      v308 = v224[3];
                      v307 = _mm_loadu_si128((const __m128i *)(v224 + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v229 & 0xFFFFFFFFFFFFFFFELL))(
                        v224 + 1,
                        &v307,
                        0);
                    }
                  }
                  RBX::applyCharacterAppearanceAssets(
                    (unsigned int)&v323,
                    (unsigned int)&v348,
                    0,
                    (unsigned int)v352,
                    (unsigned int)&v360,
                    (unsigned int)&v321,
                    (__int64)&v319,
                    (__int64)v359,
                    v227,
                    (__int64)&v309,
                    (__int64)&v306);
                  if ( v306 )
                  {
                    if ( (v306 & 1) == 0 )
                    {
                      v230 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v306 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v230 )
                        v230(&v307, &v307, 2);
                    }
                    v306 = 0;
                  }
                  if ( v309 )
                  {
                    if ( ((unsigned __int8)v309 & 1) == 0 )
                    {
                      v231 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v309
                                                                           & 0xFFFFFFFFFFFFFFFELL);
                      if ( v231 )
                        v231(&v310, &v310, 2);
                    }
                    v309 = 0;
                  }
                  if ( v226 )
                  {
                    if ( !_InterlockedSub(v226 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v226 + 16LL))(v226);
                      if ( !_InterlockedSub(v226 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v226 + 24LL))(v226);
                    }
                  }
                  v232 = v320;
                  if ( v320 )
                  {
                    if ( !_InterlockedSub(v320 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v232 + 16LL))(v232);
                      if ( !_InterlockedSub(v232 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v232 + 24LL))(v232);
                    }
                  }
                  v233 = v322;
                  if ( v322 )
                  {
                    if ( !_InterlockedSub(v322 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v233 + 16LL))(v233);
                      if ( !_InterlockedSub(v233 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v233 + 24LL))(v233);
                    }
                  }
                  v234 = *((_QWORD *)&v361 + 1);
                  if ( *((_QWORD *)&v361 + 1)
                    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v361 + 1) + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v234 + 24LL))(v234);
                  }
                  if ( (v352[0] & 1) != 0 )
                    operator delete(v353);
                  v235 = v351;
                  if ( v351 )
                  {
                    if ( !_InterlockedSub(v351 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v235 + 16LL))(v235);
                      if ( !_InterlockedSub(v235 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v235 + 24LL))(v235);
                    }
                  }
                  v236 = v349;
                  if ( v349 )
                  {
                    if ( !_InterlockedSub(v349 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v236 + 16LL))(v236);
                      if ( !_InterlockedSub(v236 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v236 + 24LL))(v236);
                    }
                  }
                  v237 = v324;
                  if ( v324 && !_InterlockedSub(v324 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v237 + 24LL))(v237);
                  v185 = *(RBX::Player **)&a3[64];
                  if ( v219 )
                  {
                    if ( !_InterlockedSub(v219 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 16LL))(v219);
                      if ( !_InterlockedSub(v219 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 24LL))(v219);
                    }
                  }
LABEL_716:
                  v19 = (__m128i *)"loadCharacterAppearanceAssets_end";
                  v288 = v185;
                  v16 = *(_QWORD *)&a3[80];
                  v221 = *(volatile signed __int32 **)&a3[40];
                  RBX::Player::reportLoadTimeMetric(v288, "loadCharacterAppearanceAssets_end", isR15[0], v300[0]);
LABEL_717:
                  if ( *(_QWORD *)&a3[56] )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[56] + 8LL), 1u) )
                    {
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[56] + 16LL))(*(_QWORD *)&a3[56]);
                      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[56] + 12LL), 1u) )
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[56] + 24LL))(*(_QWORD *)&a3[56]);
                    }
                  }
                  if ( v221 )
                  {
                    if ( !_InterlockedSub(v221 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v221 + 16LL))(v221);
                      if ( !_InterlockedSub(v221 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v221 + 24LL))(v221);
                    }
                  }
                  if ( *(_QWORD *)&a3[96] )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 8LL), 1u) )
                    {
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[96] + 16LL))(*(_QWORD *)&a3[96]);
                      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 12LL), 1u) )
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&a3[96] + 24LL))(*(_QWORD *)&a3[96]);
                    }
                  }
                  goto LABEL_729;
                }
                if ( !v181 )
                {
                  if ( stru_2A631B0.value && **(_QWORD **)&a3[128] == *(_QWORD *)(*(_QWORD *)&a3[128] + 8LL) )
                  {
                    player.px = *(boost::shared_ptr<RBX::Player>::element_type **)&a3[64];
                    player.pn.pi_ = v9;
                    _InterlockedAdd(&v9->use_count_, 1u);
                    RBX::checkCharacterAppearanceLoaded(
                      (boost::shared_ptr<RBX::Player>)(unsigned __int64)&player,
                      0,
                      1,
                      v183);
                    if ( !_InterlockedSub(&v9->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
                      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
                    }
                  }
                  *(RBX::Time *)&a3[16] = RBX::Time::now<(RBX::Time::SampleMethod)2>();
                  v192 = *(_QWORD **)&a3[128];
                  if ( *(_QWORD *)(*(_QWORD *)&a3[128] + 8LL) != **(_QWORD **)&a3[128] )
                  {
                    v193 = 0;
                    v194 = 0;
                    do
                    {
                      if ( v294 && v194 < (__int64)(*((_QWORD *)v294 + 1) - *(_QWORD *)v294) >> 3 )
                      {
                        v195 = *(_QWORD *)(*(_QWORD *)v294 + 8 * v194);
                        v196 = *(volatile signed __int32 **)&a3[40];
                      }
                      else
                      {
                        v196 = *(volatile signed __int32 **)&a3[40];
                        v195 = RBX::HumanoidDescription::nullAssetId();
                        v192 = *(_QWORD **)&a3[128];
                      }
                      v197 = (const RBX::ContentId *)(v193 + *v192);
                      v318.px = *v297;
                      v198 = (boost::detail::sp_counted_base *)v297[1];
                      v318.pn.pi_ = v198;
                      if ( v198 )
                        _InterlockedAdd(&v198->weak_count_, 1u);
                      v365 = a3[76];
                      v366 = 0;
                      v367 = 0;
                      *(_QWORD *)&v344[0].gap0 = *(_QWORD *)&a3[88];
                      v345 = v196;
                      if ( v196 )
                        _InterlockedAdd(v196 + 2, 1u);
                      v346 = *(_QWORD *)&a3[120];
                      v347 = *(volatile signed __int32 **)&a3[56];
                      if ( *(_QWORD *)&a3[56] )
                        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[56] + 8LL), 1u);
                      v199 = *(_DWORD *)(v192[3] + 4 * v194);
                      v200.px = &v318;
                      v200.pn.pi_ = (boost::detail::sp_counted_base *)&v365;
                      *(_QWORD *)&a3[8] = v194 == *(int *)&a3[108];
                      *(_QWORD *)a3 = v195;
                      boost::bind<void,boost::weak_ptr<RBX::Player>,RBX::PlayerCharacterLoader::AvatarData,RBX::PlayerCharacterLoader::AssetLoadingData,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,RBX::Time,RBX::AssetService::AssetType,long,bool,boost::weak_ptr<RBX::Player>,RBX::PlayerCharacterLoader::AvatarData,RBX::PlayerCharacterLoader::AssetLoadingData,boost::arg<1>,boost::arg<2>,RBX::Time,RBX::AssetService::AssetType,long,bool>(
                        &v368,
                        RBX::loadCharacterAppearanceAssetsAsyncHelper,
                        v200,
                        *(RBX::PlayerCharacterLoader::AvatarData *)a3,
                        *(RBX::PlayerCharacterLoader::AssetLoadingData *)&a3[32],
                        (boost::arg<1>)v344,
                        (boost::arg<2>)v199,
                        *(RBX::Time *)&a3[16],
                        *(RBX::AssetService::AssetType *)&a3[64],
                        *(__int64 *)&a3[72],
                        a3[80]);
                      boost::function<void ()(RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,RBX::PlayerCharacterLoader::AvatarData,RBX::PlayerCharacterLoader::AssetLoadingData,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>,RBX::Time,RBX::AssetService::AssetType,long,bool),boost::_bi::list9<boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<RBX::PlayerCharacterLoader::AvatarData>,boost::_bi::value<RBX::PlayerCharacterLoader::AssetLoadingData>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::Time>,boost::_bi::value<RBX::AssetService::AssetType>,boost::_bi::value<long>,boost::_bi::value<bool>>>>(
                        &v357,
                        *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::Player>,RBX::PlayerCharacterLoader::AvatarData,RBX::PlayerCharacterLoader::AssetLoadingData,RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Time,RBX::AssetService::AssetType,long,bool),boost::_bi::list9<boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<RBX::PlayerCharacterLoader::AvatarData>,boost::_bi::value<RBX::PlayerCharacterLoader::AssetLoadingData>,boost::arg<1>,boost::arg<2>,boost::_bi::value<RBX::Time>,boost::_bi::value<RBX::AssetService::AssetType>,boost::_bi::value<long>,boost::_bi::value<bool> > > *)&a3[16],
                        (boost::enable_if_c<true,int>::type)&v368);
                      v201 = RBX::ContentProvider::getAssetTypeNone();
                      *(_QWORD *)a3 = 1;
                      RBX::ContentProvider::loadContent(
                        *(RBX::Instance **)&a3[32],
                        v197,
                        40.0,
                        (const std::string *)&v357,
                        v201,
                        RBX::HttpResultJob::Http_AsyncWrite,
                        1,
                        *(boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 *)a3);
                      if ( v357.vtable )
                      {
                        if ( ((__int64)v357.vtable & 1) == 0 )
                        {
                          v202 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v357.vtable
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                          if ( v202 )
                            v202(&v357.functor, &v357.functor, 2);
                        }
                        v357.vtable = 0;
                      }
                      boost::_bi::storage3<boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<RBX::PlayerCharacterLoader::AvatarData>,boost::_bi::value<RBX::PlayerCharacterLoader::AssetLoadingData>>::~storage3(&v368.l_);
                      v203 = v347;
                      if ( v347 )
                      {
                        if ( !_InterlockedSub(v347 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 16LL))(v203);
                          if ( !_InterlockedSub(v203 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 24LL))(v203);
                        }
                      }
                      v204 = v345;
                      if ( v345 )
                      {
                        if ( !_InterlockedSub(v345 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 16LL))(v204);
                          if ( !_InterlockedSub(v204 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 24LL))(v204);
                        }
                      }
                      v205 = *((_QWORD *)&v366 + 1);
                      if ( *((_QWORD *)&v366 + 1)
                        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v366 + 1) + 12LL), 1u) )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v205 + 24LL))(v205);
                      }
                      v206 = v318.pn.pi_;
                      v185 = *(RBX::Player **)&a3[64];
                      if ( v318.pn.pi_ && !_InterlockedSub(&v318.pn.pi_->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v206->_vptr$sp_counted_base + 3))(v206);
                      ++v194;
                      v192 = *(_QWORD **)&a3[128];
                      v193 += 24;
                    }
                    while ( v194 < 0xAAAAAAAAAAAAAAABLL
                                 * ((__int64)(*(_QWORD *)(*(_QWORD *)&a3[128] + 8LL) - **(_QWORD **)&a3[128]) >> 3) );
                  }
                  goto LABEL_716;
                }
                v186 = *(_QWORD **)&a3[128];
                *(_QWORD *)&v330 = *v297;
                v187 = (volatile signed __int32 *)v297[1];
                *((_QWORD *)&v330 + 1) = v187;
                if ( v187 )
                  _InterlockedAdd(v187 + 3, 1u);
                *(_QWORD *)&v331 = *(_QWORD *)&a3[88];
                *((_QWORD *)&v331 + 1) = *(_QWORD *)&a3[40];
                if ( *(_QWORD *)&a3[40] )
                  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[40] + 8LL), 1u);
                *(_QWORD *)&v332 = *(_QWORD *)&a3[120];
                *((_QWORD *)&v332 + 1) = v184;
                if ( v184 )
                  _InterlockedAdd(
                    (volatile signed __int32 *)&v184->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                    1u);
                v333 = a3[16];
                std::string::basic_string(&v334, v299);
                v336 = a3[76];
                v337 = 0;
                *(_QWORD *)&v338 = 0;
                *((_QWORD *)&v338 + 1) = v294;
                v339.m128i_i64[0] = *(_QWORD *)&a3[96];
                v188 = a9;
                if ( *(_QWORD *)&a3[96] )
                  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a3[96] + 8LL), 1u);
                v339.m128i_i64[1] = *(_QWORD *)&a3[128];
                v340 = v293;
                if ( v293 )
                  _InterlockedAdd(v293 + 2, 1u);
                v341 = *(_DWORD *)&a3[108];
                f.vtable = 0;
                v189 = *(boost::detail::function::vtable_base **)a8;
                if ( *(_QWORD *)a8 )
                {
                  f.vtable = *(boost::detail::function::vtable_base **)a8;
                  if ( ((unsigned __int8)v189 & 1) != 0 )
                  {
                    f.functor.bound_memfunc_ptr.obj_ptr = *(void **)(a8 + 24);
                    *(__m128i *)&f.functor.obj_ptr = _mm_loadu_si128((const __m128i *)(a8 + 8));
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v189 & 0xFFFFFFFFFFFFFFFELL))(
                      a8 + 8,
                      &f.functor,
                      0);
                    v188 = a9;
                  }
                }
                v343.vtable = 0;
                v238 = *v188;
                if ( *v188 )
                {
                  v343.vtable = (boost::detail::function::vtable_base *)*v188;
                  if ( (v238 & 1) != 0 )
                  {
                    v343.functor.bound_memfunc_ptr.obj_ptr = (void *)v188[3];
                    *(__m128i *)&v343.functor.obj_ptr = _mm_loadu_si128((const __m128i *)(v188 + 1));
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))(v238 & 0xFFFFFFFFFFFFFFFELL))(
                      v188 + 1,
                      &v343.functor,
                      0);
                  }
                }
                v370 = 0;
                v239 = (char *)operator new(0xE0u);
                *(_QWORD *)v239 = &off_2927EE8;
                *(_OWORD *)(v239 + 8) = v330;
                v330 = 0;
                v240 = v331;
                *((_QWORD *)&v331 + 1) = 0;
                *(_OWORD *)(v239 + 24) = v240;
                *(_QWORD *)&v331 = 0;
                v241 = v332;
                *((_QWORD *)&v332 + 1) = 0;
                *(_OWORD *)(v239 + 40) = v241;
                *(_QWORD *)&v332 = 0;
                v239[56] = v333;
                *((_QWORD *)v239 + 10) = v335;
                *((_OWORD *)v239 + 4) = v334;
                v334 = 0;
                v335 = 0;
                v239[88] = v336;
                *((_OWORD *)v239 + 6) = v337;
                v337 = 0;
                *((_OWORD *)v239 + 7) = v338;
                v242 = _mm_loadu_si128(&v339);
                v339.m128i_i64[0] = 0;
                *((_QWORD *)&v338 + 1) = 0;
                *((__m128i *)v239 + 8) = v242;
                v243 = v340;
                v340 = 0;
                *((_QWORD *)v239 + 18) = v243;
                v339.m128i_i64[1] = 0;
                *((_DWORD *)v239 + 38) = v341;
                *((_QWORD *)v239 + 20) = 0;
                boost::function0<void>::move_assign((boost::function0<void>_0 *)v239 + 5, &f);
                *((_QWORD *)v239 + 24) = 0;
                boost::function1<void,std::string>::move_assign(
                  (boost::function1<void,std::string >_0 *)v239 + 6,
                  &v343);
                v370 = v239;
                v244 = (std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> *)operator new(0x18u);
                v245 = v186[1] - *v186;
                *(_OWORD *)v244 = 0;
                *((_QWORD *)v244 + 2) = 0;
                if ( v245 )
                {
                  v246 = 0xAAAAAAAAAAAAAAABLL * (v245 >> 3);
                  if ( v246 >> 60 )
                  {
                    std::__vector_base_common<true>::__throw_length_error(v244);
                    std::__basic_string_common<true>::__throw_length_error(&newEmotes);
                    goto LABEL_741;
                  }
                  v247 = operator new(16 * v246);
                  *((_QWORD *)v244 + 1) = v247;
                  *(_QWORD *)v244 = v247;
                  *((_QWORD *)v244 + 2) = &v247[v246];
                  v248 = v246 - 1;
                  if ( (v246 & 3) != 0 )
                  {
                    v249 = 0;
                    do
                    {
                      *v247 = 0;
                      v247 = (_OWORD *)(*((_QWORD *)v244 + 1) + 16LL);
                      *((_QWORD *)v244 + 1) = v247;
                      ++v249;
                    }
                    while ( (v246 & 3) != v249 );
                    v246 -= v249;
                  }
                  if ( v248 >= 3 )
                  {
                    do
                    {
                      *v247 = 0;
                      v250 = (_OWORD *)(*((_QWORD *)v244 + 1) + 16LL);
                      *((_QWORD *)v244 + 1) = v250;
                      *v250 = 0;
                      v251 = (_OWORD *)(*((_QWORD *)v244 + 1) + 16LL);
                      *((_QWORD *)v244 + 1) = v251;
                      *v251 = 0;
                      v252 = *((_QWORD *)v244 + 1);
                      *((_QWORD *)v244 + 1) = v252 + 16;
                      *(_OWORD *)(v252 + 16) = 0;
                      v247 = (_OWORD *)(*((_QWORD *)v244 + 1) + 16LL);
                      *((_QWORD *)v244 + 1) = v247;
                      v246 -= 4LL;
                    }
                    while ( v246 );
                  }
                }
                a1 = (unsigned __int64)v244;
                boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>,std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>(
                  (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > *)&a1,
                  v244,
                  (boost::detail::shared_count *)&a1 + 1);
                v253 = v186[1];
                if ( *v186 != v253 )
                {
                  newEmotes.f_ = (void (*)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >))(0xAAAAAAAAAAAAAAABLL * ((v253 - *v186) >> 3));
                  p_newEmotes = &newEmotes;
                  boost::make_shared<unsigned long,unsigned long>(&v298, (unsigned __int64 *)&newEmotes);
                  v256 = (unsigned __int64)v186;
                  if ( v186[1] != *v186 )
                  {
                    v257 = 0;
                    v258 = 0;
                    do
                    {
                      v259.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
                      v260 = *(_DWORD *)(v186[3] + 4 * v258);
                      v261 = (const RBX::ContentId *)(v257 + *v186);
                      v371 = v298;
                      if ( v298.pn.pi_ )
                        _InterlockedAdd(&v298.pn.pi_->use_count_, 1u);
                      v372 = a1;
                      if ( *((_QWORD *)&a1 + 1) )
                        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u);
                      v373.m128i_i64[0] = v258;
                      v373.m128i_i64[1] = *(_QWORD *)&a3[32];
                      LODWORD(v374) = v260;
                      *((RBX::Time *)&v374 + 1) = v259;
                      if ( v370 )
                      {
                        if ( v369 == v370 )
                        {
                          v376 = v375;
                          (*(void (**)(void))(*(_QWORD *)v370 + 24LL))();
                        }
                        else
                        {
                          v376 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v370 + 16LL))();
                        }
                      }
                      else
                      {
                        v376 = 0;
                      }
                      *(boost::weak_ptr<RBX::Player> *)&v377.vtable = v371;
                      if ( v371.pn.pi_ )
                        _InterlockedAdd(&v371.pn.pi_->use_count_, 1u);
                      *(_OWORD *)(&v377.functor.data + 8) = v372;
                      if ( *((_QWORD *)&v372 + 1) )
                        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v372 + 1) + 8LL), 1u);
                      v262 = _mm_load_si128(&v373);
                      v379 = v374;
                      v378 = v262;
                      if ( v376 )
                      {
                        if ( v375 == v376 )
                        {
                          v381 = v380;
                          (*(void (**)(void))(*(_QWORD *)v376 + 24LL))();
                        }
                        else
                        {
                          v381 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v376 + 16LL))();
                        }
                      }
                      else
                      {
                        v381 = 0;
                      }
                      v301.px = 0;
                      v382.vtable = v377.vtable;
                      v382.functor.obj_ptr = v377.functor.obj_ptr;
                      if ( v377.functor.obj_ptr )
                        _InterlockedAdd((volatile signed __int32 *)v377.functor.obj_ptr + 2, 1u);
                      *(_OWORD *)(&v382.functor.data + 8) = *(_OWORD *)(&v377.functor.data + 8);
                      if ( v377.functor.bound_memfunc_ptr.obj_ptr )
                        _InterlockedAdd((volatile signed __int32 *)v377.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
                      v263 = _mm_load_si128(&v378);
                      v384 = v379;
                      v383 = v263;
                      if ( v381 )
                      {
                        if ( v380 == v381 )
                        {
                          v386 = v385;
                          (*(void (**)(void))(*(_QWORD *)v381 + 24LL))();
                        }
                        else
                        {
                          v386 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v381 + 16LL))();
                        }
                      }
                      else
                      {
                        v386 = 0;
                      }
                      *(_QWORD *)&a2.current_ = v382.vtable;
                      a2.bucket_count_ = (size_t)v382.functor.obj_ptr;
                      if ( v382.functor.obj_ptr )
                        _InterlockedAdd((volatile signed __int32 *)v382.functor.obj_ptr + 2, 1u);
                      *(_OWORD *)&a2.size_ = *(_OWORD *)(&v382.functor.data + 8);
                      if ( v382.functor.bound_memfunc_ptr.obj_ptr )
                        _InterlockedAdd((volatile signed __int32 *)v382.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
                      v264 = _mm_load_si128(&v383);
                      v388 = v384;
                      *(__m128i *)&a2.max_load_ = v264;
                      if ( v386 )
                      {
                        if ( v385 == v386 )
                        {
                          v390 = v389;
                          (*(void (**)(void))(*(_QWORD *)v386 + 24LL))();
                        }
                        else
                        {
                          v390 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v386 + 16LL))();
                        }
                      }
                      else
                      {
                        v390 = 0;
                      }
                      *(_QWORD *)&v391.current_ = *(_QWORD *)&a2.current_;
                      v391.bucket_count_ = a2.bucket_count_;
                      if ( a2.bucket_count_ )
                        _InterlockedAdd((volatile signed __int32 *)(a2.bucket_count_ + 8), 1u);
                      *(_OWORD *)&v391.size_ = *(_OWORD *)&a2.size_;
                      if ( *(_QWORD *)&a2.mlf_ )
                        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a2.mlf_ + 8LL), 1u);
                      si128 = _mm_load_si128((const __m128i *)&a2.max_load_);
                      v392 = v388;
                      *(__m128i *)&v391.max_load_ = si128;
                      if ( v390 )
                      {
                        if ( v389 == v390 )
                        {
                          v394 = v393;
                          (*(void (**)(void))(*(_QWORD *)v390 + 24LL))();
                        }
                        else
                        {
                          v394 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v390 + 16LL))();
                        }
                      }
                      else
                      {
                        v394 = 0;
                      }
                      newEmotes.f_ = *(void (**)(boost::shared_ptr<RBX::Pages>, boost::weak_ptr<RBX::Player>, boost::weak_ptr<RBX::HumanoidDescription>, boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >))&v391.current_;
                      newEmotes.l_.a1_.t_.px = (boost::shared_ptr<RBX::Pages>::element_type *)v391.bucket_count_;
                      if ( v391.bucket_count_ )
                        _InterlockedAdd((volatile signed __int32 *)(v391.bucket_count_ + 8), 1u);
                      newEmotes.l_.a1_.t_.pn.pi_ = (boost::detail::sp_counted_base *)v391.size_;
                      newEmotes.l_.a2_.t_.px = *(boost::weak_ptr<RBX::Player>::element_type **)&v391.mlf_;
                      if ( *(_QWORD *)&v391.mlf_ )
                        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v391.mlf_ + 8LL), 1u);
                      v266 = _mm_load_si128((const __m128i *)&v391.max_load_);
                      *(_OWORD *)&newEmotes.l_.a3_.t_.pn.pi_ = v392;
                      *(__m128i *)&newEmotes.l_.a2_.t_.pn.pi_ = v266;
                      if ( v394 )
                      {
                        if ( v393 == v394 )
                        {
                          newEmotes.l_.a4_.t_.table_.buckets_ = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)&newEmotes.l_.a4_.t_.table_.bucket_count_;
                          (*(void (**)(void))(*(_QWORD *)v394 + 24LL))();
                        }
                        else
                        {
                          newEmotes.l_.a4_.t_.table_.buckets_ = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)(*(__int64 (**)(void))(*(_QWORD *)v394 + 16LL))();
                        }
                      }
                      else
                      {
                        newEmotes.l_.a4_.t_.table_.buckets_ = 0;
                      }
                      v267 = (__m128i *)operator new(0x70u);
                      v267->m128i_i64[0] = (__int64)newEmotes.f_;
                      v268 = newEmotes.l_.a1_.t_.px;
                      v267->m128i_i64[1] = (__int64)newEmotes.l_.a1_.t_.px;
                      if ( v268 )
                        _InterlockedAdd(
                          (volatile signed __int32 *)&v268->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                          1u);
                      v267[1].m128i_i64[0] = (__int64)newEmotes.l_.a1_.t_.pn.pi_;
                      v269 = (volatile signed __int32 *)newEmotes.l_.a2_.t_.px;
                      v267[1].m128i_i64[1] = (__int64)newEmotes.l_.a2_.t_.px;
                      if ( v269 )
                        _InterlockedAdd(v269 + 2, 1u);
                      v270 = _mm_load_si128((const __m128i *)&newEmotes.l_.a2_.t_.pn);
                      v267[3] = *(__m128i *)&newEmotes.l_.a3_.t_.pn.pi_;
                      v267[2] = v270;
                      v271 = newEmotes.l_.a4_.t_.table_.buckets_;
                      if ( newEmotes.l_.a4_.t_.table_.buckets_ )
                      {
                        if ( &newEmotes.l_.a4_.t_.table_.bucket_count_ == (size_t *)newEmotes.l_.a4_.t_.table_.buckets_ )
                        {
                          v267[6].m128i_i64[0] = (__int64)v267[4].m128i_i64;
                          ((void (__fastcall *)(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer))v271->next_[3].next_)(v271);
                        }
                        else
                        {
                          v267[6].m128i_i64[0] = ((__int64 (*)(void))newEmotes.l_.a4_.t_.table_.buckets_->next_[2].next_)();
                        }
                      }
                      else
                      {
                        v267[6].m128i_i64[0] = 0;
                      }
                      v301.pn.pi_ = (boost::detail::sp_counted_base *)v267;
                      if ( &newEmotes.l_.a4_.t_.table_.bucket_count_ == (size_t *)newEmotes.l_.a4_.t_.table_.buckets_ )
                      {
                        ((void (__fastcall *)(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer))newEmotes.l_.a4_.t_.table_.buckets_->next_[4].next_)(newEmotes.l_.a4_.t_.table_.buckets_);
                      }
                      else if ( newEmotes.l_.a4_.t_.table_.buckets_ )
                      {
                        ((void (*)(void))newEmotes.l_.a4_.t_.table_.buckets_->next_[5].next_)();
                      }
                      v272 = (volatile signed __int32 *)newEmotes.l_.a2_.t_.px;
                      if ( newEmotes.l_.a2_.t_.px )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)newEmotes.l_.a2_.t_.px + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v272 + 16LL))(v272);
                          if ( !_InterlockedSub(v272 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v272 + 24LL))(v272);
                        }
                      }
                      v273 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
                      if ( newEmotes.l_.a1_.t_.px )
                      {
                        if ( !_InterlockedSub(
                                (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                                1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v273 + 16LL))(v273);
                          if ( !_InterlockedSub(v273 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v273 + 24LL))(v273);
                        }
                      }
                      if ( v393 == v394 )
                      {
                        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v394 + 32LL))(v394);
                      }
                      else if ( v394 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v394 + 40LL))();
                      }
                      v274 = *(volatile signed __int32 **)&v391.mlf_;
                      if ( *(_QWORD *)&v391.mlf_ )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v391.mlf_ + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v274 + 16LL))(v274);
                          if ( !_InterlockedSub(v274 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v274 + 24LL))(v274);
                        }
                      }
                      v275 = (volatile signed __int32 *)v391.bucket_count_;
                      if ( v391.bucket_count_ )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(v391.bucket_count_ + 8), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v275 + 16LL))(v275);
                          if ( !_InterlockedSub(v275 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v275 + 24LL))(v275);
                        }
                      }
                      if ( v389 == v390 )
                      {
                        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v390 + 32LL))(v390);
                      }
                      else if ( v390 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v390 + 40LL))();
                      }
                      v276 = *(volatile signed __int32 **)&a2.mlf_;
                      if ( *(_QWORD *)&a2.mlf_ )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a2.mlf_ + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v276 + 16LL))(v276);
                          if ( !_InterlockedSub(v276 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v276 + 24LL))(v276);
                        }
                      }
                      v277 = (volatile signed __int32 *)a2.bucket_count_;
                      if ( a2.bucket_count_ )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(a2.bucket_count_ + 8), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v277 + 16LL))(v277);
                          if ( !_InterlockedSub(v277 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v277 + 24LL))(v277);
                        }
                      }
                      v301.px = (boost::shared_ptr<RBX::Pages>::element_type *)off_2927EB8;
                      if ( v385 == v386 )
                      {
                        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v386 + 32LL))(v386);
                      }
                      else if ( v386 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v386 + 40LL))();
                      }
                      v278 = (volatile signed __int32 *)v382.functor.bound_memfunc_ptr.obj_ptr;
                      if ( v382.functor.bound_memfunc_ptr.obj_ptr )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)v382.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v278 + 16LL))(v278);
                          if ( !_InterlockedSub(v278 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v278 + 24LL))(v278);
                        }
                      }
                      v279 = (volatile signed __int32 *)v382.functor.obj_ptr;
                      if ( v382.functor.obj_ptr )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)v382.functor.obj_ptr + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v279 + 16LL))(v279);
                          if ( !_InterlockedSub(v279 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v279 + 24LL))(v279);
                        }
                      }
                      if ( v380 == v381 )
                      {
                        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v381 + 32LL))(v381);
                      }
                      else if ( v381 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v381 + 40LL))();
                      }
                      v280 = (volatile signed __int32 *)v377.functor.bound_memfunc_ptr.obj_ptr;
                      if ( v377.functor.bound_memfunc_ptr.obj_ptr )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)v377.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v280 + 16LL))(v280);
                          if ( !_InterlockedSub(v280 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v280 + 24LL))(v280);
                        }
                      }
                      v281 = (volatile signed __int32 *)v377.functor.obj_ptr;
                      if ( v377.functor.obj_ptr )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)v377.functor.obj_ptr + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 16LL))(v281);
                          if ( !_InterlockedSub(v281 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 24LL))(v281);
                        }
                      }
                      v282 = RBX::ContentProvider::getAssetTypeNone();
                      p_newEmotes = v261;
                      *(_QWORD *)a3 = 1;
                      RBX::ContentProvider::loadContent(
                        *(RBX::Instance **)&a3[32],
                        v261,
                        40.0,
                        (const std::string *)&v301,
                        v282,
                        RBX::HttpResultJob::Http_AsyncWrite,
                        1,
                        *(boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 *)a3);
                      if ( v301.px )
                      {
                        if ( ((__int64)v301.px & 1) == 0 )
                        {
                          v283 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v301.px
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                          if ( v283 )
                          {
                            p_newEmotes = &v301.pn;
                            v283(&v301.pn, &v301.pn, 2);
                          }
                        }
                        v301.px = 0;
                      }
                      if ( v375 == v376 )
                      {
                        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v376 + 32LL))(v376);
                      }
                      else if ( v376 )
                      {
                        (*(void (**)(void))(*(_QWORD *)v376 + 40LL))();
                      }
                      v284 = (volatile signed __int32 *)*((_QWORD *)&v372 + 1);
                      if ( *((_QWORD *)&v372 + 1) )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v372 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v284 + 16LL))(v284);
                          if ( !_InterlockedSub(v284 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v284 + 24LL))(v284);
                        }
                      }
                      v285 = v371.pn.pi_;
                      if ( v371.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v371.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v285->_vptr$sp_counted_base + 2))(v285);
                          if ( !_InterlockedSub(&v285->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v285->_vptr$sp_counted_base + 3))(v285);
                        }
                      }
                      ++v258;
                      v256 = 0xAAAAAAAAAAAAAAABLL;
                      v257 += 24;
                    }
                    while ( v258 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(v186[1] - *v186) >> 3) );
                  }
                  v286 = (volatile signed __int32 *)v298.pn.pi_;
                  if ( !v298.pn.pi_ )
                    goto LABEL_707;
                  if ( _InterlockedSub(&v298.pn.pi_->use_count_, 1u) )
                    goto LABEL_707;
                  (*(void (__fastcall **)(volatile signed __int32 *, void *, __int64, unsigned __int64))(*(_QWORD *)v286 + 16LL))(
                    v286,
                    p_newEmotes,
                    v255,
                    v256);
                  if ( _InterlockedSub(v286 + 3, 1u) )
                    goto LABEL_707;
LABEL_706:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v286 + 24LL))(v286);
LABEL_707:
                  v287 = (boost::detail::sp_counted_base *)*((_QWORD *)&a1 + 1);
                  if ( *((_QWORD *)&a1 + 1) )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *, __int64, unsigned __int64))v287->_vptr$sp_counted_base
                       + 2))(
                        v287,
                        p_newEmotes,
                        v255,
                        v256);
                      if ( !_InterlockedSub(&v287->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v287->_vptr$sp_counted_base + 3))(v287);
                    }
                  }
                  if ( v369 == v370 )
                  {
                    (*(void (__fastcall **)(_BYTE *, void *, __int64, unsigned __int64))(*(_QWORD *)v370 + 32LL))(
                      v370,
                      p_newEmotes,
                      v255,
                      v256);
                    v185 = *(RBX::Player **)&a3[64];
                  }
                  else
                  {
                    v185 = *(RBX::Player **)&a3[64];
                    if ( v370 )
                      (*(void (__fastcall **)(_BYTE *, void *, __int64, unsigned __int64))(*(_QWORD *)v370 + 40LL))(
                        v370,
                        p_newEmotes,
                        v255,
                        v256);
                  }
                  RBX::loadCharacterAppearanceAssets(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,bool,std::string,bool,boost::shared_ptr<RBX::HumanoidDescription>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::~$_8(
                    &v330,
                    p_newEmotes,
                    v255,
                    v256);
                  goto LABEL_716;
                }
                *(_OWORD *)&newEmotes.f_ = a1;
                if ( *((_QWORD *)&a1 + 1) )
                  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u);
                if ( v370 )
                {
                  p_newEmotes = &newEmotes;
                  (*(void (__fastcall **)(_BYTE *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > *))(*(_QWORD *)v370 + 48LL))(
                    v370,
                    &newEmotes);
                  v286 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
                  if ( !newEmotes.l_.a1_.t_.px )
                    goto LABEL_707;
                  if ( _InterlockedSub(
                         (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                         1u) )
                  {
                    goto LABEL_707;
                  }
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v286 + 16LL))(v286);
                  if ( _InterlockedSub(v286 + 3, 1u) )
                    goto LABEL_707;
                  goto LABEL_706;
                }
LABEL_741:
                exception = __cxa_allocate_exception(8u);
                *exception = off_28852C8;
                __cxa_throw(
                  exception,
                  (struct type_info *)&`typeinfo for'std::bad_function_call,
                  (void (*)(void *))&std::exception::~exception);
              }
LABEL_355:
              if ( !_InterlockedSub(&v92->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 2))(v92);
                if ( !_InterlockedSub(&v92->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 3))(v92);
              }
              goto LABEL_358;
            }
LABEL_104:
            if ( a3[16] )
            {
              RBX::HumanoidDescription::createFromAvatarFetch((RBX::Color3 **)&newEmotes, characterAppearanceTable);
              v61 = _mm_load_si128((const __m128i *)&newEmotes);
              *(_OWORD *)&newEmotes.f_ = 0;
              v62 = *(volatile signed __int32 **)(*(_QWORD *)&a3[56] + 8LL);
              **(_OWORD **)&a3[56] = v61;
              if ( v62 )
              {
                if ( !_InterlockedSub(v62 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
                  if ( !_InterlockedSub(v62 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
                }
              }
              v63 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
              if ( newEmotes.l_.a1_.t_.px )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
                  if ( !_InterlockedSub(v63 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
                }
              }
              if ( v52 )
              {
                *(_QWORD *)&a3[96] = 0;
                RBX::DataModel::morpherTemplateApply(v52, v51);
              }
            }
            else
            {
              RBX::HumanoidDescription::createFromAvatarFetchThumbnail(
                (RBX::Color3 **)&newEmotes,
                characterAppearanceTable);
              v64 = _mm_load_si128((const __m128i *)&newEmotes);
              *(_OWORD *)&newEmotes.f_ = 0;
              v65 = *(volatile signed __int32 **)(*(_QWORD *)&a3[56] + 8LL);
              **(_OWORD **)&a3[56] = v64;
              if ( v65 )
              {
                if ( !_InterlockedSub(v65 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                  if ( !_InterlockedSub(v65 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
                }
              }
              v66 = (volatile signed __int32 *)newEmotes.l_.a1_.t_.px;
              if ( newEmotes.l_.a1_.t_.px )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&newEmotes.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
                  if ( !_InterlockedSub(v66 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
                }
              }
            }
            goto LABEL_135;
          }
          v55 = a3[16] ^ 1;
          goto LABEL_97;
        }
      }
      else
      {
        *(_QWORD *)&a3[40] = 0;
        if ( !v35 )
          goto LABEL_87;
      }
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
      goto LABEL_87;
    }
    if ( a3[16] && !a3[76] )
    {
LABEL_733:
      RBX::Profiler::leaveRegion(v16, enterTimestamp);
      goto LABEL_734;
    }
    if ( byte_2A66794 )
    {
LABEL_18:
      v328 = *v297;
      v23 = (volatile signed __int32 *)v297[1];
      v329 = v23;
      if ( v23 )
        _InterlockedAdd(v23 + 3, 1u);
      v364[0] = **(_QWORD **)&a3[32];
      v24 = *(volatile signed __int32 **)(*(_QWORD *)&a3[32] + 8LL);
      v364[1] = v24;
      if ( v24 )
        _InterlockedAdd(v24 + 2, 1u);
      std::string::basic_string(v354, v299);
      v315 = 0;
      v25 = *(boost::detail::function::vtable_base **)a8;
      v26 = a9;
      if ( *(_QWORD *)a8 )
      {
        v315 = *(boost::detail::function::vtable_base **)a8;
        if ( ((unsigned __int8)v25 & 1) != 0 )
        {
          v317 = *(_QWORD *)(a8 + 24);
          v316 = _mm_loadu_si128((const __m128i *)(a8 + 8));
        }
        else
        {
          (*(void (__fastcall **)(__int64, __m128i *, _QWORD, __int64 *))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL))(
            a8 + 8,
            &v316,
            0,
            a9);
          v26 = a9;
        }
      }
      v312 = 0;
      v44 = *v26;
      if ( *v26 )
      {
        v312 = *v26;
        if ( (v44 & 1) != 0 )
        {
          v314 = v26[3];
          v313 = _mm_loadu_si128((const __m128i *)(v26 + 1));
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(v26 + 1, &v313, 0);
        }
      }
      RBX::finishCharacterLoading(&v328, v364, v354, *(unsigned int *)isR15, v18, 0, &v315, &v312);
      if ( v312 )
      {
        if ( (v312 & 1) == 0 )
        {
          v45 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v312 & 0xFFFFFFFFFFFFFFFELL);
          if ( v45 )
            v45(&v313, &v313, 2);
        }
        v312 = 0;
      }
      if ( v315 )
      {
        if ( ((unsigned __int8)v315 & 1) == 0 )
        {
          v46 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v315 & 0xFFFFFFFFFFFFFFFELL);
          if ( v46 )
            v46(&v316, &v316, 2);
        }
        v315 = 0;
      }
      if ( (v354[0] & 1) != 0 )
        operator delete(ptr);
      if ( v24 )
      {
        if ( !_InterlockedSub(v24 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
      v47 = v329;
      if ( v329 && !_InterlockedSub(v329 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
      goto LABEL_733;
    }
    if ( stru_2A66780.value )
    {
      if ( a3[76] && **(_QWORD **)&a3[32] )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)&a3[32] + 112LL))(
          **(_QWORD **)&a3[32],
          *((_QWORD *)v15 + 8));
        v43 = **(_QWORD **)&a3[32];
        LOBYTE(newEmotes.f_) = 0;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, __int64, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          stru_2AAC630.getset.__ptr_.__value_,
          v43,
          &newEmotes);
        RBX::Player::setCharacter((RBX::Player *)v15, **(RBX::ModelInstance ***)&a3[32]);
      }
      goto LABEL_18;
    }
    v48 = (RBX::ModelInstance *)*((_QWORD *)v15 + 132);
    v49 = (volatile signed __int32 *)*((_QWORD *)v15 + 133);
    if ( v49 )
    {
      _InterlockedAdd(v49 + 2, 1u);
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
      v50 = *(RBX::Player **)&a3[64];
      if ( !v48 )
        goto LABEL_18;
      v48 = *(RBX::ModelInstance **)(*(_QWORD *)&a3[64] + 1056LL);
      if ( !v48 )
        goto LABEL_18;
    }
    else
    {
      v50 = *(RBX::Player **)&a3[64];
      if ( !v48 )
        goto LABEL_18;
    }
    if ( a3[76] )
    {
      (*(void (__fastcall **)(RBX::ModelInstance *, _QWORD))(*(_QWORD *)v48 + 112LL))(v48, *((_QWORD *)v50 + 8));
      LOBYTE(newEmotes.f_) = 0;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::ModelInstance *, boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        stru_2AAC630.getset.__ptr_.__value_,
        v48,
        &newEmotes);
      RBX::Player::setCharacter(v50, v48);
    }
    goto LABEL_18;
  }
LABEL_734:
  if ( !_InterlockedSub(&v9->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
  return __readfsqword(0x28u);
}


// Address: 0x19990a0 | Name: _ZN3RBXL22finishCharacterLoadingEN5boost8weak_ptrINS_6PlayerEEENS0_10shared_ptrINS_13ModelInstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbbbNS0_8functionIFvvEEENSE_IFvSD_EEE
void __fastcall RBX::finishCharacterLoading(
        __int64 a1,
        __int64 a2,
        const std::string *a3,
        bool a4,
        bool a5,
        char a6,
        double a7,
        float a8,
        __m128 a9,
        _QWORD *a10,
        _QWORD *a11)
{
  volatile signed __int32 *v11; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  const RBX::ServiceProvider *v16; // r13
  RBX::Instance *v17; // rax
  const RBX::ServiceProvider *v18; // rax
  __int64 v19; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *v22; // r13
  RBX::Instance *v23; // rdi
  RBX::Humanoid *v24; // rbp
  RBX::DataModel *v25; // rax
  unsigned __int64 v26; // r8
  int v27; // r14d
  RBX::DataModel *v28; // rax
  RBX::Humanoid *v29; // r15
  RBX::Player *v30; // rbp
  RBX::Player *j; // rax
  __int64 v32; // r14
  RBX::Reflection::ClassDescriptor *v33; // rax
  int v34; // ecx
  boost::detail::sp_counted_base *v35; // rax
  boost::detail::sp_counted_base *v36; // rax
  boost::detail::sp_counted_base *pi; // rbp
  int v38; // ecx
  boost::detail::sp_counted_base *v39; // rax
  boost::detail::sp_counted_base *v40; // rbp
  RBX::Player *v41; // rbp
  __int64 v42; // rax
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  unsigned __int64 v45; // rdx
  boost::detail::sp_counted_base *v46; // rbp
  RBX::ModelInstance **v47; // rax
  RBX::Player *i; // [rsp+48h] [rbp-110h]
  RBX::Instance *v50; // [rsp+50h] [rbp-108h]
  boost::shared_ptr<RBX::ModelInstance> model; // [rsp+60h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::ModelInstance> characterModel; // [rsp+70h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::ModelInstance> v54; // [rsp+80h] [rbp-D8h] BYREF
  __int128 v55; // [rsp+90h] [rbp-C8h] BYREF
  void *ptr; // [rsp+A0h] [rbp-B8h]
  RBX::CoordinateFrame v57; // [rsp+B0h] [rbp-A8h] BYREF
  RBX::Player::SpawnData location; // [rsp+E8h] [rbp-70h] BYREF

  v11 = *(volatile signed __int32 **)(a1 + 8);
  if ( v11 )
  {
    v14 = *((_DWORD *)v11 + 2);
    do
    {
      if ( !v14 )
        return;
      v15 = v14;
      v14 = _InterlockedCompareExchange(v11 + 2, v14 + 1, v14);
    }
    while ( v15 != v14 );
    v16 = *(const RBX::ServiceProvider **)a1;
    if ( !*(_QWORD *)a1 )
      goto LABEL_105;
    if ( stru_2A66780.value )
    {
      v17 = *(RBX::Instance **)a2;
      if ( !*(_QWORD *)a2 )
        goto LABEL_105;
    }
    else
    {
      v17 = (RBX::Instance *)*((_QWORD *)v16 + 132);
      if ( !v17 )
        goto LABEL_105;
    }
    if ( v17->isParentLocked )
      goto LABEL_105;
    v18 = (const RBX::ServiceProvider *)*((_QWORD *)v16 + 11);
    for ( i = *(RBX::Player **)a1; v18; v18 = (const RBX::ServiceProvider *)*((_QWORD *)v18 + 11) )
      v16 = v18;
    v19 = *((_QWORD *)v16 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v16
      || *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v16)->px) == 0 )
    {
      if ( *a11 )
      {
        ptr = operator new(0x40u);
        v55 = *(_OWORD *)&xmmword_3E5400;
        strcpy((char *)ptr, "LoadCharacter: Failed to spawn player, player not in world.");
        boost::function1<void,std::string>::operator()(a11, &v55);
        if ( (v55 & 1) != 0 )
        {
          operator delete(ptr);
          if ( _InterlockedSub(v11 + 2, 1u) )
            return;
LABEL_106:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          return;
        }
      }
LABEL_105:
      if ( _InterlockedSub(v11 + 2, 1u) )
        return;
      goto LABEL_106;
    }
    v22 = px;
    if ( !byte_2A66794 && a4 )
      RBX::Player::setCharacterAppearanceLoaded(i, 1);
    if ( stru_2A66780.value )
    {
      v23 = *(RBX::Instance **)a2;
      v50 = 0;
    }
    else
    {
      v23 = (RBX::Instance *)*((_QWORD *)i + 132);
      v50 = v23;
    }
    v24 = RBX::Humanoid::modelIsCharacter(v23);
    if ( !byte_2A66794 )
    {
      if ( stru_2A66780.value )
        RBX::Instance::setParentInternal(*(RBX::Instance **)a2, v22, 0);
      else
        RBX::Instance::setParentInternal(v50, v22, 0);
    }
    if ( stru_2A050F8.value )
    {
      if ( !v24 )
        goto LABEL_39;
    }
    else if ( !v24 || !a4 )
    {
      goto LABEL_39;
    }
    if ( !a6 || stru_2A63078.value && **((_BYTE **)v24 + 90) != (unsigned __int8)*((_QWORD *)v24 + 90) )
      RBX::Humanoid::setScaleFromChildValues(v24, 1);
LABEL_39:
    if ( stru_2A050B0.value )
    {
      v25 = RBX::DataModel::get(v22);
      if ( v25 && a4 )
      {
        if ( RBX::DataModel::getR15CollisionType(v25) == RBX::R15CollisionType::InnerBox )
          RBX::Humanoid::setCollisionType(v24, RBX::Humanoid::CollisionType::INNER_BOX);
        else
          RBX::Humanoid::setCollisionType(v24, RBX::Humanoid::CollisionType::OUTER_BOX);
      }
    }
    else
    {
      v27 = dword_2A2C4EC;
      v28 = RBX::DataModel::get(v22);
      if ( v27 == 1 || !v28 )
      {
        v29 = v24;
        if ( v27 != 1 )
          goto LABEL_55;
      }
      else
      {
        v29 = v24;
        if ( RBX::DataModel::getR15CollisionType(v28) != RBX::R15CollisionType::InnerBox )
          goto LABEL_55;
      }
      v30 = i;
      for ( j = (RBX::Player *)*((_QWORD *)i + 11); j; j = (RBX::Player *)*((_QWORD *)j + 11) )
        v30 = j;
      v32 = *((_QWORD *)v30 + 3);
      v33 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)v33 + 363) > *((unsigned __int16 *)v33
                                                                                               + 364) )
        v30 = 0;
      RBX::Humanoid::setupR15InnerBoxCollisionPhysics(v29, v30);
    }
LABEL_55:
    if ( stru_2A63198.value && stru_2A631F8.value || !RBX::Player::calculatesSpawnLocationEarly(i) )
    {
      if ( stru_2A66780.value )
      {
        characterModel.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)a2;
        v36 = *(boost::detail::sp_counted_base **)(a2 + 8);
      }
      else
      {
        characterModel.px = (boost::shared_ptr<RBX::ModelInstance>::element_type *)*((_QWORD *)i + 132);
        v36 = (boost::detail::sp_counted_base *)*((_QWORD *)i + 133);
      }
      characterModel.pn.pi_ = v36;
      if ( v36 )
        _InterlockedAdd(&v36->use_count_, 1u);
      RBX::Player::calculateSpawnLocation(
        &location,
        i,
        a3,
        (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(v26, &characterModel),
        a7,
        a8);
      pi = characterModel.pn.pi_;
      if ( characterModel.pn.pi_ )
      {
        if ( !_InterlockedSub(&characterModel.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      rbx::signal<void ()(G3D::Vector3)>::operator()(
        (rbx::signal<void (G3D::Vector3)> *)i + 156,
        (__m128)*(unsigned __int64 *)&location.position.x,
        location.position.z,
        a9);
      if ( stru_2A66780.value )
      {
        v38 = a2;
        model.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)a2;
        v39 = *(boost::detail::sp_counted_base **)(a2 + 8);
      }
      else
      {
        model.px = (boost::shared_ptr<RBX::ModelInstance>::element_type *)*((_QWORD *)i + 132);
        v39 = (boost::detail::sp_counted_base *)*((_QWORD *)i + 133);
      }
      model.pn.pi_ = v39;
      if ( v39 )
        _InterlockedAdd(&v39->use_count_, 1u);
      RBX::SpawnerService::SpawnPlayer(
        (RBX::Workspace *)v22,
        (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__((unsigned int)location.forceFieldDuration, &model),
        location.cf,
        v38);
      v40 = model.pn.pi_;
      if ( model.pn.pi_ )
      {
        if ( !_InterlockedSub(&model.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
          if ( !_InterlockedSub(&v40->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
        }
      }
      v41 = i;
      if ( !byte_2A66794 )
        goto LABEL_98;
    }
    else
    {
      if ( stru_2A66780.value )
      {
        v34 = a2;
        v54.px = *(boost::shared_ptr<RBX::ModelInstance>::element_type **)a2;
        v35 = *(boost::detail::sp_counted_base **)(a2 + 8);
      }
      else
      {
        v54.px = (boost::shared_ptr<RBX::ModelInstance>::element_type *)*((_QWORD *)i + 132);
        v35 = (boost::detail::sp_counted_base *)*((_QWORD *)i + 133);
      }
      v54.pn.pi_ = v35;
      if ( v35 )
        _InterlockedAdd(&v35->use_count_, 1u);
      v42 = *((_QWORD *)i + 96);
      if ( v42 )
      {
        v43 = *(_OWORD *)(v42 + 16);
        v44 = *(_OWORD *)(v42 + 32);
        *(_OWORD *)&v57.rotation.elt[2][2] = *(_OWORD *)(v42 + 48);
        *(_OWORD *)&v57.rotation.elt[1][1] = v44;
        *(_OWORD *)&v57.rotation.elt[0][0] = v43;
        v45 = *(unsigned int *)(v42 + 12);
      }
      else
      {
        *(_OWORD *)&v57.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v57.rotation.elt[1][1] = 0x3F800000u;
        v57.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&v57.translation.x, (__m128)0LL);
        v57.translation.z = 0.0;
        v45 = 0;
      }
      RBX::SpawnerService::SpawnPlayer(
        (RBX::Workspace *)v22,
        (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(v45, &v54),
        v57,
        v34);
      v46 = v54.pn.pi_;
      if ( v54.pn.pi_ )
      {
        if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      v41 = i;
      *((_BYTE *)i + 671) = 1;
      if ( !byte_2A66794 )
        goto LABEL_98;
    }
    v47 = (RBX::ModelInstance **)((char *)v41 + 1056);
    if ( stru_2A66780.value )
      v47 = (RBX::ModelInstance **)a2;
    RBX::Player::setCharacter(v41, *v47);
    if ( stru_2A66780.value )
      RBX::Instance::setParentInternal(*(RBX::Instance **)a2, v22, 0);
    else
      RBX::Instance::setParentInternal(v50, v22, 0);
    RBX::Player::fireCharacterAddedEvent(v41);
    if ( a4 )
    {
      RBX::Player::setCharacterAppearanceLoaded(v41, 1);
      RBX::Player::fireCharacterLoadedEvent(v41);
    }
LABEL_98:
    if ( stru_2A63198.value )
      *((_BYTE *)v41 + 671) = 1;
    if ( *a10 )
      (*(void (__fastcall **)(_QWORD *))((*a10 & 0xFFFFFFFFFFFFFFFELL) + 8))(a10 + 1);
    RBX::Player::reportLoadTimeMetric(v41, "finishCharacterLoading", a4, a5);
    if ( !stru_2A631E0.value || a4 )
      *((_QWORD *)v41 + 173) = -1;
    goto LABEL_105;
  }
}


// Address: 0x1999920 | Name: _ZN3RBXL21applyLegacyBodyColorsEPNS_8InstanceE
void __fastcall RBX::applyLegacyBodyColors(RBX::Instance *character)
{
  RBX::Instance *v1; // rbx
  volatile signed __int32 *v2; // rbx
  RBX::BrickColor v3; // [rsp+0h] [rbp-28h] BYREF
  RBX::Instance *v4; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  RBX::Creatable<RBX::Instance>::create<RBX::BodyColors>();
  v1 = v4;
  RBX::BrickColor::BrickColor(&v3, 24);
  (*(void (__fastcall **)(_QWORD, RBX::Instance *, RBX::BrickColor *))(**(_QWORD **)algn_2A24C48 + 40LL))(
    *(_QWORD *)algn_2A24C48,
    v1,
    &v3);
  RBX::BrickColor::BrickColor(&v3, 23);
  (*(void (__fastcall **)(_QWORD *, RBX::Instance *, RBX::BrickColor *))(*qword_2A24D50 + 40LL))(qword_2A24D50, v1, &v3);
  RBX::BrickColor::BrickColor(&v3, 24);
  (*(void (__fastcall **)(_QWORD *, RBX::Instance *, RBX::BrickColor *))(*qword_2A24CA0 + 40LL))(qword_2A24CA0, v1, &v3);
  RBX::BrickColor::BrickColor(&v3, 24);
  (*(void (__fastcall **)(_QWORD, RBX::Instance *, RBX::BrickColor *))(**(_QWORD **)algn_2A24CF8 + 40LL))(
    *(_QWORD *)algn_2A24CF8,
    v1,
    &v3);
  RBX::BrickColor::BrickColor(&v3, 119);
  (*(void (__fastcall **)(_QWORD, RBX::Instance *, RBX::BrickColor *))(**(_QWORD **)algn_2A24DA8 + 40LL))(
    *(_QWORD *)algn_2A24DA8,
    v1,
    &v3);
  RBX::BrickColor::BrickColor(&v3, 119);
  (*(void (__fastcall **)(_QWORD *, RBX::Instance *, RBX::BrickColor *))(*qword_2A24E00 + 40LL))(qword_2A24E00, v1, &v3);
  RBX::Instance::setParentInternal(v4, character, 0);
  v2 = v5;
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1999ab0 | Name: _ZN3RBXL30applyCharacterAppearanceAssetsEN5boost8weak_ptrINS_6PlayerEEENS_21PlayerCharacterLoader16AssetLoadingDataEbNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS4_10AvatarDataENS0_10shared_ptrINS6_6vectorINSE_INSF_INSE_INS_8InstanceEEENSA_ISH_EEEEEENSA_ISK_EEEEEENSE_INSF_IlNSA_IlEEEEEENSE_INS4_28CharacterAppearanceAssetInfoEEEiNS0_8functionIFvvEEENST_IFvSC_EEE
void __fastcall RBX::applyCharacterAppearanceAssets(
        __int64 a1,
        __int64 a2,
        _BOOL4 a3,
        __int64 a4,
        unsigned __int8 *a5,
        boost::detail::sp_counted_base *a6,
        __m128 a7,
        float a8,
        __m128 a9,
        _QWORD **a10,
        int (***a11)(void),
        int a12,
        __int64 *a13,
        __int64 *a14)
{
  boost::detail::sp_counted_base *v14; // r15
  unsigned __int8 v16; // bl
  signed __int32 use_count; // eax
  signed __int32 v18; // ett
  RBX::Player *v19; // rax
  RBX::ModelInstance *v20; // rcx
  volatile signed __int32 *v21; // r14
  RBX::Player *v22; // r13
  RBX::Player *v23; // rax
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v26; // r8
  boost::detail::sp_counted_base *v27; // rbx
  RBX::ModelInstance *v28; // rbx
  RBX::Player *v29; // rbp
  RBX::Player *j; // rax
  __int64 v31; // r12
  RBX::Reflection::ClassDescriptor *v32; // rax
  bool v33; // r8
  int (**v34)(void); // rdi
  unsigned __int64 v35; // r12
  __int64 v36; // r14
  _QWORD *v37; // rcx
  RBX::PlayerCharacterLoader::AssetLoadingData *v38; // r13
  int (*v39)(void); // rcx
  _QWORD *v40; // rax
  int (*v41)(void); // rax
  int (**v42)(void); // rdi
  int (*v43)(void); // rax
  RBX::AssetService::AssetType v44; // esi
  boost::detail::sp_counted_base *v45; // rbp
  boost::weak_ptr<RBX::Player> v46; // rdx
  __int64 v47; // rcx
  boost::shared_ptr<RBX::Player> v48; // rdi
  boost::detail::sp_counted_base *v49; // rcx
  boost::weak_ptr<RBX::Player> v50; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  RBX::Player *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rax
  void (__fastcall *v57)(__m128 *, __m128 *, __int64); // rax
  void (__fastcall *v58)(__m128 *, __m128 *, __int64); // rax
  __int64 v59; // rdi
  RBX::Player *v60; // rcx
  RBX::ModelInstance *v61; // r12
  volatile signed __int32 *v62; // rbp
  __int64 v63; // rdx
  unsigned __int8 *v64; // rax
  unsigned __int8 *v65; // r14
  size_t v66; // rdx
  unsigned __int64 v67; // rsi
  const void *v68; // rsi
  __int64 v69; // rdx
  struct _Unwind_Exception *v70; // r14
  volatile signed __int32 *v71; // rdi
  bool v72; // [rsp-8h] [rbp-1A0h]
  bool v73; // [rsp+0h] [rbp-198h]
  unsigned __int8 v74; // [rsp+6h] [rbp-192h]
  char v75; // [rsp+7h] [rbp-191h] BYREF
  volatile signed __int32 *v76; // [rsp+8h] [rbp-190h]
  RBX::Player *v77; // [rsp+10h] [rbp-188h]
  int loadingInstances; // [rsp+18h] [rbp-180h]
  _BOOL4 v79; // [rsp+1Ch] [rbp-17Ch]
  bool isR15[8]; // [rsp+20h] [rbp-178h]
  RBX::ModelInstance *value; // [rsp+28h] [rbp-170h]
  RBX::StarterPlayerService *starterPlayerService; // [rsp+30h] [rbp-168h]
  __int64 v83; // [rsp+38h] [rbp-160h]
  __int64 weakPlayer; // [rsp+40h] [rbp-158h]
  boost::detail::sp_counted_base *v85; // [rsp+48h] [rbp-150h]
  __int128 v86; // [rsp+50h] [rbp-148h] BYREF
  void *ptr; // [rsp+60h] [rbp-138h]
  __int64 v88; // [rsp+68h] [rbp-130h]
  int64_t assetId; // [rsp+70h] [rbp-128h]
  uint64_t enterTimestamp; // [rsp+78h] [rbp-120h]
  RBX::Profiler::Token token; // [rsp+80h] [rbp-118h]
  __int64 v92; // [rsp+88h] [rbp-110h] BYREF
  __m128 v93; // [rsp+90h] [rbp-108h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-F8h]
  __int64 v95; // [rsp+A8h] [rbp-F0h] BYREF
  __m128 v96; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v97; // [rsp+C0h] [rbp-D8h]
  boost::weak_ptr<RBX::Player>::element_type *v98; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-C8h]
  boost::weak_ptr<RBX::Player> v100; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 i; // [rsp+E8h] [rbp-B0h]
  _BYTE v102[16]; // [rsp+F0h] [rbp-A8h] BYREF
  void *v103; // [rsp+100h] [rbp-98h]
  _QWORD v104[2]; // [rsp+108h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+118h] [rbp-80h] BYREF
  boost::shared_ptr<RBX::Player> v106; // [rsp+128h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Player> v107; // [rsp+138h] [rbp-60h] BYREF
  boost::weak_ptr<RBX::Player> v108; // [rsp+148h] [rbp-50h] BYREF
  RBX::PlayerCharacterLoader::AssetLoadingData assetLoadingData; // [rsp+158h] [rbp-40h] BYREF

  v14 = *(boost::detail::sp_counted_base **)(a1 + 8);
  if ( !v14 )
    return;
  v16 = *a5;
  use_count = v14->use_count_;
  do
  {
    if ( !use_count )
      return;
    v18 = use_count;
    use_count = _InterlockedCompareExchange(&v14->use_count_, use_count + 1, use_count);
  }
  while ( v18 != use_count );
  v19 = *(RBX::Player **)a1;
  if ( *(_QWORD *)a1 )
  {
    assetId = (int64_t)a5;
    v74 = v16;
    v79 = a3;
    v20 = *(RBX::ModelInstance **)a2;
    weakPlayer = a2;
    v21 = *(volatile signed __int32 **)(a2 + 8);
    if ( v21 )
      _InterlockedAdd(v21 + 2, 1u);
    v85 = a6;
    value = v20;
    v77 = v19;
    v83 = a1;
    if ( !(_BYTE)byte_2A667F0 && __cxa_guard_acquire(&byte_2A667F0) )
    {
      v76 = v21;
      qword_2A667E8 = RBX::Profiler::getToken("Player", "applyCharacterAppearanceAssets", -1);
      __cxa_guard_release(&byte_2A667F0);
    }
    v22 = v77;
    loadingInstances = v16;
    *(_QWORD *)isR15 = v79;
    token = qword_2A667E8;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2A667E8);
    RBX::Player::reportLoadTimeMetric(v77, "applyCharacterAppearanceAssets", v16, v79);
    v23 = (RBX::Player *)*((_QWORD *)v77 + 11);
    for ( i = a4; v23; v23 = (RBX::Player *)*((_QWORD *)v23 + 11) )
      v22 = v23;
    v24 = *((_QWORD *)v22 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v22
      || *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || !RBX::ServiceProvider::refByClass<RBX::Players>(v22)->px )
    {
      if ( *a14 )
      {
        ptr = operator new(0x50u);
        v86 = xmmword_3E6E20;
        strcpy((char *)ptr, "LoadCharacter: Failed to apply character appearance, player not in world.");
        boost::function1<void,std::string>::operator()(a14, &v86);
        if ( (v86 & 1) != 0 )
          operator delete(ptr);
      }
      goto LABEL_112;
    }
    v76 = v21;
    if ( byte_2A66794 )
      goto LABEL_15;
    if ( stru_2A66780.value )
    {
      if ( (v74 || !v79) && value )
      {
        (*(void (__fastcall **)(RBX::ModelInstance *, _QWORD))(*(_QWORD *)value + 112LL))(value, *((_QWORD *)v77 + 8));
        v75 = 0;
        v28 = value;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::ModelInstance *, char *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          stru_2AAC630.getset.__ptr_.__value_,
          value,
          &v75);
        RBX::Player::setCharacter(v77, v28);
      }
      goto LABEL_15;
    }
    v60 = v77;
    v61 = (RBX::ModelInstance *)*((_QWORD *)v77 + 132);
    v62 = (volatile signed __int32 *)*((_QWORD *)v77 + 133);
    if ( v62 )
    {
      _InterlockedAdd(v62 + 2, 1u);
      if ( !_InterlockedSub(v62 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
        v60 = v77;
        if ( !_InterlockedSub(v62 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const char *, __int64, RBX::Player *))(*(_QWORD *)v62 + 24LL))(
            v62,
            "applyCharacterAppearanceAssets",
            v63,
            v77);
          v60 = v77;
        }
      }
      if ( v61 )
      {
        v61 = (RBX::ModelInstance *)*((_QWORD *)v60 + 132);
        if ( !v74 )
        {
LABEL_126:
          if ( !v61 || v79 )
            goto LABEL_15;
          goto LABEL_135;
        }
LABEL_134:
        if ( !v61 )
          goto LABEL_15;
LABEL_135:
        v64 = (unsigned __int8 *)*((_QWORD *)v61 + 8);
        v65 = (unsigned __int8 *)*((_QWORD *)v77 + 8);
        v66 = (unsigned __int64)*v64 >> 1;
        if ( (*v64 & 1) != 0 )
          v66 = *((_QWORD *)v64 + 1);
        v67 = *v65;
        if ( (v67 & 1) != 0 )
        {
          if ( v66 != *((_QWORD *)v65 + 1) )
            goto LABEL_152;
        }
        else if ( v66 != v67 >> 1 )
        {
          goto LABEL_152;
        }
        if ( (v67 & 1) != 0 )
          v68 = (const void *)*((_QWORD *)v65 + 2);
        else
          v68 = v65 + 1;
        if ( (*v64 & 1) != 0 )
        {
          if ( v66 && memcmp(*((const void **)v64 + 2), v68, v66) )
          {
LABEL_152:
            if ( !*((_BYTE *)v61 + 304) )
              (*(void (__fastcall **)(RBX::ModelInstance *, unsigned __int8 *))(*(_QWORD *)v61 + 112LL))(v61, v65);
          }
        }
        else if ( v66 )
        {
          v69 = 0;
          while ( v64[v69 + 1] == *((_BYTE *)v68 + v69) )
          {
            if ( (unsigned __int64)*v64 >> 1 == ++v69 )
              goto LABEL_154;
          }
          goto LABEL_152;
        }
LABEL_154:
        v75 = 0;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *, RBX::ModelInstance *, char *))stru_2AAC630.getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          stru_2AAC630.getset.__ptr_.__value_,
          v61,
          &v75);
        RBX::Player::setCharacter(v77, v61);
LABEL_15:
        v27 = v85;
        if ( !v85->_vptr$sp_counted_base
          || (int (*)(void))*((_QWORD *)v85->_vptr$sp_counted_base + 1) == *v85->_vptr$sp_counted_base )
        {
          player.px = v77;
          player.pn.pi_ = v14;
          _InterlockedAdd(&v14->use_count_, 1u);
          RBX::checkCharacterAppearanceLoaded(
            (boost::shared_ptr<RBX::Player>)(unsigned __int64)&player,
            loadingInstances,
            isR15[0],
            v26);
          if ( !_InterlockedSub(&v14->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
            if ( !_InterlockedSub(&v14->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
          }
LABEL_77:
          if ( v74 || !v79 )
          {
            v98 = *(boost::weak_ptr<RBX::Player>::element_type **)v83;
            v53 = *(_QWORD *)(v83 + 8);
            v99 = v53;
            v21 = v76;
            if ( v53 )
              _InterlockedAdd((volatile signed __int32 *)(v53 + 12), 1u);
            v104[0] = value;
            v104[1] = v21;
            v54 = i;
            if ( v21 )
              _InterlockedAdd(v21 + 2, 1u);
            std::string::basic_string(v102, v54);
            v95 = 0;
            v55 = *a13;
            if ( *a13 )
            {
              v95 = *a13;
              if ( (v55 & 1) != 0 )
              {
                v97 = a13[3];
                a7 = *(__m128 *)(a13 + 1);
                v96 = a7;
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(a13 + 1, &v96, 0);
              }
            }
            v92 = 0;
            v56 = *a14;
            if ( *a14 )
            {
              v92 = *a14;
              if ( (v56 & 1) != 0 )
              {
                v94 = a14[3];
                a7 = *(__m128 *)(a14 + 1);
                v93 = a7;
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(a14 + 1, &v93, 0);
              }
            }
            RBX::finishCharacterLoading(
              (__int64)&v98,
              (__int64)v104,
              (const std::string *)v102,
              loadingInstances,
              isR15[0],
              0,
              *(double *)a7.m128_u64,
              a8,
              a9,
              &v95,
              &v92);
            if ( v92 )
            {
              if ( (v92 & 1) == 0 )
              {
                v57 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v92 & 0xFFFFFFFFFFFFFFFELL);
                if ( v57 )
                  v57(&v93, &v93, 2);
              }
              v92 = 0;
            }
            if ( v95 )
            {
              if ( (v95 & 1) == 0 )
              {
                v58 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
                if ( v58 )
                  v58(&v96, &v96, 2);
              }
              v95 = 0;
            }
            if ( (v102[0] & 1) != 0 )
              operator delete(v103);
            if ( v21 )
            {
              if ( !_InterlockedSub(v21 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                if ( !_InterlockedSub(v21 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              }
            }
            v59 = v99;
            if ( v99 && !_InterlockedSub((volatile signed __int32 *)(v99 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 24LL))(v59);
          }
          else
          {
            v21 = v76;
            if ( !stru_2A66780.value )
              RBX::Player::setCharacterAppearanceLoaded(v77, 1);
          }
LABEL_112:
          RBX::Profiler::leaveRegion(token, enterTimestamp);
          if ( v21 )
          {
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
              if ( !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            }
          }
          goto LABEL_116;
        }
        v29 = v77;
        for ( j = (RBX::Player *)*((_QWORD *)v77 + 11); j; j = (RBX::Player *)*((_QWORD *)j + 11) )
          v29 = j;
        v31 = *((_QWORD *)v29 + 3);
        v32 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v31 + 726) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32
                                                                                                  + 364) )
          starterPlayerService = RBX::ServiceProvider::create<RBX::StarterPlayerService>(v29);
        else
          starterPlayerService = 0;
        v34 = v27->_vptr$sp_counted_base;
        if ( (int (*)(void))*((_QWORD *)v27->_vptr$sp_counted_base + 1) == *v27->_vptr$sp_counted_base )
          goto LABEL_77;
        v88 = a12;
        v35 = 0;
        v36 = 8;
        while ( 1 )
        {
          v37 = *a10;
          if ( *a10 && v35 < (__int64)(v37[1] - *v37) >> 3 )
          {
            v38 = *(RBX::PlayerCharacterLoader::AssetLoadingData **)(*v37 + 8 * v35);
          }
          else
          {
            v38 = (RBX::PlayerCharacterLoader::AssetLoadingData *)RBX::HumanoidDescription::nullAssetId();
            v34 = v85->_vptr$sp_counted_base;
          }
          v39 = *v34;
          if ( ((char *)v34[1] - (char *)*v34) >> 4 <= v35 )
          {
            std::__vector_base_common<true>::__throw_out_of_range(v34);
LABEL_158:
            v42 = v34 + 3;
            std::__vector_base_common<true>::__throw_out_of_range(v42);
LABEL_159:
            v70 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_out_of_range(v42 + 3);
            if ( v27 )
            {
              if ( !_InterlockedSub(&v27->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
                if ( !_InterlockedSub(&v27->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
              }
            }
            RBX::Profiler::leaveRegion(token, enterTimestamp);
            if ( v76 )
            {
              if ( !_InterlockedSub(v76 + 2, 1u) )
              {
                v71 = v76;
                (*(void (**)(void))(*(_QWORD *)v76 + 16LL))();
                if ( !_InterlockedSub(v71 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
              }
            }
            if ( !_InterlockedSub(&v14->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( !_InterlockedSub(&v14->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
            }
            _Unwind_Resume(v70);
          }
          v40 = *(_QWORD **)((char *)v39 + v36 - 8);
          v27 = *(boost::detail::sp_counted_base **)((char *)v39 + v36);
          if ( v27 )
            _InterlockedAdd(&v27->use_count_, 1u);
          if ( v40 && v40[1] != *v40 )
          {
            v100.px = *(boost::weak_ptr<RBX::Player>::element_type **)v83;
            v49 = *(boost::detail::sp_counted_base **)(v83 + 8);
            v100.pn.pi_ = v49;
            if ( v49 )
              _InterlockedAdd(&v49->weak_count_, 1u);
            assetLoadingData.characterModel.px = v40;
            assetLoadingData.characterModel.pn.pi_ = v27;
            if ( v27 )
              _InterlockedAdd(&v27->use_count_, 1u);
            v50.px = &v100;
            v50.pn.pi_ = (boost::detail::sp_counted_base *)weakPlayer;
            RBX::applyAppearanceAsset(
              v50,
              &assetLoadingData,
              (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                   assetId,
                                                                                   (unsigned __int64)v38),
              *(int64_t *)isR15,
              (RBX::PlayerCharacterLoader::AvatarData *)(v88 == v35),
              v72,
              v73);
            if ( v27 )
            {
              if ( !_InterlockedSub(&v27->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
                if ( !_InterlockedSub(&v27->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
              }
            }
            pi = v100.pn.pi_;
            if ( v100.pn.pi_ && !_InterlockedSub(&v100.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            goto LABEL_72;
          }
          if ( starterPlayerService )
          {
            v34 = *a11;
            v41 = (*a11)[3];
            if ( ((char *)(*a11)[4] - (char *)v41) >> 2 <= v35 )
              goto LABEL_158;
            if ( RBX::HumanoidDefaultAssets::IsDefaultableClothesAssetType(*((RBX::AssetService::AssetType *)v41 + v35)) )
            {
              v42 = *a11;
              v43 = (*a11)[3];
              if ( ((char *)(*a11)[4] - (char *)v43) >> 2 <= v35 )
                goto LABEL_159;
              v44 = *((_DWORD *)v43 + v35);
              v108.px = *(boost::weak_ptr<RBX::Player>::element_type **)v83;
              v45 = *(boost::detail::sp_counted_base **)(v83 + 8);
              v108.pn.pi_ = v45;
              if ( v45 )
                _InterlockedAdd(&v45->weak_count_, 1u);
              v46.px = &v108;
              v46.pn.pi_ = (boost::detail::sp_counted_base *)weakPlayer;
              RBX::applyDefaultApearanceAsset(
                starterPlayerService,
                v44,
                v46,
                v38,
                assetId,
                *(RBX::PlayerCharacterLoader::AvatarData **)isR15,
                v88 == v35,
                v73);
              if ( v45 && !_InterlockedSub(&v45->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
              goto LABEL_72;
            }
          }
          if ( stru_2A631B0.value )
          {
            if ( stru_2A66780.value )
            {
              v47 = weakPlayer;
              --**(_DWORD **)(weakPlayer + 16);
              v107.px = v77;
              v107.pn.pi_ = v14;
              _InterlockedAdd(&v14->use_count_, 1u);
              v48.pn.pi_ = (boost::detail::sp_counted_base *)**(unsigned int **)(v47 + 16);
              v48.px = &v107;
              RBX::checkCharacterAppearanceLoaded(v48, loadingInstances, isR15[0], v33);
              if ( _InterlockedSub(&v14->use_count_, 1u) )
                goto LABEL_72;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( _InterlockedSub(&v14->weak_count_, 1u) )
                goto LABEL_72;
            }
            else
            {
              v52 = v77;
              --*((_DWORD *)v77 + 166);
              v106.px = v52;
              v106.pn.pi_ = v14;
              _InterlockedAdd(&v14->use_count_, 1u);
              RBX::checkCharacterAppearanceLoaded(
                (boost::shared_ptr<RBX::Player>)(unsigned __int64)&v106,
                loadingInstances,
                isR15[0],
                v33);
              if ( _InterlockedSub(&v14->use_count_, 1u) )
                goto LABEL_72;
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( _InterlockedSub(&v14->weak_count_, 1u) )
                goto LABEL_72;
            }
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
          }
LABEL_72:
          if ( v27 )
          {
            if ( !_InterlockedSub(&v27->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
              if ( !_InterlockedSub(&v27->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
            }
          }
          v34 = v85->_vptr$sp_counted_base;
          ++v35;
          v36 += 16;
          if ( v35 >= (__int64)(*((_QWORD *)v85->_vptr$sp_counted_base + 1)
                              - (unsigned __int64)*v85->_vptr$sp_counted_base) >> 4 )
            goto LABEL_77;
        }
      }
      v61 = 0;
    }
    else if ( !v61 )
    {
      v61 = 0;
      if ( !v74 )
        goto LABEL_126;
      goto LABEL_134;
    }
    if ( !v74 )
      goto LABEL_126;
    goto LABEL_134;
  }
LABEL_116:
  if ( !_InterlockedSub(&v14->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x199aa60 | Name: _ZN3RBXL30checkCharacterAppearanceLoadedEN5boost10shared_ptrINS_6PlayerEEEibb
void __fastcall RBX::checkCharacterAppearanceLoaded(
        boost::shared_ptr<RBX::Player> player,
        bool loadingInstances,
        bool isR15,
        bool inGame)
{
  RBX::Player **px; // rbx
  RBX::Player *v6; // rdi

  px = (RBX::Player **)player.px;
  if ( stru_2A66780.value )
  {
    if ( !LODWORD(player.pn.pi_) )
    {
      RBX::Player::setAppearanceDidLoad(*(RBX::Player **)player.px, 1, loadingInstances, isR15);
      if ( !byte_2A66794 || !loadingInstances )
      {
        v6 = *(RBX::Player **)player.px;
LABEL_6:
        RBX::Player::setCharacterAppearanceLoaded(v6, 1);
        RBX::Player::fireCharacterLoadedEvent(*px);
      }
    }
  }
  else
  {
    v6 = *(RBX::Player **)player.px;
    if ( *((int *)*px + 166) <= 0 )
    {
      RBX::Player::setAppearanceDidLoad(v6, 1, loadingInstances, isR15);
      v6 = *px;
      if ( *((_BYTE *)*px + 669) )
        return;
    }
    else if ( *((_BYTE *)v6 + 669) )
    {
      return;
    }
    if ( *((int *)v6 + 166) <= 0 && (!byte_2A66794 || !loadingInstances) )
      goto LABEL_6;
  }
}


// Address: 0x199ab10 | Name: _ZN3RBXL40loadCharacterAppearanceAssetsAsyncHelperEN5boost8weak_ptrINS_6PlayerEEENS_21PlayerCharacterLoader10AvatarDataENS4_16AssetLoadingDataENS_17HttpRequestResultENS0_10shared_ptrINSt3__16vectorINS8_INS_8InstanceEEENS9_9allocatorISC_EEEEEENS_4TimeENS_12AssetService9AssetTypeElb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::loadCharacterAppearanceAssetsAsyncHelper(
        boost::weak_ptr<RBX::Player> weakPlayer,
        RBX::Instance *requestResult,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        RBX::Time assetLoadStartTime,
        RBX::AssetService::AssetType assetType,
        RBX::PlayerCharacterLoader::AvatarData avatarData)
{
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *pi; // r14
  int px; // r15d
  boost::detail::sp_counted_base *v10; // rbp
  boost::weak_ptr<RBX::Player>::element_type *v11; // r12
  signed __int32 use_count; // eax
  signed __int32 v13; // ett
  RBX::Instance *v14; // rdi
  int (**v15)(void); // rax
  bool *v16; // r15
  bool IsDefaultableClothesAssetType; // al
  bool v18; // r8
  boost::detail::sp_counted_base *v19; // rcx OVERLAPPED
  RBX::Instance *v20; // rbp
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::StarterPlayerService *v24; // rax
  boost::detail::sp_counted_base *v25; // rbp
  boost::weak_ptr<RBX::Player> *p_weakPlayera; // rdx
  boost::detail::sp_counted_base *v27; // rcx
  boost::detail::sp_counted_base *v28; // r8
  boost::detail::sp_counted_base *v29; // rbp
  boost::detail::sp_counted_base *v30; // rdi
  bool v31; // [rsp-8h] [rbp-90h]
  boost::detail::sp_counted_base *v32; // [rsp+0h] [rbp-88h]
  boost::weak_ptr<RBX::Player> v33; // [rsp+10h] [rbp-78h] BYREF
  RBX::Time assetLoadStartTimea; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+28h] [rbp-60h] BYREF
  boost::weak_ptr<RBX::Player> weakPlayera; // [rsp+38h] [rbp-50h] BYREF
  RBX::PlayerCharacterLoader::AssetLoadingData v37; // [rsp+48h] [rbp-40h] BYREF

  assetLoadStartTimea.sec = assetLoadStartTime.sec;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)weakPlayer.px + 1);
  if ( v6 )
  {
    pi = instances.pn.pi_;
    px = (int)instances.px;
    v10 = weakPlayer.pn.pi_;
    v11 = weakPlayer.px;
    use_count = v6->use_count_;
    while ( use_count )
    {
      v13 = use_count;
      use_count = _InterlockedCompareExchange(&v6->use_count_, use_count + 1, use_count);
      if ( v13 == use_count )
      {
        v14 = *(RBX::Instance **)weakPlayer.px;
        if ( *(_QWORD *)v11 )
        {
          v32 = (boost::detail::sp_counted_base *)requestResult;
          weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)assetType;
          RBX::reportAssetLoadTimeMetric(v14, assetType, &assetLoadStartTimea, LODWORD(instances.px) == 1);
          if ( px == 1 && (v15 = pi->_vptr$sp_counted_base) != 0 && v15[1] != *v15 )
          {
            v33.px = *(boost::weak_ptr<RBX::Player>::element_type **)v11;
            v27 = (boost::detail::sp_counted_base *)*((_QWORD *)v11 + 1);
            v33.pn.pi_ = v27;
            v28 = v10;
            if ( v27 )
            {
              _InterlockedAdd(&v27->weak_count_, 1u);
              v15 = pi->_vptr$sp_counted_base;
            }
            v37.characterModel.px = v15;
            v29 = *(boost::detail::sp_counted_base **)&pi->use_count_;
            v37.characterModel.pn.pi_ = v29;
            if ( v29 )
              _InterlockedAdd(&v29->use_count_, 1u);
            weakPlayer.px = &v33;
            weakPlayer.pn.pi_ = v32;
            RBX::applyAppearanceAsset(
              weakPlayer,
              &v37,
              (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                   (unsigned __int64)v28,
                                                                                   *(unsigned __int64 *)&avatarData.bUseR15),
              1,
              (RBX::PlayerCharacterLoader::AvatarData *)LOBYTE(avatarData.description.px),
              v31,
              (bool)v32);
            if ( v29 )
            {
              if ( !_InterlockedSub(&v29->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
                if ( !_InterlockedSub(&v29->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
              }
            }
            v30 = v33.pn.pi_;
            if ( v33.pn.pi_ && !_InterlockedSub(&v33.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
          }
          else
          {
            v16 = (bool *)v10;
            IsDefaultableClothesAssetType = RBX::HumanoidDefaultAssets::IsDefaultableClothesAssetType(assetType);
            v19 = v32;
            if ( !IsDefaultableClothesAssetType )
              goto LABEL_19;
            v20 = v14;
            for ( i = v14->parent; i; i = i->parent )
              v20 = i;
            descriptor = v20->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            v19 = v32;
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
              && (v24 = RBX::ServiceProvider::create<RBX::StarterPlayerService>((const RBX::ServiceProvider *)v20),
                  v19 = v32,
                  LOBYTE(weakPlayer.pn.pi_) = avatarData.description.px,
                  v24) )
            {
              weakPlayera.px = *(boost::weak_ptr<RBX::Player>::element_type **)v11;
              v25 = (boost::detail::sp_counted_base *)*((_QWORD *)v11 + 1);
              weakPlayera.pn.pi_ = v25;
              if ( v25 )
                _InterlockedAdd(&v25->weak_count_, 1u);
              p_weakPlayera = &weakPlayera;
              weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)assetType;
              RBX::applyDefaultApearanceAsset(
                v24,
                assetType,
                *(boost::weak_ptr<RBX::Player> *)(&v19 - 1),
                *(RBX::PlayerCharacterLoader::AssetLoadingData **)&avatarData.bUseR15,
                (int64_t)v16,
                (RBX::PlayerCharacterLoader::AvatarData *)((char *)&dword_0 + 1),
                (bool)avatarData.description.px,
                (bool)v32);
              if ( v25 && !_InterlockedSub(&v25->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
            }
            else
            {
LABEL_19:
              requestResult = v14;
              if ( stru_2A66780.value )
              {
                --*(_DWORD *)v19[1]._vptr$sp_counted_base;
                player.px = v14;
                player.pn.pi_ = v6;
                _InterlockedAdd(&v6->use_count_, 1u);
                weakPlayer.pn.pi_ = (boost::detail::sp_counted_base *)*(unsigned int *)v19[1]._vptr$sp_counted_base;
                weakPlayer.px = &player;
                RBX::checkCharacterAppearanceLoaded((boost::shared_ptr<RBX::Player>)weakPlayer, *v16, 1, v18);
                if ( !_InterlockedSub(&v6->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
                  if ( !_InterlockedSub(&v6->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
                }
              }
            }
          }
        }
        if ( !_InterlockedSub(&v6->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, RBX::Instance *))v6->_vptr$sp_counted_base
           + 2))(
            v6,
            weakPlayer.pn.pi_,
            requestResult);
          if ( !_InterlockedSub(&v6->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
        }
        return;
      }
    }
  }
}


// Address: 0x199aef0 | Name: _ZZN3RBXL29loadCharacterAppearanceAssetsEN5boost8weak_ptrINS_6PlayerEEENS0_10shared_ptrINS_13ModelInstanceEEEbNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbNS4_INS_19HumanoidDescriptionEEENS4_IKNS0_9unordered13unordered_mapISD_NS_10Reflection7VariantENS0_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SJ_EEEEEEEENS0_8functionIFvvEEENSV_IFvSD_EEEEN3$_8D2Ev
void __fastcall RBX::loadCharacterAppearanceAssets(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,bool,std::string,bool,boost::shared_ptr<RBX::HumanoidDescription>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::~$_8(
        __int64 a1)
{
  __int64 v2; // rax
  void (__fastcall *v3)(__int64, __int64, __int64); // rax
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rdi

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(__int64, __int64, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(a1 + 192, a1 + 192, 2);
    }
    *(_QWORD *)(a1 + 184) = 0;
  }
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    if ( (v4 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(a1 + 160, a1 + 160, 2);
    }
    *(_QWORD *)(a1 + 152) = 0;
  }
  v6 = *(volatile signed __int32 **)(a1 + 136);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *(volatile signed __int32 **)(a1 + 120);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = *(volatile signed __int32 **)(a1 + 96);
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    operator delete(*(void **)(a1 + 72));
  v9 = *(volatile signed __int32 **)(a1 + 40);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = *(volatile signed __int32 **)(a1 + 24);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = *(volatile signed __int32 **)(a1 + 8);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x199b0a0 | Name: _ZN3RBXL14addToEmotesMapERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_3setIlNS3_4lessIlEENS7_IlEEEENS0_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_SE_EEEEEES9_l
void __fastcall RBX::addToEmotesMap(
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *this,
        char *k,
        __int64 a3)
{
  unsigned __int64 v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::set<long> > > >::node_pointer node; // r12
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v14; // r14
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v15; // rbx
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v16; // rax
  std::__tree<long> *v17; // rax
  std::__tree_node_base<void *> *v18; // rax
  __int64 v19; // rcx
  __int64 __first; // [rsp+8h] [rbp-30h] BYREF
  __int64 __last[5]; // [rsp+10h] [rbp-28h] BYREF

  v5 = (unsigned __int8)*k;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)k + 2);
    v7 = *((_QWORD *)k + 1);
    if ( v7 )
      goto LABEL_3;
LABEL_7:
    v9 = 0;
    goto LABEL_12;
  }
  v6 = k + 1;
  v7 = v5 >> 1;
  if ( !v7 )
    goto LABEL_7;
LABEL_3:
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_12;
LABEL_11:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
    goto LABEL_12;
  }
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
  if ( v8 )
    goto LABEL_11;
LABEL_12:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                this,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)k,
                (const std::equal_to<std::string > *)&this->funcs_[(unsigned __int8)this->current_]).node_;
  if ( !v12.node_ )
  {
    __first = a3;
    v17 = (std::__tree<long> *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                 this,
                                 k);
    std::__tree<long>::__assign_unique<long const*>(v17 + 1, &__first, __last);
    return;
  }
  node = v12.node_;
  v14 = &v12.node_->value_base_.data_.data_.align_ + 4;
  v15 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
  if ( !v15 )
  {
    v15 = &v12.node_->value_base_.data_.data_.align_ + 4;
    if ( !*(_QWORD *)v14 )
      goto LABEL_26;
    return;
  }
  while ( *(_QWORD *)&v15[4] <= a3 )
  {
    if ( *(_QWORD *)&v15[4] >= a3
      || (v14 = v15 + 1,
          (v16 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)v15[1]) == 0) )
    {
      if ( *v14 )
        return;
      goto LABEL_26;
    }
LABEL_16:
    v15 = v16;
  }
  v16 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *)*v15;
  v14 = v15;
  if ( *v15 )
    goto LABEL_16;
  v14 = v15;
  if ( *v15 )
    return;
LABEL_26:
  v18 = (std::__tree_node_base<void *> *)operator new(0x28u);
  v18[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)a3;
  *(_OWORD *)&v18->__left_ = 0;
  v18->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v15;
  *v14 = (boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type)v18;
  v19 = **((_QWORD **)&node->value_base_.data_.data_.align_ + 3);
  if ( v19 )
  {
    *((_QWORD *)&node->value_base_.data_.data_.align_ + 3) = v19;
    v18 = (std::__tree_node_base<void *> *)*v14;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    *((std::__tree_node_base<void *> **)&node->value_base_.data_.data_.align_ + 4),
    v18);
  ++*((_QWORD *)&node->value_base_.data_.data_.align_ + 5);
}


// Address: 0x199b2c0 | Name: _ZN3RBXL17emotesPageFetchedEN5boost10shared_ptrINS_5PagesEEENS0_8weak_ptrINS_6PlayerEEENS4_INS_19HumanoidDescriptionEEENS0_9unordered13unordered_mapINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEENSB_3setIlNSB_4lessIlEENSF_IlEEEENS0_4hashISH_EENSB_8equal_toISH_EENSF_INSB_4pairIKSH_SM_EEEEEE
void __fastcall RBX::emotesPageFetched(
        boost::shared_ptr<RBX::Pages> pagination,
        boost::weak_ptr<RBX::Player> weakPlayer,
        boost::weak_ptr<RBX::HumanoidDescription> weakDescription)
{
  volatile signed __int32 *v3; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *pi; // rbp
  boost::weak_ptr<RBX::Player>::element_type *px; // r12
  signed __int32 v6; // eax
  __int64 v7; // rcx
  signed __int32 v8; // ett
  __int64 v9; // rdx
  boost::weak_ptr<RBX::HumanoidDescription>::element_type *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // r14
  __m128i v14; // xmm1
  double v15; // xmm0_8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  size_t v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r15
  const RBX::Reflection::Type *v23; // rbp
  __int64 v24; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v25; // r15
  boost::shared_ptr<RBX::Pages>::element_type *v26; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rbp
  const RBX::Reflection::Type *v28; // r14
  bool v29; // zf
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v30; // rbp
  __int64 v31; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *v32; // rbp
  __int64 v33; // r15
  const RBX::Reflection::Type *v34; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *v35; // rbx
  RBX::Pages *v36; // r14
  boost::detail::sp_counted_base *v37; // rax
  __int64 v38; // rax
  boost::detail::sp_counted_base *v39; // rax
  __m128i v40; // xmm1
  double v41; // xmm0_8
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  size_t v44; // rax
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  boost::shared_ptr<RBX::Pages> v47; // rdx
  boost::weak_ptr<RBX::Player> v48; // r8
  void (__fastcall *v49)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::detail::sp_counted_base *v54; // rdi
  boost::detail::sp_counted_base *v55; // rdi
  boost::detail::sp_counted_base *v56; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v57; // r14
  size_t v58; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v59; // rbx
  boost::detail::sp_counted_base *v60; // rdi
  __int64 v61; // rdi
  boost::detail::sp_counted_base *v62; // rbx
  volatile signed __int32 *v63; // rbx
  _QWORD *v64; // r14
  size_t max_load; // rbp
  char *v66; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > v67; // [rsp+0h] [rbp-228h] BYREF
  int v68; // [rsp+68h] [rbp-1C0h]
  __int128 v69; // [rsp+70h] [rbp-1B8h]
  boost::shared_ptr<RBX::Pages>::element_type *v70; // [rsp+80h] [rbp-1A8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > a2; // [rsp+88h] [rbp-1A0h] BYREF
  int (**v72)(void); // [rsp+B8h] [rbp-170h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *x; // [rsp+C0h] [rbp-168h]
  boost::weak_ptr<RBX::Player> v74; // [rsp+C8h] [rbp-160h] BYREF
  int (**a1)(void); // [rsp+D8h] [rbp-150h] BYREF
  __int64 v76; // [rsp+E0h] [rbp-148h]
  boost::shared_ptr<RBX::Pages> v77; // [rsp+E8h] [rbp-140h] BYREF
  boost::detail::sp_counted_base *v78; // [rsp+F8h] [rbp-130h]
  RBX::HumanoidDescription *v79; // [rsp+100h] [rbp-128h]
  __int64 v80; // [rsp+108h] [rbp-120h]
  unsigned __int64 v81; // [rsp+110h] [rbp-118h] BYREF
  _QWORD v82[3]; // [rsp+118h] [rbp-110h] BYREF
  boost::function<void ()>_0 v83; // [rsp+130h] [rbp-F8h] BYREF
  char v84[16]; // [rsp+150h] [rbp-D8h] BYREF
  void *v85; // [rsp+160h] [rbp-C8h]
  char v86[16]; // [rsp+168h] [rbp-C0h] BYREF
  void *v87; // [rsp+178h] [rbp-B0h]
  __int64 *v88; // [rsp+180h] [rbp-A8h] BYREF
  volatile signed __int32 *v89; // [rsp+188h] [rbp-A0h]
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > >),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> >,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > > > > v90; // [rsp+190h] [rbp-98h] BYREF

  v3 = (volatile signed __int32 *)*((_QWORD *)weakPlayer.px + 1);
  if ( v3 )
  {
    pi = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)weakPlayer.pn.pi_;
    px = weakPlayer.px;
    v6 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = (unsigned int)(v6 + 1);
      v8 = v6;
      v6 = _InterlockedCompareExchange(v3 + 2, v7, v6);
    }
    while ( v8 != v6 );
    v9 = *(_QWORD *)weakPlayer.px;
    if ( *(_QWORD *)px )
    {
      v10 = *(boost::weak_ptr<RBX::HumanoidDescription>::element_type **)&pagination.pn.pi_->use_count_;
      if ( v10 )
      {
        v11 = (signed __int32)v10->weak_this_.px;
        do
        {
          if ( !v11 )
            goto LABEL_128;
          v7 = (unsigned int)(v11 + 1);
          v12 = v11;
          v11 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v10->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  v7,
                  v11);
        }
        while ( v12 != v11 );
        if ( pagination.pn.pi_->_vptr$sp_counted_base )
        {
          v72 = pagination.pn.pi_->_vptr$sp_counted_base;
          v70 = pagination.px;
          v78 = pagination.pn.pi_;
          v67.l_.a3_.t_.px = v10;
          LOBYTE(v67.l_.a4_.t_.table_.mlf_) = 0;
          v13 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)(v9 + 760);
          v14 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps((__m128)*(unsigned __int64 *)(v9 + 776), (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          v79 = (RBX::HumanoidDescription *)v9;
          LODWORD(v67.l_.a1_.t_.px) = *(_DWORD *)(v9 + 784);
          v15 = floor(
                  (*(double *)_mm_shuffle_epi32(v14, 78).m128i_i64 + *(double *)v14.m128i_i64)
                / *(float *)&v67.l_.a1_.t_.px)
              + 1.0;
          v16 = (unsigned int)(int)v15;
          if ( v15 >= 9.223372036854776e18 )
            v16 = (unsigned int)(int)(v15 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v17 = -1;
          if ( v15 < 1.844674407370955e19 )
            v17 = v16;
          if ( v17 >= 5 )
          {
            v19 = (v17 - 1) | ((v17 - 1) >> 1) | (((v17 - 1) | ((v17 - 1) >> 1)) >> 2);
            v20 = v19 | (v19 >> 4) | ((v19 | (v19 >> 4)) >> 8);
            v18 = (v20 | (v20 >> 16) | ((v20 | (v20 >> 16)) >> 32)) + 1;
          }
          else
          {
            v18 = 4;
          }
          v67.l_.a4_.t_.table_.max_load_ = v18;
          v67.l_.a4_.t_.table_.buckets_ = 0;
          v68 = (int)v67.l_.a1_.t_.px;
          v69 = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
            (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&v67.l_.a4_.t_.table_.mlf_,
            v13);
          x = pi;
          RBX::Pages::getCurrentPage(
            (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)&v88,
            (RBX::Pages *)v70->_vptr$EventSource);
          v21 = *v88;
          v22 = v88[1];
          if ( *v88 != v22 )
          {
            v80 = v88[1];
            while ( 1 )
            {
              v34 = *(const RBX::Reflection::Type **)v21;
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v34 )
                break;
LABEL_48:
              v21 += 112;
              if ( v22 == v21 )
                goto LABEL_49;
            }
            v23 = *(const RBX::Reflection::Type **)v21;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v23 )
              RBX::throw_runtime_error("Variant cast failed");
            v24 = v21 + 16;
            if ( !*(_QWORD *)(v21 + 8) )
              v24 = 0;
            v25 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v24;
            v26 = *(boost::shared_ptr<RBX::Pages>::element_type **)(v24 + 8);
            if ( v26 )
              _InterlockedAdd(
                (volatile signed __int32 *)&v26->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u);
            memset(&v67.l_.a3_.t_.pn, 0, 24);
            memset(&v67.l_.a1_.t_.pn, 0, 24);
            LOBYTE(v67.l_.a1_.t_.pn.pi_) = 8;
            strcpy((char *)&v67.l_.a1_.t_.pn.pi_ + 1, "Name");
            v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v25,
                          0xBF51A7318EC7734BLL,
                          (const std::string *)&v67.l_.a1_.t_.pn,
                          (const std::equal_to<std::string > *)&v25->funcs_[(unsigned __int8)v25->current_]).node_;
            if ( ((__int64)v67.l_.a1_.t_.pn.pi_ & 1) != 0 )
              operator delete(v67.l_.a2_.t_.pn.pi_);
            if ( !v27.node_ )
              goto LABEL_29;
            v67.l_.a1_.t_.px = v26;
            v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3);
            v29 = RBX::Reflection::Type::getSingleton<std::string>() == v28;
            v26 = v67.l_.a1_.t_.px;
            if ( !v29 )
              goto LABEL_29;
            RBX::Reflection::Variant::get<std::string>(
              (__int64)&v67.l_.a1_.t_.pn,
              (__int64)(&v27.node_->value_base_.data_.data_.align_ + 3));
            if ( ((__int64)v67.l_.a3_.t_.pn.pi_ & 1) != 0 )
            {
              *(_BYTE *)v67.l_.a4_.t_.table_.bucket_count_ = 0;
              *(_QWORD *)&v67.l_.a4_.t_.table_.current_ = 0;
            }
            else
            {
              LOWORD(v67.l_.a3_.t_.pn.pi_) = 0;
            }
            std::string::reserve(&v67.l_.a3_.t_.pn, 0);
            v67.l_.a4_.t_.table_.bucket_count_ = (size_t)v67.l_.a2_.t_.pn.pi_;
            *(_OWORD *)&v67.l_.a3_.t_.pn.pi_ = *(_OWORD *)&v67.l_.a1_.t_.pn.pi_;
            memset(&v67.l_.a1_.t_.pn, 0, 24);
            LOBYTE(v67.l_.a1_.t_.pn.pi_) = 14;
            *(boost::detail::sp_counted_base **)((char *)&v67.l_.a1_.t_.pn.pi_ + 1) = (boost::detail::sp_counted_base *)0x64497465737341LL;
            v30.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v25,
                          0x698598947486B5F3uLL,
                          (const std::string *)&v67.l_.a1_.t_.pn,
                          (const std::equal_to<std::string > *)&v25->funcs_[(unsigned __int8)v25->current_]).node_;
            if ( ((__int64)v67.l_.a1_.t_.pn.pi_ & 1) != 0 )
              operator delete(v67.l_.a2_.t_.pn.pi_);
            if ( !v30.node_ || !*(_BYTE *)(*((_QWORD *)&v30.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
              goto LABEL_29;
            v31 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v30.node_->value_base_.data_.data_.align_
                                                                                       + 3));
            v32 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)x;
            v33 = v31;
            std::string::basic_string(v86, &v67.l_.a3_.t_.pn);
            RBX::addToEmotesMap(
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)&v67.l_.a4_.t_.table_.mlf_,
              v86,
              v33);
            if ( (v86[0] & 1) != 0 )
              operator delete(v87);
            std::string::basic_string(v84, &v67.l_.a3_.t_.pn);
            RBX::addToEmotesMap(v32, v84, v33);
            if ( (v84[0] & 1) != 0 )
            {
              operator delete(v85);
              if ( ((__int64)v67.l_.a3_.t_.pn.pi_ & 1) == 0 )
                goto LABEL_31;
            }
            else
            {
LABEL_29:
              if ( ((__int64)v67.l_.a3_.t_.pn.pi_ & 1) == 0 )
              {
LABEL_31:
                v22 = v80;
                if ( v26 )
                {
                  if ( !_InterlockedSub(
                          (volatile signed __int32 *)&v26->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                          1u) )
                  {
                    (*((void (__fastcall **)(boost::shared_ptr<RBX::Pages>::element_type *))v26->_vptr$EventSource + 2))(v26);
                    if ( !_InterlockedSub((volatile signed __int32 *)&v26->weak_this_.px + 1, 1u) )
                      (*((void (__fastcall **)(boost::shared_ptr<RBX::Pages>::element_type *))v26->_vptr$EventSource + 3))(v26);
                  }
                }
                goto LABEL_48;
              }
            }
            operator delete((void *)v67.l_.a4_.t_.table_.bucket_count_);
            goto LABEL_31;
          }
LABEL_49:
          pagination.pn.pi_ = (boost::detail::sp_counted_base *)&v67.l_.a4_.t_.table_.mlf_;
          RBX::HumanoidDescription::setEmotes(
            v79,
            (const boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)&v67.l_.a4_.t_.table_.mlf_);
          v35 = x;
          if ( RBX::Pages::isFinished((const RBX::Pages *)v70->_vptr$EventSource) )
          {
            if ( v72 + 109 != (int (**)(void))v35 )
            {
              pagination.pn.pi_ = (boost::detail::sp_counted_base *)v35;
              boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
                (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::set<long> > >,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string > > > *)(v72 + 109),
                v35,
                (boost::unordered::detail::false_type)v9);
            }
            *((_BYTE *)v72 + 864) = 1;
          }
          else
          {
            v36 = (RBX::Pages *)v70->_vptr$EventSource;
            v77.px = (boost::shared_ptr<RBX::Pages>::element_type *)v70->_vptr$EventSource;
            v37 = (boost::detail::sp_counted_base *)v70->weak_this_.px;
            v77.pn.pi_ = v37;
            if ( v37 )
              _InterlockedAdd(&v37->use_count_, 1u);
            a1 = v78->_vptr$sp_counted_base;
            v38 = *(_QWORD *)&v78->use_count_;
            v76 = v38;
            if ( v38 )
              _InterlockedAdd((volatile signed __int32 *)(v38 + 12), 1u);
            v74.px = *(boost::weak_ptr<RBX::Player>::element_type **)px;
            v39 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
            v74.pn.pi_ = v39;
            if ( v39 )
              _InterlockedAdd(&v39->weak_count_, 1u);
            a2.current_ = 0;
            v40 = (__m128i)_mm_sub_pd(
                             (__m128d)_mm_unpacklo_ps((__m128)v35->size_, (__m128)xmmword_3E4930),
                             *(__m128d *)(&errorFunction.functor.data + 8));
            *(float *)&v67.l_.a1_.t_.px = v35->mlf_;
            v41 = floor(
                    (*(double *)_mm_shuffle_epi32(v40, 78).m128i_i64 + *(double *)v40.m128i_i64)
                  / *(float *)&v67.l_.a1_.t_.px)
                + 1.0;
            v42 = (unsigned int)(int)v41;
            if ( v41 >= 9.223372036854776e18 )
              v42 = (unsigned int)(int)(v41 - 9.223372036854776e18) ^ 0x8000000000000000LL;
            v43 = -1;
            if ( v41 < 1.844674407370955e19 )
              v43 = v42;
            if ( v43 >= 5 )
            {
              v45 = (v43 - 1) | ((v43 - 1) >> 1) | (((v43 - 1) | ((v43 - 1) >> 1)) >> 2);
              v46 = v45 | (v45 >> 4) | ((v45 | (v45 >> 4)) >> 8);
              v44 = (v46 | (v46 >> 16) | ((v46 | (v46 >> 16)) >> 32)) + 1;
            }
            else
            {
              v44 = 4;
            }
            a2.bucket_count_ = v44;
            a2.size_ = 0;
            a2.mlf_ = *(float *)&v67.l_.a1_.t_.px;
            *(_OWORD *)&a2.max_load_ = 0;
            boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::set<long>>>,std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>>>::init(
              &a2,
              v35);
            v47.px = (boost::shared_ptr<RBX::Pages>::element_type *)&v77;
            v47.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
            v48.px = &v74;
            v48.pn.pi_ = (boost::detail::sp_counted_base *)&a2;
            boost::bind<void,boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>,boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>>(
              &v90,
              RBX::emotesPageFetched,
              v47,
              v48,
              *(boost::weak_ptr<RBX::HumanoidDescription> *)&v67.f_,
              *(boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::set<long> > > > *)((char *)&v67.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::Pages> >,boost::_bi::value<boost::weak_ptr<RBX::Player> >,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription> > > + 8));
            boost::function<void ()(void)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Pages>,boost::weak_ptr<RBX::Player>,boost::weak_ptr<RBX::HumanoidDescription>,boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Pages>>,boost::_bi::value<boost::weak_ptr<RBX::Player>>,boost::_bi::value<boost::weak_ptr<RBX::HumanoidDescription>>,boost::_bi::value<boost::unordered::unordered_map<std::string,std::set<long>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::set<long>>>>>>>>(
              &v83,
              v67,
              (boost::enable_if_c<true,int>::type)&v90);
            v82[0] = RBX::emotesPageFetchFailed;
            v81 = (unsigned __int64)&off_28CB248 + 1;
            pagination.pn.pi_ = (boost::detail::sp_counted_base *)&v83;
            (*((void (__fastcall **)(RBX::Pages *, boost::function<void ()>_0 *, unsigned __int64 *))v36->_vptr$EventSource
             + 38))(
              v36,
              &v83,
              &v81);
            if ( v81 )
            {
              if ( (v81 & 1) == 0 )
              {
                v49 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
                if ( v49 )
                {
                  pagination.pn.pi_ = (boost::detail::sp_counted_base *)v82;
                  v49(v82, v82, 2);
                }
              }
              v81 = 0;
            }
            if ( v83.vtable )
            {
              if ( ((__int64)v83.vtable & 1) == 0 )
              {
                v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v83.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v50 )
                {
                  pagination.pn.pi_ = (boost::detail::sp_counted_base *)&v83.functor;
                  v50(&v83.functor, &v83.functor, 2);
                }
              }
              v83.vtable = 0;
            }
            buckets = v90.l_.a4_.t_.table_.buckets_;
            if ( v90.l_.a4_.t_.table_.buckets_ )
            {
              if ( v90.l_.a4_.t_.table_.size_ )
              {
                bucket_count = v90.l_.a4_.t_.table_.bucket_count_;
                next = v90.l_.a4_.t_.table_.buckets_[v90.l_.a4_.t_.table_.bucket_count_].next_;
                do
                {
                  buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                  pagination.pn.pi_ = (boost::detail::sp_counted_base *)next[6].next_;
                  std::__tree<long>::destroy(
                    (std::__tree<long> *)&next[5],
                    (std::__tree<long>::__node_pointer)pagination.pn.pi_);
                  if ( ((__int64)next[2].next_ & 1) != 0 )
                    operator delete(next[4].next_);
                  operator delete(next);
                  --v90.l_.a4_.t_.table_.size_;
                  next = buckets[bucket_count].next_;
                }
                while ( next );
                buckets = v90.l_.a4_.t_.table_.buckets_;
              }
              operator delete(buckets);
              *(_OWORD *)&v90.l_.a4_.t_.table_.max_load_ = 0;
            }
            v54 = v90.l_.a3_.t_.pn.pi_;
            if ( v90.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&v90.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
            v55 = v90.l_.a2_.t_.pn.pi_;
            if ( v90.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v90.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
            v56 = v90.l_.a1_.t_.pn.pi_;
            if ( v90.l_.a1_.t_.pn.pi_ )
            {
              if ( !_InterlockedSub(&v90.l_.a1_.t_.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 2))(v56);
                if ( !_InterlockedSub(&v56->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v56->_vptr$sp_counted_base + 3))(v56);
              }
            }
            v57 = a2.buckets_;
            if ( a2.buckets_ )
            {
              if ( a2.size_ )
              {
                v58 = a2.bucket_count_;
                v59 = a2.buckets_[a2.bucket_count_].next_;
                do
                {
                  v57[v58] = (boost::unordered::detail::ptr_bucket)v59->next_;
                  pagination.pn.pi_ = (boost::detail::sp_counted_base *)v59[6].next_;
                  std::__tree<long>::destroy(
                    (std::__tree<long> *)&v59[5],
                    (std::__tree<long>::__node_pointer)pagination.pn.pi_);
                  if ( ((__int64)v59[2].next_ & 1) != 0 )
                    operator delete(v59[4].next_);
                  operator delete(v59);
                  --a2.size_;
                  v59 = v57[v58].next_;
                }
                while ( v59 );
                v57 = a2.buckets_;
              }
              operator delete(v57);
              *(_OWORD *)&a2.max_load_ = 0;
            }
            v60 = v74.pn.pi_;
            if ( v74.pn.pi_ && !_InterlockedSub(&v74.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
            v61 = v76;
            if ( v76 && !_InterlockedSub((volatile signed __int32 *)(v76 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 24LL))(v61);
            v62 = v77.pn.pi_;
            if ( v77.pn.pi_ )
            {
              if ( !_InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
                if ( !_InterlockedSub(&v62->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
              }
            }
          }
          v63 = v89;
          if ( v89 )
          {
            if ( !_InterlockedSub(v89 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
              if ( !_InterlockedSub(v63 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
            }
          }
          v64 = (_QWORD *)*((_QWORD *)&v69 + 1);
          if ( *((_QWORD *)&v69 + 1) )
          {
            if ( v67.l_.a4_.t_.table_.buckets_ )
            {
              max_load = v67.l_.a4_.t_.table_.max_load_;
              v66 = *(char **)(*((_QWORD *)&v69 + 1) + 8 * v67.l_.a4_.t_.table_.max_load_);
              do
              {
                v64[max_load] = *(_QWORD *)v66;
                pagination.pn.pi_ = (boost::detail::sp_counted_base *)*((_QWORD *)v66 + 6);
                std::__tree<long>::destroy(
                  (std::__tree<long> *)(v66 + 40),
                  (std::__tree<long>::__node_pointer)pagination.pn.pi_);
                if ( (v66[16] & 1) != 0 )
                  operator delete(*((void **)v66 + 4));
                operator delete(v66);
                --v67.l_.a4_.t_.table_.buckets_;
                v66 = (char *)v64[max_load];
              }
              while ( v66 );
              v64 = (_QWORD *)*((_QWORD *)&v69 + 1);
            }
            operator delete(v64);
            v69 = 0;
          }
          v10 = v67.l_.a3_.t_.px;
        }
        if ( !_InterlockedSub(
                (volatile signed __int32 *)&v10->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u) )
        {
          (*((void (__fastcall **)(boost::weak_ptr<RBX::HumanoidDescription>::element_type *, boost::detail::sp_counted_base *, __int64, __int64, boost::weak_ptr<RBX::HumanoidDescription>::element_type *, boost::detail::sp_counted_base *))v10->_vptr$EventSource
           + 2))(
            v10,
            pagination.pn.pi_,
            v9,
            v7,
            weakDescription.px,
            weakDescription.pn.pi_);
          if ( !_InterlockedSub((volatile signed __int32 *)&v10->weak_this_.px + 1, 1u) )
            (*((void (__fastcall **)(boost::weak_ptr<RBX::HumanoidDescription>::element_type *))v10->_vptr$EventSource
             + 3))(v10);
        }
      }
    }
LABEL_128:
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, __int64, __int64, boost::weak_ptr<RBX::HumanoidDescription>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        pagination.pn.pi_,
        v9,
        v7,
        weakDescription.px,
        weakDescription.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x199c360 | Name: _ZN3RBXL21emotesPageFetchFailedENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void RBX::emotesPageFetchFailed()
{
  ;
}


// Address: 0x199c370 | Name: _ZN3RBXL20applyAppearanceAssetEN5boost8weak_ptrINS_6PlayerEEERNS_21PlayerCharacterLoader16AssetLoadingDataENS0_10shared_ptrINSt3__16vectorINS7_INS_8InstanceEEENS8_9allocatorISB_EEEEEElRNS4_10AvatarDataEbb
void __fastcall RBX::applyAppearanceAsset(
        boost::weak_ptr<RBX::Player> weakPlayer,
        RBX::PlayerCharacterLoader::AssetLoadingData *assetLoadingData,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        int64_t assetId,
        RBX::PlayerCharacterLoader::AvatarData *avatarData)
{
  boost::detail::sp_counted_base *v5; // r12
  unsigned __int8 v6; // bp
  boost::detail::sp_counted_base *px; // r15
  __int64 v9; // rdx
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  int (**v12)(void); // r13
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *v14; // rax
  std::function<void (boost::shared_ptr<RBX::Instance>)>::__base *v15; // rax
  const std::function<void (boost::shared_ptr<RBX::Instance>)> *v16; // r9
  bool v17; // r8
  boost::detail::sp_counted_base *v18; // rbp
  int (*v19)(void); // rax
  RBX::CharacterAppearance **v20; // rbx
  RBX::CharacterAppearance **v21; // r15
  RBX::CharacterAppearance *v22; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v25; // r15
  volatile signed __int32 *v26; // rbp
  RBX::CharacterAppearance ***v27; // rax
  RBX::CharacterAppearance **v28; // rbx
  RBX::CharacterAppearance **v29; // r15
  RBX::CharacterAppearance *v30; // r14
  const RBX::Reflection::ClassDescriptor *v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  boost::detail::sp_counted_base *v33; // rcx
  boost::shared_ptr<RBX::Player> v34; // rdi
  boost::detail::sp_counted_base *v35; // rdi
  volatile signed __int32 *v36; // [rsp+8h] [rbp-E0h]
  __int16 v37; // [rsp+14h] [rbp-D4h]
  __int64 v38; // [rsp+18h] [rbp-D0h]
  bool isR15; // [rsp+24h] [rbp-C4h]
  boost::detail::sp_counted_base *enterTimestamp; // [rsp+28h] [rbp-C0h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-B8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > instancesa; // [rsp+38h] [rbp-B0h] BYREF
  boost::weak_ptr<RBX::ModelInstance> weakCharacter; // [rsp+48h] [rbp-A0h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+58h] [rbp-90h]
  boost::shared_ptr<RBX::Player> v45; // [rsp+60h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+70h] [rbp-78h] BYREF
  std::function<void (boost::shared_ptr<RBX::Instance>)> v47; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v48; // [rsp+B0h] [rbp-38h]

  v48 = __readfsqword(0x28u);
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)weakPlayer.px + 1);
  if ( v5 )
  {
    v6 = assetId;
    px = (boost::detail::sp_counted_base *)instances.px;
    v9 = (unsigned __int8)instances.pn.pi_->_vptr$sp_counted_base;
    use_count = v5->use_count_;
    do
    {
      if ( !use_count )
        return;
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&v5->use_count_, use_count + 1, use_count);
    }
    while ( v11 != use_count );
    v38 = *(_QWORD *)weakPlayer.px;
    if ( !*(_QWORD *)weakPlayer.px )
    {
LABEL_62:
      if ( !_InterlockedSub(&v5->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, __int64))v5->_vptr$sp_counted_base
         + 2))(
          v5,
          weakPlayer.pn.pi_,
          v9);
        if ( !_InterlockedSub(&v5->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      }
      return;
    }
    v12 = weakPlayer.pn.pi_->_vptr$sp_counted_base;
    pi = weakPlayer.pn.pi_;
    v13 = *(volatile signed __int32 **)&weakPlayer.pn.pi_->use_count_;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    v37 = v9;
    if ( !(_BYTE)byte_2A66800 && __cxa_guard_acquire(&byte_2A66800) )
    {
      qword_2A667F8 = RBX::Profiler::getToken("Player", "applyAppearanceAsset", -1);
      __cxa_guard_release(&byte_2A66800);
    }
    token = qword_2A667F8;
    enterTimestamp = (boost::detail::sp_counted_base *)RBX::Profiler::enterRegion(qword_2A667F8);
    if ( stru_2A66780.value )
      RBX::weak_from<RBX::ModelInstance>(&weakCharacter, (RBX::ModelInstance *)v12);
    else
      RBX::weak_from<RBX::ModelInstance>(&weakCharacter, *(RBX::ModelInstance **)(v38 + 160));
    instancesa.px = assetLoadingData->characterModel.px;
    v14 = assetLoadingData->characterModel.pn.pi_;
    instancesa.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    _InterlockedAdd(&v5->use_count_, 1u);
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    v47.__f_ = 0;
    v15 = (std::function<void (boost::shared_ptr<RBX::Instance>)>::__base *)operator new(0x38u);
    v15->_vptr$__base = (int (**)(void))&off_2927E40;
    v15[1]._vptr$__base = (int (**)(void))v38;
    v15[2]._vptr$__base = (int (**)(void))v5;
    isR15 = v6;
    LOWORD(v15[3]._vptr$__base) = v37 | (v6 << 8);
    v15[4]._vptr$__base = v12;
    v15[5]._vptr$__base = (int (**)(void))v13;
    LOBYTE(v15[6]._vptr$__base) = (_BYTE)avatarData;
    v47.__f_ = v15;
    RBX::HumanoidAssetSwapper::applyAppearanceAsset(
      &weakCharacter,
      (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__((_BYTE)v37 != 0, &instancesa),
      px,
      &v47,
      v16);
    if ( &v47 == (std::function<void (boost::shared_ptr<RBX::Instance>)> *)v47.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (boost::shared_ptr<RBX::Instance>)>::__base *))v47.__f_->_vptr$__base
       + 4))(v47.__f_);
    }
    else if ( v47.__f_ )
    {
      (*((void (**)(void))v47.__f_->_vptr$__base + 5))();
    }
    v18 = instancesa.pn.pi_;
    if ( instancesa.pn.pi_ )
    {
      if ( !_InterlockedSub(&instancesa.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    if ( stru_2A66780.value )
    {
      if ( !v12 )
        goto LABEL_49;
      v36 = v13;
      v19 = v12[9];
      if ( v19 )
      {
        v20 = *(RBX::CharacterAppearance ***)v19;
        v21 = (RBX::CharacterAppearance **)*((_QWORD *)v19 + 1);
        if ( *(RBX::CharacterAppearance ***)v19 != v21 )
        {
          while ( 1 )
          {
            v22 = *v20;
            if ( *v20 )
            {
              descriptor = v22->descriptor;
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v20 += 2;
            if ( v21 == v20 )
              goto LABEL_48;
          }
          RBX::CharacterAppearance::apply(v22);
        }
      }
    }
    else
    {
      v25 = *(_QWORD *)(v38 + 1056);
      v26 = *(volatile signed __int32 **)(v38 + 1064);
      v36 = v13;
      if ( v26 )
      {
        _InterlockedAdd(v26 + 2, 1u);
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
        if ( !v25 )
          goto LABEL_48;
        v25 = *(_QWORD *)(v38 + 1056);
        if ( !v25 )
          goto LABEL_48;
      }
      else if ( !v25 )
      {
        goto LABEL_48;
      }
      v27 = *(RBX::CharacterAppearance ****)(v25 + 72);
      if ( v27 )
      {
        v28 = *v27;
        v29 = v27[1];
        if ( *v27 != v29 )
        {
          while ( 1 )
          {
            v30 = *v28;
            if ( *v28 )
            {
              v31 = v30->descriptor;
              v32 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32 + 364) )
                break;
            }
            v28 += 2;
            if ( v29 == v28 )
              goto LABEL_48;
          }
          RBX::CharacterAppearance::apply(v30);
        }
      }
    }
LABEL_48:
    v13 = v36;
    if ( !stru_2A66780.value )
    {
      --*(_DWORD *)(v38 + 664);
      v45.px = (boost::shared_ptr<RBX::Player>::element_type *)v38;
      v45.pn.pi_ = v5;
      _InterlockedAdd(&v5->use_count_, 1u);
      RBX::checkCharacterAppearanceLoaded(
        (boost::shared_ptr<RBX::Player>)(unsigned __int64)&v45,
        (_BYTE)v37 != 0,
        isR15,
        v17);
      if ( _InterlockedSub(&v5->use_count_, 1u) )
        goto LABEL_55;
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( _InterlockedSub(&v5->weak_count_, 1u) )
        goto LABEL_55;
LABEL_54:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
LABEL_55:
      v35 = weakCharacter.pn.pi_;
      if ( weakCharacter.pn.pi_ && !_InterlockedSub(&weakCharacter.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      weakPlayer.pn.pi_ = enterTimestamp;
      RBX::Profiler::leaveRegion(token, (uint64_t)enterTimestamp);
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      goto LABEL_62;
    }
LABEL_49:
    v33 = pi;
    --*(_DWORD *)pi[1]._vptr$sp_counted_base;
    player.px = (boost::shared_ptr<RBX::Player>::element_type *)v38;
    player.pn.pi_ = v5;
    _InterlockedAdd(&v5->use_count_, 1u);
    v34.pn.pi_ = (boost::detail::sp_counted_base *)*(unsigned int *)v33[1]._vptr$sp_counted_base;
    v34.px = &player;
    RBX::checkCharacterAppearanceLoaded(v34, (_BYTE)v37 != 0, isR15, v17);
    if ( _InterlockedSub(&v5->use_count_, 1u) )
      goto LABEL_55;
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( _InterlockedSub(&v5->weak_count_, 1u) )
      goto LABEL_55;
    goto LABEL_54;
  }
}


// Address: 0x199cad0 | Name: _ZN3RBXL26applyDefaultApearanceAssetEPNS_20StarterPlayerServiceENS_12AssetService9AssetTypeEN5boost8weak_ptrINS_6PlayerEEERNS_21PlayerCharacterLoader16AssetLoadingDataElRNS8_10AvatarDataEbb
void __fastcall RBX::applyDefaultApearanceAsset(
        RBX::StarterPlayerService *starterPlayerService,
        RBX::AssetService::AssetType assetType,
        boost::weak_ptr<RBX::Player> weakPlayer,
        RBX::PlayerCharacterLoader::AssetLoadingData *assetLoadingData,
        unsigned __int64 assetId,
        RBX::PlayerCharacterLoader::AvatarData *avatarData,
        bool inGame)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::weak_ptr<RBX::Player>::element_type *px; // rbx
  boost::detail::sp_counted_base *v11; // rax
  boost::weak_ptr<RBX::Player> v12; // rdi
  boost::detail::sp_counted_base *v13; // rdi
  RBX::PlayerCharacterLoader::AvatarData *v14; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<RBX::ModelInstance> instances; // [rsp+8h] [rbp-60h]
  boost::weak_ptr<RBX::Player> weakPlayera; // [rsp+18h] [rbp-50h] BYREF
  RBX::PlayerCharacterLoader::AssetLoadingData v17; // [rsp+28h] [rbp-40h] BYREF

  pi = weakPlayer.pn.pi_;
  px = weakPlayer.px;
  RBX::StandardOut::printf(MESSAGE_WARNING, "Humanoid::ApplyDescription() Default clothing applied");
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  RBX::StarterPlayerService::getHumanoidDefaultClothesAsset(starterPlayerService, assetType, instances.px);
  weakPlayera.px = *(boost::weak_ptr<RBX::Player>::element_type **)px;
  v11 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  weakPlayera.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->weak_count_, 1u);
  v17.characterModel = instances;
  if ( instances.pn.pi_ )
    _InterlockedAdd(&instances.pn.pi_->use_count_, 1u);
  LODWORD(v14) = inGame;
  v12.px = &weakPlayera;
  v12.pn.pi_ = pi;
  RBX::applyAppearanceAsset(
    v12,
    &v17,
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                         assetId,
                                                                         (unsigned __int64)assetLoadingData),
    (unsigned __int8)avatarData,
    v14);
  if ( instances.pn.pi_ )
  {
    if ( !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())instances.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&instances.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())instances.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
  v13 = weakPlayera.pn.pi_;
  if ( weakPlayera.pn.pi_ && !_InterlockedSub(&weakPlayera.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  if ( instances.pn.pi_ && !_InterlockedSub(&instances.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)())instances.pn.pi_->_vptr$sp_counted_base + 2))();
    if ( !_InterlockedSub(&instances.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)())instances.pn.pi_->_vptr$sp_counted_base + 3))();
  }
}


// Address: 0x199e550 | Name: _ZN3RBXL25handleAvatarFetchResponseEN5boost8weak_ptrINS_6PlayerEEENS0_10shared_ptrINS_13ModelInstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbNS_21PlayerCharacterLoader10AvatarDataEbSD_bNS0_8functionIFvvEEENSG_IFvSD_EEE
unsigned __int64 __fastcall RBX::handleAvatarFetchResponse(
        __int64 a1,
        __int64 a2,
        const std::string *a3,
        bool a4,
        __int64 a5,
        _BOOL4 a6,
        __m128 a7,
        float a8,
        __m128 a9,
        __int64 a10,
        char a11,
        __int64 *a12,
        __int64 *a13)
{
  boost::detail::sp_counted_base *v13; // rbx
  signed __int32 use_count; // eax
  signed __int32 v20; // ett
  RBX::DataModel *v21; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v22; // rdi
  bool v23; // zf
  RBX::Instance *v24; // r13
  const RBX::Reflection::Type *type; // r14
  _BOOL8 v26; // rsi
  char v27; // di
  char *data; // rcx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v29; // rax
  boost::detail::sp_counted_base *v30; // rcx
  RBX::Instance *v31; // r13
  volatile signed __int32 *v32; // rax
  volatile signed __int32 *v33; // r12
  __int64 v34; // rdx
  signed __int32 v35; // eax
  __int64 v36; // r14
  signed __int32 v37; // ett
  bool value; // al
  _BOOL8 v39; // rdx
  volatile signed __int32 *v40; // r14
  RBX::Instance *v41; // r12
  volatile signed __int32 *v42; // r15
  RBX::GuidItem<RBX::Instance>::Registry *v43; // r14
  std::string *v44; // rcx
  RBX::GuidItem<RBX::Instance>::Registry *v45; // rax
  volatile signed __int32 *v46; // r14
  volatile signed __int32 *v47; // r14
  volatile signed __int32 *v48; // r14
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 *v51; // rdi
  bool v52; // dl
  volatile signed __int32 *v53; // r14
  volatile signed __int32 *v54; // r14
  volatile signed __int32 *v55; // r14
  volatile signed __int32 *v56; // r14
  __int64 v57; // rax
  bool v58; // r14
  __int64 v59; // rcx
  __int64 *v60; // rdi
  signed __int32 v61; // eax
  signed __int32 v62; // ett
  __int64 v63; // rax
  bool v64; // r14
  bool v65; // r8
  void (__fastcall *v66)(__m128 *, __m128 *, __int64); // rax
  void (__fastcall *v67)(__m128 *, __m128 *, __int64); // rax
  volatile signed __int32 *v68; // rbp
  __int64 v69; // rdi
  RBX::GuidItem<RBX::Instance>::Registry *v70; // r14
  std::string *v71; // rcx
  RBX::GuidItem<RBX::Instance>::Registry *v72; // rax
  RBX::Instance *v73; // rdx
  volatile signed __int32 *v74; // r14
  volatile signed __int32 *v75; // r14
  volatile signed __int32 *v76; // r14
  __int64 v77; // rax
  volatile signed __int32 *v78; // r15
  __int64 *v79; // rdi
  __int64 v80; // rax
  __int64 v81; // rax
  std::string *v82; // rsi
  RBX::Instance *v83; // rdi
  __int64 v84; // rax
  __int64 v85; // rax
  void *v86; // rbp
  void (__fastcall *v87)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v88)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v89; // rbp
  volatile signed __int32 *v90; // rbp
  volatile signed __int32 *v91; // rbp
  RBX::Instance *v92; // rdi
  void (__fastcall *v93)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v94)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v95; // rbp
  volatile signed __int32 *v96; // rbp
  volatile signed __int32 *v97; // rbp
  __int64 v98; // rdi
  void (__fastcall *v99)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v100)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v101; // rbp
  volatile signed __int32 *v102; // rbp
  volatile signed __int32 *v103; // rbp
  __int64 v104; // rdi
  void (__fastcall *v105)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v106)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v107; // rbp
  volatile signed __int32 *v108; // rbp
  volatile signed __int32 *v109; // rbp
  __int64 v110; // rdi
  void (__fastcall *v111)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v112)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v113; // rbp
  volatile signed __int32 *v114; // rbp
  volatile signed __int32 *v115; // rbp
  __int64 v116; // rdi
  void (__fastcall *v117)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v118)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v119)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v121; // rbp
  volatile signed __int32 *v122; // rbp
  __int64 v123; // rdi
  void (__fastcall *v124)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v125)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v126; // rbp
  volatile signed __int32 *v127; // rbp
  volatile signed __int32 *v128; // rbp
  __int64 v129; // rdi
  boost::detail::sp_counted_base *v130; // rbp
  __int64 v132; // rax
  bool v133; // r14
  __int64 v134; // rax
  __int64 *v135; // rcx
  __int64 v136; // rax
  void (__fastcall *v137)(__m128 *, __m128 *, __int64); // rax
  void (__fastcall *v138)(__m128 *, __m128 *, __int64); // rax
  volatile signed __int32 *v139; // r14
  __int64 v140; // rdi
  bool v141; // [rsp+3h] [rbp-6F5h] BYREF
  _BOOL4 v142; // [rsp+4h] [rbp-6F4h]
  volatile signed __int32 *v143; // [rsp+8h] [rbp-6F0h]
  RBX::Instance *context; // [rsp+10h] [rbp-6E8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > characterAppearanceTable; // [rsp+18h] [rbp-6E0h] BYREF
  __int64 v146; // [rsp+28h] [rbp-6D0h] BYREF
  volatile signed __int32 *v147; // [rsp+30h] [rbp-6C8h]
  RBX::DataModel *v148; // [rsp+38h] [rbp-6C0h]
  uint64_t enterTimestamp; // [rsp+40h] [rbp-6B8h]
  RBX::Profiler::Token token; // [rsp+48h] [rbp-6B0h]
  __int64 v151; // [rsp+50h] [rbp-6A8h] BYREF
  __m128 v152; // [rsp+58h] [rbp-6A0h] BYREF
  __int64 v153; // [rsp+68h] [rbp-690h]
  __int64 v154; // [rsp+70h] [rbp-688h] BYREF
  __m128 v155; // [rsp+78h] [rbp-680h] BYREF
  __int64 v156; // [rsp+88h] [rbp-670h]
  __int64 v157; // [rsp+90h] [rbp-668h] BYREF
  __int128 v158; // [rsp+98h] [rbp-660h] BYREF
  __int64 v159; // [rsp+A8h] [rbp-650h]
  __int64 v160; // [rsp+B0h] [rbp-648h] BYREF
  __int128 v161; // [rsp+B8h] [rbp-640h] BYREF
  __int64 v162; // [rsp+C8h] [rbp-630h]
  __int64 v163; // [rsp+D0h] [rbp-628h] BYREF
  __m128 v164; // [rsp+D8h] [rbp-620h] BYREF
  __int64 v165; // [rsp+E8h] [rbp-610h]
  __int64 v166; // [rsp+F0h] [rbp-608h] BYREF
  __m128 v167; // [rsp+F8h] [rbp-600h] BYREF
  __int64 v168; // [rsp+108h] [rbp-5F0h]
  RBX::Instance *v169; // [rsp+110h] [rbp-5E8h] BYREF
  __int64 v170; // [rsp+118h] [rbp-5E0h]
  RBX::Instance *v171; // [rsp+120h] [rbp-5D8h]
  volatile signed __int32 *v172; // [rsp+128h] [rbp-5D0h]
  bool v173; // [rsp+130h] [rbp-5C8h]
  char v174[16]; // [rsp+138h] [rbp-5C0h] BYREF
  void *v175; // [rsp+148h] [rbp-5B0h]
  bool v176; // [rsp+150h] [rbp-5A8h]
  __int64 v177; // [rsp+158h] [rbp-5A0h]
  volatile signed __int32 *v178; // [rsp+160h] [rbp-598h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v179; // [rsp+168h] [rbp-590h]
  __int64 v180; // [rsp+178h] [rbp-580h]
  __int128 v181; // [rsp+180h] [rbp-578h] BYREF
  __int64 v182; // [rsp+190h] [rbp-568h]
  __int64 v183; // [rsp+198h] [rbp-560h]
  __int128 v184; // [rsp+1A0h] [rbp-558h] BYREF
  __int64 v185; // [rsp+1B0h] [rbp-548h]
  RBX::Instance *v186; // [rsp+1B8h] [rbp-540h] BYREF
  volatile signed __int32 *v187; // [rsp+1C0h] [rbp-538h]
  RBX::Instance *v188; // [rsp+1C8h] [rbp-530h] BYREF
  __int64 v189; // [rsp+1D0h] [rbp-528h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v190; // [rsp+1D8h] [rbp-520h] BYREF
  RBX::Instance *v191; // [rsp+1E8h] [rbp-510h] BYREF
  volatile signed __int32 *v192; // [rsp+1F0h] [rbp-508h]
  RBX::Instance *v193; // [rsp+1F8h] [rbp-500h] BYREF
  __int64 v194; // [rsp+200h] [rbp-4F8h]
  RBX::Instance *v195; // [rsp+208h] [rbp-4F0h] BYREF
  volatile signed __int32 *v196; // [rsp+210h] [rbp-4E8h]
  RBX::Instance *v197; // [rsp+218h] [rbp-4E0h] BYREF
  __int64 v198; // [rsp+220h] [rbp-4D8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+228h] [rbp-4D0h] BYREF
  _QWORD v200[3]; // [rsp+230h] [rbp-4C8h] BYREF
  _BYTE v201[16]; // [rsp+248h] [rbp-4B0h] BYREF
  void *ptr; // [rsp+258h] [rbp-4A0h]
  std::string *v203; // [rsp+260h] [rbp-498h] BYREF
  volatile signed __int32 *v204; // [rsp+268h] [rbp-490h]
  std::string *v205; // [rsp+270h] [rbp-488h] BYREF
  volatile signed __int32 *v206; // [rsp+278h] [rbp-480h]
  _BYTE v207[16]; // [rsp+280h] [rbp-478h] BYREF
  void *v208; // [rsp+290h] [rbp-468h]
  _BYTE v209[16]; // [rsp+298h] [rbp-460h] BYREF
  void *v210; // [rsp+2A8h] [rbp-450h]
  std::string *px; // [rsp+2B0h] [rbp-448h] BYREF
  volatile signed __int32 *p_v; // [rsp+2B8h] [rbp-440h]
  std::string *v213; // [rsp+2C0h] [rbp-438h] BYREF
  volatile signed __int32 *v214; // [rsp+2C8h] [rbp-430h]
  RBX::Instance *v215; // [rsp+2D0h] [rbp-428h] BYREF
  volatile signed __int32 *v216; // [rsp+2D8h] [rbp-420h]
  RBX::Instance *character[2]; // [rsp+2E0h] [rbp-418h] BYREF
  volatile signed __int32 *v218; // [rsp+2F8h] [rbp-400h]
  char v219; // [rsp+308h] [rbp-3F0h]
  void *v220; // [rsp+318h] [rbp-3E0h]
  volatile signed __int32 *v221; // [rsp+330h] [rbp-3C8h]
  volatile signed __int32 *v222; // [rsp+340h] [rbp-3B8h]
  __int64 v223; // [rsp+348h] [rbp-3B0h]
  _BYTE v224[24]; // [rsp+350h] [rbp-3A8h] BYREF
  __int64 v225; // [rsp+368h] [rbp-390h]
  _BYTE v226[32]; // [rsp+370h] [rbp-388h] BYREF
  boost::shared_ptr<RBX::Player> player; // [rsp+390h] [rbp-368h] BYREF
  _QWORD starterCharacterCopy[2]; // [rsp+3A0h] [rbp-358h] BYREF
  char v229[8]; // [rsp+3B0h] [rbp-348h] BYREF
  __int64 v230; // [rsp+3B8h] [rbp-340h]
  volatile signed __int32 *v231; // [rsp+3C8h] [rbp-330h]
  char v232; // [rsp+3D8h] [rbp-320h]
  void *v233; // [rsp+3E8h] [rbp-310h]
  volatile signed __int32 *v234; // [rsp+400h] [rbp-2F8h]
  volatile signed __int32 *v235; // [rsp+410h] [rbp-2E8h]
  __int64 v236; // [rsp+418h] [rbp-2E0h]
  _BYTE v237[24]; // [rsp+420h] [rbp-2D8h] BYREF
  __int64 v238; // [rsp+438h] [rbp-2C0h]
  _BYTE v239[24]; // [rsp+440h] [rbp-2B8h] BYREF
  char v240[8]; // [rsp+458h] [rbp-2A0h] BYREF
  __int64 v241; // [rsp+460h] [rbp-298h]
  volatile signed __int32 *v242; // [rsp+470h] [rbp-288h]
  char v243; // [rsp+480h] [rbp-278h]
  void *v244; // [rsp+490h] [rbp-268h]
  volatile signed __int32 *v245; // [rsp+4A8h] [rbp-250h]
  volatile signed __int32 *v246; // [rsp+4B8h] [rbp-240h]
  __int64 v247; // [rsp+4C0h] [rbp-238h]
  _BYTE v248[24]; // [rsp+4C8h] [rbp-230h] BYREF
  __int64 v249; // [rsp+4E0h] [rbp-218h]
  _BYTE v250[24]; // [rsp+4E8h] [rbp-210h] BYREF
  char v251[8]; // [rsp+500h] [rbp-1F8h] BYREF
  __int64 v252; // [rsp+508h] [rbp-1F0h]
  volatile signed __int32 *v253; // [rsp+518h] [rbp-1E0h]
  char v254; // [rsp+528h] [rbp-1D0h]
  void *v255; // [rsp+538h] [rbp-1C0h]
  volatile signed __int32 *v256; // [rsp+550h] [rbp-1A8h]
  volatile signed __int32 *v257; // [rsp+560h] [rbp-198h]
  __int64 v258; // [rsp+568h] [rbp-190h]
  _BYTE v259[24]; // [rsp+570h] [rbp-188h] BYREF
  __int64 v260; // [rsp+588h] [rbp-170h]
  _BYTE v261[24]; // [rsp+590h] [rbp-168h] BYREF
  char v262[8]; // [rsp+5A8h] [rbp-150h] BYREF
  __int64 v263; // [rsp+5B0h] [rbp-148h]
  volatile signed __int32 *v264; // [rsp+5C0h] [rbp-138h]
  char v265; // [rsp+5D0h] [rbp-128h]
  void *v266; // [rsp+5E0h] [rbp-118h]
  volatile signed __int32 *v267; // [rsp+5F8h] [rbp-100h]
  volatile signed __int32 *v268; // [rsp+608h] [rbp-F0h]
  __int64 v269; // [rsp+610h] [rbp-E8h]
  _BYTE v270[24]; // [rsp+618h] [rbp-E0h] BYREF
  __int64 v271; // [rsp+630h] [rbp-C8h]
  _BYTE v272[24]; // [rsp+638h] [rbp-C0h] BYREF
  RBX::Reflection::Variant result; // [rsp+650h] [rbp-A8h] BYREF
  unsigned __int64 v274; // [rsp+6C0h] [rbp-38h]

  v274 = __readfsqword(0x28u);
  v141 = *(_BYTE *)a5;
  v13 = *(boost::detail::sp_counted_base **)(a1 + 8);
  if ( v13 )
  {
    use_count = v13->use_count_;
    do
    {
      if ( !use_count )
        return __readfsqword(0x28u);
      v20 = use_count;
      use_count = _InterlockedCompareExchange(&v13->use_count_, use_count + 1, use_count);
    }
    while ( v20 != use_count );
    context = *(RBX::Instance **)a1;
    if ( !context || (v142 = a6, (v21 = RBX::DataModel::get(context)) == 0) )
    {
LABEL_383:
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
      return __readfsqword(0x28u);
    }
    v148 = v21;
    if ( !(_BYTE)byte_2A66810 && __cxa_guard_acquire(&byte_2A66810) )
    {
      qword_2A66808 = RBX::Profiler::getToken("Player", "handleAvatarFetchResponse", -1);
      __cxa_guard_release(&byte_2A66810);
    }
    token = qword_2A66808;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2A66808);
    v22.pn.pi_ = (boost::detail::sp_counted_base *)(a5 + 24);
    RBX::reportAvatarFetchResponseTime(context, (const RBX::Time *)(a5 + 24), a4);
    result._type = RBX::Reflection::Type::getSingleton<void>();
    result.value.holder = 0;
    v23 = !a4;
    v24 = context;
    if ( !v23 )
    {
      v22.pn.pi_ = (boost::detail::sp_counted_base *)&result;
      if ( RBX::WebParser::parseJSONObject(a3, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        type = result._type;
        LOBYTE(v26) = v142;
        v27 = a11;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
          RBX::throw_runtime_error("Variant cast failed", v142);
        data = result.value.data;
        if ( !result.value.holder )
          data = 0;
        v29 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
        characterAppearanceTable.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)data;
        v30 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 1);
        characterAppearanceTable.pn.pi_ = v30;
        if ( v30 )
          _InterlockedAdd(&v30->use_count_, 1u);
        if ( v29 )
        {
          if ( !v142
            || (v27 = a11,
                LOBYTE(v26) = v142,
                RBX::DataModel::getGameAvatarType(v148) == RBX::GameAvatarType::PlayerChoice) )
          {
            RBX::AvatarFetchParser::parseUseR15(&characterAppearanceTable, &v141);
            v27 = a11;
            LOBYTE(v26) = v142;
          }
        }
        v31 = *(RBX::Instance **)a2;
        v32 = *(volatile signed __int32 **)(a2 + 8);
        if ( v32 )
          _InterlockedAdd(v32 + 2, 1u);
        if ( v27 )
        {
          v33 = v32;
LABEL_23:
          if ( v26 )
          {
            v34 = *(_QWORD *)(a5 + 16);
            if ( v34 )
            {
              v35 = *(_DWORD *)(v34 + 8);
              v36 = 0;
              while ( v35 )
              {
                v37 = v35;
                v35 = _InterlockedCompareExchange((volatile signed __int32 *)(v34 + 8), v35 + 1, v35);
                if ( v37 == v35 )
                {
                  v36 = *(_QWORD *)(a5 + 8);
                  goto LABEL_143;
                }
              }
              v34 = 0;
            }
            else
            {
              v34 = 0;
              v36 = 0;
            }
LABEL_143:
            v169 = *(RBX::Instance **)a1;
            v77 = *(_QWORD *)(a1 + 8);
            v170 = v77;
            if ( v77 )
              _InterlockedAdd((volatile signed __int32 *)(v77 + 12), 1u);
            v78 = (volatile signed __int32 *)v34;
            v171 = v31;
            v172 = v33;
            if ( v33 )
              _InterlockedAdd(v33 + 2, 1u);
            v173 = v26;
            std::string::basic_string(v174, a10);
            v176 = v141;
            v177 = v36;
            v178 = v78;
            v79 = a13;
            if ( v78 )
              _InterlockedAdd(v78 + 2, 1u);
            v179 = characterAppearanceTable;
            if ( characterAppearanceTable.pn.pi_ )
              _InterlockedAdd(&characterAppearanceTable.pn.pi_->use_count_, 1u);
            v180 = 0;
            v80 = *a12;
            if ( *a12 )
            {
              v180 = *a12;
              if ( (v80 & 1) != 0 )
              {
                v182 = a12[3];
                v181 = *(_OWORD *)(a12 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v80 & 0xFFFFFFFFFFFFFFFELL))(a12 + 1, &v181, 0);
                v79 = a13;
              }
            }
            v183 = 0;
            v84 = *v79;
            if ( *v79 )
            {
              v183 = *v79;
              if ( (v84 & 1) != 0 )
              {
                v185 = v79[3];
                v184 = *(_OWORD *)(v79 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(v79 + 1, &v184, 0);
              }
            }
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              v229,
              &v169);
            *(_QWORD *)taskType = 0;
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              v240,
              v229);
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              v251,
              v240);
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              v262,
              v251);
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              character,
              v262);
            v86 = operator new(0xA8u);
            RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
              v86,
              character);
            v200[0] = v86;
            if ( v225 )
            {
              if ( (v225 & 1) == 0 )
              {
                v87 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v225 & 0xFFFFFFFFFFFFFFFELL);
                if ( v87 )
                  v87(v226, v226, 2);
              }
              v225 = 0;
            }
            if ( v223 )
            {
              if ( (v223 & 1) == 0 )
              {
                v88 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v223 & 0xFFFFFFFFFFFFFFFELL);
                if ( v88 )
                  v88(v224, v224, 2);
              }
              v223 = 0;
            }
            v89 = v222;
            if ( v222 )
            {
              if ( !_InterlockedSub(v222 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 16LL))(v89);
                if ( !_InterlockedSub(v89 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 24LL))(v89);
              }
            }
            v90 = v221;
            if ( v221 )
            {
              if ( !_InterlockedSub(v221 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 16LL))(v90);
                if ( !_InterlockedSub(v90 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
              }
            }
            if ( (v219 & 1) != 0 )
              operator delete(v220);
            v91 = v218;
            if ( v218 )
            {
              if ( !_InterlockedSub(v218 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
                if ( !_InterlockedSub(v91 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
              }
            }
            v92 = character[1];
            if ( character[1] && !_InterlockedSub((volatile signed __int32 *)&character[1]->weak_this_.px + 1, 1u) )
              (*((void (__fastcall **)(RBX::Instance *))v92->_vptr$EventSource + 3))(v92);
            if ( v271 )
            {
              if ( (v271 & 1) == 0 )
              {
                v93 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v271 & 0xFFFFFFFFFFFFFFFELL);
                if ( v93 )
                  v93(v272, v272, 2);
              }
              v271 = 0;
            }
            if ( v269 )
            {
              if ( (v269 & 1) == 0 )
              {
                v94 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v269 & 0xFFFFFFFFFFFFFFFELL);
                if ( v94 )
                  v94(v270, v270, 2);
              }
              v269 = 0;
            }
            v95 = v268;
            if ( v268 )
            {
              if ( !_InterlockedSub(v268 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 16LL))(v95);
                if ( !_InterlockedSub(v95 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 24LL))(v95);
              }
            }
            v96 = v267;
            if ( v267 )
            {
              if ( !_InterlockedSub(v267 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 16LL))(v96);
                if ( !_InterlockedSub(v96 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 24LL))(v96);
              }
            }
            if ( (v265 & 1) != 0 )
              operator delete(v266);
            v97 = v264;
            if ( v264 )
            {
              if ( !_InterlockedSub(v264 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL))(v97);
                if ( !_InterlockedSub(v97 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
              }
            }
            v98 = v263;
            if ( v263 && !_InterlockedSub((volatile signed __int32 *)(v263 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 24LL))(v98);
            if ( v260 )
            {
              if ( (v260 & 1) == 0 )
              {
                v99 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v260 & 0xFFFFFFFFFFFFFFFELL);
                if ( v99 )
                  v99(v261, v261, 2);
              }
              v260 = 0;
            }
            if ( v258 )
            {
              if ( (v258 & 1) == 0 )
              {
                v100 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v258 & 0xFFFFFFFFFFFFFFFELL);
                if ( v100 )
                  v100(v259, v259, 2);
              }
              v258 = 0;
            }
            v101 = v257;
            if ( v257 )
            {
              if ( !_InterlockedSub(v257 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 16LL))(v101);
                if ( !_InterlockedSub(v101 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 24LL))(v101);
              }
            }
            v102 = v256;
            if ( v256 )
            {
              if ( !_InterlockedSub(v256 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 16LL))(v102);
                if ( !_InterlockedSub(v102 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 24LL))(v102);
              }
            }
            if ( (v254 & 1) != 0 )
              operator delete(v255);
            v103 = v253;
            if ( v253 )
            {
              if ( !_InterlockedSub(v253 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 16LL))(v103);
                if ( !_InterlockedSub(v103 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 24LL))(v103);
              }
            }
            v104 = v252;
            if ( v252 && !_InterlockedSub((volatile signed __int32 *)(v252 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 24LL))(v104);
            *(_QWORD *)taskType = off_2927F58;
            if ( v249 )
            {
              if ( (v249 & 1) == 0 )
              {
                v105 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v249 & 0xFFFFFFFFFFFFFFFELL);
                if ( v105 )
                  v105(v250, v250, 2);
              }
              v249 = 0;
            }
            if ( v247 )
            {
              if ( (v247 & 1) == 0 )
              {
                v106 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v247 & 0xFFFFFFFFFFFFFFFELL);
                if ( v106 )
                  v106(v248, v248, 2);
              }
              v247 = 0;
            }
            v107 = v246;
            if ( v246 )
            {
              if ( !_InterlockedSub(v246 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 16LL))(v107);
                if ( !_InterlockedSub(v107 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 24LL))(v107);
              }
            }
            v108 = v245;
            if ( v245 )
            {
              if ( !_InterlockedSub(v245 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v108 + 16LL))(v108);
                if ( !_InterlockedSub(v108 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v108 + 24LL))(v108);
              }
            }
            if ( (v243 & 1) != 0 )
              operator delete(v244);
            v109 = v242;
            if ( v242 )
            {
              if ( !_InterlockedSub(v242 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v109 + 16LL))(v109);
                if ( !_InterlockedSub(v109 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v109 + 24LL))(v109);
              }
            }
            v110 = v241;
            if ( v241 && !_InterlockedSub((volatile signed __int32 *)(v241 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 24LL))(v110);
            if ( v238 )
            {
              if ( (v238 & 1) == 0 )
              {
                v111 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v238 & 0xFFFFFFFFFFFFFFFELL);
                if ( v111 )
                  v111(v239, v239, 2);
              }
              v238 = 0;
            }
            if ( v236 )
            {
              if ( (v236 & 1) == 0 )
              {
                v112 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v236 & 0xFFFFFFFFFFFFFFFELL);
                if ( v112 )
                  v112(v237, v237, 2);
              }
              v236 = 0;
            }
            v113 = v235;
            if ( v235 )
            {
              if ( !_InterlockedSub(v235 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 16LL))(v113);
                if ( !_InterlockedSub(v113 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 24LL))(v113);
              }
            }
            v114 = v234;
            if ( v234 )
            {
              if ( !_InterlockedSub(v234 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v114 + 16LL))(v114);
                if ( !_InterlockedSub(v114 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v114 + 24LL))(v114);
              }
            }
            if ( (v232 & 1) != 0 )
              operator delete(v233);
            v115 = v231;
            if ( v231 )
            {
              if ( !_InterlockedSub(v231 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 16LL))(v115);
                if ( !_InterlockedSub(v115 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 24LL))(v115);
              }
            }
            v116 = v230;
            if ( v230 && !_InterlockedSub((volatile signed __int32 *)(v230 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v116 + 24LL))(v116);
            v22.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            v22.px = v148;
            RBX::DataModel::submitTask(v22, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v117 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v117 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)v200;
                  v117(v200, v200, 2);
                }
              }
              *(_QWORD *)taskType = 0;
            }
            if ( v183 )
            {
              if ( (v183 & 1) == 0 )
              {
                v118 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v183 & 0xFFFFFFFFFFFFFFFELL);
                if ( v118 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)&v184;
                  v118(&v184, &v184, 2);
                }
              }
              v183 = 0;
            }
            if ( v180 )
            {
              if ( (v180 & 1) == 0 )
              {
                v119 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v180 & 0xFFFFFFFFFFFFFFFELL);
                if ( v119 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)&v181;
                  v119(&v181, &v181, 2);
                }
              }
              v180 = 0;
            }
            pi = v179.pn.pi_;
            if ( v179.pn.pi_ )
            {
              if ( !_InterlockedSub(&v179.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v121 = v178;
            if ( v178 )
            {
              if ( !_InterlockedSub(v178 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 16LL))(v121);
                if ( !_InterlockedSub(v121 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
              }
            }
            if ( (v174[0] & 1) != 0 )
              operator delete(v175);
            v122 = v172;
            if ( v172 )
            {
              if ( !_InterlockedSub(v172 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v122 + 16LL))(v122);
                if ( !_InterlockedSub(v122 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v122 + 24LL))(v122);
              }
            }
            v123 = v170;
            if ( v170 && !_InterlockedSub((volatile signed __int32 *)(v170 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 24LL))(v123);
            if ( v78 )
            {
              if ( !_InterlockedSub(v78 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
                if ( !_InterlockedSub(v78 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
              }
            }
          }
          else
          {
            v193 = *(RBX::Instance **)a1;
            v57 = *(_QWORD *)(a1 + 8);
            v194 = v57;
            if ( v57 )
              _InterlockedAdd((volatile signed __int32 *)(v57 + 12), 1u);
            v191 = v31;
            v192 = v33;
            if ( v33 )
              _InterlockedAdd(v33 + 2, 1u);
            std::string::basic_string(v207, a10);
            v58 = v141;
            v146 = 0;
            v59 = *(_QWORD *)(a5 + 16);
            v147 = (volatile signed __int32 *)v59;
            v60 = a13;
            if ( v59 )
            {
              v61 = *(_DWORD *)(v59 + 8);
              while ( v61 )
              {
                v62 = v61;
                v61 = _InterlockedCompareExchange((volatile signed __int32 *)(v59 + 8), v61 + 1, v61);
                if ( v62 == v61 )
                {
                  v146 = *(_QWORD *)(a5 + 8);
                  goto LABEL_155;
                }
              }
              v147 = 0;
            }
LABEL_155:
            v190 = characterAppearanceTable;
            if ( characterAppearanceTable.pn.pi_ )
              _InterlockedAdd(&characterAppearanceTable.pn.pi_->use_count_, 1u);
            v160 = 0;
            v81 = *a12;
            if ( *a12 )
            {
              v160 = *a12;
              if ( (v81 & 1) != 0 )
              {
                v162 = a12[3];
                v161 = *(_OWORD *)(a12 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(a12 + 1, &v161, 0);
                v60 = a13;
              }
            }
            v157 = 0;
            v85 = *v60;
            if ( *v60 )
            {
              v157 = *v60;
              if ( (v85 & 1) != 0 )
              {
                v159 = v60[3];
                v158 = *(_OWORD *)(v60 + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(v60 + 1, &v158, 0);
              }
            }
            v22.pn.pi_ = (boost::detail::sp_counted_base *)&v191;
            RBX::loadCharacterAppearanceAssets(
              (boost::weak_ptr<RBX::Player>::element_type **)&v193,
              (__int64)&v191,
              0,
              (__int64)v207,
              v58,
              (__int64)&v146,
              &v190,
              (__int64)&v160,
              &v157);
            if ( v157 )
            {
              if ( (v157 & 1) == 0 )
              {
                v124 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v157 & 0xFFFFFFFFFFFFFFFELL);
                if ( v124 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)&v158;
                  v124(&v158, &v158, 2);
                }
              }
              v157 = 0;
            }
            if ( v160 )
            {
              if ( (v160 & 1) == 0 )
              {
                v125 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
                if ( v125 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)&v161;
                  v125(&v161, &v161, 2);
                }
              }
              v160 = 0;
            }
            v126 = v190.pn.pi_;
            if ( v190.pn.pi_ )
            {
              if ( !_InterlockedSub(&v190.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v126->_vptr$sp_counted_base + 2))(v126);
                if ( !_InterlockedSub(&v126->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v126->_vptr$sp_counted_base + 3))(v126);
              }
            }
            v127 = v147;
            if ( v147 )
            {
              if ( !_InterlockedSub(v147 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 16LL))(v127);
                if ( !_InterlockedSub(v127 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 24LL))(v127);
              }
            }
            if ( (v207[0] & 1) != 0 )
              operator delete(v208);
            v128 = v192;
            if ( v192 )
            {
              if ( !_InterlockedSub(v192 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v128 + 16LL))(v128);
                if ( !_InterlockedSub(v128 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v128 + 24LL))(v128);
              }
            }
            v129 = v194;
            if ( v194 && !_InterlockedSub((volatile signed __int32 *)(v194 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 24LL))(v129);
          }
          if ( v33 )
          {
            if ( !_InterlockedSub(v33 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              if ( !_InterlockedSub(v33 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
            }
          }
          v130 = characterAppearanceTable.pn.pi_;
          if ( characterAppearanceTable.pn.pi_ )
          {
            if ( !_InterlockedSub(&characterAppearanceTable.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v130->_vptr$sp_counted_base + 2))(v130);
              if ( !_InterlockedSub(&v130->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v130->_vptr$sp_counted_base + 3))(v130);
            }
          }
          goto LABEL_380;
        }
        v143 = v32;
        if ( stru_2A66780.value )
        {
          v215 = *(RBX::Instance **)a2;
          v53 = *(volatile signed __int32 **)(a2 + 8);
          v216 = v53;
          if ( v53 )
            _InterlockedAdd(v53 + 2, 1u);
          RBX::loadCharacterModel(
            (RBX::Player *)character,
            (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(&v215, (unsigned __int64)context),
            v141,
            v26);
          v31 = character[0];
          v33 = (volatile signed __int32 *)character[1];
          a7.m128_u64[0] = 0;
          *(_OWORD *)character = 0;
          v54 = v143;
          if ( v143 )
          {
            if ( !_InterlockedSub(v143 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
              if ( !_InterlockedSub(v54 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
            }
          }
          v55 = (volatile signed __int32 *)character[1];
          if ( character[1] )
          {
            if ( !_InterlockedSub(
                    (volatile signed __int32 *)&character[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                    1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
              if ( !_InterlockedSub(v55 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
            }
          }
          v56 = v216;
          if ( v216 )
          {
            if ( !_InterlockedSub(v216 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
              if ( !_InterlockedSub(v56 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
            }
          }
          LOBYTE(v26) = v142;
        }
        else
        {
          px = context[8].xmlId.px;
          v70 = context[8].registry.px;
          p_v = &v70->refs.v;
          if ( v70 )
            _InterlockedAdd((volatile signed __int32 *)&v70->map.table_.current_, 1u);
          RBX::loadCharacterModel(
            (RBX::Player *)&v213,
            (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(&px, (unsigned __int64)context),
            v141,
            v26);
          v71 = v213;
          v72 = (RBX::GuidItem<RBX::Instance>::Registry *)v214;
          if ( v214 )
            _InterlockedAdd(v214 + 2, 1u);
          v73 = context;
          context[8].xmlId.px = v71;
          v74 = &v73[8].registry.px->refs.v;
          v73[8].registry.px = v72;
          v26 = v142;
          if ( v74 )
          {
            if ( !_InterlockedSub(v74 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v74 + 16LL))(v74, v26);
              v26 = v142;
              if ( !_InterlockedSub(v74 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v74 + 24LL))(v74, v26);
                v26 = v142;
              }
            }
          }
          v75 = v214;
          if ( v214 )
          {
            if ( !_InterlockedSub(v214 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v75 + 16LL))(v75, v26);
              v26 = v142;
              if ( !_InterlockedSub(v75 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v75 + 24LL))(v75, v26);
                v26 = v142;
              }
            }
          }
          v76 = p_v;
          if ( !p_v
            || _InterlockedSub(p_v + 2, 1u)
            || ((*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v76 + 16LL))(v76, v26),
                v26 = v142,
                _InterlockedSub(v76 + 3, 1u)) )
          {
            v33 = v143;
            if ( v141 )
              goto LABEL_23;
LABEL_161:
            if ( v26 )
            {
              if ( stru_2A66780.value )
              {
                v82 = (std::string *)v31;
                v83 = context;
              }
              else
              {
                v83 = context;
                v82 = context[8].xmlId.px;
              }
              RBX::Player::setCharacter((RBX::Player *)v83, v82);
              v197 = *(RBX::Instance **)a1;
              v132 = *(_QWORD *)(a1 + 8);
              v198 = v132;
              if ( v132 )
                _InterlockedAdd((volatile signed __int32 *)(v132 + 12), 1u);
              v195 = v31;
              v196 = v33;
              if ( v33 )
                _InterlockedAdd(v33 + 2, 1u);
              std::string::basic_string(v209, a10);
              v133 = v141;
              v166 = 0;
              v134 = *a12;
              v135 = a13;
              if ( *a12 )
              {
                v166 = *a12;
                if ( (v134 & 1) != 0 )
                {
                  v168 = a12[3];
                  a7 = *(__m128 *)(a12 + 1);
                  v167 = a7;
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD, __int64 *))(v134 & 0xFFFFFFFFFFFFFFFELL))(
                    a12 + 1,
                    &v167,
                    0,
                    a13);
                  v135 = a13;
                }
              }
              v163 = 0;
              v136 = *v135;
              if ( *v135 )
              {
                v163 = *v135;
                if ( (v136 & 1) != 0 )
                {
                  v165 = v135[3];
                  a7 = *(__m128 *)(v135 + 1);
                  v164 = a7;
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD))(v136 & 0xFFFFFFFFFFFFFFFELL))(a13 + 1, &v164, 0);
                }
              }
              RBX::finishCharacterLoading(
                (__int64)&v197,
                (__int64)&v195,
                (const std::string *)v209,
                v133,
                v142,
                0,
                *(double *)a7.m128_u64,
                a8,
                a9,
                &v166,
                &v163);
              if ( v163 )
              {
                if ( (v163 & 1) == 0 )
                {
                  v137 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v163 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v137 )
                    v137(&v164, &v164, 2);
                }
                v163 = 0;
              }
              if ( v166 )
              {
                if ( (v166 & 1) == 0 )
                {
                  v138 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v166 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v138 )
                    v138(&v167, &v167, 2);
                }
                v166 = 0;
              }
              if ( (v209[0] & 1) != 0 )
                operator delete(v210);
              v139 = v196;
              v26 = v142;
              if ( v196 )
              {
                if ( !_InterlockedSub(v196 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v139 + 16LL))(v139, v26);
                  v26 = v142;
                  if ( !_InterlockedSub(v139 + 3, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v139 + 24LL))(v139, v26);
                    v26 = v142;
                  }
                }
              }
              v140 = v198;
              if ( v198 && !_InterlockedSub((volatile signed __int32 *)(v198 + 12), 1u) )
              {
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v140 + 24LL))(v140, v26);
                LOBYTE(v26) = v142;
              }
            }
            goto LABEL_23;
          }
          (*(void (__fastcall **)(volatile signed __int32 *, _BOOL8))(*(_QWORD *)v76 + 24LL))(v76, v26);
          LOBYTE(v26) = v142;
          v33 = v143;
        }
        if ( v141 )
          goto LABEL_23;
        goto LABEL_161;
      }
    }
    value = 1;
    v39 = v142;
    if ( stru_2A66780.value )
    {
      if ( a11 )
        goto LABEL_31;
    }
    else
    {
      RBX::applyLegacyBodyColors((RBX::Instance *)context[8].xmlId.px);
      value = stru_2A66780.value;
      v39 = v142;
      if ( a11 )
      {
LABEL_31:
        if ( value )
          RBX::applyLegacyBodyColors(*(RBX::Instance **)a2);
LABEL_380:
        if ( result.value.holder )
          ((void (__fastcall *)(char *, boost::detail::sp_counted_base *, _BOOL8))result.value.holder->destruct)(
            result.value.data,
            v22.pn.pi_,
            v39);
        RBX::Profiler::leaveRegion(token, enterTimestamp);
        goto LABEL_383;
      }
    }
    if ( value )
    {
      starterCharacterCopy[0] = *(_QWORD *)a2;
      v40 = *(volatile signed __int32 **)(a2 + 8);
      starterCharacterCopy[1] = v40;
      if ( v40 )
        _InterlockedAdd(v40 + 2, 1u);
      RBX::loadCharacterModel(
        (RBX::Player *)character,
        (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(starterCharacterCopy, (unsigned __int64)context),
        v141,
        v39);
      v41 = character[0];
      v42 = (volatile signed __int32 *)character[1];
      a7.m128_u64[0] = 0;
      *(_OWORD *)character = 0;
      if ( v40 )
      {
        if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
          if ( !_InterlockedSub(v40 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
        }
      }
      RBX::applyLegacyBodyColors(v41);
      RBX::Player::setCharacter((RBX::Player *)context, (RBX::ModelInstance *)v41);
    }
    else
    {
      v203 = context[8].xmlId.px;
      v43 = context[8].registry.px;
      v204 = &v43->refs.v;
      if ( v43 )
        _InterlockedAdd((volatile signed __int32 *)&v43->map.table_.current_, 1u);
      RBX::loadCharacterModel(
        (RBX::Player *)&v205,
        (boost::shared_ptr<RBX::ModelInstance>)__PAIR128__(&v203, (unsigned __int64)context),
        v141,
        v39);
      v44 = v205;
      v45 = (RBX::GuidItem<RBX::Instance>::Registry *)v206;
      if ( v206 )
        _InterlockedAdd(v206 + 2, 1u);
      context[8].xmlId.px = v44;
      v46 = &v24[8].registry.px->refs.v;
      v24[8].registry.px = v45;
      if ( v46 )
      {
        if ( !_InterlockedSub(v46 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        }
      }
      v47 = v206;
      if ( v206 )
      {
        if ( !_InterlockedSub(v206 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
          if ( !_InterlockedSub(v47 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
        }
      }
      v48 = v204;
      if ( v204 )
      {
        if ( !_InterlockedSub(v204 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
          if ( !_InterlockedSub(v48 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        }
      }
      v42 = 0;
      RBX::Player::setCharacter((RBX::Player *)v24, v24[8].xmlId.px);
      v41 = 0;
    }
    v188 = *(RBX::Instance **)a1;
    v49 = *(_QWORD *)(a1 + 8);
    v189 = v49;
    if ( v49 )
      _InterlockedAdd((volatile signed __int32 *)(v49 + 12), 1u);
    v186 = v41;
    v187 = v42;
    if ( v42 )
      _InterlockedAdd(v42 + 2, 1u);
    std::string::basic_string(v201, a10);
    v154 = 0;
    v50 = *a12;
    v51 = a13;
    v52 = v142;
    if ( *a12 )
    {
      v154 = *a12;
      if ( (v50 & 1) != 0 )
      {
        v156 = a12[3];
        a7 = *(__m128 *)(a12 + 1);
        v155 = a7;
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(a12 + 1, &v155, 0);
        v52 = v142;
        v51 = a13;
      }
    }
    v151 = 0;
    v63 = *v51;
    if ( *v51 )
    {
      v151 = *v51;
      if ( (v63 & 1) != 0 )
      {
        v153 = v51[3];
        a7 = *(__m128 *)(v51 + 1);
        v152 = a7;
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(v51 + 1, &v152, 0);
        v52 = v142;
      }
    }
    v64 = v52;
    v22.pn.pi_ = (boost::detail::sp_counted_base *)&v186;
    RBX::finishCharacterLoading(
      (__int64)&v188,
      (__int64)&v186,
      (const std::string *)v201,
      v141,
      v52,
      0,
      *(double *)a7.m128_u64,
      a8,
      a9,
      &v154,
      &v151);
    if ( v151 )
    {
      if ( (v151 & 1) == 0 )
      {
        v66 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v151 & 0xFFFFFFFFFFFFFFFELL);
        if ( v66 )
        {
          v22.pn.pi_ = (boost::detail::sp_counted_base *)&v152;
          v66(&v152, &v152, 2);
        }
      }
      v151 = 0;
    }
    if ( v154 )
    {
      if ( (v154 & 1) == 0 )
      {
        v67 = *(void (__fastcall **)(__m128 *, __m128 *, __int64))(v154 & 0xFFFFFFFFFFFFFFFELL);
        if ( v67 )
        {
          v22.pn.pi_ = (boost::detail::sp_counted_base *)&v155;
          v67(&v155, &v155, 2);
        }
      }
      v154 = 0;
    }
    if ( (v201[0] & 1) != 0 )
      operator delete(ptr);
    v68 = v187;
    if ( v187 )
    {
      if ( !_InterlockedSub(v187 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
    v69 = v189;
    if ( v189 && !_InterlockedSub((volatile signed __int32 *)(v189 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 24LL))(v69);
    if ( stru_2A631C8.value )
    {
      player.px = v24;
      player.pn.pi_ = v13;
      _InterlockedAdd(&v13->use_count_, 1u);
      v22.pn.pi_ = 0;
      RBX::checkCharacterAppearanceLoaded((boost::shared_ptr<RBX::Player>)(unsigned __int64)&player, v141, v64, v65);
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    goto LABEL_380;
  }
  return __readfsqword(0x28u);
}


// Address: 0x19a1240 | Name: _ZZN3RBXL25handleAvatarFetchResponseEN5boost8weak_ptrINS_6PlayerEEENS0_10shared_ptrINS_13ModelInstanceEEENSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEbNS_21PlayerCharacterLoader10AvatarDataEbSD_bNS0_8functionIFvvEEENSG_IFvSD_EEEEN3$_9C2ERKSL_
__int64 __fastcall RBX::handleAvatarFetchResponse(boost::weak_ptr<RBX::Player>,boost::shared_ptr<RBX::ModelInstance>,std::string,bool,RBX::PlayerCharacterLoader::AvatarData,bool,std::string,bool,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  std::string::basic_string(a1 + 40, a2 + 40);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  v4 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 80) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  *(_QWORD *)(a1 + 104) = 0;
  v6 = *(_QWORD *)(a2 + 104);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 104) = v6;
    if ( (v6 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a2 + 112, a1 + 112, 0);
    }
  }
  *(_QWORD *)(a1 + 136) = 0;
  result = *(_QWORD *)(a2 + 136);
  if ( result )
  {
    *(_QWORD *)(a1 + 136) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 160) = result;
      *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 144,
               a1 + 144,
               0);
    }
  }
  return result;
}


// Address: 0x19a2150 | Name: _ZZN3RBX21PlayerCharacterLoader28loadCharacterWithAvatarFetchEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_19HumanoidDescriptionEEENS8_8functionIFvvEEENSC_IFvS7_EEEEN3$_4C2ERKSH_
__int64 __fastcall RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 12), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  std::string::basic_string(a1 + 72, a2 + 72);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = 0;
  v5 = *(_QWORD *)(a2 + 104);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 104) = v5;
    if ( (v5 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(a2 + 112, a1 + 112, 0);
    }
  }
  *(_QWORD *)(a1 + 136) = 0;
  result = *(_QWORD *)(a2 + 136);
  if ( result )
  {
    *(_QWORD *)(a1 + 136) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 160) = result;
      *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 144,
               a1 + 144,
               0);
    }
  }
  return result;
}


// Address: 0x19a2950 | Name: _ZZN3RBX21PlayerCharacterLoader28loadCharacterWithAvatarFetchEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_19HumanoidDescriptionEEENS8_8functionIFvvEEENSC_IFvS7_EEEEN3$_5C2ERKSH_
__int64 __fastcall RBX::PlayerCharacterLoader::loadCharacterWithAvatarFetch(bool,std::string,boost::shared_ptr<RBX::HumanoidDescription>,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 12), 1u);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 64) = *(_BYTE *)(a2 + 64);
  std::string::basic_string(a1 + 72, a2 + 72);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  *(_QWORD *)(a1 + 104) = 0;
  v5 = *(_QWORD *)(a2 + 104);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 104) = v5;
    if ( (v5 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(a2 + 112, a1 + 112, 0);
    }
  }
  *(_QWORD *)(a1 + 136) = 0;
  result = *(_QWORD *)(a2 + 136);
  if ( result )
  {
    *(_QWORD *)(a1 + 136) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 160);
      *(_QWORD *)(a1 + 160) = result;
      *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 144,
               a1 + 144,
               0);
    }
  }
  return result;
}


// Address: 0x19a7c40 | Name: _GLOBAL__sub_I_PlayerCharacterLoader.cpp
void __cdecl GLOBAL__sub_I_PlayerCharacterLoader_cpp()
{
  qword_2A66720 = (__int64)boost::system::generic_category();
  qword_2A66728 = (__int64)boost::system::generic_category();
  qword_2A66730 = (__int64)boost::system::system_category();
  stru_2A66738.value = 0;
  stru_2A66738.name = "EmoteLoadingEnabled";
  dword_2A66748 = FLog::RegisterFlag("EmoteLoadingEnabled", &stru_2A66738, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A66750.value = 0;
  stru_2A66750.name = "DontLoadEmotesInventoryInThumbnails";
  dword_2A66760 = FLog::RegisterFlag(
                    "DontLoadEmotesInventoryInThumbnails",
                    &stru_2A66750,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A66768.value = 0;
  stru_2A66768.name = "DisableEmoteFetchForNonPositiveUserId";
  dword_2A66778 = FLog::RegisterFlag(
                    "DisableEmoteFetchForNonPositiveUserId",
                    &stru_2A66768,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A66780.value = 0;
  stru_2A66780.name = "DontStoreCharacterModelBeingLoadedInPlayer2";
  dword_2A66790 = FLog::RegisterFlag(
                    "DontStoreCharacterModelBeingLoadedInPlayer2",
                    &stru_2A66780,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A66798 = FLog::RegisterFlag("NewCharacterLoadingSignalOrdering", &byte_2A66794, FastVarType::FASTVARTYPE_SYNC);
  stru_2A667A0.value = 0;
  stru_2A667A0.name = "FixEmotesInventoryOverwrite";
  dword_2A667B0 = FLog::RegisterFlag("FixEmotesInventoryOverwrite", &stru_2A667A0, FastVarType::FASTVARTYPE_DYNAMIC);
}


