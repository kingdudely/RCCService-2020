// Address: 0x1416d40 | Name: _ZN3RBX21AnalyticsProviderBaseD2Ev
void __fastcall RBX::AnalyticsProviderBase::~AnalyticsProviderBase(RBX::AnalyticsProviderBase *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  std::function<void ()>::__base *f; // rdi
  boost::detail::sp_counted_base *v4; // rdi

  this->_vptr$AnalyticsProviderBase = (int (**)(void))&off_28B5760;
  pi = this->analyticsService.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  f = this->readyCallback.__f_;
  if ( &this->readyCallback == (std::function<void ()> *)f )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 5))(f);
  }
  v4 = this->weak_this_.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1416db0 | Name: _ZN3RBX21AnalyticsProviderBaseD0Ev
void __fastcall __noreturn RBX::AnalyticsProviderBase::~AnalyticsProviderBase(RBX::AnalyticsProviderBase *this)
{
  BUG();
}


// Address: 0x1416dc0 | Name: _ZN3RBX21AnalyticsProviderBase23createAnalyticsProviderENS_17AnalyticsProviderEN5boost10shared_ptrINS_16AnalyticsServiceEEE
_OWORD *__fastcall RBX::AnalyticsProviderBase::createAnalyticsProvider(
        _OWORD *provider,
        boost::shared_ptr<RBX::AnalyticsService> analyticsService)
{
  boost::detail::sp_counted_base *pi; // r14
  __int128 v3; // xmm0
  __int128 v5; // [rsp+0h] [rbp-28h]

  pi = analyticsService.pn.pi_;
  if ( stru_2A1F858.value
    && RBX::Players::isCloudEdit((const RBX::Instance *)analyticsService.pn.pi_->_vptr$sp_counted_base) )
  {
    v3 = 0;
  }
  else
  {
    v3 = 0;
    if ( LODWORD(analyticsService.px) == 1 )
    {
      boost::make_shared<RBX::AnalyticsProviderPlayFab,boost::shared_ptr<RBX::AnalyticsService> &>((boost::shared_ptr<RBX::AnalyticsService> *)pi);
      v3 = v5;
    }
  }
  *provider = v3;
  return provider;
}


// Address: 0x1417120 | Name: _GLOBAL__sub_I_AnalyticsProviderBase.cpp
void __cdecl GLOBAL__sub_I_AnalyticsProviderBase_cpp()
{
  qword_2A1FCE8 = (__int64)boost::system::generic_category();
  qword_2A1FCF0 = (__int64)boost::system::generic_category();
  qword_2A1FCF8 = (__int64)boost::system::system_category();
}


