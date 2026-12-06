// Address: 0x1706890 | Name: _Z16Class_getNamePtrPN3RBX10HammerToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HammerTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39748;
  if ( !qword_2A39748 )
  {
    result = RBX::Name::declare("Hammer");
    qword_2A39748 = result;
  }
  return result;
}


// Address: 0x17068c0 | Name: _ZNK3RBX10HammerTool7getNameEv
const RBX::Name *__fastcall RBX::HammerTool::getName(const RBX::HammerTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39748;
  if ( !qword_2A39748 )
  {
    result = RBX::Name::declare("Hammer");
    qword_2A39748 = result;
  }
  return result;
}


// Address: 0x17068f0 | Name: _ZN3RBX10HammerToolC2EPNS_9WorkspaceE
void __fastcall RBX::HammerTool::HammerTool(RBX::HammerTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28D7CF0;
  this->hammerPart = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "HammerTool created: %p", this);
}


// Address: 0x1706980 | Name: _ZN3RBX10HammerToolD2Ev
void __fastcall RBX::HammerTool::~HammerTool(RBX::HammerTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_28D7CF0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "HammerTool destroyed: %p", this);
  pi = this->hammerPart.pn.pi_;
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


// Address: 0x1706a10 | Name: _ZN3RBX10HammerToolD0Ev
void __fastcall RBX::HammerTool::~HammerTool(RBX::HammerTool *this)
{
  RBX::HammerTool::~HammerTool(this);
  operator delete(this);
}


// Address: 0x1706a30 | Name: _ZN3RBX10HammerTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::HammerTool::onMouseIdle(
        RBX::HammerTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *UnlockedPartByLocalCharacter; // rsi
  boost::shared_ptr<RBX::PartInstance> v3; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::PartInstance> v6; // [rsp+0h] [rbp-28h] BYREF

  UnlockedPartByLocalCharacter = RBX::MouseCommand::getUnlockedPartByLocalCharacter(this, inputObject, &stru_2A5C8F4);
  RBX::shared_from<RBX::PartInstance>(&v6.px, UnlockedPartByLocalCharacter);
  v3 = v6;
  v6 = 0;
  pi = this->hammerPart.pn.pi_;
  this->hammerPart = v3;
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


// Address: 0x1706ad0 | Name: _ZN3RBX10HammerTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::HammerTool::onMouseDown(
        _OWORD *a1,
        RBX::HammerTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  volatile signed __int32 *v4; // rbx
  int v6; // [rsp+Ch] [rbp-2Ch] BYREF
  RBX::Instance *v7; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+18h] [rbp-20h]

  if ( this->hammerPart.px )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Explosion>();
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(this->hammerPart.px);
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::GetSet *, RBX::Instance *, G3D::Vector3 *))stru_2A39870.getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      stru_2A39870.getset.__ptr_.__value_,
      v7,
      &CoordinateFrame->translation);
    v6 = 0;
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *, RBX::Instance *, int *))stru_2A39818.getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      stru_2A39818.getset.__ptr_.__value_,
      v7,
      &v6);
    RBX::Instance::setParentInternal(v7, (RBX::Instance *)this->workspace, 0);
    RBX::Instance::setParentInternal(this->hammerPart.px, 0, 0);
    v4 = v8;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  *a1 = 0;
  return a1;
}


// Address: 0x1706be0 | Name: _ZNK3RBX10HammerTool13getCursorNameEv
RBX::HammerTool *__fastcall RBX::HammerTool::getCursorName(RBX::HammerTool *this, __int64 a2)
{
  __int64 v2; // r14
  bool v3; // zf
  const char *v4; // rsi
  size_t v5; // rdx

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 120) == 0;
  v4 = &stru_43C425.analyticsReportMutex.m.__size[29];
  if ( v3 )
    v4 = "HammerCursor";
  LOBYTE(v2) = !v3;
  *(_OWORD *)&this->_vptr$Selectable = 0;
  *(_QWORD *)&this->indexAll = 0;
  v5 = 4 * v2 + 12;
  LOBYTE(this->_vptr$Selectable) = 2 * v5;
  memcpy((char *)&this->_vptr$Selectable + 1, v4, v5);
  *((_BYTE *)&this->index3d + 4 * v2 + 1) = 0;
  return this;
}


// Address: 0x1706f60 | Name: _GLOBAL__sub_I_HammerTool.cpp
void __cdecl GLOBAL__sub_I_HammerTool_cpp()
{
  qword_2A39730 = (__int64)boost::system::generic_category();
  qword_2A39738 = (__int64)boost::system::generic_category();
  qword_2A39740 = (__int64)boost::system::system_category();
}


