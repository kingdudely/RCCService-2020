// Address: 0x2553250 | Name: _ZN7signalr13hub_exceptionD2Ev
void __fastcall signalr::hub_exception::~hub_exception(signalr::hub_exception *this)
{
  __int64 v2; // rdi

  *(_QWORD *)this = off_29BA088;
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 192LL))(v2);
  std::runtime_error::~runtime_error(this);
}


// Address: 0x2553300 | Name: _ZN7signalr13hub_exceptionD0Ev
void __fastcall signalr::hub_exception::~hub_exception(signalr::hub_exception *this)
{
  __int64 v2; // rdi

  *(_QWORD *)this = off_29BA088;
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 192LL))(v2);
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


