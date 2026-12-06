// Address: 0x1b06b20 | Name: _ZNK3RBX10SurfaceGui10getAdorneeEv
RBX::Instance *__fastcall RBX::SurfaceGui::getAdornee(const RBX::SurfaceGui *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 102);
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
      v3 = (RBX::Instance *)*((_QWORD *)this + 101);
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


// Address: 0x1b06bd0 | Name: _ZNK3RBX10SurfaceGui9getActiveEv
bool __fastcall RBX::SurfaceGui::getActive(const RBX::SurfaceGui *this)
{
  return *((_BYTE *)this + 776);
}


// Address: 0x1b06d30 | Name: _ZNK3RBX10SurfaceGui14getAlwaysOnTopEv
bool __fastcall RBX::SurfaceGui::getAlwaysOnTop(const RBX::SurfaceGui *this)
{
  return *((_BYTE *)this + 777);
}


// Address: 0x1b06d40 | Name: _ZNK3RBX10SurfaceGui17getLightInfluenceEv
float __fastcall RBX::SurfaceGui::getLightInfluence(const RBX::SurfaceGui *this)
{
  return *((float *)this + 195);
}


// Address: 0x1b06ea0 | Name: _ZNK3RBX10SurfaceGui13getCanvasSizeEv
RBX::Vector2 __fastcall RBX::SurfaceGui::getCanvasSize(const RBX::SurfaceGui *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 98);
}


// Address: 0x1b06eb0 | Name: _ZNK3RBX10SurfaceGui7getFaceEv
RBX::NormalId __fastcall RBX::SurfaceGui::getFace(const RBX::SurfaceGui *this)
{
  return *((_DWORD *)this + 200);
}


// Address: 0x1b070f0 | Name: _ZNK3RBX10SurfaceGui27getToolPunchThroughDistanceEv
float __fastcall RBX::SurfaceGui::getToolPunchThroughDistance(const RBX::SurfaceGui *this)
{
  return *((float *)this + 206);
}


// Address: 0x1b07100 | Name: _ZNK3RBX10SurfaceGui13getSizingModeEv
RBX::SurfaceGui::SizingMode __fastcall RBX::SurfaceGui::getSizingMode(const RBX::SurfaceGui *this)
{
  return *((_DWORD *)this + 199);
}


// Address: 0x1b07270 | Name: _ZNK3RBX10SurfaceGui16getPixelsPerStudEv
float __fastcall RBX::SurfaceGui::getPixelsPerStud(const RBX::SurfaceGui *this)
{
  return *((float *)this + 198);
}


// Address: 0x1b07490 | Name: _ZNK3RBX10SurfaceGui9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::SurfaceGui::isVisible(const RBX::SurfaceGui *this, const RBX::Rect2D *rect)
{
  return 1;
}


// Address: 0x1b074a0 | Name: _ZThn128_NK3RBX10SurfaceGui9isVisibleERKN3G3D6Rect2DE
void __fastcall `non-virtual thunk to'RBX::SurfaceGui::isVisible(const RBX::SurfaceGui *this, const RBX::Rect2D *rect)
{
  ;
}


