// Address: 0x16aaac0 | Name: _ZN3RBX6Solver10IslandizerD2Ev
void __fastcall RBX::Solver::Islandizer::~Islandizer(RBX::Solver::Islandizer *this)
{
  this->tempInt32Buffer.mSize = 0;
  if ( this->tempInt32Buffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->tempInt32Buffer.mData);
    this->tempInt32Buffer.mCapacity = 0;
    this->tempInt32Buffer.mData = 0;
  }
  this->tempUInt32Buffer.mSize = 0;
  if ( this->tempUInt32Buffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->tempUInt32Buffer.mData);
    this->tempUInt32Buffer.mCapacity = 0;
    this->tempUInt32Buffer.mData = 0;
  }
  this->tempUInt8Buffer2.mSize = 0;
  if ( this->tempUInt8Buffer2.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->tempUInt8Buffer2.mData);
    this->tempUInt8Buffer2.mCapacity = 0;
    this->tempUInt8Buffer2.mData = 0;
  }
  this->tempUInt8Buffer.mSize = 0;
  if ( this->tempUInt8Buffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->tempUInt8Buffer.mData);
    this->tempUInt8Buffer.mCapacity = 0;
    this->tempUInt8Buffer.mData = 0;
  }
  this->bodyIndexPairsBuffer.mSize = 0;
  if ( this->bodyIndexPairsBuffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->bodyIndexPairsBuffer.mData);
    this->bodyIndexPairsBuffer.mCapacity = 0;
    this->bodyIndexPairsBuffer.mData = 0;
  }
  this->constraintDescriptionPtrBuffer.mSize = 0;
  if ( this->constraintDescriptionPtrBuffer.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->constraintDescriptionPtrBuffer.mData);
    this->constraintDescriptionPtrBuffer.mCapacity = 0;
    this->constraintDescriptionPtrBuffer.mData = 0;
  }
  this->tempSimBodyPtrBuffer3.mSize = 0;
  if ( this->tempSimBodyPtrBuffer3.mCapacity )
  {
    RBX::Memory::deallocateAligned(this->tempSimBodyPtrBuffer3.mData);
    this->tempSimBodyPtrBuffer3.mCapacity = 0;
    this->tempSimBodyPtrBuffer3.mData = 0;
  }
}


