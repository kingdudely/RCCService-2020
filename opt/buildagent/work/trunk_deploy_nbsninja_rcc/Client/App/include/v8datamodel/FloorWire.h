// Address: 0x16277e0 | Name: _ZN3RBX9FloorWireD2Ev
void __fastcall RBX::FloorWire::~FloorWire(RBX::FloorWire *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = &off_28CEA30;
  *((_QWORD *)this + 16) = &off_28CEBB0;
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
    operator delete(*((void **)this + 30));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1627870 | Name: _ZN3RBX9FloorWireD0Ev
void __fastcall RBX::FloorWire::~FloorWire(RBX::FloorWire *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = &off_28CEA30;
  *((_QWORD *)this + 16) = &off_28CEBB0;
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
    operator delete(*((void **)this + 30));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


