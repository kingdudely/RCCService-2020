// Address: 0x1719de0 | Name: _ZNK3RBX9CloneTool8isStickyEv
boost::shared_ptr<RBX::CloneTool> *__fastcall RBX::CloneTool::isSticky(
        boost::shared_ptr<RBX::CloneTool> *a1,
        const RBX::CloneTool *this)
{
  RBX::CloneTool *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::CloneTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::CloneTool *)operator new(0x88u);
  RBX::CloneTool::CloneTool(v2, this->workspace);
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7BB8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::CloneTool,RBX::CloneTool>(
    &v2->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v5,
    v2);
  *a1 = v5;
  return a1;
}


