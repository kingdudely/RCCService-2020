// Address: 0x1c58cd0 | Name: _ZNK3RBX11NewNullTool19shouldRender3dAdornEv
bool __fastcall RBX::NewNullTool::shouldRender3dAdorn(const RBX::NewNullTool *this)
{
  return 1;
}


// Address: 0x1c58ce0 | Name: _ZNK3RBX11NewNullTool8isStickyEv
boost::shared_ptr<RBX::NewNullTool> *__fastcall RBX::NewNullTool::isSticky(
        boost::shared_ptr<RBX::NewNullTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::NewNullTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xA8u);
  RBX::NewNullTool::NewNullTool((RBX::NewNullTool *)v2, *(this + 8));
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_2973718;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::NewNullTool,RBX::NewNullTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::NewNullTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1c58db0 | Name: _ZNK3RBX11NewNullTool13getCursorNameEv
RBX::NewNullTool *__fastcall RBX::NewNullTool::getCursorName(RBX::NewNullTool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 120);
  return this;
}


