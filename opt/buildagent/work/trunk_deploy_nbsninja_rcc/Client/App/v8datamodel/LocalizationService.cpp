// Address: 0x14f40a0 | Name: _ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LocalizationService::Language> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Language");
  *(_QWORD *)this = &off_28BE6A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28BE6E0, 1);
}


// Address: 0x14f40f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_19LocalizationService8LanguageEEERT_v
RBX::LocalizationService::Language *__fastcall RBX::Reflection::Variant::convert<RBX::LocalizationService::Language>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::LocalizationService::Language>(this);
}


// Address: 0x14f4100 | Name: _ZN3RBX15StringConverterINS_19LocalizationService8LanguageEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::LocalizationService::Language>::convertToValue(
        const std::string *text,
        RBX::LocalizationService::Language *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x14f4140 | Name: _ZNK3RBX19LocalizationService17getSystemLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getSystemLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 536);
  return this;
}


// Address: 0x14f4160 | Name: _ZNK3RBX19LocalizationService17getRobloxLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getRobloxLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rsi

  if ( !stru_2A277F0.value )
  {
    v2 = *(unsigned __int8 *)(a2 + 632);
    if ( (v2 & 1) != 0 )
    {
      if ( *(_QWORD *)(a2 + 640) )
        goto LABEL_5;
    }
    else if ( v2 >> 1 )
    {
LABEL_5:
      v3 = a2 + 632;
LABEL_8:
      std::string::basic_string(this, v3);
      return this;
    }
    v3 = a2 + 560;
    goto LABEL_8;
  }
  RBX::Localization::localeIdCanonicalize((__int64)this, (unsigned __int8 *)&xmmword_2A27808);
  return this;
}


// Address: 0x14f41c0 | Name: _ZN3RBX19LocalizationService26getCorescriptLocalizationsEv
_OWORD *__fastcall RBX::LocalizationService::getCorescriptLocalizations(_OWORD *a1, RBX::LocalizationService *this)
{
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v5; // rax
  boost::detail::sp_counted_base *v6; // rcx
  int (**v7)(void); // rcx
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+18h] [rbp-20h] BYREF

  v3 = (boost::detail::sp_counted_base *)operator new(0x18u);
  *v3 = 0;
  v3[1]._vptr$sp_counted_base = 0;
  pn[0].pi_ = v3;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)pn,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v3,
    &pn[1]);
  pi = pn[0].pi_;
  v5 = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 17);
  __x.px = v5;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 18);
  __x.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  v7 = *(int (***)(void))&pi->use_count_;
  if ( v7 >= pi[1]._vptr$sp_counted_base )
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)pi,
      &__x);
  }
  else
  {
    *v7 = (int (*)(void))v5;
    v7[1] = 0;
    v8 = __x.pn.pi_;
    __x.pn.pi_ = 0;
    v7[1] = (int (*)(void))v8;
    __x.px = 0;
    *(_QWORD *)&pi->use_count_ = v7 + 2;
  }
  v9 = __x.pn.pi_;
  if ( __x.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0x14f4360 | Name: _ZN3RBX19LocalizationService22getTranslatorForPlayerERKN5boost10shared_ptrINS_8InstanceEEE
_OWORD *__fastcall RBX::LocalizationService::getTranslatorForPlayer(
        _OWORD *a1,
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *player)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::DataModel *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v12; // r15
  RBX::Reflection::ClassDescriptor *v13; // rax
  boost::shared_ptr<RBX::PlayerLocaleLocalizationServiceTranslatorInstance> v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<RBX::Player> v18; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::LocalizationService> args; // [rsp+10h] [rbp-38h] BYREF
  __int128 v20; // [rsp+20h] [rbp-28h]

  if ( !player->px )
    RBX::throw_runtime_error("Player cannot be nil", this);
  descriptor = player->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v18 = 0;
    goto LABEL_27;
  }
  px = player->px;
  v18.px = player->px;
  pi = player->pn.pi_;
  v18.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
LABEL_27:
    RBX::throw_runtime_error("Instance was not a player", this);
  v8 = RBX::DataModel::get(player->px);
  if ( !v8 )
    RBX::throw_runtime_error("Unable to access datamodel", this);
  if ( *((_DWORD *)v8 + 492) == 1 )
  {
    v9 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v8 + 136))->px;
    if ( !v9 )
      RBX::throw_runtime_error("Players not found", this);
    if ( v9[2].onDemandPtr.px != v18.px )
      RBX::throw_runtime_error("This method cannot be called on the client for a non-local player.", this);
  }
  v10 = player->px;
  if ( !player->px )
    goto LABEL_24;
  for ( i = v10->parent; i; i = i->parent )
    v10 = i;
  v12 = v10->descriptor;
  v13 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13
                                                                                           + 364)
    || (this = (RBX::LocalizationService *)RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)v10)->px) == 0 )
  {
LABEL_24:
    RBX::throw_runtime_error("LocalizationService not found for player. Player might be disconnected.", this);
  }
  RBX::shared_from<RBX::LocalizationService>(this);
  v14 = RBX::Creatable<RBX::Instance>::create<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,boost::shared_ptr<RBX::Player> &,boost::shared_ptr<RBX::LocalizationService> &>(
          &v18,
          &args);
  *a1 = v20;
  v15 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Player> *, boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base
       + 2))(
        v15,
        &v18,
        v14.pn.pi_);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = v18.pn.pi_;
  if ( v18.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Player> *, boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base
       + 2))(
        v16,
        &v18,
        v14.pn.pi_);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  return a1;
}


// Address: 0x14f45f0 | Name: _ZN3RBX19LocalizationService27getTranslatorForPlayerAsyncERKN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvS4_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::getTranslatorForPlayerAsync(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *player,
        __int64 *a3,
        __int64 a4)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  boost::detail::sp_counted_base *pi; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  __int64 v10; // rax
  void *v11; // rdi
  boost::detail::function::vtable_base *v12; // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 v15; // [rsp+0h] [rbp-B8h] BYREF
  boost::function<void (std::string)>_0 v16; // [rsp+20h] [rbp-98h] BYREF
  __int64 v17; // [rsp+40h] [rbp-78h] BYREF
  __int128 v18; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h]
  _BYTE playerShared[16]; // [rsp+60h] [rbp-58h] BYREF
  void *v21; // [rsp+70h] [rbp-48h]
  boost::shared_ptr<RBX::Player> v22; // [rsp+78h] [rbp-40h] BYREF

  if ( player->px )
  {
    descriptor = player->px->descriptor;
    pi = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = player->px;
      pi = player->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        std::string::basic_string(playerShared, &px[5]);
        v22.px = px;
        v22.pn.pi_ = pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        v17 = 0;
        v10 = *a3;
        if ( *a3 )
        {
          v17 = *a3;
          if ( (v10 & 1) != 0 )
          {
            v19 = a3[3];
            v18 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v18, 0);
          }
        }
        v16.vtable = 0;
        v12 = *(boost::detail::function::vtable_base **)a4;
        if ( *(_QWORD *)a4 )
        {
          v16.vtable = *(boost::detail::function::vtable_base **)a4;
          if ( ((unsigned __int8)v12 & 1) != 0 )
            v16.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
          else
            (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v12
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 8,
              &v16.functor,
              0);
        }
        RBX::LocalizationService::getTranslatorAsyncImpl(
          this,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(playerShared, &v22),
          (const std::string *)&v17,
          v15,
          v16);
        if ( v16.vtable )
        {
          if ( ((__int64)v16.vtable & 1) == 0 )
          {
            v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v16.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v13 )
              v13(&v16.functor, &v16.functor, 2);
          }
          v16.vtable = 0;
        }
        if ( v17 )
        {
          if ( (v17 & 1) == 0 )
          {
            v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
            if ( v14 )
              v14(&v18, &v18, 2);
          }
          v17 = 0;
        }
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( (playerShared[0] & 1) != 0 )
        {
          v11 = v21;
          goto LABEL_14;
        }
        goto LABEL_15;
      }
    }
  }
  else
  {
    pi = 0;
  }
  *((_QWORD *)&v15.functor.data + 1) = operator new(0x20u);
  *(_OWORD *)&v15.vtable = xmmword_3E5070;
  strcpy(*((char **)&v15.functor.data + 1), "Instance was not a player");
  boost::function1<void,std::string>::operator()((_QWORD *)a4, (__int128 *)&v15);
  if ( ((__int64)v15.vtable & 1) != 0 )
  {
    v11 = (void *)*((_QWORD *)&v15.functor.data + 1);
LABEL_14:
    operator delete(v11);
  }
LABEL_15:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14f49b0 | Name: _ZN3RBX19LocalizationService27getTranslatorForLocaleAsyncERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNSA_10shared_ptrINS_8InstanceEEEEEENSB_IFvS7_EEE
void __fastcall RBX::LocalizationService::getTranslatorForLocaleAsync(
        RBX::LocalizationService *this,
        const std::string *locale,
        __int64 a3,
        __int64 *a4)
{
  unsigned __int64 v6; // rax
  boost::detail::function::vtable_base *v7; // rax
  void *v8; // rdi
  boost::detail::function::vtable_base *v9; // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 v12; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)>_0 v13; // [rsp+20h] [rbp-78h] BYREF
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  void *v15; // [rsp+50h] [rbp-48h]
  _BYTE playerShared[16]; // [rsp+58h] [rbp-40h] BYREF
  void *ptr; // [rsp+68h] [rbp-30h]
  boost::shared_ptr<RBX::Player> v18; // [rsp+70h] [rbp-28h] BYREF

  v6 = *(unsigned __int8 *)locale;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)locale + 1) > 1u )
      goto LABEL_3;
LABEL_7:
    v15 = operator new(0x30u);
    v14 = *(_OWORD *)&stru_3E79C0.vtable;
    strcpy((char *)v15, "Too few characters in locale id!");
    boost::function1<void,std::string>::operator()(a4, &v14);
    if ( (v14 & 1) == 0 )
      return;
    v8 = v15;
    goto LABEL_26;
  }
  if ( v6 >> 1 <= 1 )
    goto LABEL_7;
LABEL_3:
  RBX::Localization::localeIdCanonicalize((__int64)playerShared, (unsigned __int8 *)locale);
  v18 = 0;
  v13.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v13.functor,
        0);
  }
  v12.vtable = 0;
  v9 = (boost::detail::function::vtable_base *)*a4;
  if ( *a4 )
  {
    v12.vtable = (boost::detail::function::vtable_base *)*a4;
    if ( ((unsigned __int8)v9 & 1) != 0 )
      v12.functor = *(boost::detail::function::function_buffer *)(a4 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v9
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v12.functor,
        0);
  }
  RBX::LocalizationService::getTranslatorAsyncImpl(
    this,
    (boost::shared_ptr<RBX::Player>)__PAIR128__(playerShared, &v18),
    (const std::string *)&v13,
    v12,
    v13);
  if ( v12.vtable )
  {
    if ( ((__int64)v12.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v12.functor, &v12.functor, 2);
    }
    v12.vtable = 0;
  }
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( (playerShared[0] & 1) != 0 )
  {
    v8 = ptr;
LABEL_26:
    operator delete(v8);
  }
}


// Address: 0x14f4c30 | Name: _ZN3RBX19LocalizationService23promptImportFromCSVsLuaEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::promptImportFromCSVsLua(
        RBX::LocalizationService *this,
        __int64 *a2,
        __int64 *a3)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // [rsp+0h] [rbp-88h] BYREF
  __int128 v14; // [rsp+8h] [rbp-80h] BYREF
  __int64 v15; // [rsp+18h] [rbp-70h]
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  __int128 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-38h]
  __int64 v22; // [rsp+58h] [rbp-30h]
  __int64 v23; // [rsp+60h] [rbp-28h]
  volatile signed __int32 *v24; // [rsp+68h] [rbp-20h]

  RBX::weak_from<RBX::LocalizationService>(this);
  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v23 + 136);
  if ( !v5 )
    RBX::throw_runtime_error("Can only be called from Roblox Studio", this, v4.pn.pi_);
  v19 = v21;
  v20 = v22;
  if ( v22 )
    _InterlockedAdd((volatile signed __int32 *)(v22 + 12), 1u);
  v16 = 0;
  v6 = *a2;
  if ( *a2 )
  {
    v16 = *a2;
    if ( (v6 & 1) != 0 )
    {
      v18 = a2[3];
      v17 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v17, 0);
    }
  }
  v13 = 0;
  v7 = *a3;
  if ( *a3 )
  {
    v13 = *a3;
    if ( (v7 & 1) != 0 )
    {
      v15 = a3[3];
      v14 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v14, 0);
    }
  }
  (*(void (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v5 + 216LL))(v5, &v19, &v16, &v13);
  if ( v13 )
  {
    if ( (v13 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v14, &v14, 2);
    }
    v13 = 0;
  }
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v17, &v17, 2);
    }
    v16 = 0;
  }
  v10 = v20;
  if ( v20 && !_InterlockedSub((volatile signed __int32 *)(v20 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  v11 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x14f4f30 | Name: _ZN3RBX19LocalizationService21promptExportToCSVsLuaEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::promptExportToCSVsLua(
        RBX::LocalizationService *this,
        __int64 *a2,
        __int64 *a3)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // [rsp+0h] [rbp-88h] BYREF
  __int128 v14; // [rsp+8h] [rbp-80h] BYREF
  __int64 v15; // [rsp+18h] [rbp-70h]
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  __int128 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-38h]
  __int64 v22; // [rsp+58h] [rbp-30h]
  __int64 v23; // [rsp+60h] [rbp-28h]
  volatile signed __int32 *v24; // [rsp+68h] [rbp-20h]

  RBX::weak_from<RBX::LocalizationService>(this);
  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v23 + 136);
  if ( !v5 )
    RBX::throw_runtime_error("Can only be called from Roblox Studio", this, v4.pn.pi_);
  v19 = v21;
  v20 = v22;
  if ( v22 )
    _InterlockedAdd((volatile signed __int32 *)(v22 + 12), 1u);
  v16 = 0;
  v6 = *a2;
  if ( *a2 )
  {
    v16 = *a2;
    if ( (v6 & 1) != 0 )
    {
      v18 = a2[3];
      v17 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v17, 0);
    }
  }
  v13 = 0;
  v7 = *a3;
  if ( *a3 )
  {
    v13 = *a3;
    if ( (v7 & 1) != 0 )
    {
      v15 = a3[3];
      v14 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v14, 0);
    }
  }
  (*(void (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v5 + 224LL))(v5, &v19, &v16, &v13);
  if ( v13 )
  {
    if ( (v13 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v13 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v14, &v14, 2);
    }
    v13 = 0;
  }
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v17, &v17, 2);
    }
    v16 = 0;
  }
  v10 = v20;
  if ( v20 && !_InterlockedSub((volatile signed __int32 *)(v20 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  v11 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v22 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x14f5230 | Name: _ZN3RBX19LocalizationService29promptUploadCSVToGameTableLuaEN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::promptUploadCSVToGameTableLua(
        RBX::LocalizationService *this,
        __int64 *a2,
        __int64 *a3)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  void (__fastcall *v8)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v10; // rbx
  __int64 v11; // [rsp+0h] [rbp-68h] BYREF
  __int128 v12; // [rsp+8h] [rbp-60h] BYREF
  __int64 v13; // [rsp+18h] [rbp-50h]
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  volatile signed __int32 *v18; // [rsp+48h] [rbp-20h]

  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v17 + 136);
  if ( !v5 )
    RBX::throw_runtime_error("Can only be called from Roblox Studio", a2, v4.pn.pi_);
  v14 = 0;
  v6 = *a2;
  if ( *a2 )
  {
    v14 = *a2;
    if ( (v6 & 1) != 0 )
    {
      v16 = a2[3];
      v15 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v15, 0);
    }
  }
  v11 = 0;
  v7 = *a3;
  if ( *a3 )
  {
    v11 = *a3;
    if ( (v7 & 1) != 0 )
    {
      v13 = a3[3];
      v12 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v12, 0);
    }
  }
  (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v5 + 240LL))(v5, &v14, &v11);
  if ( v11 )
  {
    if ( (v11 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v11 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v12, &v12, 2);
    }
    v11 = 0;
  }
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v15, &v15, 2);
    }
    v14 = 0;
  }
  v10 = v18;
  if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x14f5470 | Name: _ZN3RBX19LocalizationService31promptDownloadGameTableToCSVLuaERKN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvvEEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::promptDownloadGameTableToCSVLua(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *tableInstance,
        __int64 *a3,
        __int64 *a4)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::PluginManager> v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  __int64 v18; // [rsp+0h] [rbp-88h] BYREF
  __int128 v19; // [rsp+8h] [rbp-80h] BYREF
  __int64 v20; // [rsp+18h] [rbp-70h]
  __int64 v21; // [rsp+20h] [rbp-68h] BYREF
  __int128 v22; // [rsp+28h] [rbp-60h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h]
  boost::shared_ptr<RBX::Instance>::element_type *v24; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-40h]
  __int64 v26; // [rsp+50h] [rbp-38h]
  volatile signed __int32 *v27; // [rsp+58h] [rbp-30h]

  if ( !tableInstance->px )
    RBX::throw_runtime_error((const char *)&stru_3EE259.statsItem.px + 2);
  descriptor = tableInstance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_40;
  px = tableInstance->px;
  pi = tableInstance->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
LABEL_40:
    RBX::throw_runtime_error("Argument was not a LocalizationTable");
  v10 = RBX::PluginManager::singleton();
  v11 = *(_QWORD *)(v26 + 136);
  if ( !v11 )
    RBX::throw_runtime_error("Can only be called from Roblox Studio", tableInstance, v10.pn.pi_);
  v24 = px;
  v25 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v21 = 0;
  v12 = *a3;
  if ( *a3 )
  {
    v21 = *a3;
    if ( (v12 & 1) != 0 )
    {
      v23 = a3[3];
      v22 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v22, 0);
    }
  }
  v18 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v18 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v20 = a4[3];
      v19 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
    }
  }
  (*(void (__fastcall **)(__int64, boost::shared_ptr<RBX::Instance>::element_type **, __int64 *, __int64 *))(*(_QWORD *)v11 + 248LL))(
    v11,
    &v24,
    &v21,
    &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v22, &v22, 2);
    }
    v21 = 0;
  }
  v16 = v25;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14f5820 | Name: _ZN3RBX19LocalizationService26startTextScraperFromPluginEv
void __fastcall RBX::LocalizationService::startTextScraperFromPlugin(RBX::LocalizationService *this)
{
  RBX::DataModel *v1; // rax
  RBX::DataModel *v2; // r14
  bool started; // bp

  if ( !stru_2A27860.value )
  {
    if ( !RBX::LocalizationService::startTextScraperService(this, 0) )
      return;
LABEL_11:
    *(_QWORD *)(*((_QWORD *)this + 65) + 304LL) = this;
    return;
  }
  v1 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v1 )
  {
    RBX::StandardOut::printf(MESSAGE_WARNING, "Text scraper failed to start - Missing DataModel.");
    return;
  }
  v2 = v1;
  started = RBX::TextScraper::startService(
              *((RBX::TextScraper **)this + 65),
              *((RBX::Network::GameLaunchIntent *)v1 + 492),
              this);
  if ( RBX::DataModel::isInStudio(v2) )
  {
    if ( !started )
    {
      RBX::StandardOut::printf(MESSAGE_WARNING, "Text scraper failed to start - startService failed.");
      return;
    }
    RBX::StandardOut::printf(MESSAGE_INFO, "Text scraper successfully started.");
  }
  else if ( !started )
  {
    return;
  }
  if ( RBX::DataModel::getStudioGameStateType(v2) == RBX::StudioGameStateType::StudioGameStateType_Edit )
    goto LABEL_11;
}


// Address: 0x14f58e0 | Name: _ZN3RBX19LocalizationService15stopTextScraperEv
void __fastcall RBX::LocalizationService::stopTextScraper(RBX::LocalizationService *this)
{
  *((_BYTE *)this + 976) = 0;
  RBX::TextScraper::stopService(*((RBX::TextScraper **)this + 65));
}


// Address: 0x14f5900 | Name: _ZN3RBX19LocalizationService17setRobloxLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setRobloxLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  char v2; // [rsp+0h] [rbp-28h] BYREF
  char v3[8]; // [rsp+1h] [rbp-27h] BYREF
  char v4[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v5; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  strcpy(v4, "d");
  v4[2] = 0;
  v5 = 0;
  ptr = 0;
  v2 = 18;
  strcpy(v3, "Untrack");
  RBX::LocalizationService::setRobloxLocaleIdWithCallsite(this, localeId, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14f5980 | Name: _ZN3RBX19LocalizationService23setIsTextScraperRunningEb
void __fastcall RBX::LocalizationService::setIsTextScraperRunning(RBX::LocalizationService *this, bool val)
{
  if ( (val ^ RBX::TextScraper::isRunning(*((const RBX::TextScraper **)this + 65))) == 1 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27E88);
}


// Address: 0x14f59c0 | Name: _ZNK3RBX19LocalizationService22getShouldUseCloudTableEv
bool __fastcall RBX::LocalizationService::getShouldUseCloudTable(const RBX::LocalizationService *this)
{
  return *((_BYTE *)this + 978);
}


// Address: 0x14f59d0 | Name: _ZN3RBX19LocalizationService22setShouldUseCloudTableEb
void __fastcall RBX::LocalizationService::setShouldUseCloudTable(RBX::LocalizationService *this, bool val)
{
  if ( *((_BYTE *)this + 978) != val )
  {
    *((_BYTE *)this + 978) = val;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27EE0);
  }
}


// Address: 0x14f59f0 | Name: _ZNK3RBX19LocalizationService17getLocaleManifestEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getLocaleManifest(
        RBX::LocalizationService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 848);
  return this;
}


// Address: 0x14f5a10 | Name: _ZN3RBX19LocalizationService17setLocaleManifestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setLocaleManifest(
        RBX::LocalizationService *this,
        const std::string *contents)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v5; // rcx
  void *v6; // rax
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  char *v10; // rsi
  unsigned __int8 *px; // r12
  __int64 *v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // r14
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v14; // r14
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v15; // r13
  volatile signed __int32 *obj_ptr; // rax
  boost::shared_ptr<RBX::Instance> TranslatorForPlayerLocale; // rax
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *v19; // rdi
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *i; // rbp
  volatile signed __int32 *v21; // rdi
  unsigned __int64 v22; // rax
  void (__fastcall *v23)(char *, char *, __int64); // rax
  unsigned __int64 v24; // rax
  void (__fastcall *v25)(char *, char *, __int64); // rax
  const std::string *v26; // rbp
  char *v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  __int64 *v31; // r9
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rbx
  size_t v34; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v35; // rbx
  RBX::Instance *v36; // rbx
  RBX::DataModel *v37; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v38; // rax
  char *v39; // rax
  unsigned __int64 v40; // rcx
  unsigned __int8 *v41; // rbx
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rbx
  __int64 v46; // r14
  __int64 j; // rbp
  volatile signed __int32 *v48; // rbx
  boost::weak_ptr<RBX::Player> v49; // [rsp+8h] [rbp-190h] BYREF
  void *v50[2]; // [rsp+18h] [rbp-180h]
  unsigned __int8 v51; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v52[15]; // [rsp+29h] [rbp-16Fh] BYREF
  void *v53; // [rsp+38h] [rbp-160h]
  char v54; // [rsp+40h] [rbp-158h]
  char v55[7]; // [rsp+41h] [rbp-157h] BYREF
  void *v56[2]; // [rsp+48h] [rbp-150h]
  char v57; // [rsp+58h] [rbp-140h] BYREF
  char v58[7]; // [rsp+59h] [rbp-13Fh] BYREF
  void *v59[2]; // [rsp+60h] [rbp-138h]
  __int128 v60; // [rsp+70h] [rbp-128h]
  void *v61; // [rsp+80h] [rbp-118h]
  __int128 v62; // [rsp+90h] [rbp-108h]
  void *v63; // [rsp+A0h] [rbp-F8h]
  __int128 v64; // [rsp+B0h] [rbp-E8h]
  void *ptr; // [rsp+C0h] [rbp-D8h]
  __int64 *v66; // [rsp+D0h] [rbp-C8h]
  boost::detail::function::vtable_base *player; // [rsp+D8h] [rbp-C0h] BYREF
  volatile signed __int32 *v68; // [rsp+E0h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v69; // [rsp+E8h] [rbp-B0h]
  __int64 v70; // [rsp+F0h] [rbp-A8h]
  char v71[16]; // [rsp+F8h] [rbp-A0h] BYREF
  void *v72; // [rsp+108h] [rbp-90h]
  _BYTE v73[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v74; // [rsp+120h] [rbp-78h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+128h] [rbp-70h] BYREF
  char v76[16]; // [rsp+138h] [rbp-60h] BYREF
  void *v77; // [rsp+148h] [rbp-50h]
  char v78[16]; // [rsp+150h] [rbp-48h] BYREF
  void *v79; // [rsp+160h] [rbp-38h]

  v49.px = this;
  v5 = *(unsigned __int8 *)contents;
  v6 = (void *)(v5 >> 1);
  v7 = v5 >> 1;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)contents + 1);
  v8 = *((unsigned __int8 *)this + 848);
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)this + 107);
  else
    v9 = v8 >> 1;
  if ( v7 == v9 )
  {
    if ( (v8 & 1) != 0 )
      v10 = (char *)*((_QWORD *)v49.px + 108);
    else
      v10 = (char *)v49.px + 849;
    if ( (v5 & 1) != 0 )
    {
      if ( !v7 || !memcmp(*((const void **)contents + 2), v10, v7) )
        return;
    }
    else
    {
      if ( !v7 )
        return;
      v5 = 0;
      while ( 1 )
      {
        LODWORD(v7) = *((unsigned __int8 *)contents + v5 + 1);
        if ( (_BYTE)v7 != v10[v5] )
          break;
        if ( v6 == (void *)++v5 )
          return;
      }
    }
  }
  std::string::operator=((soap *)((char *)v49.px + 848), (int)contents, v7, (void *)v5, v2, v3);
  px = (unsigned __int8 *)v49.px;
  RBX::LocalizationService::createCloudTable((RBX::LocalizationService *)v49.px);
  RBX::LocalizationService::parseLocaleManifest((RBX::LocalizationService *)v49.px);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)v49.px, &stru_2A27F38);
  *((_BYTE *)v49.px + 792) = 1;
  if ( *((_QWORD *)v49.px + 102) )
  {
    v12 = *(__int64 **)(*((_QWORD *)v49.px + 105) + 8LL * *((_QWORD *)v49.px + 101));
    if ( v12 )
    {
      v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v49.px + 872);
      v70 = 2147483649LL;
      v69 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v49.px + 872);
      while ( 1 )
      {
        v26 = (const std::string *)(v12 + 2);
        RBX::Localization::localeIdToLanguage((__int64)&v49.pn, (unsigned __int8 *)v12 + 16);
        if ( ((__int64)v49.pn.pi_ & 1) != 0 )
        {
          v27 = (char *)v50[1];
          v28 = (unsigned __int64)v50[0];
          if ( !v50[0] )
            goto LABEL_59;
        }
        else
        {
          v28 = (unsigned __int64)LOBYTE(v49.pn.pi_) >> 1;
          v27 = (char *)&v49.pn.pi_ + 1;
          if ( !v28 )
          {
LABEL_59:
            v30 = 0;
            goto LABEL_64;
          }
        }
        v29 = v28 & 1;
        if ( v28 == 1 )
        {
          v30 = 0;
          if ( v29 )
            goto LABEL_63;
        }
        else
        {
          v31 = v12;
          v32 = v29 - v28;
          v30 = 0;
          do
          {
            v33 = v30 ^ (*v27 + (v30 >> 2) + (v30 << 6) + 2654435769u);
            v30 = v33 ^ (v27[1] + (v33 >> 2) + (v33 << 6) + 2654435769u);
            v27 += 2;
            v32 += 2LL;
          }
          while ( v32 );
          px = (unsigned __int8 *)v49.px;
          v12 = v31;
          if ( v29 )
LABEL_63:
            v30 ^= (v30 << 6) + 2654435769u + (v30 >> 2) + *v27;
        }
LABEL_64:
        if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                v70
              * ((21
                * ((265 * ((~v30 + (v30 << 21)) ^ ((~v30 + (v30 << 21)) >> 24)))
                 ^ ((265 * ((~v30 + (v30 << 21)) ^ ((~v30 + (v30 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v30 + (v30 << 21)) ^ ((~v30 + (v30 << 21)) >> 24)))
                  ^ ((265 * ((~v30 + (v30 << 21)) ^ ((~v30 + (v30 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v49.pn,
                (const std::equal_to<std::string > *)&px[px[872] + 873]).node_ )
        {
          v14 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v12[5];
          v66 = v12;
          v15 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v12[6];
          if ( v14 != v15 )
          {
            do
            {
              player = v14[2].vtable;
              obj_ptr = (volatile signed __int32 *)v14[2].functor.obj_ptr;
              v68 = obj_ptr;
              if ( obj_ptr )
                _InterlockedAdd(obj_ptr + 3, 1u);
              TranslatorForPlayerLocale = RBX::LocalizationService::getTranslatorForPlayerLocale(
                                            (RBX::LocalizationService *)&a0,
                                            (boost::weak_ptr<RBX::Player>)__PAIR128__(&player, (unsigned __int64)px),
                                            v26);
              boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
                v14,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)TranslatorForPlayerLocale.pn.pi_, &a0));
              pi = a0.pn.pi_;
              if ( a0.pn.pi_ )
              {
                if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
              v19 = v68;
              if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
              v14 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)((char *)v14 + 88);
            }
            while ( v15 != v14 );
            v14 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v66[5];
            for ( i = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v66[6];
                  v14 != i;
                  i = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)((char *)i - 88) )
            {
              v21 = (volatile signed __int32 *)*((_QWORD *)&i[-1].functor.data + 1);
              if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              v22 = (unsigned __int64)i[-2].functor.obj_ptr;
              if ( v22 )
              {
                if ( (v22 & 1) == 0 )
                {
                  v23 = *(void (__fastcall **)(char *, char *, __int64))(v22 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v23 )
                    v23(i[-2].functor.bound_memfunc_ptr.gap8, i[-2].functor.bound_memfunc_ptr.gap8, 2);
                }
                i[-2].functor.obj_ptr = 0;
              }
              v24 = (unsigned __int64)i[-3].functor.obj_ptr;
              if ( v24 )
              {
                if ( (v24 & 1) == 0 )
                {
                  v25 = *(void (__fastcall **)(char *, char *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v25 )
                    v25(i[-3].functor.bound_memfunc_ptr.gap8, i[-3].functor.bound_memfunc_ptr.gap8, 2);
                }
                i[-3].functor.obj_ptr = 0;
              }
            }
          }
          v12 = v66;
          v66[6] = (__int64)v14;
          v13 = v69;
          if ( ((__int64)v49.pn.pi_ & 1) == 0 )
            goto LABEL_70;
LABEL_69:
          operator delete(v50[1]);
          goto LABEL_70;
        }
        std::string::basic_string(v76, v26);
        std::string::basic_string(v78, &v49.pn);
        v64 = 0;
        ptr = 0;
        LOWORD(v64) = 25346;
        BYTE2(v64) = 0;
        RBX::LocalizationService::fetchLocaleAssetNonBlocking((RBX::LocalizationService *)px);
        if ( (v64 & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v78[0] & 1) != 0 )
            goto LABEL_50;
        }
        else if ( (v78[0] & 1) != 0 )
        {
LABEL_50:
          operator delete(v79);
          if ( (v76[0] & 1) != 0 )
            goto LABEL_51;
          goto LABEL_68;
        }
        if ( (v76[0] & 1) != 0 )
        {
LABEL_51:
          operator delete(v77);
          if ( ((__int64)v49.pn.pi_ & 1) == 0 )
            goto LABEL_70;
          goto LABEL_69;
        }
LABEL_68:
        if ( ((__int64)v49.pn.pi_ & 1) != 0 )
          goto LABEL_69;
LABEL_70:
        v12 = (__int64 *)*v12;
        if ( !v12 )
          goto LABEL_73;
      }
    }
  }
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v49.px + 872);
LABEL_73:
  *(_OWORD *)v50 = 0;
  LOBYTE(v49.pn.pi_) = 12;
  strcpy((char *)&v49.pn.pi_ + 1, "source");
  v34 = 0x2B3A9A4C35429288LL;
  v35.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                0x2B3A9A4C35429288uLL,
                (const std::string *)&v49.pn,
                (const std::equal_to<std::string > *)&px[px[872] + 873]).node_;
  if ( ((__int64)v49.pn.pi_ & 1) != 0 )
    operator delete(v50[1]);
  if ( v35.node_ )
  {
    *(_OWORD *)v59 = 0;
    v57 = 12;
    strcpy(v58, "source");
    *(_OWORD *)v56 = 0;
    v54 = 12;
    strcpy(v55, "source");
    v62 = 0;
    v63 = 0;
    LOWORD(v62) = 25602;
    BYTE2(v62) = 0;
    v34 = (size_t)&v57;
    v36 = (RBX::Instance *)v49.px;
    RBX::LocalizationService::fetchLocaleAssetNonBlocking((RBX::LocalizationService *)v49.px);
    if ( (v62 & 1) != 0 )
    {
      operator delete(v63);
      if ( (v54 & 1) == 0 )
      {
LABEL_78:
        if ( (v57 & 1) == 0 )
          goto LABEL_87;
        goto LABEL_86;
      }
    }
    else if ( (v54 & 1) == 0 )
    {
      goto LABEL_78;
    }
    operator delete(v56[1]);
    if ( (v57 & 1) != 0 )
LABEL_86:
      operator delete(v59[1]);
  }
  else
  {
    v36 = (RBX::Instance *)v49.px;
    if ( stru_2A27848.value )
    {
      *((_BYTE *)v49.px + 977) = 1;
      if ( *((_BYTE *)v49.px + 976) )
      {
        if ( !RBX::TextScraper::isRunning(*((const RBX::TextScraper **)v49.px + 65)) )
        {
          v34 = (size_t)&stru_2A27E88;
          RBX::Instance::raisePropertyChanged((RBX::Instance *)v49.px, &stru_2A27E88);
        }
      }
    }
  }
LABEL_87:
  v37 = RBX::DataModel::get(v36);
  if ( v37 )
  {
    if ( *((_DWORD *)v37 + 492) == 1 )
    {
      v38 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v37 + 136))->px;
      if ( v38 )
      {
        v34 = (size_t)v38[2].onDemandPtr.px;
        if ( v34 )
        {
          std::string::basic_string(&v49.pn, v34 + 640);
          RBX::Localization::localeIdToLanguage((__int64)&v51, (unsigned __int8 *)&v49.pn);
          if ( (v51 & 1) != 0 )
          {
            v39 = (char *)v53;
            v40 = *(_QWORD *)&v52[7];
          }
          else
          {
            v40 = (unsigned __int64)v51 >> 1;
            v39 = v52;
          }
          v41 = (unsigned __int8 *)v49.px;
          if ( !v40 )
          {
            v43 = 0;
            goto LABEL_103;
          }
          v42 = v40 & 1;
          if ( v40 == 1 )
          {
            v43 = 0;
            if ( !v42 )
              goto LABEL_103;
          }
          else
          {
            v44 = v42 - v40;
            v43 = 0;
            do
            {
              v45 = v43 ^ (*v39 + (v43 >> 2) + (v43 << 6) + 2654435769u);
              v43 = v45 ^ (v39[1] + (v45 >> 2) + (v45 << 6) + 2654435769u);
              v39 += 2;
              v44 += 2LL;
            }
            while ( v44 );
            v41 = (unsigned __int8 *)v49.px;
            if ( !v42 )
            {
LABEL_103:
              v34 = 2147483649u
                  * ((21
                    * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
                     ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
                      ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14))) >> 28));
              if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v13,
                      v34,
                      (const std::string *)&v51,
                      (const std::equal_to<std::string > *)&v41[v41[872] + 873]).node_ )
                goto LABEL_108;
              std::string::basic_string(v73, &v49.pn);
              std::string::basic_string(v71, &v51);
              v60 = 0;
              v61 = 0;
              LOWORD(v60) = 26114;
              BYTE2(v60) = 0;
              v34 = (size_t)v73;
              RBX::LocalizationService::fetchLocaleAssetNonBlocking((RBX::LocalizationService *)v41);
              if ( (v60 & 1) != 0 )
              {
                operator delete(v61);
                if ( (v71[0] & 1) == 0 )
                {
LABEL_106:
                  if ( (v73[0] & 1) != 0 )
LABEL_107:
                    operator delete(v74);
LABEL_108:
                  if ( (v51 & 1) != 0 )
                    operator delete(v53);
                  if ( ((__int64)v49.pn.pi_ & 1) != 0 )
                    operator delete(v50[1]);
                  goto LABEL_112;
                }
              }
              else if ( (v71[0] & 1) == 0 )
              {
                goto LABEL_106;
              }
              operator delete(v72);
              if ( (v73[0] & 1) == 0 )
                goto LABEL_108;
              goto LABEL_107;
            }
          }
          v43 ^= (v43 << 6) + 2654435769u + (v43 >> 2) + *v39;
          goto LABEL_103;
        }
      }
    }
  }
LABEL_112:
  if ( stru_2A277D8.value )
  {
    *((_BYTE *)v49.px + 920) = 0;
    v46 = *((_QWORD *)v49.px + 116);
    for ( j = *((_QWORD *)v49.px + 117); v46 != j; j -= 16 )
    {
      v48 = *(volatile signed __int32 **)(j - 8);
      if ( v48 && !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, size_t))(*(_QWORD *)v48 + 16LL))(v48, v34);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
    }
    *((_QWORD *)v49.px + 117) = v46;
    RBX::LocalizationService::invalidateAutoTranslations((RBX::LocalizationService *)v49.px, 0);
  }
}


// Address: 0x14f6750 | Name: _ZNK3RBX19LocalizationService30getForcePlayModeRobloxLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getForcePlayModeRobloxLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 680);
  return this;
}


// Address: 0x14f6770 | Name: _ZN3RBX19LocalizationService30setForcePlayModeRobloxLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setForcePlayModeRobloxLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  unsigned __int8 v3; // cl
  unsigned __int64 v4; // rax
  size_t v5; // rdx
  char v6; // bl
  unsigned __int64 v7; // rsi
  _WORD *v8; // r14
  char *p_s2; // rsi
  const void *v10; // rdi
  __int64 v11; // rcx
  unsigned __int8 v12; // [rsp+0h] [rbp-48h] BYREF
  char s2; // [rsp+1h] [rbp-47h] BYREF
  unsigned __int64 v14; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v16; // [rsp+18h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]

  RBX::Localization::localeIdCanonicalize((__int64)&v12, (unsigned __int8 *)localeId);
  v3 = *((_BYTE *)this + 680);
  v4 = (unsigned __int64)v3 >> 1;
  v5 = v4;
  if ( (v3 & 1) != 0 )
    v5 = *((_QWORD *)this + 86);
  v6 = v12 & 1;
  if ( (v12 & 1) != 0 )
    v7 = v14;
  else
    v7 = (unsigned __int64)v12 >> 1;
  v8 = (_WORD *)((char *)this + 680);
  if ( v5 == v7 )
  {
    if ( v6 )
      p_s2 = (char *)ptr;
    else
      p_s2 = &s2;
    if ( (v3 & 1) != 0 )
    {
      v10 = (const void *)*((_QWORD *)this + 87);
      if ( !v5 || !memcmp(v10, p_s2, v5) )
        goto LABEL_23;
    }
    else
    {
      if ( !v5 )
        goto LABEL_23;
      v11 = 0;
      while ( *((_BYTE *)this + v11 + 681) == p_s2[v11] )
      {
        if ( v4 == ++v11 )
          goto LABEL_23;
      }
    }
  }
  RBX::Localization::localeIdCanonicalize((__int64)&v16, &v12);
  if ( (*(_BYTE *)v8 & 1) != 0 )
  {
    **((_BYTE **)this + 87) = 0;
    *((_QWORD *)this + 86) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve((char *)this + 680, 0);
  *((_QWORD *)this + 87) = v17;
  *(_OWORD *)v8 = v16;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27F90);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27FE8);
  v6 = v12 & 1;
LABEL_23:
  if ( v6 )
    operator delete(ptr);
}


// Address: 0x14f68d0 | Name: _ZNK3RBX19LocalizationService28getForcePlayModeGameLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getForcePlayModeGameLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 704);
  return this;
}


// Address: 0x14f68f0 | Name: _ZN3RBX19LocalizationService28setForcePlayModeGameLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setForcePlayModeGameLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  size_t v3; // r8
  const void *v4; // r9
  unsigned __int64 v5; // rcx
  void *v6; // rax
  size_t v7; // rdx
  char v8; // bl
  unsigned __int64 v9; // rsi
  char *p_s2; // rsi
  const void *v11; // rdi
  unsigned __int8 v12; // [rsp+8h] [rbp-30h] BYREF
  char s2; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v14; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::Localization::localeIdCanonicalize((__int64)&v12, (unsigned __int8 *)localeId);
  v5 = *((unsigned __int8 *)this + 704);
  v6 = (void *)(v5 >> 1);
  v7 = v5 >> 1;
  if ( (v5 & 1) != 0 )
    v7 = *((_QWORD *)this + 89);
  v8 = v12 & 1;
  if ( (v12 & 1) != 0 )
    v9 = v14;
  else
    v9 = (unsigned __int64)v12 >> 1;
  if ( v7 == v9 )
  {
    if ( v8 )
      p_s2 = (char *)ptr;
    else
      p_s2 = &s2;
    if ( (v5 & 1) != 0 )
    {
      v11 = (const void *)*((_QWORD *)this + 90);
      if ( !v7 || !memcmp(v11, p_s2, v7) )
        goto LABEL_20;
    }
    else
    {
      if ( !v7 )
        goto LABEL_20;
      v5 = 0;
      while ( 1 )
      {
        LODWORD(v7) = *((unsigned __int8 *)this + v5 + 705);
        if ( (_BYTE)v7 != p_s2[v5] )
          break;
        if ( v6 == (void *)++v5 )
          goto LABEL_20;
      }
    }
  }
  std::string::operator=((soap *)((char *)this + 704), (int)&v12, v7, (void *)v5, v3, v4);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A28040);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A28098);
  v8 = v12 & 1;
LABEL_20:
  if ( v8 )
    operator delete(ptr);
}


// Address: 0x14f6a00 | Name: _ZN3RBX19LocalizationService25getAutoTranslationEntriesERKN5boost10shared_ptrINS_8InstanceEEE
_OWORD *__fastcall RBX::LocalizationService::getAutoTranslationEntries(
        _OWORD *a1,
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::LocalizationTable *RootLocalizationTable; // rbx
  std::vector<RBX::Reflection::Variant> *v5; // r14
  unsigned __int64 v6; // rbp
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v8; // rbp
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  RBX::LocalizationTable **v14; // r15
  RBX::LocalizationTable **v15; // r12
  std::vector<RBX::Reflection::Variant> *v16; // rbp
  unsigned __int64 v17; // r14
  const rbx::implementation::type_holder *v18; // rax
  volatile signed __int32 *v19; // rbp
  _OWORD *result; // rax
  __m128i v21; // [rsp+0h] [rbp-E8h] BYREF
  std::vector<RBX::Reflection::Variant> *v22[2]; // [rsp+10h] [rbp-D8h]
  __m128i v23; // [rsp+20h] [rbp-C8h] BYREF
  _OWORD *v24; // [rsp+38h] [rbp-B0h]
  RBX::Reflection::Variant __x; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v26; // [rsp+B0h] [rbp-38h]

  v24 = a1;
  v26 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( instance->px )
  {
    RootLocalizationTable = RBX::getRootLocalizationTable(instance->px);
    if ( RootLocalizationTable )
    {
      v23 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
      do
      {
        v5 = v22[0];
        RBX::LocalizationTable::getEntriesLua(RootLocalizationTable);
        __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
        __x.value.holder = 0;
        *(__m128i *)__x.value.data = _mm_load_si128(&v21);
        v21 = 0;
        if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
        {
          *(__m128i *)&xmmword_29F1F28 = _mm_load_si128(&v23);
          qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
          __cxa_guard_release(&byte_29F1F40);
        }
        __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
        v6 = *((_QWORD *)v5 + 1);
        if ( v6 >= *((_QWORD *)v5 + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v5, &__x);
          if ( __x.value.holder )
            __x.value.holder->destruct(__x.value.data);
        }
        else
        {
          *(_QWORD *)v6 = __x._type;
          *(_QWORD *)(v6 + 8) = 0;
          if ( __x.value.holder )
          {
            __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
            holder = __x.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v6 + 8) = holder;
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          __x._type = RBX::Reflection::Type::getSingleton<void>();
          if ( __x.value.holder )
          {
            __x.value.holder->destruct(__x.value.data);
            __x.value.holder = 0;
          }
          *((_QWORD *)v5 + 1) += 112LL;
        }
        v8 = (volatile signed __int32 *)v21.m128i_i64[1];
        if ( v21.m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v21.m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        RootLocalizationTable = (RBX::LocalizationTable *)*((_QWORD *)RootLocalizationTable + 11);
        if ( !RootLocalizationTable )
          break;
        v9 = *((_QWORD *)RootLocalizationTable + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
      }
      while ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) );
    }
  }
  if ( !*((_BYTE *)this + 920) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      this,
      (const RBX::Instance *)this,
      (RBX::LocalizationService *)((char *)this + 928));
    v11 = *((_QWORD *)this + 91);
    if ( v11 )
    {
      v12 = (_QWORD *)*((_QWORD *)this + 117);
      if ( (unsigned __int64)v12 >= *((_QWORD *)this + 118) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (RBX::LocalizationService *)((char *)this + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)((char *)this + 728));
      }
      else
      {
        *v12 = v11;
        v13 = *((_QWORD *)this + 92);
        v12[1] = v13;
        if ( v13 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
          v12 = (_QWORD *)*((_QWORD *)this + 117);
        }
        *((_QWORD *)this + 117) = v12 + 2;
      }
    }
    *((_BYTE *)this + 920) = 1;
  }
  v14 = (RBX::LocalizationTable **)*((_QWORD *)this + 116);
  v15 = (RBX::LocalizationTable **)*((_QWORD *)this + 117);
  if ( v14 != v15 )
  {
    v23 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    do
    {
      v16 = v22[0];
      RBX::LocalizationTable::getEntriesLua(*v14);
      __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
      __x.value.holder = 0;
      *(__m128i *)__x.value.data = _mm_load_si128(&v21);
      v21 = 0;
      if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
      {
        *(__m128i *)&xmmword_29F1F28 = _mm_load_si128(&v23);
        qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1F40);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
      v17 = *((_QWORD *)v16 + 1);
      if ( v17 >= *((_QWORD *)v16 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v16, &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v17 = __x._type;
        *(_QWORD *)(v17 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v17 + 16));
          v18 = __x.value.holder;
        }
        else
        {
          v18 = 0;
        }
        *(_QWORD *)(v17 + 8) = v18;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v16 + 1) += 112LL;
      }
      v19 = (volatile signed __int32 *)v21.m128i_i64[1];
      if ( v21.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v21.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      v14 += 2;
    }
    while ( v15 != v14 );
  }
  result = v24;
  *v24 = *(_OWORD *)v22;
  return result;
}


// Address: 0x14f7010 | Name: _ZN3RBX19LocalizationService30getCountryRegionForPlayerAsyncERKN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEESG_
void __fastcall RBX::LocalizationService::getCountryRegionForPlayerAsync(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *player,
        _QWORD *a3)
{
  signed int v4; // r13d
  int v5; // r12d
  __int64 v6; // rax
  void *v7; // rdi
  __int128 v8; // [rsp+0h] [rbp-B8h] BYREF
  void *v9; // [rsp+10h] [rbp-A8h]
  __int128 v10; // [rsp+48h] [rbp-70h] BYREF
  void *ptr; // [rsp+58h] [rbp-60h]
  __int128 v12; // [rsp+60h] [rbp-58h] BYREF
  void *v13; // [rsp+70h] [rbp-48h]
  _QWORD v14[8]; // [rsp+78h] [rbp-40h] BYREF

  v4 = RBX::globalRand() % 0x2710;
  v5 = dword_285CC60;
  if ( !stru_2A7EFF8.value )
  {
    RBX::LocalizationService::getCountryRegionForPlayerImpl(&v10, player, player);
    boost::function1<void,std::string>::operator()(a3, &v10);
    if ( (v10 & 1) == 0 )
      goto LABEL_8;
    v7 = ptr;
    goto LABEL_7;
  }
  v6 = *((_QWORD *)this + 21);
  if ( !v6 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v14, "call to empty boost::function");
    v14[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v14);
  }
  (*(void (__fastcall **)(__int128 *, char *, const boost::shared_ptr<RBX::Instance> *))((v6 & 0xFFFFFFFFFFFFFFFELL) + 8))(
    &v12,
    (char *)this + 176,
    player);
  boost::function1<void,std::string>::operator()(a3, &v12);
  if ( (v12 & 1) != 0 )
  {
    v7 = v13;
LABEL_7:
    operator delete(v7);
  }
LABEL_8:
  if ( v4 >= v5 )
  {
    v9 = operator new(0x30u);
    v8 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)v9, "GetCountryRegionForPlayerAsync_Succeeded");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v8, 1, 0);
    if ( (v8 & 1) != 0 )
      operator delete(v9);
  }
}


// Address: 0x14f73a0 | Name: _ZN3RBX18TranslatorInstance9translateERKN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
__int64 __fastcall RBX::TranslatorInstance::translate(__int64 a1)
{
  RBX::TranslatorInstance::translateRobloxOnly();
  return a1;
}


// Address: 0x14f73b0 | Name: _ZN3RBX18TranslatorInstance19translateRobloxOnlyERKN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
__int64 __fastcall RBX::TranslatorInstance::translateRobloxOnly(
        __int64 a1,
        __int64 a2,
        const RBX::Instance **a3,
        const std::string *a4)
{
  const RBX::Instance *v4; // r15
  RBX::Profiler::Token v6; // r13
  RBX::Instance *parent; // rax
  const RBX::Instance *i; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  int v13; // [rsp+8h] [rbp-90h] BYREF
  char v14; // [rsp+Ch] [rbp-8Ch]
  __int128 v15; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  void *v18; // [rsp+40h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+50h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+58h] [rbp-40h]
  __int64 v21; // [rsp+60h] [rbp-38h]

  v17 = 0;
  v18 = 0;
  v4 = *a3;
  if ( !*a3 )
    RBX::throw_runtime_error("Context must be an Instance.");
  v15 = 0;
  ptr = 0;
  RBX::recurseInstanceContext(v4, 0, (std::string *)&v15);
  if ( (v17 & 1) != 0 )
  {
    *(_BYTE *)v18 = 0;
    *((_QWORD *)&v17 + 1) = 0;
  }
  else
  {
    LOWORD(v17) = 0;
  }
  std::string::reserve(&v17, 0);
  v21 = a2;
  v18 = ptr;
  v17 = v15;
  if ( !(_BYTE)byte_2A283E0 && __cxa_guard_acquire(&byte_2A283E0) )
  {
    qword_2A283D8 = RBX::Profiler::getToken("UI", "LocalizationService::attemptTranslation", -1);
    __cxa_guard_release(&byte_2A283E0);
  }
  v6 = qword_2A283D8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A283D8);
  parent = v4->parent;
  for ( i = v4; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  token = v6;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)i)->px;
  else
    px = 0;
  v14 = 0;
  v13 = 0;
  v15 = 0;
  ptr = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int128 *, const std::string *, __int128 *, int *))(*(_QWORD *)v21 + 304LL))(
         v21,
         &v17,
         a4,
         &v15,
         &v13) )
  {
    if ( px && BYTE1(v13) )
      RBX::LocalizationService::LocalizationAnalytics::rememberTranslationFromScript(
        (RBX::LocalizationService::LocalizationAnalytics *)&px[1].onDemandPtr,
        (const std::string *)&v15);
    *(_QWORD *)(a1 + 16) = ptr;
    *(_OWORD *)a1 = v15;
    v15 = 0;
    ptr = 0;
  }
  else
  {
    if ( px && !(_BYTE)v13 )
      RBX::LocalizationService::addUntranslatedString((RBX::LocalizationService *)px, v4, (const std::string *)&v17, a4);
    std::string::basic_string(a1, a4);
    if ( (v15 & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( (v17 & 1) != 0 )
    operator delete(v18);
  return a1;
}


// Address: 0x14f76e0 | Name: _ZN3RBX19LocalizationService18getInstanceContextEPKNS_8InstanceE
RBX::LocalizationService *__fastcall RBX::LocalizationService::getInstanceContext(
        RBX::LocalizationService *this,
        const RBX::Instance *instance)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( instance )
    RBX::recurseInstanceContext(instance, 0, this);
  return this;
}


// Address: 0x14f7730 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics29rememberTranslationFromScriptERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::LocalizationAnalytics::rememberTranslationFromScript(
        RBX::LocalizationService::LocalizationAnalytics *this,
        const std::string *translatedText)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  char *v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rsi
  unsigned __int64 *v7; // rdx
  unsigned __int64 v8; // rcx
  std::__murmur2_or_cityhash<unsigned long,64> v9; // [rsp+0h] [rbp-18h] BYREF
  unsigned __int64 __x; // [rsp+8h] [rbp-10h] BYREF

  v2 = *(unsigned __int8 *)translatedText;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)translatedText + 1);
    v4 = (char *)*((_QWORD *)translatedText + 2);
  }
  else
  {
    v4 = (char *)translatedText + 1;
    v3 = v2 >> 1;
  }
  v5 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v9, v4, v3);
  __x = v5;
  v6 = *((_QWORD *)this + 4);
  v7 = (unsigned __int64 *)*((_QWORD *)this + 5);
  v8 = ((__int64)v7 - v6) >> 3;
  if ( v8 > 9 )
  {
    *(_QWORD *)(v6 + 8LL * *((_QWORD *)this + 3)) = v5;
    *((_QWORD *)this + 3) = (*((_QWORD *)this + 3) + 1LL) % v8;
  }
  else if ( *((unsigned __int64 **)this + 6) == v7 )
  {
    std::vector<unsigned long>::__push_back_slow_path<unsigned long const&>(
      (RBX::LocalizationService::LocalizationAnalytics *)((char *)this + 32),
      &__x);
  }
  else
  {
    *v7 = v5;
    *((_QWORD *)this + 5) = v7 + 1;
  }
}


// Address: 0x14f77d0 | Name: _ZN3RBX19LocalizationService21addUntranslatedStringEPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
void __fastcall RBX::LocalizationService::addUntranslatedString(
        RBX::LocalizationService *this,
        const RBX::Instance *instance,
        const std::string *context,
        const std::string *text)
{
  const RBX::DataModel *v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  bool v9; // cl
  RBX::Instance *parent; // rbx
  RBX::Instance **p_parent; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v14; // r13
  _BYTE v15[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v6 = RBX::DataModel::get(instance);
  if ( v6
    && !RBX::DataModel::isEditModeDmInStudio(v6)
    && RBX::TextScraper::isRunning(*((const RBX::TextScraper **)this + 65)) )
  {
    v7 = *(unsigned __int8 *)text;
    if ( (v7 & 1) != 0 )
    {
      v8 = *((_QWORD *)text + 1);
      if ( !v8 )
        return;
    }
    else
    {
      v8 = v7 >> 1;
      if ( !v8 )
        return;
    }
    v9 = 1;
    if ( v8 == 5 )
      v9 = (unsigned int)std::string::compare(text, 0, -1, "Label", 5) != 0;
    if ( instance && v9 )
    {
      parent = instance->parent;
      if ( parent )
      {
        p_parent = &instance->parent;
        while ( 1 )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
          v14 = *p_parent;
          parent = v14->parent;
          p_parent = &v14->parent;
          if ( !parent )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        std::string::basic_string(v15, context);
        RBX::TextScraper::parameterizeUsernames(*((RBX::TextScraper **)this + 65), context, (std::string *)v15);
        RBX::TextScraper::addRawUntranslated(*((RBX::TextScraper **)this + 65), (const std::string *)v15, text);
        if ( (v15[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
}


// Address: 0x14f79a0 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceC2ERKN5boost10shared_ptrINS_6PlayerEEERKNS2_INS_19LocalizationServiceEEE
void __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        const boost::shared_ptr<RBX::Player> *player,
        const boost::shared_ptr<RBX::LocalizationService> *localizationService)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v5; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BEF58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::TranslatorInstance *)this);
  *((_BYTE *)this + 57) = 1;
  *(_QWORD *)this = &off_28BE700;
  *((_QWORD *)this + 16) = off_28BE870;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  RBX::Localization::FormatInfo::FormatInfo((RBX::Localization::FormatInfo *)((char *)this + 160));
  *((_QWORD *)this + 29) = localizationService->px;
  pi = localizationService->pn.pi_;
  *((_QWORD *)this + 30) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *((_QWORD *)this + 31) = player->px;
  v5 = player->pn.pi_;
  *((_QWORD *)this + 32) = v5;
  if ( v5 )
    _InterlockedAdd(&v5->weak_count_, 1u);
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
}


// Address: 0x14f7aa0 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceC2EN5boost8weak_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERKNS1_10shared_ptrINS_19LocalizationServiceEEE
void __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        boost::weak_ptr<RBX::Player> player,
        const std::string *locale,
        const boost::shared_ptr<RBX::LocalizationService> *localizationService)
{
  boost::detail::sp_counted_base *pi; // r14
  __int64 v6; // rax
  __int64 v7; // rax

  pi = player.pn.pi_;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BEF58;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::TranslatorInstance *)this);
  *((_BYTE *)this + 57) = 1;
  *(_QWORD *)this = &off_28BE700;
  *((_QWORD *)this + 16) = off_28BE870;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  RBX::Localization::FormatInfo::FormatInfo((RBX::Localization::FormatInfo *)((char *)this + 160));
  *((_QWORD *)this + 29) = *(_QWORD *)locale;
  v6 = *((_QWORD *)locale + 1);
  *((_QWORD *)this + 30) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 12), 1u);
  *((_QWORD *)this + 31) = *(_QWORD *)player.px;
  v7 = *((_QWORD *)player.px + 1);
  *((_QWORD *)this + 32) = v7;
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 12), 1u);
  std::string::basic_string((char *)this + 264, pi);
}


// Address: 0x14f7be0 | Name: _ZNK3RBX49PlayerLocaleLocalizationServiceTranslatorInstance13getFormatInfoEv
const RBX::Localization::FormatInfo *__fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::getFormatInfo(
        const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  size_t v2; // rdx
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  char *v5; // rsi
  bool v6; // zf
  _BYTE *v7; // rdi
  const RBX::Localization::FormatInfo *v8; // rbx
  __int64 v9; // rcx
  const RBX::Localization::FormatInfo *LocaleFormatInfo; // rax
  std::locale *cachedNumberLocalePtr; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  int v15; // edx
  size_t v16; // r8
  const void *v17; // r9
  unsigned __int8 v19; // [rsp+0h] [rbp-28h] BYREF
  _BYTE s1[7]; // [rsp+1h] [rbp-27h] BYREF
  size_t n; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(unsigned __int8 *, const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *))(*(_QWORD *)this + 328LL))(
    &v19,
    this);
  v2 = (unsigned __int64)v19 >> 1;
  if ( (v19 & 1) != 0 )
    v2 = n;
  v3 = *((unsigned __int8 *)this + 136);
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)this + 18);
  else
    v4 = v3 >> 1;
  if ( v2 != v4 )
    goto LABEL_20;
  if ( (v3 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)this + 19);
    v6 = (v19 & 1) == 0;
    if ( (v19 & 1) == 0 )
      goto LABEL_9;
  }
  else
  {
    v5 = (char *)this + 137;
    v6 = (v19 & 1) == 0;
    if ( (v19 & 1) == 0 )
    {
LABEL_9:
      v7 = s1;
      if ( !v6 )
      {
LABEL_10:
        if ( !v2 || !memcmp(v7, v5, v2) )
        {
          v8 = (const RBX::Localization::FormatInfo *)((char *)this + 160);
LABEL_21:
          operator delete(ptr);
          return v8;
        }
        goto LABEL_20;
      }
      goto LABEL_15;
    }
  }
  v7 = ptr;
  if ( !v6 )
    goto LABEL_10;
LABEL_15:
  if ( !v2 )
    return (const RBX::Localization::FormatInfo *)((char *)this + 160);
  v9 = 0;
  while ( s1[v9] == v5[v9] )
  {
    if ( (unsigned __int64)v19 >> 1 == ++v9 )
      return (const RBX::Localization::FormatInfo *)((char *)this + 160);
  }
LABEL_20:
  LocaleFormatInfo = RBX::Localization::getLocaleFormatInfo((const std::string *)&v19);
  cachedNumberLocalePtr = (std::locale *)LocaleFormatInfo->cachedNumberLocalePtr;
  *((_QWORD *)this + 28) = cachedNumberLocalePtr;
  v12 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.dateFormat;
  v13 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.timeFormat;
  v14 = *(_OWORD *)&LocaleFormatInfo->shortIdiom.am;
  *((_OWORD *)this + 13) = *(_OWORD *)&LocaleFormatInfo->thousandsSeparator;
  *((_OWORD *)this + 12) = v14;
  *((_OWORD *)this + 11) = v13;
  *((_OWORD *)this + 10) = v12;
  std::string::operator=((soap *)((char *)this + 136), (int)&v19, v15, cachedNumberLocalePtr, v16, v17);
  v8 = (const RBX::Localization::FormatInfo *)((char *)this + 160);
  if ( (v19 & 1) != 0 )
    goto LABEL_21;
  return v8;
}


// Address: 0x14f7d40 | Name: _ZThn128_NK3RBX49PlayerLocaleLocalizationServiceTranslatorInstance13getFormatInfoEv
void __fastcall `non-virtual thunk to'RBX::PlayerLocaleLocalizationServiceTranslatorInstance::getFormatInfo(
        const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::getFormatInfo((const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)((char *)this - 128));
}


// Address: 0x14f7d50 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstance18attemptTranslationERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RS7_RNS_12Localization9MatchInfoE
bool __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::attemptTranslation(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        const std::string *context,
        const std::string *text,
        std::string *outText,
        RBX::Localization::MatchInfo *matchInfo)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // r14
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  const RBX::LocalizationTable **v12; // r13
  const RBX::Localization::ParameterTranslator *v13; // rbp
  const RBX::LocalizationTable *v14; // rdi
  boost::detail::sp_counted_base *v15; // rax
  bool v16; // r15
  boost::detail::sp_counted_base *pi; // r12
  bool v18; // bp
  boost::shared_ptr<RBX::TextScraper> v20; // [rsp-18h] [rbp-A0h]
  bool v21; // [rsp-8h] [rbp-90h]
  boost::shared_ptr<RBX::TextScraper> scraper; // [rsp+8h] [rbp-80h] BYREF
  const RBX::LocalizationTable **v23; // [rsp+18h] [rbp-70h]
  std::string *v24; // [rsp+20h] [rbp-68h]
  std::string *v25; // [rsp+28h] [rbp-60h]
  std::string *v26; // [rsp+30h] [rbp-58h]
  RBX::Localization::MatchInfo *v27; // [rsp+38h] [rbp-50h]
  _BYTE v28[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  v27 = matchInfo;
  v26 = outText;
  v25 = text;
  v24 = context;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( !v5 )
    goto LABEL_34;
  v6 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v6 )
      goto LABEL_34;
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
  }
  while ( v7 != v6 );
  v8 = *((_QWORD *)this + 29);
  if ( !v8 )
LABEL_34:
    RBX::throw_runtime_error("LocalizationService no longer exists");
  (*(void (__fastcall **)(_BYTE *, RBX::PlayerLocaleLocalizationServiceTranslatorInstance *))(*(_QWORD *)this + 328LL))(
    v28,
    this);
  if ( !*(_BYTE *)(v8 + 920) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      (const RBX::LocalizationService *)v8,
      (const RBX::Instance *)v8,
      (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(v8 + 928));
    v9 = *(_QWORD *)(v8 + 728);
    if ( v9 )
    {
      v10 = *(_QWORD **)(v8 + 936);
      if ( (unsigned __int64)v10 >= *(_QWORD *)(v8 + 944) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(v8 + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)(v8 + 728));
      }
      else
      {
        *v10 = v9;
        v11 = *(_QWORD *)(v8 + 736);
        v10[1] = v11;
        if ( v11 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
          v10 = *(_QWORD **)(v8 + 936);
        }
        *(_QWORD *)(v8 + 936) = v10 + 2;
      }
    }
    *(_BYTE *)(v8 + 920) = 1;
  }
  v12 = *(const RBX::LocalizationTable ***)(v8 + 928);
  v23 = *(const RBX::LocalizationTable ***)(v8 + 936);
  if ( v12 == v23 )
  {
    v18 = 0;
    if ( (v28[0] & 1) != 0 )
LABEL_29:
      operator delete(ptr);
  }
  else
  {
    v13 = (const RBX::Localization::ParameterTranslator *)((char *)this + 128);
    while ( 1 )
    {
      v14 = *v12;
      scraper.px = *(boost::shared_ptr<RBX::TextScraper>::element_type **)(v8 + 520);
      v15 = *(boost::detail::sp_counted_base **)(v8 + 528);
      scraper.pn.pi_ = v15;
      if ( v15 )
        _InterlockedAdd(&v15->use_count_, 1u);
      v20.pn.pi_ = (boost::detail::sp_counted_base *)*(unsigned __int8 *)(v8 + 978);
      v20.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)&scraper;
      v16 = RBX::LocalizationTable::attemptTranslation(v14, v24, v25, (const std::string *)v28, v13, v26, v27, v20, v21);
      pi = scraper.pn.pi_;
      if ( scraper.pn.pi_ )
      {
        if ( !_InterlockedSub(&scraper.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( v16 )
        break;
      v12 += 2;
      if ( v23 == v12 )
      {
        v18 = 0;
        goto LABEL_28;
      }
    }
    v18 = 1;
LABEL_28:
    if ( (v28[0] & 1) != 0 )
      goto LABEL_29;
  }
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return v18;
}


// Address: 0x14f8060 | Name: _ZNK3RBX19LocalizationService25getAutoLocalizationTablesEv
const std::vector<boost::shared_ptr<RBX::LocalizationTable>> *__fastcall RBX::LocalizationService::getAutoLocalizationTables(
        const RBX::LocalizationService *this)
{
  const std::vector<boost::shared_ptr<RBX::LocalizationTable>> *v1; // r14
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rcx

  if ( *((_BYTE *)this + 920) )
    return (const RBX::LocalizationService *)((char *)this + 928);
  v1 = (const RBX::LocalizationService *)((char *)this + 928);
  RBX::LocalizationService::appendSortedChildTables(
    this,
    (const RBX::Instance *)this,
    (const RBX::LocalizationService *)((char *)this + 928));
  v2 = *((_QWORD *)this + 91);
  if ( v2 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 117);
    if ( (unsigned __int64)v3 >= *((_QWORD *)this + 118) )
    {
      std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
        (const RBX::LocalizationService *)((char *)this + 928),
        (const boost::shared_ptr<RBX::LocalizationTable> *)((char *)this + 728));
    }
    else
    {
      *v3 = v2;
      v4 = *((_QWORD *)this + 92);
      v3[1] = v4;
      if ( v4 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
        v3 = (_QWORD *)*((_QWORD *)this + 117);
      }
      *((_QWORD *)this + 117) = v3 + 2;
    }
  }
  *((_BYTE *)this + 920) = 1;
  return v1;
}


// Address: 0x14f8100 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstance14tryFormatByKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantERb
__int64 __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::tryFormatByKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v11; // [rsp-8h] [rbp-18h]

  v11 = v6;
  v7 = *(volatile signed __int32 **)(a2 + 240);
  if ( !v7 )
    goto LABEL_10;
  a6 = a5;
  a5 = a4;
  a4 = a3;
  a3 = a2;
  v8 = *((_DWORD *)v7 + 2);
  do
  {
    if ( !v8 )
      goto LABEL_10;
    a2 = (unsigned int)(v8 + 1);
    v9 = v8;
    v8 = _InterlockedCompareExchange(v7 + 2, a2, v8);
  }
  while ( v9 != v8 );
  a2 = *(_QWORD *)(a3 + 232);
  if ( !a2 )
LABEL_10:
    RBX::throw_runtime_error("LocalizationService no longer exists", a2, a3, a4, a5, a6, v11);
  RBX::LocalizationService::tryFormatByKey(a1, a2, a3, a4, a5, a6, v11);
  if ( !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
  return a1;
}


// Address: 0x14f81d0 | Name: _ZN3RBX19LocalizationService14tryFormatByKeyERKNS_18TranslatorInstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS_10Reflection7VariantERb
__int64 __fastcall RBX::LocalizationService::tryFormatByKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbp
  _QWORD *v13; // r12

  if ( !*(_BYTE *)(a2 + 920) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      (const RBX::LocalizationService *)a2,
      (const RBX::Instance *)a2,
      (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(a2 + 928));
    v9 = *(_QWORD *)(a2 + 728);
    if ( v9 )
    {
      v10 = *(_QWORD **)(a2 + 936);
      if ( (unsigned __int64)v10 >= *(_QWORD *)(a2 + 944) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(a2 + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)(a2 + 728));
      }
      else
      {
        *v10 = v9;
        v11 = *(_QWORD *)(a2 + 736);
        v10[1] = v11;
        if ( v11 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
          v10 = *(_QWORD **)(a2 + 936);
        }
        *(_QWORD *)(a2 + 936) = v10 + 2;
      }
    }
    *(_BYTE *)(a2 + 920) = 1;
  }
  v12 = *(_QWORD **)(a2 + 928);
  v13 = *(_QWORD **)(a2 + 936);
  if ( v12 == v13 )
  {
LABEL_14:
    *a6 = 1;
    std::string::basic_string(a1, a4);
  }
  else
  {
    while ( 1 )
    {
      RBX::LocalizationTable::tryFormatByKey(a1, *v12, a3, a4, a5, a6);
      if ( !*a6 )
        break;
      if ( (*(_BYTE *)a1 & 1) != 0 )
        operator delete(*(void **)(a1 + 16));
      v12 += 2;
      if ( v13 == v12 )
        goto LABEL_14;
    }
  }
  return a1;
}


// Address: 0x14f82f0 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstance11formatByKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
__int64 __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::formatByKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v5 = *(volatile signed __int32 **)(a2 + 240);
  if ( !v5 )
    goto LABEL_10;
  a5 = a4;
  a4 = a3;
  a3 = a2;
  v6 = *((_DWORD *)v5 + 2);
  do
  {
    if ( !v6 )
      goto LABEL_10;
    a2 = (unsigned int)(v6 + 1);
    v7 = v6;
    v6 = _InterlockedCompareExchange(v5 + 2, a2, v6);
  }
  while ( v7 != v6 );
  a2 = *(_QWORD *)(a3 + 232);
  if ( !a2 )
LABEL_10:
    RBX::throw_runtime_error("LocalizationService no longer exists", a2, a3, a4, a5);
  RBX::LocalizationService::formatByKey(a1, a2, a3, a4, a5);
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
  return a1;
}


// Address: 0x14f83b0 | Name: _ZN3RBX19LocalizationService11formatByKeyERKNS_18TranslatorInstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS_10Reflection7VariantE
__int64 __fastcall RBX::LocalizationService::formatByKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // r14
  const char *v13; // rdx
  const char *v15; // [rsp+8h] [rbp-50h]
  char v16; // [rsp+10h] [rbp-48h] BYREF
  char v17; // [rsp+11h] [rbp-47h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( !*(_BYTE *)(a2 + 920) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      (const RBX::LocalizationService *)a2,
      (const RBX::Instance *)a2,
      (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(a2 + 928));
    v7 = *(_QWORD *)(a2 + 728);
    if ( v7 )
    {
      v8 = *(_QWORD **)(a2 + 936);
      if ( (unsigned __int64)v8 >= *(_QWORD *)(a2 + 944) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(a2 + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)(a2 + 728));
      }
      else
      {
        *v8 = v7;
        v9 = *(_QWORD *)(a2 + 736);
        v8[1] = v9;
        if ( v9 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
          v8 = *(_QWORD **)(a2 + 936);
        }
        *(_QWORD *)(a2 + 936) = v8 + 2;
      }
    }
    *(_BYTE *)(a2 + 920) = 1;
  }
  v10 = *(_QWORD **)(a2 + 928);
  v11 = *(_QWORD **)(a2 + 936);
  if ( v10 == v11 )
  {
LABEL_14:
    if ( (*(_BYTE *)a4 & 1) != 0 )
      v15 = *(const char **)(a4 + 16);
    else
      v15 = (const char *)(a4 + 1);
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)a3 + 328LL))(&v16, a3);
    if ( (v16 & 1) != 0 )
      v13 = (const char *)ptr;
    else
      v13 = &v17;
    RBX::throw_runtime_error("Key \"%s\" for locale \"%s\" not found in any active LocalizationTable", v15, v13);
  }
  while ( 1 )
  {
    RBX::LocalizationTable::tryFormatByKey(a1, *v10, a3, a4, a5, &v16);
    if ( !v16 )
      return a1;
    if ( (*(_BYTE *)a1 & 1) != 0 )
      operator delete(*(void **)(a1 + 16));
    v10 += 2;
    if ( v11 == v10 )
      goto LABEL_14;
  }
}


// Address: 0x14f8530 | Name: _ZNK3RBX49PlayerLocaleLocalizationServiceTranslatorInstance20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::appendTranslatedText(
        const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  volatile signed __int32 *v4; // rbx
  std::string *v5; // r14
  size_t v6; // r15
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  const RBX::LocalizationService *v9; // r13
  _BYTE v10[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v4 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( !v4 )
    goto LABEL_12;
  v5 = out;
  v6 = textSize;
  out = this;
  v7 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v7 )
      goto LABEL_12;
    textSize = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange(v4 + 2, textSize, v7);
  }
  while ( v8 != v7 );
  v9 = (const RBX::LocalizationService *)*((_QWORD *)this + 29);
  if ( !v9 )
LABEL_12:
    RBX::throw_runtime_error("LocalizationService no longer exists", text, textSize, out);
  (*(void (__fastcall **)(_BYTE *, const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *))(*(_QWORD *)this
                                                                                                  + 328LL))(
    v10,
    this);
  RBX::LocalizationService::appendTranslatedText(v9, text, v6, (const std::string *)v10, v5);
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x14f8660 | Name: _ZNK3RBX19LocalizationService20appendTranslatedTextEPKcmRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS9_
void __fastcall RBX::LocalizationService::appendTranslatedText(
        const RBX::LocalizationService *this,
        const char *text,
        size_t textSize,
        const std::string *targetLocaleId,
        std::string *out)
{
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  const RBX::LocalizationTable **v11; // rbp
  const RBX::LocalizationTable **v12; // rbx

  if ( !*((_BYTE *)this + 920) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      this,
      (const RBX::Instance *)this,
      (const RBX::LocalizationService *)((char *)this + 928));
    v8 = *((_QWORD *)this + 91);
    if ( v8 )
    {
      v9 = (_QWORD *)*((_QWORD *)this + 117);
      if ( (unsigned __int64)v9 >= *((_QWORD *)this + 118) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (const RBX::LocalizationService *)((char *)this + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)((char *)this + 728));
      }
      else
      {
        *v9 = v8;
        v10 = *((_QWORD *)this + 92);
        v9[1] = v10;
        if ( v10 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          v9 = (_QWORD *)*((_QWORD *)this + 117);
        }
        *((_QWORD *)this + 117) = v9 + 2;
      }
    }
    *((_BYTE *)this + 920) = 1;
  }
  v11 = (const RBX::LocalizationTable **)*((_QWORD *)this + 116);
  v12 = (const RBX::LocalizationTable **)*((_QWORD *)this + 117);
  if ( v11 == v12 )
  {
LABEL_12:
    std::string::append(out, text, textSize);
  }
  else
  {
    while ( !RBX::LocalizationTable::appendTranslatedText(*v11, text, textSize, targetLocaleId, out) )
    {
      v11 += 2;
      if ( v12 == v11 )
        goto LABEL_12;
    }
  }
}


// Address: 0x14f8750 | Name: _ZThn128_NK3RBX49PlayerLocaleLocalizationServiceTranslatorInstance20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall `non-virtual thunk to'RBX::PlayerLocaleLocalizationServiceTranslatorInstance::appendTranslatedText(
        const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::appendTranslatedText(
    (const RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)((char *)this - 128),
    text,
    textSize,
    out);
}


// Address: 0x14f8760 | Name: _ZNK3RBX49PlayerLocaleLocalizationServiceTranslatorInstance11getLocaleIdEv
RBX::PlayerLocaleLocalizationServiceTranslatorInstance *__fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::getLocaleId(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this,
        __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rsi
  _WORD *v7; // r12
  unsigned __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF
  __int64 v11; // [rsp+10h] [rbp-28h]

  v3 = *(volatile signed __int32 **)(a2 + 256);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        goto LABEL_8;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *(_QWORD *)(a2 + 248);
    if ( v6 )
    {
      std::string::basic_string(&v10, v6 + 640);
      v7 = (_WORD *)(a2 + 264);
      if ( (*(_BYTE *)(a2 + 264) & 1) != 0 )
      {
        **(_BYTE **)(a2 + 280) = 0;
        *(_QWORD *)(a2 + 272) = 0;
      }
      else
      {
        *v7 = 0;
      }
      std::string::reserve(a2 + 264, 0);
      *(_QWORD *)(a2 + 280) = v11;
      *(_OWORD *)v7 = v10;
      goto LABEL_14;
    }
  }
  else
  {
LABEL_8:
    v3 = 0;
  }
  v8 = *(unsigned __int8 *)(a2 + 264);
  if ( (v8 & 1) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 272) )
      goto LABEL_21;
  }
  else if ( !(v8 >> 1) )
  {
LABEL_21:
    RBX::throw_runtime_error("Invalid player and locale for translator!");
  }
  v7 = (_WORD *)(a2 + 264);
LABEL_14:
  std::string::basic_string(this, v7);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  return this;
}


// Address: 0x14f88d0 | Name: _ZN3RBX19LocalizationServiceC2Ev
void __fastcall RBX::LocalizationService::LocalizationService(RBX::LocalizationService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  const boost::unordered::detail::false_type *v5; // rdx
  boost::detail::sp_if_not_array<RBX::TextScraper>::type v6; // rax
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbx
  _BYTE v9[24]; // [rsp+10h] [rbp-88h] BYREF
  char *v10; // [rsp+48h] [rbp-50h]
  char *v11; // [rsp+50h] [rbp-48h]
  char *v12; // [rsp+58h] [rbp-40h]
  char *v13; // [rsp+60h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28BF7A8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28BE8A0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_OWORD *)this + 11) = (unsigned __int64)RBX::LocalizationService::getCountryRegionForPlayerImpl;
  *((_QWORD *)this + 24) = this;
  *((_QWORD *)this + 21) = (char *)off_28BF778 + 1;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = this;
  *((_QWORD *)this + 29) = 0;
  *((_DWORD *)this + 60) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  RBX::LocalizationService::LocalizationServicePerformanceAnalytics::LocalizationServicePerformanceAnalytics((RBX::LocalizationService *)((char *)this + 280));
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_QWORD *)this + 69) = 0;
  strcpy((char *)this + 536, "\nen-us");
  v13 = (char *)this + 560;
  *((_OWORD *)this + 35) = 0;
  *((_QWORD *)this + 72) = 0;
  strcpy((char *)this + 560, "\nen-us");
  v12 = (char *)this + 584;
  *(_OWORD *)((char *)this + 600) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_BYTE *)this + 609) = 0;
  v11 = (char *)this + 632;
  *(_OWORD *)((char *)this + 728) = 0;
  *(_OWORD *)((char *)this + 712) = 0;
  *(_OWORD *)((char *)this + 696) = 0;
  *(_OWORD *)((char *)this + 680) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *(_OWORD *)((char *)this + 648) = 0;
  *(_OWORD *)((char *)this + 632) = 0;
  *((_BYTE *)this + 744) = 0;
  *((_OWORD *)this + 47) = 0x10u;
  *((_DWORD *)this + 192) = 1065353216;
  v10 = (char *)this + 776;
  *((_BYTE *)this + 800) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *((_BYTE *)this + 792) = 0;
  *(_OWORD *)((char *)this + 808) = 0x10u;
  *((_DWORD *)this + 206) = 1065353216;
  *(_OWORD *)((char *)this + 857) = 0;
  *((_OWORD *)this + 53) = 0;
  *((_OWORD *)this + 52) = 0;
  *((_OWORD *)this + 55) = 0x10u;
  *((_DWORD *)this + 224) = 1065353216;
  *((_QWORD *)this + 123) = 0;
  *((_DWORD *)this + 248) = 0;
  *((_BYTE *)this + 1000) = 0;
  *(_OWORD *)((char *)this + 904) = 0;
  *((_BYTE *)this + 920) = 0;
  *((_OWORD *)this + 60) = 0;
  *((_OWORD *)this + 59) = 0;
  *((_OWORD *)this + 58) = 0;
  *((_BYTE *)this + 978) = 0;
  *((_WORD *)this + 488) = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v5 = v1 - 8;
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = v1;
  *((_QWORD *)this + 126) = *(_QWORD *)&v5->gap0;
  *((_QWORD *)this + 127) = 0;
  *((_DWORD *)this + 256) = 1065353216;
  *(_OWORD *)((char *)this + 1032) = 0;
  *((_QWORD *)this + 131) = 0;
  v6 = boost::make_shared<RBX::TextScraper>();
  v7 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  *(_OWORD *)((char *)this + 520) = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        0,
        v6.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( *(_QWORD *)&v9[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v9[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, boost::detail::sp_counted_base *))(**(_QWORD **)&v9[8] + 16LL))(
        *(_QWORD *)&v9[8],
        0,
        v6.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v9[8] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v9[8] + 24LL))(*(_QWORD *)&v9[8]);
    }
  }
  *(_QWORD *)&v9[16] = 1701013760;
  v9[0] = 38;
  *(__m128i *)&v9[1] = _mm_loadu_si128((const __m128i *)"LocalizationService");
  (*(void (__fastcall **)(RBX::LocalizationService *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)this + 112LL))(
    this,
    v9,
    v6.pn.pi_);
  if ( (v9[0] & 1) != 0 )
    operator delete(*(void **)&v9[16]);
}


// Address: 0x14f9230 | Name: _ZN3RBX19LocalizationService29getCountryRegionForPlayerImplERKN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::LocalizationService::getCountryRegionForPlayerImpl(__int64 a1, __int64 a2, RBX::Instance **a3)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v6; // r12
  volatile signed __int32 *v7; // r15
  RBX::DataModel *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v10; // r12
  __int64 v12; // rbx
  char v13[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v14; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( !*a3 )
    goto LABEL_18;
  descriptor = (*a3)->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_18;
  v6 = *a3;
  v7 = (volatile signed __int32 *)a3[1];
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  if ( !v6 )
LABEL_18:
    RBX::throw_runtime_error("Instance was not a player");
  v8 = RBX::DataModel::get(*a3);
  if ( *((_DWORD *)v8 + 492) == 1 )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v8 + 136))->px;
    if ( !px )
      RBX::throw_runtime_error("Players not found");
    if ( (RBX::Instance *)px[2].onDemandPtr.px != v6 )
      RBX::throw_runtime_error("This method cannot be called on the client for a non-local player");
  }
  v10 = &v6[11].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  std::string::basic_string(v13, v10);
  if ( (v13[0] & 1) != 0 )
  {
    v12 = v14;
    operator delete(ptr);
    if ( v12 )
      goto LABEL_11;
LABEL_17:
    RBX::throw_runtime_error("Empty value for player country region");
  }
  if ( v13[0] < 2u )
    goto LABEL_17;
LABEL_11:
  std::string::basic_string(a1, v10);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return a1;
}


// Address: 0x14f93d0 | Name: _ZN3RBX19LocalizationServiceD2Ev
void __fastcall RBX::LocalizationService::~LocalizationService(RBX::LocalizationService *this)
{
  volatile signed __int32 *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // r12
  _QWORD *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  void (__fastcall *v9)(__int64, __int64, __int64); // rax
  void *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rbx
  volatile signed __int32 *v13; // r12
  void *v14; // rdi
  _QWORD *v15; // r15
  __int64 v16; // r12
  void **v17; // rbx
  _QWORD *v18; // r15
  __int64 v19; // r12
  void **v20; // rbx
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  void *v23; // rdi
  __int64 v24; // rax
  void (__fastcall *v25)(char *, char *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx

  *(_QWORD *)this = &off_28BE8A0;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 131);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 131);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (_QWORD *)*((_QWORD *)this + 130);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 127) )
    {
      v4 = *((_QWORD *)this + 126);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        std::__vector_base<RBX::TextScraper::Entry>::~__vector_base((std::__vector_base<RBX::TextScraper::Entry> *)(v5 + 3));
        operator delete(v5);
        --*((_QWORD *)this + 127);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 130);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 1032) = 0;
  }
  v6 = *((_QWORD *)this + 119);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 120);
    if ( v7 == v6 )
    {
      v10 = (void *)*((_QWORD *)this + 119);
    }
    else
    {
      do
      {
        v8 = *(_QWORD *)(v7 - 32);
        if ( v8 )
        {
          if ( (v8 & 1) == 0 )
          {
            v9 = *(void (__fastcall **)(__int64, __int64, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
            if ( v9 )
              v9(v7 - 24, v7 - 24, 2);
          }
          *(_QWORD *)(v7 - 32) = 0;
        }
        v7 -= 32;
      }
      while ( v6 != v7 );
      v10 = (void *)*((_QWORD *)this + 119);
    }
    *((_QWORD *)this + 120) = v6;
    operator delete(v10);
  }
  v11 = *((_QWORD *)this + 116);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 117);
    if ( v12 == v11 )
    {
      v14 = (void *)*((_QWORD *)this + 116);
    }
    else
    {
      do
      {
        v13 = *(volatile signed __int32 **)(v12 - 8);
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v12 -= 16;
      }
      while ( v11 != v12 );
      v14 = (void *)*((_QWORD *)this + 116);
    }
    *((_QWORD *)this + 117) = v11;
    operator delete(v14);
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 872));
  if ( (*((_BYTE *)this + 848) & 1) != 0 )
    operator delete(*((void **)this + 108));
  v15 = (_QWORD *)*((_QWORD *)this + 105);
  if ( v15 )
  {
    if ( *((_QWORD *)this + 102) )
    {
      v16 = *((_QWORD *)this + 101);
      v17 = (void **)v15[v16];
      do
      {
        v15[v16] = *v17;
        std::__vector_base<RBX::LocalizationService::GetTranslatorContext>::~__vector_base((std::__vector_base<RBX::LocalizationService::GetTranslatorContext> *)(v17 + 5));
        if ( ((_BYTE)v17[2] & 1) != 0 )
          operator delete(v17[4]);
        operator delete(v17);
        --*((_QWORD *)this + 102);
        v17 = (void **)v15[v16];
      }
      while ( v17 );
      v15 = (_QWORD *)*((_QWORD *)this + 105);
    }
    operator delete(v15);
    *((_OWORD *)this + 52) = 0;
  }
  v18 = (_QWORD *)*((_QWORD *)this + 98);
  if ( v18 )
  {
    if ( *((_QWORD *)this + 95) )
    {
      v19 = *((_QWORD *)this + 94);
      v20 = (void **)v18[v19];
      do
      {
        v18[v19] = *v20;
        if ( ((_BYTE)v20[2] & 1) != 0 )
          operator delete(v20[4]);
        operator delete(v20);
        --*((_QWORD *)this + 95);
        v20 = (void **)v18[v19];
      }
      while ( v20 );
      v18 = (_QWORD *)*((_QWORD *)this + 98);
    }
    operator delete(v18);
    *(_OWORD *)((char *)this + 776) = 0;
  }
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 92);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (*((_BYTE *)this + 704) & 1) != 0 )
  {
    operator delete(*((void **)this + 90));
    if ( (*((_BYTE *)this + 680) & 1) == 0 )
    {
LABEL_55:
      if ( (*((_BYTE *)this + 656) & 1) == 0 )
        goto LABEL_56;
      goto LABEL_84;
    }
  }
  else if ( (*((_BYTE *)this + 680) & 1) == 0 )
  {
    goto LABEL_55;
  }
  operator delete(*((void **)this + 87));
  if ( (*((_BYTE *)this + 656) & 1) == 0 )
  {
LABEL_56:
    if ( (*((_BYTE *)this + 632) & 1) == 0 )
      goto LABEL_57;
    goto LABEL_85;
  }
LABEL_84:
  operator delete(*((void **)this + 84));
  if ( (*((_BYTE *)this + 632) & 1) == 0 )
  {
LABEL_57:
    if ( (*((_BYTE *)this + 608) & 1) == 0 )
      goto LABEL_58;
    goto LABEL_86;
  }
LABEL_85:
  operator delete(*((void **)this + 81));
  if ( (*((_BYTE *)this + 608) & 1) == 0 )
  {
LABEL_58:
    if ( (*((_BYTE *)this + 584) & 1) == 0 )
      goto LABEL_59;
    goto LABEL_87;
  }
LABEL_86:
  operator delete(*((void **)this + 78));
  if ( (*((_BYTE *)this + 584) & 1) == 0 )
  {
LABEL_59:
    if ( (*((_BYTE *)this + 560) & 1) == 0 )
      goto LABEL_60;
LABEL_88:
    operator delete(*((void **)this + 72));
    if ( (*((_BYTE *)this + 536) & 1) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
LABEL_87:
  operator delete(*((void **)this + 75));
  if ( (*((_BYTE *)this + 560) & 1) != 0 )
    goto LABEL_88;
LABEL_60:
  if ( (*((_BYTE *)this + 536) & 1) != 0 )
LABEL_61:
    operator delete(*((void **)this + 69));
LABEL_62:
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  RBX::LocalizationService::LocalizationServicePerformanceAnalytics::~LocalizationServicePerformanceAnalytics((RBX::LocalizationService *)((char *)this + 280));
  v23 = (void *)*((_QWORD *)this + 32);
  if ( v23 )
  {
    *((_QWORD *)this + 33) = v23;
    operator delete(v23);
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  v24 = *((_QWORD *)this + 21);
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(char *, char *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25((char *)this + 176, (char *)this + 176, 2);
    }
    *((_QWORD *)this + 21) = 0;
  }
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x14f9930 | Name: _ZN3RBX19LocalizationServiceD0Ev
void __fastcall RBX::LocalizationService::~LocalizationService(RBX::LocalizationService *this)
{
  RBX::LocalizationService::~LocalizationService(this);
  operator delete(this);
}


// Address: 0x14f9950 | Name: _ZN3RBXL22recurseInstanceContextEPKNS_8InstanceEmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::recurseInstanceContext(const RBX::Instance *instance, size_t size, std::string *out)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  RBX::Instance *parent; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // rsi

  h = instance->name.h.h;
  v5 = *(unsigned __int8 *)h;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)h + 1);
  else
    v6 = v5 >> 1;
  v7 = size + v6;
  parent = instance->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
    && (v11 = parent->descriptor,
        v12 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                            + 364)) )
  {
    RBX::recurseInstanceContext(parent, v7 + 1, out);
    std::string::push_back(out, 46);
  }
  else
  {
    std::string::reserve(out, v7);
  }
  v13 = instance->name.h.h;
  v14 = *(unsigned __int8 *)v13;
  if ( (v14 & 1) != 0 )
  {
    v15 = *((_QWORD *)v13 + 1);
    v16 = (char *)*((_QWORD *)v13 + 2);
  }
  else
  {
    v16 = (char *)v13 + 1;
    v15 = v14 >> 1;
  }
  std::string::append(out, v16, v15);
}


// Address: 0x14f9ab0 | Name: _ZNK3RBX19LocalizationService15getGameLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getGameLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rsi

  if ( !stru_2A277F0.value )
  {
    v2 = *(unsigned __int8 *)(a2 + 656);
    if ( (v2 & 1) != 0 )
    {
      if ( *(_QWORD *)(a2 + 664) )
        goto LABEL_5;
    }
    else if ( v2 >> 1 )
    {
LABEL_5:
      v3 = a2 + 656;
LABEL_8:
      std::string::basic_string(this, v3);
      return this;
    }
    v3 = a2 + 608;
    goto LABEL_8;
  }
  RBX::Localization::localeIdCanonicalize((__int64)this, (unsigned __int8 *)&xmmword_2A27808);
  return this;
}


// Address: 0x14f9b10 | Name: _ZNK3RBX19LocalizationService17getInGameLocaleIdEv
RBX::LocalizationService *__fastcall RBX::LocalizationService::getInGameLocaleId(
        RBX::LocalizationService *this,
        __int64 a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rsi
  unsigned __int64 v6; // rax
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v7, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_9;
  }
  v3 = *(unsigned __int8 *)(a2 + 656);
  if ( (v3 & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 664) )
      goto LABEL_5;
LABEL_7:
    v4 = a2 + 608;
    goto LABEL_8;
  }
  if ( !(v3 >> 1) )
    goto LABEL_7;
LABEL_5:
  v4 = a2 + 656;
LABEL_8:
  std::string::basic_string(&v7, v4);
LABEL_9:
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)&v7 + 1) )
    {
LABEL_11:
      *((_QWORD *)this + 2) = ptr;
      *(_OWORD *)this = v7;
      v7 = 0;
      ptr = 0;
      return this;
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v7 >> 1 )
  {
    goto LABEL_11;
  }
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)this, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_15;
  }
  v6 = *(unsigned __int8 *)(a2 + 632);
  if ( (v6 & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 640) )
      goto LABEL_20;
  }
  else if ( v6 >> 1 )
  {
LABEL_20:
    std::string::basic_string(this, a2 + 632);
    goto LABEL_15;
  }
  std::string::basic_string(this, a2 + 560);
LABEL_15:
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x14f9c50 | Name: _ZN3RBX19LocalizationService21LocalizationAnalyticsC2EPS0_
void __fastcall RBX::LocalizationService::LocalizationAnalytics::LocalizationAnalytics(
        RBX::LocalizationService::LocalizationAnalytics *this,
        RBX::LocalizationService *ls)
{
  *(_QWORD *)this = ls;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
}


// Address: 0x14f9c70 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics18successForInstanceEPNS_8InstanceEb
void __fastcall RBX::LocalizationService::LocalizationAnalytics::successForInstance(
        RBX::LocalizationService::LocalizationAnalytics *this,
        RBX::Instance *instance,
        bool isWebBased)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _DWORD *v6; // rax

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (_DWORD *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 57))(instance);
      if ( v6 )
      {
        if ( *v6 != 1 )
        {
          if ( *v6 )
          {
LABEL_9:
            *v6 = 2;
            return;
          }
          ++*((_DWORD *)this + 3);
        }
        ++*((_DWORD *)this + 2);
        if ( isWebBased )
          ++*((_DWORD *)this + 4);
        goto LABEL_9;
      }
    }
  }
}


// Address: 0x14f9cf0 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics18failureForInstanceEPNS_8InstanceE
void __fastcall RBX::LocalizationService::LocalizationAnalytics::failureForInstance(
        RBX::LocalizationService::LocalizationAnalytics *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _DWORD *v4; // rax

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = (_DWORD *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 57))(instance);
      if ( v4 )
      {
        if ( !*v4 )
        {
          ++*((_DWORD *)this + 3);
          *v4 = 1;
        }
      }
    }
  }
}


// Address: 0x14f9d50 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics45countPossiblyScriptTranslatedStringAssignmentEPNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::LocalizationAnalytics::countPossiblyScriptTranslatedStringAssignment(
        RBX::LocalizationService::LocalizationAnalytics *this,
        RBX::Instance *instance,
        const std::string *text)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  char *v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _DWORD *v14; // rax
  std::__murmur2_or_cityhash<unsigned long,64> v15; // [rsp+8h] [rbp-20h] BYREF

  v4 = *(unsigned __int8 *)text;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)text + 1);
    v6 = (char *)*((_QWORD *)text + 2);
  }
  else
  {
    v6 = (char *)text + 1;
    v5 = v4 >> 1;
  }
  v7 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v15, v6, v5);
  v8 = *((_QWORD *)this + 4);
  v9 = *((_QWORD *)this + 5) - v8;
  if ( v9 )
  {
    v10 = v9 >> 3;
    v11 = 0;
    while ( *(_QWORD *)(v8 + 8 * v11) != v7 )
    {
      if ( ++v11 >= v10 )
        return;
    }
    if ( instance )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v14 = (_DWORD *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 57))(instance);
        if ( v14 )
        {
          if ( *v14 != 1 )
          {
            if ( *v14 )
            {
LABEL_16:
              *v14 = 2;
              return;
            }
            ++*((_DWORD *)this + 3);
          }
          ++*((_DWORD *)this + 2);
          goto LABEL_16;
        }
      }
    }
  }
}


// Address: 0x14f9e20 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics10shouldSendEv
bool __fastcall RBX::LocalizationService::LocalizationAnalytics::shouldSend(
        RBX::LocalizationService::LocalizationAnalytics *this)
{
  bool result; // al
  RBX::Random v2; // [rsp+8h] [rbp-10h] BYREF

  if ( !*((_DWORD *)this + 3) )
    return 0;
  result = 1;
  if ( dword_2A27784 != 1000000 )
  {
    RBX::Random::Random(&v2);
    return (double)dword_2A27784 > RBX::Random::nextNumber(&v2) * 1000000.0;
  }
  return result;
}


// Address: 0x14f9e70 | Name: _ZN3RBX19LocalizationService21LocalizationAnalytics4sendERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_
void __fastcall RBX::LocalizationService::LocalizationAnalytics::send(
        RBX::LocalizationService::LocalizationAnalytics *this,
        const std::string *systemLocaleId,
        const std::string *robloxLocaleId,
        const std::string *gameLocaleId)
{
  int v4; // r15d
  int v5; // ebx
  char *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  char *v11; // rax
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  char *v16; // rax
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  char *v21; // rax
  char *v22; // rbx
  char *v23; // rax
  char *v24; // rbx
  char *v25; // rax
  char *v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  const RBX::LocalizationTable **v31; // r13
  int v32; // ebp
  int v33; // ebx
  int v34; // r15d
  int v35; // r14d
  const RBX::LocalizationTable *v36; // rdi
  int NumberOfEntries; // r12d
  int v38; // eax
  int v39; // ecx
  int v40; // edx
  char *v41; // rax
  char *v42; // rbp
  char *v43; // rax
  char *v44; // rbx
  char *v45; // rax
  char *v46; // rbx
  char *v47; // rax
  char *v48; // rbx
  __m128i v49; // xmm1
  double v50; // xmm0_8
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  size_t v53; // rax
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v59; // r14
  size_t v60; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v61; // rbp
  __m128i v62[2]; // [rsp+0h] [rbp-138h] BYREF
  __m128i k; // [rsp+20h] [rbp-118h] BYREF
  void *ptr; // [rsp+30h] [rbp-108h]
  char v65; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v66[23]; // [rsp+41h] [rbp-F7h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v67; // [rsp+58h] [rbp-E0h] BYREF
  const RBX::LocalizationTable **v68; // [rsp+88h] [rbp-B0h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v69; // [rsp+90h] [rbp-A8h] BYREF
  char v70; // [rsp+C0h] [rbp-78h] BYREF
  char v71[13]; // [rsp+C1h] [rbp-77h] BYREF
  __int16 v72; // [rsp+CEh] [rbp-6Ah]
  void *v73; // [rsp+D0h] [rbp-68h]
  char v74; // [rsp+D8h] [rbp-60h] BYREF
  char v75[7]; // [rsp+D9h] [rbp-5Fh] BYREF
  void *v76[2]; // [rsp+E0h] [rbp-58h]
  __int128 v77; // [rsp+F0h] [rbp-48h] BYREF
  void *v78; // [rsp+100h] [rbp-38h]

  v4 = (int)gameLocaleId;
  v5 = (int)robloxLocaleId;
  v67.current_ = 0;
  *(_OWORD *)&v67.bucket_count_ = 0x10u;
  v67.mlf_ = 1.0;
  *(_OWORD *)&v67.max_load_ = 0;
  k = 0;
  ptr = 0;
  k.m128i_i8[0] = 8;
  strcpy(&k.m128i_i8[1], "sloc");
  v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v67,
                 &k);
  std::string::operator=((soap *)(v6 + 24), (int)systemLocaleId, v7, v8, v9, v10);
  if ( (k.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  k = 0;
  ptr = 0;
  k.m128i_i8[0] = 8;
  strcpy(&k.m128i_i8[1], "rloc");
  v11 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &k);
  std::string::operator=((soap *)(v11 + 24), v5, v12, v13, v14, v15);
  if ( (k.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  k = 0;
  ptr = 0;
  k.m128i_i8[0] = 8;
  strcpy(&k.m128i_i8[1], "gloc");
  v16 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &k);
  std::string::operator=((soap *)(v16 + 24), v4, v17, v18, v19, v20);
  if ( (k.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  RBX::format((RBX *)&k, "%d", *((_DWORD *)this + 2));
  v62[0].m128i_i8[9] = 0;
  v62[0].m128i_i16[5] = 0;
  v62[0].m128i_i32[3] = 0;
  v62[1].m128i_i64[0] = 0;
  v62[0].m128i_i8[0] = 16;
  strcpy(&v62[0].m128i_i8[1], "succIns");
  v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  v62);
  v22 = v21 + 24;
  if ( (v21[24] & 1) != 0 )
  {
    **((_BYTE **)v21 + 5) = 0;
    *((_QWORD *)v21 + 4) = 0;
  }
  else
  {
    *(_WORD *)v22 = 0;
  }
  std::string::reserve(v21 + 24, 0);
  *((_QWORD *)v22 + 2) = ptr;
  *(__m128i *)v22 = _mm_load_si128(&k);
  k = 0;
  ptr = 0;
  if ( (v62[0].m128i_i8[0] & 1) != 0 )
  {
    operator delete((void *)v62[1].m128i_i64[0]);
    if ( (k.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  RBX::format((RBX *)&k, "%d", *((_DWORD *)this + 3));
  v62[0].m128i_i8[9] = 0;
  v62[0].m128i_i16[5] = 0;
  v62[0].m128i_i32[3] = 0;
  v62[1].m128i_i64[0] = 0;
  v62[0].m128i_i8[0] = 16;
  strcpy(&v62[0].m128i_i8[1], "atmtIns");
  v23 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  v62);
  v24 = v23 + 24;
  if ( (v23[24] & 1) != 0 )
  {
    **((_BYTE **)v23 + 5) = 0;
    *((_QWORD *)v23 + 4) = 0;
  }
  else
  {
    *(_WORD *)v24 = 0;
  }
  std::string::reserve(v23 + 24, 0);
  *((_QWORD *)v24 + 2) = ptr;
  *(__m128i *)v24 = _mm_load_si128(&k);
  k = 0;
  ptr = 0;
  if ( (v62[0].m128i_i8[0] & 1) != 0 )
  {
    operator delete((void *)v62[1].m128i_i64[0]);
    if ( (k.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  RBX::format((RBX *)&k, "%d", *((_DWORD *)this + 4));
  v62[1].m128i_i64[0] = 0;
  v62[0].m128i_i8[0] = 26;
  strcpy(&v62[0].m128i_i8[1], "cloudSuccInst");
  v62[0].m128i_i8[15] = 0;
  v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  v62);
  v26 = v25 + 24;
  if ( (v25[24] & 1) != 0 )
  {
    **((_BYTE **)v25 + 5) = 0;
    *((_QWORD *)v25 + 4) = 0;
  }
  else
  {
    *(_WORD *)v26 = 0;
  }
  std::string::reserve(v25 + 24, 0);
  *((_QWORD *)v26 + 2) = ptr;
  *(__m128i *)v26 = _mm_load_si128(&k);
  k = 0;
  ptr = 0;
  if ( (v62[0].m128i_i8[0] & 1) != 0 )
  {
    operator delete((void *)v62[1].m128i_i64[0]);
    if ( (k.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  RBX::LocalizationService::getInGameLocaleId((RBX::LocalizationService *)&k, *(_QWORD *)this);
  v27 = *(_QWORD *)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 920LL) )
  {
    RBX::LocalizationService::appendSortedChildTables(
      *(const RBX::LocalizationService **)this,
      *(const RBX::Instance **)this,
      (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(v27 + 928));
    v28 = *(_QWORD *)(v27 + 728);
    if ( v28 )
    {
      v29 = *(_QWORD **)(v27 + 936);
      if ( (unsigned __int64)v29 >= *(_QWORD *)(v27 + 944) )
      {
        std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
          (std::vector<boost::shared_ptr<RBX::LocalizationTable>> *)(v27 + 928),
          (const boost::shared_ptr<RBX::LocalizationTable> *)(v27 + 728));
      }
      else
      {
        *v29 = v28;
        v30 = *(_QWORD *)(v27 + 736);
        v29[1] = v30;
        if ( v30 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v30 + 8), 1u);
          v29 = *(_QWORD **)(v27 + 936);
        }
        *(_QWORD *)(v27 + 936) = v29 + 2;
      }
    }
    *(_BYTE *)(v27 + 920) = 1;
  }
  v31 = *(const RBX::LocalizationTable ***)(v27 + 928);
  v68 = *(const RBX::LocalizationTable ***)(v27 + 936);
  if ( v31 == v68 )
  {
    v35 = 0;
    v34 = 0;
    v33 = 0;
    v32 = 0;
  }
  else
  {
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    do
    {
      v36 = *v31;
      *(__m128i *)((char *)v62 + 8) = 0;
      v62[0].m128i_i8[0] = 12;
      strcpy(&v62[0].m128i_i8[1], "source");
      NumberOfEntries = RBX::LocalizationTable::getNumberOfEntries(v36, (const std::string *)v62);
      if ( (v62[0].m128i_i8[0] & 1) != 0 )
        operator delete((void *)v62[1].m128i_i64[0]);
      v38 = RBX::LocalizationTable::getNumberOfEntries(*v31, (const std::string *)&k);
      v39 = 0;
      if ( *((_BYTE *)*v31 + 450) )
        v39 = v38;
      v40 = 0;
      if ( *((_BYTE *)*v31 + 450) )
        v40 = NumberOfEntries;
      v35 += v39;
      v34 += v40;
      v32 += NumberOfEntries;
      v33 += v38;
      v31 += 2;
    }
    while ( v68 != v31 );
  }
  RBX::format((RBX *)v62, "%d", v32);
  *(_WORD *)&v66[13] = 0;
  *(_QWORD *)&v66[15] = 0;
  v65 = 24;
  strcpy(v66, "totalEntries");
  v41 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &v65);
  v42 = v41 + 24;
  if ( (v41[24] & 1) != 0 )
  {
    **((_BYTE **)v41 + 5) = 0;
    *((_QWORD *)v41 + 4) = 0;
  }
  else
  {
    *(_WORD *)v42 = 0;
  }
  std::string::reserve(v41 + 24, 0);
  *((_QWORD *)v42 + 2) = v62[1].m128i_i64[0];
  *(__m128i *)v42 = _mm_load_si128(v62);
  memset(v62, 0, 24);
  if ( (v65 & 1) != 0 )
  {
    operator delete(*(void **)&v66[15]);
    if ( (v62[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v62[1].m128i_i64[0]);
  }
  RBX::format((RBX *)v62, "%d", v33);
  *(_QWORD *)&v66[15] = 29440;
  v65 = 34;
  *(__m128i *)v66 = _mm_loadu_si128(&xmmword_412D18);
  v43 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &v65);
  v44 = v43 + 24;
  if ( (v43[24] & 1) != 0 )
  {
    **((_BYTE **)v43 + 5) = 0;
    *((_QWORD *)v43 + 4) = 0;
  }
  else
  {
    *(_WORD *)v44 = 0;
  }
  std::string::reserve(v43 + 24, 0);
  *((_QWORD *)v44 + 2) = v62[1].m128i_i64[0];
  *(__m128i *)v44 = _mm_load_si128(v62);
  memset(v62, 0, 24);
  if ( (v65 & 1) != 0 )
  {
    operator delete(*(void **)&v66[15]);
    if ( (v62[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v62[1].m128i_i64[0]);
  }
  RBX::format((RBX *)v62, "%d", v34);
  *(_QWORD *)&v66[15] = 29440;
  v65 = 34;
  *(__m128i *)v66 = _mm_loadu_si128(&xmmword_412D2A);
  v45 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &v65);
  v46 = v45 + 24;
  if ( (v45[24] & 1) != 0 )
  {
    **((_BYTE **)v45 + 5) = 0;
    *((_QWORD *)v45 + 4) = 0;
  }
  else
  {
    *(_WORD *)v46 = 0;
  }
  std::string::reserve(v45 + 24, 0);
  *((_QWORD *)v46 + 2) = v62[1].m128i_i64[0];
  *(__m128i *)v46 = _mm_load_si128(v62);
  memset(v62, 0, 24);
  if ( (v65 & 1) != 0 )
  {
    operator delete(*(void **)&v66[15]);
    if ( (v62[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v62[1].m128i_i64[0]);
  }
  RBX::format((RBX *)v62, "%d", v35);
  v65 = 44;
  strcpy(&v66[14], "dEntries");
  *(__m128i *)v66 = _mm_loadu_si128((const __m128i *)&xmmword_412D3C);
  v47 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v67,
                  &v65);
  v48 = v47 + 24;
  if ( (v47[24] & 1) != 0 )
  {
    **((_BYTE **)v47 + 5) = 0;
    *((_QWORD *)v47 + 4) = 0;
  }
  else
  {
    *(_WORD *)v48 = 0;
  }
  std::string::reserve(v47 + 24, 0);
  *((_QWORD *)v48 + 2) = v62[1].m128i_i64[0];
  *(__m128i *)v48 = _mm_load_si128(v62);
  memset(v62, 0, 24);
  if ( (v65 & 1) != 0 )
  {
    operator delete(*(void **)&v66[15]);
    if ( (v62[0].m128i_i8[0] & 1) != 0 )
      operator delete((void *)v62[1].m128i_i64[0]);
  }
  memset(v62, 0, 24);
  v62[0].m128i_i8[0] = 6;
  *(__int32 *)((char *)v62[0].m128i_i32 + 1) = (int)&unk_646973;
  RBX::Analytics::EventIngest::appendCommonArg(
    (const std::string *)v62,
    (boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&v67);
  if ( (v62[0].m128i_i8[0] & 1) != 0 )
    operator delete((void *)v62[1].m128i_i64[0]);
  RBX::Analytics::EventIngest::appendAvailableStandardArgs((boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&v67);
  *(_OWORD *)v76 = 0;
  v74 = 12;
  strcpy(v75, "client");
  v72 = 0;
  v73 = 0;
  v70 = 24;
  strcpy(v71, "localization");
  v77 = 0;
  v78 = 0;
  v78 = operator new(0x30u);
  v77 = xmmword_3E71C0;
  strcpy((char *)v78, "localizationTranlsatedInstanceCount");
  v69.current_ = 0;
  v49 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v67.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)&v68 = v67.mlf_;
  v50 = floor((*(double *)_mm_shuffle_epi32(v49, 78).m128i_i64 + *(double *)v49.m128i_i64) / v67.mlf_) + 1.0;
  v51 = (unsigned int)(int)v50;
  if ( v50 >= 9.223372036854776e18 )
    v51 = (unsigned int)(int)(v50 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v52 = -1;
  if ( v50 < 1.844674407370955e19 )
    v52 = v51;
  if ( v52 >= 5 )
  {
    v54 = (v52 - 1) | ((v52 - 1) >> 1) | (((v52 - 1) | ((v52 - 1) >> 1)) >> 2);
    v55 = v54 | (v54 >> 4) | ((v54 | (v54 >> 4)) >> 8);
    v53 = (v55 | (v55 >> 16) | ((v55 | (v55 >> 16)) >> 32)) + 1;
  }
  else
  {
    v53 = 4;
  }
  v69.bucket_count_ = v53;
  v69.size_ = 0;
  LODWORD(v69.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128((unsigned int)v68));
  *(_OWORD *)&v69.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v69,
    &v67);
  RBX::Analytics::EventIngest::setRBXEvent((__int64)&v74, &v70, (__int64)&v77, &v69);
  buckets = v69.buckets_;
  if ( v69.buckets_ )
  {
    if ( v69.size_ )
    {
      bucket_count = v69.bucket_count_;
      next = v69.buckets_[v69.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v69.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v69.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v69.max_load_ = 0;
  }
  if ( (v77 & 1) != 0 )
  {
    operator delete(v78);
    if ( (v70 & 1) == 0 )
    {
LABEL_89:
      if ( (v74 & 1) == 0 )
        goto LABEL_90;
      goto LABEL_105;
    }
  }
  else if ( (v70 & 1) == 0 )
  {
    goto LABEL_89;
  }
  operator delete(v73);
  if ( (v74 & 1) == 0 )
  {
LABEL_90:
    if ( (k.m128i_i8[0] & 1) == 0 )
      goto LABEL_92;
    goto LABEL_91;
  }
LABEL_105:
  operator delete(v76[1]);
  if ( (k.m128i_i8[0] & 1) != 0 )
LABEL_91:
    operator delete(ptr);
LABEL_92:
  v59 = v67.buckets_;
  if ( v67.buckets_ )
  {
    if ( v67.size_ )
    {
      v60 = v67.bucket_count_;
      v61 = v67.buckets_[v67.bucket_count_].next_;
      do
      {
        v59[v60] = (boost::unordered::detail::ptr_bucket)v61->next_;
        if ( ((__int64)v61[5].next_ & 1) != 0 )
          operator delete(v61[7].next_);
        if ( ((__int64)v61[2].next_ & 1) != 0 )
          operator delete(v61[4].next_);
        operator delete(v61);
        --v67.size_;
        v61 = v59[v60].next_;
      }
      while ( v61 );
      v59 = v67.buckets_;
    }
    operator delete(v59);
    *(_OWORD *)&v67.max_load_ = 0;
  }
}


// Address: 0x14fad30 | Name: _ZNK3RBX19LocalizationService20sendClosingAnalyticsEv
void __fastcall RBX::LocalizationService::sendClosingAnalytics(const RBX::LocalizationService *this)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v4; // [rsp+10h] [rbp-48h]
  _BYTE v5[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v6; // [rsp+28h] [rbp-30h]
  RBX::Random v7; // [rsp+30h] [rbp-28h] BYREF
  void *ptr; // [rsp+40h] [rbp-18h]

  if ( !*((_DWORD *)this + 59) )
    goto LABEL_22;
  if ( dword_2A27784 != 1000000 )
  {
    RBX::Random::Random(&v7);
    if ( (double)dword_2A27784 <= RBX::Random::nextNumber(&v7) * 1000000.0 )
      goto LABEL_22;
  }
  std::string::basic_string(&v7, (char *)this + 536);
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)v5, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_6;
  }
  v1 = *((unsigned __int8 *)this + 632);
  if ( (v1 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 80) )
      goto LABEL_10;
  }
  else if ( v1 >> 1 )
  {
LABEL_10:
    std::string::basic_string(v5, (char *)this + 632);
    goto LABEL_6;
  }
  std::string::basic_string(v5, (char *)this + 560);
LABEL_6:
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)v3, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_18;
  }
  v2 = *((unsigned __int8 *)this + 656);
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 83) )
      goto LABEL_13;
  }
  else if ( v2 >> 1 )
  {
LABEL_13:
    std::string::basic_string(v3, (char *)this + 656);
    goto LABEL_18;
  }
  std::string::basic_string(v3, (char *)this + 608);
LABEL_18:
  RBX::LocalizationService::LocalizationAnalytics::send(
    (const RBX::LocalizationService *)((char *)this + 224),
    (const std::string *)&v7,
    (const std::string *)v5,
    (const std::string *)v3);
  if ( (v3[0] & 1) != 0 )
  {
    operator delete(v4);
    if ( (v5[0] & 1) == 0 )
    {
LABEL_20:
      if ( (v7.state & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  else if ( (v5[0] & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v6);
  if ( (v7.state & 1) != 0 )
LABEL_21:
    operator delete(ptr);
LABEL_22:
  if ( stru_2A27878.value )
    RBX::LocalizationService::LocalizationServicePerformanceAnalytics::send((const RBX::LocalizationService *)((char *)this + 280));
}


// Address: 0x14faf40 | Name: _ZNK3RBX19LocalizationService39LocalizationServicePerformanceAnalytics4sendEv
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::send(
        const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this)
{
  double v1; // xmm1_8
  float Percentile; // xmm0_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  _BYTE v10[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  void *v13; // [rsp+60h] [rbp-28h]

  if ( *((_QWORD *)this + 3) != *((_QWORD *)this + 2) )
  {
    PercentileAggregator<float>::prepareReport(this);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationExecTime_P%d", 50);
    Percentile = PercentileAggregator<float>::getPercentile(this, 0x32u);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, Percentile, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationExecTime_P%d", 75);
    v3 = PercentileAggregator<float>::getPercentile(this, 0x4Bu);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v3, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationExecTime_P%d", 90);
    v4 = PercentileAggregator<float>::getPercentile(this, 0x5Au);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v4, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationExecTime_P%d", 99);
    v5 = PercentileAggregator<float>::getPercentile(this, 0x63u);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v5, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( *((_QWORD *)this + 16) != *((_QWORD *)this + 15) )
  {
    PercentileAggregator<float>::prepareReport((const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104));
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationByExpressionMatchExecTime_P%d", 50);
    v6 = PercentileAggregator<float>::getPercentile(
           (const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
           0x32u);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v6, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationByExpressionMatchExecTime_P%d", 75);
    v7 = PercentileAggregator<float>::getPercentile(
           (const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
           0x4Bu);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v7, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationByExpressionMatchExecTime_P%d", 90);
    v8 = PercentileAggregator<float>::getPercentile(
           (const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
           0x5Au);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v8, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v10, "LocalizationServicePerformance_AttemptTranslationByExpressionMatchExecTime_P%d", 99);
    v9 = PercentileAggregator<float>::getPercentile(
           (const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
           0x63u);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v10, v9, v1, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v10, -1);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v10,
    "AttemptTranslationByExpressionMatchMaxTime",
    v1);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v10,
    "MaxTimeTakenText",
    (const RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 216));
  v12 = 0;
  v13 = 0;
  v13 = operator new(0x20u);
  v12 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)v13, "LocalizationServicePerformance");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v10,
    (const std::string *)&v12,
    dword_2A2788C,
    0);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v10);
}


// Address: 0x14fb2a0 | Name: _ZN3RBX19LocalizationService17setSystemLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setSystemLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  _WORD *v2; // r14
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  RBX::Localization::localeIdCanonicalize((__int64)&v3, (unsigned __int8 *)localeId);
  v2 = (_WORD *)((char *)this + 536);
  if ( (*((_BYTE *)this + 536) & 1) != 0 )
  {
    **((_BYTE **)this + 69) = 0;
    *((_QWORD *)this + 68) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 536, 0);
  *((_QWORD *)this + 69) = v4;
  *(_OWORD *)v2 = v3;
}


// Address: 0x14fb310 | Name: _ZN3RBX19LocalizationService22setForceRobloxLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setForceRobloxLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  unsigned __int64 v4; // rax
  char *v5; // rsi
  _WORD *v6; // rbx
  unsigned __int64 v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rdi
  char v10; // bp
  void *v11; // rbx
  char *p_s2; // rsi
  __int64 v13; // rdx
  int v14; // ebp
  size_t n[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  unsigned __int8 v17; // [rsp+18h] [rbp-30h] BYREF
  char s2; // [rsp+19h] [rbp-2Fh] BYREF
  unsigned __int64 v19; // [rsp+20h] [rbp-28h]
  void *v20; // [rsp+28h] [rbp-20h]

  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v17, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_9;
  }
  v4 = *((unsigned __int8 *)this + 632);
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 80) )
      goto LABEL_5;
LABEL_7:
    v5 = (char *)this + 560;
    goto LABEL_8;
  }
  if ( !(v4 >> 1) )
    goto LABEL_7;
LABEL_5:
  v5 = (char *)this + 632;
LABEL_8:
  std::string::basic_string(&v17, v5);
LABEL_9:
  RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)localeId);
  v6 = (_WORD *)((char *)this + 632);
  if ( (*((_BYTE *)this + 632) & 1) != 0 )
  {
    **((_BYTE **)this + 81) = 0;
    *((_QWORD *)this + 80) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 632, 0);
  *((_QWORD *)this + 81) = ptr;
  *(_OWORD *)v6 = *(_OWORD *)n;
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)this + 81) = 0;
      *((_QWORD *)this + 80) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 632, 0);
    *((_QWORD *)this + 81) = ptr;
    *(_OWORD *)v6 = *(_OWORD *)n;
    if ( stru_2A277F0.value )
    {
      RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
      goto LABEL_23;
    }
  }
  v7 = *(unsigned __int8 *)v6;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 80) )
      goto LABEL_20;
  }
  else if ( v7 >> 1 )
  {
LABEL_20:
    std::string::basic_string(n, (char *)this + 632);
    goto LABEL_23;
  }
  std::string::basic_string(n, (char *)this + 560);
LABEL_23:
  v8 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  if ( (n[0] & 1) != 0 )
    v8 = n[1];
  if ( (v17 & 1) != 0 )
    v9 = v19;
  else
    v9 = (unsigned __int64)v17 >> 1;
  v10 = 1;
  if ( v8 != v9 )
    goto LABEL_38;
  v11 = ptr;
  if ( (v17 & 1) != 0 )
    p_s2 = (char *)v20;
  else
    p_s2 = &s2;
  if ( (n[0] & 1) == 0 )
  {
    if ( !v8 )
      goto LABEL_45;
    v13 = 0;
    while ( *((_BYTE *)n + v13 + 1) == p_s2[v13] )
    {
      if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v13 )
      {
        v10 = 0;
        break;
      }
    }
LABEL_38:
    if ( (n[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v10 )
    {
LABEL_45:
      if ( (v17 & 1) == 0 )
        return;
      goto LABEL_46;
    }
LABEL_44:
    RBX::LocalizationService::invalidateAutoTranslations(this, 1);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27910);
    goto LABEL_45;
  }
  if ( v8 )
  {
    v14 = memcmp(ptr, p_s2, v8);
    operator delete(v11);
    if ( !v14 )
      goto LABEL_45;
    goto LABEL_44;
  }
  operator delete(ptr);
  if ( (v17 & 1) == 0 )
    return;
LABEL_46:
  operator delete(v20);
}


// Address: 0x14fb590 | Name: _ZN3RBX19LocalizationService26invalidateAutoTranslationsEb
void __fastcall RBX::LocalizationService::invalidateAutoTranslations(
        RBX::LocalizationService *this,
        bool languageChanged)
{
  bool v2; // r15
  RBX::Profiler::Token v3; // r13
  uint64_t v4; // r14
  RBX::DataModel *v5; // rax
  RBX::DataModel *v6; // rbp
  const RBX::ServiceProvider *v7; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  RBX::Player ***v9; // rax
  volatile signed __int32 *h; // rcx
  RBX::Player **v11; // r12
  RBX::Player **v12; // r15
  RBX::Instance *PlayerGui; // rax
  boost::shared_ptr<RBX::Instance> *v14; // rax
  boost::shared_ptr<RBX::Instance> *v15; // rax
  volatile signed __int32 *v16; // [rsp+8h] [rbp-40h]

  v2 = languageChanged;
  if ( !(_BYTE)byte_2A28418 && __cxa_guard_acquire(&byte_2A28418) )
  {
    qword_2A28410 = RBX::Profiler::getToken("UI", "LocalizationService::invalidateAutoTranslations", -1);
    __cxa_guard_release(&byte_2A28418);
  }
  v3 = qword_2A28410;
  v4 = RBX::Profiler::enterRegion(qword_2A28410);
  v5 = RBX::DataModel::get((RBX::Instance *)this);
  v6 = v5;
  if ( v5 && !*((_BYTE *)v5 + 851) )
  {
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 25);
    v7 = (RBX::DataModel *)((char *)v6 + 136);
    px = RBX::ServiceProvider::refByClass<RBX::Players>(v7)->px;
    if ( px )
    {
      v9 = *(RBX::Player ****)&px[2].archivable;
      h = (volatile signed __int32 *)px[2].name.h.h;
      if ( h )
        _InterlockedAdd(h + 2, 1u);
      v16 = h;
      if ( v9 )
      {
        v11 = *v9;
        v12 = v9[1];
        if ( *v9 != v12 )
        {
          do
          {
            PlayerGui = (RBX::Instance *)RBX::Player::getPlayerGui(*v11);
            RBX::LocalizationService::retranslateInstanceAndChildren(PlayerGui, languageChanged);
            v11 += 2;
          }
          while ( v12 != v11 );
        }
      }
      v2 = languageChanged;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
    }
    v14 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v7);
    RBX::LocalizationService::retranslateInstanceAndChildren(v14->px, v2);
    if ( v2 )
    {
      v15 = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v7);
      RBX::LocalizationService::retranslateInstanceAndChildren(v15->px, 1);
    }
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x14fb7c0 | Name: _ZN3RBX19LocalizationService20setForceGameLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::setForceGameLocaleId(
        RBX::LocalizationService *this,
        const std::string *localeId)
{
  unsigned __int64 v4; // rax
  char *v5; // rsi
  _WORD *v6; // rbx
  unsigned __int64 v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rdi
  char v10; // bp
  void *v11; // rbx
  char *p_s2; // rsi
  __int64 v13; // rdx
  int v14; // ebp
  size_t n[2]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  unsigned __int8 v17; // [rsp+18h] [rbp-30h] BYREF
  char s2; // [rsp+19h] [rbp-2Fh] BYREF
  unsigned __int64 v19; // [rsp+20h] [rbp-28h]
  void *v20; // [rsp+28h] [rbp-20h]

  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v17, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_9;
  }
  v4 = *((unsigned __int8 *)this + 656);
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 83) )
      goto LABEL_5;
LABEL_7:
    v5 = (char *)this + 608;
    goto LABEL_8;
  }
  if ( !(v4 >> 1) )
    goto LABEL_7;
LABEL_5:
  v5 = (char *)this + 656;
LABEL_8:
  std::string::basic_string(&v17, v5);
LABEL_9:
  RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)localeId);
  v6 = (_WORD *)((char *)this + 656);
  if ( (*((_BYTE *)this + 656) & 1) != 0 )
  {
    **((_BYTE **)this + 84) = 0;
    *((_QWORD *)this + 83) = 0;
  }
  else
  {
    *v6 = 0;
  }
  std::string::reserve((char *)this + 656, 0);
  *((_QWORD *)this + 84) = ptr;
  *(_OWORD *)v6 = *(_OWORD *)n;
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)this + 84) = 0;
      *((_QWORD *)this + 83) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 656, 0);
    *((_QWORD *)this + 84) = ptr;
    *(_OWORD *)v6 = *(_OWORD *)n;
    if ( stru_2A277F0.value )
    {
      RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
      goto LABEL_23;
    }
  }
  v7 = *(unsigned __int8 *)v6;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 83) )
      goto LABEL_20;
  }
  else if ( v7 >> 1 )
  {
LABEL_20:
    std::string::basic_string(n, (char *)this + 656);
    goto LABEL_23;
  }
  std::string::basic_string(n, (char *)this + 608);
LABEL_23:
  v8 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  if ( (n[0] & 1) != 0 )
    v8 = n[1];
  if ( (v17 & 1) != 0 )
    v9 = v19;
  else
    v9 = (unsigned __int64)v17 >> 1;
  v10 = 1;
  if ( v8 != v9 )
    goto LABEL_38;
  v11 = ptr;
  if ( (v17 & 1) != 0 )
    p_s2 = (char *)v20;
  else
    p_s2 = &s2;
  if ( (n[0] & 1) == 0 )
  {
    if ( !v8 )
      goto LABEL_45;
    v13 = 0;
    while ( *((_BYTE *)n + v13 + 1) == p_s2[v13] )
    {
      if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v13 )
      {
        v10 = 0;
        break;
      }
    }
LABEL_38:
    if ( (n[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v10 )
    {
LABEL_45:
      if ( (v17 & 1) == 0 )
        return;
      goto LABEL_46;
    }
LABEL_44:
    RBX::LocalizationService::invalidateAutoTranslations(this, 1);
    goto LABEL_45;
  }
  if ( v8 )
  {
    v14 = memcmp(ptr, p_s2, v8);
    operator delete(v11);
    if ( !v14 )
      goto LABEL_45;
    goto LABEL_44;
  }
  operator delete(ptr);
  if ( (v17 & 1) == 0 )
    return;
LABEL_46:
  operator delete(v20);
}


// Address: 0x14fba30 | Name: _ZN3RBX19LocalizationService29setRobloxLocaleIdWithCallsiteERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::LocalizationService::setRobloxLocaleIdWithCallsite(
        RBX::LocalizationService *this,
        const std::string *localeId,
        const std::string *callsite)
{
  unsigned __int64 v6; // rax
  char *v7; // rsi
  _WORD *v8; // rbx
  RBX::DataModel *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  RBX::OnDemandInstance *v15; // rax
  const char *v16; // rdx
  const char *v17; // r12
  const char *v18; // r15
  unsigned __int64 v19; // rax
  size_t v20; // rdx
  unsigned __int64 v21; // rdi
  char v22; // bp
  void *v23; // rbx
  _BYTE *v24; // rsi
  __int64 v25; // rdx
  int v26; // ebp
  unsigned __int8 v27; // [rsp+8h] [rbp-D0h] BYREF
  _BYTE s2[7]; // [rsp+9h] [rbp-CFh] BYREF
  unsigned __int64 v29; // [rsp+10h] [rbp-C8h]
  void *v30; // [rsp+18h] [rbp-C0h]
  void *v31[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-98h] BYREF
  void *v33; // [rsp+50h] [rbp-88h]
  size_t n[2]; // [rsp+60h] [rbp-78h] BYREF
  void *s1; // [rsp+70h] [rbp-68h]

  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v27, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_9;
  }
  v6 = *((unsigned __int8 *)this + 632);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 80) )
      goto LABEL_5;
LABEL_7:
    v7 = (char *)this + 560;
    goto LABEL_8;
  }
  if ( !(v6 >> 1) )
    goto LABEL_7;
LABEL_5:
  v7 = (char *)this + 632;
LABEL_8:
  std::string::basic_string(&v27, v7);
LABEL_9:
  RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)localeId);
  v8 = (_WORD *)((char *)this + 560);
  if ( (*((_BYTE *)this + 560) & 1) != 0 )
  {
    **((_BYTE **)this + 72) = 0;
    *((_QWORD *)this + 71) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve((char *)this + 560, 0);
  *((_QWORD *)this + 72) = s1;
  *(_OWORD *)v8 = *(_OWORD *)n;
  if ( stru_2A27828.value )
  {
    v32 = 0;
    v33 = 0;
    v9 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v9 )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v9 + 136))->px;
      if ( px )
      {
        v15 = px[2].onDemandPtr.px;
        if ( v15 )
          std::string::operator=((soap *)&v32, *((_QWORD *)v15 + 8), v11, v12, v13, v14);
      }
    }
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)n, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "user", (const std::string *)&v32);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "method", "setRobloxLocaleId");
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)n,
      "fromLocale",
      (const std::string *)&v27);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "toLocale", localeId);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "callsite", callsite);
    BYTE1(v31[2]) = 115;
    WORD1(v31[2]) = 0;
    HIDWORD(v31[2]) = 0;
    strcpy((char *)v31, "\"CLB_LocaleRepor");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)n,
      (const std::string *)v31,
      dword_2A2783C,
      0);
    if ( ((__int64)v31[0] & 1) != 0 )
      operator delete(v31[2]);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)n);
    if ( (v32 & 1) != 0 )
      operator delete(v33);
  }
  if ( stru_2A28C20.value && byte_2A28BE8 )
  {
    if ( (v27 & 1) != 0 )
    {
      v16 = (const char *)v30;
      if ( (*(_BYTE *)localeId & 1) == 0 )
        goto LABEL_25;
    }
    else
    {
      v16 = s2;
      if ( (*(_BYTE *)localeId & 1) == 0 )
      {
LABEL_25:
        v17 = (char *)localeId + 1;
        if ( (*(_BYTE *)callsite & 1) == 0 )
        {
LABEL_26:
          v18 = (char *)callsite + 1;
LABEL_30:
          FLog::FastLogFormatted(
            byte_2A28BE8,
            "setRobloxLocaleIdWithCallsite: fromLocale=%s, toLocale=%s, callsite=%s",
            v16,
            v17,
            v18);
          goto LABEL_31;
        }
LABEL_29:
        v18 = (const char *)*((_QWORD *)callsite + 2);
        goto LABEL_30;
      }
    }
    v17 = (const char *)*((_QWORD *)localeId + 2);
    if ( (*(_BYTE *)callsite & 1) == 0 )
      goto LABEL_26;
    goto LABEL_29;
  }
LABEL_31:
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
    if ( (*(_BYTE *)v8 & 1) != 0 )
    {
      **((_BYTE **)this + 72) = 0;
      *((_QWORD *)this + 71) = 0;
    }
    else
    {
      *v8 = 0;
    }
    std::string::reserve((char *)this + 560, 0);
    *((_QWORD *)this + 72) = s1;
    *(_OWORD *)v8 = *(_OWORD *)n;
    if ( stru_2A277F0.value )
    {
      RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
      goto LABEL_42;
    }
  }
  v19 = *((unsigned __int8 *)this + 632);
  if ( (v19 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 80) )
      goto LABEL_39;
  }
  else if ( v19 >> 1 )
  {
LABEL_39:
    std::string::basic_string(n, (char *)this + 632);
    goto LABEL_42;
  }
  std::string::basic_string(n, (char *)this + 560);
LABEL_42:
  v20 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  if ( (n[0] & 1) != 0 )
    v20 = n[1];
  if ( (v27 & 1) != 0 )
    v21 = v29;
  else
    v21 = (unsigned __int64)v27 >> 1;
  v22 = 1;
  if ( v20 != v21 )
    goto LABEL_57;
  v23 = s1;
  if ( (v27 & 1) != 0 )
    v24 = v30;
  else
    v24 = s2;
  if ( (n[0] & 1) == 0 )
  {
    if ( !v20 )
      goto LABEL_64;
    v25 = 0;
    while ( *((_BYTE *)n + v25 + 1) == v24[v25] )
    {
      if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v25 )
      {
        v22 = 0;
        break;
      }
    }
LABEL_57:
    if ( (n[0] & 1) != 0 )
      operator delete(s1);
    if ( !v22 )
    {
LABEL_64:
      if ( (v27 & 1) == 0 )
        return;
      goto LABEL_65;
    }
LABEL_63:
    RBX::LocalizationService::invalidateAutoTranslations(this, 1);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A27910);
    goto LABEL_64;
  }
  if ( v20 )
  {
    v26 = memcmp(s1, v24, v20);
    operator delete(v23);
    if ( !v26 )
      goto LABEL_64;
    goto LABEL_63;
  }
  operator delete(s1);
  if ( (v27 & 1) == 0 )
    return;
LABEL_65:
  operator delete(v30);
}


// Address: 0x14fbee0 | Name: _ZN3RBX19LocalizationService15setGameLocaleIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
void __fastcall RBX::LocalizationService::setGameLocaleId(RBX::Instance *this, std::string *value, std::string *a3)
{
  unsigned __int64 v6; // rax
  char *v7; // rsi
  _WORD *v8; // rbx
  RBX::DataModel *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  RBX::OnDemandInstance *v15; // rax
  const char *v16; // rdx
  const char *v17; // r12
  const char *v18; // r15
  unsigned __int64 v19; // rax
  size_t v20; // rdx
  unsigned __int64 v21; // rdi
  char v22; // bp
  void *v23; // rbx
  _BYTE *v24; // rsi
  __int64 v25; // rdx
  int v26; // ebp
  unsigned __int8 v27; // [rsp+8h] [rbp-D0h] BYREF
  _BYTE s2[7]; // [rsp+9h] [rbp-CFh] BYREF
  unsigned __int64 v29; // [rsp+10h] [rbp-C8h]
  void *v30; // [rsp+18h] [rbp-C0h]
  void *v31[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-98h] BYREF
  void *v33; // [rsp+50h] [rbp-88h]
  size_t n[2]; // [rsp+60h] [rbp-78h] BYREF
  void *s1; // [rsp+70h] [rbp-68h]

  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)&v27, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_9;
  }
  v6 = *((unsigned __int8 *)this + 656);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 83) )
      goto LABEL_5;
LABEL_7:
    v7 = (char *)this + 608;
    goto LABEL_8;
  }
  if ( !(v6 >> 1) )
    goto LABEL_7;
LABEL_5:
  v7 = (char *)this + 656;
LABEL_8:
  std::string::basic_string(&v27, v7);
LABEL_9:
  RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)value);
  v8 = (_WORD *)this + 304;
  if ( (*((_BYTE *)this + 608) & 1) != 0 )
  {
    **((_BYTE **)this + 78) = 0;
    *((_QWORD *)this + 77) = 0;
  }
  else
  {
    *v8 = 0;
  }
  std::string::reserve((char *)this + 608, 0);
  *((_QWORD *)this + 78) = s1;
  *(_OWORD *)v8 = *(_OWORD *)n;
  if ( stru_2A27828.value )
  {
    v32 = 0;
    v33 = 0;
    v9 = RBX::DataModel::get(this);
    if ( v9 )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v9 + 136))->px;
      if ( px )
      {
        v15 = px[2].onDemandPtr.px;
        if ( v15 )
          std::string::operator=((soap *)&v32, *((_QWORD *)v15 + 8), v11, v12, v13, v14);
      }
    }
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)n, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "user", (const std::string *)&v32);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "method", "setGameLocaleId");
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)n,
      "fromLocale",
      (const std::string *)&v27);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "toLocale", value);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)n, "callsite", a3);
    BYTE1(v31[2]) = 115;
    WORD1(v31[2]) = 0;
    HIDWORD(v31[2]) = 0;
    strcpy((char *)v31, "\"CLB_LocaleRepor");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)n,
      (const std::string *)v31,
      dword_2A2783C,
      0);
    if ( ((__int64)v31[0] & 1) != 0 )
      operator delete(v31[2]);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)n);
    if ( (v32 & 1) != 0 )
      operator delete(v33);
  }
  if ( stru_2A28C20.value && byte_2A28BE8 )
  {
    if ( (v27 & 1) != 0 )
    {
      v16 = (const char *)v30;
      if ( (*(_BYTE *)value & 1) == 0 )
        goto LABEL_25;
    }
    else
    {
      v16 = s2;
      if ( (*(_BYTE *)value & 1) == 0 )
      {
LABEL_25:
        v17 = (char *)value + 1;
        if ( (*(_BYTE *)a3 & 1) != 0 )
        {
LABEL_26:
          v18 = (const char *)*((_QWORD *)a3 + 2);
LABEL_30:
          FLog::FastLogFormatted(
            byte_2A28BE8,
            "setGameLocaleId: fromLocale=%s, toLocale=%s, callsite=%s",
            v16,
            v17,
            v18);
          goto LABEL_31;
        }
LABEL_29:
        v18 = (char *)a3 + 1;
        goto LABEL_30;
      }
    }
    v17 = (const char *)*((_QWORD *)value + 2);
    if ( (*(_BYTE *)a3 & 1) != 0 )
      goto LABEL_26;
    goto LABEL_29;
  }
LABEL_31:
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
    if ( (*(_BYTE *)v8 & 1) != 0 )
    {
      **((_BYTE **)this + 78) = 0;
      *((_QWORD *)this + 77) = 0;
    }
    else
    {
      *v8 = 0;
    }
    std::string::reserve((char *)this + 608, 0);
    *((_QWORD *)this + 78) = s1;
    *(_OWORD *)v8 = *(_OWORD *)n;
    if ( stru_2A277F0.value )
    {
      RBX::Localization::localeIdCanonicalize((__int64)n, (unsigned __int8 *)&xmmword_2A27808);
      goto LABEL_42;
    }
  }
  v19 = *((unsigned __int8 *)this + 656);
  if ( (v19 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 83) )
      goto LABEL_39;
  }
  else if ( v19 >> 1 )
  {
LABEL_39:
    std::string::basic_string(n, (char *)this + 656);
    goto LABEL_42;
  }
  std::string::basic_string(n, (char *)this + 608);
LABEL_42:
  v20 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  if ( (n[0] & 1) != 0 )
    v20 = n[1];
  if ( (v27 & 1) != 0 )
    v21 = v29;
  else
    v21 = (unsigned __int64)v27 >> 1;
  v22 = 1;
  if ( v20 != v21 )
    goto LABEL_57;
  v23 = s1;
  if ( (v27 & 1) != 0 )
    v24 = v30;
  else
    v24 = s2;
  if ( (n[0] & 1) == 0 )
  {
    if ( !v20 )
      goto LABEL_64;
    v25 = 0;
    while ( *((_BYTE *)n + v25 + 1) == v24[v25] )
    {
      if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v25 )
      {
        v22 = 0;
        break;
      }
    }
LABEL_57:
    if ( (n[0] & 1) != 0 )
      operator delete(s1);
    if ( !v22 )
    {
LABEL_64:
      if ( (v27 & 1) == 0 )
        return;
      goto LABEL_65;
    }
LABEL_63:
    RBX::LocalizationService::invalidateAutoTranslations((RBX::LocalizationService *)this, 1);
    goto LABEL_64;
  }
  if ( v20 )
  {
    v26 = memcmp(s1, v24, v20);
    operator delete(v23);
    if ( !v26 )
      goto LABEL_64;
    goto LABEL_63;
  }
  operator delete(s1);
  if ( (v27 & 1) == 0 )
    return;
LABEL_65:
  operator delete(v30);
}


// Address: 0x14fc380 | Name: _ZN3RBX19LocalizationService16onPlayerRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::LocalizationService::onPlayerRemoving(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > >::key_type k[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( inst->px )
  {
    descriptor = inst->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = inst->px;
      pi = inst->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      if ( px )
      {
        k[0] = RBX::Player::getUserID((const RBX::Player *)px);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<RBX::TextScraper::Entry>>>,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long>>>::erase_key(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 1000),
          k);
      }
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x14fc470 | Name: _ZN3RBX19LocalizationService22playerIntegrityUpdatedEPNS_6PlayerENS1_9IntegrityE
void __fastcall RBX::LocalizationService::playerIntegrityUpdated(
        RBX::LocalizationService *this,
        RBX::Player *player,
        RBX::Player::Integrity integrity)
{
  signed int v4; // ebp
  int v5; // r15d
  RBX::TextScraper *v6; // rbx
  char *v7; // rax
  __int128 v8; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > >::key_type k[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( player )
  {
    k[0] = RBX::Player::getUserID(player);
    v4 = RBX::globalRand() % 0x2710;
    v5 = dword_285CBF8;
    if ( integrity == RBX::Player::Integrity::Trusted )
    {
      v6 = (RBX::TextScraper *)*((_QWORD *)this + 65);
      v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<RBX::TextScraper::Entry>>>,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 1000),
                     k);
      RBX::TextScraper::addUntranslatedEntries(v6, (const std::vector<RBX::TextScraper::Entry> *)(v7 + 8));
      if ( v4 < v5 )
      {
LABEL_10:
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<RBX::TextScraper::Entry>>>,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long>>>::erase_key(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 1000),
          k);
        return;
      }
      ptr = operator new(0x30u);
      v8 = xmmword_3E6A90;
      strcpy((char *)ptr, "TrackPlayerTextScraping_PlayerTrusted");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v8, 1, 0);
    }
    else
    {
      if ( (integrity | 1) != 3 || v4 < dword_285CBF8 )
        goto LABEL_10;
      ptr = operator new(0x30u);
      v8 = xmmword_3E8C90;
      strcpy((char *)ptr, "TrackPlayerTextScraping_PlayerUntrusted");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v8, 1, 0);
    }
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    goto LABEL_10;
  }
}


// Address: 0x14fc5f0 | Name: _ZN3RBX19LocalizationService34raiseTextScraperClientMessageEventERKNS_11TextScraper5EntryE
void __fastcall RBX::LocalizationService::raiseTextScraperClientMessageEvent(
        RBX::LocalizationService *this,
        const RBX::TextScraper::Entry *ent)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v3; // rcx
  RBX::OnDemandInstance *px; // rax
  boost::detail::sp_counted_base *v5; // r15
  char v6; // bp
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> v10; // [rsp+0h] [rbp-48h] BYREF
  __int64 args; // [rsp+10h] [rbp-38h] BYREF
  volatile signed __int32 *v12; // [rsp+18h] [rbp-30h]

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v2 && (v3 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v2 + 136))->px) != 0 )
  {
    px = v3[2].onDemandPtr.px;
    v5 = (boost::detail::sp_counted_base *)v3[2].ancestryChangedSignal.head.px;
    if ( v5 )
    {
      _InterlockedAdd(&v5->use_count_, 1u);
      v10.px = px;
      v10.pn.pi_ = v5;
      _InterlockedAdd(&v5->use_count_, 1u);
      v6 = 0;
    }
    else
    {
      v10.px = v3[2].onDemandPtr.px;
      v10.pn.pi_ = 0;
      v6 = 1;
      v5 = 0;
    }
  }
  else
  {
    v10 = 0;
    v6 = 1;
    v5 = 0;
  }
  args = *(_QWORD *)ent;
  v7 = (volatile signed __int32 *)*((_QWORD *)ent + 1);
  v12 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  RBX::Reflection::RemoteEventDesc<RBX::LocalizationService,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::LocalizationService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::LocalizationService,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::LocalizationService::*> *)qword_285CD08,
    this,
    1,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(&args, &v10),
    v10);
  v8 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !v6 && !_InterlockedSub(&v5->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


// Address: 0x14fc800 | Name: _ZN3RBX19LocalizationService41processTextScraperClientMessageWithPlayerEiRKN5boost10shared_ptrINS_6PlayerEEENS2_IKNS_10Reflection5TupleEEE
void __fastcall RBX::LocalizationService::processTextScraperClientMessageWithPlayer(
        RBX::LocalizationService *this,
        int version,
        const boost::shared_ptr<RBX::Player> *player,
        boost::shared_ptr<const RBX::Reflection::Tuple> message)
{
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *px; // rbx
  int v6; // eax
  unsigned __int64 v7; // rdx
  _QWORD *v8; // r14
  boost::detail::sp_counted_base *v9; // rax
  boost::detail::sp_counted_base *pi; // rbx
  int64_t UserID; // rbx
  unsigned __int64 v12; // rax
  __int128 v13; // xmm0
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  int64_t v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  __int128 v19; // [rsp+0h] [rbp-198h] BYREF
  int v20; // [rsp+10h] [rbp-188h]
  __int64 v21; // [rsp+18h] [rbp-180h]
  __int128 v22; // [rsp+20h] [rbp-178h]
  void *v23; // [rsp+30h] [rbp-168h]
  __int128 v24; // [rsp+38h] [rbp-160h]
  void *v25; // [rsp+48h] [rbp-150h]
  _BYTE v26[16]; // [rsp+58h] [rbp-140h] BYREF
  void *v27; // [rsp+68h] [rbp-130h]
  _BYTE v28[16]; // [rsp+70h] [rbp-128h] BYREF
  void *v29; // [rsp+80h] [rbp-118h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v30; // [rsp+88h] [rbp-110h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> ptr; // [rsp+98h] [rbp-100h] BYREF
  _BYTE v32[16]; // [rsp+A8h] [rbp-F0h] BYREF
  void *v33; // [rsp+B8h] [rbp-E0h]
  _BYTE v34[16]; // [rsp+C0h] [rbp-D8h] BYREF
  void *v35; // [rsp+D0h] [rbp-C8h]
  int64_t v36; // [rsp+D8h] [rbp-C0h] BYREF
  _BYTE v37[16]; // [rsp+E0h] [rbp-B8h] BYREF
  void *v38; // [rsp+F0h] [rbp-A8h]
  _BYTE v39[16]; // [rsp+F8h] [rbp-A0h] BYREF
  void *v40; // [rsp+108h] [rbp-90h]
  _BYTE v41[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v42; // [rsp+120h] [rbp-78h]
  _BYTE v43[16]; // [rsp+128h] [rbp-70h] BYREF
  void *v44; // [rsp+138h] [rbp-60h]
  int64_t v45; // [rsp+140h] [rbp-58h] BYREF
  _BYTE v46[16]; // [rsp+148h] [rbp-50h] BYREF
  void *v47; // [rsp+158h] [rbp-40h]
  _BYTE v48[16]; // [rsp+160h] [rbp-38h] BYREF
  void *v49; // [rsp+170h] [rbp-28h]

  px = message.px;
  v6 = *((_DWORD *)player->px + 348);
  if ( v6 != 1 )
  {
    if ( v6 )
      return;
    *(_QWORD *)&v19 = RBX::Player::getUserID((const RBX::Player *)player->px);
    v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<RBX::TextScraper::Entry>>>,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 1000),
           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<RBX::TextScraper::Entry> > >,long,std::vector<RBX::TextScraper::Entry>,boost::hash<long>,std::equal_to<long> > >::key_type *)&v19);
    if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v8[2] - v8[1]) >> 4) >= dword_285CBE8 )
    {
      ++*((_QWORD *)this + 123);
      return;
    }
    ptr.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)px;
    v9 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    ptr.pn.pi_ = v9;
    if ( v9 )
      _InterlockedAdd(&v9->use_count_, 1u);
    RBX::TextScraper::Entry::Entry(
      (RBX::TextScraper::Entry *)&v19,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v7, &ptr));
    pi = ptr.pn.pi_;
    if ( ptr.pn.pi_ )
    {
      if ( !_InterlockedSub(&ptr.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    std::string::basic_string(v26, (char *)player->px + 744);
    RBX::TextScraper::EntryMeta::parseSessionId(v28, v26);
    if ( (v26[0] & 1) != 0 )
      operator delete(v27);
    UserID = RBX::Player::getUserID((const RBX::Player *)player->px);
    std::string::basic_string(v43, (char *)player->px + 592);
    std::string::basic_string(v41, v28);
    v45 = UserID;
    std::string::basic_string(v46, v43);
    std::string::basic_string(v48, v41);
    RBX::TextScraper::Entry::updateMeta(&v19, &v45);
    if ( (v48[0] & 1) != 0 )
    {
      operator delete(v49);
      if ( (v46[0] & 1) == 0 )
      {
LABEL_14:
        if ( (v41[0] & 1) == 0 )
          goto LABEL_15;
        goto LABEL_51;
      }
    }
    else if ( (v46[0] & 1) == 0 )
    {
      goto LABEL_14;
    }
    operator delete(v47);
    if ( (v41[0] & 1) == 0 )
    {
LABEL_15:
      if ( (v43[0] & 1) == 0 )
        goto LABEL_17;
      goto LABEL_16;
    }
LABEL_51:
    operator delete(v42);
    if ( (v43[0] & 1) == 0 )
    {
LABEL_17:
      v12 = v8[2];
      if ( v12 >= v8[3] )
      {
        std::vector<RBX::TextScraper::Entry>::__push_back_slow_path<RBX::TextScraper::Entry>(
          (std::vector<RBX::TextScraper::Entry> *)(v8 + 1),
          (RBX::TextScraper::Entry *)&v19);
        if ( (v28[0] & 1) != 0 )
          goto LABEL_62;
      }
      else
      {
        *(_QWORD *)(v12 + 8) = 0;
        v13 = v19;
        *((_QWORD *)&v19 + 1) = 0;
        *(_OWORD *)v12 = v13;
        *(_QWORD *)&v19 = 0;
        *(_DWORD *)(v12 + 16) = v20;
        *(_QWORD *)(v12 + 24) = v21;
        *(_QWORD *)(v12 + 48) = v23;
        *(_OWORD *)(v12 + 32) = v22;
        v22 = 0;
        v23 = 0;
        *(_QWORD *)(v12 + 72) = v25;
        *(_OWORD *)(v12 + 56) = v24;
        v24 = 0;
        v25 = 0;
        v8[2] += 80LL;
        if ( (v28[0] & 1) != 0 )
        {
LABEL_62:
          operator delete(v29);
          if ( (v24 & 1) != 0 )
          {
LABEL_63:
            operator delete(v25);
            if ( (v22 & 1) == 0 )
              goto LABEL_57;
            goto LABEL_56;
          }
LABEL_55:
          if ( (v22 & 1) == 0 )
          {
LABEL_57:
            v18 = (volatile signed __int32 *)*((_QWORD *)&v19 + 1);
            if ( *((_QWORD *)&v19 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
            }
            return;
          }
LABEL_56:
          operator delete(v23);
          goto LABEL_57;
        }
      }
      if ( (v24 & 1) != 0 )
        goto LABEL_63;
      goto LABEL_55;
    }
LABEL_16:
    operator delete(v44);
    goto LABEL_17;
  }
  v30.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)message.px;
  v14 = (boost::detail::sp_counted_base *)*((_QWORD *)message.px + 1);
  v30.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  RBX::TextScraper::Entry::Entry(
    (RBX::TextScraper::Entry *)&v19,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)player, &v30));
  v15 = v30.pn.pi_;
  if ( v30.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  std::string::basic_string(v26, (char *)player->px + 744);
  RBX::TextScraper::EntryMeta::parseSessionId(v28, v26);
  if ( (v26[0] & 1) != 0 )
    operator delete(v27);
  v16 = RBX::Player::getUserID((const RBX::Player *)player->px);
  std::string::basic_string(v34, (char *)player->px + 592);
  std::string::basic_string(v32, v28);
  v36 = v16;
  std::string::basic_string(v37, v34);
  std::string::basic_string(v39, v32);
  RBX::TextScraper::Entry::updateMeta(&v19, &v36);
  if ( (v39[0] & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37[0] & 1) == 0 )
    {
LABEL_30:
      if ( (v32[0] & 1) == 0 )
        goto LABEL_31;
      goto LABEL_44;
    }
  }
  else if ( (v37[0] & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v38);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
LABEL_44:
  operator delete(v33);
  if ( (v34[0] & 1) != 0 )
LABEL_32:
    operator delete(v35);
LABEL_33:
  RBX::TextScraper::addUntranslated(*((RBX::TextScraper **)this + 65), (const RBX::TextScraper::Entry *)&v19);
  if ( (v28[0] & 1) == 0 )
  {
    if ( (v24 & 1) == 0 )
      goto LABEL_35;
LABEL_47:
    operator delete(v25);
    if ( (v22 & 1) == 0 )
      goto LABEL_37;
    goto LABEL_36;
  }
  operator delete(v29);
  if ( (v24 & 1) != 0 )
    goto LABEL_47;
LABEL_35:
  if ( (v22 & 1) != 0 )
LABEL_36:
    operator delete(v23);
LABEL_37:
  v17 = (volatile signed __int32 *)*((_QWORD *)&v19 + 1);
  if ( *((_QWORD *)&v19 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
}


// Address: 0x14fd120 | Name: _ZNK3RBX19LocalizationService12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::LocalizationService::askSetParent(
        const RBX::LocalizationService *this,
        const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x14fd160 | Name: _ZN3RBX19LocalizationService26LoadCorescriptTranslationsEPNS_9DataModelE
void __fastcall RBX::LocalizationService::LoadCorescriptTranslations(RBX::DataModel *dm)
{
  const char *v1; // rsi
  unsigned int v2; // r12d
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v4; // r14
  boost::shared_ptr<RBX::LocalizationTable> v5; // rax
  volatile signed __int32 *pi; // r13
  const std::string *AssetTypeNone; // rax
  const char *p_data; // rsi
  size_t v9; // rdx
  RBX::Instance *v10; // rax
  RBX::CoreGuiService *v11; // rbx
  boost::shared_ptr<RBX::LocalizationTable> *p_localizationTable; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  RBX::GuiBase2d *v14; // rdi
  boost::detail::sp_counted_base *v15; // rbx
  volatile signed __int32 *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  boost::shared_ptr<RBX::LocalizationTable> v18; // [rsp+10h] [rbp-1A8h]
  unsigned __int8 v19; // [rsp+20h] [rbp-198h] BYREF
  char data; // [rsp+21h] [rbp-197h] BYREF
  size_t v21; // [rsp+28h] [rbp-190h]
  void *v22; // [rsp+30h] [rbp-188h]
  boost::shared_ptr<RBX::LocalizationTable> localizationTable; // [rsp+38h] [rbp-180h] BYREF
  boost::shared_ptr<std::istream > v24; // [rsp+48h] [rbp-170h] BYREF
  unsigned __int8 v25[16]; // [rsp+58h] [rbp-160h] BYREF
  void *v26; // [rsp+68h] [rbp-150h]
  RBX::GuiBase2d *v27[3]; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v28[8]; // [rsp+88h] [rbp-130h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-F0h]
  void *v30[2]; // [rsp+D8h] [rbp-E0h]
  int v31; // [rsp+E8h] [rbp-D0h]
  _QWORD v32[18]; // [rsp+F0h] [rbp-C8h] BYREF
  int v33; // [rsp+180h] [rbp-38h]

  if ( byte_2A28BE8 )
  {
    v1 = "LoadCoreScriptTranslations - Start";
    FLog::FastLog(byte_2A28BE8, "LoadCoreScriptTranslations - Start", 0);
  }
  v2 = RBX::Memory::setCurrentCategory(dword_2A278B4);
  if ( !RBX::DataModel::isEditModeDmInStudio(dm) )
  {
    if ( dm )
    {
      px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((RBX::DataModel *)((char *)dm + 136))->px;
      if ( px )
      {
        v4 = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((RBX::DataModel *)((char *)dm + 136))->px;
        if ( v4 )
        {
          if ( byte_2A28BE8 )
          {
            v1 = "LoadCoreScriptTranslations - Loading CSV";
            FLog::FastLog(byte_2A28BE8, "LoadCoreScriptTranslations - Loading CSV", 0);
          }
          v5 = RBX::Creatable<RBX::Instance>::create<RBX::LocalizationTable>();
          if ( v18.pn.pi_ )
          {
            _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
            _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
          }
          px[1].weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v18.px;
          pi = (volatile signed __int32 *)px[1].weak_this_.pn.pi_;
          px[1].weak_this_.pn.pi_ = v18.pn.pi_;
          if ( pi )
          {
            if ( !_InterlockedSub(pi + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
                pi,
                v1,
                v5.pn.pi_);
              if ( !_InterlockedSub(pi + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
            }
          }
          if ( v18.pn.pi_ )
          {
            if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))v18.pn.pi_->_vptr$sp_counted_base
               + 2))(
                v18.pn.pi_,
                v1,
                v5.pn.pi_);
              if ( !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)())v18.pn.pi_->_vptr$sp_counted_base + 3))();
            }
          }
          v27[2] = (RBX::GuiBase2d *)operator new(0x40u);
          *(_OWORD *)v27 = xmmword_3E5410;
          strcpy((char *)&v27[2]->weak_this_.pn, "lations/CoreScriptLocalization.csv");
          *(__m128i *)v27[2] = _mm_loadu_si128((const __m128i *)&xmmword_4643C3);
          RBX::ContentId::fromUrl(v25, (__int64)v27);
          if ( ((__int64)v27[0] & 1) != 0 )
            operator delete(v27[2]);
          AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
          RBX::ContentProvider::getContentSync(
            &v24,
            (RBX::ContentProvider *)v4,
            (const RBX::ContentId *)v25,
            AssetTypeNone,
            1,
            1);
          v27[2] = (RBX::GuiBase2d *)&off_28751D8;
          v32[0] = &off_2875320;
          *(_OWORD *)v27 = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v32, v28);
          v32[17] = 0;
          v33 = -1;
          v27[0] = (RBX::GuiBase2d *)&off_28751B0;
          v32[0] = off_2875200;
          v27[2] = (RBX::GuiBase2d *)&off_28751D8;
          std::streambuf::basic_streambuf(v28);
          v28[0] = &off_28753A8;
          *(_OWORD *)v30 = 0;
          v29 = 0;
          v31 = 24;
          std::ostream::operator<<(&v27[2], *(_QWORD *)((char *)v24.px + *(_QWORD *)(*(_QWORD *)v24.px - 24LL) + 40));
          std::stringbuf::str((__int64)&v19, (__int64)v28);
          v27[0] = (RBX::GuiBase2d *)&off_28751B0;
          v32[0] = off_2875200;
          v27[2] = (RBX::GuiBase2d *)&off_28751D8;
          v28[0] = &off_28753A8;
          if ( (v29 & 1) != 0 )
            operator delete(v30[0]);
          std::streambuf::~streambuf(v28);
          std::iostream::~iostream(v27, off_2875218);
          std::ios::~ios(v32);
          LOBYTE(v27[0]) = 44;
          strcpy((char *)&v27[1] + 7, "lization");
          *(__m128i *)((char *)v27 + 1) = _mm_loadu_si128((const __m128i *)&xmmword_417E34);
          (*(void (__fastcall **)(boost::shared_ptr<RBX::LocalizationTable>::element_type *, RBX::GuiBase2d **))(*(_QWORD *)v18.px + 112LL))(
            v18.px,
            v27);
          if ( ((__int64)v27[0] & 1) != 0 )
            operator delete(v27[2]);
          memset(v27, 0, sizeof(v27));
          strcpy((char *)v27, "\nen-us");
          RBX::LocalizationTable::setSourceLocaleId((RBX::LocalizationTable *)v18.px, (const std::string *)v27);
          if ( ((__int64)v27[0] & 1) != 0 )
            operator delete(v27[2]);
          if ( (v19 & 1) != 0 )
          {
            p_data = (const char *)v22;
            v9 = v21;
          }
          else
          {
            v9 = (unsigned __int64)v19 >> 1;
            p_data = &data;
          }
          RBX::LocalizationTable::decodeCsv((RBX::LocalizationTable *)v18.px, p_data, v9, 1);
          RBX::LocalizationTable::setIsExemptFromUGCAnalytics((RBX::LocalizationTable *)v18.px, 1);
          v10 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::CoreGuiService>((RBX::DataModel *)((char *)dm + 136));
          v11 = (RBX::CoreGuiService *)v10;
          if ( v10 )
          {
            RBX::Instance::setParentInternal((RBX::Instance *)v18.px, v10, 0);
            if ( byte_2A28BE8 )
              FLog::FastLog(byte_2A28BE8, "LoadCoreScriptTranslations - Set CoreGui as parent", 0);
            p_localizationTable = (boost::shared_ptr<RBX::LocalizationTable> *)v11;
            RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui(v11);
            v14 = v27[0];
            if ( v27[0] )
            {
              localizationTable = v18;
              if ( v18.pn.pi_ )
                _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
              p_localizationTable = &localizationTable;
              RBX::GuiBase2d::setLocalizationTable(
                v14,
                (boost::shared_ptr<RBX::LocalizationTable>)__PAIR128__(
                                                             (unsigned __int64)RobloxScreenGui.pn.pi_,
                                                             &localizationTable));
              v15 = localizationTable.pn.pi_;
              if ( localizationTable.pn.pi_ )
              {
                if ( !_InterlockedSub(&localizationTable.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
                  if ( !_InterlockedSub(&v15->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
                }
              }
              if ( byte_2A28BE8 )
              {
                p_localizationTable = (boost::shared_ptr<RBX::LocalizationTable> *)"LoadCoreScriptTranslations - Set Robl"
                                                                                   "ox GUI loc table";
                FLog::FastLog(byte_2A28BE8, "LoadCoreScriptTranslations - Set Roblox GUI loc table", 0);
              }
            }
            v16 = (volatile signed __int32 *)v27[1];
            if ( v27[1] )
            {
              if ( !_InterlockedSub(
                      (volatile signed __int32 *)&v27[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                      1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::LocalizationTable> *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
                  v16,
                  p_localizationTable,
                  RobloxScreenGui.pn.pi_);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
            }
          }
          if ( (v19 & 1) != 0 )
            operator delete(v22);
          v17 = v24.pn.pi_;
          if ( v24.pn.pi_ )
          {
            if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
              if ( !_InterlockedSub(&v17->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
            }
          }
          if ( (v25[0] & 1) != 0 )
            operator delete(v26);
          if ( v18.pn.pi_ )
          {
            if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)())v18.pn.pi_->_vptr$sp_counted_base + 2))();
              if ( !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)())v18.pn.pi_->_vptr$sp_counted_base + 3))();
            }
          }
        }
        if ( byte_2A28BE8 )
          FLog::FastLog(byte_2A28BE8, (const char *)&stru_3EE259.runStartWaypoint.__ptr_ + 1, 0);
      }
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x14fda00 | Name: _ZN3RBX19LocalizationService28CorescriptLocalizationGetKeyEPNS_8InstanceERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESA_
bool __fastcall RBX::LocalizationService::CorescriptLocalizationGetKey(
        RBX::Instance *instance,
        std::string *key,
        std::string *out)
{
  RBX::Instance *v4; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::LocalizationService **v8; // rax
  RBX::LocalizationService *v9; // rbx
  __int64 v10; // rax
  const void *v11; // rdi
  volatile signed __int32 *v12; // r14
  char v13; // r13
  const RBX::LocalizationTable *v14; // rax
  const RBX::LocalizationTable *v15; // rbp
  unsigned __int64 v16; // rax
  int String; // esi
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // r14d
  volatile signed __int32 *v23; // rbx
  _BYTE v25[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v27; // [rsp+18h] [rbp-40h] BYREF

  if ( !instance )
    goto LABEL_41;
  v4 = instance;
  for ( i = instance->parent; i; i = i->parent )
    v4 = i;
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_41;
  v8 = (RBX::LocalizationService **)RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)v4);
  v9 = *v8;
  if ( !*v8 )
    goto LABEL_41;
  RBX::LocalizationService::getCorescriptLocalizations(&v27, *v8);
  if ( !(_QWORD)v27 )
    goto LABEL_35;
  v10 = *(_QWORD *)v27;
  if ( *(_QWORD *)(v27 + 8) == *(_QWORD *)v27 )
    goto LABEL_35;
  v11 = *(const void **)v10;
  v12 = *(volatile signed __int32 **)(v10 + 8);
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  v13 = 1;
  if ( !v11
    || (v14 = (const RBX::LocalizationTable *)__dynamic_cast(
                                                v11,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::LocalizationTable,
                                                0)) == 0 )
  {
    if ( !v12 )
      goto LABEL_34;
    goto LABEL_18;
  }
  v15 = v14;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( stru_2A277F0.value )
  {
    RBX::Localization::localeIdCanonicalize((__int64)v25, (unsigned __int8 *)&xmmword_2A27808);
    goto LABEL_27;
  }
  v16 = *((unsigned __int8 *)v9 + 632);
  if ( (v16 & 1) == 0 )
  {
    if ( !(v16 >> 1) )
      goto LABEL_26;
LABEL_25:
    std::string::basic_string(v25, (char *)v9 + 632);
    goto LABEL_27;
  }
  if ( *((_QWORD *)v9 + 80) )
    goto LABEL_25;
LABEL_26:
  std::string::basic_string(v25, (char *)v9 + 560);
LABEL_27:
  String = (unsigned int)RBX::LocalizationTable::getString(v15, (const std::string *)v25, key);
  std::string::operator=((soap *)out, String, v18, v19, v20, v21);
  if ( (v25[0] & 1) != 0 )
    operator delete(ptr);
  LOBYTE(descriptor) = 1;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = 0;
  if ( v12 )
  {
LABEL_18:
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
LABEL_34:
  v22 = 1;
  if ( v13 )
LABEL_35:
    v22 = 0;
  v23 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
  if ( *((_QWORD *)&v27 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( !v22 )
LABEL_41:
    LOBYTE(descriptor) = 0;
  return (unsigned __int8)descriptor & 1;
}


// Address: 0x14fdd70 | Name: _ZN3RBX12Localization8readDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned __int8 **__fastcall RBX::Localization::readData(unsigned __int8 **a1, __int64 a2)
{
  FILE *Utf8; // rax
  FILE *v5; // r15
  int v6; // eax
  signed __int64 st_size; // r12
  unsigned __int8 *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  signed __int64 v11; // rsi
  unsigned __int8 *v12; // rcx
  unsigned __int8 *v13; // rcx
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rdi
  unsigned __int8 *v16; // rax
  __int64 v17; // rdx
  signed __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int8 v22; // cl
  const char *v24; // r14
  const char *v25; // r14
  const char *v26; // r14
  const char *v27; // r14
  struct stat stat_buf; // [rsp+8h] [rbp-B0h] BYREF

  Utf8 = RBX::FileSystem::openFileReadUtf8((const std::string *)a2);
  if ( !Utf8 )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v25 = *(const char **)(a2 + 16);
    else
      v25 = (const char *)(a2 + 1);
    RBX::throw_runtime_error("Error opening CSV %s", v25);
  }
  v5 = Utf8;
  v6 = fileno(Utf8);
  if ( __fxstat(1, v6, &stat_buf) || (st_size = stat_buf.st_size, stat_buf.st_size == -1) )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v24 = *(const char **)(a2 + 16);
    else
      v24 = (const char *)(a2 + 1);
    RBX::throw_runtime_error("Error reading CSV size %s", v24);
  }
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  if ( st_size )
  {
    if ( st_size < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(a1);
      goto LABEL_34;
    }
    v8 = (unsigned __int8 *)operator new(st_size);
    a1[1] = v8;
    *a1 = v8;
    a1[2] = &v8[st_size];
    v9 = st_size - 1;
    if ( (st_size & 3) != 0 )
    {
      v10 = 0;
      do
      {
        *v8 = 0;
        v8 = a1[1] + 1;
        a1[1] = v8;
        ++v10;
      }
      while ( (st_size & 3) != v10 );
      v11 = st_size - v10;
      if ( v9 < 3 )
        goto LABEL_11;
    }
    else
    {
      v11 = st_size;
      if ( v9 < 3 )
      {
LABEL_11:
        v15 = *a1;
        goto LABEL_13;
      }
    }
    do
    {
      *v8 = 0;
      v12 = a1[1] + 1;
      a1[1] = v12;
      *v12 = 0;
      v13 = a1[1] + 1;
      a1[1] = v13;
      *v13 = 0;
      v14 = a1[1];
      a1[1] = v14 + 1;
      v14[1] = 0;
      v8 = a1[1] + 1;
      a1[1] = v8;
      v11 -= 4LL;
    }
    while ( v11 );
    goto LABEL_11;
  }
  v15 = 0;
LABEL_13:
  if ( fread(v15, 1u, st_size, v5) != st_size )
  {
    if ( (*(_BYTE *)a2 & 1) != 0 )
      v26 = *(const char **)(a2 + 16);
    else
      v26 = (const char *)(a2 + 1);
    RBX::throw_runtime_error("Unexpected end of file while reading %d bytes from %s", st_size, v26);
  }
  if ( st_size )
  {
    v16 = *a1;
    if ( st_size == 1 )
    {
      v17 = 0;
    }
    else
    {
      v18 = (st_size & 1) - st_size;
      v19 = 0;
      do
      {
        v20 = byte_6143A0[16 * v19 + 256 + byte_6143A0[*v16]];
        v21 = v16[1];
        v16 += 2;
        v22 = byte_6143A0[16 * v20 + 256 + byte_6143A0[v21]];
        v19 = v22;
        v18 += 2LL;
      }
      while ( v18 );
      v17 = 16LL * v22;
      if ( (st_size & 1) == 0 )
      {
LABEL_21:
        if ( !v22 )
          goto LABEL_22;
LABEL_34:
        if ( (*(_BYTE *)a2 & 1) != 0 )
          v27 = *(const char **)(a2 + 16);
        else
          v27 = (const char *)(a2 + 1);
        RBX::throw_runtime_error("Error opening CSV %s: Invalid UTF-8. File must be UTF-8 encoded.", v27);
      }
    }
    v22 = byte_6143A0[v17 + 256 + byte_6143A0[*v16]];
    goto LABEL_21;
  }
LABEL_22:
  fclose(v5);
  return a1;
}


// Address: 0x14fe050 | Name: _ZN3RBX12Localization9writeDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::Localization::writeData(const std::string *utf8Filename, const std::string *data)
{
  FILE *v4; // rax
  FILE *v5; // r15
  unsigned __int64 v6; // rdx
  char *v7; // rdi
  size_t v8; // rdx
  size_t v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  const char *v12; // r14
  const char *v13; // r14

  v4 = RBX::FileSystem::openFileWriteUtf8(utf8Filename);
  if ( !v4 )
  {
    if ( (*(_BYTE *)utf8Filename & 1) != 0 )
      v12 = (const char *)*((_QWORD *)utf8Filename + 2);
    else
      v12 = (char *)utf8Filename + 1;
    RBX::throw_runtime_error("Error opening CSV %s", v12);
  }
  v5 = v4;
  v6 = *(unsigned __int8 *)data;
  if ( (v6 & 1) != 0 )
  {
    v7 = (char *)*((_QWORD *)data + 2);
    v8 = *((_QWORD *)data + 1);
  }
  else
  {
    v7 = (char *)data + 1;
    v8 = v6 >> 1;
  }
  v9 = fwrite(v7, 1u, v8, v4);
  v10 = *(unsigned __int8 *)data;
  if ( (v10 & 1) != 0 )
  {
    v11 = *((_QWORD *)data + 1);
    if ( v9 != v11 )
    {
LABEL_12:
      if ( (*(_BYTE *)utf8Filename & 1) != 0 )
        v13 = (const char *)*((_QWORD *)utf8Filename + 2);
      else
        v13 = (char *)utf8Filename + 1;
      RBX::throw_runtime_error("Unexpected end of file while writing %d bytes to %s", v11, v13);
    }
  }
  else
  {
    v11 = v10 >> 1;
    if ( v9 != v11 )
      goto LABEL_12;
  }
  fclose(v5);
}


// Address: 0x14fe110 | Name: _ZN3RBX12Localization18cjvFallbackHandlerEPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERSA_
bool __fastcall RBX::Localization::cjvFallbackHandler(
        const RBX::Instance *instance,
        const std::string *context,
        std::string *outText)
{
  RBX::Instance *parent; // r12
  RBX::Instance **p_parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rbx
  const char *v9; // r15
  bool v10; // bl

  parent = instance->parent;
  if ( parent )
  {
    p_parent = &instance->parent;
    while ( 1 )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v8 = *p_parent;
      parent = v8->parent;
      p_parent = &v8->parent;
      if ( !parent )
        goto LABEL_6;
    }
    std::string::assign(outText, &uri_string);
    return 1;
  }
  else
  {
LABEL_6:
    if ( byte_2A278AC )
    {
      if ( (*(_BYTE *)context & 1) != 0 )
        v9 = (const char *)*((_QWORD *)context + 2);
      else
        v9 = (char *)context + 1;
      v10 = 0;
      FLog::FastLogFormatted(byte_2A278AC, "Found zh-cjv for UGC content %s", v9);
    }
    else
    {
      return 0;
    }
  }
  return v10;
}


// Address: 0x14fe1c0 | Name: _ZN3RBX19LocalizationService14importFromCSVsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::importFromCSVs(RBX::LocalizationService *this, const std::string *path)
{
  const boost::filesystem::directory_entry *px; // r15
  std::string *v3; // rbp
  bool v4; // bl
  __int64 v5; // r15
  char *v6; // rbp
  boost::shared_ptr<RBX::LocalizationTable> v7; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r14
  unsigned __int8 *v19; // rdi
  unsigned __int8 *v20; // rsi
  unsigned __int64 v21; // r12
  size_t v22; // r12
  const void *v23; // rsi
  unsigned __int64 v24; // r13
  size_t v25; // r13
  const void *v26; // rdi
  size_t v27; // rdx
  int v28; // eax
  __int64 v29; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char **v31; // rax
  RBX::LocalizationTable **v32; // rbp
  RBX::LocalizationTable **i; // r15
  const RBX::LocalizationTable *v34; // r14
  RBX::LocalizationTable *v35; // rbx
  const std::string *SourceLocaleId; // rax
  const char *v37; // rdx
  __int64 v38; // rsi
  const char *v39; // rsi
  const char *v40; // rsi
  __int128 v41; // [rsp+0h] [rbp-128h] BYREF
  void *v42; // [rsp+10h] [rbp-118h]
  char *data[2]; // [rsp+20h] [rbp-108h] BYREF
  void *v44; // [rsp+30h] [rbp-F8h]
  void *v45[2]; // [rsp+40h] [rbp-E8h] BYREF
  void *v46; // [rsp+50h] [rbp-D8h]
  __int128 v47; // [rsp+60h] [rbp-C8h] BYREF
  void *ptr; // [rsp+70h] [rbp-B8h]
  RBX::Instance *newParent; // [rsp+78h] [rbp-B0h]
  boost::filesystem::directory_iterator it; // [rsp+80h] [rbp-A8h] BYREF
  boost::filesystem::directory_iterator v51; // [rsp+90h] [rbp-98h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable> > >,std::string,boost::shared_ptr<RBX::LocalizationTable>,boost::hash<std::string>,std::equal_to<std::string > > > v52; // [rsp+A0h] [rbp-88h] BYREF
  const std::string *v53; // [rsp+D0h] [rbp-58h]
  _QWORD *p_next; // [rsp+D8h] [rbp-50h]
  _BYTE v55[16]; // [rsp+E0h] [rbp-48h] BYREF
  void *v56; // [rsp+F0h] [rbp-38h]

  newParent = (RBX::Instance *)this;
  v53 = path;
  RBX::utf8_decode(&v52, path);
  std::string::basic_string(v55, &v52);
  if ( v52.current_ )
    operator delete((void *)v52.size_);
  v52.current_ = 0;
  *(_OWORD *)&v52.bucket_count_ = 0x10u;
  v52.mlf_ = 1.0;
  *(_OWORD *)&v52.max_load_ = 0;
  boost::filesystem::directory_iterator::directory_iterator(&v51, (const boost::filesystem::path *)v55);
  px = (const boost::filesystem::directory_entry *)v51.m_imp.px;
  it = v51;
  if ( v51.m_imp.pn.pi_ )
    _InterlockedAdd(&v51.m_imp.pn.pi_->use_count_, 1u);
  if ( px )
  {
    v3 = (std::string *)&v47;
    while ( 1 )
    {
      v41 = 0;
      v42 = 0;
      boost::filesystem::path_traits::dispatch(px, (std::string *)&v41);
      if ( boost::filesystem::detail::status((const boost::filesystem::path *)&v41, 0).m_value == boost::filesystem::file_type::regular_file )
        break;
      v4 = 0;
      if ( (v41 & 1) == 0 )
      {
LABEL_21:
        if ( v4 )
          goto LABEL_25;
        goto LABEL_44;
      }
LABEL_24:
      operator delete(v42);
      if ( v4 )
      {
LABEL_25:
        std::string::basic_string(v45, px);
        boost::filesystem::path::stem((boost::filesystem::path *)data);
        RBX::utf8_encode(&v41, data);
        v5 = (__int64)v3;
        if ( ((__int64)data[0] & 1) != 0 )
          operator delete(v44);
        v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable>>>,std::string,boost::shared_ptr<RBX::LocalizationTable>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                       &v52,
                       &v41);
        if ( *((_QWORD *)v6 + 3) )
        {
          if ( (v41 & 1) != 0 )
            v40 = (const char *)v42;
          else
            v40 = (char *)&v41 + 1;
          RBX::throw_runtime_error("Two files mapped to to the same LocalizationTable name \"%s\"", v40);
        }
        v7 = RBX::Creatable<RBX::Instance>::create<RBX::LocalizationTable>();
        si128 = _mm_load_si128((const __m128i *)data);
        *(_OWORD *)data = 0;
        v9 = (volatile signed __int32 *)*((_QWORD *)v6 + 4);
        *(__m128i *)(v6 + 24) = si128;
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
              v9,
              &v41,
              v7.pn.pi_);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
        }
        v10 = (volatile signed __int32 *)data[1];
        if ( data[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)data[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
              v10,
              &v41,
              v7.pn.pi_);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        (*(void (__fastcall **)(_QWORD, __int128 *, boost::detail::sp_counted_base *))(**((_QWORD **)v6 + 3) + 112LL))(
          *((_QWORD *)v6 + 3),
          &v41,
          v7.pn.pi_);
        RBX::utf8_encode(v5, v45);
        RBX::Localization::readData((unsigned __int8 **)data, v5);
        if ( (v47 & 1) != 0 )
          operator delete(ptr);
        RBX::LocalizationTable::decodeCsv(*((RBX::LocalizationTable **)v6 + 3), data[0], data[1] - data[0], 0);
        v3 = (std::string *)v5;
        if ( data[0] )
        {
          data[1] = data[0];
          operator delete(data[0]);
        }
        if ( (v41 & 1) != 0 )
          operator delete(v42);
        if ( ((__int64)v45[0] & 1) != 0 )
          operator delete(v46);
      }
LABEL_44:
      boost::filesystem::detail::directory_iterator_increment(&it, 0);
      px = (const boost::filesystem::directory_entry *)it.m_imp.px;
      if ( !it.m_imp.px )
        goto LABEL_45;
    }
    v47 = 0;
    ptr = 0;
    boost::filesystem::path_traits::dispatch(px, v3);
    boost::filesystem::path::extension((boost::filesystem::path *)v45);
    std::string::basic_string(data, v45);
    if ( ((__int64)v45[0] & 1) != 0 )
      operator delete(v46);
    if ( ((__int64)data[0] & 1) != 0 )
    {
      if ( data[1] != &instanceIdentifier )
      {
LABEL_17:
        v4 = 0;
        if ( ((__int64)data[0] & 1) == 0 )
          goto LABEL_19;
        goto LABEL_18;
      }
    }
    else if ( (unsigned __int64)LOBYTE(data[0]) >> 1 != 4 )
    {
      goto LABEL_17;
    }
    v4 = (unsigned int)std::string::compare(data, 0, -1, ".csv", 4) == 0;
    if ( ((__int64)data[0] & 1) == 0 )
    {
LABEL_19:
      if ( (v47 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v41 & 1) == 0 )
          goto LABEL_21;
      }
      else if ( (v41 & 1) == 0 )
      {
        goto LABEL_21;
      }
      goto LABEL_24;
    }
LABEL_18:
    operator delete(v44);
    goto LABEL_19;
  }
LABEL_45:
  pi = it.m_imp.pn.pi_;
  if ( it.m_imp.pn.pi_ )
  {
    if ( !_InterlockedSub(&it.m_imp.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = v51.m_imp.pn.pi_;
  if ( v51.m_imp.pn.pi_ )
  {
    if ( !_InterlockedSub(&v51.m_imp.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  *(_OWORD *)v45 = 0;
  v46 = 0;
  if ( v52.size_ )
  {
    next = v52.buckets_[v52.bucket_count_].next_;
    if ( next )
    {
      while ( 1 )
      {
        p_next = &next->next_;
        v14 = next[5].next_;
        *(_QWORD *)&v41 = v14;
        data[0] = 0;
        v15 = (__int64 *)newParent->children.object.px;
        if ( v15 )
        {
          v16 = *v15;
          v17 = v15[1];
          if ( *v15 != v17 )
            break;
        }
LABEL_77:
        v31 = (char **)v45[1];
        if ( v45[1] >= v46 )
        {
          std::vector<std::pair<RBX::LocalizationTable *,RBX::LocalizationTable *>>::__emplace_back_slow_path<RBX::LocalizationTable *&,RBX::LocalizationTable *&>(
            (std::vector<std::pair<RBX::LocalizationTable *,RBX::LocalizationTable *>> *)v45,
            (RBX::LocalizationTable **)&v41,
            (RBX::LocalizationTable **)data);
        }
        else
        {
          *(_QWORD *)v45[1] = v41;
          v31[1] = data[0];
          v45[1] = v31 + 2;
        }
        next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
        if ( !*p_next )
        {
          v32 = (RBX::LocalizationTable **)v45[0];
          for ( i = (RBX::LocalizationTable **)v45[1]; v32 != i; v32 += 2 )
          {
            v34 = *v32;
            v35 = v32[1];
            if ( v35 )
            {
              RBX::LocalizationTable::moveEntriesFrom(v32[1], *v32);
              SourceLocaleId = RBX::LocalizationTable::getSourceLocaleId(v34);
              RBX::LocalizationTable::setSourceLocaleId(v35, SourceLocaleId);
            }
            else
            {
              RBX::Instance::setParentInternal((RBX::Instance *)*v32, newParent, 0);
            }
          }
          goto LABEL_87;
        }
      }
      while ( 1 )
      {
        v16 += 16;
        v18 = *(_QWORD *)(v16 - 16);
        v19 = *(unsigned __int8 **)(v18 + 64);
        v20 = (unsigned __int8 *)v14[8].next_;
        v21 = *v20;
        if ( (v21 & 1) != 0 )
        {
          v22 = *((_QWORD *)v20 + 1);
          v23 = (const void *)*((_QWORD *)v20 + 2);
        }
        else
        {
          v23 = v20 + 1;
          v22 = v21 >> 1;
        }
        v24 = *v19;
        if ( (v24 & 1) != 0 )
        {
          v25 = *((_QWORD *)v19 + 1);
          v26 = (const void *)*((_QWORD *)v19 + 2);
        }
        else
        {
          v25 = v24 >> 1;
          v26 = v19 + 1;
        }
        v27 = v22;
        if ( v25 <= v22 )
          v27 = v25;
        if ( v27 )
        {
          v28 = memcmp(v26, v23, v27);
          if ( !v18 || v28 )
          {
LABEL_76:
            if ( v17 == v16 )
              goto LABEL_77;
            goto LABEL_58;
          }
        }
        else if ( !v18 )
        {
          goto LABEL_76;
        }
        if ( v25 != v22 )
          goto LABEL_76;
        v29 = *(_QWORD *)(v18 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_76;
        if ( data[0] )
        {
          v38 = *(_QWORD *)(v41 + 64);
          if ( (*(_BYTE *)v38 & 1) != 0 )
            v39 = *(const char **)(v38 + 16);
          else
            v39 = (const char *)(v38 + 1);
          RBX::throw_runtime_error("Multiple candidate LocalizationTables for name %s", v39);
        }
        data[0] = (char *)v18;
        if ( v17 == v16 )
          goto LABEL_77;
LABEL_58:
        v14 = (boost::unordered::detail::ptr_bucket::link_pointer)v41;
      }
    }
  }
LABEL_87:
  if ( (*(_BYTE *)v53 & 1) != 0 )
    v37 = (const char *)*((_QWORD *)v53 + 2);
  else
    v37 = (char *)v53 + 1;
  RBX::StandardOut::printf(MESSAGE_INFO, "Successfully imported translations from %s", v37);
  if ( v45[0] )
  {
    v45[1] = v45[0];
    operator delete(v45[0]);
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable>>>,std::string,boost::shared_ptr<RBX::LocalizationTable>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v52);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
}


// Address: 0x14feb20 | Name: _ZN3RBX19LocalizationService12exportToCSVsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::exportToCSVs(RBX::LocalizationService *this, const std::string *path)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // r13
  __int64 **v3; // rax
  __int64 *v4; // r12
  __int64 *v5; // r15
  char *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > > *v18; // rbx
  __int64 v19; // r13
  RBX::Reflection::ClassDescriptor *v20; // rax
  unsigned int v21; // ecx
  size_t size; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  char *v24; // rax
  char *v25; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  boost::filesystem::path *v27; // rax
  const char *v28; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v31; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v32; // r14
  size_t v33; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v34; // rbp
  __int64 v35; // rsi
  __int64 v36; // rsi
  __m128i v37; // [rsp+8h] [rbp-110h] BYREF
  void *ptr; // [rsp+18h] [rbp-100h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > > v39; // [rsp+20h] [rbp-F8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v40; // [rsp+50h] [rbp-C8h] BYREF
  const std::string *v41; // [rsp+80h] [rbp-98h]
  _BYTE v42[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v43; // [rsp+98h] [rbp-80h]
  _BYTE v44[16]; // [rsp+A0h] [rbp-78h] BYREF
  void *v45; // [rsp+B0h] [rbp-68h]
  _BYTE v46[16]; // [rsp+B8h] [rbp-60h] BYREF
  void *v47; // [rsp+C8h] [rbp-50h]
  _BYTE v48[16]; // [rsp+D0h] [rbp-48h] BYREF
  void *v49; // [rsp+E0h] [rbp-38h]

  v2 = &v39;
  RBX::utf8_decode(&v39, path);
  std::string::basic_string(v42, &v39);
  if ( v39.current_ )
    operator delete((void *)v39.size_);
  v39.current_ = 0;
  *(_OWORD *)&v39.bucket_count_ = 0x10u;
  v39.mlf_ = 1.0;
  *(_OWORD *)&v39.max_load_ = 0;
  v3 = (__int64 **)*((_QWORD *)this + 9);
  v41 = path;
  if ( v3 )
  {
    v4 = *v3;
    v5 = v3[1];
    if ( *v3 != v5 )
    {
      while ( 1 )
      {
        v6 = *(char **)(*v4 + 64);
        v7 = (unsigned __int8)*v6;
        if ( (v7 & 1) != 0 )
        {
          v8 = (char *)*((_QWORD *)v6 + 2);
          v9 = *((_QWORD *)v6 + 1);
          if ( !v9 )
            goto LABEL_11;
        }
        else
        {
          v8 = v6 + 1;
          v9 = v7 >> 1;
          if ( !v9 )
          {
LABEL_11:
            v11 = 0;
            goto LABEL_16;
          }
        }
        v10 = v9 & 1;
        if ( v9 == 1 )
        {
          v11 = 0;
          if ( !v10 )
            goto LABEL_16;
        }
        else
        {
          v12 = v10 - v9;
          v11 = 0;
          do
          {
            v13 = v11 ^ (*v8 + (v11 >> 2) + (v11 << 6) + 2654435769u);
            v11 = v13 ^ (v8[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
            v8 += 2;
            v12 += 2LL;
          }
          while ( v12 );
          if ( !v10 )
            goto LABEL_16;
        }
        v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v8;
LABEL_16:
        v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::LocalizationTable *>>,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      v2,
                      2147483649u
                    * ((21
                      * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                       ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                        ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)v6,
                      (const std::equal_to<std::string > *)(((unsigned __int64)v2 | v39.current_) + 1)).node_;
        v15 = *v4;
        if ( v14.node_ )
        {
          if ( v15 )
          {
            v16 = *(_QWORD *)(v15 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              v35 = *(_QWORD *)(*v4 + 64);
              if ( (*(_BYTE *)v35 & 1) != 0 )
                v36 = *(_QWORD *)(v35 + 16);
              else
                v36 = v35 + 1;
              RBX::throw_runtime_error((const char *)&stru_3EE259.itemAddedConnection.con.weak_slot.p_ + 6, v36);
            }
          }
        }
        else if ( v15 )
        {
          v18 = v2;
          v19 = *(_QWORD *)(v15 + 24);
          v20 = Class_getDescriptorPtr(0);
          v21 = *(unsigned __int16 *)(v19 + 726) - *((unsigned __int16 *)v20 + 363);
          v2 = v18;
          if ( v21 <= *((unsigned __int16 *)v20 + 364) )
          {
            *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::LocalizationTable *>>,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v18,
                          *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::LocalizationTable *> >,std::string,RBX::LocalizationTable *,boost::hash<std::string>,std::equal_to<std::string > > >::key_type **)(v15 + 64))
            + 3) = v15;
            v2 = v18;
          }
        }
        v4 += 2;
        if ( v4 == v5 )
        {
          size = v39.size_;
          goto LABEL_26;
        }
      }
    }
  }
  size = 0;
LABEL_26:
  v40.current_ = 0;
  *(_OWORD *)&v40.bucket_count_ = 0x10u;
  v40.mlf_ = 1.0;
  *(_OWORD *)&v40.max_load_ = 0;
  if ( size )
  {
    next = v39.buckets_[v39.bucket_count_].next_;
    if ( next )
    {
      do
      {
        RBX::LocalizationTable::encodeCsvForExport((RBX::LocalizationTable *)&v37);
        v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v40,
                        &next[2]);
        v25 = v24 + 24;
        if ( (v24[24] & 1) != 0 )
        {
          **((_BYTE **)v24 + 5) = 0;
          *((_QWORD *)v24 + 4) = 0;
        }
        else
        {
          *(_WORD *)v25 = 0;
        }
        std::string::reserve(v24 + 24, 0);
        *((_QWORD *)v25 + 2) = ptr;
        *(__m128i *)v25 = _mm_loadu_si128(&v37);
        next = next->next_;
      }
      while ( next );
      if ( v40.size_ )
      {
        for ( i = v40.buckets_[v40.bucket_count_].next_; i; i = i->next_ )
        {
          RBX::utf8_decode(v44, &i[2]);
          std::string::basic_string(v46, v44);
          std::string::basic_string(&v37, v42);
          v27 = boost::filesystem::path::operator/=(
                  (boost::filesystem::path *)&v37,
                  (const boost::filesystem::path *)v46);
          std::string::basic_string(v48, v27);
          if ( (v37.m128i_i8[0] & 1) != 0 )
          {
            operator delete(ptr);
            if ( (v46[0] & 1) != 0 )
              goto LABEL_36;
          }
          else if ( (v46[0] & 1) != 0 )
          {
LABEL_36:
            operator delete(v47);
            if ( (v44[0] & 1) == 0 )
              goto LABEL_42;
LABEL_41:
            operator delete(v45);
            goto LABEL_42;
          }
          if ( (v44[0] & 1) != 0 )
            goto LABEL_41;
LABEL_42:
          std::string::append(v48, ".csv");
          RBX::utf8_encode(&v37, v48);
          RBX::Localization::writeData((const std::string *)&v37, (const std::string *)&i[5]);
          if ( (v37.m128i_i8[0] & 1) != 0 )
            operator delete(ptr);
          if ( (v48[0] & 1) != 0 )
            operator delete(v49);
        }
      }
    }
  }
  if ( (*(_BYTE *)v41 & 1) != 0 )
    v28 = (const char *)*((_QWORD *)v41 + 2);
  else
    v28 = (char *)v41 + 1;
  RBX::StandardOut::printf(MESSAGE_INFO, "Successfully exported translations to %s", v28);
  buckets = v40.buckets_;
  if ( v40.buckets_ )
  {
    if ( v40.size_ )
    {
      bucket_count = v40.bucket_count_;
      v31 = v40.buckets_[v40.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v31->next_;
        if ( ((__int64)v31[5].next_ & 1) != 0 )
          operator delete(v31[7].next_);
        if ( ((__int64)v31[2].next_ & 1) != 0 )
          operator delete(v31[4].next_);
        operator delete(v31);
        --v40.size_;
        v31 = buckets[bucket_count].next_;
      }
      while ( v31 );
      buckets = v40.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v40.max_load_ = 0;
  }
  v32 = v39.buckets_;
  if ( v39.buckets_ )
  {
    if ( v39.size_ )
    {
      v33 = v39.bucket_count_;
      v34 = v39.buckets_[v39.bucket_count_].next_;
      do
      {
        v32[v33] = (boost::unordered::detail::ptr_bucket)v34->next_;
        if ( ((__int64)v34[2].next_ & 1) != 0 )
          operator delete(v34[4].next_);
        operator delete(v34);
        --v39.size_;
        v34 = v32[v33].next_;
      }
      while ( v34 );
      v32 = v39.buckets_;
    }
    operator delete(v32);
    *(_OWORD *)&v39.max_load_ = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
}


// Address: 0x14ff300 | Name: _ZN3RBX19LocalizationService17preRemovalCleanupEv
void __fastcall RBX::LocalizationService::preRemovalCleanup(RBX::LocalizationService *this)
{
  *((_BYTE *)this + 976) = 0;
  RBX::TextScraper::stopService(*((RBX::TextScraper **)this + 65));
  RBX::Instance::removeAllChildren((RBX::Instance *)this);
}


// Address: 0x14ff320 | Name: _ZN3RBX19LocalizationService28getTranslatorForPlayerLocaleEN5boost8weak_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
boost::shared_ptr<RBX::LocalizationService> *__fastcall RBX::LocalizationService::getTranslatorForPlayerLocale(
        boost::shared_ptr<RBX::LocalizationService> *this,
        boost::weak_ptr<RBX::Player> player,
        const std::string *locale)
{
  boost::weak_ptr<RBX::Player> *pi; // rbx
  boost::weak_ptr<RBX::Player> *v5; // rsi
  boost::shared_ptr<RBX::PlayerLocaleLocalizationServiceTranslatorInstance> v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::LocalizationService> v9[4]; // [rsp+0h] [rbp-48h] BYREF

  pi = (boost::weak_ptr<RBX::Player> *)player.pn.pi_;
  RBX::shared_from<RBX::LocalizationService>((RBX::LocalizationService *)player.px);
  v5 = pi;
  v6 = RBX::Creatable<RBX::Instance>::create<RBX::PlayerLocaleLocalizationServiceTranslatorInstance,boost::weak_ptr<RBX::Player> &,std::string const&,boost::shared_ptr<RBX::LocalizationService> &>(
         pi,
         locale,
         v9);
  *this = v9[1];
  v7 = v9[0].pn.pi_;
  if ( v9[0].pn.pi_ )
  {
    if ( !_InterlockedSub(&v9[0].pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::Player> *, boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base
       + 2))(
        v7,
        v5,
        v6.pn.pi_);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  return this;
}


// Address: 0x14ff3e0 | Name: _ZN3RBX19LocalizationService19resumeGetTranslatorERKN5boost10shared_ptrINS_8InstanceEEERKNS1_8functionIFvS4_EEERKNS7_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::resumeGetTranslator(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *player,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *resumeFunction,
        const boost::function<void (std::string)>_0 *errorFunction)
{
  unsigned __int64 v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> a0; // [rsp+18h] [rbp-40h] BYREF

  RBX::LocalizationService::getTranslatorForPlayer(&a0, (RBX::LocalizationService *)player, player);
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    resumeFunction,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &a0));
  pi = a0.pn.pi_;
  if ( a0.pn.pi_ && !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14ff590 | Name: _ZN3RBX19LocalizationService20onWebTableDataLoadedERKN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvS4_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::LocalizationService::onWebTableDataLoaded(
        RBX::LocalizationService *this,
        const boost::shared_ptr<RBX::Instance> *player,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *a3,
        boost::function<void (std::string)>_0 *a4)
{
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( *((_QWORD *)this + 19) )
  {
    RBX::LocalizationService::resumeGetTranslator(this, player, a3, a4);
  }
  else
  {
    ptr = operator new(0x20u);
    v5 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)ptr, "Invalid LocalizationTable!");
    boost::function1<void,std::string>::operator()(a4, &v5);
    if ( (v5 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x14ff620 | Name: _ZN3RBX19LocalizationService22getTranslatorAsyncImplEN5boost10shared_ptrINS_6PlayerEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvNS2_INS_8InstanceEEEEEENSE_IFvSB_EEE
void __fastcall RBX::LocalizationService::getTranslatorAsyncImpl(
        RBX::LocalizationService *this,
        boost::shared_ptr<RBX::Player> playerShared,
        boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *localeId,
        _QWORD *a4)
{
  boost::detail::sp_counted_base *pi; // r15
  __int64 v6; // r13
  bool isValidLanguageCode; // bl
  char *v8; // r14
  char *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int8 *obj_ptr; // rbx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  boost::detail::sp_counted_base *v18; // rbx
  __int64 v19; // rdi
  unsigned __int64 v20; // rax
  _QWORD *v21; // rax
  int v22; // r12d
  _QWORD *v23; // rbp
  _QWORD *v24; // rbx
  boost::detail::sp_counted_base *v25; // rax
  boost::detail::function::vtable_base *vtable; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v27; // rdi
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v33; // rax
  _QWORD *v34; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *v35; // r13
  _QWORD *v36; // rbx
  boost::detail::sp_counted_base *v37; // rax
  boost::detail::function::vtable_base *v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  boost::detail::sp_counted_base *v41; // rbx
  __int64 v42; // rax
  unsigned __int64 v43; // rbp
  __int64 v44; // rdi
  void (__fastcall *v45)(char *, char *, __int64); // rax
  void (__fastcall *v46)(char *, char *, __int64); // rax
  void (__fastcall *v47)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v48)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v49; // rbp
  boost::detail::sp_counted_base *v50; // rbp
  _QWORD *v51; // rax
  RBX::Instance *v52; // rbx
  __int64 v53; // rax
  unsigned __int64 v54; // rbp
  __int64 v55; // rdi
  void (__fastcall *v56)(char *, char *, __int64); // rax
  void (__fastcall *v57)(char *, char *, __int64); // rax
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v59)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v60; // rbp
  RBX::DataModel *v61; // rax
  RBX::TimerService *v62; // r15
  _QWORD *v63; // rbx
  volatile signed __int32 *v64; // rax
  void *v65; // rdi
  __int64 v66; // rdi
  __int64 v67; // rdi
  __int64 v68; // rdi
  __int64 (__fastcall ***v69)(); // rsi
  void (__fastcall *v70)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v71; // rdi
  __int64 v72; // rdi
  boost::function0<void>_0 v73; // [rsp+0h] [rbp-328h] BYREF
  boost::function<void (std::string)>_0 v74; // [rsp+20h] [rbp-308h] BYREF
  __int128 v75; // [rsp+50h] [rbp-2D8h]
  int v76; // [rsp+60h] [rbp-2C8h]
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v77; // [rsp+68h] [rbp-2C0h]
  boost::shared_ptr<RBX::Player>::element_type *px; // [rsp+70h] [rbp-2B8h]
  unsigned __int8 v79; // [rsp+78h] [rbp-2B0h] BYREF
  _BYTE v80[7]; // [rsp+79h] [rbp-2AFh] BYREF
  unsigned __int64 v81; // [rsp+80h] [rbp-2A8h]
  void *v82; // [rsp+88h] [rbp-2A0h]
  __int128 v83; // [rsp+90h] [rbp-298h]
  void *v84; // [rsp+A0h] [rbp-288h]
  __int128 v85; // [rsp+B0h] [rbp-278h] BYREF
  void *v86; // [rsp+C0h] [rbp-268h]
  _QWORD *v87; // [rsp+D0h] [rbp-258h]
  __int64 v88; // [rsp+D8h] [rbp-250h]
  int v89[2]; // [rsp+E0h] [rbp-248h] BYREF
  __int128 v90; // [rsp+E8h] [rbp-240h] BYREF
  __int64 v91; // [rsp+F8h] [rbp-230h]
  boost::detail::function::vtable_base *v92; // [rsp+100h] [rbp-228h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+108h] [rbp-220h] BYREF
  int id[2]; // [rsp+120h] [rbp-208h] BYREF
  __int128 v95; // [rsp+128h] [rbp-200h] BYREF
  __int64 v96; // [rsp+138h] [rbp-1F0h]
  boost::detail::function::vtable_base *pa; // [rsp+140h] [rbp-1E8h] BYREF
  boost::detail::function::function_buffer v98; // [rsp+148h] [rbp-1E0h] BYREF
  __int128 v99; // [rsp+160h] [rbp-1C8h]
  boost::shared_ptr<RBX::Player> v100; // [rsp+170h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::Player>::element_type *v101; // [rsp+180h] [rbp-1A8h] BYREF
  __int64 v102; // [rsp+188h] [rbp-1A0h]
  boost::shared_ptr<RBX::Player> v103; // [rsp+190h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::Player>::element_type *v104; // [rsp+1A0h] [rbp-188h] BYREF
  __int64 v105; // [rsp+1A8h] [rbp-180h]
  __int128 v106; // [rsp+1B0h] [rbp-178h]
  _BYTE v107[16]; // [rsp+1C0h] [rbp-168h] BYREF
  void *v108; // [rsp+1D0h] [rbp-158h]
  int v109; // [rsp+1D8h] [rbp-150h]
  __int128 v110; // [rsp+1E0h] [rbp-148h]
  _BYTE v111[16]; // [rsp+1F0h] [rbp-138h] BYREF
  void *v112; // [rsp+200h] [rbp-128h]
  int v113; // [rsp+208h] [rbp-120h]
  __int128 v114; // [rsp+210h] [rbp-118h]
  _BYTE v115[16]; // [rsp+220h] [rbp-108h] BYREF
  void *v116; // [rsp+230h] [rbp-F8h]
  int v117; // [rsp+238h] [rbp-F0h]
  __int128 v118; // [rsp+240h] [rbp-E8h]
  _BYTE v119[16]; // [rsp+250h] [rbp-D8h] BYREF
  void *v120; // [rsp+260h] [rbp-C8h]
  int v121; // [rsp+268h] [rbp-C0h]
  unsigned __int64 v122; // [rsp+270h] [rbp-B8h] BYREF
  _QWORD v123[3]; // [rsp+278h] [rbp-B0h] BYREF
  boost::shared_ptr<RBX::Instance> v124; // [rsp+290h] [rbp-98h] BYREF
  char v125[16]; // [rsp+2A0h] [rbp-88h] BYREF
  void *v126; // [rsp+2B0h] [rbp-78h]
  char v127[16]; // [rsp+2B8h] [rbp-70h] BYREF
  void *v128; // [rsp+2C8h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+2D0h] [rbp-58h] BYREF
  _BYTE v130[16]; // [rsp+2E0h] [rbp-48h] BYREF
  void *ptr; // [rsp+2F0h] [rbp-38h]

  v77 = localeId;
  pi = playerShared.pn.pi_;
  px = playerShared.px;
  v6 = *((unsigned int *)this + 248);
  v73.functor.obj_ptr = this;
  *((_DWORD *)this + 248) = v6 + 1;
  RBX::Localization::localeIdToLanguage((__int64)&v79, (unsigned __int8 *)playerShared.pn.pi_);
  std::string::basic_string(v130, &v79);
  isValidLanguageCode = RBX::Localization::isValidLanguageCode((std::string *)v130);
  if ( (v130[0] & 1) != 0 )
    operator delete(ptr);
  if ( isValidLanguageCode )
  {
    v87 = a4;
    v8 = v80;
    if ( (v79 & 1) != 0 )
    {
      v9 = (char *)v82;
      v10 = v81;
    }
    else
    {
      v10 = (unsigned __int64)v79 >> 1;
      v9 = v80;
    }
    obj_ptr = (unsigned __int8 *)v73.functor.obj_ptr;
    v88 = v6;
    if ( !v10 )
    {
      v13 = 0;
      goto LABEL_19;
    }
    v12 = v10 & 1;
    if ( v10 == 1 )
    {
      v13 = 0;
      if ( !v12 )
        goto LABEL_19;
    }
    else
    {
      v14 = v12 - v10;
      v13 = 0;
      do
      {
        v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
        v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
        v9 += 2;
        v14 += 2LL;
      }
      while ( v14 );
      obj_ptr = (unsigned __int8 *)v73.functor.obj_ptr;
      if ( !v12 )
      {
LABEL_19:
        if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v73.functor.obj_ptr + 744),
               2147483649u
             * ((21
               * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
               (const std::string *)&v79,
               (const std::equal_to<std::string > *)&obj_ptr[obj_ptr[744] + 745]).node_ )
        {
          v104 = *(boost::shared_ptr<RBX::Player>::element_type **)px;
          v16 = *((_QWORD *)px + 1);
          v105 = v16;
          if ( v16 )
            _InterlockedAdd((volatile signed __int32 *)(v16 + 12), 1u);
          RBX::LocalizationService::getTranslatorForPlayerLocale(
            (boost::shared_ptr<RBX::LocalizationService> *)&a0,
            (boost::weak_ptr<RBX::Player>)__PAIR128__(&v104, (unsigned __int64)obj_ptr),
            (const std::string *)pi);
          boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
            v77,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v17, &a0));
          v18 = a0.pn.pi_;
          if ( a0.pn.pi_ )
          {
            if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
              if ( !_InterlockedSub(&v18->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
            }
          }
          v19 = v105;
          if ( v105 && !_InterlockedSub((volatile signed __int32 *)(v105 + 12), 1u) )
LABEL_28:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
LABEL_185:
          if ( (v79 & 1) == 0 )
            return;
          goto LABEL_186;
        }
        if ( !obj_ptr[792] )
        {
          v21 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)(obj_ptr + 800),
                  pi);
          v22 = v88;
          v23 = v87;
          v24 = v21;
          v100.px = *(boost::shared_ptr<RBX::Player>::element_type **)px;
          v25 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
          v100.pn.pi_ = v25;
          if ( v25 )
            _InterlockedAdd(&v25->use_count_, 1u);
          v92 = 0;
          vtable = v77->vtable;
          if ( v77->vtable )
          {
            v92 = v77->vtable;
            if ( ((unsigned __int8)vtable & 1) != 0 )
              functor = v77->functor;
            else
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                &v77->functor,
                &functor,
                0);
          }
          *(_QWORD *)v89 = 0;
          v53 = *v23;
          if ( *v23 )
          {
            *(_QWORD *)v89 = *v23;
            if ( (v53 & 1) != 0 )
            {
              v91 = v23[3];
              v90 = *(_OWORD *)(v23 + 1);
            }
            else
            {
              (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(v23 + 1, &v90, 0);
            }
          }
          RBX::LocalizationService::GetTranslatorContext::GetTranslatorContext(
            (RBX::LocalizationService::GetTranslatorContext *)(&v73.functor.data + 8),
            (boost::shared_ptr<RBX::Player>)__PAIR128__(&v92, &v100),
            (boost::function<void (boost::shared_ptr<RBX::Instance>)>_0)v73,
            v74,
            (int)v89);
          v54 = v24[4];
          if ( v54 >= v24[5] )
          {
            std::vector<RBX::LocalizationService::GetTranslatorContext>::__push_back_slow_path<RBX::LocalizationService::GetTranslatorContext>(
              (std::vector<RBX::LocalizationService::GetTranslatorContext> *)(v24 + 3),
              (RBX::LocalizationService::GetTranslatorContext *)(&v73.functor.data + 8));
            v55 = *((_QWORD *)&v75 + 1);
            if ( *((_QWORD *)&v75 + 1)
              && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 12LL), 1u) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 24LL))(v55);
            }
          }
          else
          {
            *(_QWORD *)v54 = 0;
            boost::function1<void,boost::shared_ptr<RBX::Instance>>::move_assign(
              (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v54,
              (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)(&v73.functor.data + 8));
            *(_QWORD *)(v54 + 32) = 0;
            boost::function1<void,std::string>::move_assign(
              (boost::function1<void,std::string >_0 *)(v54 + 32),
              (boost::function1<void,std::string >_0 *)(&v74.functor.data + 8));
            *(_OWORD *)(v54 + 64) = v75;
            v75 = 0;
            *(_DWORD *)(v54 + 80) = v76;
            v24[4] += 88LL;
          }
          v52 = (RBX::Instance *)v73.functor.obj_ptr;
          if ( *((_QWORD *)&v74.functor.data + 1) )
          {
            if ( !v74.functor.type.const_qualified )
            {
              v56 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v74.functor.data + 1)
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v56 )
                v56(&v74.functor.data + 16, &v74.functor.data + 16, 2);
            }
            *((_QWORD *)&v74.functor.data + 1) = 0;
          }
          if ( *((_QWORD *)&v73.functor.data + 1) )
          {
            if ( !v73.functor.type.const_qualified )
            {
              v57 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v73.functor.data + 1)
                                                                   & 0xFFFFFFFFFFFFFFFELL);
              if ( v57 )
                v57(&v73.functor.data + 16, &v73.functor.data + 16, 2);
            }
            *((_QWORD *)&v73.functor.data + 1) = 0;
          }
          if ( *(_QWORD *)v89 )
          {
            if ( (v89[0] & 1) == 0 )
            {
              v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v89 & 0xFFFFFFFFFFFFFFFELL);
              if ( v58 )
                v58(&v90, &v90, 2);
            }
            *(_QWORD *)v89 = 0;
          }
          if ( v92 )
          {
            if ( ((unsigned __int8)v92 & 1) == 0 )
            {
              v59 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v92 & 0xFFFFFFFFFFFFFFFELL);
              if ( v59 )
                v59(&functor, &functor, 2);
            }
            v92 = 0;
          }
          v60 = v100.pn.pi_;
          if ( v100.pn.pi_ )
          {
            if ( !_InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
              if ( !_InterlockedSub(&v60->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
            }
          }
          v50 = pi;
          if ( !stru_2A277C0.value )
            goto LABEL_185;
LABEL_138:
          v61 = RBX::DataModel::get(v52);
          if ( v61 )
          {
            v62 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)v61 + 136));
            if ( v62 )
            {
              RBX::weak_from<RBX::LocalizationService>((RBX::LocalizationService *)v52);
              v106 = v99;
              if ( *((_QWORD *)&v99 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 12LL), 1u);
              std::string::basic_string(v107, v50);
              v109 = v22;
              v122 = 0;
              v110 = v106;
              if ( *((_QWORD *)&v106 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v106 + 1) + 12LL), 1u);
              std::string::basic_string(v111, v107);
              v113 = v109;
              v114 = v110;
              if ( *((_QWORD *)&v110 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v110 + 1) + 12LL), 1u);
              std::string::basic_string(v115, v111);
              v117 = v113;
              v118 = v114;
              if ( *((_QWORD *)&v114 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v114 + 1) + 12LL), 1u);
              std::string::basic_string(v119, v115);
              v121 = v117;
              *(_OWORD *)(&v73.functor.data + 8) = v118;
              if ( *((_QWORD *)&v118 + 1) )
                _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v118 + 1) + 12LL), 1u);
              std::string::basic_string(&v74, v119);
              *((_DWORD *)&v74.functor.data + 4) = v121;
              v63 = operator new(0x30u);
              *v63 = *((_QWORD *)&v73.functor.data + 1);
              v64 = (volatile signed __int32 *)v73.functor.bound_memfunc_ptr.obj_ptr;
              v63[1] = v73.functor.bound_memfunc_ptr.obj_ptr;
              if ( v64 )
                _InterlockedAdd(v64 + 3, 1u);
              std::string::basic_string(v63 + 2, &v74);
              *((_DWORD *)v63 + 10) = *((_DWORD *)&v74.functor.data + 4);
              v123[0] = v63;
              if ( ((__int64)v74.vtable & 1) != 0 )
                operator delete(*((void **)&v74.functor.data + 1));
              v65 = v73.functor.bound_memfunc_ptr.obj_ptr;
              if ( v73.functor.bound_memfunc_ptr.obj_ptr
                && !_InterlockedSub((volatile signed __int32 *)v73.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)v65 + 24LL))(v65);
              }
              if ( (v119[0] & 1) != 0 )
                operator delete(v120);
              v66 = *((_QWORD *)&v118 + 1);
              if ( *((_QWORD *)&v118 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v118 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 24LL))(v66);
              }
              if ( (v115[0] & 1) != 0 )
                operator delete(v116);
              v67 = *((_QWORD *)&v114 + 1);
              if ( *((_QWORD *)&v114 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v114 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 24LL))(v67);
              }
              v122 = (unsigned __int64)off_28BEAE8;
              if ( (v111[0] & 1) != 0 )
                operator delete(v112);
              v68 = *((_QWORD *)&v110 + 1);
              if ( *((_QWORD *)&v110 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v110 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 24LL))(v68);
              }
              v69 = (__int64 (__fastcall ***)())&v122;
              RBX::TimerService::delay(v62, v73, (double)dword_285CC18);
              if ( v122 )
              {
                if ( (v122 & 1) == 0 )
                {
                  v70 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v70 )
                  {
                    v69 = (__int64 (__fastcall ***)())v123;
                    v70(v123, v123, 2);
                  }
                }
                v122 = 0;
              }
              if ( (v107[0] & 1) != 0 )
                operator delete(v108);
              v71 = *((_QWORD *)&v106 + 1);
              if ( *((_QWORD *)&v106 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v106 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v71 + 24LL))(v71, v69);
              }
              v72 = *((_QWORD *)&v99 + 1);
              if ( *((_QWORD *)&v99 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)()))(*(_QWORD *)v72 + 24LL))(v72, v69);
              }
            }
          }
          goto LABEL_185;
        }
        if ( (v79 & 1) != 0 )
        {
          v8 = (char *)v82;
          v20 = v81;
        }
        else
        {
          v20 = (unsigned __int64)v79 >> 1;
        }
        v27 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(obj_ptr + 872);
        if ( !v20 )
        {
          v29 = 0;
          goto LABEL_47;
        }
        v28 = v20 & 1;
        if ( v20 == 1 )
        {
          v29 = 0;
          if ( !v28 )
            goto LABEL_47;
        }
        else
        {
          v30 = v28 - v20;
          v29 = 0;
          do
          {
            v31 = v29 ^ (*v8 + (v29 >> 2) + (v29 << 6) + 2654435769u);
            v29 = v31 ^ (v8[1] + (v31 >> 2) + (v31 << 6) + 2654435769u);
            v8 += 2;
            v30 += 2LL;
          }
          while ( v30 );
          obj_ptr = (unsigned __int8 *)v73.functor.obj_ptr;
          if ( !v28 )
          {
LABEL_47:
            v32 = 265 * ((~v29 + (v29 << 21)) ^ ((~v29 + (v29 << 21)) >> 24));
            v33.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v27,
                          2147483649u * ((21 * (v32 ^ (v32 >> 14))) ^ ((21 * (v32 ^ (v32 >> 14))) >> 28)),
                          (const std::string *)&v79,
                          (const std::equal_to<std::string > *)&obj_ptr[obj_ptr[872] + 873]).node_;
            v22 = v88;
            v34 = v87;
            if ( !v33.node_ )
            {
              v101 = *(boost::shared_ptr<RBX::Player>::element_type **)px;
              v39 = *((_QWORD *)px + 1);
              v102 = v39;
              if ( v39 )
                _InterlockedAdd((volatile signed __int32 *)(v39 + 12), 1u);
              RBX::LocalizationService::getTranslatorForPlayerLocale(
                (boost::shared_ptr<RBX::LocalizationService> *)&v124,
                (boost::weak_ptr<RBX::Player>)__PAIR128__(&v101, (unsigned __int64)obj_ptr),
                (const std::string *)pi);
              boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
                v77,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__(v40, &v124));
              v41 = v124.pn.pi_;
              if ( v124.pn.pi_ )
              {
                if ( !_InterlockedSub(&v124.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
                  if ( !_InterlockedSub(&v41->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
                }
              }
              v19 = v102;
              if ( v102 && !_InterlockedSub((volatile signed __int32 *)(v102 + 12), 1u) )
                goto LABEL_28;
              goto LABEL_185;
            }
            v35 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)(obj_ptr + 800);
            v36 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)(obj_ptr + 800),
                    pi);
            v103.px = *(boost::shared_ptr<RBX::Player>::element_type **)px;
            v37 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
            v103.pn.pi_ = v37;
            if ( v37 )
              _InterlockedAdd(&v37->use_count_, 1u);
            pa = 0;
            v38 = v77->vtable;
            if ( v77->vtable )
            {
              pa = v77->vtable;
              if ( ((unsigned __int8)v38 & 1) != 0 )
                v98 = v77->functor;
              else
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL))(
                  &v77->functor,
                  &v98,
                  0);
            }
            *(_QWORD *)id = 0;
            v42 = *v34;
            if ( *v34 )
            {
              *(_QWORD *)id = *v34;
              if ( (v42 & 1) != 0 )
              {
                v96 = v34[3];
                v95 = *(_OWORD *)(v34 + 1);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(v34 + 1, &v95, 0);
              }
            }
            RBX::LocalizationService::GetTranslatorContext::GetTranslatorContext(
              (RBX::LocalizationService::GetTranslatorContext *)(&v73.functor.data + 8),
              (boost::shared_ptr<RBX::Player>)__PAIR128__(&pa, &v103),
              (boost::function<void (boost::shared_ptr<RBX::Instance>)>_0)v73,
              v74,
              (int)id);
            v43 = v36[4];
            if ( v43 >= v36[5] )
            {
              std::vector<RBX::LocalizationService::GetTranslatorContext>::__push_back_slow_path<RBX::LocalizationService::GetTranslatorContext>(
                (std::vector<RBX::LocalizationService::GetTranslatorContext> *)(v36 + 3),
                (RBX::LocalizationService::GetTranslatorContext *)(&v73.functor.data + 8));
              v44 = *((_QWORD *)&v75 + 1);
              if ( *((_QWORD *)&v75 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
              }
            }
            else
            {
              *(_QWORD *)v43 = 0;
              boost::function1<void,boost::shared_ptr<RBX::Instance>>::move_assign(
                (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)v43,
                (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)(&v73.functor.data + 8));
              *(_QWORD *)(v43 + 32) = 0;
              boost::function1<void,std::string>::move_assign(
                (boost::function1<void,std::string >_0 *)(v43 + 32),
                (boost::function1<void,std::string >_0 *)(&v74.functor.data + 8));
              *(_OWORD *)(v43 + 64) = v75;
              v75 = 0;
              *(_DWORD *)(v43 + 80) = v76;
              v36[4] += 88LL;
            }
            if ( *((_QWORD *)&v74.functor.data + 1) )
            {
              if ( !v74.functor.type.const_qualified )
              {
                v45 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v74.functor.data + 1)
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v45 )
                  v45(&v74.functor.data + 16, &v74.functor.data + 16, 2);
              }
              *((_QWORD *)&v74.functor.data + 1) = 0;
            }
            if ( *((_QWORD *)&v73.functor.data + 1) )
            {
              if ( !v73.functor.type.const_qualified )
              {
                v46 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&v73.functor.data + 1)
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v46 )
                  v46(&v73.functor.data + 16, &v73.functor.data + 16, 2);
              }
              *((_QWORD *)&v73.functor.data + 1) = 0;
            }
            if ( *(_QWORD *)id )
            {
              if ( (id[0] & 1) == 0 )
              {
                v47 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)id & 0xFFFFFFFFFFFFFFFELL);
                if ( v47 )
                  v47(&v95, &v95, 2);
              }
              *(_QWORD *)id = 0;
            }
            if ( pa )
            {
              if ( ((unsigned __int8)pa & 1) == 0 )
              {
                v48 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)pa & 0xFFFFFFFFFFFFFFFELL);
                if ( v48 )
                  v48(&v98, &v98, 2);
              }
              pa = 0;
            }
            v49 = v103.pn.pi_;
            if ( v103.pn.pi_ )
            {
              if ( !_InterlockedSub(&v103.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
                if ( !_InterlockedSub(&v49->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
              }
            }
            v50 = pi;
            v51 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v35,
                    pi);
            v52 = (RBX::Instance *)v73.functor.obj_ptr;
            if ( v51[4] - v51[3] != 88 )
              goto LABEL_101;
            std::string::basic_string(v127, pi);
            std::string::basic_string(v125, &v79);
            v83 = 0;
            v84 = 0;
            LOWORD(v83) = 25090;
            BYTE2(v83) = 0;
            v52 = (RBX::Instance *)v73.functor.obj_ptr;
            RBX::LocalizationService::fetchLocaleAssetNonBlocking((RBX::LocalizationService *)v73.functor.obj_ptr);
            if ( (v83 & 1) != 0 )
            {
              operator delete(v84);
              if ( (v125[0] & 1) == 0 )
              {
LABEL_99:
                if ( (v127[0] & 1) == 0 )
                  goto LABEL_101;
                goto LABEL_100;
              }
            }
            else if ( (v125[0] & 1) == 0 )
            {
              goto LABEL_99;
            }
            operator delete(v126);
            if ( (v127[0] & 1) == 0 )
            {
LABEL_101:
              if ( !stru_2A277C0.value )
                goto LABEL_185;
              goto LABEL_138;
            }
LABEL_100:
            operator delete(v128);
            goto LABEL_101;
          }
        }
        v29 ^= (v29 << 6) + 2654435769u + (v29 >> 2) + *v8;
        goto LABEL_47;
      }
    }
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_19;
  }
  v85 = 0;
  v86 = 0;
  v86 = operator new(0x20u);
  v85 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)v86, "Unsupported language code!");
  boost::function1<void,std::string>::operator()(a4, &v85);
  if ( (v85 & 1) == 0 )
    goto LABEL_185;
  operator delete(v86);
  if ( (v79 & 1) == 0 )
    return;
LABEL_186:
  operator delete(v82);
}


// Address: 0x1500d80 | Name: _ZN3RBXL24getRootLocalizationTableEPKNS_8InstanceE
RBX::LocalizationTable *__fastcall RBX::getRootLocalizationTable(const RBX::Instance *instance)
{
  const RBX::Instance *v1; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *h; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::LocalizationTable *v7; // r15

  if ( instance )
  {
    v1 = instance;
    do
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        h = (volatile signed __int32 *)v1[3].name.h.h;
        if ( h )
        {
          v5 = *((_DWORD *)h + 2);
          while ( v5 )
          {
            v6 = v5;
            v5 = _InterlockedCompareExchange(h + 2, v5 + 1, v5);
            if ( v6 == v5 )
            {
              v7 = *(RBX::LocalizationTable **)&v1[3].archivable;
              if ( !_InterlockedSub(h + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
                if ( !_InterlockedSub(h + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
              }
              if ( v7 )
                return v7;
              break;
            }
          }
        }
      }
      v1 = v1->parent;
    }
    while ( v1 );
  }
  return 0;
}


// Address: 0x1500e50 | Name: _ZN3RBX19LocalizationService27fetchLocaleAssetNonBlockingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_biS7_
void __fastcall RBX::LocalizationService::fetchLocaleAssetNonBlocking(
        RBX::LocalizationService *r,
        __int64 a2,
        char *a3,
        int a4,
        __int64 a5,
        unsigned __int8 *a6)
{
  unsigned __int64 v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v16; // rax
  RBX::LocalizationService *v17; // rax
  RBX::LocalizationService *v18; // rbp
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int8 *v22; // r13
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v25; // r14
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v28; // rdi
  __int64 v29; // rdi
  void *v30; // rdi
  __int64 v31; // rax
  __int128 v32; // [rsp+0h] [rbp-128h] BYREF
  void *v33; // [rsp+10h] [rbp-118h]
  int v34; // [rsp+1Ch] [rbp-10Ch]
  RBX::HttpRequestCallback callback; // [rsp+20h] [rbp-108h] BYREF
  __int64 v36; // [rsp+40h] [rbp-E8h]
  __int64 v37; // [rsp+48h] [rbp-E0h]
  _BYTE v38[16]; // [rsp+50h] [rbp-D8h] BYREF
  void *v39; // [rsp+60h] [rbp-C8h]
  _BYTE v40[16]; // [rsp+68h] [rbp-C0h] BYREF
  void *v41; // [rsp+78h] [rbp-B0h]
  char v42; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+88h] [rbp-A0h]
  _BYTE v44[16]; // [rsp+90h] [rbp-98h] BYREF
  void *v45; // [rsp+A0h] [rbp-88h]
  _BYTE v46[16]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-70h]
  char v48; // [rsp+C0h] [rbp-68h]
  void *v49; // [rsp+D0h] [rbp-58h]
  char v50; // [rsp+D8h] [rbp-50h]
  void *ptr; // [rsp+E8h] [rbp-40h]

  v36 = a5;
  v34 = a4;
  v37 = a2;
  v9 = (unsigned __int8)*a3;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)a3 + 2);
    v11 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v10 = a3 + 1;
    v11 = v9 >> 1;
  }
  if ( !v11 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  v12 = v11 & 1;
  if ( v11 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_13;
LABEL_12:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v10;
    goto LABEL_13;
  }
  v14 = v12 - v11;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v10 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v10[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v10 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_12;
LABEL_13:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)r + 872),
          2147483649u
        * ((21
          * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
           ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
            ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)a3,
          (const std::equal_to<std::string > *)r + *((unsigned __int8 *)r + 872) + 873).node_ )
  {
    std::operator+<char>(v44, "fetchLocaleAssetNonBlocking encountered empty url for key:", a3);
    v19 = std::string::append(v44, ", callSite: ");
    v33 = *(void **)(v19 + 16);
    v32 = *(_OWORD *)v19;
    *(_OWORD *)v19 = 0;
    *(_QWORD *)(v19 + 16) = 0;
    v20 = *a6;
    if ( (v20 & 1) != 0 )
    {
      v21 = *((_QWORD *)a6 + 1);
      v22 = (unsigned __int8 *)*((_QWORD *)a6 + 2);
    }
    else
    {
      v22 = a6 + 1;
      v21 = v20 >> 1;
    }
    v31 = std::string::append(&v32, v22, v21);
    *((_QWORD *)&callback.functor.data + 1) = *(_QWORD *)(v31 + 16);
    *(_OWORD *)&callback.vtable = *(_OWORD *)v31;
    *(_OWORD *)v31 = 0;
    *(_QWORD *)(v31 + 16) = 0;
    RBX::`anonymous namespace'::reportLocalizationLoadingError((const std::string *)&callback);
    if ( ((__int64)callback.vtable & 1) != 0 )
    {
      operator delete(*((void **)&callback.functor.data + 1));
      if ( (v32 & 1) == 0 )
      {
LABEL_47:
        if ( (v44[0] & 1) == 0 )
          return;
LABEL_51:
        v30 = v45;
        goto LABEL_52;
      }
    }
    else if ( (v32 & 1) == 0 )
    {
      goto LABEL_47;
    }
    operator delete(v33);
    if ( (v44[0] & 1) == 0 )
      return;
    goto LABEL_51;
  }
  v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)r + 872),
          a3);
  RBX::ContentId::fromUrl((unsigned __int8 *)&v32, (__int64)v16 + 24);
  v17 = (RBX::LocalizationService *)*((_QWORD *)r + 11);
  if ( v17 )
  {
    do
    {
      v18 = v17;
      v17 = (RBX::LocalizationService *)*((_QWORD *)v17 + 11);
    }
    while ( v17 );
  }
  else
  {
    v18 = r;
  }
  v23 = *((_QWORD *)v18 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v25 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>(v18);
  else
    v25 = 0;
  RBX::weak_from<RBX::LocalizationService>(r);
  std::string::basic_string(v40, v37);
  std::string::basic_string(v38, a3);
  boost::bind<void,boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>,std::string,std::string,bool,int,boost::weak_ptr<RBX::LocalizationService>,boost::arg<3>,boost::arg<4>,std::string,std::string,bool,int>(
    (unsigned int)v46,
    (unsigned int)&RBX::LocalizationService::localeAssetResponseHandler,
    (unsigned int)&v42,
    (unsigned int)v40,
    (unsigned int)v38,
    (unsigned __int8)v34,
    v36);
  boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>,std::string,std::string,bool,int),boost::_bi::list7<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService>>,boost::arg<3>,boost::arg<4>,boost::_bi::value<std::string>,boost::_bi::value<std::string>,boost::_bi::value<bool>,boost::_bi::value<int>>>>(
    &callback,
    v46,
    0);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  RBX::ContentProvider::getContent(
    v25,
    (const RBX::ContentId *)&v32,
    70.0,
    &callback,
    AssetTypeNone,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncWrite,
    1,
    1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( (v50 & 1) != 0 )
    operator delete(ptr);
  if ( (v48 & 1) != 0 )
    operator delete(v49);
  v28 = v47;
  if ( v47 && !_InterlockedSub((volatile signed __int32 *)(v47 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  if ( (v40[0] & 1) != 0 )
    operator delete(v41);
  v29 = v43;
  if ( v43 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v43 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  }
  if ( (v32 & 1) != 0 )
  {
    v30 = v33;
LABEL_52:
    operator delete(v30);
  }
}


// Address: 0x1501460 | Name: _ZN3RBX19LocalizationService45countPossiblyScriptTranslatedStringAssignmentEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::countPossiblyScriptTranslatedStringAssignment(
        RBX::Instance *instance,
        const std::string *text)
{
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v6; // rax

  if ( instance )
  {
    parent = instance->parent;
    for ( i = instance; parent; parent = parent->parent )
      i = parent;
    descriptor = i->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)i);
      if ( v6->px )
        RBX::LocalizationService::LocalizationAnalytics::countPossiblyScriptTranslatedStringAssignment(
          (RBX::LocalizationService::LocalizationAnalytics *)&v6->px[1].onDemandPtr,
          instance,
          text);
    }
  }
}


// Address: 0x1501500 | Name: _ZN3RBX19LocalizationService23localizeTextForInstanceEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS9_
void __fastcall RBX::LocalizationService::localizeTextForInstance(
        RBX::Instance *instance,
        const std::string *text,
        std::string *outText)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v10; // r8
  const void *v11; // r9
  int v12; // edx
  void *v13; // rcx
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbp
  const RBX::Reflection::ClassDescriptor *v16; // rbx
  RBX::Reflection::ClassDescriptor *v17; // rax
  size_t v18; // r8
  const void *v19; // r9
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  unsigned __int64 v23; // rax
  char *v24; // rsi
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  const char *v27; // r15
  const char *v28; // rcx
  int v29; // edx
  void *v30; // rcx
  size_t v31; // r8
  const void *v32; // r9
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  const RBX::Reflection::ClassDescriptor *v37; // rbx
  RBX::Reflection::ClassDescriptor *v38; // rax
  _DWORD *v39; // rax
  const char *v40; // rdx
  unsigned __int64 v41; // rax
  char *v42; // rsi
  unsigned __int64 v43; // rax
  const RBX::Reflection::ClassDescriptor *v44; // rbx
  RBX::Reflection::ClassDescriptor *v45; // rax
  _DWORD *v46; // rax
  char v47; // [rsp+Eh] [rbp-4Ah]
  bool v48; // [rsp+Fh] [rbp-49h]
  __int128 matchInfo; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  if ( !instance )
  {
    std::string::operator=((soap *)outText, (int)text, (int)outText, v3, v4, v5);
    goto LABEL_12;
  }
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = *((unsigned __int16 *)DescriptorPtr + 363);
  v13 = (void *)((unsigned int)*((unsigned __int16 *)descriptor + 363) - v12);
  if ( (unsigned int)v13 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    std::string::operator=((soap *)outText, (int)text, v12, v13, v10, v11);
  parent = instance->parent;
  for ( i = instance; parent; parent = parent->parent )
    i = parent;
  v16 = i->descriptor;
  v17 = Class_getDescriptorPtr(0);
  LODWORD(v20) = *((unsigned __int16 *)v17 + 363);
  v21 = *((unsigned __int16 *)v16 + 363) - (unsigned int)v20;
  if ( (unsigned int)v21 > *((unsigned __int16 *)v17 + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>((const RBX::ServiceProvider *)i)->px) == 0 )
  {
LABEL_12:
    std::string::operator=((soap *)outText, (int)text, v20, (void *)v21, v18, v19);
    if ( !stru_2A28C20.value )
      return;
    v26 = *(unsigned __int8 *)text;
    if ( (v26 & 1) != 0 )
    {
      if ( !*((_QWORD *)text + 1) )
        return;
    }
    else if ( !(v26 >> 1) )
    {
      return;
    }
    matchInfo = 0;
    ptr = 0;
    if ( instance )
      RBX::recurseInstanceContext(instance, 0, (std::string *)&matchInfo);
    if ( !byte_2A28BE8 )
      goto LABEL_26;
    if ( (*(_BYTE *)text & 1) != 0 )
    {
      v27 = (const char *)*((_QWORD *)text + 2);
      if ( (matchInfo & 1) == 0 )
      {
LABEL_22:
        v28 = (char *)&matchInfo + 1;
LABEL_25:
        FLog::FastLogFormatted(
          byte_2A28BE8,
          "Returning original string - hasLetterContent check failed: text=%s, context=%s",
          v27,
          v28);
LABEL_26:
        if ( (matchInfo & 1) != 0 )
          operator delete(ptr);
        return;
      }
    }
    else
    {
      v27 = (char *)text + 1;
      if ( (matchInfo & 1) == 0 )
        goto LABEL_22;
    }
    v28 = (const char *)ptr;
    goto LABEL_25;
  }
  v23 = *(unsigned __int8 *)text;
  if ( (v23 & 1) != 0 )
  {
    v24 = (char *)*((_QWORD *)text + 2);
    v25 = *((_QWORD *)text + 1);
    if ( !v25 )
      goto LABEL_12;
  }
  else
  {
    v25 = v23 >> 1;
    v24 = (char *)text + 1;
    if ( !v25 )
      goto LABEL_12;
  }
  v20 = 0;
  while ( 1 )
  {
    v21 = (unsigned __int8)v24[v20];
    if ( (v21 & 0x80u) != 0LL )
      break;
    if ( (unsigned __int8)((v21 & 0xDF) - 65) >= 0x1Au )
    {
      if ( ++v20 >= v25 )
        goto LABEL_12;
    }
    else
    {
      if ( (_BYTE)v21 != 82 )
        break;
      if ( ++v20 >= v25 || v24[v20] != 36 )
        break;
      if ( v20 >= v25 )
        goto LABEL_12;
    }
  }
  if ( *((_DWORD *)RBX::DataModel::get(px) + 492) != 1 )
  {
    std::string::operator=((soap *)outText, (int)text, v29, v30, v31, v32);
    return;
  }
  BYTE4(matchInfo) = 0;
  LODWORD(matchInfo) = 0;
  v48 = RBX::LocalizationService::attemptTranslation(
          (RBX::LocalizationService *)px,
          instance,
          text,
          outText,
          (RBX::Localization::MatchInfo *)&matchInfo);
  if ( BYTE3(matchInfo) )
  {
LABEL_42:
    v47 = BYTE4(matchInfo);
    v37 = instance->descriptor;
    v38 = Class_getDescriptorPtr(0);
    LODWORD(v33) = *((unsigned __int16 *)v38 + 363);
    v34 = *((unsigned __int16 *)v37 + 363) - (unsigned int)v33;
    if ( (unsigned int)v34 <= *((unsigned __int16 *)v38 + 364) )
    {
      v39 = (_DWORD *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 57))(instance);
      if ( v39 )
      {
        v34 = (unsigned int)*v39;
        if ( (_DWORD)v34 != 1 )
        {
          if ( (_DWORD)v34 )
          {
LABEL_49:
            *v39 = 2;
            goto LABEL_50;
          }
          ++HIDWORD(px[1].ancestryChangedSignal.head.px);
        }
        ++LODWORD(px[1].ancestryChangedSignal.head.px);
        if ( v47 )
          ++LODWORD(px[1].propertyChangedSignal.head.px);
        goto LABEL_49;
      }
    }
LABEL_50:
    if ( v48 )
      return;
    goto LABEL_51;
  }
  if ( v48 )
  {
    if ( !BYTE1(matchInfo) )
      return;
    goto LABEL_42;
  }
  if ( BYTE2(matchInfo) )
  {
    v41 = *(unsigned __int8 *)text;
    if ( (v41 & 1) != 0 )
    {
      v42 = (char *)*((_QWORD *)text + 2);
      v43 = *((_QWORD *)text + 1);
      if ( !v43 )
        goto LABEL_51;
    }
    else
    {
      v43 = v41 >> 1;
      v42 = (char *)text + 1;
      if ( !v43 )
        goto LABEL_51;
    }
    v33 = 0;
    while ( 1 )
    {
      v34 = (unsigned __int8)v42[v33];
      if ( (v34 & 0x80u) != 0LL )
        break;
      if ( (unsigned __int8)((v34 & 0xDF) - 65) >= 0x1Au )
      {
        ++v33;
      }
      else
      {
        if ( (_BYTE)v34 != 82 )
          break;
        if ( ++v33 >= v43 || v42[v33] != 36 )
          break;
      }
      if ( v33 >= v43 )
        goto LABEL_50;
    }
    v44 = instance->descriptor;
    v45 = Class_getDescriptorPtr(0);
    LODWORD(v33) = *((unsigned __int16 *)v45 + 363);
    v34 = *((unsigned __int16 *)v44 + 363) - (unsigned int)v33;
    if ( (unsigned int)v34 > *((unsigned __int16 *)v45 + 364) )
      goto LABEL_50;
    v46 = (_DWORD *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 57))(instance);
    if ( !v46 || *v46 )
      goto LABEL_50;
    ++HIDWORD(px[1].ancestryChangedSignal.head.px);
    *v46 = 1;
  }
LABEL_51:
  if ( byte_2A28BE8 )
  {
    v40 = (char *)text + 1;
    if ( (*(_BYTE *)text & 1) != 0 )
      v40 = (const char *)*((_QWORD *)text + 2);
    FLog::FastLogFormatted(byte_2A28BE8, "!isProperTranslation for text: %s", v40);
  }
  std::string::operator=((soap *)outText, (int)text, v33, (void *)v34, v35, v36);
}


// Address: 0x1501a20 | Name: _ZN3RBX19LocalizationService18attemptTranslationEPKNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERSA_RNS_12Localization9MatchInfoE
bool __fastcall RBX::LocalizationService::attemptTranslation(
        RBX::LocalizationService *this,
        const RBX::Instance *instance,
        const std::string *text,
        std::string *outText,
        RBX::Localization::MatchInfo *matchInfo)
{
  unsigned __int64 v7; // rax
  RBX::Profiler::Token v8; // r13
  uint64_t v9; // rbx
  RBX::Instance **p_parent; // r14
  RBX::Instance *parent; // rax
  RBX::Instance **v12; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v15; // rbx
  RBX::Instance *v16; // rbx
  char v17; // bp
  const char *v18; // r15
  RBX::LocalizationTable *RootLocalizationTable; // r13
  boost::detail::sp_counted_base *v20; // rax
  bool v21; // r14
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v23; // rdx
  const char *v24; // rdx
  const char *v25; // rcx
  const char *v26; // r8
  const char *v27; // r9
  __int64 v28; // rbx
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::Instance *v30; // rax
  const RBX::Reflection::ClassDescriptor *v31; // rbx
  RBX::Reflection::ClassDescriptor *v32; // rax
  RBX::Instance *v33; // r14
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  const RBX::LocalizationTable **v39; // rbx
  const RBX::LocalizationTable **v40; // r13
  const RBX::LocalizationTable *v41; // rdi
  boost::detail::sp_counted_base *v42; // rax
  bool v43; // r14
  boost::detail::sp_counted_base *v44; // rbp
  std::__hash_table<std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> > > >::const_iterator v45; // rax
  std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,void *> *>::__next_pointer node; // r14
  float v47; // xmm0_4
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,void *> *>::__next_pointer next; // rbp
  const char *v49; // r15
  const char *v50; // rcx
  const char *v51; // r8
  float v52; // xmm0_4
  float v53; // xmm0_4
  boost::shared_ptr<RBX::TextScraper> v55; // [rsp-18h] [rbp-110h]
  boost::shared_ptr<RBX::TextScraper> v56; // [rsp-18h] [rbp-110h]
  bool v57; // [rsp-8h] [rbp-100h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-F0h]
  __int128 v59; // [rsp+10h] [rbp-E8h] BYREF
  void *v60; // [rsp+20h] [rbp-D8h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-D0h]
  float sample; // [rsp+34h] [rbp-C4h] BYREF
  RBX::Instance *v63; // [rsp+38h] [rbp-C0h]
  RBX::Localization::ParameterTranslator parameterTranslator[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 *v65; // [rsp+50h] [rbp-A8h]
  const RBX::Localization::FormatInfo *v66; // [rsp+58h] [rbp-A0h]
  __int128 v67; // [rsp+60h] [rbp-98h] BYREF
  void *ptr; // [rsp+70h] [rbp-88h]
  double sec; // [rsp+80h] [rbp-78h]
  std::vector<boost::shared_ptr<RBX::LocalizationTable>> *v70; // [rsp+88h] [rbp-70h]
  std::string *v71; // [rsp+90h] [rbp-68h]
  RBX::Localization::MatchInfo *v72; // [rsp+98h] [rbp-60h]
  const RBX::Localization::FormatInfo *LocaleFormatInfo; // [rsp+A0h] [rbp-58h]
  boost::shared_ptr<RBX::TextScraper> v74; // [rsp+A8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::TextScraper> scraper; // [rsp+B8h] [rbp-40h] BYREF

  v72 = matchInfo;
  v71 = outText;
  v7 = *(unsigned __int8 *)text;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) >= 2u )
    {
LABEL_3:
      if ( !(_BYTE)byte_2A28428 && __cxa_guard_acquire(&byte_2A28428) )
      {
        qword_2A28420 = RBX::Profiler::getToken("UI", "LocalizationService::attemptTranslation", -1);
        __cxa_guard_release(&byte_2A28428);
      }
      v8 = qword_2A28420;
      v9 = RBX::Profiler::enterRegion(qword_2A28420);
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( !RBX::LocalizationService::instanceCanAutoTranslate(instance) )
      {
        if ( byte_2A28BE8 )
        {
          if ( (*(_BYTE *)text & 1) != 0 )
            v18 = (const char *)*((_QWORD *)text + 2);
          else
            v18 = (char *)text + 1;
          v17 = 0;
          FLog::FastLogFormatted(byte_2A28BE8, "instanceCanAutoTranslate failed: %s", v18);
        }
        else
        {
          v17 = 0;
        }
        goto LABEL_114;
      }
      enterTimestamp = v9;
      v59 = 0;
      v60 = 0;
      p_parent = &instance->parent;
      v63 = (RBX::Instance *)instance;
      parent = instance->parent;
      if ( parent )
      {
        v12 = &instance->parent;
        while ( 1 )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
          v15 = *v12;
          parent = v15->parent;
          v12 = &v15->parent;
          if ( !parent )
            goto LABEL_9;
        }
        if ( stru_2A277F0.value )
        {
          RBX::Localization::localeIdCanonicalize((__int64)parameterTranslator, (unsigned __int8 *)&xmmword_2A27808);
          v16 = v63;
        }
        else
        {
          v34 = *((unsigned __int8 *)this + 632);
          if ( (v34 & 1) != 0 )
            v35 = *((_QWORD *)this + 80);
          else
            v35 = v34 >> 1;
          v16 = v63;
          if ( v35 )
            std::string::basic_string(parameterTranslator, (char *)this + 632);
          else
            std::string::basic_string(parameterTranslator, (char *)this + 560);
        }
        if ( (v59 & 1) != 0 )
        {
          *(_BYTE *)v60 = 0;
          *((_QWORD *)&v59 + 1) = 0;
        }
        else
        {
          LOWORD(v59) = 0;
        }
      }
      else
      {
LABEL_9:
        RBX::LocalizationService::getInGameLocaleId((RBX::LocalizationService *)parameterTranslator, (__int64)this);
        v16 = v63;
        if ( (v59 & 1) != 0 )
        {
          *(_BYTE *)v60 = 0;
          *((_QWORD *)&v59 + 1) = 0;
        }
        else
        {
          LOWORD(v59) = 0;
        }
      }
      std::string::reserve(&v59, 0);
      v60 = v65;
      v59 = *(_OWORD *)&parameterTranslator[0]._vptr$ParameterTranslator;
      if ( ((__int64)parameterTranslator[0]._vptr$ParameterTranslator & 1) != 0 )
      {
        if ( *((_QWORD *)&v59 + 1) )
          goto LABEL_27;
      }
      else if ( (unsigned __int64)LOBYTE(parameterTranslator[0]._vptr$ParameterTranslator) >> 1 )
      {
LABEL_27:
        token = v8;
        LocaleFormatInfo = RBX::Localization::getLocaleFormatInfo((const std::string *)&v59);
        v67 = 0;
        ptr = 0;
        if ( v16 )
          RBX::recurseInstanceContext(v16, 0, (std::string *)&v67);
        RootLocalizationTable = RBX::getRootLocalizationTable(v16);
        if ( RootLocalizationTable )
        {
          while ( 1 )
          {
            parameterTranslator[0]._vptr$ParameterTranslator = (int (**)(void))&off_28BE9E0;
            parameterTranslator[1]._vptr$ParameterTranslator = (int (**)(void))RootLocalizationTable;
            v65 = &v59;
            v66 = LocaleFormatInfo;
            scraper.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)*((_QWORD *)this + 65);
            v20 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 66);
            scraper.pn.pi_ = v20;
            if ( v20 )
              _InterlockedAdd(&v20->use_count_, 1u);
            v55.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int8 *)this + 978);
            v55.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)&scraper;
            v21 = RBX::LocalizationTable::attemptTranslation(
                    RootLocalizationTable,
                    (const std::string *)&v67,
                    text,
                    (const std::string *)&v59,
                    parameterTranslator,
                    v71,
                    v72,
                    v55,
                    v57);
            pi = scraper.pn.pi_;
            if ( scraper.pn.pi_ )
            {
              if ( !_InterlockedSub(&scraper.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            if ( v21 )
              break;
            if ( byte_2A28BE8 )
            {
              v23 = *((_QWORD *)RootLocalizationTable + 8);
              if ( (*(_BYTE *)v23 & 1) != 0 )
                v24 = *(const char **)(v23 + 16);
              else
                v24 = (const char *)(v23 + 1);
              v25 = (char *)text + 1;
              if ( (*(_BYTE *)text & 1) != 0 )
                v25 = (const char *)*((_QWORD *)text + 2);
              v26 = (char *)&v67 + 1;
              if ( (v67 & 1) != 0 )
                v26 = (const char *)ptr;
              v27 = (char *)&v59 + 1;
              if ( (v59 & 1) != 0 )
                v27 = (const char *)v60;
              FLog::FastLogFormatted(
                byte_2A28BE8,
                "LS::attemptTranslation (firstTable) returned false: table=%s, text=%s, context=%s, locale=%s",
                v24,
                v25,
                v26,
                v27);
            }
            RootLocalizationTable = (RBX::LocalizationTable *)*((_QWORD *)RootLocalizationTable + 11);
            if ( RootLocalizationTable )
            {
              v28 = *((_QWORD *)RootLocalizationTable + 3);
              v29 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)v29 + 363) <= *((unsigned __int16 *)v29 + 364) )
                continue;
            }
            goto LABEL_85;
          }
          v8 = token;
          v9 = enterTimestamp;
          if ( stru_2A27878.value )
          {
LABEL_109:
            v53 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
            sample = v53;
            PercentileAggregator<float>::addSample((RBX::LocalizationService *)((char *)this + 280), &sample);
          }
LABEL_110:
          v17 = 1;
          if ( (v67 & 1) == 0 )
            goto LABEL_112;
          goto LABEL_111;
        }
        v30 = *p_parent;
        if ( *p_parent )
        {
          while ( 1 )
          {
            v31 = v30->descriptor;
            v32 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) <= *((unsigned __int16 *)v32 + 364) )
              break;
            v33 = *p_parent;
            v30 = v33->parent;
            p_parent = &v33->parent;
            if ( !v30 )
              goto LABEL_57;
          }
        }
        else
        {
LABEL_57:
          if ( *((_BYTE *)this + 920) )
          {
            v70 = (RBX::LocalizationService *)((char *)this + 928);
          }
          else
          {
            v70 = (RBX::LocalizationService *)((char *)this + 928);
            RBX::LocalizationService::appendSortedChildTables(
              this,
              (const RBX::Instance *)this,
              (RBX::LocalizationService *)((char *)this + 928));
            v36 = *((_QWORD *)this + 91);
            if ( v36 )
            {
              v37 = (_QWORD *)*((_QWORD *)this + 117);
              if ( (unsigned __int64)v37 >= *((_QWORD *)this + 118) )
              {
                std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable> const&>(
                  v70,
                  (const boost::shared_ptr<RBX::LocalizationTable> *)((char *)this + 728));
              }
              else
              {
                *v37 = v36;
                v38 = *((_QWORD *)this + 92);
                v37[1] = v38;
                if ( v38 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v38 + 8), 1u);
                  v37 = (_QWORD *)*((_QWORD *)this + 117);
                }
                *((_QWORD *)this + 117) = v37 + 2;
              }
            }
            *((_BYTE *)this + 920) = 1;
          }
          v39 = (const RBX::LocalizationTable **)*((_QWORD *)this + 116);
          v40 = (const RBX::LocalizationTable **)*((_QWORD *)this + 117);
          if ( v39 != v40 )
          {
            while ( 1 )
            {
              parameterTranslator[0]._vptr$ParameterTranslator = (int (**)(void))&off_28BEA10;
              parameterTranslator[1]._vptr$ParameterTranslator = (int (**)(void))v70;
              v65 = &v59;
              v66 = LocaleFormatInfo;
              v41 = *v39;
              v74.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)*((_QWORD *)this + 65);
              v42 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 66);
              v74.pn.pi_ = v42;
              if ( v42 )
                _InterlockedAdd(&v42->use_count_, 1u);
              v56.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int8 *)this + 978);
              v56.px = (boost::shared_ptr<RBX::TextScraper>::element_type *)&v74;
              v43 = RBX::LocalizationTable::attemptTranslation(
                      v41,
                      (const std::string *)&v67,
                      text,
                      (const std::string *)&v59,
                      parameterTranslator,
                      v71,
                      v72,
                      v56,
                      v57);
              v44 = v74.pn.pi_;
              if ( v74.pn.pi_ )
              {
                if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
                  if ( !_InterlockedSub(&v44->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
                }
              }
              if ( v43 )
                break;
              v39 += 2;
              if ( v40 == v39 )
                goto LABEL_85;
            }
            v8 = token;
            v9 = enterTimestamp;
            if ( stru_2A27878.value )
              goto LABEL_109;
            goto LABEL_110;
          }
        }
LABEL_85:
        if ( !v72->sourceMatch )
          RBX::LocalizationService::addUntranslatedString(this, v63, (const std::string *)&v67, text);
        if ( stru_2A27898.value )
        {
          v45.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>>>::find<std::string>(
                          &stru_2A283E8,
                          (const std::string *)&v59).__node_;
          if ( v45.__node_ )
          {
            node = v45.__node_;
            v8 = token;
            v9 = enterTimestamp;
            if ( stru_2A27878.value )
            {
              v47 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
              *(float *)&parameterTranslator[0]._vptr$ParameterTranslator = v47;
              PercentileAggregator<float>::addSample(
                (RBX::LocalizationService *)((char *)this + 280),
                (const float *)parameterTranslator);
            }
            next = node[5].__next_;
            if ( !next )
            {
              std::runtime_error::runtime_error(
                (std::runtime_error *)parameterTranslator,
                "call to empty boost::function");
              parameterTranslator[0]._vptr$ParameterTranslator = (int (**)(void))off_2875ED8;
              boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)parameterTranslator);
            }
            v17 = (*(__int64 (__fastcall **)(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> >,void *> *>::__next_pointer, RBX::Instance *, __int128 *, std::string *))(((unsigned __int64)next & 0xFFFFFFFFFFFFFFFELL) + 8))(
                    node + 6,
                    v63,
                    &v67,
                    v71);
            if ( (v67 & 1) != 0 )
              goto LABEL_111;
LABEL_112:
            if ( (v59 & 1) == 0 )
            {
LABEL_114:
              RBX::Profiler::leaveRegion(v8, v9);
              return v17;
            }
LABEL_113:
            operator delete(v60);
            goto LABEL_114;
          }
        }
        if ( !byte_2A28BE8 )
        {
LABEL_103:
          if ( stru_2A27878.value )
          {
            v8 = token;
            v9 = enterTimestamp;
            v52 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
            *(float *)&parameterTranslator[0]._vptr$ParameterTranslator = v52;
            PercentileAggregator<float>::addSample(
              (RBX::LocalizationService *)((char *)this + 280),
              (const float *)parameterTranslator);
            v17 = 0;
            if ( (v67 & 1) == 0 )
              goto LABEL_112;
          }
          else
          {
            v17 = 0;
            v8 = token;
            v9 = enterTimestamp;
            if ( (v67 & 1) == 0 )
              goto LABEL_112;
          }
LABEL_111:
          operator delete(ptr);
          goto LABEL_112;
        }
        if ( (*(_BYTE *)text & 1) != 0 )
        {
          v49 = (const char *)*((_QWORD *)text + 2);
          if ( (v67 & 1) == 0 )
            goto LABEL_97;
        }
        else
        {
          v49 = (char *)text + 1;
          if ( (v67 & 1) == 0 )
          {
LABEL_97:
            v50 = (char *)&v67 + 1;
            if ( (v59 & 1) == 0 )
            {
LABEL_98:
              v51 = (char *)&v59 + 1;
LABEL_102:
              FLog::FastLogFormatted(
                byte_2A28BE8,
                "LS::attemptTranslation (all tables) returned false: text=%s, context=%s, locale=%s",
                v49,
                v50,
                v51);
              goto LABEL_103;
            }
LABEL_101:
            v51 = (const char *)v60;
            goto LABEL_102;
          }
        }
        v50 = (const char *)ptr;
        if ( (v59 & 1) == 0 )
          goto LABEL_98;
        goto LABEL_101;
      }
      v17 = 0;
      if ( !byte_2A28BE8 )
      {
        v9 = enterTimestamp;
        if ( (v59 & 1) == 0 )
          goto LABEL_114;
        goto LABEL_113;
      }
      v9 = enterTimestamp;
      FLog::FastLog(byte_2A28BE8, "LS::attemptTranslation failed due to empty localeId!", 0);
      goto LABEL_112;
    }
  }
  else if ( v7 >> 1 >= 2 )
  {
    goto LABEL_3;
  }
  return 0;
}


// Address: 0x1502500 | Name: _ZN3RBX19LocalizationService24instanceCanAutoTranslateEPKNS_8InstanceE
bool __fastcall RBX::LocalizationService::instanceCanAutoTranslate(const RBX::Instance *instance)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbp
  RBX::Reflection::ClassDescriptor *v5; // rax
  bool v6; // r14
  const RBX::Reflection::ClassDescriptor *v7; // rbp
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::Reflection::ClassDescriptor *v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax

  if ( instance )
  {
    v1 = instance;
    do
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && !LOBYTE(v1[1].registry.px) )
      {
        break;
      }
      v4 = v1->descriptor;
      v5 = Class_getDescriptorPtr(0);
      v6 = 1;
      if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                              + 364) )
        return v6;
      v7 = v1->descriptor;
      v8 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364) )
        return v6;
      v9 = v1->descriptor;
      v10 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                               + 364) )
        return v6;
      v1 = v1->parent;
    }
    while ( v1 );
  }
  return 0;
}


// Address: 0x15025d0 | Name: _ZN3RBX19LocalizationService30retranslateInstanceAndChildrenEPNS_8InstanceEb
void __fastcall RBX::LocalizationService::retranslateInstanceAndChildren(RBX::Instance *instance, bool languageChanged)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbx
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Instance ***px; // rax
  RBX::Instance **v7; // rbp
  RBX::Instance **v8; // r12
  RBX::Instance *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v10; // r13
  RBX::Reflection::ClassDescriptor *v11; // rax
  volatile signed __int32 *h; // r13
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::TextBox::retranslatePlaceholderText((RBX::TextBox *)instance);
    v4 = instance->descriptor;
    v5 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                            + 364) )
      (*((void (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 56))(instance);
    px = (RBX::Instance ***)instance->children.object.px;
    if ( px )
    {
      v7 = *px;
      v8 = px[1];
      if ( *px != v8 )
      {
        while ( 1 )
        {
          v9 = *v7;
          if ( !*v7 )
            goto LABEL_20;
          v10 = v9->descriptor;
          v11 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11 + 364) )
            goto LABEL_20;
          if ( LOBYTE(v9[1].registry.px) )
            break;
LABEL_21:
          v7 += 2;
          if ( v7 == v8 )
            return;
        }
        if ( !languageChanged )
        {
          h = (volatile signed __int32 *)v9[3].name.h.h;
          if ( h )
          {
            v13 = *((_DWORD *)h + 2);
            while ( v13 )
            {
              v14 = v13;
              v13 = _InterlockedCompareExchange(h + 2, v13 + 1, v13);
              if ( v14 == v13 )
              {
                v15 = *(_QWORD *)&v9[3].archivable;
                if ( !_InterlockedSub(h + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
                  if ( !_InterlockedSub(h + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
                }
                if ( v15 )
                  goto LABEL_21;
                break;
              }
            }
          }
        }
LABEL_20:
        RBX::LocalizationService::retranslateInstanceAndChildren(*v7, languageChanged);
        goto LABEL_21;
      }
    }
  }
}


// Address: 0x1502740 | Name: _ZN3RBX19LocalizationService32invalidateAutoLocalizationTablesEv
void __fastcall RBX::LocalizationService::invalidateAutoLocalizationTables(RBX::LocalizationService *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12

  *((_BYTE *)this + 920) = 0;
  v1 = *((_QWORD *)this + 116);
  for ( i = *((_QWORD *)this + 117); v1 != i; i -= 16 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 117) = v1;
  RBX::LocalizationService::invalidateAutoTranslations(this, 0);
}


// Address: 0x15027d0 | Name: _ZNK3RBX19LocalizationService23appendSortedChildTablesEPKNS_8InstanceERNSt3__16vectorIN5boost10shared_ptrINS_17LocalizationTableEEENS4_9allocatorIS9_EEEE
void __fastcall RBX::LocalizationService::appendSortedChildTables(
        const RBX::LocalizationService *this,
        const RBX::Instance *instance,
        std::vector<boost::shared_ptr<RBX::LocalizationTable>> *out)
{
  _QWORD *px; // rcx
  __int64 v4; // rax
  __int64 *v6; // rax
  __int64 v7; // r13
  __int64 v8; // rbp
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v11; // rbx
  const RBX::Instance *v12; // rsi
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::LocalizationTable>::element_type **v14; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::shared_ptr<RBX::LocalizationTable> v16; // [rsp+0h] [rbp-48h] BYREF

  px = instance->children.object.px;
  if ( px )
  {
    v4 = px[1] - *px;
    if ( v4 )
    {
      std::vector<boost::shared_ptr<RBX::LocalizationTable>>::reserve(
        out,
        (v4 >> 4) + ((__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 4));
      v6 = (__int64 *)instance->children.object.px;
      v7 = *v6;
      v8 = v6[1];
      if ( *v6 != v8 )
      {
        do
        {
          if ( *(_QWORD *)v7
            && (v9 = *(_QWORD *)(*(_QWORD *)v7 + 24LL),
                DescriptorPtr = Class_getDescriptorPtr(0),
                *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
          {
            v12 = *(const RBX::Instance **)v7;
            v16.px = *(boost::shared_ptr<RBX::LocalizationTable>::element_type **)v7;
            v13 = *(boost::detail::sp_counted_base **)(v7 + 8);
            v16.pn.pi_ = v13;
            if ( v13 )
              _InterlockedAdd(&v13->use_count_, 1u);
            if ( v12 )
            {
              RBX::LocalizationService::appendSortedChildTables(this, v12, out);
              v14 = (boost::shared_ptr<RBX::LocalizationTable>::element_type **)*((_QWORD *)out + 1);
              if ( (unsigned __int64)v14 >= *((_QWORD *)out + 2) )
              {
                std::vector<boost::shared_ptr<RBX::LocalizationTable>>::__emplace_back_slow_path<boost::shared_ptr<RBX::LocalizationTable>&>(
                  out,
                  &v16);
              }
              else
              {
                *v14 = v16.px;
                pi = v16.pn.pi_;
                v14[1] = v16.pn.pi_;
                if ( pi )
                {
                  _InterlockedAdd(&pi->use_count_, 1u);
                  v14 = (boost::shared_ptr<RBX::LocalizationTable>::element_type **)*((_QWORD *)out + 1);
                }
                *((_QWORD *)out + 1) = v14 + 2;
              }
            }
          }
          else
          {
            v16 = 0;
          }
          v11 = v16.pn.pi_;
          if ( v16.pn.pi_ && !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
          v7 += 16;
        }
        while ( v8 != v7 );
      }
    }
  }
}


// Address: 0x1502980 | Name: _ZN3RBX18TablePtrTranslatorC2EPNS_17LocalizationTableEPKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPKNS_12Localization10FormatInfoE
void __fastcall RBX::TablePtrTranslator::TablePtrTranslator(
        RBX::TablePtrTranslator *this,
        RBX::LocalizationTable *table,
        const std::string *localeId,
        const RBX::Localization::FormatInfo *formatInfo)
{
  this->_vptr$ParameterTranslator = (int (**)(void))&off_28BE9E0;
  this->table = table;
  this->localeId = localeId;
  this->formatInfo = formatInfo;
}


// Address: 0x15029a0 | Name: _ZNK3RBX18TablePtrTranslator20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::TablePtrTranslator::appendTranslatedText(
        const RBX::TablePtrTranslator *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  if ( !RBX::LocalizationTable::appendTranslatedText(this->table, text, textSize, this->localeId, out) )
    std::string::append(out, text, textSize);
}


// Address: 0x15029e0 | Name: _ZNK3RBX18TablePtrTranslator13getFormatInfoEv
const RBX::Localization::FormatInfo *__fastcall RBX::TablePtrTranslator::getFormatInfo(
        const RBX::TablePtrTranslator *this)
{
  return this->formatInfo;
}


// Address: 0x15029f0 | Name: _ZN3RBX22TableListPtrTranslatorC2EPKNSt3__16vectorIN5boost10shared_ptrINS_17LocalizationTableEEENS1_9allocatorIS6_EEEEPKNS1_12basic_stringIcNS1_11char_traitsIcEENS7_IcEEEEPKNS_12Localization10FormatInfoE
void __fastcall RBX::TableListPtrTranslator::TableListPtrTranslator(
        RBX::TableListPtrTranslator *this,
        const std::vector<boost::shared_ptr<RBX::LocalizationTable>> *tables,
        const std::string *localeId,
        const RBX::Localization::FormatInfo *formatInfo)
{
  this->_vptr$ParameterTranslator = (int (**)(void))&off_28BEA10;
  this->tables = tables;
  this->localeId = localeId;
  this->formatInfo = formatInfo;
}


// Address: 0x1502a10 | Name: _ZNK3RBX22TableListPtrTranslator20appendTranslatedTextEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::TableListPtrTranslator::appendTranslatedText(
        const RBX::TableListPtrTranslator *this,
        const char *text,
        size_t textSize,
        std::string *out)
{
  const std::vector<boost::shared_ptr<RBX::LocalizationTable>> *tables; // rax
  const RBX::LocalizationTable **v7; // rbx
  const RBX::LocalizationTable **v8; // rbp

  tables = this->tables;
  v7 = *(const RBX::LocalizationTable ***)tables;
  v8 = (const RBX::LocalizationTable **)*((_QWORD *)tables + 1);
  if ( *(const RBX::LocalizationTable ***)tables == v8 )
  {
LABEL_4:
    std::string::append(out, text, textSize);
  }
  else
  {
    while ( !RBX::LocalizationTable::appendTranslatedText(*v7, text, textSize, this->localeId, out) )
    {
      v7 += 2;
      if ( v8 == v7 )
        goto LABEL_4;
    }
  }
}


// Address: 0x1502a80 | Name: _ZNK3RBX22TableListPtrTranslator13getFormatInfoEv
const RBX::Localization::FormatInfo *__fastcall RBX::TableListPtrTranslator::getFormatInfo(
        const RBX::TableListPtrTranslator *this)
{
  return this->formatInfo;
}


// Address: 0x1502a90 | Name: _ZN3RBX19LocalizationService39LocalizationServicePerformanceAnalytics28updateAttemptTranslationDataEd
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::updateAttemptTranslationData(
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this,
        double a2,
        const double duration)
{
  float v3; // xmm0_4
  float sample; // [rsp+0h] [rbp-4h] BYREF

  v3 = a2;
  sample = v3;
  PercentileAggregator<float>::addSample(this, &sample);
}


// Address: 0x1502ab0 | Name: _ZN3RBX19LocalizationService16createCloudTableEv
void __fastcall RBX::LocalizationService::createCloudTable(RBX::LocalizationService *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::LocalizationTable> v2; // rax
  volatile signed __int32 *v3; // r14
  __int64 v4; // r14
  __int64 i; // rbx
  volatile signed __int32 *v6; // r12
  __int128 v7; // [rsp+0h] [rbp-38h]

  if ( !*((_QWORD *)this + 91) )
  {
    v2 = RBX::Creatable<RBX::Instance>::create<RBX::LocalizationTable>();
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 92);
    *(_OWORD *)((char *)this + 728) = v7;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
          v3,
          v1,
          v2.pn.pi_);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    *(_BYTE *)(*((_QWORD *)this + 91) + 450LL) = 1;
    *((_BYTE *)this + 920) = 0;
    v4 = *((_QWORD *)this + 116);
    for ( i = *((_QWORD *)this + 117); v4 != i; i -= 16 )
    {
      v6 = *(volatile signed __int32 **)(i - 8);
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          v1,
          v2.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    *((_QWORD *)this + 117) = v4;
  }
}


// Address: 0x1502be0 | Name: _ZN3RBX19LocalizationService19parseLocaleManifestEv
void __fastcall RBX::LocalizationService::parseLocaleManifest(RBX::LocalizationService *this)
{
  const char *v1; // r12
  size_t v2; // rax
  size_t v3; // rbx
  char *v4; // r13
  size_t v5; // rbp
  const char *ParseError; // r14
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r15
  char *v10; // rax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  size_t v15; // rbx
  __int64 v16; // rax
  char v17; // bl
  void *v18; // rbp
  unsigned __int64 v19; // rax
  char v20; // cl
  void *v21; // rax
  __int128 dest; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  __int128 v24; // [rsp+20h] [rbp-F8h] BYREF
  void *v25; // [rsp+30h] [rbp-E8h]
  RBX::json::Value v26; // [rsp+40h] [rbp-D8h] BYREF
  void *v27; // [rsp+50h] [rbp-C8h]
  RBX::json::ArrayIteratorHelper v28; // [rsp+58h] [rbp-C0h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+60h] [rbp-B8h] BYREF
  RBX::json::ArrayIterator v30; // [rsp+68h] [rbp-B0h] BYREF
  RBX::json::Value v31; // [rsp+70h] [rbp-A8h] BYREF
  RBX::json::Value v32; // [rsp+80h] [rbp-98h] BYREF
  RBX::json::Value v33; // [rsp+90h] [rbp-88h] BYREF
  RBX::json::Value v34; // [rsp+A0h] [rbp-78h] BYREF
  RBX::json::Value v35; // [rsp+B0h] [rbp-68h] BYREF
  void *v36; // [rsp+C0h] [rbp-58h]
  RBX::json::Document v37; // [rsp+C8h] [rbp-50h] BYREF
  unsigned __int64 v38; // [rsp+E0h] [rbp-38h]

  v38 = __readfsqword(0x28u);
  v24 = 0;
  v25 = 0;
  if ( (*((_BYTE *)this + 848) & 1) != 0 )
    v1 = (const char *)*((_QWORD *)this + 108);
  else
    v1 = (char *)this + 849;
  dest = 0;
  ptr = 0;
  v2 = strlen(v1);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    ptr = v4;
    *(_QWORD *)&dest = v5 | 1;
    *((_QWORD *)&dest + 1) = v3;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v2;
  v4 = (char *)&dest + 1;
  if ( v2 )
LABEL_9:
    memcpy(v4, v1, v3);
  v4[v3] = 0;
  RBX::json::parse(&v37, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !RBX::json::Document::hasError(&v37) )
  {
    if ( !RBX::json::Value::isObject(&v37) )
    {
      std::string::assign(&v24, "Manifest parse - Not a JSON object");
      goto LABEL_61;
    }
    v31 = RBX::json::Value::operator[](&v37, "translations");
    if ( RBX::json::Value::isArray(&v31) )
    {
      v28.value = RBX::json::Value::elements(&v31).value;
      v30.it = RBX::json::ArrayIteratorHelper::begin(&v28).it;
      rhs.it = RBX::json::ArrayIteratorHelper::end(&v28).it;
      while ( 1 )
      {
        if ( !RBX::json::ArrayIterator::operator!=(&v30, &rhs) )
          goto LABEL_61;
        v34 = RBX::json::ArrayIterator::operator*(&v30);
        v33 = RBX::json::Value::operator[](&v34, "assetUrl");
        v32 = RBX::json::Value::operator[](&v34, "locale");
        if ( RBX::json::Value::valid(&v33) && RBX::json::Value::is<std::string>(&v33) )
        {
          dest = 0;
          ptr = 0;
          RBX::json::Value::get(&v35);
          if ( (dest & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          v35 = 0;
          v36 = 0;
        }
        if ( RBX::json::Value::valid(&v32) && RBX::json::Value::is<std::string>(&v32) )
        {
          dest = 0;
          ptr = 0;
          RBX::json::Value::get(&v26);
          if ( (dest & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          v26 = 0;
          v27 = 0;
        }
        if ( ((__int64)v35.value & 1) != 0 )
        {
          if ( !*(_QWORD *)&v35.isDead )
            goto LABEL_41;
        }
        else if ( !((unsigned __int64)LOBYTE(v35.value) >> 1) )
        {
          goto LABEL_41;
        }
        if ( ((__int64)v26.value & 1) != 0 )
        {
          if ( !*(_QWORD *)&v26.isDead )
            goto LABEL_41;
        }
        else if ( !((unsigned __int64)LOBYTE(v26.value) >> 1) )
        {
LABEL_41:
          std::string::assign(&v24, "Manifest parse error: invalid asset url and/or locale");
LABEL_42:
          if ( ((__int64)v26.value & 1) == 0 )
            goto LABEL_44;
LABEL_43:
          operator delete(v27);
          goto LABEL_44;
        }
        RBX::Localization::localeIdCanonicalize((__int64)&dest, (unsigned __int8 *)&v26);
        v10 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 872),
                        &dest);
        std::string::operator=((soap *)(v10 + 24), (int)&v35, v11, v12, v13, v14);
        if ( (dest & 1) == 0 )
          goto LABEL_42;
        operator delete(ptr);
        if ( ((__int64)v26.value & 1) != 0 )
          goto LABEL_43;
LABEL_44:
        if ( ((__int64)v35.value & 1) != 0 )
          operator delete(v36);
        RBX::json::ArrayIterator::operator++(&v30);
      }
    }
    v19 = *((unsigned __int8 *)this + 848);
    if ( (v19 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 107) != 2 )
        goto LABEL_60;
    }
    else if ( v19 >> 1 != 2 )
    {
LABEL_60:
      std::string::assign(&v24, "Manifest parse error: Malformed (non-empty) translation list.");
      goto LABEL_61;
    }
    if ( !(unsigned int)std::string::compare((char *)this + 848, 0, -1, "{}", 2) )
      goto LABEL_61;
    goto LABEL_60;
  }
  ParseError = RBX::json::Document::getParseError(&v37);
  dest = 0;
  ptr = 0;
  v7 = strlen(ParseError);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v21);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v15 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v15);
    ptr = v9;
    *(_QWORD *)&dest = v15 | 1;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_49;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_49:
    memcpy(v9, ParseError, v8);
  v9[v8] = 0;
  v16 = std::string::insert(&dest, 0, "Manifest parse error: ");
  v17 = *(_BYTE *)v16;
  v35 = *(RBX::json::Value *)(v16 + 1);
  v18 = *(void **)(v16 + 16);
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  if ( (v24 & 1) != 0 )
  {
    *(_BYTE *)v25 = 0;
    *((_QWORD *)&v24 + 1) = 0;
  }
  else
  {
    LOWORD(v24) = 0;
  }
  std::string::reserve(&v24, 0);
  LOBYTE(v24) = v17;
  *(_QWORD *)((char *)&v24 + 1) = v35.value;
  *((_QWORD *)&v24 + 1) = *(RBX::json::rjsValue **)((char *)&v35.value + 7);
  v25 = v18;
  v35.value = 0;
  *(RBX::json::rjsValue **)((char *)&v35.value + 7) = 0;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
LABEL_61:
  RBX::json::Document::~Document(&v37);
  v20 = v24 & 1;
  if ( (v24 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v24 + 1) )
      goto LABEL_68;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v24 >> 1) )
  {
    goto LABEL_68;
  }
  std::operator+<char>(&dest, "Malformed manifest:", &v24);
  RBX::`anonymous namespace'::reportLocalizationLoadingError((const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v20 = v24 & 1;
LABEL_68:
  if ( v20 )
    operator delete(v25);
}


// Address: 0x15034e0 | Name: _ZN3RBX19LocalizationService17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::LocalizationService::onPropertyChanged(
        RBX::LocalizationService *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  if ( descriptor == &stru_2A27E88 )
  {
    if ( RBX::TextScraper::isRunning(*((const RBX::TextScraper **)this + 65)) )
    {
      *((_BYTE *)this + 976) = 0;
      RBX::TextScraper::stopService(*((RBX::TextScraper **)this + 65));
    }
    else
    {
      RBX::LocalizationService::startTextScraperService(this, 1);
    }
  }
}


// Address: 0x1503530 | Name: _ZN3RBX19LocalizationService23startTextScraperServiceEb
bool __fastcall RBX::LocalizationService::startTextScraperService(
        RBX::LocalizationService *this,
        bool enforceRequirements)
{
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // rbx
  RBX::Network::GameLaunchIntent v5; // esi
  bool started; // bp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::OnDemandInstance *v8; // rax

  v3 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v3 )
    return 0;
  v4 = v3;
  v5 = *((_DWORD *)v3 + 492);
  if ( v5 == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client && (unsigned int)dword_2A277B4 > 0x1A2 )
    return 0;
  if ( enforceRequirements )
  {
    if ( v5 == RBX::Network::GameLaunchIntent::GameLaunchIntent_Client )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v3 + 136))->px;
      if ( !px )
        return 0;
      v8 = px[2].onDemandPtr.px;
      if ( !v8 || *((_DWORD *)v8 + 353) < dword_285CBD0 )
        return 0;
    }
    *((_BYTE *)this + 976) = 1;
    if ( !*((_BYTE *)this + 977) )
      return 0;
    v5 = *((_DWORD *)v4 + 492);
  }
  started = RBX::TextScraper::startService(*((RBX::TextScraper **)this + 65), v5, this);
  if ( *((_DWORD *)v4 + 492) == 3 )
  {
    if ( started )
      RBX::StandardOut::printf(MESSAGE_INFO, "Text scraper successfully started.");
    else
      RBX::StandardOut::printf(MESSAGE_WARNING, "Text scraper failed to start.");
  }
  RBX::LocalizationService::invalidateAutoTranslations(this, 0);
  return started;
}


// Address: 0x1503610 | Name: _ZN3RBX19LocalizationService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::LocalizationService::onServiceProvider(
        RBX::LocalizationService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::connection *v5; // rbx
  RBX::DataModel *v6; // rax
  RBX::Players *v7; // rax
  void *t; // rdi
  __m128i v9; // xmm1
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LocalizationService,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::LocalizationService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  v5 = (rbx::signals::connection *)((char *)this + 1048);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 131);
  if ( !newProvider )
  {
    if ( !oldProvider )
      goto LABEL_14;
    *((_BYTE *)this + 976) = 0;
    RBX::TextScraper::stopService(*((RBX::TextScraper **)this + 65));
    function.l_.a1_.t_ = (RBX::LocalizationService *)operator new(0x30u);
    function.f_ = (boost::_mfi::mf1<void,RBX::LocalizationService,const boost::shared_ptr<RBX::Instance> &>)xmmword_3E8530;
    strcpy((char *)function.l_.a1_.t_, "TrackPlayerTextScraping_QueueExceededCount");
    v9 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)*((unsigned __int64 *)this + 123), (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)&function,
      *(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64,
      *(double *)v9.m128i_i64,
      0);
    if ( ((__int64)function.f_.f_ & 1) == 0 )
      goto LABEL_14;
    t = function.l_.a1_.t_;
LABEL_13:
    operator delete(t);
    goto LABEL_14;
  }
  v6 = RBX::DataModel::get((RBX::Instance *)newProvider);
  if ( v6 )
  {
    if ( *((_DWORD *)v6 + 492) == 2 )
    {
      v7 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)v6 + 136));
      if ( v7 )
      {
        function.f_ = (boost::_mfi::mf1<void,RBX::LocalizationService,const boost::shared_ptr<RBX::Instance> &>)(unsigned __int64)RBX::LocalizationService::onPlayerRemoving;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LocalizationService,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::LocalizationService*>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v7 + 93,
          &function);
        if ( rbx::signals::connection::operator!=(v5, &other) )
        {
          rbx::signals::connection::disconnect(v5);
          rbx::signals::connection::operator=(v5, &other);
        }
        t = other.weak_slot.p_;
        if ( other.weak_slot.p_ )
        {
          if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            goto LABEL_13;
        }
      }
    }
  }
LABEL_14:
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
}


// Address: 0x15037e0 | Name: _ZN3RBX19LocalizationService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::LocalizationService::processRemoteEvent(
        RBX::LocalizationService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Player> v9; // kr00_16
  volatile signed __int32 *pi; // rbp
  boost::detail::sp_counted_base *v11; // rbx
  const RBX::Reflection::Variant *v12; // rsi
  unsigned __int64 v13; // r8
  boost::shared_ptr<const RBX::Reflection::Tuple> v14; // kr10_16
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *v16; // rbp
  boost::shared_ptr<const RBX::Reflection::Tuple> v17; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  boost::shared_ptr<RBX::Player> player; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> message; // [rsp+48h] [rbp-40h] BYREF

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_285CD08 )
  {
LABEL_2:
    RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
    return;
  }
  player = 0;
  RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(
    (boost::shared_ptr<RBX::Instance>::element_type **)&v17,
    (const RBX::Reflection::Variant *)(*(_QWORD *)args + 112LL));
  if ( v17.px )
  {
    v7 = *((_QWORD *)v17.px + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = (boost::shared_ptr<RBX::Player>)v17;
      if ( v17.pn.pi_ )
        _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
    }
    else
    {
      v9 = (boost::shared_ptr<RBX::Player>)0LL;
    }
    player = v9;
  }
  pi = (volatile signed __int32 *)v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  if ( player.px )
  {
    v17.px = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)player.px);
    if ( !RBX::SystemAddress::operator!=((const RBX::SystemAddress *)&v17, source) )
    {
      RBX::Reflection::Variant::get<int>(*(const RBX::Reflection::Variant **)args);
      v12 = (const RBX::Reflection::Variant *)(*(_QWORD *)args + 224LL);
      RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Reflection::Tuple const>>(v12);
      v14 = v17;
      message = v17;
      if ( v17.pn.pi_ )
        _InterlockedAdd(&v17.pn.pi_->use_count_, 1u);
      RBX::LocalizationService::processTextScraperClientMessageWithPlayer(
        this,
        (int)v12,
        &player,
        (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v13, &message));
      if ( v14.pn.pi_ )
      {
        if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14.pn.pi_->_vptr$sp_counted_base + 2))(v14.pn.pi_);
          if ( !_InterlockedSub(&v14.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14.pn.pi_->_vptr$sp_counted_base + 3))(v14.pn.pi_);
        }
      }
      v15 = (volatile signed __int32 *)v17.pn.pi_;
      if ( v17.pn.pi_ )
      {
        if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      v16 = player.pn.pi_;
      if ( player.pn.pi_ )
      {
        if ( !_InterlockedSub(&player.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      goto LABEL_2;
    }
    v17 = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    v17 = (boost::shared_ptr<const RBX::Reflection::Tuple>)xmmword_3E53F0;
    strcpy((char *)ptr, "TrackPlayerTextScraping_PlayerSenderMismatch");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v17, 1, 0);
    if ( ((__int64)v17.px & 1) != 0 )
      operator delete(ptr);
    v11 = player.pn.pi_;
    if ( player.pn.pi_ )
    {
      if ( !_InterlockedSub(&player.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
LABEL_21:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
  }
  else
  {
    v17 = 0;
    ptr = 0;
    ptr = operator new(0x20u);
    v17 = (boost::shared_ptr<const RBX::Reflection::Tuple>)xmmword_3E71E0;
    strcpy((char *)ptr, "TextScraping_MissingPlayerError");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v17, 1, 0);
    if ( ((__int64)v17.px & 1) != 0 )
      operator delete(ptr);
    v11 = player.pn.pi_;
    if ( player.pn.pi_ )
    {
      if ( !_InterlockedSub(&player.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          goto LABEL_21;
      }
    }
  }
}


// Address: 0x1503d50 | Name: _ZN3RBX19LocalizationService27startTextScraper_deprecatedEb
void __fastcall RBX::LocalizationService::startTextScraper_deprecated(
        RBX::LocalizationService *this,
        bool enforceRequirements)
{
  if ( RBX::LocalizationService::startTextScraperService(this, enforceRequirements) )
    *(_QWORD *)(*((_QWORD *)this + 65) + 304LL) = this;
}


// Address: 0x1503d70 | Name: _ZN3RBX20UntranslatedVariants5mergeERKS0_
void __fastcall RBX::UntranslatedVariants::merge(
        RBX::UntranslatedVariants *this,
        const RBX::UntranslatedVariants *other)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  int next; // ebp
  _DWORD *v4; // rax

  this->translationAttemptCount += other->translationAttemptCount;
  if ( other->variants.table_.size_ )
  {
    for ( i = other->variants.table_.buckets_[other->variants.table_.bucket_count_].next_; i; i = i->next_ )
    {
      next = (int)i[5].next_;
      v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
             &this->variants.table_,
             &i[2]);
      v4[6] += next;
    }
  }
}


// Address: 0x1503dc0 | Name: _ZN3RBX19LocalizationService27findFirstChildTableWithNameEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
RBX::LocalizationTable *__fastcall RBX::LocalizationService::findFirstChildTableWithName(
        RBX::Instance *instance,
        const std::string *name)
{
  RBX::LocalizationTable ***px; // rax
  RBX::LocalizationTable **v3; // rbx
  RBX::LocalizationTable **v4; // r12
  RBX::LocalizationTable *v6; // r14
  __int64 v7; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *v9; // rbp
  size_t v10; // rdx
  unsigned __int64 v11; // rdi
  const void *v12; // rsi
  __int64 v13; // rdx
  char *v15; // [rsp+0h] [rbp-38h]

  if ( instance )
  {
    px = (RBX::LocalizationTable ***)instance->children.object.px;
    if ( px )
    {
      v3 = *px;
      v4 = px[1];
      if ( *px != v4 )
      {
        v15 = (char *)name + 1;
        do
        {
          v6 = *v3;
          if ( !*v3 )
            goto LABEL_7;
          v7 = *((_QWORD *)v6 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            goto LABEL_7;
          v9 = (unsigned __int8 *)*((_QWORD *)v6 + 8);
          v10 = (unsigned __int64)*v9 >> 1;
          if ( (*v9 & 1) != 0 )
            v10 = *((_QWORD *)v9 + 1);
          v11 = *(unsigned __int8 *)name;
          if ( (v11 & 1) != 0 )
          {
            if ( v10 != *((_QWORD *)name + 1) )
              goto LABEL_7;
          }
          else if ( v10 != v11 >> 1 )
          {
            goto LABEL_7;
          }
          v12 = v15;
          if ( (v11 & 1) != 0 )
            v12 = (const void *)*((_QWORD *)name + 2);
          if ( (*v9 & 1) != 0 )
          {
            if ( !v10 || !memcmp(*((const void **)v9 + 2), v12, v10) )
              return v6;
          }
          else
          {
            if ( !v10 )
              return v6;
            v13 = 0;
            while ( v9[v13 + 1] == *((_BYTE *)v12 + v13) )
            {
              if ( (unsigned __int64)*v9 >> 1 == ++v13 )
                return v6;
            }
          }
LABEL_7:
          v3 += 2;
        }
        while ( v3 != v4 );
      }
    }
  }
  return 0;
}


// Address: 0x1503f00 | Name: _ZN3RBX12_GLOBAL__N_130reportLocalizationLoadingErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::`anonymous namespace'::reportLocalizationLoadingError(const std::string *msg)
{
  __int128 v1; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BYTE v3[96]; // [rsp+18h] [rbp-60h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v3, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v3, "Error", msg);
  ptr = operator new(0x20u);
  v1 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)ptr, "LocalizationServiceFailure");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v3,
    (const std::string *)&v1,
    dword_2A27794,
    0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  v1 = 0;
  ptr = 0;
  ptr = operator new(0x30u);
  v1 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)ptr, "LocalizationServiceAsyncLoadingError");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v3);
}


// Address: 0x1504050 | Name: _ZN3RBX19LocalizationService23manifestResponseHandlerEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEENS4_ISt9exceptionEEli
void __fastcall RBX::LocalizationService::manifestResponseHandler(
        boost::weak_ptr<RBX::LocalizationService> weakSelf,
        boost::shared_ptr<const std::string > response,
        boost::shared_ptr<std::exception> exception)
{
  volatile signed __int32 *v3; // rbx
  boost::shared_ptr<std::exception> *px; // r14
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::LocalizationService *v8; // r15
  volatile signed __int32 *v9; // r12
  std::runtime_error *v10; // r12
  int (**v11)(void); // rsi
  RBX::DataModel *v12; // rax
  RBX::TimerService *v13; // r13
  __int64 v14; // r15
  volatile signed __int32 *v15; // r14
  _QWORD *v16; // rax
  __int64 v17; // rdx
  char v18; // cl
  __int64 (__fastcall ***v19)(); // rsi
  void (__fastcall *v20)(_QWORD *, _QWORD *, __int64); // rax
  boost::function0<void>_0 v21; // [rsp+0h] [rbp-C8h] BYREF
  void *v22; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v23; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v24[4]; // [rsp+30h] [rbp-98h] BYREF
  int v25; // [rsp+50h] [rbp-78h]
  boost::detail::sp_counted_base *v26; // [rsp+58h] [rbp-70h]
  boost::detail::sp_counted_base *v27; // [rsp+60h] [rbp-68h]
  int memfunc_ptr_high; // [rsp+68h] [rbp-60h]
  __int128 v29; // [rsp+70h] [rbp-58h] BYREF
  void *ptr; // [rsp+80h] [rbp-48h]
  unsigned __int64 v31; // [rsp+90h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  *(_OWORD *)(&v21.functor.data + 8) = 0;
  v22 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
  if ( v3 )
  {
    px = (boost::shared_ptr<std::exception> *)response.px;
    pi = weakSelf.pn.pi_;
    v6 = *((_DWORD *)v3 + 2);
    while ( v6 )
    {
      response.px = (boost::shared_ptr<const std::string >::element_type *)(unsigned int)(v6 + 1);
      v7 = v6;
      v6 = _InterlockedCompareExchange(v3 + 2, (signed __int32)response.px, v6);
      if ( v7 == v6 )
      {
        v8 = *(RBX::LocalizationService **)weakSelf.px;
        if ( !*(_QWORD *)weakSelf.px )
          goto LABEL_19;
        v26 = response.pn.pi_;
        HIDWORD(v21.functor.bound_memfunc_ptr.memfunc_ptr) = exception.px;
        if ( dword_2A277A4 > 0 && dword_2A277A4 > SLODWORD(exception.px) )
        {
          v9 = *(volatile signed __int32 **)&weakSelf.pn.pi_->use_count_;
          *weakSelf.pn.pi_ = 0;
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<const std::string >::element_type *, boost::detail::sp_counted_base *, boost::shared_ptr<std::exception>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
                v9,
                weakSelf.pn.pi_,
                response.px,
                response.pn.pi_,
                exception.px,
                exception.pn.pi_);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          v10 = (std::runtime_error *)operator new(0x10u);
          std::runtime_error::runtime_error(v10, "bogus HTTP failure");
          boost::shared_ptr<std::exception>::reset<std::runtime_error>(px, v10);
        }
        v11 = weakSelf.pn.pi_->_vptr$sp_counted_base;
        if ( pi->_vptr$sp_counted_base )
        {
          RBX::LocalizationService::setLocaleManifest(v8, (const std::string *)v11);
        }
        else if ( px->px )
        {
          v12 = RBX::DataModel::get((RBX::Instance *)v8);
          if ( v12 )
          {
            v13 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)v12 + 136));
            if ( v13 )
            {
              v14 = *(_QWORD *)weakSelf.px;
              v15 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
              if ( v15 )
              {
                _InterlockedAdd(v15 + 3, 1u);
                v23 = 0;
                _InterlockedAdd(v15 + 3, 1u);
                _InterlockedAdd(v15 + 3, 1u);
                _InterlockedAdd(v15 + 3, 1u);
                _InterlockedAdd(v15 + 3, 1u);
              }
              else
              {
                v23 = 0;
              }
              v27 = v26;
              memfunc_ptr_high = HIDWORD(v21.functor.bound_memfunc_ptr.memfunc_ptr);
              v24[3] = v26;
              v25 = HIDWORD(v21.functor.bound_memfunc_ptr.memfunc_ptr);
              DWORD2(v29) = HIDWORD(v21.functor.bound_memfunc_ptr.memfunc_ptr);
              *(_QWORD *)&v29 = v26;
              v16 = operator new(0x20u);
              *v16 = v14;
              v16[1] = v15;
              if ( v15 )
              {
                _InterlockedAdd(v15 + 3, 1u);
                *((_DWORD *)v16 + 6) = DWORD2(v29);
                v16[2] = v29;
                v24[0] = v16;
                if ( !_InterlockedSub(v15 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                if ( !_InterlockedSub(v15 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                if ( !_InterlockedSub(v15 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                v23 = (unsigned __int64)off_28BEB08;
                v18 = BYTE4(v21.functor.bound_memfunc_ptr.memfunc_ptr);
                if ( !_InterlockedSub(v15 + 3, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64, _QWORD))(*(_QWORD *)v15 + 24LL))(
                    v15,
                    0,
                    v17,
                    HIDWORD(v21.functor.bound_memfunc_ptr.memfunc_ptr));
                  v18 = BYTE4(v21.functor.bound_memfunc_ptr.memfunc_ptr);
                }
              }
              else
              {
                *((_DWORD *)v16 + 6) = DWORD2(v29);
                v16[2] = v29;
                v24[0] = v16;
                v23 = (unsigned __int64)off_28BEB08;
                v18 = BYTE4(v21.functor.bound_memfunc_ptr.memfunc_ptr);
              }
              v19 = (__int64 (__fastcall ***)())&v23;
              RBX::TimerService::delay(v13, v21, (double)(1 << v18));
              if ( v23 )
              {
                if ( (v23 & 1) == 0 )
                {
                  v20 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v20 )
                  {
                    v19 = (__int64 (__fastcall ***)())v24;
                    v20(v24, v24, 2);
                  }
                }
                v23 = 0;
              }
              if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v15 + 24LL))(
                  v15,
                  v19);
            }
          }
          v29 = 0;
          ptr = 0;
          ptr = operator new(0x40u);
          v29 = xmmword_3EA820;
          strcpy((char *)ptr, "LocalizationServiceAsyncLoadingHttpError_Manifest");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v29, 1, 0);
          if ( (v29 & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          std::string::assign(&v21.functor.data + 8, "manifestResponseHandler missing response/exception!");
        }
        if ( v21.functor.type.const_qualified )
        {
          if ( !v21.functor.bound_memfunc_ptr.obj_ptr )
            goto LABEL_26;
        }
        else if ( !((unsigned __int64)(unsigned __int8)v21.functor.bound_memfunc_ptr.gap8[0] >> 1) )
        {
          goto LABEL_26;
        }
        RBX::`anonymous namespace'::reportLocalizationLoadingError((const std::string *)(&v21.functor.data + 8));
        goto LABEL_26;
      }
    }
  }
  v3 = 0;
LABEL_19:
  ptr = operator new(0x30u);
  v29 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)ptr, "LocalizationServiceInvalidHandle");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v29, 1, 0);
  if ( (v29 & 1) != 0 )
  {
    operator delete(ptr);
    if ( !v3 )
      goto LABEL_27;
  }
  else
  {
LABEL_26:
    if ( !v3 )
      goto LABEL_27;
  }
  if ( !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
LABEL_27:
  if ( v21.functor.type.const_qualified )
    operator delete(v22);
}


// Address: 0x1504640 | Name: _ZN3RBX19LocalizationService26localeAssetResponseHandlerEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEENS4_ISt9exceptionEESB_SB_bi
void __fastcall RBX::LocalizationService::localeAssetResponseHandler(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char *a4,
        const char *a5,
        int a6,
        int a7)
{
  volatile signed __int32 *v7; // r13
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  RBX::LocalizationTable *v13; // r12
  RBX::LocalizationService *v14; // rbp
  RBX::LocalizationService *v15; // rax
  int v16; // r12d
  char *v17; // r14
  RBX::LocalizationService *v18; // rbx
  RBX::LocalizationService *v19; // rdi
  const char *v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  char *v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rbp
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 **v29; // rax
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 **v30; // r14
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v31; // rbp
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v32; // r15
  volatile signed __int32 *obj_ptr; // rax
  unsigned __int64 v34; // rdx
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v36; // rdi
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *i; // rbx
  volatile signed __int32 *v38; // rdi
  unsigned __int64 v39; // rax
  void (__fastcall *v40)(char *, char *, __int64); // rax
  unsigned __int64 v41; // rax
  void (__fastcall *v42)(char *, char *, __int64); // rax
  __int64 v43; // r14
  __int64 j; // rbx
  volatile signed __int32 *v45; // rbp
  unsigned __int64 v46; // rcx
  char *v47; // rax
  unsigned __int64 v48; // rcx
  __int64 v49; // r8
  unsigned __int64 v50; // rcx
  char *v51; // r9
  unsigned __int64 v52; // rdi
  unsigned __int64 v53; // rbx
  RBX::LocalizationService *v54; // rax
  RBX::LocalizationService *v55; // r12
  __int64 v56; // rbp
  __int64 v57; // r14
  const char *v58; // rdx
  __int64 k; // rbx
  volatile signed __int32 *v60; // rdi
  __int64 v61; // rax
  void (__fastcall *v62)(__int64, __int64, __int64); // rax
  __int64 v63; // rax
  void (__fastcall *v64)(__int64, __int64, __int64); // rax
  RBX::LocalizationService *v65[3]; // [rsp+8h] [rbp-120h] BYREF
  void *ptr; // [rsp+20h] [rbp-108h]
  __int128 v67; // [rsp+30h] [rbp-F8h] BYREF
  void *v68; // [rsp+40h] [rbp-E8h]
  int v69; // [rsp+4Ch] [rbp-DCh]
  __int128 v70; // [rsp+50h] [rbp-D8h] BYREF
  void *v71; // [rsp+60h] [rbp-C8h]
  boost::detail::function::vtable_base *player; // [rsp+70h] [rbp-B8h] BYREF
  volatile signed __int32 *v73; // [rsp+78h] [rbp-B0h]
  const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 **v74; // [rsp+80h] [rbp-A8h]
  char v75[16]; // [rsp+88h] [rbp-A0h] BYREF
  void *v76; // [rsp+98h] [rbp-90h]
  _BYTE v77[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v78; // [rsp+B0h] [rbp-78h]
  _BYTE v79[16]; // [rsp+B8h] [rbp-70h] BYREF
  void *v80; // [rsp+C8h] [rbp-60h]
  __int128 v81; // [rsp+D0h] [rbp-58h] BYREF
  void *v82; // [rsp+E0h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+E8h] [rbp-40h] BYREF

  v67 = 0;
  v68 = 0;
  v7 = *(volatile signed __int32 **)(a1 + 8);
  if ( v7 )
  {
    v11 = *((_DWORD *)v7 + 2);
    do
    {
      if ( !v11 )
        goto LABEL_14;
      v12 = v11;
      v11 = _InterlockedCompareExchange(v7 + 2, v11 + 1, v11);
    }
    while ( v12 != v11 );
    v65[0] = *(RBX::LocalizationService **)a1;
    if ( !*(_QWORD *)a1 )
      goto LABEL_15;
    if ( *a2 )
    {
      RBX::LocalizationService::createCloudTable(v65[0]);
      v13 = (RBX::LocalizationTable *)*((_QWORD *)v65[0] + 91);
      std::string::basic_string(v79, *a2);
      v65[2] = (RBX::LocalizationService *)operator new(0x18u);
      v65[1] = v65[2];
      ptr = (char *)v65[2] + 24;
      std::string::basic_string(v65[2], v79);
      v65[2] = (RBX::LocalizationService *)((char *)v65[2] + 24);
      RBX::LocalizationTable::processContent(v13, (const std::vector<std::string> *)&v65[1]);
      v14 = v65[1];
      if ( v65[1] )
      {
        v15 = v65[2];
        if ( v65[2] == v65[1] )
        {
          v19 = v65[1];
        }
        else
        {
          v16 = a6;
          v17 = a4;
          do
          {
            v18 = (RBX::LocalizationService *)((char *)v15 - 24);
            if ( (*((_BYTE *)v15 - 24) & 1) != 0 )
              operator delete(*((void **)v15 - 1));
            v15 = v18;
          }
          while ( v14 != v18 );
          v19 = v65[1];
          a4 = v17;
          a6 = v16;
        }
        v65[2] = v14;
        operator delete(v19);
      }
      if ( (v79[0] & 1) != 0 )
        operator delete(v80);
      v21 = (unsigned __int8)*a4;
      if ( (v21 & 1) != 0 )
      {
        if ( *((_QWORD *)a4 + 1) != 6 )
          goto LABEL_32;
      }
      else if ( v21 >> 1 != 6 )
      {
        goto LABEL_32;
      }
      if ( !(unsigned int)std::string::compare(a4, 0, -1, "source", 6) )
      {
        *((_BYTE *)v65[0] + 977) = 1;
        if ( *((_BYTE *)v65[0] + 976) )
        {
          if ( !RBX::TextScraper::isRunning(*((const RBX::TextScraper **)v65[0] + 65)) )
            RBX::Instance::raisePropertyChanged((RBX::Instance *)v65[0], &stru_2A27E88);
        }
      }
LABEL_32:
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v65[0] + 744),
        a5,
        (const std::string *)a5);
      v22 = (unsigned __int8)*a4;
      v69 = a6;
      if ( (v22 & 1) != 0 )
      {
        v23 = (char *)*((_QWORD *)a4 + 2);
        v24 = *((_QWORD *)a4 + 1);
      }
      else
      {
        v23 = a4 + 1;
        v24 = v22 >> 1;
      }
      if ( v24 )
      {
        v25 = v24 & 1;
        if ( v24 == 1 )
        {
          v26 = 0;
          if ( !v25 )
            goto LABEL_44;
        }
        else
        {
          v27 = v25 - v24;
          v26 = 0;
          do
          {
            v28 = v26 ^ (*v23 + (v26 >> 2) + (v26 << 6) + 2654435769u);
            v26 = v28 ^ (v23[1] + (v28 >> 2) + (v28 << 6) + 2654435769u);
            v23 += 2;
            v27 += 2LL;
          }
          while ( v27 );
          if ( !v25 )
            goto LABEL_44;
        }
        v26 ^= (v26 << 6) + 2654435769u + (v26 >> 2) + *v23;
      }
      else
      {
        v26 = 0;
      }
LABEL_44:
      if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
             (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v65[0] + 800),
             2147483649u
           * ((21
             * ((265 * ((~v26 + (v26 << 21)) ^ ((~v26 + (v26 << 21)) >> 24)))
              ^ ((265 * ((~v26 + (v26 << 21)) ^ ((~v26 + (v26 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265 * ((~v26 + (v26 << 21)) ^ ((~v26 + (v26 << 21)) >> 24)))
               ^ ((265 * ((~v26 + (v26 << 21)) ^ ((~v26 + (v26 << 21)) >> 24))) >> 14))) >> 28)),
             (const std::string *)a4,
             (const std::equal_to<std::string > *)v65[0] + *((unsigned __int8 *)v65[0] + 800) + 801).node_ )
      {
        v29 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 **)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                                                                     (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v65[0] + 800),
                                                                                     a4);
        v30 = v29;
        v31 = v29[3];
        v32 = v29[4];
        if ( v31 != v32 )
        {
          v74 = v29;
          do
          {
            player = v31[2].vtable;
            obj_ptr = (volatile signed __int32 *)v31[2].functor.obj_ptr;
            v73 = obj_ptr;
            if ( obj_ptr )
              _InterlockedAdd(obj_ptr + 3, 1u);
            RBX::LocalizationService::getTranslatorForPlayerLocale(
              (boost::shared_ptr<RBX::LocalizationService> *)&a0,
              (boost::weak_ptr<RBX::Player>)__PAIR128__(&player, (unsigned __int64)v65[0]),
              (const std::string *)a4);
            boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
              v31,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__(v34, &a0));
            pi = a0.pn.pi_;
            if ( a0.pn.pi_ )
            {
              if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v36 = v73;
            if ( v73 && !_InterlockedSub(v73 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
            v31 = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)((char *)v31 + 88);
          }
          while ( v32 != v31 );
          v30 = v74;
          v31 = v74[3];
          for ( i = v74[4];
                v31 != i;
                i = (const boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)((char *)i - 88) )
          {
            v38 = (volatile signed __int32 *)*((_QWORD *)&i[-1].functor.data + 1);
            if ( v38 && !_InterlockedSub(v38 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
            v39 = (unsigned __int64)i[-2].functor.obj_ptr;
            if ( v39 )
            {
              if ( (v39 & 1) == 0 )
              {
                v40 = *(void (__fastcall **)(char *, char *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
                if ( v40 )
                  v40(i[-2].functor.bound_memfunc_ptr.gap8, i[-2].functor.bound_memfunc_ptr.gap8, 2);
              }
              i[-2].functor.obj_ptr = 0;
            }
            v41 = (unsigned __int64)i[-3].functor.obj_ptr;
            if ( v41 )
            {
              if ( (v41 & 1) == 0 )
              {
                v42 = *(void (__fastcall **)(char *, char *, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
                if ( v42 )
                  v42(i[-3].functor.bound_memfunc_ptr.gap8, i[-3].functor.bound_memfunc_ptr.gap8, 2);
              }
              i[-3].functor.obj_ptr = 0;
            }
          }
        }
        v30[4] = v31;
      }
      if ( (_BYTE)v69 )
      {
        *((_BYTE *)v65[0] + 920) = 0;
        v43 = *((_QWORD *)v65[0] + 116);
        for ( j = *((_QWORD *)v65[0] + 117); v43 != j; j -= 16 )
        {
          v45 = *(volatile signed __int32 **)(j - 8);
          if ( v45 )
          {
            if ( !_InterlockedSub(v45 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
              if ( !_InterlockedSub(v45 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
            }
          }
        }
        *((_QWORD *)v65[0] + 117) = v43;
        RBX::LocalizationService::invalidateAutoTranslations(v65[0], 0);
      }
      goto LABEL_130;
    }
    if ( !*a3 )
    {
      std::string::assign(&v67, "localeAssetResponseHandler missing response/exception!");
      goto LABEL_130;
    }
    v20 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
    RBX::format((RBX *)&v65[1], "localeAssetResponseHandler exception: %s, retries: %d", v20, a7);
    if ( (v67 & 1) != 0 )
    {
      *(_BYTE *)v68 = 0;
      *((_QWORD *)&v67 + 1) = 0;
    }
    else
    {
      LOWORD(v67) = 0;
    }
    std::string::reserve(&v67, 0);
    v68 = ptr;
    v67 = *(_OWORD *)&v65[1];
    if ( a7 > 0 )
    {
      std::string::basic_string(v77, a4);
      std::string::basic_string(v75, a5);
      v70 = 0;
      v71 = 0;
      LOWORD(v70) = 26626;
      BYTE2(v70) = 0;
      RBX::LocalizationService::fetchLocaleAssetNonBlocking(
        v65[0],
        (__int64)v77,
        v75,
        (unsigned __int8)a6,
        (unsigned int)(a7 - 1),
        (unsigned __int8 *)&v70);
      if ( (v70 & 1) != 0 )
      {
        operator delete(v71);
        if ( (v75[0] & 1) == 0 )
        {
LABEL_86:
          if ( (v77[0] & 1) == 0 )
            goto LABEL_130;
          goto LABEL_95;
        }
      }
      else if ( (v75[0] & 1) == 0 )
      {
        goto LABEL_86;
      }
      operator delete(v76);
      if ( (v77[0] & 1) != 0 )
LABEL_95:
        operator delete(v78);
LABEL_130:
      if ( (v67 & 1) != 0 )
      {
        if ( !*((_QWORD *)&v67 + 1) )
          goto LABEL_135;
      }
      else if ( !((unsigned __int64)(unsigned __int8)v67 >> 1) )
      {
        goto LABEL_135;
      }
      RBX::`anonymous namespace'::reportLocalizationLoadingError((const std::string *)&v67);
      goto LABEL_135;
    }
    v46 = (unsigned __int8)*a4;
    if ( (v46 & 1) != 0 )
    {
      v47 = (char *)*((_QWORD *)a4 + 2);
      v48 = *((_QWORD *)a4 + 1);
    }
    else
    {
      v47 = a4 + 1;
      v48 = v46 >> 1;
    }
    if ( !v48 )
    {
      v50 = 0;
      goto LABEL_106;
    }
    v49 = v48 & 1;
    if ( v48 == 1 )
    {
      v50 = 0;
      if ( !v49 )
        goto LABEL_106;
    }
    else
    {
      v51 = a4;
      v52 = v49 - v48;
      v50 = 0;
      do
      {
        v53 = v50 ^ (*v47 + (v50 >> 2) + (v50 << 6) + 2654435769u);
        v50 = v53 ^ (v47[1] + (v53 >> 2) + (v53 << 6) + 2654435769u);
        v47 += 2;
        v52 += 2LL;
      }
      while ( v52 );
      a4 = v51;
      if ( !v49 )
      {
LABEL_106:
        if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v65[0] + 800),
               2147483649u
             * ((21
               * ((265 * ((~v50 + (v50 << 21)) ^ ((~v50 + (v50 << 21)) >> 24)))
                ^ ((265 * ((~v50 + (v50 << 21)) ^ ((~v50 + (v50 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v50 + (v50 << 21)) ^ ((~v50 + (v50 << 21)) >> 24)))
                 ^ ((265 * ((~v50 + (v50 << 21)) ^ ((~v50 + (v50 << 21)) >> 24))) >> 14))) >> 28)),
               (const std::string *)a4,
               (const std::equal_to<std::string > *)v65[0] + *((unsigned __int8 *)v65[0] + 800) + 801).node_ )
        {
          v54 = (RBX::LocalizationService *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::vector<RBX::LocalizationService::GetTranslatorContext>>>,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                              (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::LocalizationService::GetTranslatorContext> > >,std::string,std::vector<RBX::LocalizationService::GetTranslatorContext>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v65[0] + 800),
                                              a4);
          v55 = v54;
          v56 = *((_QWORD *)v54 + 3);
          v57 = *((_QWORD *)v54 + 4);
          if ( v56 != v57 )
          {
            v65[0] = v54;
            do
            {
              v58 = a5 + 1;
              if ( (*a5 & 1) != 0 )
                v58 = (const char *)*((_QWORD *)a5 + 2);
              RBX::format((RBX *)&v81, "Failed to load locale: %s", v58);
              boost::function1<void,std::string>::operator()((_QWORD *)(v56 + 32), &v81);
              if ( (v81 & 1) != 0 )
                operator delete(v82);
              v56 += 88;
            }
            while ( v57 != v56 );
            v55 = v65[0];
            v56 = *((_QWORD *)v65[0] + 3);
            for ( k = *((_QWORD *)v65[0] + 4); v56 != k; k -= 88 )
            {
              v60 = *(volatile signed __int32 **)(k - 16);
              if ( v60 && !_InterlockedSub(v60 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
              v61 = *(_QWORD *)(k - 56);
              if ( v61 )
              {
                if ( (v61 & 1) == 0 )
                {
                  v62 = *(void (__fastcall **)(__int64, __int64, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v62 )
                    v62(k - 48, k - 48, 2);
                }
                *(_QWORD *)(k - 56) = 0;
              }
              v63 = *(_QWORD *)(k - 88);
              if ( v63 )
              {
                if ( (v63 & 1) == 0 )
                {
                  v64 = *(void (__fastcall **)(__int64, __int64, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v64 )
                    v64(k - 80, k - 80, 2);
                }
                *(_QWORD *)(k - 88) = 0;
              }
            }
          }
          *((_QWORD *)v55 + 4) = v56;
        }
        goto LABEL_130;
      }
    }
    v50 ^= (v50 << 6) + 2654435769u + (v50 >> 2) + *v47;
    goto LABEL_106;
  }
LABEL_14:
  v7 = 0;
LABEL_15:
  ptr = operator new(0x30u);
  *(_OWORD *)&v65[1] = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)ptr, "LocalizationServiceInvalidHandle");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v65[1], 1, 0);
  if ( ((__int64)v65[1] & 1) != 0 )
  {
    operator delete(ptr);
    if ( !v7 )
      goto LABEL_136;
  }
  else
  {
LABEL_135:
    if ( !v7 )
      goto LABEL_136;
  }
  if ( !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
LABEL_136:
  if ( (v67 & 1) != 0 )
    operator delete(v68);
}


// Address: 0x15052d0 | Name: _ZN3RBX19LocalizationService24fetchManifestNonBlockingEli
void __fastcall RBX::LocalizationService::fetchManifestNonBlocking(
        RBX::LocalizationService *this,
        int64_t assetId,
        int retryCount)
{
  boost::arg<3> v3; // r14
  RBX::LocalizationService *v4; // rax
  RBX::LocalizationService *v5; // rbx
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // r15
  boost::weak_ptr<RBX::LocalizationService> v9; // rdx
  boost::arg<4> v10; // r9
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v12)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::LocalizationService>::element_type *px; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService> >,boost::arg<3>,boost::arg<4>,boost::_bi::value<long>,boost::_bi::value<int> > > v15; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-68h] BYREF
  void *ptr; // [rsp+40h] [rbp-58h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService> >,boost::arg<3>,boost::arg<4>,boost::_bi::value<long>,boost::_bi::value<int> > > v18; // [rsp+48h] [rbp-50h] BYREF

  v3.gap0 = retryCount;
  RBX::ContentId::fromAssetId((RBX::ContentId *)v16, assetId);
  if ( !this )
    goto LABEL_7;
  v4 = (RBX::LocalizationService *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = (RBX::LocalizationService *)*((_QWORD *)v4 + 11);
    }
    while ( v4 );
  }
  else
  {
    v5 = this;
  }
  v6 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v8 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::ContentProvider>(v5);
  else
LABEL_7:
    v8 = 0;
  RBX::weak_from<RBX::LocalizationService>(this);
  v9.px = &v15;
  v9.pn.pi_ = (boost::detail::sp_counted_base *)assetId;
  boost::bind<void,boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>,long,int,boost::weak_ptr<RBX::LocalizationService>,boost::arg<3>,boost::arg<4>,long,int>(
    &v18,
    (void (*)(boost::weak_ptr<RBX::LocalizationService>, boost::shared_ptr<const std::string >, boost::shared_ptr<std::exception>, __int64, int))RBX::LocalizationService::manifestResponseHandler,
    v9,
    v3,
    v10,
    (__int64)v15.f_,
    (int)v15.l_.a1_.t_.px);
  boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService>>,boost::arg<3>,boost::arg<4>,boost::_bi::value<long>,boost::_bi::value<int>>>>(
    (boost::function<void (RBX::HttpRequestResult,std::istream *,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>)>_0 *)&v15.l_.a1_.t_.pn,
    v15,
    (boost::enable_if_c<true,int>::type)&v18);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  RBX::ContentProvider::getContent(
    v8,
    (const RBX::ContentId *)v16,
    70.0,
    (const RBX::HttpRequestCallback *)&v15.l_.a1_.t_.pn,
    AssetTypeNone,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncWrite,
    1,
    1);
  if ( v15.l_.a1_.t_.pn.pi_ )
  {
    if ( ((__int64)v15.l_.a1_.t_.pn.pi_ & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::_bi::value<long> *, boost::_bi::value<long> *, __int64))((unsigned __int64)v15.l_.a1_.t_.pn.pi_
                                                                                                 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v15.l_.a4_, &v15.l_.a4_, 2);
    }
    v15.l_.a1_.t_.pn.pi_ = 0;
  }
  pi = v18.l_.a1_.t_.pn.pi_;
  if ( v18.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v18.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  px = v15.l_.a1_.t_.px;
  if ( v15.l_.a1_.t_.px && !_InterlockedSub((volatile signed __int32 *)v15.l_.a1_.t_.px + 3, 1u) )
    (*(void (__fastcall **)(boost::weak_ptr<RBX::LocalizationService>::element_type *))(*(_QWORD *)px + 24LL))(px);
  if ( (v16[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1505500 | Name: _ZN3RBX19LocalizationService31autoLocalizationResponseHandlerEN5boost8weak_ptrIS0_EEPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionli
void __fastcall RBX::LocalizationService::autoLocalizationResponseHandler(
        boost::weak_ptr<RBX::LocalizationService> weakSelf,
        std::string *response,
        RBX::json::rjsValue *exception,
        int64_t universe,
        int retryCount)
{
  volatile signed __int32 *v5; // r13
  int v6; // ebp
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::Instance *v10; // r15
  std::runtime_error *v11; // rbx
  int (**v12)(void); // rbx
  RBX::DataModel *v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // r15
  __int64 v16; // r14
  _QWORD *v17; // rax
  void (__fastcall *v18)(_QWORD *, _QWORD *, __int64); // rax
  size_t v19; // rax
  void *v20; // rbp
  char *v21; // r12
  size_t v22; // r15
  const char *ParseError; // r12
  size_t v24; // rax
  void *v25; // rbp
  char *v26; // r15
  int v27; // eax
  int v28; // ebx
  size_t v29; // rbx
  __int64 v30; // rax
  char v31; // bl
  void *v32; // rbp
  RBX::DataModel *v33; // rbx
  __int64 v34; // rax
  volatile signed __int32 *v35; // r15
  void (__fastcall *v36)(__int64 *, __int64 *, __int64); // rax
  bool v37; // al
  bool v38; // bp
  __int64 v39; // rbx
  RBX::DataModel *v40; // rax
  volatile signed __int32 *v41; // r15
  _QWORD *v42; // rax
  void (__fastcall *v43)(_QWORD *, _QWORD *, __int64); // rax
  void *v44; // rax
  RBX::DataModel::Task v45; // [rsp+0h] [rbp-178h] BYREF
  void *ptr; // [rsp+20h] [rbp-158h]
  __int128 v47; // [rsp+30h] [rbp-148h] BYREF
  void *v48; // [rsp+40h] [rbp-138h]
  RBX::DataModel *v49; // [rsp+50h] [rbp-128h]
  int v50; // [rsp+5Ch] [rbp-11Ch]
  __int16 v51; // [rsp+60h] [rbp-118h]
  char v52; // [rsp+62h] [rbp-116h]
  int v53; // [rsp+64h] [rbp-114h]
  RBX::DataModelJob::TaskType v54[2]; // [rsp+68h] [rbp-110h] BYREF
  __int64 v55; // [rsp+70h] [rbp-108h] BYREF
  volatile signed __int32 *v56; // [rsp+78h] [rbp-100h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+88h] [rbp-F0h] BYREF
  _QWORD v58[3]; // [rsp+90h] [rbp-E8h] BYREF
  RBX::DataModelJob::TaskType v59[2]; // [rsp+A8h] [rbp-D0h] BYREF
  _QWORD v60[3]; // [rsp+B0h] [rbp-C8h] BYREF
  RBX::DataModel *v61; // [rsp+C8h] [rbp-B0h]
  RBX::json::Value v62; // [rsp+D0h] [rbp-A8h] BYREF
  RBX::json::Value v63; // [rsp+E0h] [rbp-98h] BYREF
  RBX::json::Value v64; // [rsp+F0h] [rbp-88h] BYREF
  RBX::json::Document v65; // [rsp+110h] [rbp-68h] BYREF
  __int128 v66; // [rsp+128h] [rbp-50h]
  char v67; // [rsp+138h] [rbp-40h]
  unsigned __int64 v68; // [rsp+140h] [rbp-38h]

  v68 = __readfsqword(0x28u);
  v47 = 0;
  v48 = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
  if ( v5 )
  {
    v6 = universe;
    v8 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v8 )
        goto LABEL_9;
      v9 = v8;
      v8 = _InterlockedCompareExchange(v5 + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    v10 = *(RBX::Instance **)weakSelf.px;
    if ( *(_QWORD *)weakSelf.px )
    {
      if ( dword_2A277A4 > 0 && dword_2A277A4 > (int)universe )
      {
        v11 = (std::runtime_error *)operator new(0x10u);
        std::runtime_error::runtime_error(v11, "bogus HTTP failure");
LABEL_18:
        v13 = RBX::DataModel::get(v10);
        if ( v13 )
        {
          v14 = *(_QWORD *)weakSelf.px;
          v15 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
          v49 = v13;
          v16 = v14;
          if ( v15 )
          {
            _InterlockedAdd(v15 + 3, 1u);
            _InterlockedAdd(v15 + 3, 1u);
            *(_QWORD *)taskType = 0;
            _InterlockedAdd(v15 + 3, 1u);
            _InterlockedAdd(v15 + 3, 1u);
            _InterlockedAdd(v15 + 3, 1u);
            _InterlockedAdd(v15 + 3, 1u);
          }
          else
          {
            *(_QWORD *)taskType = 0;
          }
          *(_QWORD *)&v66 = exception;
          DWORD2(v66) = v6;
          *((_QWORD *)&v45.functor.data + 1) = exception;
          *((_DWORD *)&v45.functor.data + 4) = v6;
          *(_DWORD *)&v65.isDead = v6;
          v65.value = exception;
          v17 = operator new(0x20u);
          *v17 = v16;
          v17[1] = v15;
          if ( v15 )
          {
            _InterlockedAdd(v15 + 3, 1u);
            *((_DWORD *)v17 + 6) = *(_DWORD *)&v65.isDead;
            v17[2] = v65.value;
            v58[0] = v17;
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            *(_QWORD *)taskType = off_28BEB48;
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
          else
          {
            *((_DWORD *)v17 + 6) = *(_DWORD *)&v65.isDead;
            v17[2] = v65.value;
            v58[0] = v17;
            *(_QWORD *)taskType = off_28BEB48;
          }
          RBX::DataModel::submitTask(v49, v45, (RBX::DataModelJob::TaskType)taskType);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v18 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v18 )
                v18(v58, v58, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
        memset(&v65, 0, sizeof(v65));
        v65.document = (RBX::json::rjsDocument *)operator new(0x40u);
        v65.RBX::json::Value = (RBX::json::Value)xmmword_3E67B0;
        strcpy((char *)v65.document, "LocalizationServiceAsyncLoadingHttpError_WebData");
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v65, 1, 0);
        if ( ((__int64)v65.value & 1) != 0 )
          operator delete(v65.document);
        goto LABEL_122;
      }
      if ( !weakSelf.pn.pi_ )
        goto LABEL_18;
      if ( ((__int64)weakSelf.pn.pi_->_vptr$sp_counted_base & 1) != 0 )
        v12 = weakSelf.pn.pi_[1]._vptr$sp_counted_base;
      else
        v12 = (int (**)(void))((char *)&weakSelf.pn.pi_->_vptr$sp_counted_base + 1);
      *(_OWORD *)(&v45.functor.data + 8) = 0;
      ptr = 0;
      v19 = strlen((const char *)v12);
      if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v45.functor.data + 8);
        goto LABEL_132;
      }
      v20 = (void *)v19;
      v49 = (RBX::DataModel *)v10;
      if ( v19 >= 0x17 )
      {
        v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v21 = (char *)operator new(v22);
        ptr = v21;
        *((_QWORD *)&v45.functor.data + 1) = v22 | 1;
        v45.functor.bound_memfunc_ptr.obj_ptr = v20;
        v10 = (RBX::Instance *)v49;
      }
      else
      {
        v45.functor.type.const_qualified = 2 * v19;
        v21 = &v45.functor.bound_memfunc_ptr.gap8[1];
        if ( !v19 )
        {
LABEL_51:
          *((_BYTE *)v20 + (_QWORD)v21) = 0;
          RBX::json::parse(&v65, (const std::string *)(&v45.functor.data + 8));
          if ( v45.functor.type.const_qualified )
            operator delete(ptr);
          if ( !RBX::json::Document::hasError(&v65) )
          {
            if ( RBX::json::Value::isObject(&v65) )
            {
              v64 = RBX::json::Value::operator[](&v65, "isAutolocalizationEnabled");
              v63 = RBX::json::Value::operator[](&v65, "assetId");
              v62 = RBX::json::Value::operator[](&v65, "shouldUseLocalizationTable");
              if ( RBX::json::Value::is<bool>(&v62) )
              {
                LOBYTE(v27) = RBX::json::Value::get<bool>(&v62, 0);
                v28 = v27;
              }
              else
              {
                v28 = 0;
              }
              v37 = RBX::json::Value::is<bool>(&v64);
              v53 = v28;
              v38 = v37 && RBX::json::Value::get<bool>(&v64, 0);
              if ( RBX::json::Value::is<long>(&v63) )
                v39 = RBX::json::Value::get<long>(&v63, 0);
              else
                v39 = 0;
              v40 = RBX::DataModel::get(v10);
              if ( v40 )
              {
                v61 = v40;
                v49 = *(RBX::DataModel **)weakSelf.px;
                v41 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
                if ( v41 )
                {
                  _InterlockedAdd(v41 + 3, 1u);
                  _InterlockedAdd(v41 + 3, 1u);
                  v52 = *(&v45.functor.data + 7);
                  v51 = *(_WORD *)((char *)&v45.functor.obj_ref.obj_ptr + 5);
                  v50 = *(_DWORD *)((char *)&v45.functor.obj_ptr + 1);
                  *(_QWORD *)v59 = 0;
                  _InterlockedAdd(v41 + 3, 1u);
                  _InterlockedAdd(v41 + 3, 1u);
                  _InterlockedAdd(v41 + 3, 1u);
                  LOBYTE(v66) = v38;
                  *(_DWORD *)((char *)&v66 + 1) = *(_DWORD *)((char *)&v45.functor.obj_ptr + 1);
                  *(_WORD *)((char *)&v66 + 5) = *(_WORD *)((char *)&v45.functor.obj_ref.obj_ptr + 5);
                  BYTE7(v66) = *(&v45.functor.data + 7);
                  _InterlockedAdd(v41 + 3, 1u);
                }
                else
                {
                  v52 = *(&v45.functor.data + 7);
                  v51 = *(_WORD *)((char *)&v45.functor.obj_ref.obj_ptr + 5);
                  v50 = *(_DWORD *)((char *)&v45.functor.obj_ptr + 1);
                  *(_QWORD *)v59 = 0;
                  LOBYTE(v66) = v38;
                  *(_DWORD *)((char *)&v66 + 1) = *(_DWORD *)((char *)&v45.functor.obj_ptr + 1);
                  *(_WORD *)((char *)&v66 + 5) = *(_WORD *)((char *)&v45.functor.obj_ref.obj_ptr + 5);
                  BYTE7(v66) = *(&v45.functor.data + 7);
                }
                *((_QWORD *)&v66 + 1) = v39;
                v67 = v53;
                LOBYTE(ptr) = v53;
                *(_OWORD *)(&v45.functor.data + 8) = v66;
                v42 = operator new(0x28u);
                *v42 = v49;
                v42[1] = v41;
                if ( v41 )
                {
                  _InterlockedAdd(v41 + 3, 1u);
                  *((_BYTE *)v42 + 32) = (_BYTE)ptr;
                  *((_OWORD *)v42 + 1) = *(_OWORD *)(&v45.functor.data + 8);
                  v60[0] = v42;
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                  *(_QWORD *)v59 = off_28BEB28;
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                  if ( !_InterlockedSub(v41 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                }
                else
                {
                  *((_BYTE *)v42 + 32) = (_BYTE)ptr;
                  *((_OWORD *)v42 + 1) = *(_OWORD *)(&v45.functor.data + 8);
                  v60[0] = v42;
                  *(_QWORD *)v59 = off_28BEB28;
                }
                RBX::DataModel::submitTask(v61, v45, (RBX::DataModelJob::TaskType)v59);
                if ( *(_QWORD *)v59 )
                {
                  if ( (v59[0] & 1) == 0 )
                  {
                    v43 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v59 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v43 )
                      v43(v60, v60, 2);
                  }
                  *(_QWORD *)v59 = 0;
                }
                if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
              }
              RBX::json::Document::~Document(&v65);
LABEL_122:
              if ( (v47 & 1) != 0 )
              {
                if ( !*((_QWORD *)&v47 + 1) )
                {
LABEL_127:
                  if ( !v5 )
                    goto LABEL_128;
                  goto LABEL_12;
                }
              }
              else if ( !((unsigned __int64)(unsigned __int8)v47 >> 1) )
              {
                goto LABEL_127;
              }
              RBX::`anonymous namespace'::reportLocalizationLoadingError((const std::string *)&v47);
              goto LABEL_127;
            }
            std::string::assign(&v47, "autoLocalizationResponseHandler parse error - Not a JSON object");
LABEL_69:
            RBX::json::Document::~Document(&v65);
            v33 = RBX::DataModel::get(v10);
            if ( v33 )
            {
              v34 = *(_QWORD *)weakSelf.px;
              v35 = (volatile signed __int32 *)*((_QWORD *)weakSelf.px + 1);
              if ( v35 )
              {
                _InterlockedAdd(v35 + 3, 1u);
                _InterlockedAdd(v35 + 3, 1u);
                *(_QWORD *)v54 = 0;
                _InterlockedAdd(v35 + 3, 1u);
                _InterlockedAdd(v35 + 3, 1u);
                _InterlockedAdd(v35 + 3, 1u);
                _InterlockedAdd(v35 + 3, 1u);
                v55 = v34;
                v56 = v35;
                _InterlockedAdd(v35 + 3, 1u);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                *(_QWORD *)v54 = off_28BEB88;
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
              }
              else
              {
                v55 = *(_QWORD *)weakSelf.px;
                v56 = 0;
                *(_QWORD *)v54 = off_28BEB88;
              }
              RBX::DataModel::submitTask(v33, v45, (RBX::DataModelJob::TaskType)v54);
              if ( *(_QWORD *)v54 )
              {
                if ( (v54[0] & 1) == 0 )
                {
                  v36 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(*(_QWORD *)v54 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v36 )
                    v36(&v55, &v55, 2);
                }
                *(_QWORD *)v54 = 0;
              }
              if ( v35 && !_InterlockedSub(v35 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
            }
            goto LABEL_122;
          }
          ParseError = RBX::json::Document::getParseError(&v65);
          *(_OWORD *)(&v45.functor.data + 8) = 0;
          ptr = 0;
          v24 = strlen(ParseError);
          if ( v24 < 0xFFFFFFFFFFFFFFF0LL )
          {
            v25 = (void *)v24;
            if ( v24 >= 0x17 )
            {
              v29 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v26 = (char *)operator new(v29);
              ptr = v26;
              *((_QWORD *)&v45.functor.data + 1) = v29 | 1;
              v45.functor.bound_memfunc_ptr.obj_ptr = v25;
            }
            else
            {
              v45.functor.type.const_qualified = 2 * v24;
              v26 = &v45.functor.bound_memfunc_ptr.gap8[1];
              if ( !v24 )
              {
LABEL_64:
                *((_BYTE *)v25 + (_QWORD)v26) = 0;
                v30 = std::string::insert(&v45.functor.data + 8, 0, "autoLocalizationResponseHandler parse error: ");
                v31 = *(_BYTE *)v30;
                *(_QWORD *)((char *)&v66 + 7) = *(_QWORD *)(v30 + 8);
                *(_QWORD *)&v66 = *(_QWORD *)(v30 + 1);
                v32 = *(void **)(v30 + 16);
                *(_OWORD *)v30 = 0;
                *(_QWORD *)(v30 + 16) = 0;
                v10 = (RBX::Instance *)v49;
                if ( (v47 & 1) != 0 )
                {
                  *(_BYTE *)v48 = 0;
                  *((_QWORD *)&v47 + 1) = 0;
                }
                else
                {
                  LOWORD(v47) = 0;
                }
                std::string::reserve(&v47, 0);
                LOBYTE(v47) = v31;
                *(_QWORD *)((char *)&v47 + 1) = v66;
                *((_QWORD *)&v47 + 1) = *(_QWORD *)((char *)&v66 + 7);
                v48 = v32;
                *(_QWORD *)&v66 = 0;
                *(_QWORD *)((char *)&v66 + 7) = 0;
                if ( v45.functor.type.const_qualified )
                  operator delete(ptr);
                goto LABEL_69;
              }
            }
            memcpy(v26, ParseError, (size_t)v25);
            goto LABEL_64;
          }
LABEL_132:
          std::__basic_string_common<true>::__throw_length_error(&v45.functor.data + 8);
          sub_D9C950(v44);
        }
      }
      memcpy(v21, v12, (size_t)v20);
      goto LABEL_51;
    }
  }
  else
  {
LABEL_9:
    v5 = 0;
  }
  v65.document = (RBX::json::rjsDocument *)operator new(0x30u);
  v65.RBX::json::Value = *(RBX::json::Value *)&stru_3E79C0.vtable;
  strcpy((char *)v65.document, "LocalizationServiceInvalidHandle");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v65, 1, 0);
  if ( ((__int64)v65.value & 1) == 0 )
    goto LABEL_127;
  operator delete(v65.document);
  if ( !v5 )
    goto LABEL_128;
LABEL_12:
  if ( !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
LABEL_128:
  if ( (v47 & 1) != 0 )
    operator delete(v48);
}


// Address: 0x1506640 | Name: _ZN3RBX19LocalizationService30startLoadingWebDataNonBlockingEli
void __fastcall RBX::LocalizationService::startLoadingWebDataNonBlocking(
        RBX::LocalizationService *this,
        int64_t universe,
        int retryCount)
{
  boost::arg<1> v3; // r14
  boost::weak_ptr<RBX::LocalizationService> v4; // rdx
  boost::arg<2> v5; // r9
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  _QWORD *v9; // r14
  __int64 v10; // rbx
  void **v11; // rbp
  boost::weak_ptr<RBX::LocalizationService> v12; // rdx
  boost::arg<2> v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rdi
  boost::detail::sp_counted_base *v19; // rdi
  __int64 v20; // rbx
  void **v21; // rbp
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<long>,boost::_bi::value<int> > > v22; // [rsp+0h] [rbp-188h] BYREF
  char v23; // [rsp+30h] [rbp-158h]
  void *v24; // [rsp+40h] [rbp-148h]
  __int64 v25; // [rsp+58h] [rbp-130h]
  __int64 v26; // [rsp+60h] [rbp-128h]
  __int128 v27; // [rsp+70h] [rbp-118h]
  char v28; // [rsp+80h] [rbp-108h]
  void *v29; // [rsp+90h] [rbp-F8h]
  __int128 v30; // [rsp+A0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+B0h] [rbp-D8h]
  boost::weak_ptr<RBX::LocalizationService> v32; // [rsp+B8h] [rbp-D0h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v33; // [rsp+C8h] [rbp-C0h] BYREF
  boost::weak_ptr<RBX::LocalizationService> a1; // [rsp+E8h] [rbp-A0h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v35; // [rsp+F8h] [rbp-90h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<long>,boost::_bi::value<int> > > v36; // [rsp+118h] [rbp-70h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<long>,boost::_bi::value<int> > > v37; // [rsp+140h] [rbp-48h] BYREF

  v3.gap0 = retryCount;
  if ( stru_2A34AD8.value )
  {
    ApiUploadUrlConstruction::constructGameAutoLocalizationTableUrl((ApiUploadUrlConstruction *)&v22, universe);
    RBX::Http::Http((RBX::Http *)&v22.l_.a4_, (const std::string *)&v22, RBX::HttpRequestType::Http_RequestDefault);
    v30 = 0;
    ptr = 0;
    RBX::weak_from<RBX::LocalizationService>(this);
    v4.px = &a1;
    v4.pn.pi_ = (boost::detail::sp_counted_base *)universe;
    boost::bind<void,boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int,boost::weak_ptr<RBX::LocalizationService>,boost::arg<1>,boost::arg<2>,long,int>(
      &v37,
      (void (*)(boost::weak_ptr<RBX::LocalizationService>, std::string *, std::exception *, __int64, int))RBX::LocalizationService::autoLocalizationResponseHandler,
      v4,
      v3,
      v5,
      (__int64)v22.f_,
      (int)v22.l_.a1_.t_.px);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<long>,boost::_bi::value<int>>>>(
      &v35,
      v22,
      (boost::enable_if_c<true,int>::type)&v37);
    RBX::Http::post(
      (RBX::Http *)&v22.l_.a4_,
      (const std::string *)&v30,
      (const std::string *)&xmmword_2A1BE78,
      0,
      (__int64)&v35,
      0);
    if ( v35.vtable )
    {
      if ( ((__int64)v35.vtable & 1) == 0 )
      {
        v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v35.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v6 )
          v6(&v35.functor, &v35.functor, 2);
      }
      v35.vtable = 0;
    }
    pi = v37.l_.a1_.t_.pn.pi_;
    if ( v37.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v37.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v8 = a1.pn.pi_;
    if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    if ( (v30 & 1) != 0 )
      operator delete(ptr);
    if ( (v28 & 1) != 0 )
      operator delete(v29);
    v9 = (_QWORD *)*((_QWORD *)&v27 + 1);
    if ( *((_QWORD *)&v27 + 1) )
    {
      if ( v26 )
      {
        v10 = v25;
        v11 = *(void ***)(*((_QWORD *)&v27 + 1) + 8 * v25);
        do
        {
          v9[v10] = *v11;
          if ( ((_BYTE)v11[5] & 1) != 0 )
            operator delete(v11[7]);
          if ( ((_BYTE)v11[2] & 1) != 0 )
            operator delete(v11[4]);
          operator delete(v11);
          --v26;
          v11 = (void **)v9[v10];
        }
        while ( v11 );
LABEL_47:
        v9 = (_QWORD *)*((_QWORD *)&v27 + 1);
        goto LABEL_48;
      }
      goto LABEL_48;
    }
  }
  else
  {
    ApiUploadUrlConstruction::constructGameAutoLocalizationTableUrlNoAuth((ApiUploadUrlConstruction *)&v22, universe);
    RBX::Http::Http((RBX::Http *)&v22.l_.a4_, (const std::string *)&v22, RBX::HttpRequestType::Http_RequestDefault);
    RBX::weak_from<RBX::LocalizationService>(this);
    v12.px = &v32;
    v12.pn.pi_ = (boost::detail::sp_counted_base *)universe;
    boost::bind<void,boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int,boost::weak_ptr<RBX::LocalizationService>,boost::arg<1>,boost::arg<2>,long,int>(
      &v36,
      (void (*)(boost::weak_ptr<RBX::LocalizationService>, std::string *, std::exception *, __int64, int))RBX::LocalizationService::autoLocalizationResponseHandler,
      v12,
      v3,
      v13,
      (__int64)v22.f_,
      (int)v22.l_.a1_.t_.px);
    boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::LocalizationService>,std::string *,std::exception *,long,int),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::LocalizationService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<long>,boost::_bi::value<int>>>>(
      &v33,
      v22,
      (boost::enable_if_c<true,int>::type)&v36);
    RBX::Http::get((RBX::Http *)&v22.l_.a4_, (__int64 *)&v33, 0, v14, v15, v16);
    if ( v33.vtable )
    {
      if ( ((__int64)v33.vtable & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v33.functor, &v33.functor, 2);
      }
      v33.vtable = 0;
    }
    v18 = v36.l_.a1_.t_.pn.pi_;
    if ( v36.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v36.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    v19 = v32.pn.pi_;
    if ( v32.pn.pi_ && !_InterlockedSub(&v32.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    if ( (v28 & 1) != 0 )
      operator delete(v29);
    v9 = (_QWORD *)*((_QWORD *)&v27 + 1);
    if ( *((_QWORD *)&v27 + 1) )
    {
      if ( v26 )
      {
        v20 = v25;
        v21 = *(void ***)(*((_QWORD *)&v27 + 1) + 8 * v25);
        do
        {
          v9[v20] = *v21;
          if ( ((_BYTE)v21[5] & 1) != 0 )
            operator delete(v21[7]);
          if ( ((_BYTE)v21[2] & 1) != 0 )
            operator delete(v21[4]);
          operator delete(v21);
          --v26;
          v21 = (void **)v9[v20];
        }
        while ( v21 );
        goto LABEL_47;
      }
LABEL_48:
      operator delete(v9);
      v27 = 0;
    }
  }
  if ( (v23 & 1) != 0 )
    operator delete(v24);
  if ( ((__int64)v22.f_ & 1) != 0 )
    operator delete(v22.l_.a1_.t_.pn.pi_);
}


// Address: 0x1506c90 | Name: _ZN3RBX19LocalizationService12onChildAddedEPNS_8InstanceE
void __fastcall RBX::LocalizationService::onChildAdded(RBX::LocalizationService *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // r15
  __int64 i; // rbx
  volatile signed __int32 *v6; // r12

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      *((_BYTE *)this + 920) = 0;
      v4 = *((_QWORD *)this + 116);
      for ( i = *((_QWORD *)this + 117); v4 != i; i -= 16 )
      {
        v6 = *(volatile signed __int32 **)(i - 8);
        if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      *((_QWORD *)this + 117) = v4;
      RBX::LocalizationService::invalidateAutoTranslations(this, 0);
    }
  }
}


// Address: 0x1506d60 | Name: _ZN3RBX19LocalizationService22setUnknownStringMapPtrEN5boost10shared_ptrINS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_26UntranslatedSourceContextsENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SC_EEEEEEEE
void __fastcall RBX::LocalizationService::setUnknownStringMapPtr(
        RBX::LocalizationService *this,
        RBX::StringContextMapPtr p)
{
  RBX::TextScraper *v2; // rdi
  boost::detail::sp_counted_base *bucket_count; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::StringContextMapPtr pa; // [rsp+8h] [rbp-20h] BYREF

  v2 = (RBX::TextScraper *)*((_QWORD *)this + 65);
  pa.px = *(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::UntranslatedSourceContexts,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::UntranslatedSourceContexts> > > >::element_type **)&p.px->table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)p.px->table_.bucket_count_;
  pa.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  RBX::TextScraper::setUnknownStringMapPtr(v2, (RBX::StringContextMapPtr)__PAIR128__((unsigned __int64)p.pn.pi_, &pa));
  pi = pa.pn.pi_;
  if ( pa.pn.pi_ && !_InterlockedSub(&pa.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1506e10 | Name: _ZN3RBX19LocalizationService30getAndResetUnknownStringMapPtrEv
__int64 __fastcall RBX::LocalizationService::getAndResetUnknownStringMapPtr(__int64 a1, RBX::TextScraper **this)
{
  RBX::TextScraper::getAndResetUnknownStringMapPtr(*(this + 65));
  return a1;
}


// Address: 0x1506e30 | Name: _ZN3RBX19LocalizationService36setGetCountryRegionForPlayerDelegateEN5boost8functionIFNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKNS1_10shared_ptrINS_8InstanceEEEEEE
void __fastcall RBX::LocalizationService::setGetCountryRegionForPlayerDelegate(
        RBX::LocalizationService *this,
        const boost::function<std::string (const boost::shared_ptr<RBX::Instance> &)>::self_type *a2)
{
  RBX::DataModel *v2; // rbx
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( RBX::DataModel::isInStudio(v2) && !RBX::DataModel::isEditModeDmInStudio(v2) )
  {
    boost::function<std::string ()(boost::shared_ptr<RBX::Instance> const&)>::operator=(
      (boost::function<std::string (const boost::shared_ptr<RBX::Instance> &)> *)((char *)this + 168),
      a2);
  }
  else
  {
    ptr = operator new(0x40u);
    v3 = xmmword_3E4980;
    strcpy((char *)ptr, "SetGetCountryRegionForPlayerDelegateError_NotInStudioPlayMode");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v3, 1, 0);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1506f00 | Name: _ZN3RBX19LocalizationService47reportSetGetCountryRegionForPlayerDelegateErrorEv
void __fastcall RBX::LocalizationService::reportSetGetCountryRegionForPlayerDelegateError(
        RBX::LocalizationService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x40u);
  v1 = xmmword_3E4980;
  strcpy((char *)ptr, "SetGetCountryRegionForPlayerDelegateError_NotInStudioPlayMode");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1506f90 | Name: _ZN3RBX19LocalizationService39LocalizationServicePerformanceAnalyticsC2Ev
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::LocalizationServicePerformanceAnalytics(
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this)
{
  PercentileAggregator<float>::PercentileAggregator(this, dword_285CC80);
  PercentileAggregator<float>::PercentileAggregator(
    (RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
    dword_285CC80);
  *((_DWORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 0;
}


// Address: 0x1507030 | Name: _ZN3RBX19LocalizationService39LocalizationServicePerformanceAnalytics40updateAttemptTranslationByExpressionDataEdRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::updateAttemptTranslationByExpressionData(
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this,
        double a2,
        const double duration,
        const std::string *text)
{
  float v4; // xmm1_4
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  float sample; // [rsp+Ch] [rbp-1Ch] BYREF
  double v10; // [rsp+10h] [rbp-18h]

  v10 = a2;
  v4 = a2;
  sample = v4;
  PercentileAggregator<float>::addSample(
    (RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104),
    &sample);
  if ( v10 > *((float *)this + 52) )
  {
    *((float *)this + 52) = v4;
    std::string::operator=((soap *)((char *)this + 216), (int)text, v5, v6, v7, v8);
  }
}


// Address: 0x15070b0 | Name: _ZN3RBX19LocalizationService39LocalizationServicePerformanceAnalytics14prepareReportsEv
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::prepareReports(
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this)
{
  PercentileAggregator<float>::prepareReport(this);
  PercentileAggregator<float>::prepareReport((RBX::LocalizationService::LocalizationServicePerformanceAnalytics *)((char *)this + 104));
}


// Address: 0x1507110 | Name: _Z22Class_getDescriptorPtrPN3RBX19LocalizationServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LocalizationService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A28430;
  if ( !qword_2A28430 )
  {
    if ( !(_BYTE)byte_2A28778 )
    {
      if ( __cxa_guard_acquire(&byte_2A28778) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 9;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A28438,
          v2,
          "LocalizationService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A28770._vptr$ICreator = (int (**)(void))&off_28BF0E0;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A28440, &stru_2A28770);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LocalizationService,true>::~ClassRegistrar,
          &unk_2A28438,
          &dso_handle);
        __cxa_guard_release(&byte_2A28778);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A28438;
    qword_2A28430 = (RBX::Reflection::ClassDescriptor *)&unk_2A28438;
  }
  return result;
}


// Address: 0x1507270 | Name: _Z16Class_getNamePtrPN3RBX19LocalizationServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LocalizationService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A28780;
  if ( !qword_2A28780 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A28780 = result;
  }
  return result;
}


// Address: 0x15072a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_19LocalizationService8LanguageEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::LocalizationService::Language>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
}


// Address: 0x15072b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_19LocalizationService8LanguageEE9singletonEv();
}


// Address: 0x15072c0 | Name: _Z22Class_getDescriptorPtrPN3RBX18TranslatorInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TranslatorInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A28798;
  if ( !qword_2A28798 )
  {
    if ( !(_BYTE)byte_2A28AD8 )
    {
      if ( __cxa_guard_acquire(&byte_2A28AD8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A287A0,
          v2,
          "Translator",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A287A0, &dso_handle);
        __cxa_guard_release(&byte_2A28AD8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A287A0;
    qword_2A28798 = (RBX::Reflection::ClassDescriptor *)&unk_2A287A0;
  }
  return result;
}


// Address: 0x15073b0 | Name: _Z16Class_getNamePtrPN3RBX18TranslatorInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TranslatorInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A28AE0;
  if ( !qword_2A28AE0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A28AE0 = result;
  }
  return result;
}


// Address: 0x1516aa0 | Name: _GLOBAL__sub_I_LocalizationService.cpp
void __cdecl GLOBAL__sub_I_LocalizationService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  std::tuple<boost::shared_ptr<RBX::Instance> > v6; // r8
  volatile signed __int32 *preferred; // rbx
  RBX::Reflection::ClassDescriptor *v8; // r15
  char *v9; // rbx
  const RBX::Reflection::Type *v10; // rax
  void (__fastcall *v11)(_QWORD *, _QWORD *, __int64); // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags[8]; // [rsp+0h] [rbp-168h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes defaults; // [rsp+C0h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+D8h] [rbp-90h]
  _QWORD v15[17]; // [rsp+E0h] [rbp-88h] BYREF
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8

  v15[11] = __readfsqword(0x28u);
  qword_2A27728 = (__int64)boost::system::generic_category();
  qword_2A27730 = (__int64)boost::system::generic_category();
  qword_2A27738 = (__int64)boost::system::system_category();
  stru_2A27740.value = 0;
  stru_2A27740.name = "UsePurchasePromptLocalization";
  dword_2A27750 = FLog::RegisterFlag("UsePurchasePromptLocalization", &stru_2A27740, FastVarType::FASTVARTYPE_STATIC);
  stru_2A27758.value = 0;
  stru_2A27758.name = "SystemErrorMessageLocalize";
  dword_2A27768 = FLog::RegisterFlag("SystemErrorMessageLocalize", &stru_2A27758, FastVarType::FASTVARTYPE_STATIC);
  stru_2A27770.value = 0;
  stru_2A27770.name = "UseNotificationsLocalization";
  dword_2A27780 = FLog::RegisterFlag("UseNotificationsLocalization", &stru_2A27770, FastVarType::FASTVARTYPE_STATIC);
  dword_2A27788 = FLog::RegisterInt(
                    "LocalizationAnalyticsSamplesPerMillion",
                    &dword_2A27784,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A2778C = FLog::RegisterInt("LocalizationTableUploadRowMax", &dword_285CB98, FastVarType::FASTVARTYPE_STATIC);
  dword_2A27790 = FLog::RegisterInt(
                    "LocalizationTableUploadTranslationMax",
                    &dword_285CBA8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A27798 = FLog::RegisterInt(
                    "LocalizationServiceContentLoadErrorHundredthsPercentage",
                    &dword_2A27794,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A2779C = FLog::RegisterInt(
                    "DynamicLocalizationTablesRetryCount",
                    &dword_285CBC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277A0 = FLog::RegisterInt("CloudTablesAccountAgeMinimum", &dword_285CBD0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277A8 = FLog::RegisterInt(
                    "WebTableTestingBogusHttpFailCount",
                    &dword_2A277A4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277AC = FLog::RegisterInt(
                    "TrackPlayerTextScrapingMaxQueueSize",
                    &dword_285CBE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277B0 = FLog::RegisterInt(
                    "TrackPlayerIntegrityHundredthsPercent",
                    &dword_285CBF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277B8 = FLog::RegisterInt("TextScrapingClientVersionMin", &dword_2A277B4, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A277C0.value = 0;
  stru_2A277C0.name = "CloudTablesPhase2_TrackAndTimeoutHangingThreads";
  dword_2A277D0 = FLog::RegisterFlag(
                    "CloudTablesPhase2_TrackAndTimeoutHangingThreads",
                    &stru_2A277C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A277D4 = FLog::RegisterInt(
                    "CloudTablesPhase2_TrackHangingThreadsTimeout",
                    &dword_285CC18,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A277D8.value = 0;
  stru_2A277D8.name = "CLB_AutoLocTablesPatch_InvalidateOnManifestFallback";
  dword_2A277E8 = FLog::RegisterFlag(
                    "CLB_AutoLocTablesPatch_InvalidateOnManifestFallback",
                    &stru_2A277D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A277F0.value = 0;
  stru_2A277F0.name = "CLB_UseFixedLocale";
  dword_2A27800 = FLog::RegisterFlag("CLB_UseFixedLocale", &stru_2A277F0, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A27808 = 0;
  qword_2A27818 = 0;
  LOBYTE(xmmword_2A27808) = 14;
  *(_QWORD *)((char *)&xmmword_2A27808 + 1) = 0x736E61682D687ALL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A27808, &dso_handle);
  dword_2A27820 = FLog::RegisterString(
                    "CLB_FixedLocale",
                    (std::string *)&xmmword_2A27808,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A27828.value = 0;
  stru_2A27828.name = "CLB_TrackLocaleChanges";
  dword_2A27838 = FLog::RegisterFlag("CLB_TrackLocaleChanges", &stru_2A27828, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A27840 = FLog::RegisterInt(
                    "CLB_TrackLocaleChangesHundredthsPercentage",
                    &dword_2A2783C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A27848.value = 0;
  stru_2A27848.name = "CloudTablesPhase2_MissingSourceTextScraperFix";
  dword_2A27858 = FLog::RegisterFlag(
                    "CloudTablesPhase2_MissingSourceTextScraperFix",
                    &stru_2A27848,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A27860.value = 0;
  stru_2A27860.name = "LocServiceSeparateTextScraperStartPath";
  dword_2A27870 = FLog::RegisterFlag(
                    "LocServiceSeparateTextScraperStartPath",
                    &stru_2A27860,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A27874 = FLog::RegisterInt(
                    "TrackCountryRegionAPIHundredthsPercent",
                    &dword_285CC60,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A27878.value = 0;
  stru_2A27878.name = "LocServicePerformanceAnalyticsEnabled";
  dword_2A27888 = FLog::RegisterFlag(
                    "LocServicePerformanceAnalyticsEnabled",
                    &stru_2A27878,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A27890 = FLog::RegisterInt(
                    "LocServicePerformanceAnalyticsHundredthsPercentage",
                    &dword_2A2788C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A27894 = FLog::RegisterInt(
                    "LocServicePerformancePercentileAggregatorSize",
                    &dword_285CC80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A27898.value = 0;
  stru_2A27898.name = "CJVNotFallbackToEnglishForCoreGuiEnabled";
  dword_2A278A8 = FLog::RegisterFlag(
                    "CJVNotFallbackToEnglishForCoreGuiEnabled",
                    &stru_2A27898,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A278B0 = FLog::RegisterLogGroup("CusomLocaleHandlerVerbose", &byte_2A278AC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A278B4 = RBX::Memory::registerCategory(
                    "internal/localization",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.flags;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,long>(
    &stru_2A278B8,
    "SystemLocaleId",
    "Localization",
    (int (**)(void))RBX::LocalizationService::getSystemLocaleId,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A278B8,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.flags;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A27910,
    "RobloxLocaleId",
    "Localization",
    (int (**)(void))RBX::LocalizationService::getRobloxLocaleId,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A27910,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A27968,
    DescriptorPtr,
    "GetCorescriptLocalizations",
    RBX::Security::Permissions::None,
    v16);
  qword_2A27968[0] = &off_28BF238;
  xmmword_2A279D0 = (unsigned __int64)RBX::LocalizationService::getCorescriptLocalizations;
  qword_2A279A8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A27968, &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A279E0,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const boost::shared_ptr<RBX::Instance> &),1>::FunctionPtr)RBX::LocalizationService::getTranslatorForPlayer,
    0,
    "GetTranslatorForPlayer",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundFuncDesc,
    &unk_2A279E0,
    &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A27A60,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const boost::shared_ptr<RBX::Instance> &),1>::YieldFunctionPtr)RBX::LocalizationService::getTranslatorForPlayerAsync,
    0,
    "GetTranslatorForPlayerAsync",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc,
    &unk_2A27A60,
    &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const std::string &),1> *)&unk_2A27AD8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> (const std::string &),1>::YieldFunctionPtr)RBX::LocalizationService::getTranslatorForLocaleAsync,
    0,
    "GetTranslatorForLocaleAsync",
    (RBX::Security::Permissions)"locale",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundYieldFuncDesc,
    &unk_2A27AD8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,boost::shared_ptr<RBX::Instance> ()(std::string const&),1>::~BoundYieldFuncDesc);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A27B50,
    v1,
    "PromptImportFromCSVs",
    RBX::Security::Permissions::RobloxScript,
    v17);
  qword_2A27B50[0] = &off_28BF288;
  xmmword_2A27BB0 = (unsigned __int64)RBX::LocalizationService::promptImportFromCSVsLua;
  qword_2A27B90 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A27B50,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)&qword_2A27BC0,
    v2,
    "PromptExportToCSVs",
    RBX::Security::Permissions::RobloxScript,
    v18);
  qword_2A27BC0 = &off_28BF288;
  xmmword_2A27C20 = (unsigned __int64)RBX::LocalizationService::promptExportToCSVsLua;
  qword_2A27C00 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    &qword_2A27BC0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A27C30,
    v3,
    "PromptUploadCSVToGameTable",
    RBX::Security::Permissions::RobloxScript,
    v19);
  qword_2A27C30[0] = &off_28BF2C8;
  xmmword_2A27C90 = (unsigned __int64)RBX::LocalizationService::promptUploadCSVToGameTableLua;
  qword_2A27C70 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A27C30,
    &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,void ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,void (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A27CA0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,void (const boost::shared_ptr<RBX::Instance> &),1>::YieldFunctionPtr)RBX::LocalizationService::promptDownloadGameTableToCSVLua,
    0,
    "PromptDownloadGameTableToCSV",
    (RBX::Security::Permissions)"table",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,void ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc,
    &unk_2A27CA0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,void ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A27D18,
    v4,
    "StartTextScraper",
    RBX::Security::Permissions::RobloxScript,
    v20);
  qword_2A27D18[0] = &off_28BF308;
  xmmword_2A27D80 = (unsigned __int64)RBX::LocalizationService::startTextScraperFromPlugin;
  qword_2A27D58 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A27D18, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::LocalizationService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A27D90,
    v5,
    "StopTextScraper",
    RBX::Security::Permissions::RobloxScript,
    v21);
  qword_2A27D90[0] = &off_28BF308;
  xmmword_2A27DF8 = (unsigned __int64)RBX::LocalizationService::stopTextScraper;
  qword_2A27DD0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A27D90, &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,void ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,void (const std::string &),1> *)&unk_2A27E08,
    RBX::LocalizationService::setRobloxLocaleId,
    0,
    "SetRobloxLocaleId",
    (RBX::Security::Permissions)"locale",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,void ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A27E08,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING_NO_EDITOR;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setIsTextScraperRunning;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,bool>::PropDescriptor<bool (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,bool> *)&stru_2A27E88,
    "IsTextScraperRunning",
    "Localization",
    RBX::LocalizationService::getIsTextScraperRunning,
    0,
    RBX::Security::Permissions::RobloxScript,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A27E88,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setShouldUseCloudTable;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,bool>::PropDescriptor<bool (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,bool> *)&stru_2A27EE0,
    "ShouldUseCloudTable",
    "Localization",
    RBX::LocalizationService::getShouldUseCloudTable,
    0,
    RBX::Security::Permissions::RobloxScript,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A27EE0,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setLocaleManifest;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A27F38,
    "LocaleManifest",
    "Localization",
    (std::string (*)(const RBX::LocalizationService *))RBX::LocalizationService::getLocaleManifest,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A27F38,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setForcePlayModeRobloxLocaleId;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A27F90,
    "ForcePlayModeRobloxLocaleId",
    "Behavior",
    (std::string (*)(const RBX::LocalizationService *))RBX::LocalizationService::getForcePlayModeRobloxLocaleId,
    0,
    RBX::Security::Permissions::LocalUser,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A27F90,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setForcePlayModeRobloxLocaleId;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A27FE8,
    "RobloxForcePlayModeRobloxLocaleId",
    "Behavior",
    (std::string (*)(const RBX::LocalizationService *))RBX::LocalizationService::getForcePlayModeRobloxLocaleId,
    0,
    RBX::Security::Permissions::RobloxScript,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A27FE8,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags[2].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setForcePlayModeGameLocaleId;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setForcePlayModeGameLocaleId;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A28040,
    "ForcePlayModeGameLocaleId",
    "Behavior",
    (std::string (*)(const RBX::LocalizationService *))RBX::LocalizationService::getForcePlayModeGameLocaleId,
    0,
    RBX::Security::Permissions::LocalUser,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A28040,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags[3].preferred = (const RBX::Reflection::Descriptor *)RBX::LocalizationService::setForcePlayModeGameLocaleId;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.isDeprecated;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LocalizationService::setForcePlayModeGameLocaleId;
  RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string>::PropDescriptor<std::string (RBX::LocalizationService::*)(void)const,void (RBX::LocalizationService::*)(std::string const&)>(
    (RBX::Reflection::PropDescriptor<RBX::LocalizationService,std::string > *)&stru_2A28098,
    "RobloxForcePlayModeGameLocaleId",
    "Behavior",
    (std::string (*)(const RBX::LocalizationService *))RBX::LocalizationService::getForcePlayModeGameLocaleId,
    0,
    RBX::Security::Permissions::RobloxScript,
    flags[0],
    0,
    *(__int64 *)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A28098,
    &dso_handle);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::EventDesc<RBX::LocalizationService,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::LocalizationService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LocalizationService,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::LocalizationService::*> *)&unk_285CCA0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[10],
    "AutoTranslateWillRun",
    RBX::Security::Permissions::RobloxScript,
    v22);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285CCA0, &dso_handle);
  defaults.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::LocalizationService,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::LocalizationService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::LocalizationService,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::LocalizationService::*> *)qword_285CD08,
    (rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[10].bitLength,
    "TextScraperClientMessageWithPlayerSignal",
    "version",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "message",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  qword_285CD08[0] = (__int64)&off_28BF568;
  dword_285CD70 = 0;
  dword_285CD74 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285CD08, &dso_handle);
  memset(&defaults, 0, 20);
  LOBYTE(flags[3].preferred) = 0;
  *(_QWORD *)&flags[3].flags = 0;
  v6.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_444E78;
  v6.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&defaults;
  RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A280F0,
    (RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (const boost::shared_ptr<RBX::Instance> &),1>::FunctionPtr)RBX::LocalizationService::getAutoTranslationEntries,
    0,
    "GetTableEntries",
    v6,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags[3].preferred));
  preferred = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LocalizationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundFuncDesc,
    &unk_2A280F0,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,std::string ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,std::string (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A28170,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,std::string (const boost::shared_ptr<RBX::Instance> &),1>::YieldFunctionPtr)RBX::LocalizationService::getCountryRegionForPlayerAsync,
    0,
    "GetCountryRegionForPlayerAsync",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,std::string ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc,
    &unk_2A28170,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::TranslatorInstance *)RBX::Reflection::BoundYieldFuncDesc<RBX::LocalizationService,std::string ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc);
  v9 = (char *)operator new(0x18u);
  *(_QWORD *)v9 = &off_28BF728;
  *(_OWORD *)(v9 + 8) = 0x149u;
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v10 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&defaults.flags;
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&defaults);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A281E8,
    v8,
    v10,
    "LocaleId",
    "Behavior",
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::None,
    0);
  stru_2A281E8._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A28238 = (__int64)v9;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v9 + 24LL))(v9) )
    *((_BYTE *)&stru_2A281E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A281E8._vptr$Descriptor + 3))(&stru_2A281E8) )
    *((_BYTE *)&stru_2A281E8.security + 4) &= 0xF3u;
  stru_2A281E8._vptr$Descriptor = (int (**)(void))&off_28BF668;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A281E8,
    &dso_handle);
  flags[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&flags[3].flags = 0;
  *(_QWORD *)&defaults.isDeprecated = flags[3].preferred;
  defaults.preferred = 0;
  flags[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)&flags[3].flags )
  {
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
    *(_QWORD *)&flags[3].flags = 0;
  }
  LOBYTE(flags[2].flags) = 0;
  *(_QWORD *)&flags[3].isDeprecated = 0;
  *(__m128i *)&flags[0].flags = _mm_loadu_si128((const __m128i *)&flags[2].flags);
  *(_QWORD *)&flags[0].isDeprecated = &defaults;
  LODWORD(flags[0].preferred) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(std::string const&,RBX::Reflection::Variant const&),2>::BoundFuncDesc(
    &stru_2A28240,
    (rbx::signals::slot_base *)((char *)&inputbuff.encodingTable[17].bitLength + 1),
    0,
    "FormatByKey",
    "key",
    "args",
    *(std::tuple<RBX::Reflection::Variant> *)&flags[0].isDeprecated);
  if ( defaults.preferred )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Functionality *))&defaults.preferred->attributes.isDeprecated)(&defaults.flags);
  if ( *(_QWORD *)&flags[3].flags )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(std::string const&,RBX::Reflection::Variant const&),2>::~BoundFuncDesc,
    &stru_2A28240,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)&defaults.isDeprecated;
  *(_DWORD *)&flags[0].isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(boost::shared_ptr<RBX::Instance> const&,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string (const boost::shared_ptr<RBX::Instance> &,const std::string &),2> *)&unk_2A282C8,
    (RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string (const boost::shared_ptr<RBX::Instance> &,const std::string &),2>::FunctionPtr)RBX::TranslatorInstance::translate,
    0,
    "Translate",
    "context",
    "text",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(boost::shared_ptr<RBX::Instance> const&,std::string const&),2>::~BoundFuncDesc,
    &unk_2A282C8,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  *(__m128i *)&flags[0].preferred = _mm_loadu_si128((const __m128i *)&defaults);
  *(_DWORD *)&flags[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(boost::shared_ptr<RBX::Instance> const&,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string (const boost::shared_ptr<RBX::Instance> &,const std::string &),2> *)&unk_2A28350,
    (RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string (const boost::shared_ptr<RBX::Instance> &,const std::string &),2>::FunctionPtr)RBX::TranslatorInstance::translateRobloxOnly,
    0,
    "RobloxOnlyTranslate",
    "context",
    "text",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    *(const RBX::Reflection::Descriptor **)&flags[0].flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TranslatorInstance,std::string ()(boost::shared_ptr<RBX::Instance> const&,std::string const&),2>::~BoundFuncDesc,
    &unk_2A28350,
    &dso_handle);
  *(_OWORD *)&defaults.preferred = 0;
  defaults.isDeprecated = 12;
  strcpy((char *)&defaults.isDeprecated + 1, "zh-cjv");
  v15[0] = RBX::Localization::cjvFallbackHandler;
  v14 = (unsigned __int64)off_28BF088 + 1;
  std::unordered_map<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>::unordered_map(
    (std::unordered_map<std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)>> *)&stru_2A283E8,
    (std::initializer_list<std::pair<const std::string,boost::function<bool (const RBX::Instance *,const std::string &,std::string &)> > >)__PAIR128__(1, &defaults));
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(v15, v15, 2);
    }
    v14 = 0;
  }
  if ( defaults.isDeprecated )
    operator delete(*(void **)&defaults.flags);
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,boost::function<bool ()(RBX::Instance const*,std::string const&,std::string&)>>::~unordered_map,
    &stru_2A283E8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A2878C = 0;
  RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  dword_2A28790 = 0;
  RBX::Reflection::EnumDesc<RBX::LocalizationService::Language>::singleton();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


