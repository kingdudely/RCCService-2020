// Address: 0x20c1570 | Name: _ZN3RBX8Graphics12LightGridCPU23setNonFixedPartsEnabledEb
void __fastcall RBX::Graphics::LightGridCPU::setNonFixedPartsEnabled(RBX::Graphics::LightGridCPU *this, bool value)
{
  *((_BYTE *)this + 505185) = value;
}


// Address: 0x20c1580 | Name: _ZNK3RBX8Graphics12LightGridCPU23getNonFixedPartsEnabledEv
bool __fastcall RBX::Graphics::LightGridCPU::getNonFixedPartsEnabled(const RBX::Graphics::LightGridCPU *this)
{
  return *((_BYTE *)this + 505185);
}


