// Address: 0x16ff470 | Name: _ZN3RBX11CommonVerbsC2EPNS_9DataModelE
void __fastcall RBX::CommonVerbs::CommonVerbs(RBX::CommonVerbs *this, RBX::DataModel *dataModel)
{
  _OWORD v2[2]; // [rsp+0h] [rbp-248h] BYREF
  char v3; // [rsp+20h] [rbp-228h] BYREF
  char v4[13]; // [rsp+21h] [rbp-227h] BYREF
  __int16 v5; // [rsp+2Eh] [rbp-21Ah]
  void *v6; // [rsp+30h] [rbp-218h]
  char v7; // [rsp+40h] [rbp-208h] BYREF
  char v8[8]; // [rsp+41h] [rbp-207h] BYREF
  char v9[3]; // [rsp+49h] [rbp-1FFh] BYREF
  int v10; // [rsp+4Ch] [rbp-1FCh]
  void *v11; // [rsp+50h] [rbp-1F8h]
  RBX::MaterialVerb *p_materialVerb; // [rsp+60h] [rbp-1E8h]
  RBX::ColorVerb *p_colorVerb; // [rsp+68h] [rbp-1E0h]
  RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb> *p_materialToolVerb; // [rsp+70h] [rbp-1D8h]
  RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb> *p_fillToolVerb; // [rsp+78h] [rbp-1D0h]
  RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb> *p_lockToolVerb; // [rsp+80h] [rbp-1C8h]
  RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb> *p_anchorToolVerb; // [rsp+88h] [rbp-1C0h]
  RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb> *p_smoothNoOutlinesToolVerb; // [rsp+90h] [rbp-1B8h]
  RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb> *p_oscillateMotorToolVerb; // [rsp+98h] [rbp-1B0h]
  RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb> *p_leftMotorToolVerb; // [rsp+A0h] [rbp-1A8h]
  RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb> *p_rightMotorToolVerb; // [rsp+A8h] [rbp-1A0h]
  RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb> *p_hingeToolVerb; // [rsp+B0h] [rbp-198h]
  RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb> *p_universalToolVerb; // [rsp+B8h] [rbp-190h]
  RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb> *p_inletToolVerb; // [rsp+C0h] [rbp-188h]
  RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb> *p_studsToolVerb; // [rsp+C8h] [rbp-180h]
  RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb> *p_weldToolVerb; // [rsp+D0h] [rbp-178h]
  RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb> *p_glueToolVerb; // [rsp+D8h] [rbp-170h]
  RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb> *p_flatToolVerb; // [rsp+E0h] [rbp-168h]
  RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb> *p_resizeToolVerb; // [rsp+E8h] [rbp-160h]
  RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb> *p_advScaleToolVerb; // [rsp+F0h] [rbp-158h]
  RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb> *p_advArrowToolVerb; // [rsp+F8h] [rbp-150h]
  RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb> *p_advRotateToolVerb; // [rsp+100h] [rbp-148h]
  RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb> *p_advMoveToolVerb; // [rsp+108h] [rbp-140h]
  RBX::SetGridSizeToSixteen *p_setGridSizeToSixteenVerb; // [rsp+110h] [rbp-138h]
  RBX::SetGridSizeToFour *p_setGridSizeToFourVerb; // [rsp+118h] [rbp-130h]
  RBX::SetGridSizeToTwo *p_setGridSizeToTwoVerb; // [rsp+120h] [rbp-128h]
  RBX::SetDragGridToOff *p_setDragGridToOffVerb; // [rsp+128h] [rbp-120h]
  RBX::SetDragGridToOneFifth *p_setDragGridToOneFifthVerb; // [rsp+130h] [rbp-118h]
  RBX::SetDragGridToOne *p_setDragGridToOneVerb; // [rsp+138h] [rbp-110h]
  RBX::TurnOnManualJointCreation *p_turnOnManualJointCreationVerb; // [rsp+140h] [rbp-108h]
  RBX::JoinCommand *p_joinCommand; // [rsp+148h] [rbp-100h]
  RBX::SummaryStatsCommand *p_summaryStatsCommand; // [rsp+150h] [rbp-F8h]
  RBX::PhysicsStatsCommand *p_physicsStatsCommand; // [rsp+158h] [rbp-F0h]
  RBX::NetworkStatsCommand *p_networkStatsCommand; // [rsp+160h] [rbp-E8h]
  RBX::EngineStatsCommand *p_engineStatsCommand; // [rsp+168h] [rbp-E0h]
  RBX::RenderStatsCommand *p_renderStatsCommand; // [rsp+170h] [rbp-D8h]
  RBX::StatsCommand *p_statsCommand; // [rsp+178h] [rbp-D0h]
  RBX::FirstPersonCommand *p_firstPersonCommand; // [rsp+180h] [rbp-C8h]
  RBX::ResetCommand *p_resetCommand; // [rsp+188h] [rbp-C0h]
  RBX::StopCommand *p_stopCommand; // [rsp+190h] [rbp-B8h]
  RBX::RunCommand *p_runCommand; // [rsp+198h] [rbp-B0h]
  RBX::TiltSelectionVerb *p_tiltSelectionVerb; // [rsp+1A0h] [rbp-A8h]
  RBX::RotateSelectionVerb *p_rotateSelectionVerb; // [rsp+1A8h] [rbp-A0h]
  RBX::MoveDownSelectionVerb *p_moveDownSelectionVerb; // [rsp+1B0h] [rbp-98h]
  RBX::MoveUpBrickVerb *p_moveUpBrickVerb; // [rsp+1B8h] [rbp-90h]
  RBX::MoveUpPlateVerb *p_moveUpPlateVerb; // [rsp+1C0h] [rbp-88h]
  RBX::AllCanSelectCommand *p_allCanSelectCommand; // [rsp+1C8h] [rbp-80h]
  RBX::CanNotSelectCommand *p_canNotSelectCommand; // [rsp+1D0h] [rbp-78h]
  RBX::CanCollideVerb *p_canCollideVerb; // [rsp+1D8h] [rbp-70h]
  RBX::TranslucentVerb *p_translucentVerb; // [rsp+1E0h] [rbp-68h]
  RBX::AnchorVerb *p_anchorVerb; // [rsp+1E8h] [rbp-60h]
  RBX::UnlockAllVerb *p_unlockAllVerb; // [rsp+1F0h] [rbp-58h]
  RBX::SnapSelectionVerb *p_snapSelectionVerb; // [rsp+1F8h] [rbp-50h]
  RBX::SelectChildrenVerb *p_selectChildrenVerb; // [rsp+200h] [rbp-48h]
  RBX::SelectAllCommand *p_selectAllCommand; // [rsp+208h] [rbp-40h]
  RBX::DeleteSelectionVerb *p_deleteSelectionVerb; // [rsp+210h] [rbp-38h]

  HIDWORD(v2[0]) = 0;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 20;
  strcpy((char *)v2 + 1, "PlayDelete");
  RBX::DeleteBase::DeleteBase(&this->playDeleteSelectionVerb, (RBX::VerbContainer *)dataModel, (__int64)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->playDeleteSelectionVerb._vptr$Verb = (int (**)(void))&off_28D6710;
  *(_OWORD *)((char *)v2 + 8) = 0;
  LOBYTE(v2[0]) = 12;
  strcpy((char *)v2 + 1, "Delete");
  RBX::DeleteBase::DeleteBase(&this->deleteSelectionVerb, (RBX::VerbContainer *)dataModel, (__int64)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->deleteSelectionVerb._vptr$Verb = (int (**)(void))&off_28D6778;
  BYTE9(v2[0]) = 108;
  WORD5(v2[0]) = 0;
  HIDWORD(v2[0]) = 0;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 18;
  strcpy((char *)v2 + 1, "SelectA");
  p_deleteSelectionVerb = &this->deleteSelectionVerb;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->selectAllCommand, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->selectAllCommand._vptr$Verb = (int (**)(void))&off_28D1448;
  p_selectAllCommand = &this->selectAllCommand;
  RBX::SelectChildrenVerb::SelectChildrenVerb(&this->selectChildrenVerb, dataModel);
  p_selectChildrenVerb = &this->selectChildrenVerb;
  RBX::SnapSelectionVerb::SnapSelectionVerb(&this->snapSelectionVerb, dataModel);
  BYTE9(v2[0]) = 108;
  WORD5(v2[0]) = 0;
  HIDWORD(v2[0]) = 0;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 18;
  strcpy((char *)v2 + 1, "UnlockA");
  p_snapSelectionVerb = &this->snapSelectionVerb;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->unlockAllVerb, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->unlockAllVerb._vptr$Verb = (int (**)(void))&off_28D14C8;
  strcpy(v9, "b");
  v9[2] = 0;
  v10 = 0;
  v11 = 0;
  v7 = 18;
  strcpy(v8, "ColorVe");
  p_unlockAllVerb = &this->unlockAllVerb;
  std::string::basic_string(v2, &v7);
  p_colorVerb = &this->colorVerb;
  RBX::EditSelectionVerb::EditSelectionVerb((__int64)&this->colorVerb, (const std::string *)v2, (__int64)dataModel);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  p_colorVerb->_vptr$Verb = (int (**)(void))&off_28D17E8;
  if ( (v7 & 1) != 0 )
    operator delete(v11);
  v5 = 0;
  v6 = 0;
  v3 = 24;
  strcpy(v4, "MaterialVerb");
  std::string::basic_string(v2, &v3);
  p_materialVerb = &this->materialVerb;
  RBX::EditSelectionVerb::EditSelectionVerb((__int64)&this->materialVerb, (const std::string *)v2, (__int64)dataModel);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  p_materialVerb->_vptr$Verb = (int (**)(void))&off_28D1788;
  if ( (v3 & 1) != 0 )
    operator delete(v6);
  p_anchorVerb = &this->anchorVerb;
  RBX::AnchorVerb::AnchorVerb(&this->anchorVerb, dataModel);
  BYTE1(v2[1]) = 0;
  WORD1(v2[1]) = 0;
  DWORD1(v2[1]) = 0;
  LOBYTE(v2[0]) = 30;
  strcpy((char *)v2 + 1, "TranslucentVerb");
  p_translucentVerb = &this->translucentVerb;
  RBX::BoolPropertyVerb::BoolPropertyVerb(&this->translucentVerb, (const std::string *)v2, dataModel, "Transparent");
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->translucentVerb._vptr$Verb = (int (**)(void))&off_28D67D8;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 28;
  strcpy((char *)v2 + 1, "CanCollideVerb");
  p_canCollideVerb = &this->canCollideVerb;
  RBX::BoolPropertyVerb::BoolPropertyVerb(&this->canCollideVerb, (const std::string *)v2, dataModel, "CanCollide");
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->canCollideVerb._vptr$Verb = (int (**)(void))&off_28D6838;
  HIWORD(v2[0]) = 0;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 24;
  strcpy((char *)v2 + 1, "CanNotSelect");
  p_canNotSelectCommand = &this->canNotSelectCommand;
  RBX::EditSelectionVerb::EditSelectionVerb(
    (__int64)&this->canNotSelectCommand,
    (const std::string *)v2,
    (__int64)dataModel);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->canNotSelectCommand._vptr$Verb = (int (**)(void))&off_28D18C8;
  HIWORD(v2[0]) = 0;
  *(_QWORD *)&v2[1] = 0;
  LOBYTE(v2[0]) = 24;
  strcpy((char *)v2 + 1, "AllCanSelect");
  p_allCanSelectCommand = &this->allCanSelectCommand;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->allCanSelectCommand, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->allCanSelectCommand._vptr$Verb = (int (**)(void))&off_28D1868;
  p_moveUpPlateVerb = &this->moveUpPlateVerb;
  RBX::MoveUpPlateVerb::MoveUpPlateVerb(&this->moveUpPlateVerb, dataModel);
  p_moveUpBrickVerb = &this->moveUpBrickVerb;
  RBX::MoveUpBrickVerb::MoveUpBrickVerb(&this->moveUpBrickVerb, dataModel);
  p_moveDownSelectionVerb = &this->moveDownSelectionVerb;
  RBX::MoveDownSelectionVerb::MoveDownSelectionVerb(&this->moveDownSelectionVerb, dataModel);
  p_rotateSelectionVerb = &this->rotateSelectionVerb;
  RBX::RotateSelectionVerb::RotateSelectionVerb(&this->rotateSelectionVerb, dataModel);
  p_tiltSelectionVerb = &this->tiltSelectionVerb;
  RBX::TiltSelectionVerb::TiltSelectionVerb(&this->tiltSelectionVerb, dataModel);
  memset(v2, 0, 24);
  LOBYTE(v2[0]) = 6;
  *(_DWORD *)((char *)v2 + 1) = (_DWORD)&unk_6E7552;
  p_runCommand = &this->runCommand;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->runCommand, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->runCommand._vptr$Verb = (int (**)(void))&off_28D1A58;
  memset(v2, 0, 24);
  LOBYTE(v2[0]) = 8;
  strcpy((char *)v2 + 1, "Stop");
  p_stopCommand = &this->stopCommand;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->stopCommand, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->stopCommand._vptr$Verb = (int (**)(void))&off_28D1AB8;
  memset(v2, 0, 24);
  strcpy((char *)v2, "\nReset");
  p_resetCommand = &this->resetCommand;
  RBX::RunStateVerb::RunStateVerb((__int64)&this->resetCommand, (const std::string *)v2, (__int64)dataModel, 0);
  if ( (v2[0] & 1) != 0 )
    operator delete(*(void **)&v2[1]);
  this->resetCommand._vptr$Verb = (int (**)(void))&off_28D1B18;
  p_firstPersonCommand = &this->firstPersonCommand;
  RBX::FirstPersonCommand::FirstPersonCommand(&this->firstPersonCommand, dataModel);
  p_statsCommand = &this->statsCommand;
  RBX::StatsCommand::StatsCommand(&this->statsCommand, dataModel);
  p_renderStatsCommand = &this->renderStatsCommand;
  RBX::RenderStatsCommand::RenderStatsCommand(&this->renderStatsCommand, dataModel);
  p_engineStatsCommand = &this->engineStatsCommand;
  RBX::EngineStatsCommand::EngineStatsCommand(&this->engineStatsCommand, dataModel);
  p_networkStatsCommand = &this->networkStatsCommand;
  RBX::NetworkStatsCommand::NetworkStatsCommand(&this->networkStatsCommand, dataModel);
  p_physicsStatsCommand = &this->physicsStatsCommand;
  RBX::PhysicsStatsCommand::PhysicsStatsCommand(&this->physicsStatsCommand, dataModel);
  p_summaryStatsCommand = &this->summaryStatsCommand;
  RBX::SummaryStatsCommand::SummaryStatsCommand(&this->summaryStatsCommand, dataModel);
  p_joinCommand = &this->joinCommand;
  RBX::JoinCommand::JoinCommand(&this->joinCommand, dataModel);
  p_turnOnManualJointCreationVerb = &this->turnOnManualJointCreationVerb;
  RBX::TurnOnManualJointCreation::TurnOnManualJointCreation(&this->turnOnManualJointCreationVerb, dataModel);
  p_setDragGridToOneVerb = &this->setDragGridToOneVerb;
  RBX::SetDragGridToOne::SetDragGridToOne(&this->setDragGridToOneVerb, dataModel);
  p_setDragGridToOneFifthVerb = &this->setDragGridToOneFifthVerb;
  RBX::SetDragGridToOneFifth::SetDragGridToOneFifth(&this->setDragGridToOneFifthVerb, dataModel);
  p_setDragGridToOffVerb = &this->setDragGridToOffVerb;
  RBX::SetDragGridToOff::SetDragGridToOff(&this->setDragGridToOffVerb, dataModel);
  p_setGridSizeToTwoVerb = &this->setGridSizeToTwoVerb;
  RBX::SetGridSizeToTwo::SetGridSizeToTwo(&this->setGridSizeToTwoVerb, dataModel);
  p_setGridSizeToFourVerb = &this->setGridSizeToFourVerb;
  RBX::SetGridSizeToFour::SetGridSizeToFour(&this->setGridSizeToFourVerb, dataModel);
  p_setGridSizeToSixteenVerb = &this->setGridSizeToSixteenVerb;
  RBX::SetGridSizeToSixteen::SetGridSizeToSixteen(&this->setGridSizeToSixteenVerb, dataModel);
  p_advMoveToolVerb = &this->advMoveToolVerb;
  RBX::TToolVerb<RBX::AdvTranslateTool,RBX::RunStateVerb>::TToolVerb(
    &this->advMoveToolVerb,
    dataModel,
    stru_2A39718.value,
    1,
    1);
  p_advRotateToolVerb = &this->advRotateToolVerb;
  RBX::TToolVerb<RBX::AdvRotateTool,RBX::RunStateVerb>::TToolVerb(
    &this->advRotateToolVerb,
    dataModel,
    stru_2A39718.value,
    1,
    1);
  p_advArrowToolVerb = &this->advArrowToolVerb;
  RBX::TToolVerb<RBX::AdvArrowTool,RBX::RunStateVerb>::TToolVerb(
    &this->advArrowToolVerb,
    dataModel,
    stru_2A39718.value,
    0,
    1);
  p_advScaleToolVerb = &this->advScaleToolVerb;
  RBX::TToolVerb<RBX::AdvScaleTool,RBX::RunStateVerb>::TToolVerb(
    &this->advScaleToolVerb,
    dataModel,
    stru_2A39718.value,
    1,
    1);
  p_resizeToolVerb = &this->resizeToolVerb;
  RBX::TToolVerb<RBX::MoveResizeJoinTool,RBX::RunStateVerb>::TToolVerb(&this->resizeToolVerb, dataModel, 0, 1, 1);
  p_flatToolVerb = &this->flatToolVerb;
  RBX::TToolVerb<RBX::FlatTool,RBX::RunStateVerb>::TToolVerb(&this->flatToolVerb, dataModel, 0, 1, 1);
  p_glueToolVerb = &this->glueToolVerb;
  RBX::TToolVerb<RBX::GlueTool,RBX::RunStateVerb>::TToolVerb(&this->glueToolVerb, dataModel, 0, 1, 1);
  p_weldToolVerb = &this->weldToolVerb;
  RBX::TToolVerb<RBX::WeldTool,RBX::RunStateVerb>::TToolVerb(&this->weldToolVerb, dataModel, 0, 1, 1);
  p_studsToolVerb = &this->studsToolVerb;
  RBX::TToolVerb<RBX::StudsTool,RBX::RunStateVerb>::TToolVerb(&this->studsToolVerb, dataModel, 0, 1, 1);
  p_inletToolVerb = &this->inletToolVerb;
  RBX::TToolVerb<RBX::InletTool,RBX::RunStateVerb>::TToolVerb(&this->inletToolVerb, dataModel, 0, 1, 1);
  p_universalToolVerb = &this->universalToolVerb;
  RBX::TToolVerb<RBX::UniversalTool,RBX::RunStateVerb>::TToolVerb(&this->universalToolVerb, dataModel, 0, 1, 1);
  p_hingeToolVerb = &this->hingeToolVerb;
  RBX::TToolVerb<RBX::HingeTool,RBX::RunStateVerb>::TToolVerb(&this->hingeToolVerb, dataModel, 0, 1, 1);
  p_rightMotorToolVerb = &this->rightMotorToolVerb;
  RBX::TToolVerb<RBX::RightMotorTool,RBX::RunStateVerb>::TToolVerb(&this->rightMotorToolVerb, dataModel, 0, 1, 1);
  p_leftMotorToolVerb = &this->leftMotorToolVerb;
  RBX::TToolVerb<RBX::LeftMotorTool,RBX::RunStateVerb>::TToolVerb(&this->leftMotorToolVerb, dataModel, 0, 1, 1);
  p_oscillateMotorToolVerb = &this->oscillateMotorToolVerb;
  RBX::TToolVerb<RBX::OscillateMotorTool,RBX::RunStateVerb>::TToolVerb(
    &this->oscillateMotorToolVerb,
    dataModel,
    0,
    1,
    1);
  p_smoothNoOutlinesToolVerb = &this->smoothNoOutlinesToolVerb;
  RBX::TToolVerb<RBX::SmoothNoOutlinesTool,RBX::RunStateVerb>::TToolVerb(
    &this->smoothNoOutlinesToolVerb,
    dataModel,
    0,
    1,
    1);
  p_anchorToolVerb = &this->anchorToolVerb;
  RBX::TToolVerb<RBX::AnchorTool,RBX::RunStateVerb>::TToolVerb(&this->anchorToolVerb, dataModel, 0, 1, 1);
  p_lockToolVerb = &this->lockToolVerb;
  RBX::TToolVerb<RBX::LockTool,RBX::RunStateVerb>::TToolVerb(&this->lockToolVerb, dataModel, 0, 1, 1);
  p_fillToolVerb = &this->fillToolVerb;
  RBX::TToolVerb<RBX::FillTool,RBX::RunStateVerb>::TToolVerb(&this->fillToolVerb, dataModel, 0, 0, 1);
  RBX::TToolVerb<RBX::MaterialTool,RBX::RunStateVerb>::TToolVerb(&this->materialToolVerb, dataModel, 0, 0, 1);
  p_materialToolVerb = &this->materialToolVerb;
  RBX::TToolVerb<RBX::DropperTool,RBX::RunStateVerb>::TToolVerb(&this->dropperToolVerb, dataModel, 0, 1, 1);
  RBX::TToolVerb<RBX::GameTool,RBX::RunStateVerb>::TToolVerb(&this->gameToolVerb, dataModel, 0, 1, 1);
  RBX::TToolVerb<RBX::GrabTool,RBX::RunStateVerb>::TToolVerb(&this->grabToolVerb, dataModel, 0, 1, 1);
  RBX::TToolVerb<RBX::CloneTool,RBX::RunStateVerb>::TToolVerb(&this->cloneToolVerb, dataModel, 0, 1, 1);
  RBX::TToolVerb<RBX::HammerTool,RBX::RunStateVerb>::TToolVerb(&this->hammerToolVerb, dataModel, 0, 1, 1);
}


// Address: 0x1706810 | Name: _GLOBAL__sub_I_CommonVerbs.cpp
void __cdecl GLOBAL__sub_I_CommonVerbs_cpp()
{
  qword_2A396E8 = (__int64)boost::system::generic_category();
  qword_2A396F0 = (__int64)boost::system::generic_category();
  qword_2A396F8 = (__int64)boost::system::system_category();
  stru_2A39700.value = 0;
  stru_2A39700.name = "StudioAllowBuiltinActionOverride";
  dword_2A39710 = FLog::RegisterFlag("StudioAllowBuiltinActionOverride", &stru_2A39700, FastVarType::FASTVARTYPE_STATIC);
  stru_2A39718.value = 0;
  stru_2A39718.name = "EnableLuaDraggers";
  dword_2A39728 = FLog::RegisterFlag("EnableLuaDraggers", &stru_2A39718, FastVarType::FASTVARTYPE_STATIC);
}


