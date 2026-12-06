// Address: 0x1cc0d80 | Name: _ZNK3RBX18PathfindingService18getEmptyCutoff_depEv
float __fastcall RBX::PathfindingService::getEmptyCutoff_dep(const RBX::PathfindingService *this)
{
  return 0.0;
}


// Address: 0x1cc0d90 | Name: _ZN3RBX18PathfindingService18setEmptyCutoff_depEf
void __fastcall RBX::PathfindingService::setEmptyCutoff_dep(RBX::PathfindingService *this, double a2, float value)
{
  ;
}


// Address: 0x1cc15e0 | Name: _ZN3RBX4PathD2Ev
void __fastcall RBX::Path::~Path(RBX::Path *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_29875E8;
  pi = this->navigationPath.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1cc1640 | Name: _ZN3RBX4PathD0Ev
void __fastcall RBX::Path::~Path(RBX::Path *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_29875E8;
  pi = this->navigationPath.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1cc16a0 | Name: _ZNK3RBX4Path28useSubmitTaskForLuaListenersEv
bool __fastcall RBX::Path::useSubmitTaskForLuaListeners(const RBX::Path *this)
{
  return 1;
}


