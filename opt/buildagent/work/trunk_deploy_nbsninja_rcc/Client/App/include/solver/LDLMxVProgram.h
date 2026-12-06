// Address: 0x1684320 | Name: _ZN3RBX6Solver13LDLMxVProgramD2Ev
void __fastcall RBX::Solver::LDLMxVProgram::~LDLMxVProgram(RBX::Solver::LDLMxVProgram_0 *this)
{
  this->outputExtendedWorkspace.mSize = 0;
  if ( this->outputExtendedWorkspace.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->outputExtendedWorkspace.mData);
    this->outputExtendedWorkspace.mCapacity = 0;
    this->outputExtendedWorkspace.mData = 0;
  }
  this->inputExtendedWorkspace.mSize = 0;
  if ( this->inputExtendedWorkspace.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->inputExtendedWorkspace.mData);
    this->inputExtendedWorkspace.mCapacity = 0;
    this->inputExtendedWorkspace.mData = 0;
  }
  this->lColumnDescriptions.mSize = 0;
  if ( this->lColumnDescriptions.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->lColumnDescriptions.mData);
    this->lColumnDescriptions.mCapacity = 0;
    this->lColumnDescriptions.mData = 0;
  }
  this->rowIndexation.mSize = 0;
  if ( this->rowIndexation.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->rowIndexation.mData);
    this->rowIndexation.mCapacity = 0;
    this->rowIndexation.mData = 0;
  }
  this->dOperatorCoords_deprecated.mSize = 0;
  if ( this->dOperatorCoords_deprecated.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->dOperatorCoords_deprecated.mData);
    this->dOperatorCoords_deprecated.mCapacity = 0;
    this->dOperatorCoords_deprecated.mData = 0;
  }
  this->lOperatorCoords_deprecated.mSize = 0;
  if ( this->lOperatorCoords_deprecated.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->lOperatorCoords_deprecated.mData);
    this->lOperatorCoords_deprecated.mCapacity = 0;
    this->lOperatorCoords_deprecated.mData = 0;
  }
}


