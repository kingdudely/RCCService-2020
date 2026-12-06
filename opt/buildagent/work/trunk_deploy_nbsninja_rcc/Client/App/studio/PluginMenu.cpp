// Address: 0x1a58ad0 | Name: _ZNK3RBX10PluginMenu8getTitleEv
RBX::PluginMenu *__fastcall RBX::PluginMenu::getTitle(RBX::PluginMenu *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 208);
  return this;
}


// Address: 0x1a58af0 | Name: _ZN3RBX10PluginMenu8setTitleENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginMenu::setTitle(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 208);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 27);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 209);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 28), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 208), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A711B8);
  }
}


// Address: 0x1a58bc0 | Name: _ZNK3RBX10PluginMenu7getIconEv
RBX::PluginMenu *__fastcall RBX::PluginMenu::getIcon(RBX::PluginMenu *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 232);
  return this;
}


// Address: 0x1a58be0 | Name: _ZN3RBX10PluginMenu7setIconENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PluginMenu::setIcon(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 232);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 30);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 233);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 31), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 232), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A71210);
  }
}


// Address: 0x1a58cb0 | Name: _ZN3RBX10PluginMenu9addActionEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PluginMenu::addAction(RBX::PluginMenu *this, boost::shared_ptr<RBX::Instance> action)
{
  __int64 v2; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r15
  RBX::IPluginElementHost *PluginElementHost; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  RBX *exception; // rbx
  RBX *v10; // rbx
  __int128 v11; // [rsp+0h] [rbp-58h]
  int (**v12)(void); // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+18h] [rbp-40h]
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF

  if ( !action.px->_vptr$EventSource )
    goto LABEL_22;
  v2 = *((_QWORD *)action.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_22;
  v4 = action.px->_vptr$EventSource;
  px = (volatile signed __int32 *)action.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
  {
LABEL_22:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, (const char *)&stru_46A3FA.guid.index + 2);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::PluginUIElement::getPluginElementHost(this) )
  {
    v10 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v10, "Cannot add plugin action at this time.");
    __cxa_throw(
      v10,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
  RBX::shared_from<RBX::PluginMenu>(this);
  v14 = v11;
  v12 = v4;
  v13 = px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  (*(void (__fastcall **)(RBX::IPluginElementHost *, __int128 *, int (***)(void)))(*(_QWORD *)PluginElementHost + 24LL))(
    PluginElementHost,
    &v14,
    &v12);
  v7 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1a58fb0 | Name: _ZN3RBX10PluginMenu12addNewActionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_
RBX::Plugin *__fastcall RBX::PluginMenu::addNewAction(
        boost::detail::sp_counted_base **this,
        RBX::PluginMenu *a2,
        std::string *text,
        std::string *statusTip,
        bool *allowBinding)
{
  unsigned __int64 v8; // rdx
  boost::detail::sp_counted_base *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX *exception; // rbx
  __int128 v13; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  std::string *actionId; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-40h]
  boost::shared_ptr<RBX::Instance> action; // [rsp+40h] [rbp-38h] BYREF

  RBX::PluginUIElement::getParentPlugin(&actionId, a2);
  if ( !actionId )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unable to get Plugin");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v13 = 0;
  ptr = 0;
  RBX::Plugin::createPluginAction(
    (RBX::Plugin *)this,
    (RBX::Instance *)actionId,
    text,
    statusTip,
    (const std::string *)&v13,
    allowBinding);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal((RBX::Instance *)*this, (RBX::Instance *)a2, 0);
  action.px = (boost::shared_ptr<RBX::Instance>::element_type *)*this;
  v9 = *(this + 1);
  action.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  RBX::PluginMenu::addAction(a2, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v8, &action));
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  return (RBX::Plugin *)this;
}


// Address: 0x1a591e0 | Name: _ZN3RBX10PluginMenu7addMenuEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PluginMenu::addMenu(RBX::PluginMenu *this, boost::shared_ptr<RBX::Instance> menu)
{
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r15
  RBX::IPluginElementHost *PluginElementHost; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  std::runtime_error *exception; // rbx
  std::runtime_error *v10; // rbx
  __int128 v11; // [rsp+0h] [rbp-58h]
  int (**v12)(void); // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+18h] [rbp-40h]
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF

  if ( !menu.px->_vptr$EventSource )
    goto LABEL_22;
  v2 = *((_QWORD *)menu.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(this);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_22;
  v4 = menu.px->_vptr$EventSource;
  px = (volatile signed __int32 *)menu.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
  {
LABEL_22:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&stru_3EF239.RBX::IScriptFilter);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::PluginUIElement::getPluginElementHost(this) )
  {
    v10 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v10, "Cannot add menu at this time.");
    __cxa_throw(
      v10,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
  RBX::shared_from<RBX::PluginMenu>(this);
  v14 = v11;
  v12 = v4;
  v13 = px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  (*(void (__fastcall **)(RBX::IPluginElementHost *, __int128 *, int (***)(void)))(*(_QWORD *)PluginElementHost + 32LL))(
    PluginElementHost,
    &v14,
    &v12);
  v7 = v13;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x1a594e0 | Name: _ZN3RBX10PluginMenu12addSeparatorEv
void __fastcall RBX::PluginMenu::addSeparator(RBX::PluginMenu *this)
{
  RBX::IPluginElementHost *PluginElementHost; // r14
  boost::shared_ptr<RBX::PluginMenu> v2; // rax
  volatile signed __int32 *v3; // rbx
  std::runtime_error *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  __int128 v6; // [rsp+10h] [rbp-28h] BYREF

  if ( !RBX::PluginUIElement::getPluginElementHost(this) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      (const char *)&stru_3EF239.computerMovementModeChangedSignal.head.px + 5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
  v2 = RBX::shared_from<RBX::PluginMenu>(this);
  v6 = v5;
  (*(void (__fastcall **)(RBX::IPluginElementHost *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)PluginElementHost
                                                                                                  + 40LL))(
    PluginElementHost,
    &v6,
    v2.pn.pi_);
  v3 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1a59650 | Name: _ZN3RBX10PluginMenu5clearEv
void __fastcall RBX::PluginMenu::clear(RBX::PluginMenu *this)
{
  RBX::IPluginElementHost *PluginElementHost; // r14
  boost::shared_ptr<RBX::PluginMenu> v2; // rax
  volatile signed __int32 *v3; // rbx
  std::runtime_error *exception; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  __int128 v6; // [rsp+10h] [rbp-28h] BYREF

  if ( !RBX::PluginUIElement::getPluginElementHost(this) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Cannot clear menu at this time.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
  v2 = RBX::shared_from<RBX::PluginMenu>(this);
  v6 = v5;
  (*(void (__fastcall **)(RBX::IPluginElementHost *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)PluginElementHost
                                                                                                  + 48LL))(
    PluginElementHost,
    &v6,
    v2.pn.pi_);
  v3 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1a597c0 | Name: _ZN3RBX10PluginMenu9showAsyncEN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::PluginMenu::showAsync(RBX::PluginMenu *this, __int64 *a2, __int64 *a3)
{
  RBX::IPluginElementHost *PluginElementHost; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall *v7)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-88h] BYREF
  __int128 v12; // [rsp+8h] [rbp-80h] BYREF
  __int64 v13; // [rsp+18h] [rbp-70h]
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  __int128 v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-48h]
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF

  if ( RBX::PluginUIElement::getPluginElementHost(this) )
  {
    PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
    RBX::shared_from<RBX::PluginMenu>(this);
    v18 = v17;
    v17 = 0;
    v14 = 0;
    v5 = *a2;
    if ( *a2 )
    {
      v14 = *a2;
      if ( (v5 & 1) != 0 )
      {
        v16 = a2[3];
        v15 = *(_OWORD *)(a2 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v15, 0);
      }
    }
    v11 = 0;
    v6 = *a3;
    if ( *a3 )
    {
      v11 = *a3;
      if ( (v6 & 1) != 0 )
      {
        v13 = a3[3];
        v12 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v12, 0);
      }
    }
    (*(void (__fastcall **)(RBX::IPluginElementHost *, __int128 *, __int64 *, __int64 *))(*(_QWORD *)PluginElementHost
                                                                                        + 56LL))(
      PluginElementHost,
      &v18,
      &v14,
      &v11);
    if ( v11 )
    {
      if ( (v11 & 1) == 0 )
      {
        v7 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
        if ( v7 )
          v7(&v12, &v12, 2);
      }
      v11 = 0;
    }
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v15, &v15, 2);
      }
      v14 = 0;
    }
    v9 = (volatile signed __int32 *)*((_QWORD *)&v18 + 1);
    if ( *((_QWORD *)&v18 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v17 + 1);
    if ( *((_QWORD *)&v17 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1a59a80 | Name: _ZN3RBX10PluginMenuC2EN5boost8weak_ptrINS_6PluginEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_SB_
void __fastcall RBX::PluginMenu::PluginMenu(
        RBX::PluginUIElement *this,
        __int64 *a2,
        const std::string *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+8h] [rbp-40h]
  char *v14; // [rsp+10h] [rbp-38h]

  RBX::PluginUIElement::PluginUIElement(this);
  *(_QWORD *)this = &off_2935358;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2934F50;
  v14 = (char *)this + 208;
  std::string::basic_string((char *)this + 208, a4);
  std::string::basic_string((char *)this + 232, a5);
  v12 = *a2;
  v10 = a2[1];
  v13 = v10;
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 12), 1u);
  RBX::PluginUIElement::setWeakParentPlugin(this, (boost::weak_ptr<RBX::Plugin>)__PAIR128__(v9, &v12));
  v11 = v13;
  if ( v13 && !_InterlockedSub((volatile signed __int32 *)(v13 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  RBX::PluginUIElement::setDeterministicId(this, a3);
}


// Address: 0x1a59bc0 | Name: _ZNK3RBX10PluginMenu15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::PluginMenu::verifySetParent(const RBX::PluginMenu *this, const RBX::Instance *instance)
{
  const RBX::Instance *v2; // r15
  volatile signed __int32 *v3; // rbx
  RBX *exception; // rbx
  const RBX::Instance *v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( instance )
  {
    RBX::PluginUIElement::getParentPlugin(&v5, this);
    v2 = v5;
    v3 = v6;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    if ( v2 != instance )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Parent of PluginMenu must be Plugin that created it!");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x1a59c70 | Name: _ZN3RBX10PluginMenu17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::PluginMenu::onAncestorChanged(RBX::PluginMenu *this, const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // r12
  RBX::Instance *v3; // r13
  volatile signed __int32 *v4; // r15
  RBX::IPluginElementHost *v5; // rbx
  boost::shared_ptr<RBX::PluginMenu> v6; // rax
  volatile signed __int32 *v7; // rbx
  RBX::IPluginElementHost *PluginElementHost; // rbx
  boost::shared_ptr<RBX::PluginMenu> v9; // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+8h] [rbp-50h]
  char v13[8]; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v14; // [rsp+18h] [rbp-40h]
  RBX::Instance *v15; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-30h]

  RBX::Instance::onAncestorChanged((RBX::Instance *)this, event);
  if ( (RBX::PluginMenu *)event->child == this )
  {
    newParent = event->newParent;
    RBX::PluginUIElement::getParentPlugin(&v15, this);
    v3 = v15;
    v4 = v16;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
    if ( newParent == v3 )
    {
      PluginElementHost = RBX::PluginUIElement::getPluginElementHost(this);
      v9 = RBX::shared_from<RBX::PluginMenu>(this);
      (*(void (__fastcall **)(RBX::IPluginElementHost *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)PluginElementHost
                                                                                                  + 8LL))(
        PluginElementHost,
        v13,
        v9.pn.pi_);
      v10 = v14;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
    }
    else if ( !event->newParent )
    {
      v5 = RBX::PluginUIElement::getPluginElementHost(this);
      v6 = RBX::shared_from<RBX::PluginMenu>(this);
      (*(void (__fastcall **)(RBX::IPluginElementHost *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &v11,
        v6.pn.pi_);
      v7 = v12;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
  }
}


// Address: 0x1a59e40 | Name: _Z22Class_getDescriptorPtrPN3RBX10PluginMenuE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginMenu *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A71558;
  if ( !qword_2A71558 )
  {
    if ( !(_BYTE)byte_2A71898 )
    {
      if ( __cxa_guard_acquire(&byte_2A71898) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A71560,
          v2,
          "PluginMenu",
          0,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A71560, &dso_handle);
        __cxa_guard_release(&byte_2A71898);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A71560;
    qword_2A71558 = (RBX::Reflection::ClassDescriptor *)&unk_2A71560;
  }
  return result;
}


// Address: 0x1a59f30 | Name: _Z16Class_getNamePtrPN3RBX10PluginMenuE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginMenu *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A718A0;
  if ( !qword_2A718A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A718A0 = result;
  }
  return result;
}


// Address: 0x1a5b790 | Name: _GLOBAL__sub_I_PluginMenu.cpp
void __cdecl GLOBAL__sub_I_PluginMenu_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  RBX::Reflection::PropertyDescriptor::Attributes v7; // [rsp+50h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  qword_2A711A0 = (__int64)boost::system::generic_category();
  qword_2A711A8 = (__int64)boost::system::generic_category();
  qword_2A711B0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  LODWORD(ptr) = 21;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginMenu::setTitle;
  RBX::Reflection::PropDescriptor<RBX::PluginMenu,std::string>::PropDescriptor<std::string (RBX::PluginMenu::*)(void)const,void (RBX::PluginMenu::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::PluginMenu,std::string > *)&stru_2A711B8,
    "Title",
    (const char *)&stru_444E78.weak_this_.px + 1,
    (std::string (*)(const RBX::PluginMenu *))RBX::PluginMenu::getTitle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    (__int64)ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A711B8,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(ptr) = 21;
  *(_QWORD *)&v7.isDeprecated = RBX::PluginMenu::setIcon;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PluginMenu::setIcon;
  RBX::Reflection::PropDescriptor<RBX::PluginMenu,std::string>::PropDescriptor<std::string (RBX::PluginMenu::*)(void)const,void (RBX::PluginMenu::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::PluginMenu,std::string > *)&stru_2A71210,
    "Icon",
    (const char *)&stru_444E78.weak_this_.px + 1,
    (std::string (*)(const RBX::PluginMenu *))RBX::PluginMenu::getIcon,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    (__int64)ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A71210,
    &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A71268,
    RBX::PluginMenu::addAction,
    0,
    "AddAction",
    (RBX::Security::Permissions)"action",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A71268,
    &dso_handle);
  attributes = 0;
  ptr = 0;
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,boost::shared_ptr<RBX::Instance> ()(std::string,std::string,std::string),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,boost::shared_ptr<RBX::Instance> (std::string,std::string,std::string),3> *)&unk_2A712E8,
    (__int64)RBX::PluginMenu::addNewAction,
    0,
    "AddNewAction",
    "actionId",
    "text",
    "icon",
    (__int64)&attributes,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v7.isDeprecated);
  if ( attributes.isDeprecated )
    operator delete(ptr);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,boost::shared_ptr<RBX::Instance> ()(std::string,std::string,std::string),3>::~BoundFuncDesc,
    &unk_2A712E8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A71378,
    RBX::PluginMenu::addMenu,
    0,
    "AddMenu",
    (RBX::Security::Permissions)"menu",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A71378,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PluginMenu *)RBX::Reflection::BoundFuncDesc<RBX::PluginMenu,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A713F8,
    DescriptorPtr,
    "AddSeparator",
    RBX::Security::Permissions::Plugin,
    v8);
  qword_2A713F8[0] = &off_29352A8;
  xmmword_2A71460 = (unsigned __int64)RBX::PluginMenu::addSeparator;
  qword_2A71438 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A713F8, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::PluginMenu *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A71470,
    v1,
    "Clear",
    RBX::Security::Permissions::Plugin,
    v9);
  qword_2A71470[0] = &off_29352A8;
  xmmword_2A714D8 = (unsigned __int64)RBX::PluginMenu::clear;
  qword_2A714B0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A71470, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::PluginMenu *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A714E8,
    v2,
    "ShowAsync",
    RBX::Security::Permissions::Plugin,
    v10);
  qword_2A714E8[0] = &off_29352F8;
  xmmword_2A71548 = (unsigned __int64)RBX::PluginMenu::showAsync;
  qword_2A71528 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A714E8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


