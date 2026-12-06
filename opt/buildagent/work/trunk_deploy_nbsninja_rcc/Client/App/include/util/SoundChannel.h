// Address: 0x13190e0 | Name: _ZNK3RBX10Soundscape12SoundChannel13getSoundGroupEv
RBX::Soundscape::SoundGroup *__fastcall RBX::Soundscape::SoundChannel::getSoundGroup(
        const RBX::Soundscape::SoundChannel *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Soundscape::SoundGroup *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Soundscape::SoundGroup *)*((_QWORD *)this + 31);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x131ab30 | Name: _ZN3RBX10Soundscape20PlaybackChannelOwnerD2Ev
void __fastcall RBX::Soundscape::PlaybackChannelOwner::~PlaybackChannelOwner(
        RBX::Soundscape::PlaybackChannelOwner *this)
{
  ;
}


// Address: 0x131ab40 | Name: _ZN3RBX10Soundscape20PlaybackChannelOwnerD0Ev
void __fastcall __noreturn RBX::Soundscape::PlaybackChannelOwner::~PlaybackChannelOwner(
        RBX::Soundscape::PlaybackChannelOwner *this)
{
  BUG();
}


