// Address: 0x1abddc0 | Name: _ZNK3RBX5Trail14getTextureModeEv
RBX::TextureMode __fastcall RBX::Trail::getTextureMode(const RBX::Trail *this)
{
  return *((_DWORD *)this + 69);
}


// Address: 0x1abdf30 | Name: _ZNK3RBX5Trail14getAttachment0Ev
RBX::Attachment *__fastcall RBX::Trail::getAttachment0(const RBX::Trail *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Attachment *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 20);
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
      v3 = (RBX::Attachment *)*((_QWORD *)this + 19);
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


// Address: 0x1abdfe0 | Name: _ZNK3RBX5Trail14getAttachment1Ev
RBX::Attachment *__fastcall RBX::Trail::getAttachment1(const RBX::Trail *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Attachment *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 22);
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
      v3 = (RBX::Attachment *)*((_QWORD *)this + 21);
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


// Address: 0x1abe050 | Name: _ZNK3RBX5Trail10getEnabledEv
bool __fastcall RBX::Trail::getEnabled(const RBX::Trail *this)
{
  return *((_BYTE *)this + 184);
}


// Address: 0x1abe1b0 | Name: _ZNK3RBX5Trail11getLifetimeEv
float __fastcall RBX::Trail::getLifetime(const RBX::Trail *this)
{
  return *((float *)this + 47);
}


// Address: 0x1abe460 | Name: _ZNK3RBX5Trail16getLightEmissionEv
float __fastcall RBX::Trail::getLightEmission(const RBX::Trail *this)
{
  return *((float *)this + 60);
}


// Address: 0x1abe470 | Name: _ZNK3RBX5Trail12getMinLengthEv
float __fastcall RBX::Trail::getMinLength(const RBX::Trail *this)
{
  return *((float *)this + 61);
}


// Address: 0x1abe480 | Name: _ZNK3RBX5Trail16getTextureLengthEv
float __fastcall RBX::Trail::getTextureLength(const RBX::Trail *this)
{
  return *((float *)this + 68);
}


// Address: 0x1abe490 | Name: _ZNK3RBX5Trail13getFaceCameraEv
bool __fastcall RBX::Trail::getFaceCamera(const RBX::Trail *this)
{
  return *((_BYTE *)this + 280);
}


// Address: 0x1abe4a0 | Name: _ZNK3RBX5Trail17getLightInfluenceEv
float __fastcall RBX::Trail::getLightInfluence(const RBX::Trail *this)
{
  return *((float *)this + 71);
}


// Address: 0x1abe4b0 | Name: _ZNK3RBX5Trail12getMaxLengthEv
float __fastcall RBX::Trail::getMaxLength(const RBX::Trail *this)
{
  return *((float *)this + 72);
}


// Address: 0x1abe6d0 | Name: _ZNK3RBX5Trail11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Trail::askAddChild(const RBX::Trail *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1abe6e0 | Name: _ZNK3RBX5Trail12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Trail::askSetParent(const RBX::Trail *this, const RBX::Instance *parent)
{
  return 1;
}


