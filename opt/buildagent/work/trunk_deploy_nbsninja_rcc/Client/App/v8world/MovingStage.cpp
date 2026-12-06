// Address: 0x1e5a660 | Name: _ZN3RBX11MovingStageD2Ev
void __fastcall RBX::MovingStage::~MovingStage(RBX::MovingStage *this)
{
  ;
}


// Address: 0x1e5a670 | Name: _ZN3RBX11MovingStageD0Ev
// Alternative name is 'j__ZdlPv_1676'
// attributes: thunk
void __fastcall RBX::MovingStage::~MovingStage(RBX::MovingStage *this)
{
  operator delete(this);
}


// Address: 0x1e5a690 | Name: _ZN3RBX20assertNotInPipeline2EPNS_8AssemblyE
void __fastcall RBX::assertNotInPipeline2(RBX::Assembly *a)
{
  ;
}


// Address: 0x1e5a6a0 | Name: _ZN3RBX23noAssembliesInPipeline2EPNS_9MechanismE
bool __fastcall RBX::noAssembliesInPipeline2(RBX::Mechanism *m)
{
  return 1;
}


// Address: 0x1e5a6b0 | Name: _ZN3RBX11MovingStage16onMechanismAddedEPNS_9MechanismE
void __fastcall RBX::MovingStage::onMechanismAdded(RBX::MovingStage *this, RBX::Mechanism *m)
{
  RBX::Time v2; // xmm1_8
  RBX::Assembly *RootAssembly; // r15
  bool IsGrounded; // al
  RBX::IStage *downstream; // rdi
  __int64 v7; // rbx
  RBX::IndexedTree *v8; // rax
  RBX::Assembly *p_children; // rsi
  RBX::Time v10; // [rsp+8h] [rbp-20h]

  RBX::IPipelined::putInStage(m, this);
  RootAssembly = RBX::Mechanism::getRootAssembly(m);
  v10.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  IsGrounded = RBX::Assembly::computeIsGrounded(RootAssembly);
  downstream = this->downstream;
  if ( IsGrounded )
  {
    RBX::SpatialFilter::onFixedAssemblyRootAdded((RBX::SpatialFilter *)downstream, RootAssembly);
    if ( RootAssembly->children.array.num > 0 )
    {
      v7 = 0;
      do
      {
        v8 = RootAssembly->children.array.data[v7];
        p_children = (RBX::Assembly *)&v8[-1].children;
        if ( !v8 )
          p_children = 0;
        RBX::SpatialFilter::onMovingAssemblyRootAdded(this->downstream, p_children, v10.sec, v2);
        ++v7;
      }
      while ( v7 < RootAssembly->children.array.num );
    }
  }
  else
  {
    RBX::SpatialFilter::onMovingAssemblyRootAdded(downstream, RootAssembly, v10.sec, v2);
  }
}


// Address: 0x1e5a760 | Name: _ZN3RBX11MovingStage19onMechanismRemovingEPNS_9MechanismE
void __fastcall RBX::MovingStage::onMechanismRemoving(RBX::MovingStage *this, RBX::Mechanism *m)
{
  RBX::Assembly *RootAssembly; // r12
  __int64 v4; // rbx
  RBX::IndexedTree *v5; // rax
  RBX::Assembly *p_children; // rsi

  RootAssembly = RBX::Mechanism::getRootAssembly(m);
  RBX::SpatialFilter::onAssemblyRootRemoving((RBX::SpatialFilter *)this->downstream, RootAssembly);
  if ( RootAssembly->children.array.num > 0 )
  {
    v4 = 0;
    do
    {
      v5 = RootAssembly->children.array.data[v4];
      p_children = (RBX::Assembly *)&v5[-1].children;
      if ( !v5 )
        p_children = 0;
      RBX::SpatialFilter::onAssemblyRootRemoving((RBX::SpatialFilter *)this->downstream, p_children);
      ++v4;
    }
    while ( v4 < RootAssembly->children.array.num );
  }
  RBX::IPipelined::removeFromStage(m, this);
}


// Address: 0x1e5a7f0 | Name: _GLOBAL__sub_I_MovingStage.cpp
void __cdecl GLOBAL__sub_I_MovingStage_cpp()
{
  qword_2AB0348 = (__int64)boost::system::generic_category();
  qword_2AB0350 = (__int64)boost::system::generic_category();
  qword_2AB0358 = (__int64)boost::system::system_category();
}


