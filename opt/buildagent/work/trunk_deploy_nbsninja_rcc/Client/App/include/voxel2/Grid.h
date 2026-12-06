// Address: 0x1e95fe0 | Name: _ZNK3RBX6Voxel26Region11getChunkIdsEj
RBX::Voxel2::IdRange *__fastcall RBX::Voxel2::Region::getChunkIds(
        RBX::Voxel2::IdRange *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        unsigned int chunkSizeLog2)
{
  int x; // r8d
  int v4; // eax
  int y; // r11d
  int v6; // r9d
  int z; // r10d
  int v8; // esi

  x = this->begin_.x;
  v4 = this->end_.x;
  if ( this->begin_.x == v4
    || (y = this->begin_.y, v6 = this->end_.y, y == v6)
    || (z = this->begin_.z, v8 = this->end_.z, z == v8) )
  {
    *(_OWORD *)&retstr->begin_.x = 0;
    *(_QWORD *)&retstr->end_.y = 0;
    return retstr;
  }
  else
  {
    *(_QWORD *)&retstr->begin_.x = ((unsigned __int64)(unsigned int)(y >> chunkSizeLog2) << 32)
                                 | (unsigned int)(x >> chunkSizeLog2);
    retstr->begin_.z = z >> chunkSizeLog2;
    *(_QWORD *)&retstr->end_.x = ((unsigned __int64)(unsigned int)(((v6 - 1) >> chunkSizeLog2) + 1) << 32)
                               | (unsigned int)(((v4 - 1) >> chunkSizeLog2) + 1);
    retstr->end_.z = ((v8 - 1) >> chunkSizeLog2) + 1;
    return retstr;
  }
}


// Address: 0x1e96060 | Name: _ZNK3RBX6Voxel26Region13getChunkCountEj
unsigned __int64 __fastcall RBX::Voxel2::Region::getChunkCount(
        const RBX::Voxel2::Region *this,
        unsigned int chunkSizeLog2)
{
  int x; // r10d
  int v3; // edx
  int y; // r9d
  int v6; // eax
  int z; // r8d
  int v8; // edi

  x = this->begin_.x;
  v3 = this->end_.x;
  if ( this->begin_.x == v3 )
    return 0;
  y = this->begin_.y;
  v6 = this->end_.y;
  if ( y == v6 )
    return 0;
  z = this->begin_.z;
  v8 = this->end_.z;
  if ( z == v8 )
    return 0;
  else
    return ((__int64)((unsigned int)(((v3 - 1) >> chunkSizeLog2) + 1)
                    + ((unsigned __int64)(unsigned int)(((v6 - 1) >> chunkSizeLog2) + 1) << 32)
                    - ((unsigned __int64)(unsigned int)(y >> chunkSizeLog2) << 32)) >> 32)
         * (((v3 - 1) >> chunkSizeLog2) + 1 - (x >> chunkSizeLog2))
         * (__int64)(((v8 - 1) >> chunkSizeLog2) + 1 - (z >> chunkSizeLog2));
}


// Address: 0x1e960e0 | Name: _ZNK3RBX6Voxel26Region12getCellCountEv
unsigned __int64 __fastcall RBX::Voxel2::Region::getCellCount(const RBX::Voxel2::Region *this)
{
  int v1; // eax
  int v3; // ecx
  int v4; // edx

  v1 = this->end_.x - this->begin_.x;
  if ( !v1 )
    return 0;
  v3 = this->end_.y - this->begin_.y;
  if ( !v3 )
    return 0;
  v4 = this->end_.z - this->begin_.z;
  if ( v4 )
    return v1 * (__int64)v3 * v4;
  else
    return 0;
}


