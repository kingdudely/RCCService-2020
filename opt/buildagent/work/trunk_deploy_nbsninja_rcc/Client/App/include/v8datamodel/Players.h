// Address: 0x19f1c40 | Name: _ZNK3RBX7Players29getCharacterAutoSpawnPropertyEv
bool __fastcall RBX::Players::getCharacterAutoSpawnProperty(const RBX::Players *this)
{
  return *((_BYTE *)this + 265);
}


// Address: 0x19f1c50 | Name: _ZNK3RBX7Players14getRespawnTimeEv
float __fastcall RBX::Players::getRespawnTime(const RBX::Players *this)
{
  return *((float *)this + 67);
}


// Address: 0x19f23a0 | Name: _ZNK3RBX7Players14getClassicChatEv
bool __fastcall RBX::Players::getClassicChat(const RBX::Players *this)
{
  return (*((_DWORD *)this + 114) | 2) == 2;
}


// Address: 0x19f24e0 | Name: _ZNK3RBX7Players13getBubbleChatEv
bool __fastcall RBX::Players::getBubbleChat(const RBX::Players *this)
{
  return (unsigned int)(*((_DWORD *)this + 114) - 1) < 2;
}


// Address: 0x19f6080 | Name: _ZN3RBX11ChatMessageD2Ev
void __fastcall RBX::ChatMessage::~ChatMessage(RBX::ChatMessage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


