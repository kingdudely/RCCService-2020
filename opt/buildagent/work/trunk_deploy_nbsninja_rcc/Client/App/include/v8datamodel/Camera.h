// Address: 0x14a6d30 | Name: _ZNK3RBX6Camera15coordinateFrameEv
const RBX::CoordinateFrame *__fastcall RBX::Camera::coordinateFrame(const RBX::Camera *this)
{
  return (const RBX::CoordinateFrame *)((char *)this + 172);
}


// Address: 0x14a7370 | Name: _ZNK3RBX6Camera13getCameraTypeEv
RBX::Camera::CameraType __fastcall RBX::Camera::getCameraType(const RBX::Camera *this)
{
  return *((_DWORD *)this + 123);
}


// Address: 0x14a7680 | Name: _ZNK3RBX6Camera24getCameraCoordinateFrameEv
const RBX::CoordinateFrame *__fastcall RBX::Camera::getCameraCoordinateFrame(const RBX::Camera *this)
{
  return (const RBX::CoordinateFrame *)((char *)this + 172);
}


// Address: 0x14a77e0 | Name: _ZNK3RBX6Camera14getCameraFocusEv
const RBX::CoordinateFrame *__fastcall RBX::Camera::getCameraFocus(const RBX::Camera *this)
{
  return (const RBX::CoordinateFrame *)((char *)this + 220);
}


// Address: 0x14a79b0 | Name: _ZN3RBX6Camera12getTiltSpeedEv
float __fastcall RBX::Camera::getTiltSpeed(RBX::Camera *this)
{
  return *((float *)this + 132);
}


// Address: 0x14a79c0 | Name: _ZN3RBX6Camera11getPanSpeedEv
float __fastcall RBX::Camera::getPanSpeed(RBX::Camera *this)
{
  return *((float *)this + 131);
}


// Address: 0x14a7c80 | Name: _ZNK3RBX6Camera13getHeadLockedEv
bool __fastcall RBX::Camera::getHeadLocked(const RBX::Camera *this)
{
  return *((_BYTE *)this + 484);
}


// Address: 0x14a7c90 | Name: _ZNK3RBX6Camera12getHeadScaleEv
float __fastcall RBX::Camera::getHeadScale(const RBX::Camera *this)
{
  return *((float *)this + 122);
}


// Address: 0x14a7ca0 | Name: _ZN3RBX6Camera30getRenderingCoordinateFrameLuaEv
RBX::CoordinateFrame *__fastcall RBX::Camera::getRenderingCoordinateFrameLua(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Camera *this)
{
  RBX::Camera::getRenderingCoordinateFrame(retstr, this);
  return retstr;
}


// Address: 0x14a8a50 | Name: _ZN3RBX6Camera17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Camera::onServiceProvider(
        RBX::Camera *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(
    (RBX::HeartbeatInstance *)this + 8,
    oldProvider,
    newProvider);
}


