// Address: 0x1943e90 | Name: _ZNK3RBX14FormFactorPart13getFormFactorEv
RBX::PartInstance::FormFactor __fastcall RBX::FormFactorPart::getFormFactor(const RBX::FormFactorPart *this)
{
  return this->formFactor.data;
}


// Address: 0x19465a0 | Name: _ZNK3RBX17BasicPartInstance11getPartTypeEv
RBX::PartType __fastcall RBX::BasicPartInstance::getPartType(const RBX::BasicPartInstance *this)
{
  unsigned __int8 data; // cl
  RBX::PartType result; // eax

  data = this->legacyPartType.data;
  result = RBX::PartType::BALL_PART;
  if ( data )
    return (data == 2) + 1;
  return result;
}


// Address: 0x1946df0 | Name: _ZNK3RBX17BasicPartInstance17getLegacyPartTypeEv
RBX::PartInstance::LegacyPartType __fastcall RBX::BasicPartInstance::getLegacyPartType(
        const RBX::BasicPartInstance *this)
{
  return this->legacyPartType.data;
}


// Address: 0x1e29200 | Name: _ZNK3RBX9Primitive17getSizeMultiplierEv
unsigned int __fastcall RBX::Primitive::getSizeMultiplier(const RBX::Primitive *this)
{
  unsigned __int8 v1; // al

  v1 = *((_BYTE *)this + 603) - 1;
  if ( v1 > 2u )
    return 1;
  else
    return dword_5719D4[(char)v1];
}


// Address: 0x1e29230 | Name: _ZN3RBX9Primitive17setSizeMultiplierENS0_14SizeMultiplierE
void __fastcall RBX::Primitive::setSizeMultiplier(RBX::Primitive *this, RBX::Primitive::SizeMultiplier value)
{
  RBX::World *v3; // rdi

  if ( *((unsigned __int8 *)this + 603) != value )
  {
    *((_BYTE *)this + 603) = value;
    *((_DWORD *)this + 134) = 0;
    v3 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v3 )
      RBX::World::onPrimitiveSortChanged(v3, this);
  }
}


