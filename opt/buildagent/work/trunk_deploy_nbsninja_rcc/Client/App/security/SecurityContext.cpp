// Address: 0x11ed6c0 | Name: _ZN3RBX8Security8IdentityC2ENS0_10IdentitiesEl
void __fastcall RBX::Security::Identity::Identity(
        RBX::Security::Identity *this,
        RBX::Security::Identities type,
        int64_t assetId)
{
  this->type = type;
  this->assetId = assetId;
}


// Address: 0x11ed6d0 | Name: _ZN3RBX8SecurityeqERKNS0_8IdentityES3_
bool __fastcall RBX::Security::operator==(const RBX::Security::Identity *A, const RBX::Security::Identity *B)
{
  return A->type == B->type && A->assetId == B->assetId;
}


// Address: 0x11ed6f0 | Name: _ZN3RBX8Security7Context8isInRoleERKNS0_8IdentityENS0_11PermissionsE
bool __fastcall RBX::Security::Context::isInRole(const RBX::Security::Identity *identity, RBX::Security::Permissions p)
{
  bool result; // al

  result = 1;
  if ( p )
  {
    result = 0;
    switch ( identity->type )
    {
      case RBX::Security::Identities::LocalGUI_:
      case RBX::Security::Identities::CmdLine_:
        result = (p | 2) == 3;
        break;
      case RBX::Security::Identities::RobloxGameScript_:
        result = (p | 2) == 3 || p == RBX::Security::Permissions::RobloxScript;
        break;
      case RBX::Security::Identities::COM:
      case RBX::Security::Identities::WebService:
        result = 1;
        break;
      case RBX::Security::Identities::Replicator_:
        result = (p | 1) == 5;
        break;
      default:
        return result;
    }
  }
  return result;
}


// Address: 0x11ed740 | Name: _ZN3RBX8Security7Context7currentEv
RBX::Security::Context __cdecl RBX::Security::Context::current()
{
  RBX::Security::Context result; // 0:eax.4,8:rdx.8

  if ( __readfsbyte(0xFFFFFFD0) == 1 )
  {
    result.identity.type = __readfsdword(0xFFFFFFC0);
    result.identity.assetId = __readfsqword(0xFFFFFFC8);
  }
  else
  {
    __writefsbyte(0xFFFFFFD0, 1u);
    __writefsdword(0xFFFFFFC0, 0);
    __writefsqword(0xFFFFFFC8, 0);
    result.identity.assetId = 0;
    result.identity.type = RBX::Security::Identities::Anonymous;
  }
  return result;
}


// Address: 0x11ed7d0 | Name: _ZNK3RBX8Security7Context20throwPermissionErrorENS0_11PermissionsEPKc
void __fastcall __noreturn RBX::Security::Context::throwPermissionError(
        const RBX::Security::Context *this,
        RBX::Security::Permissions permission,
        const char *operation)
{
  RBX *exception; // r14
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  const char *v9; // rsi
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  const char *v14; // rsi
  int v15[4]; // [rsp+0h] [rbp-58h] BYREF
  void *v16; // [rsp+10h] [rbp-48h]
  char v17; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v18[15]; // [rsp+21h] [rbp-37h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  exception = (RBX *)__cxa_allocate_exception(0x10u);
  if ( !operation )
  {
    v16 = operator new(0x60u);
    *(_OWORD *)v15 = *(_OWORD *)&xmmword_3E67A0;
    strcpy((char *)v16, "Gur pheerag vqragvgl (%q) pnaabg cresbez gur erdhrfgrq bcrengvba (ynpxvat crezvffvba %q)");
    RBX::Crypto::rot13((int)&v17, (int)v15, v6, 1633842790, v7, v8, v15[0], *(void **)&v15[2]);
    if ( (v17 & 1) != 0 )
      v9 = (const char *)ptr;
    else
      v9 = v18;
    RBX::runtime_error(exception, v9, (unsigned int)this->identity.type, (unsigned int)permission);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v16 = operator new(0x40u);
  *(_OWORD *)v15 = *(_OWORD *)&xmmword_3E5400;
  strcpy((char *)v16, "Gur pheerag vqragvgl (%q) pnaabg %f (ynpxvat crezvffvba %q)");
  RBX::Crypto::rot13((int)&v17, (int)v15, v10, v11, v12, v13, v15[0], *(void **)&v15[2]);
  if ( (v17 & 1) != 0 )
    v14 = (const char *)ptr;
  else
    v14 = v18;
  RBX::runtime_error(exception, v14, (unsigned int)this->identity.type, operation, (unsigned int)permission);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x11ed9c0 | Name: _ZN3RBX8Security12ImpersonatorC2ENS0_8IdentityE
void __fastcall RBX::Security::Impersonator::Impersonator(
        RBX::Security::Impersonator *this,
        const RBX::Security::Identity identity)
{
  if ( !__readfsbyte(0xFFFFFFD0) )
  {
    __writefsbyte(0xFFFFFFD0, 1u);
    __writefsdword(0xFFFFFFC0, 0);
    __writefsqword(0xFFFFFFC8, 0);
  }
  *this = (RBX::Security::Impersonator)__readfs(null)(0xFFFFFFC0);
  __writefsdword(0xFFFFFFC0, identity.type);
  __writefsqword(0xFFFFFFC8, identity.assetId);
}


// Address: 0x11eda10 | Name: _ZN3RBX8Security12ImpersonatorD2Ev
void __fastcall RBX::Security::Impersonator::~Impersonator(RBX::Security::Impersonator *this)
{
  if ( !__readfsbyte(0xFFFFFFD0) )
  {
    __writefsbyte(0xFFFFFFD0, 1u);
    __writefsdword(0xFFFFFFC0, 0);
    __writefsqword(0xFFFFFFC8, 0);
  }
  __writefs(null)(0xFFFFFFC0, (unsigned __int128)*this);
}


// Address: 0x11eda90 | Name: _ZN3RBX8Security10ClientUuid3getEv
const RBX::Security::ClientUuid *__cdecl RBX::Security::ClientUuid::get()
{
  if ( !(_BYTE)byte_2A10E48 && __cxa_guard_acquire(&byte_2A10E48) )
  {
    xmmword_2A10E30 = 0;
    qword_2A10E40 = 0;
    __cxa_atexit((void (*)(void *))RBX::Security::ClientUuid::~ClientUuid, &xmmword_2A10E30, &dso_handle);
    __cxa_guard_release(&byte_2A10E48);
  }
  return (const RBX::Security::ClientUuid *)&xmmword_2A10E30;
}


// Address: 0x11edb00 | Name: _ZN3RBX8Security9CrashFlagC2Ev
void __fastcall RBX::Security::CrashFlag::CrashFlag(RBX::Security::CrashFlag *this)
{
  this->flag = -1313402155;
  *((_OWORD *)&this->lock.__m_.__align + 1) = 0;
  *(_OWORD *)&this->lock.__m_.__data.__lock = 0;
  this->lock.__m_.__data.__list.__next = 0;
}


// Address: 0x11edb20 | Name: _ZN3RBX8Security9CrashFlagD2Ev
void __fastcall RBX::Security::CrashFlag::~CrashFlag(RBX::Security::CrashFlag *this)
{
  std::mutex::~mutex(&this->lock);
}


// Address: 0x11edb30 | Name: _ZNK3RBX8Security9CrashFlag7getFlagEv
uint32_t __fastcall RBX::Security::CrashFlag::getFlag(const RBX::Security::CrashFlag *this)
{
  return this->flag;
}


// Address: 0x11edb40 | Name: _ZN3RBX8Security9CrashFlag7setFlagEv
void __fastcall RBX::Security::CrashFlag::setFlag(RBX::Security::CrashFlag *this)
{
  std::mutex::lock(&this->lock);
  if ( !byte_2A10E50 )
  {
    byte_2A10E50 = 1;
    this->flag = ~this->flag;
  }
  std::mutex::unlock(&this->lock);
}


// Address: 0x11edb80 | Name: _ZN3RBX8Security9CrashFlag8instanceEv
RBX::Security::CrashFlag *__cdecl RBX::Security::CrashFlag::instance()
{
  if ( !(_BYTE)byte_2A10E88 && __cxa_guard_acquire(&byte_2A10E88) )
  {
    stru_2A10E58.flag = -1313402155;
    *((_OWORD *)&stru_2A10E58.lock.__m_.__align + 1) = 0;
    *(_OWORD *)&stru_2A10E58.lock.__m_.__data.__lock = 0;
    stru_2A10E58.lock.__m_.__data.__list.__next = 0;
    __cxa_atexit((void (*)(void *))RBX::Security::CrashFlag::~CrashFlag, &stru_2A10E58, &dso_handle);
    __cxa_guard_release(&byte_2A10E88);
  }
  return &stru_2A10E58;
}


// Address: 0x11edc00 | Name: __tls_init
void __cdecl _tls_init()
{
  if ( !__readfsbyte(0xFFFFFFD0) )
  {
    __writefsbyte(0xFFFFFFD0, 1u);
    __writefsdword(0xFFFFFFC0, 0);
    __writefsqword(0xFFFFFFC8, 0);
  }
}


// Address: 0x11edc30 | Name: _GLOBAL__sub_I_SecurityContext.cpp
void __cdecl GLOBAL__sub_I_SecurityContext_cpp()
{
  qword_2A10E18 = (__int64)boost::system::generic_category();
  qword_2A10E20 = (__int64)boost::system::generic_category();
  qword_2A10E28 = (__int64)boost::system::system_category();
}


