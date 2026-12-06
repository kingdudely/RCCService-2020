// Address: 0xe97760 | Name: _ZN6RakNet16LocklessUint32_tC2Ev
void __fastcall RakNet::LocklessUint32_t::LocklessUint32_t(RakNet::LocklessUint32_t *this)
{
  this->value = 0;
}


// Address: 0xe97770 | Name: _ZN6RakNet16LocklessUint32_tC2Ej
void __fastcall RakNet::LocklessUint32_t::LocklessUint32_t(RakNet::LocklessUint32_t *this, uint32_t initial)
{
  this->value = initial;
}


// Address: 0xe97780 | Name: _ZN6RakNet16LocklessUint32_t9IncrementEv
uint32_t __fastcall RakNet::LocklessUint32_t::Increment(RakNet::LocklessUint32_t *this)
{
  return _InterlockedExchangeAdd((volatile signed __int32 *)this, 1u);
}


// Address: 0xe97790 | Name: _ZN6RakNet16LocklessUint32_t9DecrementEv
uint32_t __fastcall RakNet::LocklessUint32_t::Decrement(RakNet::LocklessUint32_t *this)
{
  return _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF);
}


// Address: 0xe977a0 | Name: _GLOBAL__sub_I_LocklessTypes.cpp
void __cdecl GLOBAL__sub_I_LocklessTypes_cpp()
{
  qword_29F5C00 = (__int64)boost::system::generic_category();
  qword_29F5C08 = (__int64)boost::system::generic_category();
  qword_29F5C10 = (__int64)boost::system::system_category();
  qword_29F5C18 = 0x400000004LL;
  dword_29F5C20 = 4;
  qword_29F5C24 = 0x600000006LL;
  dword_29F5C2C = 6;
}


