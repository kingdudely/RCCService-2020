// Address: 0x1c59960 | Name: _Z16Class_getNamePtrPN3RBX13GroupDropToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GroupDropTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A94FD8;
  if ( !qword_2A94FD8 )
  {
    result = RBX::Name::declare("GroupDropTool");
    qword_2A94FD8 = result;
  }
  return result;
}


// Address: 0x1c59990 | Name: _ZNK3RBX13GroupDropTool7getNameEv
const RBX::Name *__fastcall RBX::GroupDropTool::getName(const RBX::GroupDropTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A94FD8;
  if ( !qword_2A94FD8 )
  {
    result = RBX::Name::declare("GroupDropTool");
    qword_2A94FD8 = result;
  }
  return result;
}


// Address: 0x1c599c0 | Name: _ZN3RBX13GroupDropToolC2EPNS_12PartInstanceERKNSt3__16vectorIN5boost8weak_ptrIS1_EENS3_9allocatorIS7_EEEEPNS_9WorkspaceEb
void __fastcall RBX::GroupDropTool::GroupDropTool(
        RBX::GroupDropTool *this,
        RBX::PartInstance *mousePart,
        const RBX::PartArray *partArray,
        RBX::Workspace *workspace,
        bool suppressAlign)
{
  RBX::MegaDragger *value; // rdi
  RBX::Vector3 v8[3]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v9; // [rsp+24h] [rbp-24h]
  float v10; // [rsp+2Ch] [rbp-1Ch]

  *(_QWORD *)&v8[0].x = 0;
  v8[0].z = 0.0;
  RBX::GroupDragTool::GroupDragTool(this, mousePart, v8, partArray, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_2973B60;
  this->_vptr$ICancelableTool = (int (**)(void))&off_2973C80;
  RBX::MouseCommand::capture(this);
  this->dragging = 1;
  RBX::MegaDragger::startDragging(this->megaDragger.__ptr_.__value_, 0, 0);
  value = this->megaDragger.__ptr_.__value_;
  if ( suppressAlign )
    RBX::MegaDragger::cleanParts(value);
  else
    RBX::MegaDragger::alignAndCleanParts(value);
  (*((void (__fastcall **)(RBX::Vector3 *, RBX::PartInstance *))mousePart->_vptr$EventSource + 90))(v8, mousePart);
  this->lastHit.z = v10;
  *(_QWORD *)&this->lastHit.x = v9;
}


// Address: 0x1c59a80 | Name: _ZN3RBX13GroupDropTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GroupDropTool::onMouseDown(
        _OWORD *a1,
        RBX::GroupDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-18h]

  RBX::shared_from<RBX::GroupDropTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1c59aa0 | Name: _ZN3RBX13GroupDropTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GroupDropTool::onMouseUp(
        _OWORD *a1,
        RBX::GroupDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::shared_ptr<RBX::MouseCommand> v3; // rax
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  v3 = RBX::GroupDragTool::onMouseUp(this, inputObject);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::GroupDropTool *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        this,
        v3.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  (*((void (__fastcall **)(RBX::GroupDropTool *, RBX::GroupDropTool *, boost::detail::sp_counted_base *))this->_vptr$Selectable
   + 24))(
    this,
    this,
    v3.pn.pi_);
  *a1 = 0;
  return a1;
}


// Address: 0x1c59b10 | Name: _ZN3RBX13GroupDropTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
__int64 __fastcall RBX::GroupDropTool::onKeyDown(
        __int64 a1,
        RBX::GroupDropTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  int v3; // eax

  v3 = *((_DWORD *)inputObject->px + 56);
  if ( v3 == 8 || v3 == 127 || v3 == 27 )
    (*((void (__fastcall **)(__int64))this->_vptr$Selectable + 33))(a1);
  else
    RBX::GroupDragTool::onKeyDown(this, inputObject);
  return a1;
}


// Address: 0x1c59b50 | Name: _ZN3RBX13GroupDropTool17onCancelOperationEv
_OWORD *__fastcall RBX::GroupDropTool::onCancelOperation(_OWORD *a1, RBX::GroupDropTool *this)
{
  RBX::MegaDragger::removeParts(this->megaDragger.__ptr_.__value_);
  this->dragging = 0;
  (*((void (__fastcall **)(RBX::GroupDropTool *))this->_vptr$Selectable + 24))(this);
  *a1 = 0;
  return a1;
}


// Address: 0x1c59b90 | Name: _ZThn152_N3RBX13GroupDropTool17onCancelOperationEv
void __fastcall `non-virtual thunk to'RBX::GroupDropTool::onCancelOperation(_OWORD *a1, RBX::GroupDropTool *this)
{
  RBX::MegaDragger::removeParts(*((RBX::MegaDragger **)this - 4));
  *((_BYTE *)this - 16) = 0;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 19) + 192LL))((char *)this - 152);
  *a1 = 0;
}


// Address: 0x1c59bd0 | Name: _ZN3RBX13GroupDropToolD2Ev
// attributes: thunk
void __fastcall RBX::GroupDropTool::~GroupDropTool(RBX::GroupDropTool *this)
{
  RBX::GroupDragTool::~GroupDragTool(this);
}


// Address: 0x1c59be0 | Name: _ZN3RBX13GroupDropToolD0Ev
void __fastcall RBX::GroupDropTool::~GroupDropTool(RBX::GroupDropTool *this)
{
  RBX::GroupDragTool::~GroupDragTool(this);
  operator delete(this);
}


// Address: 0x1c59cd0 | Name: _GLOBAL__sub_I_GroupDropTool.cpp
void __cdecl GLOBAL__sub_I_GroupDropTool_cpp()
{
  qword_2A94FC0 = (__int64)boost::system::generic_category();
  qword_2A94FC8 = (__int64)boost::system::generic_category();
  qword_2A94FD0 = (__int64)boost::system::system_category();
}


