// Address: 0x1c59460 | Name: _Z16Class_getNamePtrPN3RBX12PartDropToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartDropTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A94FB8;
  if ( !qword_2A94FB8 )
  {
    result = RBX::Name::declare("PartDropTool");
    qword_2A94FB8 = result;
  }
  return result;
}


// Address: 0x1c59490 | Name: _ZNK3RBX12PartDropTool7getNameEv
const RBX::Name *__fastcall RBX::PartDropTool::getName(const RBX::PartDropTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A94FB8;
  if ( !qword_2A94FB8 )
  {
    result = RBX::Name::declare("PartDropTool");
    qword_2A94FB8 = result;
  }
  return result;
}


// Address: 0x1c594c0 | Name: _ZN3RBX12PartDropToolC2EPNS_12PartInstanceERKN3G3D7Vector3EPNS_9WorkspaceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PartDropTool::PartDropTool(
        RBX::PartDropTool *this,
        RBX::PartInstance *mousePart,
        RBX::Vector3 *hitLocal,
        RBX::Workspace *workspace,
        boost::shared_ptr<RBX::Instance> selectWhenDone)
{
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Vector3 *v10; // r8
  RBX::RunDragger *value; // rdi
  RBX::MegaDragger *v12; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::weak_ptr<RBX::PartInstance> v14; // rdx
  boost::detail::sp_counted_base *v15; // rdi
  boost::weak_ptr<RBX::PartInstance> _dragPart; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> selectIfNoDrag; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 hitPointWorld; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&hitPointWorld.x = 0;
  hitPointWorld.z = 0.0;
  selectIfNoDrag.px = (boost::shared_ptr<RBX::Instance>::element_type *)selectWhenDone.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)selectWhenDone.px->weak_this_.px;
  selectIfNoDrag.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  selectWhenDone.px = (boost::shared_ptr<RBX::Instance>::element_type *)&selectIfNoDrag;
  RBX::PartDragTool::PartDragTool(this, mousePart, &hitPointWorld, workspace, selectWhenDone);
  pi = selectIfNoDrag.pn.pi_;
  if ( selectIfNoDrag.pn.pi_ )
  {
    if ( !_InterlockedSub(&selectIfNoDrag.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->_vptr$Selectable = (int (**)(void))&off_29739E0;
  this->_vptr$ICancelableTool = (int (**)(void))&off_2973B00;
  this->hitLocal = *hitLocal;
  RBX::MouseCommand::capture(this);
  this->dragging = 1;
  RBX::MegaDragger::startDragging(this->megaDragger.__ptr_.__value_, 0, 0);
  value = this->runDragger.__ptr_.__value_;
  v12 = this->megaDragger.__ptr_.__value_;
  _dragPart.px = *(boost::weak_ptr<RBX::PartInstance>::element_type **)v12;
  v13 = (boost::detail::sp_counted_base *)*((_QWORD *)v12 + 1);
  _dragPart.pn.pi_ = v13;
  if ( v13 )
    _InterlockedAdd(&v13->weak_count_, 1u);
  v14.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)&_dragPart;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)hitLocal;
  RBX::RunDragger::initLocal(value, workspace, v14, v10);
  v15 = _dragPart.pn.pi_;
  if ( _dragPart.pn.pi_ )
  {
    if ( !_InterlockedSub(&_dragPart.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x1c59670 | Name: _ZN3RBX12PartDropTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::PartDropTool::onMouseDown(
        _OWORD *a1,
        RBX::PartDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-18h]

  RBX::shared_from<RBX::PartDropTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1c59690 | Name: _ZN3RBX12PartDropTool12onMouseDeltaERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::PartDropTool::onMouseDelta(
        RBX::PartDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  const RBX::Vector3 *v4; // r8
  RBX::Workspace *workspace; // rsi
  RBX::RunDragger *value; // rdi
  RBX::MegaDragger *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  boost::weak_ptr<RBX::PartInstance> v9; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::PartInstance> _dragPart; // [rsp+8h] [rbp-20h] BYREF

  if ( !this->dragging && RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    this->dragging = 1;
    RBX::MegaDragger::startDragging(this->megaDragger.__ptr_.__value_, 0, 0);
    workspace = this->workspace;
    value = this->runDragger.__ptr_.__value_;
    v7 = this->megaDragger.__ptr_.__value_;
    _dragPart.px = *(boost::weak_ptr<RBX::PartInstance>::element_type **)v7;
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)v7 + 1);
    _dragPart.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->weak_count_, 1u);
    v9.pn.pi_ = (boost::detail::sp_counted_base *)&this->hitLocal;
    v9.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)&_dragPart;
    RBX::RunDragger::initLocal(value, workspace, v9, v4);
    pi = _dragPart.pn.pi_;
    if ( _dragPart.pn.pi_ && !_InterlockedSub(&_dragPart.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  (*((void (__fastcall **)(RBX::PartDropTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable + 11))(
    this,
    inputObject);
}


// Address: 0x1c59770 | Name: _ZN3RBX12PartDropTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::PartDropTool::onKeyDown(
        _OWORD *a1,
        RBX::PartDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  int v3; // eax

  v3 = *((_DWORD *)inputObject->px + 56);
  if ( v3 == 8 || v3 == 127 || v3 == 27 )
    (*((void (__fastcall **)(_OWORD *))this->_vptr$Selectable + 33))(a1);
  else
    RBX::PartDragTool::onKeyDown(a1, this, inputObject);
  return a1;
}


// Address: 0x1c597b0 | Name: _ZN3RBX12PartDropTool17onCancelOperationEv
_OWORD *__fastcall RBX::PartDropTool::onCancelOperation(_OWORD *a1, RBX::PartDropTool *this)
{
  RBX::MegaDragger::removeParts(this->megaDragger.__ptr_.__value_);
  (*((void (__fastcall **)(RBX::PartDropTool *))this->_vptr$Selectable + 24))(this);
  *a1 = 0;
  return a1;
}


// Address: 0x1c597f0 | Name: _ZThn176_N3RBX12PartDropTool17onCancelOperationEv
void __fastcall `non-virtual thunk to'RBX::PartDropTool::onCancelOperation(_OWORD *a1, RBX::PartDropTool *this)
{
  RBX::MegaDragger::removeParts(*((RBX::MegaDragger **)this - 6));
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 22) + 192LL))((char *)this - 176);
  *a1 = 0;
}


// Address: 0x1c59830 | Name: j__ZN3RBX12PartDragToolD2Ev
// attributes: thunk
void __fastcall RBX::PartDragTool::~PartDragTool(RBX::PartDropTool *this)
{
  _ZN3RBX12PartDragToolD2Ev(this);
}


// Address: 0x1c59840 | Name: _ZN3RBX12PartDropToolD0Ev
void __fastcall RBX::PartDropTool::~PartDropTool(RBX::PartDropTool *this)
{
  RBX::PartDragTool::~PartDragTool(this);
  operator delete(this);
}


// Address: 0x1c59930 | Name: _GLOBAL__sub_I_PartDropTool.cpp
void __cdecl GLOBAL__sub_I_PartDropTool_cpp()
{
  qword_2A94FA0 = (__int64)boost::system::generic_category();
  qword_2A94FA8 = (__int64)boost::system::generic_category();
  qword_2A94FB0 = (__int64)boost::system::system_category();
}


