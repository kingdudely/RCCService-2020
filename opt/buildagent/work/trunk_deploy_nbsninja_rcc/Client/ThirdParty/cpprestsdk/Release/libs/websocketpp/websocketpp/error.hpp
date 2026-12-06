// Address: 0x25f6fc0 | Name: _ZN11websocketpp9exceptionD2Ev
void __fastcall websocketpp::exception::~exception(websocketpp::exception *this)
{
  *(_QWORD *)this = off_29C2B38;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x25f71c0 | Name: _ZN11websocketpp5error8categoryD0Ev
void __fastcall websocketpp::error::category::~category(websocketpp::error::category *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x25f71e0 | Name: _ZNK11websocketpp5error8category4nameEv
const char *__fastcall websocketpp::error::category::name(const websocketpp::error::category *this)
{
  return "websocketpp";
}


// Address: 0x25f71f0 | Name: _ZNK11websocketpp5error8category7messageEi
websocketpp::error::category *__fastcall websocketpp::error::category::message(
        websocketpp::error::category *this,
        int a2,
        int a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rax
  __int128 v6; // xmm0
  char *v7; // rax
  char *v8; // rax
  __int128 v9; // xmm0
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  __int128 v13; // xmm0
  char *v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  char *v17; // rax

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x726F727265206369LL;
      v3 = 0x20636972656E6547LL;
      goto LABEL_18;
    case 2:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x6C6C756620657565LL;
      v4 = 0x65757120646E6573LL;
      goto LABEL_37;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"payload violation");
      return this;
    case 4:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&endpoint not secure");
      return this;
    case 5:
      strcpy((char *)this, ",endpoint not available");
      return this;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 22;
      *(_QWORD *)((char *)this + 1) = 0x2064696C61766E69LL;
      *(_DWORD *)((char *)this + 9) = (_DWORD)&unk_697275;
      return this;
    case 7:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E5420;
      *(_OWORD *)(v5 + 11) = *(__int128 *)((char *)&xmmword_44419F + 11);
      v6 = xmmword_44419F;
      goto LABEL_11;
    case 8:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E5420;
      *(_OWORD *)(v5 + 11) = *(__int128 *)((char *)&xmmword_47F9B3 + 11);
      v6 = xmmword_47F9B3;
LABEL_11:
      *(_OWORD *)v5 = v6;
      v5[27] = 0;
      return this;
    case 9:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x6574617473206469LL;
      v3 = 0x2064696C61766E69LL;
      goto LABEL_18;
    case 10:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v7 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v7;
      *(_OWORD *)this = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(v7, "Unable to extract close code");
      return this;
    case 11:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v8 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v8;
      *(_OWORD *)this = xmmword_3EA4C0;
      qmemcpy(v8 + 16, "code is in a reserved range", 27);
      v9 = xmmword_3F61B4;
      goto LABEL_16;
    case 12:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v8 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v8;
      *(_OWORD *)this = xmmword_3EA4C0;
      qmemcpy(v8 + 16, "code is in an invalid range", 27);
      v9 = xmmword_47ABD9;
LABEL_16:
      *(_OWORD *)v8 = v9;
      v8[43] = 0;
      return this;
    case 13:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x382D465455206469LL;
      v3 = 0x2064696C61766E49LL;
LABEL_18:
      *(_QWORD *)((char *)this + 1) = v3;
      *((_BYTE *)this + 14) = 0;
      return this;
    case 14:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Invalid subprotocol");
      return this;
    case 15:
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 28;
      strcpy((char *)this + 1, "Bad Connection");
      return this;
    case 16:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 20;
      strcpy((char *)this + 1, "Test Error");
      return this;
    case 17:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v10 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v10;
      *(_OWORD *)this = xmmword_3EB1A0;
      strcpy(v10, "Connection creation attempt failed");
      return this;
    case 18:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v11 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v11;
      *(_OWORD *)this = xmmword_3E5880;
      strcpy(v11, "Selected subprotocol was not requested by the client");
      return this;
    case 19:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v12 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v12;
      *(_OWORD *)this = xmmword_3E9940;
      qmemcpy(v12 + 16, "lable on server endpoints", 25);
      v13 = xmmword_44DDE0;
      goto LABEL_26;
    case 20:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v12 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v12;
      *(_OWORD *)this = xmmword_3E9940;
      qmemcpy(v12 + 16, "lable on client endpoints", 25);
      v13 = xmmword_3F05DB;
LABEL_26:
      *(_OWORD *)v12 = v13;
      v12[41] = 0;
      return this;
    case 21:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "*HTTP connection ended");
      return this;
    case 22:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v14 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v14;
      *(_OWORD *)this = xmmword_3E71E0;
      *(_OWORD *)(v14 + 15) = *(__int128 *)((char *)&xmmword_47AC3A + 15);
      v15 = xmmword_47AC3A;
      goto LABEL_30;
    case 23:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v14 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v14;
      *(_OWORD *)this = xmmword_3E71E0;
      *(_OWORD *)(v14 + 15) = *(__int128 *)((char *)&xmmword_41531E + 15);
      v15 = xmmword_41531E;
LABEL_30:
      *(_OWORD *)v14 = v15;
      v14[31] = 0;
      return this;
    case 24:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v16 = xmmword_3F61E0;
      goto LABEL_40;
    case 25:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v17 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v17;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      strcpy(v17, "Async Accept not listening");
      return this;
    case 26:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "$Operation canceled");
      return this;
    case 27:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Connection rejected");
      return this;
    case 28:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v16 = xmmword_46BA90;
      goto LABEL_40;
    case 29:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x6E6F697372657620LL;
      v4 = 0x2064696C61766E49LL;
LABEL_37:
      *(_QWORD *)((char *)this + 1) = v4;
      *((_BYTE *)this + 16) = 0;
      return this;
    case 30:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Unsupported version");
      return this;
    case 31:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v16 = xmmword_429992;
LABEL_40:
      *(_OWORD *)((char *)this + 1) = v16;
      *((_BYTE *)this + 17) = 0;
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


// Address: 0x25f92d0 | Name: _ZN11websocketpp9exceptionD0Ev
void __fastcall websocketpp::exception::~exception(websocketpp::exception *this)
{
  *(_QWORD *)this = off_29C2B38;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


