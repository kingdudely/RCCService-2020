// Address: 0x14b32f0 | Name: _ZN3RBX20ChangeHistoryService15onRunTransitionENS_13RunTransitionE
void __fastcall RBX::ChangeHistoryService::onRunTransition(RBX::ChangeHistoryService *this, __int64 a2)
{
  if ( this->enabled )
  {
    switch ( HIDWORD(a2) )
    {
      case 2:
LABEL_5:
        RBX::ChangeHistoryService::setRunWaypoint(this);
        return;
      case 1:
        if ( !(_DWORD)a2 )
          this->runStartWaypoint.__ptr_ = this->unplayWaypoint.__ptr_;
        break;
      case 0:
        goto LABEL_5;
    }
  }
}


// Address: 0x14b4980 | Name: _ZNK3RBX20ChangeHistoryService14isResetEnabledEv
bool __fastcall RBX::ChangeHistoryService::isResetEnabled(const RBX::ChangeHistoryService *this)
{
  return this->enabled && this->runStartWaypoint.__ptr_ != &this->waypoints.__end_;
}


// Address: 0x14b94a0 | Name: _ZNK3RBX20ChangeHistoryService19getWaypointDataSizeEv
int __fastcall RBX::ChangeHistoryService::getWaypointDataSize(const RBX::ChangeHistoryService *this)
{
  return this->dataSize;
}


