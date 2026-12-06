// Address: 0x134e0d0 | Name: _ZN3RBX10Reflection8EnumDescINS_9SoundTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SoundType>::EnumDesc(RBX::Reflection::EnumDesc<RBX::SoundType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SoundType");
  *(_QWORD *)this = &off_28ADEB8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28AE890, 15);
}


// Address: 0x134e120 | Name: _ZN3RBX10Reflection7Variant7convertINS_9SoundTypeEEERT_v
RBX::SoundType *__fastcall RBX::Reflection::Variant::convert<RBX::SoundType>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::SoundType>(this);
}


// Address: 0x134e130 | Name: _ZN3RBX15StringConverterINS_9SoundTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::SoundType>::convertToValue(const std::string *text, RBX::SoundType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::SoundType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x134e3d0 | Name: _GLOBAL__sub_I_SoundWorld.cpp
void __cdecl GLOBAL__sub_I_SoundWorld_cpp()
{
  qword_2A1B6A8 = (__int64)boost::system::generic_category();
  qword_2A1B6B0 = (__int64)boost::system::generic_category();
  qword_2A1B6B8 = (__int64)boost::system::system_category();
}


