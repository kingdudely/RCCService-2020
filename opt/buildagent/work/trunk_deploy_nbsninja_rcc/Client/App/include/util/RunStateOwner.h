// Address: 0x130c480 | Name: _ZN3RBX10RunService3runEv
void __fastcall RBX::RunService::run(RBX::RunService *this)
{
  RBX::RunState runState; // eax
  RBX::RunTransition v2; // rsi

  if ( !RBX::Players::isCloudEdit(this) )
  {
    runState = this->runState;
    if ( (runState | 2) == 2 )
    {
      if ( this->physicsJob.px )
      {
        if ( runState == RBX::RunState::RS_RUNNING )
          return;
LABEL_7:
        this->runState = RBX::RunState::RS_RUNNING;
        v2 = (RBX::RunTransition)((unsigned int)runState | 0x100000000LL);
        rbx::signal<void ()(RBX::RunTransition)>::operator()(&this->runTransitionSignal, v2);
        return;
      }
      RBX::RunService::start(this);
      runState = this->runState;
      if ( runState != RBX::RunState::RS_RUNNING )
        goto LABEL_7;
    }
  }
}


// Address: 0x130c4f0 | Name: _ZN3RBX10RunService5pauseEv
void __fastcall RBX::RunService::pause(RBX::RunService *this)
{
  if ( !RBX::Players::isCloudEdit(this) && this->runState == RBX::RunState::RS_RUNNING )
  {
    this->runState = RBX::RunState::RS_PAUSED;
    rbx::signal<void ()(RBX::RunTransition)>::operator()(&this->runTransitionSignal, (RBX::RunTransition)0x200000001LL);
  }
}


// Address: 0x130c530 | Name: _ZN3RBX10RunService4stopEv
void __fastcall RBX::RunService::stop(RBX::RunService *this)
{
  RBX::RunTransition runState; // rsi

  if ( !RBX::Players::isCloudEdit(this) )
  {
    *(_OWORD *)&this->totalWallTime = 0;
    *(_OWORD *)&this->totalGameTime = 0;
    runState = (RBX::RunTransition)(unsigned int)this->runState;
    if ( this->runState )
    {
      this->runState = RBX::RunState::RS_STOPPED;
      rbx::signal<void ()(RBX::RunTransition)>::operator()(&this->runTransitionSignal, runState);
    }
  }
}


// Address: 0x130c580 | Name: _ZN3RBX10RunService9isRunningEv
bool __fastcall RBX::RunService::isRunning(RBX::RunService *this)
{
  return this->runState == RBX::RunState::RS_RUNNING;
}


// Address: 0x130c820 | Name: _ZN3RBX10RunService21set3dRenderingEnabledEb
void __fastcall RBX::RunService::set3dRenderingEnabled(RBX::RunService *this, bool enabled)
{
  this->is3dRenderingEnabled = enabled;
}


// Address: 0x130c830 | Name: _ZN3RBX10RunService19setRobloxGuiFocusedEb
void __fastcall RBX::RunService::setRobloxGuiFocused(RBX::RunService *this, bool focus)
{
  this->isRobloxGuiFocused = focus;
}


