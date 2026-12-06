// Address: 0x194f8e0 | Name: _ZN3RBX6Player22hasAppearanceLoadedLuaEv
bool __fastcall RBX::Player::hasAppearanceLoadedLua(RBX::Player *this)
{
  return *((_BYTE *)this + 669);
}


// Address: 0x195f7f0 | Name: _ZNK3RBX6Player22getDataComplexityLimitEv
int __fastcall RBX::Player::getDataComplexityLimit(const RBX::Player *this)
{
  return *((_DWORD *)this + 65);
}


// Address: 0x195f950 | Name: _ZNK3RBX6Player12getDataReadyEv
bool __fastcall RBX::Player::getDataReady(const RBX::Player *this)
{
  return *((_BYTE *)this + 265);
}


// Address: 0x1960960 | Name: _ZN3RBX6Player16getGameSessionIDEv
RBX::Player *__fastcall RBX::Player::getGameSessionID(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 744);
  return this;
}


// Address: 0x19609d0 | Name: _ZNK3RBX6Player24getCharacterAppearanceIdEv
int64_t __fastcall RBX::Player::getCharacterAppearanceId(const RBX::Player *this)
{
  return *((_QWORD *)this + 61);
}


// Address: 0x1960b30 | Name: _ZNK3RBX6Player22getCharacterAppearanceEv
RBX::Player *__fastcall RBX::Player::getCharacterAppearance(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 464);
  return this;
}


// Address: 0x1960ca0 | Name: _ZNK3RBX6Player29getCanLoadCharacterAppearanceEv
bool __fastcall RBX::Player::getCanLoadCharacterAppearance(const RBX::Player *this)
{
  return *((_BYTE *)this + 272);
}


// Address: 0x1960e40 | Name: _ZNK3RBX6Player27getDangerousRespawnLocationEv
RBX::SpawnLocation *__fastcall RBX::Player::getDangerousRespawnLocation(const RBX::Player *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::SpawnLocation *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::SpawnLocation *)*((_QWORD *)this + 35);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x1961040 | Name: _ZNK3RBX6Player11getLocaleIdEv
RBX::Player *__fastcall RBX::Player::getLocaleId(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 640);
  return this;
}


// Address: 0x1961470 | Name: _ZNK3RBX6Player11getVRDeviceEv
RBX::Player *__fastcall RBX::Player::getVRDevice(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 616);
  return this;
}


// Address: 0x1961490 | Name: _ZNK3RBX6Player32getDeprecatedMaxSimulationRadiusEv
float __fastcall RBX::Player::getDeprecatedMaxSimulationRadius(const RBX::Player *this)
{
  return 0.0;
}


// Address: 0x19614a0 | Name: _ZN3RBX6Player32setDeprecatedMaxSimulationRadiusEf
void __fastcall RBX::Player::setDeprecatedMaxSimulationRadius(RBX::Player *this, double a2, float val)
{
  ;
}


// Address: 0x1961700 | Name: _ZNK3RBX6Player17getGameplayPausedEv
bool __fastcall RBX::Player::getGameplayPaused(const RBX::Player *this)
{
  return *((_BYTE *)this + 504);
}


// Address: 0x1961860 | Name: _ZNK3RBX6Player18getChatPrivacyModeEv
RBX::Player::ChatPrivacyMode __fastcall RBX::Player::getChatPrivacyMode(const RBX::Player *this)
{
  return *((_DWORD *)this + 86);
}


// Address: 0x19619d0 | Name: _ZNK3RBX6Player12getTeamColorEv
RBX::BrickColor __fastcall RBX::Player::getTeamColor(const RBX::Player *this)
{
  return (RBX::BrickColor)*((_DWORD *)this + 59);
}


// Address: 0x19619e0 | Name: _ZNK3RBX6Player10getNeutralEv
bool __fastcall RBX::Player::getNeutral(const RBX::Player *this)
{
  return *((_BYTE *)this + 264);
}


// Address: 0x1961a30 | Name: _ZNK3RBX6Player18getAutoJumpEnabledEv
bool __fastcall RBX::Player::getAutoJumpEnabled(const RBX::Player *this)
{
  return *((_BYTE *)this + 675);
}


// Address: 0x1961a40 | Name: _ZNK3RBX6Player7isGuestEv
bool __fastcall RBX::Player::isGuest(const RBX::Player *this)
{
  return *((_QWORD *)this + 44) >> 63;
}


// Address: 0x1961a50 | Name: _ZNK3RBX6Player17getMembershipTypeEv
RBX::MembershipType __fastcall RBX::Player::getMembershipType(const RBX::Player *this)
{
  return *((_DWORD *)this + 352);
}


// Address: 0x1961e70 | Name: _ZNK3RBX6Player13getAccountAgeEv
int __fastcall RBX::Player::getAccountAge(const RBX::Player *this)
{
  return *((_DWORD *)this + 353);
}


// Address: 0x1961e80 | Name: _ZNK3RBX6Player20getCountryRegionCodeEv
RBX::Player *__fastcall RBX::Player::getCountryRegionCode(RBX::Player *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 1416);
  return this;
}


// Address: 0x1961ea0 | Name: _ZNK3RBX6Player20getAppearanceDidLoadEv
bool __fastcall RBX::Player::getAppearanceDidLoad(const RBX::Player *this)
{
  return *((_BYTE *)this + 668);
}


// Address: 0x1961eb0 | Name: _ZNK3RBX6Player28getCharacterAppearanceLoadedEv
bool __fastcall RBX::Player::getCharacterAppearanceLoaded(const RBX::Player *this)
{
  return *((_BYTE *)this + 669);
}


// Address: 0x1961ec0 | Name: _ZNK3RBX6Player13getCameraModeEv
RBX::Camera::CameraMode __fastcall RBX::Player::getCameraMode(const RBX::Player *this)
{
  return *((_DWORD *)this + 376);
}


// Address: 0x1962100 | Name: _ZNK3RBX6Player24getCameraMaxZoomDistanceEv
float __fastcall RBX::Player::getCameraMaxZoomDistance(const RBX::Player *this)
{
  return *((float *)this + 379);
}


// Address: 0x1962110 | Name: _ZNK3RBX6Player24getCameraMinZoomDistanceEv
float __fastcall RBX::Player::getCameraMinZoomDistance(const RBX::Player *this)
{
  return *((float *)this + 380);
}


// Address: 0x1962120 | Name: _ZNK3RBX6Player21getDevTouchCameraModeEv
RBX::StarterPlayerService::DeveloperTouchCameraMovementMode __fastcall RBX::Player::getDevTouchCameraMode(
        const RBX::Player *this)
{
  return *((_DWORD *)this + 381);
}


// Address: 0x1962360 | Name: _ZNK3RBX6Player24getDevComputerCameraModeEv
RBX::StarterPlayerService::DeveloperComputerCameraMovementMode __fastcall RBX::Player::getDevComputerCameraMode(
        const RBX::Player *this)
{
  return *((_DWORD *)this + 382);
}


// Address: 0x19625a0 | Name: _ZNK3RBX6Player27getDevEnableMouseLockOptionEv
bool __fastcall RBX::Player::getDevEnableMouseLockOption(const RBX::Player *this)
{
  return *((_BYTE *)this + 1546);
}


// Address: 0x19625b0 | Name: _ZNK3RBX6Player25getDevCameraOcclusionModeEv
RBX::StarterPlayerService::DeveloperCameraOcclusionMode __fastcall RBX::Player::getDevCameraOcclusionMode(
        const RBX::Player *this)
{
  return *((_DWORD *)this + 383);
}


// Address: 0x19627f0 | Name: _ZNK3RBX6Player23getDevTouchMovementModeEv
RBX::StarterPlayerService::DeveloperTouchMovementMode __fastcall RBX::Player::getDevTouchMovementMode(
        const RBX::Player *this)
{
  return *((_DWORD *)this + 384);
}


// Address: 0x1962a30 | Name: _ZNK3RBX6Player26getDevComputerMovementModeEv
RBX::StarterPlayerService::DeveloperComputerMovementMode __fastcall RBX::Player::getDevComputerMovementMode(
        const RBX::Player *this)
{
  return *((_DWORD *)this + 385);
}


// Address: 0x1962c70 | Name: _ZNK3RBX6Player22getNameDisplayDistanceEv
float __fastcall RBX::Player::getNameDisplayDistance(const RBX::Player *this)
{
  return *((float *)this + 377);
}


// Address: 0x1962c80 | Name: _ZNK3RBX6Player24getHealthDisplayDistanceEv
float __fastcall RBX::Player::getHealthDisplayDistance(const RBX::Player *this)
{
  return *((float *)this + 378);
}


// Address: 0x1962c90 | Name: _ZNK3RBX6Player15getFollowUserIdEv
int64_t __fastcall RBX::Player::getFollowUserId(const RBX::Player *this)
{
  return *((_QWORD *)this + 103);
}


// Address: 0x1962ca0 | Name: _ZN3RBX6Player15setFollowUserIdEl
void __fastcall RBX::Player::setFollowUserId(RBX::Player *this, int64_t followUserId)
{
  *((_QWORD *)this + 103) = followUserId;
}


// Address: 0x1962cb0 | Name: _ZNK3RBX6Player33getCloudEditCameraCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::Player::getCloudEditCameraCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Player *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)((char *)this + 296);
  v3 = *(_OWORD *)((char *)this + 312);
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)this + 328);
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v2;
  return retstr;
}


// Address: 0x1962ce0 | Name: _ZNK3RBX6Player24getCloudEditPlayerActiveEv
bool __fastcall RBX::Player::getCloudEditPlayerActive(const RBX::Player *this)
{
  return *((_BYTE *)this + 267);
}


// Address: 0x1962cf0 | Name: _ZNK3RBX6Player13getTeleportedEv
bool __fastcall RBX::Player::getTeleported(const RBX::Player *this)
{
  return *((_BYTE *)this + 672);
}


// Address: 0x1962d00 | Name: _ZNK3RBX6Player15getTeleportedInEv
bool __fastcall RBX::Player::getTeleportedIn(const RBX::Player *this)
{
  return *((_BYTE *)this + 673);
}


// Address: 0x1962d10 | Name: _ZNK3RBX6Player14getRawJoinDataEv
const RBX::BinaryString *__fastcall RBX::Player::getRawJoinData(const RBX::Player *this)
{
  return (const RBX::Player *)((char *)this + 720);
}


// Address: 0x1962ed0 | Name: _ZNK3RBX6Player26getCharacterRegionPositionEv
RBX::Vector3 __fastcall RBX::Player::getCharacterRegionPosition(const RBX::Player *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 508);
  result.z = *((float *)this + 129);
  return result;
}


// Address: 0x19659d0 | Name: _ZN3RBX6Player15canClientCreateEv
bool __fastcall RBX::Player::canClientCreate(RBX::Player *this)
{
  return 1;
}


// Address: 0x19659e0 | Name: _ZNK3RBX6Player11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Player::askAddChild(const RBX::Player *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1ca50c0 | Name: _ZN3RBX4Flag21canBePickedUpByPlayerEPNS_6PlayerE
bool __fastcall RBX::Flag::canBePickedUpByPlayer(RBX::Flag *this, RBX::Player *p)
{
  return !*((_BYTE *)p + 264) && *((_DWORD *)p + 59) != *((_DWORD *)this + 158);
}


