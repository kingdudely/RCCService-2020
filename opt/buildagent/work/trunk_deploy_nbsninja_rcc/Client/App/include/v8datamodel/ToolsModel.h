// Address: 0x1be2b20 | Name: _ZN3RBX10AnchorTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AnchorTool::onMouseUp(
        _OWORD *a1,
        RBX::AnchorTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-18h] BYREF

  RBX::shared_from<RBX::AnchorTool>((boost::weak_ptr<RBX::MouseCommand>::element_type **)&v4, this);
  *a1 = v4;
  return a1;
}


// Address: 0x1be2b40 | Name: _ZN3RBX10AnchorToolD0Ev
void __fastcall RBX::AnchorTool::~AnchorTool(RBX::AnchorTool *this)
{
  RBX::ModelTool::~ModelTool(this);
  operator delete(this);
}


// Address: 0x1be2b60 | Name: _ZN3RBX8LockTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::LockTool::onMouseUp(
        _OWORD *a1,
        RBX::LockTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-18h] BYREF

  RBX::shared_from<RBX::LockTool>((boost::weak_ptr<RBX::MouseCommand>::element_type **)&v4, this);
  *a1 = v4;
  return a1;
}


// Address: 0x1be2b80 | Name: _ZN3RBX8LockToolD0Ev
void __fastcall RBX::LockTool::~LockTool(RBX::LockTool *this)
{
  RBX::ModelTool::~ModelTool(this);
  operator delete(this);
}


// Address: 0x1be2ba0 | Name: _ZNK3RBX8LockTool8isStickyEv
boost::shared_ptr<RBX::LockTool> *__fastcall RBX::LockTool::isSticky(
        boost::shared_ptr<RBX::LockTool> *a1,
        const RBX::LockTool *this)
{
  RBX::LockTool *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::LockTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::LockTool *)operator new(0x88u);
  RBX::ModelTool::ModelTool(v2, this->workspace);
  v2->_vptr$Selectable = (int (**)(void))&off_2960A78;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D76D8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::LockTool,RBX::LockTool>(
    &v2->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v5,
    v2);
  *a1 = v5;
  return a1;
}


