// Address: 0x1f239b0 | Name: _ZN3RBX9Analytics8InfluxDb6Points18telegrafUDPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::InfluxDb::Points::telegrafUDPHandler(const std::string *data)
{
  RBX::Analytics::InfluxDb::Points::telegrafNetworkHandler(data, 1);
}


// Address: 0x1f239c0 | Name: _ZN3RBX9Analytics8InfluxDb6Points22telegrafNetworkHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Analytics::InfluxDb::Points::telegrafNetworkHandler(const std::string *data, bool useUDP)
{
  socklen_t v4; // ebx
  int *v5; // rcx
  __int16 v6; // r12
  const char *v7; // rdi
  __int128 *v8; // rcx
  __int64 *v9; // rax
  int v10; // eax
  struct addrinfo *v11; // rdi
  const void *ai_family; // rax
  int v13; // eax
  int v14; // ebp
  int v15; // eax
  const char *v16; // rdx
  FLog::Channel v17; // bl
  const char *v18; // rbp
  int *v19; // rax
  unsigned __int64 v20; // rdx
  size_t v21; // rdx
  char *v22; // r15
  unsigned __int8 v23; // al
  unsigned __int64 v24; // rsi
  bool v25; // dl
  __int64 v26; // rcx
  unsigned __int64 v27; // rbx
  char *v28; // rsi
  unsigned __int8 v29; // al
  bool v30; // zf
  __int64 v31; // rdx
  int v32; // eax
  unsigned __int64 v33; // rsi
  FLog::Channel v34; // bl
  const char *v35; // r15
  int *v36; // rax
  FLog::Channel v37; // bl
  int *v38; // rax
  struct addrinfo *pai; // [rsp+8h] [rbp-F0h] BYREF
  struct addrinfo req; // [rsp+10h] [rbp-E8h] BYREF
  struct sockaddr addr[8]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-30h]

  v42 = __readfsqword(0x28u);
  v4 = 6;
  if ( useUDP )
    v4 = 17;
  v5 = &dword_2869280;
  if ( useUDP )
    v5 = &dword_2869270;
  v6 = *(_WORD *)v5;
  *(_QWORD *)&req.ai_flags = 0;
  memset(&req.ai_addrlen, 0, 32);
  req.ai_protocol = v4;
  req.ai_socktype = useUDP + 1;
  if ( !(_BYTE)byte_2AB7888 && __cxa_guard_acquire(&byte_2AB7888) )
  {
    dword_2AB7884 = RBX::globalRand() % 0x2710;
    __cxa_guard_release(&byte_2AB7888);
  }
  v7 = (char *)&xmmword_2AB7830 + 1;
  if ( dword_2AB786C > dword_2AB7884 )
    v7 = (char *)&xmmword_2AB7850 + 1;
  v8 = &xmmword_2AB7830;
  if ( dword_2AB786C > dword_2AB7884 )
    v8 = &xmmword_2AB7850;
  v9 = &qword_2AB7840;
  if ( dword_2AB786C > dword_2AB7884 )
    v9 = &qword_2AB7860;
  if ( (*(_BYTE *)v8 & 1) != 0 )
    v7 = (const char *)*v9;
  v10 = getaddrinfo(v7, 0, &req, &pai);
  if ( v10 || (v11 = pai) == 0 )
  {
    if ( byte_2AB77C8 )
    {
      v16 = "tcp";
      if ( useUDP )
        v16 = "udp";
      FLog::FastLog(byte_2AB77C8, "%s host lookup failed, err: %d", v16, (const void *)v10, 0);
    }
  }
  else
  {
    ai_family = (const void *)pai->ai_family;
    if ( (pai->ai_family | 8) == 0xA )
    {
      v13 = socket((int)ai_family, useUDP + 1, v4);
      if ( v13 != -1 )
      {
        v14 = v13;
        memset(addr, 0, sizeof(addr));
        v15 = pai->ai_family;
        addr[0].sa_family = v15;
        if ( v15 == 10 )
        {
          *(struct sockaddr *)&addr[0].sa_data[6] = *(struct sockaddr *)&pai->ai_addr->sa_data[6];
          v4 = 28;
        }
        else
        {
          if ( v15 != 2 )
            goto LABEL_35;
          *(_DWORD *)&addr[0].sa_data[2] = *(_DWORD *)&pai->ai_addr->sa_data[2];
          v4 = 16;
        }
        *(_WORD *)addr[0].sa_data = __ROL2__(v6, 8);
LABEL_35:
        freeaddrinfo(pai);
        if ( useUDP )
        {
          v20 = *(unsigned __int8 *)data;
          if ( (v20 & 1) != 0 )
          {
            v21 = *((_QWORD *)data + 1);
            v22 = (char *)*((_QWORD *)data + 2);
          }
          else
          {
            v22 = (char *)data + 1;
            v21 = v20 >> 1;
          }
          v32 = sendto(v14, v22, v21, 0, addr, v4);
        }
        else
        {
          if ( connect(v14, addr, v4) < 0 )
          {
            v37 = byte_2AB77C8;
            if ( byte_2AB77C8 )
            {
              v38 = __errno_location();
              FLog::FastLog(v37, "tcp connect failed, err: %d", (const void *)*v38);
            }
            goto LABEL_61;
          }
          v23 = *(_BYTE *)data;
          v24 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
          v25 = (*(_BYTE *)data & 1) == 0;
          v26 = *((_QWORD *)data + 1);
          if ( (*(_BYTE *)data & 1) != 0 )
            v24 = *((_QWORD *)data + 1);
          if ( !v24 )
          {
LABEL_61:
            close(v14);
            return;
          }
          v27 = 0;
          while ( 1 )
          {
            v28 = (char *)data + v27 + 1;
            v29 = v23 >> 1;
            v30 = !v25;
            if ( !v25 )
              v28 = (char *)(v27 + *((_QWORD *)data + 2));
            v31 = v29;
            if ( v30 )
              v31 = v26;
            v32 = send(v14, v28, v31 - v27, 0);
            if ( v32 < 0 )
              break;
            v27 += v32;
            v23 = *(_BYTE *)data;
            v33 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
            v25 = (*(_BYTE *)data & 1) == 0;
            v26 = *((_QWORD *)data + 1);
            if ( (*(_BYTE *)data & 1) != 0 )
              v33 = *((_QWORD *)data + 1);
            if ( v27 >= v33 )
              goto LABEL_61;
          }
        }
        if ( v32 < 0 )
        {
          v34 = byte_2AB77C8;
          if ( byte_2AB77C8 )
          {
            v35 = "tcp";
            if ( useUDP )
              v35 = "udp";
            v36 = __errno_location();
            FLog::FastLog(v34, "%s send failed, err: %d", v35, (const void *)*v36, 0);
          }
        }
        goto LABEL_61;
      }
      v17 = byte_2AB77C8;
      if ( byte_2AB77C8 )
      {
        v18 = "tcp";
        if ( useUDP )
          v18 = "udp";
        v19 = __errno_location();
        FLog::FastLog(v17, "%s socket creation failed with err: %d", v18, (const void *)*v19, 0);
      }
      freeaddrinfo(pai);
    }
    else
    {
      if ( byte_2AB77C8 )
      {
        FLog::FastLog(byte_2AB77C8, "bad address family: %d", ai_family);
        v11 = pai;
      }
      freeaddrinfo(v11);
    }
  }
}


// Address: 0x1f23de0 | Name: _ZN3RBX9Analytics8InfluxDb6Points18telegrafTCPHandlerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Analytics::InfluxDb::Points::telegrafTCPHandler(const std::string *data)
{
  RBX::Analytics::InfluxDb::Points::telegrafNetworkHandler(data, 0);
}


// Address: 0x1f23df0 | Name: _ZN3RBX9Analytics8InfluxDb6Points4sendERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Analytics::InfluxDb::Points::send(const std::string *data, bool blocking)
{
  unsigned __int64 v2; // rcx

  if ( dword_2AB7874 <= 0 )
    goto LABEL_4;
  v2 = *(unsigned __int8 *)data;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)data + 1) <= (unsigned __int64)dword_2AB7874 )
    {
LABEL_4:
      RBX::Analytics::InfluxDb::Points::sendTelegrafUDP(data, blocking);
      return;
    }
  }
  else if ( v2 >> 1 <= dword_2AB7874 )
  {
    goto LABEL_4;
  }
  RBX::Analytics::InfluxDb::Points::sendTelegrafTCP(data, blocking);
}


// Address: 0x1f23e30 | Name: _GLOBAL__sub_I_InfluxDbTelegraf.cpp
void __cdecl GLOBAL__sub_I_InfluxDbTelegraf_cpp()
{
  qword_2AB7810 = (__int64)boost::system::generic_category();
  qword_2AB7818 = (__int64)boost::system::generic_category();
  qword_2AB7820 = (__int64)boost::system::system_category();
  xmmword_2AB7830 = 0;
  qword_2AB7840 = 0;
  qword_2AB7840 = (__int64)operator new(0x30u);
  xmmword_2AB7830 = xmmword_3E8530;
  strcpy((char *)qword_2AB7840, "ec2-54-165-151-168.compute-1.amazonaws.com");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7830, &dso_handle);
  dword_2AB7848 = FLog::RegisterString(
                    "TelegrafAddress",
                    (std::string *)&xmmword_2AB7830,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2AB7850 = 0;
  qword_2AB7860 = 0;
  qword_2AB7860 = (__int64)operator new(0x30u);
  xmmword_2AB7850 = xmmword_3E8530;
  strcpy((char *)qword_2AB7860, "ec2-54-165-151-168.compute-1.amazonaws.com");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7850, &dso_handle);
  dword_2AB7868 = FLog::RegisterString(
                    "AltTelegrafAddress",
                    (std::string *)&xmmword_2AB7850,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7870 = FLog::RegisterInt("AltTelegrafHundredthsPercent", &dword_2AB786C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7878 = FLog::RegisterInt("InfluxOverUDPThreshold", &dword_2AB7874, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB787C = FLog::RegisterInt("TelegrafUDPPort", &dword_2869270, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB7880 = FLog::RegisterInt("TelegrafTCPPort", &dword_2869280, FastVarType::FASTVARTYPE_DYNAMIC);
}


