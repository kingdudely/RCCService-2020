// Address: 0x15484f0 | Name: _ZN3RBX14CookiesServiceC2Ev
void __fastcall RBX::CookiesService::CookiesService(RBX::CookiesService *this)
{
  _WORD *v1; // r14
  __int128 v2; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v4[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v5; // [rsp+28h] [rbp-20h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28C1878;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28C16F8;
  v1 = (_WORD *)((char *)this + 136);
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  ptr = 0;
  LOBYTE(v2) = 28;
  *(_QWORD *)((char *)&v2 + 7) = 0x6563697672655373LL;
  *(_QWORD *)((char *)&v2 + 1) = 0x537365696B6F6F43LL;
  HIBYTE(v2) = 0;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  CookiesEngine::getCookiesFilePath();
  convert_w2s(&v2, v4);
  if ( (*(_BYTE *)v1 & 1) != 0 )
  {
    **((_BYTE **)this + 19) = 0;
    *((_QWORD *)this + 18) = 0;
  }
  else
  {
    *v1 = 0;
  }
  std::string::reserve((char *)this + 136, 0);
  *((_QWORD *)this + 19) = ptr;
  *(_OWORD *)v1 = v2;
  v2 = 0;
  ptr = 0;
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
}


// Address: 0x1548670 | Name: _ZN3RBX14CookiesService8SetValueENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::CookiesService::SetValue(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+8h] [rbp-90h] BYREF
  void *v5; // [rsp+18h] [rbp-80h]
  _BYTE v6[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v7; // [rsp+30h] [rbp-68h]
  _BYTE p_path[16]; // [rsp+38h] [rbp-60h] BYREF
  void *ptr; // [rsp+48h] [rbp-50h]
  _BYTE v10[16]; // [rsp+50h] [rbp-48h] BYREF
  void *v11; // [rsp+60h] [rbp-38h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v12; // [rsp+68h] [rbp-30h] BYREF

  convert_s2w((const std::string *)(a1 + 136));
  CookiesEngine::CookiesEngine((CookiesEngine *)v10, p_path);
  if ( (p_path[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v6, a2);
  std::string::basic_string(v4, a3);
  CookiesEngine::SetValue(v10, v6, v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v12,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v12.__pair1_.__value_.__left_);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x15487a0 | Name: _ZN3RBX14CookiesService8GetValueENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::CookiesService::GetValue(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // [rsp+Bh] [rbp-9Dh] BYREF
  int v6; // [rsp+Ch] [rbp-9Ch] BYREF
  __int128 v7; // [rsp+10h] [rbp-98h] BYREF
  void *v8; // [rsp+20h] [rbp-88h]
  _BYTE v9[16]; // [rsp+30h] [rbp-78h] BYREF
  void *v10; // [rsp+40h] [rbp-68h]
  _BYTE p_path[16]; // [rsp+48h] [rbp-60h] BYREF
  void *ptr; // [rsp+58h] [rbp-50h]
  _BYTE v13[16]; // [rsp+60h] [rbp-48h] BYREF
  void *v14; // [rsp+70h] [rbp-38h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v15; // [rsp+78h] [rbp-30h] BYREF

  convert_s2w((const std::string *)(a2 + 136));
  CookiesEngine::CookiesEngine((CookiesEngine *)v13, p_path);
  if ( (p_path[0] & 1) != 0 )
    operator delete(ptr);
  v5 = 0;
  v6 = 0;
  std::string::basic_string(v9, a3);
  CookiesEngine::GetValue(&v7, v13, v9, &v6, &v5);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  if ( v6 || !v5 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    if ( (v7 & 1) != 0 )
      operator delete(v8);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v8;
    *(_OWORD *)a1 = v7;
    v7 = 0;
    v8 = 0;
  }
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v15,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v15.__pair1_.__value_.__left_);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  return a1;
}


// Address: 0x1548910 | Name: _ZN3RBX14CookiesService11DeleteValueENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::CookiesService::DeleteValue(__int64 a1, __int64 a2)
{
  _BYTE v2[16]; // [rsp+8h] [rbp-70h] BYREF
  void *v3; // [rsp+18h] [rbp-60h]
  _BYTE p_path[16]; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  _BYTE v6[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v7; // [rsp+48h] [rbp-30h]
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v8; // [rsp+50h] [rbp-28h] BYREF

  convert_s2w((const std::string *)(a1 + 136));
  CookiesEngine::CookiesEngine((CookiesEngine *)v6, p_path);
  if ( (p_path[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(v2, a2);
  CookiesEngine::DeleteValue(v6, v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(v3);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v8,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v8.__pair1_.__value_.__left_);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
}


// Address: 0x1548a00 | Name: _Z22Class_getDescriptorPtrPN3RBX14CookiesServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CookiesService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A2A8D0;
  if ( !qword_2A2A8D0 )
  {
    if ( !(_BYTE)byte_2A2AC10 )
    {
      if ( __cxa_guard_acquire(&byte_2A2AC10) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A2A8D8,
          v2,
          "CookiesService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A2A8D8, &dso_handle);
        __cxa_guard_release(&byte_2A2AC10);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2A8D8;
    qword_2A2A8D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A2A8D8;
  }
  return result;
}


// Address: 0x1548af0 | Name: _Z16Class_getNamePtrPN3RBX14CookiesServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CookiesService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2AC18;
  if ( !qword_2A2AC18 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2AC18 = result;
  }
  return result;
}


// Address: 0x1548c00 | Name: _GLOBAL__sub_I_CookiesEngineService.cpp
void __cdecl GLOBAL__sub_I_CookiesEngineService_cpp()
{
  qword_2A2A8B8 = (__int64)boost::system::generic_category();
  qword_2A2A8C0 = (__int64)boost::system::generic_category();
  qword_2A2A8C8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


