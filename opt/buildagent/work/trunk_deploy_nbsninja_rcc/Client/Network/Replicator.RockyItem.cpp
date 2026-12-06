// Address: 0xf9ec30 | Name: _ZN3RBX7Network10Replicator9RockyItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::RockyItem::write(
        RBX::Network::Replicator::RockyItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  uint32_t inByteArray; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int8 outByteArray[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  LOBYTE(inByteArray) = 0;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  inByteArray = this->report.memcheckRunTime;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  inByteArray = this->report.memcheckDoneTime;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  inByteArray = this->report.mccRunTime;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  inByteArray = this->report.badAppRunTime;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  inByteArray = this->report.localChecksEncoded;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  return 1;
}


// Address: 0xf9ed80 | Name: _ZN3RBX7Network10Replicator18NetPmcResponseItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::NetPmcResponseItem::write(
        RBX::Network::Replicator::NetPmcResponseItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  uint64_t inByteArray; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int8 outByteArray[8]; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+18h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  LOBYTE(inByteArray) = 2;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  LOBYTE(inByteArray) = this->idx;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  LODWORD(inByteArray) = this->response;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  inByteArray = this->correct;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  return 1;
}


// Address: 0xf9eeb0 | Name: _ZN3RBX7Network10Replicator7CsrItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::CsrItem::write(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  std::shared_ptr<RBX::Security::Csr>::element_type *ptr; // rax
  unsigned int type; // ebp
  bool v4; // r15
  std::shared_ptr<RBX::Security::Csr>::element_type *v8; // rsi
  std::shared_ptr<RBX::Security::Csr>::element_type *v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD v11[3]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int8 outByteArray[8]; // [rsp+18h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  ptr = this->report.__ptr_;
  if ( !ptr )
    return 0;
  type = ptr->type;
  if ( type > 0xA )
    return 0;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  LOBYTE(v11[0]) = 12;
  RBX::Network::NetworkStream::writeBytes(bitStream, v11, 1u);
  LOBYTE(v11[0]) = this->version;
  RBX::Network::NetworkStream::writeBytes(bitStream, v11, 1u);
  v11[0] = this->report.__ptr_->time;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)v11, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  LODWORD(v11[0]) = type;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)v11, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LODWORD(v11[0]) = (*((__int64 (__fastcall **)(std::shared_ptr<RBX::Security::Csr>::element_type *))this->report.__ptr_->_vptr$Csr
                     + 2))(this->report.__ptr_);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)v11, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LODWORD(v11[0]) = (*((__int64 (__fastcall **)(std::shared_ptr<RBX::Security::Csr>::element_type *))this->report.__ptr_->_vptr$Csr
                     + 3))(this->report.__ptr_);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)v11, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  v4 = 1;
  switch ( type )
  {
    case 0u:
      RBX::Network::Replicator::CsrItem::writeBadModuleReport(this, bitStream);
      return v4;
    case 1u:
      v8 = this->report.__ptr_;
      if ( v8->type == RBX::Security::CsrType::ReportHookTamper && stru_29FF138.value )
      {
        RBX::Network::encryptStringData(v11, &v8[1].type);
        RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v11);
        if ( (v11[0] & 1) != 0 )
          operator delete((void *)v11[2]);
      }
      return v4;
    case 7u:
      RBX::Network::Replicator::CsrItem::writeModuleScanStatusReport(this, bitStream);
      return v4;
    case 0xAu:
      v9 = this->report.__ptr_;
      if ( v9->type != RBX::Security::CsrType::ReportGeneric )
        return v4;
      v10 = LOBYTE(v9[1]._vptr$Csr);
      if ( (v10 & 1) != 0 )
      {
        if ( !*(_QWORD *)&v9[1].type )
          return v4;
      }
      else if ( !(v10 >> 1) )
      {
        return v4;
      }
      RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)&v9[1]);
      break;
    default:
      return v4;
  }
  return v4;
}


// Address: 0xf9f0e0 | Name: _ZN3RBX7Network10Replicator7CsrItem20writeBadModuleReportERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::CsrItem::writeBadModuleReport(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  std::shared_ptr<RBX::Security::Csr>::element_type *v2; // rbx
  _BYTE inByteArray[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = this->report.__ptr_;
  if ( v2->type == RBX::Security::CsrType::ReportBadModule )
  {
    RBX::Network::encryptStringData(inByteArray, &v2[1].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(inByteArray, &v2[2].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(inByteArray, &v2[3].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(inByteArray, &v2[4].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(inByteArray, &v2[5].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(inByteArray, &v2[6].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)inByteArray);
    if ( (inByteArray[0] & 1) != 0 )
      operator delete(ptr);
    inByteArray[0] = v2[7].type;
    RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
    inByteArray[0] = BYTE1(v2[7].type);
    RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  }
}


// Address: 0xf9f280 | Name: _ZN3RBX7Network10Replicator7CsrItem27writeModuleScanStatusReportERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::CsrItem::writeModuleScanStatusReport(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  std::shared_ptr<RBX::Security::Csr>::element_type *v2; // rbx
  unsigned __int8 v3[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  unsigned __int8 outByteArray[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v6; // [rsp+28h] [rbp-20h]

  v2 = this->report.__ptr_;
  if ( v2->type == RBX::Security::CsrType::ReportModuleScanStatus )
  {
    RBX::Network::encryptStringData(v3, &v2[2].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v3);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Network::encryptStringData(v3, &v2[3].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v3);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Security::CsrMss::getRegionsString((RBX::Security::CsrMss *)outByteArray);
    RBX::Network::encryptStringData(v3, outByteArray);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v3);
    if ( (v3[0] & 1) != 0 )
      operator delete(ptr);
    if ( (outByteArray[0] & 1) != 0 )
      operator delete(v6);
    v3[0] = v2[4].type;
    RBX::Network::NetworkStream::writeBytes(bitStream, v3, 1u);
    *(_DWORD *)v3 = *((_DWORD *)&v2[4].type + 1);
    RBX::Network::NetworkStream::ReverseBytes(v3, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(_DWORD *)v3 = v2[4].time;
    RBX::Network::NetworkStream::ReverseBytes(v3, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(_DWORD *)v3 = HIDWORD(v2[4].time);
    RBX::Network::NetworkStream::ReverseBytes(v3, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(_DWORD *)v3 = v2[5]._vptr$Csr;
    RBX::Network::NetworkStream::ReverseBytes(v3, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    *(_DWORD *)v3 = HIDWORD(v2[5]._vptr$Csr);
    RBX::Network::NetworkStream::ReverseBytes(v3, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  }
}


// Address: 0xf9f470 | Name: _ZN3RBX7Network10Replicator7CsrItem21writeHookTamperReportERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::CsrItem::writeHookTamperReport(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  std::shared_ptr<RBX::Security::Csr>::element_type *v3; // rsi
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = this->report.__ptr_;
  if ( v3->type == RBX::Security::CsrType::ReportHookTamper && stru_29FF138.value )
  {
    RBX::Network::encryptStringData(v4, &v3[1].type);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v4);
    if ( (v4[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0xf9f4e0 | Name: _ZN3RBX7Network10Replicator7CsrItem23writeThreadTamperReportERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::CsrItem::writeThreadTamperReport(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  ;
}


// Address: 0xf9f4f0 | Name: _ZN3RBX7Network10Replicator7CsrItem33writeFirstRoundScanFinishedReportERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::CsrItem::writeFirstRoundScanFinishedReport(
        RBX::Network::Replicator::CsrItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  ;
}


// Address: 0xf9f540 | Name: _ZN3RBX7NetworkL17encryptStringDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Network::encryptStringData(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rcx
  size_t v3; // r13
  unsigned __int64 v4; // r14
  char v5; // r15
  char *v6; // r12
  char *v7; // r15
  const void *v8; // rbx
  unsigned __int64 v9; // rbx

  v2 = *a2;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)a2 + 1);
  else
    v3 = v2 >> 1;
  v4 = (v3 + 8) >> 3;
  if ( ((v3 + 8) & 0xFFFFFFF8) != 0 )
  {
    v5 = *a2;
    v6 = (char *)operator new((v3 + 8) & 0xFFFFFFF8);
    memset(v6, 0, (v3 + 8) & 0xFFFFFFF8);
    LOBYTE(v2) = v5;
    v7 = &v6[(v3 + 8) & 0xFFFFFFF8];
    if ( v3 )
      goto LABEL_6;
LABEL_9:
    if ( !(_DWORD)v4 )
      goto LABEL_15;
    goto LABEL_13;
  }
  v7 = 0;
  v6 = 0;
  if ( !v3 )
    goto LABEL_9;
LABEL_6:
  if ( (v2 & 1) != 0 )
    v8 = (const void *)*((_QWORD *)a2 + 2);
  else
    v8 = a2 + 1;
  memcpy(v6, v8, v3);
  if ( !(_DWORD)v4 )
    goto LABEL_15;
LABEL_13:
  v9 = 0;
  do
  {
    *(_QWORD *)&v6[8 * v9] = RBX::Security::teaEncrypt(*(_QWORD *)&v6[8 * v9]);
    ++v9;
  }
  while ( v9 < (unsigned int)v4 );
LABEL_15:
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
    v6,
    v7 - v6,
    (std::string *)a1,
    (base64<char,std::char_traits<char> >::noline)v2);
  if ( v6 )
    operator delete(v6);
  return a1;
}


// Address: 0xf9f6a0 | Name: _ZN3RBX7Network10Replicator14IdResponseItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::IdResponseItem::write(
        RBX::Network::Replicator::IdResponseItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray; // [rsp+3h] [rbp-25h] BYREF
  unsigned __int8 v4[4]; // [rsp+4h] [rbp-24h] BYREF
  unsigned __int8 v5[4]; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int8 outByteArray[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray = 6;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  *(_DWORD *)v4 = this->challenge;
  RBX::Network::NetworkStream::ReverseBytes(v4, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  *(_DWORD *)v5 = this->response;
  RBX::Network::NetworkStream::ReverseBytes(v5, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  return 1;
}


// Address: 0xf9f770 | Name: _ZN3RBX7Network10Replicator15AacResponseItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::AacResponseItem::write(
        RBX::Network::Replicator::AacResponseItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  RBX::Network::Item::writeItemType((RBX::Network::Item *)this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray[0] = 8;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  RBX::Network::NetworkStream::writeString(bitStream, (RBX::Network::Replicator::AacResponseItem *)((char *)this + 48));
  return 1;
}


// Address: 0xf9f7f0 | Name: _ZN3RBX7Network10Replicator19NetPmcChallengeItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::NetPmcChallengeItem::write(
        RBX::Network::Replicator::NetPmcChallengeItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // r12
  __int64 v3; // rbx
  __int64 v5; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int8 outByteArray[8]; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int64 v7; // [rsp+10h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  LOBYTE(v5) = 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &v5, 1u);
  LOBYTE(v5) = this->idx;
  RBX::Network::NetworkStream::writeBytes(bitStream, &v5, 1u);
  v2 = xmmword_2A010B0;
  v3 = 3LL * this->idx;
  LODWORD(v5) = *(_DWORD *)(xmmword_2A010B0 + 24LL * this->idx);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v5, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LODWORD(v5) = *(_DWORD *)(v2 + 8 * v3 + 4);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v5, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LODWORD(v5) = *(_DWORD *)(v2 + 8 * v3 + 8);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v5, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  v5 = *(_QWORD *)(v2 + 8 * v3 + 16);
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v5, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  return 1;
}


// Address: 0xf9f960 | Name: _ZN3RBX7Network10Replicator15IdChallengeItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::IdChallengeItem::write(
        RBX::Network::Replicator::IdChallengeItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray; // [rsp+Fh] [rbp-19h] BYREF
  unsigned __int8 v4[4]; // [rsp+10h] [rbp-18h] BYREF
  unsigned __int8 outByteArray[20]; // [rsp+14h] [rbp-14h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray = 5;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  *(_DWORD *)v4 = this->challenge;
  RBX::Network::NetworkStream::ReverseBytes(v4, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  return 1;
}


// Address: 0xf9fa00 | Name: _ZN3RBX7Network10Replicator16AacChallengeItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::AacChallengeItem::write(
        RBX::Network::Replicator::AacChallengeItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray[9]; // [rsp+Fh] [rbp-9h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray[0] = 7;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  return 1;
}


// Address: 0xf9fa70 | Name: _ZN3RBX7Network10Replicator22TimeoutInfoRequestItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::TimeoutInfoRequestItem::write(
        RBX::Network::Replicator::TimeoutInfoRequestItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray[9]; // [rsp+Fh] [rbp-9h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray[0] = 9;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  return 1;
}


// Address: 0xf9fae0 | Name: _ZN3RBX7Network10Replicator22ClientCrashRequestItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ClientCrashRequestItem::write(
        RBX::Network::Replicator::ClientCrashRequestItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray[9]; // [rsp+Fh] [rbp-9h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray[0] = 13;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  return 1;
}


// Address: 0xf9fb50 | Name: _ZN3RBX7Network10Replicator13PmcConfigItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::PmcConfigItem::write(
        RBX::Network::Replicator::PmcConfigItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  char inByteArray; // [rsp+Eh] [rbp-1Ah] BYREF
  uint8_t idx; // [rsp+Fh] [rbp-19h] BYREF
  unsigned __int8 v5[4]; // [rsp+10h] [rbp-18h] BYREF
  unsigned __int8 outByteArray[20]; // [rsp+14h] [rbp-14h] BYREF

  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeRocky);
  inByteArray = 4;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  idx = this->idx;
  RBX::Network::NetworkStream::writeBytes(bitStream, &idx, 1u);
  *(_DWORD *)v5 = this->value;
  RBX::Network::NetworkStream::ReverseBytes(v5, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  return 1;
}


// Address: 0xf9fbd0 | Name: _ZN3RBX7Network31DeserializedNetPmcChallengeItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedNetPmcChallengeItem::process(
        RBX::Network::DeserializedNetPmcChallengeItem *this,
        RBX::Network::Replicator *replicator)
{
  return 1;
}


// Address: 0xf9fbe0 | Name: _ZN3RBX7Network27DeserializedIdChallengeItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedIdChallengeItem::process(
        RBX::Network::DeserializedIdChallengeItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    RBX::Network::ClientReplicator::computeAndSendIdResponse(replicator, this->challenge);
  return 1;
}


// Address: 0xf9fc30 | Name: _ZN3RBX7Network28DeserializedAacChallengeItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedAacChallengeItem::process(
        RBX::Network::DeserializedAacChallengeItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    RBX::Network::ClientReplicator::setUseAdditionalScans(replicator);
  return 1;
}


// Address: 0xf9fc70 | Name: _ZN3RBX7Network34DeserializedTimeoutInfoRequestItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedTimeoutInfoRequestItem::process(
        RBX::Network::DeserializedTimeoutInfoRequestItem *this,
        RBX::Network::Replicator *replicator)
{
  return 1;
}


// Address: 0xf9fc80 | Name: _ZN3RBX7Network25DeserializedCcRequestItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedCcRequestItem::process(
        RBX::Network::DeserializedCcRequestItem *this,
        RBX::Network::Replicator *replicator)
{
  return 1;
}


// Address: 0xf9fc90 | Name: _ZN3RBX7Network25DeserializedPmcConfigItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedPmcConfigItem::process(
        RBX::Network::DeserializedPmcConfigItem *this,
        RBX::Network::Replicator *replicator)
{
  return 1;
}


// Address: 0xf9fca0 | Name: _ZN3RBX7Network10Replicator9RockyItem4readERS1_RNS0_13NetworkStreamE
_OWORD *__fastcall RBX::Network::Replicator::RockyItem::read(
        _OWORD *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  _QWORD *exception; // r14
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  uint8_t value[41]; // [rsp+1Fh] [rbp-29h] BYREF

  v4 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x30u);
    *(_OWORD *)&pn[0].pi_ = xmmword_3EB1A0;
    strcpy((char *)ptr, "Server does not receive this item.");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, pn);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  RBX::operator>>(bitStream, value);
  switch ( __ROR1__(value[0] - 1, 1) )
  {
    case 0:
      v6 = (boost::detail::sp_counted_base *)operator new(0x28u);
      v6->_vptr$sp_counted_base = (int (**)(void))&off_2886BA0;
      v6->use_count_ = 9;
      pn[0].pi_ = v6;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedNetPmcChallengeItem,RBX::Network::DeserializedNetPmcChallengeItem>(
        (boost::shared_ptr<RBX::Network::DeserializedNetPmcChallengeItem> *)pn,
        (RBX::Network::DeserializedNetPmcChallengeItem *)v6,
        &pn[1]);
      RBX::Network::ClientReplicator::readNetPmcChallengeItem(
        replicator,
        bitStream,
        (uint8_t *)&pn[0].pi_->weak_count_,
        (RBX::Security::NetPmcChallenge *)&pn[0].pi_[1]);
      break;
    case 2:
      v9 = (boost::detail::sp_counted_base *)operator new(0x10u);
      v9->_vptr$sp_counted_base = (int (**)(void))&off_2886CA8;
      v9->use_count_ = 9;
      pn[0].pi_ = v9;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedIdChallengeItem,RBX::Network::DeserializedIdChallengeItem>(
        (boost::shared_ptr<RBX::Network::DeserializedIdChallengeItem> *)pn,
        (RBX::Network::DeserializedIdChallengeItem *)v9,
        &pn[1]);
      RBX::Network::ClientReplicator::readIdChallengeItem(bitStream, (uint32_t *)&pn[0].pi_->weak_count_);
      break;
    case 3:
      v8 = (boost::detail::sp_counted_base *)operator new(0x10u);
      v8->_vptr$sp_counted_base = (int (**)(void))&off_2886BE8;
      v8->use_count_ = 9;
      pn[0].pi_ = v8;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedAacChallengeItem,RBX::Network::DeserializedAacChallengeItem>(
        (boost::shared_ptr<RBX::Network::DeserializedAacChallengeItem> *)pn,
        (RBX::Network::DeserializedAacChallengeItem *)v8,
        &pn[1]);
      break;
    case 4:
      v10 = (boost::detail::sp_counted_base *)operator new(0x10u);
      v10->_vptr$sp_counted_base = (int (**)(void))&off_2886C28;
      v10->use_count_ = 9;
      pn[0].pi_ = v10;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedTimeoutInfoRequestItem,RBX::Network::DeserializedTimeoutInfoRequestItem>(
        (boost::shared_ptr<RBX::Network::DeserializedTimeoutInfoRequestItem> *)pn,
        (RBX::Network::DeserializedTimeoutInfoRequestItem *)v10,
        &pn[1]);
      break;
    case 6:
      v11 = (boost::detail::sp_counted_base *)operator new(0x10u);
      v11->_vptr$sp_counted_base = (int (**)(void))&off_2886C68;
      v11->use_count_ = 9;
      pn[0].pi_ = v11;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedCcRequestItem,RBX::Network::DeserializedCcRequestItem>(
        (boost::shared_ptr<RBX::Network::DeserializedCcRequestItem> *)pn,
        (RBX::Network::DeserializedCcRequestItem *)v11,
        &pn[1]);
      break;
    default:
      v7 = (boost::detail::sp_counted_base *)operator new(0x18u);
      v7->_vptr$sp_counted_base = (int (**)(void))&off_2886CE8;
      v7->use_count_ = 9;
      pn[0].pi_ = v7;
      pn[1].pi_ = 0;
      boost::detail::sp_pointer_construct<RBX::Network::DeserializedPmcConfigItem,RBX::Network::DeserializedPmcConfigItem>(
        (boost::shared_ptr<RBX::Network::DeserializedPmcConfigItem> *)pn,
        (RBX::Network::DeserializedPmcConfigItem *)v7,
        &pn[1]);
      RBX::Network::ClientReplicator::readPmcConfigItem(
        replicator,
        bitStream,
        (uint8_t *)&pn[0].pi_->weak_count_,
        (uint32_t *)&pn[0].pi_[1]);
      break;
  }
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0xfa0900 | Name: _GLOBAL__sub_I_Replicator.RockyItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_RockyItem_cpp()
{
  qword_29FF0C0 = (__int64)boost::system::generic_category();
  qword_29FF0C8 = (__int64)boost::system::generic_category();
  qword_29FF0D0 = (__int64)boost::system::system_category();
  qword_29FF0D8 = 0x400000004LL;
  dword_29FF0E0 = 4;
  qword_29FF0E4 = 0x600000006LL;
  dword_29FF0EC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF0F0);
  qword_29FF110 = -1;
  word_29FF118 = -1;
  xmmword_29FF120 = 0;
  qword_29FF130 = 0;
  qword_29FF130 = (__int64)operator new(0x30u);
  xmmword_29FF120 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF130, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF120, &dso_handle);
  stru_29FF138.value = 0;
  stru_29FF138.name = "CLI29967";
  dword_29FF148 = FLog::RegisterFlag("CLI29967", &stru_29FF138, FastVarType::FASTVARTYPE_STATIC);
}


