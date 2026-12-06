// Address: 0x134bed0 | Name: _ZN3RBX10Soundscape5SoundD2Ev
void __fastcall RBX::Soundscape::Sound::~Sound(RBX::Soundscape::Sound *this)
{
  volatile signed __int32 *v1; // rdi

  RBX::Soundscape::Sound::release(this);
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


