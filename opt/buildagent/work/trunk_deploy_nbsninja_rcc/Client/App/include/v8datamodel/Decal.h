// Address: 0x161b680 | Name: _ZNK3RBX5Decal10getTextureEv
const RBX::TextureId *__fastcall RBX::Decal::getTexture(const RBX::Decal *this)
{
  return (const RBX::Decal *)((char *)this + 176);
}


// Address: 0x161b690 | Name: _ZNK3RBX5Decal11getSpecularEv
float __fastcall RBX::Decal::getSpecular(const RBX::Decal *this)
{
  return *((float *)this + 50);
}


// Address: 0x161b7f0 | Name: _ZNK3RBX5Decal8getShinyEv
float __fastcall RBX::Decal::getShiny(const RBX::Decal *this)
{
  return *((float *)this + 51);
}


// Address: 0x161b800 | Name: _ZNK3RBX5Decal15getTransparencyEv
float __fastcall RBX::Decal::getTransparency(const RBX::Decal *this)
{
  return *((float *)this + 52);
}


// Address: 0x161b810 | Name: _ZNK3RBX5Decal28getLocalTransparencyModifierEv
float __fastcall RBX::Decal::getLocalTransparencyModifier(const RBX::Decal *this)
{
  return *((float *)this + 53);
}


// Address: 0x161b820 | Name: _ZNK3RBX5Decal9getColor3Ev
RBX::Color3 __fastcall RBX::Decal::getColor3(const RBX::Decal *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 27);
  result.b = *((float *)this + 56);
  return result;
}


// Address: 0x161ba20 | Name: _ZNK3RBX12DecalTexture16getStudsPerTileUEv
float __fastcall RBX::DecalTexture::getStudsPerTileU(const RBX::DecalTexture *this)
{
  return *((float *)this + 57);
}


// Address: 0x161bb80 | Name: _ZNK3RBX12DecalTexture16getStudsPerTileVEv
float __fastcall RBX::DecalTexture::getStudsPerTileV(const RBX::DecalTexture *this)
{
  return *((float *)this + 58);
}


// Address: 0x161bb90 | Name: _ZNK3RBX12DecalTexture15getOffsetStudsUEv
float __fastcall RBX::DecalTexture::getOffsetStudsU(const RBX::DecalTexture *this)
{
  return *((float *)this + 59);
}


// Address: 0x161bba0 | Name: _ZNK3RBX12DecalTexture15getOffsetStudsVEv
float __fastcall RBX::DecalTexture::getOffsetStudsV(const RBX::DecalTexture *this)
{
  return *((float *)this + 60);
}


// Address: 0x161bc70 | Name: _ZN3RBX5DecalD0Ev
void __fastcall RBX::Decal::~Decal(RBX::Decal *this)
{
  *(_QWORD *)this = &off_28CCCC8;
  *((_QWORD *)this + 16) = &off_28CCE10;
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x161bcf0 | Name: _ZN3RBX5DecalD2Ev
void __fastcall RBX::Decal::~Decal(RBX::Decal *this)
{
  *(_QWORD *)this = &off_28CCCC8;
  *((_QWORD *)this + 16) = &off_28CCE10;
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x161bd40 | Name: _ZN3RBX12DecalTextureD0Ev
void __fastcall RBX::DecalTexture::~DecalTexture(RBX::DecalTexture *this)
{
  *(_QWORD *)this = &off_28CCCC8;
  *((_QWORD *)this + 16) = &off_28CCE10;
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


