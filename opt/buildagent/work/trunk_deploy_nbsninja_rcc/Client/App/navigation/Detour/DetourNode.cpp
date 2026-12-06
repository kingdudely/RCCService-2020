// Address: 0x1eec6d0 | Name: _Z10hash_valueRK13dtTilePolyRef
size_t __fastcall hash_value(const dtTilePolyRef *ref)
{
  __int64 v1; // rbx
  dtMeshTile_0 *Tile; // rax
  unsigned __int64 v3; // rax

  v1 = *((_DWORD *)ref + 2) & 0xFFFFF;
  Tile = dtTilePolyRef::getTile(ref);
  v3 = ~((unsigned __int64)Tile + v1) + (((_QWORD)Tile + v1) << 18);
  return (65 * ((21 * (v3 ^ (v3 >> 31))) ^ ((21 * (v3 ^ (v3 >> 31))) >> 11)))
       ^ ((65 * ((21 * (v3 ^ (v3 >> 31))) ^ ((21 * (v3 ^ (v3 >> 31))) >> 11))) >> 22);
}


// Address: 0x1eec780 | Name: _ZN10dtNodePool5clearEv
void __fastcall dtNodePool::clear(dtNodePool *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rcx
  dtNodePool *next; // rdx
  char *ptr; // rsi
  dtNodePool *first; // rdi
  dtNodePool *v6; // rax
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::bucket_pointer buckets; // r15
  boost::unordered::detail::ptr_bucket *v9; // rdi
  size_t v10; // rdx

  if ( this->m_map.table_.size_ )
  {
    for ( i = this->m_map.table_.buckets_[this->m_map.table_.bucket_count_].next_; i; i = i->next_ )
    {
      next = (dtNodePool *)i[4].next_;
      if ( next )
      {
        do
        {
          ptr = next->m_pool.list.ptr;
          first = (dtNodePool *)this->m_pool.first;
          if ( this->m_pool.first && first <= next )
          {
            do
            {
              v6 = first;
              first = (dtNodePool *)first->m_pool.first;
            }
            while ( first && first <= next );
            next->m_pool.first = first;
          }
          else
          {
            next->m_pool.first = first;
            v6 = this;
          }
          v6->m_pool.first = next;
          next = (dtNodePool *)ptr;
        }
        while ( ptr );
      }
    }
    bucket_count = this->m_map.table_.bucket_count_;
    buckets = this->m_map.table_.buckets_;
    v9 = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v9->next_;
      operator delete(v9);
      --this->m_map.table_.size_;
      v9 = buckets[bucket_count].next_;
    }
    while ( v9 );
    v10 = this->m_map.table_.bucket_count_;
    if ( v10 )
      memset(this->m_map.table_.buckets_, 0, 8 * v10);
  }
}


// Address: 0x1eec870 | Name: _ZN10dtNodePool9findNodesE13dtTilePolyRefPP6dtNodem
// local variable allocation has failed, the output may be wrong!
size_t __fastcall dtNodePool::findNodes(dtNodePool *this, dtTilePolyRef id, dtNode **nodes, size_t maxNodes)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::iterator v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const dtTilePolyRef,dtNode *> > >::node_pointer node; // rcx
  size_t result; // rax
  dtNode *v9; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  k = id;
  v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<dtTilePolyRef const,dtNode *>>,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef>>>::find_node(
               &this->m_map.table_,
               &k).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    result = 0;
    if ( maxNodes )
    {
      v9 = (dtNode *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 2);
      if ( v9 )
      {
        result = 0;
        do
        {
          nodes[result++] = v9;
          if ( result >= maxNodes )
            break;
          v9 = v9->next;
        }
        while ( v9 );
      }
    }
  }
  else
  {
    return 0;
  }
  return result;
}


// Address: 0x1eec8e0 | Name: _ZN10dtNodePool8findNodeE13dtTilePolyRefh
// local variable allocation has failed, the output may be wrong!
dtNode *__fastcall dtNodePool::findNode(dtNodePool *this, dtTilePolyRef id, unsigned __int8 state)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::iterator v4; // rax
  dtNode *result; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::key_type v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = id;
  v4.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<dtTilePolyRef const,dtNode *>>,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef>>>::find_node(
               &this->m_map.table_,
               &v6).node_;
  if ( !v4.node_ )
    return 0;
  result = (dtNode *)*((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 2);
  if ( !result )
    return 0;
  while ( (*((_BYTE *)result + 56) & 3) != state )
  {
    result = result->next;
    if ( !result )
      return 0;
  }
  return result;
}


// Address: 0x1eec930 | Name: _ZN10dtNodePool15getOrCreateNodeE13dtTilePolyRefh
// local variable allocation has failed, the output may be wrong!
dtNode *__fastcall dtNodePool::getOrCreateNode(dtNodePool *this, dtTilePolyRef id, unsigned __int8 state)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::iterator v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  boost::object_pool<dtNode,boost::default_user_allocator_new_delete>::element_type *v7; // rbp
  dtNode **p_second; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const dtTilePolyRef,dtNode *> >,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef> > >::key_type v10[3]; // [rsp+0h] [rbp-38h] BYREF

  v10[0] = id;
  v4.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<dtTilePolyRef const,dtNode *>>,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef>>>::find_node(
               &this->m_map.table_,
               v10).node_;
  if ( v4.node_ && (v5 = *((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 2)) != 0 )
  {
    while ( 1 )
    {
      v6 = v5;
      if ( (*(_BYTE *)(v5 + 56) & 3) == state )
        return (dtNode *)v5;
      v5 = *(_QWORD *)(v5 + 8);
      if ( !v5 )
        goto LABEL_7;
    }
  }
  else
  {
    v6 = 0;
LABEL_7:
    v7 = boost::object_pool<dtNode,boost::default_user_allocator_new_delete>::construct(&this->m_pool);
    *(_QWORD *)&v7->cost = 0;
    *(_OWORD *)&v7->parent = 0;
    v7->id = v10[0];
    *((_BYTE *)v7 + 56) = state & 3 | *((_BYTE *)v7 + 56) & 0xE0;
    if ( v6 )
      p_second = (dtNode **)(v6 + 8);
    else
      p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<dtTilePolyRef const,dtNode *>>,dtTilePolyRef,dtNode *,boost::hash<dtTilePolyRef>,std::equal_to<dtTilePolyRef>>>::operator[](
                    &this->m_map.table_,
                    v10)->second;
    *p_second = v7;
  }
  return v7;
}


// Address: 0x1eed130 | Name: _GLOBAL__sub_I_DetourNode.cpp
void __cdecl GLOBAL__sub_I_DetourNode_cpp()
{
  qword_2AB72F0 = (__int64)boost::system::generic_category();
  qword_2AB72F8 = (__int64)boost::system::generic_category();
  qword_2AB7300 = (__int64)boost::system::system_category();
}


