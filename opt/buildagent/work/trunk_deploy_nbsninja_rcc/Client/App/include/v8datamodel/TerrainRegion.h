// Address: 0x1b83cb0 | Name: _ZNK3RBX13TerrainRegion13getExtentsMinEv
RBX::Vector3int16 __fastcall RBX::TerrainRegion::getExtentsMin(const RBX::TerrainRegion *this)
{
  return (RBX::Vector3int16)(*(unsigned int *)&this->extentsMin.x
                           | ((unsigned __int64)(unsigned __int16)this->extentsMin.z << 32));
}


// Address: 0x1b83e20 | Name: _ZNK3RBX13TerrainRegion13getExtentsMaxEv
RBX::Vector3int16 __fastcall RBX::TerrainRegion::getExtentsMax(const RBX::TerrainRegion *this)
{
  return (RBX::Vector3int16)(*(unsigned int *)&this->extentsMax.x
                           | ((unsigned __int64)(unsigned __int16)this->extentsMax.z << 32));
}


