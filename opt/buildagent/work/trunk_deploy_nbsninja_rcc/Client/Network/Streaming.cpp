// Address: 0x1028de0 | Name: _ZN3RBX7Network12IdSerializerC2Ev
void __fastcall RBX::Network::IdSerializer::IdSerializer(RBX::Network::IdSerializer *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))off_288C7D0;
  this->guidRegistry.px = 0;
  this->localPeerId = -1;
}


// Address: 0x1028e10 | Name: _ZN3RBX7Network12IdSerializer14canSerializeIdEPKNS_8InstanceE
bool __fastcall RBX::Network::IdSerializer::canSerializeId(
        RBX::Network::IdSerializer *this,
        const RBX::Instance *instance)
{
  if ( !instance )
    return 0;
  RBX::GuidItem<RBX::Instance>::Registry::reg(this->guidRegistry.px, instance);
  return 1;
}


// Address: 0x1028e30 | Name: _ZN3RBX7Network12IdSerializer17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Network::IdSerializer::onServiceProvider(
        RBX::Network::IdSerializer *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbx
  RBX::GuidItem<RBX::Instance>::Registry *v5; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v6; // rbx

  px = this->guidRegistry.px;
  this->guidRegistry.px = 0;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
    operator delete(px);
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    v5 = RBX::ServiceProvider::create<RBX::Network::GuidRegistryService>(newProvider)->registry.px;
    if ( v5 )
      _InterlockedAdd(&v5->refs.v, 1u);
    v6 = this->guidRegistry.px;
    this->guidRegistry.px = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->refs.v, 1u) )
      {
        RBX::GuidItem<RBX::Instance>::Registry::~Registry(v6);
        operator delete(v6);
      }
    }
  }
}


// Address: 0x1028ee0 | Name: _ZN3RBX7Network12IdSerializer9extractIdEPKNS_8InstanceE
RBX::Network::IdSerializer::Id __fastcall RBX::Network::IdSerializer::extractId(
        RBX::Network::IdSerializer *this,
        const RBX::Instance *instance)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  RBX::Network::IdSerializer::Id result; // 0:al.1,4:rax^4.8

  if ( instance )
  {
    RBX::GuidItem<RBX::Instance>::Registry::reg(this->guidRegistry.px, instance);
    result.id.index = instance->guid.index;
    v3 = (unsigned __int64)instance->guid.scope.peerId.peerId << 32;
    v4 = 1;
  }
  else
  {
    v3 = 0xFFFFFFFF00000000LL;
    result.id.index = 0;
    v4 = 0;
  }
  *(_QWORD *)&result.valid = v4 | v3;
  return result;
}


// Address: 0x1028f20 | Name: _ZN3RBX7Network12IdSerializer6sendIdERNS0_13NetworkStreamERKNS1_2IdE
void __fastcall RBX::Network::IdSerializer::sendId(
        RBX::Network::IdSerializer *this,
        RBX::Network::NetworkStream *stream,
        const RBX::Network::IdSerializer::Id *id)
{
  __int64 v3; // rax
  int inByteArray[5]; // [rsp+0h] [rbp-14h] BYREF

  inByteArray[0] = HIDWORD(v3);
  if ( id->valid )
  {
    RBX::Network::serializeGuidScope(stream, this->localPeerId, (const RBX::Guid::Scope *)&id->id);
    inByteArray[0] = id->id.index;
    RBX::Network::NetworkStream::writeBytes(stream, inByteArray, 4u);
  }
  else
  {
    RBX::Network::serializeUnsignedVarint(0, stream);
  }
}


// Address: 0x1028f80 | Name: _ZN3RBX7Network12IdSerializer11serializeIdERNS0_13NetworkStreamEPKNS_8InstanceE
void __fastcall RBX::Network::IdSerializer::serializeId(
        RBX::Network::IdSerializer *this,
        RBX::Network::NetworkStream *stream,
        const RBX::Instance *instance)
{
  RBX::PeerId::Type inByteArray; // [rsp+4h] [rbp-24h] BYREF
  RBX::Guid::Scope scope[2]; // [rsp+8h] [rbp-20h] BYREF

  if ( instance )
  {
    RBX::GuidItem<RBX::Instance>::Registry::reg(this->guidRegistry.px, instance);
    *(RBX::Guid *)&scope[0].peerId.peerId = instance->guid;
    if ( scope[0].peerId.peerId == -1 )
    {
      RBX::Network::serializeUnsignedVarint(0, stream);
    }
    else
    {
      RBX::Network::serializeGuidScope(stream, this->localPeerId, scope);
      inByteArray = scope[1].peerId.peerId;
      RBX::Network::NetworkStream::writeBytes(stream, &inByteArray, 4u);
    }
  }
  else
  {
    RBX::Network::serializeUnsignedVarint(0, stream);
  }
}


// Address: 0x1029010 | Name: _ZN3RBX7Network12IdSerializer11serializeIdERNS0_13NetworkStreamERKNS_4GuidE
void __fastcall RBX::Network::IdSerializer::serializeId(
        RBX::Network::IdSerializer *this,
        RBX::Network::NetworkStream *stream,
        const RBX::Guid *id)
{
  __int64 v3; // rax
  int inByteArray[5]; // [rsp+0h] [rbp-14h] BYREF

  inByteArray[0] = HIDWORD(v3);
  if ( id->scope.peerId.peerId == -1 )
  {
    RBX::Network::serializeUnsignedVarint(0, stream);
  }
  else
  {
    RBX::Network::serializeGuidScope(stream, this->localPeerId, (const RBX::Guid::Scope *)id);
    inByteArray[0] = id->index;
    RBX::Network::NetworkStream::writeBytes(stream, inByteArray, 4u);
  }
}


// Address: 0x1029060 | Name: _ZN3RBX7Network12IdSerializer13deserializeIdERNS0_13NetworkStreamE
RBX::Guid __fastcall RBX::Network::IdSerializer::deserializeId(
        RBX::Network::IdSerializer *this,
        RBX::Network::NetworkStream *stream)
{
  __int64 v2; // rax
  RBX::Guid::Scope v3; // ebp
  unsigned __int64 v4; // rcx
  unsigned __int8 inOutByteArray[4]; // [rsp+0h] [rbp-14h] BYREF

  *(_DWORD *)inOutByteArray = HIDWORD(v2);
  v3.peerId.peerId = RBX::Network::deserializeGuidScope(stream, this->localPeerId).peerId.peerId;
  if ( v3.peerId.peerId == -1 )
  {
    v4 = 0;
  }
  else
  {
    *(_DWORD *)inOutByteArray = 0;
    RBX::Network::NetworkStream::ReadBytes(stream, inOutByteArray, 4u);
    v4 = (unsigned __int64)*(unsigned int *)inOutByteArray << 32;
  }
  return (RBX::Guid)(v4 | v3.peerId.peerId);
}


// Address: 0x10290b0 | Name: _ZN3RBX7Network12IdSerializer20serializeInstanceRefEPKNS_8InstanceERNS0_13NetworkStreamE
void __fastcall RBX::Network::IdSerializer::serializeInstanceRef(
        RBX::Network::IdSerializer *this,
        const RBX::Instance *instance,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::IdSerializer::serializeId(this, bitStream, instance);
}


// Address: 0x10290c0 | Name: _ZN3RBX7Network12IdSerializer22deserializeInstanceRefERNS0_13NetworkStreamERN5boost10shared_ptrINS_8InstanceEEERNS_4GuidE
bool __fastcall RBX::Network::IdSerializer::deserializeInstanceRef(
        RBX::Network::IdSerializer *this,
        RBX::Network::NetworkStream *stream,
        boost::shared_ptr<RBX::Instance> *instance,
        RBX::Guid *id)
{
  RBX::Guid::Scope v6; // ebp
  int v7; // eax
  unsigned __int8 inOutByteArray[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  v6.peerId.peerId = RBX::Network::deserializeGuidScope(stream, this->localPeerId).peerId.peerId;
  if ( v6.peerId.peerId == -1 )
  {
    v7 = 0;
  }
  else
  {
    *(_DWORD *)inOutByteArray = 0;
    RBX::Network::NetworkStream::ReadBytes(stream, inOutByteArray, 4u);
    v7 = *(_DWORD *)inOutByteArray;
  }
  id->scope = v6;
  id->index = v7;
  return RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(this->guidRegistry.px, id, instance);
}


// Address: 0x1029680 | Name: _GLOBAL__sub_I_Streaming.cpp
void __cdecl GLOBAL__sub_I_Streaming_cpp()
{
  qword_2A00ED8 = (__int64)boost::system::generic_category();
  qword_2A00EE0 = (__int64)boost::system::generic_category();
  qword_2A00EE8 = (__int64)boost::system::system_category();
  qword_2A00EF0 = 0x400000004LL;
  dword_2A00EF8 = 4;
  qword_2A00EFC = 0x600000006LL;
  dword_2A00F04 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A00F08);
  qword_2A00F28 = -1;
  word_2A00F30 = -1;
}


