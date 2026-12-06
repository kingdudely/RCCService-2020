// Address: 0x1b82f50 | Name: _ZN3RBX13TerrainRegion13setExtentsMinERKN3G3D12Vector3int16E
void __fastcall RBX::TerrainRegion::setExtentsMin(RBX::TerrainRegion *this, const RBX::Vector3int16 *value)
{
  if ( this->extentsMin.x != value->x || this->extentsMin.y != value->y || this->extentsMin.z != value->z )
  {
    this->extentsMin = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A833A0);
  }
}


// Address: 0x1b82fa0 | Name: _ZN3RBX13TerrainRegion13setExtentsMaxERKN3G3D12Vector3int16E
void __fastcall RBX::TerrainRegion::setExtentsMax(RBX::TerrainRegion *this, const RBX::Vector3int16 *value)
{
  if ( this->extentsMax.x != value->x || this->extentsMax.y != value->y || this->extentsMax.z != value->z )
  {
    this->extentsMax = *value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A833F8);
  }
}


