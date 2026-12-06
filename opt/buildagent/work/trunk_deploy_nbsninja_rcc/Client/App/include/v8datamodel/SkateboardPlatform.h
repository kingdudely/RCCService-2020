// Address: 0x1ab52c0 | Name: _ZNK3RBX18SkateboardPlatform11getThrottleEv
int __fastcall RBX::SkateboardPlatform::getThrottle(const RBX::SkateboardPlatform *this)
{
  return this->throttle;
}


// Address: 0x1ab5420 | Name: _ZNK3RBX18SkateboardPlatform8getSteerEv
int __fastcall RBX::SkateboardPlatform::getSteer(const RBX::SkateboardPlatform *this)
{
  return this->steer;
}


// Address: 0x1ab5430 | Name: _ZNK3RBX18SkateboardPlatform15getStickyWheelsEv
bool __fastcall RBX::SkateboardPlatform::getStickyWheels(const RBX::SkateboardPlatform *this)
{
  return this->stickyWheels;
}


// Address: 0x1ab5440 | Name: _ZNK3RBX18SkateboardPlatform12getMoveStateEv
RBX::SkateboardPlatform::MoveState __fastcall RBX::SkateboardPlatform::getMoveState(
        const RBX::SkateboardPlatform *this)
{
  return this->moveState;
}


// Address: 0x1ab5a90 | Name: _ZNK3RBX18SkateboardPlatform25getControllingHumanoidLuaEv
RBX::Humanoid *__fastcall RBX::SkateboardPlatform::getControllingHumanoidLua(const RBX::SkateboardPlatform *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Humanoid *px; // r14
  signed __int32 v4; // ett

  pi = this->weakHumanoid.pn.pi_;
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
      px = (RBX::Humanoid *)this->weakHumanoid.px;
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


// Address: 0x1ab62c0 | Name: _ZNK3RBX18SkateboardPlatform9canStepUiEv
bool __fastcall RBX::SkateboardPlatform::canStepUi(const RBX::SkateboardPlatform *this)
{
  return 1;
}


// Address: 0x1ab62d0 | Name: _ZThn360_NK3RBX18SkateboardPlatform9canStepUiEv
void __fastcall `non-virtual thunk to'RBX::SkateboardPlatform::canStepUi(const RBX::SkateboardPlatform *this)
{
  ;
}


