// Address: 0x14141e0 | Name: _ZN3RBX16AnalyticsService9fireEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
void __fastcall RBX::AnalyticsService::fireEvent(
        RBX::AnalyticsService *this,
        const std::string *category,
        const RBX::Reflection::Variant *value)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  void *v6; // rdi
  _DWORD *v7; // rax
  __int128 v8; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v11; // [rsp+30h] [rbp-38h]
  _BYTE v12[48]; // [rsp+38h] [rbp-30h] BYREF

  if ( !stru_2A1F840.value )
  {
    RBX::runtime_error((RBX *)v12, (const char *)&stru_446962.ancestorPermissionMask + 4, value);
    std::runtime_error::~runtime_error((std::runtime_error *)v12);
    return;
  }
  if ( stru_2A1F890.value )
  {
    ptr = operator new(0x20u);
    v8 = *(_OWORD *)&errorFunction.vtable;
    strcpy((char *)ptr, "AnalyticsService.FireEvent");
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 208),
           &v8);
    ++v4[6];
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
  if ( RBX::AnalyticsService::checkFireEvent(this, category, value) )
  {
    v5 = *((_QWORD *)this + 17);
    std::string::basic_string(v10, category);
    (*(void (__fastcall **)(__int64, _BYTE *, const RBX::Reflection::Variant *))(*(_QWORD *)v5 + 40LL))(v5, v10, value);
    if ( (v10[0] & 1) == 0 )
      return;
    v6 = v11;
    goto LABEL_12;
  }
  if ( stru_2A1F890.value )
  {
    ptr = operator new(0x30u);
    v8 = xmmword_3E8C20;
    strcpy((char *)ptr, "AnalyticsService.FireEventFailure");
    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 208),
           &v8);
    ++v7[6];
    if ( (v8 & 1) != 0 )
    {
      v6 = ptr;
LABEL_12:
      operator delete(v6);
    }
  }
}


// Address: 0x1414370 | Name: _ZNK3RBX16AnalyticsService9getApiKeyEv
RBX::AnalyticsService *__fastcall RBX::AnalyticsService::getApiKey(RBX::AnalyticsService *this, __int64 a2)
{
  if ( stru_2A1F840.value )
  {
    std::string::basic_string(this, a2 + 184);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x14143b0 | Name: _ZN3RBX16AnalyticsService9setApiKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsService::setApiKey(RBX::AnalyticsService *this, const std::string *newApiKey)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  soap *v8; // r14
  unsigned __int64 v9; // rcx
  void *v10; // rax
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  char *v13; // rsi
  unsigned __int64 v14; // rax
  char *v15; // rax
  _DWORD *v16; // rax
  RBX::DataModel *v17; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v20; // rdi
  boost::shared_ptr<RBX::AnalyticsProviderBase> AnalyticsProvider; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rdi
  _DWORD *v27; // rax
  boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> > f; // xmm0
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService *>,boost::arg<1> > > v32; // [rsp+0h] [rbp-68h] BYREF
  rbx::signals::connection other; // [rsp+18h] [rbp-50h] BYREF
  _BYTE analyticsService[8]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v35; // [rsp+28h] [rbp-40h]
  _BYTE v36[8]; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v37; // [rsp+38h] [rbp-30h]

  if ( !stru_2A1F840.value )
    return;
  v8 = (soap *)((char *)this + 184);
  if ( stru_2A1F858.value )
  {
    v9 = *(unsigned __int8 *)newApiKey;
    v10 = (void *)(v9 >> 1);
    v11 = v9 >> 1;
    if ( (v9 & 1) != 0 )
      v11 = *((_QWORD *)newApiKey + 1);
    v12 = *((unsigned __int8 *)this + 184);
    if ( (v12 & 1) != 0 )
    {
      if ( v11 == *((_QWORD *)this + 24) )
        goto LABEL_7;
    }
    else if ( v11 == v12 >> 1 )
    {
LABEL_7:
      if ( (v12 & 1) != 0 )
        v13 = (char *)*((_QWORD *)this + 25);
      else
        v13 = (char *)this + 185;
      if ( (v9 & 1) != 0 )
      {
        if ( !v11 || !memcmp(*((const void **)newApiKey + 2), v13, v11) )
          return;
      }
      else
      {
        if ( !v11 )
          return;
        v9 = 0;
        while ( 1 )
        {
          LODWORD(v11) = *((unsigned __int8 *)newApiKey + v9 + 1);
          if ( (_BYTE)v11 != v13[v9] )
            break;
          if ( v10 == (void *)++v9 )
            return;
        }
      }
    }
    std::string::operator=(v8, (int)newApiKey, v11, (void *)v9, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A1F930);
    if ( stru_2A1F890.value )
    {
      v32.l_.a1_.t_ = (RBX::AnalyticsService *)operator new(0x20u);
      v32.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)xmmword_3E9C50;
      strcpy((char *)v32.l_.a1_.t_, "AnalyticsService.SetApikeyRCC");
      v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 208),
              &v32);
      ++v27[6];
      if ( ((__int64)v32.f_.f_ & 1) != 0 )
        operator delete(v32.l_.a1_.t_);
    }
    RBX::shared_from<RBX::AnalyticsService>(this);
    AnalyticsProvider = RBX::AnalyticsProviderBase::createAnalyticsProvider(
                          (RBX::AnalyticsProvider)&v32,
                          (boost::shared_ptr<RBX::AnalyticsService>)__PAIR128__(v36, 1));
    f = v32.f_;
    v32.f_ = 0;
    v29 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> > *)((char *)this + 136) = f;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
          v29,
          1,
          AnalyticsProvider.pn.pi_);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    v30 = (volatile signed __int32 *)*((_QWORD *)&v32.f_.f_ + 1);
    if ( *((_QWORD *)&v32.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
          v30,
          1,
          AnalyticsProvider.pn.pi_);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    v31 = v37;
    if ( v37 && !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
        v31,
        1,
        AnalyticsProvider.pn.pi_);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
    v26 = *((_QWORD *)this + 17);
    if ( v26 )
    {
LABEL_68:
      (*(void (__fastcall **)(__int64, soap *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        v8,
        AnalyticsProvider.pn.pi_);
      return;
    }
    return;
  }
  std::string::operator=((soap *)((char *)this + 184), (int)newApiKey, v2, v3, v4, v5);
  v14 = *(unsigned __int8 *)newApiKey;
  if ( (v14 & 1) != 0 )
  {
    if ( !*((_QWORD *)newApiKey + 1) )
      return;
  }
  else if ( !(v14 >> 1) )
  {
    return;
  }
  if ( stru_2A1F890.value )
  {
    v15 = (char *)operator new(0x20u);
    v32.l_.a1_.t_ = (RBX::AnalyticsService *)v15;
    v32.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)xmmword_3E9C50;
    strcpy(v15 + 13, "ice.SetApikeyRCC");
    *(__m128i *)v15 = _mm_loadu_si128((const __m128i *)&xmmword_47D51C);
    v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,int>>,std::string,int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,int> >,std::string,int,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 208),
            &v32);
    ++v16[6];
    if ( ((__int64)v32.f_.f_ & 1) != 0 )
      operator delete(v32.l_.a1_.t_);
  }
  v17 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v17 )
  {
    px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v17 + 136))->px;
    if ( px )
    {
      v32.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::AnalyticsService::onPlayerAdded;
      v32.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService*>,boost::arg<1>>>>(
        px + 92,
        &v32);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 21, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 21, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      v32.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::AnalyticsService::onPlayerRemoving;
      v32.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService*>,boost::arg<1>>>>(
        px + 95,
        &v32);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 22, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 22, &other);
      }
      v20 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v20);
    }
    RBX::shared_from<RBX::AnalyticsService>(this);
    AnalyticsProvider = RBX::AnalyticsProviderBase::createAnalyticsProvider(
                          (RBX::AnalyticsProvider)&v32,
                          (boost::shared_ptr<RBX::AnalyticsService>)__PAIR128__(analyticsService, 1));
    si128 = _mm_load_si128((const __m128i *)&v32);
    v32.f_ = 0;
    v23 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(__m128i *)((char *)this + 136) = si128;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
          v23,
          1,
          AnalyticsProvider.pn.pi_);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = (volatile signed __int32 *)*((_QWORD *)&v32.f_.f_ + 1);
    if ( *((_QWORD *)&v32.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v32.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          1,
          AnalyticsProvider.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    v25 = v35;
    if ( v35 )
    {
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
          v25,
          1,
          AnalyticsProvider.pn.pi_);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
      }
    }
    v26 = *((_QWORD *)this + 17);
    goto LABEL_68;
  }
}


// Address: 0x1414960 | Name: _ZN3RBX16AnalyticsServiceC2Ev
void __fastcall RBX::AnalyticsService::AnalyticsService(RBX::AnalyticsService *this)
{
  void *v1[9]; // [rsp+0h] [rbp-48h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28B5558;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28B5220;
  *(_OWORD *)((char *)this + 193) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 216) = 0x10u;
  *((_DWORD *)this + 58) = 1065353216;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  BYTE1(v1[2]) = 0;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, " AnalyticsServic");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
  *((RBX::Time *)this + 32) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1414bf0 | Name: _ZN3RBX16AnalyticsServiceD2Ev
void __fastcall RBX::AnalyticsService::~AnalyticsService(RBX::AnalyticsService *this)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  void **v4; // rbx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx

  *(_QWORD *)this = &off_28B5220;
  v2 = (_QWORD *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 28) )
    {
      v3 = *((_QWORD *)this + 27);
      v4 = (void **)v2[v3];
      do
      {
        v2[v3] = *v4;
        if ( ((_BYTE)v4[2] & 1) != 0 )
          operator delete(v4[4]);
        operator delete(v4);
        --*((_QWORD *)this + 28);
        v4 = (void **)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 31);
    }
    operator delete(v2);
    *((_OWORD *)this + 15) = 0;
  }
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
    operator delete(*((void **)this + 25));
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1414d70 | Name: _ZN3RBX16AnalyticsServiceD0Ev
void __fastcall RBX::AnalyticsService::~AnalyticsService(RBX::AnalyticsService *this)
{
  RBX::AnalyticsService::~AnalyticsService(this);
  operator delete(this);
}


// Address: 0x1414d90 | Name: _ZN3RBX16AnalyticsService14checkFireEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
bool __fastcall RBX::AnalyticsService::checkFireEvent(
        RBX::AnalyticsService *this,
        const std::string *category,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  const char *v4; // rsi
  bool v5; // bl
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  char *v12; // rbx
  char *v13; // r15
  const void *v14; // rax
  size_t v15; // rdx
  char *v16; // rax
  unsigned __int64 v17; // rax
  __int128 v18; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = *((_QWORD *)this + 17);
  if ( !v3 )
    return 0;
  if ( *(_DWORD *)(v3 + 24) == 2 )
  {
    v4 = "AnalyticsService: The ApiKey is invalid.";
LABEL_14:
    v5 = 0;
    RBX::StandardOut::printf(MESSAGE_ERROR, v4, value);
    return v5;
  }
  v7 = *(unsigned __int8 *)category;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)category + 1);
    if ( v8 )
      goto LABEL_7;
LABEL_10:
    v4 = (char *)&stru_407F28.parent + 2;
    goto LABEL_14;
  }
  v8 = v7 >> 1;
  if ( !v8 )
    goto LABEL_10;
LABEL_7:
  if ( v8 > dword_285C130 )
  {
    v4 = "AnalyticsService: The event category is too long.";
    goto LABEL_14;
  }
  if ( std::string::find(category, 44, 0) != -1 || std::string::find(category, 34, 0) != -1 )
  {
LABEL_13:
    v4 = "AnalyticsService: ',', '\"' and '\\r\\n' are not allowed in category.";
    goto LABEL_14;
  }
  v10 = *(unsigned __int8 *)category;
  if ( (v10 & 1) != 0 )
  {
    v11 = *((_QWORD *)category + 1);
    v12 = (char *)*((_QWORD *)category + 2);
    if ( v11 < 2 )
      goto LABEL_28;
LABEL_20:
    v13 = &v12[v11];
    v14 = v12;
    while ( 1 )
    {
      v15 = v11 - 1;
      if ( !v15 )
        goto LABEL_28;
      v16 = (char *)memchr(v14, 13, v15);
      if ( !v16 )
        goto LABEL_28;
      if ( *(_WORD *)v16 == 2573 )
      {
        if ( v16 != v13 && v16 - v12 != -1 )
          goto LABEL_13;
        goto LABEL_28;
      }
      v14 = v16 + 1;
      v11 = v13 - (_BYTE *)v14;
      if ( v13 - (_BYTE *)v14 < 2 )
        goto LABEL_28;
    }
  }
  v12 = (char *)category + 1;
  v11 = v10 >> 1;
  if ( v11 >= 2 )
    goto LABEL_20;
LABEL_28:
  v18 = 0;
  ptr = 0;
  if ( RBX::WebParser::writeJSON(value, (std::string *)&v18, FailOnNonJSON) )
  {
    if ( (v18 & 1) != 0 )
      v17 = *((_QWORD *)&v18 + 1);
    else
      v17 = (unsigned __int64)(unsigned __int8)v18 >> 1;
    v5 = 1;
    if ( v17 > (unsigned int)dword_285C120 )
    {
      v5 = 0;
      RBX::StandardOut::printf(MESSAGE_ERROR, "AnalyticsService: The event value you fired is too long.");
    }
  }
  else
  {
    v5 = 0;
    RBX::StandardOut::printf(MESSAGE_ERROR, "AnalyticsService can only accept valid UTF-8 characters.");
  }
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return v5;
}


// Address: 0x1414fb0 | Name: _ZN3RBX16AnalyticsService17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::AnalyticsService::onServiceProvider(
        RBX::AnalyticsService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v5; // rsi
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_if_not_array<RBX::AnalyticsServiceJob>::type v12; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *px; // r14
  RBX::AnalyticsService *v19; // rdi
  rbx::signals::connection *v20; // r15
  RBX::AnalyticsService *v21; // rdi
  RBX::AnalyticsService *args; // [rsp+8h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v24; // [rsp+28h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+38h] [rbp-30h] BYREF

  RBX::Instance::onServiceProvider((RBX::Instance *)this, v5, newProvider);
  if ( v5 )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 19);
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 20);
    job.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v7.px = &job;
    RBX::TaskScheduler::removeBlocking(v7);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(_OWORD *)((char *)this + 152) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 22);
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    *(_OWORD *)((char *)this + 136) = 0;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
  if ( newProvider )
  {
    args = this;
    v11.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    v12 = boost::make_shared<RBX::AnalyticsServiceJob,RBX::AnalyticsService *>(&args);
    si128 = _mm_load_si128((const __m128i *)&function);
    function.f_ = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(__m128i *)((char *)this + 152) = si128;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::AnalyticsService **, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          &args,
          v12.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::AnalyticsService **, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          &args,
          v12.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v24.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 19);
    v16 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 20);
    v24.pn.pi_ = v16;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    v11.px = &v24;
    RBX::TaskScheduler::add(v11);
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
    if ( stru_2A1F858.value )
    {
      px = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)RBX::ServiceProvider::refByClass<RBX::Players>(newProvider)->px;
      if ( px )
      {
        function.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::AnalyticsService::onPlayerAdded;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService*>,boost::arg<1>>>>(
          px + 92,
          &function);
        if ( rbx::signals::connection::operator!=(
               (const rbx::signals::connection *)this + 21,
               (const rbx::signals::connection *)&args) )
        {
          rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 21);
          rbx::signals::connection::operator=(
            (rbx::signals::connection *)this + 21,
            (const rbx::signals::connection *)&args);
        }
        v19 = args;
        if ( args && !_InterlockedSub((volatile signed __int32 *)args + 1, 1u) )
          operator delete(v19);
        function.f_ = (boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::AnalyticsService::onPlayerRemoving;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::AnalyticsService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::AnalyticsService*>,boost::arg<1>>>>(
          px + 95,
          &function);
        v20 = (rbx::signals::connection *)((char *)this + 176);
        if ( rbx::signals::connection::operator!=(v20, (const rbx::signals::connection *)&args) )
        {
          rbx::signals::connection::disconnect(v20);
          rbx::signals::connection::operator=(v20, (const rbx::signals::connection *)&args);
        }
        v21 = args;
        if ( args )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)args + 1, 1u) )
            operator delete(v21);
        }
      }
    }
  }
}


// Address: 0x1415370 | Name: _ZN3RBX16AnalyticsService13onPlayerAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::AnalyticsService::onPlayerAdded(
        RBX::AnalyticsService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // rax
  volatile signed __int32 *px; // r14
  _DWORD *v6; // rdi

  if ( instance.px->_vptr$EventSource )
  {
    v2 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = instance.px->_vptr$EventSource;
      px = (volatile signed __int32 *)instance.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v4 )
      {
        v6 = (_DWORD *)*((_QWORD *)this + 17);
        if ( v6 )
        {
          if ( v6[6] != 2 )
            (*(void (__fastcall **)(_DWORD *, int (*)(void)))(*(_QWORD *)v6 + 24LL))(v6, v4[8]);
        }
      }
      if ( px && !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
  }
}


// Address: 0x1415450 | Name: _ZN3RBX16AnalyticsService16onPlayerRemovingEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::AnalyticsService::onPlayerRemoving(
        RBX::AnalyticsService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v2; // rax
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v5)(void); // rax
  volatile signed __int32 *px; // r14

  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 2 )
    {
      if ( instance.px->_vptr$EventSource )
      {
        v3 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v5 = instance.px->_vptr$EventSource;
          px = (volatile signed __int32 *)instance.px->weak_this_.px;
          if ( px )
            _InterlockedAdd(px + 2, 1u);
          if ( v5 )
            (*(void (__fastcall **)(_QWORD, int (*)(void)))(**((_QWORD **)this + 17) + 32LL))(
              *((_QWORD *)this + 17),
              v5[8]);
          if ( px && !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
        }
      }
    }
  }
}


// Address: 0x1415540 | Name: _ZN3RBX16AnalyticsService7processERKNS_4TimeE
void __fastcall RBX::AnalyticsService::process(RBX::AnalyticsService *this, const RBX::Time *now)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const RBX::Time *))(*(_QWORD *)v3 + 48LL))(v3, now);
  if ( now->sec - *((double *)this + 32) > (double)dword_285C148 )
  {
    RBX::AnalyticsService::monitoringReport(this);
    *((RBX::Time *)this + 32) = *(const RBX::Time *)&now->sec;
  }
}


// Address: 0x14155a0 | Name: _ZN3RBX16AnalyticsService16monitoringReportEv
void __fastcall RBX::AnalyticsService::monitoringReport(RBX::AnalyticsService *this)
{
  __int64 v1; // r15
  __int64 v2; // r12
  void **v3; // rbx
  __int64 v4; // rdx

  if ( stru_2A1F890.value )
  {
    if ( *((_QWORD *)this + 28) )
    {
      RBX::Analytics::EphemeralCounter::bulkReportCounters(
        (const RBX::Analytics::EphemeralCounter::CountersHashMap *)((char *)this + 208),
        0);
      if ( *((_QWORD *)this + 28) )
      {
        v1 = *((_QWORD *)this + 27);
        v2 = *((_QWORD *)this + 31);
        v3 = *(void ***)(v2 + 8 * v1);
        do
        {
          *(_QWORD *)(v2 + 8 * v1) = *v3;
          if ( ((_BYTE)v3[2] & 1) != 0 )
            operator delete(v3[4]);
          operator delete(v3);
          --*((_QWORD *)this + 28);
          v3 = *(void ***)(v2 + 8 * v1);
        }
        while ( v3 );
        v4 = *((_QWORD *)this + 27);
        if ( v4 )
          memset(*((void **)this + 31), 0, 8 * v4);
      }
    }
  }
}


// Address: 0x1415660 | Name: _Z22Class_getDescriptorPtrPN3RBX16AnalyticsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::AnalyticsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1F988;
  if ( !qword_2A1F988 )
  {
    if ( !(_BYTE)byte_2A1FCD0 )
    {
      if ( __cxa_guard_acquire(&byte_2A1FCD0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A1F990,
          v2,
          "AnalyticsService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1FCC8._vptr$ICreator = (int (**)(void))&off_28B5408;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1F998, &stru_2A1FCC8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::AnalyticsService,true>::~ClassRegistrar,
          &unk_2A1F990,
          &dso_handle);
        __cxa_guard_release(&byte_2A1FCD0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1F990;
    qword_2A1F988 = (RBX::Reflection::ClassDescriptor *)&unk_2A1F990;
  }
  return result;
}


// Address: 0x14157c0 | Name: _Z16Class_getNamePtrPN3RBX16AnalyticsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AnalyticsService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1FCD8;
  if ( !qword_2A1FCD8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1FCD8 = result;
  }
  return result;
}


// Address: 0x1416290 | Name: _ZN3RBX19AnalyticsServiceJobC2EPNS_16AnalyticsServiceE
void __fastcall RBX::AnalyticsServiceJob::AnalyticsServiceJob(
        RBX::AnalyticsServiceJob *this,
        RBX::AnalyticsService *owner)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v3; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v2 = RBX::DataModel::get((RBX::Instance *)owner);
  RBX::shared_from<RBX::DataModel>(priority, v2);
  v3 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v3 = 0;
  arbiter.px = v3;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v4.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v4.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(
    this,
    (const char *)&stru_407F28.weldJoint + 1,
    Write,
    0,
    v4,
    RBX::JobPriority::JobPriority_EarlyRendering);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  *(_QWORD *)this = off_28B56F8;
  RBX::weak_from<RBX::AnalyticsService>(owner);
  *((double *)this + 60) = 1.0 / (double)dword_285C110;
}


// Address: 0x14165b0 | Name: _ZN3RBX19AnalyticsServiceJobD2Ev
void __fastcall RBX::AnalyticsServiceJob::~AnalyticsServiceJob(RBX::AnalyticsServiceJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28B56F8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0x14165f0 | Name: _ZN3RBX19AnalyticsServiceJobD0Ev
void __fastcall RBX::AnalyticsServiceJob::~AnalyticsServiceJob(RBX::AnalyticsServiceJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28B56F8;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1416630 | Name: _ZN3RBX19AnalyticsServiceJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::AnalyticsServiceJob::stepDataModelJob(
        RBX::AnalyticsServiceJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  float v2; // xmm4_4
  volatile signed __int32 *v3; // r15
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rbx
  __int64 v7; // rdi

  if ( RBX::DataModelJob::updateStepsRequiredForCyclicExecutive(
         this,
         *((double *)this + 60),
         COERCE_DOUBLE(1065353216),
         1.0,
         v2) >= 1.0 )
  {
    *((double *)this + 60) = 1.0 / (double)dword_285C110;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = *((_QWORD *)this + 58);
          if ( v6 )
          {
            v7 = *(_QWORD *)(v6 + 136);
            if ( v7 )
              (*(void (__fastcall **)(__int64, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v7 + 48LL))(
                v7,
                stats);
            if ( stats->timeNow.sec - *(double *)(v6 + 256) > (double)dword_285C148 )
            {
              RBX::AnalyticsService::monitoringReport((RBX::AnalyticsService *)v6);
              *(double *)(v6 + 256) = stats->timeNow.sec;
            }
          }
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        }
      }
    }
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x14169b0 | Name: _GLOBAL__sub_I_AnalyticsService.cpp
void __cdecl GLOBAL__sub_I_AnalyticsService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A1F820 = (__int64)boost::system::generic_category();
  qword_2A1F828 = (__int64)boost::system::generic_category();
  qword_2A1F830 = (__int64)boost::system::system_category();
  dword_2A1F83C = FLog::RegisterLogGroup("AnalyticsService", &byte_2A1F838, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1F840.value = 0;
  stru_2A1F840.name = "EnableAnalyticsService2";
  dword_2A1F850 = FLog::RegisterFlag("EnableAnalyticsService2", &stru_2A1F840, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1F858.value = 0;
  stru_2A1F858.name = "TeamCreateSaveAnalyticsServiceApiKey";
  dword_2A1F868 = FLog::RegisterFlag(
                    "TeamCreateSaveAnalyticsServiceApiKey",
                    &stru_2A1F858,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1F870.value = 0;
  stru_2A1F870.name = "TeamCreateSaveAnalyticsServiceApiKeyReplicator";
  dword_2A1F880 = FLog::RegisterFlag(
                    "TeamCreateSaveAnalyticsServiceApiKeyReplicator",
                    &stru_2A1F870,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A1F884 = FLog::RegisterInt("AnalyticsServiceJobFrequency", &dword_285C110, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1F888 = FLog::RegisterInt(
                    "AnalyticsServiceEventValueMaxSize",
                    &dword_285C120,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1F88C = FLog::RegisterInt(
                    "AnalyticsServiceEventNameMaxSize",
                    &dword_285C130,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1F890.value = 0;
  stru_2A1F890.name = "AnalyticsServiceMonitoring";
  dword_2A1F8A0 = FLog::RegisterFlag("AnalyticsServiceMonitoring", &stru_2A1F890, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1F8A4 = FLog::RegisterInt(
                    "AnalyticsServiceMonitoringPeriod",
                    &dword_285C148,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  v5.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v5.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::AnalyticsService,void ()(std::string const&,RBX::Reflection::Variant const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::AnalyticsService,void (const std::string &,const RBX::Reflection::Variant &),2> *)&unk_2A1F8A8,
    RBX::AnalyticsService::fireEvent,
    0,
    (const char *)&stru_427077.isParentLocked,
    "category",
    "value",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::AnalyticsService,void ()(std::string const&,RBX::Reflection::Variant const&),2>::~BoundFuncDesc,
    &unk_2A1F8A8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::AnalyticsService *)RBX::Reflection::BoundFuncDesc<RBX::AnalyticsService,void ()(std::string const&,RBX::Reflection::Variant const&),2>::~BoundFuncDesc);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28B54F8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::AnalyticsService::getApiKey;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::AnalyticsService::setApiKey;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v5.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1F930,
    DescriptorPtr,
    v2,
    "ApiKey",
    &stru_458781.gap0,
    RBX::Security::Permissions::LocalUser,
    attributesa,
    RBX::Security::Permissions::LocalUser,
    0);
  stru_2A1F930._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A1F980 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A1F930.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1F930._vptr$Descriptor + 3))(&stru_2A1F930) )
    *((_BYTE *)&stru_2A1F930.security + 4) &= 0xF3u;
  stru_2A1F930._vptr$Descriptor = (int (**)(void))&off_28B5438;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A1F930,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


