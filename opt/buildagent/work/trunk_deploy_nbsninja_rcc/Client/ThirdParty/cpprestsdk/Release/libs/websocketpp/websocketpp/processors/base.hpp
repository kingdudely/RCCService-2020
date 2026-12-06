// Address: 0x2613d70 | Name: _ZN11websocketpp9processor5error18processor_categoryD0Ev
void __fastcall websocketpp::processor::error::processor_category::~processor_category(
        websocketpp::processor::error::processor_category *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x2613d90 | Name: _ZNK11websocketpp9processor5error18processor_category4nameEv
const char *__fastcall websocketpp::processor::error::processor_category::name(
        const websocketpp::processor::error::processor_category *this)
{
  return "websocketpp.processor";
}


// Address: 0x2613da0 | Name: _ZNK11websocketpp9processor5error18processor_category7messageEi
websocketpp::processor::error::processor_category *__fastcall websocketpp::processor::error::processor_category::message(
        websocketpp::processor::error::processor_category *this,
        int a2,
        int a3)
{
  char *v3; // rax
  __int128 v4; // xmm0
  char *v5; // rax
  __int128 v6; // xmm0
  _OWORD *v7; // rax
  __int128 v8; // xmm0
  char *v9; // rax
  char *v10; // rax
  __int128 v11; // xmm0
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  __int128 v17; // xmm0
  char *v18; // rax
  __int128 v19; // xmm0
  char *v20; // rax
  char *v21; // rax
  char *v22; // rax
  char *v23; // rax

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v3 + 15) = 0x726F72726520726FLL;
      v4 = xmmword_3F06AD;
      goto LABEL_36;
    case 2:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "$invalid user input");
      return this;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      *(_OWORD *)(v5 + 10) = *(__int128 *)((char *)&xmmword_466961 + 10);
      v6 = xmmword_466961;
      goto LABEL_9;
    case 4:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v3 + 15) = 0x656772616C206F6FLL;
      v4 = xmmword_46697C;
      goto LABEL_36;
    case 5:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v7 = operator new(0x30u);
      *((_QWORD *)this + 2) = v7;
      *(_OWORD *)this = *(_OWORD *)&stru_3E79C0.vtable;
      v7[1] = xmmword_484898;
      v8 = xmmword_484888;
      goto LABEL_38;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      *(_OWORD *)(v5 + 10) = *(__int128 *)((char *)&xmmword_46BAFE + 10);
      v6 = xmmword_46BAFE;
LABEL_9:
      *(_OWORD *)v5 = v6;
      v5[26] = 0;
      return this;
    case 7:
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 28;
      strcpy((char *)this + 1, "invalid opcode");
      return this;
    case 8:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v9 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v9;
      *(_OWORD *)this = xmmword_3E6250;
      strcpy(v9, "Control messages are limited to fewer than 125 characters");
      return this;
    case 9:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v10 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v10;
      *(_OWORD *)this = *(_OWORD *)&stru_3EB180.vtable;
      *(_OWORD *)(v10 + 12) = *(__int128 *)((char *)&xmmword_3F6255 + 12);
      v11 = xmmword_3F6255;
      goto LABEL_15;
    case 10:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v12 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v12;
      *(_OWORD *)this = xmmword_3E6A90;
      strcpy(v12, "Control messages cannot be fragmented");
      return this;
    case 11:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v10 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v10;
      *(_OWORD *)this = *(_OWORD *)&stru_3EB180.vtable;
      *(_OWORD *)(v10 + 12) = *(__int128 *)((char *)&xmmword_41A3C5 + 12);
      v11 = xmmword_41A3C5;
LABEL_15:
      *(_OWORD *)v10 = v11;
      v10[28] = 0;
      return this;
    case 12:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v13 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v13;
      *(_OWORD *)this = *(_OWORD *)xmmword_3E71D0;
      strcpy(v13, "Clients may not send unmasked frames");
      return this;
    case 13:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v14 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v14;
      *(_OWORD *)this = xmmword_3EB1A0;
      strcpy(v14, "Servers may not send masked frames");
      return this;
    case 14:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v15 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v15;
      *(_OWORD *)this = *(_OWORD *)&xmmword_3E5060;
      strcpy(v15, "Payload length was not minimally encoded");
      return this;
    case 15:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v16 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v16;
      *(_OWORD *)this = xmmword_3EA820;
      strcpy(v16, "64 bit frames are not supported on 32 bit systems");
      return this;
    case 16:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 42;
      *(_QWORD *)((char *)this + 14) = 0x676E69646F636E65LL;
      v17 = xmmword_40A7FD;
      goto LABEL_24;
    case 17:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v18 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v18;
      *(_OWORD *)this = xmmword_3E67B0;
      qmemcpy(v18 + 16, "ed not implemented functionality", 32);
      v19 = xmmword_452B4F;
      goto LABEL_32;
    case 18:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "(Invalid HTTP method.");
      return this;
    case 19:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 42;
      *(_QWORD *)((char *)this + 14) = 0x2E6E6F6973726576LL;
      v17 = xmmword_433A25;
LABEL_24:
      *(_OWORD *)((char *)this + 1) = v17;
      *((_BYTE *)this + 22) = 0;
      return this;
    case 20:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "(Invalid HTTP status.");
      return this;
    case 21:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v20 = (char *)operator new(0x30u);
      *((_QWORD *)this + 2) = v20;
      *(_OWORD *)this = xmmword_3E8C20;
      strcpy(v20, "A required HTTP header is missing");
      return this;
    case 22:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&SHA-1 library error");
      return this;
    case 23:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v21 = (char *)operator new(0x50u);
      *((_QWORD *)this + 2) = v21;
      *(_OWORD *)this = xmmword_3E6530;
      strcpy(v21, "The WebSocket protocol version in use does not support this feature");
      return this;
    case 24:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v22 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v22;
      *(_OWORD *)this = *(_OWORD *)&userJoinData.vtable;
      strcpy(v22, "Reserved close code used");
      return this;
    case 25:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v3 + 15) = 0x646573752065646FLL;
      v4 = xmmword_47FA24;
      goto LABEL_36;
    case 26:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v18 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v18;
      *(_OWORD *)this = xmmword_3E67B0;
      qmemcpy(v18 + 16, "ason requires a valid close code", 32);
      v19 = xmmword_475A26;
LABEL_32:
      *(_OWORD *)v18 = v19;
      v18[48] = 0;
      return this;
    case 27:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v7 = operator new(0x30u);
      *((_QWORD *)this + 2) = v7;
      *(_OWORD *)this = *(_OWORD *)&stru_3E79C0.vtable;
      v7[1] = xmmword_46BB29;
      v8 = xmmword_46BB19;
LABEL_38:
      *v7 = v8;
      *((_BYTE *)v7 + 32) = 0;
      return this;
    case 28:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v23 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v23;
      *(_OWORD *)this = *(_OWORD *)&stru_3E8880.vtable;
      strcpy(v23, "Error parsing extension header");
      return this;
    case 29:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v3 + 15) = 0x64656C6261736964LL;
      v4 = xmmword_48EF62;
      goto LABEL_36;
    case 30:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E8C30;
      *(_QWORD *)(v3 + 15) = 0x6461657220332079LL;
      v4 = xmmword_429A40;
LABEL_36:
      *(_OWORD *)v3 = v4;
      v3[23] = 0;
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


