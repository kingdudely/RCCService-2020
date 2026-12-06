// Address: 0x1c5ec90 | Name: _ZNK3RBX5Light10getEnabledEv
bool __fastcall RBX::Light::getEnabled(const RBX::Light *this)
{
  return this->enabled;
}


// Address: 0x1c5edf0 | Name: _ZNK3RBX5Light8getColorEv
RBX::Color3 __fastcall RBX::Light::getColor(const RBX::Light *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->color.r;
  result.b = this->color.b;
  return result;
}


// Address: 0x1c5ee10 | Name: _ZNK3RBX5Light13getBrightnessEv
float __fastcall RBX::Light::getBrightness(const RBX::Light *this)
{
  return this->brightness;
}


// Address: 0x1c5ee20 | Name: _ZNK3RBX5Light10getShadowsEv
bool __fastcall RBX::Light::getShadows(const RBX::Light *this)
{
  return this->shadows;
}


// Address: 0x1c5ee30 | Name: _ZNK3RBX10PointLight8getRangeEv
float __fastcall RBX::PointLight::getRange(const RBX::PointLight *this)
{
  return this->range;
}


// Address: 0x1c5ee40 | Name: _ZNK3RBX9SpotLight8getRangeEv
float __fastcall RBX::SpotLight::getRange(const RBX::SpotLight *this)
{
  return this->range;
}


// Address: 0x1c5efa0 | Name: _ZNK3RBX9SpotLight8getAngleEv
float __fastcall RBX::SpotLight::getAngle(const RBX::SpotLight *this)
{
  return this->angle;
}


// Address: 0x1c5efb0 | Name: _ZNK3RBX9SpotLight7getFaceEv
RBX::NormalId __fastcall RBX::SpotLight::getFace(const RBX::SpotLight *this)
{
  return this->face;
}


// Address: 0x1c5f1f0 | Name: _ZNK3RBX12SurfaceLight8getRangeEv
float __fastcall RBX::SurfaceLight::getRange(const RBX::SurfaceLight *this)
{
  return this->range;
}


// Address: 0x1c5f350 | Name: _ZNK3RBX12SurfaceLight8getAngleEv
float __fastcall RBX::SurfaceLight::getAngle(const RBX::SurfaceLight *this)
{
  return this->angle;
}


// Address: 0x1c5f360 | Name: _ZNK3RBX12SurfaceLight7getFaceEv
RBX::NormalId __fastcall RBX::SurfaceLight::getFace(const RBX::SurfaceLight *this)
{
  return this->face;
}


