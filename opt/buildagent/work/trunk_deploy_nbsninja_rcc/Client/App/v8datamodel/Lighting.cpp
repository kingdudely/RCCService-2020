// Address: 0x1868f90 | Name: _ZN3RBX8Lighting10setTimeStrERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Lighting::setTimeStr(RBX::Lighting *this, const std::string *value)
{
  float v2; // xmm2_4
  int v3; // esi
  boost::date_time::int_adapter<long>::int_type v4; // rax
  int v5; // [rsp+8h] [rbp-10h]

  boost::date_time::str_from_delimited_time_duration<boost::posix_time::time_duration,char>(value);
  v3 = v5 / 1000000 % 86400;
  if ( v3 != (int)this->timeOfDay.ticks_.value_ / 1000000 )
  {
    if ( v3 < 0 )
      v4 = -1000000LL * (unsigned int)-v3;
    else
      v4 = 1000000LL * v3;
    this->timeOfDay.ticks_.value_ = v4;
    G3D::LightingParameters::setTime(
      &this->skyParameters,
      COERCE_CONST_DOUBLE((unsigned __int64)LODWORD(this->iblDiffuseScale)),
      v2);
    RBX::Instance::raisePropertyChanged(this, &prop_Time);
    RBX::Instance::raisePropertyChanged(this, &prop_ClockTime);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869080 | Name: _ZNK3RBX8Lighting12getClockTimeEv
float __fastcall RBX::Lighting::getClockTime(const RBX::Lighting *this)
{
  return (float)((int)this->timeOfDay.ticks_.value_ / 1000000) / 3600.0;
}


// Address: 0x18690b0 | Name: _ZN3RBX8Lighting12setClockTimeEf
void __fastcall RBX::Lighting::setClockTime(RBX::Lighting *this, float a2, float value, float a4)
{
  int v4; // esi
  boost::date_time::int_adapter<long>::int_type v5; // rax

  v4 = 1000000 * (int)(float)(fminf(24.0, fmaxf(0.0, a2)) * 3600.0) / 1000000 % 86400;
  if ( v4 != (int)this->timeOfDay.ticks_.value_ / 1000000 )
  {
    if ( v4 < 0 )
      v5 = -1000000LL * (unsigned int)-v4;
    else
      v5 = 1000000LL * v4;
    this->timeOfDay.ticks_.value_ = v5;
    G3D::LightingParameters::setTime(
      &this->skyParameters,
      COERCE_CONST_DOUBLE((unsigned __int64)LODWORD(this->iblDiffuseScale)),
      a4);
    RBX::Instance::raisePropertyChanged(this, &prop_Time);
    RBX::Instance::raisePropertyChanged(this, &prop_ClockTime);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x18691c0 | Name: _ZN3RBX8Lighting21setGeographicLatitudeEf
void __fastcall RBX::Lighting::setGeographicLatitude(RBX::Lighting *this, float a2, float value, float a4)
{
  float geoLatitude; // xmm1_4

  geoLatitude = this->skyParameters.geoLatitude;
  if ( geoLatitude != a2 )
  {
    G3D::LightingParameters::setLatitude(&this->skyParameters, geoLatitude);
    G3D::LightingParameters::setTime(
      &this->skyParameters,
      COERCE_CONST_DOUBLE((unsigned __int64)LODWORD(this->iblDiffuseScale)),
      a4);
    RBX::Instance::raisePropertyChanged(this, &prop_GeographicLatitude);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869250 | Name: _ZN3RBX8Lighting15getMoonPositionEv
G3D::Vector3 __fastcall RBX::Lighting::getMoonPosition(RBX::Lighting *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->skyParameters.trueMoonPosition.x;
  result.z = this->skyParameters.trueMoonPosition.z;
  return result;
}


// Address: 0x1869270 | Name: _ZN3RBX8Lighting14getSunPositionEv
G3D::Vector3 __fastcall RBX::Lighting::getSunPosition(RBX::Lighting *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->skyParameters.trueSunPosition.x;
  result.z = this->skyParameters.trueSunPosition.z;
  return result;
}


// Address: 0x1869290 | Name: _ZN3RBX8Lighting23getMinutesAfterMidnightEv
double __fastcall RBX::Lighting::getMinutesAfterMidnight(RBX::Lighting *this)
{
  return (double)(int)(this->timeOfDay.ticks_.value_ / 1000) / 60000.0;
}


// Address: 0x18692c0 | Name: _ZN3RBX8Lighting23setMinutesAfterMidnightEd
void __fastcall RBX::Lighting::setMinutesAfterMidnight(RBX::Lighting *this, double a2, double value, float a4)
{
  int v4; // esi
  boost::date_time::int_adapter<long>::int_type v5; // rax

  v4 = 1000000 * (int)(a2 * 60.0) / 1000000 % 86400;
  if ( v4 != (int)this->timeOfDay.ticks_.value_ / 1000000 )
  {
    if ( v4 < 0 )
      v5 = -1000000LL * (unsigned int)-v4;
    else
      v5 = 1000000LL * v4;
    this->timeOfDay.ticks_.value_ = v5;
    G3D::LightingParameters::setTime(
      &this->skyParameters,
      COERCE_CONST_DOUBLE((unsigned __int64)LODWORD(this->iblDiffuseScale)),
      a4);
    RBX::Instance::raisePropertyChanged(this, &prop_Time);
    RBX::Instance::raisePropertyChanged(this, &prop_ClockTime);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x18693c0 | Name: _ZN3RBX8Lighting14setShadowColorERKN3G3D6Color3E
void __fastcall RBX::Lighting::setShadowColor(RBX::Lighting *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->shadowColor.r )
  {
    g = value->g;
    p_g = &this->shadowColor.g;
LABEL_5:
    this->shadowColor.r = value->r;
    *p_g = g;
    this->shadowColor.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &desc_ShadowColor);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->shadowColor.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->shadowColor.g || value->b != this->shadowColor.b )
    goto LABEL_5;
}


// Address: 0x18694b0 | Name: _ZN3RBX8Lighting11setFogStartEf
void __fastcall RBX::Lighting::setFogStart(RBX::Lighting *this, float a2, float value)
{
  if ( this->fogStart != a2 )
  {
    this->fogStart = a2;
    RBX::Instance::raisePropertyChanged(this, &desc_FogStart);
  }
}


// Address: 0x18694e0 | Name: _ZN3RBX8Lighting9setFogEndEf
void __fastcall RBX::Lighting::setFogEnd(RBX::Lighting *this, float a2, float value)
{
  if ( this->fogEnd != a2 )
  {
    this->fogEnd = a2;
    RBX::Instance::raisePropertyChanged(this, &desc_FogEnd);
  }
}


// Address: 0x1869510 | Name: _ZN3RBX8Lighting16setGlobalShadowsEb
void __fastcall RBX::Lighting::setGlobalShadows(RBX::Lighting *this, bool value)
{
  if ( value != this->globalShadows )
  {
    this->globalShadows = value;
    RBX::Instance::raisePropertyChanged(this, &desc_GlobalShadows);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869550 | Name: _ZN3RBX8Lighting17setShadowSoftnessEf
void __fastcall RBX::Lighting::setShadowSoftness(RBX::Lighting *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( this->shadowSoftness != v3 )
  {
    this->shadowSoftness = v3;
    RBX::Instance::raisePropertyChanged(this, &desc_ShadowSoftness);
  }
}


// Address: 0x1869590 | Name: _ZN3RBX8Lighting18setIBLDiffuseScaleEf
void __fastcall RBX::Lighting::setIBLDiffuseScale(RBX::Lighting *this, float a2, float value)
{
  float v3; // xmm2_4
  double v4; // xmm1_8

  v3 = fmaxf(0.0, a2);
  HIDWORD(v4) = 0;
  *(float *)&v4 = fminf(1.0, v3);
  if ( *(float *)&v4 != this->iblDiffuseScale )
  {
    this->iblDiffuseScale = *(float *)&v4;
    G3D::LightingParameters::setTime(&this->skyParameters, v4, v3);
    RBX::Instance::raisePropertyChanged(this, &desc_IBLDiffuseScale);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869610 | Name: _ZN3RBX8Lighting19setIBLSpecularScaleEf
void __fastcall RBX::Lighting::setIBLSpecularScale(RBX::Lighting *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 != this->iblSpecularScale )
  {
    this->iblSpecularScale = v3;
    RBX::Instance::raisePropertyChanged(this, &desc_IBLSpecularScale);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869660 | Name: _ZN3RBX8Lighting23setExposureCompensationEf
void __fastcall RBX::Lighting::setExposureCompensation(RBX::Lighting *this, float a2, float value)
{
  if ( this->exposureCompensation != a2 )
  {
    this->exposureCompensation = a2;
    RBX::Instance::raisePropertyChanged(this, &desc_ExposureCompensation);
  }
}


// Address: 0x1869690 | Name: _ZNK3RBX8Lighting13getTechnologyEv
RBX::LightingTechnology_0 __fastcall RBX::Lighting::getTechnology(const RBX::Lighting *this)
{
  RBX::LightingTechnology_0 result; // eax

  result = RBX::LightingTechnology::ShadowMap_0;
  if ( !stru_2A55B38.value )
  {
    result = RBX::LightingTechnology::Voxel_0;
    if ( !stru_2A55B20.value )
    {
      result = RBX::LightingTechnology::Compatibility_0;
      if ( this->technology )
        return this->technology;
    }
  }
  return result;
}


// Address: 0x18696c0 | Name: _ZN3RBX8Lighting13setTechnologyENS_18LightingTechnologyE
void __fastcall RBX::Lighting::setTechnology(RBX::Lighting *this, RBX::LightingTechnology_0 value)
{
  if ( this->technology != value || this->hackFirstForNotification )
  {
    this->technology = value;
    RBX::Instance::raisePropertyChanged(this, &RBX::Lighting::desc_Technology);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
    this->hackFirstForNotification = 0;
  }
}


// Address: 0x1869710 | Name: _ZN3RBX10Reflection8EnumDescINS_18LightingTechnologyEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LightingTechnology>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LightingTechnology> *this)
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Technology");
  *(_QWORD *)this = &off_28822E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28FC890, 3);
  v1.isDeprecated = 1;
  v1.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Legacy", v1);
}


// Address: 0x1869780 | Name: _Z7fromRGBhhh
G3D::Color3 __fastcall fromRGB(unsigned __int8 r, unsigned __int8 g, unsigned __int8 b)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3.m128_f32[0] = (float)r / 255.0;
  v4.m128_f32[0] = (float)g / 255.0;
  v3.m128_u64[0] = _mm_unpacklo_ps(v3, v4).m128_u64[0];
  result.b = (float)b / 255.0;
  result.r = v3.m128_f32[0];
  result.g = v3.m128_f32[1];
  return result;
}


// Address: 0x18697b0 | Name: _ZN3RBX8LightingC2Ev
void __fastcall RBX::Lighting::Lighting(RBX::Lighting *this)
{
  float v1; // xmm2_4
  char v2; // [rsp+0h] [rbp-38h] BYREF
  char v3[8]; // [rsp+1h] [rbp-37h] BYREF
  char v4; // [rsp+9h] [rbp-2Fh]
  __int16 v5; // [rsp+Ah] [rbp-2Eh]
  int v6; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28FD418;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28FC8D0;
  G3D::LightingParameters::LightingParameters(&this->skyParameters);
  this->hasSky = 1;
  this->clearColor = *G3D::Color3::black();
  *(_OWORD *)&this->clearAlpha = xmmword_3E7FD0;
  *(_OWORD *)&this->fogColor.r = xmmword_3E7FE0;
  this->fogEnd = 100000.0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  ptr = 0;
  v2 = 16;
  strcpy(v3, "14:00:0");
  boost::date_time::str_from_delimited_time_duration<boost::posix_time::time_duration,char>((const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  *(_OWORD *)&this->topColorShift.r = 0;
  *(_QWORD *)&this->bottomColorShift.g = 0;
  *(_OWORD *)&this->globalBrightness = xmmword_3E5BC0;
  *(_QWORD *)&this->globalOutdoorAmbient.r = 0x3F0000003F000000LL;
  this->globalOutdoorAmbient.b = 0.5;
  *(_WORD *)&this->globalShadows = 256;
  this->legacyOutlines = 0;
  *(_OWORD *)&this->shadowSoftness = 0x3F000000u;
  this->hackFirstForNotification = 1;
  this->technology = RBX::LightingTechnology::Compatibility_0;
  *(_OWORD *)&this->lightingChangedSignal.head.px = 0;
  this->sky.pn.pi_ = 0;
  *(_QWORD *)&this->skyParameters.lightColor.r = 0x3F09898A3F189899LL;
  this->skyParameters.lightColor.b = 0.40000001;
  G3D::LightingParameters::setTime(&this->skyParameters, 0.0, v1);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  ptr = 0;
  v2 = 16;
  strcpy(v3, "Lightin");
  (*((void (__fastcall **)(RBX::Lighting *, char *))this->_vptr$EventSource + 14))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1869a20 | Name: _ZNK3RBX8Lighting11getGameTimeEv
double __fastcall RBX::Lighting::getGameTime(const RBX::Lighting *this)
{
  return (double)((int)this->timeOfDay.ticks_.value_ / 1000000);
}


// Address: 0x1869a50 | Name: _ZN3RBX8Lighting5isHdrENS_18LightingTechnologyE
bool __fastcall RBX::Lighting::isHdr(RBX::LightingTechnology_0 tech)
{
  return (tech | 2) == 3;
}


// Address: 0x1869a60 | Name: _ZN3RBX8Lighting11isShadowmapENS_18LightingTechnologyE
bool __fastcall RBX::Lighting::isShadowmap(RBX::LightingTechnology_0 tech)
{
  return tech == RBX::LightingTechnology::ShadowMap_0;
}


// Address: 0x1869a70 | Name: _ZN3RBX8Lighting7setTimeERKN5boost10posix_time13time_durationE
void __fastcall RBX::Lighting::setTime(RBX::Lighting *this, const boost::posix_time::time_duration *value)
{
  float v2; // xmm2_4
  int v3; // esi
  boost::date_time::int_adapter<long>::int_type v4; // rax

  v3 = (int)value->ticks_.value_ / 1000000 % 86400;
  if ( v3 != (int)this->timeOfDay.ticks_.value_ / 1000000 )
  {
    if ( v3 < 0 )
      v4 = -1000000LL * (unsigned int)-v3;
    else
      v4 = 1000000LL * v3;
    this->timeOfDay.ticks_.value_ = v4;
    G3D::LightingParameters::setTime(
      &this->skyParameters,
      COERCE_CONST_DOUBLE((unsigned __int64)LODWORD(this->iblDiffuseScale)),
      v2);
    RBX::Instance::raisePropertyChanged(this, &prop_Time);
    RBX::Instance::raisePropertyChanged(this, &prop_ClockTime);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869b50 | Name: _ZN3RBX8Lighting19fireLightingChangedEb
void __fastcall RBX::Lighting::fireLightingChanged(RBX::Lighting *this, bool skyboxChanged)
{
  rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, skyboxChanged);
}


// Address: 0x1869b60 | Name: _ZNK3RBX8Lighting11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Lighting::askAddChild(const RBX::Lighting *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1869c10 | Name: _ZN3RBX8Lighting13setClearAlphaEf
void __fastcall RBX::Lighting::setClearAlpha(RBX::Lighting *this, float a2, float value)
{
  if ( this->clearAlpha != a2 )
  {
    this->clearAlpha = a2;
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
  }
}


// Address: 0x1869c40 | Name: _ZN3RBX8Lighting16setGlobalAmbientERKN3G3D6Color3E
void __fastcall RBX::Lighting::setGlobalAmbient(RBX::Lighting *this, const RBX::Color3 *value)
{
  float g; // ecx
  float *p_g; // rax
  __m128i v4; // xmm1

  if ( value->r != this->globalAmbient.r )
  {
    g = value->g;
    p_g = &this->globalAmbient.g;
LABEL_5:
    this->globalAmbient.r = value->r;
    *p_g = g;
    this->globalAmbient.b = value->b;
    RBX::Instance::raisePropertyChanged(this, &RBX::Lighting::desc_GlobalAmbient);
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
    return;
  }
  v4 = _mm_cvtsi32_si128(LODWORD(value->g));
  p_g = &this->globalAmbient.g;
  g = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *(float *)v4.m128i_i32 != this->globalAmbient.g || value->b != this->globalAmbient.b )
    goto LABEL_5;
}


// Address: 0x1869cc0 | Name: _ZN3RBX8Lighting10replaceSkyEPNS_3SkyE
void __fastcall RBX::Lighting::replaceSky(RBX::Lighting *this, RBX::Sky *newSky)
{
  RBX::Instance ***i; // rax
  RBX::Instance **v3; // rbx
  RBX::Instance **v4; // r13
  RBX::Instance *v5; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  for ( i = (RBX::Instance ***)this->children.object.px; i; i = (RBX::Instance ***)this->children.object.px )
  {
    v3 = *i;
    v4 = i[1];
    if ( *i == v4 )
      break;
    while ( 1 )
    {
      v5 = *v3;
      if ( *v3 )
      {
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v3 += 2;
      if ( v4 == v3 )
        goto LABEL_8;
    }
    RBX::Instance::setParentInternal(v5, 0, 0);
  }
LABEL_8:
  RBX::Instance::setParentInternal((RBX::Instance *)newSky, this, 0);
}


// Address: 0x1869d70 | Name: _ZN3RBX8Lighting15onChildRemovingEPNS_8InstanceE
void __fastcall RBX::Lighting::onChildRemoving(RBX::Lighting *this, RBX::Instance *child)
{
  boost::detail::sp_counted_base *pi; // r14

  if ( this->sky.px == child )
  {
    pi = this->sky.pn.pi_;
    this->sky = 0;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 1);
  }
}


// Address: 0x1869df0 | Name: _ZN3RBX8Lighting12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Lighting::onChildAdded(RBX::Lighting *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Sky> v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Sky> v6; // [rsp+0h] [rbp-28h]

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = RBX::shared_from<RBX::Sky>((RBX::Sky *)child);
      pi = this->sky.pn.pi_;
      this->sky = v6;
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          child,
          v4.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 1);
    }
  }
}


// Address: 0x1869ee0 | Name: _ZN3RBX8Lighting14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Lighting::onChildChanged(
        RBX::Lighting *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance::onChildChanged(this, instance, desc);
  if ( this->sky.px == instance )
    rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 1);
}


// Address: 0x1869f20 | Name: _ZNK3RBX8Lighting15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::Lighting::verifySetParent(const RBX::Lighting *this, const RBX::Instance *instance)
{
  ;
}


// Address: 0x1869f30 | Name: _ZNK3RBX8Lighting24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Lighting::isPropertyHiddenInStudio(
        const RBX::Lighting *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool result; // al

  if ( p != &desc_ShadowSoftness )
    return 0;
  if ( stru_2A55B38.value )
    return 0;
  result = 1;
  if ( !stru_2A55B20.value && this->technology == RBX::LightingTechnology::ShadowMap_0 )
    return 0;
  return result;
}


// Address: 0x1869f60 | Name: _ZNK3RBX8Lighting11getOutlinesEv
bool __fastcall RBX::Lighting::getOutlines(const RBX::Lighting *this)
{
  return this->legacyOutlines;
}


// Address: 0x1869f70 | Name: _Z22Class_getDescriptorPtrPN3RBX8LightingE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Lighting *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A56598;
  if ( !qword_2A56598 )
  {
    if ( !(_BYTE)byte_2A568E0 )
    {
      if ( __cxa_guard_acquire(&byte_2A568E0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A565A0,
          v2,
          "Lighting",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A568D8._vptr$ICreator = (int (**)(void))&off_28FCB98;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A565A8, &stru_2A568D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Lighting,true>::~ClassRegistrar,
          &unk_2A565A0,
          &dso_handle);
        __cxa_guard_release(&byte_2A568E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A565A0;
    qword_2A56598 = (RBX::Reflection::ClassDescriptor *)&unk_2A565A0;
  }
  return result;
}


// Address: 0x186a0d0 | Name: _Z16Class_getNamePtrPN3RBX8LightingE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Lighting *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A568E8;
  if ( !qword_2A568E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A568E8 = (RBX::Lighting *)result;
  }
  return result;
}


// Address: 0x186a100 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18LightingTechnologyEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::LightingTechnology>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LightingTechnology>::singleton();
}


// Address: 0x186a5f0 | Name: _ZN3RBX8Lighting13onPropChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Lighting::onPropChanged(RBX::Lighting *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  rbx::signal<void ()(bool)>::operator()(&this->lightingChangedSignal, 0);
}


// Address: 0x186d370 | Name: _GLOBAL__sub_I_Lighting.cpp
void __cdecl GLOBAL__sub_I_Lighting_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // r14
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rbx
  const RBX::Reflection::Type *v15; // rax
  __m128i *v16; // rax
  RBX::Reflection::ClassDescriptor *v17; // rbx
  const RBX::Reflection::Type *v18; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v22; // rax
  RBX::Reflection::ClassDescriptor *v23; // rbx
  const RBX::Reflection::Type *v24; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rbx
  const RBX::Reflection::Type *v27; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *v28; // rax
  RBX::Reflection::ClassDescriptor *v29; // rbx
  const RBX::Reflection::Type *v30; // rax
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *v31; // rax
  RBX::Reflection::ClassDescriptor *v32; // rbx
  const RBX::Reflection::Type *v33; // rax
  RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *v34; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes v50; // [rsp+30h] [rbp-98h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-78h]
  __m128d v52; // [rsp+70h] [rbp-58h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v53; // [rsp+88h] [rbp-40h] BYREF
  RBX::Reflection::Descriptor::Attributes v54; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v55; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v56; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v57; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v58; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v59; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v60; // 0:r8.1,8:r9.8

  qword_2A55B08 = (__int64)boost::system::generic_category();
  qword_2A55B10 = (__int64)boost::system::generic_category();
  qword_2A55B18 = (__int64)boost::system::system_category();
  stru_2A55B20.value = 0;
  stru_2A55B20.name = "DebugRenderForceTechnologyVoxel";
  dword_2A55B30 = FLog::RegisterFlag("DebugRenderForceTechnologyVoxel", &stru_2A55B20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A55B38.value = 0;
  stru_2A55B38.name = "ForceFutureIsBrightPhase2";
  dword_2A55B48 = FLog::RegisterFlag("ForceFutureIsBrightPhase2", &stru_2A55B38, FastVarType::FASTVARTYPE_STATIC);
  v50.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::Lighting,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::Lighting::*>::EventDesc(
    (RBX::Lighting *)&event_LightingChanged,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[19].bitLength,
    "LightingChanged",
    "skyboxChanged",
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v50.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_LightingChanged,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28FCD18;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Lighting::getTimeStr;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Lighting::setTimeStr;
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v50.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v50);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_Time,
    DescriptorPtr,
    v3,
    "TimeOfDay",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop_Time._vptr$Descriptor = (int (**)(void))&off_287FD58;
  prop_Time.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<std::string >::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&prop_Time.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Lighting,std::string > *))prop_Time._vptr$Descriptor
        + 3))(&prop_Time) )
    *((_BYTE *)&prop_Time.security + 4) &= 0xF3u;
  prop_Time._vptr$Descriptor = (int (**)(void))&off_28FCC58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_Time,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setClockTime;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v50.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setClockTime;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &prop_ClockTime,
    "ClockTime",
    &stru_458781.gap0,
    RBX::Lighting::getClockTime,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_ClockTime,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setGeographicLatitude;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v50.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setGeographicLatitude;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &prop_GeographicLatitude,
    "GeographicLatitude",
    &stru_458781.gap0,
    RBX::Lighting::getGeographicLatitude,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_GeographicLatitude,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v54.isDeprecated = 0;
  v54.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)prop_GetMoonPhase,
    v4,
    "GetMoonPhase",
    RBX::Security::Permissions::None,
    v54);
  prop_GetMoonPhase[0] = &off_28FCE98;
  xmmword_2A55CC0 = (unsigned __int64)RBX::Lighting::getMoonPhase;
  qword_2A55C98 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    prop_GetMoonPhase,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v55.isDeprecated = 0;
  v55.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)prop_GetMoonPosition,
    v5,
    "GetMoonDirection",
    RBX::Security::Permissions::None,
    v55);
  prop_GetMoonPosition[0] = &off_28FCEE8;
  xmmword_2A55D38 = (unsigned __int64)RBX::Lighting::getMoonPosition;
  qword_2A55D10 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    prop_GetMoonPosition,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v56.isDeprecated = 0;
  v56.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)prop_GetSunPosition,
    v6,
    "GetSunDirection",
    RBX::Security::Permissions::None,
    v56);
  prop_GetSunPosition[0] = &off_28FCEE8;
  xmmword_2A55DB0 = (unsigned __int64)RBX::Lighting::getSunPosition;
  qword_2A55D88 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    prop_GetSunPosition,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v57.isDeprecated = 0;
  v57.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_GetMinutesAfterMidnight,
    v7,
    "GetMinutesAfterMidnight",
    RBX::Security::Permissions::None,
    v57);
  func_GetMinutesAfterMidnight = &off_28FCF38;
  v52 = (__m128d)(unsigned __int64)RBX::Lighting::getMinutesAfterMidnight;
  xmmword_2A55E28 = (unsigned __int64)RBX::Lighting::getMinutesAfterMidnight;
  qword_2A55E00 = (__int64)RBX::Reflection::Type::getSingleton<double>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_GetMinutesAfterMidnight,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_SetMinutesAfterMidnight,
    v8,
    "SetMinutesAfterMidnight",
    RBX::Security::Permissions::None,
    v58);
  func_SetMinutesAfterMidnight[0] = &off_28FCA48;
  qword_2A55EA0 = (__int64)RBX::Lighting::setMinutesAfterMidnight;
  xmmword_2A55EA8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Lighting,void ()(double),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Lighting,void (double),1> *)func_SetMinutesAfterMidnight,
    "minutes");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Lighting,void ()(double),1>::~BoundFuncDesc,
    func_SetMinutesAfterMidnight,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::BoundFuncDesc<RBX::Lighting,void ()(double),1>::~BoundFuncDesc);
  v59.preferred = (const RBX::Reflection::Descriptor *)&func_GetMinutesAfterMidnight;
  v59.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_dep_GetMinutesAfterMidnight,
    v9,
    "getMinutesAfterMidnight",
    RBX::Security::Permissions::None,
    v59);
  func_dep_GetMinutesAfterMidnight[0] = &off_28FCF38;
  xmmword_2A55F20 = (__int128)_mm_load_si128((const __m128i *)&v52);
  qword_2A55EF8 = (__int64)RBX::Reflection::Type::getSingleton<double>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_dep_GetMinutesAfterMidnight,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v60.preferred = (const RBX::Reflection::Descriptor *)func_SetMinutesAfterMidnight;
  v60.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_dep_SetMinutesAfterMidnight,
    v10,
    "setMinutesAfterMidnight",
    RBX::Security::Permissions::None,
    v60);
  func_dep_SetMinutesAfterMidnight[0] = &off_28FCA48;
  qword_2A55F98 = (__int64)RBX::Lighting::setMinutesAfterMidnight;
  xmmword_2A55FA0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Lighting,void ()(double),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Lighting,void (double),1> *)func_dep_SetMinutesAfterMidnight,
    "minutes");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Lighting,void ()(double),1>::~BoundFuncDesc,
    func_dep_SetMinutesAfterMidnight,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v50,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setShadowColor;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v50.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setShadowColor;
  RBX::Reflection::PropDescriptor<RBX::Lighting,G3D::Color3>::PropDescriptor<G3D::Color3 const& (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(G3D::Color3 const&)>(
    &desc_ShadowColor,
    "ShadowColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Lighting::getShadowColor,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    (__int64)v50.preferred,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &desc_ShadowColor,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogColor;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v50.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogColor;
  RBX::Reflection::PropDescriptor<RBX::Lighting,G3D::Color3>::PropDescriptor<G3D::Color3 const& (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(G3D::Color3 const&)>(
    &desc_FogColor,
    "FogColor",
    "Fog",
    RBX::Lighting::getFogColor,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &desc_FogColor,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogStart;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v50.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogStart;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_FogStart,
    "FogStart",
    "Fog",
    RBX::Lighting::getFogStart,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_FogStart,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogEnd;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v50.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setFogEnd;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_FogEnd,
    "FogEnd",
    "Fog",
    RBX::Lighting::getFogEnd,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_FogEnd,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_28FD168;
  *(_OWORD *)(v12 + 8) = (unsigned __int64)RBX::Lighting::getGlobalShadows;
  *(_OWORD *)(v12 + 24) = (unsigned __int64)RBX::Lighting::setGlobalShadows;
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v13 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v50.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v50);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &desc_GlobalShadows,
    v11,
    v13,
    "GlobalShadows",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  desc_GlobalShadows._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  desc_GlobalShadows.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&desc_GlobalShadows.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Lighting,bool> *))desc_GlobalShadows._vptr$Descriptor
        + 3))(&desc_GlobalShadows) )
    *((_BYTE *)&desc_GlobalShadows.security + 4) &= 0xF3u;
  desc_GlobalShadows._vptr$Descriptor = (int (**)(void))&off_28FD0A8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &desc_GlobalShadows,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setShadowSoftness;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v50.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setShadowSoftness;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_ShadowSoftness,
    "ShadowSoftness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Lighting::getShadowSoftness,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_ShadowSoftness,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setIBLDiffuseScale;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v50.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setIBLDiffuseScale;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_IBLDiffuseScale,
    "EnvironmentDiffuseScale",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Lighting::getIBLDiffuseScale,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_IBLDiffuseScale,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setIBLSpecularScale;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v50.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setIBLSpecularScale;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_IBLSpecularScale,
    "EnvironmentSpecularScale",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Lighting::getIBLSpecularScale,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_IBLSpecularScale,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setExposureCompensation;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v50.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setExposureCompensation;
  RBX::Reflection::PropDescriptor<RBX::Lighting,float>::PropDescriptor<float (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(float)>(
    &desc_ExposureCompensation,
    "ExposureCompensation",
    "Exposure",
    RBX::Lighting::getExposureCompensation,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &desc_ExposureCompensation,
    &dso_handle);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setTechnology;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v50.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Lighting::setTechnology;
  RBX::Reflection::EnumPropDescriptor<RBX::Lighting,RBX::LightingTechnology>::EnumPropDescriptor<RBX::LightingTechnology (RBX::Lighting::*)(void)const,void (RBX::Lighting::*)(RBX::LightingTechnology)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Lighting,RBX::LightingTechnology> *)&RBX::Lighting::desc_Technology,
    "Technology",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Lighting::getTechnology,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v50.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Lighting,RBX::LightingTechnology>::~EnumPropDescriptor,
    (void *)&RBX::Lighting::desc_Technology,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::EnumPropDescriptor<RBX::Lighting,RBX::LightingTechnology>::~EnumPropDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v15 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v50.flags;
  attributesm.RBX::Reflection::Descriptor::Attributes = v50.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_GlobalBrightness,
    v14,
    v15,
    "Brightness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesm,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_GlobalBrightness.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_GlobalBrightness._vptr$Descriptor = (int (**)(void))&off_2883018;
  v16 = (__m128i *)operator new(0x28u);
  v16->m128i_i64[0] = (__int64)&off_28FD238;
  v16->m128i_i64[1] = (__int64)&RBX::Lighting::desc_GlobalBrightness;
  v52 = (__m128d)(unsigned __int64)RBX::Lighting::onPropChanged;
  v16[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3EA560),
             (__m128i)(unsigned __int64)RBX::Lighting::onPropChanged);
  v16[2].m128i_i64[0] = 0;
  RBX::Lighting::desc_GlobalBrightness.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v16;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_GlobalBrightness,
    &dso_handle);
  v17 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v50.flags;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v50);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_TopColorShift,
    v17,
    v18,
    "ColorShift_Top",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesn,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_TopColorShift.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_TopColorShift._vptr$Descriptor = (int (**)(void))&off_28FD298;
  v19 = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)operator new(0x28u);
  v19->_vptr$GetSet = (int (**)(void))&off_28FD358;
  v19[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_TopColorShift;
  *(__m128d *)&v19[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3EA0F0, v52);
  v19[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_TopColorShift.getset.__ptr_.__value_ = v19;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_TopColorShift,
    &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_BottomColorShift,
    v20,
    v21,
    "ColorShift_Bottom",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    v50,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_BottomColorShift.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_BottomColorShift._vptr$Descriptor = (int (**)(void))&off_28FD298;
  v22 = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)operator new(0x28u);
  v22->_vptr$GetSet = (int (**)(void))&off_28FD358;
  v22[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_BottomColorShift;
  *(__m128d *)&v22[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E6E40, v52);
  v22[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_BottomColorShift.getset.__ptr_.__value_ = v22;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_BottomColorShift,
    &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v24 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_GlobalAmbient,
    v23,
    v24,
    &stru_43200C.__base_.__value_.value.data[95],
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    v50,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_GlobalAmbient.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_GlobalAmbient._vptr$Descriptor = (int (**)(void))&off_28FD298;
  v25 = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)operator new(0x28u);
  v25->_vptr$GetSet = (int (**)(void))&off_28FD358;
  v25[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_GlobalAmbient;
  *(__m128d *)&v25[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E6270, v52);
  v25[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_GlobalAmbient.getset.__ptr_.__value_ = v25;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_GlobalAmbient,
    &dso_handle);
  v26 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_GlobalOutdoorAmbient,
    v26,
    v27,
    "OutdoorAmbient",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    v50,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_GlobalOutdoorAmbient.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_GlobalOutdoorAmbient._vptr$Descriptor = (int (**)(void))&off_28FD298;
  v28 = (RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::GetSet *)operator new(0x28u);
  v28->_vptr$GetSet = (int (**)(void))&off_28FD358;
  v28[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_GlobalOutdoorAmbient;
  *(__m128d *)&v28[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E7A80, v52);
  v28[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_GlobalOutdoorAmbient.getset.__ptr_.__value_ = v28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_GlobalOutdoorAmbient,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v53,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD);
  flags = v53;
  v29 = Class_getDescriptorPtr((RBX::Lighting *)&v53);
  v50 = flags;
  v30 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_Outlines,
    v29,
    v30,
    "Outlines",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    v50,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_Outlines.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_Outlines._vptr$Descriptor = (int (**)(void))&off_2883268;
  v31 = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)operator new(0x28u);
  v31->_vptr$GetSet = (int (**)(void))&off_28FD3B8;
  v31[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_Outlines;
  *(__m128d *)&v31[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3E5120, v52);
  v31[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_Outlines.getset.__ptr_.__value_ = v31;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_Outlines,
    &dso_handle);
  v32 = Class_getDescriptorPtr((RBX::Lighting *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v50.isDeprecated = 0;
  v50.preferred = 0;
  v50.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  v33 = RBX::Reflection::Type::getSingleton<bool>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Lighting::desc_LegacyOutlines,
    v32,
    v33,
    "LegacyOutlines",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    v50,
    RBX::Security::Permissions::None,
    0);
  RBX::Lighting::desc_LegacyOutlines.getset.__ptr_.__value_ = 0;
  RBX::Lighting::desc_LegacyOutlines._vptr$Descriptor = (int (**)(void))&off_2883268;
  v34 = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)operator new(0x28u);
  v34->_vptr$GetSet = (int (**)(void))&off_28FD3B8;
  v34[1]._vptr$GetSet = (int (**)(void))&RBX::Lighting::desc_LegacyOutlines;
  *(__m128d *)&v34[2]._vptr$GetSet = _mm_unpacklo_pd((__m128d)xmmword_3EA100, v52);
  v34[4]._vptr$GetSet = 0;
  RBX::Lighting::desc_LegacyOutlines.getset.__ptr_.__value_ = v34;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Lighting::desc_LegacyOutlines,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A568F4 = 0;
  RBX::Reflection::EnumDesc<RBX::LightingTechnology>::singleton();
  dword_2A568F8 = 0;
  RBX::Reflection::EnumDesc<RBX::LightingTechnology>::singleton();
}


