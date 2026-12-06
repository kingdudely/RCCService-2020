// Address: 0x1659840 | Name: _ZN3RBX17RotateAxisCommandC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS_9DataModelE
void (__fastcall **__fastcall RBX::RotateAxisCommand::RotateAxisCommand(
        RBX::Verb *this,
        __int64 a2,
        __int64 a3))(RBX::EditSelectionVerb *__hidden this)
{
  RBX::VerbContainer *v4; // rsi
  __int64 v5; // rax
  _BYTE v7[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v7, a2);
  v4 = (RBX::VerbContainer *)(a3 + 16);
  if ( !a3 )
    v4 = 0;
  RBX::Verb::Verb(this, v4, (const std::string *)v7, 0);
  this->_vptr$Verb = (int (**)(void))&off_28D0F30;
  RBX::shared_from<RBX::Workspace>((_QWORD *)this + 4, *(RBX::Workspace **)(a3 + 792));
  v5 = a3 + 136;
  if ( !a3 )
    v5 = 0;
  *((_QWORD *)this + 6) = v5;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = a3;
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1988;
  return &off_28D1988;
}


// Address: 0x1659910 | Name: _ZN3RBX10DeleteBaseD0Ev
void __fastcall RBX::DeleteBase::~DeleteBase(RBX::DeleteBase *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659930 | Name: _ZN3RBX16SelectAllCommandD0Ev
void __fastcall RBX::SelectAllCommand::~SelectAllCommand(RBX::SelectAllCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x16599a0 | Name: _ZN3RBX13UnlockAllVerbD0Ev
void __fastcall RBX::UnlockAllVerb::~UnlockAllVerb(RBX::UnlockAllVerb *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659a00 | Name: _ZN3RBX10CameraVerbD0Ev
void __fastcall RBX::CameraVerb::~CameraVerb(RBX::CameraVerb *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659a60 | Name: _ZNK3RBX10CameraVerb9isEnabledEv
bool __fastcall RBX::CameraVerb::isEnabled(const RBX::CameraVerb *this)
{
  return 1;
}


// Address: 0x1659a70 | Name: _ZN3RBX19CameraTiltUpCommandD0Ev
void __fastcall RBX::CameraTiltUpCommand::~CameraTiltUpCommand(RBX::CameraTiltUpCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659ad0 | Name: _ZN3RBX10CameraVerbD2Ev
void __fastcall RBX::CameraVerb::~CameraVerb(RBX::CameraVerb *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
}


// Address: 0x1659b30 | Name: _ZN3RBX21CameraTiltDownCommandD0Ev
void __fastcall RBX::CameraTiltDownCommand::~CameraTiltDownCommand(RBX::CameraTiltDownCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659b90 | Name: _ZN3RBX20CameraPanLeftCommandD0Ev
void __fastcall RBX::CameraPanLeftCommand::~CameraPanLeftCommand(RBX::CameraPanLeftCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659bf0 | Name: _ZN3RBX21CameraPanRightCommandD0Ev
void __fastcall RBX::CameraPanRightCommand::~CameraPanRightCommand(RBX::CameraPanRightCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659c50 | Name: _ZN3RBX19CameraZoomInCommandD0Ev
void __fastcall RBX::CameraZoomInCommand::~CameraZoomInCommand(RBX::CameraZoomInCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659cb0 | Name: _ZN3RBX20CameraZoomOutCommandD0Ev
void __fastcall RBX::CameraZoomOutCommand::~CameraZoomOutCommand(RBX::CameraZoomOutCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659d10 | Name: _ZN3RBX12MaterialVerbD0Ev
void __fastcall RBX::MaterialVerb::~MaterialVerb(RBX::MaterialVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659d30 | Name: _ZN3RBX9ColorVerbD0Ev
void __fastcall RBX::ColorVerb::~ColorVerb(RBX::ColorVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659d50 | Name: _ZN3RBX16BoolPropertyVerbD0Ev
void __fastcall RBX::BoolPropertyVerb::~BoolPropertyVerb(RBX::BoolPropertyVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659d70 | Name: _ZN3RBX19AllCanSelectCommandD0Ev
void __fastcall RBX::AllCanSelectCommand::~AllCanSelectCommand(RBX::AllCanSelectCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659dd0 | Name: _ZN3RBX19CanNotSelectCommandD0Ev
void __fastcall RBX::CanNotSelectCommand::~CanNotSelectCommand(RBX::CanNotSelectCommand *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659df0 | Name: _ZN3RBX19MoveUpSelectionVerbD0Ev
void __fastcall RBX::MoveUpSelectionVerb::~MoveUpSelectionVerb(RBX::MoveUpSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1659e10 | Name: _ZN3RBX17RotateAxisCommandD0Ev
void __fastcall __noreturn RBX::RotateAxisCommand::~RotateAxisCommand(RBX::RotateAxisCommand *this)
{
  BUG();
}


// Address: 0x1659e20 | Name: _ZN3RBX16CharacterCommandD0Ev
void __fastcall __noreturn RBX::CharacterCommand::~CharacterCommand(RBX::CharacterCommand *this)
{
  BUG();
}


// Address: 0x1659e30 | Name: _ZN3RBX10RunCommandD0Ev
void __fastcall RBX::RunCommand::~RunCommand(RBX::RunCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659e90 | Name: _ZN3RBX11StopCommandD0Ev
void __fastcall RBX::StopCommand::~StopCommand(RBX::StopCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659ef0 | Name: _ZN3RBX12ResetCommandD0Ev
void __fastcall RBX::ResetCommand::~ResetCommand(RBX::ResetCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))&off_28D0EE8;
  pi = this->runService.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659f50 | Name: _ZN3RBX19CameraCenterCommandD0Ev
void __fastcall RBX::CameraCenterCommand::~CameraCenterCommand(RBX::CameraCenterCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659fb0 | Name: _ZN3RBX18FirstPersonCommandD0Ev
void __fastcall RBX::FirstPersonCommand::~FirstPersonCommand(RBX::FirstPersonCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x1659fd0 | Name: _ZN3RBX18FirstPersonCommand4doItEPNS_10IDataStateE
void __fastcall RBX::FirstPersonCommand::doIt(RBX::FirstPersonCommand *this, RBX::IDataState *dataState)
{
  ;
}


// Address: 0x1659fe0 | Name: _ZN3RBX14ToggleViewModeD0Ev
void __fastcall RBX::ToggleViewMode::~ToggleViewMode(RBX::ToggleViewMode *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a000 | Name: _ZN3RBX12StatsCommandD0Ev
void __fastcall RBX::StatsCommand::~StatsCommand(RBX::StatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a020 | Name: _ZN3RBX18RenderStatsCommandD0Ev
void __fastcall RBX::RenderStatsCommand::~RenderStatsCommand(RBX::RenderStatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a040 | Name: _ZN3RBX19SummaryStatsCommandD0Ev
void __fastcall RBX::SummaryStatsCommand::~SummaryStatsCommand(RBX::SummaryStatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a060 | Name: _ZN3RBX19NetworkStatsCommandD0Ev
void __fastcall RBX::NetworkStatsCommand::~NetworkStatsCommand(RBX::NetworkStatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a080 | Name: _ZN3RBX19PhysicsStatsCommandD0Ev
void __fastcall RBX::PhysicsStatsCommand::~PhysicsStatsCommand(RBX::PhysicsStatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a0a0 | Name: _ZN3RBX18EngineStatsCommandD0Ev
void __fastcall RBX::EngineStatsCommand::~EngineStatsCommand(RBX::EngineStatsCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a0c0 | Name: _ZNK3RBX18EngineStatsCommand9isEnabledEv
bool __fastcall RBX::EngineStatsCommand::isEnabled(const RBX::EngineStatsCommand *this)
{
  return 1;
}


// Address: 0x165a0d0 | Name: _ZN3RBX11JoinCommandD0Ev
void __fastcall RBX::JoinCommand::~JoinCommand(RBX::JoinCommand *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a0f0 | Name: _ZN3RBX17SnapSelectionVerbD0Ev
void __fastcall RBX::SnapSelectionVerb::~SnapSelectionVerb(RBX::SnapSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x165a110 | Name: _ZN3RBX18SelectChildrenVerbD0Ev
void __fastcall RBX::SelectChildrenVerb::~SelectChildrenVerb(RBX::SelectChildrenVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x165a130 | Name: _ZN3RBX19RotateSelectionVerbD0Ev
void __fastcall RBX::RotateSelectionVerb::~RotateSelectionVerb(RBX::RotateSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x165a150 | Name: _ZN3RBX17TiltSelectionVerbD0Ev
void __fastcall RBX::TiltSelectionVerb::~TiltSelectionVerb(RBX::TiltSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x165a170 | Name: _ZN3RBX21MoveDownSelectionVerbD0Ev
void __fastcall RBX::MoveDownSelectionVerb::~MoveDownSelectionVerb(RBX::MoveDownSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x165a190 | Name: _ZN3RBX24CameraZoomExtentsCommandD0Ev
void __fastcall RBX::CameraZoomExtentsCommand::~CameraZoomExtentsCommand(RBX::CameraZoomExtentsCommand *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Verb = (int (**)(void))off_28D1138;
  pi = this->selection.service.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a1f0 | Name: _ZN3RBX25TurnOnManualJointCreationD0Ev
void __fastcall RBX::TurnOnManualJointCreation::~TurnOnManualJointCreation(RBX::TurnOnManualJointCreation *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a250 | Name: _ZN3RBX16SetDragGridToOneD0Ev
void __fastcall RBX::SetDragGridToOne::~SetDragGridToOne(RBX::SetDragGridToOne *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a270 | Name: _ZNK3RBX16SetDragGridToOne9isEnabledEv
bool __fastcall RBX::SetDragGridToOne::isEnabled(const RBX::SetDragGridToOne *this)
{
  return 1;
}


// Address: 0x165a280 | Name: _ZN3RBX21SetDragGridToOneFifthD0Ev
void __fastcall RBX::SetDragGridToOneFifth::~SetDragGridToOneFifth(RBX::SetDragGridToOneFifth *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a2a0 | Name: _ZNK3RBX21SetDragGridToOneFifth9isEnabledEv
bool __fastcall RBX::SetDragGridToOneFifth::isEnabled(const RBX::SetDragGridToOneFifth *this)
{
  return 1;
}


// Address: 0x165a2b0 | Name: _ZN3RBX16SetDragGridToOffD0Ev
void __fastcall RBX::SetDragGridToOff::~SetDragGridToOff(RBX::SetDragGridToOff *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a2d0 | Name: _ZNK3RBX16SetDragGridToOff9isEnabledEv
bool __fastcall RBX::SetDragGridToOff::isEnabled(const RBX::SetDragGridToOff *this)
{
  return 1;
}


// Address: 0x165a2e0 | Name: _ZN3RBX16SetGridSizeToTwoD0Ev
void __fastcall RBX::SetGridSizeToTwo::~SetGridSizeToTwo(RBX::SetGridSizeToTwo *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a300 | Name: _ZN3RBX17SetGridSizeToFourD0Ev
void __fastcall RBX::SetGridSizeToFour::~SetGridSizeToFour(RBX::SetGridSizeToFour *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a320 | Name: _ZN3RBX20SetGridSizeToSixteenD0Ev
void __fastcall RBX::SetGridSizeToSixteen::~SetGridSizeToSixteen(RBX::SetGridSizeToSixteen *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0x165a340 | Name: _ZN3RBX10AnchorVerbD0Ev
void __fastcall RBX::AnchorVerb::~AnchorVerb(RBX::AnchorVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x17005a0 | Name: _ZN3RBX15MoveUpPlateVerbC2EPNS_9DataModelE
void __fastcall RBX::MoveUpPlateVerb::MoveUpPlateVerb(RBX::MoveUpPlateVerb *this, RBX::DataModel *dataModel)
{
  void *v2[4]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " SelectionUpPlat");
  std::string::basic_string(v3, v2);
  RBX::EditSelectionVerb::EditSelectionVerb((__int64)this, (const std::string *)v3, (__int64)dataModel);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1928;
  this->moveUpHeight = 0.40000001;
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D6898;
}


// Address: 0x1700680 | Name: _ZN3RBX15MoveUpBrickVerbC2EPNS_9DataModelE
void __fastcall RBX::MoveUpBrickVerb::MoveUpBrickVerb(RBX::MoveUpBrickVerb *this, RBX::DataModel *dataModel)
{
  void *v2[4]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " SelectionUpBric");
  std::string::basic_string(v3, v2);
  RBX::EditSelectionVerb::EditSelectionVerb((__int64)this, (const std::string *)v3, (__int64)dataModel);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D1928;
  this->moveUpHeight = 1.2;
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  this->_vptr$Verb = (int (**)(void))&off_28D68F8;
}


// Address: 0x1700760 | Name: _ZN3RBX9TToolVerbINS_16AdvTranslateToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6A98;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700800 | Name: _ZN3RBX9TToolVerbINS_13AdvRotateToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6B68;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17008a0 | Name: _ZN3RBX9TToolVerbINS_12AdvArrowToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6C38;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700940 | Name: _ZN3RBX9TToolVerbINS_12AdvScaleToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6A28;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17009e0 | Name: _ZN3RBX9TToolVerbINS_18MoveResizeJoinToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6958;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700a80 | Name: _ZN3RBX9TToolVerbINS_8FlatToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6CA8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700b20 | Name: _ZN3RBX9TToolVerbINS_8GlueToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6D78;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700bc0 | Name: _ZN3RBX9TToolVerbINS_8WeldToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6E48;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700c60 | Name: _ZN3RBX9TToolVerbINS_9StudsToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6F18;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700d00 | Name: _ZN3RBX9TToolVerbINS_9InletToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D6FE8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700da0 | Name: _ZN3RBX9TToolVerbINS_13UniversalToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D70B8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700e40 | Name: _ZN3RBX9TToolVerbINS_9HingeToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7188;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700ee0 | Name: _ZN3RBX9TToolVerbINS_14RightMotorToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7258;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1700f80 | Name: _ZN3RBX9TToolVerbINS_13LeftMotorToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7328;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701020 | Name: _ZN3RBX9TToolVerbINS_18OscillateMotorToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D73F8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17010c0 | Name: _ZN3RBX9TToolVerbINS_20SmoothNoOutlinesToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D74C8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701160 | Name: _ZN3RBX9TToolVerbINS_10AnchorToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7598;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701200 | Name: _ZN3RBX9TToolVerbINS_8LockToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7668;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17012a0 | Name: _ZN3RBX9TToolVerbINS_8FillToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7738;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701340 | Name: _ZN3RBX9TToolVerbINS_12MaterialToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7808;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17013e0 | Name: _ZN3RBX9TToolVerbINS_11DropperToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D78D8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701480 | Name: _ZN3RBX9TToolVerbINS_8GameToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D79A8;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701520 | Name: _ZN3RBX9TToolVerbINS_8GrabToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7A78;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x17015c0 | Name: _ZN3RBX9TToolVerbINS_9CloneToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7B48;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701660 | Name: _ZN3RBX9TToolVerbINS_10HammerToolENS_12RunStateVerbEEC2EPNS_9DataModelEbbb
void __fastcall RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::TToolVerb(
        RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *this,
        RBX::DataModel *dataModel,
        bool overriddenByPlugin,
        bool toggle,
        bool blacklisted)
{
  unsigned __int8 *NamePtr; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  NamePtr = (unsigned __int8 *)Class_getNamePtr(0);
  std::operator+<char>((__int64)v9, NamePtr, "Tool");
  RBX::RunStateVerb::RunStateVerb((__int64)this, (const std::string *)v9, (__int64)dataModel, blacklisted);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  this->_vptr$Verb = (int (**)(void))&off_28D7C18;
  this->toggle = toggle;
  this->overriddenByPlugin = overriddenByPlugin;
}


// Address: 0x1701700 | Name: _ZN3RBX23PlayDeleteSelectionVerbD0Ev
void __fastcall RBX::PlayDeleteSelectionVerb::~PlayDeleteSelectionVerb(RBX::PlayDeleteSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1701720 | Name: _ZN3RBX19DeleteSelectionVerbD0Ev
void __fastcall RBX::DeleteSelectionVerb::~DeleteSelectionVerb(RBX::DeleteSelectionVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1701740 | Name: _ZN3RBX15TranslucentVerbD0Ev
void __fastcall RBX::TranslucentVerb::~TranslucentVerb(RBX::TranslucentVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1701760 | Name: _ZN3RBX14CanCollideVerbD0Ev
void __fastcall RBX::CanCollideVerb::~CanCollideVerb(RBX::CanCollideVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x1701780 | Name: _ZN3RBX15MoveUpPlateVerbD0Ev
void __fastcall RBX::MoveUpPlateVerb::~MoveUpPlateVerb(RBX::MoveUpPlateVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x17017a0 | Name: _ZN3RBX15MoveUpBrickVerbD0Ev
void __fastcall RBX::MoveUpBrickVerb::~MoveUpBrickVerb(RBX::MoveUpBrickVerb *this)
{
  RBX::EditSelectionVerb::~EditSelectionVerb(this);
  operator delete(this);
}


// Address: 0x17017c0 | Name: _ZN3RBX9TToolVerbINS_18MoveResizeJoinToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17017e0 | Name: _ZNK3RBX9TToolVerbINS_18MoveResizeJoinToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1701830 | Name: _ZN3RBX9TToolVerbINS_18MoveResizeJoinToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *))this->_vptr$Verb
       + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1701920 | Name: _ZN3RBX9TToolVerbINS_18MoveResizeJoinToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::MoveResizeJoinTool> *__fastcall RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::MoveResizeJoinTool> *a1,
        RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::MoveResizeJoinTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xA40u);
  RBX::MoveResizeJoinTool::MoveResizeJoinTool((RBX::MoveResizeJoinTool *)v3, v2);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D69C8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::MoveResizeJoinTool,RBX::MoveResizeJoinTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::MoveResizeJoinTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1701af0 | Name: _ZN3RBX9TToolVerbINS_12AdvScaleToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1701b10 | Name: _ZNK3RBX9TToolVerbINS_12AdvScaleToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1701b60 | Name: _ZN3RBX9TToolVerbINS_12AdvScaleToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1701c50 | Name: _ZN3RBX9TToolVerbINS_12AdvScaleToolENS_12RunStateVerbEE15newMouseCommandEv
_OWORD *__fastcall RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::newMouseCommand(
        _OWORD *a1,
        RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *args; // [rsp+8h] [rbp-20h] BYREF
  __int128 v4; // [rsp+10h] [rbp-18h]

  args = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvScaleTool,RBX::Workspace *>(&args);
  *a1 = v4;
  return a1;
}


// Address: 0x1701e00 | Name: _ZN3RBX9TToolVerbINS_16AdvTranslateToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1701e20 | Name: _ZNK3RBX9TToolVerbINS_16AdvTranslateToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1701e70 | Name: _ZN3RBX9TToolVerbINS_16AdvTranslateToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1701f60 | Name: _ZN3RBX9TToolVerbINS_16AdvTranslateToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::AdvTranslateTool> *__fastcall RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::AdvTranslateTool> *a1,
        RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::AdvTranslateTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xA80u);
  RBX::AdvTransformToolBase::AdvTransformToolBase((RBX::AdvTransformToolBase *)v3, v2);
  *(_QWORD *)v3 = &off_28D8990;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6B08;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvTranslateTool,RBX::AdvTranslateTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::AdvTranslateTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1702140 | Name: _ZN3RBX9TToolVerbINS_13AdvRotateToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1702160 | Name: _ZNK3RBX9TToolVerbINS_13AdvRotateToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17021b0 | Name: _ZN3RBX9TToolVerbINS_13AdvRotateToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17022a0 | Name: _ZN3RBX9TToolVerbINS_13AdvRotateToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::AdvRotateTool> *__fastcall RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::AdvRotateTool> *a1,
        RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::AdvRotateTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xA90u);
  RBX::AdvTransformToolBase::AdvTransformToolBase((RBX::AdvTransformToolBase *)v3, v2);
  *(_QWORD *)v3 = &off_28D8810;
  *((__m128i *)v3 + 168) = _mm_cvtsi32_si128(6u);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6BD8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AdvRotateTool,RBX::AdvRotateTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::AdvRotateTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1702490 | Name: _ZN3RBX9TToolVerbINS_12AdvArrowToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17024b0 | Name: _ZNK3RBX9TToolVerbINS_12AdvArrowToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1702500 | Name: _ZN3RBX9TToolVerbINS_12AdvArrowToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17025f0 | Name: _ZN3RBX9TToolVerbINS_12AdvArrowToolENS_12RunStateVerbEE15newMouseCommandEv
_OWORD *__fastcall RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::newMouseCommand(
        _OWORD *a1,
        RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *args; // [rsp+8h] [rbp-20h] BYREF
  __int128 v4; // [rsp+10h] [rbp-18h]

  args = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *>(&args);
  *a1 = v4;
  return a1;
}


// Address: 0x1702740 | Name: _ZN3RBX9TToolVerbINS_8FlatToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1702760 | Name: _ZNK3RBX9TToolVerbINS_8FlatToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17027b0 | Name: _ZN3RBX9TToolVerbINS_8FlatToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17028a0 | Name: _ZN3RBX9TToolVerbINS_8FlatToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::FlatTool> *__fastcall RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::FlatTool> *a1,
        RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::FlatTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_29612E0;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6D18;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::FlatTool,RBX::FlatTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::FlatTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1702a80 | Name: _ZN3RBX9TToolVerbINS_8GlueToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1702aa0 | Name: _ZNK3RBX9TToolVerbINS_8GlueToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1702af0 | Name: _ZN3RBX9TToolVerbINS_8GlueToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1702be0 | Name: _ZN3RBX9TToolVerbINS_8GlueToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::GlueTool> *__fastcall RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::GlueTool> *a1,
        RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::GlueTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961438;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6DE8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GlueTool,RBX::GlueTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::GlueTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1702dc0 | Name: _ZN3RBX9TToolVerbINS_8WeldToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1702de0 | Name: _ZNK3RBX9TToolVerbINS_8WeldToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1702e30 | Name: _ZN3RBX9TToolVerbINS_8WeldToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1702f20 | Name: _ZN3RBX9TToolVerbINS_8WeldToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::WeldTool> *__fastcall RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::WeldTool> *a1,
        RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::WeldTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961578;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6EB8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::WeldTool,RBX::WeldTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::WeldTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1703100 | Name: _ZN3RBX9TToolVerbINS_9StudsToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1703120 | Name: _ZNK3RBX9TToolVerbINS_9StudsToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1703170 | Name: _ZN3RBX9TToolVerbINS_9StudsToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1703260 | Name: _ZN3RBX9TToolVerbINS_9StudsToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::StudsTool> *__fastcall RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::StudsTool> *a1,
        RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::StudsTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_29616B8;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D6F88;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::StudsTool,RBX::StudsTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::StudsTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1703440 | Name: _ZN3RBX9TToolVerbINS_9InletToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1703460 | Name: _ZNK3RBX9TToolVerbINS_9InletToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17034b0 | Name: _ZN3RBX9TToolVerbINS_9InletToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17035a0 | Name: _ZN3RBX9TToolVerbINS_9InletToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::InletTool> *__fastcall RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::InletTool> *a1,
        RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::InletTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_29617F8;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7058;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::InletTool,RBX::InletTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::InletTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1703780 | Name: _ZN3RBX9TToolVerbINS_13UniversalToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17037a0 | Name: _ZNK3RBX9TToolVerbINS_13UniversalToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17037f0 | Name: _ZN3RBX9TToolVerbINS_13UniversalToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17038e0 | Name: _ZN3RBX9TToolVerbINS_13UniversalToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::UniversalTool> *__fastcall RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::UniversalTool> *a1,
        RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::UniversalTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961938;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7128;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::UniversalTool,RBX::UniversalTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::UniversalTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1703ac0 | Name: _ZN3RBX9TToolVerbINS_9HingeToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1703ae0 | Name: _ZNK3RBX9TToolVerbINS_9HingeToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1703b30 | Name: _ZN3RBX9TToolVerbINS_9HingeToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1703c20 | Name: _ZN3RBX9TToolVerbINS_9HingeToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::HingeTool> *__fastcall RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::HingeTool> *a1,
        RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::HingeTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961A78;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D71F8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::HingeTool,RBX::HingeTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::HingeTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1703e00 | Name: _ZN3RBX9TToolVerbINS_14RightMotorToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1703e20 | Name: _ZNK3RBX9TToolVerbINS_14RightMotorToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1703e70 | Name: _ZN3RBX9TToolVerbINS_14RightMotorToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1703f60 | Name: _ZN3RBX9TToolVerbINS_14RightMotorToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::RightMotorTool> *__fastcall RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::RightMotorTool> *a1,
        RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::RightMotorTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961BB8;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D72C8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::RightMotorTool,RBX::RightMotorTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::RightMotorTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1704140 | Name: _ZN3RBX9TToolVerbINS_13LeftMotorToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1704160 | Name: _ZNK3RBX9TToolVerbINS_13LeftMotorToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17041b0 | Name: _ZN3RBX9TToolVerbINS_13LeftMotorToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17042a0 | Name: _ZN3RBX9TToolVerbINS_13LeftMotorToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::LeftMotorTool> *__fastcall RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::LeftMotorTool> *a1,
        RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::LeftMotorTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961CF8;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7398;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::LeftMotorTool,RBX::LeftMotorTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::LeftMotorTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1704480 | Name: _ZN3RBX9TToolVerbINS_18OscillateMotorToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17044a0 | Name: _ZNK3RBX9TToolVerbINS_18OscillateMotorToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x17044f0 | Name: _ZN3RBX9TToolVerbINS_18OscillateMotorToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *))this->_vptr$Verb
       + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17045e0 | Name: _ZN3RBX9TToolVerbINS_18OscillateMotorToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::OscillateMotorTool> *__fastcall RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::OscillateMotorTool> *a1,
        RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::OscillateMotorTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961E38;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7468;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::OscillateMotorTool,RBX::OscillateMotorTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::OscillateMotorTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x17047c0 | Name: _ZN3RBX9TToolVerbINS_20SmoothNoOutlinesToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17047e0 | Name: _ZNK3RBX9TToolVerbINS_20SmoothNoOutlinesToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1704830 | Name: _ZN3RBX9TToolVerbINS_20SmoothNoOutlinesToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *))this->_vptr$Verb
       + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1704920 | Name: _ZN3RBX9TToolVerbINS_20SmoothNoOutlinesToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::SmoothNoOutlinesTool> *__fastcall RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::SmoothNoOutlinesTool> *a1,
        RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::SmoothNoOutlinesTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0xB8u);
  RBX::SurfaceTool::SurfaceTool((RBX::SurfaceTool *)v3, v2);
  *(_QWORD *)v3 = &off_2961F78;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7538;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::SmoothNoOutlinesTool,RBX::SmoothNoOutlinesTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::SmoothNoOutlinesTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1704b00 | Name: _ZN3RBX9TToolVerbINS_10AnchorToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1704b20 | Name: _ZNK3RBX9TToolVerbINS_10AnchorToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1704b70 | Name: _ZN3RBX9TToolVerbINS_10AnchorToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1704c60 | Name: _ZN3RBX9TToolVerbINS_10AnchorToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::AnchorTool> *__fastcall RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::AnchorTool> *a1,
        RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::AnchorTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::AnchorTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::AnchorTool *)operator new(0x90u);
  RBX::ModelTool::ModelTool(v3, v2);
  v3->_vptr$Selectable = (int (**)(void))&off_2960928;
  v3->allAnchored = 0;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7608;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AnchorTool,RBX::AnchorTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1704e50 | Name: _ZN3RBX9TToolVerbINS_8LockToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1704e70 | Name: _ZNK3RBX9TToolVerbINS_8LockToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1704ec0 | Name: _ZN3RBX9TToolVerbINS_8LockToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1704fb0 | Name: _ZN3RBX9TToolVerbINS_8LockToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::LockTool> *__fastcall RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::LockTool> *a1,
        RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::LockTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::LockTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::LockTool *)operator new(0x88u);
  RBX::ModelTool::ModelTool(v3, v2);
  v3->_vptr$Selectable = (int (**)(void))&off_2960A78;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D76D8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::LockTool,RBX::LockTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1705190 | Name: _ZN3RBX9TToolVerbINS_8FillToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17051b0 | Name: _ZNK3RBX9TToolVerbINS_8FillToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1705200 | Name: _ZN3RBX9TToolVerbINS_8FillToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x17052f0 | Name: _ZN3RBX9TToolVerbINS_8FillToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::FillTool> *__fastcall RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::FillTool> *a1,
        RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::FillTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::FillTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::FillTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v3, v2);
  v3->_vptr$Selectable = (int (**)(void))&off_2960CC8;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D77A8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::FillTool,RBX::FillTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x17054d0 | Name: _ZN3RBX9TToolVerbINS_12MaterialToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17054f0 | Name: _ZNK3RBX9TToolVerbINS_12MaterialToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1705540 | Name: _ZN3RBX9TToolVerbINS_12MaterialToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1705630 | Name: _ZN3RBX9TToolVerbINS_12MaterialToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::MaterialTool> *__fastcall RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::MaterialTool> *a1,
        RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::MaterialTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::MaterialTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::MaterialTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v3, v2);
  v3->_vptr$Selectable = (int (**)(void))&off_2960F48;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7878;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::MaterialTool,RBX::MaterialTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1705810 | Name: _ZN3RBX9TToolVerbINS_11DropperToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1705830 | Name: _ZNK3RBX9TToolVerbINS_11DropperToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1705880 | Name: _ZN3RBX9TToolVerbINS_11DropperToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1705970 | Name: _ZN3RBX9TToolVerbINS_11DropperToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::DropperTool> *__fastcall RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::DropperTool> *a1,
        RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::DropperTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::DropperTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::DropperTool *)operator new(0x88u);
  RBX::PartTool::PartTool(v3, v2);
  v3->_vptr$Selectable = (int (**)(void))&off_2960E18;
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7948;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::DropperTool,RBX::DropperTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1705b50 | Name: _ZN3RBX9TToolVerbINS_8GameToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1705b70 | Name: _ZNK3RBX9TToolVerbINS_8GameToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1705bc0 | Name: _ZN3RBX9TToolVerbINS_8GameToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1705cb0 | Name: _ZN3RBX9TToolVerbINS_8GameToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::GameTool> *__fastcall RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::GameTool> *a1,
        RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::GameTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0x90u);
  RBX::GameTool::GameTool((RBX::GameTool *)v3, v2);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7A18;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GameTool,RBX::GameTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::GameTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x1705e80 | Name: _ZN3RBX9TToolVerbINS_8GrabToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1705ea0 | Name: _ZNK3RBX9TToolVerbINS_8GrabToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1705ef0 | Name: _ZN3RBX9TToolVerbINS_8GrabToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1705fe0 | Name: _ZN3RBX9TToolVerbINS_8GrabToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::GrabTool> *__fastcall RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::GrabTool> *a1,
        RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  char *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::GrabTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (char *)operator new(0x90u);
  RBX::GrabTool::GrabTool((RBX::GrabTool *)v3, v2);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7AE8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::GrabTool,RBX::GrabTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v3 + 40),
    &v6,
    (RBX::GrabTool *)v3);
  *a1 = v6;
  return a1;
}


// Address: 0x17061b0 | Name: _ZN3RBX9TToolVerbINS_9CloneToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x17061d0 | Name: _ZNK3RBX9TToolVerbINS_9CloneToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1706220 | Name: _ZN3RBX9TToolVerbINS_9CloneToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1706310 | Name: _ZN3RBX9TToolVerbINS_9CloneToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::CloneTool> *__fastcall RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::CloneTool> *a1,
        RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::CloneTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::CloneTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::CloneTool *)operator new(0x88u);
  RBX::CloneTool::CloneTool(v3, v2);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7BB8;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::CloneTool,RBX::CloneTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


// Address: 0x17064e0 | Name: _ZN3RBX9TToolVerbINS_10HammerToolENS_12RunStateVerbEED0Ev
void __fastcall RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::~TToolVerb(
        RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *this)
{
  RBX::RunStateVerb::~RunStateVerb(this);
  operator delete(this);
}


// Address: 0x1706500 | Name: _ZNK3RBX9TToolVerbINS_10HammerToolENS_12RunStateVerbEE9isCheckedEv
bool __fastcall RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::isChecked(
        const RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *this)
{
  __int64 v1; // rbx
  const RBX::Name *NamePtr; // r14

  v1 = *(_QWORD *)(*((_QWORD *)this->dataModel + 99) + 840LL);
  if ( !v1 )
    return 0;
  NamePtr = Class_getNamePtr(0);
  return NamePtr == (const RBX::Name *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
}


// Address: 0x1706550 | Name: _ZN3RBX9TToolVerbINS_10HammerToolENS_12RunStateVerbEE4doItEPNS_10IDataStateE
void __fastcall RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::doIt(
        RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *this,
        RBX::IDataState *dataState)
{
  RBX::Workspace *v2; // r14
  bool v3; // cl
  volatile signed __int32 *v4; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  if ( !stru_2A39700.value || !this->overriddenByPlugin )
  {
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *, RBX::IDataState *))this->_vptr$Verb
          + 3))(
           this,
           dataState)
      && this->toggle )
    {
      RBX::Workspace::setNullMouseCommand(*((RBX::Workspace **)this->dataModel + 99));
    }
    else
    {
      v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
      (*((void (__fastcall **)(__int64 *, RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *))this->_vptr$Verb + 7))(
        &v5,
        this);
      RBX::Workspace::setMouseCommand(v2, (boost::shared_ptr<RBX::MouseCommand>)(unsigned __int64)&v5, v3);
      v4 = v6;
      if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
}


// Address: 0x1706640 | Name: _ZN3RBX9TToolVerbINS_10HammerToolENS_12RunStateVerbEE15newMouseCommandEv
boost::shared_ptr<RBX::HammerTool> *__fastcall RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::newMouseCommand(
        boost::shared_ptr<RBX::HammerTool> *a1,
        RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb> *this)
{
  RBX::Workspace *v2; // r15
  RBX::HammerTool *v3; // rbx
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<RBX::HammerTool> v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = (RBX::Workspace *)*((_QWORD *)this->dataModel + 99);
  v3 = (RBX::HammerTool *)operator new(0x88u);
  RBX::HammerTool::HammerTool(v3, v2);
  v6.px = v3;
  v4 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v4->use_count_ = 0x100000001LL;
  v4->_vptr$sp_counted_base = (int (**)(void))&off_28D7C88;
  v4[1]._vptr$sp_counted_base = (int (**)(void))v3;
  v6.pn.pi_ = v4;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::HammerTool,RBX::HammerTool>(
    &v3->boost::enable_shared_from_this<RBX::MouseCommand>,
    &v6,
    v3);
  *a1 = v6;
  return a1;
}


