// Address: 0x1715650 | Name: _ZNK3RBX8GrabTool8isStickyEv
boost::shared_ptr<RBX::GrabTool> *__fastcall RBX::GrabTool::isSticky(
        boost::shared_ptr<RBX::GrabTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::GrabTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0x90u);
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_28D8FC0;
  *(_OWORD *)(v2 + 120) = 0;
  *((_QWORD *)v2 + 17) = 0;
  v2[120] = 22;
  *(_QWORD *)(v2 + 121) = 0x727543776F727241LL;
  *(_DWORD *)(v2 + 129) = (_DWORD)&unk_726F73;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GrabTool created: %p", v2);
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7AE8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GrabTool,RBX::GrabTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::GrabTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1715790 | Name: _ZNK3RBX8GrabTool13getCursorNameEv
RBX::GrabTool *__fastcall RBX::GrabTool::getCursorName(RBX::GrabTool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 120);
  return this;
}


