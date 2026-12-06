// Address: 0x1cd3dc0 | Name: _ZNK3RBX5Smoke8getColorEv
RBX::Color3 __fastcall RBX::Smoke::getColor(const RBX::Smoke *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->color.r;
  result.b = this->color.b;
  return result;
}


// Address: 0x1cd3de0 | Name: _ZNK3RBX5Smoke10getSizeRawEv
float __fastcall RBX::Smoke::getSizeRaw(const RBX::Smoke *this)
{
  return this->size;
}


// Address: 0x1cd3f40 | Name: _ZNK3RBX5Smoke13getOpacityRawEv
float __fastcall RBX::Smoke::getOpacityRaw(const RBX::Smoke *this)
{
  return this->opacity;
}


// Address: 0x1cd3f50 | Name: _ZNK3RBX5Smoke18getRiseVelocityRawEv
float __fastcall RBX::Smoke::getRiseVelocityRaw(const RBX::Smoke *this)
{
  return this->riseVelocity;
}


// Address: 0x1cd3fe0 | Name: _ZNK3RBX5Smoke11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Smoke::askAddChild(const RBX::Smoke *this, const RBX::Instance *instance)
{
  return 1;
}


