// Address: 0x1e58ce0 | Name: _ZN3RBX9EdgeStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::EdgeStage::onPrimitiveAdded(RBX::EdgeStage *this, RBX::Primitive *p)
{
  RBX::IPipelined::putInStage((RBX::IPipelined *)p, this);
  RBX::ContactStage::onPrimitiveAdded((RBX::ContactStage *)this->downstream, p);
}


// Address: 0x1e58d10 | Name: _ZN3RBX9EdgeStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::EdgeStage::onPrimitiveRemoving(RBX::EdgeStage *this, RBX::Primitive *p)
{
  RBX::ContactStage::onPrimitiveRemoving((RBX::ContactStage *)this->downstream, p);
  RBX::IPipelined::removeFromStage((RBX::IPipelined *)p, this);
}


// Address: 0x1e58d40 | Name: _ZN3RBX9EdgeStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::EdgeStage::onEdgeAdded(RBX::EdgeStage *this, RBX::Edge *e)
{
  RBX::Primitive::insertEdge(e);
  RBX::IWorldStage::onEdgeAdded(this, e);
}


// Address: 0x1e58d70 | Name: _ZN3RBX9EdgeStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::EdgeStage::onEdgeRemoving(RBX::EdgeStage *this, RBX::Edge *e)
{
  RBX::IWorldStage::onEdgeRemoving(this, e);
  RBX::Primitive::removeEdge(e);
}


// Address: 0x1e58db0 | Name: _GLOBAL__sub_I_EdgeStage.cpp
void __cdecl GLOBAL__sub_I_EdgeStage_cpp()
{
  qword_2AB0300 = (__int64)boost::system::generic_category();
  qword_2AB0308 = (__int64)boost::system::generic_category();
  qword_2AB0310 = (__int64)boost::system::system_category();
}


