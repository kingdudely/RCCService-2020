// Address: 0x1ac1790 | Name: _ZNK3RBX4Beam14getTextureModeEv
RBX::TextureMode __fastcall RBX::Beam::getTextureMode(const RBX::Beam *this)
{
  return *((_DWORD *)this + 67);
}


// Address: 0x1ac19d0 | Name: _ZNK3RBX4Beam14getAttachment0Ev
RBX::Attachment *__fastcall RBX::Beam::getAttachment0(const RBX::Beam *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Attachment *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 18);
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
      v3 = (RBX::Attachment *)*((_QWORD *)this + 17);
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


// Address: 0x1ac1a80 | Name: _ZNK3RBX4Beam14getAttachment1Ev
RBX::Attachment *__fastcall RBX::Beam::getAttachment1(const RBX::Beam *this)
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


// Address: 0x1ac1af0 | Name: _ZNK3RBX4Beam9getWidth0Ev
float __fastcall RBX::Beam::getWidth0(const RBX::Beam *this)
{
  return *((float *)this + 69);
}


// Address: 0x1ac1c50 | Name: _ZNK3RBX4Beam9getWidth1Ev
float __fastcall RBX::Beam::getWidth1(const RBX::Beam *this)
{
  return *((float *)this + 70);
}


// Address: 0x1ac1c60 | Name: _ZNK3RBX4Beam13getCurveSize0Ev
float __fastcall RBX::Beam::getCurveSize0(const RBX::Beam *this)
{
  return *((float *)this + 71);
}


// Address: 0x1ac1c70 | Name: _ZNK3RBX4Beam13getCurveSize1Ev
float __fastcall RBX::Beam::getCurveSize1(const RBX::Beam *this)
{
  return *((float *)this + 72);
}


// Address: 0x1ac1c80 | Name: _ZNK3RBX4Beam11getSegmentsEv
int __fastcall RBX::Beam::getSegments(const RBX::Beam *this)
{
  return *((_DWORD *)this + 57);
}


// Address: 0x1ac1c90 | Name: _ZNK3RBX4Beam13getFaceCameraEv
bool __fastcall RBX::Beam::getFaceCamera(const RBX::Beam *this)
{
  return *((_BYTE *)this + 272);
}


// Address: 0x1ac1df0 | Name: _ZNK3RBX4Beam10getEnabledEv
bool __fastcall RBX::Beam::getEnabled(const RBX::Beam *this)
{
  return *((_BYTE *)this + 168);
}


// Address: 0x1ac1e00 | Name: _ZNK3RBX4Beam16getLightEmissionEv
float __fastcall RBX::Beam::getLightEmission(const RBX::Beam *this)
{
  return *((float *)this + 56);
}


// Address: 0x1ac1e10 | Name: _ZNK3RBX4Beam16getTextureLengthEv
float __fastcall RBX::Beam::getTextureLength(const RBX::Beam *this)
{
  return *((float *)this + 64);
}


// Address: 0x1ac1e20 | Name: _ZNK3RBX4Beam15getTextureSpeedEv
float __fastcall RBX::Beam::getTextureSpeed(const RBX::Beam *this)
{
  return *((float *)this + 65);
}


// Address: 0x1ac1e30 | Name: _ZNK3RBX4Beam10getZOffsetEv
float __fastcall RBX::Beam::getZOffset(const RBX::Beam *this)
{
  return *((float *)this + 66);
}


// Address: 0x1ac1e40 | Name: _ZNK3RBX4Beam17getLightInfluenceEv
float __fastcall RBX::Beam::getLightInfluence(const RBX::Beam *this)
{
  return *((float *)this + 75);
}


// Address: 0x1ac1fe0 | Name: _ZNK3RBX4Beam11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Beam::askAddChild(const RBX::Beam *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1ac1ff0 | Name: _ZNK3RBX4Beam12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Beam::askSetParent(const RBX::Beam *this, const RBX::Instance *parent)
{
  return 1;
}


