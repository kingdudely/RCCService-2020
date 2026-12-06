// Address: 0x1f1f230 | Name: _ZN11CoreScripts14CoreScriptInfoC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall CoreScripts::CoreScriptInfo::CoreScriptInfo(
        CoreScripts::CoreScriptInfo *this,
        const std::string *name,
        const std::string *path,
        const std::string *bytecode)
{
  std::string::basic_string(this, name);
  std::string::basic_string((char *)this + 24, path);
  std::string::basic_string((char *)this + 48, bytecode);
}


// Address: 0x1f1f2c0 | Name: _ZN11CoreScripts14CoreScriptInfoC2ERKNS_18CoreScriptBytecodeE
void __fastcall CoreScripts::CoreScriptInfo::CoreScriptInfo(
        CoreScripts::CoreScriptInfo *this,
        const CoreScripts::CoreScriptBytecode *cs_0)
{
  const char *name; // r15
  size_t v3; // rax
  size_t v4; // r12
  char *v5; // r13
  size_t v6; // rbp
  const unsigned __int8 *code; // r15
  size_t codeSize; // r14
  char *v9; // rbx
  char *v10; // rax
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r14

  name = cs_0->name;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = strlen(name);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    v12 = v11;
    if ( (*(_BYTE *)this & 1) != 0 )
      operator delete(*((void **)this + 2));
    _Unwind_Resume(v12);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    *((_QWORD *)this + 2) = v5;
    *(_QWORD *)this = v6 | 1;
    *((_QWORD *)this + 1) = v4;
    goto LABEL_6;
  }
  *(_BYTE *)this = 2 * v3;
  v5 = (char *)this + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, name, v4);
  v5[v4] = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  code = cs_0->code;
  codeSize = cs_0->codeSize;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  if ( codeSize >= 0x17 )
  {
    v10 = (char *)operator new((codeSize + 16) & 0xFFFFFFFFFFFFFFF0LL);
    *((_QWORD *)this + 8) = v10;
    *((_QWORD *)this + 6) = (codeSize + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)this + 7) = codeSize;
    v9 = v10;
  }
  else
  {
    *((_BYTE *)this + 48) = 2 * codeSize;
    v9 = (char *)this + 49;
    if ( !(_DWORD)codeSize )
      goto LABEL_12;
  }
  memcpy(v9, code, codeSize);
LABEL_12:
  v9[codeSize] = 0;
}


// Address: 0x1f1f430 | Name: _GLOBAL__sub_I_CoreScriptInfo.cpp
void __cdecl GLOBAL__sub_I_CoreScriptInfo_cpp()
{
  qword_2AB7570 = (__int64)boost::system::generic_category();
  qword_2AB7578 = (__int64)boost::system::generic_category();
  qword_2AB7580 = (__int64)boost::system::system_category();
}


