// Address: 0x1c9ee90 | Name: _ZNK3RBX14SelectionLasso20getHumanoidDangerousEv
RBX::Humanoid *__fastcall RBX::SelectionLasso::getHumanoidDangerous(const RBX::SelectionLasso *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Humanoid *px; // r14
  signed __int32 v4; // ett

  pi = this->humanoid.pn.pi_;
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
      px = (RBX::Humanoid *)this->humanoid.px;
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


// Address: 0x1c9ef40 | Name: _ZNK3RBX18SelectionPartLasso16getPartDangerousEv
RBX::PartInstance *__fastcall RBX::SelectionPartLasso::getPartDangerous(const RBX::SelectionPartLasso *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PartInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->part.pn.pi_;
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
      px = this->part.px;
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


// Address: 0x1c9eff0 | Name: _ZNK3RBX19SelectionPointLasso8getPointEv
RBX::Vector3 __fastcall RBX::SelectionPointLasso::getPoint(const RBX::SelectionPointLasso *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->point.x;
  result.z = this->point.z;
  return result;
}


// Address: 0x1c9f0c0 | Name: _ZN3RBX14SelectionLassoD0Ev
void __fastcall __noreturn RBX::SelectionLasso::~SelectionLasso(RBX::SelectionLasso *this)
{
  BUG();
}


// Address: 0x1c9f100 | Name: _ZN3RBX18SelectionPartLassoD2Ev
void __fastcall RBX::SelectionPartLasso::~SelectionPartLasso(RBX::SelectionPartLasso *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29807C8;
  this->_vptr$Selectable = (int (**)(void))&off_2980950;
  pi = this->part.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  this->_vptr$EventSource = (int (**)(void))&off_29805F0;
  this->_vptr$Selectable = (int (**)(void))&off_2980778;
  v3 = this->humanoid.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c9f190 | Name: _ZN3RBX18SelectionPartLassoD0Ev
void __fastcall RBX::SelectionPartLasso::~SelectionPartLasso(RBX::SelectionPartLasso *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29807C8;
  this->_vptr$Selectable = (int (**)(void))&off_2980950;
  pi = this->part.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  this->_vptr$EventSource = (int (**)(void))&off_29805F0;
  this->_vptr$Selectable = (int (**)(void))&off_2980778;
  v3 = this->humanoid.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c9f260 | Name: _ZN3RBX14SelectionLassoD2Ev
void __fastcall RBX::SelectionLasso::~SelectionLasso(RBX::SelectionLasso *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_29805F0;
  this->_vptr$Selectable = (int (**)(void))&off_2980778;
  pi = this->humanoid.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c9f2c0 | Name: _ZN3RBX19SelectionPointLassoD0Ev
void __fastcall RBX::SelectionPointLasso::~SelectionPointLasso(RBX::SelectionPointLasso *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_29805F0;
  this->_vptr$Selectable = (int (**)(void))&off_2980778;
  pi = this->humanoid.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c9f350 | Name: _ZNK3RBX19SelectionPointLasso11getPositionERN3G3D7Vector3E
bool __fastcall RBX::SelectionPointLasso::getPosition(const RBX::SelectionPointLasso *this, RBX::Vector3 *output)
{
  *output = this->point;
  return 1;
}


