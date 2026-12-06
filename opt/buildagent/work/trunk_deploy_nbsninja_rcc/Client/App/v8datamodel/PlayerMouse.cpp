// Address: 0x19ca2f0 | Name: _ZN3RBX11PlayerMouseC2Ev
void __fastcall RBX::PlayerMouse::PlayerMouse(RBX::PlayerMouse *this)
{
  RBX::Mouse::Mouse(this);
  *(_QWORD *)this = &off_292B968;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_292B780;
}


// Address: 0x19ca340 | Name: j__ZN3RBX5MouseD2Ev
// attributes: thunk
void __fastcall RBX::Mouse::~Mouse(RBX::PlayerMouse *this)
{
  _ZN3RBX5MouseD2Ev(this);
}


// Address: 0x19ca350 | Name: _ZN3RBX11PlayerMouseD0Ev
void __fastcall RBX::PlayerMouse::~PlayerMouse(RBX::PlayerMouse *this)
{
  RBX::Mouse::~Mouse(this);
  operator delete(this);
}


// Address: 0x19ca370 | Name: _ZNK3RBX11PlayerMouse7getIconEv
RBX::PlayerMouse *__fastcall RBX::PlayerMouse::getIcon(RBX::PlayerMouse *this, __int64 a2)
{
  RBX::Mouse::getIcon(this, a2);
  return this;
}


// Address: 0x19ca380 | Name: j__ZN3RBX5Mouse7setIconERKNS_9TextureIdE
// attributes: thunk
void __fastcall RBX::Mouse::setIcon(RBX::PlayerMouse *this, const RBX::TextureId *value)
{
  _ZN3RBX5Mouse7setIconERKNS_9TextureIdE(this, value);
}


// Address: 0x19ca390 | Name: _Z22Class_getDescriptorPtrPN3RBX11PlayerMouseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PlayerMouse *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A68C00;
  if ( !qword_2A68C00 )
  {
    if ( !(_BYTE)byte_2A68F40 )
    {
      if ( __cxa_guard_acquire(&byte_2A68F40) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A68C08,
          DescriptorPtr,
          "PlayerMouse",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A68C08, &dso_handle);
        __cxa_guard_release(&byte_2A68F40);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A68C08;
    qword_2A68C00 = (RBX::Reflection::ClassDescriptor *)&unk_2A68C08;
  }
  return result;
}


// Address: 0x19ca480 | Name: _Z16Class_getNamePtrPN3RBX11PlayerMouseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PlayerMouse *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A68F48;
  if ( !qword_2A68F48 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A68F48 = result;
  }
  return result;
}


// Address: 0x19ca520 | Name: _GLOBAL__sub_I_PlayerMouse.cpp
void __cdecl GLOBAL__sub_I_PlayerMouse_cpp()
{
  qword_2A68BE8 = (__int64)boost::system::generic_category();
  qword_2A68BF0 = (__int64)boost::system::generic_category();
  qword_2A68BF8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


