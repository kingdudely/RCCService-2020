// Address: 0x1137de0 | Name: _ZN3RBX9Scripting18ISpecialBreakpoint17setLuauBreakpointEPN4Luau10BreakPointE
void __fastcall RBX::Scripting::ISpecialBreakpoint::setLuauBreakpoint(
        RBX::Scripting::ISpecialBreakpoint *this,
        Luau::BreakPoint *luauPtr)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr != luauPtr )
  {
    if ( luauBreakpointPtr )
      luau_remove_breakpoint(luauBreakpointPtr);
    this->luauBreakpointPtr = luauPtr;
  }
}


// Address: 0x1137e10 | Name: _ZN3RBX9Scripting18ISpecialBreakpointD0Ev
void __fastcall __noreturn RBX::Scripting::ISpecialBreakpoint::~ISpecialBreakpoint(
        RBX::Scripting::ISpecialBreakpoint *this)
{
  BUG();
}


// Address: 0x1137e40 | Name: _ZN3RBX9Scripting18PauseNowBreakpoint7hitTestEP9lua_StateP9lua_Debug
bool __fastcall RBX::Scripting::PauseNowBreakpoint::hitTest(
        RBX::Scripting::PauseNowBreakpoint *this,
        lua_State *L,
        lua_Debug *ar)
{
  return ar->event == 2;
}


// Address: 0x1137e50 | Name: _ZNK3RBX9Scripting18PauseNowBreakpoint21getLuauBreakpointTypeEv
Luau::BreakPoint::Type __fastcall RBX::Scripting::PauseNowBreakpoint::getLuauBreakpointType(
        const RBX::Scripting::PauseNowBreakpoint *this)
{
  return Luau::BreakPoint::Type::STOP;
}


// Address: 0x1137e80 | Name: _ZN3RBX9Scripting16StepInBreakpoint7hitTestEP9lua_StateP9lua_Debug
bool __fastcall RBX::Scripting::StepInBreakpoint::hitTest(
        RBX::Scripting::StepInBreakpoint *this,
        lua_State *L,
        lua_Debug *ar)
{
  lua_State *baseThread; // rax
  bool result; // al

  baseThread = this->baseThread;
  if ( !baseThread || baseThread == L )
  {
    result = ar->event == 2;
    if ( this->hitPausedLine )
      return result;
    this->hitPausedLine = ar->event == 2;
  }
  return 0;
}


// Address: 0x1137eb0 | Name: _ZNK3RBX9Scripting16StepInBreakpoint21getLuauBreakpointTypeEv
Luau::BreakPoint::Type __fastcall RBX::Scripting::StepInBreakpoint::getLuauBreakpointType(
        const RBX::Scripting::StepInBreakpoint *this)
{
  return Luau::BreakPoint::Type::STEP_IN;
}


// Address: 0x1137ee0 | Name: _ZN3RBX9Scripting17StepOutBreakpoint7hitTestEP9lua_StateP9lua_Debug
bool __fastcall RBX::Scripting::StepOutBreakpoint::hitTest(
        RBX::Scripting::StepOutBreakpoint *this,
        lua_State *L,
        lua_Debug *ar)
{
  lua_State *baseThread; // rax

  baseThread = this->baseThread;
  if ( !baseThread || baseThread == L )
  {
    if ( this->readyForLine )
      return ar->event == 2;
    lua_getinfo(L, "S", ar);
    if ( strcmp(ar->what, "C") )
    {
      if ( ar->event )
      {
        if ( ar->event == 1 )
          --this->depth;
      }
      else
      {
        ++this->depth;
      }
    }
    this->readyForLine = this->depth == -1;
  }
  return 0;
}


// Address: 0x1137f60 | Name: _ZNK3RBX9Scripting17StepOutBreakpoint21getLuauBreakpointTypeEv
Luau::BreakPoint::Type __fastcall RBX::Scripting::StepOutBreakpoint::getLuauBreakpointType(
        const RBX::Scripting::StepOutBreakpoint *this)
{
  return Luau::BreakPoint::Type::STEP_OUT;
}


// Address: 0x1137f90 | Name: _ZN3RBX9Scripting18StepOverBreakpoint7hitTestEP9lua_StateP9lua_Debug
bool __fastcall RBX::Scripting::StepOverBreakpoint::hitTest(
        RBX::Scripting::StepOverBreakpoint *this,
        lua_State *L,
        lua_Debug *ar)
{
  lua_State *baseThread; // rax
  int depth; // ecx
  int event; // edx
  bool result; // al
  int v7; // ecx

  baseThread = this->baseThread;
  if ( baseThread && baseThread != L )
    return 0;
  if ( this->hitPausedLine )
  {
    depth = this->depth;
    if ( depth )
    {
      event = ar->event;
      if ( depth < 0 )
        return event == 2;
    }
    else
    {
      event = ar->event;
      result = 1;
      if ( event == 2 )
        return result;
    }
    if ( !event )
    {
      v7 = depth + 1;
      goto LABEL_13;
    }
    if ( event == 1 )
    {
      v7 = depth - 1;
LABEL_13:
      this->depth = v7;
    }
  }
  else
  {
    this->hitPausedLine = ar->event == 2;
  }
  return 0;
}


// Address: 0x1137fe0 | Name: _ZNK3RBX9Scripting18StepOverBreakpoint21getLuauBreakpointTypeEv
Luau::BreakPoint::Type __fastcall RBX::Scripting::StepOverBreakpoint::getLuauBreakpointType(
        const RBX::Scripting::StepOverBreakpoint *this)
{
  return Luau::BreakPoint::Type::STEP_OVER;
}


// Address: 0x1137ff0 | Name: _ZN3RBX9Scripting18ISpecialBreakpointD2Ev
void __fastcall RBX::Scripting::ISpecialBreakpoint::~ISpecialBreakpoint(RBX::Scripting::ISpecialBreakpoint *this)
{
  Luau::BreakPoint *luauBreakpointPtr; // rdi

  this->_vptr$ISpecialBreakpoint = (int (**)(void))&off_289B8B0;
  luauBreakpointPtr = this->luauBreakpointPtr;
  if ( luauBreakpointPtr )
  {
    luau_remove_breakpoint(luauBreakpointPtr);
    this->luauBreakpointPtr = 0;
  }
}


// Address: 0x11380e0 | Name: _GLOBAL__sub_I_SpecialBreakpoint.cpp
void __cdecl GLOBAL__sub_I_SpecialBreakpoint_cpp()
{
  qword_2A0D298 = (__int64)boost::system::generic_category();
  qword_2A0D2A0 = (__int64)boost::system::generic_category();
  qword_2A0D2A8 = (__int64)boost::system::system_category();
}


