// Address: 0xf917f0 | Name: _ZN3RBX7Network6MarkerC2Ev
void __fastcall RBX::Network::Marker::Marker(RBX::Network::Marker *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28860D8;
  this->descriptor = Class_getDescriptorPtr(0);
  this->_vptr$EventSource = (int (**)(void))off_2885EC8;
  this->id = _InterlockedIncrement(&dword_29FEA78);
  this->receivedSignal.head.px = 0;
  this->isParentLocked = 1;
}


// Address: 0xf91860 | Name: _ZN3RBX7Network6Marker12fireReturnedEv
void __fastcall RBX::Network::Marker::fireReturned(RBX::Network::Marker *this)
{
  rbx::signal<void ()(void)>::operator()(&this->receivedSignal);
}


// Address: 0xf91d20 | Name: _GLOBAL__sub_I_Marker.cpp
void __cdecl GLOBAL__sub_I_Marker_cpp()
{
  RBX::Reflection::Descriptor::Attributes v0; // 0:r8.1,8:r9.8

  qword_29FEA48 = (__int64)boost::system::generic_category();
  qword_29FEA50 = (__int64)boost::system::generic_category();
  qword_29FEA58 = (__int64)boost::system::system_category();
  qword_29FEA60 = 0x400000004LL;
  dword_29FEA68 = 4;
  qword_29FEA6C = 0x600000006LL;
  dword_29FEA74 = 6;
  v0.isDeprecated = 0;
  v0.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Network::Marker,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Network::Marker::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Network::Marker,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Network::Marker::*> *)&unk_284B8C8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6],
    "Received",
    RBX::Security::Permissions::None,
    v0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_284B8C8, &dso_handle);
  dword_29FEA78 = 0;
}


