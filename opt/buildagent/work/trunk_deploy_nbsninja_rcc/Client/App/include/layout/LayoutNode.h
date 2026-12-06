// Address: 0x1d08960 | Name: _ZN3RBX36UIRelayoutRecursionOverflowExceptionD0Ev
void __fastcall RBX::UIRelayoutRecursionOverflowException::~UIRelayoutRecursionOverflowException(
        RBX::UIRelayoutRecursionOverflowException *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


// Address: 0x1f119b0 | Name: _ZN3RBX10LayoutNode26setMarkedForViewportUpdateEb
void __fastcall RBX::LayoutNode::setMarkedForViewportUpdate(RBX::LayoutNode *this, bool value)
{
  char v2; // al
  char v3; // al

  v2 = *((_BYTE *)this + 176);
  if ( (value ^ ((unsigned __int8)(v2 & 8) >> 3)) == 1 )
  {
    if ( value )
      v3 = v2 | 8;
    else
      v3 = v2 & 0xF7;
    *((_BYTE *)this + 176) = v3;
  }
}


// Address: 0x1f120f0 | Name: _ZN3RBX10LayoutNode10setVisibleEb
void __fastcall RBX::LayoutNode::setVisible(RBX::LayoutNode *this, bool value)
{
  char v2; // al
  char v3; // al

  v2 = *((_BYTE *)this + 176);
  if ( (value ^ ((unsigned __int8)(v2 & 4) >> 2)) == 1 )
  {
    if ( value )
      v3 = v2 | 4;
    else
      v3 = v2 & 0xFB;
    *((_BYTE *)this + 176) = v3;
  }
}


// Address: 0x1f12c30 | Name: _ZN3RBX10LayoutNode35setMarkChildrenDirtyFromInsetChangeEb
void __fastcall RBX::LayoutNode::setMarkChildrenDirtyFromInsetChange(RBX::LayoutNode *this, bool value)
{
  char v2; // al
  char v3; // al

  v2 = *((_BYTE *)this + 176);
  if ( (value ^ (v2 < 0)) == 1 )
  {
    if ( value )
      v3 = v2 | 0x80;
    else
      v3 = v2 & 0x7F;
    *((_BYTE *)this + 176) = v3;
  }
}


// Address: 0x1f16280 | Name: _ZN3RBX10LayoutNode10childAddedEPS0_
void __fastcall RBX::LayoutNode::childAdded(RBX::LayoutNode *this, RBX::LayoutNode *child)
{
  ;
}


// Address: 0x1f16290 | Name: _ZN3RBX10LayoutNode13childRemovingEPS0_
void __fastcall RBX::LayoutNode::childRemoving(RBX::LayoutNode *this, RBX::LayoutNode *child)
{
  ;
}


// Address: 0x1f162a0 | Name: _ZN3RBX10LayoutNode31childLayoutShouldProcessChangedEPS0_b
void __fastcall RBX::LayoutNode::childLayoutShouldProcessChanged(
        RBX::LayoutNode *this,
        RBX::LayoutNode *child,
        bool shouldProcess)
{
  ;
}


// Address: 0x1f162b0 | Name: _ZN3RBX10LayoutNode20getChildOverrideSizeEPS0_N3G3D7Vector2E
void __fastcall RBX::LayoutNode::getChildOverrideSize(RBX::LayoutNode *this, RBX::LayoutNode *child, RBX::Vector2 size)
{
  ;
}


// Address: 0x1f162c0 | Name: _ZNK3RBX10LayoutNode17sizeChildrenAfterEv
bool __fastcall RBX::LayoutNode::sizeChildrenAfter(const RBX::LayoutNode *this)
{
  return 0;
}


// Address: 0x1f162d0 | Name: _ZN3RBX10LayoutNode24updateInstancePropertiesERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::LayoutNode::updateInstanceProperties(
        RBX::LayoutNode *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  ;
}


// Address: 0x1f162e0 | Name: _ZN3RBX10LayoutNode10onSetDirtyEv
void __fastcall RBX::LayoutNode::onSetDirty(RBX::LayoutNode *this)
{
  ;
}


// Address: 0x1f162f0 | Name: _ZN3RBX10LayoutNode18onSetViewportDirtyEv
void __fastcall RBX::LayoutNode::onSetViewportDirty(RBX::LayoutNode *this)
{
  ;
}


