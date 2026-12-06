// Address: 0x1b0b2a0 | Name: _ZN3RBX11PackageLinkD2Ev
void __fastcall RBX::PackageLink::~PackageLink(RBX::PackageLink *this)
{
  *(_QWORD *)this = &off_2954210;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1b0b2f0 | Name: _ZN3RBX11PackageLinkD0Ev
void __fastcall RBX::PackageLink::~PackageLink(RBX::PackageLink *this)
{
  *(_QWORD *)this = &off_2954210;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1b0b370 | Name: _ZN3RBX11PackageLink15setIsArchivableEb
void __fastcall RBX::PackageLink::setIsArchivable(RBX::PackageLink *this, bool value)
{
  ;
}


// Address: 0x1b0b380 | Name: _ZN3RBX11PackageLink7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PackageLink::setName(RBX::PackageLink *this, const std::string *value)
{
  ;
}


// Address: 0x1b14eb0 | Name: _ZN3RBX16PackageLinkDummyD0Ev
void __fastcall RBX::PackageLinkDummy::~PackageLinkDummy(RBX::PackageLinkDummy *this)
{
  *(_QWORD *)this = &off_2954210;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1b14f00 | Name: _ZNK3RBX16PackageLinkDummy15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PackageLinkDummy::verifySetParent(
        const RBX::PackageLinkDummy *this,
        const RBX::Instance *newParent)
{
  ;
}


