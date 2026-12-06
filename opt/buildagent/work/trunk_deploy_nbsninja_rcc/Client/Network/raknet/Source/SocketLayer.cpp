// Address: 0xe6c5d0 | Name: _Z20PrepareAddrInfoHintsP8addrinfo
void __fastcall PrepareAddrInfoHints(addrinfo *hints)
{
  *(_OWORD *)&hints->ai_flags = 0;
  *(_OWORD *)&hints->ai_canonname = 0;
  *(_OWORD *)&hints->ai_addrlen = 0;
  hints->ai_socktype = 2;
  hints->ai_flags = 40;
}


// Address: 0xe6c5f0 | Name: _ZN6RakNet11SocketLayer15IsPortInUse_OldEtPKc
bool __fastcall RakNet::SocketLayer::IsPortInUse_Old(unsigned __int16 port, const char *hostAddress)
{
  in_addr_t v2; // ebp
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // ebp
  _BOOL4 v6; // ebp
  struct sockaddr v8; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+18h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  v8 = 0;
  *(_WORD *)v8.sa_data = __ROL2__(port, 8);
  v2 = 0;
  v3 = socket(2, 2, 0);
  if ( v3 == -1 )
  {
    LOBYTE(v6) = 1;
  }
  else
  {
    v4 = v3;
    v8.sa_family = 2;
    if ( hostAddress && *hostAddress )
      v2 = inet_addr(hostAddress);
    *(_DWORD *)&v8.sa_data[2] = v2;
    v5 = bind(v4, &v8, 0x10u);
    close(v4);
    return v5 >> 31;
  }
  return v6;
}


// Address: 0xe6c6a0 | Name: _ZN6RakNet11SocketLayer23IsSocketFamilySupportedEPKct
bool __fastcall RakNet::SocketLayer::IsSocketFamilySupported(const char *hostAddress, unsigned __int16 socketFamily)
{
  struct addrinfo *pai; // [rsp+8h] [rbp-40h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-38h] BYREF

  if ( !stru_29F8238.value )
    return socketFamily == 2;
  memset(&req.ai_protocol, 0, 36);
  req.ai_socktype = 2;
  req.ai_flags = 40;
  req.ai_family = socketFamily;
  pai = 0;
  if ( hostAddress && _stricmp(hostAddress, "UNASSIGNED_SYSTEM_ADDRESS") && *hostAddress )
  {
    req.ai_flags = 40;
  }
  else
  {
    req.ai_flags = 1;
    hostAddress = 0;
  }
  getaddrinfo(hostAddress, "0", &req, &pai);
  if ( !pai )
    return 0;
  freeaddrinfo(pai);
  return 1;
}


// Address: 0xe6c770 | Name: _ZN6RakNet11SocketLayer11IsPortInUseEtPKct
bool __fastcall RakNet::SocketLayer::IsPortInUse(
        unsigned __int16 port,
        const char *hostAddress,
        unsigned __int16 socketFamily)
{
  const char *v3; // rdi
  struct addrinfo *v4; // rbx
  int v5; // eax
  int v6; // ebp
  int v7; // r12d
  struct addrinfo *v8; // rdi
  in_addr_t v9; // r14d
  int v10; // eax
  int v11; // ebp
  unsigned int v12; // ebx
  _BOOL4 v13; // ebx
  struct addrinfo *pai; // [rsp+8h] [rbp-90h] BYREF
  char result[32]; // [rsp+10h] [rbp-88h] BYREF
  struct addrinfo req; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-30h]

  v18 = __readfsqword(0x28u);
  if ( stru_29F8238.value )
  {
    pai = 0;
    memset(&req.ai_protocol, 0, 36);
    req.ai_socktype = 2;
    req.ai_flags = 40;
    req.ai_family = socketFamily;
    Itoa(port, result, 10);
    if ( hostAddress && _stricmp(hostAddress, "UNASSIGNED_SYSTEM_ADDRESS") && *hostAddress )
    {
      req.ai_flags = 40;
      v3 = hostAddress;
    }
    else
    {
      req.ai_flags = 1;
      v3 = 0;
    }
    getaddrinfo(v3, result, &req, &pai);
    v4 = pai;
    if ( pai )
    {
      while ( 1 )
      {
        v5 = socket(v4->ai_family, v4->ai_socktype, v4->ai_protocol);
        if ( v5 != -1 )
        {
          v6 = v5;
          v7 = bind(v5, v4->ai_addr, v4->ai_addrlen);
          close(v6);
          if ( v7 >= 0 )
            break;
        }
        if ( hostAddress )
        {
          if ( *hostAddress )
          {
            v4 = v4->ai_next;
            if ( v4 )
              continue;
          }
        }
        v8 = pai;
        goto LABEL_20;
      }
      freeaddrinfo(pai);
      LOBYTE(v13) = 0;
    }
    else
    {
      v8 = 0;
LABEL_20:
      LOBYTE(v13) = 1;
      if ( !stru_29F8238.value || v8 )
        freeaddrinfo(v8);
    }
  }
  else
  {
    *(_OWORD *)&req.ai_flags = 0;
    HIWORD(req.ai_flags) = __ROL2__(port, 8);
    v9 = 0;
    v10 = socket(2, 2, 0);
    if ( v10 == -1 )
    {
      LOBYTE(v13) = 1;
    }
    else
    {
      v11 = v10;
      LOWORD(req.ai_flags) = 2;
      if ( hostAddress && *hostAddress )
        v9 = inet_addr(hostAddress);
      req.ai_family = v9;
      v12 = bind(v11, (const struct sockaddr *)&req, 0x10u);
      close(v11);
      return v12 >> 31;
    }
  }
  return v13;
}


// Address: 0xe6c960 | Name: _ZN6RakNet11SocketLayer16SetDoNotFragmentEiii
void __fastcall RakNet::SocketLayer::SetDoNotFragment(RakNet::SOCKET listenSocket, int opt, int IPPROTO)
{
  ;
}


// Address: 0xe6c970 | Name: _ZN6RakNet11SocketLayer14SetNonBlockingEi
void __fastcall RakNet::SocketLayer::SetNonBlocking(RakNet::SOCKET listenSocket)
{
  int v1; // eax

  v1 = fcntl(listenSocket, 3, 0);
  fcntl(listenSocket, 4, v1 | 0x800u);
}


// Address: 0xe6c9a0 | Name: _ZN6RakNet11SocketLayer16SetSocketOptionsEi
void __fastcall RakNet::SocketLayer::SetSocketOptions(RakNet::SOCKET listenSocket)
{
  int v1; // eax
  int optval; // [rsp+8h] [rbp-20h] BYREF
  int v3; // [rsp+Ch] [rbp-1Ch] BYREF
  _QWORD v4[3]; // [rsp+10h] [rbp-18h] BYREF

  v1 = fcntl(listenSocket, 1);
  fcntl(listenSocket, 2, v1 | 1u);
  optval = 0x40000;
  setsockopt(listenSocket, 1, 8, &optval, 4u);
  v4[0] = 0;
  setsockopt(listenSocket, 1, 13, v4, 8u);
  optval = 0x4000;
  setsockopt(listenSocket, 1, 7, &optval, 4u);
  if ( stru_29F8238.value && stru_29F4498.value )
  {
    v3 = 0;
    setsockopt(listenSocket, 41, 26, &v3, 4u);
  }
  optval = 1;
  setsockopt(listenSocket, 1, 6, &optval, 4u);
}


// Address: 0xe6caa0 | Name: _ZN6RakNet11SocketLayer21CreateBoundSocket_OldEtbPKcj
RakNet::SOCKET __fastcall RakNet::SocketLayer::CreateBoundSocket_Old(
        unsigned __int16 port,
        bool blockingSocket,
        const char *forceHostAddress,
        unsigned int sleepOn10048)
{
  in_addr_t v5; // ebp
  RakNet::SOCKET v6; // eax
  int v7; // ebx
  int v8; // eax
  struct sockaddr v10; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+18h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  v10 = 0;
  *(_WORD *)v10.sa_data = __ROL2__(port, 8);
  v5 = 0;
  v6 = socket(2, 2, 0);
  if ( v6 == -1 )
    return -1;
  v7 = v6;
  RakNet::SocketLayer::SetSocketOptions(v6);
  v10.sa_family = 2;
  if ( forceHostAddress && *forceHostAddress )
    v5 = inet_addr(forceHostAddress);
  *(_DWORD *)&v10.sa_data[2] = v5;
  v8 = bind(v7, &v10, 0x10u);
  if ( v8 < 0 )
  {
    printf("Unknown bind__() error %i.\n", v8);
    return -1;
  }
  return v7;
}


// Address: 0xe6cb60 | Name: _ZN6RakNet11SocketLayer17CreateBoundSocketEtbPKcjt
RakNet::SOCKET __fastcall RakNet::SocketLayer::CreateBoundSocket(
        unsigned __int16 port,
        bool blockingSocket,
        const char *forceHostAddress,
        unsigned int sleepOn10048,
        unsigned __int16 socketFamily)
{
  int v5; // r15d
  const char *v6; // rbx
  bool value; // al
  RakNet::SystemAddress *p_addresses; // rbp
  __int64 i; // rbx
  FLog::Channel v10; // r14
  const char *v11; // rax
  struct addrinfo *v12; // rbx
  int sa_family; // edi
  int v15; // eax
  const char *v16; // rdi
  int v17; // r14d
  struct addrinfo *v18; // rbp
  RakNet::SOCKET v19; // r12d
  int v20; // eax
  int v21; // eax
  FLog::Channel v22; // bl
  int *v23; // rax
  RakNet::SOCKET v24; // eax
  socklen_t v25; // edx
  int v26; // eax
  struct addrinfo *v27; // r15
  int ai_family; // edi
  int v29; // eax
  sockaddr *ai_addr; // rax
  int v31; // eax
  FLog::Channel v32; // bl
  int *v33; // rax
  RakNet::SOCKET v34; // ebx
  struct addrinfo *pai; // [rsp+10h] [rbp-1A8h] BYREF
  const char *v36; // [rsp+18h] [rbp-1A0h]
  struct sockaddr dest[2]; // [rsp+20h] [rbp-198h] BYREF
  RakNet::SystemAddress addresses; // [rsp+40h] [rbp-178h] BYREF
  RakNet::SystemAddress v39; // [rsp+60h] [rbp-158h] BYREF
  RakNet::SystemAddress v40; // [rsp+80h] [rbp-138h] BYREF
  RakNet::SystemAddress v41; // [rsp+A0h] [rbp-118h] BYREF
  RakNet::SystemAddress v42; // [rsp+C0h] [rbp-F8h] BYREF
  RakNet::SystemAddress v43; // [rsp+E0h] [rbp-D8h] BYREF
  RakNet::SystemAddress v44; // [rsp+100h] [rbp-B8h] BYREF
  RakNet::SystemAddress v45; // [rsp+120h] [rbp-98h] BYREF
  RakNet::SystemAddress v46; // [rsp+140h] [rbp-78h] BYREF
  RakNet::SystemAddress v47; // [rsp+160h] [rbp-58h] BYREF
  unsigned __int64 v48; // [rsp+180h] [rbp-38h]

  LOWORD(v5) = socketFamily;
  v6 = forceHostAddress;
  v48 = __readfsqword(0x28u);
  if ( byte_29F44AC )
    FLog::FastLogFormatted(
      byte_29F44AC,
      "CreateBoundSocket() port=%d, blockingSocket=%d, forceHostAddress=%s, sleepOn10048=%d, socketFamily=%d",
      port,
      blockingSocket,
      forceHostAddress,
      sleepOn10048,
      socketFamily);
  value = stru_29F4468.value;
  if ( !stru_29F4468.value && !stru_29F8238.value )
    return RakNet::SocketLayer::CreateBoundSocket_Old(port, 0, v6, 0);
  v36 = v6;
  if ( stru_29F4498.value && byte_29F44AC )
  {
    p_addresses = &addresses;
    RakNet::SystemAddress::SystemAddress(&addresses);
    RakNet::SystemAddress::SystemAddress(&v39);
    RakNet::SystemAddress::SystemAddress(&v40);
    RakNet::SystemAddress::SystemAddress(&v41);
    RakNet::SystemAddress::SystemAddress(&v42);
    RakNet::SystemAddress::SystemAddress(&v43);
    RakNet::SystemAddress::SystemAddress(&v44);
    RakNet::SystemAddress::SystemAddress(&v45);
    RakNet::SystemAddress::SystemAddress(&v46);
    RakNet::SystemAddress::SystemAddress(&v47);
    GetMyIP_Win32(&addresses);
    for ( i = 0; i != 10; ++i )
    {
      v10 = byte_29F44AC;
      if ( byte_29F44AC )
      {
        v11 = RakNet::SystemAddress::ToString(p_addresses, 1, 124);
        FLog::FastLogFormatted(v10, "CreateBoundSocket() myAddress[%d]= %s\n", i, v11);
      }
      ++p_addresses;
    }
    value = stru_29F4468.value;
    v6 = v36;
  }
  if ( !value )
  {
    pai = 0;
    *(_OWORD *)&v39.address.addr6.sin6_family = 0;
    *((_OWORD *)&addresses.address.addr4 + 1) = 0;
    *(_QWORD *)addresses.address.addr4.sin_zero = 2;
    *(_DWORD *)&addresses.address.addr6.sin6_family = 40;
    addresses.address.addr6.sin6_flowinfo = (unsigned __int16)v5;
    Itoa(port, (char *)dest, 10);
    if ( v6 && _stricmp(v6, "UNASSIGNED_SYSTEM_ADDRESS") && *v6 )
    {
      *(_DWORD *)&addresses.address.addr6.sin6_family = 40;
      v16 = v6;
    }
    else
    {
      *(_DWORD *)&addresses.address.addr6.sin6_family = 56;
      v16 = 0;
    }
    v17 = getaddrinfo(v16, (const char *)dest, (const struct addrinfo *)&addresses, &pai);
    if ( v17 && byte_2A34B40 )
      FLog::FastLogFormatted(byte_2A34B40, "getaddrinfo(...) failed:Error code - %d\n", v17);
    if ( stru_29F4450.value )
    {
      v18 = pai;
      v19 = -1;
      if ( pai )
      {
        while ( 1 )
        {
          if ( v18->ai_family == 2 )
          {
            v20 = socket(2, v18->ai_socktype, v18->ai_protocol);
            if ( v20 == -1 )
            {
              v19 = -1;
            }
            else
            {
              v19 = v20;
              v21 = bind(v20, v18->ai_addr, v18->ai_addrlen);
              if ( v21 >= 0 )
              {
LABEL_71:
                freeaddrinfo(pai);
                RakNet::SocketLayer::SetSocketOptions(v19);
                return v19;
              }
              v17 = v21;
              v22 = byte_2A34B40;
              if ( byte_2A34B40 )
              {
                v23 = __errno_location();
                FLog::FastLogFormatted(v22, "1.bind__(...) failed:Error code - %d\n", *v23);
              }
            }
          }
          v18 = v18->ai_next;
          if ( !v18 )
            goto LABEL_48;
        }
      }
    }
    else
    {
      v19 = -1;
LABEL_48:
      v27 = pai;
      if ( pai )
      {
        do
        {
          ai_family = v27->ai_family;
          if ( !stru_29F4450.value || ai_family != 2 )
          {
            v29 = socket(ai_family, v27->ai_socktype, v27->ai_protocol);
            if ( v29 == -1 )
            {
              v19 = -1;
            }
            else
            {
              v19 = v29;
              if ( stru_29F4498.value && (!v36 || !*v36) )
              {
                ai_addr = v27->ai_addr;
                if ( v27->ai_family == 2 )
                  *(_DWORD *)&ai_addr->sa_data[2] = 0;
                else
                  *(struct in6_addr *)&ai_addr->sa_data[6] = in6addr_any;
              }
              if ( byte_2A34B40 )
                FLog::FastLogFormatted(byte_2A34B40, "binding : aip->ai_addrlen=%d\n", v27->ai_addrlen);
              v31 = bind(v19, v27->ai_addr, v27->ai_addrlen);
              if ( v31 >= 0 )
                goto LABEL_71;
              v17 = v31;
              v32 = byte_2A34B40;
              if ( byte_2A34B40 )
              {
                v33 = __errno_location();
                FLog::FastLogFormatted(v32, "2.bind__(...) failed:Error code - %d\n", *v33);
              }
            }
          }
          v27 = v27->ai_next;
        }
        while ( v27 );
        if ( pai )
          freeaddrinfo(pai);
      }
    }
    goto LABEL_67;
  }
  memset(dest, 0, 28);
  if ( v6 && *v6 )
  {
    pai = 0;
    Itoa(port, (char *)&addresses, 10);
    if ( getaddrinfo(v6, (const char *)&addresses, 0, &pai) )
      return -1;
    v12 = pai;
    if ( !pai )
      return -1;
    memcpy(dest, pai->ai_addr, pai->ai_addrlen);
    freeaddrinfo(v12);
    sa_family = dest[0].sa_family;
  }
  else
  {
    v15 = (unsigned __int16)v5;
    v5 = 8 * ((unsigned __int16)v5 == 10) + 2;
    if ( v15 == 2 )
      v5 = 2;
    *(_WORD *)dest[0].sa_data = __ROL2__(port, 8);
    if ( v5 == 2 || !stru_29F8238.value )
    {
      dest[0].sa_family = 2;
      *(_DWORD *)&dest[0].sa_data[2] = 0;
      sa_family = 2;
    }
    else
    {
      strcpy((char *)dest, "\n");
      *(_OWORD *)&dest[0].sa_data[6] = 0;
      sa_family = 10;
    }
  }
  v17 = 0;
  v24 = socket(sa_family, 2, 0);
  v19 = v24;
  if ( v24 == -1 )
    goto LABEL_67;
  RakNet::SocketLayer::SetSocketOptions(v24);
  v25 = 28;
  if ( (unsigned __int16)v5 == 2 )
    v25 = 16;
  v26 = bind(v19, dest, v25);
  if ( v26 >= 0 )
    return v19;
  v17 = v26;
LABEL_67:
  switch ( *__errno_location() )
  {
    case 2:
      puts("bind__(): The file does not exist.");
      break;
    case 9:
      puts("bind__(): sockfd is not a valid descriptor.");
      break;
    case 12:
      puts("bind__(): Insufficient kernel memory was available.");
      break;
    case 13:
      puts("bind__(): Search permission is denied on a component of the path prefix.");
      break;
    case 14:
      puts("bind__(): my_addr points outside the user's accessible address space.");
      break;
    case 20:
      puts("bind__(): A component of the path prefix is not a directory.");
      break;
    case 22:
      puts("bind__(): The addrlen is wrong, or the socket was not in the AF_UNIX family.");
      break;
    case 30:
      puts("bind__(): The socket inode would reside on a read-only file system.");
      break;
    case 36:
      puts("bind__(): my_addr is too long.");
      break;
    case 40:
      puts("bind__(): Too many symbolic links were encountered in resolving my_addr.");
      break;
    case 88:
      puts("bind__(): Argument is a descriptor for a file, not a socket.");
      break;
    case 99:
      puts("bind__(): The specified address is not available from the local machine.");
      break;
    default:
      printf("Unknown bind__() error %i.\n", v17);
      break;
  }
  v34 = -1;
  if ( v19 != -1 && stru_29F4468.value )
    close(v19);
  return v34;
}


// Address: 0xe6d220 | Name: _ZN6RakNet11SocketLayer7GetMyIPEPNS_13SystemAddressE
// attributes: thunk
void __fastcall RakNet::SocketLayer::GetMyIP(RakNet::SystemAddress *addresses)
{
  GetMyIP_Win32(addresses);
}


// Address: 0xe6d230 | Name: _ZN6RakNet11SocketLayer18DomainNameToIP_OldEPKc
const char *__fastcall RakNet::SocketLayer::DomainNameToIP_Old(const char *domainName)
{
  struct hostent *v1; // rax
  struct in_addr *v2; // rax

  v1 = gethostbyname(domainName);
  if ( v1 && (v2 = (struct in_addr *)*v1->h_addr_list) != 0 )
    return inet_ntoa((struct in_addr)v2->s_addr);
  else
    return 0;
}


// Address: 0xe6d260 | Name: _ZN6RakNet11SocketLayer14DomainNameToIPEPKc
const char *__fastcall RakNet::SocketLayer::DomainNameToIP(const char *domainName)
{
  const char *v1; // rbx
  char *v2; // rax
  struct hostent *v3; // rax
  struct in_addr *v4; // rax
  struct addrinfo *pai; // [rsp+8h] [rbp-40h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-38h] BYREF

  if ( stru_29F8238.value )
  {
    memset(&req, 0, sizeof(req));
    req.ai_socktype = 2;
    v1 = 0;
    if ( !getaddrinfo(domainName, 0, &req, &pai) )
    {
      if ( pai->ai_family == 2 )
      {
        v2 = inet_ntoa(*(struct in_addr *)&pai->ai_addr->sa_data[2]);
        __strcpy_chk(byte_29F44C0, v2, 1025);
      }
      else
      {
        getnameinfo(pai->ai_addr, 0x1Cu, byte_29F44C0, 0x401u, 0, 0, 1);
      }
      v1 = byte_29F44C0;
      if ( pai )
        freeaddrinfo(pai);
    }
  }
  else
  {
    v3 = gethostbyname(domainName);
    if ( v3 )
    {
      v4 = (struct in_addr *)*v3->h_addr_list;
      if ( v4 )
        return inet_ntoa((struct in_addr)v4->s_addr);
    }
    return 0;
  }
  return v1;
}


// Address: 0xe6d340 | Name: _ZN6RakNet11SocketLayer5WriteEiPKci
void __fastcall RakNet::SocketLayer::Write(const RakNet::SOCKET writeSocket, const char *data, const int length)
{
  send(writeSocket, data, length, 0);
}


// Address: 0xe6d350 | Name: _ZN6RakNet11SocketLayer20RecvFromBlocking_OldEiPNS_7RakPeerEPcPiPNS_13SystemAddressEPm
void __fastcall RakNet::SocketLayer::RecvFromBlocking_Old(
        const RakNet::SOCKET s,
        RakNet::RakPeer *rakPeer,
        char *dataOut,
        int *bytesReadOut,
        RakNet::SystemAddress *systemAddressOut,
        RakNet::TimeUS *timeRead)
{
  void *v9; // rsi
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // eax
  socklen_t addr_len; // [rsp+4h] [rbp-E4h] BYREF
  void *buf; // [rsp+8h] [rbp-E0h]
  struct timeval timeout; // [rsp+10h] [rbp-D8h] BYREF
  fd_set readfds; // [rsp+20h] [rbp-C8h] BYREF
  struct sockaddr addr; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+B0h] [rbp-38h]

  v9 = dataOut;
  v18 = __readfsqword(0x28u);
  *(_DWORD *)&addr.sa_data[10] = 0;
  *(_QWORD *)&addr.sa_data[2] = 0;
  addr_len = 16;
  *(_DWORD *)&addr.sa_family = 2;
  if ( stru_29F4480.value )
  {
    buf = dataOut;
    memset(&readfds, 0, sizeof(readfds));
    v10 = 1LL << (s % 64);
    v11 = __fdelt_chk(s);
    readfds.__fds_bits[v11] |= v10;
    timeout.tv_sec = dword_284A580 / 1000;
    timeout.tv_usec = 1000 * (dword_284A580 % 1000);
    if ( select(s + 1, &readfds, 0, 0, &timeout) <= 0 || (v10 & readfds.__fds_bits[__fdelt_chk(s)]) == 0 )
    {
      *bytesReadOut = 0;
      return;
    }
    v9 = buf;
  }
  v12 = recvfrom(s, v9, 0x5D4u, 0, &addr, &addr_len);
  *bytesReadOut = v12;
  if ( v12 > 0 )
  {
    *timeRead = RakNet::GetTimeUS();
    RakNet::SystemAddress::SetPortNetworkOrder(systemAddressOut, *(unsigned __int16 *)addr.sa_data);
    systemAddressOut->address.addr6.sin6_flowinfo = *(_DWORD *)&addr.sa_data[2];
  }
}


// Address: 0xe6d4e0 | Name: _ZN6RakNet11SocketLayer16RecvFromBlockingEiPNS_7RakPeerEPcPiPNS_13SystemAddressEPm
void __fastcall RakNet::SocketLayer::RecvFromBlocking(
        const RakNet::SOCKET s,
        RakNet::RakPeer *rakPeer,
        char *dataOut,
        int *bytesReadOut,
        RakNet::SystemAddress *systemAddressOut,
        RakNet::TimeUS *timeRead)
{
  int v9; // eax
  socklen_t addr_len; // [rsp+Ch] [rbp-3Ch] BYREF
  struct sockaddr addr[3]; // [rsp+10h] [rbp-38h] BYREF

  if ( stru_29F8238.value )
  {
    memset(addr, 0, 28);
    addr_len = 28;
    v9 = recvfrom(s, dataOut, 0x5D4u, 0, addr, &addr_len);
    *bytesReadOut = v9;
    if ( v9 > 0 )
    {
      *timeRead = RakNet::GetTimeUS();
      if ( addr[0].sa_family == 2 )
      {
        *(struct sockaddr *)&systemAddressOut->address.addr6.sin6_family = addr[0];
      }
      else
      {
        *(struct sockaddr *)&systemAddressOut->address.addr6.sin6_family = addr[0];
        *(struct sockaddr *)&systemAddressOut->address.addr4.sin_zero[4] = *(struct sockaddr *)&addr[0].sa_data[10];
      }
      systemAddressOut->debugPort = __ROL2__(systemAddressOut->address.addr6.sin6_port, 8);
    }
  }
  else
  {
    RakNet::SocketLayer::RecvFromBlocking_Old(s, rakPeer, dataOut, bytesReadOut, systemAddressOut, timeRead);
  }
}


// Address: 0xe6d5a0 | Name: _ZN6RakNet11SocketLayer9SendTo_PCEiPKciRKNS_13SystemAddressES2_l
int __fastcall RakNet::SocketLayer::SendTo_PC(
        RakNet::SOCKET s,
        const char *data,
        int length,
        const RakNet::SystemAddress *systemAddress,
        const char *file,
        const __int64 line)
{
  size_t v7; // r13
  int v8; // ebx
  socklen_t v9; // r9d
  int v10; // r13d
  int *v11; // r12
  char *v12; // rax
  socklen_t v14; // [rsp+8h] [rbp-60h] BYREF
  int v15; // [rsp+Ch] [rbp-5Ch]
  struct sockaddr addr; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  v15 = length;
  v7 = length;
  while ( 1 )
  {
    v9 = 16;
    if ( systemAddress->address.addr6.sin6_family == 2 )
      break;
    v9 = 28;
    if ( stru_29F8238.value )
      break;
    v8 = 0;
LABEL_6:
    if ( v8 )
      return v8;
  }
  v8 = sendto(s, data, v7, 0, (const struct sockaddr *)systemAddress, v9);
  if ( v8 >= 0 )
    goto LABEL_6;
  v10 = *data;
  if ( stru_29F8238.value )
  {
    v11 = __errno_location();
    v12 = strerror(*v11);
    printf("sendto failed with code %i for char %i and length %i.errno %s\n", v8, v10, v15, v12);
    if ( systemAddress->address.addr6.sin6_family == 2 )
      v14 = 16;
    else
      v14 = 28;
    if ( getsockname(s, &addr, &v14) )
      printf("getsockname returned errno 0x%x\n", *v11);
  }
  else
  {
    printf("sendto failed with code %i for char %i and length %i.\n", v8, v10, v15);
  }
  return v8;
}


// Address: 0xe6d6e0 | Name: _ZN6RakNet11SocketLayer6SendToEiPKciRNS_13SystemAddressES2_l
int __fastcall RakNet::SocketLayer::SendTo(
        RakNet::SOCKET s,
        const char *data,
        int length,
        RakNet::SystemAddress *systemAddress,
        const char *file,
        const __int64 line)
{
  int v6; // ecx
  int result; // eax
  int v8; // eax

  if ( s == -1 )
    return -1;
  v6 = RakNet::SocketLayer::SendTo_PC(s, data, length, systemAddress, file, line);
  result = 0;
  if ( v6 == -1 )
  {
    v8 = *__errno_location();
    if ( v8 != 113 && v8 != 101 )
      return 1;
    result = 2;
    if ( !stru_29F4960.value )
      return 1;
  }
  return result;
}


// Address: 0xe6d730 | Name: _ZN6RakNet11SocketLayer23GetSubNetForSocketAndIpEiNS_9RakStringE
RakNet::RakString __fastcall RakNet::SocketLayer::GetSubNetForSocketAndIp(
        RakNet::RakString *inSock,
        RakNet::RakString inIpString,
        const RakNet::RakString *a3)
{
  RakNet::RakString *v4; // rbx
  int v5; // eax
  int v6; // r15d
  unsigned __int64 v7; // rdx
  char *v8; // rbp
  __int64 v9; // r13
  __int64 v10; // r14
  char *v11; // rax
  int v12; // eax
  int v13; // ebx
  char *v14; // rax
  RakNet::RakString v16; // [rsp+0h] [rbp-858h] BYREF
  RakNet::RakString *v17; // [rsp+8h] [rbp-850h]
  RakNet::RakString rhs; // [rsp+10h] [rbp-848h] BYREF
  int v19; // [rsp+18h] [rbp-840h] BYREF
  char *src; // [rsp+20h] [rbp-838h]
  char dest[16]; // [rsp+28h] [rbp-830h] BYREF
  __int16 v22; // [rsp+38h] [rbp-820h]
  struct in_addr in; // [rsp+3Ch] [rbp-81Ch]
  char v24; // [rsp+50h] [rbp-808h] BYREF
  unsigned __int64 v25; // [rsp+820h] [rbp-38h]

  v4 = inSock;
  v25 = __readfsqword(0x28u);
  RakNet::RakString::RakString(&v16);
  RakNet::RakString::RakString(&rhs);
  v5 = socket(2, 2, 0);
  if ( v5 < 0 || (v6 = v5, v19 = 1999, src = &v24, ioctl(v5, 0x8912u, &v19) < 0) )
  {
    RakNet::RakString::RakString(inSock, (const char *)&uri_string);
  }
  else
  {
    v17 = inSock;
    v7 = v19 / 0x28uLL;
    if ( (int)v7 <= 0 )
    {
LABEL_7:
      close(v6);
      v4 = v17;
      RakNet::RakString::RakString(v17, (const char *)&uri_string);
    }
    else
    {
      v8 = src;
      v9 = (int)v7;
      v10 = 0;
      while ( 1 )
      {
        v11 = inet_ntoa(*(struct in_addr *)(v8 + 20));
        RakNet::RakString::operator=(&rhs, v11);
        if ( RakNet::RakString::operator==(a3, &rhs) )
          break;
        ++v10;
        v8 += 40;
        if ( v10 >= v9 )
          goto LABEL_7;
      }
      v12 = socket(2, 2, 0);
      if ( v12 < 0 )
      {
        v4 = v17;
        RakNet::RakString::RakString(v17, (const char *)&uri_string);
      }
      else
      {
        v13 = v12;
        v22 = 2;
        strncpy(dest, v8, 0xFu);
        ioctl(v13, 0x891Bu, dest);
        close(v13);
        v4 = v17;
        close(v6);
        v14 = inet_ntoa(in);
        RakNet::RakString::operator=(&v16, v14);
        RakNet::RakString::RakString(v4, &v16);
      }
    }
  }
  RakNet::RakString::~RakString(&rhs);
  RakNet::RakString::~RakString(&v16);
  return (RakNet::RakString)v4;
}


// Address: 0xe6d970 | Name: _Z13GetMyIP_Win32PN6RakNet13SystemAddressE
void __fastcall GetMyIP_Win32(RakNet::SystemAddress *addresses)
{
  struct addrinfo *v2; // rdi
  __int64 v3; // rbx
  RakNet::SystemAddress *v4; // rax
  struct addrinfo *v5; // rcx
  sockaddr *ai_addr; // rdx
  sockaddr v7; // xmm0
  struct hostent *v8; // rax
  uint32_t *v9; // rcx
  uint32_t *v10; // rcx
  uint32_t *v11; // rcx
  uint32_t *v12; // rcx
  uint32_t *v13; // rcx
  uint32_t *v14; // rcx
  uint32_t *v15; // rcx
  uint32_t *v16; // rcx
  uint32_t *v17; // rcx
  uint32_t *v18; // rax
  __int64 v19; // rbx
  struct addrinfo *pai; // [rsp+8h] [rbp-B0h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-A8h] BYREF
  char name[88]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp-20h]

  v23 = __readfsqword(0x28u);
  if ( gethostname(name, 0x50u) == -1 )
    return;
  if ( !stru_29F8238.value )
  {
    v8 = gethostbyname(name);
    if ( !v8 )
      return;
    v9 = (uint32_t *)*v8->h_addr_list;
    if ( v9 )
    {
      addresses->address.addr6.sin6_flowinfo = *v9;
      v10 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 1);
      if ( v10 )
      {
        addresses[1].address.addr6.sin6_flowinfo = *v10;
        v11 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 2);
        if ( v11 )
        {
          addresses[2].address.addr6.sin6_flowinfo = *v11;
          v12 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 3);
          if ( v12 )
          {
            addresses[3].address.addr6.sin6_flowinfo = *v12;
            v13 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 4);
            if ( v13 )
            {
              addresses[4].address.addr6.sin6_flowinfo = *v13;
              v14 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 5);
              if ( v14 )
              {
                addresses[5].address.addr6.sin6_flowinfo = *v14;
                v15 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 6);
                if ( v15 )
                {
                  addresses[6].address.addr6.sin6_flowinfo = *v15;
                  v16 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 7);
                  if ( v16 )
                  {
                    addresses[7].address.addr6.sin6_flowinfo = *v16;
                    v17 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 8);
                    if ( v17 )
                    {
                      addresses[8].address.addr6.sin6_flowinfo = *v17;
                      v18 = (uint32_t *)*((_QWORD *)v8->h_addr_list + 9);
                      if ( v18 )
                      {
                        addresses[9].address.addr6.sin6_flowinfo = *v18;
                        return;
                      }
                      v3 = 9;
                    }
                    else
                    {
                      v3 = 8;
                    }
                  }
                  else
                  {
                    v3 = 7;
                  }
                }
                else
                {
                  v3 = 6;
                }
              }
              else
              {
                v3 = 5;
              }
            }
            else
            {
              v3 = 4;
            }
          }
          else
          {
            v3 = 3;
          }
        }
        else
        {
          v3 = 2;
        }
      }
      else
      {
        v3 = 1;
      }
    }
    else
    {
      v3 = 0;
    }
    goto LABEL_35;
  }
  pai = 0;
  memset(&req, 0, sizeof(req));
  req.ai_socktype = 2;
  req.ai_flags = 40;
  getaddrinfo(name, (const char *)&uri_string, &req, &pai);
  v2 = pai;
  v3 = 0;
  if ( !pai )
    goto LABEL_35;
  v4 = addresses;
  v5 = pai;
  do
  {
    ai_addr = v5->ai_addr;
    v7 = *ai_addr;
    if ( v5->ai_family != 2 )
      *(sockaddr *)&v4->address.addr4.sin_zero[4] = *(sockaddr *)&ai_addr->sa_data[10];
    *(sockaddr *)&v4->address.addr6.sin6_family = v7;
    if ( (unsigned __int64)++v3 > 9 )
      break;
    v5 = v5->ai_next;
    ++v4;
  }
  while ( v5 );
  if ( v2 )
    freeaddrinfo(v2);
  if ( (unsigned int)v3 <= 9 )
  {
LABEL_35:
    v19 = v3;
    do
      RakNet::SystemAddress::operator=(&addresses[v19++], &right);
    while ( v19 != 10 );
  }
}


// Address: 0xe6dc00 | Name: _ZN6RakNet11SocketLayer12GetLocalPortEi
unsigned __int16 __fastcall RakNet::SocketLayer::GetLocalPort(RakNet::SOCKET s)
{
  RakNet::SystemAddress systemAddressOut; // [rsp+8h] [rbp-30h] BYREF

  RakNet::SystemAddress::SystemAddress(&systemAddressOut);
  RakNet::SocketLayer::GetSystemAddress(s, &systemAddressOut);
  return RakNet::SystemAddress::GetPort(&systemAddressOut);
}


// Address: 0xe6dc30 | Name: _ZN6RakNet11SocketLayer16GetSystemAddressEiPNS_13SystemAddressE
void __fastcall RakNet::SocketLayer::GetSystemAddress(RakNet::SOCKET s, RakNet::SystemAddress *systemAddressOut)
{
  unsigned __int8 v3; // si
  __int128 v4; // xmm1
  socklen_t len; // [rsp+Ch] [rbp-4Ch] BYREF
  socklen_t v6[4]; // [rsp+10h] [rbp-48h] BYREF
  _BYTE addr[28]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = __readfsqword(0x28u);
  if ( stru_29F8238.value )
  {
    len = 28;
    if ( getsockname(s, (struct sockaddr *)addr, &len) )
    {
      RakNet::SystemAddress::FromString(systemAddressOut, 0, 124, 0);
      return;
    }
    if ( *(unsigned __int16 *)addr == 2 )
    {
      *(__m128i *)&systemAddressOut->address.addr6.sin6_family = _mm_loadu_si128((const __m128i *)addr);
      systemAddressOut->debugPort = __ROL2__(systemAddressOut->address.addr6.sin6_port, 8);
      v6[0] = 0;
      if ( systemAddressOut->address.addr6.sin6_flowinfo )
        return;
      v3 = 4;
    }
    else
    {
      v4 = *(_OWORD *)&addr[12];
      *(__m128i *)&systemAddressOut->address.addr6.sin6_family = _mm_loadu_si128((const __m128i *)addr);
      *(_OWORD *)&systemAddressOut->address.addr4.sin_zero[4] = v4;
      systemAddressOut->debugPort = __ROL2__(systemAddressOut->address.addr6.sin6_port, 8);
      *(_OWORD *)v6 = 0;
      if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)systemAddressOut->address.addr4.sin_zero), (__m128i)0LL)) != 0xFFFF )
        return;
      v3 = 6;
    }
    RakNet::SystemAddress::SetToLoopback(systemAddressOut, v3);
  }
  else
  {
    *(_OWORD *)addr = 0;
    v6[0] = 16;
    if ( getsockname(s, (struct sockaddr *)addr, v6) )
    {
      RakNet::SystemAddress::operator=(systemAddressOut, &right);
    }
    else
    {
      RakNet::SystemAddress::SetPortNetworkOrder(systemAddressOut, *(unsigned __int16 *)&addr[2]);
      systemAddressOut->address.addr6.sin6_flowinfo = *(_DWORD *)&addr[4];
    }
  }
}


// Address: 0xe6dd70 | Name: _ZN6RakNet11SocketLayer20GetSystemAddress_OldEiPNS_13SystemAddressE
void __fastcall RakNet::SocketLayer::GetSystemAddress_Old(RakNet::SOCKET s, RakNet::SystemAddress *systemAddressOut)
{
  socklen_t len; // [rsp+Ch] [rbp-2Ch] BYREF
  struct sockaddr addr; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = __readfsqword(0x28u);
  addr = 0;
  len = 16;
  if ( getsockname(s, &addr, &len) )
  {
    RakNet::SystemAddress::operator=(systemAddressOut, &right);
  }
  else
  {
    RakNet::SystemAddress::SetPortNetworkOrder(systemAddressOut, *(unsigned __int16 *)addr.sa_data);
    systemAddressOut->address.addr6.sin6_flowinfo = *(_DWORD *)&addr.sa_data[2];
  }
}


// Address: 0xe6ddf0 | Name: _ZN6RakNet11SocketLayer18GetFirstBindableIPEPci
bool __fastcall RakNet::SocketLayer::GetFirstBindableIP(char *firstBindable, int ipProto)
{
  RakNet::SystemAddress *v3; // rbx
  unsigned __int64 i; // rbp
  unsigned __int8 IPVersion; // al
  unsigned __int8 v6; // al
  const RakNet::SystemAddress *v7; // rbx
  bool result; // al
  RakNet::SystemAddress *v9; // rdi
  bool v10; // cl
  RakNet::SystemAddress v11; // [rsp+0h] [rbp-168h] BYREF
  RakNet::SystemAddress v12; // [rsp+20h] [rbp-148h] BYREF
  RakNet::SystemAddress v13; // [rsp+40h] [rbp-128h] BYREF
  RakNet::SystemAddress v14; // [rsp+60h] [rbp-108h] BYREF
  RakNet::SystemAddress v15; // [rsp+80h] [rbp-E8h] BYREF
  RakNet::SystemAddress v16; // [rsp+A0h] [rbp-C8h] BYREF
  RakNet::SystemAddress v17; // [rsp+C0h] [rbp-A8h] BYREF
  RakNet::SystemAddress v18; // [rsp+E0h] [rbp-88h] BYREF
  RakNet::SystemAddress v19; // [rsp+100h] [rbp-68h] BYREF
  RakNet::SystemAddress v20; // [rsp+120h] [rbp-48h] BYREF

  v3 = &v11;
  RakNet::SystemAddress::SystemAddress(&v11);
  RakNet::SystemAddress::SystemAddress(&v12);
  RakNet::SystemAddress::SystemAddress(&v13);
  RakNet::SystemAddress::SystemAddress(&v14);
  RakNet::SystemAddress::SystemAddress(&v15);
  RakNet::SystemAddress::SystemAddress(&v16);
  RakNet::SystemAddress::SystemAddress(&v17);
  RakNet::SystemAddress::SystemAddress(&v18);
  RakNet::SystemAddress::SystemAddress(&v19);
  RakNet::SystemAddress::SystemAddress(&v20);
  GetMyIP_Win32(&v11);
  if ( !ipProto )
  {
    v9 = &v11;
LABEL_17:
    RakNet::SystemAddress::ToStringN(v9, 0, firstBindable, 128, 124);
    return 1;
  }
  for ( i = 0; i < 0xA; ++i )
  {
    if ( RakNet::SystemAddress::operator==(v3, &right) )
      break;
    IPVersion = RakNet::SystemAddress::GetIPVersion(v3);
    if ( ipProto == 2 && IPVersion == 4 )
      break;
    v6 = RakNet::SystemAddress::GetIPVersion(v3);
    if ( ipProto == 10 && v6 == 6 )
      break;
    ++v3;
  }
  if ( stru_29F8238.value )
  {
    if ( (unsigned int)i > 9 )
      return 0;
    v7 = &v11 + (unsigned int)i;
    if ( RakNet::SystemAddress::operator==(v7, &right) )
      return 0;
    goto LABEL_16;
  }
  v7 = &v11 + (unsigned int)i;
  v10 = RakNet::SystemAddress::operator==(v7, &right);
  result = 0;
  if ( (_DWORD)i != 10 && !v10 )
  {
LABEL_16:
    v9 = (RakNet::SystemAddress *)v7;
    goto LABEL_17;
  }
  return result;
}


// Address: 0xe6df80 | Name: _GLOBAL__sub_I_SocketLayer.cpp
void __cdecl GLOBAL__sub_I_SocketLayer_cpp()
{
  qword_29F43F0 = (__int64)boost::system::generic_category();
  qword_29F43F8 = (__int64)boost::system::generic_category();
  qword_29F4400 = (__int64)boost::system::system_category();
  qword_29F4408 = 0x400000004LL;
  dword_29F4410 = 4;
  qword_29F4414 = 0x600000006LL;
  dword_29F441C = 6;
  RakNet::SystemAddress::SystemAddress(&right);
  qword_29F4440 = -1;
  word_29F4448 = -1;
  stru_29F4450.value = 0;
  stru_29F4450.name = "FavorIPV4Connections";
  dword_29F4460 = FLog::RegisterFlag("FavorIPV4Connections", &stru_29F4450, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4468.value = 0;
  stru_29F4468.name = "FixBoundSocket";
  dword_29F4478 = FLog::RegisterFlag("FixBoundSocket", &stru_29F4468, FastVarType::FASTVARTYPE_STATIC);
  stru_29F4480.value = 0;
  stru_29F4480.name = "RakNetUseSelect";
  dword_29F4490 = FLog::RegisterFlag("RakNetUseSelect", &stru_29F4480, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29F4494 = FLog::RegisterInt("RakNetSelectTimeoutMs", &dword_284A580, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F4498.value = 0;
  stru_29F4498.name = "BindToAllInterfaces";
  dword_29F44A8 = FLog::RegisterFlag("BindToAllInterfaces", &stru_29F4498, FastVarType::FASTVARTYPE_STATIC);
  dword_29F44B0 = FLog::RegisterLogGroup("NetworkDetailed", &byte_29F44AC, FastVarType::FASTVARTYPE_DYNAMIC);
}


