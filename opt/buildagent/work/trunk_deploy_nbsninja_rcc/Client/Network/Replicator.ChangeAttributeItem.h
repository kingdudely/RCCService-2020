// Address: 0xf8f6a0 | Name: _ZN3RBX7Network31DeserializedChangeAttributeItemD2Ev
void __fastcall RBX::Network::DeserializedChangeAttributeItem::~DeserializedChangeAttributeItem(
        RBX::Network::DeserializedChangeAttributeItem *this)
{
  __int64 v1; // rax
  volatile signed __int32 *v2; // rbx

  *(_QWORD *)this = off_2885D50;
  v1 = *((_QWORD *)this + 9);
  if ( v1 )
    (*(void (__fastcall **)(char *))(v1 + 16))((char *)this + 80);
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0xf8f710 | Name: _ZN3RBX7Network31DeserializedChangeAttributeItemD0Ev
void __fastcall RBX::Network::DeserializedChangeAttributeItem::~DeserializedChangeAttributeItem(
        RBX::Network::DeserializedChangeAttributeItem *this)
{
  RBX::Network::DeserializedChangeAttributeItem::~DeserializedChangeAttributeItem(this);
  operator delete(this);
}


// Address: 0xf8f730 | Name: _ZN3RBX7Network10Replicator19ChangeAttributeItemD2Ev
void __fastcall RBX::Network::Replicator::ChangeAttributeItem::~ChangeAttributeItem(
        RBX::Network::Replicator::ChangeAttributeItem *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = off_2885D10;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
}


// Address: 0xf8f7a0 | Name: _ZN3RBX7Network10Replicator19ChangeAttributeItemD0Ev
void __fastcall RBX::Network::Replicator::ChangeAttributeItem::~ChangeAttributeItem(
        RBX::Network::Replicator::ChangeAttributeItem *this)
{
  volatile signed __int32 *v1; // r14
  _QWORD *v2; // rax

  *(_QWORD *)this = off_2885D10;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
  v2 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v2;
  *v2 = (char *)this - 8;
}


