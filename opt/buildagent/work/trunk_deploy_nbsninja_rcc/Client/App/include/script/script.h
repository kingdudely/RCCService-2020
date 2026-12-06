// Address: 0x11b0fa0 | Name: _ZNK3RBX10BaseScript11getDisabledEv
bool __fastcall RBX::BaseScript::getDisabled(const RBX::BaseScript *this)
{
  return *((_BYTE *)this + 368);
}


// Address: 0x11b0fb0 | Name: _ZN3RBX6Script7getHashEv
RBX::Script *__fastcall RBX::Script::getHash(RBX::Script *this, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
  std::string::basic_string(this, v2);
  return this;
}


// Address: 0x11b11c0 | Name: _ZNK3RBX6Script12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Script::askSetParent(const RBX::Script *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x11b11d0 | Name: _ZN3RBX11LocalScriptD0Ev
void __fastcall RBX::LocalScript::~LocalScript(RBX::LocalScript *this)
{
  RBX::Script::~Script(this);
  operator delete(this);
}


