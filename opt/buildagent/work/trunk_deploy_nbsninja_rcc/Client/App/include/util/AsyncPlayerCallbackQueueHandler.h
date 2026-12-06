// Address: 0x1c993b0 | Name: _ZN3RBX31AsyncPlayerCallbackQueueHandlerIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEE28handleCallbackQueueWithErrorENS2_INS_6PlayerEEESB_
std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer __fastcall RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueueWithError(
        __int64 a1,
        const RBX::Player **a2,
        __int64 a3)
{
  std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > > *v4; // r14
  std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::mapped_type *v5; // rax
  std::deque<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *p_c; // rbp
  std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> > *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  unsigned __int64 v12; // rcx
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer result; // rax
  unsigned __int64 next; // rbp
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rbx
  unsigned __int64 UserID; // rax
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  _QWORD *v22; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *v23; // rax
  _QWORD *p_next; // rsi
  unsigned __int64 v25; // rax
  std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::key_type __k; // [rsp+8h] [rbp-80h] BYREF
  __int128 v27; // [rsp+10h] [rbp-78h] BYREF
  __int64 v28; // [rsp+20h] [rbp-68h]
  const RBX::Player **v29; // [rsp+28h] [rbp-60h]
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *v30; // [rsp+30h] [rbp-58h]
  std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > > *v31; // [rsp+38h] [rbp-50h]
  __int128 v32; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  v4 = (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > > *)(a1 + 8);
  __k = RBX::Player::getUserID(*a2);
  v5 = std::unordered_map<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>::operator[](
         (std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>> *)(a1 + 8),
         &__k);
  if ( !v5->c.__size_.__value_ )
  {
    UserID = RBX::Player::getUserID(*a2);
    v18 = *(_QWORD *)(a1 + 16);
    if ( !v18
      || ((v19 = UserID, v20 = v18 - 1, (v18 & (v18 - 1)) == 0)
        ? (v21 = UserID & v20)
        : UserID >= v18
        ? (v21 = UserID % v18)
        : (v21 = UserID),
          (v23 = v4->__bucket_list_.__ptr_.__value_[v21]) == 0 || (p_next = &v23->__next_->__next_) == 0) )
    {
LABEL_52:
      RBX::throw_runtime_error((const char *)&stru_460AFB);
    }
    while ( 1 )
    {
      v25 = p_next[1];
      if ( v25 == v19 )
      {
        if ( p_next[2] == v19 )
        {
          std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>>>::erase(
            v4,
            (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > >::const_iterator)p_next);
          goto LABEL_52;
        }
      }
      else
      {
        if ( (v18 & v20) != 0 )
        {
          if ( v25 >= v18 )
            v25 %= v18;
        }
        else
        {
          v25 &= v20;
        }
        if ( v25 != v21 )
          goto LABEL_52;
      }
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_52;
    }
  }
  p_c = &v5->c;
  v29 = a2;
  v30 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *)a1;
  v31 = (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > > *)(a1 + 8);
  do
  {
    v7 = p_c->__map_.__begin_[p_c->__start_ >> 6];
    v8 = p_c->__start_ & 0x3F;
    __k = 0;
    v9 = v8 << 6;
    v10 = *(__int64 *)((char *)&v7->second.vtable + v9);
    if ( v10 )
    {
      __k = *(std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::key_type *)((char *)&v7->second.vtable + v9);
      if ( (v10 & 1) != 0 )
      {
        v28 = *(_QWORD *)&v7->second.functor.bound_memfunc_ptr.gap8[v9 + 8];
        v27 = *(_OWORD *)((char *)&v7->second.functor.obj_ptr + v9);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
          (__int64)&v7->second.functor + v9,
          &v27,
          0);
      }
    }
    std::deque<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::pop_front(p_c);
    std::string::basic_string(&v32, a3);
    boost::function1<void,std::string>::operator()(&__k, &v32);
    if ( (v32 & 1) != 0 )
      operator delete(ptr);
    if ( __k )
    {
      if ( (__k & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(__k & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v27, &v27, 2);
      }
      __k = 0;
    }
  }
  while ( p_c->__size_.__value_ );
  v12 = RBX::Player::getUserID(*v29);
  result = v30;
  next = (unsigned __int64)v30[2].__next_;
  if ( next )
  {
    v15 = next - 1;
    if ( (next & (next - 1)) != 0 )
      v16 = v12 >= next ? v12 % next : v12;
    else
      v16 = v12 & v15;
    result = v31->__bucket_list_.__ptr_.__value_[v16];
    if ( result )
    {
      v22 = &result->__next_->__next_;
      if ( result->__next_ )
      {
        do
        {
          result = (std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)v22[1];
          if ( result == (std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)v12 )
          {
            if ( v22[2] == v12 )
              return std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>>>::erase(
                       v31,
                       (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > >::const_iterator)v22).__node_;
          }
          else
          {
            if ( (next & v15) != 0 )
            {
              if ( (unsigned __int64)result >= next )
                result = (std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)((unsigned __int64)result % next);
            }
            else
            {
              result = (std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)(v15 & (unsigned __int64)result);
            }
            if ( result != (std::__hash_iterator<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)v16 )
              return result;
          }
          v22 = (_QWORD *)*v22;
        }
        while ( v22 );
      }
    }
  }
  return result;
}


// Address: 0x1c996d0 | Name: _ZN3RBX31AsyncPlayerCallbackQueueHandlerIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEE19handleCallbackQueueENS2_INS_6PlayerEEESO_
void __fastcall RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueue(
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *this,
        boost::shared_ptr<RBX::Player> player,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > resumeValue)
{
  boost::detail::sp_counted_base *pi; // r13
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >::PlayerCallbackQueues *p_playerCallbackQueues; // r14
  std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::mapped_type *v5; // rax
  std::deque<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *p_c; // rbp
  std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> > *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // r12
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rbx
  unsigned __int64 UserID; // rax
  unsigned __int64 value; // rbp
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *v24; // rax
  _QWORD *v25; // rsi
  unsigned __int64 v26; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *v27; // rax
  _QWORD *p_next; // rsi
  unsigned __int64 v29; // rax
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 v30; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+20h] [rbp-58h] BYREF
  const RBX::Player **px; // [rsp+30h] [rbp-48h]
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v33; // [rsp+38h] [rbp-40h]
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >::PlayerCallbackQueues *v34; // [rsp+40h] [rbp-38h]

  pi = player.pn.pi_;
  p_playerCallbackQueues = &this->playerCallbackQueues;
  v30.vtable = (boost::detail::function::vtable_base *)RBX::Player::getUserID(*(const RBX::Player **)player.px);
  v5 = std::unordered_map<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>::operator[](
         &this->playerCallbackQueues,
         (std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::key_type *)&v30);
  if ( !v5->c.__size_.__value_ )
  {
    UserID = RBX::Player::getUserID(*(const RBX::Player **)player.px);
    value = this->playerCallbackQueues.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( !value
      || ((v21 = UserID, v22 = value - 1, (value & (value - 1)) == 0)
        ? (v23 = UserID & v22)
        : UserID >= value
        ? (v23 = UserID % value)
        : (v23 = UserID),
          (v27 = p_playerCallbackQueues->__table_.__bucket_list_.__ptr_.__value_[v23]) == 0
       || (p_next = &v27->__next_->__next_) == 0) )
    {
LABEL_56:
      RBX::throw_runtime_error((const char *)&stru_460AFB);
    }
    while ( 1 )
    {
      v29 = p_next[1];
      if ( v29 == v21 )
      {
        if ( p_next[2] == v21 )
        {
          std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>>>::erase(
            &p_playerCallbackQueues->__table_,
            (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > >::const_iterator)p_next);
          goto LABEL_56;
        }
      }
      else
      {
        if ( (value & v22) != 0 )
        {
          if ( v29 >= value )
            v29 %= value;
        }
        else
        {
          v29 &= v22;
        }
        if ( v29 != v23 )
          goto LABEL_56;
      }
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_56;
    }
  }
  p_c = &v5->c;
  px = (const RBX::Player **)player.px;
  v33 = this;
  v34 = &this->playerCallbackQueues;
  do
  {
    v7 = p_c->__map_.__begin_[p_c->__start_ >> 6];
    v8 = p_c->__start_ & 0x3F;
    v30.vtable = 0;
    v9 = v8 << 6;
    v10 = *(__int64 *)((char *)&v7->first.vtable + v9);
    if ( v10 )
    {
      v30.vtable = *(boost::detail::function::vtable_base **)((char *)&v7->first.vtable + v9);
      if ( (v10 & 1) != 0 )
        v30.functor = *(boost::detail::function::function_buffer *)((char *)&v7->first.functor + v9);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
          (__int64)&v7->first.functor + v9,
          &v30.functor,
          0);
    }
    std::deque<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::pop_front(p_c);
    a0.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)pi->_vptr$sp_counted_base;
    v12 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    a0.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      &v30,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v11, &a0));
    v13 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    if ( v30.vtable )
    {
      if ( ((__int64)v30.vtable & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v30.functor, &v30.functor, 2);
      }
      v30.vtable = 0;
    }
  }
  while ( p_c->__size_.__value_ );
  v15 = RBX::Player::getUserID(*px);
  v16 = v33->playerCallbackQueues.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( (v16 & (v16 - 1)) != 0 )
      v18 = v15 >= v16 ? v15 % v16 : v15;
    else
      v18 = v15 & v17;
    v24 = v34->__table_.__bucket_list_.__ptr_.__value_[v18];
    if ( v24 )
    {
      v25 = &v24->__next_->__next_;
      if ( v24->__next_ )
      {
        do
        {
          v26 = v25[1];
          if ( v26 == v15 )
          {
            if ( v25[2] == v15 )
            {
              std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>>>::erase(
                &v34->__table_,
                (std::__hash_table<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> > > >::const_iterator)v25);
              return;
            }
          }
          else
          {
            if ( (v16 & v17) != 0 )
            {
              if ( v26 >= v16 )
                v26 %= v16;
            }
            else
            {
              v26 &= v17;
            }
            if ( v26 != v18 )
              return;
          }
          v25 = (_QWORD *)*v25;
        }
        while ( v25 );
      }
    }
  }
}


// Address: 0x1c99a40 | Name: _ZN3RBX31AsyncPlayerCallbackQueueHandlerIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEE17pushCallbackQueueENS2_INS_6PlayerEEENS1_8functionIFvSO_EEENSS_IFvSB_EEE
void __fastcall RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::pushCallbackQueue(
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *this,
        boost::shared_ptr<RBX::Player> player,
        __int64 a3)
{
  boost::detail::sp_counted_base *pi; // r12
  std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::mapped_type *v5; // r14
  boost::detail::function::vtable_base *v6; // rax
  boost::detail::function::vtable_base *v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::deque<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>::value_type __k; // [rsp+8h] [rbp-60h] BYREF

  pi = player.pn.pi_;
  __k.first.vtable = (boost::detail::function::vtable_base *)RBX::Player::getUserID(*(const RBX::Player **)player.px);
  v5 = std::unordered_map<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>::operator[](
         &this->playerCallbackQueues,
         (std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::key_type *)&__k);
  if ( v5->c.__size_.__value_ >= this->queueCap )
    RBX::throw_runtime_error((const char *)&stru_41415F.axlePointingIns.data + 5);
  __k.first.vtable = 0;
  v6 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    __k.first.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      __k.first.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &__k.first.functor,
        0);
  }
  __k.second.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    __k.second.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      __k.second.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &__k.second.functor,
        0);
  }
  std::deque<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::push_back(
    &v5->c,
    &__k);
  if ( __k.second.vtable )
  {
    if ( ((__int64)__k.second.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__k.second.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&__k.second.functor, &__k.second.functor, 2);
    }
    __k.second.vtable = 0;
  }
  if ( __k.first.vtable )
  {
    if ( ((__int64)__k.first.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__k.first.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&__k.first.functor, &__k.first.functor, 2);
    }
    __k.first.vtable = 0;
  }
}


// Address: 0x1c9a9b0 | Name: _ZN3RBX31AsyncPlayerCallbackQueueHandlerIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEED2Ev
void __fastcall RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::~AsyncPlayerCallbackQueueHandler(
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer next; // r13
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> *v3; // r12
  void **p_next; // r15
  void **v5; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer v6; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer v7; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer v8; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *> **value; // rdi

  this->_vptr$AsyncPlayerCallbackQueueHandler = (int (**)(void))&off_29805B8;
  next = this->playerCallbackQueues.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      p_next = (void **)&next[3].__next_;
      std::__deque_base<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>::clear((std::__deque_base<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> *)&next[3]);
      v5 = (void **)&next[4].__next_->__next_;
      v6 = next[5].__next_;
      if ( v5 != (void **)v6 )
      {
        do
          operator delete(*v5++);
        while ( v6 != (std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)v5 );
        v7 = next[4].__next_;
        v8 = next[5].__next_;
        if ( v8 != v7 )
          next[5].__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >> >,void *> *>::__next_pointer)((char *)v8 + (~((char *)&v8[-1] - (char *)v7) & 0xFFFFFFFFFFFFFFF8LL));
      }
      if ( *p_next )
        operator delete(*p_next);
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->playerCallbackQueues.__table_.__bucket_list_.__ptr_.__value_;
  this->playerCallbackQueues.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
}


// Address: 0x1c9aa80 | Name: _ZN3RBX31AsyncPlayerCallbackQueueHandlerIN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEED0Ev
void __fastcall RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::~AsyncPlayerCallbackQueueHandler(
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *this)
{
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::~AsyncPlayerCallbackQueueHandler(this);
  operator delete(this);
}


