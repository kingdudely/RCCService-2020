// Address: 0x2058b80 | Name: _ZN3RBX8Graphics17InstancedCluster23KeyD2Ev
void __fastcall RBX::Graphics::InstancedCluster2::Key::~Key(RBX::Graphics::InstancedCluster2::Key *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  pi = this->material.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->mesh.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x2059250 | Name: _ZN3RBX8Graphics17InstancedCluster216getVoxelizerDataEv
const std::vector<RBX::Voxel::VoxelizerPartDescriptor> *__fastcall RBX::Graphics::InstancedCluster2::getVoxelizerData(
        RBX::Graphics::InstancedCluster2 *this)
{
  return (RBX::Graphics::InstancedCluster2 *)((char *)this + 328);
}


