// Address: 0x1624d20 | Name: _ZN3RBX20PartByLocalCharacterD0Ev
void __fastcall RBX::PartByLocalCharacter::~PartByLocalCharacter(RBX::PartByLocalCharacter *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = this->head.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->character.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  operator delete(this);
}


// Address: 0x1624db0 | Name: _ZN3RBX20PartByLocalCharacterD2Ev
void __fastcall RBX::PartByLocalCharacter::~PartByLocalCharacter(RBX::PartByLocalCharacter *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = this->head.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->character.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x1624e30 | Name: _ZN3RBX28UnlockedPartByLocalCharacterD0Ev
void __fastcall RBX::UnlockedPartByLocalCharacter::~UnlockedPartByLocalCharacter(
        RBX::UnlockedPartByLocalCharacter *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = this->head.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->character.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  operator delete(this);
}


// Address: 0x1624ec0 | Name: _ZN3RBX18FilterSameAssemblyD0Ev
// Alternative name is 'j__ZdlPv_701'
// attributes: thunk
void __fastcall RBX::FilterSameAssembly::~FilterSameAssembly(RBX::FilterSameAssembly *this)
{
  operator delete(this);
}


// Address: 0x1624ed0 | Name: _ZN3RBX18PiercingCastFilterD2Ev
void __fastcall RBX::PiercingCastFilter::~PiercingCastFilter(RBX::PiercingCastFilter *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE8C8;
  pi = this->ignoreList.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1624f10 | Name: _ZN3RBX18PiercingCastFilterD0Ev
void __fastcall RBX::PiercingCastFilter::~PiercingCastFilter(RBX::PiercingCastFilter *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE8C8;
  pi = this->ignoreList.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1624f70 | Name: _ZN3RBX27FilterInvisibleNonCollidingD0Ev
// Alternative name is 'j__ZdlPv_702'
// attributes: thunk
void __fastcall RBX::FilterInvisibleNonColliding::~FilterInvisibleNonColliding(RBX::FilterInvisibleNonColliding *this)
{
  operator delete(this);
}


// Address: 0x1624f80 | Name: _ZN3RBX17FilterDescendentsD2Ev
void __fastcall RBX::FilterDescendents::~FilterDescendents(RBX::FilterDescendents *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE740;
  pi = this->inst.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1624fc0 | Name: _ZN3RBX17FilterDescendentsD0Ev
void __fastcall RBX::FilterDescendents::~FilterDescendents(RBX::FilterDescendents *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE740;
  pi = this->inst.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1625020 | Name: _ZN3RBX21FilterDescendentsListD0Ev
// Alternative name is 'j__ZdlPv_703'
// attributes: thunk
void __fastcall RBX::FilterDescendentsList::~FilterDescendentsList(RBX::FilterDescendentsList *this)
{
  operator delete(this);
}


// Address: 0x1625030 | Name: _ZN3RBX21FilterSinglePrimitiveD0Ev
// Alternative name is 'j__ZdlPv_704'
// attributes: thunk
void __fastcall RBX::FilterSinglePrimitive::~FilterSinglePrimitive(RBX::FilterSinglePrimitive *this)
{
  operator delete(this);
}


// Address: 0x1625050 | Name: _ZN3RBX19FilterPrimitiveListD0Ev
// Alternative name is 'j__ZdlPv_705'
// attributes: thunk
void __fastcall RBX::FilterPrimitiveList::~FilterPrimitiveList(RBX::FilterPrimitiveList *this)
{
  operator delete(this);
}


// Address: 0x1625060 | Name: _ZN3RBX19FilterHumanoidPartsD0Ev
// Alternative name is 'j__ZdlPv_706'
// attributes: thunk
void __fastcall RBX::FilterHumanoidParts::~FilterHumanoidParts(RBX::FilterHumanoidParts *this)
{
  operator delete(this);
}


// Address: 0x1625070 | Name: _ZN3RBX27FilterHumanoidNameOcclusionD2Ev
void __fastcall RBX::FilterHumanoidNameOcclusion::~FilterHumanoidNameOcclusion(RBX::FilterHumanoidNameOcclusion *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE7E0;
  pi = this->inst.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x16250b0 | Name: _ZN3RBX27FilterHumanoidNameOcclusionD0Ev
void __fastcall RBX::FilterHumanoidNameOcclusion::~FilterHumanoidNameOcclusion(RBX::FilterHumanoidNameOcclusion *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE7E0;
  pi = this->inst.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1625110 | Name: _ZN3RBX12MergedFilterD0Ev
// Alternative name is 'j__ZdlPv_707'
// attributes: thunk
void __fastcall RBX::MergedFilter::~MergedFilter(RBX::MergedFilter *this)
{
  operator delete(this);
}


