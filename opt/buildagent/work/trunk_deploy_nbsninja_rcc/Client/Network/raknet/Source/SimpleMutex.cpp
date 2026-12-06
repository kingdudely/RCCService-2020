// Address: 0xe97350 | Name: _ZN6RakNet11SimpleMutexC2Ev
void __fastcall RakNet::SimpleMutex::SimpleMutex(RakNet::SimpleMutex *this)
{
  pthread_mutex_init(&this->hMutex, 0);
}


// Address: 0xe97360 | Name: _ZN6RakNet11SimpleMutex4InitEv
void __fastcall RakNet::SimpleMutex::Init(RakNet::SimpleMutex *this)
{
  pthread_mutex_init(&this->hMutex, 0);
}


// Address: 0xe97370 | Name: _ZN6RakNet11SimpleMutexD2Ev
// Alternative name is 'j_.pthread_mutex_destroy'
// attributes: thunk
void __fastcall RakNet::SimpleMutex::~SimpleMutex(RakNet::SimpleMutex *this)
{
  pthread_mutex_destroy(&this->hMutex);
}


// Address: 0xe97380 | Name: _ZN6RakNet11SimpleMutex4LockEv
// Alternative name is 'j_.pthread_mutex_lock'
// attributes: thunk
void __fastcall RakNet::SimpleMutex::Lock(RakNet::SimpleMutex *this)
{
  pthread_mutex_lock(&this->hMutex);
}


// Address: 0xe97390 | Name: _ZN6RakNet11SimpleMutex6UnlockEv
// Alternative name is 'j_.pthread_mutex_unlock'
// attributes: thunk
void __fastcall RakNet::SimpleMutex::Unlock(RakNet::SimpleMutex *this)
{
  pthread_mutex_unlock(&this->hMutex);
}


// Address: 0xe973a0 | Name: _GLOBAL__sub_I_SimpleMutex.cpp
void __cdecl GLOBAL__sub_I_SimpleMutex_cpp()
{
  qword_29F5B40 = (__int64)boost::system::generic_category();
  qword_29F5B48 = (__int64)boost::system::generic_category();
  qword_29F5B50 = (__int64)boost::system::system_category();
  qword_29F5B58 = 0x400000004LL;
  dword_29F5B60 = 4;
  qword_29F5B64 = 0x600000006LL;
  dword_29F5B6C = 6;
}


