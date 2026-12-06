// Address: 0x1e0b430 | Name: _ZN3RBX10IPipelinedD2Ev
void __fastcall RBX::IPipelined::~IPipelined(RBX::IPipelined *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
}


// Address: 0x1e0b440 | Name: _ZN3RBX10IPipelinedD0Ev
// Alternative name is 'j__ZdlPv_1669'
// attributes: thunk
void __fastcall RBX::IPipelined::~IPipelined(RBX::IPipelined *this)
{
  operator delete(this);
}


// Address: 0x1e0e450 | Name: _ZN3RBX4EdgeC2EPNS_9PrimitiveES2_
void __fastcall RBX::Edge::Edge(RBX::Edge *this, RBX::Primitive *prim0, RBX::Primitive *prim1)
{
  this->currentStage = 0;
  this->_vptr$IPipelined = (int (**)(void))&off_299F210;
  *(_QWORD *)&this->edgeState = 0x300000000LL;
  this->prim0 = prim0;
  this->prim1 = prim1;
  *(_QWORD *)&this->index0 = -1;
}


