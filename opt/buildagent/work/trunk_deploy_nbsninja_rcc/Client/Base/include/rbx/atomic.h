// Address: 0x11a05f0 | Name: _ZN3RBX11Diagnostics9CountableINS_10Reflection18GenericSlotWrapperEED2Ev
void __fastcall RBX::Diagnostics::Countable<RBX::Reflection::GenericSlotWrapper>::~Countable(
        RBX::Diagnostics::Countable<RBX::Reflection::GenericSlotWrapper> *this)
{
  _InterlockedSub(&dword_29D54D4, 1u);
}


// Address: 0x1617360 | Name: _ZNK3RBX13DebugSettings14getPlayerCountEv
__int64 __fastcall RBX::DebugSettings::getPlayerCount(const RBX::DebugSettings *this)
{
  return dword_2A338D4;
}


// Address: 0x1617370 | Name: _ZNK3RBX13DebugSettings17getDataModelCountEv
__int64 __fastcall RBX::DebugSettings::getDataModelCount(const RBX::DebugSettings *this)
{
  return dword_2A2E1A0;
}


// Address: 0x16179e0 | Name: _ZNK3RBX13DebugSettings13instanceCountEv
__int64 __fastcall RBX::DebugSettings::instanceCount(const RBX::DebugSettings *this)
{
  return dword_29F13C8;
}


// Address: 0x1617b20 | Name: _ZNK3RBX13DebugSettings8jobCountEv
__int64 __fastcall RBX::DebugSettings::jobCount(const RBX::DebugSettings *this)
{
  return dword_29F13D8;
}


// Address: 0x193bb00 | Name: _ZN3RBX14PhysicsService13onTouchesSentEv
void __fastcall RBX::PhysicsService::onTouchesSent(RBX::PhysicsService *this)
{
  _InterlockedAdd((volatile signed __int32 *)this + 68, 1u);
}


// Address: 0x1ad3c40 | Name: _ZNK3RBX5Stats12StatsService16getInstanceCountEv
int __fastcall RBX::Stats::StatsService::getInstanceCount(const RBX::Stats::StatsService *this)
{
  return dword_29F13C8;
}


