// Address: 0x13f1d60 | Name: _ZN3RBX12MouseCommand9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::MouseCommand::onKeyDown(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13f1f00 | Name: _ZN3RBX12MouseCommand11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::MouseCommand::onMouseDown(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13f1f10 | Name: _ZN3RBX12MouseCommand9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::MouseCommand::onMouseUp(
        _OWORD *a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  (*((void (__fastcall **)(RBX::MouseCommand *))this->_vptr$Selectable + 24))(this);
  *a1 = 0;
  return a1;
}


// Address: 0x13f1f40 | Name: _ZN3RBX12MouseCommand16onRightMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::MouseCommand::onRightMouseDown(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13f1f50 | Name: _ZN3RBX12MouseCommand7onKeyUpERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::MouseCommand::onKeyUp(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13f1f70 | Name: _ZN3RBX12MouseCommand11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseCommand::onMouseMove(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  ;
}


// Address: 0x13f1f80 | Name: _ZN3RBX12MouseCommand12onMouseDeltaERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseCommand::onMouseDelta(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  ;
}


// Address: 0x13f1f90 | Name: _ZN3RBX12MouseCommand14onRightMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::MouseCommand::onRightMouseUp(
        __int64 a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::shared_from<RBX::MouseCommand>(this);
  return a1;
}


// Address: 0x13f1fa0 | Name: _ZN3RBX12MouseCommand14releaseCaptureEv
void __fastcall RBX::MouseCommand::releaseCapture(RBX::MouseCommand *this)
{
  this->capturedMouse = 0;
}


// Address: 0x13f1fb0 | Name: _ZN3RBX12MouseCommand6cancelEv
void __fastcall RBX::MouseCommand::cancel(RBX::MouseCommand *this)
{
  if ( this->capturedMouse )
    (*((void (__fastcall **)(RBX::MouseCommand *))this->_vptr$Selectable + 24))(this);
}


// Address: 0x13f2120 | Name: _ZNK3RBX12MouseCommand16getCursorTextureEv
RBX::MouseCommand *__fastcall RBX::MouseCommand::getCursorTexture(RBX::MouseCommand *this)
{
  RBX::ContentId::ContentId((RBX::ContentId *)this, (const char *)&uri_string);
  return this;
}


// Address: 0x13f22d0 | Name: _ZN3RBX12MouseCommand15getOverInstanceEv
RBX::Instance *__fastcall RBX::MouseCommand::getOverInstance(RBX::MouseCommand *this)
{
  return 0;
}


// Address: 0x13f22e0 | Name: _ZN3RBX12MouseCommand11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseCommand::onMouseIdle(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  ;
}


// Address: 0x13f22f0 | Name: _ZN3RBX12MouseCommand12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseCommand::onMouseHover(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  ;
}


