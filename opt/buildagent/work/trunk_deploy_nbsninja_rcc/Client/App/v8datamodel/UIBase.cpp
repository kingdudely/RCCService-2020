// Address: 0x1ce9660 | Name: _ZN3RBX6UIBaseC2Ev
void __fastcall RBX::UIBase::UIBase(RBX::UIBase *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2990458;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29902E0;
  this->visible = 1;
  *(_OWORD *)ptr = 0;
  v1 = 12;
  strcpy(v2, "UIBase");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr[1]);
}


// Address: 0x1ce9700 | Name: _Z22Class_getDescriptorPtrPN3RBX6UIBaseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIBase *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA5868;
  if ( !qword_2AA5868 )
  {
    if ( !(_BYTE)byte_2AA5BA8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA5BA8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA5870,
          v2,
          "UIBase",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIBase,false>::~ClassRegistrar,
          &unk_2AA5870,
          &dso_handle);
        __cxa_guard_release(&byte_2AA5BA8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA5870;
    qword_2AA5868 = (RBX::Reflection::ClassDescriptor *)&unk_2AA5870;
  }
  return result;
}


// Address: 0x1ce97f0 | Name: _Z16Class_getNamePtrPN3RBX6UIBaseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIBase *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA5BB0;
  if ( !qword_2AA5BB0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA5BB0 = result;
  }
  return result;
}


// Address: 0x1ce98a0 | Name: _GLOBAL__sub_I_UIBase.cpp
void __cdecl GLOBAL__sub_I_UIBase_cpp()
{
  qword_2AA5850 = (__int64)boost::system::generic_category();
  qword_2AA5858 = (__int64)boost::system::generic_category();
  qword_2AA5860 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIBase>)(&autoClassRegistrar_0);
}


