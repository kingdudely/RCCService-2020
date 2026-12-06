// Address: 0x1c358a0 | Name: _ZNK3RBX9VRService16useGazeSelectionEv
bool __fastcall RBX::VRService::useGazeSelection(const RBX::VRService *this)
{
  return *((_BYTE *)this + 176);
}


// Address: 0x1c36b60 | Name: _ZNK3RBX9VRService12getVREnabledEv
bool __fastcall RBX::VRService::getVREnabled(const RBX::VRService *this)
{
  return *((_BYTE *)this + 176);
}


// Address: 0x1c36b70 | Name: _ZN3RBX9VRService16getUserCFrameLuaENS0_10UserCFrameE
RBX::CoordinateFrame *__fastcall RBX::VRService::getUserCFrameLua(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::VRService *this,
        RBX::VRService::UserCFrame type)
{
  __int64 v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  v3 = 48LL * (unsigned int)type;
  v4 = *(_OWORD *)((char *)this + v3 + 180);
  v5 = *(_OWORD *)((char *)this + v3 + 196);
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)this + v3 + 212);
  *(_OWORD *)&retstr->rotation.elt[1][1] = v5;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
  return retstr;
}


// Address: 0x1c36d40 | Name: _ZN3RBX9VRService20getUserCFrameEnabledENS0_10UserCFrameE
bool __fastcall RBX::VRService::getUserCFrameEnabled(RBX::VRService *this, RBX::VRService::UserCFrame type)
{
  return *((_BYTE *)this + (unsigned int)type + 324);
}


// Address: 0x1c36e30 | Name: _ZNK3RBX9VRService15getVRDeviceNameEv
RBX::VRService *__fastcall RBX::VRService::getVRDeviceName(RBX::VRService *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 376);
  return this;
}


// Address: 0x1c37210 | Name: _ZN3RBX9VRServiceD2Ev
void __fastcall RBX::VRService::~VRService(RBX::VRService *this)
{
  *(_QWORD *)this = &off_296F670;
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1c37280 | Name: _ZN3RBX9VRServiceD0Ev
void __fastcall RBX::VRService::~VRService(RBX::VRService *this)
{
  *(_QWORD *)this = &off_296F670;
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


