// Address: 0x1ade590 | Name: _ZN3RBX20StarterPlayerService29setDevTouchCameraMovementModeENS0_32DeveloperTouchCameraMovementModeE
void __fastcall RBX::StarterPlayerService::setDevTouchCameraMovementMode(
        RBX::StarterPlayerService *this,
        RBX::StarterPlayerService::DeveloperTouchCameraMovementMode setting)
{
  if ( *((_DWORD *)this + 64) != setting )
  {
    *((_DWORD *)this + 64) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C7C8);
  }
}


// Address: 0x1ade5b0 | Name: _ZN3RBX20StarterPlayerService32setDevComputerCameraMovementModeENS0_35DeveloperComputerCameraMovementModeE
void __fastcall RBX::StarterPlayerService::setDevComputerCameraMovementMode(
        RBX::StarterPlayerService *this,
        RBX::StarterPlayerService::DeveloperComputerCameraMovementMode setting)
{
  if ( *((_DWORD *)this + 65) != setting )
  {
    *((_DWORD *)this + 65) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C830);
  }
}


// Address: 0x1ade5d0 | Name: _ZN3RBX20StarterPlayerService25setDevCameraOcclusionModeENS0_28DeveloperCameraOcclusionModeE
void __fastcall RBX::StarterPlayerService::setDevCameraOcclusionMode(
        RBX::StarterPlayerService *this,
        RBX::StarterPlayerService::DeveloperCameraOcclusionMode setting)
{
  if ( *((_DWORD *)this + 66) != setting )
  {
    *((_DWORD *)this + 66) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C898);
  }
}


// Address: 0x1ade5f0 | Name: _ZN3RBX20StarterPlayerService23setDevTouchMovementModeENS0_26DeveloperTouchMovementModeE
void __fastcall RBX::StarterPlayerService::setDevTouchMovementMode(
        RBX::StarterPlayerService *this,
        RBX::StarterPlayerService::DeveloperTouchMovementMode setting)
{
  if ( *((_DWORD *)this + 67) != setting )
  {
    *((_DWORD *)this + 67) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C900);
  }
}


// Address: 0x1ade610 | Name: _ZN3RBX20StarterPlayerService26setDevComputerMovementModeENS0_29DeveloperComputerMovementModeE
void __fastcall RBX::StarterPlayerService::setDevComputerMovementMode(
        RBX::StarterPlayerService *this,
        RBX::StarterPlayerService::DeveloperComputerMovementMode setting)
{
  if ( *((_DWORD *)this + 68) != setting )
  {
    *((_DWORD *)this + 68) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C968);
  }
}


// Address: 0x1ade630 | Name: _ZN3RBX20StarterPlayerService24setEnableMouseLockOptionEb
void __fastcall RBX::StarterPlayerService::setEnableMouseLockOption(RBX::StarterPlayerService *this, bool setting)
{
  if ( *((_BYTE *)this + 152) != setting )
  {
    *((_BYTE *)this + 152) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7C9D0);
  }
}


// Address: 0x1ade650 | Name: _ZN3RBX20StarterPlayerService24setAllowCustomAnimationsEb
void __fastcall RBX::StarterPlayerService::setAllowCustomAnimations(RBX::StarterPlayerService *this, bool setting)
{
  if ( *((_BYTE *)this + 153) != setting )
  {
    *((_BYTE *)this + 153) = setting;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CA28);
  }
}


// Address: 0x1ade670 | Name: _ZN3RBX20StarterPlayerService20setUserEmotesEnabledEb
void __fastcall RBX::StarterPlayerService::setUserEmotesEnabled(RBX::StarterPlayerService *this, bool value)
{
  if ( *((_BYTE *)this + 154) != value )
  {
    *((_BYTE *)this + 154) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CA80);
  }
}


// Address: 0x1ade690 | Name: _ZN3RBX20StarterPlayerService25setGameSettingsAvatarTypeENS_14GameAvatarTypeE
void __fastcall RBX::StarterPlayerService::setGameSettingsAvatarType(
        RBX::StarterPlayerService *this,
        RBX::GameAvatarType value)
{
  if ( *((_DWORD *)this + 39) != value )
  {
    *((_DWORD *)this + 39) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CAD8);
  }
}


// Address: 0x1ade6b0 | Name: _ZN3RBX20StarterPlayerService31setGameSettingsR15CollisionTypeENS_16R15CollisionTypeE
void __fastcall RBX::StarterPlayerService::setGameSettingsR15CollisionType(
        RBX::StarterPlayerService *this,
        RBX::R15CollisionType value)
{
  if ( *((_DWORD *)this + 40) != value )
  {
    *((_DWORD *)this + 40) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CB40);
  }
}


// Address: 0x1ade6d0 | Name: _ZNK3RBX20StarterPlayerService26getGameSettingsScaleHeightEv
RBX::NumberRange __fastcall RBX::StarterPlayerService::getGameSettingsScaleHeight(
        const RBX::StarterPlayerService *this)
{
  return RBX::MorpherTemplate::getScaleHeightRange((const RBX::MorpherTemplate *)((char *)this + 168));
}


// Address: 0x1ade6e0 | Name: _ZN3RBX20StarterPlayerService26setGameSettingsScaleHeightERKNS_11NumberRangeE
void __fastcall RBX::StarterPlayerService::setGameSettingsScaleHeight(
        RBX::StarterPlayerService *this,
        const RBX::NumberRange *newValue)
{
  __m128 v2; // xmm0

  *(RBX::NumberRange *)v2.m128_f32 = RBX::MorpherTemplate::getScaleHeightRange((const RBX::MorpherTemplate *)((char *)this + 168));
  if ( newValue->min != v2.m128_f32[0] || newValue->max != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    RBX::MorpherTemplate::setScaleHeightRange((RBX::MorpherTemplate *)((char *)this + 168), newValue);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CBA8);
  }
}


// Address: 0x1ade740 | Name: _ZNK3RBX20StarterPlayerService25getGameSettingsScaleWidthEv
RBX::NumberRange __fastcall RBX::StarterPlayerService::getGameSettingsScaleWidth(const RBX::StarterPlayerService *this)
{
  return RBX::MorpherTemplate::getScaleWidthRange((const RBX::MorpherTemplate *)((char *)this + 168));
}


// Address: 0x1ade750 | Name: _ZN3RBX20StarterPlayerService25setGameSettingsScaleWidthERKNS_11NumberRangeE
void __fastcall RBX::StarterPlayerService::setGameSettingsScaleWidth(
        RBX::StarterPlayerService *this,
        const RBX::NumberRange *newValue)
{
  __m128 v2; // xmm0

  *(RBX::NumberRange *)v2.m128_f32 = RBX::MorpherTemplate::getScaleWidthRange((const RBX::MorpherTemplate *)((char *)this + 168));
  if ( newValue->min != v2.m128_f32[0] || newValue->max != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    RBX::MorpherTemplate::setScaleWidthRange((RBX::MorpherTemplate *)((char *)this + 168), newValue);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CC00);
  }
}


// Address: 0x1ade7b0 | Name: _ZNK3RBX20StarterPlayerService24getGameSettingsScaleHeadEv
RBX::NumberRange __fastcall RBX::StarterPlayerService::getGameSettingsScaleHead(const RBX::StarterPlayerService *this)
{
  return RBX::MorpherTemplate::getScaleHeadRange((const RBX::MorpherTemplate *)((char *)this + 168));
}


// Address: 0x1ade7c0 | Name: _ZN3RBX20StarterPlayerService24setGameSettingsScaleHeadERKNS_11NumberRangeE
void __fastcall RBX::StarterPlayerService::setGameSettingsScaleHead(
        RBX::StarterPlayerService *this,
        const RBX::NumberRange *newValue)
{
  __m128 v2; // xmm0

  *(RBX::NumberRange *)v2.m128_f32 = RBX::MorpherTemplate::getScaleHeadRange((const RBX::MorpherTemplate *)((char *)this + 168));
  if ( newValue->min != v2.m128_f32[0] || newValue->max != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    RBX::MorpherTemplate::setScaleHeadRange((RBX::MorpherTemplate *)((char *)this + 168), newValue);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CC58);
  }
}


// Address: 0x1ade820 | Name: _ZNK3RBX20StarterPlayerService28getGameSettingsScaleBodyTypeEv
RBX::NumberRange __fastcall RBX::StarterPlayerService::getGameSettingsScaleBodyType(
        const RBX::StarterPlayerService *this)
{
  return RBX::MorpherTemplate::getScaleBodyTypeRange((const RBX::MorpherTemplate *)((char *)this + 168));
}


// Address: 0x1ade830 | Name: _ZN3RBX20StarterPlayerService28setGameSettingsScaleBodyTypeERKNS_11NumberRangeE
void __fastcall RBX::StarterPlayerService::setGameSettingsScaleBodyType(
        RBX::StarterPlayerService *this,
        const RBX::NumberRange *newValue)
{
  __m128 v2; // xmm0

  *(RBX::NumberRange *)v2.m128_f32 = RBX::MorpherTemplate::getScaleBodyTypeRange((const RBX::MorpherTemplate *)((char *)this + 168));
  if ( newValue->min != v2.m128_f32[0] || newValue->max != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    RBX::MorpherTemplate::setScaleBodyTypeRange((RBX::MorpherTemplate *)((char *)this + 168), newValue);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CCB0);
  }
}


// Address: 0x1ade890 | Name: _ZNK3RBX20StarterPlayerService30getGameSettingsScaleProportionEv
RBX::NumberRange __fastcall RBX::StarterPlayerService::getGameSettingsScaleProportion(
        const RBX::StarterPlayerService *this)
{
  return RBX::MorpherTemplate::getScaleProportionRange((const RBX::MorpherTemplate *)((char *)this + 168));
}


// Address: 0x1ade8a0 | Name: _ZN3RBX20StarterPlayerService30setGameSettingsScaleProportionERKNS_11NumberRangeE
void __fastcall RBX::StarterPlayerService::setGameSettingsScaleProportion(
        RBX::StarterPlayerService *this,
        const RBX::NumberRange *newValue)
{
  __m128 v2; // xmm0

  *(RBX::NumberRange *)v2.m128_f32 = RBX::MorpherTemplate::getScaleProportionRange((const RBX::MorpherTemplate *)((char *)this + 168));
  if ( newValue->min != v2.m128_f32[0] || newValue->max != _mm_shuffle_ps(v2, v2, 229).m128_f32[0] )
  {
    RBX::MorpherTemplate::setScaleProportionRange((RBX::MorpherTemplate *)((char *)this + 168), newValue);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CD08);
  }
}


// Address: 0x1ade900 | Name: _ZNK3RBX20StarterPlayerService30getGameSettingsTeeShirtAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsTeeShirtAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::TEE_SHIRT) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::TEE_SHIRT);
  }
}


// Address: 0x1ade930 | Name: _ZN3RBX20StarterPlayerService30setGameSettingsTeeShirtAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsTeeShirtAssetID(
        RBX::StarterPlayerService *this,
        int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::TEE_SHIRT);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::TEE_SHIRT, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CD60);
}


// Address: 0x1ade9b0 | Name: _ZNK3RBX20StarterPlayerService27getGameSettingsShirtAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsShirtAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::SHIRT) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::SHIRT);
  }
}


// Address: 0x1ade9e0 | Name: _ZN3RBX20StarterPlayerService27setGameSettingsShirtAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsShirtAssetID(RBX::StarterPlayerService *this, int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::SHIRT);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::SHIRT, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CDB8);
}


// Address: 0x1adea60 | Name: _ZNK3RBX20StarterPlayerService27getGameSettingsPantsAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsPantsAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::PANTS) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::PANTS);
  }
}


// Address: 0x1adea90 | Name: _ZN3RBX20StarterPlayerService27setGameSettingsPantsAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsPantsAssetID(RBX::StarterPlayerService *this, int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::PANTS);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::PANTS, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CE10);
}


// Address: 0x1adeb10 | Name: _ZNK3RBX20StarterPlayerService26getGameSettingsHeadAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsHeadAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::HEAD) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::HEAD);
  }
}


// Address: 0x1adeb40 | Name: _ZN3RBX20StarterPlayerService26setGameSettingsHeadAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsHeadAssetID(RBX::StarterPlayerService *this, int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::HEAD);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::HEAD, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CE68);
}


// Address: 0x1adebc0 | Name: _ZNK3RBX20StarterPlayerService26getGameSettingsFaceAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsFaceAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::FACE) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::FACE);
  }
}


// Address: 0x1adebf0 | Name: _ZN3RBX20StarterPlayerService26setGameSettingsFaceAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsFaceAssetID(RBX::StarterPlayerService *this, int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::FACE);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::FACE, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CEC0);
}


// Address: 0x1adec70 | Name: _ZNK3RBX20StarterPlayerService27getGameSettingsTorsoAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsTorsoAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::TORSO) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::TORSO);
  }
}


// Address: 0x1adeca0 | Name: _ZN3RBX20StarterPlayerService27setGameSettingsTorsoAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsTorsoAssetID(RBX::StarterPlayerService *this, int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::TORSO);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::TORSO, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CF18);
}


// Address: 0x1aded20 | Name: _ZNK3RBX20StarterPlayerService30getGameSettingsRightArmAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsRightArmAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::RIGHT_ARM) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::RIGHT_ARM);
  }
}


// Address: 0x1aded50 | Name: _ZN3RBX20StarterPlayerService30setGameSettingsRightArmAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsRightArmAssetID(
        RBX::StarterPlayerService *this,
        int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::RIGHT_ARM);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::RIGHT_ARM, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CF70);
}


// Address: 0x1adedd0 | Name: _ZNK3RBX20StarterPlayerService29getGameSettingsLeftArmAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsLeftArmAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::LEFT_ARM) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::LEFT_ARM);
  }
}


// Address: 0x1adee00 | Name: _ZN3RBX20StarterPlayerService29setGameSettingsLeftArmAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsLeftArmAssetID(
        RBX::StarterPlayerService *this,
        int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::LEFT_ARM);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::LEFT_ARM, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7CFC8);
}


// Address: 0x1adee80 | Name: _ZNK3RBX20StarterPlayerService29getGameSettingsLeftLegAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsLeftLegAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::LEFT_LEG) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::LEFT_LEG);
  }
}


// Address: 0x1adeeb0 | Name: _ZN3RBX20StarterPlayerService29setGameSettingsLeftLegAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsLeftLegAssetID(
        RBX::StarterPlayerService *this,
        int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::LEFT_LEG);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::LEFT_LEG, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D020);
}


// Address: 0x1adef30 | Name: _ZNK3RBX20StarterPlayerService30getGameSettingsRightLegAssetIDEv
int64_t __fastcall RBX::StarterPlayerService::getGameSettingsRightLegAssetID(const RBX::StarterPlayerService *this)
{
  if ( RBX::MorpherTemplate::isPlayerChoice(
         (const RBX::MorpherTemplate *)((char *)this + 168),
         RBX::AssetService::AssetType::RIGHT_LEG) )
  {
    return RBX::HumanoidDescription::nullAssetId();
  }
  else
  {
    return RBX::MorpherTemplate::getAssetOverride(
             (const RBX::MorpherTemplate *)((char *)this + 168),
             RBX::AssetService::AssetType::RIGHT_LEG);
  }
}


// Address: 0x1adef60 | Name: _ZN3RBX20StarterPlayerService30setGameSettingsRightLegAssetIDEl
void __fastcall RBX::StarterPlayerService::setGameSettingsRightLegAssetID(
        RBX::StarterPlayerService *this,
        int64_t asset)
{
  int64_t v2; // r13
  RBX::MorpherTemplate *v3; // r15
  bool isAssetSet; // al
  bool v5; // bl
  int64_t AssetOverride; // r12

  v2 = asset;
  v3 = (RBX::MorpherTemplate *)((char *)this + 168);
  isAssetSet = RBX::HumanoidDescription::isAssetSet(asset);
  v5 = !isAssetSet;
  if ( !isAssetSet )
    v2 = RBX::HumanoidDescription::nullAssetId();
  AssetOverride = RBX::MorpherTemplate::getAssetOverride(v3, RBX::AssetService::AssetType::RIGHT_LEG);
  RBX::MorpherTemplate::setAssetOverride(v3, RBX::AssetService::AssetType::RIGHT_LEG, v2, v5);
  if ( v2 != AssetOverride )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D078);
}


// Address: 0x1adefe0 | Name: _ZN3RBX20StarterPlayerService18setAutoJumpEnabledEb
void __fastcall RBX::StarterPlayerService::setAutoJumpEnabled(RBX::StarterPlayerService *this, bool value)
{
  if ( *((_BYTE *)this + 288) != value )
  {
    *((_BYTE *)this + 288) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D288);
  }
}


// Address: 0x1adf000 | Name: _ZN3RBX20StarterPlayerService26setLoadCharacterAppearanceEb
void __fastcall RBX::StarterPlayerService::setLoadCharacterAppearance(RBX::StarterPlayerService *this, bool value)
{
  if ( *((_BYTE *)this + 289) != value )
  {
    *((_BYTE *)this + 289) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D2E0);
  }
}


// Address: 0x1adf020 | Name: _ZN3RBX20StarterPlayerService13setCameraModeENS_6Camera10CameraModeE
void __fastcall RBX::StarterPlayerService::setCameraMode(
        RBX::StarterPlayerService *this,
        RBX::Camera::CameraMode value)
{
  if ( *((_DWORD *)this + 33) != value )
  {
    *((_DWORD *)this + 33) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D338);
  }
}


// Address: 0x1adf040 | Name: _ZN3RBX20StarterPlayerService24setCameraMaxZoomDistanceEf
void __fastcall RBX::StarterPlayerService::setCameraMaxZoomDistance(
        RBX::StarterPlayerService *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = fminf((float)dword_2865358, fmaxf(*((float *)this + 37), a2));
  if ( *((float *)this + 36) != v3 )
  {
    *((float *)this + 36) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D3A0);
  }
}


// Address: 0x1adf080 | Name: _ZN3RBX20StarterPlayerService24setCameraMinZoomDistanceEf
void __fastcall RBX::StarterPlayerService::setCameraMinZoomDistance(
        RBX::StarterPlayerService *this,
        float a2,
        float value)
{
  float v3; // xmm0_4

  v3 = fminf(*((float *)this + 36), fmaxf(0.5, a2));
  if ( *((float *)this + 37) != v3 )
  {
    *((float *)this + 37) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D3F8);
  }
}


// Address: 0x1adf0c0 | Name: _ZN3RBX20StarterPlayerService22setNameDisplayDistanceEf
void __fastcall RBX::StarterPlayerService::setNameDisplayDistance(
        RBX::StarterPlayerService *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 34) != v3 )
  {
    *((float *)this + 34) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D450);
  }
}


// Address: 0x1adf0f0 | Name: _ZN3RBX20StarterPlayerService24setHealthDisplayDistanceEf
void __fastcall RBX::StarterPlayerService::setHealthDisplayDistance(
        RBX::StarterPlayerService *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 35) != v3 )
  {
    *((float *)this + 35) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A7D4A8);
  }
}


// Address: 0x1adf120 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DevTouchCameraMovementMode");
  *(_QWORD *)this = &off_2926E48;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294E2F0, 4);
}


// Address: 0x1adf170 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DevComputerCameraMovementMode");
  *(_QWORD *)this = &off_2926F18;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294E330, 5);
}


// Address: 0x1adf1c0 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DevCameraOcclusionMode");
  *(_QWORD *)this = &off_2926FE8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294E380, 2);
}


// Address: 0x1adf210 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DevTouchMovementMode");
  *(_QWORD *)this = &off_29270B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294E3A0, 7);
}


// Address: 0x1adf260 | Name: _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DevComputerMovementMode");
  *(_QWORD *)this = &off_2927188;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294E410, 4);
}


// Address: 0x1adf2b0 | Name: _ZN3RBX20StarterPlayerServiceC2Ev
void __fastcall RBX::StarterPlayerService::StarterPlayerService(RBX::StarterPlayerService *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  char v2[15]; // [rsp+1h] [rbp-47h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_294F5D8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_294E460;
  *(_QWORD *)((char *)this + 132) = 0x42C8000000000000LL;
  *((_DWORD *)this + 35) = 1120403456;
  *((float *)this + 36) = (float)dword_2865348;
  *((_DWORD *)this + 37) = 1056964608;
  *((_WORD *)this + 76) = 257;
  *((_BYTE *)this + 154) = 1;
  *(_QWORD *)((char *)this + 156) = 1;
  *(_OWORD *)((char *)this + 168) = xmmword_3E6B10;
  *(_OWORD *)((char *)this + 184) = xmmword_3E5BD0;
  *((_QWORD *)this + 25) = 0x3F80000000000000LL;
  *((_BYTE *)this + 208) = 0;
  *(_OWORD *)((char *)this + 216) = 0x10u;
  *((_DWORD *)this + 58) = 1065353216;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_WORD *)this + 144) = 257;
  RBX::HumanoidDefaultBodyParts::HumanoidDefaultBodyParts((RBX::StarterPlayerService *)((char *)this + 296));
  RBX::HumanoidDefaultBodyPartsR15::HumanoidDefaultBodyPartsR15((RBX::StarterPlayerService *)((char *)this + 328));
  RBX::HumanoidDefaultAnimations::HumanoidDefaultAnimations((RBX::StarterPlayerService *)((char *)this + 360));
  *((_BYTE *)this + 392) = 1;
  *(__m128i *)((char *)this + 396) = _mm_load_si128((const __m128i *)&xmmword_3E9D60);
  ptr = 0;
  v1 = 26;
  strcpy(v2, "StarterPlayer");
  v2[14] = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1adf5e0 | Name: _ZNK3RBX20StarterPlayerService20getOverrideInstancesEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::OverrideInstanceMap *__fastcall RBX::StarterPlayerService::getOverrideInstances(
        RBX::Instance::OverrideInstanceMap *__return_ptr retstr,
        const RBX::StarterPlayerService *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  RBX::Instance *v3; // rax
  const RBX::StarterPlayerService *v6; // [rsp+0h] [rbp-28h] BYREF

  v6 = (const RBX::StarterPlayerService *)v3;
  RBX::Instance::getOverrideInstances(retstr, (const RBX::Instance *)this, p);
  if ( (p == &stru_2A7D3A0 || p == &stru_2A7D3F8 || p == &stru_2A7C898 || p == &stru_2A7D338)
    && (*((_DWORD *)this + 65) == 3 || *((_DWORD *)this + 64) == 3) )
  {
    v6 = this;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
      &retstr->table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Instance::PropertyOverrideStatus> >,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)&v6)->second = RBX::Instance::PropertyOverrideStatus::Replaces;
  }
  return retstr;
}


// Address: 0x1adf6c0 | Name: _ZNK3RBX20StarterPlayerService14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerService::askForbidChild(
        const RBX::StarterPlayerService *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  bool v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = instance->descriptor;
    v3 = 0;
    v6 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6 + 364) )
    {
      v7 = instance->descriptor;
      v3 = 0;
      v8 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8
                                                                                             + 364) )
      {
        v9 = instance->descriptor;
        v10 = Class_getDescriptorPtr(0);
        return *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                                  + 364);
      }
    }
  }
  return v3;
}


// Address: 0x1adf790 | Name: _ZNK3RBX20StarterPlayerService11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerService::askAddChild(
        const RBX::StarterPlayerService *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  bool v5; // bp
  const RBX::Reflection::ClassDescriptor *v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r14
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = 1;
  if ( v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = instance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
    {
      v8 = instance->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                             + 364) )
      {
        v10 = instance->descriptor;
        v11 = Class_getDescriptorPtr(0);
        return *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364);
      }
    }
  }
  return v5;
}


// Address: 0x1adf850 | Name: _ZN3RBX20StarterPlayerService32gameSettingsMorpherTemplateApplyERKN5boost10shared_ptrINS_19HumanoidDescriptionEEE
void __fastcall RBX::StarterPlayerService::gameSettingsMorpherTemplateApply(
        RBX::StarterPlayerService *this,
        const boost::shared_ptr<RBX::HumanoidDescription> *playerChoiceDescription)
{
  RBX::MorpherTemplate::apply((RBX::MorpherTemplate *)((char *)this + 168), playerChoiceDescription);
}


// Address: 0x1adf860 | Name: _ZN3RBX20StarterPlayerService49gameSettingsMorpherTemplateSetUpFromGameStartInfoERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::StarterPlayerService::gameSettingsMorpherTemplateSetUpFromGameStartInfo(
        RBX::StarterPlayerService *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *tbl)
{
  RBX::MorpherTemplate::setUpFromGameStartInfo((RBX::MorpherTemplate *)((char *)this + 168), tbl);
}


// Address: 0x1adf870 | Name: _ZN3RBX20StarterPlayerService11setupPlayerEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::StarterPlayerService::setupPlayer(
        RBX::StarterPlayerService *this,
        boost::shared_ptr<RBX::Instance> instance,
        double a3,
        float a4)
{
  int (**v4)(void); // rbx
  int (*v5)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v4 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v5 = v4[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::Player::setCameraMode((RBX::Player *)v4, *((RBX::Camera::CameraMode *)this + 33));
      RBX::Player::setCameraMaxZoomDistance((RBX::Player *)v4, *((float *)this + 36), a4);
      RBX::Player::setCameraMinZoomDistance((RBX::Player *)v4, *((float *)this + 37), a4);
      RBX::Player::setHealthDisplayDistance((RBX::Player *)v4, *((float *)this + 35), a4);
      RBX::Player::setNameDisplayDistance((RBX::Player *)v4, *((float *)this + 34), a4);
      RBX::Player::setAutoJumpEnabled((RBX::Player *)v4, *((_BYTE *)this + 288));
    }
  }
}


// Address: 0x1adf920 | Name: _ZN3RBX20StarterPlayerService25isOnlyChildWithDescriptorEPNS_8InstanceEPKNS_10Reflection15ClassDescriptorE
bool __fastcall RBX::StarterPlayerService::isOnlyChildWithDescriptor(
        RBX::StarterPlayerService *this,
        RBX::Instance *newChild,
        const RBX::Reflection::ClassDescriptor *descriptor)
{
  bool result; // al
  __int64 *v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx

  if ( newChild->descriptor != descriptor )
    return 0;
  v4 = (__int64 *)*((_QWORD *)this + 9);
  result = 1;
  if ( v4 )
  {
    v5 = v4[1] - *v4;
    if ( v5 )
    {
      v6 = v5 >> 4;
      v7 = *v4;
      v8 = 0;
      while ( *(RBX::Instance **)v7 == newChild
           || *(const RBX::Reflection::ClassDescriptor **)(*(_QWORD *)v7 + 24LL) != descriptor )
      {
        ++v8;
        v7 += 16;
        if ( v8 >= v6 )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x1adf970 | Name: _ZN3RBX20StarterPlayerService25childShouldBeParentLockedEPNS_8InstanceE
bool __fastcall RBX::StarterPlayerService::childShouldBeParentLocked(
        RBX::StarterPlayerService *this,
        RBX::Instance *newChild)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  __int64 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( newChild->descriptor == DescriptorPtr )
  {
    v11 = (__int64 *)*((_QWORD *)this + 9);
    v4 = 1;
    if ( !v11 )
      return v4;
    v12 = *v11;
    v13 = v11[1] - *v11;
    if ( !v13 )
      return v4;
    v14 = v13 >> 4;
    v15 = 0;
    while ( *(RBX::Instance **)v12 == newChild
         || *(RBX::Reflection::ClassDescriptor **)(*(_QWORD *)v12 + 24LL) != DescriptorPtr )
    {
      ++v15;
      v12 += 16;
      if ( v15 >= v14 )
        return v4;
    }
  }
  v4 = 0;
  v5 = Class_getDescriptorPtr(0);
  if ( newChild->descriptor == v5 )
  {
    v6 = (__int64 *)*((_QWORD *)this + 9);
    v4 = 1;
    if ( v6 )
    {
      v7 = *v6;
      v8 = v6[1] - *v6;
      if ( v8 )
      {
        v9 = v8 >> 4;
        v10 = 0;
        while ( *(RBX::Instance **)v7 == newChild || *(RBX::Reflection::ClassDescriptor **)(*(_QWORD *)v7 + 24LL) != v5 )
        {
          ++v10;
          v7 += 16;
          if ( v10 >= v9 )
            return v4;
        }
        return 0;
      }
    }
  }
  return v4;
}


// Address: 0x1adfa30 | Name: _ZN3RBX20StarterPlayerService12onChildAddedEPNS_8InstanceE
void __fastcall RBX::StarterPlayerService::onChildAdded(RBX::StarterPlayerService *this, RBX::Instance *child)
{
  if ( RBX::StarterPlayerService::childShouldBeParentLocked(this, child) )
    child->isParentLocked = 1;
}


// Address: 0x1adfa50 | Name: _ZN3RBX20StarterPlayerService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::StarterPlayerService::onServiceProvider(
        RBX::StarterPlayerService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  void *v3; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::DataModel *v7; // rax
  rbx::signals::signal_base *v8; // rbp
  unsigned int v9; // r14d
  char *v10; // rbx
  rbx::signals::connection *v11; // r15
  void *v12; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  ptr[0] = v3;
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider && RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>(newProvider)->px;
    if ( px )
    {
      ptr[0] = this;
      RBX::Instance::visitDescendants<RBX::StarterPlayerService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0>(
        px,
        (const const struct __cppobj {RBX::StarterPlayerService *this;} *)ptr);
    }
    v7 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v7 )
    {
      v8 = (rbx::signals::signal_base *)v7;
      v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v10 = (char *)operator new(0x30u);
      v8 += 52;
      *(_QWORD *)v10 = 0x100000000LL;
      *(__m128i *)(v10 + 8) = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StarterPlayerService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_call,
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StarterPlayerService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_dtor);
      *((_QWORD *)v10 + 3) = 0;
      *((_QWORD *)v10 + 4) = v8;
      *((_QWORD *)v10 + 5) = this;
      rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v10);
      ptr[0] = v10;
      _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
      RBX::Memory::setCurrentCategory(v9);
      v11 = (rbx::signals::connection *)((char *)this + 280);
      if ( rbx::signals::connection::operator!=(v11, (const rbx::signals::connection *)ptr) )
      {
        rbx::signals::connection::disconnect(v11);
        rbx::signals::connection::operator=(v11, (const rbx::signals::connection *)ptr);
      }
      v12 = ptr[0];
      if ( ptr[0] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
          operator delete(v12);
      }
    }
  }
}


// Address: 0x1adfd30 | Name: _ZN3RBX20StarterPlayerService18setupPlayerScriptsEv
void __fastcall RBX::StarterPlayerService::setupPlayerScripts(RBX::StarterPlayerService *this)
{
  RBX::StarterPlayerService *v1; // rsi
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r15
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::StarterPlayerScripts> v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::StarterCharacterScripts> v13; // rax
  RBX::Instance *v14; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v15; // [rsp+10h] [rbp-28h]

  v2 = (__int64 *)*((_QWORD *)this + 9);
  if ( !v2 || (v3 = *v2, v4 = v2[1], *v2 == v4) )
  {
LABEL_6:
    v7 = RBX::Creatable<RBX::Instance>::create<RBX::StarterPlayerScripts>();
    if ( v14 )
    {
      v1 = this;
      RBX::Instance::setParentInternal(v14, (RBX::Instance *)this, 0);
    }
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::StarterPlayerService *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          v1,
          v7.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
      }
    }
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v3 )
      {
        v5 = *(_QWORD *)(*(_QWORD *)v3 + 24LL);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v3 += 16;
      if ( v4 == v3 )
        goto LABEL_6;
    }
  }
  v8 = (__int64 *)*((_QWORD *)this + 9);
  if ( !v8 || (v9 = *v8, v10 = v8[1], *v8 == v10) )
  {
LABEL_17:
    v13 = RBX::Creatable<RBX::Instance>::create<RBX::StarterCharacterScripts>();
    if ( v14 )
    {
      v1 = this;
      RBX::Instance::setParentInternal(v14, (RBX::Instance *)this, 0);
    }
    if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::StarterPlayerService *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v1,
        v13.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v15 + 24LL))();
    }
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v9 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
        v12 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                  + 364) )
          break;
      }
      v9 += 16;
      if ( v10 == v9 )
        goto LABEL_17;
    }
  }
}


// Address: 0x1adff20 | Name: _ZNK3RBX20StarterPlayerService18recordSettingsInGAEv
void __fastcall RBX::StarterPlayerService::recordSettingsInGA(const RBX::StarterPlayerService *this)
{
  unsigned int v1; // eax
  const char *v2; // rdx
  unsigned int v3; // eax
  const char *v4; // rdx
  unsigned int v5; // eax
  const char *v6; // rdx
  unsigned int v7; // eax
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx

  v1 = *((_DWORD *)this + 64) - 1;
  if ( v1 > 2 )
    v2 = "TouchCameraMoveModeUser";
  else
    v2 = off_294E5B0[v1];
  RBX::Analytics::Event::trackEvent("Game", "DevTouchCameraMove", v2, 0, 0);
  v3 = *((_DWORD *)this + 67) - 1;
  if ( v3 > 5 )
    v4 = "TouchMovementModeUser";
  else
    v4 = off_294E5D0[v3];
  RBX::Analytics::Event::trackEvent("Game", "DevTouchMovement", v4, 0, 0);
  v5 = *((_DWORD *)this + 65) - 1;
  if ( v5 > 3 )
    v6 = "ComputerCameraMoveModeUser";
  else
    v6 = off_294E600[v5];
  RBX::Analytics::Event::trackEvent("Game", "DevComputerCameraMove", v6, 0, 0);
  v7 = *((_DWORD *)this + 68) - 1;
  if ( v7 > 2 )
    v8 = "ComputerMovementModeUser";
  else
    v8 = off_294E620[v7];
  RBX::Analytics::Event::trackEvent("Game", "DevComputerMovement", v8, 0, 0);
  if ( *((_BYTE *)this + 152) )
    v9 = "True";
  else
    v9 = (const char *)&headerValue;
  RBX::Analytics::Event::trackEvent("Game", "DevComputerEnableMouseLock", v9, 0, 0);
  v10 = "DevCameraOcclusionZoom";
  if ( *((_DWORD *)this + 66) == 1 )
    v10 = "DevCameraOcclusionInvisi";
  RBX::Analytics::Event::trackEvent("Game", "DevCameraOcclusion", v10, 0, 0);
}


// Address: 0x1ae0090 | Name: _ZN3RBX20StarterPlayerService26unlockAndRemoveAllChildrenEv
void __fastcall RBX::StarterPlayerService::unlockAndRemoveAllChildren(RBX::StarterPlayerService *this)
{
  __int64 v1; // r15
  const char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  RBX::Instance *FirstChildOfType; // rbx
  __int64 v8; // r15
  const char *v9; // r15
  size_t v10; // rax
  size_t v11; // r13
  char *v12; // r12
  size_t v13; // rbx
  RBX::Instance *v14; // rbx
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v1 = *((_QWORD *)Class_getDescriptorPtr(0) + 1);
  if ( (*(_BYTE *)v1 & 1) != 0 )
    v2 = *(const char **)(v1 + 16);
  else
    v2 = (const char *)(v1 + 1);
  dest = 0;
  ptr = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_28;
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_9:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  FirstChildOfType = RBX::Instance::findFirstChildOfType((RBX::Instance *)this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( FirstChildOfType )
    FirstChildOfType->isParentLocked = 0;
  v8 = *((_QWORD *)Class_getDescriptorPtr(0) + 1);
  if ( (*(_BYTE *)v8 & 1) != 0 )
    v9 = *(const char **)(v8 + 16);
  else
    v9 = (const char *)(v8 + 1);
  dest = 0;
  ptr = 0;
  v10 = strlen(v9);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_28:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v16 = v15;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v16);
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    ptr = v12;
    *(_QWORD *)&dest = v13 | 1;
    *((_QWORD *)&dest + 1) = v11;
    goto LABEL_22;
  }
  LOBYTE(dest) = 2 * v10;
  v12 = (char *)&dest + 1;
  if ( v10 )
LABEL_22:
    memcpy(v12, v9, v11);
  v12[v11] = 0;
  v14 = RBX::Instance::findFirstChildOfType((RBX::Instance *)this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( v14 )
    v14->isParentLocked = 0;
  RBX::Instance::removeAllChildren((RBX::Instance *)this);
}


// Address: 0x1ae0260 | Name: _ZN3RBX20StarterPlayerService26cacheHumanoidDefaultAssetsERNS_8HumanoidE
void __fastcall RBX::StarterPlayerService::cacheHumanoidDefaultAssets(
        RBX::StarterPlayerService *this,
        RBX::Humanoid *humanoid)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v3; // rbx
  boost::shared_ptr<RBX::Instance> v4; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(&v4, this);
  parent = v4;
  v4 = 0;
  RBX::HumanoidDefaultAssets::cacheAssets((RBX::StarterPlayerService *)((char *)this + 296), humanoid, &parent);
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
  v3 = (volatile signed __int32 *)v4.pn.pi_;
  if ( v4.pn.pi_ && !_InterlockedSub(&v4.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1ae0380 | Name: _ZN3RBX20StarterPlayerService26cacheHumanoidDefaultAssetsEb
void __fastcall RBX::StarterPlayerService::cacheHumanoidDefaultAssets(RBX::StarterPlayerService *this, bool r15_0)
{
  bool hasCached; // bl
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v4; // rbp
  RBX::StarterPlayerService *v5; // rax
  RBX::StarterPlayerService *v6; // rbx
  boost::shared_ptr<RBX::ModelInstance> *v7; // r15
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Humanoid *v10; // rax
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  RBX::Humanoid *humanoid[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-38h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(humanoid, this);
  parent = *(boost::shared_ptr<RBX::Instance> *)humanoid;
  *(_OWORD *)humanoid = 0;
  hasCached = RBX::HumanoidDefaultAssets::hasCached((RBX::StarterPlayerService *)((char *)this + 296), r15_0, &parent);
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
  v4 = (volatile signed __int32 *)humanoid[1];
  if ( humanoid[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)humanoid[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( !hasCached )
  {
    if ( this )
    {
      v5 = (RBX::StarterPlayerService *)*((_QWORD *)this + 11);
      if ( v5 )
      {
        do
        {
          v6 = v5;
          v5 = (RBX::StarterPlayerService *)*((_QWORD *)v5 + 11);
        }
        while ( v5 );
      }
      else
      {
        v6 = this;
      }
      v8 = *((_QWORD *)v6 + 3);
      v7 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v7 = (boost::shared_ptr<RBX::ModelInstance> *)RBX::ServiceProvider::create<RBX::ContentProvider>(v6);
    }
    else
    {
      v7 = 0;
    }
    RBX::HumanoidDescription::createHumanoidModel(&parent.px, v7, r15_0);
    v10 = RBX::Humanoid::modelIsCharacter(parent.px);
    RBX::shared_from<RBX::Humanoid>(humanoid, v10);
    if ( humanoid[0] )
      RBX::StarterPlayerService::cacheHumanoidDefaultAssets(this, humanoid[0]);
    v11 = (volatile signed __int32 *)humanoid[1];
    if ( humanoid[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)humanoid[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = parent.pn.pi_;
    if ( parent.pn.pi_ && !_InterlockedSub(&parent.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
}


// Address: 0x1ae0640 | Name: _ZN3RBX20StarterPlayerService33cacheHumanoidDefaultClothesAssetsEv
void __fastcall RBX::StarterPlayerService::cacheHumanoidDefaultClothesAssets(RBX::StarterPlayerService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v2; // rbx
  boost::shared_ptr<RBX::Instance> v3; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(&v3, this);
  parent = v3;
  v3 = 0;
  RBX::HumanoidDefaultAssets::cacheDefaultClothesAssets((RBX::StarterPlayerService *)((char *)this + 296), &parent);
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
  v2 = (volatile signed __int32 *)v3.pn.pi_;
  if ( v3.pn.pi_ && !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1ae0760 | Name: _ZN3RBX20StarterPlayerService30getHumanoidDefaultClothesAssetENS_12AssetService9AssetTypeERNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS3_9allocatorIS8_EEEE
void __fastcall RBX::StarterPlayerService::getHumanoidDefaultClothesAsset(
        RBX::StarterPlayerService *this,
        RBX::AssetService::AssetType type,
        RBX::Instances *instances)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Instance> v6; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(&v6, this);
  parent = v6;
  v6 = 0;
  RBX::HumanoidDefaultAssets::getDefaultClothesAsset(
    (RBX::StarterPlayerService *)((char *)this + 296),
    &parent,
    type,
    instances);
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
  v5 = (volatile signed __int32 *)v6.pn.pi_;
  if ( v6.pn.pi_ && !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1ae0880 | Name: _ZN3RBX20StarterPlayerService30hasCachedHumanoidDefaultAssetsERNS_8HumanoidE
bool __fastcall RBX::StarterPlayerService::hasCachedHumanoidDefaultAssets(
        RBX::StarterPlayerService *this,
        RBX::Humanoid *humanoid)
{
  bool hasCached; // bp
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v6; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(&v6, this);
  parent = v6;
  v6 = 0;
  hasCached = RBX::HumanoidDefaultAssets::hasCached(
                (RBX::StarterPlayerService *)((char *)this + 296),
                humanoid,
                &parent);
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
  v4 = (volatile signed __int32 *)v6.pn.pi_;
  if ( v6.pn.pi_ )
  {
    if ( !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  return hasCached;
}


// Address: 0x1ae09a0 | Name: _ZN3RBX20StarterPlayerService31setHumanoidAssetsToDefaultStateERNS_8HumanoidERKN5boost10shared_ptrINS_19HumanoidDescriptionEEES8_
void __fastcall RBX::StarterPlayerService::setHumanoidAssetsToDefaultState(
        RBX::StarterPlayerService *this,
        RBX::Humanoid *humanoid,
        const boost::shared_ptr<RBX::HumanoidDescription> *prev,
        const boost::shared_ptr<RBX::HumanoidDescription> *next)
{
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> parent; // [rsp+10h] [rbp-38h] BYREF

  RBX::shared_from<RBX::StarterPlayerService>(&v8, this);
  parent = v8;
  v8 = 0;
  RBX::HumanoidDefaultAssets::setToDefaultState(
    (RBX::StarterPlayerService *)((char *)this + 296),
    humanoid,
    &parent,
    prev,
    next);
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
  v7 = (volatile signed __int32 *)v8.pn.pi_;
  if ( v8.pn.pi_ && !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x1ae0ad0 | Name: _ZN3RBX20StarterPlayerService18initializeHumanoidERNS_8HumanoidE
void __fastcall RBX::StarterPlayerService::initializeHumanoid(RBX::StarterPlayerService *this, RBX::Humanoid *humanoid)
{
  float v2; // xmm1_4

  RBX::Humanoid::setJumpPower((RBX::Instance *)humanoid, *((float *)this + 99), v2);
  RBX::Humanoid::setUseJumpPower(humanoid, *((_BYTE *)this + 392));
  RBX::Humanoid::setJumpHeight(humanoid, (__m128i)*((unsigned int *)this + 100), v2);
  RBX::Humanoid::setWalkSpeed(humanoid, *((float *)this + 101), v2);
  RBX::Humanoid::setMaxSlopeAngle((RBX::Instance *)humanoid, *((float *)this + 102), v2);
}


// Address: 0x1ae0b30 | Name: _ZNK3RBX20StarterPlayerService24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::StarterPlayerService::isPropertyHiddenInStudio(
        const RBX::StarterPlayerService *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool result; // al

  if ( p == &stru_2A7D128 )
    return !*((_BYTE *)this + 392);
  if ( p != &stru_2A7D180 )
    return 0;
  result = 1;
  if ( !*((_BYTE *)this + 392) )
    return 0;
  return result;
}


// Address: 0x1ae0b70 | Name: _Z22Class_getDescriptorPtrPN3RBX20StarterPlayerServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterPlayerService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A7D500;
  if ( !qword_2A7D500 )
  {
    if ( !(_BYTE)byte_2A7D848 )
    {
      if ( __cxa_guard_acquire(&byte_2A7D848) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7D508,
          v2,
          "StarterPlayer",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A7D840._vptr$ICreator = (int (**)(void))&off_294ED68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A7D510, &stru_2A7D840);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StarterPlayerService,true>::~ClassRegistrar,
          &unk_2A7D508,
          &dso_handle);
        __cxa_guard_release(&byte_2A7D848);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7D508;
    qword_2A7D500 = (RBX::Reflection::ClassDescriptor *)&unk_2A7D508;
  }
  return result;
}


// Address: 0x1ae0cd0 | Name: _Z16Class_getNamePtrPN3RBX20StarterPlayerServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterPlayerService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7D850;
  if ( !qword_2A7D850 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7D850 = result;
  }
  return result;
}


// Address: 0x1ae0d00 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton();
}


// Address: 0x1ae0d10 | Name: j__ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService32DeveloperTouchCameraMovementModeEE9singletonEv();
}


// Address: 0x1ae0d20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton();
}


// Address: 0x1ae0d30 | Name: j__ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService35DeveloperComputerCameraMovementModeEE9singletonEv();
}


// Address: 0x1ae0d40 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20StarterPlayerService28DeveloperCameraOcclusionModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton();
}


// Address: 0x1ae0d50 | Name: j__ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService28DeveloperCameraOcclusionModeEE9singletonEv();
}


// Address: 0x1ae0d60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20StarterPlayerService26DeveloperTouchMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperTouchMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton();
}


// Address: 0x1ae0d70 | Name: j__ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService26DeveloperTouchMovementModeEE9singletonEv();
}


// Address: 0x1ae0d80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20StarterPlayerService29DeveloperComputerMovementModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StarterPlayerService::DeveloperComputerMovementMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton();
}


// Address: 0x1ae0d90 | Name: j__ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20StarterPlayerService29DeveloperComputerMovementModeEE9singletonEv();
}


// Address: 0x1ae6230 | Name: _GLOBAL__sub_I_StarterPlayerService.cpp
void __cdecl GLOBAL__sub_I_StarterPlayerService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v41; // [rsp+40h] [rbp-48h]

  qword_2A7C790 = (__int64)boost::system::generic_category();
  qword_2A7C798 = (__int64)boost::system::generic_category();
  qword_2A7C7A0 = (__int64)boost::system::system_category();
  dword_2A7C7A8 = FLog::RegisterInt("CameraMaxZoomDistance", &dword_2865348, FastVarType::FASTVARTYPE_STATIC);
  dword_2A7C7AC = FLog::RegisterInt("MaxCameraMaxZoomDistance", &dword_2865358, FastVarType::FASTVARTYPE_STATIC);
  stru_2A7C7B0.value = 0;
  stru_2A7C7B0.name = "UserCameraToggle";
  dword_2A7C7C0 = FLog::RegisterFlag("UserCameraToggle", &stru_2A7C7B0, FastVarType::FASTVARTYPE_STATIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setDevTouchCameraMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::StarterPlayerService::DeveloperTouchCameraMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchCameraMovementMode> *)&stru_2A7C7C8,
    "DevTouchCameraMovementMode",
    "Camera",
    RBX::StarterPlayerService::getDevTouchCameraMovementMode,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::~EnumPropDescriptor,
    &stru_2A7C7C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setDevComputerCameraMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::StarterPlayerService::DeveloperComputerCameraMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerCameraMovementMode> *)&stru_2A7C830,
    "DevComputerCameraMovementMode",
    "Camera",
    RBX::StarterPlayerService::getDevComputerCameraMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::~EnumPropDescriptor,
    &stru_2A7C830,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setDevCameraOcclusionMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperCameraOcclusionMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::StarterPlayerService::DeveloperCameraOcclusionMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperCameraOcclusionMode> *)&stru_2A7C898,
    "DevCameraOcclusionMode",
    "Camera",
    RBX::StarterPlayerService::getDevCameraOcclusionMode,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::~EnumPropDescriptor,
    &stru_2A7C898,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setDevTouchMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperTouchMovementMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::StarterPlayerService::DeveloperTouchMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchMovementMode> *)&stru_2A7C900,
    "DevTouchMovementMode",
    "Controls",
    RBX::StarterPlayerService::getDevTouchMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperTouchMovementMode>::~EnumPropDescriptor,
    &stru_2A7C900,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setDevComputerMovementMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerMovementMode>::EnumPropDescriptor<RBX::StarterPlayerService::DeveloperComputerMovementMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::StarterPlayerService::DeveloperComputerMovementMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerMovementMode> *)&stru_2A7C968,
    "DevComputerMovementMode",
    "Controls",
    RBX::StarterPlayerService::getDevComputerMovementMode,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::StarterPlayerService::DeveloperComputerMovementMode>::~EnumPropDescriptor,
    &stru_2A7C968,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setEnableMouseLockOption;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setEnableMouseLockOption;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool>::PropDescriptor<bool (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool> *)&stru_2A7C9D0,
    "EnableMouseLockOption",
    "Controls",
    RBX::StarterPlayerService::getEnableMouseLockOption,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7C9D0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::StarterPlayerService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_294F038;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::StarterPlayerService::getAllowCustomAnimations;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::StarterPlayerService::setAllowCustomAnimations;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A7CA28,
    DescriptorPtr,
    v2,
    "AllowCustomAnimations",
    "Character",
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A7CA28._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A7CA78 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A7CA28.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A7CA28._vptr$Descriptor + 3))(&stru_2A7CA28) )
    *((_BYTE *)&stru_2A7CA28.security + 4) &= 0xF3u;
  stru_2A7CA28._vptr$Descriptor = (int (**)(void))&off_294EF78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7CA28,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setUserEmotesEnabled;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setUserEmotesEnabled;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool>::PropDescriptor<bool (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool> *)&stru_2A7CA80,
    "UserEmotesEnabled",
    "Character",
    RBX::StarterPlayerService::getUserEmotesEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7CA80,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsAvatarType;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsAvatarType;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::GameAvatarType>::EnumPropDescriptor<RBX::GameAvatarType (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::GameAvatarType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::GameAvatarType> *)&stru_2A7CAD8,
    "GameSettingsAvatar",
    "Character",
    RBX::StarterPlayerService::getGameSettingsAvatarType,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::GameAvatarType>::~EnumPropDescriptor,
    &stru_2A7CAD8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsR15CollisionType;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsR15CollisionType;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::R15CollisionType>::EnumPropDescriptor<RBX::R15CollisionType (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::R15CollisionType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::R15CollisionType> *)&stru_2A7CB40,
    "GameSettingsR15Collision",
    "Character",
    RBX::StarterPlayerService::getGameSettingsR15CollisionType,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::R15CollisionType>::~EnumPropDescriptor,
    &stru_2A7CB40,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleHeight;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleHeight;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange>::PropDescriptor<RBX::NumberRange (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange> *)&stru_2A7CBA8,
    "GameSettingsScaleRangeHeight",
    "Character",
    RBX::StarterPlayerService::getGameSettingsScaleHeight,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A7CBA8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleWidth;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleWidth;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange>::PropDescriptor<RBX::NumberRange (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange> *)&stru_2A7CC00,
    "GameSettingsScaleRangeWidth",
    "Character",
    RBX::StarterPlayerService::getGameSettingsScaleWidth,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A7CC00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleHead;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleHead;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange>::PropDescriptor<RBX::NumberRange (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange> *)&stru_2A7CC58,
    "GameSettingsScaleRangeHead",
    "Character",
    RBX::StarterPlayerService::getGameSettingsScaleHead,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A7CC58,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleBodyType;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleBodyType;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange>::PropDescriptor<RBX::NumberRange (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange> *)&stru_2A7CCB0,
    "GameSettingsScaleRangeBodyType",
    "Character",
    RBX::StarterPlayerService::getGameSettingsScaleBodyType,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsm,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A7CCB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleProportion;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsScaleProportion;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange>::PropDescriptor<RBX::NumberRange (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::NumberRange const&)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,RBX::NumberRange> *)&stru_2A7CD08,
    "GameSettingsScaleRangeProportion",
    "Character",
    RBX::StarterPlayerService::getGameSettingsScaleProportion,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::NumberRange>::~TypedPropertyDescriptor,
    &stru_2A7CD08,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsTeeShirtAssetID;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsTeeShirtAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CD60,
    "GameSettingsAssetIDTeeShirt",
    "Character",
    RBX::StarterPlayerService::getGameSettingsTeeShirtAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CD60,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsShirtAssetID;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsShirtAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CDB8,
    "GameSettingsAssetIDShirt",
    "Character",
    RBX::StarterPlayerService::getGameSettingsShirtAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsp,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CDB8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsPantsAssetID;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsPantsAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CE10,
    "GameSettingsAssetIDPants",
    "Character",
    RBX::StarterPlayerService::getGameSettingsPantsAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsq,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CE10,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsHeadAssetID;
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsHeadAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CE68,
    "GameSettingsAssetIDHead",
    "Character",
    RBX::StarterPlayerService::getGameSettingsHeadAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsr,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CE68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsFaceAssetID;
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.isDeprecated;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsFaceAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CEC0,
    &stru_44C75B.gap80[7],
    "Character",
    RBX::StarterPlayerService::getGameSettingsFaceAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagss,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CEC0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsTorsoAssetID;
  *(_QWORD *)&flagst.flags = *(_QWORD *)&attributes.isDeprecated;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsTorsoAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CF18,
    "GameSettingsAssetIDTorso",
    "Character",
    RBX::StarterPlayerService::getGameSettingsTorsoAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagst,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CF18,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsRightArmAssetID;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsRightArmAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CF70,
    "GameSettingsAssetIDRightArm",
    "Character",
    RBX::StarterPlayerService::getGameSettingsRightArmAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CF70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsLeftArmAssetID;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsLeftArmAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7CFC8,
    "GameSettingsAssetIDLeftArm",
    "Character",
    RBX::StarterPlayerService::getGameSettingsLeftArmAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsv,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7CFC8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsLeftLegAssetID;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsLeftLegAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7D020,
    "GameSettingsAssetIDLeftLeg",
    "Character",
    RBX::StarterPlayerService::getGameSettingsLeftLegAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsw,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7D020,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SETTING;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsRightLegAssetID;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setGameSettingsRightLegAssetID;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long>::PropDescriptor<long (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(long)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,long> *)&stru_2A7D078,
    "GameSettingsAssetIDRightLeg",
    "Character",
    RBX::StarterPlayerService::getGameSettingsRightLegAssetID,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<long>::~TypedPropertyDescriptor,
    &stru_2A7D078,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.flags;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
    &stru_2A7D0D0,
    "CharacterUseJumpPower",
    "Character Jump Settings",
    (bool *)&inputbuff.encodingTable[22],
    RBX::Security::Permissions::None,
    flagsy);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7D0D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.flags;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
    &stru_2A7D128,
    "CharacterJumpPower",
    "Character Jump Settings",
    (float *)&inputbuff.encodingTable[22].encoding + 1,
    RBX::Security::Permissions::None,
    flagsz);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D128,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.flags;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
    &stru_2A7D180,
    "CharacterJumpHeight",
    "Character Jump Settings",
    (float *)&inputbuff.encodingTable[22].bitLength,
    RBX::Security::Permissions::None,
    flagsba);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D180,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.flags;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
    &stru_2A7D1D8,
    "CharacterWalkSpeed",
    "Character",
    (float *)&inputbuff.encodingTable[22].bitLength + 1,
    RBX::Security::Permissions::None,
    flagsbb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D1D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.flags;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::StarterPlayerService>(
    &stru_2A7D230,
    "CharacterMaxSlopeAngle",
    "Character",
    (float *)&inputbuff.encodingTable[23],
    RBX::Security::Permissions::None,
    flagsbc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D230,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setAutoJumpEnabled;
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setAutoJumpEnabled;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool>::PropDescriptor<bool (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool> *)&stru_2A7D288,
    "AutoJumpEnabled",
    "Mobile",
    RBX::StarterPlayerService::getAutoJumpEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsbd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7D288,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setLoadCharacterAppearance;
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setLoadCharacterAppearance;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool>::PropDescriptor<bool (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,bool> *)&stru_2A7D2E0,
    "LoadCharacterAppearance",
    "Character",
    RBX::StarterPlayerService::getLoadCharacterAppearance,
    0,
    RBX::Security::Permissions::None,
    flagsbe,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A7D2E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMode;
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMode;
  RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::Camera::CameraMode>::EnumPropDescriptor<RBX::Camera::CameraMode (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(RBX::Camera::CameraMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::Camera::CameraMode> *)&stru_2A7D338,
    "CameraMode",
    "Camera",
    RBX::StarterPlayerService::getCameraMode,
    0,
    RBX::Security::Permissions::None,
    flagsbf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::StarterPlayerService,RBX::Camera::CameraMode>::~EnumPropDescriptor,
    &stru_2A7D338,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMaxZoomDistance;
  *(_QWORD *)&flagsbg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMaxZoomDistance;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float>::PropDescriptor<float (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float> *)&stru_2A7D3A0,
    "CameraMaxZoomDistance",
    "Camera",
    RBX::StarterPlayerService::getCameraMaxZoomDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D3A0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMinZoomDistance;
  *(_QWORD *)&flagsbh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setCameraMinZoomDistance;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float>::PropDescriptor<float (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float> *)&stru_2A7D3F8,
    "CameraMinZoomDistance",
    "Camera",
    RBX::StarterPlayerService::getCameraMinZoomDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D3F8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setNameDisplayDistance;
  *(_QWORD *)&flagsbi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setNameDisplayDistance;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float>::PropDescriptor<float (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float> *)&stru_2A7D450,
    "NameDisplayDistance",
    &stru_458781.gap0,
    RBX::StarterPlayerService::getNameDisplayDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D450,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v41.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setHealthDisplayDistance;
  *(_QWORD *)&flagsbj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::StarterPlayerService::setHealthDisplayDistance;
  RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float>::PropDescriptor<float (RBX::StarterPlayerService::*)(void)const,void (RBX::StarterPlayerService::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::StarterPlayerService,float> *)&stru_2A7D4A8,
    "HealthDisplayDistance",
    &stru_458781.gap0,
    RBX::StarterPlayerService::getHealthDisplayDistance,
    0,
    RBX::Security::Permissions::None,
    flagsbj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7D4A8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A7D85C = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton();
  dword_2A7D860 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::singleton();
  dword_2A7D864 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton();
  dword_2A7D868 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::singleton();
  dword_2A7D86C = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton();
  dword_2A7D870 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::singleton();
  dword_2A7D874 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton();
  dword_2A7D878 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperTouchMovementMode>::singleton();
  dword_2A7D87C = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton();
  dword_2A7D880 = 0;
  RBX::Reflection::EnumDesc<RBX::StarterPlayerService::DeveloperComputerMovementMode>::singleton();
}


