// Address: 0xfa3100 | Name: _ZN3RBX7Network24DeserializedJoinDataItemC2ENS0_4Item8ItemTypeE
void __fastcall RBX::Network::DeserializedJoinDataItem::DeserializedJoinDataItem(
        RBX::Network::DeserializedJoinDataItem *this,
        RBX::Network::Item::ItemType itemType)
{
  *(_QWORD *)this = off_28872A0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = itemType;
}


// Address: 0xfa3120 | Name: _ZN3RBX7Network24DeserializedJoinDataItemD2Ev
void __fastcall RBX::Network::DeserializedJoinDataItem::~DeserializedJoinDataItem(
        RBX::Network::DeserializedJoinDataItem *this)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  void (__fastcall **v4)(__int64); // rax
  void *v5; // rdi

  *(_QWORD *)this = off_28872A0;
  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == v1 )
    {
      v5 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v4 = *(void (__fastcall ***)(__int64))(v3 - 136);
        v3 -= 136;
        (*v4)(v3);
      }
      while ( v1 != v3 );
      v5 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v1;
    operator delete(v5);
  }
}


// Address: 0xfa3190 | Name: _ZN3RBX7Network24DeserializedJoinDataItemD0Ev
void __fastcall RBX::Network::DeserializedJoinDataItem::~DeserializedJoinDataItem(
        RBX::Network::DeserializedJoinDataItem *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  void (__fastcall **v4)(__int64); // rax
  void *v5; // rdi

  *(_QWORD *)this = off_28872A0;
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v4 = *(void (__fastcall ***)(__int64))(v3 - 136);
        v3 -= 136;
        (*v4)(v3);
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v2;
    operator delete(v5);
  }
  operator delete(this);
}


// Address: 0xfa3200 | Name: _ZN3RBX7Network24DeserializedJoinDataItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedJoinDataItem::process(
        RBX::Network::DeserializedJoinDataItem *this,
        RBX::Network::Replicator *replicator)
{
  (*(void (__fastcall **)(RBX::Network::Replicator *, RBX::Network::DeserializedJoinDataItem *))(*(_QWORD *)replicator
                                                                                               + 864LL))(
    replicator,
    this);
  return 1;
}


// Address: 0xfa3220 | Name: _GLOBAL__sub_I_DeserializedJoinDataItem.cpp
void __cdecl GLOBAL__sub_I_DeserializedJoinDataItem_cpp()
{
  qword_29FF280 = (__int64)boost::system::generic_category();
  qword_29FF288 = (__int64)boost::system::generic_category();
  qword_29FF290 = (__int64)boost::system::system_category();
  qword_29FF298 = 0x400000004LL;
  dword_29FF2A0 = 4;
  qword_29FF2A4 = 0x600000006LL;
  dword_29FF2AC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF2B0);
  qword_29FF2D0 = -1;
  word_29FF2D8 = -1;
  xmmword_29FF2E0 = 0;
  qword_29FF2F0 = 0;
  qword_29FF2F0 = (__int64)operator new(0x30u);
  xmmword_29FF2E0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF2F0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF2E0, &dso_handle);
}


