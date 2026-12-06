// Address: 0x1114bd0 | Name: _ZN3RBX10CoreScriptD0Ev
void __fastcall RBX::CoreScript::~CoreScript(RBX::CoreScript *this)
{
  RBX::BaseScript::~BaseScript(this);
  operator delete(this);
}


