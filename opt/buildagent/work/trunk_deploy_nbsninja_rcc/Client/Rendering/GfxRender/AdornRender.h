// Address: 0x1fa2690 | Name: _ZN3RBX8Graphics9AdornMeshD2Ev
void __fastcall RBX::Graphics::AdornMesh::~AdornMesh(RBX::Graphics::AdornMesh *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Renderable = (int (**)(void))off_29A55C0;
  pi = this->texture.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Graphics::Renderable::~Renderable(this);
}


// Address: 0x1fa26f0 | Name: _ZN3RBX8Graphics9AdornMeshD0Ev
void __fastcall RBX::Graphics::AdornMesh::~AdornMesh(RBX::Graphics::AdornMesh *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$Renderable = (int (**)(void))off_29A55C0;
  pi = this->texture.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Graphics::Renderable::~Renderable(this);
  operator delete(this);
}


