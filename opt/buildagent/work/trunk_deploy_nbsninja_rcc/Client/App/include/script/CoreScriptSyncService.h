// Address: 0xefa970 | Name: _ZN3RBX14ScriptFileInfoC2ERKNS_15ProtectedStringERKNS_14ScriptFilePathE
void __fastcall RBX::ScriptFileInfo::ScriptFileInfo(
        RBX::ScriptFileInfo *this,
        const RBX::ProtectedString *protectedString,
        const RBX::ScriptFilePath *filePath)
{
  RBX::ProtectedString::ProtectedString(this, protectedString);
  std::string::basic_string((char *)this + 64, filePath);
  std::string::basic_string((char *)this + 88, (char *)filePath + 24);
}


// Address: 0x11ec020 | Name: _ZN3RBX21CoreScriptSyncService12InstanceInfoC2EPNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::InstanceInfo::InstanceInfo(
        RBX::CoreScriptSyncService::InstanceInfo *this,
        RBX::Instance *instance)
{
  soap *v3; // r14
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rdi
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int128 v15; // [rsp+0h] [rbp-38h] BYREF

  v3 = (soap *)((char *)this + 24);
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  RBX::weak_from<RBX::Instance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v15,
    instance->parent);
  v8 = v15;
  v15 = 0;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  *((_OWORD *)this + 3) = v8;
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  v10 = *((_QWORD *)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  std::string::operator=((soap *)this, (int)instance->name.h.h, v4, v5, v6, v7);
  std::string::operator=(v3, (int)this, v11, v12, v13, v14);
}


// Address: 0x11ec1d0 | Name: _ZN3RBX21CoreScriptSyncService12InstanceInfoD2Ev
void __fastcall RBX::CoreScriptSyncService::InstanceInfo::~InstanceInfo(RBX::CoreScriptSyncService::InstanceInfo *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


