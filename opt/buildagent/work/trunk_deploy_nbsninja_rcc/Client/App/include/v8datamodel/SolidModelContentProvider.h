// Address: 0x1acda00 | Name: _ZN3RBX25SolidModelContentProviderD0Ev
void __fastcall RBX::SolidModelContentProvider::~SolidModelContentProvider(RBX::SolidModelContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider(this);
  operator delete(this);
}


// Address: 0x1acda50 | Name: _ZThn136_N3RBX25SolidModelContentProviderD1Ev
void __fastcall `non-virtual thunk to'RBX::SolidModelContentProvider::~SolidModelContentProvider(
        RBX::SolidModelContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider((RBX::SolidModelContentProvider *)((char *)this - 136));
}


// Address: 0x1acda60 | Name: _ZThn136_N3RBX25SolidModelContentProviderD0Ev
void __fastcall `non-virtual thunk to'RBX::SolidModelContentProvider::~SolidModelContentProvider(
        RBX::SolidModelContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider((RBX::SolidModelContentProvider *)((char *)this - 136));
  operator delete((char *)this - 136);
}


