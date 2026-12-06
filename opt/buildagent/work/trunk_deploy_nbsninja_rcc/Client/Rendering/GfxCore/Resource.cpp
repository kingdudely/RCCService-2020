// Address: 0x275a420 | Name: _ZN3RBX8Graphics8ResourceC2EPNS0_6DeviceE
void __fastcall RBX::Graphics::Resource::Resource(RBX::Graphics::Resource *this, RBX::Graphics::Device *device)
{
  RBX::Graphics::Resource **v2; // rax
  __int64 v3; // rax
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Graphics::Resource *__x; // [rsp+18h] [rbp-20h] BYREF

  *(_QWORD *)this = off_29C9DD0;
  *((_QWORD *)this + 1) = device;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = RBX::Memory::getCurrentCategory();
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  v4.m = (boost::mutex *)((char *)device + 8);
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  __x = this;
  v2 = (RBX::Graphics::Resource **)*((_QWORD *)device + 7);
  if ( (unsigned __int64)v2 >= *((_QWORD *)device + 8) )
  {
    std::vector<RBX::Graphics::Resource *>::__push_back_slow_path<RBX::Graphics::Resource *>(
      (RBX::Graphics::Device *)((char *)device + 48),
      &__x);
    v3 = *((_QWORD *)device + 7);
  }
  else
  {
    *v2 = this;
    v3 = *((_QWORD *)device + 7) + 8LL;
    *((_QWORD *)device + 7) = v3;
  }
  *((_QWORD *)this + 2) = ((v3 - *((_QWORD *)device + 6)) >> 3) - 1;
  if ( v4.is_locked )
    boost::mutex::unlock(v4.m);
}


// Address: 0x275a520 | Name: _ZN3RBX8Graphics8ResourceD2Ev
void __fastcall RBX::Graphics::Resource::~Resource(RBX::Graphics::Resource *this)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)this = off_29C9DD0;
  v3.m = (boost::mutex *)(*((_QWORD *)this + 1) + 8LL);
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  v1 = *((_QWORD *)this + 1);
  v2 = *(_QWORD *)(*(_QWORD *)(v1 + 56) - 8LL);
  *(_QWORD *)(v2 + 16) = *((_QWORD *)this + 2);
  *(_QWORD *)(*(_QWORD *)(v1 + 48) + 8LL * *((_QWORD *)this + 2)) = v2;
  *(_QWORD *)(*((_QWORD *)this + 1) + 56LL) -= 8LL;
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
}


// Address: 0x275a5c0 | Name: _ZN3RBX8Graphics8ResourceD0Ev
void __fastcall RBX::Graphics::Resource::~Resource(RBX::Graphics::Resource *this)
{
  RBX::Graphics::Resource::~Resource(this);
  operator delete(this);
}


// Address: 0x275a5e0 | Name: _ZN3RBX8Graphics8Resource12onDeviceLostEv
void __fastcall RBX::Graphics::Resource::onDeviceLost(RBX::Graphics::Resource *this)
{
  ;
}


// Address: 0x275a5f0 | Name: _ZN3RBX8Graphics8Resource16onDeviceRestoredEv
void __fastcall RBX::Graphics::Resource::onDeviceRestored(RBX::Graphics::Resource *this)
{
  ;
}


// Address: 0x275a600 | Name: _ZN3RBX8Graphics8Resource12setDebugNameERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::Resource::setDebugName(RBX::Graphics::Resource *this, const std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 32), (int)value, v2, v3, v4, v5);
}


// Address: 0x275a760 | Name: _GLOBAL__sub_I_Resource.cpp
void __cdecl GLOBAL__sub_I_Resource_cpp()
{
  qword_2B13340 = (__int64)boost::system::generic_category();
  qword_2B13348 = (__int64)boost::system::generic_category();
  qword_2B13350 = (__int64)boost::system::system_category();
}


