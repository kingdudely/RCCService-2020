// Address: 0x275ddd0 | Name: _ZN3RBX8Graphics8DeviceGL19GlobalUniformBufferC2Ev
void __fastcall RBX::Graphics::DeviceGL::GlobalUniformBuffer::GlobalUniformBuffer(
        RBX::Graphics::DeviceGL::GlobalUniformBuffer *this)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
}


// Address: 0x275e3a0 | Name: _ZNK3RBX8Graphics8DeviceGL7getCapsEv
const RBX::Graphics::DeviceCaps *__fastcall RBX::Graphics::DeviceGL::getCaps(const RBX::Graphics::DeviceGL *this)
{
  return (const RBX::Graphics::DeviceCaps *)((char *)this + 224);
}


