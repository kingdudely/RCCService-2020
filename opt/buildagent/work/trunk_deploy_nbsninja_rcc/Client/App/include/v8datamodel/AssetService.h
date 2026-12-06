// Address: 0x1452790 | Name: _ZN3RBX14InventoryPagesD2Ev
void __fastcall RBX::InventoryPages::~InventoryPages(RBX::InventoryPages *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28B7710;
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
    operator delete(*((void **)this + 25));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2890588;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1452830 | Name: _ZN3RBX14InventoryPagesD0Ev
void __fastcall RBX::InventoryPages::~InventoryPages(RBX::InventoryPages *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28B7710;
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
    operator delete(*((void **)this + 25));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2890588;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14528d0 | Name: _ZN3RBX11EmotesPagesD0Ev
void __fastcall RBX::EmotesPages::~EmotesPages(RBX::EmotesPages *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28B7710;
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
    operator delete(*((void **)this + 25));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2890588;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1452b50 | Name: _ZN3RBX12AssetServiceD0Ev
void __fastcall RBX::AssetService::~AssetService(RBX::AssetService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


