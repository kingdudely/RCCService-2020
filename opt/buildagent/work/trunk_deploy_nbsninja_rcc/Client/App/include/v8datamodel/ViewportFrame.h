// Address: 0x18487a0 | Name: _ZNK3RBX13ViewportFrame15getCameraCFrameEv
const RBX::CoordinateFrame *__fastcall RBX::ViewportFrame::getCameraCFrame(const RBX::ViewportFrame *this)
{
  return &this->cameraCFrame;
}


// Address: 0x18487b0 | Name: _ZNK3RBX13ViewportFrame20getCameraFieldOfViewEv
float __fastcall RBX::ViewportFrame::getCameraFieldOfView(const RBX::ViewportFrame *this)
{
  return this->cameraFieldOfView;
}


// Address: 0x1848910 | Name: _ZNK3RBX13ViewportFrame20getImageTransparencyEv
float __fastcall RBX::ViewportFrame::getImageTransparency(const RBX::ViewportFrame *this)
{
  return this->imageTranparency;
}


// Address: 0x1848920 | Name: _ZNK3RBX13ViewportFrame14getImageColor3Ev
RBX::Color3 __fastcall RBX::ViewportFrame::getImageColor3(const RBX::ViewportFrame *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->imageColor3.r;
  result.b = this->imageColor3.b;
  return result;
}


// Address: 0x1848a90 | Name: _ZNK3RBX13ViewportFrame10getAmbientEv
RBX::Color3 __fastcall RBX::ViewportFrame::getAmbient(const RBX::ViewportFrame *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->ambient.r;
  result.b = this->ambient.b;
  return result;
}


// Address: 0x1848ab0 | Name: _ZNK3RBX13ViewportFrame13getLightColorEv
RBX::Color3 __fastcall RBX::ViewportFrame::getLightColor(const RBX::ViewportFrame *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->lightColor.r;
  result.b = this->lightColor.b;
  return result;
}


// Address: 0x1848ad0 | Name: _ZNK3RBX13ViewportFrame17getLightDirectionEv
RBX::Vector3 __fastcall RBX::ViewportFrame::getLightDirection(const RBX::ViewportFrame *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->lightDirection.x;
  result.z = this->lightDirection.z;
  return result;
}


// Address: 0x1848c20 | Name: _ZN3RBX13ViewportFrameD2Ev
void __fastcall RBX::ViewportFrame::~ViewportFrame(RBX::ViewportFrame *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F5FB0;
  this->_vptr$Selectable = (int (**)(void))&off_28F6240;
  pi = this->currentCamera.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  rbx::signals::connection::disconnect(&this->cameraPropertyConnection.con);
  p = this->cameraPropertyConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::GuiObject::~GuiObject(this);
}


// Address: 0x1848cb0 | Name: _ZN3RBX13ViewportFrameD0Ev
void __fastcall RBX::ViewportFrame::~ViewportFrame(RBX::ViewportFrame *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F5FB0;
  this->_vptr$Selectable = (int (**)(void))&off_28F6240;
  pi = this->currentCamera.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  rbx::signals::connection::disconnect(&this->cameraPropertyConnection.con);
  p = this->cameraPropertyConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::GuiObject::~GuiObject(this);
  operator delete(this);
}


