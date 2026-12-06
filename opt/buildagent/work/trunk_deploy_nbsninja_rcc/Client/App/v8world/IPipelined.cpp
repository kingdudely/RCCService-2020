// Address: 0x1e0b350 | Name: _ZNK3RBX10IPipelined9getKernelEv
RBX::Kernel *__fastcall RBX::IPipelined::getKernel(const RBX::IPipelined *this)
{
  RBX::Kernel *i; // rbx

  for ( i = (RBX::Kernel *)this->currentStage;
        (*((unsigned int (__fastcall **)(RBX::Kernel *))i->_vptr$IStage + 2))(i) != 15;
        i = (RBX::Kernel *)*((_QWORD *)&i->upstream
                           + ((*((int (__fastcall **)(RBX::Kernel *))i->_vptr$IStage + 2))(i) < 16)) )
  {
    ;
  }
  return i;
}


// Address: 0x1e0b390 | Name: _ZNK3RBX10IPipelined8getStageENS_6IStage9StageTypeE
RBX::IStage *__fastcall RBX::IPipelined::getStage(const RBX::IPipelined *this, RBX::IStage::StageType stageType)
{
  RBX::IStage *i; // rbx

  for ( i = this->currentStage;
        (*((unsigned int (__fastcall **)(RBX::IStage *))i->_vptr$IStage + 2))(i) != stageType;
        i = (RBX::IStage *)*((_QWORD *)&i->upstream
                           + ((*((int (__fastcall **)(RBX::IStage *))i->_vptr$IStage + 2))(i) <= stageType)) )
  {
    ;
  }
  return i;
}


// Address: 0x1e0b3d0 | Name: _ZN3RBX10IPipelined11putInKernelEPNS_6KernelE
void __fastcall RBX::IPipelined::putInKernel(RBX::IPipelined *this, RBX::Kernel *kernel)
{
  this->currentStage = kernel;
}


// Address: 0x1e0b3e0 | Name: _ZN3RBX10IPipelined10putInStageEPNS_6IStageE
void __fastcall RBX::IPipelined::putInStage(RBX::IPipelined *this, RBX::IStage *stage)
{
  this->currentStage = stage;
}


// Address: 0x1e0b3f0 | Name: _ZN3RBX10IPipelined16removeFromKernelEv
void __fastcall RBX::IPipelined::removeFromKernel(RBX::IPipelined *this)
{
  this->currentStage = this->currentStage->upstream;
}


// Address: 0x1e0b400 | Name: _ZN3RBX10IPipelined15removeFromStageEPNS_6IStageE
void __fastcall RBX::IPipelined::removeFromStage(RBX::IPipelined *this, RBX::IStage *stage)
{
  this->currentStage = this->currentStage->upstream;
}


// Address: 0x1e0b410 | Name: _ZN3RBX10IPipelined13putInPipelineEPNS_6IStageE
void __fastcall RBX::IPipelined::putInPipeline(RBX::IPipelined *this, RBX::IStage *stage)
{
  this->currentStage = stage;
}


// Address: 0x1e0b420 | Name: _ZN3RBX10IPipelined18removeFromPipelineEPNS_6IStageE
void __fastcall RBX::IPipelined::removeFromPipeline(RBX::IPipelined *this, RBX::IStage *stage)
{
  this->currentStage = 0;
}


// Address: 0x1e0b450 | Name: _GLOBAL__sub_I_IPipelined.cpp
void __cdecl GLOBAL__sub_I_IPipelined_cpp()
{
  qword_2AAF808 = (__int64)boost::system::generic_category();
  qword_2AAF810 = (__int64)boost::system::generic_category();
  qword_2AAF818 = (__int64)boost::system::system_category();
}


