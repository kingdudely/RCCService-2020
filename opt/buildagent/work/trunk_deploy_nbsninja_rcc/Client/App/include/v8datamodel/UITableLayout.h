// Address: 0x1cf5dc0 | Name: _ZNK3RBX13UITableLayout10getPaddingEv
RBX::UDim2 __fastcall RBX::UITableLayout::getPadding(const RBX::UITableLayout *this)
{
  return *(RBX::UDim2 *)((char *)this + 280);
}


// Address: 0x1cf5dd0 | Name: _ZNK3RBX13UITableLayout21getFillEmptySpaceRowsEv
bool __fastcall RBX::UITableLayout::getFillEmptySpaceRows(const RBX::UITableLayout *this)
{
  return *((_BYTE *)this + 296);
}


// Address: 0x1cf5f30 | Name: _ZNK3RBX13UITableLayout24getFillEmptySpaceColumnsEv
bool __fastcall RBX::UITableLayout::getFillEmptySpaceColumns(const RBX::UITableLayout *this)
{
  return *((_BYTE *)this + 297);
}


// Address: 0x1cf5f40 | Name: _ZNK3RBX13UITableLayout12getMajorAxisEv
RBX::UITableLayout::TableMajorAxis __fastcall RBX::UITableLayout::getMajorAxis(const RBX::UITableLayout *this)
{
  return *((_DWORD *)this + 75);
}


// Address: 0x1cf6ed0 | Name: _ZN3RBX13UITableLayout10DescendantD2Ev
void __fastcall RBX::UITableLayout::Descendant::~Descendant(RBX::UITableLayout::Descendant *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  rbx::signals::slot_base *v4; // rdi
  rbx::signals::slot_base *v5; // rdi
  boost::detail::sp_counted_base *pi; // rdi

  rbx::signals::connection::disconnect(&this->preferredSizeChangedConn.con);
  p = this->preferredSizeChangedConn.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->childRemovedConn.con);
  v3 = this->childRemovedConn.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  rbx::signals::connection::disconnect(&this->childAddedConn.con);
  v4 = this->childAddedConn.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  rbx::signals::connection::disconnect(&this->changedConn.con);
  v5 = this->changedConn.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  pi = this->guiBase.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


