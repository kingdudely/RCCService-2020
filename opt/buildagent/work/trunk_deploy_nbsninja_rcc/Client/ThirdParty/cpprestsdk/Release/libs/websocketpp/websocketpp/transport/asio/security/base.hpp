// Address: 0x2619f80 | Name: _ZN11websocketpp9transport4asio6socket15socket_categoryD0Ev
void __fastcall websocketpp::transport::asio::socket::socket_category::~socket_category(
        websocketpp::transport::asio::socket::socket_category *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x2619fa0 | Name: _ZNK11websocketpp9transport4asio6socket15socket_category4nameEv
const char *__fastcall websocketpp::transport::asio::socket::socket_category::name(
        const websocketpp::transport::asio::socket::socket_category *this)
{
  return "websocketpp.transport.asio.socket";
}


// Address: 0x2619fb0 | Name: _ZNK11websocketpp9transport4asio6socket15socket_category7messageEi
websocketpp::transport::asio::socket::socket_category *__fastcall websocketpp::transport::asio::socket::socket_category::message(
        websocketpp::transport::asio::socket::socket_category *this,
        int a2,
        int a3)
{
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "*Security policy error");
      break;
    case 2:
      strcpy((char *)this, ",Socket component error");
      break;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      strcpy((char *)this + 1, "Invalid state");
      break;
    case 4:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E6A90;
      strcpy(v3, "Invalid or empty TLS context supplied");
      break;
    case 5:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v4 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v4;
      *(_OWORD *)this = xmmword_3E8C30;
      strcpy(v4, "TLS handshake timed out");
      break;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E71E0;
      strcpy(v5, "Pass through from socket policy");
      break;
    case 7:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = xmmword_3E6AA0;
      strcpy(v6, "Required tls_init handler not present.");
      break;
    case 8:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "(TLS handshake failed");
      break;
    default:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 14;
      *(_QWORD *)((char *)this + 1) = 0x6E776F6E6B6E55LL;
      break;
  }
  return this;
}


