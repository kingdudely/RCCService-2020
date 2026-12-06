// Address: 0x1805cc0 | Name: _ZNK3RBX15HandleAdornment9getOffsetEv
RBX::Vector3 __fastcall RBX::HandleAdornment::getOffset(const RBX::HandleAdornment *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->sizeRelativeOffset.x;
  result.z = this->sizeRelativeOffset.z;
  return result;
}


// Address: 0x1805d30 | Name: _ZNK3RBX15HandleAdornment9getCFrameEv
RBX::CoordinateFrame *__fastcall RBX::HandleAdornment::getCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::HandleAdornment *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)&this->coordinateFrame.rotation.elt[0][0];
  v3 = *(_OWORD *)&this->coordinateFrame.rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&this->coordinateFrame.rotation.elt[2][2];
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v2;
  return retstr;
}


// Address: 0x1805d60 | Name: _ZN3RBX15HandleAdornment9setCFrameEN3G3D15CoordinateFrameE
void __fastcall RBX::HandleAdornment::setCFrame(RBX::HandleAdornment *this, RBX::CoordinateFrame value)
{
  __int128 v2; // xmm0

  if ( this->coordinateFrame.translation.x != value.translation.x
    || this->coordinateFrame.translation.y != value.translation.y
    || this->coordinateFrame.translation.z != value.translation.z
    || !G3D::Matrix3::operator==(&this->coordinateFrame.rotation, &value.rotation) )
  {
    this->coordinateFrame.rotation.elt[2][2] = value.rotation.elt[2][2];
    v2 = *(_OWORD *)&value.rotation.elt[0][0];
    *(_OWORD *)&this->coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&value.rotation.elt[1][1];
    *(_OWORD *)&this->coordinateFrame.rotation.elt[0][0] = v2;
    this->coordinateFrame.translation = value.translation;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4A970);
  }
}


// Address: 0x1805e00 | Name: _ZNK3RBX15HandleAdornment14getAlwaysOnTopEv
bool __fastcall RBX::HandleAdornment::getAlwaysOnTop(const RBX::HandleAdornment *this)
{
  return this->alwaysOnTop;
}


// Address: 0x1805e10 | Name: _ZN3RBX15HandleAdornment14setAlwaysOnTopEb
void __fastcall RBX::HandleAdornment::setAlwaysOnTop(RBX::HandleAdornment *this, bool value)
{
  if ( this->alwaysOnTop != value )
  {
    this->alwaysOnTop = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AA20);
  }
}


// Address: 0x1805e30 | Name: _ZNK3RBX18BoxHandleAdornment7getSizeEv
RBX::Vector3 __fastcall RBX::BoxHandleAdornment::getSize(const RBX::BoxHandleAdornment *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->boxSize.x;
  result.z = this->boxSize.z;
  return result;
}


// Address: 0x1805e50 | Name: _ZNK3RBX19ConeHandleAdornment9getRadiusEv
float __fastcall RBX::ConeHandleAdornment::getRadius(const RBX::ConeHandleAdornment *this)
{
  return this->radius;
}


// Address: 0x1805fb0 | Name: _ZNK3RBX19ConeHandleAdornment9getHeightEv
float __fastcall RBX::ConeHandleAdornment::getHeight(const RBX::ConeHandleAdornment *this)
{
  return this->height;
}


// Address: 0x1805fc0 | Name: _ZNK3RBX23CylinderHandleAdornment9getRadiusEv
float __fastcall RBX::CylinderHandleAdornment::getRadius(const RBX::CylinderHandleAdornment *this)
{
  return this->radius;
}


// Address: 0x1806120 | Name: _ZNK3RBX23CylinderHandleAdornment9getHeightEv
float __fastcall RBX::CylinderHandleAdornment::getHeight(const RBX::CylinderHandleAdornment *this)
{
  return this->height;
}


// Address: 0x1806130 | Name: _ZNK3RBX21SphereHandleAdornment9getRadiusEv
float __fastcall RBX::SphereHandleAdornment::getRadius(const RBX::SphereHandleAdornment *this)
{
  return this->radius;
}


// Address: 0x1806140 | Name: _ZNK3RBX19LineHandleAdornment9getLengthEv
float __fastcall RBX::LineHandleAdornment::getLength(const RBX::LineHandleAdornment *this)
{
  return this->length;
}


// Address: 0x18062a0 | Name: _ZNK3RBX19LineHandleAdornment12getThicknessEv
float __fastcall RBX::LineHandleAdornment::getThickness(const RBX::LineHandleAdornment *this)
{
  return this->thickness;
}


// Address: 0x18062b0 | Name: _ZNK3RBX20ImageHandleAdornment7getSizeEv
RBX::Vector2 __fastcall RBX::ImageHandleAdornment::getSize(const RBX::ImageHandleAdornment *this)
{
  return *(RBX::Vector2 *)((char *)this + 340);
}


// Address: 0x18062c0 | Name: _ZNK3RBX20ImageHandleAdornment8getImageEv
RBX::ImageHandleAdornment *__fastcall RBX::ImageHandleAdornment::getImage(RBX::ImageHandleAdornment *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 352);
  return this;
}


// Address: 0x1806540 | Name: _ZN3RBX15HandleAdornmentD0Ev
void __fastcall __noreturn RBX::HandleAdornment::~HandleAdornment(RBX::HandleAdornment *this)
{
  BUG();
}


// Address: 0x1806580 | Name: _ZNK3RBX15HandleAdornment9getZIndexEv
int __fastcall RBX::HandleAdornment::getZIndex(const RBX::HandleAdornment *this)
{
  return this->zIndex;
}


// Address: 0x1806590 | Name: _ZN3RBX18BoxHandleAdornmentD0Ev
void __fastcall RBX::BoxHandleAdornment::~BoxHandleAdornment(RBX::BoxHandleAdornment *this)
{
  RBX::HandleAdornment::~HandleAdornment(this);
  operator delete(this);
}


// Address: 0x18065e0 | Name: _ZN3RBX19ConeHandleAdornmentD0Ev
void __fastcall RBX::ConeHandleAdornment::~ConeHandleAdornment(RBX::ConeHandleAdornment *this)
{
  RBX::HandleAdornment::~HandleAdornment(this);
  operator delete(this);
}


// Address: 0x1806630 | Name: _ZN3RBX23CylinderHandleAdornmentD0Ev
void __fastcall RBX::CylinderHandleAdornment::~CylinderHandleAdornment(RBX::CylinderHandleAdornment *this)
{
  RBX::HandleAdornment::~HandleAdornment(this);
  operator delete(this);
}


// Address: 0x1806680 | Name: _ZN3RBX21SphereHandleAdornmentD0Ev
void __fastcall RBX::SphereHandleAdornment::~SphereHandleAdornment(RBX::SphereHandleAdornment *this)
{
  RBX::HandleAdornment::~HandleAdornment(this);
  operator delete(this);
}


// Address: 0x18066d0 | Name: _ZN3RBX15HandleAdornmentD2Ev
void __fastcall RBX::HandleAdornment::~HandleAdornment(RBX::HandleAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_28EDB00;
  this->_vptr$Selectable = (int (**)(void))&off_28EDC90;
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal);
  this->_vptr$EventSource = (int (**)(void))off_28B6A08;
  this->_vptr$Selectable = (int (**)(void))&off_28B6B80;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x18067b0 | Name: _ZN3RBX19LineHandleAdornmentD0Ev
void __fastcall RBX::LineHandleAdornment::~LineHandleAdornment(RBX::LineHandleAdornment *this)
{
  RBX::HandleAdornment::~HandleAdornment(this);
  operator delete(this);
}


// Address: 0x1806800 | Name: _ZN3RBX20ImageHandleAdornmentD2Ev
void __fastcall RBX::ImageHandleAdornment::~ImageHandleAdornment(RBX::ImageHandleAdornment *this)
{
  *(_QWORD *)this = off_28EE640;
  *((_QWORD *)this + 16) = &off_28EE7D0;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ImageHandleAdornment *)((char *)this + 376));
  if ( (*((_BYTE *)this + 352) & 1) != 0 )
    operator delete(*((void **)this + 46));
  RBX::HandleAdornment::~HandleAdornment((RBX::HandleAdornment *)this);
}


// Address: 0x1806850 | Name: _ZN3RBX20ImageHandleAdornmentD0Ev
void __fastcall RBX::ImageHandleAdornment::~ImageHandleAdornment(RBX::ImageHandleAdornment *this)
{
  *(_QWORD *)this = off_28EE640;
  *((_QWORD *)this + 16) = &off_28EE7D0;
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ImageHandleAdornment *)((char *)this + 376));
  if ( (*((_BYTE *)this + 352) & 1) != 0 )
    operator delete(*((void **)this + 46));
  RBX::HandleAdornment::~HandleAdornment((RBX::HandleAdornment *)this);
  operator delete(this);
}


