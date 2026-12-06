// Address: 0x17e3d80 | Name: _ZNK3RBX10DialogRoot16getInitialPromptEv
RBX::DialogRoot *__fastcall RBX::DialogRoot::getInitialPrompt(RBX::DialogRoot *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 160);
  return this;
}


// Address: 0x17e3ef0 | Name: _ZNK3RBX10DialogRoot16getGoodbyeDialogEv
RBX::DialogRoot *__fastcall RBX::DialogRoot::getGoodbyeDialog(RBX::DialogRoot *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 184);
  return this;
}


// Address: 0x17e3f10 | Name: _ZNK3RBX10DialogRoot22getGoodbyeChoiceActiveEv
bool __fastcall RBX::DialogRoot::getGoodbyeChoiceActive(const RBX::DialogRoot *this)
{
  return *((_BYTE *)this + 136);
}


// Address: 0x17e4070 | Name: _ZNK3RBX10DialogRoot16getDialogPurposeEv
RBX::DialogRoot::DialogPurpose __fastcall RBX::DialogRoot::getDialogPurpose(const RBX::DialogRoot *this)
{
  return *((_DWORD *)this + 52);
}


// Address: 0x17e41e0 | Name: _ZNK3RBX10DialogRoot13getDialogToneEv
RBX::DialogRoot::DialogTone __fastcall RBX::DialogRoot::getDialogTone(const RBX::DialogRoot *this)
{
  return *((_DWORD *)this + 53);
}


// Address: 0x17e4350 | Name: _ZNK3RBX10DialogRoot15getBehaviorTypeEv
RBX::DialogRoot::DialogBehaviorType __fastcall RBX::DialogRoot::getBehaviorType(const RBX::DialogRoot *this)
{
  return *((_DWORD *)this + 35);
}


// Address: 0x17e44c0 | Name: _ZNK3RBX10DialogRoot23getConversationDistanceEv
float __fastcall RBX::DialogRoot::getConversationDistance(const RBX::DialogRoot *this)
{
  return *((float *)this + 33);
}


// Address: 0x17e4620 | Name: _ZNK3RBX10DialogRoot8getInUseEv
bool __fastcall RBX::DialogRoot::getInUse(const RBX::DialogRoot *this)
{
  return *((_BYTE *)this + 128);
}


