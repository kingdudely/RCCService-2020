// Address: 0x1c86eb0 | Name: _ZN3RBX12LoginService11promptLoginEv
void __fastcall RBX::LoginService::promptLogin(RBX::LoginService *this)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::frontendProcessing(this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "LoginService:promptLogin() should only be accessed from a local script");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signal<void ()(void)>::operator()(&this->promptLoginSignal);
}


// Address: 0x1c86f20 | Name: _ZN3RBX12LoginService6logoutEv
void __fastcall RBX::LoginService::logout(RBX::LoginService *this)
{
  std::runtime_error *exception; // rbx

  if ( !RBX::Players::frontendProcessing(this, 1) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "LoginService:logout() should only be accessed from a local script");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signal<void ()(void)>::operator()(&this->promptLogoutSignal);
}


// Address: 0x1c86f90 | Name: _ZN3RBX12LoginServiceC2Ev
void __fastcall RBX::LoginService::LoginService(RBX::LoginService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[13]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-2Ah]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_297E808;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297E588;
  *(_OWORD *)&this->promptLoginSignal.head.px = 0;
  *(_OWORD *)&this->loginSucceededSignal.head.px = 0;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "LoginService");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c87090 | Name: _Z22Class_getDescriptorPtrPN3RBX12LoginServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LoginService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A9BA80;
  if ( !qword_2A9BA80 )
  {
    if ( !(_BYTE)byte_2A9BDC0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9BDC0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9BA88,
          v2,
          "LoginService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LoginService,false>::~ClassRegistrar,
          &unk_2A9BA88,
          &dso_handle);
        __cxa_guard_release(&byte_2A9BDC0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9BA88;
    qword_2A9BA80 = (RBX::Reflection::ClassDescriptor *)&unk_2A9BA88;
  }
  return result;
}


// Address: 0x1c87180 | Name: _Z16Class_getNamePtrPN3RBX12LoginServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LoginService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9BDC8;
  if ( !qword_2A9BDC8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9BDC8 = result;
  }
  return result;
}


// Address: 0x1c876b0 | Name: _GLOBAL__sub_I_LoginService.cpp
void __cdecl GLOBAL__sub_I_LoginService_cpp()
{
  RBX::LoginService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  unsigned __int64 v5; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8

  qword_2A9B978 = (__int64)boost::system::generic_category();
  qword_2A9B980 = (__int64)boost::system::generic_category();
  qword_2A9B988 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9B990,
    DescriptorPtr,
    "PromptLogin",
    RBX::Security::Permissions::RobloxEngine,
    v6);
  qword_2A9B990[0] = &off_297E708;
  xmmword_2A9B9F8 = (unsigned __int64)RBX::LoginService::promptLogin;
  qword_2A9B9D0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A9B990, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::LoginService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A9BA08,
    v2,
    "Logout",
    RBX::Security::Permissions::RobloxEngine,
    v7);
  qword_2A9BA08[0] = &off_297E708;
  xmmword_2A9BA70 = (unsigned __int64)RBX::LoginService::logout;
  qword_2A9BA48 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A9BA08, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LoginService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::LoginService::*>::EventDesc(
    (RBX::LoginService *)&unk_2867C40,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[6],
    "LoginSucceeded",
    "username",
    RBX::Security::Permissions::RobloxEngine,
    v3,
    (RBX::Reflection::Descriptor::Attributes)v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867C40, &dso_handle);
  LOBYTE(v5) = 0;
  RBX::Reflection::EventDesc<RBX::LoginService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::LoginService::*>::EventDesc(
    (RBX::LoginService *)&unk_2867CA8,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[6].bitLength,
    "LoginFailed",
    "loginError",
    RBX::Security::Permissions::RobloxEngine,
    v4,
    (RBX::Reflection::Descriptor::Attributes)v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867CA8, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::LoginService>)(&autoClassRegistrar_0);
}


