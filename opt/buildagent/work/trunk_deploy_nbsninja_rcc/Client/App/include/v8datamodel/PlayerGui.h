// Address: 0x19b2e00 | Name: _ZNK3RBX9PlayerGui20getScreenOrientationEv
RBX::BasePlayerGui::ScreenOrientation __fastcall RBX::PlayerGui::getScreenOrientation(const RBX::PlayerGui *this)
{
  return *((_DWORD *)this + 56);
}


// Address: 0x19b3040 | Name: _ZNK3RBX9PlayerGui27getCurrentScreenOrientationEv
RBX::BasePlayerGui::ScreenOrientation __fastcall RBX::PlayerGui::getCurrentScreenOrientation(
        const RBX::PlayerGui *this)
{
  return *((_DWORD *)this + 64);
}


// Address: 0x19b3350 | Name: _ZNK3RBX17StarterGuiService20getScreenOrientationEv
RBX::BasePlayerGui::ScreenOrientation __fastcall RBX::StarterGuiService::getScreenOrientation(
        const RBX::StarterGuiService *this)
{
  return *((_DWORD *)this + 99);
}


// Address: 0x19b3360 | Name: _ZNK3RBX17StarterGuiService10getShowGuiEv
bool __fastcall RBX::StarterGuiService::getShowGui(const RBX::StarterGuiService *this)
{
  return *((_BYTE *)this + 392);
}


// Address: 0x19b34c0 | Name: _ZNK3RBX17StarterGuiService17getResetPlayerGuiEv
bool __fastcall RBX::StarterGuiService::getResetPlayerGui(const RBX::StarterGuiService *this)
{
  return *((_BYTE *)this + 393);
}


// Address: 0x19b34d0 | Name: _ZNK3RBX17StarterGuiService22getCanProcessUserInputEv
bool __fastcall RBX::StarterGuiService::getCanProcessUserInput(const RBX::StarterGuiService *this)
{
  return *((_BYTE *)this + 394);
}


// Address: 0x19b4410 | Name: _ZN3RBX9PlayerGuiD2Ev
void __fastcall RBX::PlayerGui::~PlayerGui(RBX::PlayerGui *this)
{
  *(_QWORD *)this = off_2928548;
  *((_QWORD *)this + 16) = &off_2928698;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  RBX::BasePlayerGui::~BasePlayerGui(this);
}


// Address: 0x19b4450 | Name: _ZN3RBX9PlayerGuiD0Ev
void __fastcall RBX::PlayerGui::~PlayerGui(RBX::PlayerGui *this)
{
  *(_QWORD *)this = off_2928548;
  *((_QWORD *)this + 16) = &off_2928698;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  RBX::BasePlayerGui::~BasePlayerGui(this);
  operator delete(this);
}


// Address: 0x19b44c0 | Name: _ZN3RBX17StarterGuiServiceD2Ev
void __fastcall RBX::StarterGuiService::~StarterGuiService(RBX::StarterGuiService *this)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  char *v4; // rbx
  _QWORD *v5; // r15
  __int64 v6; // r12
  char *v7; // rbx
  _QWORD *v8; // r15
  __int64 v9; // rbx
  _QWORD *v10; // rdi

  *(_QWORD *)this = off_2928710;
  *((_QWORD *)this + 16) = &off_2928860;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 48);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 47);
  v2 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 43) )
    {
      v3 = *((_QWORD *)this + 42);
      v4 = (char *)v2[v3];
      do
      {
        v2[v3] = *(_QWORD *)v4;
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v4 + 40));
        if ( (v4[16] & 1) != 0 )
          operator delete(*((void **)v4 + 4));
        operator delete(v4);
        --*((_QWORD *)this + 43);
        v4 = (char *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 46);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 360) = 0;
  }
  v5 = (_QWORD *)*((_QWORD *)this + 40);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 37) )
    {
      v6 = *((_QWORD *)this + 36);
      v7 = (char *)v5[v6];
      do
      {
        v5[v6] = *(_QWORD *)v7;
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v7 + 40));
        if ( (v7[16] & 1) != 0 )
          operator delete(*((void **)v7 + 4));
        operator delete(v7);
        --*((_QWORD *)this + 37);
        v7 = (char *)v5[v6];
      }
      while ( v7 );
      v5 = (_QWORD *)*((_QWORD *)this + 40);
    }
    operator delete(v5);
    *(_OWORD *)((char *)this + 312) = 0;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 34);
  if ( v8 )
  {
    if ( *((_QWORD *)this + 31) )
    {
      v9 = *((_QWORD *)this + 30);
      v10 = (_QWORD *)v8[v9];
      do
      {
        v8[v9] = *v10;
        operator delete(v10);
        --*((_QWORD *)this + 31);
        v10 = (_QWORD *)v8[v9];
      }
      while ( v10 );
      v8 = (_QWORD *)*((_QWORD *)this + 34);
    }
    operator delete(v8);
    *(_OWORD *)((char *)this + 264) = 0;
  }
  RBX::BasePlayerGui::~BasePlayerGui(this);
}


// Address: 0x19b4670 | Name: _ZN3RBX17StarterGuiServiceD0Ev
void __fastcall RBX::StarterGuiService::~StarterGuiService(RBX::StarterGuiService *this)
{
  RBX::StarterGuiService::~StarterGuiService(this);
  operator delete(this);
}


// Address: 0x19b46c0 | Name: _ZN3RBX17StarterGuiService15canClientCreateEv
bool __fastcall RBX::StarterGuiService::canClientCreate(RBX::StarterGuiService *this)
{
  return 1;
}


// Address: 0x19b46d0 | Name: _ZN3RBX17StarterGuiService15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::StarterGuiService::scriptShouldRun(RBX::StarterGuiService *this, RBX::BaseScript *script)
{
  return 0;
}


// Address: 0x19b46e0 | Name: _ZN3RBX17StarterGuiService23setSelectionImageObjectEPNS_9GuiObjectE
void __fastcall RBX::StarterGuiService::setSelectionImageObject(RBX::StarterGuiService *this, RBX::GuiObject *value)
{
  ;
}


// Address: 0x19b46f0 | Name: _ZThn128_N3RBX17StarterGuiService15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::StarterGuiService::scriptShouldRun(
        RBX::StarterGuiService *this,
        RBX::BaseScript *script)
{
  ;
}


// Address: 0x19b4700 | Name: _ZN3RBX14CoreGuiServiceD2Ev
void __fastcall RBX::CoreGuiService::~CoreGuiService(RBX::CoreGuiService *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx

  *(_QWORD *)this = off_2928878;
  *((_QWORD *)this + 16) = &off_29289C8;
  v2 = *((_QWORD *)this + 35);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 36);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 35);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 35);
    }
    *((_QWORD *)this + 36) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::BasePlayerGui::~BasePlayerGui(this);
}


// Address: 0x19b4820 | Name: _ZN3RBX14CoreGuiServiceD0Ev
void __fastcall RBX::CoreGuiService::~CoreGuiService(RBX::CoreGuiService *this)
{
  RBX::CoreGuiService::~CoreGuiService(this);
  operator delete(this);
}


// Address: 0x19b4870 | Name: _ZN3RBX14CoreGuiService15canClientCreateEv
bool __fastcall RBX::CoreGuiService::canClientCreate(RBX::CoreGuiService *this)
{
  return 0;
}


// Address: 0x19b4880 | Name: _ZN3RBX14CoreGuiService15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::CoreGuiService::scriptShouldRun(RBX::CoreGuiService *this, RBX::BaseScript *script)
{
  return 0;
}


// Address: 0x19b4890 | Name: _ZThn128_N3RBX14CoreGuiService15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::CoreGuiService::scriptShouldRun(
        RBX::CoreGuiService *this,
        RBX::BaseScript *script)
{
  ;
}


