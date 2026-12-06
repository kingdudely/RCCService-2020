// Address: 0x1d54c30 | Name: _ZN3RBX4VerbC2EPNS_13VerbContainerERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEb
void __fastcall RBX::Verb::Verb(
        RBX::Verb *this,
        RBX::VerbContainer *container,
        const std::string *name,
        bool blacklisted)
{
  char *v8; // rdi
  char *v9; // r10
  unsigned __int64 i; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  const RBX::Name *v13; // rbp
  const char *v14; // rbp
  char v15; // al
  char v16; // cl
  int v17; // eax
  RBX::VerbContainer::Verbs *p_blacklistVerbs; // r14
  __int128 v19; // [rsp+0h] [rbp-48h] BYREF
  char *v20; // [rsp+10h] [rbp-38h]

  this->_vptr$Verb = (int (**)(void))&off_299A328;
  if ( blacklisted )
  {
    v19 = 0;
    v20 = 0;
    std::string::resize(&v19, 30, 32);
    v8 = (char *)&v19 + 1;
    v9 = (char *)&v19 + 1;
    if ( (v19 & 1) != 0 )
      v9 = v20;
    for ( i = 0; i != 30; ++i )
    {
      if ( (*(_BYTE *)name & 1) != 0 )
      {
        v11 = i % *((_QWORD *)name + 1);
        v12 = (char *)*((_QWORD *)name + 2);
      }
      else
      {
        v11 = (unsigned __int8)i % (unsigned __int8)(*(_BYTE *)name >> 1);
        v12 = (char *)name + 1;
      }
      v9[i] = v12[v11] + 30 - ((-61 * i) & 0x7F);
    }
    if ( (v19 & 1) != 0 )
      v8 = v20;
    v13 = RBX::Name::declare(v8);
    if ( (v19 & 1) != 0 )
      operator delete(v20);
  }
  else
  {
    if ( (*(_BYTE *)name & 1) != 0 )
      v14 = (const char *)*((_QWORD *)name + 2);
    else
      v14 = (char *)name + 1;
    v13 = RBX::Name::declare(v14);
  }
  this->name = v13;
  this->container = container;
  v15 = RBX::globalRand();
  v16 = 1;
  v17 = v15 & 0x7F;
  if ( v17 )
    v16 = v17;
  if ( !blacklisted )
    v16 = -v16;
  this->verbSecurity.bValue = v16;
  if ( container )
  {
    *(_QWORD *)&v19 = this->name;
    if ( blacklisted )
      p_blacklistVerbs = &container->blacklistVerbs;
    else
      p_blacklistVerbs = &container->whitelistVerbs;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::operator[](
      &p_blacklistVerbs->table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type *)&v19)->second = this;
  }
}


// Address: 0x1d54db0 | Name: _ZN3RBX13VerbContainer16addWhitelistVerbEPNS_4VerbE
void __fastcall RBX::VerbContainer::addWhitelistVerb(RBX::VerbContainer *this, RBX::Verb *verb)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type k; // [rsp+8h] [rbp-10h] BYREF

  k = verb->name;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::operator[](
    &this->whitelistVerbs.table_,
    &k)->second = verb;
}


// Address: 0x1d54de0 | Name: _ZN3RBX13VerbContainer16addBlacklistVerbEPNS_4VerbE
void __fastcall RBX::VerbContainer::addBlacklistVerb(RBX::VerbContainer *this, RBX::Verb *verb)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type k; // [rsp+8h] [rbp-10h] BYREF

  k = verb->name;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::operator[](
    &this->blacklistVerbs.table_,
    &k)->second = verb;
}


// Address: 0x1d54e10 | Name: _ZN3RBX4VerbD2Ev
void __fastcall RBX::Verb::~Verb(RBX::Verb *this)
{
  RBX::VerbContainer *container; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type name; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type k; // [rsp+10h] [rbp-18h] BYREF

  this->_vptr$Verb = (int (**)(void))&off_299A328;
  container = this->container;
  if ( container )
  {
    k = this->name;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::erase_key(
      &container->whitelistVerbs.table_,
      &k);
    name = this->name;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::erase_key(
      &container->blacklistVerbs.table_,
      &name);
  }
}


// Address: 0x1d54e70 | Name: _ZN3RBX13VerbContainer10removeVerbEPNS_4VerbE
void __fastcall RBX::VerbContainer::removeVerb(RBX::VerbContainer *this, RBX::Verb *verb)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type name; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::key_type k; // [rsp+10h] [rbp-18h] BYREF

  k = verb->name;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::erase_key(
    &this->whitelistVerbs.table_,
    &k);
  name = verb->name;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Name const* const,RBX::Verb *>>,RBX::Name const*,RBX::Verb *,boost::hash<RBX::Name const*>,std::equal_to<RBX::Name const*>>>::erase_key(
    &this->blacklistVerbs.table_,
    &name);
}


// Address: 0x1d54ec0 | Name: _ZN3RBX4VerbD0Ev
void __fastcall __noreturn RBX::Verb::~Verb(RBX::Verb *this)
{
  BUG();
}


// Address: 0x1d54ed0 | Name: _ZN3RBX13VerbContainerC2EPS0_
void __fastcall RBX::VerbContainer::VerbContainer(RBX::VerbContainer *this, RBX::VerbContainer *parent)
{
  this->_vptr$VerbContainer = (int (**)(void))off_299A370;
  this->blacklistVerbs.table_.current_ = 0;
  *(_OWORD *)&this->blacklistVerbs.table_.bucket_count_ = 0x10u;
  this->blacklistVerbs.table_.mlf_ = 1.0;
  *(_OWORD *)&this->blacklistVerbs.table_.max_load_ = 0;
  this->parent = parent;
  this->whitelistVerbs.table_.current_ = 0;
  *(_OWORD *)&this->whitelistVerbs.table_.bucket_count_ = 0x10u;
  this->whitelistVerbs.table_.mlf_ = 1.0;
  *(_OWORD *)&this->whitelistVerbs.table_.max_load_ = 0;
}


// Address: 0x1d54f20 | Name: _ZN3RBX13VerbContainer13setVerbParentEPS0_
void __fastcall RBX::VerbContainer::setVerbParent(RBX::VerbContainer *this, RBX::VerbContainer *parent)
{
  this->parent = parent;
}


// Address: 0x1d54f30 | Name: _ZN3RBX13VerbContainerD2Ev
void __fastcall RBX::VerbContainer::~VerbContainer(RBX::VerbContainer *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v3; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v4; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket *v7; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Name *const,RBX::Verb *> >,const RBX::Name *,RBX::Verb *,boost::hash<const RBX::Name *>,std::equal_to<const RBX::Name *> > >::bucket_pointer v8; // r14
  size_t v9; // r15
  boost::unordered::detail::ptr_bucket *v10; // rdi

  this->_vptr$VerbContainer = (int (**)(void))off_299A370;
  while ( this->whitelistVerbs.table_.size_ )
  {
    if ( !this->whitelistVerbs.table_.buckets_[this->whitelistVerbs.table_.bucket_count_].next_ )
      break;
    next = this->whitelistVerbs.table_.buckets_[this->whitelistVerbs.table_.bucket_count_].next_[3].next_;
    if ( next )
      ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next->next_[1].next_)(next);
  }
  while ( this->blacklistVerbs.table_.size_ )
  {
    v3 = this->blacklistVerbs.table_.buckets_[this->blacklistVerbs.table_.bucket_count_].next_;
    if ( !v3 )
      break;
    v4 = v3[3].next_;
    if ( v4 )
      ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))v4->next_[1].next_)(v4);
  }
  buckets = this->whitelistVerbs.table_.buckets_;
  if ( buckets )
  {
    if ( this->whitelistVerbs.table_.size_ )
    {
      bucket_count = this->whitelistVerbs.table_.bucket_count_;
      v7 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v7->next_;
        operator delete(v7);
        --this->whitelistVerbs.table_.size_;
        v7 = buckets[bucket_count].next_;
      }
      while ( v7 );
      buckets = this->whitelistVerbs.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->whitelistVerbs.table_.max_load_ = 0;
  }
  v8 = this->blacklistVerbs.table_.buckets_;
  if ( v8 )
  {
    if ( this->blacklistVerbs.table_.size_ )
    {
      v9 = this->blacklistVerbs.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        operator delete(v10);
        --this->blacklistVerbs.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = this->blacklistVerbs.table_.buckets_;
    }
    operator delete(v8);
    *(_OWORD *)&this->blacklistVerbs.table_.max_load_ = 0;
  }
}


// Address: 0x1d55070 | Name: _ZN3RBX13VerbContainerD0Ev
void __fastcall RBX::VerbContainer::~VerbContainer(RBX::VerbContainer *this)
{
  RBX::VerbContainer::~VerbContainer(this);
  operator delete(this);
}


// Address: 0x1d55090 | Name: _ZN3RBX13VerbContainer16getWhitelistVerbERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Verb *__fastcall RBX::VerbContainer::getWhitelistVerb(RBX::VerbContainer *this, const std::string *name)
{
  const RBX::Name *v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r9
  RBX::Verb *v6; // r8
  size_t v7; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rdx

  v3 = RBX::Name::lookup(name);
  v4 = *(unsigned __int8 *)v3;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)v3 + 1) )
      goto LABEL_3;
    return 0;
  }
  if ( !(v4 >> 1) )
    return 0;
LABEL_3:
  v5 = 2147483649u
     * ((21
       * ((265
         * ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21))
          ^ ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21))
           ^ ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21))
           ^ ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3)) + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21))
            ^ ((~((unsigned __int64)v3 + ((unsigned __int64)v3 >> 3))
              + (((_QWORD)v3 + ((unsigned __int64)v3 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
  v6 = 0;
  do
  {
    if ( this->whitelistVerbs.table_.size_ )
    {
      v7 = v5 & (this->whitelistVerbs.table_.bucket_count_ - 1);
      next = this->whitelistVerbs.table_.buckets_[v7].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v9 = next[1].next_;
          if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
          {
            if ( (const RBX::Name *)next[2].next_ == v3 )
              return (RBX::Verb *)next[3].next_;
          }
          else if ( ((this->whitelistVerbs.table_.bucket_count_ - 1) & (unsigned __int64)v9) != v7 )
          {
            break;
          }
        }
      }
    }
    this = this->parent;
  }
  while ( this );
  return v6;
}


// Address: 0x1d551a0 | Name: _ZN3RBX13VerbContainer16getWhitelistVerbERKNS_4NameE
RBX::Verb *__fastcall RBX::VerbContainer::getWhitelistVerb(RBX::VerbContainer *this, const RBX::Name *name)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // r8
  RBX::Verb *result; // rax
  size_t v6; // r10
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rdx

  v2 = *(unsigned __int8 *)name;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)name + 1) )
      goto LABEL_3;
    return 0;
  }
  if ( !(v2 >> 1) )
    return 0;
LABEL_3:
  v3 = (21
      * ((265
        * ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
          + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21))
         ^ ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
           + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21)) >> 24)))
       ^ ((265
         * ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
           + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21))
          ^ ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
            + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
           + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21))
          ^ ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
            + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
            + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21))
           ^ ((~((unsigned __int64)name + ((unsigned __int64)name >> 3))
             + (((_QWORD)name + ((unsigned __int64)name >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v4 = 2147483649u * v3;
  result = 0;
  do
  {
    if ( this->whitelistVerbs.table_.size_ )
    {
      v6 = v4 & (this->whitelistVerbs.table_.bucket_count_ - 1);
      next = this->whitelistVerbs.table_.buckets_[v6].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v8 = next[1].next_;
          if ( v8 == (boost::unordered::detail::ptr_bucket::link_pointer)v4 )
          {
            if ( (const RBX::Name *)next[2].next_ == name )
              return (RBX::Verb *)next[3].next_;
          }
          else if ( ((this->whitelistVerbs.table_.bucket_count_ - 1) & (unsigned __int64)v8) != v6 )
          {
            break;
          }
        }
      }
    }
    this = this->parent;
  }
  while ( this );
  return result;
}


// Address: 0x1d55290 | Name: _ZN3RBX13VerbContainer16getWhitelistVerbERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
RBX::Verb *__fastcall RBX::VerbContainer::getWhitelistVerb(
        RBX::VerbContainer *this,
        const std::string *prefix,
        const std::string *name,
        const std::string *suffix)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // r14
  __int64 v9; // rax
  const RBX::Name *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  RBX::Verb *v14; // r14
  size_t v15; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rbx
  __int128 v19; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v21[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v22; // [rsp+30h] [rbp-28h]

  std::operator+<char>((__int64)v21, (unsigned __int8 *)prefix, (unsigned __int8 *)name);
  v6 = *(unsigned __int8 *)suffix;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)suffix + 1);
    v8 = (char *)*((_QWORD *)suffix + 2);
  }
  else
  {
    v8 = (char *)suffix + 1;
    v7 = v6 >> 1;
  }
  v9 = std::string::append(v21, v8, v7);
  ptr = *(void **)(v9 + 16);
  v19 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  v10 = RBX::Name::lookup((const std::string *)&v19);
  v11 = *(unsigned __int8 *)v10;
  if ( (v11 & 1) != 0 )
  {
    if ( *((_QWORD *)v10 + 1) )
      goto LABEL_6;
LABEL_17:
    v14 = 0;
    goto LABEL_18;
  }
  if ( !(v11 >> 1) )
    goto LABEL_17;
LABEL_6:
  v12 = (21
       * ((265
         * ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
           + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21))
          ^ ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
            + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
            + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21))
           ^ ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
             + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
            + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21))
           ^ ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
             + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
             + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21))
            ^ ((~((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3))
              + (((_QWORD)v10 + ((unsigned __int64)v10 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v13 = 2147483649u * v12;
  v14 = 0;
  do
  {
    if ( this->whitelistVerbs.table_.size_ )
    {
      v15 = v13 & (this->whitelistVerbs.table_.bucket_count_ - 1);
      next = this->whitelistVerbs.table_.buckets_[v15].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v17 = next[1].next_;
          if ( v17 == (boost::unordered::detail::ptr_bucket::link_pointer)v13 )
          {
            if ( (const RBX::Name *)next[2].next_ == v10 )
            {
              v14 = (RBX::Verb *)next[3].next_;
              if ( (v19 & 1) != 0 )
                goto LABEL_19;
              goto LABEL_20;
            }
          }
          else if ( ((this->whitelistVerbs.table_.bucket_count_ - 1) & (unsigned __int64)v17) != v15 )
          {
            break;
          }
        }
      }
    }
    this = this->parent;
  }
  while ( this );
LABEL_18:
  if ( (v19 & 1) != 0 )
LABEL_19:
    operator delete(ptr);
LABEL_20:
  if ( (v21[0] & 1) != 0 )
    operator delete(v22);
  return v14;
}


// Address: 0x1d55ac0 | Name: _GLOBAL__sub_I_Verb.cpp
void __cdecl GLOBAL__sub_I_Verb_cpp()
{
  qword_2AAE528 = (__int64)boost::system::generic_category();
  qword_2AAE530 = (__int64)boost::system::generic_category();
  qword_2AAE538 = (__int64)boost::system::system_category();
}


