// Address: 0x1cd20e0 | Name: _ZNK3RBX4Fire8getColorEv
RBX::Color3 __fastcall RBX::Fire::getColor(const RBX::Fire *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->color.r;
  result.b = this->color.b;
  return result;
}


// Address: 0x1cd2250 | Name: _ZNK3RBX4Fire17getSecondaryColorEv
RBX::Color3 __fastcall RBX::Fire::getSecondaryColor(const RBX::Fire *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->secondaryColor.r;
  result.b = this->secondaryColor.b;
  return result;
}


// Address: 0x1cd2270 | Name: _ZNK3RBX4Fire10getSizeRawEv
float __fastcall RBX::Fire::getSizeRaw(const RBX::Fire *this)
{
  return this->size;
}


// Address: 0x1cd23d0 | Name: _ZNK3RBX4Fire10getHeatRawEv
float __fastcall RBX::Fire::getHeatRaw(const RBX::Fire *this)
{
  return this->heat;
}


// Address: 0x1cd2460 | Name: _ZNK3RBX4Fire11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Fire::askAddChild(const RBX::Fire *this, const RBX::Instance *instance)
{
  return 1;
}


