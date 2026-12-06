// Address: 0x17c8100 | Name: _ZNK3RBX10GuiService12getIsWindowsEv
bool __fastcall RBX::GuiService::getIsWindows(const RBX::GuiService *this)
{
  return 0;
}


// Address: 0x17c8b70 | Name: _ZN3RBX10GuiService12getErrorCodeEv
RBX::ConnectionError __fastcall RBX::GuiService::getErrorCode(RBX::GuiService *this)
{
  return *((_DWORD *)this + 110);
}


// Address: 0x17c8b80 | Name: _ZN3RBX10GuiService12getErrorTypeEv
RBX::ConnectionError __fastcall RBX::GuiService::getErrorType(RBX::GuiService *this)
{
  return *((_DWORD *)this + 110) & 0xFFFFFF00;
}


// Address: 0x17c9530 | Name: _ZNK3RBX10GuiService20getGamepadNavEnabledEv
bool __fastcall RBX::GuiService::getGamepadNavEnabled(const RBX::GuiService *this)
{
  return *((_BYTE *)this + 552);
}


// Address: 0x17c9540 | Name: _ZNK3RBX10GuiService24getCoreGamepadNavEnabledEv
bool __fastcall RBX::GuiService::getCoreGamepadNavEnabled(const RBX::GuiService *this)
{
  return *((_BYTE *)this + 553);
}


// Address: 0x17c9550 | Name: _ZNK3RBX10GuiService11getMenuOpenEv
bool __fastcall RBX::GuiService::getMenuOpen(const RBX::GuiService *this)
{
  return *((_BYTE *)this + 554);
}


// Address: 0x17c97b0 | Name: _ZNK3RBX10GuiService16getCoreGuiFolderEv
RBX::Folder *__fastcall RBX::GuiService::getCoreGuiFolder(const RBX::GuiService *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Folder *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 84);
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
      v3 = (RBX::Folder *)*((_QWORD *)this + 83);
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


// Address: 0x17c9860 | Name: _ZNK3RBX10GuiService19getCoreEffectFolderEv
RBX::Folder *__fastcall RBX::GuiService::getCoreEffectFolder(const RBX::GuiService *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Folder *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 86);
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
      v3 = (RBX::Folder *)*((_QWORD *)this + 85);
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


// Address: 0x17c9a20 | Name: _ZN3RBX10GuiService17getEmotesMenuOpenEv
bool __fastcall RBX::GuiService::getEmotesMenuOpen(RBX::GuiService *this)
{
  return *((_BYTE *)this + 555);
}


