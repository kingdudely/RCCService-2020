// Address: 0x1137e20 | Name: _ZN3RBX9Scripting18PauseNowBreakpointC2Ev
void __fastcall RBX::Scripting::PauseNowBreakpoint::PauseNowBreakpoint(RBX::Scripting::PauseNowBreakpoint *this)
{
  *(_OWORD *)&this->baseThread = 0;
  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8E0;
}


// Address: 0x1137e60 | Name: _ZN3RBX9Scripting16StepInBreakpointC2Ev
void __fastcall RBX::Scripting::StepInBreakpoint::StepInBreakpoint(RBX::Scripting::StepInBreakpoint *this)
{
  *(_OWORD *)&this->baseThread = 0;
  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B910;
  this->hitPausedLine = 0;
}


// Address: 0x1137ec0 | Name: _ZN3RBX9Scripting17StepOutBreakpointC2Ev
void __fastcall RBX::Scripting::StepOutBreakpoint::StepOutBreakpoint(RBX::Scripting::StepOutBreakpoint *this)
{
  *(_OWORD *)&this->baseThread = 0;
  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B940;
  this->depth = 0;
  this->readyForLine = 0;
}


// Address: 0x1137f70 | Name: _ZN3RBX9Scripting18StepOverBreakpointC2Ev
void __fastcall RBX::Scripting::StepOverBreakpoint::StepOverBreakpoint(RBX::Scripting::StepOverBreakpoint *this)
{
  *(_OWORD *)&this->baseThread = 0;
  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B970;
  this->depth = 0;
  this->hitPausedLine = 0;
}


// Address: 0x1138020 | Name: _ZN3RBX9Scripting18PauseNowBreakpointD0Ev
void __fastcall RBX::Scripting::PauseNowBreakpoint::~PauseNowBreakpoint(RBX::Scripting::PauseNowBreakpoint *this)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8B0;
  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr )
    luau_remove_breakpoint(luauBreakpointPtr);
  operator delete(this);
}


// Address: 0x1138050 | Name: _ZN3RBX9Scripting16StepInBreakpointD0Ev
void __fastcall RBX::Scripting::StepInBreakpoint::~StepInBreakpoint(RBX::Scripting::StepInBreakpoint *this)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8B0;
  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr )
    luau_remove_breakpoint(luauBreakpointPtr);
  operator delete(this);
}


// Address: 0x1138080 | Name: _ZN3RBX9Scripting17StepOutBreakpointD0Ev
void __fastcall RBX::Scripting::StepOutBreakpoint::~StepOutBreakpoint(RBX::Scripting::StepOutBreakpoint *this)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8B0;
  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr )
    luau_remove_breakpoint(luauBreakpointPtr);
  operator delete(this);
}


// Address: 0x11380b0 | Name: _ZN3RBX9Scripting18StepOverBreakpointD0Ev
void __fastcall RBX::Scripting::StepOverBreakpoint::~StepOverBreakpoint(RBX::Scripting::StepOverBreakpoint *this)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8B0;
  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr )
    luau_remove_breakpoint(luauBreakpointPtr);
  operator delete(this);
}


