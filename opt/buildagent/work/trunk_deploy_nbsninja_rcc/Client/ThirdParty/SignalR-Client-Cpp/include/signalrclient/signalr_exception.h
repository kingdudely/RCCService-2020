// Address: 0x2552cf0 | Name: _ZN7signalr17signalr_exceptionC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall signalr::signalr_exception::signalr_exception(
        signalr::signalr_exception *this,
        const utility::string_t *what)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v4[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+30h] [rbp-18h]

  std::string::basic_string(v4, what);
  utility::conversions::to_utf8string(v2, v4);
  std::runtime_error::runtime_error(this, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
  *(_QWORD *)this = off_29B99E0;
}


// Address: 0x2552f60 | Name: _ZN7signalr17signalr_exceptionD0Ev
void __fastcall signalr::signalr_exception::~signalr_exception(signalr::signalr_exception *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


