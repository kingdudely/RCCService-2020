// Address: 0x1d06f70 | Name: _ZN3RBX9TweenBase7luaPlayEv
void __fastcall RBX::TweenBase::luaPlay(RBX::TweenBase *this)
{
  (*((void (__fastcall **)(RBX::TweenBase *))this->_vptr$EventSource + 40))(this);
}


// Address: 0x1d06f80 | Name: _ZNK3RBX9TweenBase16getPlaybackStateEv
RBX::PlaybackState __fastcall RBX::TweenBase::getPlaybackState(const RBX::TweenBase *this)
{
  return this->playbackState;
}


// Address: 0x1d07200 | Name: _ZNK3RBX9TweenBase12getTweenInfoEv
RBX::TweenInfo *__fastcall RBX::TweenBase::getTweenInfo(
        RBX::TweenInfo *__return_ptr retstr,
        const RBX::TweenBase *this)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)&this->tweenInfo.time;
  *(_OWORD *)&retstr->reverses = *(_OWORD *)&this->tweenInfo.reverses;
  *(_OWORD *)&retstr->time = v2;
  return retstr;
}


// Address: 0x1d07250 | Name: _ZNK3RBX5Tween14getInstanceLuaEv
RBX::Instance *__fastcall RBX::Tween::getInstanceLua(const RBX::Tween *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Instance *px; // r14
  signed __int32 v4; // ett

  pi = this->instance.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->instance.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x1d07950 | Name: _ZN3RBX5TweenD2Ev
void __fastcall RBX::Tween::~Tween(RBX::Tween *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2995550;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&this->propertyToUpdateMap.table_);
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  this->_vptr$EventSource = (int (**)(void))&off_2995A98;
  rbx::signals::signal_base::~signal_base(&this->completedEvent);
  v3 = this->weakTweenService.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::Instance::~Instance(this);
}


// Address: 0x1d079d0 | Name: _ZN3RBX5TweenD0Ev
void __fastcall RBX::Tween::~Tween(RBX::Tween *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2995550;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::~table(&this->propertyToUpdateMap.table_);
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  this->_vptr$EventSource = (int (**)(void))&off_2995A98;
  rbx::signals::signal_base::~signal_base(&this->completedEvent);
  v3 = this->weakTweenService.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1d08920 | Name: _ZN3RBX9TweenBaseD0Ev
void __fastcall __noreturn RBX::TweenBase::~TweenBase(RBX::TweenBase *this)
{
  BUG();
}


// Address: 0x1d095d0 | Name: _ZN3RBX9TweenBaseC2Ev
void __fastcall RBX::TweenBase::TweenBase(RBX::TweenBase *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2996118;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2995A98;
  this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_BEGIN;
  this->weakTweenService = 0;
  RBX::TweenInfo::TweenInfo(
    &this->tweenInfo,
    1.0,
    RBX::TweenInfo::TweenEasingStyle::EASING_STYLE_QUAD,
    RBX::TweenInfo::TweenEasingDirection::EASING_DIRECTION_OUT,
    0,
    0,
    0.0,
    0.0);
  this->completedEvent.head.px = 0;
}


// Address: 0x1d09690 | Name: _ZN3RBX9TweenBaseD2Ev
void __fastcall RBX::TweenBase::~TweenBase(RBX::TweenBase *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_2995A98;
  rbx::signals::signal_base::~signal_base(&this->completedEvent);
  pi = this->weakTweenService.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Instance::~Instance(this);
}


