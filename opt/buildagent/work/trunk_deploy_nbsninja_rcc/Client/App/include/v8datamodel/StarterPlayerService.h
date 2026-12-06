// Address: 0x1ae0dc0 | Name: _ZNK3RBX20StarterPlayerService29getDevTouchCameraMovementModeEv
RBX::StarterPlayerService::DeveloperTouchCameraMovementMode __fastcall RBX::StarterPlayerService::getDevTouchCameraMovementMode(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 64);
}


// Address: 0x1ae0f30 | Name: _ZNK3RBX20StarterPlayerService32getDevComputerCameraMovementModeEv
RBX::StarterPlayerService::DeveloperComputerCameraMovementMode __fastcall RBX::StarterPlayerService::getDevComputerCameraMovementMode(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 65);
}


// Address: 0x1ae10a0 | Name: _ZNK3RBX20StarterPlayerService25getDevCameraOcclusionModeEv
RBX::StarterPlayerService::DeveloperCameraOcclusionMode __fastcall RBX::StarterPlayerService::getDevCameraOcclusionMode(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 66);
}


// Address: 0x1ae1210 | Name: _ZNK3RBX20StarterPlayerService23getDevTouchMovementModeEv
RBX::StarterPlayerService::DeveloperTouchMovementMode __fastcall RBX::StarterPlayerService::getDevTouchMovementMode(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 67);
}


// Address: 0x1ae1380 | Name: _ZNK3RBX20StarterPlayerService26getDevComputerMovementModeEv
RBX::StarterPlayerService::DeveloperComputerMovementMode __fastcall RBX::StarterPlayerService::getDevComputerMovementMode(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 68);
}


// Address: 0x1ae14f0 | Name: _ZNK3RBX20StarterPlayerService24getEnableMouseLockOptionEv
bool __fastcall RBX::StarterPlayerService::getEnableMouseLockOption(const RBX::StarterPlayerService *this)
{
  return *((_BYTE *)this + 152);
}


// Address: 0x1ae1650 | Name: _ZNK3RBX20StarterPlayerService24getAllowCustomAnimationsEv
bool __fastcall RBX::StarterPlayerService::getAllowCustomAnimations(const RBX::StarterPlayerService *this)
{
  return *((_BYTE *)this + 153);
}


// Address: 0x1ae1660 | Name: _ZNK3RBX20StarterPlayerService20getUserEmotesEnabledEv
bool __fastcall RBX::StarterPlayerService::getUserEmotesEnabled(const RBX::StarterPlayerService *this)
{
  return *((_BYTE *)this + 154);
}


// Address: 0x1ae1670 | Name: _ZNK3RBX20StarterPlayerService25getGameSettingsAvatarTypeEv
RBX::GameAvatarType __fastcall RBX::StarterPlayerService::getGameSettingsAvatarType(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 39);
}


// Address: 0x1ae18b0 | Name: _ZNK3RBX20StarterPlayerService31getGameSettingsR15CollisionTypeEv
RBX::R15CollisionType __fastcall RBX::StarterPlayerService::getGameSettingsR15CollisionType(
        const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 40);
}


// Address: 0x1ae1f70 | Name: _ZNK3RBX20StarterPlayerService18getAutoJumpEnabledEv
bool __fastcall RBX::StarterPlayerService::getAutoJumpEnabled(const RBX::StarterPlayerService *this)
{
  return *((_BYTE *)this + 288);
}


// Address: 0x1ae1f80 | Name: _ZNK3RBX20StarterPlayerService26getLoadCharacterAppearanceEv
bool __fastcall RBX::StarterPlayerService::getLoadCharacterAppearance(const RBX::StarterPlayerService *this)
{
  return *((_BYTE *)this + 289);
}


// Address: 0x1ae1f90 | Name: _ZNK3RBX20StarterPlayerService13getCameraModeEv
RBX::Camera::CameraMode __fastcall RBX::StarterPlayerService::getCameraMode(const RBX::StarterPlayerService *this)
{
  return *((_DWORD *)this + 33);
}


// Address: 0x1ae21d0 | Name: _ZNK3RBX20StarterPlayerService24getCameraMaxZoomDistanceEv
float __fastcall RBX::StarterPlayerService::getCameraMaxZoomDistance(const RBX::StarterPlayerService *this)
{
  return *((float *)this + 36);
}


// Address: 0x1ae2330 | Name: _ZNK3RBX20StarterPlayerService24getCameraMinZoomDistanceEv
float __fastcall RBX::StarterPlayerService::getCameraMinZoomDistance(const RBX::StarterPlayerService *this)
{
  return *((float *)this + 37);
}


// Address: 0x1ae2340 | Name: _ZNK3RBX20StarterPlayerService22getNameDisplayDistanceEv
float __fastcall RBX::StarterPlayerService::getNameDisplayDistance(const RBX::StarterPlayerService *this)
{
  return *((float *)this + 34);
}


// Address: 0x1ae2350 | Name: _ZNK3RBX20StarterPlayerService24getHealthDisplayDistanceEv
float __fastcall RBX::StarterPlayerService::getHealthDisplayDistance(const RBX::StarterPlayerService *this)
{
  return *((float *)this + 35);
}


// Address: 0x1ae2850 | Name: _ZN3RBX20StarterPlayerServiceD2Ev
void __fastcall RBX::StarterPlayerService::~StarterPlayerService(RBX::StarterPlayerService *this)
{
  volatile signed __int32 *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi

  *(_QWORD *)this = &off_294E460;
  *((_QWORD *)this + 45) = &off_28952E8;
  if ( (*((_BYTE *)this + 368) & 1) != 0 )
    operator delete(*((void **)this + 48));
  *((_QWORD *)this + 41) = &off_28952E8;
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
    operator delete(*((void **)this + 44));
  *((_QWORD *)this + 37) = &off_28952E8;
  if ( (*((_BYTE *)this + 304) & 1) != 0 )
    operator delete(*((void **)this + 40));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 35);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (_QWORD *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 28) )
    {
      v4 = *((_QWORD *)this + 27);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        operator delete(v5);
        --*((_QWORD *)this + 28);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 31);
    }
    operator delete(v3);
    *((_OWORD *)this + 15) = 0;
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1ae2970 | Name: _ZN3RBX20StarterPlayerServiceD0Ev
void __fastcall RBX::StarterPlayerService::~StarterPlayerService(RBX::StarterPlayerService *this)
{
  RBX::StarterPlayerService::~StarterPlayerService(this);
  operator delete(this);
}


