// Address: 0x17ec630 | Name: _ZN3RBX14BrowserService20openWeChatAuthWindowEv
void __fastcall RBX::BrowserService::openWeChatAuthWindow(RBX::BrowserService *this)
{
  _BYTE v1[16]; // [rsp+38h] [rbp-E0h] BYREF
  void *v2; // [rsp+48h] [rbp-D0h]
  _BYTE v3[16]; // [rsp+50h] [rbp-C8h] BYREF
  void *v4; // [rsp+60h] [rbp-B8h]
  char v5; // [rsp+68h] [rbp-B0h]
  void *v6; // [rsp+78h] [rbp-A0h]
  _BYTE v7[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v8; // [rsp+90h] [rbp-88h]
  _BYTE v9[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v10; // [rsp+A8h] [rbp-70h]
  char v11; // [rsp+B0h] [rbp-68h]
  void *v12; // [rsp+C0h] [rbp-58h]
  char v13; // [rsp+C8h] [rbp-50h]
  void *v14; // [rsp+D8h] [rbp-40h]
  char v15; // [rsp+E0h] [rbp-38h]
  void *v16; // [rsp+F0h] [rbp-28h]
  char v17; // [rsp+F8h] [rbp-20h]
  void *v18; // [rsp+108h] [rbp-10h]

  if ( byte_2A47484 )
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::openWeChatAuthWindow");
  getRobloxWwwHost();
  RBX::format((RBX *)v3, "apiKey=%s", "d631f3d9-fce0-4711-8cf4-6f9a9756638b");
  RBX::Url::fromComponents((RBX::Url *)v9);
  RBX::Url::asString((RBX::Url *)v7);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_5:
      if ( (v13 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_17;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_6:
    if ( (v11 & 1) == 0 )
      goto LABEL_7;
LABEL_18:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_17:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_18;
LABEL_7:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_8;
LABEL_19:
  operator delete(v10);
LABEL_8:
  if ( (v3[0] & 1) != 0 )
  {
    operator delete(v4);
    if ( (v5 & 1) == 0 )
      goto LABEL_10;
  }
  else if ( (v5 & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v6);
LABEL_10:
  std::string::basic_string(v1, v7);
  RBX::BrowserService::openBrowserWindow(this, (std::string *)v1);
  if ( (v1[0] & 1) != 0 )
    operator delete(v2);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x17eca20 | Name: _ZN3RBX14BrowserService17openBrowserWindowENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BrowserService::openBrowserWindow(RBX::Instance *context, std::string *value)
{
  const char *v3; // rdx
  const char *v4; // rbx
  const char *v5; // rsi
  MemStorage *Instance; // r15
  unsigned __int64 v7; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v9; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  __int128 v11; // [rsp+20h] [rbp-E8h] BYREF
  void *v12; // [rsp+30h] [rbp-D8h]
  boost::shared_ptr<MemStorage::Context> contexta; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-B0h] BYREF
  void *v15; // [rsp+68h] [rbp-A0h]
  _BYTE v16[16]; // [rsp+70h] [rbp-98h] BYREF
  void *v17; // [rsp+80h] [rbp-88h]
  char v18; // [rsp+88h] [rbp-80h]
  void *v19; // [rsp+98h] [rbp-70h]
  char v20; // [rsp+A0h] [rbp-68h]
  void *v21; // [rsp+B0h] [rbp-58h]
  char v22; // [rsp+B8h] [rbp-50h]
  void *v23; // [rsp+C8h] [rbp-40h]
  char v24; // [rsp+D0h] [rbp-38h]
  void *v25; // [rsp+E0h] [rbp-28h]

  if ( byte_2A47484 )
  {
    if ( (*(_BYTE *)value & 1) != 0 )
      v3 = (const char *)*((_QWORD *)value + 2);
    else
      v3 = (char *)value + 1;
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::openBrowserWindow %s", v3);
  }
  v4 = (char *)value + 1;
  v5 = (char *)value + 1;
  if ( (*(_BYTE *)value & 1) != 0 )
    v5 = (const char *)*((_QWORD *)value + 2);
  RBX::Url::fromString((RBX::Url *)v16, v5);
  if ( (*(_BYTE *)value & 1) != 0 )
    v4 = (const char *)*((_QWORD *)value + 2);
  if ( RBX::Http::isRobloxSite(v4, 0)
    || RBX::Url::isSubdomainOf((const RBX::Url *)v16, "www.youtube.com")
    && RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v16, "/watch") )
  {
    if ( RBX::Players::frontendProcessing(context, 1) )
    {
      if ( stru_2A47470.value )
      {
        v11 = 0;
        v12 = 0;
        Instance = MemStorage::getInstance((const std::string *)&v11);
        ptr = operator new(0x30u);
        v9 = *(_OWORD *)&stru_3E79C0.vtable;
        strcpy((char *)ptr, "BrowserService.OpenBrowserWindow");
        contexta = 0;
        MemStorage::fire(
          Instance,
          (const std::string *)&v9,
          value,
          (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v7, &contexta));
        pi = contexta.pn.pi_;
        if ( contexta.pn.pi_ )
        {
          if ( !_InterlockedSub(&contexta.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( (v9 & 1) != 0 )
          operator delete(ptr);
        if ( (v11 & 1) != 0 )
          operator delete(v12);
      }
      std::string::basic_string(v14, value);
      rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)&context[1].xmlId, (__int64)v14);
      if ( (v14[0] & 1) != 0 )
      {
        operator delete(v15);
        if ( (v24 & 1) == 0 )
          goto LABEL_28;
        goto LABEL_34;
      }
    }
    else
    {
      RBX::StandardOut::print(
        MESSAGE_WARNING,
        "BrowserService::OpenBrowserWindow() was called on not a client (use local scripts on this call).",
        RBX::StudioGameStateType::NumStudioGameStateTypes);
    }
  }
  else
  {
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "BrowserService::OpenBrowserWindow() was called on non-whitelisted url.",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  if ( (v24 & 1) == 0 )
  {
LABEL_28:
    if ( (v22 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_29:
    if ( (v20 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_30:
    if ( (v18 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_31:
    if ( (v16[0] & 1) == 0 )
      return;
    goto LABEL_32;
  }
LABEL_37:
  operator delete(v19);
  if ( (v16[0] & 1) != 0 )
LABEL_32:
    operator delete(v17);
}


// Address: 0x17ece10 | Name: _ZN3RBX14BrowserService11sendCommandENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BrowserService::sendCommand(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  MemStorage *Instance; // rbx
  unsigned __int64 v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v6; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v8; // [rsp+20h] [rbp-68h] BYREF
  void *v9; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<MemStorage::Context> context; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-30h] BYREF
  void *v12; // [rsp+68h] [rbp-20h]

  if ( byte_2A47484 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v2 = *(_QWORD *)(a2 + 16);
    else
      v2 = a2 + 1;
    FLog::FastLogFormatted(byte_2A47484, (const char *)&stru_40387B.archivable, v2);
  }
  v8 = 0;
  v9 = 0;
  Instance = MemStorage::getInstance((const std::string *)&v8);
  ptr = operator new(0x20u);
  v6 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)ptr, "BrowserService.SendCommand");
  context = 0;
  MemStorage::fire(
    Instance,
    (const std::string *)&v6,
    (const std::string *)a2,
    (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v4, &context));
  pi = context.pn.pi_;
  if ( context.pn.pi_ )
  {
    if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
  std::string::basic_string(v11, a2);
  rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(a1 + 168), (__int64)v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
}


// Address: 0x17ecfe0 | Name: _ZN3RBX14BrowserService18closeBrowserWindowEv
void __fastcall RBX::BrowserService::closeBrowserWindow(RBX::BrowserService *this)
{
  MemStorage *Instance; // r14
  unsigned __int64 v2; // r8
  boost::detail::sp_counted_base *pi; // rbx
  RBX *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-88h] BYREF
  void *v6; // [rsp+10h] [rbp-78h]
  __int128 v7; // [rsp+20h] [rbp-68h] BYREF
  void *v8; // [rsp+30h] [rbp-58h]
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  boost::shared_ptr<MemStorage::Context> context; // [rsp+60h] [rbp-28h] BYREF

  if ( byte_2A47484 )
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::closeBrowserWindow");
  if ( stru_2A47470.value )
  {
    v9 = 0;
    ptr = 0;
    Instance = MemStorage::getInstance((const std::string *)&v9);
    v6 = operator new(0x30u);
    v5 = xmmword_3E8C20;
    strcpy((char *)v6, "BrowserService.CloseBrowserWindow");
    v7 = 0;
    v8 = 0;
    context = 0;
    MemStorage::fire(
      Instance,
      (const std::string *)&v5,
      (const std::string *)&v7,
      (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v2, &context));
    pi = context.pn.pi_;
    if ( context.pn.pi_ )
    {
      if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v7 & 1) != 0 )
    {
      operator delete(v8);
      if ( (v5 & 1) == 0 )
      {
LABEL_10:
        if ( (v9 & 1) == 0 )
          goto LABEL_12;
        goto LABEL_11;
      }
    }
    else if ( (v5 & 1) == 0 )
    {
      goto LABEL_10;
    }
    operator delete(v6);
    if ( (v9 & 1) != 0 )
LABEL_11:
      operator delete(ptr);
  }
LABEL_12:
  if ( !stru_2A442B0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "this function is disabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  rbx::signal<void ()(void)>::operator()(&this->closeUrlWindow);
}


// Address: 0x17ed220 | Name: _ZN3RBX14BrowserService17executeJavaScriptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BrowserService::executeJavaScript(__int64 a1, __int64 a2)
{
  const char *v2; // rdx
  MemStorage *Instance; // r15
  unsigned __int64 v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  RBX *exception; // r14
  __int128 v7; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  void *v10; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<MemStorage::Context> context; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF
  void *v13; // [rsp+60h] [rbp-28h]

  if ( byte_2A47484 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v2 = *(const char **)(a2 + 16);
    else
      v2 = (const char *)(a2 + 1);
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::executeJavaScript %s", v2);
  }
  if ( stru_2A47470.value )
  {
    v9 = 0;
    v10 = 0;
    Instance = MemStorage::getInstance((const std::string *)&v9);
    ptr = operator new(0x30u);
    v7 = *(_OWORD *)&stru_3E79C0.vtable;
    strcpy((char *)ptr, "BrowserService.ExecuteJavaScript");
    context = 0;
    MemStorage::fire(
      Instance,
      (const std::string *)&v7,
      (const std::string *)a2,
      (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v4, &context));
    pi = context.pn.pi_;
    if ( context.pn.pi_ )
    {
      if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    if ( (v9 & 1) != 0 )
      operator delete(v10);
  }
  if ( !stru_2A442B0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "this function is disabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v12, a2);
  rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(a1 + 184), (__int64)v12);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
}


// Address: 0x17ed470 | Name: _ZN3RBX14BrowserService18returnToJavaScriptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbS7_
void __fastcall RBX::BrowserService::returnToJavaScript(__int64 a1, __int64 a2, char a3, char *a4)
{
  const char *v7; // rdx
  unsigned __int8 v8; // al
  const char *v9; // rsi
  __int64 v10; // r15
  const char *v11; // rcx
  __int64 v12; // rbx
  RBX *exception; // rbp
  __int128 v14; // [rsp+0h] [rbp-78h] BYREF
  void *v15; // [rsp+10h] [rbp-68h]
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  _BYTE v18[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v19; // [rsp+48h] [rbp-30h]

  if ( byte_2A47484 )
  {
    if ( (*a4 & 1) != 0 )
      v7 = (const char *)*((_QWORD *)a4 + 2);
    else
      v7 = a4 + 1;
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::returnToJavaScript %s", v7);
  }
  if ( !stru_2A442B0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "this function is disabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ptr = operator new(0xD0u);
  v16 = xmmword_3E9D10;
  memcpy(
    ptr,
    "if (window.Roblox.Hybrid && window.Roblox.Hybrid.Bridge.nativeCallback && typeof window.Roblox.Hybrid.Bridge.nativeC"
    "allback === \"function\") { window.Roblox.Hybrid.Bridge.nativeCallback('%s', %s, %s); }",
    0xC9u);
  *((_BYTE *)ptr + 201) = 0;
  v8 = *a4;
  if ( (*a4 & 1) == 0 )
  {
    if ( (unsigned __int64)v8 >> 1 )
      goto LABEL_9;
LABEL_12:
    v14 = 0;
    v15 = 0;
    LOBYTE(v14) = 4;
    *(_WORD *)((char *)&v14 + 1) = 32123;
    BYTE3(v14) = 0;
    if ( (v8 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_13;
  }
  if ( !*((_QWORD *)a4 + 1) )
    goto LABEL_12;
LABEL_9:
  std::string::basic_string(&v14, a4);
  if ( (*a4 & 1) == 0 )
  {
LABEL_10:
    *(_WORD *)a4 = 0;
    goto LABEL_14;
  }
LABEL_13:
  **((_BYTE **)a4 + 2) = 0;
  *((_QWORD *)a4 + 1) = 0;
LABEL_14:
  std::string::reserve(a4, 0);
  *((_QWORD *)a4 + 2) = v15;
  *(_OWORD *)a4 = v14;
  if ( (v16 & 1) != 0 )
  {
    v9 = (const char *)ptr;
    if ( (*(_BYTE *)a2 & 1) != 0 )
    {
LABEL_16:
      v10 = *(_QWORD *)(a2 + 16);
      goto LABEL_19;
    }
  }
  else
  {
    v9 = (char *)&v16 + 1;
    if ( (*(_BYTE *)a2 & 1) != 0 )
      goto LABEL_16;
  }
  v10 = a2 + 1;
LABEL_19:
  v11 = "false";
  if ( a3 )
    v11 = "true";
  if ( (*a4 & 1) != 0 )
    v12 = *((_QWORD *)a4 + 2);
  else
    v12 = (__int64)(a4 + 1);
  RBX::format((RBX *)&v14, v9, v10, v11, v12);
  std::string::basic_string(v18, &v14);
  RBX::BrowserService::executeJavaScript(a1, (__int64)v18);
  if ( (v18[0] & 1) != 0 )
  {
    operator delete(v19);
    if ( (v14 & 1) == 0 )
    {
LABEL_26:
      if ( (v16 & 1) == 0 )
        return;
      goto LABEL_27;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v15);
  if ( (v16 & 1) != 0 )
LABEL_27:
    operator delete(ptr);
}


// Address: 0x17ed700 | Name: _ZN3RBX14BrowserService15emitHybridEventENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_
void __fastcall RBX::BrowserService::emitHybridEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const char *v6; // rdx
  const char *v7; // rcx
  const char *v8; // r8
  const char *v9; // rbx
  const char *v10; // r12
  const char *v11; // r15
  RBX *exception; // r14
  _BYTE v13[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v15[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v16; // [rsp+28h] [rbp-30h]

  if ( byte_2A47484 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
    {
      v6 = *(const char **)(a2 + 16);
      if ( (*(_BYTE *)a3 & 1) != 0 )
      {
LABEL_4:
        v7 = *(const char **)(a3 + 16);
        if ( (*(_BYTE *)a4 & 1) != 0 )
        {
LABEL_5:
          v8 = *(const char **)(a4 + 16);
LABEL_9:
          FLog::FastLogFormatted(
            byte_2A47484,
            "BrowserServiceDiagnose BrowserService::emitHybridEvent %s, %s, %s",
            v6,
            v7,
            v8);
          goto LABEL_10;
        }
LABEL_8:
        v8 = (const char *)(a4 + 1);
        goto LABEL_9;
      }
    }
    else
    {
      v6 = (const char *)(a2 + 1);
      if ( (*(_BYTE *)a3 & 1) != 0 )
        goto LABEL_4;
    }
    v7 = (const char *)(a3 + 1);
    if ( (*(_BYTE *)a4 & 1) != 0 )
      goto LABEL_5;
    goto LABEL_8;
  }
LABEL_10:
  if ( !stru_2A442B0.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "this function is disabled");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (*(_BYTE *)a2 & 1) == 0 )
  {
    v9 = (const char *)(a2 + 1);
    if ( (*(_BYTE *)a3 & 1) != 0 )
      goto LABEL_13;
LABEL_16:
    v10 = (const char *)(a3 + 1);
    if ( (*(_BYTE *)a4 & 1) != 0 )
      goto LABEL_14;
    goto LABEL_17;
  }
  v9 = *(const char **)(a2 + 16);
  if ( (*(_BYTE *)a3 & 1) == 0 )
    goto LABEL_16;
LABEL_13:
  v10 = *(const char **)(a3 + 16);
  if ( (*(_BYTE *)a4 & 1) != 0 )
  {
LABEL_14:
    v11 = *(const char **)(a4 + 16);
    goto LABEL_18;
  }
LABEL_17:
  v11 = (const char *)(a4 + 1);
LABEL_18:
  RBX::format(
    (RBX *)v15,
    "if (window.Roblox.Hybrid && window.Roblox.Hybrid.Bridge.emitEvent && typeof window.Roblox.Hybrid.Bridge.emitEvent =="
    "= \"function\") { window.Roblox.Hybrid.Bridge.emitEvent('%s', '%s', %s); }",
    v9,
    v10,
    v11);
  std::string::basic_string(v13, v15);
  RBX::BrowserService::executeJavaScript(a1, (__int64)v13);
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
}


// Address: 0x17ed8b0 | Name: _ZN3RBX14BrowserService17openNativeOverlayENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::BrowserService::openNativeOverlay(RBX::Instance *context, __int64 a2, __int64 a3)
{
  const char *v5; // rdi
  const char *v6; // rsi
  _BYTE v7[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v9[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-20h]

  if ( byte_2A47484 )
    FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::openNativeOverlay");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v5 = *(const char **)(a3 + 16);
  else
    v5 = (const char *)(a3 + 1);
  if ( !RBX::Http::isRobloxSite(v5, 0) )
  {
    v6 = "BrowserService::OpenNativeOverlay() was called on non-Roblox url.";
LABEL_15:
    RBX::StandardOut::print(MESSAGE_WARNING, v6, RBX::StudioGameStateType::NumStudioGameStateTypes);
    return;
  }
  if ( !RBX::Players::frontendProcessing(context, 1) )
  {
    v6 = "BrowserService::OpenNativeOverlay() was called on not a client (use local scripts on this call).";
    goto LABEL_15;
  }
  std::string::basic_string(v9, a2);
  std::string::basic_string(v7, a3);
  rbx::signal<void ()(std::string,std::string)>::operator()(
    (rbx::signals::signal_base *)&context[1].name,
    (__int64)v9,
    (__int64)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
}


// Address: 0x17ed9e0 | Name: _ZN3RBX14BrowserService33copyAuthCookieFromBrowserToEngineEv
void __fastcall RBX::BrowserService::copyAuthCookieFromBrowserToEngine(RBX::BrowserService *this)
{
  rbx::signal<void ()(void)>::operator()(&this->copyAuthCookieFromBrowserToEngineSignal);
}


// Address: 0x17ed9f0 | Name: _ZN3RBX14BrowserServiceC2Ev
void __fastcall RBX::BrowserService::BrowserService(RBX::BrowserService *this)
{
  void *v1; // rax
  unsigned int v2; // r13d
  char *v3; // rbp
  void *v4; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v1;
  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28E9318;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28E8D90;
  *(_OWORD *)&this->onJavaScriptCallback.head.px = 0;
  *(_OWORD *)&this->copyAuthCookieFromBrowserToEngineSignal.head.px = 0;
  *(_OWORD *)&this->executeJavaScriptSignal.head.px = 0;
  *(_OWORD *)&this->sendCommandSignal.head.px = 0;
  *(_OWORD *)&this->connBrowserWindowClosed.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->urlWindowClosedConnection.con.weak_slot.p_ = 0;
  this->authCookieCopiedToEngine.head.px = 0;
  if ( stru_2A442B0.value )
  {
    v2 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v3 = (char *)operator new(0x30u);
    *(_QWORD *)v3 = 0x100000000LL;
    *(__m128i *)(v3 + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::BrowserService::BrowserService(void)::$_0>::do_call,
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::BrowserService::BrowserService(void)::$_0>::do_dtor);
    *((_QWORD *)v3 + 3) = 0;
    *((_QWORD *)v3 + 4) = &this->urlWindowClosed;
    *((_QWORD *)v3 + 5) = this;
    rbx::signals::signal_base::insert(&this->urlWindowClosed, (rbx::signals::slot_base *)v3);
    ptr[0] = v3;
    _InterlockedAdd((volatile signed __int32 *)v3 + 1, 1u);
    RBX::Memory::setCurrentCategory(v2);
    if ( rbx::signals::connection::operator!=(
           &this->urlWindowClosedConnection.con,
           (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect(&this->urlWindowClosedConnection.con);
      rbx::signals::connection::operator=(&this->urlWindowClosedConnection.con, (const rbx::signals::connection *)ptr);
    }
    v4 = ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v4);
    }
  }
}


// Address: 0x17edc90 | Name: _ZN3RBX14BrowserServiceD2Ev
void __fastcall RBX::BrowserService::~BrowserService(RBX::BrowserService *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  rbx::signals::slot_base *v4; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28E8D90;
  rbx::signals::signal_base::~signal_base(&this->authCookieCopiedToEngine);
  rbx::signals::signal_base::~signal_base(&this->urlWindowClosed);
  rbx::signals::signal_base::~signal_base(&this->onJavaScriptCallback);
  rbx::signals::signal_base::~signal_base(&this->urlWindowWillNavigate);
  rbx::signals::signal_base::~signal_base(&this->copyAuthCookieFromBrowserToEngineSignal);
  rbx::signals::signal_base::~signal_base(&this->openNativeOverlaySignal);
  rbx::signals::signal_base::~signal_base(&this->executeJavaScriptSignal);
  rbx::signals::signal_base::~signal_base(&this->closeUrlWindow);
  rbx::signals::signal_base::~signal_base(&this->sendCommandSignal);
  rbx::signals::signal_base::~signal_base(&this->openUrlWindow);
  rbx::signals::connection::disconnect(&this->connBrowserWindowClosed.con);
  p = this->connBrowserWindowClosed.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->connJavaScriptCallback.con);
  v3 = this->connJavaScriptCallback.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  rbx::signals::connection::disconnect(&this->urlWindowClosedConnection.con);
  v4 = this->urlWindowClosedConnection.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  RBX::Instance::~Instance(this);
}


// Address: 0x17eddb0 | Name: _ZN3RBX14BrowserServiceD0Ev
void __fastcall RBX::BrowserService::~BrowserService(RBX::BrowserService *this)
{
  RBX::BrowserService::~BrowserService(this);
  operator delete(this);
}


// Address: 0x17eddd0 | Name: _ZN3RBX14BrowserService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::BrowserService::onServiceProvider(
        RBX::BrowserService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  MemStorage *Instance; // rax
  rbx::signals::slot_base *p; // rdi
  MemStorage *v7; // rax
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 *v10; // rdi
  rbx::signals::scoped_connection *p_connBrowserWindowClosed; // r15
  rbx::signals::slot_base *v12; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+10h] [rbp-A8h]
  volatile signed __int32 *v15; // [rsp+18h] [rbp-A0h]
  __int128 v16; // [rsp+20h] [rbp-98h] BYREF
  void *v17; // [rsp+30h] [rbp-88h]
  __int128 v18; // [rsp+40h] [rbp-78h] BYREF
  void *ptr; // [rsp+50h] [rbp-68h]
  MemStorage::Handler_0 handler; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp-20h]

  v21 = __readfsqword(0x28u);
  if ( oldProvider != newProvider && stru_2A47470.value )
  {
    if ( oldProvider )
    {
      rbx::signals::connection::disconnect(&this->connJavaScriptCallback.con);
      rbx::signals::connection::disconnect(&this->connBrowserWindowClosed.con);
    }
    if ( newProvider )
    {
      if ( byte_2A47484 )
        FLog::FastLogFormatted(byte_2A47484, "BrowserServiceDiagnose BrowserService::onServiceProvider");
      v17 = operator new(0x30u);
      v16 = xmmword_3E8C20;
      strcpy((char *)v17, "BrowserService.JavaScriptCallback");
      RBX::weak_from<RBX::BrowserService>(this);
      v18 = 0;
      ptr = 0;
      Instance = MemStorage::getInstance((const std::string *)&v18);
      if ( v15 )
        _InterlockedAdd(v15 + 3, 1u);
      *(_QWORD *)handler.__buf_.__lx = &off_28E8EE8;
      *(_QWORD *)&handler.__buf_.__lx[8] = v14;
      *(_QWORD *)&handler.__buf_.__lx[16] = v15;
      handler.__f_ = (std::function<void (const std::string &)>::__base *)&handler;
      MemStorage::bind(Instance, (const std::string *)&v16, &handler);
      if ( &handler == (MemStorage::Handler_0 *)handler.__f_ )
      {
        (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))handler.__f_->_vptr$__base + 4))(handler.__f_);
        if ( (v18 & 1) == 0 )
          goto LABEL_15;
      }
      else
      {
        if ( handler.__f_ )
          (*((void (**)(void))handler.__f_->_vptr$__base + 5))();
        if ( (v18 & 1) == 0 )
        {
LABEL_15:
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          if ( rbx::signals::connection::operator!=(&this->connJavaScriptCallback.con, &other) )
          {
            rbx::signals::connection::disconnect(&this->connJavaScriptCallback.con);
            rbx::signals::connection::operator=(&this->connJavaScriptCallback.con, &other);
          }
          p = other.weak_slot.p_;
          if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
          if ( (v16 & 1) != 0 )
            operator delete(v17);
          v17 = operator new(0x30u);
          v16 = xmmword_3EB1A0;
          strcpy((char *)v17, "BrowserService.BrowserWindowClosed");
          RBX::weak_from<RBX::BrowserService>(this);
          v18 = 0;
          ptr = 0;
          v7 = MemStorage::getInstance((const std::string *)&v18);
          v8 = v14;
          v9 = v15;
          if ( v15 )
            _InterlockedAdd(v15 + 3, 1u);
          *(_QWORD *)handler.__buf_.__lx = &off_28E8F88;
          *(_QWORD *)&handler.__buf_.__lx[8] = v8;
          *(_QWORD *)&handler.__buf_.__lx[16] = v9;
          handler.__f_ = (std::function<void (const std::string &)>::__base *)&handler;
          MemStorage::bind(v7, (const std::string *)&v16, &handler);
          if ( &handler == (MemStorage::Handler_0 *)handler.__f_ )
          {
            (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))handler.__f_->_vptr$__base + 4))(handler.__f_);
            if ( (v18 & 1) == 0 )
            {
LABEL_32:
              v10 = v15;
              if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              p_connBrowserWindowClosed = &this->connBrowserWindowClosed;
              if ( rbx::signals::connection::operator!=(&p_connBrowserWindowClosed->con, &other) )
              {
                rbx::signals::connection::disconnect(&p_connBrowserWindowClosed->con);
                rbx::signals::connection::operator=(&p_connBrowserWindowClosed->con, &other);
              }
              v12 = other.weak_slot.p_;
              if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
                operator delete(v12);
              if ( (v16 & 1) != 0 )
                operator delete(v17);
              return;
            }
          }
          else
          {
            if ( handler.__f_ )
              (*((void (**)(void))handler.__f_->_vptr$__base + 5))();
            if ( (v18 & 1) == 0 )
              goto LABEL_32;
          }
          operator delete(ptr);
          goto LABEL_32;
        }
      }
      operator delete(ptr);
      goto LABEL_15;
    }
  }
}


// Address: 0x17ee250 | Name: _Z22Class_getDescriptorPtrPN3RBX14BrowserServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BrowserService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A47920;
  if ( !qword_2A47920 )
  {
    if ( !(_BYTE)byte_2A47C60 )
    {
      if ( __cxa_guard_acquire(&byte_2A47C60) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A47928,
          v2,
          "BrowserService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A47928, &dso_handle);
        __cxa_guard_release(&byte_2A47C60);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A47928;
    qword_2A47920 = (RBX::Reflection::ClassDescriptor *)&unk_2A47928;
  }
  return result;
}


// Address: 0x17ee340 | Name: _Z16Class_getNamePtrPN3RBX14BrowserServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BrowserService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A47C68;
  if ( !qword_2A47C68 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A47C68 = result;
  }
  return result;
}


// Address: 0x17f19a0 | Name: _GLOBAL__sub_I_BrowserService.cpp
void __cdecl GLOBAL__sub_I_BrowserService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-50h]
  RBX::Reflection::Descriptor::Attributes attributes_8a; // [rsp+8h] [rbp-50h]
  const RBX::Reflection::Descriptor *v8; // [rsp+28h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8

  qword_2A47438 = (__int64)boost::system::generic_category();
  qword_2A47440 = (__int64)boost::system::generic_category();
  qword_2A47448 = (__int64)boost::system::system_category();
  xmmword_2A47450 = 0;
  qword_2A47460 = 0;
  xmmword_2A47450 = 20;
  strcpy((char *)&xmmword_2A47450 + 1, "wechatauth");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A47450, &dso_handle);
  dword_2A47468 = FLog::RegisterString(
                    "TencentAuthPath",
                    (std::string *)&xmmword_2A47450,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A47470.value = 0;
  stru_2A47470.name = "BrowserServiceForAllPlatforms";
  dword_2A47480 = FLog::RegisterFlag("BrowserServiceForAllPlatforms", &stru_2A47470, FastVarType::FASTVARTYPE_STATIC);
  dword_2A47488 = FLog::RegisterLogGroup((const char *)&stru_40387B, &byte_2A47484, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::BrowserService *)&stru_40387B);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A47490,
    DescriptorPtr,
    "OpenWeChatAuthWindow",
    RBX::Security::Permissions::RobloxScript,
    v9);
  qword_2A47490[0] = &off_28E91A8;
  xmmword_2A474F8 = (unsigned __int64)RBX::BrowserService::openWeChatAuthWindow;
  qword_2A474D0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A47490, &dso_handle);
  LOBYTE(v8) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1> *)&unk_2A47508,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1>::FunctionPtr)RBX::BrowserService::openBrowserWindow,
    0,
    "OpenBrowserWindow",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A47508,
    &dso_handle);
  LOBYTE(v8) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1> *)&unk_2A47588,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1>::FunctionPtr)RBX::BrowserService::sendCommand,
    0,
    "SendCommand",
    (RBX::Security::Permissions)"command",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A47588,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::BrowserService *)RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::~BoundFuncDesc);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A47608,
    v1,
    "CloseBrowserWindow",
    RBX::Security::Permissions::RobloxScript,
    v10);
  qword_2A47608[0] = &off_28E91A8;
  xmmword_2A47670 = (unsigned __int64)RBX::BrowserService::closeBrowserWindow;
  qword_2A47648 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A47608, &dso_handle);
  LOBYTE(v8) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1> *)&unk_2A47680,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string),1>::FunctionPtr)RBX::BrowserService::executeJavaScript,
    0,
    "ExecuteJavaScript",
    (RBX::Security::Permissions)"javascript",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A47680,
    &dso_handle);
  LOBYTE(v8) = 0;
  attributes_8.preferred = v8;
  *(_DWORD *)&attributes_8.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,bool,std::string),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,bool,std::string),3> *)&unk_2A47700,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,bool,std::string),3>::FunctionPtr)RBX::BrowserService::returnToJavaScript,
    0,
    "ReturnToJavaScript",
    "callbackId",
    "success",
    "params",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,bool,std::string),3>::~BoundFuncDesc,
    &unk_2A47700,
    &dso_handle);
  LOBYTE(v8) = 0;
  attributes_8a.preferred = v8;
  *(_DWORD *)&attributes_8a.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,std::string,std::string),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,std::string,std::string),3> *)&unk_2A47790,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,std::string,std::string),3>::FunctionPtr)RBX::BrowserService::emitHybridEvent,
    0,
    "EmitHybridEvent",
    "moduleName",
    "eventName",
    "params",
    attributes_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,std::string,std::string),3>::~BoundFuncDesc,
    &unk_2A47790,
    &dso_handle);
  LOBYTE(v8) = 0;
  attributes.preferred = v8;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,std::string),2> *)&unk_2A47820,
    (RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void (std::string,std::string),2>::FunctionPtr)RBX::BrowserService::openNativeOverlay,
    0,
    "OpenNativeOverlay",
    "title",
    "url",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,std::string),2>::~BoundFuncDesc,
    &unk_2A47820,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::BrowserService *)RBX::Reflection::BoundFuncDesc<RBX::BrowserService,void ()(std::string,std::string),2>::~BoundFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A478A8,
    v2,
    "CopyAuthCookieFromBrowserToEngine",
    RBX::Security::Permissions::RobloxScript,
    v11);
  qword_2A478A8[0] = &off_28E91A8;
  xmmword_2A47910 = (unsigned __int64)RBX::BrowserService::copyAuthCookieFromBrowserToEngine;
  qword_2A478E8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A478A8, &dso_handle);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::EventDesc<RBX::BrowserService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::BrowserService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::BrowserService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::BrowserService::*> *)&unk_2860538,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[11].bitLength,
    "BrowserWindowClosed",
    RBX::Security::Permissions::RobloxScript,
    v12);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860538, &dso_handle);
  LOBYTE(v8) = 0;
  RBX::Reflection::EventDesc<RBX::BrowserService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::BrowserService::*>::EventDesc(
    (RBX::BrowserService *)&unk_28605A0,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[10].bitLength,
    "BrowserWindowWillNavigate",
    "url",
    RBX::Security::Permissions::RobloxScript,
    v3,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v8);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28605A0, &dso_handle);
  LOBYTE(v8) = 0;
  RBX::Reflection::EventDesc<RBX::BrowserService,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::BrowserService::*>::EventDesc(
    (RBX::BrowserService *)&unk_2860608,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[11],
    "JavaScriptCallback",
    "content",
    RBX::Security::Permissions::RobloxScript,
    v4,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v8);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860608, &dso_handle);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::EventDesc<RBX::BrowserService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::BrowserService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::BrowserService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::BrowserService::*> *)&unk_2860670,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[12],
    "AuthCookieCopiedToEngine",
    RBX::Security::Permissions::RobloxScript,
    v13);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2860670, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


