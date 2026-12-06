// Address: 0x131fd40 | Name: _ZN3RBX10Reflection8EnumDescINS_10Soundscape11RollOffModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RollOffMode");
  *(_QWORD *)this = &off_28A8C78;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28A97E0, 4);
}


// Address: 0x131fd90 | Name: _ZN3RBX10Reflection7Variant7convertINS_10Soundscape11RollOffModeEEERT_v
RBX::Soundscape::RollOffMode *__fastcall RBX::Reflection::Variant::convert<RBX::Soundscape::RollOffMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Soundscape::RollOffMode>(this);
}


// Address: 0x131fda0 | Name: _ZN3RBX15StringConverterINS_10Soundscape11RollOffModeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Soundscape::RollOffMode>::convertToValue(
        const std::string *text,
        RBX::Soundscape::RollOffMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Soundscape::RollOffMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x131fde0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannelC2Ev
void __fastcall RBX::Soundscape::FMODPlaybackChannel::FMODPlaybackChannel(RBX::Soundscape::FMODPlaybackChannel *this)
{
  *((_BYTE *)this + 44) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 4) = xmmword_3E6AD0;
  *((_OWORD *)this + 5) = xmmword_3E5E90;
  *((_WORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 110) = 0;
  *(_OWORD *)((char *)this + 100) = 0;
  *((_BYTE *)this + 126) = 1;
  *((_DWORD *)this + 32) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_BYTE *)this + 200) = 0;
}


// Address: 0x131fe50 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannelD2Ev
void __fastcall RBX::Soundscape::FMODPlaybackChannel::~FMODPlaybackChannel(RBX::Soundscape::FMODPlaybackChannel *this)
{
  RBX::Soundscape::Sound *v2; // rdi
  volatile signed __int32 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r12
  void *v7; // rdi
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rbx
  volatile signed __int32 *v11; // r12
  void *v12; // rdi
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rdi

  RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
  v2 = (RBX::Soundscape::Sound *)*((_QWORD *)this + 2);
  if ( v2 )
    RBX::Soundscape::Sound::unacquire(v2);
  *((_QWORD *)this + 6) = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  *((_OWORD *)this + 1) = 0;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Soundscape::FMODPlaybackChannel::releaseDSPAndGroupBackPtrs(this);
  v4 = *((_QWORD *)this + 22);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 23);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 22);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 22);
    }
    *((_QWORD *)this + 23) = v4;
    operator delete(v7);
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = *((_QWORD *)this + 17);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 18);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 24;
      }
      while ( v9 != v10 );
      v12 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v9;
    operator delete(v12);
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x1320080 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel26releaseFMODSoundAndChannelEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::releaseFMODSoundAndChannel(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  RBX::Soundscape::Sound *v2; // rdi
  volatile signed __int32 *v3; // r14

  RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
  v2 = (RBX::Soundscape::Sound *)*((_QWORD *)this + 2);
  if ( v2 )
    RBX::Soundscape::Sound::unacquire(v2);
  *((_QWORD *)this + 6) = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  *((_OWORD *)this + 1) = 0;
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x13200f0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel26releaseDSPAndGroupBackPtrsEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::releaseDSPAndGroupBackPtrs(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  volatile signed __int32 *v1; // rbx
  __int64 v2; // r15
  __int64 i; // rbx
  volatile signed __int32 *v4; // r12

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  *((_OWORD *)this + 10) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = *((_QWORD *)this + 17);
  for ( i = *((_QWORD *)this + 18); v2 != i; i -= 24 )
  {
    v4 = *(volatile signed __int32 **)(i - 8);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *((_QWORD *)this + 18) = v2;
}


// Address: 0x13201b0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel14releaseChannelEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::releaseChannel(RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::ChannelControl *v2; // rdi
  int v3; // ebx
  FMOD::DSP *v4; // rax
  FMOD_RESULT_1 v5; // eax
  int v6; // [rsp+Ch] [rbp-3Ch] BYREF
  FMOD::DSP *dsp; // [rsp+10h] [rbp-38h] BYREF

  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    v6 = 0;
    FMOD::ChannelControl::getNumDSPs(v2, &v6);
    if ( v6 > 0 )
    {
      v3 = v6 + 1;
      do
      {
        dsp = 0;
        FMOD::ChannelControl::getDSP(*((FMOD::ChannelControl *const *)this + 4), v3 - 2, &dsp);
        v4 = dsp;
        if ( dsp )
        {
          if ( byte_2A1A3D4 )
          {
            FLog::FastLog(
              byte_2A1A3D4,
              "FMODPlaybackChannel::releaseChannel(%p) fmodChannel %p removing dsp %p",
              this,
              *((const void **)this + 4),
              dsp);
            v4 = dsp;
          }
          v5 = FMOD::ChannelControl::removeDSP(*((FMOD::ChannelControl *const *)this + 4), v4);
          RBX::Soundscape::SoundService::checkResultNoThrow(
            v5,
            "releaseChannel/removeDSP",
            0,
            *((const void **)this + 4));
        }
        --v3;
      }
      while ( v3 > 1 );
    }
    FMOD::Channel::setChannelGroup(*((FMOD::Channel *const *)this + 4), 0);
    FMOD::ChannelControl::stop(*((FMOD::ChannelControl *const *)this + 4));
  }
  *((_QWORD *)this + 4) = 0;
}


// Address: 0x13202b0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel14setLoadedSoundEPNS0_12SoundServiceEN5boost10shared_ptrINS0_5SoundEEE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setLoadedSound(
        RBX::Soundscape::Sound **this,
        RBX::Soundscape::SoundService *soundService,
        boost::shared_ptr<RBX::Soundscape::Sound> sound)
{
  RBX::Soundscape::Sound **px; // r15
  RBX::Soundscape::Sound *v5; // rdi
  volatile signed __int32 *v6; // rbx
  RBX::Soundscape::Sound *v7; // rcx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  _BYTE v10[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  px = (RBX::Soundscape::Sound **)sound.px;
  RBX::Soundscape::FMODPlaybackChannel::releaseChannel((RBX::Soundscape::FMODPlaybackChannel *)this);
  v5 = *(this + 2);
  if ( v5 )
    RBX::Soundscape::Sound::unacquire(v5);
  *(this + 6) = 0;
  v6 = (volatile signed __int32 *)*(this + 3);
  *((_OWORD *)this + 1) = 0;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( soundService )
  {
    std::string::basic_string(v10, (char *)*px + 32);
    *((double *)this + 6) = RBX::Soundscape::SoundService::getSoundLengthInSeconds(soundService, v10);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    if ( RBX::Soundscape::SoundService::enabled(soundService) )
    {
      v7 = *px;
      v8 = (volatile signed __int32 *)px[1];
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      *(this + 2) = v7;
      v9 = (volatile signed __int32 *)*(this + 3);
      *(this + 3) = (RBX::Soundscape::Sound *)v8;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      RBX::Soundscape::Sound::acquire(*(this + 2));
    }
  }
  RBX::Soundscape::FMODPlaybackChannel::createFMODChannelIfPlaying(
    (RBX::Soundscape::FMODPlaybackChannel *)this,
    soundService);
}


// Address: 0x13203f0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel26createFMODChannelIfPlayingEPNS0_12SoundServiceE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::FMODPlaybackChannel::createFMODChannelIfPlaying(
        RBX::Soundscape::FMODPlaybackChannel *this,
        RBX::Soundscape::SoundService *soundService)
{
  __int64 v3; // rax
  FMOD::Sound *v4; // r13
  int v5; // eax
  FMOD::ChannelControl *const *v6; // r12
  FMOD_RESULT_1 v7; // eax
  FMOD_RESULT_0 Defaults; // eax
  double v9; // xmm2_8 OVERLAPPED
  double v10; // xmm1_8
  double v11; // xmm3_8
  FMOD::ChannelControl *v12; // rdi
  FMOD_RESULT_1 v13; // eax
  FMOD::ChannelControl *v14; // rdi
  FMOD_RESULT_0 v15; // eax
  FMOD_RESULT_1 v16; // eax
  FMOD_RESULT_1 v17; // eax
  FMOD::ChannelControl *v18; // rdi
  FMOD_RESULT_0 v19; // eax
  _QWORD *v20; // r15
  _BYTE *v21; // rbx
  unsigned __int64 v22; // rbp
  _QWORD *v23; // r12
  volatile signed __int32 *v24; // rbp
  bool paused; // [rsp+Fh] [rbp-49h] BYREF
  bool v26; // [rsp+10h] [rbp-48h] BYREF
  bool v27; // [rsp+11h] [rbp-47h] BYREF
  bool v28; // [rsp+12h] [rbp-46h] BYREF
  bool v29; // [rsp+13h] [rbp-45h] BYREF
  FMOD_OPENSTATE_1 v30; // [rsp+14h] [rbp-44h] BYREF
  uint64_t enterTimestamp; // [rsp+18h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-38h]
  RBX::Vector3 v33; // 8:xmm4_4.4

  if ( !*((_BYTE *)this + 126) )
    return;
  if ( !soundService )
    return;
  if ( !*((_BYTE *)this + 44) )
    return;
  if ( !RBX::Soundscape::SoundService::enabled(soundService) )
    return;
  v3 = *((_QWORD *)this + 2);
  if ( !v3 || *((_QWORD *)this + 4) )
    return;
  v4 = *(FMOD::Sound **)(v3 + 16);
  if ( !v4 )
  {
    RBX::StandardOut::print(
      MESSAGE_ERROR,
      "FMODPlaybackChannel::createFMODChannelIfPlaying -- FMOD Sound failed to load",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    return;
  }
  v30 = FMOD_OPENSTATE::FMOD_OPENSTATE_LOADING_0;
  FMOD::Sound::getOpenState(v4, &v30, 0, 0, 0);
  if ( (unsigned __int64)(int)v30 <= FMOD_OPENSTATE::FMOD_OPENSTATE_SETPOSITION_0 )
  {
    v5 = 193;
    if ( _bittest(&v5, v30) )
    {
      if ( !(_BYTE)byte_2A17260 && __cxa_guard_acquire(&byte_2A17260) )
      {
        qword_2A17258 = RBX::Profiler::getToken("Sound", "FMODPlaybackChannel::createFMODChannel_", -1);
        __cxa_guard_release(&byte_2A17260);
      }
      token = qword_2A17258;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2A17258);
      v6 = (FMOD::ChannelControl *const *)((char *)this + 32);
      *((double *)this + 6) = RBX::Soundscape::GetSoundLengthInSeconds(v4);
      v7 = FMOD::System::playSound(
             *((FMOD::System *const *)soundService + 21),
             v4,
             *((FMOD::ChannelGroup **)soundService + 51),
             1,
             (FMOD::Channel **)this + 4);
      RBX::Soundscape::SoundService::checkResultNoThrow(v7, "playSound", this, *((const void **)soundService + 21));
      Defaults = FMOD::Sound::getDefaults(v4, (float *)this + 10, 0);
      RBX::Soundscape::SoundService::checkResultNoThrow(Defaults, "getDefaults play", this, v4);
      if ( byte_2A1A3D4 )
        FLog::FastLog(
          byte_2A1A3D4,
          "FMODPlaybackChannel::createFMODChannelIfPlaying(%p) creating FMOD channel %p",
          this,
          *((const void **)this + 4),
          0);
      RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(this);
      v9 = *((double *)this + 14);
      *(_QWORD *)&v10 = *((unsigned int *)this + 27);
      *(_QWORD *)&v11 = *((unsigned int *)this + 30);
      RBX::Soundscape::FMODPlaybackChannel::set3DParameters(
        this,
        *((_BYTE *)this + 97),
        *(RBX::Vector3 *)(&v9 - 1),
        v33);
      v12 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
      if ( v12 )
      {
        if ( FMOD::ChannelControl::getPaused(v12, &paused) == FMOD_RESULT::FMOD_OK_0 )
        {
          v13 = FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 4), *(float *)&v10);
          RBX::Soundscape::SoundService::checkResultNoThrow(v13, "setVolume", this, *((const void **)this + 4));
        }
        v14 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
        if ( v14 && FMOD::ChannelControl::getPaused(v14, &v26) == FMOD_RESULT::FMOD_OK_0 )
        {
          v15 = FMOD::Channel::setFrequency(*((FMOD::Channel *const *)this + 4), *(float *)&v10);
          RBX::Soundscape::SoundService::checkResultNoThrow(v15, "setFrequency", this, *((const void **)this + 4));
        }
      }
      if ( !*((_BYTE *)this + 97) )
        goto LABEL_27;
      if ( *v6 )
      {
        if ( FMOD::ChannelControl::getPaused(*v6, &v27) == FMOD_RESULT::FMOD_OK_0 )
        {
          v10 = *((double *)this + 11);
          *(float *)&v10 = v10;
          v16 = FMOD::ChannelControl::set3DMinMaxDistance(
                  *((FMOD::ChannelControl *const *)this + 4),
                  *(float *)&v10,
                  *(float *)&v9);
          RBX::Soundscape::SoundService::checkResultNoThrow(
            v16,
            "set3DMinMaxDistance",
            this,
            *((const void **)this + 4));
        }
        if ( !*((_BYTE *)this + 97) )
          goto LABEL_27;
        if ( *v6 )
        {
          if ( FMOD::ChannelControl::getPaused(*v6, &v28) == FMOD_RESULT::FMOD_OK_0 )
          {
            v10 = *((double *)this + 11);
            *(float *)&v10 = v10;
            v17 = FMOD::ChannelControl::set3DMinMaxDistance(
                    *((FMOD::ChannelControl *const *)this + 4),
                    *(float *)&v10,
                    *(float *)&v9);
            RBX::Soundscape::SoundService::checkResultNoThrow(
              v17,
              "set3DMinMaxDistance",
              this,
              *((const void **)this + 4));
          }
LABEL_27:
          v18 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
          if ( v18 && FMOD::ChannelControl::getPaused(v18, &v29) == FMOD_RESULT::FMOD_OK_0 )
          {
            RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(this);
            v19 = FMOD::Channel::setLoopCount(*((FMOD::Channel *const *)this + 4), (char)-*((_BYTE *)this + 96));
            RBX::Soundscape::SoundService::checkResultNoThrow(v19, "setLoopCount", this, *((const void **)this + 4));
          }
        }
      }
      RBX::Soundscape::FMODPlaybackChannel::setTimePosition(this, v10);
      RBX::Soundscape::FMODPlaybackChannel::syncFMODChannelPlayState(this);
      RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
        (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136),
        *((FMOD::ChannelControl **)this + 4));
      RBX::Soundscape::FMODPlaybackChannel::synchronizeChannelGroup(this);
      v20 = (_QWORD *)*((_QWORD *)this + 22);
      v21 = (_BYTE *)*((_QWORD *)this + 23);
      *((_QWORD *)this + 22) = 0;
      *(_OWORD *)((char *)this + 184) = 0;
      if ( v21 != (_BYTE *)v20 )
      {
        v22 = 0;
        v23 = v20;
        do
        {
          (**(void (__fastcall ***)(_QWORD, RBX::Soundscape::FMODPlaybackChannel *, double, double, double, double))*v23)(
            *v23,
            this,
            0.0,
            v10,
            v9,
            v11);
          ++v22;
          v23 += 2;
        }
        while ( v22 < (v21 - (_BYTE *)v20) >> 4 );
      }
      if ( v20 )
      {
        for ( ; v20 != (_QWORD *)v21; v21 -= 16 )
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
          if ( v24 && !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double, double, double))(*(_QWORD *)v24 + 16LL))(
              v24,
              0.0,
              v10,
              v9,
              v11);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        operator delete(v20);
      }
      RBX::Profiler::leaveRegion(token, enterTimestamp);
      return;
    }
  }
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "Not creating FMOD Channel because sound=%p in bad open state=%d",
      v4,
      (const void *)(int)v30,
      0);
}


// Address: 0x1320920 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel15synchronizeModeEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::ChannelControl *v2; // rdi
  FMOD_RESULT_1 Mode; // eax
  int v4; // edi
  int v5; // ecx
  FMOD_MODE v6; // esi
  FMOD_RESULT_1 v7; // eax
  bool paused; // [rsp+Bh] [rbp-Dh] BYREF
  FMOD_MODE v9[3]; // [rsp+Ch] [rbp-Ch] BYREF

  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v2 && FMOD::ChannelControl::getPaused(v2, &paused) == FMOD_RESULT::FMOD_OK_0 )
  {
    v9[0] = 0;
    Mode = FMOD::ChannelControl::getMode(*((FMOD::ChannelControl *const *)this + 4), v9);
    RBX::Soundscape::SoundService::checkResultNoThrow(Mode, "getMode", this, *((const void **)this + 4));
    v4 = *((_DWORD *)this + 32) - 1;
    v5 = 0x100000;
    if ( (unsigned int)v4 <= 2 )
      v5 = dword_4C3F2C[v4];
    v6 = v5
       | ((v9[0] | (*((unsigned __int8 *)this + 96) + 1)) & (*((unsigned __int8 *)this + 96) - 82837507)
        | (8 * *((unsigned __int8 *)this + 97) + 8))
       & (8 * *((unsigned __int8 *)this + 97) - 82837521);
    if ( v6 != v9[0] )
    {
      v7 = FMOD::ChannelControl::setMode(*((FMOD::ChannelControl *const *)this + 4), v6);
      RBX::Soundscape::SoundService::checkResultNoThrow(v7, "setMode", this, *((const void **)this + 4));
    }
  }
}


// Address: 0x13209f0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel15set3DParametersEbN3G3D7Vector3ES3_
void __fastcall RBX::Soundscape::FMODPlaybackChannel::set3DParameters(
        RBX::Soundscape::FMODPlaybackChannel *this,
        bool shouldBe3D,
        __m128 a3,
        float a4,
        __m128 position,
        float a6,
        RBX::Vector3 velocity)
{
  FMOD::ChannelControl *v8; // rdi
  FMOD_RESULT_1 v9; // eax
  FMOD_VECTOR v10; // [rsp+0h] [rbp-28h] BYREF
  FMOD_VECTOR dst; // [rsp+10h] [rbp-18h] BYREF

  *((_BYTE *)this + 97) = shouldBe3D;
  _mm_storel_ps((double *)((char *)this + 100), a3);
  *((float *)this + 27) = a4;
  _mm_storel_ps((double *)this + 14, position);
  *((float *)this + 30) = a6;
  if ( shouldBe3D )
  {
    v8 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
    if ( v8 )
    {
      if ( FMOD::ChannelControl::getPaused(v8, (bool *)&v10) == FMOD_RESULT::FMOD_OK_0 )
      {
        RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(this);
        if ( *((_BYTE *)this + 97) )
        {
          if ( RBX::Soundscape::convertG3dVectorToFmodVector((const G3D::Vector3 *)((char *)this + 100), &v10)
            && RBX::Soundscape::convertG3dVectorToFmodVector((const G3D::Vector3 *)((char *)this + 112), &dst) )
          {
            v9 = FMOD::ChannelControl::set3DAttributes(*((FMOD::ChannelControl *const *)this + 4), &v10, &dst);
            RBX::Soundscape::SoundService::checkResultNoThrow(v9, "set3DAttributes", this, *((const void **)this + 4));
          }
        }
      }
    }
  }
}


// Address: 0x1320a90 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel9setVolumeEd
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setVolume(
        RBX::Soundscape::FMODPlaybackChannel *this,
        double a2,
        double val)
{
  FMOD::ChannelControl *v4; // rdi
  FMOD_RESULT_1 v5; // eax
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((double *)this + 8) = a2;
  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    if ( FMOD::ChannelControl::getPaused(v4, &paused) == FMOD_RESULT::FMOD_OK_0 )
    {
      v5 = FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 4), *(float *)&val);
      RBX::Soundscape::SoundService::checkResultNoThrow(v5, "setVolume", this, *((const void **)this + 4));
    }
  }
}


// Address: 0x1320af0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel8setPitchEd
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setPitch(
        RBX::Soundscape::FMODPlaybackChannel *this,
        double a2,
        double val)
{
  FMOD::ChannelControl *v4; // rdi
  FMOD_RESULT_0 v5; // eax
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((double *)this + 9) = a2;
  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    if ( FMOD::ChannelControl::getPaused(v4, &paused) == FMOD_RESULT::FMOD_OK_0 )
    {
      v5 = FMOD::Channel::setFrequency(*((FMOD::Channel *const *)this + 4), *(float *)&val);
      RBX::Soundscape::SoundService::checkResultNoThrow(v5, "setFrequency", this, *((const void **)this + 4));
    }
  }
}


// Address: 0x1320b50 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel14setMinDistanceEd
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setMinDistance(
        RBX::Soundscape::FMODPlaybackChannel *this,
        double a2,
        double val,
        float a4)
{
  FMOD::ChannelControl *v5; // rdi
  float v6; // xmm1_4
  FMOD_RESULT_1 v7; // eax
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((double *)this + 10) = a2;
  if ( *((_BYTE *)this + 97) )
  {
    v5 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      if ( FMOD::ChannelControl::getPaused(v5, &paused) == FMOD_RESULT::FMOD_OK_0 )
      {
        v6 = *((double *)this + 11);
        v7 = FMOD::ChannelControl::set3DMinMaxDistance(*((FMOD::ChannelControl *const *)this + 4), v6, a4);
        RBX::Soundscape::SoundService::checkResultNoThrow(v7, "set3DMinMaxDistance", this, *((const void **)this + 4));
      }
    }
  }
}


// Address: 0x1320bb0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel14setMaxDistanceEd
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setMaxDistance(
        RBX::Soundscape::FMODPlaybackChannel *this,
        double a2,
        double val,
        float a4)
{
  FMOD::ChannelControl *v5; // rdi
  float v6; // xmm1_4
  FMOD_RESULT_1 v7; // eax
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((double *)this + 11) = a2;
  if ( *((_BYTE *)this + 97) )
  {
    v5 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      if ( FMOD::ChannelControl::getPaused(v5, &paused) == FMOD_RESULT::FMOD_OK_0 )
      {
        v6 = *((double *)this + 11);
        v7 = FMOD::ChannelControl::set3DMinMaxDistance(*((FMOD::ChannelControl *const *)this + 4), v6, a4);
        RBX::Soundscape::SoundService::checkResultNoThrow(v7, "set3DMinMaxDistance", this, *((const void **)this + 4));
      }
    }
  }
}


// Address: 0x1320c10 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel9setLoopedEb
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setLooped(RBX::Soundscape::FMODPlaybackChannel *this, bool val)
{
  FMOD::ChannelControl *v3; // rdi
  FMOD_RESULT_0 v4; // eax
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((_BYTE *)this + 96) = val;
  v3 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    if ( FMOD::ChannelControl::getPaused(v3, &paused) == FMOD_RESULT::FMOD_OK_0 )
    {
      RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(this);
      v4 = FMOD::Channel::setLoopCount(*((FMOD::Channel *const *)this + 4), (char)-*((_BYTE *)this + 96));
      RBX::Soundscape::SoundService::checkResultNoThrow(v4, "setLoopCount", this, *((const void **)this + 4));
    }
  }
}


// Address: 0x1320c70 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel15setTimePositionEd
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setTimePosition(
        RBX::Soundscape::FMODPlaybackChannel *this,
        double a2,
        double val)
{
  RBX::Profiler::Token v3; // rbx
  uint64_t v4; // r15

  if ( !(_BYTE)byte_2A17280 && __cxa_guard_acquire(&byte_2A17280) )
  {
    qword_2A17278 = RBX::Profiler::getToken("Sound", "FMODPlaybackChannel::setTimePosition", -1);
    __cxa_guard_release(&byte_2A17280);
  }
  v3 = qword_2A17278;
  v4 = RBX::Profiler::enterRegion(qword_2A17278);
  *((double *)this + 7) = a2;
  *((_BYTE *)this + 200) = 1;
  RBX::Soundscape::FMODPlaybackChannel::updateSyncTimePosition(this);
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1320d50 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel24syncFMODChannelPlayStateEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::syncFMODChannelPlayState(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  FMOD::ChannelControl *v4; // rdi
  FMOD_RESULT_1 v5; // eax
  char v6; // al
  FMOD_RESULT_1 v7; // eax
  bool v8; // [rsp+Eh] [rbp-1Ah] BYREF
  bool paused; // [rsp+Fh] [rbp-19h] BYREF

  if ( !(_BYTE)byte_2A17270 && __cxa_guard_acquire(&byte_2A17270) )
  {
    qword_2A17268 = RBX::Profiler::getToken("Sound", "FMODPlaybackChannel::setPlaying", -1);
    __cxa_guard_release(&byte_2A17270);
  }
  v2 = qword_2A17268;
  v3 = RBX::Profiler::enterRegion(qword_2A17268);
  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    if ( FMOD::ChannelControl::getPaused(v4, &paused) == FMOD_RESULT::FMOD_OK_0 )
    {
      v5 = FMOD::ChannelControl::getPaused(*((FMOD::ChannelControl *const *)this + 4), &v8);
      RBX::Soundscape::SoundService::checkResultNoThrow(v5, "getPaused", this, *((const void **)this + 4));
      v8 ^= 1u;
      v6 = *((_BYTE *)this + 44);
      if ( v8 != v6 )
      {
        v7 = FMOD::ChannelControl::setPaused(*((FMOD::ChannelControl *const *)this + 4), v6 == 0);
        RBX::Soundscape::SoundService::checkResultNoThrow(v7, "setPaused", this, *((const void **)this + 4));
      }
    }
  }
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1320e90 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel22synchronizeChannelDSPsEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::synchronizeChannelDSPs(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136),
    *((FMOD::ChannelControl **)this + 4));
}


// Address: 0x1320ea0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel23synchronizeChannelGroupEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::synchronizeChannelGroup(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::Channel *v2; // rdi
  __int64 v3; // rax
  FMOD::ChannelGroup *v4; // rsi
  FMOD_RESULT_0 v5; // eax

  v2 = (FMOD::Channel *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 20);
    if ( v3 && (v4 = *(FMOD::ChannelGroup **)(v3 + 16)) != 0 )
    {
      FMOD::Channel::setChannelGroup(v2, v4);
    }
    else
    {
      v5 = FMOD::Channel::setChannelGroup(v2, 0);
      RBX::Soundscape::SoundService::checkResultNoThrow(
        v5,
        (const char *)&stru_435F60.parent + 2,
        this,
        *((const void **)this + 4));
    }
  }
}


// Address: 0x1320f00 | Name: _ZNK3RBX10Soundscape19FMODPlaybackChannel19hasValidFMODChannelEv
bool __fastcall RBX::Soundscape::FMODPlaybackChannel::hasValidFMODChannel(
        const RBX::Soundscape::FMODPlaybackChannel *this)
{
  __int64 v1; // rax
  FMOD::ChannelControl *v2; // rdi
  bool paused; // [rsp+1h] [rbp-1h] BYREF

  paused = HIBYTE(v1);
  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  return v2 && FMOD::ChannelControl::getPaused(v2, &paused) == FMOD_RESULT::FMOD_OK_0;
}


// Address: 0x1320f20 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel10setPlayingEbPNS_8InstanceE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setPlaying(
        RBX::Soundscape::FMODPlaybackChannel *this,
        bool val,
        RBX::Instance *instance)
{
  __int64 v3; // rax
  RBX::Instance *v5; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  FMOD::ChannelControl *v10; // rdi
  bool paused; // [rsp+1h] [rbp-21h] BYREF

  paused = HIBYTE(v3);
  *((_BYTE *)this + 44) = val;
  if ( val )
  {
    v5 = instance;
    if ( instance )
    {
      for ( i = instance->parent; i; i = i->parent )
        v5 = i;
      descriptor = v5->descriptor;
      px = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v5
        && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v5)->px;
      }
    }
    else
    {
      px = 0;
    }
    RBX::Soundscape::FMODPlaybackChannel::createFMODChannelIfPlaying(this, (RBX::Soundscape::SoundService *)px);
  }
  else
  {
    v10 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
    if ( v10 && FMOD::ChannelControl::getPaused(v10, &paused) == FMOD_RESULT::FMOD_OK_0 )
      RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
  }
  RBX::Soundscape::FMODPlaybackChannel::syncFMODChannelPlayState(this);
}


// Address: 0x1320fe0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel10updateStepERKNS_4Time8IntervalEPNS_8InstanceE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::updateStep(
        RBX::Soundscape::FMODPlaybackChannel *this,
        const RBX::Time::Interval *timeSinceLastStep,
        RBX::Instance *instance)
{
  double v3; // xmm1_8
  FMOD::ChannelControl *v5; // rdi
  FMOD::ChannelControl *v6; // rdi
  FMOD_RESULT_0 v7; // eax
  bool paused; // [rsp+Ah] [rbp-Eh] BYREF
  bool v9; // [rsp+Bh] [rbp-Dh] BYREF
  unsigned int position[3]; // [rsp+Ch] [rbp-Ch] BYREF

  if ( *((_BYTE *)this + 44) )
  {
    *((double *)this + 7) = timeSinceLastStep->sec * *((double *)this + 9) + *((double *)this + 7);
    RBX::Soundscape::FMODPlaybackChannel::updateSyncTimePosition(this);
    if ( *((double *)this + 7) >= *((double *)this + 6) )
    {
      if ( *((_BYTE *)this + 96) )
      {
        *((_BYTE *)this + 125) = 1;
        v5 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
        if ( v5 && FMOD::ChannelControl::getPaused(v5, &paused) == FMOD_RESULT::FMOD_OK_0 )
        {
          position[0] = 0;
          v7 = FMOD::Channel::getPosition(*((FMOD::Channel *const *)this + 4), position, 1u);
          RBX::Soundscape::SoundService::checkResultNoThrow(v7, "getPosition", this, *((const void **)this + 4));
          *((double *)this + 7) = (double)(int)position[0] / 1000.0;
        }
        else
        {
          RBX::Soundscape::FMODPlaybackChannel::setTimePosition(this, 0.0, v3);
        }
      }
      else
      {
        *((_BYTE *)this + 124) = 1;
        *((_BYTE *)this + 44) = 0;
        v6 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
        if ( v6 && FMOD::ChannelControl::getPaused(v6, &v9) == FMOD_RESULT::FMOD_OK_0 )
          RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
        RBX::Soundscape::FMODPlaybackChannel::syncFMODChannelPlayState(this);
        RBX::Soundscape::FMODPlaybackChannel::setTimePosition(this, 0.0, v3);
        RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
      }
    }
  }
}


// Address: 0x1321100 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel22updateSyncTimePositionEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::updateSyncTimePosition(
        RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::ChannelControl *v2; // rdi
  double v3; // xmm1_8
  double v4; // xmm0_8
  double v5; // xmm0_8
  FMOD_RESULT_0 v6; // eax
  unsigned int v7; // esi
  FMOD_RESULT_0 v8; // eax
  FMOD_RESULT_0 v9; // ebp
  FMOD_OPENSTATE_1 openstate[2]; // [rsp+8h] [rbp-30h] BYREF
  FMOD_OPENSTATE_1 v11; // [rsp+10h] [rbp-28h] BYREF
  unsigned int position; // [rsp+14h] [rbp-24h] BYREF
  double v13; // [rsp+18h] [rbp-20h]
  bool paused[8]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 200) )
  {
    v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      if ( FMOD::ChannelControl::getPaused(v2, paused) == FMOD_RESULT::FMOD_OK_0 )
      {
        *(_QWORD *)paused = 0;
        FMOD::Channel::getCurrentSound(*((FMOD::Channel *const *)this + 4), (FMOD::Sound **)paused);
        if ( !*(_QWORD *)paused
          || (openstate[0] = FMOD_OPENSTATE::FMOD_OPENSTATE_ERROR_0,
              FMOD::Sound::getOpenState(*(FMOD::Sound *const *)paused, openstate, 0, 0, 0),
              openstate[0] != FMOD_OPENSTATE::FMOD_OPENSTATE_SETPOSITION_0) )
        {
          v3 = *((double *)this + 6);
          v4 = *((double *)this + 7);
          if ( v4 < 0.0 )
          {
            v13 = *((double *)this + 6);
            v5 = fmod(-v4, v3);
            v3 = v13;
            v4 = v13 - v5;
            *((double *)this + 7) = v4;
          }
          v13 = fmod(v4, v3 + -0.05);
          position = 0;
          v6 = FMOD::Channel::getPosition(*((FMOD::Channel *const *)this + 4), &position, 1u);
          if ( v6 )
          {
            if ( byte_2A1A3D4 )
              FLog::FastLog(
                byte_2A1A3D4,
                "FMODPlaybackChannel::updateSyncTimePosition get fail(%d)",
                (const void *)(unsigned int)v6);
          }
          else
          {
            v7 = (int)(v13 * 1000.0);
            if ( position == v7
              || (v8 = FMOD::Channel::setPosition(*((FMOD::Channel *const *)this + 4), v7, 1u)) == FMOD_RESULT::FMOD_OK_0 )
            {
              *((_BYTE *)this + 200) = 0;
            }
            else
            {
              v9 = v8;
              *(_QWORD *)openstate = 0;
              FMOD::Channel::getCurrentSound(*((FMOD::Channel *const *)this + 4), (FMOD::Sound **)openstate);
              v11 = FMOD_OPENSTATE::FMOD_OPENSTATE_ERROR_0;
              FMOD::Sound::getOpenState(*(FMOD::Sound *const *)openstate, &v11, 0, 0, 0);
              if ( byte_2A1A3D4 )
                FLog::FastLog(
                  byte_2A1A3D4,
                  "FMODPlaybackChannel::updateSyncTimePosition set fail(%d) openstate(%d)",
                  (const void *)(unsigned int)v9,
                  (const void *)(unsigned int)v11,
                  0);
            }
          }
        }
      }
    }
  }
}


// Address: 0x13212b0 | Name: _ZN3RBX10Soundscape16SetFMODModeFlagsEjbbj
FMOD_MODE __fastcall RBX::Soundscape::SetFMODModeFlags(
        FMOD_MODE mode,
        bool loop,
        bool is3D,
        unsigned int targetRollOffMode)
{
  return targetRollOffMode | ((loop - 82837507) & (mode | (loop + 1)) | (8 * is3D + 8)) & (8 * is3D - 82837521);
}


// Address: 0x13212e0 | Name: _ZN3RBX10Soundscape24RollOffModeToFMODBitflagENS0_11RollOffModeE
unsigned int __fastcall RBX::Soundscape::RollOffModeToFMODBitflag(RBX::Soundscape::RollOffMode rollOffMode)
{
  unsigned __int32 v1; // edi

  v1 = rollOffMode - 1;
  if ( v1 > 2 )
    return 0x100000;
  else
    return dword_4C3F2C[v1];
}


// Address: 0x1321300 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel21setShouldFMODPlaybackEbPNS_8InstanceE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setShouldFMODPlayback(
        RBX::Soundscape::FMODPlaybackChannel *this,
        bool val,
        RBX::Instance *context)
{
  int v3; // eax
  RBX::Instance *v4; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v3 = *((unsigned __int8 *)this + 126);
  *((_BYTE *)this + 126) = val;
  if ( v3 != val )
  {
    if ( val )
    {
      v4 = context;
      if ( context )
      {
        for ( i = context->parent; i; i = i->parent )
          v4 = i;
        descriptor = v4->descriptor;
        px = 0;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( v4 )
        {
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v4)->px;
        }
      }
      else
      {
        px = 0;
      }
      RBX::Soundscape::FMODPlaybackChannel::createFMODChannelIfPlaying(this, (RBX::Soundscape::SoundService *)px);
    }
    else
    {
      RBX::Soundscape::FMODPlaybackChannel::releaseChannel(this);
    }
  }
}


// Address: 0x13213c0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel14setRollOffModeENS0_11RollOffModeE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setRollOffMode(
        RBX::Soundscape::FMODPlaybackChannel *this,
        RBX::Soundscape::RollOffMode targetRollOffMode)
{
  FMOD::ChannelControl *v3; // rdi
  bool paused; // [rsp+Fh] [rbp-9h] BYREF

  *((_DWORD *)this + 32) = targetRollOffMode;
  v3 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    if ( FMOD::ChannelControl::getPaused(v3, &paused) == FMOD_RESULT::FMOD_OK_0 )
      RBX::Soundscape::FMODPlaybackChannel::synchronizeMode(this);
  }
}


// Address: 0x1321400 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel11setDSPsListERNSt3__16vectorINS0_30FMODPlaybackDSPAndPriorityInfoENS2_9allocatorIS4_EEEE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setDSPsList(
        RBX::Soundscape::FMODPlaybackChannel *this,
        std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *list)
{
  if ( (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136) != list )
    std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo>::assign<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo*>(
      (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136),
      *(RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo **)list,
      *((RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo **)list + 1));
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136),
    *((FMOD::ChannelControl **)this + 4));
}


// Address: 0x1321440 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel9clearDSPsEv
void __fastcall RBX::Soundscape::FMODPlaybackChannel::clearDSPs(RBX::Soundscape::FMODPlaybackChannel *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12

  v1 = *((_QWORD *)this + 17);
  for ( i = *((_QWORD *)this + 18); v1 != i; i -= 24 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 18) = v1;
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 136),
    *((FMOD::ChannelControl **)this + 4));
}


// Address: 0x13214d0 | Name: _ZNK3RBX10Soundscape19FMODPlaybackChannel15getDSPChainTailEv
FMOD::DSP *__fastcall RBX::Soundscape::FMODPlaybackChannel::getDSPChainTail(
        const RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::DSP *v1; // rax
  FMOD::ChannelControl *v2; // rdi
  FMOD::DSP *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  if ( !v2 )
    return 0;
  if ( FMOD::ChannelControl::getDSP(v2, -3, &v4) )
    return 0;
  return v4;
}


// Address: 0x1321500 | Name: _ZNK3RBX10Soundscape19FMODPlaybackChannel19getPlaybackLoudnessEv
float __fastcall RBX::Soundscape::FMODPlaybackChannel::getPlaybackLoudness(
        const RBX::Soundscape::FMODPlaybackChannel *this)
{
  FMOD::ChannelControl *v1; // rdi
  float result; // xmm0_4
  FMOD::DSP *v3; // rbx
  __int64 v4; // rcx
  float v5; // xmm0_4
  __int64 v6; // rdx
  float *v7; // rdx
  __int64 v8; // rsi
  bool inputEnabled; // [rsp+7h] [rbp-111h] BYREF
  FMOD_DSP_METERING_INFO_1 inputInfo; // [rsp+8h] [rbp-110h] BYREF

  v1 = (FMOD::ChannelControl *)*((_QWORD *)this + 4);
  result = 0.0;
  if ( v1 )
  {
    if ( FMOD::ChannelControl::getDSP(v1, -3, (FMOD::DSP **)&inputInfo) )
      return 0.0;
    v3 = *(FMOD::DSP **)&inputInfo.numsamples;
    result = 0.0;
    if ( *(_QWORD *)&inputInfo.numsamples )
    {
      inputEnabled = 0;
      FMOD::DSP::getMeteringEnabled(*(FMOD::DSP *const *)&inputInfo.numsamples, &inputEnabled, 0);
      if ( !inputEnabled )
        FMOD::DSP::setMeteringEnabled(v3, 1, 0);
      result = 0.0;
      if ( FMOD::DSP::getMeteringInfo(v3, &inputInfo, 0) == FMOD_RESULT::FMOD_OK_0 && inputInfo.numchannels > 0 )
      {
        v4 = inputInfo.numchannels & 7;
        if ( (unsigned __int64)(unsigned int)inputInfo.numchannels - 1 >= 7 )
        {
          v5 = 0.0;
          v6 = 0;
          do
          {
            v5 = (float)((float)((float)((float)((float)((float)((float)(v5 + inputInfo.rmslevel[v6])
                                                               + inputInfo.rmslevel[v6 + 1])
                                                       + inputInfo.rmslevel[v6 + 2])
                                               + inputInfo.rmslevel[v6 + 3])
                                       + inputInfo.rmslevel[v6 + 4])
                               + inputInfo.rmslevel[v6 + 5])
                       + inputInfo.rmslevel[v6 + 6])
               + inputInfo.rmslevel[v6 + 7];
            v6 += 8;
          }
          while ( (unsigned int)inputInfo.numchannels - v4 != v6 );
          if ( (inputInfo.numchannels & 7) == 0 )
            return (float)(v5 / (float)inputInfo.numchannels) * 1000.0;
        }
        else
        {
          v5 = 0.0;
          v6 = 0;
          if ( (inputInfo.numchannels & 7) == 0 )
            return (float)(v5 / (float)inputInfo.numchannels) * 1000.0;
        }
        v7 = &inputInfo.rmslevel[v6];
        v8 = 0;
        do
          v5 = v5 + v7[v8++];
        while ( v4 != v8 );
        return (float)(v5 / (float)inputInfo.numchannels) * 1000.0;
      }
    }
  }
  return result;
}


// Address: 0x1321670 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel15setChannelGroupEN5boost10shared_ptrINS0_24FMODPlaybackChannelGroupEEE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::setChannelGroup(
        RBX::Soundscape::FMODPlaybackChannel *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> _channelGroup)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  volatile signed __int32 *v4; // rbx

  v2 = *(_QWORD *)_channelGroup.px;
  v3 = *((_QWORD *)_channelGroup.px + 1);
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *((_QWORD *)this + 20) = v2;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        _channelGroup.px,
        _channelGroup.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Soundscape::FMODPlaybackChannel::synchronizeChannelGroup(this);
}


// Address: 0x1321760 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel36unregisterFMODChannelCreatedListenerERKN5boost10shared_ptrINS1_28OnFMODChannelCreatedListenerEEE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::unregisterFMODChannelCreatedListener(
        RBX::Soundscape::FMODPlaybackChannel *this,
        const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener> *listener)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type **v2; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type **v3; // r13
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type **v6; // r14
  __int128 v7; // xmm0
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type *v8; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type *v9; // rcx
  volatile signed __int32 *v10; // r12
  volatile signed __int32 *v11; // [rsp+0h] [rbp-38h]

  v2 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type **)*((_QWORD *)this + 22);
  v3 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>::element_type **)*((_QWORD *)this + 23);
  px = listener->px;
  pi = listener->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v11 = (volatile signed __int32 *)pi;
  if ( v2 != v3 )
  {
    while ( *v2 != px )
    {
      v2 += 2;
      if ( v3 == v2 )
      {
        v2 = v3;
        goto LABEL_17;
      }
    }
  }
  if ( v2 != v3 )
  {
    v6 = v2 + 2;
    if ( v2 + 2 != v3 )
    {
      v7 = 0;
      do
      {
        v8 = *v6;
        if ( *v6 != px )
        {
          v9 = v6[1];
          *(_OWORD *)v6 = v7;
          *v2 = v8;
          v10 = (volatile signed __int32 *)v2[1];
          v2[1] = v9;
          if ( v10 )
          {
            if ( !_InterlockedSub(v10 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
              v7 = 0;
              if ( !_InterlockedSub(v10 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v10 + 24LL))(v10, 0.0);
                v7 = 0;
              }
            }
          }
          v2 += 2;
        }
        v6 += 2;
      }
      while ( v3 != v6 );
    }
  }
LABEL_17:
  std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>>::erase(
    (RBX::Soundscape::FMODPlaybackChannel *)((char *)this + 176),
    (std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>>::const_iterator)v2,
    *(std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener>>::const_iterator *)((char *)this + 184));
  if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x13223f0 | Name: _GLOBAL__sub_I_FMODPlaybackChannel.cpp
void __cdecl GLOBAL__sub_I_FMODPlaybackChannel_cpp()
{
  qword_2A17220 = (__int64)boost::system::generic_category();
  qword_2A17228 = (__int64)boost::system::generic_category();
  qword_2A17230 = (__int64)boost::system::system_category();
  xmmword_2A17240 = 0;
  qword_2A17250 = 0;
  qword_2A17250 = (__int64)operator new(0x30u);
  xmmword_2A17240 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A17250, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A17240, &dso_handle);
}


