// Address: 0x21a33f0 | Name: _ZN4Luau14findConfusableEj
const char *__fastcall Luau::findConfusable(uint32_t codepoint)
{
  size_t v2; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v4; // rbx
  const char *i; // r8
  boost::unordered::unordered_map<unsigned int,const char *,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<const unsigned int,const char *> > >::allocator_type a; // [rsp+8h] [rbp-6FD0h] BYREF
  boost::unordered::unordered_map<unsigned int,const char *,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<const unsigned int,const char *> > >::key_equal eql; // [rsp+10h] [rbp-6FC8h] BYREF
  boost::unordered::unordered_map<unsigned int,const char *,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<const unsigned int,const char *> > >::hasher hf; // [rsp+18h] [rbp-6FC0h] BYREF
  _BYTE dest[28600]; // [rsp+20h] [rbp-6FB8h] BYREF

  if ( !(_BYTE)byte_2AD6038 && __cxa_guard_acquire(&byte_2AD6038) )
  {
    memcpy(dest, &unk_29A99F8, 0x6FA0u);
    boost::unordered::unordered_map<unsigned int,char const*,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<unsigned int const,char const*>>>::unordered_map(
      (boost::unordered::unordered_map<unsigned int,const char *,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<const unsigned int,const char *> > > *)&stru_2AD6008,
      (std::initializer_list<std::pair<const unsigned int,const char *> >)__PAIR128__(1786, dest),
      0xBu,
      &hf,
      &eql,
      &a);
    __cxa_atexit(
      (void (*)(void *))boost::unordered::unordered_map<unsigned int,char const*,boost::hash<unsigned int>,std::equal_to<unsigned int>,std::allocator<std::pair<unsigned int const,char const*>>>::~unordered_map,
      (void *)&stru_2AD6008,
      &dso_handle);
    __cxa_guard_release(&byte_2AD6038);
  }
  if ( !stru_2AD6008.table_.size_ )
    return 0;
  v2 = codepoint % stru_2AD6008.table_.bucket_count_;
  next = stru_2AD6008.table_.buckets_[codepoint % stru_2AD6008.table_.bucket_count_].next_;
  if ( !next )
    return 0;
  v4 = next->next_;
  for ( i = 0; v4; v4 = v4->next_ )
  {
    if ( v4[1].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)codepoint )
    {
      if ( LODWORD(v4[2].next_) == codepoint )
        return (const char *)v4[3].next_;
    }
    else if ( (unsigned __int64)v4[1].next_ % stru_2AD6008.table_.bucket_count_ != v2 )
    {
      return i;
    }
  }
  return i;
}


