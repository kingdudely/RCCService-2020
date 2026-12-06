// Address: 0x1331340 | Name: _ZN3RBX10Soundscape15FMODPlaybackDSPD2Ev
void __fastcall RBX::Soundscape::FMODPlaybackDSP::~FMODPlaybackDSP(RBX::Soundscape::FMODPlaybackDSP *this)
{
  FMOD::DSP *dsp; // rdi
  FMOD_RESULT_0 v3; // ebp
  boost::detail::sp_counted_base *pi; // rdi

  dsp = this->dsp;
  if ( dsp )
  {
    v3 = FMOD::DSP::release(dsp);
    if ( byte_2A1A3D4 )
      FLog::FastLog(
        byte_2A1A3D4,
        "FMODPlaybackDSP::release(%p) fmod dsp %p result %d",
        this,
        this->dsp,
        (const void *)(unsigned int)v3);
    if ( v3 )
    {
      if ( byte_2A1A3D4 )
        FLog::FastLog(byte_2A1A3D4, (const char *)&stru_435F60.propertyChangedSignal, 0);
    }
    else
    {
      this->dsp = 0;
    }
  }
  pi = this->weak_this_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13313e0 | Name: _ZN3RBX10Soundscape15FMODPlaybackDSP7releaseEv
void __fastcall RBX::Soundscape::FMODPlaybackDSP::release(RBX::Soundscape::FMODPlaybackDSP *this)
{
  FMOD::DSP *dsp; // rdi
  FMOD_RESULT_0 v3; // ebp

  dsp = this->dsp;
  if ( dsp )
  {
    v3 = FMOD::DSP::release(dsp);
    if ( byte_2A1A3D4 )
      FLog::FastLog(
        byte_2A1A3D4,
        "FMODPlaybackDSP::release(%p) fmod dsp %p result %d",
        this,
        this->dsp,
        (const void *)(unsigned int)v3);
    if ( v3 )
    {
      if ( byte_2A1A3D4 )
        FLog::FastLog(byte_2A1A3D4, (const char *)&stru_435F60.propertyChangedSignal, 0);
    }
    else
    {
      this->dsp = 0;
    }
  }
}


// Address: 0x1331450 | Name: _ZN3RBX10Soundscape15FMODPlaybackDSP12forceReleaseEv
void __fastcall RBX::Soundscape::FMODPlaybackDSP::forceRelease(RBX::Soundscape::FMODPlaybackDSP *this)
{
  FMOD::DSP *dsp; // rdi
  FMOD_RESULT_0 v3; // ebp

  dsp = this->dsp;
  if ( dsp )
  {
    v3 = FMOD::DSP::release(dsp);
    if ( byte_2A1A3D4 )
      FLog::FastLog(
        byte_2A1A3D4,
        "FMODPlaybackDSP::release(%p) fmod dsp %p result %d",
        this,
        this->dsp,
        (const void *)(unsigned int)v3);
    if ( v3 )
    {
      if ( byte_2A1A3D4 )
        FLog::FastLog(byte_2A1A3D4, (const char *)&stru_435F60.propertyChangedSignal, 0);
    }
    else
    {
      this->dsp = 0;
    }
  }
  this->dsp = 0;
}


// Address: 0x13314d0 | Name: _ZN3RBX10Soundscape15FMODPlaybackDSP12setSideChainEPN4FMOD3DSPEi
void __fastcall RBX::Soundscape::FMODPlaybackDSP::setSideChain(
        RBX::Soundscape::FMODPlaybackDSP *this,
        FMOD::DSP *_sideChain,
        int setParam)
{
  __int64 v3; // rax
  FMOD::DSP *dsp; // rdi
  FMOD::DSP *sideChain; // r15
  FMOD::DSPConnection *sideChainConnection; // r12
  _QWORD v8[5]; // [rsp+0h] [rbp-28h] BYREF

  v8[0] = v3;
  dsp = this->dsp;
  sideChain = this->sideChain;
  sideChainConnection = this->sideChainConnection;
  this->sideChain = _sideChain;
  this->sideChainConnection = 0;
  if ( dsp )
  {
    LODWORD(v8[0]) = _sideChain != 0;
    FMOD::DSP::setParameterData(dsp, setParam, v8, 4u);
    if ( sideChain )
      FMOD::DSP::disconnectFrom(this->dsp, sideChain, sideChainConnection);
    FMOD::DSP::addInput(
      this->dsp,
      this->sideChain,
      &this->sideChainConnection,
      FMOD_DSPCONNECTION_TYPE::FMOD_DSPCONNECTION_TYPE_SIDECHAIN_0);
  }
}


// Address: 0x1331580 | Name: _GLOBAL__sub_I_FMODPlaybackDSP.cpp
void __cdecl GLOBAL__sub_I_FMODPlaybackDSP_cpp()
{
  qword_2A19F78 = (__int64)boost::system::generic_category();
  qword_2A19F80 = (__int64)boost::system::generic_category();
  qword_2A19F88 = (__int64)boost::system::system_category();
}


