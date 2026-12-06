// Address: 0x1e58d90 | Name: _ZN3RBX9EdgeStageD0Ev
// Alternative name is 'j__ZdlPv_1674'
// attributes: thunk
void __fastcall RBX::EdgeStage::~EdgeStage(RBX::EdgeStage *this)
{
  operator delete(this);
}


// Address: 0x1e58da0 | Name: _ZNK3RBX9EdgeStage12getStageTypeEv
RBX::IStage::StageType __fastcall RBX::EdgeStage::getStageType(const RBX::EdgeStage *this)
{
  return EDGE_STAGE;
}


