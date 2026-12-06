// Address: 0xea1020 | Name: _ZN6RakNet7GetTimeEv
RakNet::Time __cdecl RakNet::GetTime()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_29F7EB8 != 1 )
  {
    gettimeofday(&tv, 0);
    byte_29F7EB8 = 1;
    initialTime = tv.tv_usec + 1000000 * tv.tv_sec;
  }
  gettimeofday(&tv, 0);
  return (tv.tv_usec + 1000000 * tv.tv_sec - initialTime) / 0x3E8;
}


// Address: 0xea10a0 | Name: _ZN6RakNet9GetTimeUSEv
RakNet::TimeUS __cdecl RakNet::GetTimeUS()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_29F7EB8 != 1 )
  {
    gettimeofday(&tv, 0);
    byte_29F7EB8 = 1;
    initialTime = tv.tv_usec + 1000000 * tv.tv_sec;
  }
  gettimeofday(&tv, 0);
  return tv.tv_usec + 1000000 * tv.tv_sec - initialTime;
}


// Address: 0xea1100 | Name: _ZN6RakNet9GetTimeMSEv
RakNet::TimeMS __cdecl RakNet::GetTimeMS()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_29F7EB8 != 1 )
  {
    gettimeofday(&tv, 0);
    byte_29F7EB8 = 1;
    initialTime = tv.tv_usec + 1000000 * tv.tv_sec;
  }
  gettimeofday(&tv, 0);
  return (tv.tv_usec + 1000000 * tv.tv_sec - initialTime) / 0x3E8;
}


// Address: 0xea1180 | Name: _Z15GetTimeUS_Linuxv
RakNet::TimeUS __cdecl GetTimeUS_Linux()
{
  struct timeval tv; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_29F7EB8 != 1 )
  {
    gettimeofday(&tv, 0);
    byte_29F7EB8 = 1;
    initialTime = tv.tv_usec + 1000000 * tv.tv_sec;
  }
  gettimeofday(&tv, 0);
  return tv.tv_usec + 1000000 * tv.tv_sec - initialTime;
}


// Address: 0xea11e0 | Name: _ZN6RakNet11GreaterThanEmm
bool __fastcall RakNet::GreaterThan(RakNet::Time a, RakNet::Time b)
{
  return b != a && (__int64)(b - a) < 0;
}


// Address: 0xea11f0 | Name: _ZN6RakNet8LessThanEmm
bool __fastcall RakNet::LessThan(RakNet::Time a, RakNet::Time b)
{
  return b != a && b - a < 0x7FFFFFFFFFFFFFFFLL;
}


// Address: 0xea1210 | Name: _GLOBAL__sub_I_GetTime.cpp
void __cdecl GLOBAL__sub_I_GetTime_cpp()
{
  qword_29F7E80 = (__int64)boost::system::generic_category();
  qword_29F7E88 = (__int64)boost::system::generic_category();
  qword_29F7E90 = (__int64)boost::system::system_category();
  qword_29F7E98 = 0x400000004LL;
  dword_29F7EA0 = 4;
  qword_29F7EA4 = 0x600000006LL;
  dword_29F7EAC = 6;
}


