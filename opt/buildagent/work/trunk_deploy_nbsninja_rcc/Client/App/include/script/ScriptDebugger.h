// Address: 0x1121b60 | Name: _ZNK3RBX9Scripting14ScriptDebugger14getCurrentLineEv
int __fastcall RBX::Scripting::ScriptDebugger::getCurrentLine(const RBX::Scripting::ScriptDebugger *this)
{
  return *((_DWORD *)this + 116);
}


// Address: 0x1122d50 | Name: _ZN3RBX9Scripting14ScriptDebugger12FunctionInfoD2Ev
void __fastcall RBX::Scripting::ScriptDebugger::FunctionInfo::~FunctionInfo(
        RBX::Scripting::ScriptDebugger::FunctionInfo *this)
{
  volatile signed __int32 *v1; // rbx

  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    operator delete(*((void **)this + 14));
    if ( (*((_BYTE *)this + 72) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 48) & 1) == 0 )
        goto LABEL_4;
LABEL_13:
      operator delete(*((void **)this + 8));
      if ( (*((_BYTE *)this + 24) & 1) == 0 )
        goto LABEL_6;
      goto LABEL_5;
    }
  }
  else if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    goto LABEL_13;
LABEL_4:
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
LABEL_5:
    operator delete(*((void **)this + 5));
LABEL_6:
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x112a6b0 | Name: _ZN3RBX9Scripting14ScriptDebugger12FunctionInfoC2ERKS2_
void __fastcall RBX::Scripting::ScriptDebugger::FunctionInfo::FunctionInfo(
        RBX::Scripting::ScriptDebugger::FunctionInfo *this,
        const RBX::Scripting::ScriptDebugger::FunctionInfo *a2)
{
  __int64 v2; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  v2 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  std::string::basic_string((char *)this + 72, (char *)a2 + 72);
  std::string::basic_string((char *)this + 96, (char *)a2 + 96);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
}


// Address: 0x112e270 | Name: _ZN3RBX9Scripting14ScriptDebugger12FunctionInfoaSEOS2_
RBX::Scripting::ScriptDebugger::FunctionInfo *__fastcall RBX::Scripting::ScriptDebugger::FunctionInfo::operator=(
        RBX::Scripting::ScriptDebugger::FunctionInfo *this,
        RBX::Scripting::ScriptDebugger::FunctionInfo *a2)
{
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r15
  _WORD *v4; // r15
  _WORD *v5; // r15
  _WORD *v6; // r15
  _WORD *v7; // r15

  v2 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  *(_OWORD *)this = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  v4 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *(_OWORD *)v4 = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)a2 + 24) = 0;
  *((_QWORD *)a2 + 5) = 0;
  v5 = (_WORD *)((char *)this + 48);
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    **((_BYTE **)this + 8) = 0;
    *((_QWORD *)this + 7) = 0;
  }
  else
  {
    *v5 = 0;
  }
  std::string::reserve((char *)this + 48, 0);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *(_OWORD *)v5 = *((_OWORD *)a2 + 3);
  *((_OWORD *)a2 + 3) = 0;
  *((_QWORD *)a2 + 8) = 0;
  v6 = (_WORD *)((char *)this + 72);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    **((_BYTE **)this + 11) = 0;
    *((_QWORD *)this + 10) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 72, 0);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *(_OWORD *)v6 = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)a2 + 72) = 0;
  *((_QWORD *)a2 + 11) = 0;
  v7 = (_WORD *)((char *)this + 96);
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    **((_BYTE **)this + 14) = 0;
    *((_QWORD *)this + 13) = 0;
  }
  else
  {
    *v7 = 0;
  }
  std::string::reserve((char *)this + 96, 0);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *(_OWORD *)v7 = *((_OWORD *)a2 + 6);
  *((_OWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 14) = 0;
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  return this;
}


