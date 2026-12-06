// Address: 0xe7def0 | Name: _ZN6RakNet16RakPeerInterface15DestroyInstanceEPS0_
void __fastcall RakNet::RakPeerInterface::DestroyInstance(RakNet::RakPeerInterface *i)
{
  if ( i )
    (*((void (__fastcall **)(RakNet::RakPeerInterface *))i->_vptr$RakPeerInterface + 1))(i);
}


// Address: 0xe930f0 | Name: _ZN6RakNet12OP_NEW_ARRAYINS_7RakPeer18RemoteSystemStructEEEPT_iPKcj
RakNet::RakPeer::RemoteSystemStruct *__fastcall RakNet::OP_NEW_ARRAY<RakNet::RakPeer::RemoteSystemStruct>(
        const int count,
        const char *file,
        unsigned int line)
{
  __int64 v3; // r12
  __int64 v4; // rax
  bool v5; // cl
  bool v6; // cf
  __int64 v7; // rax
  size_t v8; // rdi
  _QWORD *v9; // rax
  RakNet::RakPeer::RemoteSystemStruct *v10; // r15
  __int64 v11; // rbp
  __int64 v12; // r13
  RakNet::RakPeer::RemoteSystemStruct *v13; // r12

  if ( !count )
    return 0;
  v3 = count;
  v4 = 3296LL * count;
  v5 = (0xCE0 * (unsigned __int128)(unsigned __int64)count) >> 64 != 0;
  v6 = __CFADD__(v4, 8);
  v7 = v4 + 8;
  v8 = -1;
  if ( v6 )
    v7 = -1;
  if ( !v5 )
    v8 = v7;
  v9 = operator new[](v8);
  *v9 = v3;
  v10 = (RakNet::RakPeer::RemoteSystemStruct *)(v9 + 1);
  v11 = -3296 * v3;
  v12 = 0;
  v13 = (RakNet::RakPeer::RemoteSystemStruct *)(v9 + 1);
  do
  {
    RakNet::RakPeer::RemoteSystemStruct::RemoteSystemStruct(v13);
    v13 = (RakNet::RakPeer::RemoteSystemStruct *)((char *)v13 + 3296);
    v12 -= 3296;
  }
  while ( v11 != v12 );
  return v10;
}


// Address: 0xe97cf0 | Name: _ZN6RakNet13PacketizedTCP15DestroyInstanceEPS0_
void __fastcall RakNet::PacketizedTCP::DestroyInstance(RakNet::PacketizedTCP *i)
{
  if ( i )
    (*((void (__fastcall **)(RakNet::PacketizedTCP *))i->_vptr$TCPInterface + 1))(i);
}


// Address: 0xe9a650 | Name: _ZN6RakNet9BitStream15DestroyInstanceEPS0_
void __fastcall RakNet::BitStream::DestroyInstance(RakNet::BitStream *i)
{
  if ( i )
    (*((void (__fastcall **)(RakNet::BitStream *))i->_vptr$AbstractBitStream + 1))(i);
}


// Address: 0xeab370 | Name: _ZN6RakNet12TCPInterface15DestroyInstanceEPS0_
void __fastcall RakNet::TCPInterface::DestroyInstance(RakNet::TCPInterface *i)
{
  if ( i )
    (*((void (__fastcall **)(RakNet::TCPInterface *))i->_vptr$TCPInterface + 1))(i);
}


// Address: 0xeaf330 | Name: _ZN6RakNet12OP_NEW_ARRAYINS_12RemoteClientEEEPT_iPKcj
RakNet::RemoteClient *__fastcall RakNet::OP_NEW_ARRAY<RakNet::RemoteClient>(
        const int count,
        const char *file,
        unsigned int line)
{
  __int64 v3; // r12
  __int64 v4; // rax
  bool v5; // cl
  bool v6; // cf
  __int64 v7; // rax
  size_t v8; // rdi
  _QWORD *v9; // rax
  RakNet::RemoteClient *v10; // r15
  __int64 v11; // rbp
  __int64 v12; // r13
  RakNet::RemoteClient *v13; // r12

  if ( !count )
    return 0;
  v3 = count;
  v4 = 152LL * count;
  v5 = (0x98 * (unsigned __int128)(unsigned __int64)count) >> 64 != 0;
  v6 = __CFADD__(v4, 8);
  v7 = v4 + 8;
  v8 = -1;
  if ( v6 )
    v7 = -1;
  if ( !v5 )
    v8 = v7;
  v9 = operator new[](v8);
  *v9 = v3;
  v10 = (RakNet::RemoteClient *)(v9 + 1);
  v11 = -152 * v3;
  v12 = 0;
  v13 = (RakNet::RemoteClient *)(v9 + 1);
  do
  {
    RakNet::RemoteClient::RemoteClient(v13++);
    v12 -= 152;
  }
  while ( v11 != v12 );
  return v10;
}


