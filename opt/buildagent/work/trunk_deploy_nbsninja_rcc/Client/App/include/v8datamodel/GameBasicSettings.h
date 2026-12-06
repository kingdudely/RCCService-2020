// Address: 0x171d150 | Name: _ZNK3RBX17GameBasicSettings14getControlModeEv
RBX::GameBasicSettings::ControlMode __fastcall RBX::GameBasicSettings::getControlMode(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 48);
}


// Address: 0x171d2c0 | Name: _ZNK3RBX17GameBasicSettings13getCameraModeEv
RBX::GameBasicSettings::CameraMode __fastcall RBX::GameBasicSettings::getCameraMode(const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 50);
}


// Address: 0x171d430 | Name: _ZNK3RBX17GameBasicSettings26getTouchCameraMovementModeEv
RBX::GameBasicSettings::TouchCameraMovementMode __fastcall RBX::GameBasicSettings::getTouchCameraMovementMode(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 51);
}


// Address: 0x171d5a0 | Name: _ZNK3RBX17GameBasicSettings29getComputerCameraMovementModeEv
RBX::GameBasicSettings::ComputerCameraMovementMode __fastcall RBX::GameBasicSettings::getComputerCameraMovementMode(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 53);
}


// Address: 0x171d710 | Name: _ZNK3RBX17GameBasicSettings20getTouchMovementModeEv
RBX::GameBasicSettings::TouchMovementMode __fastcall RBX::GameBasicSettings::getTouchMovementMode(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 55);
}


// Address: 0x171d880 | Name: _ZNK3RBX17GameBasicSettings23getComputerMovementModeEv
RBX::GameBasicSettings::ComputerMovementMode __fastcall RBX::GameBasicSettings::getComputerMovementMode(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 57);
}


// Address: 0x171d9f0 | Name: _ZNK3RBX17GameBasicSettings16getRenderQualityEv
RBX::GameBasicSettings::RenderQualitySetting __fastcall RBX::GameBasicSettings::getRenderQuality(
        const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 49);
}


// Address: 0x171e030 | Name: _ZNK3RBX17GameBasicSettings18getStartScreenSizeEv
RBX::Vector2 __fastcall RBX::GameBasicSettings::getStartScreenSize(const RBX::GameBasicSettings *this)
{
  return *(RBX::Vector2 *)((char *)this + 268);
}


// Address: 0x171e190 | Name: _ZNK3RBX17GameBasicSettings17getStartScreenPosEv
RBX::Vector2 __fastcall RBX::GameBasicSettings::getStartScreenPos(const RBX::GameBasicSettings *this)
{
  return *(RBX::Vector2 *)((char *)this + 260);
}


// Address: 0x171e1a0 | Name: _ZNK3RBX17GameBasicSettings15getMasterVolumeEv
float __fastcall RBX::GameBasicSettings::getMasterVolume(const RBX::GameBasicSettings *this)
{
  return *((float *)this + 70);
}


// Address: 0x171e300 | Name: _ZNK3RBX17GameBasicSettings22getVRRotationIntensityEv
int __fastcall RBX::GameBasicSettings::getVRRotationIntensity(const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 78);
}


// Address: 0x171e310 | Name: _ZNK3RBX17GameBasicSettings22getMouseSensitivityFpcEv
RBX::Vector2 __fastcall RBX::GameBasicSettings::getMouseSensitivityFpc(const RBX::GameBasicSettings *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 36);
}


// Address: 0x171e320 | Name: _ZNK3RBX17GameBasicSettings22getMouseSensitivityPanEv
RBX::Vector2 __fastcall RBX::GameBasicSettings::getMouseSensitivityPan(const RBX::GameBasicSettings *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 37);
}


// Address: 0x171e460 | Name: _ZN3RBX17GameBasicSettings13getFullScreenEv
bool __fastcall RBX::GameBasicSettings::getFullScreen(RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 247);
}


// Address: 0x171e470 | Name: _ZN3RBX17GameBasicSettings12inStudioModeEv
bool __fastcall RBX::GameBasicSettings::inStudioMode(RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 248);
}


// Address: 0x171e480 | Name: _ZNK3RBX17GameBasicSettings33DEPRECATED_getUsedHideHudShortcutEv
bool __fastcall RBX::GameBasicSettings::DEPRECATED_getUsedHideHudShortcut(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 244);
}


// Address: 0x171e490 | Name: _ZN3RBX17GameBasicSettings33DEPRECATED_setUsedHideHudShortcutEb
void __fastcall RBX::GameBasicSettings::DEPRECATED_setUsedHideHudShortcut(RBX::GameBasicSettings *this, bool value)
{
  *((_BYTE *)this + 244) = value;
}


// Address: 0x171e5f0 | Name: _ZNK3RBX17GameBasicSettings29getUsedCoreGuiIsVisibleToggleEv
bool __fastcall RBX::GameBasicSettings::getUsedCoreGuiIsVisibleToggle(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 245);
}


// Address: 0x171e600 | Name: _ZN3RBX17GameBasicSettings29setUsedCoreGuiIsVisibleToggleEb
void __fastcall RBX::GameBasicSettings::setUsedCoreGuiIsVisibleToggle(RBX::GameBasicSettings *this, bool value)
{
  *((_BYTE *)this + 245) = value;
}


// Address: 0x171e610 | Name: _ZNK3RBX17GameBasicSettings31getUsedCustomGuiIsVisibleToggleEv
bool __fastcall RBX::GameBasicSettings::getUsedCustomGuiIsVisibleToggle(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 246);
}


// Address: 0x171e620 | Name: _ZN3RBX17GameBasicSettings31setUsedCustomGuiIsVisibleToggleEb
void __fastcall RBX::GameBasicSettings::setUsedCustomGuiIsVisibleToggle(RBX::GameBasicSettings *this, bool value)
{
  *((_BYTE *)this + 246) = value;
}


// Address: 0x171e630 | Name: _ZNK3RBX17GameBasicSettings14getChatVisibleEv
bool __fastcall RBX::GameBasicSettings::getChatVisible(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 376);
}


// Address: 0x171e640 | Name: _ZNK3RBX17GameBasicSettings34getTouchCameraMovementModeModifiedEv
bool __fastcall RBX::GameBasicSettings::getTouchCameraMovementModeModified(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 208);
}


// Address: 0x171e650 | Name: _ZNK3RBX17GameBasicSettings18getFullScreenConstEv
bool __fastcall RBX::GameBasicSettings::getFullScreenConst(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 247);
}


// Address: 0x171e660 | Name: _ZN3RBX17GameBasicSettings13setFullScreenEb
void __fastcall RBX::GameBasicSettings::setFullScreen(RBX::GameBasicSettings *this, bool value)
{
  if ( value != *((_BYTE *)this + 247) )
  {
    *((_BYTE *)this + 247) = value;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 17, value);
  }
}


// Address: 0x171e690 | Name: _ZNK3RBX17GameBasicSettings26getPerformanceStatsVisibleEv
bool __fastcall RBX::GameBasicSettings::getPerformanceStatsVisible(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 249);
}


// Address: 0x171e6a0 | Name: _ZNK3RBX17GameBasicSettings26getOnScreenProfilerEnabledEv
bool __fastcall RBX::GameBasicSettings::getOnScreenProfilerEnabled(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 250);
}


// Address: 0x171e6b0 | Name: _ZNK3RBX17GameBasicSettings19getWebServerEnabledEv
bool __fastcall RBX::GameBasicSettings::getWebServerEnabled(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 251);
}


// Address: 0x171e6c0 | Name: _ZNK3RBX17GameBasicSettings37getComputerCameraMovementModeModifiedEv
bool __fastcall RBX::GameBasicSettings::getComputerCameraMovementModeModified(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 216);
}


// Address: 0x171e6d0 | Name: _ZNK3RBX17GameBasicSettings28getTouchMovementModeModifiedEv
bool __fastcall RBX::GameBasicSettings::getTouchMovementModeModified(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 224);
}


// Address: 0x171e6e0 | Name: _ZNK3RBX17GameBasicSettings31getComputerMovementModeModifiedEv
bool __fastcall RBX::GameBasicSettings::getComputerMovementModeModified(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 232);
}


// Address: 0x171e6f0 | Name: _ZNK3RBX17GameBasicSettings23getAllTutorialsDisabledEv
bool __fastcall RBX::GameBasicSettings::getAllTutorialsDisabled(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 344);
}


// Address: 0x171e700 | Name: _ZNK3RBX17GameBasicSettings17getStartMaximizedEv
bool __fastcall RBX::GameBasicSettings::getStartMaximized(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 276);
}


// Address: 0x171e710 | Name: _ZNK3RBX17GameBasicSettings12getVREnabledEv
bool __fastcall RBX::GameBasicSettings::getVREnabled(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 410);
}


// Address: 0x171e720 | Name: _ZNK3RBX17GameBasicSettings16getHasEverUsedVREv
bool __fastcall RBX::GameBasicSettings::getHasEverUsedVR(const RBX::GameBasicSettings *this)
{
  return *((_BYTE *)this + 411);
}


// Address: 0x171e830 | Name: _ZNK3RBX17GameBasicSettings29getRCCProfilerRecordFrameRateEv
int __fastcall RBX::GameBasicSettings::getRCCProfilerRecordFrameRate(const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 63);
}


// Address: 0x171e990 | Name: _ZNK3RBX17GameBasicSettings29getRCCProfilerRecordTimeFrameEv
int __fastcall RBX::GameBasicSettings::getRCCProfilerRecordTimeFrame(const RBX::GameBasicSettings *this)
{
  return *((_DWORD *)this + 64);
}


