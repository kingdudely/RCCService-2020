// Address: 0x134df50 | Name: _ZN3RBX10Soundscape18SoundServiceClientC2Ev
void __fastcall RBX::Soundscape::SoundServiceClient::SoundServiceClient(RBX::Soundscape::SoundServiceClient *this)
{
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AE858;
  this->cachedSoundService = 0;
}


// Address: 0x134df70 | Name: _ZN3RBX10Soundscape18SoundServiceClientD2Ev
void __fastcall RBX::Soundscape::SoundServiceClient::~SoundServiceClient(RBX::Soundscape::SoundServiceClient *this)
{
  ;
}


// Address: 0x134df80 | Name: _ZN3RBX10Soundscape18SoundServiceClientD0Ev
// Alternative name is 'j__ZdlPv_513'
// attributes: thunk
void __fastcall RBX::Soundscape::SoundServiceClient::~SoundServiceClient(RBX::Soundscape::SoundServiceClient *this)
{
  operator delete(this);
}


// Address: 0x134df90 | Name: _ZN3RBX10Soundscape18SoundServiceClient19connectSoundServiceEPNS0_12SoundServiceE
void __fastcall RBX::Soundscape::SoundServiceClient::connectSoundService(
        RBX::Soundscape::SoundServiceClient *this,
        RBX::Soundscape::SoundService *service)
{
  RBX::Soundscape::SoundService *cachedSoundService; // rdi

  cachedSoundService = this->cachedSoundService;
  if ( cachedSoundService != service )
  {
    if ( cachedSoundService )
    {
      RBX::Soundscape::SoundService::unregisterClient(cachedSoundService, this);
      this->cachedSoundService = 0;
    }
    this->cachedSoundService = service;
    if ( service )
      RBX::Soundscape::SoundService::registerClient(service, this);
  }
}


// Address: 0x134dfe0 | Name: _ZN3RBX10Soundscape18SoundServiceClient22disconnectSoundServiceEv
void __fastcall RBX::Soundscape::SoundServiceClient::disconnectSoundService(RBX::Soundscape::SoundServiceClient *this)
{
  RBX::Soundscape::SoundService *cachedSoundService; // rdi

  cachedSoundService = this->cachedSoundService;
  if ( cachedSoundService )
  {
    RBX::Soundscape::SoundService::unregisterClient(cachedSoundService, this);
    this->cachedSoundService = 0;
  }
}


// Address: 0x134e000 | Name: _ZNK3RBX10Soundscape18SoundServiceClient15getSoundServiceEv
RBX::Soundscape::SoundService *__fastcall RBX::Soundscape::SoundServiceClient::getSoundService(
        const RBX::Soundscape::SoundServiceClient *this)
{
  return this->cachedSoundService;
}


// Address: 0x134e010 | Name: _ZN3RBX10Soundscape18SoundServiceClient10onOpenFmodEv
void __fastcall RBX::Soundscape::SoundServiceClient::onOpenFmod(RBX::Soundscape::SoundServiceClient *this)
{
  ;
}


// Address: 0x134e020 | Name: _ZN3RBX10Soundscape18SoundServiceClient13onClosingFmodEv
void __fastcall RBX::Soundscape::SoundServiceClient::onClosingFmod(RBX::Soundscape::SoundServiceClient *this)
{
  ;
}


// Address: 0x134e030 | Name: _GLOBAL__sub_I_SoundServiceClient.cpp
void __cdecl GLOBAL__sub_I_SoundServiceClient_cpp()
{
  qword_2A1B670 = (__int64)boost::system::generic_category();
  qword_2A1B678 = (__int64)boost::system::generic_category();
  qword_2A1B680 = (__int64)boost::system::system_category();
  xmmword_2A1B690 = 0;
  qword_2A1B6A0 = 0;
  qword_2A1B6A0 = (__int64)operator new(0x30u);
  xmmword_2A1B690 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A1B6A0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B690, &dso_handle);
}


