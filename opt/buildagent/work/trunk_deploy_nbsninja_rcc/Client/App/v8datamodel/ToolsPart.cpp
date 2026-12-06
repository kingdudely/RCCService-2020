// Address: 0x1be2e40 | Name: _Z16Class_getNamePtrPN3RBX8FillToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FillTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A110;
  if ( !qword_2A8A110 )
  {
    result = RBX::Name::declare("Fill");
    qword_2A8A110 = result;
  }
  return result;
}


// Address: 0x1be2e70 | Name: _ZNK3RBX8FillTool7getNameEv
const RBX::Name *__fastcall RBX::FillTool::getName(const RBX::FillTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A110;
  if ( !qword_2A8A110 )
  {
    result = RBX::Name::declare("Fill");
    qword_2A8A110 = result;
  }
  return result;
}


// Address: 0x1be2ea0 | Name: _Z16Class_getNamePtrPN3RBX12MaterialToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MaterialTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A118;
  if ( !qword_2A8A118 )
  {
    result = RBX::Name::declare("Material");
    qword_2A8A118 = result;
  }
  return result;
}


// Address: 0x1be2ed0 | Name: _ZNK3RBX12MaterialTool7getNameEv
const RBX::Name *__fastcall RBX::MaterialTool::getName(const RBX::MaterialTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A118;
  if ( !qword_2A8A118 )
  {
    result = RBX::Name::declare("Material");
    qword_2A8A118 = result;
  }
  return result;
}


// Address: 0x1be2f00 | Name: _Z16Class_getNamePtrPN3RBX11DropperToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DropperTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A120;
  if ( !qword_2A8A120 )
  {
    result = RBX::Name::declare("Dropper");
    qword_2A8A120 = result;
  }
  return result;
}


// Address: 0x1be2f30 | Name: _ZNK3RBX11DropperTool7getNameEv
const RBX::Name *__fastcall RBX::DropperTool::getName(const RBX::DropperTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A120;
  if ( !qword_2A8A120 )
  {
    result = RBX::Name::declare("Dropper");
    qword_2A8A120 = result;
  }
  return result;
}


// Address: 0x1be2f60 | Name: _ZN3RBX8PartToolC2EPNS_9WorkspaceE
void __fastcall RBX::PartTool::PartTool(RBX::PartTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_2960BB0;
  this->partInstance = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "PartTool created: %p", this);
}


// Address: 0x1be2ff0 | Name: _ZN3RBX8PartToolD0Ev
void __fastcall __noreturn RBX::PartTool::~PartTool(RBX::PartTool *this)
{
  BUG();
}


// Address: 0x1be3000 | Name: _ZN3RBX8PartTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::PartTool::onMouseHover(
        RBX::PartTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *Part; // rsi
  boost::shared_ptr<RBX::PartInstance> v3; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::PartInstance> v6; // [rsp+0h] [rbp-28h] BYREF

  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, &stru_2A5C8F4, 0, 0);
  RBX::shared_from<RBX::PartInstance>(&v6.px, Part);
  v3 = v6;
  v6 = 0;
  pi = this->partInstance.pn.pi_;
  this->partInstance = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)v6.pn.pi_;
  if ( v6.pn.pi_ && !_InterlockedSub(&v6.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1be30d0 | Name: _ZN3RBX13FillToolColorC2Ev
void __fastcall RBX::FillToolColor::FillToolColor(RBX::FillToolColor *this)
{
  this->color.number = RBX::BrickColor::Number::brick_194;
  this->brickColorSignal.head.px = 0;
}


// Address: 0x1be30e0 | Name: _ZN3RBX8FillTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::FillTool::onMouseDown(
        _OWORD *a1,
        RBX::FillTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *Part; // rax
  __int64 v4; // rax
  const char *v5; // rax

  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, &stru_2A5C8F4, 0, 0);
  if ( Part )
  {
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))Part->_vptr$EventSource + 79))(
      Part,
      (unsigned int)dword_2A8A128);
    v4 = (*((__int64 (__fastcall **)(RBX::FillTool *))this->_vptr$Selectable + 28))(this);
    if ( (*(_BYTE *)v4 & 1) != 0 )
      v5 = *(const char **)(v4 + 16);
    else
      v5 = (const char *)(v4 + 1);
    RBX::ChangeHistoryService::requestWaypoint(v5, (const RBX::Instance *)this->workspace);
    (***((void (__fastcall ****)(_QWORD, __int64))this->workspace + 101))(*((_QWORD *)this->workspace + 101), 1);
  }
  *a1 = 0;
  return a1;
}


// Address: 0x1be3170 | Name: _ZN3RBX12MaterialTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::MaterialTool::onMouseDown(
        _OWORD *a1,
        RBX::MaterialTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *Part; // rax
  __int64 v4; // rax
  const char *v5; // rax

  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, &stru_2A5C8F4, 0, 0);
  if ( Part )
  {
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))Part->_vptr$EventSource + 75))(
      Part,
      (unsigned int)dword_2866208);
    v4 = (*((__int64 (__fastcall **)(RBX::MaterialTool *))this->_vptr$Selectable + 28))(this);
    if ( (*(_BYTE *)v4 & 1) != 0 )
      v5 = *(const char **)(v4 + 16);
    else
      v5 = (const char *)(v4 + 1);
    RBX::ChangeHistoryService::requestWaypoint(v5, (const RBX::Instance *)this->workspace);
    (***((void (__fastcall ****)(_QWORD, __int64))this->workspace + 101))(*((_QWORD *)this->workspace + 101), 1);
  }
  *a1 = 0;
  return a1;
}


// Address: 0x1be3200 | Name: _ZN3RBX11DropperTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
boost::shared_ptr<RBX::FillTool> *__fastcall RBX::DropperTool::onMouseDown(
        boost::shared_ptr<RBX::FillTool> *a1,
        RBX::DropperTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *Part; // rax
  RBX::BrickColor v4; // eax
  RBX::FillTool *v5; // rbx
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::FillTool> v8; // [rsp+0h] [rbp-28h] BYREF

  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, &stru_2A5C8F4, 0, 0);
  if ( Part )
  {
    v4.number = RBX::PartInstance::getColor(Part).number;
    if ( dword_2A8A128 != v4.number )
    {
      dword_2A8A128 = v4.number;
      rbx::signal<void ()(RBX::BrickColor)>::operator()(&stru_2A8A130, v4);
    }
  }
  v5 = (RBX::FillTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v5, this->workspace);
  v5->_vptr$Selectable = (int (**)(void))&off_2960CC8;
  v8.px = v5;
  v6 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v6->use_count_ = 0x100000001LL;
  v6->_vptr$sp_counted_base = (int (**)(void))&off_28D77A8;
  v6[1]._vptr$sp_counted_base = (int (**)(void))v5;
  v8.pn.pi_ = v6;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::FillTool,RBX::FillTool>(
    &v5->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v8,
    v5);
  *a1 = v8;
  return a1;
}


// Address: 0x1be3320 | Name: _ZN3RBX8PartToolD2Ev
void __fastcall RBX::PartTool::~PartTool(RBX::PartTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_2960BB0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "PartTool destroyed: %p", this);
  pi = this->partInstance.pn.pi_;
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


// Address: 0x1be3780 | Name: _GLOBAL__sub_I_ToolsPart.cpp
void __cdecl GLOBAL__sub_I_ToolsPart_cpp()
{
  qword_2A8A0F8 = (__int64)boost::system::generic_category();
  qword_2A8A100 = (__int64)boost::system::generic_category();
  qword_2A8A108 = (__int64)boost::system::system_category();
  dword_2A8A128 = 194;
  stru_2A8A130.head.px = 0;
  __cxa_atexit((void (*)(void *))RBX::FillToolColor::~FillToolColor, &dword_2A8A128, &dso_handle);
}


