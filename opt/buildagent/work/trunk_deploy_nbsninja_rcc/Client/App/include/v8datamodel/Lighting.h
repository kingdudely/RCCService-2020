// Address: 0x186a260 | Name: _ZNK3RBX8Lighting21getGeographicLatitudeEv
float __fastcall RBX::Lighting::getGeographicLatitude(const RBX::Lighting *this)
{
  return this->skyParameters.geoLatitude;
}


// Address: 0x186a270 | Name: _ZN3RBX8Lighting12getMoonPhaseEv
float __fastcall RBX::Lighting::getMoonPhase(RBX::Lighting *this)
{
  return 0.75;
}


// Address: 0x186a2b0 | Name: _ZNK3RBX8Lighting14getShadowColorEv
const G3D::Color3 *__fastcall RBX::Lighting::getShadowColor(const RBX::Lighting *this)
{
  return &this->shadowColor;
}


// Address: 0x186a410 | Name: _ZNK3RBX8Lighting11getFogColorEv
const G3D::Color3 *__fastcall RBX::Lighting::getFogColor(const RBX::Lighting *this)
{
  return &this->fogColor;
}


// Address: 0x186a420 | Name: _ZNK3RBX8Lighting11getFogStartEv
float __fastcall RBX::Lighting::getFogStart(const RBX::Lighting *this)
{
  return this->fogStart;
}


// Address: 0x186a430 | Name: _ZNK3RBX8Lighting9getFogEndEv
float __fastcall RBX::Lighting::getFogEnd(const RBX::Lighting *this)
{
  return this->fogEnd;
}


// Address: 0x186a440 | Name: _ZNK3RBX8Lighting16getGlobalShadowsEv
bool __fastcall RBX::Lighting::getGlobalShadows(const RBX::Lighting *this)
{
  return this->globalShadows;
}


// Address: 0x186a450 | Name: _ZNK3RBX8Lighting17getShadowSoftnessEv
float __fastcall RBX::Lighting::getShadowSoftness(const RBX::Lighting *this)
{
  return this->shadowSoftness;
}


// Address: 0x186a460 | Name: _ZNK3RBX8Lighting18getIBLDiffuseScaleEv
float __fastcall RBX::Lighting::getIBLDiffuseScale(const RBX::Lighting *this)
{
  return this->iblDiffuseScale;
}


// Address: 0x186a470 | Name: _ZNK3RBX8Lighting19getIBLSpecularScaleEv
float __fastcall RBX::Lighting::getIBLSpecularScale(const RBX::Lighting *this)
{
  return this->iblSpecularScale;
}


// Address: 0x186a480 | Name: _ZNK3RBX8Lighting23getExposureCompensationEv
float __fastcall RBX::Lighting::getExposureCompensation(const RBX::Lighting *this)
{
  return this->exposureCompensation;
}


// Address: 0x186a7d0 | Name: _ZN3RBX8LightingD2Ev
void __fastcall RBX::Lighting::~Lighting(RBX::Lighting *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_28FC8D0;
  pi = this->sky.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::signal_base::~signal_base(&this->lightingChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x186a840 | Name: _ZN3RBX8LightingD0Ev
void __fastcall RBX::Lighting::~Lighting(RBX::Lighting *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_28FC8D0;
  pi = this->sky.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::signal_base::~signal_base(&this->lightingChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


