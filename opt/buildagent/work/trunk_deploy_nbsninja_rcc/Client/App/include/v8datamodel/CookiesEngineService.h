// Address: 0x1548b40 | Name: _ZN3RBX14CookiesServiceD2Ev
void __fastcall RBX::CookiesService::~CookiesService(RBX::CookiesService *this)
{
  *(_QWORD *)this = &off_28C16F8;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1548b70 | Name: _ZN3RBX14CookiesServiceD0Ev
void __fastcall RBX::CookiesService::~CookiesService(RBX::CookiesService *this)
{
  *(_QWORD *)this = &off_28C16F8;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


