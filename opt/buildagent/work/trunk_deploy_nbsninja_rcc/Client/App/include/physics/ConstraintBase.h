// Address: 0x13d1f20 | Name: _ZNK3RBX11Constraints10Constraint10getEnabledEv
bool __fastcall RBX::Constraints::Constraint::getEnabled(const RBX::Constraints::Constraint *this)
{
  return this->enabled;
}


// Address: 0x13d2080 | Name: _ZNK3RBX11Constraints10Constraint10getVisibleEv
bool __fastcall RBX::Constraints::Constraint::getVisible(const RBX::Constraints::Constraint *this)
{
  return this->isVisible;
}


// Address: 0x13d2090 | Name: _ZNK3RBX11Constraints10Constraint8getColorEv
RBX::BrickColor __fastcall RBX::Constraints::Constraint::getColor(const RBX::Constraints::Constraint *this)
{
  return (RBX::BrickColor)this->color.number;
}


// Address: 0x13d24b0 | Name: _ZNK3RBX11Constraints10Constraint26supportsMissingAttachment1Ev
bool __fastcall RBX::Constraints::Constraint::supportsMissingAttachment1(const RBX::Constraints::Constraint *this)
{
  return 0;
}


// Address: 0x13d24c0 | Name: _ZN3RBX11Constraints10Constraint8getJointEv
RBX::Joint *__fastcall RBX::Constraints::Constraint::getJoint(RBX::Constraints::Constraint *this)
{
  return (RBX::Joint *)this->joint;
}


// Address: 0x13d24d0 | Name: _ZNK3RBX11Constraints10Constraint19getAllowsCollisionsEv
bool __fastcall RBX::Constraints::Constraint::getAllowsCollisions(const RBX::Constraints::Constraint *this)
{
  return 0;
}


// Address: 0x13d24e0 | Name: _ZNK3RBX11Constraints10Constraint22getIsSpanningTreeJointEv
bool __fastcall RBX::Constraints::Constraint::getIsSpanningTreeJoint(const RBX::Constraints::Constraint *this)
{
  return 1;
}


// Address: 0x13d24f0 | Name: _ZN3RBX11Constraints10Constraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::Constraint::processWidget(
        RBX::Constraints::Constraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  ;
}


// Address: 0x13d2500 | Name: _ZNK3RBX11Constraints10Constraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::Constraint::getInGameAdornBoundingBox(
        const RBX::Constraints::Constraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  return 0;
}


// Address: 0x13d2510 | Name: _ZN3RBX11Constraints10Constraint16initParamsInToolEv
void __fastcall RBX::Constraints::Constraint::initParamsInTool(RBX::Constraints::Constraint *this)
{
  ;
}


// Address: 0x13d2520 | Name: _ZThn128_N3RBX11Constraints10Constraint8getJointEv
void __fastcall `non-virtual thunk to'RBX::Constraints::Constraint::getJoint(RBX::Constraints::Constraint *this)
{
  ;
}


