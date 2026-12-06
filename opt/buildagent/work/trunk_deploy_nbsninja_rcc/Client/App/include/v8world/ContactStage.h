// Address: 0x1e58ff0 | Name: _ZN3RBX12ContactStageD0Ev
// Alternative name is 'j__ZdlPv_1675'
// attributes: thunk
void __fastcall RBX::ContactStage::~ContactStage(RBX::ContactStage *this)
{
  operator delete(this);
}


// Address: 0x1e59000 | Name: _ZNK3RBX12ContactStage12getStageTypeEv
RBX::IStage::StageType __fastcall RBX::ContactStage::getStageType(const RBX::ContactStage *this)
{
  return CONTACT_STAGE;
}


