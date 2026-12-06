// Address: 0x1e411b0 | Name: _ZN3RBX13AssemblyStageD2Ev
// attributes: thunk
void __fastcall RBX::AssemblyStage::~AssemblyStage(RBX::AssemblyStage *this)
{
  RBX::EdgeBuffer::~EdgeBuffer(this);
}


// Address: 0x1e411c0 | Name: _ZN3RBX13AssemblyStageD0Ev
void __fastcall RBX::AssemblyStage::~AssemblyStage(RBX::AssemblyStage *this)
{
  RBX::EdgeBuffer::~EdgeBuffer(this);
  operator delete(this);
}


// Address: 0x1e411e0 | Name: _ZN3RBX13AssemblyStage16onEngineChangingEPNS_9PrimitiveE
RBX::Assembly *__fastcall RBX::AssemblyStage::onEngineChanging(RBX::AssemblyStage *this, RBX::Primitive *p)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::IStage *currentStage; // rdi
  RBX::Assembly *v5; // rbx
  int v6; // ebp

  if ( !RBX::Assembly::isAssemblyRootPrimitive(p) )
    return 0;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  currentStage = PrimitiveAssembly->currentStage;
  if ( !currentStage )
    return 0;
  if ( !this )
    return 0;
  v5 = PrimitiveAssembly;
  v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
  if ( v6 <= (*((int (__fastcall **)(RBX::AssemblyStage *))this->_vptr$IStage + 2))(this) )
    return 0;
  RBX::EdgeBuffer::beforeAssemblyRemoving(this, v5);
  RBX::MovingAssemblyStage::onSimulateAssemblyRemoving((RBX::MovingAssemblyStage *)this->downstream, v5);
  RBX::IPipelined::removeFromPipeline(v5, this);
  return v5;
}


// Address: 0x1e41260 | Name: _ZN3RBX13AssemblyStage36onSimulateAssemblyDescendentRemovingEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onSimulateAssemblyDescendentRemoving(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::EdgeBuffer::beforeAssemblyRemoving(this, a);
  RBX::MovingAssemblyStage::onSimulateAssemblyRemoving((RBX::MovingAssemblyStage *)this->downstream, a);
  RBX::IPipelined::removeFromPipeline(a, this);
}


// Address: 0x1e41290 | Name: _ZN3RBX13AssemblyStage15onEngineChangedEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onEngineChanged(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInPipeline(a, this);
  RBX::MovingAssemblyStage::onSimulateAssemblyAdded((RBX::MovingAssemblyStage *)this->downstream, a);
  RBX::EdgeBuffer::afterAssemblyAdded(this, a);
}


// Address: 0x1e412d0 | Name: _ZN3RBX13AssemblyStage33onSimulateAssemblyDescendentAddedEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onSimulateAssemblyDescendentAdded(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInPipeline(a, this);
  RBX::MovingAssemblyStage::onSimulateAssemblyAdded((RBX::MovingAssemblyStage *)this->downstream, a);
  RBX::EdgeBuffer::afterAssemblyAdded(this, a);
}


// Address: 0x1e41310 | Name: _ZN3RBX13AssemblyStage27onSimulateAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onSimulateAssemblyRootAdded(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  RBX::MovingAssemblyStage::onSimulateAssemblyAdded((RBX::MovingAssemblyStage *)this->downstream, a);
  RBX::EdgeBuffer::afterAssemblyAdded(this, a);
}


// Address: 0x1e41350 | Name: _ZN3RBX13AssemblyStage30onSimulateAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onSimulateAssemblyRootRemoving(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::EdgeBuffer::beforeAssemblyRemoving(this, a);
  RBX::MovingAssemblyStage::onSimulateAssemblyRemoving((RBX::MovingAssemblyStage *)this->downstream, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e41380 | Name: _ZN3RBX13AssemblyStage24onFixedAssemblyRootAddedEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onFixedAssemblyRootAdded(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInStage(a, this);
  RBX::EdgeBuffer::afterAssemblyAdded(this, a);
}


// Address: 0x1e413b0 | Name: _ZN3RBX13AssemblyStage27onFixedAssemblyRootRemovingEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onFixedAssemblyRootRemoving(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::EdgeBuffer::beforeAssemblyRemoving(this, a);
  RBX::IPipelined::removeFromStage(a, this);
}


// Address: 0x1e413e0 | Name: _ZN3RBX13AssemblyStage35onNoSimulateAssemblyDescendentAddedEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onNoSimulateAssemblyDescendentAdded(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::IPipelined::putInPipeline(a, this);
  RBX::EdgeBuffer::afterAssemblyAdded(this, a);
}


// Address: 0x1e41410 | Name: _ZN3RBX13AssemblyStage38onNoSimulateAssemblyDescendentRemovingEPNS_8AssemblyE
void __fastcall RBX::AssemblyStage::onNoSimulateAssemblyDescendentRemoving(RBX::AssemblyStage *this, RBX::Assembly *a)
{
  RBX::EdgeBuffer::beforeAssemblyRemoving(this, a);
  RBX::IPipelined::removeFromPipeline(a, this);
}


// Address: 0x1e41450 | Name: _GLOBAL__sub_I_AssemblyStage.cpp
void __cdecl GLOBAL__sub_I_AssemblyStage_cpp()
{
  qword_2AAFF30 = (__int64)boost::system::generic_category();
  qword_2AAFF38 = (__int64)boost::system::generic_category();
  qword_2AAFF40 = (__int64)boost::system::system_category();
}


