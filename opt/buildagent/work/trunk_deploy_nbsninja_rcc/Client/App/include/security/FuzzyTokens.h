// Address: 0x108f530 | Name: _ZN3RBX8Humanoid18setRagdollCriteriaEi
void __fastcall RBX::Humanoid::setRagdollCriteria(RBX::Humanoid *this, int value)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 187);
  if ( (v2 ^ *((_DWORD *)this + 188)) != value )
    *((_DWORD *)this + 188) = value ^ v2;
}


// Address: 0x10a3390 | Name: _ZNK3RBX8Humanoid7getJumpEv
bool __fastcall RBX::Humanoid::getJump(const RBX::Humanoid *this)
{
  return *((_BYTE *)this + 697) > 0;
}


// Address: 0x10a33a0 | Name: _ZNK3RBX8Humanoid6getSitEv
bool __fastcall RBX::Humanoid::getSit(const RBX::Humanoid *this)
{
  return *((_BYTE *)this + 699) > 0;
}


// Address: 0x10a33c0 | Name: _ZNK3RBX8Humanoid13getAutoRotateEv
bool __fastcall RBX::Humanoid::getAutoRotate(const RBX::Humanoid *this)
{
  return *((_BYTE *)this + 705) > 0;
}


// Address: 0x10a3980 | Name: _ZNK3RBX8Humanoid9getStrafeEv
bool __fastcall RBX::Humanoid::getStrafe(const RBX::Humanoid *this)
{
  return *((_BYTE *)this + 701) > 0;
}


// Address: 0x11ee090 | Name: _ZN3RBX24ClientFuzzySecurityTokenD2Ev
void __fastcall RBX::ClientFuzzySecurityToken::~ClientFuzzySecurityToken(RBX::ClientFuzzySecurityToken *this)
{
  std::mutex::~mutex(&this->tokenMutex);
}


