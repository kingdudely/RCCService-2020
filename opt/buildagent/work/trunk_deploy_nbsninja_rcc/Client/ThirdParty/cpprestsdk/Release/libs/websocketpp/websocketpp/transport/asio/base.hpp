// Address: 0x2604020 | Name: _ZN11websocketpp9transport4asio5error8categoryD0Ev
void __fastcall websocketpp::transport::asio::error::category::~category(
        websocketpp::transport::asio::error::category *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x2604040 | Name: _ZNK11websocketpp9transport4asio5error8category4nameEv
const char *__fastcall websocketpp::transport::asio::error::category::name(
        const websocketpp::transport::asio::error::category *this)
{
  return "websocketpp.transport.asio";
}


// Address: 0x2604050 | Name: _ZNK11websocketpp9transport4asio5error8category7messageEi
websocketpp::transport::asio::error::category *__fastcall websocketpp::transport::asio::error::category::message(
        websocketpp::transport::asio::error::category *this,
        int a2,
        int a3)
{
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  __int128 v7; // xmm0

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E71C0;
      strcpy(v3, "Generic asio transport policy error");
      break;
    case 2:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v4 = (char *)operator new(0x50u);
      *((_QWORD *)this + 2) = v4;
      *(_OWORD *)this = xmmword_3E6530;
      strcpy(v4, "async_read_at_least call requested more bytes than buffer can store");
      break;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      strcpy(v5, "Underlying Transport Error");
      break;
    case 4:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v6 + 15) = 0x64656C696166206ELL;
      v7 = xmmword_3F061B;
      goto LABEL_9;
    case 5:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Invalid proxy URI");
      break;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v6 + 15) = 0x6563697672657320LL;
      v7 = xmmword_3F0633;
LABEL_9:
      *(_OWORD *)v6 = v7;
      v6[23] = 0;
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


