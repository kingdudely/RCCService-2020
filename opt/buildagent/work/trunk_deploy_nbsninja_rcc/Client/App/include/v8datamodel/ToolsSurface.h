// Address: 0x1be4d70 | Name: _ZN3RBX8FlatToolD0Ev
void __fastcall RBX::FlatTool::~FlatTool(RBX::FlatTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be4d90 | Name: _ZNK3RBX8FlatTool8isStickyEv
boost::shared_ptr<RBX::FlatTool> *__fastcall RBX::FlatTool::isSticky(
        boost::shared_ptr<RBX::FlatTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::FlatTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_29612E0;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D6D18;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::FlatTool,RBX::FlatTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::FlatTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be4e90 | Name: _ZN3RBX8GlueToolD0Ev
void __fastcall RBX::GlueTool::~GlueTool(RBX::GlueTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be4eb0 | Name: _ZNK3RBX8GlueTool8isStickyEv
boost::shared_ptr<RBX::GlueTool> *__fastcall RBX::GlueTool::isSticky(
        boost::shared_ptr<RBX::GlueTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::GlueTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_2961438;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D6DE8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GlueTool,RBX::GlueTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::GlueTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be4fb0 | Name: _ZN3RBX8WeldToolD0Ev
void __fastcall RBX::WeldTool::~WeldTool(RBX::WeldTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be4fd0 | Name: _ZNK3RBX8WeldTool8isStickyEv
boost::shared_ptr<RBX::WeldTool> *__fastcall RBX::WeldTool::isSticky(
        boost::shared_ptr<RBX::WeldTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::WeldTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_2961578;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D6EB8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::WeldTool,RBX::WeldTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::WeldTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be50d0 | Name: _ZN3RBX9StudsToolD0Ev
void __fastcall RBX::StudsTool::~StudsTool(RBX::StudsTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be50f0 | Name: _ZNK3RBX9StudsTool8isStickyEv
boost::shared_ptr<RBX::StudsTool> *__fastcall RBX::StudsTool::isSticky(
        boost::shared_ptr<RBX::StudsTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::StudsTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_29616B8;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D6F88;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::StudsTool,RBX::StudsTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::StudsTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be51f0 | Name: _ZN3RBX9InletToolD0Ev
void __fastcall RBX::InletTool::~InletTool(RBX::InletTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be5210 | Name: _ZNK3RBX9InletTool8isStickyEv
boost::shared_ptr<RBX::InletTool> *__fastcall RBX::InletTool::isSticky(
        boost::shared_ptr<RBX::InletTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::InletTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_29617F8;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7058;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::InletTool,RBX::InletTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::InletTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be5310 | Name: _ZN3RBX13UniversalToolD0Ev
void __fastcall RBX::UniversalTool::~UniversalTool(RBX::UniversalTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be5330 | Name: _ZNK3RBX13UniversalTool8isStickyEv
boost::shared_ptr<RBX::UniversalTool> *__fastcall RBX::UniversalTool::isSticky(
        boost::shared_ptr<RBX::UniversalTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::UniversalTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_2961938;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7128;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::UniversalTool,RBX::UniversalTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::UniversalTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be5440 | Name: _ZN3RBX9HingeToolD0Ev
void __fastcall RBX::HingeTool::~HingeTool(RBX::HingeTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be5490 | Name: _ZN3RBX14RightMotorToolD0Ev
void __fastcall RBX::RightMotorTool::~RightMotorTool(RBX::RightMotorTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be54e0 | Name: _ZN3RBX13LeftMotorToolD0Ev
void __fastcall RBX::LeftMotorTool::~LeftMotorTool(RBX::LeftMotorTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be5530 | Name: _ZN3RBX18OscillateMotorToolD0Ev
void __fastcall RBX::OscillateMotorTool::~OscillateMotorTool(RBX::OscillateMotorTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be5580 | Name: _ZN3RBX20SmoothNoOutlinesToolD0Ev
void __fastcall RBX::SmoothNoOutlinesTool::~SmoothNoOutlinesTool(RBX::SmoothNoOutlinesTool *this)
{
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be55a0 | Name: _ZNK3RBX20SmoothNoOutlinesTool8isStickyEv
boost::shared_ptr<RBX::SmoothNoOutlinesTool> *__fastcall RBX::SmoothNoOutlinesTool::isSticky(
        boost::shared_ptr<RBX::SmoothNoOutlinesTool> *a1,
        RBX::Workspace **this)
{
  char *v2; // rbx
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::SmoothNoOutlinesTool> v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v2, *(this + 8));
  *(_QWORD *)v2 = &off_2961F78;
  v5.px = v2;
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_28D7538;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v5.pn.pi_ = v3;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::SmoothNoOutlinesTool,RBX::SmoothNoOutlinesTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v5,
    (RBX::SmoothNoOutlinesTool *)v2);
  *a1 = v5;
  return a1;
}


// Address: 0x1be56a0 | Name: _ZN3RBX9DecalToolD2Ev
void __fastcall RBX::DecalTool::~DecalTool(RBX::DecalTool *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_29611A0;
  *((_QWORD *)this + 23) = &off_29612C8;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::SurfaceTool::~SurfaceTool(this);
}


// Address: 0x1be5710 | Name: _ZN3RBX9DecalToolD0Ev
void __fastcall RBX::DecalTool::~DecalTool(RBX::DecalTool *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_29611A0;
  *((_QWORD *)this + 23) = &off_29612C8;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::SurfaceTool::~SurfaceTool(this);
  operator delete(this);
}


// Address: 0x1be57b0 | Name: _ZN3RBX9DecalTool8doActionEPNS_7SurfaceE
void __fastcall RBX::DecalTool::doAction(RBX::DecalTool *this, RBX::Surface *surface)
{
  ;
}


