// Address: 0x1ca1030 | Name: _ZNK3RBX15SelectionSphere15getSurfaceColorEv
RBX::Color3 __fastcall RBX::SelectionSphere::getSurfaceColor(const RBX::SelectionSphere *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->surfaceColor.r;
  result.b = this->surfaceColor.b;
  return result;
}


// Address: 0x1ca1050 | Name: _ZNK3RBX15SelectionSphere20getSurfaceBrickColorEv
RBX::BrickColor __fastcall RBX::SelectionSphere::getSurfaceBrickColor(const RBX::SelectionSphere *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)&this->surfaceColor.r, this->surfaceColor.b, v4);
}


// Address: 0x1ca1070 | Name: _ZNK3RBX15SelectionSphere22getSurfaceTransparencyEv
float __fastcall RBX::SelectionSphere::getSurfaceTransparency(const RBX::SelectionSphere *this)
{
  return this->surfaceTransparency;
}


// Address: 0x1ca10d0 | Name: _ZN3RBX15SelectionSphereD0Ev
void __fastcall RBX::SelectionSphere::~SelectionSphere(RBX::SelectionSphere *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B6A08;
  this->_vptr$Selectable = (int (**)(void))&off_28B6B80;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1ca1160 | Name: _ZNK3RBX15SelectionSphere12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::SelectionSphere::askSetParent(const RBX::SelectionSphere *this, const RBX::Instance *instance)
{
  return 1;
}


