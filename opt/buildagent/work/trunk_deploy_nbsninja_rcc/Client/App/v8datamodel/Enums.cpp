// Address: 0x17bb160 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance14LegacyPartTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PartType");
  *(_QWORD *)this = &off_28E3478;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E34B0, 3);
}


// Address: 0x17bb1b0 | Name: _ZN3RBX10Reflection8EnumDescINS_20ExtrudedPartInstance16VisualTrussStyleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Style");
  *(_QWORD *)this = &off_28E3670;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E34E0, 3);
  RBX::Reflection::EnumDescriptor::_addLegacyPairs(this, &stru_28E3510, 3);
}


// Address: 0x17bb210 | Name: _ZN3RBX10Reflection8EnumDescINS_7Handles11VisualStyleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "HandlesStyle");
  *(_QWORD *)this = &off_28E36B0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E3540, 2);
}


// Address: 0x17bb260 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject14SizeConstraintEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::SizeConstraint> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SizeConstraint");
  *(_QWORD *)this = &off_28E33B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E3560, 3);
}


// Address: 0x17bb2b0 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10ImageScaleEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::ImageScale> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ScaleType");
  *(_QWORD *)this = &off_28E3418;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E3590, 5);
}


// Address: 0x17bb300 | Name: _ZN3RBX10Reflection8EnumDescINS_9GuiObject10BorderModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GuiObject::BorderMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "BorderMode");
  *(_QWORD *)this = &off_28E3358;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E35E0, 3);
}


// Address: 0x17bb350 | Name: _ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PrivilegeType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PrivilegeType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PrivilegeType");
  *(_QWORD *)this = &off_28E36F0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E3610, 5);
}


// Address: 0x17bb3a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_13PrivilegeTypeEEERT_v
RBX::PrivilegeType *__fastcall RBX::Reflection::Variant::convert<RBX::PrivilegeType>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PrivilegeType>(this);
}


// Address: 0x17bb3b0 | Name: _ZN3RBX15StringConverterINS_13PrivilegeTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PrivilegeType>::convertToValue(
        const std::string *text,
        RBX::PrivilegeType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x17bb3f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13PrivilegeTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PrivilegeType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
}


// Address: 0x17bb400 | Name: j__ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13PrivilegeTypeEE9singletonEv();
}


// Address: 0x17bbdf0 | Name: _GLOBAL__sub_I_Enums.cpp
void __cdecl GLOBAL__sub_I_Enums_cpp()
{
  qword_2A43B50 = (__int64)boost::system::generic_category();
  qword_2A43B58 = (__int64)boost::system::generic_category();
  qword_2A43B60 = (__int64)boost::system::system_category();
  dword_2A43B68 = 0;
  RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
  dword_2A43B6C = 0;
  RBX::Reflection::EnumDesc<RBX::PrivilegeType>::singleton();
}


