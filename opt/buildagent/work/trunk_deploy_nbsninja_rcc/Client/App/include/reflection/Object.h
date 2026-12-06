// Address: 0x1e7c2b0 | Name: _ZN3RBX10Reflection13DescribedBase8setXmlIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Reflection::DescribedBase::setXmlId(
        RBX::Reflection::DescribedBase *this,
        const std::string *newId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  std::string *px; // rdi
  std::string *v8; // r15
  std::string *v9; // r14

  px = this->xmlId.px;
  if ( px )
  {
    std::string::operator=((soap *)px, (int)newId, v2, v3, v4, v5);
  }
  else
  {
    v8 = (std::string *)operator new(0x18u);
    std::string::basic_string(v8, newId);
    v9 = this->xmlId.px;
    this->xmlId.px = v8;
    if ( v9 )
    {
      if ( (*(_BYTE *)v9 & 1) != 0 )
        operator delete(*((void **)v9 + 2));
      operator delete(v9);
    }
  }
}


