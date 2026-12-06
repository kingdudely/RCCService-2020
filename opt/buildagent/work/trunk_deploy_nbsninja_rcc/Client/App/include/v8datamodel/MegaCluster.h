// Address: 0x18e3320 | Name: _ZNK3RBX19MegaClusterInstance8isSmoothEv
bool __fastcall RBX::MegaClusterInstance::isSmooth(const RBX::MegaClusterInstance *this)
{
  return 1;
}


// Address: 0x18e3a40 | Name: _ZNK3RBX19MegaClusterInstance13getWaterColorEv
RBX::Color3 __fastcall RBX::MegaClusterInstance::getWaterColor(const RBX::MegaClusterInstance *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 53);
  result.b = *((float *)this + 108);
  return result;
}


// Address: 0x18e3a60 | Name: _ZNK3RBX19MegaClusterInstance20getWaterTransparencyEv
float __fastcall RBX::MegaClusterInstance::getWaterTransparency(const RBX::MegaClusterInstance *this)
{
  return *((float *)this + 109);
}


// Address: 0x18e3bc0 | Name: _ZNK3RBX19MegaClusterInstance16getWaterWaveSizeEv
float __fastcall RBX::MegaClusterInstance::getWaterWaveSize(const RBX::MegaClusterInstance *this)
{
  return *((float *)this + 111);
}


// Address: 0x18e3bd0 | Name: _ZNK3RBX19MegaClusterInstance17getWaterWaveSpeedEv
float __fastcall RBX::MegaClusterInstance::getWaterWaveSpeed(const RBX::MegaClusterInstance *this)
{
  return *((float *)this + 110);
}


// Address: 0x18e3be0 | Name: _ZNK3RBX19MegaClusterInstance19getWaterReflectanceEv
float __fastcall RBX::MegaClusterInstance::getWaterReflectance(const RBX::MegaClusterInstance *this)
{
  return *((float *)this + 112);
}


// Address: 0x18e3bf0 | Name: _ZNK3RBX19MegaClusterInstance13getDecorationEv
bool __fastcall RBX::MegaClusterInstance::getDecoration(const RBX::MegaClusterInstance *this)
{
  return *((_BYTE *)this + 452);
}


// Address: 0x18e3fa0 | Name: _ZN3RBX19MegaClusterInstance15setIsArchivableEb
void __fastcall RBX::MegaClusterInstance::setIsArchivable(RBX::MegaClusterInstance *this, bool arg)
{
  RBX::Instance::setIsArchivable((RBX::Instance *)this, 1);
}


// Address: 0x18e3fb0 | Name: _ZN3RBX19MegaClusterInstance7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MegaClusterInstance::setName(RBX::MegaClusterInstance *this, const std::string *arg)
{
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&xmmword_2A59E20);
}


// Address: 0x18e3fc0 | Name: _ZNK3RBX19MegaClusterInstance19getResizeHandleMaskEv
RBX::Faces __fastcall RBX::MegaClusterInstance::getResizeHandleMask(const RBX::MegaClusterInstance *this)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v1;
  RBX::Faces::Faces((RBX::Faces *)&v3, 0);
  return (RBX::Faces)v3;
}


// Address: 0x18e3fd0 | Name: _ZNK3RBX19MegaClusterInstance23getDragUtilitiesSupportEv
bool __fastcall RBX::MegaClusterInstance::getDragUtilitiesSupport(const RBX::MegaClusterInstance *this)
{
  return 0;
}


// Address: 0x18e3fe0 | Name: _ZN3RBX19MegaClusterInstance17setLinearVelocityERKN3G3D7Vector3E
void __fastcall RBX::MegaClusterInstance::setLinearVelocity(RBX::MegaClusterInstance *this, const RBX::Vector3 *arg)
{
  RBX::PartInstance::setLinearVelocity((RBX::PartInstance *)this, &set);
}


// Address: 0x18e3ff0 | Name: _ZN3RBX19MegaClusterInstance21setRotationalVelocityERKN3G3D7Vector3E
void __fastcall RBX::MegaClusterInstance::setRotationalVelocity(
        RBX::MegaClusterInstance *this,
        const RBX::Vector3 *arg)
{
  RBX::PartInstance::setRotationalVelocity((RBX::PartInstance *)this, &stru_522E4C);
}


// Address: 0x18e4000 | Name: _ZN3RBX19MegaClusterInstance11setFrictionEf
void __fastcall RBX::MegaClusterInstance::setFriction(RBX::PartInstance *this, double a2, float arg)
{
  RBX::PartInstance::setFriction(this, arg);
}


// Address: 0x18e4010 | Name: _ZN3RBX19MegaClusterInstance13setElasticityEf
void __fastcall RBX::MegaClusterInstance::setElasticity(RBX::PartInstance *this, double a2, float arg)
{
  RBX::PartInstance::setElasticity(this, arg);
}


// Address: 0x18e4020 | Name: _ZN3RBX19MegaClusterInstance13setCanCollideEb
void __fastcall RBX::MegaClusterInstance::setCanCollide(RBX::MegaClusterInstance *this, bool arg)
{
  RBX::PartInstance::setCanCollide((RBX::PartInstance *)this, 1);
}


// Address: 0x18e4030 | Name: _ZN3RBX19MegaClusterInstance14explicitlyJoinENS_15AutoJoinContextE
void __fastcall RBX::MegaClusterInstance::explicitlyJoin(RBX::MegaClusterInstance *this, RBX::AutoJoinContext context)
{
  ;
}


// Address: 0x18e4040 | Name: _ZN3RBX19MegaClusterInstance14implicitlyJoinENS_15AutoJoinContextE
void __fastcall RBX::MegaClusterInstance::implicitlyJoin(RBX::MegaClusterInstance *this, RBX::AutoJoinContext context)
{
  ;
}


// Address: 0x18e4050 | Name: _ZN3RBX19MegaClusterInstance23explicitlyDestroyJointsEv
void __fastcall RBX::MegaClusterInstance::explicitlyDestroyJoints(RBX::MegaClusterInstance *this)
{
  ;
}


// Address: 0x18e4060 | Name: _ZN3RBX19MegaClusterInstance31implicitlyUpdateOrDestroyJointsERKN3G3D15CoordinateFrameE
void __fastcall RBX::MegaClusterInstance::implicitlyUpdateOrDestroyJoints(
        RBX::MegaClusterInstance *this,
        const RBX::CoordinateFrame *newPartCFrame)
{
  ;
}


// Address: 0x18e4070 | Name: _ZN3RBX19MegaClusterInstance17setRenderMaterialENS_12PartMaterialE
void __fastcall RBX::MegaClusterInstance::setRenderMaterial(RBX::MegaClusterInstance *this, RBX::PartMaterial arg)
{
  RBX::PartInstance::setRenderMaterial((RBX::PartInstance *)this, RBX::PartMaterial::PLASTIC_MATERIAL);
}


// Address: 0x18e4080 | Name: _ZN3RBX19MegaClusterInstance15setTransparencyEf
void __fastcall RBX::MegaClusterInstance::setTransparency(RBX::PartInstance *this, double a2, float arg)
{
  RBX::PartInstance::setTransparency(this, arg);
}


// Address: 0x18e4090 | Name: _ZN3RBX19MegaClusterInstance14setReflectanceEf
void __fastcall RBX::MegaClusterInstance::setReflectance(RBX::PartInstance *this, double a2, float arg)
{
  RBX::PartInstance::setReflectance(this, arg);
}


// Address: 0x18e40a0 | Name: _ZN3RBX19MegaClusterInstance8setColorENS_10BrickColorE
void __fastcall RBX::MegaClusterInstance::setColor(RBX::MegaClusterInstance *this, RBX::BrickColor arg)
{
  RBX::PartInstance::setColor((RBX::PartInstance *)this, stru_2A59E18);
}


// Address: 0x18e40b0 | Name: _ZN3RBX19MegaClusterInstance13setPartLockedEb
void __fastcall RBX::MegaClusterInstance::setPartLocked(RBX::MegaClusterInstance *this, bool arg)
{
  RBX::PartInstance::setPartLocked((RBX::PartInstance *)this, 1);
}


// Address: 0x18e40c0 | Name: _ZN3RBX19MegaClusterInstance14isSelectable3dEv
bool __fastcall RBX::MegaClusterInstance::isSelectable3d(RBX::MegaClusterInstance *this)
{
  return 0;
}


// Address: 0x18e40d0 | Name: _ZThn160_N3RBX19MegaClusterInstance14isSelectable3dEv
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::isSelectable3d(RBX::MegaClusterInstance *this)
{
  ;
}


