// Address: 0x105fc40 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE6insertERKS7_RKSB_m
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::insert(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::KeyframeSequence> *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  size_t v8; // rsi

  maxSize = this->maxSize;
  v8 = maxSize - 1;
  if ( !maxSize )
    v8 = 0;
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::resize(this, v8);
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x10648a0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x10648c0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::resize(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        size_t newSize)
{
  this->maxSize = newSize;
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::resize(this, newSize);
}


// Address: 0x10648d0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28901D8;
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->index.table_.bucket_count_;
    if ( v5 )
      memset(*p_buckets, 0, 8 * v5);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( v6 )
  {
    if ( this->index.table_.size_ )
    {
      v7 = this->index.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->index.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*p_buckets;
    }
    operator delete(v6);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>>::clear(&this->list);
}


// Address: 0x10649e0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1064a00 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        size_t newSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::List *p_list; // r15
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map *p_index; // r12
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer prev; // rdx
  unsigned __int64 prev_low; // rcx
  char *v8; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer next; // rcx
  const std::string *v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >>::const_iterator v17; // rsi

  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_list = &this->list;
    p_index = &this->index;
    do
    {
      prev = p_list->__end_.__prev_;
      prev_low = LOBYTE(p_list->__end_.__prev_[1].__prev_);
      if ( (prev_low & 1) != 0 )
      {
        v8 = (char *)prev[2].__prev_;
        next = prev[1].__next_;
      }
      else
      {
        v8 = (char *)&prev[1].__prev_ + 1;
        next = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)(prev_low >> 1);
      }
      v10 = (const std::string *)&prev[1];
      if ( next )
      {
        v11 = (unsigned __int8)next & 1;
        if ( next == (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)((char *)&dword_0 + 1) )
        {
          v12 = 0;
          if ( !v11 )
            goto LABEL_15;
LABEL_14:
          v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
          goto LABEL_15;
        }
        v13 = v11 - (_QWORD)next;
        v12 = 0;
        do
        {
          v14 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
          v12 = v14 ^ (v8[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
          v8 += 2;
          v13 += 2;
        }
        while ( v13 );
        if ( v11 )
          goto LABEL_14;
      }
      else
      {
        v12 = 0;
      }
LABEL_15:
      v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &p_index->table_,
                    2147483649u
                  * ((21
                    * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                     ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                      ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                    v10,
                    (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v15.node_ )
      {
        node = v15.node_;
        v17.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)*((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 3);
        this->totalMemory -= (size_t)v17.__ptr_[2].__next_;
        std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>>::erase(
          p_list,
          v17);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
          &p_index->table_,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
      }
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x1064bb0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE6insertERKS7_RKSB_m
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::KeyframeSequence> *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map_Iter v7; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >>::const_iterator v9; // rsi
  boost::shared_ptr<RBX::KeyframeSequence>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // r12
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *v12; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer next; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> v14; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  size_t v16; // [rsp+18h] [rbp-70h]
  boost::shared_ptr<RBX::KeyframeSequence>::element_type *v17; // [rsp+20h] [rbp-68h]
  boost::detail::sp_counted_base *v18; // [rsp+28h] [rbp-60h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> v19; // [rsp+30h] [rbp-58h] BYREF
  void *v20; // [rsp+40h] [rbp-48h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *v21; // [rsp+48h] [rbp-40h]

  v7.node_ = RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::internalTouch(
               this,
               key).node_;
  if ( v7.node_ )
  {
    node = v7.node_;
    v9.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= (size_t)v9.__ptr_[2].__next_;
    std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>>::erase(
      &this->list,
      v9);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  px = data->px;
  pi = data->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::string::basic_string(&v14, key);
  v16 = dataMemSize;
  v17 = px;
  v18 = pi;
  v12 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *)operator new(0x40u);
  v12[2].__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)ptr;
  v12[1] = v14;
  v14 = 0;
  ptr = 0;
  v12[2].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)dataMemSize;
  v12[3].__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)px;
  v18 = 0;
  v12[3].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer)pi;
  v17 = 0;
  v12->__prev_ = &this->list.__end_;
  next = this->list.__end_.__next_;
  v12->__next_ = next;
  next->__prev_ = v12;
  this->list.__end_.__next_ = v12;
  ++this->list.__size_alloc_.__value_;
  if ( ((__int64)v14.__prev_ & 1) != 0 )
  {
    operator delete(ptr);
    v12 = this->list.__end_.__next_;
  }
  std::string::basic_string(&v19, key);
  v21 = v12;
  v14 = v19;
  ptr = v20;
  v19 = 0;
  v20 = 0;
  v16 = (size_t)v12;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>(
    &this->index.table_,
    &v14,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > *)&v14);
  if ( ((__int64)v14.__prev_ & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v19.__prev_ & 1) != 0 )
    operator delete(v20);
  this->totalMemory += dataMemSize;
}


// Address: 0x1065120 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1065bd0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_16KeyframeSequenceEEENS8_4hashIS7_EEE5fetchERKS7_PSB_Pmb
bool __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> > *this,
        const std::string *key,
        boost::shared_ptr<RBX::KeyframeSequence> *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence> > >,void *> > > >::node_pointer node; // rbp
  __int64 v18; // rax
  boost::shared_ptr<RBX::KeyframeSequence>::element_type *v19; // rcx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v22; // al

  v8 = *(unsigned __int8 *)key;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)key + 2);
    v10 = *((_QWORD *)key + 1);
  }
  else
  {
    v9 = (char *)key + 1;
    v10 = v8 >> 1;
  }
  p_index = &this->index;
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_13;
LABEL_12:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_13;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_12;
LABEL_13:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::KeyframeSequence>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v16.node_ )
  {
    node = v16.node_;
    if ( touch )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::KeyframeSequence>,boost::hash<std::string>>::internalTouch(
        this,
        key);
    if ( result )
    {
      v18 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      v19 = *(boost::shared_ptr<RBX::KeyframeSequence>::element_type **)(v18 + 48);
      v20 = *(boost::detail::sp_counted_base **)(v18 + 56);
      if ( v20 )
        _InterlockedAdd(&v20->use_count_, 1u);
      result->px = v19;
      pi = result->pn.pi_;
      result->pn.pi_ = v20;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    v22 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v22;
}


// Address: 0x1228d10 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1228d30 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::resize(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        size_t newSize)
{
  this->maxSize = newSize;
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      this,
      (const std::string *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1228d70 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6insertERKS7_RKSC_m
void __fastcall RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::insert(
        RBX::SizeEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v7; // r13

  maxSize = this->maxSize;
  v7 = maxSize - 1;
  if ( !maxSize )
    v7 = 0;
  while ( this->list.__size_alloc_.__value_ > v7 )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      this,
      (const std::string *)&this->list.__end_.__prev_[1]);
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x1228dd0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1228df0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        size_t newSize)
{
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      this,
      (const std::string *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1228e20 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6insertERKS7_RKSC_m
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map_Iter v7; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >>::const_iterator v9; // rsi
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // r12
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *v12; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer next; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> v14; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  size_t v16; // [rsp+18h] [rbp-70h]
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v17; // [rsp+20h] [rbp-68h]
  boost::detail::sp_counted_base *v18; // [rsp+28h] [rbp-60h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> v19; // [rsp+30h] [rbp-58h] BYREF
  void *v20; // [rsp+40h] [rbp-48h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *v21; // [rsp+48h] [rbp-40h]

  v7.node_ = RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::internalTouch(
               this,
               key).node_;
  if ( v7.node_ )
  {
    node = v7.node_;
    v9.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= (size_t)v9.__ptr_[2].__next_;
    std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>>::erase(
      &this->list,
      v9);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  px = data->px;
  pi = data->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::string::basic_string(&v14, key);
  v16 = dataMemSize;
  v17 = px;
  v18 = pi;
  v12 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *)operator new(0x40u);
  v12[2].__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)ptr;
  v12[1] = v14;
  v14 = 0;
  ptr = 0;
  v12[2].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)dataMemSize;
  v12[3].__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)px;
  v18 = 0;
  v12[3].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)pi;
  v17 = 0;
  v12->__prev_ = &this->list.__end_;
  next = this->list.__end_.__next_;
  v12->__next_ = next;
  next->__prev_ = v12;
  this->list.__end_.__next_ = v12;
  ++this->list.__size_alloc_.__value_;
  if ( ((__int64)v14.__prev_ & 1) != 0 )
  {
    operator delete(ptr);
    v12 = this->list.__end_.__next_;
  }
  std::string::basic_string(&v19, key);
  v21 = v12;
  v14 = v19;
  ptr = v20;
  v19 = 0;
  v20 = 0;
  v16 = (size_t)v12;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>(
    &this->index.table_,
    &v14,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > *)&v14);
  if ( ((__int64)v14.__prev_ & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v19.__prev_ & 1) != 0 )
    operator delete(v20);
  this->totalMemory += dataMemSize;
}


// Address: 0x1229100 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6removeERKS7_
bool __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map *p_index; // r14
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >>::const_iterator v13; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( !v5 )
  {
    v8 = 0;
    goto LABEL_13;
  }
  v7 = v5 & 1;
  if ( v5 != 1 )
  {
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( !v7 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v8 = 0;
  if ( v7 )
LABEL_12:
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
LABEL_13:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->index.table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v11.node_ )
  {
    node = v11.node_;
    v13.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer)*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= (size_t)v13.__ptr_[2].__next_;
    std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>>::erase(
      &this->list,
      v13);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &p_index->table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0x12294f0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1229c10 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28A3298;
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->index.table_.bucket_count_;
    if ( v5 )
      memset(*p_buckets, 0, 8 * v5);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( v6 )
  {
    if ( this->index.table_.size_ )
    {
      v7 = this->index.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->index.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*p_buckets;
    }
    operator delete(v6);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>>::clear(&this->list);
}


// Address: 0x1229d20 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~MemEnforcedLRUCache(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1229d40 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::resize(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        size_t newMemSize)
{
  this->maxMemSize = newMemSize;
  while ( this->totalMemory > newMemSize )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
      this,
      (const std::string *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1229d80 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE6insertERKS7_RKSC_m
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::insert(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *data,
        size_t dataMemSize)
{
  size_t maxMemSize; // r13
  bool v5; // cf
  size_t v6; // r13

  maxMemSize = this->maxMemSize;
  v5 = maxMemSize < dataMemSize;
  v6 = maxMemSize - dataMemSize;
  if ( !v5 )
  {
    while ( this->totalMemory > v6 )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::remove(
        this,
        (const std::string *)&this->list.__end_.__prev_[1]);
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::insert(
      this,
      key,
      data,
      dataMemSize);
  }
}


// Address: 0x1229f40 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEENS8_4hashIS7_EEE5fetchERKS7_PSC_Pmb
bool __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> > *this,
        const std::string *key,
        boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > >,void *> > > >::node_pointer node; // rbp
  __int64 v18; // rax
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v19; // rcx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v22; // al

  v8 = *(unsigned __int8 *)key;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)key + 2);
    v10 = *((_QWORD *)key + 1);
  }
  else
  {
    v9 = (char *)key + 1;
    v10 = v8 >> 1;
  }
  p_index = &this->index;
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_13;
LABEL_12:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_13;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_12;
LABEL_13:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v16.node_ )
  {
    node = v16.node_;
    if ( touch )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>,boost::hash<std::string>>::internalTouch(
        this,
        key);
    if ( result )
    {
      v18 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      v19 = *(boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type **)(v18 + 48);
      v20 = *(boost::detail::sp_counted_base **)(v18 + 56);
      if ( v20 )
        _InterlockedAdd(&v20->use_count_, 1u);
      result->px = v19;
      pi = result->pn.pi_;
      result->pn.pi_ = v20;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    v22 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v22;
}


// Address: 0x1258e40 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::resize(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  this->maxSize = newSize;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(this, &v3);
  }
}


// Address: 0x1258ea0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  this->maxSize = newSize;
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
      this,
      (const std::pair<std::string,std::string > *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1258ee0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::resize(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(this, &v3);
  }
}


// Address: 0x1258f40 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE6removeERKN5boost9unordered15iterator_detail8iteratorINS6_6detail8ptr_nodeINSt3__14pairIKS1_NSB_15__list_iteratorINSC_IS1_NSC_ImS2_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        const RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter *miter)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer node; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  size_t v6; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rax
  boost::unordered::detail::ptr_bucket *v8; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rcx
  size_t v10; // rax

  v2 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 9);
  this->totalMemory -= v2[11];
  v3 = *v2;
  *(_QWORD *)(v3 + 8) = v2[1];
  *(_QWORD *)v2[1] = v3;
  --this->list.__size_alloc_.__value_;
  std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> > *)(v2 + 2));
  operator delete(v2);
  node = miter->node_;
  next = miter->node_->next_;
  v6 = miter->node_->hash_ & (this->index.table_.bucket_count_ - 1);
  v7 = this->index.table_.buckets_[v6].next_;
  do
  {
    v8 = v7;
    v7 = v7->next_;
  }
  while ( v7 != node );
  do
  {
    v8->next_ = node->next_;
    if ( (node->value_base_.data_.data_.buf[48] & 1) != 0 )
    {
      operator delete(*((void **)&node->value_base_.data_.data_.align_ + 8));
      if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
      {
LABEL_8:
        if ( (node->value_base_.data_.data_.buf[0] & 1) == 0 )
          goto LABEL_10;
LABEL_9:
        operator delete(*((void **)&node->value_base_.data_.data_.align_ + 2));
        goto LABEL_10;
      }
    }
    else if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(*((void **)&node->value_base_.data_.data_.align_ + 5));
    if ( (node->value_base_.data_.data_.buf[0] & 1) != 0 )
      goto LABEL_9;
LABEL_10:
    operator delete(node);
    --this->index.table_.size_;
    if ( v8->next_ )
    {
      v10 = (__int64)v8->next_[1].next_ & (this->index.table_.bucket_count_ - 1);
      if ( v10 == v6 )
      {
        v10 = v6;
        goto LABEL_18;
      }
      buckets = this->index.table_.buckets_;
      buckets[v10].next_ = v8;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v10 = v6;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    buckets[v6].next_ = 0;
LABEL_18:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer)v8->next_;
    v6 = v10;
  }
  while ( v8->next_ != next );
}


// Address: 0x1259210 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
      this,
      (const std::pair<std::string,std::string > *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1259240 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE6removeERKS9_
bool __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key)
{
  size_t v2; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v3; // rax
  boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > > *node; // r15
  __int64 *v5; // rbx
  __int64 v6; // rax

  v2 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
               &this->index.table_,
               v2,
               key,
               (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v3.node_ )
  {
    node = v3.node_;
    v5 = (__int64 *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 6);
    this->totalMemory -= v5[8];
    v6 = *v5;
    *(_QWORD *)(v6 + 8) = v5[1];
    *(_QWORD *)v5[1] = v6;
    --this->list.__size_alloc_.__value_;
    std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> > *)(v5 + 2));
    operator delete(v5);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
      &this->index.table_,
      node,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
    return 1;
  }
  else
  {
    return 0;
  }
}


// Address: 0x1259bd0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEED2Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this)
{
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *next; // rbx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *v3; // rdx
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *v4; // r14

  this->_vptr$LRUCache = (int (**)(void))&off_28A4378;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)this->list.__end_.__next_;
    v3 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *)next->_vptr$LRUCache;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->list.__size_alloc_.__value_ = 0;
    if ( next != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)&this->list )
    {
      do
      {
        v4 = (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)next->list.__end_.__prev_;
        std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> > *)&next->list.__end_.__next_);
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)&this->list );
    }
  }
}


// Address: 0x125a8a0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this)
{
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x125a8c0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE6insertERKS9_RKSA_m
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::CachedContent *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v7; // r13

  maxSize = this->maxSize;
  v7 = maxSize - 1;
  if ( !maxSize )
    v7 = 0;
  while ( this->list.__size_alloc_.__value_ > v7 )
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::remove(
      this,
      (const std::pair<std::string,std::string > *)&this->list.__end_.__prev_[1]);
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x125a990 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this)
{
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x125a9b0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE6insertERKS9_RKSA_m
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::CachedContent *data,
        size_t dataMemSize)
{
  size_t v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer node; // rbx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer next; // rax
  _QWORD *v9; // rbp
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *v10; // rcx
  __int64 v11; // rdx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rcx
  __int64 v13; // rax
  boost::shared_ptr<const std::string >::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<const std::string >::element_type *v16; // rbx
  boost::detail::sp_counted_base *v17; // rax
  size_t v18; // r14
  char *v19; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *v20; // r15
  _QWORD *p_prev; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > > *v22; // r14
  const std::pair<std::string,std::string > *v23; // rbx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v24; // rbp
  size_t v25; // rbx
  boost::detail::sp_counted_base *v26; // [rsp+0h] [rbp-F8h]
  boost::detail::sp_counted_base *v27; // [rsp+8h] [rbp-F0h]
  __int128 k; // [rsp+10h] [rbp-E8h] BYREF
  void *v29; // [rsp+20h] [rbp-D8h]
  __int128 v30; // [rsp+28h] [rbp-D0h] BYREF
  void *ptr; // [rsp+38h] [rbp-C0h]
  size_t v32; // [rsp+40h] [rbp-B8h]
  boost::shared_ptr<const std::string >::element_type *v33; // [rsp+48h] [rbp-B0h]
  boost::detail::sp_counted_base *v34; // [rsp+50h] [rbp-A8h]
  boost::shared_ptr<const std::string >::element_type *v35; // [rsp+58h] [rbp-A0h]
  boost::detail::sp_counted_base *v36; // [rsp+60h] [rbp-98h]
  size_t v37; // [rsp+68h] [rbp-90h]
  __int128 v38; // [rsp+70h] [rbp-88h] BYREF
  void *v39; // [rsp+80h] [rbp-78h]
  __int128 v40; // [rsp+88h] [rbp-70h] BYREF
  void *v41; // [rsp+98h] [rbp-60h]
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v42; // [rsp+A0h] [rbp-58h]
  char *v43; // [rsp+A8h] [rbp-50h]
  const std::pair<std::string,std::string > *v44; // [rsp+B0h] [rbp-48h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *v45; // [rsp+B8h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > > *p_table; // [rsp+C0h] [rbp-38h]

  v37 = dataMemSize;
  v5 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
               &this->index.table_,
               v5,
               key,
               (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    next = this->list.__end_.__next_;
    v9 = (_QWORD *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
    if ( next == (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v9 )
    {
      v10 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *)v9[1];
    }
    else
    {
      v10 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *)v9[1];
      if ( v10 != next )
      {
        v11 = *v9;
        *(_QWORD *)(v11 + 8) = v10;
        *(_QWORD *)v9[1] = v11;
        prev = next->__prev_;
        prev->__next_ = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v9;
        *v9 = prev;
        next->__prev_ = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v9;
        v9[1] = next;
        v10 = next;
      }
    }
    this->totalMemory -= v9[8];
    v13 = *v9;
    *(_QWORD *)(v13 + 8) = v10;
    *(_QWORD *)v9[1] = v13;
    --this->list.__size_alloc_.__value_;
    std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> > *)(v9 + 2));
    operator delete(v9);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
      &this->index.table_,
      node,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
  }
  p_table = &this->index.table_;
  px = data->data.px;
  pi = data->data.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v27 = pi;
  v16 = data->filename.px;
  v17 = data->filename.pn.pi_;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  v45 = this;
  v26 = v17;
  std::string::basic_string(&k, key);
  v44 = key;
  v43 = (char *)key + 24;
  std::string::basic_string(&v30, (char *)key + 24);
  v18 = v37;
  v32 = v37;
  v33 = px;
  v34 = v27;
  v35 = v16;
  v36 = v26;
  v19 = (char *)operator new(0x68u);
  *((_QWORD *)v19 + 4) = v29;
  *((_OWORD *)v19 + 1) = k;
  k = 0;
  v29 = 0;
  *((_QWORD *)v19 + 7) = ptr;
  *(_OWORD *)(v19 + 40) = v30;
  v30 = 0;
  ptr = 0;
  *((_QWORD *)v19 + 8) = v18;
  *((_QWORD *)v19 + 9) = px;
  v34 = 0;
  *((_QWORD *)v19 + 10) = v27;
  v33 = 0;
  *((_QWORD *)v19 + 11) = v16;
  v36 = 0;
  *((_QWORD *)v19 + 12) = v26;
  v35 = 0;
  v20 = v45;
  *(_QWORD *)v19 = &v45->list;
  p_prev = &v20->list.__end_.__next_->__prev_;
  *((_QWORD *)v19 + 1) = p_prev;
  *p_prev = v19;
  v20->list.__end_.__next_ = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v19;
  ++v20->list.__size_alloc_.__value_;
  if ( (v30 & 1) != 0 )
    operator delete(ptr);
  v22 = p_table;
  v23 = v44;
  if ( (k & 1) != 0 )
    operator delete(v29);
  v24 = v20->list.__end_.__next_;
  std::string::basic_string(&v38, v23);
  std::string::basic_string(&v40, v43);
  v42 = v24;
  v29 = v39;
  k = v38;
  v38 = 0;
  v39 = 0;
  ptr = v41;
  v30 = v40;
  v40 = 0;
  v41 = 0;
  v32 = (size_t)v24;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::emplace_impl<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>(
    v22,
    &k,
    (std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > *)&k);
  v25 = v37;
  if ( (v30 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (k & 1) == 0 )
    {
LABEL_17:
      if ( (v40 & 1) == 0 )
        goto LABEL_18;
LABEL_23:
      operator delete(v41);
      if ( (v38 & 1) == 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  else if ( (k & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v29);
  if ( (v40 & 1) != 0 )
    goto LABEL_23;
LABEL_18:
  if ( (v38 & 1) != 0 )
LABEL_19:
    operator delete(v39);
LABEL_20:
  v20->totalMemory += v25;
}


// Address: 0x125aeb0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE5clearEv
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::clear(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this)
{
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *next; // rbx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *v3; // rdx
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *v4; // r12
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t v8; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)this->list.__end_.__next_;
    v3 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *)next->_vptr$LRUCache;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->list.__size_alloc_.__value_ = 0;
    if ( next != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)&this->list )
    {
      do
      {
        v4 = (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)next->list.__end_.__prev_;
        std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> > *)&next->list.__end_.__next_);
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *)&this->list );
    }
  }
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v7 = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v7->next_;
      if ( ((__int64)v7[5].next_ & 1) != 0 )
        operator delete(v7[7].next_);
      if ( ((__int64)v7[2].next_ & 1) != 0 )
        operator delete(v7[4].next_);
      operator delete(v7);
      --this->index.table_.size_;
      v7 = buckets[bucket_count].next_;
    }
    while ( v7 );
    v8 = this->index.table_.bucket_count_;
    if ( v8 )
      memset(this->index.table_.buckets_, 0, 8 * v8);
  }
  this->totalMemory = 0;
}


// Address: 0x125b5e0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x125b600 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE6insertERKS1_RKS2_m
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::CachedContent *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v6; // r14
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-38h] BYREF

  maxSize = this->maxSize;
  v6 = maxSize - 1;
  if ( !maxSize )
    v6 = 0;
  while ( this->list.__size_alloc_.__value_ > v6 )
  {
    miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                    &this->index.table_,
                    &this->list.__end_.__prev_[1]).node_;
    if ( miter.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(this, &miter);
  }
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(this, key, data, dataMemSize);
}


// Address: 0x125b700 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEED2Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *v5; // rbx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v6; // rdx
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *v7; // r14

  this->_vptr$LRUCache = (int (**)(void))&off_28A4408;
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::clear(this);
  buckets = this->index.table_.buckets_;
  if ( !buckets )
    goto LABEL_14;
  if ( !this->index.table_.size_ )
    goto LABEL_13;
  bucket_count = this->index.table_.bucket_count_;
  next = buckets[bucket_count].next_;
  do
  {
    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
    if ( ((__int64)next[8].next_ & 1) != 0 )
    {
      operator delete(next[10].next_);
      if ( ((__int64)next[5].next_ & 1) == 0 )
        goto LABEL_9;
    }
    else if ( ((__int64)next[5].next_ & 1) == 0 )
    {
LABEL_9:
      if ( ((__int64)next[2].next_ & 1) == 0 )
        goto LABEL_11;
LABEL_10:
      operator delete(next[4].next_);
      goto LABEL_11;
    }
    operator delete(next[7].next_);
    if ( ((__int64)next[2].next_ & 1) != 0 )
      goto LABEL_10;
LABEL_11:
    operator delete(next);
    --this->index.table_.size_;
    next = buckets[bucket_count].next_;
  }
  while ( next );
  buckets = this->index.table_.buckets_;
LABEL_13:
  operator delete(buckets);
  *(_OWORD *)&this->index.table_.max_load_ = 0;
LABEL_14:
  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    v5 = (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)this->list.__end_.__next_;
    v6 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *)v5->_vptr$LRUCache;
    v6->__next_ = prev->__next_;
    prev->__next_->__prev_ = v6;
    this->list.__size_alloc_.__value_ = 0;
    if ( v5 != (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)&this->list )
    {
      do
      {
        v7 = (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)v5->list.__end_.__prev_;
        std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> > *)&v5->list.__end_.__next_);
        operator delete(v5);
        v5 = v7;
      }
      while ( v7 != (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)&this->list );
    }
  }
}


// Address: 0x125b830 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x125b850 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE6insertERKS1_RKS2_m
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::insert(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::CachedContent *data,
        size_t dataMemSize)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v7; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v9; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v10; // rsi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v12; // rsi
  boost::shared_ptr<const std::string >::element_type *px; // r14
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<const std::string >::element_type *v15; // r15
  boost::detail::sp_counted_base *v16; // rbp
  size_t v17; // rbx
  char *v18; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v19; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v20; // rbp
  size_t v21; // rbx
  __int128 v22; // [rsp+0h] [rbp-118h] BYREF
  void *v23; // [rsp+10h] [rbp-108h]
  __int128 v24; // [rsp+18h] [rbp-100h]
  void *v25; // [rsp+28h] [rbp-F0h]
  __int128 v26; // [rsp+30h] [rbp-E8h]
  void *ptr; // [rsp+40h] [rbp-D8h]
  size_t v28; // [rsp+48h] [rbp-D0h]
  boost::shared_ptr<const std::string >::element_type *v29; // [rsp+50h] [rbp-C8h]
  boost::detail::sp_counted_base *v30; // [rsp+58h] [rbp-C0h]
  boost::shared_ptr<const std::string >::element_type *v31; // [rsp+60h] [rbp-B8h]
  boost::detail::sp_counted_base *v32; // [rsp+68h] [rbp-B0h]
  size_t v33; // [rsp+70h] [rbp-A8h]
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+80h] [rbp-98h] BYREF
  void *v36; // [rsp+90h] [rbp-88h]
  __int128 v37; // [rsp+98h] [rbp-80h]
  void *v38; // [rsp+A8h] [rbp-70h]
  __int128 v39; // [rsp+B0h] [rbp-68h]
  void *v40; // [rsp+C0h] [rbp-58h]
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v41; // [rsp+C8h] [rbp-50h]
  RBX::HttpTarget *other; // [rsp+D8h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > > *p_table; // [rsp+E0h] [rbp-38h]

  v33 = dataMemSize;
  p_table = &this->index.table_;
  v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
               &this->index.table_,
               key).node_;
  if ( v7.node_ )
  {
    next = this->list.__end_.__next_;
    v9 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 9);
    if ( next != v9 )
    {
      v10 = v9->__next_;
      if ( v10 != next )
      {
        prev = v9->__prev_;
        prev->__next_ = v10;
        v9->__next_->__prev_ = prev;
        v12 = next->__prev_;
        v12->__next_ = v9;
        v9->__prev_ = v12;
        next->__prev_ = v9;
        v9->__next_ = next;
      }
    }
    miter.node_ = v7.node_;
    RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::remove(this, &miter);
  }
  else
  {
    miter.node_ = 0;
  }
  px = data->data.px;
  pi = data->data.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v15 = data->filename.px;
  v16 = data->filename.pn.pi_;
  if ( v16 )
    _InterlockedAdd(&v16->use_count_, 1u);
  other = key;
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v22, key);
  v17 = v33;
  v28 = v33;
  v29 = px;
  v30 = pi;
  v31 = v15;
  v32 = v16;
  v18 = (char *)operator new(0x80u);
  *((_QWORD *)v18 + 4) = v23;
  *((_OWORD *)v18 + 1) = v22;
  v22 = 0;
  v23 = 0;
  *((_QWORD *)v18 + 7) = v25;
  *(_OWORD *)(v18 + 40) = v24;
  v24 = 0;
  v25 = 0;
  *((_QWORD *)v18 + 10) = ptr;
  *((_OWORD *)v18 + 4) = v26;
  v26 = 0;
  ptr = 0;
  *((_QWORD *)v18 + 11) = v17;
  *((_QWORD *)v18 + 12) = px;
  v30 = 0;
  *((_QWORD *)v18 + 13) = pi;
  v29 = 0;
  *((_QWORD *)v18 + 14) = v15;
  v32 = 0;
  *((_QWORD *)v18 + 15) = v16;
  v31 = 0;
  *(_QWORD *)v18 = &this->list;
  v19 = this->list.__end_.__next_;
  *((_QWORD *)v18 + 1) = v19;
  v19->__prev_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v18;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer)v18;
  ++this->list.__size_alloc_.__value_;
  std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> > *)&v22);
  v20 = this->list.__end_.__next_;
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v35, other);
  v41 = v20;
  v22 = v35;
  v23 = v36;
  v35 = 0;
  v36 = 0;
  v24 = v37;
  v25 = v38;
  v37 = 0;
  v38 = 0;
  v26 = v39;
  ptr = v40;
  v39 = 0;
  v40 = 0;
  v28 = (size_t)v20;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::emplace_impl<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>(
    p_table,
    &v22,
    (std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > *)&v22);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  v21 = v33;
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_15:
      if ( (v39 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_22;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v23);
  if ( (v39 & 1) == 0 )
  {
LABEL_16:
    if ( (v37 & 1) == 0 )
      goto LABEL_17;
LABEL_23:
    operator delete(v38);
    if ( (v35 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
LABEL_22:
  operator delete(v40);
  if ( (v37 & 1) != 0 )
    goto LABEL_23;
LABEL_17:
  if ( (v35 & 1) != 0 )
LABEL_18:
    operator delete(v36);
LABEL_19:
  this->totalMemory += v21;
}


// Address: 0x125bcb0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE5clearEv
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::clear(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this)
{
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *next; // rbx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v3; // rdx
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *v4; // r12
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t v8; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)this->list.__end_.__next_;
    v3 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *)next->_vptr$LRUCache;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->list.__size_alloc_.__value_ = 0;
    if ( next != (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)&this->list )
    {
      do
      {
        v4 = (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)next->list.__end_.__prev_;
        std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>::~pair((std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> > *)&next->list.__end_.__next_);
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *)&this->list );
    }
  }
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v7 = buckets[bucket_count].next_;
    while ( 1 )
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v7->next_;
      if ( ((__int64)v7[8].next_ & 1) != 0 )
      {
        operator delete(v7[10].next_);
        if ( ((__int64)v7[5].next_ & 1) != 0 )
          goto LABEL_7;
      }
      else if ( ((__int64)v7[5].next_ & 1) != 0 )
      {
LABEL_7:
        operator delete(v7[7].next_);
        if ( ((__int64)v7[2].next_ & 1) == 0 )
          goto LABEL_13;
LABEL_12:
        operator delete(v7[4].next_);
        goto LABEL_13;
      }
      if ( ((__int64)v7[2].next_ & 1) != 0 )
        goto LABEL_12;
LABEL_13:
      operator delete(v7);
      --this->index.table_.size_;
      v7 = buckets[bucket_count].next_;
      if ( !v7 )
      {
        v8 = this->index.table_.bucket_count_;
        if ( v8 )
          memset(this->index.table_.buckets_, 0, 8 * v8);
        break;
      }
    }
  }
  this->totalMemory = 0;
}


// Address: 0x125ed00 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13CachedContentENS_16HttpTargetHasherEE5fetchERKS1_PS2_Pmb
bool __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::fetch(
        RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        RBX::CachedContent *result,
        size_t *size,
        bool touch)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v7; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer node; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v9; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v11; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *v12; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v14; // rdx
  _QWORD *v15; // rbp
  boost::shared_ptr<const std::string >::element_type *v16; // rcx
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::string >::element_type *v19; // rcx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  bool v22; // al

  v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
               &this->index.table_,
               key).node_;
  if ( v7.node_ )
  {
    node = v7.node_;
    if ( touch )
    {
      v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                   &this->index.table_,
                   key).node_;
      if ( v9.node_ )
      {
        next = this->list.__end_.__next_;
        v11 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::CachedContent> >,void *> *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 9);
        if ( next != v11 )
        {
          v12 = v11->__next_;
          if ( v12 != next )
          {
            prev = v11->__prev_;
            prev->__next_ = v12;
            v11->__next_->__prev_ = prev;
            v14 = next->__prev_;
            v14->__next_ = v11;
            v11->__prev_ = v14;
            next->__prev_ = v11;
            v11->__next_ = next;
          }
        }
      }
    }
    if ( result )
    {
      v15 = (_QWORD *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 9);
      v16 = (boost::shared_ptr<const std::string >::element_type *)v15[12];
      v17 = (boost::detail::sp_counted_base *)v15[13];
      if ( v17 )
        _InterlockedAdd(&v17->use_count_, 1u);
      result->data.px = v16;
      pi = result->data.pn.pi_;
      result->data.pn.pi_ = v17;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v19 = (boost::shared_ptr<const std::string >::element_type *)v15[14];
      v20 = (boost::detail::sp_counted_base *)v15[15];
      if ( v20 )
        _InterlockedAdd(&v20->use_count_, 1u);
      result->filename.px = v19;
      v21 = result->filename.pn.pi_;
      result->filename.pn.pi_ = v20;
      if ( v21 )
      {
        if ( !_InterlockedSub(&v21->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
    }
    v22 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 9) + 88LL);
  }
  else
  {
    return 0;
  }
  return v22;
}


// Address: 0x125ee50 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13CachedContentEN5boost4hashIS9_EEE5fetchERKS9_PSA_Pmb
bool __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::fetch(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        RBX::CachedContent *result,
        size_t *size,
        bool touch)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::CachedContent,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // rbp
  size_t v9; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v10; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > > >::node_pointer node; // r15
  size_t v12; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v13; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *v15; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *v16; // rdx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *>::__link_pointer v18; // rdx
  _QWORD *v19; // rbp
  boost::shared_ptr<const std::string >::element_type *v20; // rcx
  boost::detail::sp_counted_base *v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::string >::element_type *v23; // rcx
  boost::detail::sp_counted_base *v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  bool v26; // al

  p_index = &this->index;
  v9 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                &this->index.table_,
                v9,
                key,
                (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v10.node_ )
  {
    node = v10.node_;
    if ( touch )
    {
      v12 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
              &p_index->table_,
              key);
      v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::CachedContent>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &p_index->table_,
                    v12,
                    key,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v13.node_ )
      {
        next = this->list.__end_.__next_;
        v15 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::CachedContent> >,void *> *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 6);
        if ( next != v15 )
        {
          v16 = v15->__next_;
          if ( v16 != next )
          {
            prev = v15->__prev_;
            prev->__next_ = v16;
            v15->__next_->__prev_ = prev;
            v18 = next->__prev_;
            v18->__next_ = v15;
            v15->__prev_ = v18;
            next->__prev_ = v15;
            v15->__next_ = next;
          }
        }
      }
    }
    if ( result )
    {
      v19 = (_QWORD *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
      v20 = (boost::shared_ptr<const std::string >::element_type *)v19[9];
      v21 = (boost::detail::sp_counted_base *)v19[10];
      if ( v21 )
        _InterlockedAdd(&v21->use_count_, 1u);
      result->data.px = v20;
      pi = result->data.pn.pi_;
      result->data.pn.pi_ = v21;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v23 = (boost::shared_ptr<const std::string >::element_type *)v19[11];
      v24 = (boost::detail::sp_counted_base *)v19[12];
      if ( v24 )
        _InterlockedAdd(&v24->use_count_, 1u);
      result->filename.px = v23;
      v25 = result->filename.pn.pi_;
      result->filename.pn.pi_ = v24;
      if ( v25 )
      {
        if ( !_InterlockedSub(&v25->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
          if ( !_InterlockedSub(&v25->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
        }
      }
    }
    v26 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 6) + 64LL);
  }
  else
  {
    return 0;
  }
  return v26;
}


// Address: 0x1263ae0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28A47E8;
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->index.table_.bucket_count_;
    if ( v5 )
      memset(*p_buckets, 0, 8 * v5);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( v6 )
  {
    if ( this->index.table_.size_ )
    {
      v7 = this->index.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->index.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*p_buckets;
    }
    operator delete(v6);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>>::clear(&this->list);
}


// Address: 0x1263bf0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE18sizeEnforcedInsertERKS7_RKS9_mm
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::sizeEnforcedInsert(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        const std::string *id,
        const RBX::BatchThumbnailFetcher::BatchThumbnailResult *data,
        size_t maxSize,
        size_t dataMemSize)
{
  unsigned __int64 v6; // r14
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter *p_miter; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer prev; // rdx
  unsigned __int64 prev_low; // rcx
  char *v10; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer next; // rcx
  const std::string *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter *v15; // r9
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter miter; // [rsp+20h] [rbp-38h] BYREF

  v6 = maxSize - 1;
  if ( !maxSize )
    v6 = 0;
  if ( this->list.__size_alloc_.__value_ > v6 )
  {
    p_miter = &miter;
    do
    {
      prev = this->list.__end_.__prev_;
      prev_low = LOBYTE(prev[1].__prev_);
      if ( (prev_low & 1) != 0 )
      {
        v10 = (char *)prev[2].__prev_;
        next = prev[1].__next_;
      }
      else
      {
        v10 = (char *)&prev[1].__prev_ + 1;
        next = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer)(prev_low >> 1);
      }
      v12 = (const std::string *)&prev[1];
      if ( next )
      {
        v13 = (unsigned __int8)next & 1;
        if ( next == (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer)((char *)&dword_0 + 1) )
        {
          v14 = 0;
          if ( !v13 )
            goto LABEL_17;
        }
        else
        {
          v15 = p_miter;
          v16 = v13 - (_QWORD)next;
          v14 = 0;
          do
          {
            v17 = v14 ^ (*v10 + (v14 >> 2) + (v14 << 6) + 2654435769u);
            v14 = v17 ^ (v10[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
            v10 += 2;
            v16 += 2;
          }
          while ( v16 );
          p_miter = v15;
          if ( !v13 )
            goto LABEL_17;
        }
        v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v10;
      }
      else
      {
        v14 = 0;
      }
LABEL_17:
      miter.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &this->index.table_,
                      2147483649u
                    * ((21
                      * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                       ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                        ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                      v12,
                      (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( miter.node_ )
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::remove(
          this,
          p_miter);
    }
    while ( this->list.__size_alloc_.__value_ > v6 );
  }
  (*((void (__fastcall **)(RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *, const std::string *, const RBX::BatchThumbnailFetcher::BatchThumbnailResult *, size_t))this->_vptr$LRUCache
   + 3))(
    this,
    id,
    data,
    dataMemSize);
}


// Address: 0x1264dd0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1264df0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > > *v2; // rax
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::unordered_map<std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>>::find(
                 &this->index,
                 (const boost::unordered::unordered_map<std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > > >::key_type *)&this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::remove(
        this,
        &v3);
  }
}


// Address: 0x1264e50 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE6insertERKS7_RKS9_m
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        const std::string *key,
        const RBX::BatchThumbnailFetcher::BatchThumbnailResult *data,
        size_t dataMemSize)
{
  char *v6; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer v8; // rbx
  _BYTE v9[24]; // [rsp+0h] [rbp-E8h] BYREF
  __int128 v10; // [rsp+18h] [rbp-D0h] BYREF
  void *ptr; // [rsp+28h] [rbp-C0h]
  __int128 v12; // [rsp+30h] [rbp-B8h] BYREF
  void *v13; // [rsp+40h] [rbp-A8h]
  __int128 k; // [rsp+50h] [rbp-98h] BYREF
  void *v15; // [rsp+60h] [rbp-88h]
  size_t v16; // [rsp+68h] [rbp-80h]
  __int128 v17; // [rsp+70h] [rbp-78h]
  __int128 v18; // [rsp+80h] [rbp-68h]
  void *v19; // [rsp+90h] [rbp-58h]
  __int128 v20; // [rsp+98h] [rbp-50h]
  void *v21; // [rsp+A8h] [rbp-40h]
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter miter; // [rsp+B0h] [rbp-38h] BYREF

  miter.node_ = RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::internalTouch(
                  this,
                  key).node_;
  if ( miter.node_ )
    RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::remove(
      this,
      &miter);
  *(_QWORD *)v9 = dataMemSize;
  *(_OWORD *)&v9[8] = *(_OWORD *)data;
  std::string::basic_string(&v10, (char *)data + 16);
  std::string::basic_string(&v12, (char *)data + 40);
  std::string::basic_string(&k, key);
  v16 = dataMemSize;
  v17 = *(_OWORD *)&v9[8];
  v19 = ptr;
  v18 = v10;
  v10 = 0;
  ptr = 0;
  v21 = v13;
  v20 = v12;
  v12 = 0;
  v13 = 0;
  v6 = (char *)operator new(0x70u);
  *((_QWORD *)v6 + 4) = v15;
  *((_OWORD *)v6 + 1) = k;
  k = 0;
  v15 = 0;
  *((_QWORD *)v6 + 5) = dataMemSize;
  *((_OWORD *)v6 + 3) = v17;
  *((_QWORD *)v6 + 10) = v19;
  *((_OWORD *)v6 + 4) = v18;
  v18 = 0;
  v19 = 0;
  *((_QWORD *)v6 + 13) = v21;
  *(_OWORD *)(v6 + 88) = v20;
  v20 = 0;
  v21 = 0;
  *(_QWORD *)v6 = &this->list;
  next = this->list.__end_.__next_;
  *((_QWORD *)v6 + 1) = next;
  next->__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer)v6;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer)v6;
  ++this->list.__size_alloc_.__value_;
  if ( (v20 & 1) != 0 )
  {
    operator delete(v21);
    if ( (v18 & 1) == 0 )
    {
LABEL_5:
      if ( (k & 1) == 0 )
        goto LABEL_6;
      goto LABEL_16;
    }
  }
  else if ( (v18 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v19);
  if ( (k & 1) == 0 )
  {
LABEL_6:
    if ( (v12 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_7:
    if ( (v10 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_17:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
LABEL_8:
    operator delete(ptr);
LABEL_9:
  v8 = this->list.__end_.__next_;
  std::string::basic_string(v9, key);
  *(_QWORD *)&v10 = v8;
  k = *(_OWORD *)v9;
  v15 = *(void **)&v9[16];
  memset(v9, 0, sizeof(v9));
  v16 = (size_t)v8;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>(
    &this->index.table_,
    &k,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > *)&k);
  if ( (k & 1) != 0 )
    operator delete(v15);
  if ( (v9[0] & 1) != 0 )
    operator delete(*(void **)&v9[16]);
  this->totalMemory += dataMemSize;
}


// Address: 0x1265380 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE6removeERKNSA_9unordered15iterator_detail8iteratorINSE_6detail8ptr_nodeINS1_4pairIKS7_NS1_15__list_iteratorINSJ_IS7_NSJ_ImS9_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::remove(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        const RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter *miter)
{
  __int64 *v2; // rbx
  __int64 v3; // rax

  v2 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 3);
  this->totalMemory -= v2[5];
  v3 = *v2;
  *(_QWORD *)(v3 + 8) = v2[1];
  *(_QWORD *)v2[1] = v3;
  --this->list.__size_alloc_.__value_;
  if ( (v2[11] & 1) == 0 )
  {
    if ( (v2[8] & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete((void *)v2[10]);
    if ( (v2[2] & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete((void *)v2[13]);
  if ( (v2[8] & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (v2[2] & 1) != 0 )
LABEL_4:
    operator delete((void *)v2[4]);
LABEL_5:
  operator delete(v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
    &this->index.table_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)miter->node_);
}


// Address: 0x1265620 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1266b90 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_21BatchThumbnailFetcher20BatchThumbnailResultEN5boost4hashIS7_EEE5fetchERKS7_PS9_Pmb
bool __fastcall RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> > *this,
        const std::string *key,
        RBX::BatchThumbnailFetcher::BatchThumbnailResult *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rax
  int v18; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult> >,void *> > > >::node_pointer node; // rbp
  __int64 v23; // rbx
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  bool v28; // al

  v9 = *(unsigned __int8 *)key;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)key + 2);
    v11 = *((_QWORD *)key + 1);
  }
  else
  {
    v10 = (char *)key + 1;
    v11 = v9 >> 1;
  }
  p_index = &this->index;
  if ( !v11 )
  {
    v14 = 0;
    goto LABEL_13;
  }
  v13 = v11 & 1;
  if ( v11 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_13;
LABEL_12:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v10;
    goto LABEL_13;
  }
  v15 = v13 - v11;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v10 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v10[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v10 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_12;
LABEL_13:
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::BatchThumbnailFetcher::BatchThumbnailResult>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                 ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                  ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v17.node_ )
  {
    node = v17.node_;
    if ( touch )
      RBX::LRUCache<std::string,RBX::BatchThumbnailFetcher::BatchThumbnailResult,boost::hash<std::string>>::internalTouch(
        this,
        key);
    if ( result )
    {
      v23 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      *(_OWORD *)result = *(_OWORD *)(v23 + 48);
      std::string::operator=((soap *)((char *)result + 16), v23 + 64, v18, v19.node_, (size_t)v20.node_, v21.node_);
      std::string::operator=((soap *)((char *)result + 40), v23 + 88, v24, v25, v26, v27);
    }
    v28 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v28;
}


// Address: 0x12ef5b0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE5fetchERKS1_PS3_Pmb
bool __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::fetch(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        RBX::LuaWebService::CachedLuaWebServiceInfo *result,
        size_t *size,
        bool touch)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v7; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > >::node_pointer node; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v9; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v11; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v12; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v14; // rdx
  __int64 v15; // rbx
  const rbx::implementation::type_holder *holder; // rax
  void (__fastcall **v17)(__int64, char *); // rax
  bool v18; // al

  v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
               &this->index.table_,
               key).node_;
  if ( v7.node_ )
  {
    node = v7.node_;
    if ( touch )
    {
      v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                   &this->index.table_,
                   key).node_;
      if ( v9.node_ )
      {
        next = this->list.__end_.__next_;
        v11 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 9);
        if ( next != v11 )
        {
          v12 = v11->__next_;
          if ( v12 != next )
          {
            prev = v11->__prev_;
            prev->__next_ = v12;
            v11->__next_->__prev_ = prev;
            v14 = next->__prev_;
            v14->__next_ = v11;
            v11->__prev_ = v14;
            next->__prev_ = v11;
            v11->__next_ = next;
          }
        }
      }
    }
    if ( result )
    {
      v15 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 9);
      result->value._type = *(const RBX::Reflection::Type **)(v15 + 96);
      if ( (RBX::LuaWebService::CachedLuaWebServiceInfo *)(v15 + 96) != result )
      {
        holder = result->value.value.holder;
        if ( holder )
        {
          holder->destruct(result->value.value.data);
          result->value.value.holder = 0;
        }
        v17 = *(void (__fastcall ***)(__int64, char *))(v15 + 104);
        if ( v17 )
        {
          (*v17)(v15 + 112, result->value.value.data);
          result->value.value.holder = *(const rbx::implementation::type_holder **)(v15 + 104);
        }
      }
    }
    v18 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 9) + 88LL);
  }
  else
  {
    return 0;
  }
  return v18;
}


// Address: 0x12ef790 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE5fetchERKS9_PSB_Pmb
bool __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::fetch(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        RBX::LuaWebService::CachedLuaWebServiceInfo *result,
        size_t *size,
        bool touch)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // rbp
  size_t v9; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v10; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > >::node_pointer node; // r15
  size_t v12; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v13; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v15; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v16; // rdx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v18; // rdx
  __int64 v19; // rbx
  const rbx::implementation::type_holder *holder; // rax
  void (__fastcall **v21)(__int64, char *); // rax
  bool v22; // al

  p_index = &this->index;
  v9 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                &this->index.table_,
                v9,
                key,
                (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v10.node_ )
  {
    node = v10.node_;
    if ( touch )
    {
      v12 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
              &p_index->table_,
              key);
      v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &p_index->table_,
                    v12,
                    key,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v13.node_ )
      {
        next = this->list.__end_.__next_;
        v15 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 6);
        if ( next != v15 )
        {
          v16 = v15->__next_;
          if ( v16 != next )
          {
            prev = v15->__prev_;
            prev->__next_ = v16;
            v15->__next_->__prev_ = prev;
            v18 = next->__prev_;
            v18->__next_ = v15;
            v15->__prev_ = v18;
            next->__prev_ = v15;
            v15->__next_ = next;
          }
        }
      }
    }
    if ( result )
    {
      v19 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
      result->value._type = *(const RBX::Reflection::Type **)(v19 + 72);
      if ( (RBX::LuaWebService::CachedLuaWebServiceInfo *)(v19 + 72) != result )
      {
        holder = result->value.value.holder;
        if ( holder )
        {
          holder->destruct(result->value.value.data);
          result->value.value.holder = 0;
        }
        v21 = *(void (__fastcall ***)(__int64, char *))(v19 + 80);
        if ( v21 )
        {
          (*v21)(v19 + 88, result->value.value.data);
          result->value.value.holder = *(const rbx::implementation::type_holder **)(v19 + 80);
        }
      }
    }
    v22 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 6) + 64LL);
  }
  else
  {
    return 0;
  }
  return v22;
}


// Address: 0x12efcf0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE6insertERKS1_RKS3_m
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::LuaWebService::CachedLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v6; // r14
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-38h] BYREF

  maxSize = this->maxSize;
  v6 = maxSize - 1;
  if ( !maxSize )
    v6 = 0;
  while ( this->list.__size_alloc_.__value_ > v6 )
  {
    miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                    &this->index.table_,
                    &this->list.__end_.__prev_[1]).node_;
    if ( miter.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &miter);
  }
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x12efd80 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE6insertERKS9_RKSB_m
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::LuaWebService::CachedLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v5; // r12
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v6; // rbp
  size_t v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v8; // rax
  boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > *node; // r14
  std::list<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >>::const_iterator v10; // rsi

  maxSize = this->maxSize;
  v5 = maxSize - 1;
  if ( !maxSize )
    v5 = 0;
  while ( this->list.__size_alloc_.__value_ > v5 )
  {
    v6 = this->list.__end_.__prev_ + 1;
    v7 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
           &this->index.table_,
           v6);
    v8.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                 &this->index.table_,
                 v7,
                 (const std::pair<std::string,std::string > *)v6,
                 (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
    if ( v8.node_ )
    {
      node = v8.node_;
      v10.__ptr_ = (std::__list_const_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer)*((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 6);
      this->totalMemory -= (size_t)v10.__ptr_[4].__prev_;
      std::list<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::erase(
        &this->list,
        v10);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
        &this->index.table_,
        node,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
    }
  }
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x12efe40 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::resize(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &v3);
  }
}


// Address: 0x12efea0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE6insertERKS1_RKS3_m
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::LuaWebService::CachedLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map *p_index; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v9; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v11; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v12; // rsi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v14; // rsi
  const rbx::implementation::type_holder *holder; // rax
  rbx::implementation::type_holder *v16; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v17; // rbp
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v18; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v19; // rbx
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+8h] [rbp-180h] BYREF
  __int128 v21; // [rsp+10h] [rbp-178h] BYREF
  void *v22; // [rsp+20h] [rbp-168h]
  __int128 v23; // [rsp+28h] [rbp-160h] BYREF
  void *v24; // [rsp+38h] [rbp-150h]
  __int128 v25; // [rsp+40h] [rbp-148h]
  void *v26; // [rsp+50h] [rbp-138h]
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v27; // [rsp+58h] [rbp-130h]
  __int128 k; // [rsp+90h] [rbp-F8h] BYREF
  void *ptr; // [rsp+A0h] [rbp-E8h]
  __int128 v30; // [rsp+A8h] [rbp-E0h]
  void *v31; // [rsp+B8h] [rbp-D0h]
  __int128 v32; // [rsp+C0h] [rbp-C8h]
  void *v33; // [rsp+D0h] [rbp-B8h]
  __int128 v34; // [rsp+D8h] [rbp-B0h]
  void (__fastcall **v35)(_BYTE *); // [rsp+E8h] [rbp-A0h]
  _BYTE v36[96]; // [rsp+F0h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+150h] [rbp-38h]

  v37 = __readfsqword(0x28u);
  p_index = &this->index;
  v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
               &this->index.table_,
               key).node_;
  if ( v9.node_ )
  {
    next = this->list.__end_.__next_;
    v11 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 9);
    if ( next != v11 )
    {
      v12 = v11->__next_;
      if ( v12 != next )
      {
        prev = v11->__prev_;
        prev->__next_ = v12;
        v11->__next_->__prev_ = prev;
        v14 = next->__prev_;
        v14->__next_ = v11;
        v11->__prev_ = v14;
        next->__prev_ = v11;
        v11->__next_ = next;
      }
    }
    miter.node_ = v9.node_;
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
      this,
      &miter);
  }
  else
  {
    miter.node_ = 0;
  }
  *(_QWORD *)&v21 = dataMemSize;
  *((_QWORD *)&v21 + 1) = data->value._type;
  v22 = 0;
  holder = data->value.value.holder;
  if ( holder )
  {
    holder->construct(data->value.value.data, (char *)&v23);
    v16 = (rbx::implementation::type_holder *)data->value.value.holder;
  }
  else
  {
    v16 = 0;
  }
  v22 = v16;
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&k, key);
  v34 = v21;
  v35 = 0;
  if ( v22 )
  {
    (*((void (__fastcall **)(__int128 *, _BYTE *))v22 + 1))(&v23, v36);
    v35 = (void (__fastcall **)(_BYTE *))v22;
    if ( v22 )
    {
      (*((void (__fastcall **)(__int128 *))v22 + 2))(&v23);
      v22 = 0;
    }
  }
  else
  {
    v35 = 0;
  }
  *((_QWORD *)&v21 + 1) = RBX::Reflection::Type::getSingleton<void>();
  if ( v22 )
  {
    (*((void (__fastcall **)(__int128 *))v22 + 2))(&v23);
    v22 = 0;
  }
  v17 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *)operator new(0xD0u);
  v17->__prev_ = 0;
  std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>::pair(
    (std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> > *)&v17[1],
    (std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> > *)&k);
  v17->__prev_ = &this->list.__end_;
  v18 = this->list.__end_.__next_;
  v17->__next_ = v18;
  v18->__prev_ = v17;
  this->list.__end_.__next_ = v17;
  ++this->list.__size_alloc_.__value_;
  if ( v35 )
    v35[2](v36);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_20:
      if ( (k & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v31);
  if ( (k & 1) != 0 )
LABEL_21:
    operator delete(ptr);
LABEL_22:
  if ( v22 )
    (*((void (__fastcall **)(__int128 *))v22 + 2))(&v23);
  v19 = this->list.__end_.__next_;
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v21, key);
  v27 = v19;
  k = v21;
  ptr = v22;
  v21 = 0;
  v22 = 0;
  v30 = v23;
  v31 = v24;
  v23 = 0;
  v24 = 0;
  v32 = v25;
  v33 = v26;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v34 = v19;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::emplace_impl<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>(
    &p_index->table_,
    &k,
    (std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > *)&k);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_26:
      if ( (k & 1) == 0 )
        goto LABEL_27;
      goto LABEL_37;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v31);
  if ( (k & 1) == 0 )
  {
LABEL_27:
    if ( (v25 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(ptr);
  if ( (v25 & 1) == 0 )
  {
LABEL_28:
    if ( (v23 & 1) == 0 )
      goto LABEL_29;
LABEL_39:
    operator delete(v24);
    if ( (v21 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
LABEL_38:
  operator delete(v26);
  if ( (v23 & 1) != 0 )
    goto LABEL_39;
LABEL_29:
  if ( (v21 & 1) != 0 )
LABEL_30:
    operator delete(v22);
LABEL_31:
  this->totalMemory += dataMemSize;
}


// Address: 0x12f0440 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE6removeERKN5boost9unordered15iterator_detail8iteratorINS7_6detail8ptr_nodeINSt3__14pairIKS1_NSC_15__list_iteratorINSD_IS1_NSD_ImS3_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter *miter)
{
  std::list<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >>::const_iterator v3; // rsi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > >::node_pointer node; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  size_t v6; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rax
  boost::unordered::detail::ptr_bucket *v8; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rcx
  size_t v10; // rax

  v3.__ptr_ = (std::__list_const_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 9);
  this->totalMemory -= (size_t)v3.__ptr_[5].__next_;
  std::list<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::erase(
    &this->list,
    v3);
  node = miter->node_;
  next = node->next_;
  v6 = node->hash_ & (this->index.table_.bucket_count_ - 1);
  v7 = this->index.table_.buckets_[v6].next_;
  do
  {
    v8 = v7;
    v7 = v7->next_;
  }
  while ( v7 != node );
  do
  {
    v8->next_ = node->next_;
    if ( (node->value_base_.data_.data_.buf[48] & 1) != 0 )
    {
      operator delete(*((void **)&node->value_base_.data_.data_.align_ + 8));
      if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
      {
LABEL_8:
        if ( (node->value_base_.data_.data_.buf[0] & 1) == 0 )
          goto LABEL_10;
LABEL_9:
        operator delete(*((void **)&node->value_base_.data_.data_.align_ + 2));
        goto LABEL_10;
      }
    }
    else if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(*((void **)&node->value_base_.data_.data_.align_ + 5));
    if ( (node->value_base_.data_.data_.buf[0] & 1) != 0 )
      goto LABEL_9;
LABEL_10:
    operator delete(node);
    --this->index.table_.size_;
    if ( v8->next_ )
    {
      v10 = (__int64)v8->next_[1].next_ & (this->index.table_.bucket_count_ - 1);
      if ( v10 == v6 )
      {
        v10 = v6;
        goto LABEL_18;
      }
      buckets = this->index.table_.buckets_;
      buckets[v10].next_ = v8;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v10 = v6;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    buckets[v6].next_ = 0;
LABEL_18:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > >::node_pointer)v8->next_;
    v6 = v10;
  }
  while ( v8->next_ != next );
}


// Address: 0x12f0cb0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // r12
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v4; // rbx
  size_t v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v6; // rax
  boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > *node; // rbx
  std::list<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >>::const_iterator v8; // rsi

  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_index = &this->index;
    do
    {
      v4 = this->list.__end_.__prev_ + 1;
      v5 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
             &p_index->table_,
             v4);
      v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                   &p_index->table_,
                   v5,
                   (const std::pair<std::string,std::string > *)v4,
                   (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v6.node_ )
      {
        node = v6.node_;
        v8.__ptr_ = (std::__list_const_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 6);
        this->totalMemory -= (size_t)v8.__ptr_[4].__prev_;
        std::list<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::erase(
          &this->list,
          v8);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
          &p_index->table_,
          node,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
      }
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x12f0d40 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE6insertERKS9_RKSB_m
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::LuaWebService::CachedLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  size_t v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v8; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > >::node_pointer node; // rbx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer next; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v11; // rsi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *v12; // rcx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer prev; // rdx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v14; // rcx
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::List *p_list; // r14
  const rbx::implementation::type_holder *holder; // rax
  rbx::implementation::type_holder *v17; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v18; // rbp
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // [rsp+0h] [rbp-178h]
  __int128 v20; // [rsp+10h] [rbp-168h] BYREF
  void *v21; // [rsp+20h] [rbp-158h]
  __int128 v22; // [rsp+28h] [rbp-150h] BYREF
  void *v23; // [rsp+38h] [rbp-140h]
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v24; // [rsp+40h] [rbp-138h]
  __int128 __x; // [rsp+90h] [rbp-E8h] BYREF
  void *v26; // [rsp+A0h] [rbp-D8h]
  __int128 v27; // [rsp+A8h] [rbp-D0h] BYREF
  void *ptr; // [rsp+B8h] [rbp-C0h]
  __int128 v29; // [rsp+C0h] [rbp-B8h]
  void (__fastcall **v30)(_BYTE *); // [rsp+D0h] [rbp-A8h]
  _BYTE v31[104]; // [rsp+D8h] [rbp-A0h] BYREF
  unsigned __int64 v32; // [rsp+140h] [rbp-38h]

  v32 = __readfsqword(0x28u);
  v7 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  p_index = &this->index;
  v8.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
               &this->index.table_,
               v7,
               key,
               (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v8.node_ )
  {
    node = v8.node_;
    next = this->list.__end_.__next_;
    v11 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
    if ( next != v11 )
    {
      v12 = v11->__next_;
      if ( v12 != next )
      {
        prev = v11->__prev_;
        prev->__next_ = v12;
        v11->__next_->__prev_ = prev;
        v14 = next->__prev_;
        v14->__next_ = v11;
        v11->__prev_ = v14;
        next->__prev_ = v11;
        v11->__next_ = next;
      }
    }
    this->totalMemory -= (size_t)v11[4].__prev_;
    p_list = &this->list;
    std::list<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::erase(
      &this->list,
      (std::list<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >>::const_iterator)v11);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
      &p_index->table_,
      node,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
  }
  else
  {
    p_list = &this->list;
  }
  *(_QWORD *)&v20 = dataMemSize;
  *((_QWORD *)&v20 + 1) = data->value._type;
  v21 = 0;
  holder = data->value.value.holder;
  if ( holder )
  {
    holder->construct(data->value.value.data, (char *)&v22);
    v17 = (rbx::implementation::type_holder *)data->value.value.holder;
  }
  else
  {
    v17 = 0;
  }
  v21 = v17;
  std::string::basic_string(&__x, key);
  std::string::basic_string(&v27, (char *)key + 24);
  v29 = v20;
  v30 = 0;
  if ( v21 )
  {
    (*((void (__fastcall **)(__int128 *, _BYTE *))v21 + 1))(&v22, v31);
    v30 = (void (__fastcall **)(_BYTE *))v21;
    (*((void (__fastcall **)(__int128 *))v21 + 2))(&v22);
    v21 = 0;
  }
  else
  {
    v30 = 0;
  }
  *((_QWORD *)&v20 + 1) = RBX::Reflection::Type::getSingleton<void>();
  std::list<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::push_front(
    p_list,
    &__x);
  if ( v30 )
    v30[2](v31);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  if ( (__x & 1) != 0 )
    operator delete(v26);
  v18 = this->list.__end_.__next_;
  std::string::basic_string(&v20, key);
  std::string::basic_string(&v22, (char *)key + 24);
  v24 = v18;
  v26 = v21;
  __x = v20;
  v20 = 0;
  v21 = 0;
  ptr = v23;
  v27 = v22;
  v22 = 0;
  v23 = 0;
  *(_QWORD *)&v29 = v18;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::emplace_impl<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>(
    &p_index->table_,
    &__x,
    (std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > *)&__x);
  if ( (v27 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (__x & 1) == 0 )
    {
LABEL_21:
      if ( (v22 & 1) == 0 )
        goto LABEL_22;
LABEL_27:
      operator delete(v23);
      if ( (v20 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_23;
    }
  }
  else if ( (__x & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v26);
  if ( (v22 & 1) != 0 )
    goto LABEL_27;
LABEL_22:
  if ( (v20 & 1) != 0 )
LABEL_23:
    operator delete(v21);
LABEL_24:
  this->totalMemory += dataMemSize;
}


// Address: 0x12f2580 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7198;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
  operator delete(this);
}


// Address: 0x12f25e0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // r12
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer v4; // rbx
  size_t v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v6; // rax
  boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > *node; // rbx
  std::list<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >>::const_iterator v8; // rsi

  this->maxSize = newSize;
  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_index = &this->index;
    do
    {
      v4 = this->list.__end_.__prev_ + 1;
      v5 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
             &p_index->table_,
             v4);
      v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                   &p_index->table_,
                   v5,
                   (const std::pair<std::string,std::string > *)v4,
                   (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v6.node_ )
      {
        node = v6.node_;
        v8.__ptr_ = (std::__list_const_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>::__link_pointer)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 6);
        this->totalMemory -= (size_t)v8.__ptr_[4].__prev_;
        std::list<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::erase(
          &this->list,
          v8);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
          &p_index->table_,
          node,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)node->next_);
      }
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x12f2690 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEED2Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7198;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
}


// Address: 0x12f26f0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7198;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
  operator delete(this);
}


// Address: 0x12f27e0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService23CachedLuaWebServiceInfoEN5boost4hashIS9_EEE5clearEv
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v4; // rdx

  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[5].next_ & 1) != 0 )
        operator delete(next[7].next_);
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v4 = this->index.table_.bucket_count_;
    if ( v4 )
      memset(this->index.table_.buckets_, 0, 8 * v4);
  }
  this->totalMemory = 0;
}


// Address: 0x12f2920 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x12f2940 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::resize(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  this->maxSize = newSize;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &v3);
  }
}


// Address: 0x12f29a0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEED2Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28A7228;
  std::__list_imp<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
  if ( !this->index.table_.size_ )
  {
    p_buckets = (void **)&this->index.table_.buckets_;
    goto LABEL_14;
  }
  bucket_count = this->index.table_.bucket_count_;
  buckets = this->index.table_.buckets_;
  p_buckets = (void **)&this->index.table_.buckets_;
  next = buckets[bucket_count].next_;
  do
  {
    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
    if ( ((__int64)next[8].next_ & 1) != 0 )
    {
      operator delete(next[10].next_);
      if ( ((__int64)next[5].next_ & 1) == 0 )
        goto LABEL_8;
    }
    else if ( ((__int64)next[5].next_ & 1) == 0 )
    {
LABEL_8:
      if ( ((__int64)next[2].next_ & 1) == 0 )
        goto LABEL_10;
LABEL_9:
      operator delete(next[4].next_);
      goto LABEL_10;
    }
    operator delete(next[7].next_);
    if ( ((__int64)next[2].next_ & 1) != 0 )
      goto LABEL_9;
LABEL_10:
    operator delete(next);
    --this->index.table_.size_;
    next = buckets[bucket_count].next_;
  }
  while ( next );
  v5 = this->index.table_.bucket_count_;
  if ( v5 )
    memset(*p_buckets, 0, 8 * v5);
LABEL_14:
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( !v6 )
    goto LABEL_27;
  if ( !this->index.table_.size_ )
    goto LABEL_26;
  v7 = this->index.table_.bucket_count_;
  v8 = v6[v7].next_;
  while ( 2 )
  {
    v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
    if ( ((__int64)v8[8].next_ & 1) != 0 )
    {
      operator delete(v8[10].next_);
      if ( ((__int64)v8[5].next_ & 1) == 0 )
        goto LABEL_22;
LABEL_18:
      operator delete(v8[7].next_);
      if ( ((__int64)v8[2].next_ & 1) != 0 )
        goto LABEL_23;
      goto LABEL_24;
    }
    if ( ((__int64)v8[5].next_ & 1) != 0 )
      goto LABEL_18;
LABEL_22:
    if ( ((__int64)v8[2].next_ & 1) != 0 )
LABEL_23:
      operator delete(v8[4].next_);
LABEL_24:
    operator delete(v8);
    --this->index.table_.size_;
    v8 = v6[v7].next_;
    if ( v8 )
      continue;
    break;
  }
  v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer)*p_buckets;
LABEL_26:
  operator delete(v6);
  *(_OWORD *)&this->index.table_.max_load_ = 0;
LABEL_27:
  std::__list_imp<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->list);
}


// Address: 0x12f2b20 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService23CachedLuaWebServiceInfoENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x12f39b0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7368;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
  operator delete(this);
}


// Address: 0x12f3a10 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // r15
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v3; // rbx
  size_t v4; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter miter; // [rsp+8h] [rbp-30h] BYREF

  this->maxSize = newSize;
  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_index = &this->index;
    do
    {
      v3 = this->list.__end_.__prev_ + 1;
      v4 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
             &p_index->table_,
             v3);
      miter.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                      &p_index->table_,
                      v4,
                      (const std::pair<std::string,std::string > *)v3,
                      (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( miter.node_ )
        RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
          this,
          &miter);
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x12f3aa0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE6insertERKS9_RKSB_m
void __fastcall RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::SizeEnforcedLRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::LuaWebService::CachedRawLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v5; // r15
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v6; // r14
  size_t v7; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter miter; // [rsp+10h] [rbp-38h] BYREF

  maxSize = this->maxSize;
  v5 = maxSize - 1;
  if ( !maxSize )
    v5 = 0;
  while ( this->list.__size_alloc_.__value_ > v5 )
  {
    v6 = this->list.__end_.__prev_ + 1;
    v7 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
           &this->index.table_,
           v6);
    miter.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &this->index.table_,
                    v7,
                    (const std::pair<std::string,std::string > *)v6,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
    if ( miter.node_ )
      RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
        this,
        &miter);
  }
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x12f3b60 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEED2Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7368;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
}


// Address: 0x12f3bc0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEED0Ev
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  this->_vptr$LRUCache = (int (**)(void))&off_28A7368;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(this);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
  operator delete(this);
}


// Address: 0x12f3c20 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE6resizeEm
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::resize(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        size_t newSize)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // r15
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v3; // rbx
  size_t v4; // rax
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter miter; // [rsp+8h] [rbp-30h] BYREF

  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_index = &this->index;
    do
    {
      v3 = this->list.__end_.__prev_ + 1;
      v4 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
             &p_index->table_,
             v3);
      miter.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                      &p_index->table_,
                      v4,
                      (const std::pair<std::string,std::string > *)v3,
                      (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( miter.node_ )
        RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
          this,
          &miter);
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x12f3cb0 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE6insertERKS9_RKSB_m
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::insert(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        const RBX::LuaWebService::CachedRawLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // rbp
  size_t v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v10; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *v12; // rdx
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *v13; // rsi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v15; // rsi
  char *v16; // rax
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v17; // rcx
  size_t v18; // r14
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v19; // rbx
  _BYTE v20[24]; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v21; // [rsp+18h] [rbp-C0h] BYREF
  void *v22; // [rsp+28h] [rbp-B0h]
  std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v23; // [rsp+30h] [rbp-A8h]
  __int128 k; // [rsp+40h] [rbp-98h] BYREF
  void *ptr; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+58h] [rbp-80h] BYREF
  void *v27; // [rsp+68h] [rbp-70h]
  size_t v28; // [rsp+70h] [rbp-68h]
  __int128 v29; // [rsp+78h] [rbp-60h]
  void *v30; // [rsp+88h] [rbp-50h]
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter miter; // [rsp+98h] [rbp-40h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > > *p_table; // [rsp+A0h] [rbp-38h]

  p_index = &this->index;
  v9 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                &this->index.table_,
                v9,
                key,
                (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v10.node_ )
  {
    next = this->list.__end_.__next_;
    v12 = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *)*((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 6);
    if ( next != v12 )
    {
      v13 = v12->__next_;
      if ( v13 != next )
      {
        prev = v12->__prev_;
        prev->__next_ = v13;
        v12->__next_->__prev_ = prev;
        v15 = next->__prev_;
        v15->__next_ = v12;
        v12->__prev_ = v15;
        next->__prev_ = v12;
        v12->__next_ = next;
      }
    }
    miter.node_ = v10.node_;
    RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
      this,
      &miter);
  }
  else
  {
    miter.node_ = 0;
  }
  *(_QWORD *)v20 = dataMemSize;
  std::string::basic_string(&v20[8], data);
  std::string::basic_string(&k, key);
  p_table = &p_index->table_;
  std::string::basic_string(&v26, (char *)key + 24);
  v28 = dataMemSize;
  v29 = *(_OWORD *)&v20[8];
  v30 = (void *)v21;
  *(_OWORD *)&v20[8] = 0;
  *(_QWORD *)&v21 = 0;
  v16 = (char *)operator new(0x60u);
  *((_QWORD *)v16 + 4) = ptr;
  *((_OWORD *)v16 + 1) = k;
  k = 0;
  ptr = 0;
  *((_QWORD *)v16 + 7) = v27;
  *(_OWORD *)(v16 + 40) = v26;
  v26 = 0;
  v27 = 0;
  *((_QWORD *)v16 + 8) = dataMemSize;
  *((_QWORD *)v16 + 11) = v30;
  *(_OWORD *)(v16 + 72) = v29;
  v29 = 0;
  v30 = 0;
  *(_QWORD *)v16 = &this->list;
  v17 = this->list.__end_.__next_;
  *((_QWORD *)v16 + 1) = v17;
  v17->__prev_ = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer)v16;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer)v16;
  ++this->list.__size_alloc_.__value_;
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v26 & 1) == 0 )
    {
LABEL_9:
      if ( (k & 1) == 0 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  else if ( (v26 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v27);
  if ( (k & 1) != 0 )
LABEL_10:
    operator delete(ptr);
LABEL_11:
  v18 = dataMemSize;
  if ( (v20[8] & 1) != 0 )
    operator delete((void *)v21);
  v19 = this->list.__end_.__next_;
  std::string::basic_string(v20, key);
  std::string::basic_string(&v21, (char *)key + 24);
  v23 = v19;
  ptr = *(void **)&v20[16];
  k = *(_OWORD *)v20;
  memset(v20, 0, sizeof(v20));
  v27 = v22;
  v26 = v21;
  v21 = 0;
  v22 = 0;
  v28 = (size_t)v19;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::emplace_impl<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>(
    p_table,
    &k,
    (std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > *)&k);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (k & 1) == 0 )
    {
LABEL_15:
      if ( (v21 & 1) == 0 )
        goto LABEL_16;
LABEL_24:
      operator delete(v22);
      if ( (v20[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  else if ( (k & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(ptr);
  if ( (v21 & 1) != 0 )
    goto LABEL_24;
LABEL_16:
  if ( (v20[0] & 1) != 0 )
LABEL_17:
    operator delete(*(void **)&v20[16]);
LABEL_18:
  this->totalMemory += v18;
}


// Address: 0x12f4140 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE5clearEv
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v4; // rdx

  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[5].next_ & 1) != 0 )
        operator delete(next[7].next_);
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v4 = this->index.table_.bucket_count_;
    if ( v4 )
      memset(this->index.table_.buckets_, 0, 8 * v4);
  }
  this->totalMemory = 0;
}


// Address: 0x12f4280 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE6removeERKNSC_9unordered15iterator_detail8iteratorINSG_6detail8ptr_nodeINS2_IKS9_NS1_15__list_iteratorINS2_IS9_NS2_ImSB_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::remove(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map_Iter *miter)
{
  __int64 *v2; // rbx
  __int64 v3; // rax

  v2 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 6);
  this->totalMemory -= v2[8];
  v3 = *v2;
  *(_QWORD *)(v3 + 8) = v2[1];
  *(_QWORD *)v2[1] = v3;
  --this->list.__size_alloc_.__value_;
  if ( (v2[9] & 1) == 0 )
  {
    if ( (v2[5] & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete((void *)v2[7]);
    if ( (v2[2] & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete((void *)v2[11]);
  if ( (v2[5] & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (v2[2] & 1) != 0 )
LABEL_4:
    operator delete((void *)v2[4]);
LABEL_5:
  operator delete(v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::erase_nodes(
    &this->index.table_,
    miter->node_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::node_pointer)miter->node_->next_);
}


// Address: 0x12f4dd0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEED2Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28A73F8;
  std::__list_imp<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
  if ( !this->index.table_.size_ )
  {
    p_buckets = (void **)&this->index.table_.buckets_;
    goto LABEL_14;
  }
  bucket_count = this->index.table_.bucket_count_;
  buckets = this->index.table_.buckets_;
  p_buckets = (void **)&this->index.table_.buckets_;
  next = buckets[bucket_count].next_;
  do
  {
    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
    if ( ((__int64)next[8].next_ & 1) != 0 )
    {
      operator delete(next[10].next_);
      if ( ((__int64)next[5].next_ & 1) == 0 )
        goto LABEL_8;
    }
    else if ( ((__int64)next[5].next_ & 1) == 0 )
    {
LABEL_8:
      if ( ((__int64)next[2].next_ & 1) == 0 )
        goto LABEL_10;
LABEL_9:
      operator delete(next[4].next_);
      goto LABEL_10;
    }
    operator delete(next[7].next_);
    if ( ((__int64)next[2].next_ & 1) != 0 )
      goto LABEL_9;
LABEL_10:
    operator delete(next);
    --this->index.table_.size_;
    next = buckets[bucket_count].next_;
  }
  while ( next );
  v5 = this->index.table_.bucket_count_;
  if ( v5 )
    memset(*p_buckets, 0, 8 * v5);
LABEL_14:
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( !v6 )
    goto LABEL_27;
  if ( !this->index.table_.size_ )
    goto LABEL_26;
  v7 = this->index.table_.bucket_count_;
  v8 = v6[v7].next_;
  while ( 2 )
  {
    v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
    if ( ((__int64)v8[8].next_ & 1) != 0 )
    {
      operator delete(v8[10].next_);
      if ( ((__int64)v8[5].next_ & 1) == 0 )
        goto LABEL_22;
LABEL_18:
      operator delete(v8[7].next_);
      if ( ((__int64)v8[2].next_ & 1) != 0 )
        goto LABEL_23;
      goto LABEL_24;
    }
    if ( ((__int64)v8[5].next_ & 1) != 0 )
      goto LABEL_18;
LABEL_22:
    if ( ((__int64)v8[2].next_ & 1) != 0 )
LABEL_23:
      operator delete(v8[4].next_);
LABEL_24:
    operator delete(v8);
    --this->index.table_.size_;
    v8 = v6[v7].next_;
    if ( v8 )
      continue;
    break;
  }
  v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer)*p_buckets;
LABEL_26:
  operator delete(v6);
  *(_OWORD *)&this->index.table_.max_load_ = 0;
LABEL_27:
  std::__list_imp<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->list);
}


// Address: 0x12f4f50 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x12f4f70 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::resize(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  this->maxSize = newSize;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &v3);
  }
}


// Address: 0x12f4fd0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEE6insertERKS1_RKS3_m
void __fastcall RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
        RBX::SizeEnforcedLRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::LuaWebService::CachedRawLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  unsigned __int64 v6; // r14
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+10h] [rbp-38h] BYREF

  maxSize = this->maxSize;
  v6 = maxSize - 1;
  if ( !maxSize )
    v6 = 0;
  while ( this->list.__size_alloc_.__value_ > v6 )
  {
    miter.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                    &this->index.table_,
                    &this->list.__end_.__prev_[1]).node_;
    if ( miter.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &miter);
  }
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
    this,
    key,
    data,
    dataMemSize);
}


// Address: 0x12f5060 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEED0Ev
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x12f5080 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEE6resizeEm
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::resize(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > *v2; // rax
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
                 &this->index.table_,
                 &this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        this,
        &v3);
  }
}


// Address: 0x12f50e0 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEE6insertERKS1_RKS3_m
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::insert(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::HttpTarget *key,
        const RBX::LuaWebService::CachedRawLuaWebServiceInfo *data,
        size_t dataMemSize)
{
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map *p_index; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::iterator v9; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *v11; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *v12; // rsi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v14; // rsi
  __int64 v15; // rbx
  char *v16; // rax
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v17; // rcx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v18; // rbx
  __int128 v19; // [rsp+0h] [rbp-F8h] BYREF
  void *v20; // [rsp+10h] [rbp-E8h]
  __int128 v21; // [rsp+18h] [rbp-E0h]
  void *v22; // [rsp+28h] [rbp-D0h]
  __int128 v23; // [rsp+30h] [rbp-C8h]
  void *v24; // [rsp+40h] [rbp-B8h]
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v25; // [rsp+48h] [rbp-B0h]
  __int128 v26; // [rsp+50h] [rbp-A8h]
  void *v27; // [rsp+60h] [rbp-98h]
  _BYTE v28[24]; // [rsp+70h] [rbp-88h] BYREF
  void *ptr[2]; // [rsp+88h] [rbp-70h]
  void *v30; // [rsp+98h] [rbp-60h]
  __int128 v31; // [rsp+A0h] [rbp-58h]
  void *v32; // [rsp+B0h] [rbp-48h]
  std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer v33; // [rsp+B8h] [rbp-40h]
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter miter; // [rsp+C0h] [rbp-38h] BYREF

  p_index = &this->index;
  v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::find_node(
               &this->index.table_,
               key).node_;
  if ( v9.node_ )
  {
    next = this->list.__end_.__next_;
    v11 = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 9);
    if ( next != v11 )
    {
      v12 = v11->__next_;
      if ( v12 != next )
      {
        prev = v11->__prev_;
        prev->__next_ = v12;
        v11->__next_->__prev_ = prev;
        v14 = next->__prev_;
        v14->__next_ = v11;
        v11->__prev_ = v14;
        next->__prev_ = v11;
        v11->__next_ = next;
      }
    }
    miter.node_ = v9.node_;
    RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
      this,
      &miter);
  }
  else
  {
    miter.node_ = 0;
  }
  *(_QWORD *)v28 = dataMemSize;
  std::string::basic_string(&v28[8], data);
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v19, key);
  v15 = *(_QWORD *)v28;
  v25 = *(std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer *)v28;
  v26 = *(_OWORD *)&v28[8];
  v27 = ptr[0];
  *(_OWORD *)&v28[8] = 0;
  ptr[0] = 0;
  v16 = (char *)operator new(0x78u);
  *((_QWORD *)v16 + 4) = v20;
  *((_OWORD *)v16 + 1) = v19;
  v19 = 0;
  v20 = 0;
  *((_QWORD *)v16 + 7) = v22;
  *(_OWORD *)(v16 + 40) = v21;
  v21 = 0;
  v22 = 0;
  *((_QWORD *)v16 + 10) = v24;
  *((_OWORD *)v16 + 4) = v23;
  v23 = 0;
  v24 = 0;
  *((_QWORD *)v16 + 11) = v15;
  *((_QWORD *)v16 + 14) = v27;
  *((_OWORD *)v16 + 6) = v26;
  v26 = 0;
  v27 = 0;
  *(_QWORD *)v16 = &this->list;
  v17 = this->list.__end_.__next_;
  *((_QWORD *)v16 + 1) = v17;
  v17->__prev_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer)v16;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer)v16;
  ++this->list.__size_alloc_.__value_;
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v23 & 1) == 0 )
    {
LABEL_9:
      if ( (v21 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_10:
    if ( (v19 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_11:
    if ( (v28[8] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_24:
  operator delete(v20);
  if ( (v28[8] & 1) != 0 )
LABEL_12:
    operator delete(ptr[0]);
LABEL_13:
  v18 = this->list.__end_.__next_;
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v28, key);
  v33 = v18;
  v19 = *(_OWORD *)v28;
  v20 = *(void **)&v28[16];
  memset(v28, 0, sizeof(v28));
  v21 = *(_OWORD *)ptr;
  v22 = v30;
  *(_OWORD *)ptr = 0;
  v30 = 0;
  v23 = v31;
  v24 = v32;
  v31 = 0;
  v32 = 0;
  v25 = v18;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget>>>::emplace_impl<std::pair<RBX::HttpTarget const,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>(
    &p_index->table_,
    &v19,
    (std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > *)&v19);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_15:
      if ( (v19 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_28;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_16:
    if ( (v31 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v20);
  if ( (v31 & 1) == 0 )
  {
LABEL_17:
    if ( ((__int64)ptr[0] & 1) == 0 )
      goto LABEL_18;
LABEL_30:
    operator delete(v30);
    if ( (v28[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_29:
  operator delete(v32);
  if ( ((__int64)ptr[0] & 1) != 0 )
    goto LABEL_30;
LABEL_18:
  if ( (v28[0] & 1) != 0 )
LABEL_19:
    operator delete(*(void **)&v28[16]);
LABEL_20:
  this->totalMemory += dataMemSize;
}


// Address: 0x12f5670 | Name: _ZN3RBX8LRUCacheINS_10HttpTargetENS_13LuaWebService26CachedRawLuaWebServiceInfoENS_16HttpTargetHasherEE6removeERKN5boost9unordered15iterator_detail8iteratorINS7_6detail8ptr_nodeINSt3__14pairIKS1_NSC_15__list_iteratorINSD_IS1_NSD_ImS3_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::remove(
        RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher> *this,
        const RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::Map_Iter *miter)
{
  std::list<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >>::const_iterator v3; // rsi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer node; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  size_t v6; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rax
  boost::unordered::detail::ptr_bucket *v8; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,RBX::HttpTargetHasher,std::equal_to<RBX::HttpTarget> > >::bucket_pointer buckets; // rcx
  size_t v10; // rax

  v3.__ptr_ = (std::__list_const_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>::__link_pointer)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 9);
  this->totalMemory -= (size_t)v3.__ptr_[5].__next_;
  std::list<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::erase(
    &this->list,
    v3);
  node = miter->node_;
  next = node->next_;
  v6 = node->hash_ & (this->index.table_.bucket_count_ - 1);
  v7 = this->index.table_.buckets_[v6].next_;
  do
  {
    v8 = v7;
    v7 = v7->next_;
  }
  while ( v7 != node );
  do
  {
    v8->next_ = node->next_;
    if ( (node->value_base_.data_.data_.buf[48] & 1) != 0 )
    {
      operator delete(*((void **)&node->value_base_.data_.data_.align_ + 8));
      if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
      {
LABEL_8:
        if ( (node->value_base_.data_.data_.buf[0] & 1) == 0 )
          goto LABEL_10;
LABEL_9:
        operator delete(*((void **)&node->value_base_.data_.data_.align_ + 2));
        goto LABEL_10;
      }
    }
    else if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(*((void **)&node->value_base_.data_.data_.align_ + 5));
    if ( (node->value_base_.data_.data_.buf[0] & 1) != 0 )
      goto LABEL_9;
LABEL_10:
    operator delete(node);
    --this->index.table_.size_;
    if ( v8->next_ )
    {
      v10 = (__int64)v8->next_[1].next_ & (this->index.table_.bucket_count_ - 1);
      if ( v10 == v6 )
      {
        v10 = v6;
        goto LABEL_18;
      }
      buckets = this->index.table_.buckets_;
      buckets[v10].next_ = v8;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v10 = v6;
      if ( buckets[v6].next_ != v8 )
        goto LABEL_18;
    }
    buckets[v6].next_ = 0;
LABEL_18:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::HttpTarget,std::__list_iterator<std::pair<RBX::HttpTarget,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)v8->next_;
    v6 = v10;
  }
  while ( v8->next_ != next );
}


// Address: 0x12f6030 | Name: _ZN3RBX8LRUCacheINSt3__14pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES8_EENS_13LuaWebService26CachedRawLuaWebServiceInfoEN5boost4hashIS9_EEE5fetchERKS9_PSB_Pmb
bool __fastcall RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::fetch(
        RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > > *this,
        const std::pair<std::string,std::string > *key,
        RBX::LuaWebService::CachedRawLuaWebServiceInfo *result,
        size_t *size,
        bool touch)
{
  RBX::LRUCache<std::pair<std::string,std::string >,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string > > >::Map *p_index; // rbp
  size_t v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v10; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v11; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v12; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v13; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer node; // r12
  size_t v15; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator v16; // rax
  size_t v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator *v18; // rsi
  bool v19; // al

  p_index = &this->index;
  v8 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
         &this->index.table_,
         key);
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
               &this->index.table_,
               v8,
               key,
               (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v9.node_ )
  {
    node = v9.node_;
    if ( touch )
    {
      v15 = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::hash(
              &p_index->table_,
              key);
      v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::find_node_impl<std::pair<std::string,std::string>,std::equal_to<std::pair<std::string,std::string>>>(
                    &p_index->table_,
                    v15,
                    key,
                    (const std::equal_to<std::pair<std::string,std::string > > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v16.node_ )
      {
        v11.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)this->list.__end_.__next_;
        v17 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 6);
        if ( v11.node_ != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)v17 )
        {
          v10.node_ = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer *)(v17 + 8);
          if ( v10.node_ != v11.node_ )
          {
            v18 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator **)v17;
            v18[1].node_ = v10.node_;
            **(_QWORD **)(v17 + 8) = v18;
            v10.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > > >::node_pointer)v11.node_->next_;
            v10.node_->hash_ = v17;
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator *)v17 = v10;
            v11.node_->next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v17;
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *> > >,std::pair<std::string,std::string >,std::__list_iterator<std::pair<std::pair<std::string,std::string >,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo> >,void *>,boost::hash<std::pair<std::string,std::string > >,std::equal_to<std::pair<std::string,std::string > > > >::iterator *)(v17 + 8) = v11;
          }
        }
      }
    }
    if ( result )
      std::string::operator=(
        (soap *)result,
        *((_DWORD *)&node->value_base_.data_.data_.align_ + 12) + 72,
        (int)v10.node_,
        v11.node_,
        (size_t)v12.node_,
        v13.node_);
    v19 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 6) + 64LL);
  }
  else
  {
    return 0;
  }
  return v19;
}


// Address: 0x14d71b0 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEED2Ev
void __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::~LRUCache(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28BE4A8;
  std::__list_imp<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->index.table_.bucket_count_;
    if ( v5 )
      memset(*p_buckets, 0, 8 * v5);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( v6 )
  {
    if ( this->index.table_.size_ )
    {
      v7 = this->index.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->index.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer)*p_buckets;
    }
    operator delete(v6);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>>::clear(&this->list);
}


// Address: 0x14e47d0 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEED0Ev
void __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::~LRUCache(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this)
{
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x14e47f0 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEE6resizeEm
void __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::resize(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this,
        size_t newSize)
{
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::List *p_list; // r15
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map *p_index; // r13
  boost::unordered::unordered_map<RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>,std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > > >::iterator v5; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >>::const_iterator v7; // rsi

  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_list = &this->list;
    p_index = &this->index;
    do
    {
      v5.node_ = boost::unordered::unordered_map<RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>,std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>>::find(
                   p_index,
                   &p_list->__end_.__prev_[1]).node_;
      if ( v5.node_ )
      {
        node = v5.node_;
        v7.__ptr_ = (std::__list_const_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer)*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 4);
        this->totalMemory -= (size_t)v7.__ptr_[3].__prev_;
        std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>>::erase(
          p_list,
          v7);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::erase(
          &p_index->table_,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::c_iterator)node);
      }
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x14e4860 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEE6insertERKS2_RKS3_m
void __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::insert(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this,
        const RBX::ChatService::MessageAndSenderId *key,
        const RBX::TextFilterResult *data,
        size_t dataMemSize)
{
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map_Iter v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > > >::node_pointer node; // rbp
  std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >>::const_iterator v8; // rsi
  __int64 v9; // rbx
  char *v10; // rax
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer next; // rcx
  size_t v12; // r14
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer v13; // rbx
  __int128 v15; // [rsp+10h] [rbp-118h] BYREF
  void *v16; // [rsp+20h] [rbp-108h]
  __int128 v17; // [rsp+28h] [rbp-100h] BYREF
  void *v18; // [rsp+38h] [rbp-F0h]
  __int128 v19; // [rsp+40h] [rbp-E8h] BYREF
  void *v20; // [rsp+50h] [rbp-D8h]
  __int128 v21; // [rsp+58h] [rbp-D0h] BYREF
  void *v22; // [rsp+68h] [rbp-C0h]
  __int128 k; // [rsp+70h] [rbp-B8h] BYREF
  void *v24; // [rsp+80h] [rbp-A8h]
  __int64 v25; // [rsp+88h] [rbp-A0h]
  __int128 v26; // [rsp+90h] [rbp-98h]
  __int16 v27; // [rsp+A0h] [rbp-88h]
  __int128 v28; // [rsp+A8h] [rbp-80h]
  void *v29; // [rsp+B8h] [rbp-70h]
  __int128 v30; // [rsp+C0h] [rbp-68h]
  void *v31; // [rsp+D0h] [rbp-58h]
  __int128 v32; // [rsp+D8h] [rbp-50h]
  void *ptr; // [rsp+E8h] [rbp-40h]
  size_t v34; // [rsp+F0h] [rbp-38h]

  v6.node_ = RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::internalTouch(
               this,
               key).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    v8.__ptr_ = (std::__list_const_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
    this->totalMemory -= (size_t)v8.__ptr_[3].__prev_;
    std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>>::erase(
      &this->list,
      v8);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::c_iterator)node);
  }
  *(_QWORD *)&v15 = dataMemSize;
  LOWORD(v16) = *((_WORD *)data + 4);
  *((_QWORD *)&v15 + 1) = *(_QWORD *)data;
  std::string::basic_string(&v17, (char *)data + 16);
  std::string::basic_string(&v19, (char *)data + 40);
  std::string::basic_string(&v21, (char *)data + 64);
  v34 = dataMemSize;
  std::string::basic_string(&k, key);
  v25 = *((_QWORD *)key + 3);
  v9 = v25;
  v26 = v15;
  v27 = (__int16)v16;
  v29 = v18;
  v28 = v17;
  v17 = 0;
  v18 = 0;
  v31 = v20;
  v30 = v19;
  v19 = 0;
  v20 = 0;
  ptr = v22;
  v32 = v21;
  v21 = 0;
  v22 = 0;
  v10 = (char *)operator new(0x90u);
  *((_QWORD *)v10 + 4) = v24;
  *((_OWORD *)v10 + 1) = k;
  k = 0;
  v24 = 0;
  *((_QWORD *)v10 + 5) = v9;
  *((_QWORD *)v10 + 6) = dataMemSize;
  *((_WORD *)v10 + 32) = v27;
  *((_QWORD *)v10 + 7) = *((_QWORD *)&v26 + 1);
  *((_QWORD *)v10 + 11) = v29;
  *(_OWORD *)(v10 + 72) = v28;
  v28 = 0;
  v29 = 0;
  *((_QWORD *)v10 + 14) = v31;
  *((_OWORD *)v10 + 6) = v30;
  v30 = 0;
  v31 = 0;
  *((_QWORD *)v10 + 17) = ptr;
  *(_OWORD *)(v10 + 120) = v32;
  v32 = 0;
  ptr = 0;
  *(_QWORD *)v10 = &this->list;
  next = this->list.__end_.__next_;
  *((_QWORD *)v10 + 1) = next;
  next->__prev_ = (std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer)v10;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer)v10;
  ++this->list.__size_alloc_.__value_;
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  v12 = v34;
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_7:
      if ( (k & 1) == 0 )
        goto LABEL_8;
      goto LABEL_19;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v29);
  if ( (k & 1) == 0 )
  {
LABEL_8:
    if ( (v21 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_9:
    if ( (v19 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_10:
    if ( (v17 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_21:
  operator delete(v20);
  if ( (v17 & 1) != 0 )
LABEL_11:
    operator delete(v18);
LABEL_12:
  v13 = this->list.__end_.__next_;
  std::string::basic_string(&v15, key);
  *(_QWORD *)&v17 = *((_QWORD *)key + 3);
  *((_QWORD *)&v17 + 1) = v13;
  k = v15;
  v24 = v16;
  v15 = 0;
  v16 = 0;
  v25 = v17;
  *(_QWORD *)&v26 = v13;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::emplace_impl<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>(
    &this->index.table_,
    &k,
    (std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > *)&k);
  if ( (k & 1) != 0 )
    operator delete(v24);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
  this->totalMemory += v12;
}


// Address: 0x14e51d0 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEE13internalTouchERKS2_
RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map_Iter __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::internalTouch(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this,
        const RBX::ChatService::MessageAndSenderId *key)
{
  unsigned __int64 v3; // rax
  char *v4; // r11
  unsigned __int64 v5; // rax
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map *p_index; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> *v15; // rdx
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> *v16; // rsi
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer v18; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  v7 = 2654435769LL;
  if ( v5 )
  {
    v8 = v5 & 1;
    if ( v5 == 1 )
    {
      v9 = 0;
    }
    else
    {
      v10 = v8 - v5;
      v9 = 0;
      do
      {
        v11 = v9 ^ (*v4 + (v9 >> 2) + (v9 << 6) + 2654435769u);
        v9 = v11 ^ (v4[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
        v4 += 2;
        v10 += 2LL;
      }
      while ( v10 );
      if ( !v8 )
        goto LABEL_11;
    }
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v4;
LABEL_11:
    v7 = v9 + 2654435769u;
  }
  v12 = 21
      * ((265
        * ((~(v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2)))
          + ((v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2))) << 21))
         ^ ((~(v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2)))
           + ((v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2))) << 21)) >> 24)))
       ^ ((265
         * ((~(v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2)))
           + ((v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2))) << 21))
          ^ ((~(v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2)))
            + ((v7 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v7 << 6) + (v7 >> 2))) << 21)) >> 24))) >> 14));
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                   &p_index->table_,
                   2147483649u * (v12 ^ (v12 >> 28)),
                   key,
                   (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v15 = (std::__list_node_base<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 4);
    if ( next != v15 )
    {
      v16 = v15->__next_;
      if ( v16 != next )
      {
        prev = v15->__prev_;
        prev->__next_ = v16;
        v15->__next_->__prev_ = prev;
        v18 = next->__prev_;
        v18->__next_ = v15;
        v15->__prev_ = v18;
        next->__prev_ = v15;
        v15->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x14f2f70 | Name: _ZN3RBX8LRUCacheINS_11ChatService18MessageAndSenderIdENS_16TextFilterResultEN5boost4hashIS2_EEE5fetchERKS2_PS3_Pmb
bool __fastcall RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::fetch(
        RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *this,
        const RBX::ChatService::MessageAndSenderId *key,
        RBX::TextFilterResult *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v9; // rbp
  char *v10; // rax
  unsigned __int64 v11; // rbp
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map *p_index; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  size_t *v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v19; // rax
  int v20; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v21; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v22; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v23; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > > >::node_pointer node; // rbp
  size_t *v25; // r14
  __int64 v26; // rbx
  int v27; // edx
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  int v31; // esi
  int v32; // edx
  void *v33; // rcx
  size_t v34; // r8
  const void *v35; // r9
  bool v36; // al

  v9 = *(unsigned __int8 *)key;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)key + 2);
    v11 = *((_QWORD *)key + 1);
  }
  else
  {
    v10 = (char *)key + 1;
    v11 = v9 >> 1;
  }
  p_index = &this->index;
  v13 = 2654435769LL;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v14 = 0;
    }
    else
    {
      v15 = size;
      v16 = (v11 & 1) - v11;
      v14 = 0;
      do
      {
        v17 = v14 ^ (*v10 + (v14 >> 2) + (v14 << 6) + 2654435769u);
        v14 = v17 ^ (v10[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
        v10 += 2;
        v16 += 2LL;
      }
      while ( v16 );
      size = v15;
      if ( (v11 & 1) == 0 )
        goto LABEL_11;
    }
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v10;
LABEL_11:
    v13 = v14 + 2654435769u;
  }
  v18 = 21
      * ((265
        * ((~(v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2)))
          + ((v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2))) << 21))
         ^ ((~(v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2)))
           + ((v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2))) << 21)) >> 24)))
       ^ ((265
         * ((~(v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2)))
           + ((v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2))) << 21))
          ^ ((~(v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2)))
            + ((v13 ^ (*((_QWORD *)key + 3) + 2654435769LL + (v13 << 6) + (v13 >> 2))) << 21)) >> 24))) >> 14));
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                &p_index->table_,
                2147483649u * (v18 ^ (v18 >> 28)),
                key,
                (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v19.node_ )
  {
    node = v19.node_;
    if ( touch )
      RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::internalTouch(
        this,
        key);
    if ( result )
    {
      v25 = size;
      v26 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
      *((_WORD *)result + 4) = *(_WORD *)(v26 + 64);
      *(_QWORD *)result = *(_QWORD *)(v26 + 56);
      std::string::operator=((soap *)((char *)result + 16), v26 + 72, v20, v21.node_, (size_t)v22.node_, v23.node_);
      std::string::operator=((soap *)((char *)result + 40), v26 + 96, v27, v28, v29, v30);
      v31 = v26 + 120;
      size = v25;
      std::string::operator=((soap *)((char *)result + 64), v31, v32, v33, v34, v35);
    }
    v36 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 4) + 48LL);
  }
  else
  {
    return 0;
  }
  return v36;
}


// Address: 0x160b420 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *v5; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *v6; // rdx
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *v7; // r14

  this->_vptr$LRUCache = (int (**)(void))&off_28CAFB8;
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::clear(this);
  buckets = this->index.table_.buckets_;
  if ( buckets )
  {
    if ( this->index.table_.size_ )
    {
      bucket_count = this->index.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->index.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->index.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    v5 = (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)this->list.__end_.__next_;
    v6 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *)v5->_vptr$LRUCache;
    v6->__next_ = prev->__next_;
    prev->__next_->__prev_ = v6;
    this->list.__size_alloc_.__value_ = 0;
    if ( v5 != (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)&this->list )
    {
      do
      {
        v7 = (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)v5->list.__end_.__prev_;
        if ( ((__int64)v5->list.__end_.__next_ & 1) != 0 )
          operator delete(*(void **)&v5->index.table_.current_);
        operator delete(v5);
        v5 = v7;
      }
      while ( v7 != (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)&this->list );
    }
  }
}


// Address: 0x160b530 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this)
{
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rbp
  void **p_buckets; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v6; // r12
  size_t v7; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_28CAEC8;
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->index.table_.bucket_count_;
    if ( v5 )
      memset(*p_buckets, 0, 8 * v5);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v6 = this->index.table_.buckets_;
  if ( v6 )
  {
    if ( this->index.table_.size_ )
    {
      v7 = this->index.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->index.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer)*p_buckets;
    }
    operator delete(v6);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>>::clear(&this->list);
}


// Address: 0x160b960 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE6insertERKS7_RKSC_m
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::insert(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::DataStore::CachedRecord> *data,
        size_t dataMemSize)
{
  size_t maxMemSize; // r13
  bool v5; // cf
  size_t v6; // r13

  maxMemSize = this->maxMemSize;
  v5 = maxMemSize < dataMemSize;
  v6 = maxMemSize - dataMemSize;
  if ( !v5 )
  {
    while ( this->totalMemory > v6 )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed(this);
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::insert(
      this,
      key,
      data,
      dataMemSize);
  }
}


// Address: 0x160bd80 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE6insertERKS7_RKS8_m
void __fastcall RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string>>::insert(
        RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        const std::string *key,
        const RBX::Time *data,
        size_t dataMemSize)
{
  size_t maxSize; // rax
  size_t v8; // rsi

  maxSize = this->maxSize;
  v8 = maxSize - 1;
  if ( !maxSize )
    v8 = 0;
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::resize(this, v8);
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::insert(this, key, data, dataMemSize);
}


// Address: 0x160f130 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x160f150 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        size_t newSize)
{
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed(this);
}


// Address: 0x160f180 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE6insertERKS7_RKSC_m
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        const std::string *key,
        const boost::shared_ptr<RBX::DataStore::CachedRecord> *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map_Iter v7; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >>::const_iterator v9; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *px; // rbp
  boost::detail::sp_counted_base *pi; // r12
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *v12; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer next; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> v14; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  size_t v16; // [rsp+18h] [rbp-70h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *v17; // [rsp+20h] [rbp-68h]
  boost::detail::sp_counted_base *v18; // [rsp+28h] [rbp-60h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> v19; // [rsp+30h] [rbp-58h] BYREF
  void *v20; // [rsp+40h] [rbp-48h]
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *v21; // [rsp+48h] [rbp-40h]

  v7.node_ = RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::internalTouch(
               this,
               key).node_;
  if ( v7.node_ )
  {
    node = v7.node_;
    v9.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= (size_t)v9.__ptr_[2].__next_;
    std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>>::erase(
      &this->list,
      v9);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  px = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *)data->px;
  pi = data->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  std::string::basic_string(&v14, key);
  v16 = dataMemSize;
  v17 = px;
  v18 = pi;
  v12 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *)operator new(0x40u);
  v12[2].__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)ptr;
  v12[1] = v14;
  v14 = 0;
  ptr = 0;
  v12[2].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)dataMemSize;
  v12[3].__prev_ = px;
  v18 = 0;
  v12[3].__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)pi;
  v17 = 0;
  v12->__prev_ = &this->list.__end_;
  next = this->list.__end_.__next_;
  v12->__next_ = next;
  next->__prev_ = v12;
  this->list.__end_.__next_ = v12;
  ++this->list.__size_alloc_.__value_;
  if ( ((__int64)v14.__prev_ & 1) != 0 )
  {
    operator delete(ptr);
    v12 = this->list.__end_.__next_;
  }
  std::string::basic_string(&v19, key);
  v21 = v12;
  v14 = v19;
  ptr = v20;
  v19 = 0;
  v20 = 0;
  v16 = (size_t)v12;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>(
    &this->index.table_,
    &v14,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > *)&v14);
  if ( ((__int64)v14.__prev_ & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v19.__prev_ & 1) != 0 )
    operator delete(v20);
  this->totalMemory += dataMemSize;
}


// Address: 0x160f460 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE23removeLeastRecentlyUsedEv
void __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this)
{
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer prev; // rdx
  unsigned __int64 prev_low; // rcx
  char *v4; // r10
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer next; // rcx
  const std::string *v6; // rdx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map *p_index; // r14
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > > >::node_pointer node; // rbx
  std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >>::const_iterator v14; // rsi

  prev = this->list.__end_.__prev_;
  prev_low = LOBYTE(prev[1].__prev_);
  if ( (prev_low & 1) != 0 )
  {
    v4 = (char *)prev[2].__prev_;
    next = prev[1].__next_;
  }
  else
  {
    v4 = (char *)&prev[1].__prev_ + 1;
    next = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)(prev_low >> 1);
  }
  v6 = (const std::string *)&prev[1];
  p_index = &this->index;
  if ( !next )
  {
    v9 = 0;
    goto LABEL_13;
  }
  v8 = (unsigned __int8)next & 1;
  if ( next != (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)((char *)&dword_0 + 1) )
  {
    v10 = v8 - (_QWORD)next;
    v9 = 0;
    do
    {
      v11 = v9 ^ (*v4 + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v9 = v11 ^ (v4[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
      v4 += 2;
      v10 += 2;
    }
    while ( v10 );
    if ( !v8 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v9 = 0;
  if ( v8 )
LABEL_12:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v4;
LABEL_13:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->index.table_,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                v6,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v12.node_ )
  {
    node = v12.node_;
    v14.__ptr_ = (std::__list_const_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= (size_t)v14.__ptr_[2].__next_;
    std::list<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>>::erase(
      &this->list,
      v14);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &p_index->table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
}


// Address: 0x160f850 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1610f40 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEED0Ev
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~MemEnforcedLRUCache(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1610f60 | Name: _ZN3RBX19MemEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE6resizeEm
void __fastcall RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::resize(
        RBX::MemEnforcedLRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        size_t newMemSize)
{
  this->maxMemSize = newMemSize;
  while ( this->totalMemory > newMemSize )
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed(this);
}


// Address: 0x1610fa0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1610fc0 | Name: _ZN3RBX20SizeEnforcedLRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string>>::resize(
        RBX::SizeEnforcedLRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        size_t newSize)
{
  this->maxSize = newSize;
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::resize(this, newSize);
}


// Address: 0x1611040 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1611060 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        size_t newSize)
{
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map *p_index; // r15
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer prev; // rdx
  unsigned __int64 prev_low; // rcx
  char *v7; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer next; // rcx
  const std::string *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > > >::node_pointer node; // r13
  __int64 *v16; // rbx
  __int64 v17; // rax

  if ( this->list.__size_alloc_.__value_ > newSize )
  {
    p_index = &this->index;
    do
    {
      prev = this->list.__end_.__prev_;
      prev_low = LOBYTE(prev[1].__prev_);
      if ( (prev_low & 1) != 0 )
      {
        v7 = (char *)prev[2].__prev_;
        next = prev[1].__next_;
      }
      else
      {
        v7 = (char *)&prev[1].__prev_ + 1;
        next = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer)(prev_low >> 1);
      }
      v9 = (const std::string *)&prev[1];
      if ( next )
      {
        v10 = (unsigned __int8)next & 1;
        if ( next == (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer)((char *)&dword_0 + 1) )
        {
          v11 = 0;
          if ( !v10 )
            goto LABEL_15;
        }
        else
        {
          v12 = v10 - (_QWORD)next;
          v11 = 0;
          do
          {
            v13 = v11 ^ (*v7 + (v11 >> 2) + (v11 << 6) + 2654435769u);
            v11 = v13 ^ (v7[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
            v7 += 2;
            v12 += 2;
          }
          while ( v12 );
          if ( !v10 )
            goto LABEL_15;
        }
        v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v7;
      }
      else
      {
        v11 = 0;
      }
LABEL_15:
      v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &p_index->table_,
                    2147483649u
                  * ((21
                    * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                     ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                      ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                    v9,
                    (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
      if ( v14.node_ )
      {
        node = v14.node_;
        v16 = (__int64 *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
        this->totalMemory -= v16[5];
        v17 = *v16;
        *(_QWORD *)(v17 + 8) = v16[1];
        *(_QWORD *)v16[1] = v17;
        --this->list.__size_alloc_.__value_;
        if ( (v16[2] & 1) != 0 )
          operator delete((void *)v16[4]);
        operator delete(v16);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
          &p_index->table_,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
      }
    }
    while ( this->list.__size_alloc_.__value_ > newSize );
  }
}


// Address: 0x1611240 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE6insertERKS7_RKS8_m
void __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        const std::string *key,
        const RBX::Time *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map_Iter v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > > >::node_pointer node; // rbx
  __int64 *v8; // rbp
  __int64 v9; // rax
  double sec; // rbx
  char *v11; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer next; // rax
  __int128 v13; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v15; // [rsp+18h] [rbp-70h]
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  void *v17; // [rsp+40h] [rbp-48h]
  char *v18; // [rsp+48h] [rbp-40h]

  v6.node_ = RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::internalTouch(this, key).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    v8 = (__int64 *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= v8[5];
    v9 = *v8;
    *(_QWORD *)(v9 + 8) = v8[1];
    *(_QWORD *)v8[1] = v9;
    --this->list.__size_alloc_.__value_;
    if ( (v8[2] & 1) != 0 )
      operator delete((void *)v8[4]);
    operator delete(v8);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  sec = data->sec;
  std::string::basic_string(&v13, key);
  *(_QWORD *)&v15 = dataMemSize;
  *((double *)&v15 + 1) = sec;
  v11 = (char *)operator new(0x38u);
  *((_QWORD *)v11 + 4) = ptr;
  *((_OWORD *)v11 + 1) = v13;
  v13 = 0;
  ptr = 0;
  *(_OWORD *)(v11 + 40) = v15;
  *(_QWORD *)v11 = &this->list;
  next = this->list.__end_.__next_;
  *((_QWORD *)v11 + 1) = next;
  next->__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer)v11;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer)v11;
  ++this->list.__size_alloc_.__value_;
  if ( (v13 & 1) != 0 )
  {
    operator delete(ptr);
    v11 = (char *)this->list.__end_.__next_;
  }
  std::string::basic_string(&v16, key);
  v18 = v11;
  v13 = v16;
  ptr = v17;
  v16 = 0;
  v17 = 0;
  *(_QWORD *)&v15 = v11;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>(
    &this->index.table_,
    &v13,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > *)&v13);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  if ( (v16 & 1) != 0 )
    operator delete(v17);
  this->totalMemory += dataMemSize;
}


// Address: 0x1611400 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE5clearEv
void __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::clear(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this)
{
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *next; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *v3; // rdx
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *v4; // r12
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t v8; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)this->list.__end_.__next_;
    v3 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *)next->_vptr$LRUCache;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->list.__size_alloc_.__value_ = 0;
    if ( next != (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)&this->list )
    {
      do
      {
        v4 = (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)next->list.__end_.__prev_;
        if ( ((__int64)next->list.__end_.__next_ & 1) != 0 )
          operator delete(*(void **)&next->index.table_.current_);
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)&this->list );
    }
  }
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v7 = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v7->next_;
      if ( ((__int64)v7[2].next_ & 1) != 0 )
        operator delete(v7[4].next_);
      operator delete(v7);
      --this->index.table_.size_;
      v7 = buckets[bucket_count].next_;
    }
    while ( v7 );
    v8 = this->index.table_.bucket_count_;
    if ( v8 )
      memset(this->index.table_.buckets_, 0, 8 * v8);
  }
  this->totalMemory = 0;
}


// Address: 0x1611780 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1611ec0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9DataStore12CachedRecordEEENS8_4hashIS7_EEE5fetchERKS7_PSC_Pmb
bool __fastcall RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *this,
        const std::string *key,
        boost::shared_ptr<RBX::DataStore::CachedRecord> *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > > >::node_pointer node; // rbp
  __int64 v18; // rax
  boost::shared_ptr<RBX::DataStore::CachedRecord>::element_type *v19; // rcx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v22; // al

  v8 = *(unsigned __int8 *)key;
  if ( (v8 & 1) != 0 )
  {
    v9 = (char *)*((_QWORD *)key + 2);
    v10 = *((_QWORD *)key + 1);
  }
  else
  {
    v9 = (char *)key + 1;
    v10 = v8 >> 1;
  }
  p_index = &this->index;
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_13;
  }
  v12 = v10 & 1;
  if ( v10 == 1 )
  {
    v13 = 0;
    if ( !v12 )
      goto LABEL_13;
LABEL_12:
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    goto LABEL_13;
  }
  v14 = v12 - v10;
  v13 = 0;
  do
  {
    v15 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
    v13 = v15 ^ (v9[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v9 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  if ( v12 )
    goto LABEL_12;
LABEL_13:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                 ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                  ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v16.node_ )
  {
    node = v16.node_;
    if ( touch )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::internalTouch(
        this,
        key);
    if ( result )
    {
      v18 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      v19 = *(boost::shared_ptr<RBX::DataStore::CachedRecord>::element_type **)(v18 + 48);
      v20 = *(boost::detail::sp_counted_base **)(v18 + 56);
      if ( v20 )
        _InterlockedAdd(&v20->use_count_, 1u);
      result->px = v19;
      pi = result->pn.pi_;
      result->pn.pi_ = v20;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    v22 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v22;
}


// Address: 0x16132a0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeEN5boost4hashIS7_EEE5fetchERKS7_PS8_Pmb
bool __fastcall RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *this,
        const std::string *key,
        RBX::Time *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time> >,void *> > > >::node_pointer node; // rbp
  bool v19; // al

  v9 = *(unsigned __int8 *)key;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)key + 2);
    v11 = *((_QWORD *)key + 1);
  }
  else
  {
    v10 = (char *)key + 1;
    v11 = v9 >> 1;
  }
  p_index = &this->index;
  if ( !v11 )
  {
    v14 = 0;
    goto LABEL_13;
  }
  v13 = v11 & 1;
  if ( v11 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_13;
LABEL_12:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v10;
    goto LABEL_13;
  }
  v15 = v13 - v11;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v10 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v10[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v10 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_12;
LABEL_13:
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Time>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                 ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                  ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v17.node_ )
  {
    node = v17.node_;
    if ( touch )
      RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::internalTouch(this, key);
    if ( result )
      result->sec = *(double *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 48LL);
    v19 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v19;
}


// Address: 0x174a200 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEED2Ev
void __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::~LRUCache(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this)
{
  RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> >::List *p_list; // r14
  size_t bucket_count; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  void **p_buckets; // r12
  boost::unordered::detail::ptr_bucket *next; // rdi
  size_t v7; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v8; // r13
  size_t v9; // rbx
  boost::unordered::detail::ptr_bucket *v10; // rdi

  this->_vptr$LRUCache = (int (**)(void))&off_28DD948;
  p_list = &this->list;
  std::__list_imp<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>>::clear(&this->list);
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    p_buckets = (void **)&this->index.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      operator delete(next);
      --this->index.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v7 = this->index.table_.bucket_count_;
    if ( v7 )
      memset(*p_buckets, 0, 8 * v7);
  }
  else
  {
    p_buckets = (void **)&this->index.table_.buckets_;
  }
  this->totalMemory = 0;
  v8 = this->index.table_.buckets_;
  if ( v8 )
  {
    if ( this->index.table_.size_ )
    {
      v9 = this->index.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        operator delete(v10);
        --this->index.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer)*p_buckets;
    }
    operator delete(v8);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  std::__list_imp<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>>::clear(p_list);
}


// Address: 0x174bb10 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEED0Ev
void __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::~LRUCache(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this)
{
  RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x174bb30 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEE6resizeEm
void __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::resize(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this,
        size_t newSize)
{
  while ( this->list.__size_alloc_.__value_ > newSize )
    RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::remove(
      this,
      (const __int64 *)&this->list.__end_.__prev_[1]);
}


// Address: 0x174bb60 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEE6insertERKlRKS2_m
void __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::insert(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this,
        const __int64 *key,
        const RBX::GroupService::GroupRolesRequestRecord *data,
        size_t dataMemSize)
{
  __int64 v6; // rcx
  size_t bucket_count; // rdi
  __int64 v8; // rdx
  __int64 v9; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer v12; // rax
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> *v13; // rsi
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> *v14; // rcx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer prev; // rdx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer v16; // rcx
  _QWORD *v17; // r14
  size_t v18; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v19; // rax
  boost::unordered::detail::ptr_bucket *v20; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rax
  size_t v22; // rdx
  size_t v23; // r14
  __int64 v24; // rax
  __int64 *v25; // r12
  __int64 v26; // rbx
  void *v27; // r15
  char *v28; // rax
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer v29; // rcx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer v30; // rax
  __m256i v31; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr[4]; // [rsp+20h] [rbp-98h] BYREF
  const __int64 *v33; // [rsp+40h] [rbp-78h]
  size_t v34; // [rsp+48h] [rbp-70h]
  __int128 v35; // [rsp+50h] [rbp-68h]
  __int128 v36; // [rsp+60h] [rbp-58h]
  __int128 v37; // [rsp+70h] [rbp-48h]

  v34 = dataMemSize;
  v33 = key;
  v6 = *key;
  bucket_count = this->index.table_.bucket_count_;
  v8 = *key % bucket_count;
  if ( this->index.table_.size_ )
  {
    v9 = *key % bucket_count;
    next = this->index.table_.buckets_[v8].next_;
    if ( next )
    {
      p_next = &next->next_->next_;
      if ( next->next_ )
      {
        do
        {
          if ( p_next[1] == v6 )
          {
            if ( v6 == p_next[2] )
            {
              v12 = this->list.__end_.__next_;
              v13 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> *)p_next[3];
              if ( v12 != v13 )
              {
                v14 = v13->__next_;
                if ( v14 != v12 )
                {
                  prev = v13->__prev_;
                  prev->__next_ = v14;
                  v13->__next_->__prev_ = prev;
                  v16 = v12->__prev_;
                  v16->__next_ = v13;
                  v13->__prev_ = v16;
                  v12->__prev_ = v13;
                  v13->__next_ = v12;
                }
              }
              this->totalMemory -= (size_t)v13[1].__next_;
              std::list<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>>::erase(
                &this->list,
                (std::list<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >>::const_iterator)v13);
              v17 = (_QWORD *)*p_next;
              v18 = p_next[1] % this->index.table_.bucket_count_;
              v19 = this->index.table_.buckets_[v18].next_;
              do
              {
                v20 = v19;
                v19 = v19->next_;
              }
              while ( v19 != (boost::unordered::detail::ptr_bucket::link_pointer)p_next );
              while ( 1 )
              {
                v20->next_ = *(boost::unordered::detail::ptr_bucket::link_pointer *)p_next;
                operator delete(p_next);
                --this->index.table_.size_;
                if ( v20->next_ )
                {
                  v22 = (unsigned __int64)v20->next_[1].next_ % this->index.table_.bucket_count_;
                  if ( v22 == v18 )
                  {
                    v22 = v18;
                  }
                  else
                  {
                    buckets = this->index.table_.buckets_;
                    buckets[v22].next_ = v20;
                    if ( buckets[v18].next_ == v20 )
                      goto LABEL_23;
                  }
                }
                else
                {
                  buckets = this->index.table_.buckets_;
                  v22 = v18;
                  if ( buckets[v18].next_ == v20 )
LABEL_23:
                    buckets[v18].next_ = 0;
                }
                p_next = &v20->next_->next_;
                v18 = v22;
                if ( v20->next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v17 )
                  goto LABEL_25;
              }
            }
          }
          else if ( p_next[1] % bucket_count != v9 )
          {
            break;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
LABEL_25:
  v23 = v34;
  v31.m256i_i64[0] = v34;
  *(__m128i *)&v31.m256i_u64[1] = _mm_loadu_si128((const __m128i *)data);
  v24 = *((_QWORD *)data + 2);
  v31.m256i_i64[3] = v24;
  if ( v24 )
    _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
  std::vector<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)>>::vector(
    (std::vector<std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>> *)ptr,
    (const RBX::GroupService::GroupRolesRequestRecord *)((char *)data + 24));
  v25 = (__int64 *)v33;
  v26 = *v33;
  v37 = *(_OWORD *)v31.m256i_i8;
  v36 = *(_OWORD *)&v31.m256i_u64[2];
  *(_OWORD *)&v31.m256i_u64[2] = 0;
  v27 = ptr[0];
  v35 = *(_OWORD *)&ptr[1];
  memset(ptr, 0, 24);
  v28 = (char *)operator new(0x50u);
  *((_QWORD *)v28 + 2) = v26;
  *(_OWORD *)(v28 + 24) = v37;
  *(_OWORD *)(v28 + 40) = v36;
  *((_QWORD *)v28 + 7) = v27;
  *((_OWORD *)v28 + 4) = v35;
  *(_QWORD *)v28 = &this->list;
  v29 = this->list.__end_.__next_;
  *((_QWORD *)v28 + 1) = v29;
  v29->__prev_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)v28;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)v28;
  ++this->list.__size_alloc_.__value_;
  if ( v31.m256i_i64[3] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v31.m256i_i64[3] + 8), 1u) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31.m256i_i64[3] + 16LL))(v31.m256i_i64[3]);
      if ( !_InterlockedSub((volatile signed __int32 *)(v31.m256i_i64[3] + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31.m256i_i64[3] + 24LL))(v31.m256i_i64[3]);
    }
  }
  v30 = this->list.__end_.__next_;
  v31.m256i_i64[0] = *v25;
  v31.m256i_i64[1] = (__int64)v30;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>,void *>>>,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>,void *>,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>,void *>>>(
    &this->index.table_,
    v31.m256i_i64,
    (std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > *)&v31);
  this->totalMemory += v23;
}


// Address: 0x174c050 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEE6removeERKl
bool __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::remove(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this,
        const __int64 *key)
{
  __int64 v3; // rcx
  size_t bucket_count; // rdi
  __int64 v5; // rdx
  __int64 v6; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rbx
  std::list<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >>::const_iterator v10; // rsi
  _QWORD *v11; // r12
  size_t v12; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rax
  boost::unordered::detail::ptr_bucket *v14; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rax
  size_t v16; // rdx

  v3 = *key;
  bucket_count = this->index.table_.bucket_count_;
  v5 = *key % bucket_count;
  if ( !this->index.table_.size_ )
    return 0;
  v6 = *key % bucket_count;
  next = this->index.table_.buckets_[v5].next_;
  if ( !next )
    return 0;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    return 0;
  while ( 1 )
  {
    if ( p_next[1] != v3 )
    {
      if ( p_next[1] % bucket_count != v6 )
        return 0;
      goto LABEL_8;
    }
    if ( v3 == p_next[2] )
      break;
LABEL_8:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      return 0;
  }
  v10.__ptr_ = (std::__list_const_iterator<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)p_next[3];
  this->totalMemory -= (size_t)v10.__ptr_[1].__next_;
  std::list<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord>>>::erase(
    &this->list,
    v10);
  v11 = (_QWORD *)*p_next;
  v12 = p_next[1] % this->index.table_.bucket_count_;
  v13 = this->index.table_.buckets_[v12].next_;
  do
  {
    v14 = v13;
    v13 = v13->next_;
  }
  while ( v13 != (boost::unordered::detail::ptr_bucket::link_pointer)p_next );
  while ( 2 )
  {
    v14->next_ = *(boost::unordered::detail::ptr_bucket::link_pointer *)p_next;
    operator delete(p_next);
    --this->index.table_.size_;
    if ( v14->next_ )
    {
      v16 = (unsigned __int64)v14->next_[1].next_ % this->index.table_.bucket_count_;
      if ( v16 == v12 )
      {
        v16 = v12;
        goto LABEL_19;
      }
      buckets = this->index.table_.buckets_;
      buckets[v16].next_ = v14;
      if ( buckets[v12].next_ != v14 )
        goto LABEL_19;
LABEL_18:
      buckets[v12].next_ = 0;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v16 = v12;
      if ( buckets[v12].next_ == v14 )
        goto LABEL_18;
    }
LABEL_19:
    p_next = &v14->next_->next_;
    v12 = v16;
    if ( v14->next_ != (boost::unordered::detail::ptr_bucket::link_pointer)v11 )
      continue;
    return 1;
  }
}


// Address: 0x174caa0 | Name: _ZN3RBX8LRUCacheIlNS_12GroupService23GroupRolesRequestRecordEN5boost4hashIlEEE5fetchERKlPS2_Pmb
bool __fastcall RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::fetch(
        RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *this,
        const __int64 *key,
        RBX::GroupService::GroupRolesRequestRecord *result,
        size_t *size,
        bool touch)
{
  __int64 v7; // rcx
  size_t bucket_count; // r10
  __int64 prev; // rdx
  __int64 v10; // r9
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rsi
  _QWORD *v13; // rbx
  bool v14; // al
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rax
  volatile signed __int32 *v18; // r15
  std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer v19; // rax
  _QWORD *v20; // rcx

  v7 = *key;
  bucket_count = this->index.table_.bucket_count_;
  prev = *key % bucket_count;
  if ( !this->index.table_.size_ )
    return 0;
  v10 = *key % bucket_count;
  next = this->index.table_.buckets_[prev].next_;
  if ( !next )
    return 0;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    return 0;
  v13 = &next->next_->next_;
  while ( 1 )
  {
    if ( v13[1] != v7 )
    {
      prev = v13[1] % bucket_count;
      if ( prev != v10 )
        return 0;
      goto LABEL_9;
    }
    if ( v7 == v13[2] )
      break;
LABEL_9:
    v13 = (_QWORD *)*v13;
    if ( !v13 )
      return 0;
  }
  if ( !touch )
    goto LABEL_18;
  while ( 2 )
  {
    if ( p_next[1] != v7 )
    {
      prev = p_next[1] % bucket_count;
      if ( prev != v10 )
        goto LABEL_18;
LABEL_17:
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_18;
      continue;
    }
    break;
  }
  if ( v7 != p_next[2] )
    goto LABEL_17;
  v19 = this->list.__end_.__next_;
  v20 = (_QWORD *)p_next[3];
  if ( v19 == (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)v20
    || (prev = v20[1],
        (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)prev == v19) )
  {
LABEL_18:
    if ( result )
      goto LABEL_19;
    goto LABEL_27;
  }
  p_next = (_QWORD *)*v20;
  p_next[1] = prev;
  *(_QWORD *)v20[1] = p_next;
  prev = (__int64)v19->__prev_;
  *(_QWORD *)(prev + 8) = v20;
  *v20 = prev;
  v19->__prev_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,RBX::GroupService::GroupRolesRequestRecord> >,void *>::__link_pointer)v20;
  v20[1] = v19;
  if ( !result )
    goto LABEL_27;
LABEL_19:
  v15 = v13[3];
  *(_QWORD *)result = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(v15 + 40);
  v17 = *(_QWORD *)(v15 + 48);
  if ( v17 )
    _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
  *((_QWORD *)result + 1) = v16;
  v18 = (volatile signed __int32 *)*((_QWORD *)result + 2);
  *((_QWORD *)result + 2) = v17;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *, __int64, __int64, bool, __int64))(*(_QWORD *)v18 + 16LL))(
        v18,
        p_next,
        prev,
        v16,
        touch,
        v10);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( (RBX::GroupService::GroupRolesRequestRecord *)(v15 + 32) != result )
    std::vector<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)>>::assign<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)>*>(
      (RBX::GroupService::GroupRolesRequestRecord *)((char *)result + 24),
      *(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> **)(v15 + 56),
      *(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> **)(v15 + 64));
LABEL_27:
  v14 = 1;
  if ( size )
    *size = *(_QWORD *)(v13[3] + 24LL);
  return v14;
}


// Address: 0x19631f0 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEED2Ev
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~LRUCache(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::List *p_list; // r15
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *v7; // r12
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v8; // rdx
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *v9; // r14
  volatile signed __int32 *v10; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_29279C8;
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::clear(this);
  buckets = this->index.table_.buckets_;
  if ( buckets )
  {
    if ( this->index.table_.size_ )
    {
      bucket_count = this->index.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->index.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->index.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  if ( this->list.__size_alloc_.__value_ )
  {
    p_list = &this->list;
    prev = this->list.__end_.__prev_;
    v7 = (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)this->list.__end_.__next_;
    v8 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)v7->_vptr$LRUCache;
    v8->__next_ = prev->__next_;
    prev->__next_->__prev_ = v8;
    this->list.__size_alloc_.__value_ = 0;
    if ( v7 != (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)&this->list )
    {
      do
      {
        v9 = v7;
        v7 = (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)v7->list.__end_.__prev_;
        v10 = (volatile signed __int32 *)v9->index.table_.bucket_count_;
        if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        operator delete(v9);
      }
      while ( v7 != (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)p_list );
    }
  }
}


// Address: 0x1964c50 | Name: _ZN3RBX20SizeEnforcedLRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE6insertERKlRKS4_m
void __fastcall RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::insert(
        RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        const __int64 *key,
        const boost::shared_ptr<RBX::Animation> *data,
        size_t dataMemSize)
{
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v4; // rax
  unsigned __int64 value; // r8
  size_t maxSize; // rax
  unsigned __int64 v10; // r13
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rcx
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v14; // rbp
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::Map_Iter v15; // [rsp+0h] [rbp-38h] BYREF

  v15.node_ = v4;
  value = this->list.__size_alloc_.__value_;
  maxSize = this->maxSize;
  v10 = maxSize - 1;
  if ( !maxSize )
    v10 = 0;
  for ( ; value > v10; value = this->list.__size_alloc_.__value_ )
  {
    while ( 1 )
    {
      prev = this->list.__end_.__prev_[1].__prev_;
      bucket_count = this->index.table_.bucket_count_;
      if ( this->index.table_.size_ )
      {
        next = this->index.table_.buckets_[(size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count].next_;
        if ( next )
        {
          v14 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)next->next_;
          if ( next->next_ )
            break;
        }
      }
LABEL_5:
      v15.node_ = 0;
      if ( value <= v10 )
        goto LABEL_17;
    }
    while ( (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)v14->hash_ != prev )
    {
      if ( v14->hash_ % bucket_count != (size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count )
        goto LABEL_5;
LABEL_10:
      v14 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)v14->next_;
      if ( !v14 )
        goto LABEL_5;
    }
    if ( prev != *(std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer *)v14->value_base_.data_.data_.buf )
      goto LABEL_10;
    v15.node_ = v14;
    RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::remove(this, &v15);
  }
LABEL_17:
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::insert(this, key, data, dataMemSize);
}


// Address: 0x197b2e0 | Name: _ZN3RBX20SizeEnforcedLRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEED0Ev
void __fastcall RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~SizeEnforcedLRUCache(
        RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this)
{
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x197b300 | Name: _ZN3RBX20SizeEnforcedLRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE6resizeEm
void __fastcall RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::resize(
        RBX::SizeEnforcedLRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v2; // rax
  size_t i; // r8
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rcx
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v8; // rbx
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::Map_Iter v9; // [rsp+0h] [rbp-28h] BYREF

  v9.node_ = v2;
  this->maxSize = newSize;
  for ( i = this->list.__size_alloc_.__value_; i > newSize; i = this->list.__size_alloc_.__value_ )
  {
    while ( 1 )
    {
      prev = this->list.__end_.__prev_[1].__prev_;
      bucket_count = this->index.table_.bucket_count_;
      if ( this->index.table_.size_ )
      {
        next = this->index.table_.buckets_[(size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count].next_;
        if ( next )
        {
          v8 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)next->next_;
          if ( next->next_ )
            break;
        }
      }
LABEL_11:
      v9.node_ = 0;
      if ( i <= newSize )
        return;
    }
    while ( (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)v8->hash_ != prev )
    {
      if ( v8->hash_ % bucket_count != (size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count )
        goto LABEL_11;
LABEL_6:
      v8 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)v8->next_;
      if ( !v8 )
        goto LABEL_11;
    }
    if ( prev != *(std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer *)v8->value_base_.data_.data_.buf )
      goto LABEL_6;
    v9.node_ = v8;
    RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::remove(this, &v9);
  }
}


// Address: 0x197b480 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEED0Ev
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~LRUCache(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this)
{
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x197b4a0 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE6resizeEm
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::resize(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v2; // rax
  size_t i; // r8
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rcx
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *v8; // rbx
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::Map_Iter v9; // [rsp+0h] [rbp-28h] BYREF

  v9.node_ = v2;
  for ( i = this->list.__size_alloc_.__value_; i > newSize; i = this->list.__size_alloc_.__value_ )
  {
    while ( 1 )
    {
      prev = this->list.__end_.__prev_[1].__prev_;
      bucket_count = this->index.table_.bucket_count_;
      if ( this->index.table_.size_ )
      {
        next = this->index.table_.buckets_[(size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count].next_;
        if ( next )
        {
          v8 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)next->next_;
          if ( next->next_ )
            break;
        }
      }
LABEL_11:
      v9.node_ = 0;
      if ( i <= newSize )
        return;
    }
    while ( (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)v8->hash_ != prev )
    {
      if ( v8->hash_ % bucket_count != (size_t)this->list.__end_.__prev_[1].__prev_ % bucket_count )
        goto LABEL_11;
LABEL_6:
      v8 = (boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > *)v8->next_;
      if ( !v8 )
        goto LABEL_11;
    }
    if ( prev != *(std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer *)v8->value_base_.data_.data_.buf )
      goto LABEL_6;
    v9.node_ = v8;
    RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::remove(this, &v9);
  }
}


// Address: 0x197b570 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE6insertERKlRKS4_m
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::insert(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        const __int64 *key,
        const boost::shared_ptr<RBX::Animation> *data,
        size_t dataMemSize)
{
  unsigned __int64 v8; // rcx
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rdi
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *px; // r13
  boost::detail::sp_counted_base *pi; // r12
  __int64 v14; // rbp
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v15; // rax
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer v16; // rcx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer v17; // rax
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v18; // rcx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v19; // rdx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer v21; // rdx
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::Map_Iter v22; // [rsp+0h] [rbp-48h] BYREF
  std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > args; // [rsp+8h] [rbp-40h] BYREF

  v8 = *key;
  bucket_count = this->index.table_.bucket_count_;
  if ( !this->index.table_.size_
    || (next = this->index.table_.buckets_[v8 % bucket_count].next_) == 0
    || (v11 = next->next_) == 0 )
  {
LABEL_10:
    v22.node_ = 0;
    goto LABEL_11;
  }
  while ( v11[1].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
  {
    if ( (size_t)v11[1].next_ % bucket_count != v8 % bucket_count )
      goto LABEL_10;
LABEL_5:
    v11 = v11->next_;
    if ( !v11 )
      goto LABEL_10;
  }
  if ( (boost::unordered::detail::ptr_bucket::link_pointer)v8 != v11[2].next_ )
    goto LABEL_5;
  v17 = this->list.__end_.__next_;
  v18 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)v11[3].next_;
  if ( v17 != v18 )
  {
    v19 = v18->__next_;
    if ( v19 != v17 )
    {
      prev = v18->__prev_;
      prev->__next_ = v19;
      v18->__next_->__prev_ = prev;
      v21 = v17->__prev_;
      v21->__next_ = v18;
      v18->__prev_ = v21;
      v17->__prev_ = v18;
      v18->__next_ = v17;
    }
  }
  v22.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > >::node_pointer)v11;
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::remove(this, &v22);
LABEL_11:
  px = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)data->px;
  pi = data->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v14 = *key;
  v15 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)operator new(0x30u);
  v15[1].__prev_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)v14;
  v15[1].__next_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)dataMemSize;
  v15[2].__prev_ = px;
  v15[2].__next_ = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer)pi;
  v15->__prev_ = &this->list.__end_;
  v16 = this->list.__end_.__next_;
  v15->__next_ = v16;
  v16->__prev_ = v15;
  this->list.__end_.__next_ = v15;
  ++this->list.__size_alloc_.__value_;
  args.first = *key;
  args.second.__ptr_ = v15;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation>>>,void *>>>,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation>>>,void *>,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation>>>,void *>>>(
    &this->index.table_,
    &args.first,
    &args);
  this->totalMemory += dataMemSize;
}


// Address: 0x197b700 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE5clearEv
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::clear(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this)
{
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *next; // r13
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v4; // rdx
  RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *v5; // r15
  volatile signed __int32 *bucket_count; // rbx
  size_t v7; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket *v9; // rdi
  size_t v10; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)this->list.__end_.__next_;
    v4 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)next->_vptr$LRUCache;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->list.__size_alloc_.__value_ = 0;
    while ( next != (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)&this->list )
    {
      v5 = next;
      next = (RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *)next->list.__end_.__prev_;
      bucket_count = (volatile signed __int32 *)v5->index.table_.bucket_count_;
      if ( bucket_count )
      {
        if ( !_InterlockedSub(bucket_count + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
          if ( !_InterlockedSub(bucket_count + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
        }
      }
      operator delete(v5);
    }
  }
  if ( this->index.table_.size_ )
  {
    v7 = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v9 = buckets[v7].next_;
    do
    {
      buckets[v7] = (boost::unordered::detail::ptr_bucket)v9->next_;
      operator delete(v9);
      --this->index.table_.size_;
      v9 = buckets[v7].next_;
    }
    while ( v9 );
    v10 = this->index.table_.bucket_count_;
    if ( v10 )
      memset(this->index.table_.buckets_, 0, 8 * v10);
  }
  this->totalMemory = 0;
}


// Address: 0x197b860 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE6removeERKNS1_9unordered15iterator_detail8iteratorINS8_6detail8ptr_nodeINSt3__14pairIKlNSD_15__list_iteratorINSE_IlNSE_ImS4_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::remove(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        const RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> >::Map_Iter *miter)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  volatile signed __int32 *v5; // r12
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > >::node_pointer node; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  size_t v8; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rax
  boost::unordered::detail::ptr_bucket *v10; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > >,long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rax
  size_t v12; // rdx

  v3 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 1);
  this->totalMemory -= v3[3];
  v4 = *v3;
  *(_QWORD *)(v4 + 8) = v3[1];
  *(_QWORD *)v3[1] = v4;
  --this->list.__size_alloc_.__value_;
  v5 = (volatile signed __int32 *)v3[5];
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  operator delete(v3);
  node = miter->node_;
  next = miter->node_->next_;
  v8 = miter->node_->hash_ % this->index.table_.bucket_count_;
  v9 = this->index.table_.buckets_[v8].next_;
  do
  {
    v10 = v9;
    v9 = v9->next_;
  }
  while ( v9 != node );
  do
  {
    v10->next_ = node->next_;
    operator delete(node);
    --this->index.table_.size_;
    if ( v10->next_ )
    {
      v12 = (unsigned __int64)v10->next_[1].next_ % this->index.table_.bucket_count_;
      if ( v12 == v8 )
      {
        v12 = v8;
        goto LABEL_15;
      }
      buckets = this->index.table_.buckets_;
      buckets[v12].next_ = v10;
      if ( buckets[v8].next_ != v10 )
        goto LABEL_15;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v12 = v8;
      if ( buckets[v8].next_ != v10 )
        goto LABEL_15;
    }
    buckets[v8].next_ = 0;
LABEL_15:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,std::__list_iterator<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> > > >::node_pointer)v10->next_;
    v8 = v12;
  }
  while ( v10->next_ != next );
}


// Address: 0x197ffd0 | Name: _ZN3RBX8LRUCacheIlN5boost10shared_ptrINS_9AnimationEEENS1_4hashIlEEE5fetchERKlPS4_Pmb
bool __fastcall RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long>>::fetch(
        RBX::LRUCache<long,boost::shared_ptr<RBX::Animation>,boost::hash<long> > *this,
        const __int64 *key,
        boost::shared_ptr<RBX::Animation> *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v6; // rsi
  size_t bucket_count; // r11
  unsigned __int64 v8; // r10
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rcx
  _QWORD *v12; // rbx
  bool v13; // al
  __int64 v14; // rax
  boost::shared_ptr<RBX::Animation>::element_type *v15; // rcx
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *pi; // r15
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer v18; // rax
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v19; // rcx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *v20; // rdx
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer prev; // rsi
  std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *>::__link_pointer v22; // rdx

  v6 = *key;
  bucket_count = this->index.table_.bucket_count_;
  if ( !this->index.table_.size_ )
    return 0;
  v8 = v6 % bucket_count;
  next = this->index.table_.buckets_[v6 % bucket_count].next_;
  if ( !next )
    return 0;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    return 0;
  v12 = &next->next_->next_;
  while ( 1 )
  {
    if ( v12[1] != v6 )
    {
      if ( v12[1] % bucket_count != v8 )
        return 0;
      goto LABEL_9;
    }
    if ( v6 == v12[2] )
      break;
LABEL_9:
    v12 = (_QWORD *)*v12;
    if ( !v12 )
      return 0;
  }
  if ( !touch )
    goto LABEL_18;
  while ( 2 )
  {
    if ( p_next[1] != v6 )
    {
      if ( p_next[1] % bucket_count != v8 )
        goto LABEL_18;
LABEL_17:
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_18;
      continue;
    }
    break;
  }
  if ( v6 != p_next[2] )
    goto LABEL_17;
  v18 = this->list.__end_.__next_;
  v19 = (std::__list_node_base<std::pair<long,std::pair<unsigned long,boost::shared_ptr<RBX::Animation> > >,void *> *)p_next[3];
  if ( v18 == v19 || (v20 = v19->__next_, v20 == v18) )
  {
LABEL_18:
    if ( result )
      goto LABEL_19;
    goto LABEL_25;
  }
  prev = v19->__prev_;
  prev->__next_ = v20;
  v19->__next_->__prev_ = prev;
  v22 = v18->__prev_;
  v22->__next_ = v19;
  v19->__prev_ = v22;
  v18->__prev_ = v19;
  v19->__next_ = v18;
  if ( !result )
    goto LABEL_25;
LABEL_19:
  v14 = v12[3];
  v15 = *(boost::shared_ptr<RBX::Animation>::element_type **)(v14 + 32);
  v16 = *(boost::detail::sp_counted_base **)(v14 + 40);
  if ( v16 )
    _InterlockedAdd(&v16->use_count_, 1u);
  result->px = v15;
  pi = result->pn.pi_;
  result->pn.pi_ = v16;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_25:
  v13 = 1;
  if ( size )
    *size = *(_QWORD *)(v12[3] + 24LL);
  return v13;
}


// Address: 0x19f2af0 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEED2Ev
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v5; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *v6; // rdx
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v7; // r14

  this->_vptr$LRUCache = (int (**)(void))&off_292D2B8;
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::clear(this);
  buckets = this->index.table_.buckets_;
  if ( buckets )
  {
    if ( this->index.table_.size_ )
    {
      bucket_count = this->index.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->index.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->index.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    v5 = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)this->list.__end_.__next_;
    v6 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *)v5->_vptr$LRUCache;
    v6->__next_ = prev->__next_;
    prev->__next_->__prev_ = v6;
    this->list.__size_alloc_.__value_ = 0;
    if ( v5 != (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)&this->list )
    {
      do
      {
        v7 = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)v5->list.__end_.__prev_;
        if ( ((__int64)v5->list.__end_.__next_ & 1) != 0 )
          operator delete(*(void **)&v5->index.table_.current_);
        operator delete(v5);
        v5 = v7;
      }
      while ( v7 != (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)&this->list );
    }
  }
}


// Address: 0x19f7f60 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE18sizeEnforcedInsertERKS7_RKS9_mm
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::sizeEnforcedInsert(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        const std::string *id,
        const RBX::Players::ThumbnailRequestRecord *data,
        size_t maxSize,
        size_t dataMemSize)
{
  unsigned __int64 v6; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer prev; // rdx
  unsigned __int64 prev_low; // rcx
  char *v9; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer next; // rcx
  const std::string *v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > > >::node_pointer node; // rbp
  __int64 *v19; // r14
  __int64 v20; // rax

  v6 = maxSize - 1;
  if ( !maxSize )
    v6 = 0;
  while ( this->list.__size_alloc_.__value_ > v6 )
  {
    prev = this->list.__end_.__prev_;
    prev_low = LOBYTE(prev[1].__prev_);
    if ( (prev_low & 1) != 0 )
    {
      v9 = (char *)prev[2].__prev_;
      next = prev[1].__next_;
    }
    else
    {
      v9 = (char *)&prev[1].__prev_ + 1;
      next = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer)(prev_low >> 1);
    }
    v11 = (const std::string *)&prev[1];
    if ( next )
    {
      v12 = (unsigned __int8)next & 1;
      if ( next == (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer)((char *)&dword_0 + 1) )
      {
        v13 = 0;
        if ( !v12 )
          goto LABEL_16;
      }
      else
      {
        v14 = v6;
        v15 = v12 - (_QWORD)next;
        v13 = 0;
        do
        {
          v16 = v13 ^ (*v9 + (v13 >> 2) + (v13 << 6) + 2654435769u);
          v13 = v16 ^ (v9[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
          v9 += 2;
          v15 += 2;
        }
        while ( v15 );
        v6 = v14;
        if ( !v12 )
          goto LABEL_16;
      }
      v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v9;
    }
    else
    {
      v13 = 0;
    }
LABEL_16:
    v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &this->index.table_,
                  2147483649u
                * ((21
                  * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                   ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24)))
                    ^ ((265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24))) >> 14))) >> 28)),
                  v11,
                  (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
    if ( v17.node_ )
    {
      node = v17.node_;
      v19 = (__int64 *)*((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 3);
      this->totalMemory -= v19[5];
      v20 = *v19;
      *(_QWORD *)(v20 + 8) = v19[1];
      *(_QWORD *)v19[1] = v20;
      --this->list.__size_alloc_.__value_;
      if ( (v19[2] & 1) != 0 )
        operator delete((void *)v19[4]);
      operator delete(v19);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
        &this->index.table_,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
    }
  }
  (*((void (__fastcall **)(RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *, const std::string *, const RBX::Players::ThumbnailRequestRecord *, size_t))this->_vptr$LRUCache
   + 3))(
    this,
    id,
    data,
    dataMemSize);
}


// Address: 0x1a06110 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEED0Ev
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::~LRUCache(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this)
{
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1a06130 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE6resizeEm
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::resize(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > > *v2; // rax
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map_Iter v3; // [rsp+0h] [rbp-28h] BYREF

  v3.node_ = v2;
  while ( this->list.__size_alloc_.__value_ > newSize )
  {
    v3.node_ = boost::unordered::unordered_map<std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>>::find(
                 &this->index,
                 (const boost::unordered::unordered_map<std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > > >::key_type *)&this->list.__end_.__prev_[1]).node_;
    if ( v3.node_ )
      RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::remove(this, &v3);
  }
}


// Address: 0x1a06190 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE6insertERKS7_RKS9_m
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::insert(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        const std::string *key,
        const RBX::Players::ThumbnailRequestRecord *data,
        size_t dataMemSize)
{
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map_Iter v6; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > > >::node_pointer node; // rbx
  __int64 *v8; // rbp
  __int64 v9; // rax
  char *v10; // rbx
  __int128 v11; // xmm0
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer next; // rax
  __int128 v13; // [rsp+0h] [rbp-88h] BYREF
  void *v14; // [rsp+10h] [rbp-78h]
  char *v15; // [rsp+18h] [rbp-70h]
  __int128 k; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  __m256i v18; // [rsp+38h] [rbp-50h]

  v6.node_ = RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::internalTouch(
               this,
               key).node_;
  if ( v6.node_ )
  {
    node = v6.node_;
    v8 = (__int64 *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3);
    this->totalMemory -= v8[5];
    v9 = *v8;
    *(_QWORD *)(v9 + 8) = v8[1];
    *(_QWORD *)v8[1] = v9;
    --this->list.__size_alloc_.__value_;
    if ( (v8[2] & 1) != 0 )
      operator delete((void *)v8[4]);
    operator delete(v8);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &this->index.table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  v14 = *(void **)&data->requestCount;
  v13 = *(_OWORD *)&data->isFinal;
  std::string::basic_string(&k, key);
  v18.m256i_i64[0] = dataMemSize;
  *(_OWORD *)&v18.m256i_u64[1] = v13;
  v18.m256i_i64[3] = (__int64)v14;
  v10 = (char *)operator new(0x48u);
  *((_QWORD *)v10 + 4) = ptr;
  *((_OWORD *)v10 + 1) = k;
  k = 0;
  ptr = 0;
  v11 = *(_OWORD *)v18.m256i_i8;
  *(_OWORD *)(v10 + 56) = *(_OWORD *)&v18.m256i_u64[2];
  *(_OWORD *)(v10 + 40) = v11;
  *(_QWORD *)v10 = &this->list;
  next = this->list.__end_.__next_;
  *((_QWORD *)v10 + 1) = next;
  next->__prev_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer)v10;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer)v10;
  ++this->list.__size_alloc_.__value_;
  if ( (k & 1) != 0 )
  {
    operator delete(ptr);
    v10 = (char *)this->list.__end_.__next_;
  }
  std::string::basic_string(&v13, key);
  v15 = v10;
  k = v13;
  ptr = v14;
  v13 = 0;
  v14 = 0;
  v18.m256i_i64[0] = (__int64)v10;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>(
    &this->index.table_,
    &k,
    (std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > *)&k);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  this->totalMemory += dataMemSize;
}


// Address: 0x1a06490 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE6removeERKNSA_9unordered15iterator_detail8iteratorINSE_6detail8ptr_nodeINS1_4pairIKS7_NS1_15__list_iteratorINSJ_IS7_NSJ_ImS9_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::remove(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        const RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map_Iter *miter)
{
  __int64 *v2; // rbx
  __int64 v3; // rax

  v2 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 3);
  this->totalMemory -= v2[5];
  v3 = *v2;
  *(_QWORD *)(v3 + 8) = v2[1];
  *(_QWORD *)v2[1] = v3;
  --this->list.__size_alloc_.__value_;
  if ( (v2[2] & 1) != 0 )
    operator delete((void *)v2[4]);
  operator delete(v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
    &this->index.table_,
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)miter->node_);
}


// Address: 0x1a06700 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE13internalTouchERKS7_
RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map_Iter __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::internalTouch(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        const std::string *key)
{
  unsigned __int64 v3; // rdx
  char *v4; // r11
  unsigned __int64 v5; // rdx
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map_Iter result; // rax
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer next; // rcx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *v13; // rdx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *v14; // rsi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer prev; // rdi
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer v16; // rsi

  v3 = *(unsigned __int8 *)key;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)key + 2);
    v5 = *((_QWORD *)key + 1);
  }
  else
  {
    v4 = (char *)key + 1;
    v5 = v3 >> 1;
  }
  p_index = &this->index;
  if ( v5 )
  {
    v7 = v5 & 1;
    if ( v5 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v5;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v4 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v4[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v4 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v4;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  result.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &p_index->table_,
                   2147483649u
                 * ((21
                   * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                    ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                     ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                   key,
                   (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( result.node_ )
  {
    next = this->list.__end_.__next_;
    v13 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *)*((_QWORD *)&result.node_->value_base_.data_.data_.align_ + 3);
    if ( next != v13 )
    {
      v14 = v13->__next_;
      if ( v14 != next )
      {
        prev = v13->__prev_;
        prev->__next_ = v14;
        v13->__next_->__prev_ = prev;
        v16 = next->__prev_;
        v16->__next_ = v13;
        v13->__prev_ = v16;
        next->__prev_ = v13;
        v13->__next_ = next;
      }
    }
  }
  return result;
}


// Address: 0x1a06e20 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE5clearEv
void __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::clear(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this)
{
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *next; // rbx
  std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *v3; // rdx
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *v4; // r12
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t v8; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)this->list.__end_.__next_;
    v3 = (std::__list_node_base<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> *)next->_vptr$LRUCache;
    v3->__next_ = prev->__next_;
    prev->__next_->__prev_ = v3;
    this->list.__size_alloc_.__value_ = 0;
    if ( next != (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)&this->list )
    {
      do
      {
        v4 = (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)next->list.__end_.__prev_;
        if ( ((__int64)next->list.__end_.__next_ & 1) != 0 )
          operator delete(*(void **)&next->index.table_.current_);
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *)&this->list );
    }
  }
  if ( this->index.table_.size_ )
  {
    bucket_count = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v7 = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v7->next_;
      if ( ((__int64)v7[2].next_ & 1) != 0 )
        operator delete(v7[4].next_);
      operator delete(v7);
      --this->index.table_.size_;
      v7 = buckets[bucket_count].next_;
    }
    while ( v7 );
    v8 = this->index.table_.bucket_count_;
    if ( v8 )
      memset(this->index.table_.buckets_, 0, 8 * v8);
  }
  this->totalMemory = 0;
}


// Address: 0x1a12060 | Name: _ZN3RBX8LRUCacheINSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7Players22ThumbnailRequestRecordEN5boost4hashIS7_EEE5fetchERKS7_PS9_Pmb
bool __fastcall RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::fetch(
        RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> > *this,
        const std::string *key,
        RBX::Players::ThumbnailRequestRecord *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string> >::Map *p_index; // rdi
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord> >,void *> > > >::node_pointer node; // rbp
  __int64 v19; // rax
  bool v20; // al

  v9 = *(unsigned __int8 *)key;
  if ( (v9 & 1) != 0 )
  {
    v10 = (char *)*((_QWORD *)key + 2);
    v11 = *((_QWORD *)key + 1);
  }
  else
  {
    v10 = (char *)key + 1;
    v11 = v9 >> 1;
  }
  p_index = &this->index;
  if ( !v11 )
  {
    v14 = 0;
    goto LABEL_13;
  }
  v13 = v11 & 1;
  if ( v11 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_13;
LABEL_12:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v10;
    goto LABEL_13;
  }
  v15 = v13 - v11;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v10 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v10[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v10 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_12;
LABEL_13:
  v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,RBX::Players::ThumbnailRequestRecord>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_index->table_,
                2147483649u
              * ((21
                * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                 ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                  ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                key,
                (const std::equal_to<std::string > *)&this->index.table_.funcs_[(unsigned __int8)this->index.table_.current_]).node_;
  if ( v17.node_ )
  {
    node = v17.node_;
    if ( touch )
      RBX::LRUCache<std::string,RBX::Players::ThumbnailRequestRecord,boost::hash<std::string>>::internalTouch(this, key);
    if ( result )
    {
      v19 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
      result->requestCount = *(_DWORD *)(v19 + 64);
      *(_OWORD *)&result->isFinal = *(_OWORD *)(v19 + 48);
    }
    v20 = 1;
    if ( size )
      *size = *(_QWORD *)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 3) + 40LL);
  }
  else
  {
    return 0;
  }
  return v20;
}


// Address: 0x1ec1100 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEED2Ev
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~LRUCache(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > >,G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::List *p_list; // r15
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *v7; // r12
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> *v8; // rdx
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *v9; // r14
  volatile signed __int32 *v10; // rbx

  this->_vptr$LRUCache = (int (**)(void))&off_29A3138;
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::clear(this);
  buckets = this->index.table_.buckets_;
  if ( buckets )
  {
    if ( this->index.table_.size_ )
    {
      bucket_count = this->index.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->index.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->index.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->index.table_.max_load_ = 0;
  }
  if ( this->list.__size_alloc_.__value_ )
  {
    p_list = &this->list;
    prev = this->list.__end_.__prev_;
    v7 = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)this->list.__end_.__next_;
    v8 = (std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> *)v7->_vptr$LRUCache;
    v8->__next_ = prev->__next_;
    prev->__next_->__prev_ = v8;
    this->list.__size_alloc_.__value_ = 0;
    if ( v7 != (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)&this->list )
    {
      do
      {
        v9 = v7;
        v7 = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)v7->list.__end_.__prev_;
        v10 = (volatile signed __int32 *)v9->index.table_.bucket_count_;
        if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        operator delete(v9);
      }
      while ( v7 != (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)p_list );
    }
  }
}


// Address: 0x1ec1230 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE5clearEv
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::clear(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this)
{
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer prev; // rax
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *next; // r13
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> *v4; // rdx
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *v5; // r15
  volatile signed __int32 *bucket_count; // rbx
  size_t v7; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > >,G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket *v9; // rdi
  size_t v10; // rdx

  if ( this->list.__size_alloc_.__value_ )
  {
    prev = this->list.__end_.__prev_;
    next = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)this->list.__end_.__next_;
    v4 = (std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> *)next->_vptr$LRUCache;
    v4->__next_ = prev->__next_;
    prev->__next_->__prev_ = v4;
    this->list.__size_alloc_.__value_ = 0;
    while ( next != (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)&this->list )
    {
      v5 = next;
      next = (RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *)next->list.__end_.__prev_;
      bucket_count = (volatile signed __int32 *)v5->index.table_.bucket_count_;
      if ( bucket_count )
      {
        if ( !_InterlockedSub(bucket_count + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
          if ( !_InterlockedSub(bucket_count + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
        }
      }
      operator delete(v5);
    }
  }
  if ( this->index.table_.size_ )
  {
    v7 = this->index.table_.bucket_count_;
    buckets = this->index.table_.buckets_;
    v9 = buckets[v7].next_;
    do
    {
      buckets[v7] = (boost::unordered::detail::ptr_bucket)v9->next_;
      operator delete(v9);
      --this->index.table_.size_;
      v9 = buckets[v7].next_;
    }
    while ( v9 );
    v10 = this->index.table_.bucket_count_;
    if ( v10 )
      memset(this->index.table_.buckets_, 0, 8 * v10);
  }
  this->totalMemory = 0;
}


// Address: 0x1ec1430 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEED0Ev
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~LRUCache(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this)
{
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1ec1450 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6resizeEm
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::resize(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        size_t newSize)
{
  boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > *v2; // rax
  size_t i; // r8
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer prev; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  size_t v8; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rbx
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter v11; // [rsp+0h] [rbp-28h] BYREF

  v11.node_ = v2;
  for ( i = this->list.__size_alloc_.__value_; i > newSize; v11.node_ = 0 )
  {
LABEL_2:
    if ( this->index.table_.size_ )
    {
      prev = this->list.__end_.__prev_;
      v6 = 21
         * ((265
           * ((~(SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16))
             + ((SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16)) << 21))
            ^ ((unsigned __int64)(~(SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16))
                                + ((SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16)) << 21)) >> 24)))
          ^ ((265
            * ((~(SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16))
              + ((SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16)) << 21))
             ^ ((unsigned __int64)(~(SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16))
                                 + ((SLOWORD(prev[1].__prev_) + (__int64)(WORD1(prev[1].__prev_) << 16)) << 21)) >> 24))) >> 14));
      v7 = 2147483649u * (v6 ^ (v6 >> 28));
      v8 = this->index.table_.bucket_count_ - 1;
      next = this->index.table_.buckets_[v8 & v7].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v10 = next[1].next_;
          if ( v10 == (boost::unordered::detail::ptr_bucket::link_pointer)v7 )
          {
            if ( LODWORD(prev[1].__prev_) == LODWORD(next[2].next_) )
            {
              v11.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer)next;
              RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
                this,
                &v11);
              i = this->list.__size_alloc_.__value_;
              if ( i > newSize )
                goto LABEL_2;
              return;
            }
          }
          else if ( (v8 & (unsigned __int64)v10) != (v8 & v7) )
          {
            break;
          }
        }
      }
    }
  }
}


// Address: 0x1ec1570 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6insertERKS2_RKS6_m
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::insert(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        const G3D::Vector2int16 *key,
        const boost::shared_ptr<RBX::TileData> *data,
        size_t dataMemSize)
{
  boost::shared_ptr<RBX::TileData>::element_type *px; // r13
  boost::detail::sp_counted_base *pi; // r12
  G3D::Vector2int16 v8; // ebp
  G3D::Vector2int16 *v9; // rax
  std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer next; // rcx
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter v11; // [rsp+0h] [rbp-48h] BYREF
  std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > args; // [rsp+8h] [rbp-40h] BYREF

  v11.node_ = RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::internalTouch(
                this,
                key).node_;
  if ( v11.node_ )
    RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(this, &v11);
  px = data->px;
  pi = data->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v8 = *key;
  v9 = (G3D::Vector2int16 *)operator new(0x30u);
  v9[4] = v8;
  *(_QWORD *)&v9[6].x = dataMemSize;
  *(_QWORD *)&v9[8].x = px;
  *(_QWORD *)&v9[10].x = pi;
  *(_QWORD *)&v9->x = &this->list;
  next = this->list.__end_.__next_;
  *(_QWORD *)&v9[2].x = next;
  next->__prev_ = (std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer)v9;
  this->list.__end_.__next_ = (std::__list_node_base<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer)v9;
  ++this->list.__size_alloc_.__value_;
  args.first = *key;
  args.second.__ptr_ = (std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>::__link_pointer)v9;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<G3D::Vector2int16 const,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>,void *>>>,G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>,void *>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16>>>::emplace_impl<std::pair<G3D::Vector2int16 const,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>,void *>>>(
    &this->index.table_,
    &args.first,
    &args);
  this->totalMemory += dataMemSize;
}


// Address: 0x1ec1660 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6removeERKNS3_9unordered15iterator_detail8iteratorINSA_6detail8ptr_nodeINSt3__14pairIKS2_NSF_15__list_iteratorINSG_IS2_NSG_ImS6_EEEEPvEEEEEEEE
void __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        const RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter *miter)
{
  __int64 *v3; // r15
  __int64 v4; // rax
  volatile signed __int32 *v5; // r12
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer node; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  size_t v8; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rax
  boost::unordered::detail::ptr_bucket *v10; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > >,G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16> > >::bucket_pointer buckets; // rcx
  size_t v12; // rax

  v3 = (__int64 *)*((_QWORD *)&miter->node_->value_base_.data_.data_.align_ + 1);
  this->totalMemory -= v3[3];
  v4 = *v3;
  *(_QWORD *)(v4 + 8) = v3[1];
  *(_QWORD *)v3[1] = v4;
  --this->list.__size_alloc_.__value_;
  v5 = (volatile signed __int32 *)v3[5];
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  operator delete(v3);
  node = miter->node_;
  next = miter->node_->next_;
  v8 = miter->node_->hash_ & (this->index.table_.bucket_count_ - 1);
  v9 = this->index.table_.buckets_[v8].next_;
  do
  {
    v10 = v9;
    v9 = v9->next_;
  }
  while ( v9 != node );
  do
  {
    v10->next_ = node->next_;
    operator delete(node);
    --this->index.table_.size_;
    if ( v10->next_ )
    {
      v12 = (__int64)v10->next_[1].next_ & (this->index.table_.bucket_count_ - 1);
      if ( v12 == v8 )
      {
        v12 = v8;
        goto LABEL_15;
      }
      buckets = this->index.table_.buckets_;
      buckets[v12].next_ = v10;
      if ( buckets[v8].next_ != v10 )
        goto LABEL_15;
    }
    else
    {
      buckets = this->index.table_.buckets_;
      v12 = v8;
      if ( buckets[v8].next_ != v10 )
        goto LABEL_15;
    }
    buckets[v8].next_ = 0;
LABEL_15:
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer)v10->next_;
    v8 = v12;
  }
  while ( v10->next_ != next );
}


// Address: 0x1ecfbc0 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6removeERKS2_
bool __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        const G3D::Vector2int16 *key)
{
  boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > *v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  size_t v5; // r8
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rdx
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> >::Map_Iter v9; // [rsp+0h] [rbp-8h] BYREF

  v9.node_ = v2;
  if ( this->index.table_.size_ )
  {
    v3 = 21
       * ((265
         * ((~(key->x + (__int64)((unsigned __int16)key->y << 16))
           + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21))
          ^ ((unsigned __int64)(~(key->x + (__int64)((unsigned __int16)key->y << 16))
                              + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21)) >> 24)))
        ^ ((265
          * ((~(key->x + (__int64)((unsigned __int16)key->y << 16))
            + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21))
           ^ ((unsigned __int64)(~(key->x + (__int64)((unsigned __int16)key->y << 16))
                               + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21)) >> 24))) >> 14));
    v4 = 2147483649u * (v3 ^ (v3 >> 28));
    v5 = this->index.table_.bucket_count_ - 1;
    next = this->index.table_.buckets_[v5 & v4].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v7 = next[1].next_;
        if ( v7 == (boost::unordered::detail::ptr_bucket::link_pointer)v4 )
        {
          if ( *key == LODWORD(next[2].next_) )
          {
            v9.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData> > >,void *> > > >::node_pointer)next;
            RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
              this,
              &v9);
            return 1;
          }
        }
        else if ( (v5 & (unsigned __int64)v7) != (v5 & v4) )
        {
          return 0;
        }
      }
    }
  }
  return 0;
}


// Address: 0x1ecfe30 | Name: _ZN3RBX19MemEnforcedLRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEED0Ev
void __fastcall RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~MemEnforcedLRUCache(
        RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this)
{
  RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::~LRUCache(this);
  operator delete(this);
}


// Address: 0x1ecfe50 | Name: _ZN3RBX19MemEnforcedLRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6resizeEm
void __fastcall RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::resize(
        RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        size_t newMemSize)
{
  this->maxMemSize = newMemSize;
  while ( this->totalMemory > newMemSize )
    RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
      this,
      (const G3D::Vector2int16 *)&this->list.__end_.__prev_[1]);
}


// Address: 0x1ecfe90 | Name: _ZN3RBX19MemEnforcedLRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE6insertERKS2_RKS6_m
void __fastcall RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::insert(
        RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        const G3D::Vector2int16 *key,
        const boost::shared_ptr<RBX::TileData> *data,
        size_t dataMemSize)
{
  size_t maxMemSize; // r13
  bool v5; // cf
  size_t v6; // r13

  maxMemSize = this->maxMemSize;
  v5 = maxMemSize < dataMemSize;
  v6 = maxMemSize - dataMemSize;
  if ( !v5 )
  {
    while ( this->totalMemory > v6 )
      RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::remove(
        this,
        (const G3D::Vector2int16 *)&this->list.__end_.__prev_[1]);
    RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::insert(
      this,
      key,
      data,
      dataMemSize);
  }
}


// Address: 0x1ecfef0 | Name: _ZN3RBX19MemEnforcedLRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEEC2EOS9_
void __fastcall RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::MemEnforcedLRUCache(
        RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        RBX::MemEnforcedLRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *a2)
{
  this->_vptr$LRUCache = (int (**)(void))&off_29A3138;
  std::list<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>>::list(
    &this->list,
    &a2->list);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<G3D::Vector2int16 const,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>,void *>>>,G3D::Vector2int16,std::__list_iterator<std::pair<G3D::Vector2int16,std::pair<unsigned long,boost::shared_ptr<RBX::TileData>>>,void *>,boost::hash<G3D::Vector2int16>,std::equal_to<G3D::Vector2int16>>>::table_impl(
    &this->index.table_,
    &a2->index.table_);
  this->_vptr$LRUCache = (int (**)(void))&off_29A36F8;
  *(_OWORD *)&this->totalMemory = *(_OWORD *)&a2->totalMemory;
}


// Address: 0x1ed0940 | Name: _ZN3RBX8LRUCacheIN3G3D12Vector2int16EN5boost10shared_ptrINS_8TileDataEEENS3_4hashIS2_EEE5fetchERKS2_PS6_Pmb
bool __fastcall RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::fetch(
        RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16> > *this,
        const G3D::Vector2int16 *key,
        boost::shared_ptr<RBX::TileData> *result,
        size_t *size,
        bool touch)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  size_t v9; // r9
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rcx
  bool v13; // al
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rcx
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *pi; // r15

  if ( !this->index.table_.size_ )
    return 0;
  v7 = 21
     * ((265
       * ((~(key->x + (__int64)((unsigned __int16)key->y << 16))
         + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21))
        ^ ((unsigned __int64)(~(key->x + (__int64)((unsigned __int16)key->y << 16))
                            + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21)) >> 24)))
      ^ ((265
        * ((~(key->x + (__int64)((unsigned __int16)key->y << 16))
          + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21))
         ^ ((unsigned __int64)(~(key->x + (__int64)((unsigned __int16)key->y << 16))
                             + ((key->x + (__int64)((unsigned __int16)key->y << 16)) << 21)) >> 24))) >> 14));
  v8 = 2147483649u * (v7 ^ (v7 >> 28));
  v9 = this->index.table_.bucket_count_ - 1;
  next = this->index.table_.buckets_[v9 & v8].next_;
  if ( !next )
    return 0;
  v11 = next->next_;
  if ( !next->next_ )
    return 0;
  while ( 1 )
  {
    v12 = v11[1].next_;
    if ( v12 != (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
    {
      if ( (v9 & (unsigned __int64)v12) != (v9 & v8) )
        return 0;
      goto LABEL_8;
    }
    if ( *key == LODWORD(v11[2].next_) )
      break;
LABEL_8:
    v11 = v11->next_;
    if ( !v11 )
      return 0;
  }
  if ( touch )
    RBX::LRUCache<G3D::Vector2int16,boost::shared_ptr<RBX::TileData>,boost::hash<G3D::Vector2int16>>::internalTouch(
      this,
      key);
  if ( result )
  {
    v14 = v11[3].next_;
    v15 = v14[4].next_;
    v16 = (boost::detail::sp_counted_base *)v14[5].next_;
    if ( v16 )
      _InterlockedAdd(&v16->use_count_, 1u);
    result->px = v15;
    pi = result->pn.pi_;
    result->pn.pi_ = v16;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  v13 = 1;
  if ( size )
    *size = (size_t)v11[3].next_[3].next_;
  return v13;
}


