// Address: 0x14d6a70 | Name: _ZNK3RBX11ChatService18getLoadDefaultChatEv
bool __fastcall RBX::ChatService::getLoadDefaultChat(const RBX::ChatService *this)
{
  return this->loadDefaultChat;
}


// Address: 0x14d6a80 | Name: _ZNK3RBX11ChatService20getBubbleChatEnabledEv
bool __fastcall RBX::ChatService::getBubbleChatEnabled(const RBX::ChatService *this)
{
  return this->bubbleChatEnabled;
}


// Address: 0x14db110 | Name: _ZN3RBX11ChatService20UnfilteredTextReportD2Ev
void __fastcall RBX::ChatService::UnfilteredTextReport::~UnfilteredTextReport(
        RBX::ChatService::UnfilteredTextReport *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v3 = *((_QWORD *)this + 16);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 17);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 20);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 152) = 0;
  }
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    operator delete(*((void **)this + 14));
    if ( (*((_BYTE *)this + 72) & 1) == 0 )
    {
LABEL_9:
      if ( (*((_BYTE *)this + 40) & 1) == 0 )
        goto LABEL_10;
      goto LABEL_14;
    }
  }
  else if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 40) & 1) == 0 )
  {
LABEL_10:
    if ( (*((_BYTE *)this + 16) & 1) == 0 )
      return;
LABEL_15:
    operator delete(*((void **)this + 4));
    return;
  }
LABEL_14:
  operator delete(*((void **)this + 7));
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    goto LABEL_15;
}


