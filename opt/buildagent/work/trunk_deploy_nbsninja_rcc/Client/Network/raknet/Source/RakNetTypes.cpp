// Address: 0xe6afb0 | Name: _ZN6RakNet13AddressOrGUIDC2EPNS_6PacketE
void __fastcall RakNet::AddressOrGUID::AddressOrGUID(RakNet::AddressOrGUID *this, RakNet::Packet *packet)
{
  __int128 v2; // xmm0

  this->rakNetGuid.systemIndex = -1;
  this->rakNetGuid.g = qword_29F2180;
  this->rakNetGuid.systemIndex = word_29F2188;
  *(_OWORD *)&this->systemAddress.address.addr6.sin6_family = 0;
  *(_OWORD *)&this->systemAddress.address.addr4.sin_zero[4] = 0;
  this->systemAddress.address.addr6.sin6_family = 2;
  *(_DWORD *)&this->systemAddress.debugPort = -65536;
  this->rakNetGuid = packet->guid;
  v2 = *(_OWORD *)&packet->systemAddress.address.addr6.sin6_family;
  *(_OWORD *)&this->systemAddress.address.addr4.sin_zero[4] = *(_OWORD *)&packet->systemAddress.address.addr4.sin_zero[4];
  *(_OWORD *)&this->systemAddress.address.addr6.sin6_family = v2;
  this->systemAddress.systemIndex = packet->systemAddress.systemIndex;
  this->systemAddress.debugPort = packet->systemAddress.debugPort;
}


// Address: 0xe6b020 | Name: _ZN6RakNet13SystemAddressaSERKS0_
RakNet::SystemAddress *__fastcall RakNet::SystemAddress::operator=(
        RakNet::SystemAddress *this,
        const RakNet::SystemAddress *input)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)&input->address.addr6.sin6_family;
  *(_OWORD *)&this->address.addr4.sin_zero[4] = *(_OWORD *)&input->address.addr4.sin_zero[4];
  *(_OWORD *)&this->address.addr6.sin6_family = v2;
  this->systemIndex = input->systemIndex;
  this->debugPort = input->debugPort;
  return this;
}


// Address: 0xe6b050 | Name: _ZN6RakNet13AddressOrGUID9ToIntegerERKS0_
unsigned __int64 __fastcall RakNet::AddressOrGUID::ToInteger(const RakNet::AddressOrGUID *aog)
{
  uint32_t v1; // eax
  const char *u6_addr8; // rbx
  int v3; // esi

  if ( aog->rakNetGuid.g != qword_29F2180 )
    return HIDWORD(aog->rakNetGuid.g) ^ (unsigned int)aog->rakNetGuid.g;
  v1 = SuperFastHashIncremental((const char *)&aog->systemAddress.address.addr4.sin_port, 2, 2u);
  if ( stru_29F8238.value && aog->systemAddress.address.addr6.sin6_family != 2 )
  {
    u6_addr8 = (const char *)aog->systemAddress.address.addr6.sin6_addr.__u6_addr8;
    v3 = 16;
  }
  else
  {
    u6_addr8 = (const char *)&aog->systemAddress.address.addr4.sin_addr;
    v3 = 4;
  }
  return SuperFastHashIncremental(u6_addr8, v3, v1);
}


// Address: 0xe6b0c0 | Name: _ZNK6RakNet10RakNetGUIDneERKS0_
bool __fastcall RakNet::RakNetGUID::operator!=(const RakNet::RakNetGUID *this, const RakNet::RakNetGUID *right)
{
  return this->g != right->g;
}


// Address: 0xe6b0d0 | Name: _ZN6RakNet10RakNetGUID8ToUint32ERKS0_
unsigned __int64 __fastcall RakNet::RakNetGUID::ToUint32(const RakNet::RakNetGUID *g)
{
  return HIDWORD(g->g) ^ (unsigned int)g->g;
}


// Address: 0xe6b0e0 | Name: _ZN6RakNet13SystemAddress9ToIntegerERKS0_
unsigned __int64 __fastcall RakNet::SystemAddress::ToInteger(const RakNet::SystemAddress *sa)
{
  uint32_t v1; // eax
  const char *u6_addr8; // rbx
  int v3; // esi

  v1 = SuperFastHashIncremental((const char *)&sa->address.addr4.sin_port, 2, 2u);
  if ( stru_29F8238.value && sa->address.addr6.sin6_family != 2 )
  {
    u6_addr8 = (const char *)sa->address.addr6.sin6_addr.__u6_addr8;
    v3 = 16;
  }
  else
  {
    u6_addr8 = (const char *)&sa->address.addr4.sin_addr;
    v3 = 4;
  }
  return SuperFastHashIncremental(u6_addr8, v3, v1);
}


// Address: 0xe6b130 | Name: _ZNK6RakNet13AddressOrGUID8ToStringEb
const char *__fastcall RakNet::AddressOrGUID::ToString(const RakNet::AddressOrGUID *this, bool writePort)
{
  uint64_t g; // rdx
  unsigned __int8 v3; // al
  char *v4; // rbx
  unsigned __int8 v5; // al

  g = this->rakNetGuid.g;
  if ( this->rakNetGuid.g == qword_29F2180 )
  {
    v3 = byte_29F21A4++;
    v4 = &byte_29F21B0[v3 & 7 | ((unsigned __int64)(v3 & 7) << 10)];
    RakNet::SystemAddress::ToStringN(&this->systemAddress, writePort, v4, 1025, 124);
  }
  else
  {
    v5 = byte_29F41B8++;
    v4 = &byte_29F41C0[64 * (unsigned __int64)(v5 & 7)];
    sprintf(v4, "%llu", g);
  }
  return v4;
}


// Address: 0xe6b1c0 | Name: _ZNK6RakNet10RakNetGUID8ToStringEv
const char *__fastcall RakNet::RakNetGUID::ToString(const RakNet::RakNetGUID *this)
{
  unsigned __int8 v1; // al
  char *v2; // rbx
  uint64_t g; // rdx

  v1 = byte_29F41B8++;
  v2 = &byte_29F41C0[64 * (unsigned __int64)(v1 & 7)];
  g = this->g;
  if ( this->g == qword_29F2180 )
  {
    strcpy(v2, "UNASSIGNED_RAKNET_GUID");
    g = this->g;
  }
  sprintf(v2, "%llu", g);
  return v2;
}


// Address: 0xe6b230 | Name: _ZNK6RakNet13SystemAddress8ToStringEbc
const char *__fastcall RakNet::SystemAddress::ToString(
        const RakNet::SystemAddress *this,
        bool writePort,
        char portDelineator)
{
  unsigned __int8 v3; // cl
  char *v4; // rbx

  v3 = byte_29F21A4++;
  v4 = &byte_29F21B0[v3 & 7 | ((unsigned __int64)(v3 & 7) << 10)];
  RakNet::SystemAddress::ToStringN(this, writePort, v4, 1025, portDelineator);
  return v4;
}


// Address: 0xe6b280 | Name: _ZNK6RakNet13AddressOrGUID9ToStringNEbPci
void __fastcall RakNet::AddressOrGUID::ToStringN(
        const RakNet::AddressOrGUID *this,
        bool writePort,
        char *dest,
        int size)
{
  if ( this->rakNetGuid.g == qword_29F2180 )
    RakNet::SystemAddress::ToStringN(&this->systemAddress, writePort, dest, size, 124);
  else
    sprintf(dest, "%llu", this->rakNetGuid.g);
}


// Address: 0xe6b2b0 | Name: _ZNK6RakNet10RakNetGUID8ToStringEPc
void __fastcall RakNet::RakNetGUID::ToString(const RakNet::RakNetGUID *this, char *dest)
{
  uint64_t g; // rdx

  g = this->g;
  if ( this->g == qword_29F2180 )
  {
    strcpy(dest, "UNASSIGNED_RAKNET_GUID");
    g = this->g;
  }
  sprintf(dest, "%llu", g);
}


// Address: 0xe6b2f0 | Name: _ZNK6RakNet13SystemAddress9ToStringNEbPcic
void __fastcall RakNet::SystemAddress::ToStringN(
        const RakNet::SystemAddress *this,
        bool writePort,
        char *dest,
        int size,
        char portDelineator)
{
  in_port_t sin6_port; // ax
  sa_family_t sin6_family; // cx
  signed int v10; // ebp
  socklen_t v11; // esi
  char result[16]; // [rsp+10h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+20h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  *(_OWORD *)result = 0;
  if ( size <= 0 )
    return;
  sin6_port = this->address.addr6.sin6_port;
  if ( sin6_port != WORD1(xmmword_29F2160) )
    goto LABEL_13;
  sin6_family = this->address.addr6.sin6_family;
  if ( !stru_29F8238.value )
  {
    if ( sin6_family != 2 )
      goto LABEL_13;
    goto LABEL_9;
  }
  if ( sin6_family != (_WORD)xmmword_29F2160 )
    goto LABEL_13;
  if ( sin6_family != 10 )
  {
    if ( sin6_family != 2 )
      goto LABEL_13;
LABEL_9:
    if ( this->address.addr6.sin6_flowinfo == DWORD1(xmmword_29F2160) )
      goto LABEL_10;
LABEL_13:
    if ( writePort )
    {
      result[0] = portDelineator;
      Itoa((unsigned __int16)__ROL2__(sin6_port, 8), &result[1], 10);
    }
    v10 = size - strlen(result);
    if ( v10 < 0 )
    {
      *dest = 0;
    }
    else
    {
      v11 = 28;
      if ( this->address.addr6.sin6_family == 2 )
        v11 = 16;
      if ( getnameinfo((const struct sockaddr *)this, v11, dest, v10, 0, 0, 1) )
        *dest = 0;
      if ( writePort )
        __strcat_chk(dest, result, -1);
    }
    return;
  }
  if ( _mm_movemask_epi8(
         _mm_cmpeq_epi8(
           _mm_loadu_si128((const __m128i *)((char *)&xmmword_29F2160 + 8)),
           _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) != 0xFFFF )
    goto LABEL_13;
LABEL_10:
  strncpy(dest, "UNASSIGNED_SYSTEM_ADDRESS", size);
  if ( size <= 25 )
    dest[size - 1] = 0;
}


// Address: 0xe6b460 | Name: _ZN6RakNet20NonNumericHostStringEPKc
bool __fastcall RakNet::NonNumericHostString(const char *host)
{
  if ( (unsigned __int8)(*host - 48) < 0xAu )
    return 0;
  if ( *host == 45 && (unsigned __int8)(host[1] - 48) < 0xAu )
    return 0;
  return strchr(host, 58) == 0;
}


// Address: 0xe6b4a0 | Name: _ZN6RakNet16SocketDescriptorC2Ev
void __fastcall RakNet::SocketDescriptor::SocketDescriptor(RakNet::SocketDescriptor *this)
{
  this->port = 0;
  this->hostAddress[0] = 0;
  this->socketFamily = 2 * !stru_29F8238.value;
}


// Address: 0xe6b4c0 | Name: _ZN6RakNet16SocketDescriptorC2EtPKc
void __fastcall RakNet::SocketDescriptor::SocketDescriptor(
        RakNet::SocketDescriptor *this,
        unsigned __int16 _port,
        const char *_hostAddress)
{
  char *hostAddress; // rdi

  this->port = _port;
  hostAddress = this->hostAddress;
  if ( _hostAddress )
    strcpy(hostAddress, _hostAddress);
  else
    *hostAddress = 0;
  this->socketFamily = 2 * !stru_29F8238.value;
}


// Address: 0xe6b500 | Name: _ZN6RakNet16SocketDescriptorC2EtPKcs
void __fastcall RakNet::SocketDescriptor::SocketDescriptor(
        RakNet::SocketDescriptor *this,
        unsigned __int16 _port,
        const char *_hostAddress,
        short sf_0)
{
  char *hostAddress; // rdi

  this->port = _port;
  this->socketFamily = sf_0;
  hostAddress = this->hostAddress;
  if ( _hostAddress )
    strcpy(hostAddress, _hostAddress);
  else
    *hostAddress = 0;
}


// Address: 0xe6b5a0 | Name: _ZNK6RakNet13SystemAddress16GetBinaryAddressEv
unsigned __int64 __fastcall RakNet::SystemAddress::GetBinaryAddress(const RakNet::SystemAddress *this)
{
  return this->address.addr6.sin6_flowinfo;
}


// Address: 0xe6b5b0 | Name: _ZNK6RakNet13SystemAddress7GetPortEv
unsigned __int16 __fastcall RakNet::SystemAddress::GetPort(const RakNet::SystemAddress *this)
{
  return __ROL2__(this->address.addr6.sin6_port, 8);
}


// Address: 0xe6b5c0 | Name: _ZNK6RakNet13SystemAddress19GetPortNetworkOrderEv
unsigned __int16 __fastcall RakNet::SystemAddress::GetPortNetworkOrder(const RakNet::SystemAddress *this)
{
  return this->address.addr6.sin6_port;
}


// Address: 0xe6b5d0 | Name: _ZN6RakNet13SystemAddress7SetPortEt
void __fastcall RakNet::SystemAddress::SetPort(RakNet::SystemAddress *this, unsigned __int16 s)
{
  this->address.addr6.sin6_port = __ROL2__(s, 8);
  this->debugPort = s;
}


// Address: 0xe6b5e0 | Name: _ZN6RakNet13SystemAddress19SetPortNetworkOrderEt
void __fastcall RakNet::SystemAddress::SetPortNetworkOrder(RakNet::SystemAddress *this, unsigned __int16 s)
{
  this->address.addr6.sin6_port = s;
  this->debugPort = __ROL2__(s, 8);
}


// Address: 0xe6b5f0 | Name: _ZNK6RakNet13SystemAddresseqERKS0_
bool __fastcall RakNet::SystemAddress::operator==(
        const RakNet::SystemAddress *this,
        const RakNet::SystemAddress *right)
{
  sa_family_t sin6_family; // ax

  if ( this->address.addr6.sin6_port != right->address.addr6.sin6_port )
    return 0;
  sin6_family = this->address.addr6.sin6_family;
  if ( stru_29F8238.value )
  {
    if ( sin6_family == right->address.addr6.sin6_family )
    {
      if ( sin6_family != 10 )
      {
        if ( sin6_family != 2 )
          return 0;
        return this->address.addr6.sin6_flowinfo == right->address.addr6.sin6_flowinfo;
      }
      return _mm_movemask_epi8(
               _mm_cmpeq_epi8(
                 _mm_loadu_si128((const __m128i *)right->address.addr4.sin_zero),
                 _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) == 0xFFFF;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    if ( sin6_family == 2 )
      return this->address.addr6.sin6_flowinfo == right->address.addr6.sin6_flowinfo;
    return 0;
  }
}


// Address: 0xe6b660 | Name: _ZNK6RakNet13SystemAddressneERKS0_
bool __fastcall RakNet::SystemAddress::operator!=(
        const RakNet::SystemAddress *this,
        const RakNet::SystemAddress *right)
{
  sa_family_t sin6_family; // ax
  _BOOL8 v3; // rax
  bool v4; // zf

  if ( this->address.addr6.sin6_port != right->address.addr6.sin6_port )
    return 1;
  sin6_family = this->address.addr6.sin6_family;
  if ( !stru_29F8238.value )
  {
    if ( sin6_family != 2 )
      return 1;
    goto LABEL_9;
  }
  if ( sin6_family != right->address.addr6.sin6_family )
    return 1;
  if ( sin6_family == 10 )
  {
    v4 = _mm_movemask_epi8(
           _mm_cmpeq_epi8(
             _mm_loadu_si128((const __m128i *)right->address.addr4.sin_zero),
             _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) == 0xFFFF;
    goto LABEL_13;
  }
  if ( sin6_family == 2 )
  {
LABEL_9:
    v4 = this->address.addr6.sin6_flowinfo == right->address.addr6.sin6_flowinfo;
LABEL_13:
    LOBYTE(v3) = !v4;
    return v3;
  }
  return 1;
}


// Address: 0xe6b6d0 | Name: _ZNK6RakNet13SystemAddressgtERKS0_
bool __fastcall RakNet::SystemAddress::operator>(const RakNet::SystemAddress *this, const RakNet::SystemAddress *right)
{
  in_port_t sin6_port; // ax
  bool v3; // cf
  bool v4; // zf
  uint32_t sin6_flowinfo; // eax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  int v9; // edx

  sin6_port = right->address.addr6.sin6_port;
  v3 = this->address.addr6.sin6_port < sin6_port;
  v4 = this->address.addr6.sin6_port == sin6_port;
  if ( this->address.addr6.sin6_port != sin6_port )
    return !v3 && !v4;
  if ( !stru_29F8238.value )
    goto LABEL_5;
  v3 = this->address.addr6.sin6_family < right->address.addr6.sin6_family;
  v4 = this->address.addr6.sin6_family == right->address.addr6.sin6_family;
  if ( this->address.addr6.sin6_family != right->address.addr6.sin6_family )
    return !v3 && !v4;
  if ( this->address.addr6.sin6_family == 2 )
  {
LABEL_5:
    sin6_flowinfo = this->address.addr6.sin6_flowinfo;
    v3 = sin6_flowinfo < right->address.addr6.sin6_flowinfo;
    v4 = sin6_flowinfo == right->address.addr6.sin6_flowinfo;
    return !v3 && !v4;
  }
  v7 = _byteswap_uint64(*(_QWORD *)this->address.addr4.sin_zero);
  v8 = _byteswap_uint64(*(_QWORD *)right->address.addr4.sin_zero);
  if ( v7 != v8
    || (v7 = _byteswap_uint64(*((_QWORD *)&this->address.addr4 + 2)),
        v8 = _byteswap_uint64(*((_QWORD *)&right->address.addr4 + 2)),
        v9 = 0,
        v7 != v8) )
  {
    v9 = 2 * (v7 >= v8) - 1;
  }
  return v9 > 0;
}


// Address: 0xe6b740 | Name: _ZNK6RakNet13SystemAddressltERKS0_
bool __fastcall RakNet::SystemAddress::operator<(const RakNet::SystemAddress *this, const RakNet::SystemAddress *right)
{
  in_port_t sin6_port; // ax
  bool v3; // cf
  _BOOL4 v4; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx

  sin6_port = right->address.addr6.sin6_port;
  v3 = this->address.addr6.sin6_port < sin6_port;
  if ( this->address.addr6.sin6_port != sin6_port )
    goto LABEL_6;
  v3 = this->address.addr6.sin6_family < right->address.addr6.sin6_family;
  if ( this->address.addr6.sin6_family != right->address.addr6.sin6_family )
    goto LABEL_6;
  if ( !stru_29F8238.value || this->address.addr6.sin6_family == 2 )
  {
    v3 = this->address.addr6.sin6_flowinfo < right->address.addr6.sin6_flowinfo;
LABEL_6:
    LOBYTE(v4) = v3;
    return v4;
  }
  v5 = _byteswap_uint64(*(_QWORD *)this->address.addr4.sin_zero);
  v6 = _byteswap_uint64(*(_QWORD *)right->address.addr4.sin_zero);
  if ( v5 == v6
    && (v5 = _byteswap_uint64(*((_QWORD *)&this->address.addr4 + 2)),
        v6 = _byteswap_uint64(*((_QWORD *)&right->address.addr4 + 2)),
        v5 == v6) )
  {
    LOBYTE(v4) = 0;
  }
  else
  {
    return (2 * (unsigned int)(v5 >= v6) - 1) >> 31;
  }
  return v4;
}


// Address: 0xe6b7d0 | Name: _ZNK6RakNet13SystemAddress12GetIPVersionEv
unsigned __int8 __fastcall RakNet::SystemAddress::GetIPVersion(const RakNet::SystemAddress *this)
{
  return (2 * (this->address.addr6.sin6_family != 2)) | 4;
}


// Address: 0xe6b800 | Name: _ZN6RakNet13SystemAddress13SetToLoopbackEv
void __fastcall RakNet::SystemAddress::SetToLoopback(RakNet::SystemAddress *this)
{
  int sin6_family; // eax
  const char *v2; // rsi

  sin6_family = this->address.addr6.sin6_family;
  if ( sin6_family == 2 )
    v2 = IPV4_LOOPBACK;
  else
    v2 = IPV6_LOOPBACK;
  RakNet::SystemAddress::FromString(this, v2, 0, 2 * (sin6_family != 2) + 4);
}


// Address: 0xe6b830 | Name: _ZN6RakNet13SystemAddress13SetToLoopbackEh
void __fastcall RakNet::SystemAddress::SetToLoopback(RakNet::SystemAddress *this, unsigned __int8 ipVersion)
{
  int v2; // eax
  const char *v3; // rsi

  v2 = ipVersion;
  if ( ipVersion == 4 )
    v3 = IPV4_LOOPBACK;
  else
    v3 = IPV6_LOOPBACK;
  RakNet::SystemAddress::FromString(this, v3, 0, v2);
}


// Address: 0xe6b860 | Name: _ZN6RakNet13SystemAddress10FromStringEPKcci
bool __fastcall RakNet::SystemAddress::FromString(
        RakNet::SystemAddress *this,
        const char *str,
        char portDelineator,
        int ipVersion)
{
  const char *v5; // rbp
  char v8; // bl
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 i; // rcx
  const char *v12; // rax
  char v13; // dl
  char v14; // dl
  in_port_t sin6_port; // bx
  struct addrinfo *v16; // rdi
  const char *v17; // rdi
  sockaddr v18; // xmm0
  sockaddr *ai_addr; // rax
  unsigned __int16 v21; // ax
  struct addrinfo *pai; // [rsp+8h] [rbp-C0h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-B8h] BYREF
  char nptr[32]; // [rsp+40h] [rbp-88h] BYREF
  char name[48]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp-38h]

  v5 = str;
  v26 = __readfsqword(0x28u);
  if ( stru_29F8238.value )
  {
    if ( str )
    {
      if ( !stru_29F2190.value )
      {
        v8 = *str;
        if ( (unsigned __int8)(*str - 48) < 0xAu || v8 == 45 && (unsigned __int8)(str[1] - 48) < 0xAu || strchr(str, 58) )
        {
          v9 = 0;
          if ( v8 && v8 != portDelineator )
          {
            v10 = 0;
            while ( 1 )
            {
              if ( (unsigned __int8)(v8 - 48) >= 0xAu )
              {
                switch ( v8 )
                {
                  case '%':
                  case '-':
                  case '.':
                  case '/':
                  case ':':
                  case 'A':
                  case 'B':
                  case 'C':
                  case 'D':
                  case 'E':
                  case 'F':
                  case 'a':
                  case 'b':
                  case 'c':
                  case 'd':
                  case 'e':
                  case 'f':
                    break;
                  default:
                    goto LABEL_20;
                }
              }
              name[v10] = v8;
              v9 = v10 + 1;
              if ( (unsigned __int64)(v10 + 1) > 0x2D )
                break;
              v8 = str[v10 + 1];
              if ( v8 )
              {
                ++v10;
                if ( v8 != portDelineator )
                  continue;
              }
              goto LABEL_21;
            }
            LODWORD(v10) = v10 + 1;
LABEL_20:
            v9 = v10;
          }
LABEL_21:
          i = v9;
        }
        else
        {
          strncpy(name, str, 0x2Eu);
          v9 = 0;
          i = 45;
        }
        name[i] = 0;
        LODWORD(i) = 0;
        if ( portDelineator && str[v9] == portDelineator )
        {
          v12 = &str[v9 + 2];
          for ( i = 0; i < 0x20; i += 2LL )
          {
            v13 = v12[i - 1];
            if ( !v13 )
              break;
            nptr[i] = v13;
            v14 = v12[i];
            if ( !v14 )
            {
              LODWORD(i) = i + 1;
              break;
            }
            nptr[i + 1] = v14;
          }
        }
        nptr[(unsigned int)i] = 0;
      }
      WSAStartupSingleton::AddRef();
      pai = 0;
      memset(&req, 0, sizeof(req));
      req.ai_socktype = 2;
      sin6_port = this->address.addr6.sin6_port;
      if ( stru_29F8238.value )
      {
        *(_QWORD *)&req.ai_flags = 40;
        if ( !stru_29F2190.value )
          v5 = name;
        if ( !getaddrinfo(v5, (const char *)&uri_string, &req, &pai) )
        {
          v16 = pai;
          if ( pai )
          {
            if ( pai->ai_family == 2 )
            {
              if ( ipVersion == 6 )
              {
                *(_OWORD *)&this->address.addr6.sin6_family = 0;
                *(_OWORD *)&this->address.addr4.sin_zero[4] = 0;
                this->address.addr6.sin6_family = 10;
                *(_QWORD *)((char *)&this->address.addr4 + 20) = *(_QWORD *)&v16->ai_addr->sa_data[2];
LABEL_53:
                freeaddrinfo(v16);
                WSAStartupSingleton::Deref();
                if ( stru_29F2190.value || !nptr[0] )
                {
                  this->address.addr6.sin6_port = sin6_port;
                }
                else
                {
                  v21 = strtol(nptr, 0, 10);
                  this->address.addr6.sin6_port = __ROL2__(v21, 8);
                  this->debugPort = v21;
                }
                return 1;
              }
              goto LABEL_49;
            }
            goto LABEL_51;
          }
        }
        return 0;
      }
      if ( ipVersion == 6 )
      {
        req.ai_family = 10;
        if ( stru_29F2190.value )
        {
LABEL_41:
          v17 = str;
          goto LABEL_47;
        }
      }
      else if ( ipVersion == 4 )
      {
        req.ai_family = 2;
        if ( stru_29F2190.value )
          goto LABEL_41;
      }
      else
      {
        req.ai_family = 0;
        if ( stru_29F2190.value )
          goto LABEL_41;
      }
      v17 = name;
LABEL_47:
      getaddrinfo(v17, (const char *)&uri_string, &req, &pai);
      v16 = pai;
      if ( pai )
      {
        if ( pai->ai_family == 2 )
        {
LABEL_49:
          this->address.addr6.sin6_family = 2;
          v18 = *v16->ai_addr;
LABEL_52:
          *(sockaddr *)&this->address.addr6.sin6_family = v18;
          goto LABEL_53;
        }
LABEL_51:
        this->address.addr6.sin6_family = 10;
        ai_addr = v16->ai_addr;
        v18 = *ai_addr;
        *(sockaddr *)&this->address.addr4.sin_zero[4] = *(sockaddr *)&ai_addr->sa_data[10];
        goto LABEL_52;
      }
      return 0;
    }
    *(_OWORD *)&this->address.addr6.sin6_family = 0;
    *(_OWORD *)&this->address.addr4.sin_zero[4] = 0;
    this->address.addr6.sin6_family = 2;
  }
  else
  {
    RakNet::SystemAddress::SetBinaryAddress(this, str, portDelineator);
  }
  return 1;
}


// Address: 0xe6bbb0 | Name: _ZNK6RakNet13SystemAddress10IsLoopbackEv
bool __fastcall RakNet::SystemAddress::IsLoopback(const RakNet::SystemAddress *this)
{
  bool result; // al

  if ( this->address.addr6.sin6_family != 2 )
    return stru_29F8238.value
        && _mm_movemask_epi8(
             _mm_cmpeq_epi8(
               _mm_slli_si128((__m128i)0x100000000000000uLL, 8),
               _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) == 0xFFFF;
  result = 1;
  if ( _byteswap_ulong(this->address.addr6.sin6_flowinfo) != 2130706433 )
    return 0;
  return result;
}


// Address: 0xe6bc10 | Name: _ZNK6RakNet13SystemAddress12ToString_OldEbPcc
void __fastcall RakNet::SystemAddress::ToString_Old(
        const RakNet::SystemAddress *this,
        bool writePort,
        char *dest,
        char portDelineator)
{
  sa_family_t sin6_family; // ax
  char *v6; // rax
  int v7; // ebx
  size_t v8; // rax
  _BYTE v9[26]; // [rsp+Eh] [rbp-1Ah] BYREF

  if ( this->address.addr6.sin6_port != WORD1(xmmword_29F2160) )
    goto LABEL_11;
  sin6_family = this->address.addr6.sin6_family;
  if ( !stru_29F8238.value )
  {
    if ( sin6_family != 2 )
      goto LABEL_11;
    goto LABEL_8;
  }
  if ( sin6_family != (_WORD)xmmword_29F2160 )
    goto LABEL_11;
  if ( sin6_family == 10 )
  {
    if ( _mm_movemask_epi8(
           _mm_cmpeq_epi8(
             _mm_loadu_si128((const __m128i *)((char *)&xmmword_29F2160 + 8)),
             _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) != 0xFFFF )
      goto LABEL_11;
LABEL_9:
    strcpy(dest + 10, "_SYSTEM_ADDRESS");
    *(__m128i *)dest = _mm_loadu_si128((const __m128i *)"UNASSIGNED_SYSTEM_ADDRESS");
    return;
  }
  if ( sin6_family == 2 )
  {
LABEL_8:
    if ( this->address.addr6.sin6_flowinfo != DWORD1(xmmword_29F2160) )
      goto LABEL_11;
    goto LABEL_9;
  }
LABEL_11:
  v9[0] = portDelineator;
  v9[1] = 0;
  v6 = inet_ntoa(this->address.addr4.sin_addr);
  strcpy(dest, v6);
  if ( writePort )
  {
    __strcat_chk(dest, v9, -1);
    v7 = (unsigned __int16)__ROL2__(this->address.addr6.sin6_port, 8);
    v8 = strlen(dest);
    Itoa(v7, &dest[v8], 10);
  }
}


// Address: 0xe6bd10 | Name: _ZNK6RakNet13SystemAddress12ToString_NewEbPcc
void __fastcall RakNet::SystemAddress::ToString_New(
        const RakNet::SystemAddress *this,
        bool writePort,
        char *dest,
        char portDelineator)
{
  sa_family_t sin6_family; // ax
  int v7; // eax
  int v8; // ebx
  size_t v9; // rax
  _BYTE v10[34]; // [rsp+16h] [rbp-22h] BYREF

  if ( this->address.addr6.sin6_port != WORD1(xmmword_29F2160) )
  {
    sin6_family = this->address.addr6.sin6_family;
    goto LABEL_8;
  }
  sin6_family = this->address.addr6.sin6_family;
  if ( !stru_29F8238.value )
  {
    if ( sin6_family != 2 )
      goto LABEL_14;
    goto LABEL_11;
  }
  if ( sin6_family != (_WORD)xmmword_29F2160 )
    goto LABEL_8;
  if ( sin6_family == 10 )
  {
    if ( _mm_movemask_epi8(
           _mm_cmpeq_epi8(
             _mm_loadu_si128((const __m128i *)((char *)&xmmword_29F2160 + 8)),
             _mm_loadu_si128((const __m128i *)this->address.addr4.sin_zero))) != 0xFFFF )
      goto LABEL_14;
LABEL_20:
    strcpy(dest + 10, "_SYSTEM_ADDRESS");
    *(__m128i *)dest = _mm_loadu_si128((const __m128i *)"UNASSIGNED_SYSTEM_ADDRESS");
    return;
  }
  if ( sin6_family == 2 )
  {
LABEL_11:
    if ( this->address.addr6.sin6_flowinfo != DWORD1(xmmword_29F2160) )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_8:
  if ( sin6_family != 2 )
  {
LABEL_14:
    v7 = getnameinfo((const struct sockaddr *)this, 0x1Cu, dest, 0x401u, 0, 0, 1);
    goto LABEL_15;
  }
LABEL_9:
  v7 = getnameinfo((const struct sockaddr *)this, 0x10u, dest, 0x401u, 0, 0, 1);
LABEL_15:
  if ( v7 )
    *dest = 0;
  if ( writePort )
  {
    v10[0] = portDelineator;
    v10[1] = 0;
    __strcat_chk(dest, v10, -1);
    v8 = (unsigned __int16)__ROL2__(this->address.addr6.sin6_port, 8);
    v9 = strlen(dest);
    Itoa(v8, &dest[v9], 10);
  }
}


// Address: 0xe6be40 | Name: _ZN6RakNet13SystemAddressC2Ev
void __fastcall RakNet::SystemAddress::SystemAddress(RakNet::SystemAddress *this)
{
  *(_OWORD *)&this->address.addr6.sin6_family = 0;
  *(_OWORD *)&this->address.addr4.sin_zero[4] = 0;
  this->address.addr6.sin6_family = 2;
  *(_DWORD *)&this->debugPort = -65536;
}


// Address: 0xe6be60 | Name: _ZN6RakNet13SystemAddressC2EPKc
void __fastcall RakNet::SystemAddress::SystemAddress(RakNet::SystemAddress *this, const char *str)
{
  *(_DWORD *)&this->address.addr6.sin6_family = 2;
  this->debugPort = 0;
  RakNet::SystemAddress::FromString(this, str, 124, 0);
  this->systemIndex = -1;
}


// Address: 0xe6be90 | Name: _ZN6RakNet13SystemAddressC2EPKct
void __fastcall RakNet::SystemAddress::SystemAddress(
        RakNet::SystemAddress *this,
        const char *str,
        unsigned __int16 port)
{
  this->address.addr6.sin6_family = 2;
  if ( RakNet::SystemAddress::FromString(this, str, 0, 0) )
  {
    this->address.addr6.sin6_port = __ROL2__(port, 8);
    this->debugPort = port;
  }
  this->systemIndex = -1;
}


// Address: 0xe6bed0 | Name: _ZN6RakNet13SystemAddress22FromStringExplicitPortEPKcti
bool __fastcall RakNet::SystemAddress::FromStringExplicitPort(
        RakNet::SystemAddress *this,
        const char *str,
        unsigned __int16 port,
        int ipVersion)
{
  bool v5; // bp

  v5 = 0;
  if ( RakNet::SystemAddress::FromString(this, str, 0, ipVersion) )
  {
    this->address.addr6.sin6_port = __ROL2__(port, 8);
    this->debugPort = port;
    return 1;
  }
  return v5;
}


// Address: 0xe6bf10 | Name: _ZN6RakNet13SystemAddress15FixForIPVersionERKS0_
void __fastcall RakNet::SystemAddress::FixForIPVersion(
        RakNet::SystemAddress *this,
        const RakNet::SystemAddress *boundAddressToSocket)
{
  const char *v2; // r12
  int v3; // ecx
  const char *v4; // rsi
  char v5[1040]; // [rsp+0h] [rbp-438h] BYREF
  unsigned __int64 v6; // [rsp+410h] [rbp-28h]

  v6 = __readfsqword(0x28u);
  RakNet::SystemAddress::ToStringN(this, 0, v5, 1025, 124);
  v2 = IPV6_LOOPBACK;
  if ( !strcmp(v5, IPV6_LOOPBACK) )
  {
    if ( boundAddressToSocket->address.addr6.sin6_family != 2 )
      return;
    v4 = IPV4_LOOPBACK;
    v3 = 4;
    goto LABEL_8;
  }
  if ( !strcmp(v5, IPV4_LOOPBACK) && stru_29F8238.value && boundAddressToSocket->address.addr6.sin6_family != 2 )
  {
    v3 = 6;
    v4 = v2;
LABEL_8:
    RakNet::SystemAddress::FromString(this, v4, 0, v3);
  }
}


// Address: 0xe6bff0 | Name: _ZN6RakNet13SystemAddress16SetBinaryAddressEPKcc
void __fastcall RakNet::SystemAddress::SetBinaryAddress(
        RakNet::SystemAddress *this,
        const char *str,
        char portDelineator)
{
  char v5; // bl
  unsigned __int64 v6; // rax
  char *v7; // rax
  char v8; // bl
  __int64 v9; // rcx
  char v10; // al
  char *v11; // rcx
  char *v12; // rdi
  unsigned __int16 v13; // ax
  const char *v14; // rax
  _BYTE v15[6]; // [rsp+0h] [rbp-58h] BYREF
  char nptr[10]; // [rsp+6h] [rbp-52h] BYREF
  char cp[32]; // [rsp+10h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-28h]

  v18 = __readfsqword(0x28u);
  v5 = *str;
  if ( (unsigned __int8)(*str - 48) < 0xAu || v5 == 45 && (unsigned __int8)(str[1] - 48) < 0xAu || strchr(str, 58) )
  {
    if ( v5 )
    {
      v6 = 10;
      while ( v6 - 10 <= 0x15 && v5 != portDelineator && (v5 == 46 || (unsigned __int8)(v5 - 48) <= 9u) )
      {
        nptr[v6] = v5;
        v5 = str[v6++ - 9];
        if ( !v5 )
        {
          v7 = &v15[v6 + 6];
          goto LABEL_37;
        }
      }
      nptr[v6] = 0;
      nptr[0] = 0;
      v8 = str[v6 - 9];
      if ( !v8 )
      {
LABEL_39:
        if ( cp[0] )
          this->address.addr6.sin6_flowinfo = inet_addr(cp);
        if ( nptr[0] )
        {
          v12 = nptr;
LABEL_43:
          v13 = strtol(v12, 0, 10);
          this->address.addr6.sin6_port = __ROL2__(v13, 8);
          this->debugPort = v13;
          return;
        }
        return;
      }
      v9 = 0;
      if ( v6 - 10 <= 0x1E && (unsigned __int8)(v8 - 48) <= 9u )
      {
        nptr[0] = str[v6 - 9];
        v9 = 1;
        if ( v6 - 8 <= 0x1F && (unsigned __int8)(str[v6 - 8] - 48) < 0xAu )
        {
          nptr[1] = str[v6 - 8];
          v9 = 2;
          if ( v6 - 7 <= 0x1F && (unsigned __int8)(str[v6 - 7] - 48) <= 9u )
          {
            nptr[2] = str[v6 - 7];
            v9 = 3;
            if ( v6 - 6 <= 0x1F && (unsigned __int8)(str[v6 - 6] - 48) <= 9u )
            {
              nptr[3] = str[v6 - 6];
              v9 = 4;
              if ( v6 - 5 <= 0x1F && (unsigned __int8)(str[v6 - 5] - 48) <= 9u )
              {
                nptr[4] = str[v6 - 5];
                v9 = 5;
                if ( v6 - 4 <= 0x1F && (unsigned __int8)(str[v6 - 4] - 48) <= 9u )
                {
                  nptr[5] = str[v6 - 4];
                  v9 = 6;
                  if ( v6 - 3 <= 0x1F && (unsigned __int8)(str[v6 - 3] - 48) <= 9u )
                  {
                    nptr[6] = str[v6 - 3];
                    v9 = 7;
                    if ( v6 - 2 <= 0x1F && (unsigned __int8)(str[v6 - 2] - 48) <= 9u )
                    {
                      nptr[7] = str[v6 - 2];
                      v9 = 8;
                      if ( v6 - 1 <= 0x1F && (unsigned __int8)(str[v6 - 1] - 48) <= 9u )
                      {
                        nptr[8] = str[v6 - 1];
                        v9 = 9;
                        if ( v6 <= 0x1F )
                        {
                          v10 = str[v6];
                          if ( (unsigned __int8)(v10 - 48) <= 9u )
                          {
                            nptr[9] = v10;
                            v9 = 10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      v11 = &v15[v9 + 6];
    }
    else
    {
      v7 = cp;
LABEL_37:
      v11 = nptr;
      *v7 = 0;
    }
    *v11 = 0;
    goto LABEL_39;
  }
  if ( !strncasecmp(str, "localhost", 9u) )
  {
    this->address.addr6.sin6_flowinfo = inet_addr("127.0.0.1");
    if ( str[9] )
    {
      v12 = (char *)(str + 9);
      goto LABEL_43;
    }
  }
  else
  {
    v14 = RakNet::SocketLayer::DomainNameToIP(str);
    if ( v14 )
      this->address.addr6.sin6_flowinfo = inet_addr(v14);
  }
}


// Address: 0xe6c2f0 | Name: _ZN6RakNet13SystemAddress8CopyPortERKS0_
void __fastcall RakNet::SystemAddress::CopyPort(RakNet::SystemAddress *this, const RakNet::SystemAddress *right)
{
  this->address.addr6.sin6_port = right->address.addr6.sin6_port;
  this->debugPort = right->debugPort;
}


// Address: 0xe6c310 | Name: _ZN6RakNet10RakNetGUIDC2Ev
void __fastcall RakNet::RakNetGUID::RakNetGUID(RakNet::RakNetGUID *this)
{
  this->systemIndex = -1;
  *this = (RakNet::RakNetGUID)xmmword_29F2180;
}


// Address: 0xe6c330 | Name: _ZNK6RakNet10RakNetGUIDeqERKS0_
bool __fastcall RakNet::RakNetGUID::operator==(const RakNet::RakNetGUID *this, const RakNet::RakNetGUID *right)
{
  return this->g == right->g;
}


// Address: 0xe6c340 | Name: _ZNK6RakNet10RakNetGUIDgtERKS0_
bool __fastcall RakNet::RakNetGUID::operator>(const RakNet::RakNetGUID *this, const RakNet::RakNetGUID *right)
{
  return this->g > right->g;
}


// Address: 0xe6c350 | Name: _ZNK6RakNet10RakNetGUIDltERKS0_
bool __fastcall RakNet::RakNetGUID::operator<(const RakNet::RakNetGUID *this, const RakNet::RakNetGUID *right)
{
  return this->g < right->g;
}


// Address: 0xe6c360 | Name: _ZN6RakNet10RakNetGUID10FromStringEPKc
bool __fastcall RakNet::RakNetGUID::FromString(RakNet::RakNetGUID *this, const char *source)
{
  if ( !source )
    return 0;
  this->g = strtoull(source, 0, 10);
  return 1;
}


// Address: 0xe6c390 | Name: _ZN6RakNet10hash_valueERKNS_13SystemAddressE
size_t __fastcall RakNet::hash_value(const RakNet::SystemAddress *systemAddress)
{
  unsigned __int8 v1; // al
  char *v2; // rbx
  in_addr_t v3; // eax

  v1 = byte_29F21A4++;
  v2 = &byte_29F21B0[v1 & 7 | ((unsigned __int64)(v1 & 7) << 10)];
  RakNet::SystemAddress::ToStringN(systemAddress, 0, v2, 1025, 124);
  v3 = inet_addr(v2);
  return (v3 + 2654435769LL)
       ^ ((unsigned __int16)__ROL2__(systemAddress->address.addr6.sin6_port, 8)
        + ((v3 + 2654435769LL) << 6)
        + (((unsigned __int64)v3 + 2654435769u) >> 2)
        + 2654435769u);
}


// Address: 0xe6c420 | Name: _GLOBAL__sub_I_RakNetTypes.cpp
void __cdecl GLOBAL__sub_I_RakNetTypes_cpp()
{
  qword_29F2130 = (__int64)boost::system::generic_category();
  qword_29F2138 = (__int64)boost::system::generic_category();
  qword_29F2140 = (__int64)boost::system::system_category();
  qword_29F2148 = 0x400000004LL;
  dword_29F2150 = 4;
  qword_29F2154 = 0x600000006LL;
  dword_29F215C = 6;
  xmmword_29F2160 = 0;
  *(__int128 *)((char *)&xmmword_29F2160 + 12) = 0;
  LOWORD(xmmword_29F2160) = 2;
  dword_29F217C = -65536;
  *(_QWORD *)&xmmword_29F2180 = -1;
  WORD4(xmmword_29F2180) = -1;
  stru_29F2190.value = 0;
  stru_29F2190.name = "ConnectIPv6ServerInLAN";
  dword_29F21A0 = FLog::RegisterFlag("ConnectIPv6ServerInLAN", &stru_29F2190, FastVarType::FASTVARTYPE_DYNAMIC);
}


