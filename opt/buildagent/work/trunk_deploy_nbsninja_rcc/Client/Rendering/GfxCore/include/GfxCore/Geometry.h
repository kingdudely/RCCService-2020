// Address: 0x20380d0 | Name: _ZN3RBX8Graphics13GeometryBatchD2Ev
void __fastcall RBX::Graphics::GeometryBatch::~GeometryBatch(RBX::Graphics::GeometryBatch_0 *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->geometry.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


