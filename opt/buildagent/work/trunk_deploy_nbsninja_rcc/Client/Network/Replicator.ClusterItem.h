// Address: 0xf91240 | Name: _ZN3RBX7Network23DeserializedClusterItemD2Ev
void __fastcall RBX::Network::DeserializedClusterItem::~DeserializedClusterItem(
        RBX::Network::DeserializedClusterItem *this)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  void *v4; // rdi
  volatile signed __int32 *v5; // r12

  *(_QWORD *)this = off_2885E20;
  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 4);
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v3 != v1 )
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v3 - 8);
        if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        v3 -= 48;
      }
      while ( v1 != v3 );
      v4 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v1;
    operator delete(v4);
  }
}


// Address: 0xf912e0 | Name: _ZN3RBX7Network23DeserializedClusterItemD0Ev
void __fastcall RBX::Network::DeserializedClusterItem::~DeserializedClusterItem(
        RBX::Network::DeserializedClusterItem *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  void *v4; // rdi
  volatile signed __int32 *v5; // r12

  *(_QWORD *)this = off_2885E20;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 4);
    v4 = (void *)*((_QWORD *)this + 3);
    if ( v3 != v2 )
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v3 - 8);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v3 -= 48;
      }
      while ( v2 != v3 );
      v4 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v2;
    operator delete(v4);
  }
  operator delete(this);
}


