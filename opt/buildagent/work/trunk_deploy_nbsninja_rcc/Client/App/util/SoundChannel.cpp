// Address: 0x13140d0 | Name: _ZNK3RBX10Soundscape12SoundChannel10getSoundIdEv
const RBX::Soundscape::SoundId *__fastcall RBX::Soundscape::SoundChannel::getSoundId(
        const RBX::Soundscape::SoundChannel *this)
{
  return (const RBX::Soundscape::SoundChannel *)((char *)this + 168);
}


// Address: 0x13140e0 | Name: _ZN3RBX10Soundscape12SoundChannel10setSoundIdENS0_7SoundIdE
void __fastcall RBX::Soundscape::SoundChannel::setSoundId(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  const char *v8; // r14
  size_t v9; // rax
  size_t v10; // r15
  char *v11; // r12
  size_t v12; // rbx
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  __int128 dest; // [rsp+0h] [rbp-98h] BYREF
  void *v16; // [rsp+10h] [rbp-88h]
  _BYTE v17[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v18; // [rsp+30h] [rbp-68h]
  char v19; // [rsp+38h] [rbp-60h]
  void *v20; // [rsp+48h] [rbp-50h]
  char v21; // [rsp+50h] [rbp-48h]
  void *ptr; // [rsp+60h] [rbp-38h]

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 168)) )
  {
    std::string::operator=((soap *)(a1 + 168), (int)a2, v2, v3, v4, v5);
    *(_DWORD *)(a1 + 200) = 0;
    RBX::Soundscape::FMODPlaybackChannel::releaseFMODSoundAndChannel(*(RBX::Soundscape::FMODPlaybackChannel **)(a1 + 152));
    v6 = *(unsigned __int8 *)(a1 + 168);
    if ( (v6 & 1) != 0 )
      v7 = *(_QWORD *)(a1 + 176);
    else
      v7 = v6 >> 1;
    switch ( *(_DWORD *)(a1 + 192) )
    {
      case 0:
        if ( v7 )
          *(_DWORD *)(a1 + 192) = 2;
        goto LABEL_30;
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
        if ( !v7 )
        {
          *(_DWORD *)(a1 + 192) = 1;
          goto LABEL_30;
        }
        *(_DWORD *)(a1 + 192) = 3;
        if ( (*(_BYTE *)stru_2A161E8.name & 1) != 0 )
          v8 = (const char *)*((_QWORD *)stru_2A161E8.name + 2);
        else
          v8 = (char *)stru_2A161E8.name + 1;
        dest = 0;
        v16 = 0;
        v9 = strlen(v8);
        if ( v9 < 0xFFFFFFFFFFFFFFF0LL )
        {
          v10 = v9;
          if ( v9 >= 0x17 )
          {
            v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v11 = (char *)operator new(v12);
            v16 = v11;
            *(_QWORD *)&dest = v12 | 1;
            *((_QWORD *)&dest + 1) = v10;
          }
          else
          {
            LOBYTE(dest) = 2 * v9;
            v11 = (char *)&dest + 1;
            if ( !v9 )
            {
LABEL_17:
              v11[v10] = 0;
              RBX::InstanceIdentifier::InstanceIdentifier(
                (RBX::InstanceIdentifier *)v17,
                (const RBX::Instance *)a1,
                (const std::string *)&dest);
              RBX::Soundscape::SoundChannel::loadSoundWithContext(
                (RBX::Soundscape::SoundChannel *)a1,
                (const RBX::InstanceIdentifier *)a1);
              if ( (v21 & 1) != 0 )
              {
                operator delete(ptr);
                if ( (v19 & 1) == 0 )
                {
LABEL_19:
                  if ( (v17[0] & 1) == 0 )
                    goto LABEL_20;
LABEL_24:
                  operator delete(v18);
                  if ( (dest & 1) != 0 )
LABEL_25:
                    operator delete(v16);
LABEL_30:
                  RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A161E8);
                  return;
                }
              }
              else if ( (v19 & 1) == 0 )
              {
                goto LABEL_19;
              }
              operator delete(v20);
              if ( (v17[0] & 1) == 0 )
              {
LABEL_20:
                if ( (dest & 1) == 0 )
                  goto LABEL_30;
                goto LABEL_25;
              }
              goto LABEL_24;
            }
          }
          memcpy(v11, v8, v10);
          goto LABEL_17;
        }
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v14 = v13;
        if ( (v21 & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v19 & 1) == 0 )
          {
LABEL_34:
            if ( (v17[0] & 1) == 0 )
              goto LABEL_35;
            goto LABEL_39;
          }
        }
        else if ( (v19 & 1) == 0 )
        {
          goto LABEL_34;
        }
        operator delete(v20);
        if ( (v17[0] & 1) == 0 )
        {
LABEL_35:
          if ( (dest & 1) == 0 )
            goto LABEL_36;
          goto LABEL_40;
        }
LABEL_39:
        operator delete(v18);
        if ( (dest & 1) == 0 )
LABEL_36:
          _Unwind_Resume(v14);
LABEL_40:
        operator delete(v16);
        _Unwind_Resume(v14);
        return;
      case 2:
        if ( !v7 )
          *(_DWORD *)(a1 + 192) = 0;
        goto LABEL_30;
      default:
        goto LABEL_30;
    }
  }
}


// Address: 0x1314370 | Name: _ZN3RBX10Soundscape12SoundChannel9setVolumeEf
void __fastcall RBX::Soundscape::SoundChannel::setVolume(RBX::Instance *this, float a2, float value)
{
  double *v4; // rdi
  double v5; // xmm1_8

  v4 = (double *)*((_QWORD *)this + 19);
  v5 = v4[8];
  if ( v5 != fminf(10.0, fmaxf(0.0, a2)) )
  {
    RBX::Soundscape::FMODPlaybackChannel::setVolume((RBX::Soundscape::FMODPlaybackChannel *)v4, v5);
    RBX::Instance::raisePropertyChanged(this, &stru_2A16240);
  }
}


// Address: 0x13143e0 | Name: _ZN3RBX10Soundscape12SoundChannel8setPitchEf
void __fastcall RBX::Soundscape::SoundChannel::setPitch(RBX::Instance *this, float a2, float value)
{
  double *v4; // rdi
  double v5; // xmm1_8

  v4 = (double *)*((_QWORD *)this + 19);
  v5 = v4[9];
  if ( v5 != fminf(20.0, fmaxf(0.0, a2)) )
  {
    RBX::Soundscape::FMODPlaybackChannel::setPitch((RBX::Soundscape::FMODPlaybackChannel *)v4, v5);
    RBX::Instance::raisePropertyChanged(this, &stru_2A16298);
    RBX::Instance::raisePropertyChanged(this, &stru_2A162F0);
  }
}


// Address: 0x1314460 | Name: _ZN3RBX10Soundscape12SoundChannel14setMinDistanceEf
void __fastcall RBX::Soundscape::SoundChannel::setMinDistance(RBX::Instance *this, float a2, float value)
{
  double v4; // xmm1_8
  double *v5; // rdi

  HIDWORD(v4) = 0;
  *(float *)&v4 = fmaxf(0.0, a2);
  v5 = (double *)*((_QWORD *)this + 19);
  if ( v5[10] != *(float *)&v4 )
  {
    RBX::Soundscape::FMODPlaybackChannel::setMinDistance((RBX::Soundscape::FMODPlaybackChannel *)v5, v4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A16348);
  }
}


// Address: 0x13144a0 | Name: _ZNK3RBX10Soundscape12SoundChannel14getMaxDistanceEv
float __fastcall RBX::Soundscape::SoundChannel::getMaxDistance(const RBX::Soundscape::SoundChannel *this)
{
  return *((double *)this + 27);
}


// Address: 0x13144b0 | Name: _ZN3RBX10Soundscape12SoundChannel14setMaxDistanceEf
void __fastcall RBX::Soundscape::SoundChannel::setMaxDistance(
        RBX::Soundscape::SoundChannel *this,
        float a2,
        float value)
{
  double v3; // xmm1_8

  HIDWORD(v3) = 0;
  *(float *)&v3 = fmaxf(0.0, a2);
  if ( *((double *)this + 27) != *(float *)&v3 )
  {
    *((double *)this + 27) = *(float *)&v3;
    RBX::Soundscape::FMODPlaybackChannel::setMaxDistance(*((RBX::Soundscape::FMODPlaybackChannel **)this + 19), v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16450);
  }
}


// Address: 0x1314500 | Name: _ZNK3RBX10Soundscape12SoundChannel14getRollOffModeEv
RBX::Soundscape::RollOffMode __fastcall RBX::Soundscape::SoundChannel::getRollOffMode(
        const RBX::Soundscape::SoundChannel *this)
{
  return *((_DWORD *)this + 60);
}


// Address: 0x1314510 | Name: _ZN3RBX10Soundscape12SoundChannel14setRollOffModeENS0_11RollOffModeE
void __fastcall RBX::Soundscape::SoundChannel::setRollOffMode(
        RBX::Soundscape::SoundChannel *this,
        RBX::Soundscape::RollOffMode targetRollOffMode)
{
  if ( *((_DWORD *)this + 60) != targetRollOffMode )
  {
    *((_DWORD *)this + 60) = targetRollOffMode;
    RBX::Soundscape::FMODPlaybackChannel::setRollOffMode(
      *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
      targetRollOffMode);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16500);
  }
}


// Address: 0x1314560 | Name: _ZN3RBX10Soundscape12SoundChannel22setTimePositionFromLuaEd
void __fastcall RBX::Soundscape::SoundChannel::setTimePositionFromLua(
        RBX::Soundscape::SoundChannel *this,
        double a2,
        double value)
{
  double v3; // xmm2_8
  double *v5; // rdi
  int v6; // eax
  double v7; // xmm1_8
  double v8; // [rsp+8h] [rbp-30h]
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+10h] [rbp-28h] BYREF
  double v10; // [rsp+20h] [rbp-18h]

  v3 = a2;
  *((double *)this + 26) = a2;
  v5 = (double *)*((_QWORD *)this + 19);
  if ( stru_2A161D0.value )
  {
    if ( v5[7] == a2 )
      goto LABEL_6;
    RBX::Soundscape::FMODPlaybackChannel::setTimePosition((RBX::Soundscape::FMODPlaybackChannel *)v5, value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A165C0);
  }
  else
  {
    RBX::Soundscape::FMODPlaybackChannel::setTimePosition((RBX::Soundscape::FMODPlaybackChannel *)v5, value);
  }
  v3 = a2;
LABEL_6:
  v6 = *((_DWORD *)this + 49);
  if ( v6 == 4 )
  {
    v8 = *(double *)(*((_QWORD *)this + 19) + 56LL);
    v10 = *((double *)this + 26);
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(double,double)>::operator()(
      (rbx::signal<void (double,double)> *)((char *)this + qword_285B900),
      v8,
      v10,
      v3);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *)&qword_285B8A0,
      this,
      v8,
      v10,
      &options);
    v3 = a2;
    v6 = *((_DWORD *)this + 49);
  }
  if ( v6 == 3 || v6 == 5 && *((_BYTE *)this + 433) )
  {
    v7 = *((double *)this + 26);
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(double,double)>::operator()(
      (rbx::signal<void (double,double)> *)((char *)this + qword_285B9E0),
      v3,
      v7,
      v3);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *)qword_285B980,
      this,
      a2,
      v7,
      &options);
  }
}


// Address: 0x13146d0 | Name: _ZN3RBX10Soundscape12SoundChannel9setLoopedEb
void __fastcall RBX::Soundscape::SoundChannel::setLooped(RBX::Soundscape::SoundChannel *this, bool value)
{
  RBX::Soundscape::FMODPlaybackChannel *v3; // rdi

  v3 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
  if ( (value ^ (*((_BYTE *)v3 + 96) != 0)) == 1 )
  {
    RBX::Soundscape::FMODPlaybackChannel::setLooped(v3, value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A166C8);
  }
}


// Address: 0x1314710 | Name: _ZN3RBX10Soundscape12SoundChannel4playEv
void __fastcall RBX::Soundscape::SoundChannel::play(RBX::Soundscape::SoundChannel *this)
{
  __int64 v1; // rax
  char v2; // bp
  double v3; // xmm1_8
  double v4; // xmm0_8
  double v5; // xmm3_8
  double v6; // xmm1_8
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v7; // [rsp+0h] [rbp-28h] BYREF

  *((_DWORD *)this + 50) = 0;
  v1 = *((_QWORD *)this + 19);
  v2 = *(_BYTE *)(v1 + 44);
  if ( !v2 )
  {
    v7.target = 0;
    v7.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(int)>::operator()((rbx::signal<void (int)> *)((char *)this + qword_285BAC0), 0);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *)qword_285BA60,
      this,
      0,
      &v7);
    v1 = *((_QWORD *)this + 19);
  }
  v3 = *(double *)(v1 + 56);
  v4 = *((double *)this + 26);
  if ( v3 != v4 )
  {
    v5 = fabs(v3);
    v6 = fabs(v3 - v4);
    if ( (v5 + 1.0) * 0.001 < v6 )
      RBX::Soundscape::SoundChannel::setTimePositionFromLua(this, v4, v6);
  }
  if ( !v2 )
    RBX::Soundscape::SoundChannel::setPlayingFromLua(this, 1);
}


// Address: 0x13147e0 | Name: _ZN3RBX10Soundscape12SoundChannel6resumeEv
void __fastcall RBX::Soundscape::SoundChannel::resume(RBX::Soundscape::SoundChannel *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(*((_QWORD *)this + 19) + 44LL) )
  {
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(int)>::operator()((rbx::signal<void (int)> *)((char *)this + qword_285BAC0), 2);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *)qword_285BA60,
      this,
      2,
      &options);
    RBX::Soundscape::SoundChannel::setPlayingFromLua(this, 1);
  }
}


// Address: 0x1314850 | Name: _ZN3RBX10Soundscape12SoundChannel5pauseEv
void __fastcall RBX::Soundscape::SoundChannel::pause(RBX::Soundscape::SoundChannel *this)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 19) + 44LL) )
  {
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(int)>::operator()((rbx::signal<void (int)> *)((char *)this + qword_285BAC0), 1);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *)qword_285BA60,
      this,
      1,
      &options);
    RBX::Soundscape::SoundChannel::setPlayingFromLua(this, 0);
  }
}


// Address: 0x13148c0 | Name: _ZN3RBX10Soundscape12SoundChannel4stopEv
void __fastcall RBX::Soundscape::SoundChannel::stop(RBX::Soundscape::SoundChannel *this)
{
  double v1; // xmm1_8
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  if ( *(_BYTE *)(*((_QWORD *)this + 19) + 44LL) )
  {
    *((_DWORD *)this + 50) = 0;
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(int)>::operator()((rbx::signal<void (int)> *)((char *)this + qword_285BAC0), 3);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *)qword_285BA60,
      this,
      3,
      &options);
    RBX::Soundscape::SoundChannel::setPlayingFromLua(this, 0);
    RBX::Soundscape::SoundChannel::setTimePositionFromLua(this, 0.0, v1);
  }
}


// Address: 0x1314960 | Name: _ZN3RBX10Soundscape12SoundChannel17setPlayingFromLuaEb
void __fastcall RBX::Soundscape::SoundChannel::setPlayingFromLua(RBX::Soundscape::SoundChannel *this, bool val)
{
  RBX::Soundscape::FMODPlaybackChannel *v3; // rdi
  int v4; // eax
  char v5; // bp
  char v6; // bp
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v7[2]; // [rsp+0h] [rbp-28h] BYREF

  v3 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
  if ( stru_2A161B8.value )
  {
    if ( (val ^ (*((_BYTE *)v3 + 44) != 0)) == 1 )
    {
      RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16A08);
    }
  }
  else
  {
    RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
  }
  v4 = *((_DWORD *)this + 49);
  if ( v4 == 4 )
  {
    v5 = *(_BYTE *)(*((_QWORD *)this + 19) + 44LL);
    v7[0].target = 0;
    v7[0].isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)((char *)this + qword_285B970), v5);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *)qword_285B910,
      this,
      v5,
      v7);
    v4 = *((_DWORD *)this + 49);
  }
  if ( v4 == 3 || v4 == 5 && *((_BYTE *)this + 433) )
  {
    v6 = *(_BYTE *)(*((_QWORD *)this + 19) + 44LL);
    v7[0].target = 0;
    v7[0].isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)((char *)this + qword_285BA50), v6);
    RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *)qword_285B9F0,
      this,
      v6,
      v7);
  }
}


// Address: 0x1314a70 | Name: _ZNK3RBX10Soundscape12SoundChannel16getIsSoundLoadedEv
bool __fastcall RBX::Soundscape::SoundChannel::getIsSoundLoaded(const RBX::Soundscape::SoundChannel *this)
{
  return *((_DWORD *)this + 48) == 5;
}


// Address: 0x1314a80 | Name: _ZN3RBX10Soundscape12SoundChannel13setSoundGroupEPNS0_10SoundGroupE
void __fastcall RBX::Soundscape::SoundChannel::setSoundGroup(
        RBX::Soundscape::SoundChannel *this,
        RBX::Soundscape::SoundGroup *_soundGroup)
{
  volatile signed __int32 *v3; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::shared_ptr<RBX::Soundscape::SoundGroup> v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  unsigned int v9; // ebp
  void *v10; // rbx
  void *v11; // rdi
  void *ptr; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v13; // [rsp+8h] [rbp-30h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        if ( *((RBX::Soundscape::SoundGroup **)this + 31) != _soundGroup )
          goto LABEL_8;
        goto LABEL_27;
      }
    }
  }
  v3 = 0;
  if ( _soundGroup )
  {
LABEL_8:
    v6 = RBX::shared_from<RBX::Soundscape::SoundGroup>(_soundGroup);
    *((_QWORD *)this + 31) = ptr;
    v7 = v13;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 32);
    if ( v13 != v8 )
    {
      if ( v13 )
      {
        _InterlockedAdd(v13 + 3, 1u);
        v8 = (volatile signed __int32 *)*((_QWORD *)this + 32);
      }
      if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Soundscape::SoundGroup *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 24LL))(
          v8,
          _soundGroup,
          v6.pn.pi_);
      *((_QWORD *)this + 32) = v13;
      v7 = v13;
    }
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Soundscape::SoundGroup *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
          v7,
          _soundGroup,
          v6.pn.pi_);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    if ( _soundGroup )
    {
      v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v10 = operator new(0x30u);
      *(_QWORD *)v10 = 0x100000000LL;
      *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::Soundscape::SoundChannel::setSoundGroup(RBX::Soundscape::SoundGroup *)::$_3,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::Soundscape::SoundChannel::setSoundGroup(RBX::Soundscape::SoundGroup *)::$_3,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v10 + 3) = 0;
      *((_QWORD *)v10 + 4) = &_soundGroup->ancestryChangedSignal;
      *((_QWORD *)v10 + 5) = this;
      rbx::signals::signal_base::insert(&_soundGroup->ancestryChangedSignal, (rbx::signals::slot_base *)v10);
      ptr = v10;
      _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
      RBX::Memory::setCurrentCategory(v9);
      if ( rbx::signals::connection::operator!=(
             (const rbx::signals::connection *)this + 53,
             (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
        rbx::signals::connection::operator=(
          (rbx::signals::connection *)this + 53,
          (const rbx::signals::connection *)&ptr);
      }
      v11 = ptr;
      if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
        operator delete(v11);
    }
    else
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
    }
    RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16B10);
  }
LABEL_27:
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1314d10 | Name: _ZN3RBX10Soundscape12SoundChannelC2Ev
void __fastcall RBX::Soundscape::SoundChannel::SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::FMODPlaybackChannel *v1; // r12
  volatile signed __int32 *v2; // rbx
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28A96A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  _InterlockedAdd(&dword_2A1708C, 1u);
  *((_QWORD *)this + 16) = &off_28A8968;
  RBX::Soundscape::SoundServiceClient::SoundServiceClient((RBX::Soundscape::SoundServiceClient *)((char *)this + 136));
  *(_QWORD *)this = &off_28A8460;
  *((__m128i *)this + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)off_28A85C0,
                             (__m128i)(unsigned __int64)off_28A85F0);
  v1 = (RBX::Soundscape::FMODPlaybackChannel *)operator new(0xD0u);
  RBX::Soundscape::FMODPlaybackChannel::FMODPlaybackChannel(v1);
  *((_QWORD *)this + 19) = v1;
  *((_QWORD *)this + 20) = 0;
  boost::detail::shared_count::shared_count<RBX::Soundscape::FMODPlaybackChannel>(
    (boost::detail::shared_count *)&v3,
    v1);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = v3;
  *(_QWORD *)&v3 = v2;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  boost::enable_shared_from_this<RBX::Soundscape::FMODPlaybackChannel>::_internal_accept_owner<RBX::Soundscape::FMODPlaybackChannel,RBX::Soundscape::FMODPlaybackChannel>(
    (const boost::enable_shared_from_this<RBX::Soundscape::FMODPlaybackChannel> *)v1,
    (const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel> *)((char *)this + 152),
    v1);
  *((_QWORD *)this + 26) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 27) = 0x40C3880000000000LL;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_WORD *)this + 118) = 256;
  *((_DWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 418) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  RBX::Soundscape::FMODPlaybackChannel::setShouldFMODPlayback(
    *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
    0,
    (RBX::Instance *)this);
  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nSound");
  (*(void (__fastcall **)(RBX::Soundscape::SoundChannel *, __int128 *))(*(_QWORD *)this + 112LL))(this, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x13151b0 | Name: _ZN3RBX10Soundscape12SoundChannelD2Ev
void __fastcall RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // r14

  *(_QWORD *)this = &off_28A8460;
  *((__m128i *)this + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)off_28A85C0,
                             (__m128i)(unsigned __int64)off_28A85F0);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 53);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 52);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 51);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 50);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 47);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 46);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 44);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 42);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 41);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 40);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 39);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 38);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 37);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 36);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 33);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Soundscape::SoundServiceClient::~SoundServiceClient((RBX::Soundscape::SoundServiceClient *)((char *)this + 136));
  _InterlockedSub(&dword_2A1708C, 1u);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x13153d0 | Name: _ZThn128_N3RBX10Soundscape12SoundChannelD1Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel::~SoundChannel((RBX::Soundscape::SoundChannel *)((char *)this - 128));
}


// Address: 0x13153e0 | Name: _ZThn136_N3RBX10Soundscape12SoundChannelD1Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel::~SoundChannel((RBX::Soundscape::SoundChannel *)((char *)this - 136));
}


// Address: 0x13153f0 | Name: _ZN3RBX10Soundscape12SoundChannelD0Ev
void __fastcall RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel::~SoundChannel(this);
  operator delete(this);
}


// Address: 0x1315410 | Name: _ZThn128_N3RBX10Soundscape12SoundChannelD0Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel::~SoundChannel((RBX::Soundscape::SoundChannel *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1315430 | Name: _ZThn136_N3RBX10Soundscape12SoundChannelD0Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::~SoundChannel(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel::~SoundChannel((RBX::Soundscape::SoundChannel *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x1315450 | Name: _ZN3RBX10Soundscape12SoundChannel9logStatusENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Soundscape::SoundChannel::logStatus(__int64 a1, __int64 a2)
{
  FLog::Channel v2; // r12
  const RBX::ServiceProvider *v4; // rax
  const RBX::ServiceProvider *v5; // rbp
  int v6; // r15d
  __int64 v7; // r15
  _BOOL4 v8; // r12d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const char *v11; // rcx
  const char *v12; // r14
  const char *v13; // rbp
  __int64 v14; // rax
  float v15; // xmm0_4
  float v16; // xmm1_4
  _BOOL4 v17; // [rsp+8h] [rbp-50h]
  char v18; // [rsp+10h] [rbp-48h] BYREF
  char v19; // [rsp+11h] [rbp-47h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  v2 = byte_2A1A3D4;
  if ( !byte_2A1A3D4 )
    return;
  if ( !a1 )
  {
    v6 = 0;
    v17 = 0;
    goto LABEL_13;
  }
  v4 = *(const RBX::ServiceProvider **)(a1 + 88);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (const RBX::ServiceProvider *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = (const RBX::ServiceProvider *)a1;
  }
  v7 = *((_QWORD *)v5 + 3);
  v8 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = 0;
  }
  else
  {
    px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v5)->px;
    v6 = 0;
    if ( px )
    {
      v8 = RBX::Soundscape::SoundService::enabled((const RBX::Soundscape::SoundService *)px);
      v6 = 1;
    }
  }
  v17 = v8;
  v2 = byte_2A1A3D4;
  if ( byte_2A1A3D4 )
  {
LABEL_13:
    RBX::Instance::getFullName((RBX::Instance *)&v18);
    if ( (v18 & 1) != 0 )
    {
      v11 = (const char *)ptr;
      if ( (*(_BYTE *)a2 & 1) != 0 )
      {
LABEL_15:
        v12 = *(const char **)(a2 + 16);
LABEL_18:
        if ( (*(_BYTE *)(a1 + 168) & 1) != 0 )
          v13 = *(const char **)(a1 + 184);
        else
          v13 = (const char *)(a1 + 169);
        v14 = *(_QWORD *)(a1 + 152);
        v15 = *(double *)(v14 + 80);
        v16 = *(double *)(a1 + 216);
        FLog::FastLogFormatted(
          v2,
          "Sound(%p)[%s]::(%s) exst(%d) init(%d) load(%d) own(%d) sid(%s) 3d(%d) v2minmax(%.2f, %.2f)",
          (const void *)a1,
          v11,
          v12,
          v6,
          v17,
          *(_DWORD *)(a1 + 192),
          *(_DWORD *)(a1 + 196),
          v13,
          *(unsigned __int8 *)(v14 + 97),
          v15,
          v16);
        if ( (v18 & 1) != 0 )
          operator delete(ptr);
        return;
      }
    }
    else
    {
      v11 = &v19;
      if ( (*(_BYTE *)a2 & 1) != 0 )
        goto LABEL_15;
    }
    v12 = (const char *)(a2 + 1);
    goto LABEL_18;
  }
}


// Address: 0x1315610 | Name: _ZNK3RBX10Soundscape12SoundChannel12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::SoundChannel::askSetParent(
        const RBX::Soundscape::SoundChannel *this,
        const RBX::Instance *parent)
{
  return 1;
}


// Address: 0x1315620 | Name: _ZN3RBX10Soundscape12SoundChannel17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Soundscape::SoundChannel::onServiceProvider(
        RBX::Soundscape::SoundChannel *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Soundscape::SoundServiceClient *v4; // r13
  RBX::Soundscape::SoundService *SoundService; // rax
  RBX::Soundscape::SoundService *v6; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  const char *v12; // r15
  size_t v13; // rax
  size_t v14; // rbx
  char *v15; // r12
  size_t v16; // rbp
  void *v17; // rax
  __int128 dest; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  boost::shared_ptr<RBX::Soundscape::SoundChannel> soundChannel; // [rsp+18h] [rbp-80h] BYREF
  void *v21; // [rsp+28h] [rbp-70h]
  char v22; // [rsp+30h] [rbp-68h]
  void *v23; // [rsp+40h] [rbp-58h]
  char v24; // [rsp+48h] [rbp-50h]
  void *v25; // [rsp+58h] [rbp-40h]

  v4 = (RBX::Soundscape::SoundServiceClient *)((char *)this + 136);
  SoundService = RBX::Soundscape::SoundServiceClient::getSoundService((const RBX::Soundscape::SoundServiceClient *)((char *)this + 136));
  if ( SoundService )
  {
    v6 = SoundService;
    RBX::shared_from<RBX::Soundscape::SoundChannel>(this);
    RBX::Soundscape::SoundService::unregisterSoundChannel(v6, &soundChannel);
    pi = soundChannel.pn.pi_;
    if ( soundChannel.pn.pi_ )
    {
      if ( !_InterlockedSub(&soundChannel.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Soundscape::SoundServiceClient::disconnectSoundService(v4);
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(newProvider)->px;
    RBX::Soundscape::SoundServiceClient::connectSoundService(v4, (RBX::Soundscape::SoundService *)px);
    if ( px )
    {
      RBX::shared_from<RBX::Soundscape::SoundChannel>(this);
      RBX::Soundscape::SoundService::registerSoundChannel((RBX::Soundscape::SoundService *)px, &soundChannel);
      v9 = soundChannel.pn.pi_;
      if ( soundChannel.pn.pi_ )
      {
        if ( !_InterlockedSub(&soundChannel.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
    }
    if ( byte_2A1A3D4 )
      FLog::FastLog(byte_2A1A3D4, "SoundChannel::onServiceProvider(%p) newProvider %p", this, newProvider, 0);
  }
  else if ( oldProvider )
  {
    if ( *((_BYTE *)this + 432) )
    {
      if ( *((_BYTE *)this + 237) )
      {
        v10 = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(oldProvider)->px;
        if ( v10 )
        {
          RBX::shared_from<RBX::Soundscape::SoundChannel>(this);
          RBX::Soundscape::SoundService::addDetachedSoundPlaybackFromSoundChannel(
            (RBX::Soundscape::SoundService *)v10,
            &soundChannel);
          v11 = soundChannel.pn.pi_;
          if ( soundChannel.pn.pi_ )
          {
            if ( !_InterlockedSub(&soundChannel.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
              if ( !_InterlockedSub(&v11->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
            }
          }
        }
      }
    }
  }
  switch ( *((_DWORD *)this + 48) )
  {
    case 0:
      if ( newProvider )
        *((_DWORD *)this + 48) = 1;
      return;
    case 1:
      if ( !newProvider )
        *((_DWORD *)this + 48) = 0;
      return;
    case 2:
      if ( !newProvider )
        return;
      *((_DWORD *)this + 48) = 3;
      if ( (*(_BYTE *)stru_2A161E8.name & 1) != 0 )
        v12 = (const char *)*((_QWORD *)stru_2A161E8.name + 2);
      else
        v12 = (char *)stru_2A161E8.name + 1;
      dest = 0;
      ptr = 0;
      v13 = strlen(v12);
      if ( v13 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        sub_D9C950(v17);
      }
      v14 = v13;
      if ( v13 >= 0x17 )
      {
        v16 = (v13 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v15 = (char *)operator new(v16);
        ptr = v15;
        *(_QWORD *)&dest = v16 | 1;
        *((_QWORD *)&dest + 1) = v14;
      }
      else
      {
        LOBYTE(dest) = 2 * v13;
        v15 = (char *)&dest + 1;
        if ( !v13 )
          goto LABEL_40;
      }
      memcpy(v15, v12, v14);
LABEL_40:
      v15[v14] = 0;
      RBX::InstanceIdentifier::InstanceIdentifier(
        (RBX::InstanceIdentifier *)&soundChannel,
        (const RBX::Instance *)this,
        (const std::string *)&dest);
      RBX::Soundscape::SoundChannel::loadSoundWithContext(this, this);
      if ( (v24 & 1) != 0 )
      {
        operator delete(v25);
        if ( (v22 & 1) == 0 )
        {
LABEL_42:
          if ( ((__int64)soundChannel.px & 1) == 0 )
            goto LABEL_43;
          goto LABEL_48;
        }
      }
      else if ( (v22 & 1) == 0 )
      {
        goto LABEL_42;
      }
      operator delete(v23);
      if ( ((__int64)soundChannel.px & 1) == 0 )
      {
LABEL_43:
        if ( (dest & 1) == 0 )
          return;
        goto LABEL_44;
      }
LABEL_48:
      operator delete(v21);
      if ( (dest & 1) != 0 )
LABEL_44:
        operator delete(ptr);
      return;
    case 3:
    case 4:
    case 5:
    case 6:
      if ( !newProvider )
        *((_DWORD *)this + 48) = 2;
      return;
    default:
      return;
  }
}


// Address: 0x1315aa0 | Name: _ZN3RBX10Soundscape12SoundChannel20loadSoundWithContextERKNS_18InstanceIdentifierE
void __fastcall RBX::Soundscape::SoundChannel::loadSoundWithContext(
        RBX::Soundscape::SoundChannel *this,
        const RBX::InstanceIdentifier *instanceIdentifier)
{
  double v2; // xmm0_8
  RBX::Soundscape::SoundChannel *v3; // rax
  RBX::Soundscape::SoundChannel *v4; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v8; // edx
  unsigned __int64 v9; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v11; // [rsp+0h] [rbp-88h]
  unsigned __int64 v12; // [rsp+8h] [rbp-80h]
  RBX::Soundscape::SoundService *v13; // [rsp+10h] [rbp-78h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-70h]
  boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner> channel; // [rsp+20h] [rbp-68h] BYREF
  double v16; // [rsp+30h] [rbp-58h]
  _BYTE v17[16]; // [rsp+38h] [rbp-50h] BYREF
  void *v18; // [rsp+48h] [rbp-40h]
  _BYTE v19[16]; // [rsp+50h] [rbp-38h] BYREF
  void *ptr; // [rsp+60h] [rbp-28h]

  if ( this )
  {
    v3 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v6 = *((_QWORD *)v4 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v4)->px;
  }
  else
  {
    px = 0;
  }
  RBX::shared_from<RBX::Soundscape::SoundService>((RBX::Soundscape::SoundService *)px);
  v8 = *((_DWORD *)this + 48);
  if ( v8 == 3 )
  {
    *((_DWORD *)this + 48) = 4;
    if ( v13 )
    {
      if ( RBX::Soundscape::SoundService::enabled(v13) )
        goto LABEL_23;
      std::string::basic_string(v19, (char *)this + 168);
      RBX::Soundscape::SoundService::getSoundLengthInSeconds(v13, v19);
      if ( (v19[0] & 1) != 0 )
      {
        v16 = v2;
        operator delete(ptr);
      }
      if ( v2 == 0.0 )
      {
LABEL_23:
        RBX::shared_from<RBX::Soundscape::SoundChannel>(this);
        v9 = v11 + 128;
        if ( !v11 )
          v9 = 0;
        channel = (boost::shared_ptr<RBX::Soundscape::PlaybackChannelOwner>)__PAIR128__(v12, v9);
        RBX::Soundscape::SoundService::loadSoundForChannel(
          v13,
          (RBX::Soundscape::SoundChannel *)((char *)this + 168),
          &channel);
        pi = channel.pn.pi_;
        if ( channel.pn.pi_ )
        {
          if ( !_InterlockedSub(&channel.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      else
      {
        *(double *)(*((_QWORD *)this + 19) + 48LL) = v2;
        *((_DWORD *)this + 48) = 5;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16568);
        std::string::basic_string(v17, (char *)this + 168);
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 52, (__int64)v17);
        if ( (v17[0] & 1) != 0 )
          operator delete(v18);
      }
    }
    else
    {
      *((_DWORD *)this + 48) = 6;
      if ( byte_2A1A3D4 )
        FLog::FastLog(byte_2A1A3D4, "SoundChannel::loadSoundWithContext could not find SoundService", 0);
    }
  }
  else
  {
    RBX::StandardOut::printf(MESSAGE_ERROR, "SoundChannel tried loading sound while in LoadStatus(%d)", v8);
  }
  if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v14 + 16LL))();
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
  }
}


// Address: 0x13166b0 | Name: _ZN3RBX10Soundscape9IsRunningEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::IsRunning(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
      return LODWORD(px[1].registry.px) == 1;
    return 0;
  }
  return v4;
}


// Address: 0x1316740 | Name: _ZN3RBX10Soundscape12SoundChannel36getShouldCreateFMODChannelConditionsEbRKN3G3D7Vector3E
bool __fastcall RBX::Soundscape::SoundChannel::getShouldCreateFMODChannelConditions(
        RBX::Soundscape::SoundChannel *this,
        bool isRunning,
        const RBX::Vector3 *listenerPosition)
{
  int v4; // eax
  const RBX::PartInstance *v5; // r15
  bool v6; // bp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Attachment *v9; // r15
  const RBX::Reflection::ClassDescriptor *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  bool v14; // cf
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  double v19; // [rsp+8h] [rbp-60h]
  RBX::CoordinateFrame v20; // [rsp+10h] [rbp-58h] BYREF

  if ( !isRunning )
    return 0;
  if ( !*((_BYTE *)this + 237) )
    return 0;
  v4 = *((_DWORD *)this + 48);
  if ( (unsigned int)(v4 - 3) >= 4 && v4 != 1 )
    return 0;
  v5 = (const RBX::PartInstance *)*((_QWORD *)this + 11);
  v6 = 1;
  if ( v5 )
  {
    descriptor = v5->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
      v17 = _mm_sub_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->translation.x),
                (__m128)LODWORD(CoordinateFrame->translation.z)),
              _mm_unpacklo_ps((__m128)LODWORD(listenerPosition->x), (__m128)LODWORD(listenerPosition->z)));
      v18 = _mm_mul_ps(v17, v17);
      v14 = *((double *)this + 27) < fsqrt(
                                       _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                                     + (float)((float)((float)(CoordinateFrame->translation.y - listenerPosition->y)
                                                     * (float)(CoordinateFrame->translation.y - listenerPosition->y))
                                             + v18.m128_f32[0]));
      return !v14;
    }
    v9 = (const RBX::Attachment *)*((_QWORD *)this + 11);
    if ( v9 )
    {
      v10 = v9->descriptor;
      v11 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
      {
        v19 = *((double *)this + 27);
        RBX::Attachment::getFrameInWorld(&v20, v9);
        v12 = _mm_sub_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v20.translation.x), (__m128)LODWORD(v20.translation.z)),
                _mm_unpacklo_ps((__m128)LODWORD(listenerPosition->x), (__m128)LODWORD(listenerPosition->z)));
        v13 = _mm_mul_ps(v12, v12);
        v14 = v19 < fsqrt(
                      _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                    + (float)((float)((float)(v20.translation.y - listenerPosition->y)
                                    * (float)(v20.translation.y - listenerPosition->y))
                            + v13.m128_f32[0]));
        return !v14;
      }
    }
  }
  return v6;
}


// Address: 0x13168e0 | Name: _ZN3RBX10Soundscape12SoundChannel27onSoundGroupAncestorChangedEN5boost10shared_ptrINS_8InstanceEEES5_
// attributes: thunk
void __fastcall RBX::Soundscape::SoundChannel::onSoundGroupAncestorChanged(
        RBX::Soundscape::SoundChannel *this,
        boost::shared_ptr<RBX::Instance> child,
        boost::shared_ptr<RBX::Instance> newParent)
{
  RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
}


// Address: 0x13168f0 | Name: _ZN3RBX10Soundscape12SoundChannel22synchronizeSoundGroupsEv
void __fastcall RBX::Soundscape::SoundChannel::synchronizeSoundGroups(RBX::Soundscape::SoundChannel *this)
{
  unsigned __int64 v1; // rdx
  RBX::Soundscape::SoundChannel *v2; // rax
  RBX::Soundscape::SoundChannel *v3; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v7; // r12
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::Soundscape::SoundGroup *v10; // r15
  RBX::Instance *parent; // rax
  const RBX::ServiceProvider *v12; // rbx
  RBX::Soundscape::FMODPlaybackChannel *v13; // rdi
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  unsigned __int64 v18; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v19; // rcx
  RBX::Soundscape::FMODPlaybackChannel *v20; // rdi
  boost::detail::sp_counted_base *v21; // rax
  boost::detail::sp_counted_base *v22; // rbx
  RBX::Soundscape::FMODPlaybackChannel *v23; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> FMODPlaybackChannelGroup; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> v26; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> _channelGroup; // [rsp+18h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> v28; // [rsp+28h] [rbp-40h] BYREF

  if ( this )
  {
    v2 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v5 = *((_QWORD *)v3 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v1 = *((unsigned __int16 *)DescriptorPtr + 363);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)v1 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v3)->px;
  }
  else
  {
    px = 0;
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 2);
    while ( v8 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
      if ( v9 == v8 )
      {
        v10 = (RBX::Soundscape::SoundGroup *)*((_QWORD *)this + 31);
        if ( !v10 )
          goto LABEL_18;
        parent = v10->parent;
        if ( parent )
        {
          do
          {
            v12 = (const RBX::ServiceProvider *)parent;
            parent = parent->parent;
          }
          while ( parent );
        }
        else
        {
          v12 = (const RBX::ServiceProvider *)*((_QWORD *)this + 31);
        }
        v16 = *((_QWORD *)v12 + 3);
        v17 = Class_getDescriptorPtr(0);
        v19 = 0;
        if ( v12 )
        {
          v18 = *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)v17 + 363);
          if ( (unsigned int)v18 <= *((unsigned __int16 *)v17 + 364) )
            v19 = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v12)->px;
        }
        if ( v19 == px )
        {
          v23 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
          FMODPlaybackChannelGroup = RBX::Soundscape::SoundGroup::getFMODPlaybackChannelGroup(
                                       v10,
                                       (const RBX::Instance *)this);
          RBX::Soundscape::FMODPlaybackChannel::setChannelGroup(
            v23,
            (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>)__PAIR128__(
                                                                            (unsigned __int64)FMODPlaybackChannelGroup.pn.pi_,
                                                                            &v28));
          pi = v28.pn.pi_;
          if ( v28.pn.pi_ )
          {
            if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        else if ( px )
        {
          v20 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
          v26.px = px[3].xmlId.px;
          v21 = (boost::detail::sp_counted_base *)px[3].registry.px;
          v26.pn.pi_ = v21;
          if ( v21 )
            _InterlockedAdd(&v21->use_count_, 1u);
          RBX::Soundscape::FMODPlaybackChannel::setChannelGroup(
            v20,
            (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>)__PAIR128__(v18, &v26));
          v22 = v26.pn.pi_;
          if ( v26.pn.pi_ )
          {
            if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
              if ( !_InterlockedSub(&v22->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
            }
          }
        }
        goto LABEL_43;
      }
    }
    v7 = 0;
    if ( !px )
      goto LABEL_43;
    goto LABEL_21;
  }
  v7 = 0;
LABEL_18:
  if ( px )
  {
LABEL_21:
    v13 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
    _channelGroup.px = px[3].xmlId.px;
    v14 = (boost::detail::sp_counted_base *)px[3].registry.px;
    _channelGroup.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    RBX::Soundscape::FMODPlaybackChannel::setChannelGroup(
      v13,
      (boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup>)__PAIR128__(v1, &_channelGroup));
    v15 = _channelGroup.pn.pi_;
    if ( _channelGroup.pn.pi_ )
    {
      if ( !_InterlockedSub(&_channelGroup.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
  }
LABEL_43:
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x1316c80 | Name: _ZN3RBX10Soundscape12SoundChannel10setPlayingEb
void __fastcall RBX::Soundscape::SoundChannel::setPlaying(RBX::Soundscape::SoundChannel *this, bool val)
{
  RBX::Soundscape::FMODPlaybackChannel *v3; // rdi

  v3 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
  if ( stru_2A161B8.value )
  {
    if ( (val ^ (*((_BYTE *)v3 + 44) != 0)) == 1 )
    {
      RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16A08);
    }
  }
  else
  {
    RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
  }
}


// Address: 0x1316cd0 | Name: _ZN3RBX10Soundscape12SoundChannel24playingUpdatedFromServerEb
void __fastcall RBX::Soundscape::SoundChannel::playingUpdatedFromServer(RBX::Soundscape::SoundChannel *this, bool val)
{
  RBX::Soundscape::FMODPlaybackChannel *v3; // rdi

  v3 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
  if ( stru_2A161B8.value )
  {
    if ( (val ^ (*((_BYTE *)v3 + 44) != 0)) == 1 )
    {
      RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16A08);
    }
  }
  else
  {
    RBX::Soundscape::FMODPlaybackChannel::setPlaying(v3, val, (RBX::Instance *)this);
  }
}


// Address: 0x1316d20 | Name: _ZN3RBX10Soundscape12SoundChannel29timePositionUpdatedFromServerEdd
void __fastcall RBX::Soundscape::SoundChannel::timePositionUpdatedFromServer(
        RBX::Soundscape::SoundChannel *this,
        double a2,
        double updatedTimePosition,
        double updatedLastLuaSetTimePosition)
{
  double *v5; // rdi
  double v6; // xmm1_8

  *((double *)this + 26) = updatedTimePosition;
  v5 = (double *)*((_QWORD *)this + 19);
  if ( stru_2A161D0.value )
  {
    v6 = v5[7];
    if ( v6 != a2 )
    {
      RBX::Soundscape::FMODPlaybackChannel::setTimePosition((RBX::Soundscape::FMODPlaybackChannel *)v5, v6);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A165C0);
    }
  }
  else
  {
    RBX::Soundscape::FMODPlaybackChannel::setTimePosition(
      (RBX::Soundscape::FMODPlaybackChannel *)v5,
      updatedTimePosition);
  }
}


// Address: 0x1316d70 | Name: _ZN3RBX10Soundscape12SoundChannel18playbackActionSyncEi
void __fastcall RBX::Soundscape::SoundChannel::playbackActionSync(
        RBX::Soundscape::SoundChannel *this,
        int playbackAction)
{
  const char *v2; // r14
  const char *v3; // r14
  const char *v4; // r14
  const char *v5; // r14
  size_t v6; // rax
  size_t v7; // r13
  char *v8; // r12
  size_t v9; // rax
  size_t v10; // r13
  char *v11; // r12
  size_t v12; // rbx
  rbx::signals::slot_base **v13; // r15
  void *v14; // rdi
  size_t v15; // rax
  size_t v16; // r13
  char *v17; // r12
  size_t v18; // rax
  size_t v19; // r13
  char *v20; // r12
  size_t v21; // rbx
  rbx::signals::slot_base **v22; // r15
  size_t v23; // rbx
  rbx::signals::slot_base **v24; // r15
  size_t v25; // rbx
  rbx::signals::slot_base **v26; // r15
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  __int128 v29; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  __int128 v31; // [rsp+20h] [rbp-A8h] BYREF
  void *v32; // [rsp+30h] [rbp-98h]
  __int128 dest; // [rsp+40h] [rbp-88h] BYREF
  void *v34; // [rsp+50h] [rbp-78h]
  __int128 v35; // [rsp+60h] [rbp-68h] BYREF
  void *v36; // [rsp+70h] [rbp-58h]
  __int128 v37; // [rsp+80h] [rbp-48h] BYREF
  void *v38; // [rsp+90h] [rbp-38h]

  switch ( playbackAction )
  {
    case 0:
      *((_DWORD *)this + 50) = 0;
      if ( (*((_BYTE *)this + 168) & 1) != 0 )
        v2 = (const char *)*((_QWORD *)this + 23);
      else
        v2 = (char *)this + 169;
      v37 = 0;
      v38 = 0;
      v15 = strlen(v2);
      if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_58;
      v16 = v15;
      if ( v15 >= 0x17 )
      {
        v23 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v17 = (char *)operator new(v23);
        v38 = v17;
        *(_QWORD *)&v37 = v23 | 1;
        *((_QWORD *)&v37 + 1) = v16;
      }
      else
      {
        LOBYTE(v37) = 2 * v15;
        v17 = (char *)&v37 + 1;
        if ( !v15 )
          goto LABEL_44;
      }
      memcpy(v17, v2, v16);
LABEL_44:
      v24 = (rbx::signals::slot_base **)((char *)this + qword_285B6F8);
      v17[v16] = 0;
      v29 = v37;
      ptr = v38;
      v37 = 0;
      v38 = 0;
      rbx::signal<void ()(std::string)>::operator()(v24, (__int64)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(ptr);
      if ( (v37 & 1) == 0 )
        return;
      v14 = v38;
      goto LABEL_54;
    case 1:
      if ( (*((_BYTE *)this + 168) & 1) != 0 )
        v5 = (const char *)*((_QWORD *)this + 23);
      else
        v5 = (char *)this + 169;
      v35 = 0;
      v36 = 0;
      v18 = strlen(v5);
      if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_59;
      v19 = v18;
      if ( v18 >= 0x17 )
      {
        v25 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v20 = (char *)operator new(v25);
        v36 = v20;
        *(_QWORD *)&v35 = v25 | 1;
        *((_QWORD *)&v35 + 1) = v19;
      }
      else
      {
        LOBYTE(v35) = 2 * v18;
        v20 = (char *)&v35 + 1;
        if ( !v18 )
          goto LABEL_50;
      }
      memcpy(v20, v5, v19);
LABEL_50:
      v26 = (rbx::signals::slot_base **)((char *)this + qword_285B690);
      v20[v19] = 0;
      v29 = v35;
      ptr = v36;
      v35 = 0;
      v36 = 0;
      rbx::signal<void ()(std::string)>::operator()(v26, (__int64)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(ptr);
      if ( (v35 & 1) == 0 )
        return;
      v14 = v36;
      goto LABEL_54;
    case 2:
      if ( (*((_BYTE *)this + 168) & 1) != 0 )
        v3 = (const char *)*((_QWORD *)this + 23);
      else
        v3 = (char *)this + 169;
      dest = 0;
      v34 = 0;
      v6 = strlen(v3);
      if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_57:
        std::__basic_string_common<true>::__throw_length_error(&v31);
LABEL_58:
        std::__basic_string_common<true>::__throw_length_error(&v37);
LABEL_59:
        std::__basic_string_common<true>::__throw_length_error(&v35);
        v28 = v27;
        if ( (v29 & 1) != 0 )
          operator delete(ptr);
        if ( (v35 & 1) != 0 )
          operator delete(v36);
        _Unwind_Resume(v28);
      }
      v7 = v6;
      if ( v6 >= 0x17 )
      {
        v12 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v8 = (char *)operator new(v12);
        v34 = v8;
        *(_QWORD *)&dest = v12 | 1;
        *((_QWORD *)&dest + 1) = v7;
      }
      else
      {
        LOBYTE(dest) = 2 * v6;
        v8 = (char *)&dest + 1;
        if ( !v6 )
          goto LABEL_22;
      }
      memcpy(v8, v3, v7);
LABEL_22:
      v13 = (rbx::signals::slot_base **)((char *)this + qword_285B760);
      v8[v7] = 0;
      v29 = dest;
      ptr = v34;
      dest = 0;
      v34 = 0;
      rbx::signal<void ()(std::string)>::operator()(v13, (__int64)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(ptr);
      if ( (dest & 1) == 0 )
        return;
      v14 = v34;
      goto LABEL_54;
    case 3:
      *((_DWORD *)this + 50) = 0;
      if ( (*((_BYTE *)this + 168) & 1) != 0 )
        v4 = (const char *)*((_QWORD *)this + 23);
      else
        v4 = (char *)this + 169;
      v31 = 0;
      v32 = 0;
      v9 = strlen(v4);
      if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_57;
      v10 = v9;
      if ( v9 >= 0x17 )
      {
        v21 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v11 = (char *)operator new(v21);
        v32 = v11;
        *(_QWORD *)&v31 = v21 | 1;
        *((_QWORD *)&v31 + 1) = v10;
      }
      else
      {
        LOBYTE(v31) = 2 * v9;
        v11 = (char *)&v31 + 1;
        if ( !v9 )
          goto LABEL_38;
      }
      memcpy(v11, v4, v10);
LABEL_38:
      v22 = (rbx::signals::slot_base **)((char *)this + qword_285B7C8);
      v11[v10] = 0;
      v29 = v31;
      ptr = v32;
      v31 = 0;
      v32 = 0;
      rbx::signal<void ()(std::string)>::operator()(v22, (__int64)&v29);
      if ( (v29 & 1) != 0 )
        operator delete(ptr);
      if ( (v31 & 1) != 0 )
      {
        v14 = v32;
LABEL_54:
        operator delete(v14);
      }
      return;
    default:
      return;
  }
}


// Address: 0x1317350 | Name: _ZN3RBX10Soundscape12SoundChannel36updateStepCalculateLastFrameVelocityEN3G3D7Vector3ERKNS_4Time8IntervalE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::SoundChannel::updateStepCalculateLastFrameVelocity(
        RBX::Soundscape::SoundChannel *this,
        RBX::Vector3 position,
        const RBX::Time::Interval *timeSinceLastStep,
        double a4,
        double a5,
        double a6)
{
  __m128 v6; // xmm2
  RBX::Vector3 v7; // 8:xmm2_4.4

  if ( *((_BYTE *)this + 236) )
  {
    a6 = *((double *)this + 28);
    v6 = (__m128)0x3FF0000000000000uLL;
    *(double *)v6.m128_u64 = 1.0 / timeSinceLastStep->sec * 0.03333333333333333;
    v6.m128_f32[0] = *(double *)v6.m128_u64;
    v7.z = _mm_shuffle_ps(v6, v6, 224).m128_f32[0] * (float)(position.x - *(float *)&a6);
  }
  else
  {
    v7.z = 0.0;
  }
  _mm_storel_ps((double *)this + 28, *(__m128 *)&position.x);
  *((_DWORD *)this + 58) = LODWORD(position.z);
  *((_BYTE *)this + 236) = 1;
  RBX::Soundscape::FMODPlaybackChannel::set3DParameters(
    *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
    1,
    v7,
    *(RBX::Vector3 *)(&a6 - 1));
}


// Address: 0x13173d0 | Name: _ZN3RBX10Soundscape12SoundChannel10updateStepERKNS_4Time8IntervalERKN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::SoundChannel::updateStep(
        RBX::Soundscape::SoundChannel *this,
        const RBX::Time::Interval *timeSinceLastStep,
        const RBX::Vector3 *listenerPosition)
{
  __int64 v3; // xmm4_8 OVERLAPPED
  const RBX::PartInstance *v7; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Attachment *v10; // rbp
  const RBX::Reflection::ClassDescriptor *v11; // r14
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Soundscape::FMODPlaybackChannel *v13; // rdi
  bool v14; // si
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v16; // xmm0
  float z; // xmm1_4
  __m128 v18; // xmm2
  RBX::Soundscape::FMODPlaybackChannel *v19; // rdi
  __int64 v20; // rcx
  char v21; // al
  char v22; // r13
  const char *v23; // r15
  size_t v24; // rax
  size_t v25; // r12
  rbx::signals::slot_base **v26; // r14
  char *v27; // rbp
  size_t v28; // r14
  const char *v29; // r15
  size_t v30; // rax
  size_t v31; // r13
  char *v32; // r14
  size_t v33; // rbp
  bool FMODChannelConditions; // al
  struct _Unwind_Exception *v35; // rax
  struct _Unwind_Exception *v36; // rbx
  __int128 v37; // [rsp+0h] [rbp-A8h] BYREF
  void *v38; // [rsp+10h] [rbp-98h]
  __int128 dest; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  const RBX::Vector3 *v41; // [rsp+38h] [rbp-70h]
  char *v42; // [rsp+40h] [rbp-68h]
  RBX::CoordinateFrame v43; // [rsp+48h] [rbp-60h] BYREF
  RBX::Vector3 v44; // 8:xmm2_4.4

  if ( *(_BYTE *)(*((_QWORD *)this + 19) + 126LL) )
  {
    v7 = (const RBX::PartInstance *)*((_QWORD *)this + 11);
    if ( !v7 )
    {
LABEL_6:
      v13 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
      v14 = 0;
      v44.z = 0.0;
LABEL_12:
      RBX::Soundscape::FMODPlaybackChannel::set3DParameters(v13, v14, v44, *(RBX::Vector3 *)(&v3 - 1));
      goto LABEL_13;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v7);
      v16 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
      z = CoordinateFrame->translation.z;
      if ( !*((_BYTE *)this + 236) )
      {
LABEL_10:
        v44.z = 0.0;
        goto LABEL_11;
      }
    }
    else
    {
      v10 = (const RBX::Attachment *)*((_QWORD *)this + 11);
      if ( !v10 )
        goto LABEL_6;
      v11 = v10->descriptor;
      v12 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                               + 364) )
        goto LABEL_6;
      RBX::Attachment::getFrameInWorld(&v43, v10);
      v16 = (__m128)*(unsigned __int64 *)&v43.translation.x;
      z = v43.translation.z;
      if ( !*((_BYTE *)this + 236) )
        goto LABEL_10;
    }
    v3 = *((_QWORD *)this + 28);
    v18 = (__m128)0x3FF0000000000000uLL;
    *(double *)v18.m128_u64 = 1.0 / timeSinceLastStep->sec * 0.03333333333333333;
    v18.m128_f32[0] = *(double *)v18.m128_u64;
    v44.z = _mm_shuffle_ps(v18, v18, 224).m128_f32[0] * (float)(v16.m128_f32[0] - *(float *)&v3);
LABEL_11:
    _mm_storel_ps((double *)this + 28, v16);
    *((float *)this + 58) = z;
    *((_BYTE *)this + 236) = 1;
    v13 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
    v14 = 1;
    goto LABEL_12;
  }
LABEL_13:
  v19 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
  if ( !*((_BYTE *)v19 + 44) )
    return;
  if ( *((_DWORD *)this + 48) != 5 )
    goto LABEL_41;
  RBX::Soundscape::FMODPlaybackChannel::updateStep(v19, timeSinceLastStep, (RBX::Instance *)this);
  v20 = *((_QWORD *)this + 19);
  v21 = *(_BYTE *)(v20 + 124);
  v22 = *(_BYTE *)(v20 + 125);
  *(_BYTE *)(v20 + 124) = 0;
  *(_BYTE *)(v20 + 125) = 0;
  if ( v22 )
    ++*((_DWORD *)this + 50);
  v41 = listenerPosition;
  if ( v21 )
  {
    if ( (*((_BYTE *)this + 168) & 1) != 0 )
      v23 = (const char *)*((_QWORD *)this + 23);
    else
      v23 = (char *)this + 169;
    dest = 0;
    ptr = 0;
    v24 = strlen(v23);
    if ( v24 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_44;
    }
    v25 = v24;
    v26 = (rbx::signals::slot_base **)((char *)this + 408);
    if ( v24 >= 0x17 )
    {
      v42 = (char *)this + 408;
      v28 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v27 = (char *)operator new(v28);
      ptr = v27;
      *(_QWORD *)&dest = v28 | 1;
      v26 = (rbx::signals::slot_base **)((char *)this + 408);
      *((_QWORD *)&dest + 1) = v25;
    }
    else
    {
      LOBYTE(dest) = 2 * v24;
      v27 = (char *)&dest + 1;
      if ( !v24 )
      {
LABEL_27:
        v27[v25] = 0;
        rbx::signal<void ()(std::string)>::operator()(v26, (__int64)&dest);
        listenerPosition = v41;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        goto LABEL_29;
      }
    }
    memcpy(v27, v23, v25);
    goto LABEL_27;
  }
LABEL_29:
  if ( v22 )
  {
    if ( (*((_BYTE *)this + 168) & 1) != 0 )
      v29 = (const char *)*((_QWORD *)this + 23);
    else
      v29 = (char *)this + 169;
    v37 = 0;
    v38 = 0;
    v30 = strlen(v29);
    if ( v30 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v31 = v30;
      if ( v30 >= 0x17 )
      {
        v33 = (v30 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v32 = (char *)operator new(v33);
        v38 = v32;
        *(_QWORD *)&v37 = v33 | 1;
        *((_QWORD *)&v37 + 1) = v31;
      }
      else
      {
        LOBYTE(v37) = 2 * v30;
        v32 = (char *)&v37 + 1;
        if ( !v30 )
        {
LABEL_39:
          v32[v31] = 0;
          rbx::signal<void ()(std::string,int)>::operator()((char *)this + 368, &v37, *((unsigned int *)this + 50));
          listenerPosition = v41;
          if ( (v37 & 1) != 0 )
            operator delete(v38);
          goto LABEL_41;
        }
      }
      memcpy(v32, v29, v31);
      goto LABEL_39;
    }
LABEL_44:
    std::__basic_string_common<true>::__throw_length_error(&v37);
    v36 = v35;
    if ( (v37 & 1) != 0 )
      operator delete(v38);
    _Unwind_Resume(v36);
  }
LABEL_41:
  FMODChannelConditions = RBX::Soundscape::SoundChannel::getShouldCreateFMODChannelConditions(this, 1, listenerPosition);
  RBX::Soundscape::FMODPlaybackChannel::setShouldFMODPlayback(
    *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
    FMODChannelConditions,
    (RBX::Instance *)this);
}


// Address: 0x1317780 | Name: _ZNK3RBX10Soundscape12SoundChannel13getParentPartEv
const RBX::PartInstance *__fastcall RBX::Soundscape::SoundChannel::getParentPart(
        const RBX::Soundscape::SoundChannel *this)
{
  const RBX::PartInstance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (const RBX::PartInstance *)*((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  return v1;
}


// Address: 0x1317800 | Name: _ZN3RBX10Soundscape12SoundChannel29serverRespectFilteringEnabledEv
bool __fastcall RBX::Soundscape::SoundChannel::serverRespectFilteringEnabled(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::SoundChannel *v1; // rbx
  RBX::Soundscape::SoundChannel *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( !this )
    return 0;
  v1 = this;
  if ( *((_DWORD *)this + 49) != 4 )
    return 0;
  for ( i = (RBX::Soundscape::SoundChannel *)*((_QWORD *)this + 11);
        i;
        i = (RBX::Soundscape::SoundChannel *)*((_QWORD *)i + 11) )
  {
    v1 = i;
  }
  v3 = *((_QWORD *)v1 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v1)->px) != 0
      && RBX::Soundscape::SoundService::getRespectFilteringEnabled((const RBX::Soundscape::SoundService *)px);
}


// Address: 0x1317880 | Name: _ZN3RBX10Soundscape12SoundChannel18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS2_7VariantENS6_9allocatorIS8_EEEERKNS_13SystemAddressE
void __fastcall RBX::Soundscape::SoundChannel::processRemoteEvent(
        RBX::Soundscape::SoundChannel *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  double v4; // xmm1_8
  RBX::Soundscape::SoundChannel *v8; // rax
  RBX::Soundscape::SoundChannel *v9; // rbx
  RBX::Soundscape::SoundChannel *v10; // rax
  RBX::Soundscape::SoundChannel *v11; // rbx
  __int64 v12; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Reflection::Type *v15; // rbx
  const RBX::Reflection::Type **v16; // rbx
  const RBX::Reflection::Type *v17; // r12
  char v18; // bl
  RBX::Soundscape::FMODPlaybackChannel *v19; // rdi
  __int64 v20; // r13
  RBX::Reflection::ClassDescriptor *v21; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v22; // rdi
  const RBX::Reflection::Type *v23; // rbx
  const RBX::Reflection::Type *v24; // rbx
  const RBX::Reflection::Type **v25; // rbx
  const RBX::Reflection::Type *v26; // r13
  const RBX::Reflection::Type **v27; // rbx
  const RBX::Reflection::Type *v28; // r12
  double v29; // [rsp+0h] [rbp-48h]
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-40h] BYREF
  const RBX::Reflection::Type *v31; // [rsp+18h] [rbp-30h]

  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_285B9F0 )
  {
    if ( *((_BYTE *)this + 433) || *((_DWORD *)this + 49) != 4 )
      goto LABEL_42;
    v8 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      do
      {
        v9 = v8;
        v8 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)v8 + 11);
      }
      while ( v8 );
    }
    else
    {
      v9 = this;
    }
    v12 = *((_QWORD *)v9 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v9
      || *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v9)->px) == 0
      || !RBX::Soundscape::SoundService::getRespectFilteringEnabled((const RBX::Soundscape::SoundService *)px) )
    {
LABEL_42:
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args == 112 )
      {
        v15 = **(const RBX::Reflection::Type ***)args;
        if ( RBX::Reflection::Type::getSingleton<bool>() == v15 )
        {
          v16 = *(const RBX::Reflection::Type ***)args;
          v17 = **(const RBX::Reflection::Type ***)args;
          if ( RBX::Reflection::Type::getSingleton<bool>() != v17 )
            goto LABEL_39;
          v18 = *((_BYTE *)v16 + 16);
          v19 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
          if ( stru_2A161B8.value )
          {
            if ( (v18 != 0) != (*((_BYTE *)v19 + 44) != 0) )
            {
              RBX::Soundscape::FMODPlaybackChannel::setPlaying(v19, v18, (RBX::Instance *)this);
              RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16A08);
            }
          }
          else
          {
            RBX::Soundscape::FMODPlaybackChannel::setPlaying(v19, v18, (RBX::Instance *)this);
          }
          options.target = source;
          options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::ExcludeTarget;
          RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
            (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *)qword_285B910,
            this,
            v18,
            &options);
        }
      }
    }
  }
  else
  {
    if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_285B980 )
    {
      RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
      return;
    }
    if ( *((_BYTE *)this + 433) || *((_DWORD *)this + 49) != 4 )
      goto LABEL_43;
    v10 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)this + 11);
    if ( v10 )
    {
      do
      {
        v11 = v10;
        v10 = (RBX::Soundscape::SoundChannel *)*((_QWORD *)v10 + 11);
      }
      while ( v10 );
    }
    else
    {
      v11 = this;
    }
    v20 = *((_QWORD *)v11 + 3);
    v21 = Class_getDescriptorPtr(0);
    if ( !v11
      || *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21
                                                                                             + 364)
      || (v22 = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v11)->px) == 0
      || !RBX::Soundscape::SoundService::getRespectFilteringEnabled((const RBX::Soundscape::SoundService *)v22) )
    {
LABEL_43:
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args == 224 )
      {
        v23 = **(const RBX::Reflection::Type ***)args;
        if ( RBX::Reflection::Type::getSingleton<double>() == v23 )
        {
          v24 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
          if ( RBX::Reflection::Type::getSingleton<double>() == v24 )
          {
            v25 = *(const RBX::Reflection::Type ***)args;
            v26 = **(const RBX::Reflection::Type ***)args;
            if ( RBX::Reflection::Type::getSingleton<double>() == v26 )
            {
              v29 = *((double *)v25 + 2);
              v27 = *(const RBX::Reflection::Type ***)args;
              v28 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
              if ( RBX::Reflection::Type::getSingleton<double>() == v28 )
              {
                v31 = v27[16];
                *((_QWORD *)this + 26) = v31;
                RBX::Soundscape::FMODPlaybackChannel::setTimePosition(
                  *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
                  v4);
                options.target = source;
                options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::ExcludeTarget;
                RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::replicateEvent(
                  (const RBX::Reflection::RemoteEventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *)&qword_285B8A0,
                  this,
                  v29,
                  *(double *)&v31,
                  &options);
                return;
              }
            }
LABEL_39:
            RBX::throw_runtime_error("Variant cast failed");
          }
        }
      }
    }
  }
}


// Address: 0x1317b70 | Name: _ZN3RBX10Soundscape20GetChildPlaybackDSPsEPNS_8InstanceEbRNSt3__16vectorINS0_30FMODPlaybackDSPAndPriorityInfoENS3_9allocatorIS5_EEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::GetChildPlaybackDSPs(
        RBX::Instance *instance,
        bool getPreviews,
        std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *updatedPlaybackDSPs)
{
  RBX::Instance *v4; // r14
  RBX::Soundscape::SoundEffect ***px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  RBX::Soundscape::SoundEffect **v7; // r12
  RBX::Soundscape::SoundEffect *v8; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> FMODPlaybackDSP; // rax
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // r14
  __int64 v14; // rcx
  boost::detail::sp_counted_base *v15; // rax
  boost::detail::sp_counted_base *v16; // rbp
  volatile signed __int32 *v17; // [rsp+0h] [rbp-68h]
  RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo __x; // [rsp+8h] [rbp-60h] BYREF
  bool getPreview[4]; // [rsp+24h] [rbp-44h]
  RBX::Soundscape::SoundEffect ***v20; // [rsp+28h] [rbp-40h]
  RBX::Instance *v21; // [rsp+30h] [rbp-38h]

  v4 = instance;
  px = (RBX::Soundscape::SoundEffect ***)instance->children.object.px;
  pi = instance->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v17 = (volatile signed __int32 *)pi;
  if ( px )
  {
    v7 = *px;
    if ( *px != px[1] )
    {
      *(_DWORD *)getPreview = getPreviews;
      v21 = instance;
      v20 = px;
      do
      {
        v8 = *v7;
        if ( *v7 )
        {
          descriptor = v8->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            *(_QWORD *)&getPreviews = v8;
            FMODPlaybackDSP = RBX::Soundscape::SoundEffect::getFMODPlaybackDSP(v8, v4, getPreview[0]);
            FMODPlaybackDSP.px = *(boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)&__x.priority;
            v12 = (boost::detail::sp_counted_base *)__x.dsp.px;
            if ( *(_QWORD *)&__x.priority )
            {
              __x.dsp = 0;
              if ( v12 )
              {
                _InterlockedAdd(&v12->use_count_, 1u);
                v13 = __x.dsp.pn.pi_;
                __x.dsp.px = FMODPlaybackDSP.px;
                __x.dsp.pn.pi_ = v12;
                if ( v13 )
                {
                  if ( !_InterlockedSub(&v13->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Soundscape::SoundEffect *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
                     + 2))(
                      v13,
                      v8,
                      FMODPlaybackDSP.pn.pi_);
                    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
                  }
                }
              }
              else
              {
                __x.dsp.px = *(boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)&__x.priority;
                __x.dsp.pn.pi_ = 0;
              }
              LODWORD(FMODPlaybackDSP.px) = RBX::Soundscape::SoundEffect::getActualPriority(v8);
              __x.priority = (int)FMODPlaybackDSP.px;
              v14 = *((_QWORD *)updatedPlaybackDSPs + 1);
              if ( v14 == *((_QWORD *)updatedPlaybackDSPs + 2) )
              {
                *(_QWORD *)&getPreviews = &__x;
                std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo>::__push_back_slow_path<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo const&>(
                  updatedPlaybackDSPs,
                  &__x);
              }
              else
              {
                *(_DWORD *)v14 = FMODPlaybackDSP.px;
                *(_QWORD *)(v14 + 8) = __x.dsp.px;
                v15 = __x.dsp.pn.pi_;
                *(_QWORD *)(v14 + 16) = __x.dsp.pn.pi_;
                if ( v15 )
                {
                  _InterlockedAdd(&v15->use_count_, 1u);
                  v14 = *((_QWORD *)updatedPlaybackDSPs + 1);
                }
                *((_QWORD *)updatedPlaybackDSPs + 1) = v14 + 24;
              }
              v16 = __x.dsp.pn.pi_;
              if ( __x.dsp.pn.pi_ )
              {
                if ( !_InterlockedSub(&__x.dsp.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                  if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
                }
              }
              v4 = v21;
              px = v20;
            }
            if ( v12 )
            {
              if ( !_InterlockedSub(&v12->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, bool, boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base
                 + 2))(
                  v12,
                  getPreviews,
                  FMODPlaybackDSP.pn.pi_);
                if ( !_InterlockedSub(&v12->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
              }
            }
          }
        }
        v7 += 2;
      }
      while ( v7 != px[1] );
    }
  }
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, bool))(*(_QWORD *)v17 + 16LL))(v17, getPreviews);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x1317e50 | Name: _ZN3RBX10Soundscape12SoundChannel12onChildAddedEPNS_8InstanceE
void __fastcall RBX::Soundscape::SoundChannel::onChildAdded(RBX::Soundscape::SoundChannel *this, RBX::Instance *child)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "SoundChannel::onChildAdded(%p) fmodChannel %p",
      this,
      *(const void **)(*((_QWORD *)this + 19) + 32LL),
      0);
  RBX::Soundscape::SoundChannel::synchronizeDSPs(this);
  RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
}


// Address: 0x1317ea0 | Name: _ZN3RBX10Soundscape12SoundChannel15synchronizeDSPsEv
void __fastcall RBX::Soundscape::SoundChannel::synchronizeDSPs(RBX::Soundscape::SoundChannel *this)
{
  char *v1; // r14
  char *v2; // rbx
  volatile signed __int32 *v3; // r15
  void *v4; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v6; // [rsp+10h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v6 = 0;
  RBX::Soundscape::GetChildPlaybackDSPs(
    (RBX::Instance *)this,
    0,
    (std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *)ptr);
  RBX::Soundscape::FMODPlaybackChannel::setDSPsList(
    *((RBX::Soundscape::FMODPlaybackChannel **)this + 19),
    (std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *)ptr);
  v1 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v2 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v4 = ptr[0];
    }
    else
    {
      do
      {
        v3 = (volatile signed __int32 *)*((_QWORD *)v2 - 1);
        if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        v2 -= 24;
      }
      while ( v1 != v2 );
      v4 = ptr[0];
    }
    ptr[1] = v1;
    operator delete(v4);
  }
}


// Address: 0x1317fd0 | Name: _ZN3RBX10Soundscape12SoundChannel14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::Soundscape::SoundChannel::onChildRemoved(
        RBX::Soundscape::SoundChannel *this,
        RBX::Instance *child)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "SoundChannel::onChildRemoved(%p) fmodChannel %p",
      this,
      *(const void **)(*((_QWORD *)this + 19) + 32LL),
      0);
  RBX::Soundscape::SoundChannel::synchronizeDSPs(this);
  RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
}


// Address: 0x1318020 | Name: _ZN3RBX10Soundscape12SoundChannel10onOpenFmodEv
void __fastcall RBX::Soundscape::SoundChannel::onOpenFmod(RBX::Soundscape::SoundChannel *this)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "SoundChannel::onOpenFmod(%p) fmodChannel %p",
      this,
      *(const void **)(*((_QWORD *)this + 19) + 32LL),
      0);
  RBX::Soundscape::SoundChannel::synchronizeDSPs(this);
  RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
}


// Address: 0x1318070 | Name: _ZThn136_N3RBX10Soundscape12SoundChannel10onOpenFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::onOpenFmod(RBX::Soundscape::SoundChannel *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this - 136);
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundChannel::onOpenFmod(%p) fmodChannel %p", v1, *(const void **)(v1[19] + 32LL), 0);
  RBX::Soundscape::SoundChannel::synchronizeDSPs((RBX::Soundscape::SoundChannel *)v1);
  RBX::Soundscape::SoundChannel::synchronizeSoundGroups((RBX::Soundscape::SoundChannel *)v1);
}


// Address: 0x13180c0 | Name: _ZN3RBX10Soundscape12SoundChannel13onClosingFmodEv
void __fastcall RBX::Soundscape::SoundChannel::onClosingFmod(RBX::Soundscape::SoundChannel *this)
{
  RBX::Soundscape::FMODPlaybackChannel **v1; // rbx

  v1 = (RBX::Soundscape::FMODPlaybackChannel **)((char *)this + 152);
  if ( byte_2A1A3D4 )
    FLog::FastLog(
      byte_2A1A3D4,
      "SoundChannel::onClosingFmod(%p) fmodChannel %p",
      this,
      *(const void **)(*((_QWORD *)this + 19) + 32LL),
      0);
  RBX::Soundscape::FMODPlaybackChannel::releaseDSPAndGroupBackPtrs(*v1);
  RBX::Soundscape::FMODPlaybackChannel::releaseFMODSoundAndChannel(*v1);
}


// Address: 0x1318120 | Name: _ZThn136_N3RBX10Soundscape12SoundChannel13onClosingFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::onClosingFmod(RBX::Soundscape::SoundChannel *this)
{
  char *v1; // rbx
  const void *v2; // rcx
  RBX::Soundscape::FMODPlaybackChannel **v3; // rbx

  v1 = (char *)this - 136;
  if ( byte_2A1A3D4 )
  {
    v2 = *(const void **)(*((_QWORD *)v1 + 19) + 32LL);
    v3 = (RBX::Soundscape::FMODPlaybackChannel **)(v1 + 152);
    FLog::FastLog(byte_2A1A3D4, "SoundChannel::onClosingFmod(%p) fmodChannel %p", (char *)this - 136, v2, 0);
  }
  else
  {
    v3 = (RBX::Soundscape::FMODPlaybackChannel **)(v1 + 152);
  }
  RBX::Soundscape::FMODPlaybackChannel::releaseDSPAndGroupBackPtrs(*v3);
  RBX::Soundscape::FMODPlaybackChannel::releaseFMODSoundAndChannel(*v3);
}


// Address: 0x1318180 | Name: _ZN3RBX10Soundscape12SoundChannel26setSuccessfullyLoadedSoundEPNS0_12SoundServiceERKNS0_7SoundIdERKN5boost10shared_ptrINS0_5SoundEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Soundscape::SoundChannel::setSuccessfullyLoadedSound(
        RBX::Soundscape::SoundChannel *this,
        RBX::Soundscape::SoundService *soundService,
        const RBX::Soundscape::SoundId *requestedId,
        const boost::shared_ptr<RBX::Soundscape::Sound> *sound)
{
  char *v6; // r14
  __int64 v7; // rcx OVERLAPPED
  RBX::Soundscape::FMODPlaybackChannel *v8; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Soundscape::Sound> *v10; // rdx
  boost::detail::sp_counted_base *v11; // r15
  __int64 v12; // r13
  boost::shared_ptr<RBX::Soundscape::Sound> v13; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v6 = (char *)this + 168;
  if ( !RBX::operator!=((RBX::Soundscape::SoundChannel *)((char *)this + 168), requestedId)
    && *((_DWORD *)this + 48) == 4 )
  {
    v8 = (RBX::Soundscape::FMODPlaybackChannel *)*((_QWORD *)this + 19);
    v13.px = sound->px;
    pi = sound->pn.pi_;
    v13.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v10 = &v13;
    RBX::Soundscape::FMODPlaybackChannel::setLoadedSound(
      v8,
      soundService,
      *(boost::shared_ptr<RBX::Soundscape::Sound> *)(&v7 - 1));
    v11 = v13.pn.pi_;
    if ( v13.pn.pi_ )
    {
      if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( byte_2A1A3D4 )
      FLog::FastLog(
        byte_2A1A3D4,
        "SoundChannel::setSuccessfullyLoadedSound(%p) fmodChannel(%p)",
        this,
        *(const void **)(*((_QWORD *)this + 19) + 32LL),
        0);
    v12 = *(_QWORD *)(*((_QWORD *)this + 19) + 32LL);
    *((_DWORD *)this + 48) = 5;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16568);
    std::string::basic_string(v14, v6);
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 52, (__int64)v14);
    if ( (v14[0] & 1) != 0 )
      operator delete(ptr);
    if ( v12 )
    {
      RBX::Soundscape::SoundChannel::synchronizeDSPs(this);
      RBX::Soundscape::SoundChannel::synchronizeSoundGroups(this);
    }
  }
}


// Address: 0x1318330 | Name: _ZThn128_N3RBX10Soundscape12SoundChannel26setSuccessfullyLoadedSoundEPNS0_12SoundServiceERKNS0_7SoundIdERKN5boost10shared_ptrINS0_5SoundEEE
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::setSuccessfullyLoadedSound(
        RBX::Soundscape::SoundChannel *this,
        RBX::Soundscape::SoundService *soundService,
        const RBX::Soundscape::SoundId *requestedId,
        const boost::shared_ptr<RBX::Soundscape::Sound> *sound)
{
  RBX::Soundscape::SoundChannel::setSuccessfullyLoadedSound(
    (RBX::Soundscape::SoundChannel *)((char *)this - 128),
    soundService,
    requestedId,
    sound);
}


// Address: 0x1318340 | Name: _ZN3RBX10Soundscape12SoundChannel20setSoundFailedToLoadERKNS0_7SoundIdEPKc
void __fastcall RBX::Soundscape::SoundChannel::setSoundFailedToLoad(
        RBX::Soundscape::SoundChannel *this,
        const RBX::Soundscape::SoundId *requestedId,
        const char *error)
{
  const char *v4; // r15

  if ( !RBX::operator!=((RBX::Soundscape::SoundChannel *)((char *)this + 168), requestedId)
    && *((_DWORD *)this + 48) == 4 )
  {
    *(_QWORD *)(*((_QWORD *)this + 19) + 48LL) = 0;
    *((_DWORD *)this + 48) = 6;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A16568);
    if ( (*(_BYTE *)requestedId & 1) != 0 )
      v4 = (const char *)*((_QWORD *)requestedId + 2);
    else
      v4 = (char *)requestedId + 1;
    RBX::StandardOut::printf(MESSAGE_ERROR, "Failed to load sound %s: %s", v4, error);
  }
}


// Address: 0x13183d0 | Name: _ZThn128_N3RBX10Soundscape12SoundChannel20setSoundFailedToLoadERKNS0_7SoundIdEPKc
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundChannel::setSoundFailedToLoad(
        RBX::Soundscape::SoundChannel *this,
        const RBX::Soundscape::SoundId *requestedId,
        const char *error)
{
  RBX::Instance *v4; // rbx
  const char *v5; // r15

  if ( !RBX::operator!=((RBX::Soundscape::SoundChannel *)((char *)this + 40), requestedId) )
  {
    v4 = (RBX::Instance *)((char *)this - 128);
    if ( *((_DWORD *)this + 16) == 4 )
    {
      *((_QWORD *)v4[1].descriptor + 6) = 0;
      LODWORD(v4[1].name.h.h) = 6;
      RBX::Instance::raisePropertyChanged(v4, &stru_2A16568);
      if ( (*(_BYTE *)requestedId & 1) != 0 )
        v5 = (const char *)*((_QWORD *)requestedId + 2);
      else
        v5 = (char *)requestedId + 1;
      RBX::StandardOut::printf(MESSAGE_ERROR, "Failed to load sound %s: %s", v5, error);
    }
  }
}


// Address: 0x1318460 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape12SoundChannelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::SoundChannel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A16D30;
  if ( !qword_2A16D30 )
  {
    if ( !(_BYTE)byte_2A17078 )
    {
      if ( __cxa_guard_acquire(&byte_2A17078) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A16D38,
          v2,
          "Sound",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A1A51C);
        stru_2A17070._vptr$ICreator = (int (**)(void))&off_28A8998;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A16D40, &stru_2A17070);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::SoundChannel,true>::~ClassRegistrar,
          &unk_2A16D38,
          &dso_handle);
        __cxa_guard_release(&byte_2A17078);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A16D38;
    qword_2A16D30 = (RBX::Reflection::ClassDescriptor *)&unk_2A16D38;
  }
  return result;
}


// Address: 0x13185c0 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape12SoundChannelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::SoundChannel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A17080;
  if ( !qword_2A17080 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A17080 = result;
  }
  return result;
}


// Address: 0x131deb0 | Name: _GLOBAL__sub_I_SoundChannel.cpp
void __cdecl GLOBAL__sub_I_SoundChannel_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  RBX::Reflection::ClassDescriptor *v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  char *v21; // rax
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributest; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes v49; // [rsp+28h] [rbp-A0h] BYREF
  _OWORD flags[2]; // [rsp+40h] [rbp-88h] BYREF
  __m128i v51; // [rsp+60h] [rbp-68h] BYREF
  RBX::Reflection::Descriptor::Attributes v52; // [rsp+70h] [rbp-58h]
  __m128i v53[4]; // [rsp+80h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v54; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v55; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v56; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v57; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v58; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v59; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v60; // 0:r8.1,8:r9.8

  qword_2A16180 = (__int64)boost::system::generic_category();
  qword_2A16188 = (__int64)boost::system::generic_category();
  qword_2A16190 = (__int64)boost::system::system_category();
  xmmword_2A161A0 = 0;
  qword_2A161B0 = 0;
  qword_2A161B0 = (__int64)operator new(0x30u);
  xmmword_2A161A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A161B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A161A0, &dso_handle);
  stru_2A161B8.value = 0;
  stru_2A161B8.name = "UseRaisePropertyChangeForSoundPlaying";
  dword_2A161C8 = FLog::RegisterFlag(
                    "UseRaisePropertyChangeForSoundPlaying",
                    &stru_2A161B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A161D0.value = 0;
  stru_2A161D0.name = "UseRaisePropertyChangeForSoundTimePosition";
  dword_2A161E0 = FLog::RegisterFlag(
                    "UseRaisePropertyChangeForSoundTimePosition",
                    &stru_2A161D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)"UseRaisePropertyChangeForSoundTimePosition");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28A8AE8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Soundscape::SoundChannel::getSoundId;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Soundscape::SoundChannel::setSoundId;
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::Soundscape::SoundId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v49.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v49);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A161E8,
    DescriptorPtr,
    v2,
    "SoundId",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A161E8._vptr$Descriptor = (int (**)(void))&off_28A86B8;
  qword_2A16238 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A161E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A161E8._vptr$Descriptor + 3))(&stru_2A161E8) )
    *((_BYTE *)&stru_2A161E8.security + 4) &= 0xF3u;
  stru_2A161E8._vptr$Descriptor = (int (**)(void))&off_28A8A28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::Soundscape::SoundId>::~TypedPropertyDescriptor,
    &stru_2A161E8,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setVolume;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v49.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setVolume;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float> *)&stru_2A16240,
    "Volume",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getVolume,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A16240,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v49,
    &stru_2A16298,
    RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE);
  flags[1] = (unsigned __int64)RBX::Soundscape::SoundChannel::setPitch;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setPitch;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v49.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setPitch;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float> *)&stru_2A16298,
    "Pitch",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getPitch,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    (__int64)v49.preferred,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A16298,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  flags[0] = flags[1];
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v49.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float> *)&stru_2A162F0,
    "PlaybackSpeed",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getPitch,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A162F0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v49,
    &stru_2A16348,
    RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE);
  flags[1] = (unsigned __int64)RBX::Soundscape::SoundChannel::setMinDistance;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setMinDistance;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v49.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setMinDistance;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float> *)&stru_2A16348,
    (const char *)&stru_435F60.RBX::GuidItem<RBX::Instance>,
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getMinDistance,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    (__int64)v49.preferred,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A16348,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  flags[0] = flags[1];
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v49.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    &stru_2A163A0,
    "xmlRead_MinDistance_3",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getMinDistance,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A163A0,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = flags[1];
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v49.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    &stru_2A163F8,
    "EmitterSize",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getMinDistance,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A163F8,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  flags[1] = (unsigned __int64)RBX::Soundscape::SoundChannel::setMaxDistance;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setMaxDistance;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v49.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setMaxDistance;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float> *)&stru_2A16450,
    "MaxDistance",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getMaxDistance,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A16450,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  flags[0] = flags[1];
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v49.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,float>::PropDescriptor<float (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(float)>(
    &stru_2A164A8,
    "xmlRead_MaxDistance_3",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getMaxDistance,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A164A8,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setRollOffMode;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v49.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setRollOffMode;
  RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundChannel,RBX::Soundscape::RollOffMode>::EnumPropDescriptor<RBX::Soundscape::RollOffMode (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(RBX::Soundscape::RollOffMode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundChannel,RBX::Soundscape::RollOffMode> *)&stru_2A16500,
    "RollOffMode",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getRollOffMode,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundChannel,RBX::Soundscape::RollOffMode>::~EnumPropDescriptor,
    &stru_2A16500,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::EnumPropDescriptor<RBX::Soundscape::SoundChannel,RBX::Soundscape::RollOffMode>::~EnumPropDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_28A8E08;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Soundscape::SoundChannel::luaGetSoundLength;
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v49.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v49);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A16568,
    v3,
    v5,
    "TimeLength",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::None,
    0);
  stru_2A16568._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A165B8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A16568.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A16568._vptr$Descriptor + 3))(&stru_2A16568) )
    *((_BYTE *)&stru_2A16568.security + 4) &= 0xF3u;
  stru_2A16568._vptr$Descriptor = (int (**)(void))&off_28A8D48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A16568,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  flags[1] = (unsigned __int64)RBX::Soundscape::SoundChannel::setTimePositionFromLua;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setTimePositionFromLua;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v49.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setTimePositionFromLua;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,double>::PropDescriptor<double (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(double)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,double> *)&stru_2A165C0,
    "TimePosition",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getTimePosition,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A165C0,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = flags[1];
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v49.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,double>::PropDescriptor<double (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(double)>(
    &stru_2A16618,
    "TimePositionReplicator",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getTimePosition,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A16618,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x18u);
  *(_QWORD *)v7 = &off_28A8EC8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Soundscape::SoundChannel::getPlaybackLoudness;
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v49.flags;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v49);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A16670,
    v6,
    v8,
    "PlaybackLoudness",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesm,
    RBX::Security::Permissions::None,
    0);
  stru_2A16670._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A166C0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A16670.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A16670._vptr$Descriptor + 3))(&stru_2A16670) )
    *((_BYTE *)&stru_2A16670.security + 4) &= 0xF3u;
  stru_2A16670._vptr$Descriptor = (int (**)(void))&off_28A8D48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A16670,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setLooped;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v49.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setLooped;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool> *)&stru_2A166C8,
    "Looped",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getLooped,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A166C8,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v49.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Soundscape::SoundChannel>(
    &stru_2A16720,
    "PlayOnRemove",
    "Behavior",
    (bool *)&inputbuff.encodingTable[24].bitLength,
    RBX::Security::Permissions::None,
    attributeso);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16720,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v54.isDeprecated = 0;
  v54.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A16778,
    v9,
    "Play",
    RBX::Security::Permissions::None,
    v54);
  qword_2A16778[0] = &off_28A90A8;
  flags[1] = (unsigned __int64)RBX::Soundscape::SoundChannel::play;
  xmmword_2A167E0 = (unsigned __int64)RBX::Soundscape::SoundChannel::play;
  qword_2A167B8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A16778, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v55.isDeprecated = 0;
  v55.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A167F0,
    v10,
    "Resume",
    RBX::Security::Permissions::None,
    v55);
  qword_2A167F0[0] = &off_28A90A8;
  xmmword_2A16858 = (unsigned __int64)RBX::Soundscape::SoundChannel::resume;
  qword_2A16830 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A167F0, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v56.isDeprecated = 0;
  v56.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A16868,
    v11,
    "Pause",
    RBX::Security::Permissions::None,
    v56);
  qword_2A16868[0] = &off_28A90A8;
  v51 = (__m128i)(unsigned __int64)RBX::Soundscape::SoundChannel::pause;
  xmmword_2A168D0 = (unsigned __int64)RBX::Soundscape::SoundChannel::pause;
  qword_2A168A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A16868, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v57.isDeprecated = 0;
  v57.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A168E0,
    v12,
    "Stop",
    RBX::Security::Permissions::None,
    v57);
  qword_2A168E0[0] = &off_28A90A8;
  v53[0] = (__m128i)(unsigned __int64)RBX::Soundscape::SoundChannel::stop;
  xmmword_2A16948 = (unsigned __int64)RBX::Soundscape::SoundChannel::stop;
  qword_2A16920 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A168E0, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v49.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,long>(
    &stru_2A16958,
    "IsPlaying",
    &stru_458781.gap0,
    (int (**)(void))RBX::Soundscape::SoundChannel::getIsPlaying,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16958,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v49.flags;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,long>(
    &stru_2A169B0,
    (const char *)&stru_42B7C0.__base_.__value_.px + 5,
    &stru_458781.gap0,
    (int (**)(void))RBX::Soundscape::SoundChannel::getIsPaused,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A169B0,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  v52 = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setPlayingFromLua;
  flags[0] = (unsigned __int64)RBX::Soundscape::SoundChannel::setPlayingFromLua;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v49.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::SoundChannel::setPlayingFromLua;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool> *)&stru_2A16A08,
    (const char *)&stru_435F60.guid.index,
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getIsPlaying,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16A08,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = v52;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v49.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = v52;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,void (RBX::Soundscape::SoundChannel::*)(bool)>(
    &stru_2A16A60,
    "PlayingReplicator",
    &stru_458781.gap0,
    RBX::Soundscape::SoundChannel::getIsPlaying,
    0,
    RBX::Security::Permissions::None,
    attributess,
    0,
    *(__int64 *)&v49.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16A60,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributest.flags = *(_QWORD *)&v49.flags;
  attributest.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,long>(
    &stru_2A16AB8,
    "IsLoaded",
    &stru_458781.gap0,
    (int (**)(void))RBX::Soundscape::SoundChannel::getIsSoundLoaded,
    0,
    RBX::Security::Permissions::None,
    attributest,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16AB8,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string,int),rbx::signal<void ()(std::string,int)>,rbx::signal<void ()(std::string,int)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string,int),rbx::signal<void (std::string,int)>,rbx::signal<void (std::string,int)> RBX::Soundscape::SoundChannel::*> *)&unk_285B5C8,
    (rbx::signal<void (std::string,int)> *)&inputbuff.encodingTable[20].bitLength,
    "DidLoop",
    "soundId",
    "numOfTimesLooped",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B5C8, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B630,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[21],
    "Paused",
    "soundId",
    RBX::Security::Permissions::None,
    v13,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B630, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B698,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[22],
    "Played",
    "soundId",
    RBX::Security::Permissions::None,
    v14,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B698, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B700,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[22].bitLength,
    "Resumed",
    "soundId",
    RBX::Security::Permissions::None,
    v15,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B700, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B768,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[21].bitLength,
    "Stopped",
    "soundId",
    RBX::Security::Permissions::None,
    v16,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B768, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B7D0,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[23],
    "Ended",
    "soundId",
    RBX::Security::Permissions::None,
    v17,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B7D0, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Soundscape::SoundChannel::*> *)&unk_285B838,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[23].bitLength,
    "Loaded",
    "soundId",
    RBX::Security::Permissions::None,
    v18,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285B838, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v19 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v20 = RBX::Reflection::RefType<RBX::Soundscape::SoundGroup *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A16B10,
    v19,
    v20,
    "SoundGroup",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    v49,
    RBX::Security::Permissions::None,
    0);
  stru_2A16B10._vptr$Descriptor = (int (**)(void))&off_28A8858;
  qword_2A16B60 = (__int64)&off_28A8918;
  v21 = (char *)operator new(0x28u);
  *(_QWORD *)v21 = &off_28A92D8;
  *(_OWORD *)(v21 + 8) = (unsigned __int64)RBX::Soundscape::SoundChannel::getSoundGroup;
  *(_OWORD *)(v21 + 24) = (unsigned __int64)RBX::Soundscape::SoundChannel::setSoundGroup;
  qword_2A16B68 = (__int64)v21;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Soundscape::SoundChannel,RBX::Soundscape::SoundGroup>::~RefPropDescriptor,
    &stru_2A16B10,
    &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *)&qword_285B8A0,
    (rbx::remote_signal<void (double,double)> *)&inputbuff.encodingTable[15].bitLength,
    (const char *)&stru_435F60.ancestorPermissionMask + 1,
    "newPositionSeconds",
    "lastLuaSetTimePosition",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  qword_285B8A0 = (__int64)&off_28A9348;
  dword_285B908 = 0;
  dword_285B90C = v49.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285B8A0, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *)qword_285B910,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[14],
    "PlayingUpdatedFromServer",
    "value",
    RBX::Security::Permissions::RobloxEngine,
    v22,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  qword_285B910[0] = (__int64)&off_28A9448;
  dword_285B978 = 0;
  dword_285B97C = v49.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285B910, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(double,double),rbx::remote_signal<void ()(double,double)>,rbx::remote_signal<void ()(double,double)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (double,double),rbx::remote_signal<void (double,double)>,rbx::remote_signal<void (double,double)> RBX::Soundscape::SoundChannel::*> *)qword_285B980,
    (rbx::remote_signal<void (double,double)> *)&inputbuff.encodingTable[18],
    "TimePositionUpdatedFromClient",
    "newPositionSeconds",
    "lastLuaSetTimePosition",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  qword_285B980[0] = (__int64)&off_28A9348;
  dword_285B9E8 = 0;
  dword_285B9EC = v49.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285B980, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::Soundscape::SoundChannel::*> *)qword_285B9F0,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[17],
    "PlayingUpdatedFromClient",
    "value",
    RBX::Security::Permissions::RobloxEngine,
    v23,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  qword_285B9F0[0] = (__int64)&off_28A9448;
  dword_285BA58 = 0;
  dword_285BA5C = v49.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285B9F0, &dso_handle);
  v49.isDeprecated = 0;
  v49.preferred = 0;
  v49.flags = 0;
  RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void ()(int),rbx::remote_signal<void ()(int)>,rbx::remote_signal<void ()(int)> RBX::Soundscape::SoundChannel::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Soundscape::SoundChannel,void (int),rbx::remote_signal<void (int)>,rbx::remote_signal<void (int)> RBX::Soundscape::SoundChannel::*> *)qword_285BA60,
    (rbx::remote_signal<void (int)> *)&inputbuff.encodingTable[19],
    "playbackActionSync",
    "action",
    RBX::Security::Permissions::RobloxEngine,
    v24,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v49.isDeprecated);
  qword_285BA60[0] = (__int64)&off_28A9548;
  dword_285BAC8 = 1;
  dword_285BACC = v49.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285BA60, &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v58.preferred = (const RBX::Reflection::Descriptor *)qword_2A168E0;
  v58.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A16B70,
    v25,
    "stop",
    RBX::Security::Permissions::None,
    v58);
  qword_2A16B70[0] = &off_28A90A8;
  xmmword_2A16BD8 = (__int128)_mm_load_si128(v53);
  qword_2A16BB0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A16B70, &dso_handle);
  v26 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v59.preferred = (const RBX::Reflection::Descriptor *)qword_2A16778;
  v59.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A16BE8,
    v26,
    "play",
    RBX::Security::Permissions::None,
    v59);
  qword_2A16BE8[0] = &off_28A90A8;
  xmmword_2A16C50 = (__int128)_mm_load_si128((const __m128i *)&flags[1]);
  qword_2A16C28 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A16BE8, &dso_handle);
  v27 = Class_getDescriptorPtr((RBX::Soundscape::SoundChannel *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v60.preferred = (const RBX::Reflection::Descriptor *)qword_2A16868;
  v60.isDeprecated = 1;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A16C60,
    v27,
    "pause",
    RBX::Security::Permissions::None,
    v60);
  qword_2A16C60[0] = &off_28A90A8;
  xmmword_2A16CC8 = (__int128)_mm_load_si128(&v51);
  qword_2A16CA0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A16C60, &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v49,
    &stru_2A16958,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::Soundscape::SoundChannel,bool>::PropDescriptor<bool (RBX::Soundscape::SoundChannel::*)(void)const,long>(
    &stru_2A16CD8,
    "isPlaying",
    &stru_458781.gap0,
    (int (**)(void))RBX::Soundscape::SoundChannel::getIsPlaying,
    0,
    RBX::Security::Permissions::None,
    v49,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A16CD8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


