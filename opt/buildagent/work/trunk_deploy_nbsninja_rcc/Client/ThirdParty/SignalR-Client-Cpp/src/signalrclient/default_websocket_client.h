// Address: 0x2587ed0 | Name: _ZN7signalr24default_websocket_clientD2Ev
void __fastcall signalr::default_websocket_client::~default_websocket_client(signalr::default_websocket_client *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$websocket_client = (int (**)(void))&off_29BCC90;
  cntrl = (volatile signed __int64 *)this->m_underlying_client.m_client.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0x2587f10 | Name: _ZN7signalr24default_websocket_clientD0Ev
void __fastcall signalr::default_websocket_client::~default_websocket_client(signalr::default_websocket_client *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$websocket_client = (int (**)(void))&off_29BCC90;
  cntrl = (volatile signed __int64 *)this->m_underlying_client.m_client.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


