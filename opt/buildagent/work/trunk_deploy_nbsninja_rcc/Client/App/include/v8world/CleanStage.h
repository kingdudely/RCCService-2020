// Address: 0x1e57990 | Name: _ZN3RBX10CleanStageD0Ev
// Alternative name is 'j__ZdlPv_1672'
// attributes: thunk
void __fastcall RBX::CleanStage::~CleanStage(RBX::CleanStage *this)
{
  operator delete(this);
}


// Address: 0x1e579a0 | Name: _ZNK3RBX10CleanStage12getStageTypeEv
RBX::IStage::StageType __fastcall RBX::CleanStage::getStageType(const RBX::CleanStage *this)
{
  return CLEAN_STAGE;
}


