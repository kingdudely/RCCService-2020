// Address: 0x11ee150 | Name: _ZN3RBX8Security3CsrC2ENS0_7CsrTypeE
void __fastcall RBX::Security::Csr::Csr(RBX::Security::Csr *this, RBX::Security::CsrType type)
{
  this->_vptr$Csr = (int (**)(void))&off_28A20C0;
  this->type = type;
  this->time = RBX::Time::epochTimeMs();
}


// Address: 0x11ee170 | Name: _ZN3RBX8Security3CsrD2Ev
void __fastcall RBX::Security::Csr::~Csr(RBX::Security::Csr *this)
{
  ;
}


// Address: 0x11ee180 | Name: _ZN3RBX8Security3CsrD0Ev
void __fastcall __noreturn RBX::Security::Csr::~Csr(RBX::Security::Csr *this)
{
  BUG();
}


// Address: 0x11ee190 | Name: _ZN3RBX8Security10CsrGeneric9obfuscateENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::Security::CsrGeneric::obfuscate(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  uint8_t *v6; // rdi
  uint64_t v7; // rsi
  __int128 v9; // [rsp+0h] [rbp-48h] BYREF
  __int128 v10; // [rsp+10h] [rbp-38h]
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_12;
  }
  else if ( !(v4 >> 1) )
  {
    goto LABEL_12;
  }
  v10 = 0;
  v9 = 0;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a2 + 1);
  else
    v5 = v4 >> 1;
  LODWORD(v9) = v5 ^ 0x702537BE;
  DWORD1(v9) = (2 * (v5 ^ 0x702537BE)) ^ 0x702537BE;
  DWORD2(v9) = (3 * DWORD1(v9)) ^ 0x702537BE;
  HIDWORD(v9) = (4 * DWORD2(v9)) ^ 0x702537BE;
  LODWORD(v10) = (5 * HIDWORD(v9)) ^ 0x702537BE;
  DWORD1(v10) = (6 * v10) ^ 0x702537BE;
  DWORD2(v10) = (7 * DWORD1(v10)) ^ 0x702537BE;
  HIDWORD(v10) = (8 * DWORD2(v10)) ^ 0x702537BE;
  if ( (v4 & 1) != 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    v6 = (uint8_t *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v6 = a2 + 1;
    v7 = (unsigned __int8)v4 >> 1;
  }
  RBX::Crypto::salsa20(v6, v7, (uint8_t *)&v9, 0);
LABEL_12:
  *(_QWORD *)(a1 + 16) = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  return a1;
}


// Address: 0x11ee2e0 | Name: _ZN3RBX8Security5CsrBmC2Ev
void __fastcall RBX::Security::CsrBm::CsrBm(RBX::Security::CsrBm *this)
{
  *(_QWORD *)this = &off_28A20C0;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = RBX::Time::epochTimeMs();
  *(_QWORD *)this = off_28A20F0;
  *((_DWORD *)this + 6) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_WORD *)this + 88) = 0;
}


// Address: 0x11ee350 | Name: _ZN3RBX8Security5CsrBmD2Ev
void __fastcall RBX::Security::CsrBm::~CsrBm(RBX::Security::CsrBm *this)
{
  unsigned __int64 v2; // rax
  char *v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  _BYTE *v7; // r15
  unsigned __int64 v8; // rax
  char *v9; // rdi
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  _BYTE *v13; // r12
  unsigned __int64 v14; // rax
  char *v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  _BYTE *v19; // r13
  unsigned __int64 v20; // rax
  char *v21; // rdi
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  char *v26; // rdi
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // cl
  char *v31; // rdi
  signed __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  _BYTE *v35; // [rsp+0h] [rbp-38h]

  *(_QWORD *)this = off_28A20F0;
  v2 = *((unsigned __int8 *)this + 32);
  v35 = (char *)this + 32;
  if ( (v2 & 1) != 0 )
  {
    v4 = *((_QWORD *)this + 5);
    v3 = (char *)*((_QWORD *)this + 6);
    if ( v4 <= 0 )
      goto LABEL_8;
  }
  else
  {
    v3 = (char *)this + 33;
    v4 = v2 >> 1;
    if ( !v4 )
      goto LABEL_8;
  }
  v5 = (unsigned __int64)&v3[v4];
  v6 = -2;
  if ( (__int64)&v3[~v5] > -3 )
    v6 = (__int64)&v3[~v5];
  memset(v3, 0, v5 + v6 + 2 - (_QWORD)v3);
LABEL_8:
  v7 = (char *)this + 56;
  v8 = *((unsigned __int8 *)this + 56);
  if ( (v8 & 1) != 0 )
  {
    v10 = *((_QWORD *)this + 8);
    v9 = (char *)*((_QWORD *)this + 9);
    if ( v10 <= 0 )
      goto LABEL_15;
  }
  else
  {
    v9 = (char *)this + 57;
    v10 = v8 >> 1;
    if ( !v10 )
      goto LABEL_15;
  }
  v11 = (unsigned __int64)&v9[v10];
  v12 = -2;
  if ( (__int64)&v9[~v11] > -3 )
    v12 = (__int64)&v9[~v11];
  memset(v9, 0, v11 + v12 + 2 - (_QWORD)v9);
LABEL_15:
  v13 = (char *)this + 80;
  v14 = *((unsigned __int8 *)this + 80);
  if ( (v14 & 1) != 0 )
  {
    v16 = *((_QWORD *)this + 11);
    v15 = (char *)*((_QWORD *)this + 12);
    if ( v16 <= 0 )
      goto LABEL_22;
  }
  else
  {
    v15 = (char *)this + 81;
    v16 = v14 >> 1;
    if ( !v16 )
      goto LABEL_22;
  }
  v17 = (unsigned __int64)&v15[v16];
  v18 = -2;
  if ( (__int64)&v15[~v17] > -3 )
    v18 = (__int64)&v15[~v17];
  memset(v15, 0, v17 + v18 + 2 - (_QWORD)v15);
LABEL_22:
  v19 = (char *)this + 104;
  v20 = *((unsigned __int8 *)this + 104);
  if ( (v20 & 1) != 0 )
  {
    v22 = *((_QWORD *)this + 14);
    v21 = (char *)*((_QWORD *)this + 15);
    if ( v22 <= 0 )
      goto LABEL_29;
  }
  else
  {
    v21 = (char *)this + 105;
    v22 = v20 >> 1;
    if ( !v22 )
      goto LABEL_29;
  }
  v23 = (unsigned __int64)&v21[v22];
  v24 = -2;
  if ( (__int64)&v21[~v23] > -3 )
    v24 = (__int64)&v21[~v23];
  memset(v21, 0, v23 + v24 + 2 - (_QWORD)v21);
LABEL_29:
  v25 = *((unsigned __int8 *)this + 128);
  if ( (v25 & 1) != 0 )
  {
    v27 = *((_QWORD *)this + 17);
    v26 = (char *)*((_QWORD *)this + 18);
    if ( v27 <= 0 )
      goto LABEL_36;
  }
  else
  {
    v26 = (char *)this + 129;
    v27 = v25 >> 1;
    if ( !v27 )
      goto LABEL_36;
  }
  v28 = (unsigned __int64)&v26[v27];
  v29 = -2;
  if ( (__int64)&v26[~v28] > -3 )
    v29 = (__int64)&v26[~v28];
  memset(v26, 0, v28 + v29 + 2 - (_QWORD)v26);
LABEL_36:
  v30 = *((_BYTE *)this + 152) & 1;
  if ( v30 )
  {
    v32 = *((_QWORD *)this + 20);
    v31 = (char *)*((_QWORD *)this + 21);
    if ( v32 <= 0 )
      goto LABEL_43;
  }
  else
  {
    v31 = (char *)this + 153;
    v32 = (unsigned __int64)*((unsigned __int8 *)this + 152) >> 1;
    if ( !v32 )
      goto LABEL_43;
  }
  v33 = (unsigned __int64)&v31[v32];
  v34 = -2;
  if ( (__int64)&v31[~v33] > -3 )
    v34 = (__int64)&v31[~v33];
  memset(v31, 0, v33 + v34 + 2 - (_QWORD)v31);
  v30 = *((_BYTE *)this + 152) & 1;
LABEL_43:
  if ( v30 )
    operator delete(*((void **)this + 21));
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
  {
    operator delete(*((void **)this + 18));
    if ( (*v19 & 1) == 0 )
    {
LABEL_47:
      if ( (*v13 & 1) == 0 )
        goto LABEL_48;
      goto LABEL_54;
    }
  }
  else if ( (*v19 & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(*((void **)this + 15));
  if ( (*v13 & 1) == 0 )
  {
LABEL_48:
    if ( (*v7 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
LABEL_54:
  operator delete(*((void **)this + 12));
  if ( (*v7 & 1) != 0 )
LABEL_49:
    operator delete(*((void **)this + 9));
LABEL_50:
  if ( (*v35 & 1) != 0 )
    operator delete(*((void **)this + 6));
}


// Address: 0x11ee620 | Name: _ZN3RBX8Security5CsrBmD0Ev
void __fastcall RBX::Security::CsrBm::~CsrBm(RBX::Security::CsrBm *this)
{
  RBX::Security::CsrBm::~CsrBm(this);
  operator delete(this);
}


// Address: 0x11ee640 | Name: _ZNK3RBX8Security5CsrBm10getVersionEv
uint32_t __fastcall RBX::Security::CsrBm::getVersion(const RBX::Security::CsrBm *this)
{
  return 1;
}


// Address: 0x11ee650 | Name: _ZN3RBX8Security6CsrMssC2ENS1_16ModuleScanStatusE
void __fastcall RBX::Security::CsrMss::CsrMss(
        RBX::Security::CsrMss *this,
        RBX::Security::CsrMss::ModuleScanStatus status)
{
  *(_QWORD *)this = &off_28A20C0;
  *((_DWORD *)this + 2) = 7;
  *((_QWORD *)this + 2) = RBX::Time::epochTimeMs();
  *(_QWORD *)this = off_28A2120;
  *((_DWORD *)this + 6) = status;
  *(_OWORD *)((char *)this + 89) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *(_OWORD *)((char *)this + 108) = 0;
  *((_DWORD *)this + 31) = 0;
}


// Address: 0x11ee6b0 | Name: _ZN3RBX8Security6CsrMssD2Ev
void __fastcall RBX::Security::CsrMss::~CsrMss(RBX::Security::CsrMss *this)
{
  _BYTE *v2; // r14
  unsigned __int64 v3; // rax
  char *v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  char v8; // cl
  char *v9; // rdi
  signed __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  void *v13; // rdi

  *(_QWORD *)this = off_28A2120;
  v2 = (char *)this + 56;
  v3 = *((unsigned __int8 *)this + 56);
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)this + 8);
    v4 = (char *)*((_QWORD *)this + 9);
    if ( v5 <= 0 )
      goto LABEL_8;
  }
  else
  {
    v4 = (char *)this + 57;
    v5 = v3 >> 1;
    if ( !v5 )
      goto LABEL_8;
  }
  v6 = (unsigned __int64)&v4[v5];
  v7 = -2;
  if ( (__int64)&v4[~v6] > -3 )
    v7 = (__int64)&v4[~v6];
  memset(v4, 0, v6 + v7 + 2 - (_QWORD)v4);
LABEL_8:
  v8 = *((_BYTE *)this + 80) & 1;
  if ( v8 )
  {
    v10 = *((_QWORD *)this + 11);
    v9 = (char *)*((_QWORD *)this + 12);
    if ( v10 <= 0 )
      goto LABEL_15;
  }
  else
  {
    v9 = (char *)this + 81;
    v10 = (unsigned __int64)*((unsigned __int8 *)this + 80) >> 1;
    if ( !v10 )
      goto LABEL_15;
  }
  v11 = (unsigned __int64)&v9[v10];
  v12 = -2;
  if ( (__int64)&v9[~v11] > -3 )
    v12 = (__int64)&v9[~v11];
  memset(v9, 0, v11 + v12 + 2 - (_QWORD)v9);
  v8 = *((_BYTE *)this + 80) & 1;
LABEL_15:
  if ( v8 )
    operator delete(*((void **)this + 12));
  if ( (*v2 & 1) != 0 )
    operator delete(*((void **)this + 9));
  v13 = (void *)*((_QWORD *)this + 4);
  if ( v13 )
  {
    *((_QWORD *)this + 5) = v13;
    operator delete(v13);
  }
}


// Address: 0x11ee7b0 | Name: _ZN3RBX8Security6CsrMssD0Ev
void __fastcall RBX::Security::CsrMss::~CsrMss(RBX::Security::CsrMss *this)
{
  RBX::Security::CsrMss::~CsrMss(this);
  operator delete(this);
}


// Address: 0x11ee7d0 | Name: _ZNK3RBX8Security6CsrMss10getVersionEv
uint32_t __fastcall RBX::Security::CsrMss::getVersion(const RBX::Security::CsrMss *this)
{
  return 0;
}


// Address: 0x11ee7e0 | Name: _ZNK3RBX8Security6CsrMss16getRegionsStringEv
RBX::Security::CsrMss *__fastcall RBX::Security::CsrMss::getRegionsString(RBX::Security::CsrMss *this, __int64 a2)
{
  _BYTE *v3; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbp
  __int64 v6; // r15
  _BYTE *v7; // rsi
  unsigned __int64 v8; // rdx
  _BYTE *v9; // rsi
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rsi
  unsigned __int64 v12; // rdx
  _BYTE *v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int8 v16; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v17[7]; // [rsp+1h] [rbp-47h] BYREF
  unsigned __int64 v18; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 18;
  strcpy((char *)this + 1, "{\"count\":");
  std::to_string((int)&v16);
  if ( (v16 & 1) != 0 )
  {
    v3 = ptr;
    v4 = v18;
  }
  else
  {
    v4 = (unsigned __int64)v16 >> 1;
    v3 = v17;
  }
  std::string::append(this, v3, v4);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  std::string::append(this, ",\"regions\":[");
  if ( *(_QWORD *)(a2 + 40) != *(_QWORD *)(a2 + 32) )
  {
    v5 = 0;
    v6 = 20;
    do
    {
      if ( v5 )
        std::string::append(this, ",");
      std::string::append(this, "{\"size\":");
      std::to_string((int)&v16);
      if ( (v16 & 1) != 0 )
      {
        v7 = ptr;
        v8 = v18;
      }
      else
      {
        v8 = (unsigned __int64)v16 >> 1;
        v7 = v17;
      }
      std::string::append(this, v7, v8);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      std::string::append(this, ",\"state\":");
      std::to_string((int)&v16);
      if ( (v16 & 1) != 0 )
      {
        v9 = ptr;
        v10 = v18;
      }
      else
      {
        v10 = (unsigned __int64)v16 >> 1;
        v9 = v17;
      }
      std::string::append(this, v9, v10);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      std::string::append(this, ",\"protect\":");
      std::to_string((int)&v16);
      if ( (v16 & 1) != 0 )
      {
        v11 = ptr;
        v12 = v18;
      }
      else
      {
        v12 = (unsigned __int64)v16 >> 1;
        v11 = v17;
      }
      std::string::append(this, v11, v12);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      std::string::append(this, ",\"type\":");
      std::to_string((int)&v16);
      if ( (v16 & 1) != 0 )
      {
        v13 = ptr;
        v14 = v18;
      }
      else
      {
        v14 = (unsigned __int64)v16 >> 1;
        v13 = v17;
      }
      std::string::append(this, v13, v14);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      std::string::append(this, "}");
      ++v5;
      v6 += 24;
    }
    while ( v5 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 32)) >> 3) );
  }
  std::string::append(this, "]}");
  return this;
}


// Address: 0x11eeae0 | Name: _ZN3RBX8Security7CsrHkTpC2ENS1_13HookPointTypeERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Security::CsrHkTp::CsrHkTp(
        RBX::Security::CsrHkTp *this,
        RBX::Security::CsrHkTp::HookPointType type,
        const std::string *info)
{
  *(_QWORD *)this = &off_28A20C0;
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = RBX::Time::epochTimeMs();
  *(_QWORD *)this = off_28A2150;
  *((_DWORD *)this + 6) = type;
  std::string::basic_string((char *)this + 32, info);
}


// Address: 0x11eeb30 | Name: _ZN3RBX8Security7CsrHkTpD2Ev
void __fastcall RBX::Security::CsrHkTp::~CsrHkTp(RBX::Security::CsrHkTp *this)
{
  *(_QWORD *)this = off_28A2150;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
}


// Address: 0x11eeb50 | Name: _ZN3RBX8Security7CsrHkTpD0Ev
void __fastcall RBX::Security::CsrHkTp::~CsrHkTp(RBX::Security::CsrHkTp *this)
{
  *(_QWORD *)this = off_28A2150;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  operator delete(this);
}


// Address: 0x11eeb90 | Name: _ZN3RBX8Security7CsrThTpC2ENS1_15ThreadErrorTypeE
void __fastcall RBX::Security::CsrThTp::CsrThTp(
        RBX::Security::CsrThTp *this,
        RBX::Security::CsrThTp::ThreadErrorType type)
{
  this->_vptr$Csr = (int (**)(void))&off_28A20C0;
  this->type = RBX::Security::CsrType::ReportThreadTamper;
  this->time = RBX::Time::epochTimeMs();
  this->_vptr$Csr = (int (**)(void))&off_28A2180;
  this->flags = type;
}


// Address: 0x11eebd0 | Name: _ZN3RBX8Security7CsrThTpD0Ev
// Alternative name is 'j__ZdlPv_425'
// attributes: thunk
void __fastcall RBX::Security::CsrThTp::~CsrThTp(RBX::Security::CsrThTp *this)
{
  operator delete(this);
}


// Address: 0x11eebe0 | Name: _ZN3RBX8Security13ReportContextC2Ev
void __fastcall RBX::Security::ReportContext::ReportContext(RBX::Security::ReportContext *this)
{
  *((_OWORD *)&this->reportsLock.__m_.__align + 1) = 0;
  *(_OWORD *)&this->reportsLock.__m_.__data.__lock = 0;
  *(_OWORD *)&this->reports.c.__start_ = 0;
  *(_OWORD *)&this->reports.c.__map_.__end_ = 0;
  *(_OWORD *)&this->reports.c.__map_.__first_ = 0;
  this->reportsLock.__m_.__data.__list.__next = 0;
  this->lastCheckTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x11eeca0 | Name: _ZN3RBX8Security13ReportContextD2Ev
void __fastcall RBX::Security::ReportContext::~ReportContext(RBX::Security::ReportContext *this)
{
  void **begin; // rbx
  std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer end; // r15
  std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer v4; // rcx
  std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer v5; // rax
  std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer first; // rdi

  std::mutex::~mutex(&this->reportsLock);
  std::__deque_base<std::shared_ptr<RBX::Security::Csr>>::clear(&this->reports.c);
  begin = (void **)this->reports.c.__map_.__begin_;
  end = this->reports.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer)begin );
    v4 = this->reports.c.__map_.__begin_;
    v5 = this->reports.c.__map_.__end_;
    if ( v5 != v4 )
      this->reports.c.__map_.__end_ = (std::__split_buffer<std::shared_ptr<RBX::Security::Csr> *,std::allocator<std::shared_ptr<RBX::Security::Csr> *> >::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  first = this->reports.c.__map_.__first_;
  if ( this->reports.c.__map_.__first_ )
    operator delete(first);
}


// Address: 0x11eed20 | Name: _ZN3RBX8Security13ReportContext3getEv
RBX::Security::ReportContext *__cdecl RBX::Security::ReportContext::get()
{
  if ( !(_BYTE)byte_2A10FB8 && __cxa_guard_acquire(&byte_2A10FB8) )
  {
    RBX::Security::ReportContext::ReportContext(&stru_2A10F50);
    __cxa_atexit((void (*)(void *))RBX::Security::ReportContext::~ReportContext, &stru_2A10F50, &dso_handle);
    __cxa_guard_release(&byte_2A10FB8);
  }
  return &stru_2A10F50;
}


// Address: 0x11eed90 | Name: _ZN3RBX8Security13ReportContext4pushENSt3__110shared_ptrINS0_3CsrEEE
void __fastcall RBX::Security::ReportContext::push(
        RBX::Security::ReportContext *this,
        std::shared_ptr<RBX::Security::Csr> report)
{
  std::shared_ptr<RBX::Security::Csr>::element_type *ptr; // r14
  int v3; // ecx
  unsigned __int64 value; // rax
  std::shared_ptr<RBX::Security::Csr> **begin; // rcx
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  std::shared_ptr<RBX::Security::Csr> *v8; // rsi
  __int64 v9; // rdx
  volatile signed __int64 *v10; // rcx

  ptr = report.__ptr_;
  if ( !(_BYTE)byte_2A10FC8 && __cxa_guard_acquire(&byte_2A10FC8) )
  {
    dword_2A10FC0 = dword_285AB58;
    __cxa_guard_release(&byte_2A10FC8);
  }
  std::mutex::lock(&this->reportsLock);
  v3 = 32;
  if ( dword_2A10FC0 > 31 )
    v3 = dword_2A10FC0;
  value = this->reports.c.__size_.__value_;
  if ( v3 > (int)value )
  {
    begin = this->reports.c.__map_.__begin_;
    v6 = (char *)(32 * ((char *)this->reports.c.__map_.__end_ - (char *)begin) - 1);
    if ( this->reports.c.__map_.__end_ == begin )
      v6 = (char *)((char *)this->reports.c.__map_.__end_ - (char *)begin);
    v7 = value + this->reports.c.__start_;
    if ( v6 == (char *)v7 )
    {
      std::deque<std::shared_ptr<RBX::Security::Csr>>::__add_back_capacity(&this->reports.c);
      begin = this->reports.c.__map_.__begin_;
      value = this->reports.c.__size_.__value_;
      v7 = value + this->reports.c.__start_;
    }
    v8 = begin[v7 >> 8];
    v9 = (unsigned __int8)v7;
    v8[v9].__ptr_ = (std::shared_ptr<RBX::Security::Csr>::element_type *)ptr->_vptr$Csr;
    v10 = *(volatile signed __int64 **)&ptr->type;
    v8[v9].__cntrl_ = (std::__shared_weak_count *)v10;
    if ( v10 )
    {
      _InterlockedAdd64(v10 + 1, 1u);
      value = this->reports.c.__size_.__value_;
    }
    this->reports.c.__size_.__value_ = value + 1;
  }
  std::mutex::unlock(&this->reportsLock);
}


// Address: 0x11eeea0 | Name: _ZN3RBX8Security13ReportContext3popEv
__int64 __fastcall RBX::Security::ReportContext::pop(__int64 a1, RBX::Security::ReportContext *this)
{
  std::__deque_base<std::shared_ptr<RBX::Security::Csr>>::size_type start; // rcx
  __int64 v3; // rdx
  std::shared_ptr<RBX::Security::Csr> *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  volatile signed __int64 *cntrl; // r12
  __m128i v8; // xmm0

  *(_OWORD *)a1 = 0;
  std::mutex::lock(&this->reportsLock);
  if ( this->reports.c.__size_.__value_ )
  {
    start = this->reports.c.__start_;
    v3 = (unsigned __int8)start;
    v4 = this->reports.c.__map_.__begin_[start >> 8];
    v3 *= 16;
    v5 = *(__int64 *)((char *)&v4->__ptr_ + v3);
    v6 = *(__int64 *)((char *)&v4->__cntrl_ + v3);
    if ( v6 )
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 8), 1u);
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v6;
    cntrl = (volatile signed __int64 *)this->reports.c.__map_.__begin_[this->reports.c.__start_ >> 8][(unsigned __int8)this->reports.c.__start_].__cntrl_;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    v8 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->reports.c.__start_), (__m128i)xmmword_3E67C0);
    *(__m128i *)&this->reports.c.__start_ = v8;
    if ( v8.m128i_i64[0] >= 0x200uLL )
    {
      operator delete(*(void **)this->reports.c.__map_.__begin_);
      ++this->reports.c.__map_.__begin_;
      this->reports.c.__start_ -= 256LL;
    }
  }
  std::mutex::unlock(&this->reportsLock);
  return a1;
}


// Address: 0x11eefa0 | Name: _ZNK3RBX8Security13ReportContext5emptyEv
bool __fastcall RBX::Security::ReportContext::empty(const RBX::Security::ReportContext *this)
{
  bool v1; // bl

  std::mutex::lock(&this->reportsLock);
  v1 = this->reports.c.__size_.__value_ == 0;
  std::mutex::unlock(&this->reportsLock);
  return v1;
}


// Address: 0x11eefd0 | Name: _ZN3RBX8Security13ReportContext12setCheckTimeEv
void __fastcall RBX::Security::ReportContext::setCheckTime(RBX::Security::ReportContext *this)
{
  this->lastCheckTime = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x11eefe0 | Name: _ZN3RBX8Security13ReportContext17validateCheckTimeEv
bool __fastcall RBX::Security::ReportContext::validateCheckTime(RBX::Security::ReportContext *this)
{
  RBX::Time v1; // xmm0_8
  int v2; // eax

  v1.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->lastCheckTime.sec;
  v2 = 97;
  if ( dword_285AB48 >= 30 )
    v2 = dword_285AB48 + 37;
  return (double)v2 > v1.sec;
}


// Address: 0x11ef010 | Name: _ZN3RBX8Security13ReportContext23getCheckIntervalSecondsEv
uint32_t __fastcall RBX::Security::ReportContext::getCheckIntervalSeconds(RBX::Security::ReportContext *this)
{
  uint32_t result; // eax

  result = 60;
  if ( dword_285AB48 >= 30 )
    return dword_285AB48;
  return result;
}


// Address: 0x11f08c0 | Name: _GLOBAL__sub_I_Report.cpp
void __cdecl GLOBAL__sub_I_Report_cpp()
{
  qword_2A10F30 = (__int64)boost::system::generic_category();
  qword_2A10F38 = (__int64)boost::system::generic_category();
  qword_2A10F40 = (__int64)boost::system::system_category();
  dword_2A10F48 = FLog::RegisterInt("CLI22514A", &dword_285AB48, FastVarType::FASTVARTYPE_STATIC);
  dword_2A10F4C = FLog::RegisterInt("CLI22514B", &dword_285AB58, FastVarType::FASTVARTYPE_STATIC);
}


