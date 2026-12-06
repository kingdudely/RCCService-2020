// Address: 0xf2b0b0 | Name: _ZN3RBX7Network20PhysicsAssemblyCache15fetchIfUpToDateEPKNS_8AssemblyERNS0_13NetworkStreamE
bool __fastcall RBX::Network::PhysicsAssemblyCache::fetchIfUpToDate(
        RBX::Network::PhysicsAssemblyCache_0 *this,
        const RBX::Assembly *key,
        RBX::Network::NetworkStream *outBitStream)
{
  unsigned int v4; // r15d
  int lastStepId; // ebp
  const void *v6; // rax
  bool v7; // bl

  v4 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  if ( this->cache.bitStream.__ptr_.__value_
    && (lastStepId = this->cache.lastStepId, lastStepId > 0)
    && lastStepId == *(_DWORD *)(*((_QWORD *)RBX::Assembly::getConstAssemblyPrimitive(key) + 17) + 96LL) )
  {
    v6 = (const void *)(this->cache.dataBitStartOffset / 8
                      + (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)this->cache.bitStream.__ptr_.__value_
                                                                                 + 16LL))(this->cache.bitStream.__ptr_.__value_));
    v7 = 1;
    RBX::Network::NetworkStream::writeBytes(outBitStream, v6, (unsigned int)this->cache.totalNumBits >> 3);
  }
  else
  {
    v7 = 0;
  }
  RBX::Memory::setCurrentCategory(v4);
  return v7;
}


// Address: 0xf2b170 | Name: _ZN3RBX7Network20PhysicsAssemblyCache6updateEPKNS_8AssemblyERNS0_13NetworkStreamEjj
void __fastcall RBX::Network::PhysicsAssemblyCache::update(
        RBX::Network::PhysicsAssemblyCache_0 *this,
        const RBX::Assembly *key,
        RBX::Network::NetworkStream *bitStream,
        unsigned int startByte,
        unsigned int numBytes)
{
  unsigned int v7; // r14d
  int lastStepId; // ebp
  int v9; // eax
  int v10; // r15d
  RBX::Network::NetworkStream *value; // r15
  RBX::Network::NetworkStream *v12; // rdi
  RBX::Network::NetworkStream *v13; // r15
  __int64 v14; // rax

  v7 = RBX::Memory::setCurrentCategory(dword_29FC638);
  lastStepId = this->cache.lastStepId;
  if ( lastStepId != *(_DWORD *)(*((_QWORD *)RBX::Assembly::getConstAssemblyPrimitive(key) + 17) + 96LL) )
  {
    do
      v9 = pthread_mutex_trylock(&this->cacheWriteMutex.m);
    while ( v9 == 4 );
    if ( !v9 )
    {
      v10 = this->cache.lastStepId;
      if ( v10 != *(_DWORD *)(*((_QWORD *)RBX::Assembly::getConstAssemblyPrimitive(key) + 17) + 96LL) )
      {
        value = this->cache.bitStream.__ptr_.__value_;
        if ( !value )
        {
          value = (RBX::Network::NetworkStream *)operator new(0x40u);
          RBX::Network::NetworkStream::NetworkStream(value, numBytes);
          v12 = this->cache.bitStream.__ptr_.__value_;
          this->cache.bitStream.__ptr_.__value_ = value;
          if ( v12 )
          {
            (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)v12 + 8LL))(v12);
            value = this->cache.bitStream.__ptr_.__value_;
          }
        }
        RBX::Network::NetworkStream::Reset(value);
        this->cache.totalNumBits = 8 * numBytes;
        v13 = this->cache.bitStream.__ptr_.__value_;
        v14 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 16LL))(bitStream);
        RBX::Network::NetworkStream::writeBytes(v13, (const void *)(startByte + v14), numBytes);
        this->cache.dataBitStartOffset = 0;
        this->cache.lastStepId = *(_DWORD *)(*((_QWORD *)RBX::Assembly::getConstAssemblyPrimitive(key) + 17) + 96LL);
        boost::mutex::unlock(&this->cacheWriteMutex);
      }
    }
  }
  RBX::Memory::setCurrentCategory(v7);
}


// Address: 0xf2b2e0 | Name: _GLOBAL__sub_I_NetworkPacketCache.cpp
void __cdecl GLOBAL__sub_I_NetworkPacketCache_cpp()
{
  qword_29FC5D8 = (__int64)boost::system::generic_category();
  qword_29FC5E0 = (__int64)boost::system::generic_category();
  qword_29FC5E8 = (__int64)boost::system::system_category();
  qword_29FC5F0 = 0x400000004LL;
  dword_29FC5F8 = 4;
  qword_29FC5FC = 0x600000006LL;
  dword_29FC604 = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC608);
  qword_29FC628 = -1;
  word_29FC630 = -1;
  dword_29FC638 = RBX::Memory::registerCategory("network/cache", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


