// Address: 0x2601590 | Name: _ZN11websocketpp9transport5error8categoryD0Ev
void __fastcall websocketpp::transport::error::category::~category(websocketpp::transport::error::category *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x26015b0 | Name: _ZNK11websocketpp9transport5error8category4nameEv
const char *__fastcall websocketpp::transport::error::category::name(
        const websocketpp::transport::error::category *this)
{
  return "websocketpp.transport";
}


// Address: 0x26015c0 | Name: _ZNK11websocketpp9transport5error8category7messageEi
websocketpp::transport::error::category *__fastcall websocketpp::transport::error::category::message(
        websocketpp::transport::error::category *this,
        int a2,
        int a3)
{
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  __int128 v7; // xmm0
  char *v8; // rax
  char *v9; // rax

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = *(_OWORD *)&stru_3E8880.vtable;
      strcpy(v3, "Generic transport policy error");
      break;
    case 2:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v4 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v4;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      strcpy(v4, "Underlying Transport Error");
      break;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x50u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E6530;
      strcpy(v5, "async_read_at_least call requested more bytes than buffer can store");
      break;
    case 5:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = xmmword_3E5070;
      *(_OWORD *)(v6 + 9) = *(__int128 *)((char *)&xmmword_3FB819 + 9);
      v7 = xmmword_3FB819;
      goto LABEL_13;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v8 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v8;
      *(_OWORD *)this = xmmword_3E67B0;
      strcpy(v8, "The operation is not supported by this transport");
      break;
    case 7:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 22;
      *(_QWORD *)((char *)this + 1) = 0x4620666F20646E45LL;
      *(_DWORD *)((char *)this + 9) = (_DWORD)&unk_656C69;
      break;
    case 8:
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 28;
      strcpy((char *)this + 1, "TLS Short Read");
      break;
    case 9:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      strcpy((char *)this + 1, "Timer Expired");
      break;
    case 10:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v9 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v9;
      *(_OWORD *)this = xmmword_3E92A0;
      strcpy(v9, "A transport action was requested after shutdown");
      break;
    case 11:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = xmmword_3E5070;
      *(_OWORD *)(v6 + 9) = *(__int128 *)((char *)&xmmword_41A377 + 9);
      v7 = xmmword_41A377;
LABEL_13:
      *(_OWORD *)v6 = v7;
      v6[25] = 0;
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


