// Address: 0x1732850 | Name: _ZN3RBX15GeometryServiceC2Ev
void __fastcall RBX::GeometryService::GeometryService(RBX::GeometryService *this)
{
  RBX::Instance::Instance(this, "Geometry");
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DC828;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28DC6A8;
}


// Address: 0x17328b0 | Name: _Z22Class_getDescriptorPtrPN3RBX15GeometryServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GeometryService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3D4F0;
  if ( !qword_2A3D4F0 )
  {
    if ( !(_BYTE)byte_2A3D830 )
    {
      if ( __cxa_guard_acquire(&byte_2A3D830) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A3D4F8,
          v2,
          "Geometry",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3D4F8, &dso_handle);
        __cxa_guard_release(&byte_2A3D830);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3D4F8;
    qword_2A3D4F0 = (RBX::Reflection::ClassDescriptor *)&unk_2A3D4F8;
  }
  return result;
}


// Address: 0x17329a0 | Name: _Z16Class_getNamePtrPN3RBX15GeometryServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GeometryService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3D838;
  if ( !qword_2A3D838 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3D838 = result;
  }
  return result;
}


// Address: 0x1732a60 | Name: _GLOBAL__sub_I_GeometryService.cpp
void __cdecl GLOBAL__sub_I_GeometryService_cpp()
{
  qword_2A3D4D8 = (__int64)boost::system::generic_category();
  qword_2A3D4E0 = (__int64)boost::system::generic_category();
  qword_2A3D4E8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


