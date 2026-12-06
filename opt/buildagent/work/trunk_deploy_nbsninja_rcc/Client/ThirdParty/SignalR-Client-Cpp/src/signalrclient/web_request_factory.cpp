// Address: 0x25a2860 | Name: _ZN7signalr19web_request_factory18create_web_requestERKN3web3uriE
std::unique_ptr<signalr::web_request> __fastcall signalr::web_request_factory::create_web_request(
        signalr::web_request **a1,
        signalr::web_request_factory *this,
        const web::uri *url)
{
  signalr::web_request *v4; // rbx

  v4 = (signalr::web_request *)operator new(0x420u);
  signalr::web_request::web_request(v4, url);
  *a1 = v4;
  return (std::unique_ptr<signalr::web_request>)a1;
}


// Address: 0x25a28b0 | Name: _ZN7signalr19web_request_factoryD2Ev
void __fastcall signalr::web_request_factory::~web_request_factory(signalr::web_request_factory *this)
{
  ;
}


// Address: 0x25a28c0 | Name: _ZN7signalr19web_request_factoryD0Ev
// Alternative name is 'j__ZdlPv_1894'
// attributes: thunk
void __fastcall signalr::web_request_factory::~web_request_factory(signalr::web_request_factory *this)
{
  operator delete(this);
}


// Address: 0x25a28d0 | Name: _GLOBAL__sub_I_web_request_factory.cpp
void __cdecl GLOBAL__sub_I_web_request_factory_cpp()
{
  qword_2B11650 = (__int64)boost::system::generic_category();
  qword_2B11658 = (__int64)boost::system::generic_category();
  qword_2B11660 = (__int64)boost::system::system_category();
  qword_2B11668 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


