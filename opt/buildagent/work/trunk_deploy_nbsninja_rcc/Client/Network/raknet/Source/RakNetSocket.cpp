// Address: 0xe97400 | Name: _ZN6RakNet12RakNetSocketC2Ev
void __fastcall RakNet::RakNetSocket::RakNetSocket(RakNet::RakNetSocket *this)
{
  RakNet::SystemAddress::SystemAddress(&this->boundAddress);
  this->s = -1;
}


// Address: 0xe97420 | Name: _ZN6RakNet12RakNetSocketD2Ev
void __fastcall RakNet::RakNetSocket::~RakNetSocket(RakNet::RakNetSocket *this)
{
  RakNet::socket_t s; // edi

  s = this->s;
  if ( s != -1 )
    close(s);
  this->s = -1;
}


// Address: 0xe97440 | Name: _GLOBAL__sub_I_RakNetSocket.cpp
void __cdecl GLOBAL__sub_I_RakNetSocket_cpp()
{
  qword_29F5B70 = (__int64)boost::system::generic_category();
  qword_29F5B78 = (__int64)boost::system::generic_category();
  qword_29F5B80 = (__int64)boost::system::system_category();
  qword_29F5B88 = 0x400000004LL;
  dword_29F5B90 = 4;
  qword_29F5B94 = 0x600000006LL;
  dword_29F5B9C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F5BA0);
  qword_29F5BC0 = -1;
  word_29F5BC8 = -1;
}


