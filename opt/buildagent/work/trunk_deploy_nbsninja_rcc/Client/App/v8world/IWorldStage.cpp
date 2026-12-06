// Address: 0x1e40210 | Name: _ZN3RBX11IWorldStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::IWorldStage::onEdgeAdded(RBX::IWorldStage *this, RBX::Edge *e)
{
  RBX::IPipelined::putInStage(e, this);
  (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IStage::_vptr$IStage + 3))(
    this->downstream,
    e);
}


// Address: 0x1e40240 | Name: _ZN3RBX11IWorldStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::IWorldStage::onEdgeRemoving(RBX::IWorldStage *this, RBX::Edge *e)
{
  (*((void (__fastcall **)(RBX::IStage *))this->downstream->RBX::IStage::_vptr$IStage + 4))(this->downstream);
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e40290 | Name: _GLOBAL__sub_I_IWorldStage.cpp
void __cdecl GLOBAL__sub_I_IWorldStage_cpp()
{
  qword_2AAFED0 = (__int64)boost::system::generic_category();
  qword_2AAFED8 = (__int64)boost::system::generic_category();
  qword_2AAFEE0 = (__int64)boost::system::system_category();
}


