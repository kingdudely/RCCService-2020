// Address: 0x2759c50 | Name: _ZN3RBX8Graphics6Device6createENS1_3APIEPNS_9OSContextE
RBX::Graphics::Device *__fastcall RBX::Graphics::Device::create(
        RBX::Graphics::Device::API api,
        RBX::OSContext *context)
{
  RBX::Graphics::DeviceGL *v2; // rbp
  RBX *exception; // r14

  if ( api )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported API: %d", api);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = (RBX::Graphics::DeviceGL *)operator new(0x170u);
  RBX::Graphics::DeviceGL::DeviceGL(v2, context);
  return v2;
}


// Address: 0x2759ce0 | Name: _GLOBAL__sub_I_DeviceCreate.cpp
void __cdecl GLOBAL__sub_I_DeviceCreate_cpp()
{
  qword_2B13328 = (__int64)boost::system::generic_category();
  qword_2B13330 = (__int64)boost::system::generic_category();
  qword_2B13338 = (__int64)boost::system::system_category();
}


