// Address: 0xdb3c90 | Name: _ZN3RBX8NullVerbD0Ev
void __fastcall RBX::NullVerb::~NullVerb(RBX::NullVerb *this)
{
  RBX::Verb::~Verb(this);
  operator delete(this);
}


// Address: 0xdb3cb0 | Name: _ZNK3RBX8NullVerb9isEnabledEv
bool __fastcall RBX::NullVerb::isEnabled(const RBX::NullVerb *this)
{
  return 0;
}


// Address: 0xdb3cc0 | Name: _ZNK3RBX4Verb9isCheckedEv
bool __fastcall RBX::Verb::isChecked(const RBX::Verb *this)
{
  return 0;
}


// Address: 0xdb3cd0 | Name: _ZNK3RBX4Verb10isSelectedEv
bool __fastcall RBX::Verb::isSelected(const RBX::Verb *this)
{
  return 0;
}


// Address: 0xdb3d00 | Name: _ZN3RBX8NullVerb4doItEPNS_10IDataStateE
void __fastcall RBX::NullVerb::doIt(RBX::NullVerb *this, RBX::IDataState *dataState)
{
  ;
}


// Address: 0x1659990 | Name: _ZNK3RBX4Verb9isEnabledEv
bool __fastcall RBX::Verb::isEnabled(const RBX::Verb *this)
{
  return 1;
}


// Address: 0x1812130 | Name: _ZN3RBX13VerbContainer7getVerbERKNS_4NameE
RBX::Verb *__fastcall RBX::VerbContainer::getVerb(RBX::VerbContainer *this, const RBX::Name *name)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  size_t v7; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rdi
  char *v10; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rdi
  const RBX::Name *v14; // r15
  unsigned __int64 v15; // rax
  size_t v16; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rdi
  RBX::VerbContainer *parent; // rdi
  __int128 v20; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = *(unsigned __int8 *)name;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)name + 1) )
      return 0;
  }
  else if ( !(v4 >> 1) )
  {
    return 0;
  }
  if ( this->whitelistVerbs.table_.size_ )
  {
    v5 = (21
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
    v6 = 2147483649u * v5;
    v7 = this->whitelistVerbs.table_.bucket_count_ - 1;
    next = this->whitelistVerbs.table_.buckets_[v6 & v7].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v9 = next[1].next_;
        if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v6 )
        {
          if ( (const RBX::Name *)next[2].next_ == name )
            return (RBX::Verb *)next[3].next_;
        }
        else if ( (v7 & (unsigned __int64)v9) != (v6 & v7) )
        {
          break;
        }
      }
    }
  }
  v20 = 0;
  ptr = 0;
  std::string::resize(&v20, 30, 32);
  if ( (v20 & 1) != 0 )
    v10 = (char *)ptr;
  else
    v10 = (char *)&v20 + 1;
  for ( i = 0; i != 30; ++i )
  {
    if ( (*(_BYTE *)name & 1) != 0 )
    {
      v12 = i % *((_QWORD *)name + 1);
      v13 = (char *)*((_QWORD *)name + 2);
    }
    else
    {
      v12 = (unsigned __int8)i % (unsigned __int8)(*(_BYTE *)name >> 1);
      v13 = (char *)name + 1;
    }
    v10[i] = v13[v12] + 30 - ((-61 * i) & 0x7F);
  }
  v14 = RBX::Name::lookup((const std::string *)&v20);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  if ( this->blacklistVerbs.table_.size_ )
  {
    v15 = 2147483649u
        * ((21
          * ((265
            * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
              + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
             ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
               + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
               + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
              ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
               + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
              ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21))
               ^ ((~((unsigned __int64)v14 + ((unsigned __int64)v14 >> 3))
                 + (((_QWORD)v14 + ((unsigned __int64)v14 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
    v16 = v15 & (this->blacklistVerbs.table_.bucket_count_ - 1);
    next = this->blacklistVerbs.table_.buckets_[v16].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v17 = next[1].next_;
        if ( v17 == (boost::unordered::detail::ptr_bucket::link_pointer)v15 )
        {
          if ( (const RBX::Name *)next[2].next_ == v14 )
            return (RBX::Verb *)next[3].next_;
        }
        else if ( ((this->blacklistVerbs.table_.bucket_count_ - 1) & (unsigned __int64)v17) != v16 )
        {
          break;
        }
      }
    }
  }
  parent = this->parent;
  if ( parent )
    return RBX::VerbContainer::getVerb(parent, name);
  return 0;
}


