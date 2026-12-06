// Address: 0x170c3e0 | Name: _ZN3RBX13AdvRotateToolD0Ev
void __fastcall RBX::AdvRotateTool::~AdvRotateTool(RBX::AdvRotateTool *this)
{
  RBX::AdvTransformToolBase::~AdvTransformToolBase(this);
  operator delete(this);
}


// Address: 0x170c400 | Name: _ZNK3RBX13AdvRotateTool8isStickyEv
boost::shared_ptr<RBX::AdvRotateTool> *__fastcall RBX::AdvRotateTool::isSticky(
        boost::shared_ptr<RBX::AdvRotateTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::AdvRotateTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xA90u);
  RBX::AdvTransformToolBase::AdvTransformToolBase((RBX::AdvTransformToolBase *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_28D8810;
  *((__m128i *)v2 + 168) = _mm_cvtsi32_si128(6u);
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D6BD8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvRotateTool,RBX::AdvRotateTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::AdvRotateTool *)v2);
  *a1 = v5;
  return a1;
}


