// Address: 0x27610e0 | Name: _ZN3RBX8Graphics12RenderbufferD2Ev
void __fastcall RBX::Graphics::Renderbuffer::~Renderbuffer(RBX::Graphics::Renderbuffer *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->texture.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


