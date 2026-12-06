// Address: 0x1013ff0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicatorD2Ev
void __fastcall RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  void *v2; // rdi
  void *v3; // rdi
  volatile signed __int32 *v4; // r14
  void *v5; // rdi

  *(_QWORD *)this = off_288B510;
  *((_QWORD *)this + 18) = off_288BA68;
  *(__m128i *)((char *)this + 168) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_288BB40,
                                       (__m128i)(unsigned __int64)off_288BB70);
  if ( (*((_BYTE *)this + 32016) & 1) != 0 )
  {
    operator delete(*((void **)this + 4004));
    if ( (*((_BYTE *)this + 31784) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 31760) & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (*((_BYTE *)this + 31784) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 3975));
  if ( (*((_BYTE *)this + 31760) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 3972));
LABEL_5:
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 31688)) == 4 )
    ;
  v2 = (void *)*((_QWORD *)this + 3958);
  if ( v2 )
  {
    *((_QWORD *)this + 3959) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 3954);
  if ( v3 )
  {
    *((_QWORD *)this + 3955) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 3951);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (void *)*((_QWORD *)this + 3942);
  if ( v5 )
  {
    *((_QWORD *)this + 3943) = v5;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 31496) & 1) != 0 )
    operator delete(*((void **)this + 3939));
  RBX::Network::ServerReplicator::~ServerReplicator(this);
}


// Address: 0x1014160 | Name: _ZN3RBX7Network29CheatHandlingServerReplicatorD0Ev
void __fastcall RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(this);
  operator delete(this);
}


// Address: 0x1014180 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator12canSendItemsEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::canSendItems(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  return *((_BYTE *)this + 31816);
}


// Address: 0x1014190 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator14getPlatformKeyEv
uint32_t __fastcall RBX::Network::CheatHandlingServerReplicator::getPlatformKey(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  return *((_DWORD *)this + 7995);
}


// Address: 0x10141a0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator30isClientFirstRoundScanFinishedEv
bool __fastcall RBX::Network::CheatHandlingServerReplicator::isClientFirstRoundScanFinished(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  return *((_BYTE *)this + 32122);
}


// Address: 0x10141b0 | Name: _ZNK3RBX7Network29CheatHandlingServerReplicator30getClientSuspiciousModuleCountEv
uint32_t __fastcall RBX::Network::CheatHandlingServerReplicator::getClientSuspiciousModuleCount(
        const RBX::Network::CheatHandlingServerReplicator *this)
{
  return *((_DWORD *)this + 8031);
}


// Address: 0x10141c0 | Name: _ZN3RBX7Network29CheatHandlingServerReplicator16setAuthenticatedEb
void __fastcall RBX::Network::CheatHandlingServerReplicator::setAuthenticated(
        RBX::Network::CheatHandlingServerReplicator *this,
        bool authenticated)
{
  *((_BYTE *)this + 31492) = authenticated;
}


// Address: 0x10141d0 | Name: _ZThn144_N3RBX7Network29CheatHandlingServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 144));
}


// Address: 0x10141e0 | Name: _ZThn144_N3RBX7Network29CheatHandlingServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 144));
  operator delete((char *)this - 144);
}


// Address: 0x1014200 | Name: _ZThn168_N3RBX7Network29CheatHandlingServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 168));
}


// Address: 0x1014210 | Name: _ZThn168_N3RBX7Network29CheatHandlingServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 168));
  operator delete((char *)this - 168);
}


// Address: 0x1014230 | Name: _ZThn176_N3RBX7Network29CheatHandlingServerReplicatorD1Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 176));
}


// Address: 0x1014240 | Name: _ZThn176_N3RBX7Network29CheatHandlingServerReplicatorD0Ev
void __fastcall `non-virtual thunk to'RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator(
        RBX::Network::CheatHandlingServerReplicator *this)
{
  RBX::Network::CheatHandlingServerReplicator::~CheatHandlingServerReplicator((RBX::Network::CheatHandlingServerReplicator *)((char *)this - 176));
  operator delete((char *)this - 176);
}


