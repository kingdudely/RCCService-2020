// Address: 0x278ca10 | Name: _ZN3RBX15debuggerPresentEv
bool __cdecl RBX::debuggerPresent()
{
  return 0;
}


// Address: 0x278ca20 | Name: _ZN3RBX16setAssertionHookEPFbPKcS1_iE
RBX::AssertionHook __fastcall RBX::setAssertionHook(RBX::AssertionHook hook)
{
  RBX::AssertionHook result; // rax

  result = (RBX::AssertionHook)qword_2BA4328;
  qword_2BA4328 = (__int64)hook;
  return result;
}


// Address: 0x278ca30 | Name: _ZN3RBX13assertionHookEv
RBX::AssertionHook __cdecl RBX::assertionHook()
{
  return (RBX::AssertionHook)qword_2BA4328;
}


// Address: 0x278ca40 | Name: _ZN3RBX12setCrashHookEPFbPKcS1_E
RBX::CrashHook __fastcall RBX::setCrashHook(RBX::CrashHook hook)
{
  RBX::CrashHook result; // rax

  result = (RBX::CrashHook)qword_2BA4330;
  qword_2BA4330 = (__int64)hook;
  return result;
}


// Address: 0x278ca50 | Name: _ZN3RBX9crashHookEv
RBX::CrashHook __cdecl RBX::crashHook()
{
  return (RBX::CrashHook)qword_2BA4330;
}


// Address: 0x278ca60 | Name: _Z17RbxAssertFunctionPKcS0_i
int __fastcall RbxAssertFunction(const char *expression, const char *fileName, int lineNumber)
{
  if ( !qword_2BA4328 || !(unsigned __int8)qword_2BA4328(expression, fileName, (unsigned int)lineNumber) )
  {
    if ( fileName )
      FLog::FastLogFormatted(6u, "%s(%d) ASSERTION FAILED: %s", fileName, lineNumber, expression);
    else
      FLog::FastLogFormatted(6u, "ASSERTION FAILED: %s", expression);
    if ( RbxDoCrashEnabled() )
      __debugbreak();
  }
  return 0;
}


// Address: 0x278cae0 | Name: _ZL17RbxDoCrashEnabledv
int __cdecl RbxDoCrashEnabled()
{
  return (unsigned __int8)byte_2870CE0;
}


// Address: 0x278caf0 | Name: _Z8RBXCRASHPKcS0_
void __fastcall RBXCRASH(const char *reason, const char *message)
{
  if ( (!qword_2BA4330 || (unsigned __int8)qword_2BA4330(reason, message)) && RbxDoCrashEnabled() )
  {
    if ( reason && message && *reason && *message )
    {
      FLog::FastLogFormatted(6u, "RBXCRASH: %s (%s)", reason, message);
    }
    else if ( reason && *reason )
    {
      FLog::FastLogFormatted(6u, "RBXCRASH: %s", reason);
    }
    else
    {
      FLog::FastLogFormatted(6u, "RBXCRASH");
    }
    __debugbreak();
  }
}


// Address: 0x278cb90 | Name: _Z9RbxGetPidv
// Alternative name is 'j_.getpid'
// attributes: thunk
int __cdecl RbxGetPid()
{
  return getpid();
}


// Address: 0x278cba0 | Name: _Z9RbxGetTidv
// Alternative name is 'j_.pthread_self_0'
// attributes: thunk
intptr_t __cdecl RbxGetTid()
{
  return pthread_self();
}


