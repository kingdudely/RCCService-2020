// Address: 0x1481fc0 | Name: _ZN3RBX8BackpackC2Ev
void __fastcall RBX::Backpack::Backpack(RBX::Backpack *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[9]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Ah] [rbp-1Eh]
  int v4; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B8548;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28B8300;
  this->_vptr$IScriptFilter = (int (**)(void))&off_28B8448;
  v2[8] = 0;
  v3 = 0;
  v4 = 0;
  ptr = 0;
  v1 = 16;
  strcpy(v2, "Backpac");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1482070 | Name: _ZN3RBX8Backpack15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::Backpack::scriptShouldRun(RBX::Backpack *this, RBX::BaseScript *script)
{
  RBX::Player *LocalPlayer; // r15
  RBX::Instance *parent; // r13
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  bool v8; // r14
  bool v9; // r12
  bool v10; // bp
  RBX::Instance *v11; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax

  if ( !RBX::Workspace::findWorkspaceNotWorldRoot(this) )
    return 0;
  LocalPlayer = RBX::Players::findLocalPlayer(this);
  parent = this->parent;
  v4 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v6 = *(unsigned __int16 *)(v4 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
  v7 = *((unsigned __int16 *)DescriptorPtr + 364);
  v8 = 1;
  if ( parent != (RBX::Instance *)LocalPlayer || !script || v6 > v7 )
  {
    v9 = v6 <= v7 && script != 0;
    v10 = RBX::Players::backendProcessing(this, 1);
    if ( stru_2A21C68.value )
    {
      v11 = this->parent;
      if ( !v11 )
        return 0;
      descriptor = v11->descriptor;
      v13 = Class_getDescriptorPtr(0);
      if ( !v10
        || v9
        || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13 + 364) )
      {
        return 0;
      }
    }
    else if ( !v10 || v9 )
    {
      return 0;
    }
  }
  return v8;
}


// Address: 0x1482160 | Name: _ZThn128_N3RBX8Backpack15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::Backpack::scriptShouldRun(RBX::Backpack *this, RBX::BaseScript *script)
{
  RBX::Backpack::scriptShouldRun((RBX::Backpack *)((char *)this - 128), script);
}


// Address: 0x1482170 | Name: _Z22Class_getDescriptorPtrPN3RBX8BackpackE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Backpack *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A21C80;
  if ( !qword_2A21C80 )
  {
    if ( !(_BYTE)byte_2A21FC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A21FC8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A21C88,
          v2,
          "Backpack",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A21FC0._vptr$ICreator = (int (**)(void))&off_28B84B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A21C90, &stru_2A21FC0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Backpack,true>::~ClassRegistrar,
          &unk_2A21C88,
          &dso_handle);
        __cxa_guard_release(&byte_2A21FC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A21C88;
    qword_2A21C80 = (RBX::Reflection::ClassDescriptor *)&unk_2A21C88;
  }
  return result;
}


// Address: 0x14822c0 | Name: _Z16Class_getNamePtrPN3RBX8BackpackE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Backpack *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A21FD0;
  if ( !qword_2A21FD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A21FD0 = (RBX::Backpack *)result;
  }
  return result;
}


// Address: 0x1482600 | Name: _GLOBAL__sub_I_Backpack.cpp
void __cdecl GLOBAL__sub_I_Backpack_cpp()
{
  qword_2A21C50 = (__int64)boost::system::generic_category();
  qword_2A21C58 = (__int64)boost::system::generic_category();
  qword_2A21C60 = (__int64)boost::system::system_category();
  stru_2A21C68.value = 0;
  stru_2A21C68.name = "ClientHappyNewYear1";
  dword_2A21C78 = FLog::RegisterFlag("ClientHappyNewYear1", &stru_2A21C68, FastVarType::FASTVARTYPE_DYNAMIC);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


