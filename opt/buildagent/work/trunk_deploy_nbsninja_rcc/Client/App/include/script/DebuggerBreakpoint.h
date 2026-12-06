// Address: 0x1137180 | Name: _ZNK3RBX9Scripting18DebuggerBreakpoint7getLineEv
int __fastcall RBX::Scripting::DebuggerBreakpoint::getLine(const RBX::Scripting::DebuggerBreakpoint *this)
{
  return *((_DWORD *)this + 40);
}


// Address: 0x11374f0 | Name: _ZNK3RBX9Scripting18DebuggerBreakpoint14verifyAddChildEPKNS_8InstanceE
void __fastcall __noreturn RBX::Scripting::DebuggerBreakpoint::verifyAddChild(
        const RBX::Scripting::DebuggerBreakpoint *this,
        const RBX::Instance *newChild)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "DebuggerBreakpoint can have no children");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1137540 | Name: _ZNK3RBX9Scripting18DebuggerBreakpoint14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Scripting::DebuggerBreakpoint::askForbidChild(
        const RBX::Scripting::DebuggerBreakpoint *this,
        const RBX::Instance *instance)
{
  return 1;
}


