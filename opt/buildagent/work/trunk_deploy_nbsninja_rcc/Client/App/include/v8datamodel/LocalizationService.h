// Address: 0x1509cc0 | Name: _ZN3RBX19LocalizationService39LocalizationServicePerformanceAnalyticsD2Ev
void __fastcall RBX::LocalizationService::LocalizationServicePerformanceAnalytics::~LocalizationServicePerformanceAnalytics(
        RBX::LocalizationService::LocalizationServicePerformanceAnalytics *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi

  if ( (*((_BYTE *)this + 216) & 1) != 0 )
    operator delete(*((void **)this + 29));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 168)) == 4 )
    ;
  v2 = (void *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    *((_QWORD *)this + 19) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    *((_QWORD *)this + 16) = v3;
    operator delete(v3);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 64)) == 4 )
    ;
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    *((_QWORD *)this + 6) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    *((_QWORD *)this + 3) = v5;
    operator delete(v5);
  }
}


// Address: 0x150a860 | Name: _ZN3RBX19LocalizationService20GetTranslatorContextC2EN5boost10shared_ptrINS_6PlayerEEENS2_8functionIFvNS3_INS_8InstanceEEEEEENS6_IFvNSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEEEEEi
void __fastcall RBX::LocalizationService::GetTranslatorContext::GetTranslatorContext(
        RBX::LocalizationService::GetTranslatorContext *this,
        boost::shared_ptr<RBX::Player> pa,
        __int64 id,
        int a4)
{
  int (**v6)(void); // rcx
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rax

  this->resumeFunc.vtable = 0;
  v6 = pa.pn.pi_->_vptr$sp_counted_base;
  if ( pa.pn.pi_->_vptr$sp_counted_base )
  {
    this->resumeFunc.vtable = (boost::detail::function::vtable_base *)v6;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      this->resumeFunc.functor = *(boost::detail::function::function_buffer *)&pa.pn.pi_->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFELL))(
        &pa.pn.pi_->use_count_,
        &this->resumeFunc.functor,
        0);
  }
  this->errorFunc.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)id;
  if ( *(_QWORD *)id )
  {
    this->errorFunc.vtable = v7;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      this->errorFunc.functor = *(boost::detail::function::function_buffer *)(id + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        id + 8,
        &this->errorFunc.functor,
        0);
  }
  this->player.px = *(boost::weak_ptr<RBX::Player>::element_type **)pa.px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)pa.px + 1);
  this->player.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->weak_count_, 1u);
  this->contextId = a4;
}


// Address: 0x150b940 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceD2Ev
void __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi

  *(_QWORD *)this = &off_28BE700;
  *((_QWORD *)this + 16) = off_28BE870;
  if ( (*((_BYTE *)this + 264) & 1) != 0 )
    operator delete(*((void **)this + 35));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x150b9e0 | Name: _ZN3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceD0Ev
void __fastcall RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance(this);
  operator delete(this);
}


// Address: 0x150ba30 | Name: _ZNK3RBX18TranslatorInstance14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::TranslatorInstance::askForbidChild(
        const RBX::TranslatorInstance *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x150ba40 | Name: _ZThn128_N3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance((RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)((char *)this - 128));
}


// Address: 0x150ba50 | Name: _ZThn128_N3RBX49PlayerLocaleLocalizationServiceTranslatorInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance(
        RBX::PlayerLocaleLocalizationServiceTranslatorInstance *this)
{
  RBX::PlayerLocaleLocalizationServiceTranslatorInstance::~PlayerLocaleLocalizationServiceTranslatorInstance((RBX::PlayerLocaleLocalizationServiceTranslatorInstance *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x150baa0 | Name: _ZN3RBX18TablePtrTranslatorD0Ev
// Alternative name is 'j__ZdlPv_599'
// attributes: thunk
void __fastcall RBX::TablePtrTranslator::~TablePtrTranslator(RBX::TablePtrTranslator *this)
{
  operator delete(this);
}


// Address: 0x150bab0 | Name: _ZN3RBX22TableListPtrTranslatorD0Ev
// Alternative name is 'j__ZdlPv_600'
// attributes: thunk
void __fastcall RBX::TableListPtrTranslator::~TableListPtrTranslator(RBX::TableListPtrTranslator *this)
{
  operator delete(this);
}


