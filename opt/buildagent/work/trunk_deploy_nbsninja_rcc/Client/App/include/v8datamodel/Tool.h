// Address: 0x1bde910 | Name: _ZNK3RBX4Tool7getGripEv
const RBX::CoordinateFrame *__fastcall RBX::Tool::getGrip(const RBX::Tool *this)
{
  return (const RBX::CoordinateFrame *)((char *)this + 364);
}


// Address: 0x1bdea70 | Name: _ZNK3RBX4Tool10getToolTipEv
RBX::Tool *__fastcall RBX::Tool::getToolTip(RBX::Tool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 416);
  return this;
}


// Address: 0x1bdea90 | Name: _ZNK3RBX4Tool23getManualActivationOnlyEv
bool __fastcall RBX::Tool::getManualActivationOnly(const RBX::Tool *this)
{
  return *((_BYTE *)this + 456);
}


// Address: 0x1bdebf0 | Name: _ZNK3RBX4Tool11isDroppableEv
bool __fastcall RBX::Tool::isDroppable(const RBX::Tool *this)
{
  return *((_BYTE *)this + 413);
}


// Address: 0x1bdec00 | Name: _ZNK3RBX4Tool17getRequiresHandleEv
bool __fastcall RBX::Tool::getRequiresHandle(const RBX::Tool *this)
{
  return *((_BYTE *)this + 414);
}


// Address: 0x1bdf040 | Name: _ZNK3RBX4Tool11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Tool::askAddChild(const RBX::Tool *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1bdf050 | Name: _ZNK3RBX4Tool12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Tool::askSetParent(const RBX::Tool *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1bdf060 | Name: _ZNK3RBX4Tool12drawSelectedEv
bool __fastcall RBX::Tool::drawSelected(const RBX::Tool *this)
{
  return *((_DWORD *)this + 90) > 4;
}


// Address: 0x1bdf070 | Name: _ZN3RBX4Tool10canUnequipEv
bool __fastcall RBX::Tool::canUnequip(RBX::Tool *this)
{
  return 1;
}


// Address: 0x1bdf080 | Name: _ZN3RBX4Tool21canBePickedUpByPlayerEPNS_6PlayerE
bool __fastcall RBX::Tool::canBePickedUpByPlayer(RBX::Tool *this, RBX::Player *p)
{
  return 1;
}


// Address: 0x1bdfc60 | Name: _ZN3RBX4Tool23special_equipped_signal7connectINS_10Reflection20ConnectGenericHelperIS1_EEEEN3rbx7signals10connectionERKT_
rbx::signals::connection __fastcall RBX::Tool::special_equipped_signal::connect<RBX::Reflection::ConnectGenericHelper<RBX::Tool::special_equipped_signal>>(
        __int64 a1,
        RBX::Tool::special_equipped_signal *this,
        const RBX::Reflection::ConnectGenericHelper<RBX::Tool::special_equipped_signal> *function)
{
  boost::detail::sp_counted_base *pi; // rcx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-28h] BYREF

  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<RBX::Reflection::ConnectGenericHelper<RBX::Tool::special_equipped_signal>>(
    this,
    function);
  if ( this->currentlyEquipped )
  {
    v9.px = 0;
    pi = this->lastArg.pn.pi_;
    v9.pn.pi_ = pi;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          v9.px = this->lastArg.px;
          goto LABEL_8;
        }
      }
      v9.pn.pi_ = 0;
    }
LABEL_8:
    RBX::Reflection::ConnectGenericHelper<RBX::Tool::special_equipped_signal>::operator()<boost::shared_ptr<RBX::Instance>>(
      function,
      &v9);
    v7 = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
  }
  return (rbx::signals::connection)a1;
}


