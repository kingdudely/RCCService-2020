// Address: 0x1fbed80 | Name: _ZN3RBX8Graphics11FastCluster14getStatsBucketEv
RBX::ClusterStats *__fastcall RBX::Graphics::FastCluster::getStatsBucket(RBX::Graphics::FastCluster *this)
{
  RBX::ClusterStats *v1; // rax

  v1 = *(RBX::ClusterStats **)(*((_QWORD *)this + 2) + 1744LL);
  if ( *((_QWORD *)this + 31) )
    return v1 + 12;
  if ( *((_BYTE *)this + 264) )
    return v1 + 11;
  return v1 + 10;
}


// Address: 0x1febad0 | Name: _ZNK3RBX8Graphics11LightObject10getExtentsEv
const RBX::Extents *__fastcall RBX::Graphics::LightObject::getExtents(const RBX::Graphics::LightObject *this)
{
  return (const RBX::Extents *)((char *)this + 40);
}


