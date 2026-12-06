// Address: 0x1be33b0 | Name: _ZN3RBX13FillToolColorD2Ev
void __fastcall RBX::FillToolColor::~FillToolColor(RBX::FillToolColor *this)
{
  rbx::signals::signal_base::~signal_base(&this->brickColorSignal);
}


// Address: 0x1be33c0 | Name: _ZN3RBX8FillToolD0Ev
void __fastcall RBX::FillTool::~FillTool(RBX::FillTool *this)
{
  RBX::PartTool::~PartTool(this);
  operator delete(this);
}


// Address: 0x1be33e0 | Name: _ZNK3RBX8FillTool8isStickyEv
boost::shared_ptr<RBX::FillTool> *__fastcall RBX::FillTool::isSticky(
        boost::shared_ptr<RBX::FillTool> *a1,
        const RBX::FillTool *this)
{
  RBX::FillTool *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::FillTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::FillTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v2, this->workspace);
  v2->_vptr$Selectable = (int (**)(void))&off_2960CC8;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D77A8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::FillTool,RBX::FillTool>(
    &v2->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v5,
    v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be34e0 | Name: _ZN3RBX11DropperToolD0Ev
void __fastcall RBX::DropperTool::~DropperTool(RBX::DropperTool *this)
{
  RBX::PartTool::~PartTool(this);
  operator delete(this);
}


// Address: 0x1be3540 | Name: _ZN3RBX12MaterialToolD0Ev
void __fastcall RBX::MaterialTool::~MaterialTool(RBX::MaterialTool *this)
{
  RBX::PartTool::~PartTool(this);
  operator delete(this);
}


// Address: 0x1be3560 | Name: _ZNK3RBX12MaterialTool8isStickyEv
boost::shared_ptr<RBX::MaterialTool> *__fastcall RBX::MaterialTool::isSticky(
        boost::shared_ptr<RBX::MaterialTool> *a1,
        const RBX::MaterialTool *this)
{
  RBX::MaterialTool *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::MaterialTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::MaterialTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v2, this->workspace);
  v2->_vptr$Selectable = (int (**)(void))&off_2960F48;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7878;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::MaterialTool,RBX::MaterialTool>(
    &v2->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v5,
    v2);
  *a1 = v5;
  return a1;
}


