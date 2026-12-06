// Address: 0x1fbdc10 | Name: _ZN3RBX8Graphics13ISuperClusterD2Ev
void __fastcall RBX::Graphics::ISuperCluster::~ISuperCluster(RBX::Graphics::ISuperCluster *this)
{
  ;
}


// Address: 0x1fbdc20 | Name: _ZN3RBX8Graphics13ISuperClusterD0Ev
void __fastcall __noreturn RBX::Graphics::ISuperCluster::~ISuperCluster(RBX::Graphics::ISuperCluster *this)
{
  BUG();
}


// Address: 0x200bc90 | Name: _ZNK3RBX8Graphics12SuperCluster15getSpatialIndexEb
const RBX::Graphics::SpatialGridIndex *__fastcall RBX::Graphics::SuperCluster::getSpatialIndex(
        const RBX::Graphics::SuperCluster *this,
        bool useless)
{
  return (const RBX::Graphics::SpatialGridIndex *)((char *)this + 24);
}


// Address: 0x200bca0 | Name: _ZNK3RBX8Graphics12SuperCluster12getSpaceRootEv
RBX::Instance *__fastcall RBX::Graphics::SuperCluster::getSpaceRoot(const RBX::Graphics::SuperCluster *this)
{
  return 0;
}


