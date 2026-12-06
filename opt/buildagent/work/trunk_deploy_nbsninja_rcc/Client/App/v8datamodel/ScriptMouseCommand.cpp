// Address: 0x1a98220 | Name: _ZN3RBX18ScriptMouseCommandC2EPNS_9WorkspaceE
void __fastcall RBX::ScriptMouseCommand::ScriptMouseCommand(RBX::ScriptMouseCommand *this, RBX::Workspace *workspace)
{
  RBX::Workspace *v2; // r14
  boost::shared_ptr<RBX::Mouse> v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Mouse> v5; // [rsp+0h] [rbp-28h]

  v2 = workspace;
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_2939B90;
  this->mouse = 0;
  if ( byte_2A349E8 )
  {
    workspace = (RBX::Workspace *)"ScriptMouseCommand created: %p";
    FLog::FastLog(byte_2A349E8, "ScriptMouseCommand created: %p", this);
  }
  v3 = RBX::Creatable<RBX::Instance>::create<RBX::Mouse>();
  pi = this->mouse.pn.pi_;
  this->mouse = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Workspace *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        workspace,
        v3.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Mouse::setWorkspace((RBX::Mouse *)this->mouse.px, v2);
}


// Address: 0x1a98350 | Name: _ZN3RBX18ScriptMouseCommandD2Ev
void __fastcall RBX::ScriptMouseCommand::~ScriptMouseCommand(RBX::ScriptMouseCommand *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_2939B90;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "ScriptMouseCommand destroyed: %p", this);
  RBX::Mouse::setWorkspace((RBX::Mouse *)this->mouse.px, 0);
  pi = this->mouse.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x1a983f0 | Name: _ZN3RBX18ScriptMouseCommandD0Ev
void __fastcall RBX::ScriptMouseCommand::~ScriptMouseCommand(RBX::ScriptMouseCommand *this)
{
  RBX::ScriptMouseCommand::~ScriptMouseCommand(this);
  operator delete(this);
}


// Address: 0x1a98410 | Name: _ZNK3RBX18ScriptMouseCommand11getCursorIdEv
RBX::ScriptMouseCommand *__fastcall RBX::ScriptMouseCommand::getCursorId(RBX::ScriptMouseCommand *this, __int64 a2)
{
  (*(void (**)(void))(**(_QWORD **)(a2 + 120) + 360LL))();
  return this;
}


// Address: 0x1a98430 | Name: _ZN3RBX18ScriptMouseCommand11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onMouseDown(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98490 | Name: _ZN3RBX18ScriptMouseCommand19onMouseWheelForwardERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onMouseWheelForward(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a984d0 | Name: _ZN3RBX18ScriptMouseCommand20onMouseWheelBackwardERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onMouseWheelBackward(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98510 | Name: _ZN3RBX18ScriptMouseCommand16onRightMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onRightMouseDown(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98550 | Name: _ZN3RBX18ScriptMouseCommand14onRightMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onRightMouseUp(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98590 | Name: _ZN3RBX18ScriptMouseCommand9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onMouseUp(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a985d0 | Name: _ZN3RBX18ScriptMouseCommand13onPeekKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onPeekKeyDown(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98610 | Name: _ZN3RBX18ScriptMouseCommand11onPeekKeyUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ScriptMouseCommand::onPeekKeyUp(
        _OWORD *a1,
        RBX::ScriptMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Mouse>::element_type *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this->mouse.px + 304LL))(
    this->mouse.px,
    inputObject);
  RBX::shared_from<RBX::ScriptMouseCommand>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1a98650 | Name: _ZNK3RBX18ScriptMouseCommand7getNameEv
const RBX::Name *__fastcall RBX::ScriptMouseCommand::getName(const RBX::ScriptMouseCommand *this)
{
  return Class_getNamePtr(0);
}


// Address: 0x1a98930 | Name: _GLOBAL__sub_I_ScriptMouseCommand.cpp
void __cdecl GLOBAL__sub_I_ScriptMouseCommand_cpp()
{
  qword_2A74718 = (__int64)boost::system::generic_category();
  qword_2A74720 = (__int64)boost::system::generic_category();
  qword_2A74728 = (__int64)boost::system::system_category();
}


