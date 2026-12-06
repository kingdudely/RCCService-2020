// Address: 0xfa01f0 | Name: _ZN3RBX7Network31DeserializedNetPmcChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_176'
// attributes: thunk
void __fastcall RBX::Network::DeserializedNetPmcChallengeItem::~DeserializedNetPmcChallengeItem(
        RBX::Network::DeserializedNetPmcChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0200 | Name: _ZN3RBX7Network28DeserializedAacChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_177'
// attributes: thunk
void __fastcall RBX::Network::DeserializedAacChallengeItem::~DeserializedAacChallengeItem(
        RBX::Network::DeserializedAacChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0210 | Name: _ZN3RBX7Network34DeserializedTimeoutInfoRequestItemD0Ev
// Alternative name is 'j__ZdlPv_178'
// attributes: thunk
void __fastcall RBX::Network::DeserializedTimeoutInfoRequestItem::~DeserializedTimeoutInfoRequestItem(
        RBX::Network::DeserializedTimeoutInfoRequestItem *this)
{
  operator delete(this);
}


// Address: 0xfa0220 | Name: _ZN3RBX7Network25DeserializedCcRequestItemD0Ev
// Alternative name is 'j__ZdlPv_179'
// attributes: thunk
void __fastcall RBX::Network::DeserializedCcRequestItem::~DeserializedCcRequestItem(
        RBX::Network::DeserializedCcRequestItem *this)
{
  operator delete(this);
}


// Address: 0xfa0230 | Name: _ZN3RBX7Network27DeserializedIdChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_180'
// attributes: thunk
void __fastcall RBX::Network::DeserializedIdChallengeItem::~DeserializedIdChallengeItem(
        RBX::Network::DeserializedIdChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0240 | Name: _ZN3RBX7Network25DeserializedPmcConfigItemD0Ev
// Alternative name is 'j__ZdlPv_181'
// attributes: thunk
void __fastcall RBX::Network::DeserializedPmcConfigItem::~DeserializedPmcConfigItem(
        RBX::Network::DeserializedPmcConfigItem *this)
{
  operator delete(this);
}


// Address: 0xfa0250 | Name: _ZN3RBX7Network10Replicator9RockyItemD0Ev
// Alternative name is 'j__ZdlPv_182'
// attributes: thunk
void __fastcall RBX::Network::Replicator::RockyItem::~RockyItem(RBX::Network::Replicator::RockyItem *this)
{
  operator delete(this);
}


// Address: 0xfa0260 | Name: _ZN3RBX7Network10Replicator18NetPmcResponseItemD0Ev
// Alternative name is 'j__ZdlPv_183'
// attributes: thunk
void __fastcall RBX::Network::Replicator::NetPmcResponseItem::~NetPmcResponseItem(
        RBX::Network::Replicator::NetPmcResponseItem *this)
{
  operator delete(this);
}


// Address: 0xfa0270 | Name: _ZN3RBX7Network10Replicator7CsrItemD2Ev
void __fastcall RBX::Network::Replicator::CsrItem::~CsrItem(RBX::Network::Replicator::CsrItem *this)
{
  volatile signed __int64 *cntrl; // rbx

  this->_vptr$Item = (int (**)(void))off_2886960;
  cntrl = (volatile signed __int64 *)this->report.__cntrl_;
  if ( cntrl )
  {
    if ( !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
  }
}


// Address: 0xfa02b0 | Name: _ZN3RBX7Network10Replicator7CsrItemD0Ev
void __fastcall RBX::Network::Replicator::CsrItem::~CsrItem(RBX::Network::Replicator::CsrItem *this)
{
  volatile signed __int64 *cntrl; // r14

  this->_vptr$Item = (int (**)(void))off_2886960;
  cntrl = (volatile signed __int64 *)this->report.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  operator delete(this);
}


// Address: 0xfa0300 | Name: _ZN3RBX7Network10Replicator14IdResponseItemD0Ev
// Alternative name is 'j__ZdlPv_184'
// attributes: thunk
void __fastcall RBX::Network::Replicator::IdResponseItem::~IdResponseItem(
        RBX::Network::Replicator::IdResponseItem *this)
{
  operator delete(this);
}


// Address: 0xfa0310 | Name: _ZN3RBX7Network10Replicator15AacResponseItemD2Ev
void __fastcall RBX::Network::Replicator::AacResponseItem::~AacResponseItem(
        RBX::Network::Replicator::AacResponseItem *this)
{
  *(_QWORD *)this = off_28869E0;
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
}


// Address: 0xfa0330 | Name: _ZN3RBX7Network10Replicator15AacResponseItemD0Ev
void __fastcall RBX::Network::Replicator::AacResponseItem::~AacResponseItem(
        RBX::Network::Replicator::AacResponseItem *this)
{
  *(_QWORD *)this = off_28869E0;
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    operator delete(*((void **)this + 8));
  operator delete(this);
}


// Address: 0xfa0360 | Name: _ZN3RBX7Network10Replicator19NetPmcChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_185'
// attributes: thunk
void __fastcall RBX::Network::Replicator::NetPmcChallengeItem::~NetPmcChallengeItem(
        RBX::Network::Replicator::NetPmcChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0370 | Name: _ZN3RBX7Network10Replicator15IdChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_186'
// attributes: thunk
void __fastcall RBX::Network::Replicator::IdChallengeItem::~IdChallengeItem(
        RBX::Network::Replicator::IdChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0380 | Name: _ZN3RBX7Network10Replicator16AacChallengeItemD0Ev
// Alternative name is 'j__ZdlPv_187'
// attributes: thunk
void __fastcall RBX::Network::Replicator::AacChallengeItem::~AacChallengeItem(
        RBX::Network::Replicator::AacChallengeItem *this)
{
  operator delete(this);
}


// Address: 0xfa0390 | Name: _ZN3RBX7Network10Replicator22TimeoutInfoRequestItemD0Ev
// Alternative name is 'j__ZdlPv_188'
// attributes: thunk
void __fastcall RBX::Network::Replicator::TimeoutInfoRequestItem::~TimeoutInfoRequestItem(
        RBX::Network::Replicator::TimeoutInfoRequestItem *this)
{
  operator delete(this);
}


// Address: 0xfa03a0 | Name: _ZN3RBX7Network10Replicator22ClientCrashRequestItemD0Ev
// Alternative name is 'j__ZdlPv_189'
// attributes: thunk
void __fastcall RBX::Network::Replicator::ClientCrashRequestItem::~ClientCrashRequestItem(
        RBX::Network::Replicator::ClientCrashRequestItem *this)
{
  operator delete(this);
}


// Address: 0xfa03b0 | Name: _ZN3RBX7Network10Replicator13PmcConfigItemD0Ev
// Alternative name is 'j__ZdlPv_190'
// attributes: thunk
void __fastcall RBX::Network::Replicator::PmcConfigItem::~PmcConfigItem(RBX::Network::Replicator::PmcConfigItem *this)
{
  operator delete(this);
}


