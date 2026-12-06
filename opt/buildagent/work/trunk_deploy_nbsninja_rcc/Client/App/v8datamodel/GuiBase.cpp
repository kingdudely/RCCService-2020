// Address: 0x1755df0 | Name: _ZN3RBX7GuiBaseC2EPKc
void __fastcall RBX::GuiBase::GuiBase(RBX::GuiBase *this, const char *name)
{
  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28DE818;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))&off_28DE658;
  this->_vptr$Selectable = (int (**)(void))&off_28DE7C8;
}


// Address: 0x1755e70 | Name: _Z22Class_getDescriptorPtrPN3RBX7GuiBaseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiBase *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A40630;
  if ( !qword_2A40630 )
  {
    if ( !(_BYTE)byte_2A40970 )
    {
      if ( __cxa_guard_acquire(&byte_2A40970) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A40638,
          v2,
          "GuiBase",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A40638, &dso_handle);
        __cxa_guard_release(&byte_2A40970);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A40638;
    qword_2A40630 = (RBX::Reflection::ClassDescriptor *)&unk_2A40638;
  }
  return result;
}


// Address: 0x1755f60 | Name: _Z16Class_getNamePtrPN3RBX7GuiBaseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiBase *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A40978;
  if ( !qword_2A40978 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A40978 = result;
  }
  return result;
}


// Address: 0x1756010 | Name: _GLOBAL__sub_I_GuiBase.cpp
void __cdecl GLOBAL__sub_I_GuiBase_cpp()
{
  qword_2A40618 = (__int64)boost::system::generic_category();
  qword_2A40620 = (__int64)boost::system::generic_category();
  qword_2A40628 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


