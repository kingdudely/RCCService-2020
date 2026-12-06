// Address: 0x1e58e10 | Name: _ZN3RBX12ContactStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::ContactStage::onPrimitiveAdded(RBX::ContactStage *this, RBX::Primitive *p)
{
  RBX::IPipelined::putInStage((RBX::IPipelined *)p, this);
  RBX::TreeStage::onPrimitiveAdded((RBX::TreeStage *)this->downstream, p);
}


// Address: 0x1e58e40 | Name: _ZN3RBX12ContactStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::ContactStage::onPrimitiveRemoving(RBX::ContactStage *this, RBX::Primitive *p)
{
  RBX::TreeStage::onPrimitiveRemoving((RBX::TreeStage *)this->downstream, p);
  RBX::IPipelined::removeFromStage((RBX::IPipelined *)p, this);
}


// Address: 0x1e58e70 | Name: _ZN3RBX12ContactStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::ContactStage::onEdgeAdded(RBX::ContactStage *this, RBX::Edge *e)
{
  RBX::Collision::Contact *ContactNew; // rax
  int v3; // eax

  RBX::IPipelined::putInStage(e, this);
  if ( ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (v3 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e)) != 0 && v3 != 26)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 12 > 0xD
     || (e[4].throttleType & 1) == 0) )
  {
    ContactNew = RBX::Primitive::getContactNew(e->prim0, e->prim1);
    if ( ContactNew )
      RBX::World::requestContactDisabledState(this->world, ContactNew, 1);
  }
  (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage + 3))(
    this->downstream,
    e);
}


// Address: 0x1e58f10 | Name: _ZN3RBX12ContactStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::ContactStage::onEdgeRemoving(RBX::ContactStage *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp
  RBX::Collision::Contact *ContactNew; // rax
  int v6; // eax

  if ( this )
  {
    currentStage = e->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*((int (__fastcall **)(RBX::ContactStage *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          e);
    }
  }
  if ( ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (v6 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e)) != 0 && v6 != 26)
    && ((*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
     || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 12 > 0xD
     || (e[4].throttleType & 1) == 0)
    && (!stru_2AAF218.value || !RBX::Joint::hasJointThatDisablesCollision(e->prim0, e->prim1, (const RBX::Joint *)e)) )
  {
    ContactNew = RBX::Primitive::getContactNew(e->prim0, e->prim1);
    if ( ContactNew )
      RBX::World::requestContactDisabledState(this->world, ContactNew, 0);
  }
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e59010 | Name: _GLOBAL__sub_I_ContactStage.cpp
void __cdecl GLOBAL__sub_I_ContactStage_cpp()
{
  qword_2AB0318 = (__int64)boost::system::generic_category();
  qword_2AB0320 = (__int64)boost::system::generic_category();
  qword_2AB0328 = (__int64)boost::system::system_category();
}


