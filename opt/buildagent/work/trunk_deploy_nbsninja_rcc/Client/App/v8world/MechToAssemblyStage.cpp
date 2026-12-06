// Address: 0x1e40d90 | Name: _ZN3RBX19MechToAssemblyStageD2Ev
void __fastcall RBX::MechToAssemblyStage::~MechToAssemblyStage(RBX::MechToAssemblyStage *this)
{
  ;
}


// Address: 0x1e40da0 | Name: _ZN3RBX19MechToAssemblyStageD0Ev
// Alternative name is 'j__ZdlPv_1671'
// attributes: thunk
void __fastcall RBX::MechToAssemblyStage::~MechToAssemblyStage(RBX::MechToAssemblyStage *this)
{
  operator delete(this);
}


// Address: 0x1e40dc0 | Name: _ZN3RBX19MechToAssemblyStage27onSimulateAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onSimulateAssemblyRootAdded(RBX::MechToAssemblyStage *this, RBX::Assembly *a)
{
  RBX::IStage *downstream; // r14
  __int64 v3; // rbx

  RBX::IPipelined::putInStage(a, this);
  RBX::AssemblyStage::onSimulateAssemblyRootAdded((RBX::AssemblyStage *)this->downstream, a);
  if ( a->children.array.num > 0 )
  {
    downstream = this->downstream;
    v3 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootAdded(RBX::Assembly*)::$_0>(
        a->children.array.data[v3++],
        downstream);
    while ( v3 < a->children.array.num );
  }
}


// Address: 0x1e40e20 | Name: _ZN3RBX19MechToAssemblyStage30onSimulateAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onSimulateAssemblyRootRemoving(
        RBX::MechToAssemblyStage *this,
        RBX::Assembly *a)
{
  RBX::AssemblyStage *downstream; // r15
  __int64 v3; // rbx

  downstream = (RBX::AssemblyStage *)this->downstream;
  if ( a->children.array.num > 0 )
  {
    v3 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onSimulateAssemblyRootRemoving(RBX::Assembly*)::$_1>(
        a->children.array.data[v3++],
        downstream);
    while ( v3 < a->children.array.num );
    downstream = (RBX::AssemblyStage *)this->downstream;
  }
  RBX::AssemblyStage::onSimulateAssemblyRootRemoving(downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e40e90 | Name: _ZN3RBX19MechToAssemblyStage29onNoSimulateAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onNoSimulateAssemblyRootAdded(
        RBX::MechToAssemblyStage *this,
        RBX::Assembly *a)
{
  RBX::IStage *downstream; // r14
  __int64 v3; // rbx

  RBX::IPipelined::putInStage(a, this);
  RBX::AssemblyStage::onFixedAssemblyRootAdded((RBX::AssemblyStage *)this->downstream, a);
  if ( a->children.array.num > 0 )
  {
    downstream = this->downstream;
    v3 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootAdded(RBX::Assembly*)::$_2>(
        a->children.array.data[v3++],
        downstream);
    while ( v3 < a->children.array.num );
  }
}


// Address: 0x1e40ef0 | Name: _ZN3RBX19MechToAssemblyStage32onNoSimulateAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onNoSimulateAssemblyRootRemoving(
        RBX::MechToAssemblyStage *this,
        RBX::Assembly *a)
{
  RBX::AssemblyStage *downstream; // r15
  __int64 v3; // rbx

  downstream = (RBX::AssemblyStage *)this->downstream;
  if ( a->children.array.num > 0 )
  {
    v3 = 0;
    do
      RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::MechToAssemblyStage::onNoSimulateAssemblyRootRemoving(RBX::Assembly*)::$_3>(
        a->children.array.data[v3++],
        downstream);
    while ( v3 < a->children.array.num );
    downstream = (RBX::AssemblyStage *)this->downstream;
  }
  RBX::AssemblyStage::onFixedAssemblyRootRemoving(downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e40f60 | Name: _ZN3RBX19MechToAssemblyStage20onFixedAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onFixedAssemblyAdded(RBX::MechToAssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  RBX::AssemblyStage::onFixedAssemblyRootAdded((RBX::AssemblyStage *)this->downstream, a);
}


// Address: 0x1e40f90 | Name: _ZN3RBX19MechToAssemblyStage23onFixedAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::MechToAssemblyStage::onFixedAssemblyRemoving(RBX::MechToAssemblyStage *this, RBX::Assembly *a)
{
  RBX::AssemblyStage::onFixedAssemblyRootRemoving((RBX::AssemblyStage *)this->downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e41150 | Name: _GLOBAL__sub_I_MechToAssemblyStage.cpp
void __cdecl GLOBAL__sub_I_MechToAssemblyStage_cpp()
{
  qword_2AAFF18 = (__int64)boost::system::generic_category();
  qword_2AAFF20 = (__int64)boost::system::generic_category();
  qword_2AAFF28 = (__int64)boost::system::system_category();
}


