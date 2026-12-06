// Address: 0x17c11c0 | Name: _ZN3RBX10GuiService21forceTenFootInterfaceEb
void __fastcall RBX::GuiService::forceTenFootInterface(RBX::GuiService *this, bool isForced)
{
  byte_2A8D910 = isForced;
}


// Address: 0x1bfd460 | Name: _ZN3RBX16UserInputService18isTenFootInterfaceEv
bool __cdecl RBX::UserInputService::isTenFootInterface()
{
  return ((unsigned __int8)byte_2A8D912 | (unsigned __int8)byte_2A8D910) != 0;
}


// Address: 0x1c018c0 | Name: _ZN3RBX16UserInputService14getPlatformLuaEv
RBX::PlatformEnum __fastcall RBX::UserInputService::getPlatformLua(RBX::UserInputService *this)
{
  return RBX::PlatformEnum::PLATFORM_LINUX;
}


// Address: 0x1c01b50 | Name: _ZNK3RBX16UserInputService23getGazeSelectionEnabledEv
bool __fastcall RBX::UserInputService::getGazeSelectionEnabled(const RBX::UserInputService *this)
{
  return *((_BYTE *)this + 936);
}


// Address: 0x1c01b60 | Name: _ZNK3RBX16UserInputService19getMouseIconEnabledEv
bool __fastcall RBX::UserInputService::getMouseIconEnabled(const RBX::UserInputService *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 67) + 268LL);
}


// Address: 0x1c01b70 | Name: _ZNK3RBX16UserInputService28getOverrideMouseIconBehaviorEv
RBX::MouseService::OverrideMouseIconBehavior __fastcall RBX::UserInputService::getOverrideMouseIconBehavior(
        const RBX::UserInputService *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 67) + 276LL);
}


// Address: 0x1c01b80 | Name: _ZN3RBX16UserInputService28setOverrideMouseIconBehaviorENS_12MouseService25OverrideMouseIconBehaviorE
void __fastcall RBX::UserInputService::setOverrideMouseIconBehavior(
        RBX::UserInputService *this,
        RBX::MouseService::OverrideMouseIconBehavior value)
{
  RBX::MouseService::setOverrideMouseIconBehavior(*((RBX::MouseService **)this + 67), value);
}


// Address: 0x1c01dc0 | Name: _ZNK3RBX16UserInputService12getMouseTypeEv
RBX::MouseService::MouseType __fastcall RBX::UserInputService::getMouseType(const RBX::UserInputService *this)
{
  return *(_DWORD *)(*((_QWORD *)this + 67) + 272LL);
}


// Address: 0x1c02000 | Name: _ZNK3RBX16UserInputService24getMouseDeltaSensitivityEv
float __fastcall RBX::UserInputService::getMouseDeltaSensitivity(const RBX::UserInputService *this)
{
  return *(float *)(*((_QWORD *)this + 67) + 256LL);
}


// Address: 0x1c02400 | Name: _ZNK3RBX16UserInputService27getLegacyInputEventsEnabledEv
bool __fastcall RBX::UserInputService::getLegacyInputEventsEnabled(const RBX::UserInputService *this)
{
  return *((_BYTE *)this + 686);
}


