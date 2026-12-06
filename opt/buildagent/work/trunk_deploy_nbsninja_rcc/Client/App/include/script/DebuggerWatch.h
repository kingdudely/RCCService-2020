// Address: 0x112f9c0 | Name: _ZN3RBX9Scripting13DebuggerWatchD2Ev
void __fastcall RBX::Scripting::DebuggerWatch::~DebuggerWatch(RBX::Scripting::DebuggerWatch *this)
{
  *(_QWORD *)this = &off_289AA50;
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x112f9f0 | Name: _ZN3RBX9Scripting13DebuggerWatchD0Ev
void __fastcall RBX::Scripting::DebuggerWatch::~DebuggerWatch(RBX::Scripting::DebuggerWatch *this)
{
  *(_QWORD *)this = &off_289AA50;
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
    operator delete(*((void **)this + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x112fa60 | Name: _ZNK3RBX9Scripting13DebuggerWatch14verifyAddChildEPKNS_8InstanceE
void __fastcall __noreturn RBX::Scripting::DebuggerWatch::verifyAddChild(
        const RBX::Scripting::DebuggerWatch *this,
        const RBX::Instance *newChild)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "DebuggerWatch can have no children");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x112fab0 | Name: _ZNK3RBX9Scripting13DebuggerWatch14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::Scripting::DebuggerWatch::askForbidChild(
        const RBX::Scripting::DebuggerWatch *this,
        const RBX::Instance *instance)
{
  return 1;
}


