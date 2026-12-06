// Address: 0x14139b0 | Name: _ZN3RBX9AdService11showVideoAdEv
void __fastcall RBX::AdService::showVideoAd(RBX::AdService *this)
{
  RBX::StandardOut::printf(MESSAGE_WARNING, "Sorry, AdService is currently off.");
  rbx::signal<void ()(bool)>::operator()(&this->videoAdClosedSignal, 0);
}


// Address: 0x14139e0 | Name: _ZN3RBX9AdServiceC2Ev
void __fastcall RBX::AdService::AdService(RBX::AdService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28B50D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B4E28;
  this->videoAdClosedSignal.head.px = 0;
  strcpy(v3, "e");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "AdServi");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1413ab0 | Name: _Z22Class_getDescriptorPtrPN3RBX9AdServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::AdService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1F4C0;
  if ( !qword_2A1F4C0 )
  {
    if ( !(_BYTE)byte_2A1F808 )
    {
      if ( __cxa_guard_acquire(&byte_2A1F808) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1F4C8,
          v2,
          "AdService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1F800._vptr$ICreator = (int (**)(void))&off_28B4FA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1F4D0, &stru_2A1F800);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::AdService,true>::~ClassRegistrar,
          &unk_2A1F4C8,
          &dso_handle);
        __cxa_guard_release(&byte_2A1F808);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1F4C8;
    qword_2A1F4C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A1F4C8;
  }
  return result;
}


// Address: 0x1413c10 | Name: _Z16Class_getNamePtrPN3RBX9AdServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1F810;
  if ( !qword_2A1F810 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1F810 = (RBX::AdService *)result;
  }
  return result;
}


// Address: 0x14140c0 | Name: _GLOBAL__sub_I_AdService.cpp
void __cdecl GLOBAL__sub_I_AdService_cpp()
{
  RBX::AdService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v2; // r9
  unsigned __int64 v3; // [rsp+18h] [rbp-20h]
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8

  qword_2A1F430 = (__int64)boost::system::generic_category();
  qword_2A1F438 = (__int64)boost::system::generic_category();
  qword_2A1F440 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v4.isDeprecated = 1;
  v4.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A1F448,
    DescriptorPtr,
    (const char *)&stru_427077.registry.px + 5,
    RBX::Security::Permissions::None,
    v4);
  qword_2A1F448[0] = &off_28B4FD8;
  xmmword_2A1F4B0 = (unsigned __int64)RBX::AdService::showVideoAd;
  qword_2A1F488 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A1F448, &dso_handle);
  LOBYTE(v3) = 1;
  RBX::Reflection::EventDesc<RBX::AdService,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::AdService::*>::EventDesc(
    (RBX::AdService *)&unk_285C080,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[6],
    "VideoAdClosed",
    "adShown",
    RBX::Security::Permissions::None,
    v2,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285C080, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


