// Address: 0x1be19e0 | Name: _Z16Class_getNamePtrPN3RBX16ToolMouseCommandE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ToolMouseCommand *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0C8;
  if ( !qword_2A8A0C8 )
  {
    result = RBX::Name::declare("ToolMouseCommand");
    qword_2A8A0C8 = result;
  }
  return result;
}


// Address: 0x1be1a10 | Name: _ZNK3RBX16ToolMouseCommand7getNameEv
const RBX::Name *__fastcall RBX::ToolMouseCommand::getName(const RBX::ToolMouseCommand *this)
{
  const RBX::Name *result; // rax

  result = qword_2A8A0C8;
  if ( !qword_2A8A0C8 )
  {
    result = RBX::Name::declare("ToolMouseCommand");
    qword_2A8A0C8 = result;
  }
  return result;
}


// Address: 0x1be1a40 | Name: _ZN3RBX16ToolMouseCommandC2EPNS_9WorkspaceEPNS_4ToolE
void __fastcall RBX::ToolMouseCommand::ToolMouseCommand(
        RBX::ToolMouseCommand *this,
        RBX::Workspace *workspace,
        RBX::Tool *tool)
{
  void *v3; // rax
  unsigned int v5; // r13d
  char *v6; // rbp
  rbx::signals::signal_base *v7; // rbx
  void *v8; // rdi
  void *ptr[7]; // [rsp+0h] [rbp-38h] BYREF

  ptr[0] = v3;
  RBX::ScriptMouseCommand::ScriptMouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_29606D0;
  RBX::shared_from<RBX::Tool>(&this->tool.px, tool);
  this->toolUnequipped.con.weak_slot.p_ = 0;
  this->mouseIsDown = 0;
  if ( tool )
  {
    v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v6 = (char *)operator new(0x30u);
    v7 = (rbx::signals::signal_base *)((char *)tool + 600);
    *(_QWORD *)v6 = 0x100000000LL;
    *(__m128i *)(v6 + 8) = _mm_unpacklo_epi64(
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::ToolMouseCommand::ToolMouseCommand(RBX::Workspace *,RBX::Tool *)::$_0>::do_call,
                             (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::ToolMouseCommand::ToolMouseCommand(RBX::Workspace *,RBX::Tool *)::$_0>::do_dtor);
    *((_QWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 4) = v7;
    *((_QWORD *)v6 + 5) = this;
    rbx::signals::signal_base::insert(v7, (rbx::signals::slot_base *)v6);
    ptr[0] = v6;
    _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
    RBX::Memory::setCurrentCategory(v5);
    if ( rbx::signals::connection::operator!=(&this->toolUnequipped.con, (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect(&this->toolUnequipped.con);
      rbx::signals::connection::operator=(&this->toolUnequipped.con, (const rbx::signals::connection *)ptr);
    }
    v8 = ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v8);
    }
  }
}


// Address: 0x1be1c10 | Name: _ZN3RBX16ToolMouseCommandD2Ev
void __fastcall RBX::ToolMouseCommand::~ToolMouseCommand(RBX::ToolMouseCommand *this)
{
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_29606D0;
  rbx::signals::connection::disconnect(&this->toolUnequipped.con);
  p = this->toolUnequipped.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  pi = this->tool.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::ScriptMouseCommand::~ScriptMouseCommand(this);
}


// Address: 0x1be1ca0 | Name: _ZN3RBX16ToolMouseCommandD0Ev
void __fastcall RBX::ToolMouseCommand::~ToolMouseCommand(RBX::ToolMouseCommand *this)
{
  RBX::ToolMouseCommand::~ToolMouseCommand(this);
  operator delete(this);
}


// Address: 0x1be1cd0 | Name: _ZN3RBX16ToolMouseCommand17updateTargetPointERKN5boost10shared_ptrINS_11InputObjectEEEb
void __fastcall RBX::ToolMouseCommand::updateTargetPoint(
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        bool replicate)
{
  RBX::Humanoid *LocalHumanoidFromContext; // rax
  RBX::Humanoid *v5; // r15
  RBX::RbxRay *p_translation; // r12
  RBX::PartInstance *HeadSlow; // rax
  RBX::Vector3 hitWorld; // [rsp+8h] [rbp-50h] BYREF
  RBX::RbxRay v9; // [rsp+18h] [rbp-40h] BYREF

  *(_QWORD *)&hitWorld.x = 0;
  hitWorld.z = 0.0;
  LocalHumanoidFromContext = RBX::Humanoid::getLocalHumanoidFromContext((RBX::Instance *)this->tool.px);
  if ( LocalHumanoidFromContext )
  {
    v5 = LocalHumanoidFromContext;
    if ( !RBX::MouseCommand::getPartByLocalCharacter(this->workspace, inputObject, 0, &hitWorld) )
    {
      p_translation = &v9;
      RBX::MouseCommand::getSearchRay(&v9, this, inputObject);
      HeadSlow = RBX::Humanoid::getHeadSlow(v5);
      if ( HeadSlow )
        p_translation = (RBX::RbxRay *)&RBX::PartInstance::getCoordinateFrame(HeadSlow)->translation;
      hitWorld = p_translation->m_origin;
      hitWorld.x = v9.m_direction.x + hitWorld.x;
      hitWorld.y = v9.m_direction.y + hitWorld.y;
      hitWorld.z = v9.m_direction.z + hitWorld.z;
    }
    if ( replicate )
      RBX::Humanoid::setTargetPoint(v5, &hitWorld);
    else
      RBX::Humanoid::setTargetPointLocal(v5, &hitWorld);
  }
}


// Address: 0x1be1dd0 | Name: _ZN3RBX16ToolMouseCommand16onRightMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ToolMouseCommand::onRightMouseDown(
        _OWORD *a1,
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ScriptMouseCommand::onRightMouseDown(a1, this, inputObject);
  return a1;
}


// Address: 0x1be1de0 | Name: _ZN3RBX16ToolMouseCommand11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ToolMouseCommand::onMouseDown(
        _OWORD *a1,
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartInstance *PartByLocalCharacter; // rax
  const boost::shared_ptr<RBX::InputObject> *v6; // rsi
  boost::shared_ptr<RBX::PartInstance> v7; // rdx
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::PartInstance> v10; // [rsp+8h] [rbp-30h] BYREF

  if ( RBX::InputObject::isCtrlEvent((const RBX::InputObject *)inputObject->px) )
  {
    PartByLocalCharacter = RBX::MouseCommand::getPartByLocalCharacter(this->workspace, inputObject, 0, &stru_2A5C8F4);
    if ( PartByLocalCharacter )
    {
      v6 = (const boost::shared_ptr<RBX::InputObject> *)PartByLocalCharacter;
      RBX::shared_from<RBX::PartInstance>(&v10.px, PartByLocalCharacter);
      v7.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&v10;
      RBX::ToolMouseCommand::tryClickable(this, v6, v7);
      pi = v10.pn.pi_;
      if ( v10.pn.pi_ )
      {
        if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    RBX::ScriptMouseCommand::onMouseUp(a1, this, inputObject);
  }
  else
  {
    this->mouseIsDown = 1;
    RBX::ToolMouseCommand::updateTargetPoint(this, inputObject, 0);
    RBX::Tool::activate((RBX::Tool *)this->tool.px, 0);
    RBX::ToolMouseCommand::updateTargetPoint(this, inputObject, this->mouseIsDown);
    if ( rbx::signals::connection::connected(&this->toolUnequipped.con) )
      RBX::ScriptMouseCommand::onMouseDown(a1, this, inputObject);
    else
      *a1 = 0;
  }
  return a1;
}


// Address: 0x1be1f30 | Name: _ZN3RBX16ToolMouseCommand12tryClickableERKN5boost10shared_ptrINS_11InputObjectEEENS2_INS_12PartInstanceEEE
__int64 __fastcall RBX::ToolMouseCommand::tryClickable(
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        boost::shared_ptr<RBX::PartInstance> part,
        double a4,
        float a5)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  RBX::Player *LocalPlayer; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *v8; // rdi
  boost::detail::sp_counted_base *v9; // rax
  const RBX::Vector3 *v10; // rax
  float v11; // xmm0_4
  boost::shared_ptr<RBX::PartInstance> v12; // rdi
  RBX::ClickDetector **v13; // r8
  unsigned int isClickable; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> parta; // [rsp+8h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+18h] [rbp-20h] BYREF

  if ( part.px->_vptr$EventSource )
  {
    px = part.px;
    v18[0] = 0;
    LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this->tool.px);
    v8 = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->_vptr$EventSource;
    parta.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->_vptr$EventSource;
    v9 = (boost::detail::sp_counted_base *)px->weak_this_.px;
    parta.pn.pi_ = v9;
    if ( v9 )
    {
      _InterlockedAdd(&v9->use_count_, 1u);
      v8 = (boost::shared_ptr<RBX::PartInstance>::element_type *)px->_vptr$EventSource;
    }
    v10 = (const RBX::Vector3 *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, const boost::shared_ptr<RBX::InputObject> *))v8->_vptr$EventSource
                                 + 49))(
                                  v8,
                                  inputObject);
    v11 = RBX::MouseCommand::distanceToCharacter(this, v10);
    v12.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)&parta;
    v12.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
    isClickable = RBX::ClickDetector::isClickable(v12, v11, LocalPlayer, (RBX::Player *)v18, v13, a5);
    pi = parta.pn.pi_;
    if ( parta.pn.pi_ )
    {
      if ( !_InterlockedSub(&parta.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    return 0;
  }
  return isClickable;
}


// Address: 0x1be2030 | Name: _ZN3RBX16ToolMouseCommand12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::ToolMouseCommand::onMouseHover(
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ToolMouseCommand::updateTargetPoint(this, inputObject, this->mouseIsDown);
  RBX::ScriptMouseCommand::onMouseHover(this, inputObject);
}


// Address: 0x1be2060 | Name: _ZN3RBX16ToolMouseCommand11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::ToolMouseCommand::onMouseIdle(
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ToolMouseCommand::updateTargetPoint(this, inputObject, this->mouseIsDown);
  RBX::ScriptMouseCommand::onMouseIdle(this, inputObject);
}


// Address: 0x1be2090 | Name: _ZN3RBX16ToolMouseCommand14onRightMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ToolMouseCommand::onRightMouseUp(
        _OWORD *a1,
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ScriptMouseCommand::onRightMouseUp(a1, this, inputObject);
  return a1;
}


// Address: 0x1be20a0 | Name: _ZN3RBX16ToolMouseCommand9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::ToolMouseCommand::onMouseUp(
        _OWORD *a1,
        RBX::ToolMouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  this->mouseIsDown = 0;
  RBX::Tool::deactivate((RBX::Tool *)this->tool.px);
  RBX::ToolMouseCommand::updateTargetPoint(this, inputObject, 1);
  RBX::ScriptMouseCommand::onMouseUp(a1, this, inputObject);
  return a1;
}


// Address: 0x1be2120 | Name: _GLOBAL__sub_I_ToolMouseCommand.cpp
void __cdecl GLOBAL__sub_I_ToolMouseCommand_cpp()
{
  qword_2A8A0B0 = (__int64)boost::system::generic_category();
  qword_2A8A0B8 = (__int64)boost::system::generic_category();
  qword_2A8A0C0 = (__int64)boost::system::system_category();
}


