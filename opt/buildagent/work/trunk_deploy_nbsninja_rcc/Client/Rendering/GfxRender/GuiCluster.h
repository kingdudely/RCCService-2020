// Address: 0x1fbdbe0 | Name: _ZNK3RBX8Graphics10GuiCluster15getSpatialIndexEPNS_12PartInstanceEb
RBX::Graphics::SpatialGridIndex __fastcall RBX::Graphics::GuiCluster::getSpatialIndex(
        const RBX::Graphics::GuiCluster *this,
        RBX::PartInstance *part,
        bool isFw)
{
  RBX::Graphics::SpatialGridIndex *v3; // rax
  RBX::Graphics::SpatialGridIndex *v4; // rdi

  v3 = (RBX::Graphics::SpatialGridIndex *)((char *)this + 72);
  v4 = (RBX::Graphics::SpatialGridIndex *)((char *)this + 80);
  if ( isFw )
    v4 = v3;
  return *v4;
}


// Address: 0x1fbdc00 | Name: _ZNK3RBX8Graphics10GuiCluster15getSpatialIndexEb
const RBX::Graphics::SpatialGridIndex *__fastcall RBX::Graphics::GuiCluster::getSpatialIndex(
        const RBX::Graphics::GuiCluster *this,
        bool isFw)
{
  const RBX::Graphics::SpatialGridIndex *result; // rax

  result = (const RBX::Graphics::SpatialGridIndex *)((char *)this + 80);
  if ( isFw )
    return (const RBX::Graphics::SpatialGridIndex *)((char *)this + 72);
  return result;
}


