// Address: 0x1a2f330 | Name: _ZN3RBX23StandalonePluginScriptsC2Ev
void __fastcall RBX::StandalonePluginScripts::StandalonePluginScripts(RBX::StandalonePluginScripts *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_292FD88;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_292FB80;
  ptr = operator new(0x20u);
  v1 = xmmword_3E8C30;
  strcpy((char *)ptr, "StandalonePluginScripts");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a2f3f0 | Name: _ZNK3RBX23StandalonePluginScripts11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StandalonePluginScripts::askAddChild(
        const RBX::StandalonePluginScripts *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1a2f430 | Name: _ZNK3RBX23StandalonePluginScripts14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::StandalonePluginScripts::askForbidChild(
        const RBX::StandalonePluginScripts *this,
        const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::StandalonePluginScripts *, const RBX::Instance *))this->_vptr$EventSource
          + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a2f440 | Name: _ZNK3RBX23StandalonePluginScripts12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StandalonePluginScripts::askSetParent(
        const RBX::StandalonePluginScripts *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1a2f450 | Name: _ZNK3RBX23StandalonePluginScripts15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::StandalonePluginScripts::askForbidParent(
        const RBX::StandalonePluginScripts *this,
        const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::StandalonePluginScripts *, const RBX::Instance *))this->_vptr$EventSource
          + 27))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a2f460 | Name: _Z22Class_getDescriptorPtrPN3RBX23StandalonePluginScriptsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StandalonePluginScripts *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6C688;
  if ( !qword_2A6C688 )
  {
    if ( !(_BYTE)byte_2A6C9D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A6C9D0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6C690,
          v2,
          "StandalonePluginScripts",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A6C9C8._vptr$ICreator = (int (**)(void))&off_292FCF8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6C698, &stru_2A6C9C8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StandalonePluginScripts,true>::~ClassRegistrar,
          &unk_2A6C690,
          &dso_handle);
        __cxa_guard_release(&byte_2A6C9D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6C690;
    qword_2A6C688 = (RBX::Reflection::ClassDescriptor *)&unk_2A6C690;
  }
  return result;
}


// Address: 0x1a2f5b0 | Name: _Z16Class_getNamePtrPN3RBX23StandalonePluginScriptsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StandalonePluginScripts *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A6C9D8;
  if ( !qword_2A6C9D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6C9D8 = (RBX::StandalonePluginScripts *)result;
  }
  return result;
}


// Address: 0x1a2f8f0 | Name: _GLOBAL__sub_I_StandalonePluginScripts.cpp
void __cdecl GLOBAL__sub_I_StandalonePluginScripts_cpp()
{
  qword_2A6C670 = (__int64)boost::system::generic_category();
  qword_2A6C678 = (__int64)boost::system::generic_category();
  qword_2A6C680 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


