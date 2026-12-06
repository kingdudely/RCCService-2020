// Address: 0x1ae75f0 | Name: _ZN3RBX15MorpherTemplate22setUpFromGameStartInfoERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::MorpherTemplate::setUpFromGameStartInfo(
        RBX::MorpherTemplate *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *gameStartInfo)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::AssetService::AssetType,RBX::MorpherTemplate::AssetOverride> >,RBX::AssetService::AssetType,RBX::MorpherTemplate::AssetOverride,boost::hash<RBX::AssetService::AssetType>,std::equal_to<RBX::AssetService::AssetType> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  size_t v6; // rdx
  std::function<void (long,RBX::AssetService::AssetType,bool)> v7; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  RBX::GameStartInfoParser::parseMinScales(
    gameStartInfo,
    &this->scaleHeightLowerRange,
    &this->scaleWidthLowerRange,
    &this->scaleHeadLowerRange,
    &this->scaleBodyTypeLowerRange,
    &this->scaleProportionLowerRange);
  RBX::GameStartInfoParser::parseMaxScales(
    gameStartInfo,
    &this->scaleHeightUpperRange,
    &this->scaleWidthUpperRange,
    &this->scaleHeadUpperRange,
    &this->scaleBodyTypeUpperRange,
    &this->scaleProportionUpperRange);
  if ( this->overridenAssets.table_.size_ )
  {
    bucket_count = this->overridenAssets.table_.bucket_count_;
    buckets = this->overridenAssets.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      operator delete(next);
      --this->overridenAssets.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v6 = this->overridenAssets.table_.bucket_count_;
    if ( v6 )
      memset(this->overridenAssets.table_.buckets_, 0, 8 * v6);
  }
  *(_QWORD *)v7.__buf_.__lx = &off_294F720;
  *(_QWORD *)&v7.__buf_.__lx[8] = this;
  v7.__f_ = (std::function<void (long,RBX::AssetService::AssetType,bool)>::__base *)&v7;
  RBX::GameStartInfoParser::parseEachAssetOverride(gameStartInfo, &v7);
  if ( &v7 == (std::function<void (long,RBX::AssetService::AssetType,bool)> *)v7.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (long,RBX::AssetService::AssetType,bool)>::__base *))v7.__f_->_vptr$__base
     + 4))(v7.__f_);
  }
  else if ( v7.__f_ )
  {
    (*((void (**)(void))v7.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x1ae7730 | Name: _ZN3RBX15MorpherTemplate5applyERKN5boost10shared_ptrINS_19HumanoidDescriptionEEE
void __fastcall RBX::MorpherTemplate::apply(
        RBX::MorpherTemplate *this,
        const boost::shared_ptr<RBX::HumanoidDescription> *playerChoiceDescription)
{
  boost::shared_ptr<RBX::HumanoidDescription>::element_type *px; // rdi
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm1_4
  std::function<void (RBX::AssetService::AssetType)>_0 v9; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = __readfsqword(0x28u);
  px = playerChoiceDescription->px;
  if ( playerChoiceDescription->px )
  {
    v4 = fmaxf(this->scaleHeightLowerRange, px->scaleHeight);
    RBX::HumanoidDescription::setScaleHeight(px, fminf(this->scaleHeightUpperRange, v4), v4);
    v5 = fmaxf(this->scaleWidthLowerRange, playerChoiceDescription->px->scaleWidth);
    RBX::HumanoidDescription::setScaleWidth(playerChoiceDescription->px, fminf(this->scaleWidthUpperRange, v5), v5);
    v6 = fmaxf(this->scaleHeadLowerRange, playerChoiceDescription->px->scaleHead);
    RBX::HumanoidDescription::setScaleHead(playerChoiceDescription->px, fminf(this->scaleHeadUpperRange, v6), v6);
    v7 = fmaxf(this->scaleBodyTypeLowerRange, playerChoiceDescription->px->scaleBodyType);
    RBX::HumanoidDescription::setScaleBodyType(
      playerChoiceDescription->px,
      fminf(this->scaleBodyTypeUpperRange, v7),
      v7);
    v8 = fmaxf(this->scaleProportionLowerRange, playerChoiceDescription->px->scaleProportion);
    RBX::HumanoidDescription::setScaleProportion(
      playerChoiceDescription->px,
      fminf(this->scaleProportionUpperRange, v8),
      v8);
    *(_QWORD *)v9.__buf_.__lx = &off_294F7A8;
    *(_QWORD *)&v9.__buf_.__lx[8] = this;
    *(_QWORD *)&v9.__buf_.__lx[16] = playerChoiceDescription;
    v9.__f_ = (std::function<void (RBX::AssetService::AssetType)>::__base *)&v9;
    RBX::HumanoidDescription::forEachClothesBodyPartAssetType(&v9);
    if ( &v9 == (std::function<void (RBX::AssetService::AssetType)>_0 *)v9.__f_ )
    {
      (*((void (__fastcall **)(std::function<void (RBX::AssetService::AssetType)>::__base *))v9.__f_->_vptr$__base + 4))(v9.__f_);
    }
    else if ( v9.__f_ )
    {
      (*((void (**)(void))v9.__f_->_vptr$__base + 5))();
    }
  }
}


// Address: 0x1ae7880 | Name: _ZNK3RBX15MorpherTemplate14isPlayerChoiceENS_12AssetService9AssetTypeE
bool __fastcall RBX::MorpherTemplate::isPlayerChoice(
        const RBX::MorpherTemplate *this,
        RBX::AssetService::AssetType assetType)
{
  bool result; // al
  unsigned __int64 v3; // rcx
  size_t v4; // r8
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rdx

  result = 1;
  if ( this->overridenAssets.table_.size_ )
  {
    v3 = 2147483649u
       * ((21
         * ((265
           * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
            ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24)))
          ^ ((265
            * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
             ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
             ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24)))
           ^ ((265
             * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
              ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24))) >> 14))) >> 28));
    v4 = this->overridenAssets.table_.bucket_count_ - 1;
    next = this->overridenAssets.table_.buckets_[v3 & v4].next_;
    if ( next )
    {
      for ( i = next->next_; i; i = i->next_ )
      {
        v7 = i[1].next_;
        if ( v7 == (boost::unordered::detail::ptr_bucket::link_pointer)v3 )
        {
          if ( LODWORD(i[2].next_) == assetType )
            return LOBYTE(i[4].next_) != 0;
        }
        else if ( (v4 & (unsigned __int64)v7) != (v3 & v4) )
        {
          return result;
        }
      }
    }
  }
  return result;
}


// Address: 0x1ae7a00 | Name: _ZN3RBX15MorpherTemplate16setAssetOverrideENS_12AssetService9AssetTypeElb
void __fastcall RBX::MorpherTemplate::setAssetOverride(
        RBX::MorpherTemplate *this,
        RBX::AssetService::AssetType assetType,
        int64_t asset,
        bool isPlayerChoice)
{
  unsigned __int64 v4; // r10
  size_t v5; // r9
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // r11
  std::pair<const RBX::AssetService::AssetType,RBX::MorpherTemplate::AssetOverride> v8; // [rsp+0h] [rbp-18h] BYREF

  if ( this->overridenAssets.table_.size_ )
  {
    v4 = 2147483649u
       * ((21
         * ((265
           * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
            ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24)))
          ^ ((265
            * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
             ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
             ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24)))
           ^ ((265
             * ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21))
              ^ ((~(unsigned __int64)(unsigned int)assetType + ((unsigned __int64)(unsigned int)assetType << 21)) >> 24))) >> 14))) >> 28));
    v5 = v4 & (this->overridenAssets.table_.bucket_count_ - 1);
    next = this->overridenAssets.table_.buckets_[v5].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v7 = next[1].next_;
        if ( v7 == (boost::unordered::detail::ptr_bucket::link_pointer)v4 )
        {
          if ( LODWORD(next[2].next_) == assetType )
          {
            next[3].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)asset;
            LOBYTE(next[4].next_) = isPlayerChoice;
            return;
          }
        }
        else if ( ((this->overridenAssets.table_.bucket_count_ - 1) & (unsigned __int64)v7) != v5 )
        {
          break;
        }
      }
    }
  }
  v8.first = assetType;
  v8.second.asset = asset;
  v8.second.isPlayerChoice = isPlayerChoice;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::AssetService::AssetType const,RBX::MorpherTemplate::AssetOverride>>,RBX::AssetService::AssetType,RBX::MorpherTemplate::AssetOverride,boost::hash<RBX::AssetService::AssetType>,std::equal_to<RBX::AssetService::AssetType>>>::emplace_impl<std::pair<RBX::AssetService::AssetType const,RBX::MorpherTemplate::AssetOverride>>(
    &this->overridenAssets.table_,
    &v8.first,
    &v8);
}


// Address: 0x1ae7ae0 | Name: _ZNK3RBX15MorpherTemplate19getScaleHeightRangeEv
RBX::NumberRange __fastcall RBX::MorpherTemplate::getScaleHeightRange(const RBX::MorpherTemplate *this)
{
  RBX::NumberRange v1; // rax
  float v2; // xmm2_4
  RBX::NumberRange v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  RBX::NumberRange::NumberRange(&v4, this->scaleHeightLowerRange, this->scaleHeightUpperRange, v2);
  return v4;
}


// Address: 0x1ae7b00 | Name: _ZN3RBX15MorpherTemplate19setScaleHeightRangeERKNS_11NumberRangeE
void __fastcall RBX::MorpherTemplate::setScaleHeightRange(RBX::MorpherTemplate *this, const RBX::NumberRange *newValue)
{
  this->scaleHeightLowerRange = newValue->min;
  this->scaleHeightUpperRange = newValue->max;
}


// Address: 0x1ae7b10 | Name: _ZNK3RBX15MorpherTemplate18getScaleWidthRangeEv
RBX::NumberRange __fastcall RBX::MorpherTemplate::getScaleWidthRange(const RBX::MorpherTemplate *this)
{
  RBX::NumberRange v1; // rax
  float v2; // xmm2_4
  RBX::NumberRange v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  RBX::NumberRange::NumberRange(&v4, this->scaleWidthLowerRange, this->scaleWidthUpperRange, v2);
  return v4;
}


// Address: 0x1ae7b30 | Name: _ZN3RBX15MorpherTemplate18setScaleWidthRangeERKNS_11NumberRangeE
void __fastcall RBX::MorpherTemplate::setScaleWidthRange(RBX::MorpherTemplate *this, const RBX::NumberRange *newValue)
{
  *(RBX::NumberRange *)&this->scaleWidthLowerRange = *newValue;
}


// Address: 0x1ae7b40 | Name: _ZNK3RBX15MorpherTemplate17getScaleHeadRangeEv
RBX::NumberRange __fastcall RBX::MorpherTemplate::getScaleHeadRange(const RBX::MorpherTemplate *this)
{
  RBX::NumberRange v1; // rax
  float v2; // xmm2_4
  RBX::NumberRange v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  RBX::NumberRange::NumberRange(&v4, this->scaleHeadLowerRange, this->scaleHeadUpperRange, v2);
  return v4;
}


// Address: 0x1ae7b60 | Name: _ZN3RBX15MorpherTemplate17setScaleHeadRangeERKNS_11NumberRangeE
void __fastcall RBX::MorpherTemplate::setScaleHeadRange(RBX::MorpherTemplate *this, const RBX::NumberRange *newValue)
{
  *(RBX::NumberRange *)&this->scaleHeadLowerRange = *newValue;
}


// Address: 0x1ae7b70 | Name: _ZNK3RBX15MorpherTemplate21getScaleBodyTypeRangeEv
RBX::NumberRange __fastcall RBX::MorpherTemplate::getScaleBodyTypeRange(const RBX::MorpherTemplate *this)
{
  RBX::NumberRange v1; // rax
  float v2; // xmm2_4
  RBX::NumberRange v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  RBX::NumberRange::NumberRange(&v4, this->scaleBodyTypeLowerRange, this->scaleBodyTypeUpperRange, v2);
  return v4;
}


// Address: 0x1ae7b90 | Name: _ZN3RBX15MorpherTemplate21setScaleBodyTypeRangeERKNS_11NumberRangeE
void __fastcall RBX::MorpherTemplate::setScaleBodyTypeRange(
        RBX::MorpherTemplate *this,
        const RBX::NumberRange *newValue)
{
  *(RBX::NumberRange *)&this->scaleBodyTypeLowerRange = *newValue;
}


// Address: 0x1ae7ba0 | Name: _ZNK3RBX15MorpherTemplate23getScaleProportionRangeEv
RBX::NumberRange __fastcall RBX::MorpherTemplate::getScaleProportionRange(const RBX::MorpherTemplate *this)
{
  RBX::NumberRange v1; // rax
  float v2; // xmm2_4
  RBX::NumberRange v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  RBX::NumberRange::NumberRange(&v4, this->scaleProportionLowerRange, this->scaleProportionUpperRange, v2);
  return v4;
}


// Address: 0x1ae7bc0 | Name: _ZN3RBX15MorpherTemplate23setScaleProportionRangeERKNS_11NumberRangeE
void __fastcall RBX::MorpherTemplate::setScaleProportionRange(
        RBX::MorpherTemplate *this,
        const RBX::NumberRange *newValue)
{
  *(RBX::NumberRange *)&this->scaleProportionLowerRange = *newValue;
}


// Address: 0x1ae8390 | Name: _GLOBAL__sub_I_MorpherTemplate.cpp
void __cdecl GLOBAL__sub_I_MorpherTemplate_cpp()
{
  qword_2A7D888 = (__int64)boost::system::generic_category();
  qword_2A7D890 = (__int64)boost::system::generic_category();
  qword_2A7D898 = (__int64)boost::system::system_category();
}


