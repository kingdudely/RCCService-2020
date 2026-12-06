// Address: 0x1e57810 | Name: _ZN3RBX10CleanStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::CleanStage::onPrimitiveAdded(RBX::CleanStage *this, RBX::Primitive *p)
{
  RBX::IPipelined::putInPipeline((RBX::IPipelined *)p, this);
  RBX::JointStage::onPrimitiveAdded((RBX::JointStage *)this->downstream, p);
}


// Address: 0x1e57840 | Name: _ZN3RBX10CleanStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::CleanStage::onPrimitiveRemoving(RBX::CleanStage *this, RBX::Primitive *p)
{
  RBX::JointStage::onPrimitiveRemoving((RBX::JointStage *)this->downstream, p);
  RBX::IPipelined::removeFromPipeline((RBX::IPipelined *)p, this);
}


// Address: 0x1e57870 | Name: _ZN3RBX10CleanStage23onJointPrimitiveNullingEPNS_5JointEPNS_9PrimitiveE
void __fastcall RBX::CleanStage::onJointPrimitiveNulling(RBX::CleanStage *this, RBX::Joint *j, RBX::Primitive *nulling)
{
  RBX::IStage *currentStage; // rdi
  int v5; // ebp

  if ( this )
  {
    currentStage = j->currentStage;
    if ( currentStage )
    {
      v5 = (*((__int64 (__fastcall **)(RBX::IStage *, RBX::Joint *, RBX::Primitive *))currentStage->_vptr$IStage + 2))(
             currentStage,
             j,
             nulling);
      if ( v5 > (*((int (__fastcall **)(RBX::CleanStage *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          j);
    }
  }
}


// Address: 0x1e578f0 | Name: _ZN3RBX10CleanStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::CleanStage::onEdgeAdded(RBX::CleanStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rax
  RBX::Primitive *prim1; // rcx

  RBX::IPipelined::putInPipeline(e, this);
  prim0 = e->prim0;
  if ( prim0 )
  {
    prim1 = e->prim1;
    if ( prim0 != prim1 )
    {
      if ( prim1 )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 3))(
          this->downstream,
          e);
    }
  }
}


// Address: 0x1e57940 | Name: _ZN3RBX10CleanStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::CleanStage::onEdgeRemoving(RBX::CleanStage *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp

  if ( this )
  {
    currentStage = e->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*((int (__fastcall **)(RBX::CleanStage *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          e);
    }
  }
  RBX::IPipelined::removeFromPipeline(e, this);
}


// Address: 0x1e579b0 | Name: _GLOBAL__sub_I_CleanStage.cpp
void __cdecl GLOBAL__sub_I_CleanStage_cpp()
{
  qword_2AB02B8 = (__int64)boost::system::generic_category();
  qword_2AB02C0 = (__int64)boost::system::generic_category();
  qword_2AB02C8 = (__int64)boost::system::system_category();
}


