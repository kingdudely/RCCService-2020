// Address: 0xf9ea60 | Name: _ZN3RBX7Network10Replicator28ReferencePropertyChangedItemD2Ev
void __fastcall RBX::Network::Replicator::ReferencePropertyChangedItem::~ReferencePropertyChangedItem(
        RBX::Network::Replicator::ReferencePropertyChangedItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Item = (int (**)(void))off_2886880;
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xf9eaa0 | Name: _ZN3RBX7Network10Replicator28ReferencePropertyChangedItemD0Ev
void __fastcall RBX::Network::Replicator::ReferencePropertyChangedItem::~ReferencePropertyChangedItem(
        RBX::Network::Replicator::ReferencePropertyChangedItem *this)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *v2; // rax

  this->_vptr$Item = (int (**)(void))off_2886880;
  pi = this->instance.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = (_QWORD *)**((_QWORD **)this - 1);
  *((_QWORD *)this - 1) = *v2;
  *v2 = (char *)this - 8;
}


