// Address: 0x1355890 | Name: _ZN3RBX18InstanceIdentifierC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::InstanceIdentifier::InstanceIdentifier(RBX::InstanceIdentifier *this, const std::string *context)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::basic_string((char *)this + 24, context);
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 18) = 6;
}


// Address: 0x13558f0 | Name: _ZN3RBX18InstanceIdentifierC2EPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::InstanceIdentifier::InstanceIdentifier(
        RBX::InstanceIdentifier *this,
        const RBX::Instance *instance,
        const std::string *propertyName)
{
  _WORD *v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  char v10; // bp
  __int64 v11; // r13
  int v12; // edx
  size_t v13; // r8
  const void *v14; // r9
  __int64 v15; // rax
  void *v16; // rcx
  __int128 v17; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BYTE v19[16]; // [rsp+18h] [rbp-60h] BYREF
  void *v20; // [rsp+28h] [rbp-50h]
  _QWORD v21[9]; // [rsp+30h] [rbp-48h] BYREF

  v21[2] = __readfsqword(0x28u);
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 8) = 0;
  if ( instance )
  {
    v4 = (_WORD *)((char *)this + 24);
    *((_DWORD *)this + 18) = RBX::DataModel_getStudioGameStateType(instance);
    RBX::Guid::toString((RBX::Guid *)&v17, &instance->guid);
    if ( (*(_BYTE *)this & 1) != 0 )
    {
      **((_BYTE **)this + 2) = 0;
      *((_QWORD *)this + 1) = 0;
    }
    else
    {
      *(_WORD *)this = 0;
    }
    std::string::reserve(this, 0);
    *((_QWORD *)this + 2) = ptr;
    *(_OWORD *)this = v17;
    RBX::Instance::getFullName((RBX::Instance *)v19);
    v5 = std::string::append(v19, ".");
    ptr = *(void **)(v5 + 16);
    v17 = *(_OWORD *)v5;
    *(_OWORD *)v5 = 0;
    *(_QWORD *)(v5 + 16) = 0;
    v6 = *(unsigned __int8 *)propertyName;
    if ( (v6 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)propertyName + 2);
      v8 = *((_QWORD *)propertyName + 1);
    }
    else
    {
      v7 = (char *)propertyName + 1;
      v8 = v6 >> 1;
    }
    v9 = std::string::append(&v17, v7, v8);
    v10 = *(_BYTE *)v9;
    *(_QWORD *)((char *)v21 + 7) = *(_QWORD *)(v9 + 8);
    v21[0] = *(_QWORD *)(v9 + 1);
    v11 = *(_QWORD *)(v9 + 16);
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    if ( (*(_BYTE *)v4 & 1) != 0 )
    {
      **((_BYTE **)this + 5) = 0;
      *((_QWORD *)this + 4) = 0;
    }
    else
    {
      *v4 = 0;
    }
    std::string::reserve((char *)this + 24, 0);
    *((_BYTE *)this + 24) = v10;
    v15 = v21[0];
    v16 = *(void **)((char *)v21 + 7);
    *((_QWORD *)this + 4) = *(_QWORD *)((char *)v21 + 7);
    *(_QWORD *)((char *)this + 25) = v15;
    *((_QWORD *)this + 5) = v11;
    memset(v21, 0, 15);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
    if ( (v19[0] & 1) != 0 )
      operator delete(v20);
    std::string::operator=((soap *)((char *)this + 48), (int)propertyName, v12, v16, v13, v14);
  }
  else
  {
    *((_DWORD *)this + 18) = 6;
  }
}


// Address: 0x1355b70 | Name: _ZN3RBX9CustomUrl19serializeScriptLinkERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiNS_19StudioGameStateTypeE
RBX *__fastcall RBX::CustomUrl::serializeScriptLink(RBX *a1, int a2, int a3, int a4)
{
  const char *v6; // rbp
  const char *v7; // rcx
  char v9; // [rsp+0h] [rbp-38h] BYREF
  char v10; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( (xmmword_2A1B7A0 & 1) != 0 )
    v6 = (const char *)qword_2A1B7B0;
  else
    v6 = (char *)&xmmword_2A1B7A0 + 1;
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v9 & 1) != 0 )
    v7 = (const char *)ptr;
  else
    v7 = &v10;
  RBX::format(a1, "%s://www.dummy.com/dummy?scriptGuid=%s&gst=%d#%d", v6, v7, a4, a3);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1355c10 | Name: _ZN3RBX9CustomUrl21serializePropertyLinkERKNS_18InstanceIdentifierE
RBX::CustomUrl *__fastcall RBX::CustomUrl::serializePropertyLink(
        RBX::CustomUrl *this,
        const RBX::InstanceIdentifier *a2)
{
  char v2; // bp
  const char *v3; // r15
  char v4; // r13
  const char *v5; // r12
  const char *v6; // r8
  char v8; // [rsp+8h] [rbp-60h] BYREF
  char v9; // [rsp+9h] [rbp-5Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  char v11; // [rsp+20h] [rbp-48h] BYREF
  char v12; // [rsp+21h] [rbp-47h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]

  v2 = xmmword_2A1B7B8;
  v3 = (const char *)qword_2A1B7C8;
  RBX::Url::urlEncode((RBX::Url *)&v11);
  v4 = v11;
  v5 = (const char *)v13;
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v4 & 1) == 0 )
    v5 = &v12;
  if ( (v2 & 1) == 0 )
    v3 = (char *)&xmmword_2A1B7B8 + 1;
  if ( (v8 & 1) != 0 )
    v6 = (const char *)ptr;
  else
    v6 = &v9;
  RBX::format((RBX *)this, "%s://%s/%s", v3, v5, v6);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v11 & 1) != 0 )
    operator delete(v13);
  return this;
}


// Address: 0x1355d20 | Name: _ZN3RBX9CustomUrl27serializeCopyrightAssetLinkERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX *__fastcall RBX::CustomUrl::serializeCopyrightAssetLink(RBX *a1)
{
  const char *v1; // r14
  const char *v2; // rcx
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char v5; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (xmmword_2A1B800 & 1) != 0 )
    v1 = (const char *)qword_2A1B810;
  else
    v1 = (char *)&xmmword_2A1B800 + 1;
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v5;
  RBX::format(a1, "%s://%s", v1, v2);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1355db0 | Name: _ZN3RBX9CustomUrl21serializeOpenFileLinkERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX *__fastcall RBX::CustomUrl::serializeOpenFileLink(RBX *a1, __int64 a2)
{
  const char *v2; // rdx
  const char *v3; // rcx

  if ( (xmmword_2A1B7D0 & 1) == 0 )
  {
    v2 = (char *)&xmmword_2A1B7D0 + 1;
    if ( (*(_BYTE *)a2 & 1) == 0 )
      goto LABEL_3;
LABEL_5:
    v3 = *(const char **)(a2 + 16);
    goto LABEL_6;
  }
  v2 = (const char *)qword_2A1B7E0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    goto LABEL_5;
LABEL_3:
  v3 = (const char *)(a2 + 1);
LABEL_6:
  RBX::format(a1, "%s://%s", v2, v3);
  return a1;
}


// Address: 0x1355e00 | Name: _ZN3RBX9CustomUrl29serializeOpenGameSettingsLinkEv
RBX::CustomUrl *__fastcall RBX::CustomUrl::serializeOpenGameSettingsLink(RBX::CustomUrl *this)
{
  const char *v1; // rdx

  if ( (xmmword_2A1B7E8 & 1) != 0 )
    v1 = (const char *)qword_2A1B7F8;
  else
    v1 = (char *)&xmmword_2A1B7E8 + 1;
  RBX::format((RBX *)this, "%s://", v1);
  return this;
}


// Address: 0x1355e40 | Name: _GLOBAL__sub_I_CustomUrl.cpp
void __cdecl GLOBAL__sub_I_CustomUrl_cpp()
{
  qword_2A1B788 = (__int64)boost::system::generic_category();
  qword_2A1B790 = (__int64)boost::system::generic_category();
  qword_2A1B798 = (__int64)boost::system::system_category();
  xmmword_2A1B7A0 = 0;
  qword_2A1B7B0 = 0;
  LOBYTE(xmmword_2A1B7A0) = 26;
  *(_QWORD *)((char *)&xmmword_2A1B7A0 + 6) = 0x7470697263736E65LL;
  *(_QWORD *)((char *)&xmmword_2A1B7A0 + 1) = 0x736E65706F786272LL;
  BYTE14(xmmword_2A1B7A0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B7A0, &dso_handle);
  xmmword_2A1B7B8 = 0;
  qword_2A1B7C8 = 0;
  LOBYTE(xmmword_2A1B7B8) = 22;
  *(_QWORD *)((char *)&xmmword_2A1B7B8 + 1) = 0x706E65706F786272LL;
  *(_DWORD *)((char *)&xmmword_2A1B7B8 + 9) = (_DWORD)&unk_706F72;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B7B8, &dso_handle);
  xmmword_2A1B7D0 = 0;
  qword_2A1B7E0 = 0;
  LOBYTE(xmmword_2A1B7D0) = 22;
  *(_QWORD *)((char *)&xmmword_2A1B7D0 + 1) = 0x666E65706F786272LL;
  *(_DWORD *)((char *)&xmmword_2A1B7D0 + 9) = (_DWORD)&unk_656C69;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B7D0, &dso_handle);
  BYTE1(qword_2A1B7F8) = 110;
  WORD1(qword_2A1B7F8) = 29543;
  HIDWORD(qword_2A1B7F8) = 0;
  strcpy((char *)&xmmword_2A1B7E8, "&rbxopengamesett");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B7E8, &dso_handle);
  xmmword_2A1B800 = 0;
  qword_2A1B810 = 0;
  LOBYTE(xmmword_2A1B800) = 20;
  *(_QWORD *)((char *)&xmmword_2A1B800 + 1) = 0x7373617263786272LL;
  *(_WORD *)((char *)&xmmword_2A1B800 + 9) = 29797;
  BYTE11(xmmword_2A1B800) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B800, &dso_handle);
}


