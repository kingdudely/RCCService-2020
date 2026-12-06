// Address: 0x135ce10 | Name: _ZN3RBX9WebSocketD0Ev
void __fastcall RBX::WebSocket::~WebSocket(RBX::WebSocket *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  pi = this->weak_this_.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  operator delete(this);
}


// Address: 0x135ce40 | Name: _ZN3RBX9WebSocket9availableEv
bool __cdecl RBX::WebSocket::available()
{
  return 0;
}


// Address: 0x135ce50 | Name: _ZN3RBX9WebSocket6setUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::WebSocket::setUrl(RBX::WebSocket *this, const std::string *url)
{
  ;
}


// Address: 0x135ce60 | Name: _ZN3RBX9WebSocket8sendUtf8ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::WebSocket::sendUtf8(RBX::WebSocket *this, const std::string *data)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  char *v4; // rax

  v2 = *(unsigned __int8 *)data;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)data + 1);
    v4 = (char *)*((_QWORD *)data + 2);
  }
  else
  {
    v4 = (char *)data + 1;
    v3 = v2 >> 1;
  }
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, char *, unsigned __int64))this->_vptr$WebSocket + 7))(
           this,
           2,
           v4,
           v3);
}


// Address: 0x135ce90 | Name: _ZN3RBX9WebSocket10sendBinaryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::WebSocket::sendBinary(RBX::WebSocket *this, const std::string *data)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  char *v4; // rax

  v2 = *(unsigned __int8 *)data;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)data + 1);
    v4 = (char *)*((_QWORD *)data + 2);
  }
  else
  {
    v4 = (char *)data + 1;
    v3 = v2 >> 1;
  }
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, char *, _QWORD))this->_vptr$WebSocket + 7))(
           this,
           3,
           v4,
           (unsigned int)v3);
}


// Address: 0x135cec0 | Name: _ZN3RBX9WebSocket10sendBinaryEPKvj
bool __fastcall RBX::WebSocket::sendBinary(RBX::WebSocket *this, const void *data, unsigned int dataSize)
{
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, const void *, _QWORD))this->_vptr$WebSocket + 7))(
           this,
           3,
           data,
           dataSize);
}


// Address: 0x135cee0 | Name: _ZN3RBX9WebSocket8sendPingEv
bool __fastcall RBX::WebSocket::sendPing(RBX::WebSocket *this)
{
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, _QWORD, _QWORD))this->_vptr$WebSocket + 7))(this, 4, 0, 0);
}


// Address: 0x135cf00 | Name: _ZN3RBX9WebSocket8sendPongEv
bool __fastcall RBX::WebSocket::sendPong(RBX::WebSocket *this)
{
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, _QWORD, _QWORD))this->_vptr$WebSocket + 7))(this, 5, 0, 0);
}


// Address: 0x135cf20 | Name: _ZN3RBX9WebSocket9sendCloseEv
bool __fastcall RBX::WebSocket::sendClose(RBX::WebSocket *this)
{
  return (*((bool (__fastcall **)(RBX::WebSocket *, __int64, _QWORD, _QWORD))this->_vptr$WebSocket + 7))(this, 6, 0, 0);
}


// Address: 0x135cf40 | Name: _ZN3RBX9WebSocket13sendWsMessageENS0_11WsEventTypeEPKvm
bool __fastcall RBX::WebSocket::sendWsMessage(
        RBX::WebSocket *this,
        RBX::WebSocket::WsEventType type,
        const void *data,
        size_t dataSize)
{
  return 0;
}


// Address: 0x135cf50 | Name: _ZN3RBX9WebSocket9setHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES6_
void __fastcall RBX::WebSocket::setHeader(
        RBX::WebSocket *this,
        boost::string_view header,
        boost::string_view headerValue)
{
  ;
}


// Address: 0x135cf60 | Name: _ZN3RBX9WebSocket7connectEONSt3__18functionIFvNS0_11WsEventTypeERNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEE
void __fastcall RBX::WebSocket::connect(
        RBX::WebSocket *this,
        std::function<void (RBX::WebSocket::WsEventType,std::string &)> *cb)
{
  std::function<void (RBX::WebSocket::WsEventType,std::string &)>::__base *f; // rdi
  _QWORD *exception; // rax
  int v4; // [rsp+Ch] [rbp-2Ch] BYREF
  char v5; // [rsp+10h] [rbp-28h] BYREF
  _BYTE v6[23]; // [rsp+11h] [rbp-27h] BYREF

  v6[16] = 0;
  *(_WORD *)&v6[17] = 0;
  *(_DWORD *)&v6[19] = 0;
  v5 = 30;
  strcpy(v6, "Not implemented");
  v4 = 0;
  f = cb->__f_;
  if ( !f )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = off_28852C8;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_function_call,
      (void (*)(void *))&std::exception::~exception);
  }
  (*(void (__fastcall **)(std::function<void (RBX::WebSocket::WsEventType,std::string &)>::__base *, int *, char *))(*(_QWORD *)f + 48LL))(
    f,
    &v4,
    &v5);
  if ( (v5 & 1) != 0 )
    operator delete(*(void **)&v6[15]);
}


// Address: 0x135d020 | Name: _ZN3RBX9WebSocket5abortEv
void __fastcall RBX::WebSocket::abort(RBX::WebSocket *this)
{
  ;
}


// Address: 0x135d030 | Name: _ZN3RBX9WebSocket10setHandlerEONSt3__18functionIFvNS0_11WsEventTypeERNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEEEE
void __fastcall RBX::WebSocket::setHandler(
        RBX::WebSocket *this,
        std::function<void (RBX::WebSocket::WsEventType,std::string &)> *cb)
{
  ;
}


// Address: 0x135d040 | Name: _ZN3RBX9WebSocket8setStateENS_14WebSocketStateE
void __fastcall RBX::WebSocket::setState(RBX::WebSocket *this, RBX::WebSocketState newState)
{
  this->state = newState;
}


// Address: 0x135d050 | Name: _ZN3RBX13WebSocketCurl19startUpgradeRequestEv
void __fastcall RBX::WebSocketCurl::startUpgradeRequest(RBX::WebSocketCurl *this)
{
  ;
}


// Address: 0x135d060 | Name: _ZN3RBX13WebSocketCurl7performERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::WebSocketCurl::perform(RBX::WebSocketCurl *this, boost::mutex::scoped_lock *wsClientLock)
{
  return 0;
}


// Address: 0x135d070 | Name: _ZN3RBX13WebSocketCurl12handleEventsERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::WebSocketCurl::handleEvents(RBX::WebSocketCurl *this, boost::mutex::scoped_lock *wsClientLock)
{
  return 0;
}


// Address: 0x135d080 | Name: _ZN3RBX9WebSocket6createEv
boost::shared_ptr<RBX::WebSocket> __cdecl RBX::WebSocket::create()
{
  boost::shared_ptr<RBX::WebSocket>::element_type *v0; // rdi
  boost::shared_ptr<RBX::WebSocket> result; // rax
  __int128 v2; // [rsp+0h] [rbp-18h]

  result = (boost::shared_ptr<RBX::WebSocket>)boost::make_shared<RBX::WebSocketNull>();
  *(_OWORD *)&v0->_vptr$WebSocket = v2;
  result.px = v0;
  return result;
}


// Address: 0x135d0a0 | Name: _ZN3RBX9WebSocketD2Ev
void __fastcall RBX::WebSocket::~WebSocket(RBX::WebSocket *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  pi = this->weak_this_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x135d2a0 | Name: _ZN3RBX13WebSocketNullD0Ev
void __fastcall RBX::WebSocketNull::~WebSocketNull(RBX::WebSocketNull *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  pi = this->weak_this_.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  operator delete(this);
}


// Address: 0x135d370 | Name: _GLOBAL__sub_I_WebSocketCurl.cpp
void __cdecl GLOBAL__sub_I_WebSocketCurl_cpp()
{
  qword_2A1BA90 = (__int64)boost::system::generic_category();
  qword_2A1BA98 = (__int64)boost::system::generic_category();
  qword_2A1BAA0 = (__int64)boost::system::system_category();
  stru_2A1BAA8.value = 0;
  stru_2A1BAA8.name = "WebSocket";
  dword_2A1BAB8 = FLog::RegisterFlag("WebSocket", &stru_2A1BAA8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BAC0.value = 1;
  stru_2A1BAC0.name = "WebSocketQuickUpgrade";
  dword_2A1BAD0 = FLog::RegisterFlag("WebSocketQuickUpgrade", &stru_2A1BAC0, FastVarType::FASTVARTYPE_DYNAMIC);
}


