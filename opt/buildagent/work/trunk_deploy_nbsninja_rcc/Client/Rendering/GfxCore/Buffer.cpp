// Address: 0x27607e0 | Name: _ZN3RBX8Graphics6BufferC2EPNS0_6DeviceENS1_4TypeEjjNS1_5UsageE
void __fastcall RBX::Graphics::Buffer::Buffer(
        RBX::Graphics::Buffer *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Buffer::Type type,
        unsigned int size,
        unsigned int stride,
        RBX::Graphics::Buffer::Usage usage)
{
  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = &off_29CA4F0;
  *((_DWORD *)this + 14) = type;
  *((_DWORD *)this + 15) = size;
  *((_DWORD *)this + 16) = stride;
  *((_DWORD *)this + 17) = usage;
  RBX::Memory::trackExternalAllocate(*((_DWORD *)this + 6), RBX::Memory::MemoryType::Type_GPU, size);
}


// Address: 0x2760840 | Name: _ZN3RBX8Graphics6BufferD2Ev
void __fastcall RBX::Graphics::Buffer::~Buffer(RBX::Graphics::Buffer *this)
{
  *(_QWORD *)this = &off_29CA4F0;
  RBX::Memory::trackExternalDeallocate(
    *((_DWORD *)this + 6),
    RBX::Memory::MemoryType::Type_GPU,
    *((unsigned int *)this + 15));
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x2760890 | Name: _ZN3RBX8Graphics6BufferD0Ev
void __fastcall __noreturn RBX::Graphics::Buffer::~Buffer(RBX::Graphics::Buffer *this)
{
  BUG();
}


