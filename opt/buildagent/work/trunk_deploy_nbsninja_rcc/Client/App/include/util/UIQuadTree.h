// Address: 0x1790eb0 | Name: _ZN3RBX10UIQuadTree15addToUpdateListERKN5boost10shared_ptrINS_7GuiBaseEEEi
void __fastcall RBX::UIQuadTree::addToUpdateList(
        RBX::UIQuadTree *this,
        const boost::shared_ptr<RBX::GuiBase> *gb,
        const int renderIndex)
{
  boost::shared_ptr<RBX::GuiBase>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  unsigned __int64 v5; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  RBX::UIQuadTree::GuiUpdateStruct v8; // [rsp+0h] [rbp-28h] BYREF

  px = gb->px;
  v8.guiBase.px = gb->px;
  pi = gb->pn.pi_;
  v8.guiBase.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v8.renderPos = renderIndex;
  v5 = *((_QWORD *)this + 4);
  if ( v5 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::UIQuadTree::GuiUpdateStruct>::__push_back_slow_path<RBX::UIQuadTree::GuiUpdateStruct>(
      (RBX::UIQuadTree *)((char *)this + 24),
      &v8);
  }
  else
  {
    *(_QWORD *)v5 = px;
    *(_QWORD *)(v5 + 8) = 0;
    v6 = v8.guiBase.pn.pi_;
    v8.guiBase.pn.pi_ = 0;
    *(_QWORD *)(v5 + 8) = v6;
    v8.guiBase.px = 0;
    *(_DWORD *)(v5 + 16) = renderIndex;
    *((_QWORD *)this + 4) = v5 + 24;
  }
  v7 = v8.guiBase.pn.pi_;
  if ( v8.guiBase.pn.pi_ && !_InterlockedSub(&v8.guiBase.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x1792030 | Name: _ZN3RBX10UIQuadTreeD2Ev
void __fastcall RBX::UIQuadTree::~UIQuadTree(RBX::UIQuadTree *this)
{
  bucket *v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi
  char *v7; // r15
  char *v8; // rbx
  volatile signed __int32 *v9; // r12
  char *v10; // rdi

  std::__vector_base<RBX::UIQuadTree::Node>::~__vector_base((RBX::UIQuadTree *)((char *)this + 96));
  v2 = (bucket *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::GuiBase> const,std::vector<int>>>,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase>>,std::equal_to<boost::shared_ptr<RBX::GuiBase>>>>::delete_nodes(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::GuiBase>,std::vector<int> > >,boost::shared_ptr<RBX::GuiBase>,std::vector<int>,boost::hash<boost::shared_ptr<RBX::GuiBase> >,std::equal_to<boost::shared_ptr<RBX::GuiBase> > > > *)this
      + 1,
        &v2[*((_QWORD *)this + 7)],
        0);
      v2 = (bucket *)*((_QWORD *)this + 11);
    }
    operator delete(v2);
    *((_OWORD *)this + 5) = 0;
  }
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 16);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 24;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v3;
    operator delete(v6);
  }
  v7 = *(char **)this;
  if ( *(_QWORD *)this )
  {
    v8 = (char *)*((_QWORD *)this + 1);
    if ( v8 == v7 )
    {
      v10 = *(char **)this;
    }
    else
    {
      do
      {
        v9 = (volatile signed __int32 *)*((_QWORD *)v8 - 2);
        if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        v8 -= 24;
      }
      while ( v7 != v8 );
      v10 = *(char **)this;
    }
    *((_QWORD *)this + 1) = v7;
    operator delete(v10);
  }
}


