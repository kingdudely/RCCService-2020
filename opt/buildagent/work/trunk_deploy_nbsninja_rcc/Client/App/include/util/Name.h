// Address: 0x1102470 | Name: _ZNK3RBX10Reflection15ClassDescriptor3isAERKNS_4NameE
bool __fastcall RBX::Reflection::ClassDescriptor::isA(
        const RBX::Reflection::ClassDescriptor *this,
        const RBX::Name *testName)
{
  while ( *((const RBX::Name **)this + 1) != testName )
  {
    this = (const RBX::Reflection::ClassDescriptor *)*((_QWORD *)this + 93);
    if ( !this )
      return 0;
  }
  return 1;
}


