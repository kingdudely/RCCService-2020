// Address: 0x2584b70 | Name: _ZN7signalr13web_exceptionC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEt
void __fastcall signalr::web_exception::web_exception(
        signalr::web_exception *this,
        const utility::string_t *what,
        unsigned __int16 status_code)
{
  _BYTE v4[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v6[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v7; // [rsp+28h] [rbp-20h]

  std::string::basic_string(v6, what);
  utility::conversions::to_utf8string(v4, v6);
  std::runtime_error::runtime_error(this, v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  *(_QWORD *)this = off_29BCAF8;
  *((_WORD *)this + 8) = status_code;
}


// Address: 0x2584c30 | Name: _ZN7signalr13web_exceptionD0Ev
void __fastcall signalr::web_exception::~web_exception(signalr::web_exception *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


