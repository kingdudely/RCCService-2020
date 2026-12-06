// Address: 0x1940760 | Name: _ZNK3RBX15PhysicsSettings20getShowAnchoredPartsEv
bool __fastcall RBX::PhysicsSettings::getShowAnchoredParts(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB59;
}


// Address: 0x1940770 | Name: _ZN3RBX15PhysicsSettings20setShowAnchoredPartsEb
void __fastcall RBX::PhysicsSettings::setShowAnchoredParts(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB59 != 0)) == 1 )
  {
    byte_2A5DB59 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowAnchoredParts);
  }
}


// Address: 0x19407a0 | Name: _ZNK3RBX15PhysicsSettings27getShowPartCoordinateFramesEv
bool __fastcall RBX::PhysicsSettings::getShowPartCoordinateFrames(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5A;
}


// Address: 0x19407b0 | Name: _ZN3RBX15PhysicsSettings27setShowPartCoordinateFramesEb
void __fastcall RBX::PhysicsSettings::setShowPartCoordinateFrames(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5A != 0)) == 1 )
  {
    byte_2A5DB5A = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowPartCoordinateFrames);
  }
}


// Address: 0x19407e0 | Name: _ZNK3RBX15PhysicsSettings21getShowUnalignedPartsEv
bool __fastcall RBX::PhysicsSettings::getShowUnalignedParts(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5B;
}


// Address: 0x19407f0 | Name: _ZN3RBX15PhysicsSettings21setShowUnalignedPartsEb
void __fastcall RBX::PhysicsSettings::setShowUnalignedParts(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5B != 0)) == 1 )
  {
    byte_2A5DB5B = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowUnalignedParts);
  }
}


// Address: 0x1940820 | Name: _ZNK3RBX15PhysicsSettings28getShowModelCoordinateFramesEv
bool __fastcall RBX::PhysicsSettings::getShowModelCoordinateFrames(const RBX::PhysicsSettings *this)
{
  return byte_2A5B4C0;
}


// Address: 0x1940830 | Name: _ZN3RBX15PhysicsSettings28setShowModelCoordinateFramesEb
void __fastcall RBX::PhysicsSettings::setShowModelCoordinateFrames(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5B4C0 != 0)) == 1 )
  {
    byte_2A5B4C0 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowModelCoordinateFrames);
  }
}


// Address: 0x1940860 | Name: _ZNK3RBX15PhysicsSettings21getShowContactIslandsEv
bool __fastcall RBX::PhysicsSettings::getShowContactIslands(const RBX::PhysicsSettings *this)
{
  return byte_2A94468;
}


// Address: 0x1940870 | Name: _ZN3RBX15PhysicsSettings21setShowContactIslandsEb
void __fastcall RBX::PhysicsSettings::setShowContactIslands(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A94468 != 0)) == 1 )
  {
    byte_2A94468 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowContactIslands);
  }
}


// Address: 0x19408a0 | Name: _ZNK3RBX15PhysicsSettings27getShowWorldCoordinateFrameEv
bool __fastcall RBX::PhysicsSettings::getShowWorldCoordinateFrame(const RBX::PhysicsSettings *this)
{
  return byte_2A94469;
}


// Address: 0x19408b0 | Name: _ZN3RBX15PhysicsSettings27setShowWorldCoordinateFrameEb
void __fastcall RBX::PhysicsSettings::setShowWorldCoordinateFrame(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A94469 != 0)) == 1 )
  {
    byte_2A94469 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowWorldCoordinateFrame);
  }
}


// Address: 0x19408e0 | Name: _ZNK3RBX15PhysicsSettings30getShowTerrainPhysicsStreamOutEv
bool __fastcall RBX::PhysicsSettings::getShowTerrainPhysicsStreamOut(const RBX::PhysicsSettings *this)
{
  return byte_2A9446B;
}


// Address: 0x19408f0 | Name: _ZN3RBX15PhysicsSettings30setShowTerrainPhysicsStreamOutEb
void __fastcall RBX::PhysicsSettings::setShowTerrainPhysicsStreamOut(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A9446B != 0)) == 1 )
  {
    byte_2A9446B = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowTerrainPhysicsStreamOut);
  }
}


// Address: 0x1940920 | Name: _ZNK3RBX15PhysicsSettings21getShowEPhysicsOwnersEv
bool __fastcall RBX::PhysicsSettings::getShowEPhysicsOwners(const RBX::PhysicsSettings *this)
{
  return unk_2A9446C;
}


// Address: 0x1940930 | Name: _ZN3RBX15PhysicsSettings21setShowEPhysicsOwnersEb
void __fastcall RBX::PhysicsSettings::setShowEPhysicsOwners(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2A9446C != 0)) == 1 )
  {
    unk_2A9446C = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowEPhysicsOwners);
  }
}


// Address: 0x1940960 | Name: _ZNK3RBX15PhysicsSettings22getShowEPhysicsRegionsEv
bool __fastcall RBX::PhysicsSettings::getShowEPhysicsRegions(const RBX::PhysicsSettings *this)
{
  return unk_2A9446D;
}


// Address: 0x1940970 | Name: _ZN3RBX15PhysicsSettings22setShowEPhysicsRegionsEb
void __fastcall RBX::PhysicsSettings::setShowEPhysicsRegions(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2A9446D != 0)) == 1 )
  {
    unk_2A9446D = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowEPhysicsRegions);
  }
}


// Address: 0x19409a0 | Name: _ZNK3RBX15PhysicsSettings22getHighlightAwakePartsEv
bool __fastcall RBX::PhysicsSettings::getHighlightAwakeParts(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB57;
}


// Address: 0x19409b0 | Name: _ZN3RBX15PhysicsSettings22setHighlightAwakePartsEb
void __fastcall RBX::PhysicsSettings::setHighlightAwakeParts(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB57 != 0)) == 1 )
  {
    byte_2A5DB57 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_HighlightAwakeParts);
  }
}


// Address: 0x19409e0 | Name: _ZNK3RBX15PhysicsSettings16getShowBodyTypesEv
bool __fastcall RBX::PhysicsSettings::getShowBodyTypes(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB58;
}


// Address: 0x19409f0 | Name: _ZN3RBX15PhysicsSettings16setShowBodyTypesEb
void __fastcall RBX::PhysicsSettings::setShowBodyTypes(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB58 != 0)) == 1 )
  {
    byte_2A5DB58 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowBodyTypes);
  }
}


// Address: 0x1940a20 | Name: _ZNK3RBX15PhysicsSettings17getShowReceiveAgeEv
bool __fastcall RBX::PhysicsSettings::getShowReceiveAge(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5F;
}


// Address: 0x1940a30 | Name: _ZN3RBX15PhysicsSettings17setShowReceiveAgeEb
void __fastcall RBX::PhysicsSettings::setShowReceiveAge(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5F != 0)) == 1 )
  {
    byte_2A5DB5F = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowReceiveAge);
  }
}


// Address: 0x1940a60 | Name: _ZNK3RBX15PhysicsSettings20getShowContactPointsEv
bool __fastcall RBX::PhysicsSettings::getShowContactPoints(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB54;
}


// Address: 0x1940a70 | Name: _ZN3RBX15PhysicsSettings20setShowContactPointsEb
void __fastcall RBX::PhysicsSettings::setShowContactPoints(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB54 != 0)) == 1 )
  {
    byte_2A5DB54 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowContactPoints);
  }
}


// Address: 0x1940aa0 | Name: _ZNK3RBX15PhysicsSettings23getShowJointCoordinatesEv
bool __fastcall RBX::PhysicsSettings::getShowJointCoordinates(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB55;
}


// Address: 0x1940ab0 | Name: _ZN3RBX15PhysicsSettings23setShowJointCoordinatesEb
void __fastcall RBX::PhysicsSettings::setShowJointCoordinates(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB55 != 0)) == 1 )
  {
    byte_2A5DB55 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowJointCoordinates);
  }
}


// Address: 0x1940ae0 | Name: _ZNK3RBX15PhysicsSettings17getShowMechanismsEv
bool __fastcall RBX::PhysicsSettings::getShowMechanisms(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5D;
}


// Address: 0x1940af0 | Name: _ZN3RBX15PhysicsSettings17setShowMechanismsEb
void __fastcall RBX::PhysicsSettings::setShowMechanisms(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5D != 0)) == 1 )
  {
    byte_2A5DB5D = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowMechanisms);
  }
}


// Address: 0x1940b20 | Name: _ZNK3RBX15PhysicsSettings17getShowAssembliesEv
bool __fastcall RBX::PhysicsSettings::getShowAssemblies(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5E;
}


// Address: 0x1940b30 | Name: _ZN3RBX15PhysicsSettings17setShowAssembliesEb
void __fastcall RBX::PhysicsSettings::setShowAssemblies(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5E != 0)) == 1 )
  {
    byte_2A5DB5E = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowAssemblies);
  }
}


// Address: 0x1940b60 | Name: _ZNK3RBX15PhysicsSettings19getShowSpanningTreeEv
bool __fastcall RBX::PhysicsSettings::getShowSpanningTree(const RBX::PhysicsSettings *this)
{
  return byte_2A5DB5C;
}


// Address: 0x1940b70 | Name: _ZN3RBX15PhysicsSettings19setShowSpanningTreeEb
void __fastcall RBX::PhysicsSettings::setShowSpanningTree(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (byte_2A5DB5C != 0)) == 1 )
  {
    byte_2A5DB5C = value;
    RBX::Instance::raisePropertyChanged(this, &prop_ShowSpanningTree);
  }
}


// Address: 0x1940ba0 | Name: _ZNK3RBX15PhysicsSettings13getAllowSleepEv
bool __fastcall RBX::PhysicsSettings::getAllowSleep(const RBX::PhysicsSettings *this)
{
  return unk_2868E30;
}


// Address: 0x1940bb0 | Name: _ZN3RBX15PhysicsSettings13setAllowSleepEb
void __fastcall RBX::PhysicsSettings::setAllowSleep(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2868E30 != 0)) == 1 )
  {
    unk_2868E30 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_AllowSleep);
  }
}


// Address: 0x1940be0 | Name: _ZNK3RBX15PhysicsSettings12getEThrottleEv
RBX::EThrottleType __fastcall RBX::PhysicsSettings::getEThrottle(const RBX::PhysicsSettings *this)
{
  return dword_2AB0188;
}


// Address: 0x1940bf0 | Name: _ZN3RBX15PhysicsSettings12setEThrottleENS_13EThrottleTypeE
void __fastcall RBX::PhysicsSettings::setEThrottle(RBX::PhysicsSettings *this, RBX::EThrottleType value)
{
  if ( dword_2AB0188 != value )
  {
    dword_2AB0188 = value;
    RBX::Instance::raisePropertyChanged(this, &prop_enviromentalThrottle);
  }
}


// Address: 0x1940c10 | Name: _ZN3RBX15PhysicsSettings21setThrottleAdjustTimeEd
void __fastcall RBX::PhysicsSettings::setThrottleAdjustTime(RBX::PhysicsSettings *this, double a2, double value)
{
  if ( this->throttleAdjustTime != a2 )
  {
    this->throttleAdjustTime = a2;
    RBX::Instance::raisePropertyChanged(this, &prop_ThrottleAdjustTime);
  }
}


// Address: 0x1940c40 | Name: _ZNK3RBX15PhysicsSettings26getRenderDecompositionDataEv
bool __fastcall RBX::PhysicsSettings::getRenderDecompositionData(const RBX::PhysicsSettings *this)
{
  return unk_2A5FE6C;
}


// Address: 0x1940c50 | Name: _ZN3RBX15PhysicsSettings26setRenderDecompositionDataEb
void __fastcall RBX::PhysicsSettings::setRenderDecompositionData(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2A5FE6C != 0)) == 1 )
  {
    unk_2A5FE6C = value;
    RBX::Instance::raisePropertyChanged(this, &prop_RenderDecompositionData);
  }
}


// Address: 0x1940c80 | Name: _ZNK3RBX15PhysicsSettings11getUseCSGv2Ev
bool __fastcall RBX::PhysicsSettings::getUseCSGv2(const RBX::PhysicsSettings *this)
{
  return unk_2A5FE6E;
}


// Address: 0x1940c90 | Name: _ZN3RBX15PhysicsSettings11setUseCSGv2Eb
void __fastcall RBX::PhysicsSettings::setUseCSGv2(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2A5FE6E != 0)) == 1 )
  {
    unk_2A5FE6E = value;
    RBX::Instance::raisePropertyChanged(this, &prop_UseCSGv2);
  }
}


// Address: 0x1940cc0 | Name: _ZNK3RBX15PhysicsSettings15getDisableCSGv2Ev
bool __fastcall RBX::PhysicsSettings::getDisableCSGv2(const RBX::PhysicsSettings *this)
{
  return unk_2A5FE6F;
}


// Address: 0x1940cd0 | Name: _ZN3RBX15PhysicsSettings15setDisableCSGv2Eb
void __fastcall RBX::PhysicsSettings::setDisableCSGv2(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ (unk_2A5FE6F != 0)) == 1 )
  {
    unk_2A5FE6F = value;
    RBX::Instance::raisePropertyChanged(this, &prop_DisableCSGv2);
  }
}


// Address: 0x1940d00 | Name: _ZN3RBX15PhysicsSettingsC2Ev
void __fastcall RBX::PhysicsSettings::PhysicsSettings(RBX::PhysicsSettings *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::GlobalAdvancedSettingsItem(this, "PhysicsSettings");
  this->_vptr$EventSource = (int (**)(void))&off_2916AC0;
  this->throttleAdjustTime = 1.0;
  *((_QWORD *)&v1 + 1) = 0;
  ptr = 0;
  LOBYTE(v1) = 14;
  strcpy((char *)&v1 + 1, "Physics");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1940db0 | Name: _ZN3RBX15PhysicsSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PhysicsSettings::setName(RBX::PhysicsSettings *this, const std::string *newName)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)&v2 + 1) = 0;
  ptr = 0;
  LOBYTE(v2) = 14;
  strcpy((char *)&v2 + 1, "Physics");
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1940e40 | Name: _ZNK3RBX15PhysicsSettings18getThrottleAt30FpsEv
bool __fastcall RBX::PhysicsSettings::getThrottleAt30Fps(const RBX::PhysicsSettings *this)
{
  return byte_285D604;
}


// Address: 0x1940e50 | Name: _ZN3RBX15PhysicsSettings18setThrottleAt30FpsEb
void __fastcall RBX::PhysicsSettings::setThrottleAt30Fps(RBX::PhysicsSettings *this, bool value)
{
  if ( (value ^ RBX::TaskScheduler::getCycleThrottling()) == 1 )
    RBX::TaskScheduler::setCycleThrottling(value);
  if ( (value ^ (byte_285D604 != 0)) == 1 )
    byte_285D604 = value;
}


// Address: 0x1940e80 | Name: _Z22Class_getDescriptorPtrPN3RBX15PhysicsSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PhysicsSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A61F20;
  if ( !qword_2A61F20 )
  {
    if ( !(_BYTE)byte_2A62260 )
    {
      if ( __cxa_guard_acquire(&byte_2A62260) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A61F28,
          v2,
          "PhysicsSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A61F28, &dso_handle);
        __cxa_guard_release(&byte_2A62260);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A61F28;
    qword_2A61F20 = (RBX::Reflection::ClassDescriptor *)&unk_2A61F28;
  }
  return result;
}


// Address: 0x1940f70 | Name: _Z16Class_getNamePtrPN3RBX15PhysicsSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PhysicsSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A62268;
  if ( !qword_2A62268 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A62268 = result;
  }
  return result;
}


// Address: 0x1941f80 | Name: _GLOBAL__sub_I_PhysicsSettings.cpp
void __cdecl GLOBAL__sub_I_PhysicsSettings_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v27; // [rsp+40h] [rbp-38h]

  qword_2A61710 = (__int64)boost::system::generic_category();
  qword_2A61718 = (__int64)boost::system::generic_category();
  qword_2A61720 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowAnchoredParts;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowAnchoredParts,
    "AreAnchorsShown",
    "Display",
    RBX::PhysicsSettings::getShowAnchoredParts,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowAnchoredParts,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowPartCoordinateFrames;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowPartCoordinateFrames,
    "ArePartCoordsShown",
    "Display",
    RBX::PhysicsSettings::getShowPartCoordinateFrames,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowPartCoordinateFrames,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowUnalignedParts;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowUnalignedParts,
    "AreUnalignedPartsShown",
    "Display",
    RBX::PhysicsSettings::getShowUnalignedParts,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowUnalignedParts,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowModelCoordinateFrames;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowModelCoordinateFrames,
    "AreModelCoordsShown",
    "Display",
    RBX::PhysicsSettings::getShowModelCoordinateFrames,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowModelCoordinateFrames,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowContactIslands;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowContactIslands,
    "AreContactIslandsShown",
    "Display",
    RBX::PhysicsSettings::getShowContactIslands,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowContactIslands,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowWorldCoordinateFrame;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowWorldCoordinateFrame,
    "AreWorldCoordsShown",
    "Display",
    RBX::PhysicsSettings::getShowWorldCoordinateFrame,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowWorldCoordinateFrame,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowTerrainPhysicsStreamOut;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowTerrainPhysicsStreamOut,
    "AreTerrainReplicationRegionsShown",
    "Display",
    RBX::PhysicsSettings::getShowTerrainPhysicsStreamOut,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowTerrainPhysicsStreamOut,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowEPhysicsOwners;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowEPhysicsOwners,
    "AreOwnersShown",
    "Display",
    RBX::PhysicsSettings::getShowEPhysicsOwners,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowEPhysicsOwners,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowEPhysicsRegions;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowEPhysicsRegions,
    "AreRegionsShown",
    "Display",
    RBX::PhysicsSettings::getShowEPhysicsRegions,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowEPhysicsRegions,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setHighlightAwakeParts;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_HighlightAwakeParts,
    "AreAwakePartsHighlighted",
    "Display",
    RBX::PhysicsSettings::getHighlightAwakeParts,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_HighlightAwakeParts,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowBodyTypes;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowBodyTypes,
    "AreBodyTypesShown",
    "Display",
    RBX::PhysicsSettings::getShowBodyTypes,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowBodyTypes,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowReceiveAge;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowReceiveAge,
    "IsReceiveAgeShown",
    "Display",
    RBX::PhysicsSettings::getShowReceiveAge,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowReceiveAge,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowContactPoints;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowContactPoints,
    "AreContactPointsShown",
    "Display",
    RBX::PhysicsSettings::getShowContactPoints,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowContactPoints,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowJointCoordinates;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowJointCoordinates,
    "AreJointCoordinatesShown",
    "Display",
    RBX::PhysicsSettings::getShowJointCoordinates,
    0,
    RBX::Security::Permissions::None,
    flagsm,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowJointCoordinates,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowMechanisms;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowMechanisms,
    "AreMechanismsShown",
    "Display",
    RBX::PhysicsSettings::getShowMechanisms,
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowMechanisms,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowAssemblies;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowAssemblies,
    "AreAssembliesShown",
    "Display",
    RBX::PhysicsSettings::getShowAssemblies,
    0,
    RBX::Security::Permissions::None,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowAssemblies,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setShowSpanningTree;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_ShowSpanningTree,
    "IsTreeShown",
    "Display",
    RBX::PhysicsSettings::getShowSpanningTree,
    0,
    RBX::Security::Permissions::None,
    flagsp,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_ShowSpanningTree,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setAllowSleep;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_AllowSleep,
    "AllowSleep",
    "Performance",
    RBX::PhysicsSettings::getAllowSleep,
    0,
    RBX::Security::Permissions::None,
    flagsq,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_AllowSleep,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setEThrottle;
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setEThrottle;
  RBX::Reflection::EnumPropDescriptor<RBX::PhysicsSettings,RBX::EThrottleType>::EnumPropDescriptor<RBX::EThrottleType (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(RBX::EThrottleType)>(
    &prop_enviromentalThrottle,
    "PhysicsEnvironmentalThrottle",
    "Performance",
    RBX::PhysicsSettings::getEThrottle,
    0,
    RBX::Security::Permissions::None,
    flagsr,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PhysicsSettings,RBX::EThrottleType>::~EnumPropDescriptor,
    &prop_enviromentalThrottle,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PhysicsSettings *)RBX::Reflection::EnumPropDescriptor<RBX::PhysicsSettings,RBX::EThrottleType>::~EnumPropDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2916FA8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::PhysicsSettings::getThrottleAdjustTime;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::PhysicsSettings::setThrottleAdjustTime;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.flags;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_ThrottleAdjustTime,
    DescriptorPtr,
    v2,
    "ThrottleAdjustTime",
    "Performance",
    RBX::Security::Permissions::None,
    flagss,
    RBX::Security::Permissions::None,
    0);
  prop_ThrottleAdjustTime._vptr$Descriptor = (int (**)(void))&off_2882C08;
  prop_ThrottleAdjustTime.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<double>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&prop_ThrottleAdjustTime.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,double> *))prop_ThrottleAdjustTime._vptr$Descriptor
        + 3))(&prop_ThrottleAdjustTime) )
    *((_BYTE *)&prop_ThrottleAdjustTime.security + 4) &= 0xF3u;
  prop_ThrottleAdjustTime._vptr$Descriptor = (int (**)(void))&off_2916EE8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &prop_ThrottleAdjustTime,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setRenderDecompositionData;
  *(_QWORD *)&flagst.flags = *(_QWORD *)&attributes.isDeprecated;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setRenderDecompositionData;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_RenderDecompositionData,
    "ShowDecompositionGeometry",
    "Display",
    RBX::PhysicsSettings::getRenderDecompositionData,
    0,
    RBX::Security::Permissions::None,
    flagst,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_RenderDecompositionData,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setUseCSGv2;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setUseCSGv2;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_UseCSGv2,
    "UseCSGv2",
    "Display",
    RBX::PhysicsSettings::getUseCSGv2,
    0,
    RBX::Security::Permissions::None,
    flagsu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_UseCSGv2,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v27.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setDisableCSGv2;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PhysicsSettings::setDisableCSGv2;
  RBX::Reflection::PropDescriptor<RBX::PhysicsSettings,bool>::PropDescriptor<bool (RBX::PhysicsSettings::*)(void)const,void (RBX::PhysicsSettings::*)(bool)>(
    &prop_DisableCSGv2,
    "DisableCSGv2",
    "Display",
    RBX::PhysicsSettings::getDisableCSGv2,
    0,
    RBX::Security::Permissions::None,
    flagsv,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_DisableCSGv2,
    &dso_handle);
  RBX::GlobalAdvancedSettings::itemInitFunctions[3] = RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


