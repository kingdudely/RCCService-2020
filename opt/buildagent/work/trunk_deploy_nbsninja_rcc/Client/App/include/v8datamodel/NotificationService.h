// Address: 0x1908a50 | Name: _ZNK3RBX19NotificationService17getLuaChatEnabledEv
bool __fastcall RBX::NotificationService::getLuaChatEnabled(const RBX::NotificationService *this)
{
  return *((_BYTE *)this + 192);
}


// Address: 0x1908b90 | Name: _ZNK3RBX19NotificationService24getLuaGameDetailsEnabledEv
bool __fastcall RBX::NotificationService::getLuaGameDetailsEnabled(const RBX::NotificationService *this)
{
  return *((_BYTE *)this + 193);
}


// Address: 0x1908ba0 | Name: _ZNK3RBX19NotificationService16getSelectedThemeEv
RBX::NotificationService *__fastcall RBX::NotificationService::getSelectedTheme(
        RBX::NotificationService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 200);
  return this;
}


// Address: 0x1909540 | Name: _ZN3RBX19NotificationServiceD2Ev
void __fastcall RBX::NotificationService::~NotificationService(RBX::NotificationService *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  *(_QWORD *)this = &off_2908B20;
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 23);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1909630 | Name: _ZN3RBX19NotificationServiceD0Ev
void __fastcall RBX::NotificationService::~NotificationService(RBX::NotificationService *this)
{
  RBX::NotificationService::~NotificationService(this);
  operator delete(this);
}


