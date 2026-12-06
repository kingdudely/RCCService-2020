// Address: 0x1436910 | Name: _ZNK3RBX9GuiBase3d9getZIndexEv
int __fastcall RBX::GuiBase3d::getZIndex(const RBX::GuiBase3d *this)
{
  return -1;
}


// Address: 0x1436940 | Name: _ZNK3RBX9GuiBase3d19shouldRender3dAdornEv
bool __fastcall RBX::GuiBase3d::shouldRender3dAdorn(const RBX::GuiBase3d *this)
{
  return this->visible;
}


// Address: 0x1436970 | Name: _ZThn128_NK3RBX9GuiBase3d19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::GuiBase3d::shouldRender3dAdorn(const RBX::GuiBase3d *this)
{
  ;
}


// Address: 0x1436c60 | Name: _ZNK3RBX9GuiBase3d26canProcessMeAndDescendantsEv
bool __fastcall RBX::GuiBase3d::canProcessMeAndDescendants(const RBX::GuiBase3d *this)
{
  return 0;
}


// Address: 0x1756360 | Name: _ZNK3RBX9GuiBase3d8getColorEv
RBX::Color3 __fastcall RBX::GuiBase3d::getColor(const RBX::GuiBase3d *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->color.r;
  result.b = this->color.b;
  return result;
}


// Address: 0x1756380 | Name: _ZNK3RBX9GuiBase3d13getBrickColorEv
RBX::BrickColor __fastcall RBX::GuiBase3d::getBrickColor(const RBX::GuiBase3d *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  G3D::Color3 v4; // 0:kr00_12.12

  *(_QWORD *)&v4.r = v1;
  v4.b = v2;
  return RBX::BrickColor::closest(*(double *)&this->color.r, this->color.b, v4);
}


// Address: 0x17563a0 | Name: _ZNK3RBX9GuiBase3d15getTransparencyEv
float __fastcall RBX::GuiBase3d::getTransparency(const RBX::GuiBase3d *this)
{
  return this->transparency;
}


// Address: 0x17563b0 | Name: _ZNK3RBX9GuiBase3d10getVisibleEv
bool __fastcall RBX::GuiBase3d::getVisible(const RBX::GuiBase3d *this)
{
  return this->visible;
}


// Address: 0x17563e0 | Name: _ZN3RBX9GuiBase3dD0Ev
void __fastcall RBX::GuiBase3d::~GuiBase3d(RBX::GuiBase3d *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1805050 | Name: _ZNK3RBX20ImageHandleAdornment19shouldRender3dAdornEv
bool __fastcall RBX::ImageHandleAdornment::shouldRender3dAdorn(const RBX::ImageHandleAdornment *this)
{
  return *((_BYTE *)this + 184);
}


// Address: 0x1805060 | Name: _ZThn128_NK3RBX20ImageHandleAdornment19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ImageHandleAdornment::shouldRender3dAdorn(
        const RBX::ImageHandleAdornment *this)
{
  ;
}


