// Address: 0x1b484b0 | Name: _ZN3RBX21ServiceRequestManager11makeRequestElN5boost8functionIFvvEEE
void __fastcall RBX::ServiceRequestManager::makeRequest(
        RBX::ServiceRequestManager *this,
        int64_t requestId,
        __int64 a3)
{
  std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> *v4; // r14
  boost::detail::function::vtable_base *v5; // rax
  boost::function0<void>_0 *v6; // rbx
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-98h] BYREF
  boost::function0<void>_0 f; // [rsp+10h] [rbp-88h] BYREF
  std::pair<boost::function<void ()>,boost::function<void ()> > v12; // [rsp+38h] [rbp-60h] BYREF
  std::unordered_map<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >>>::key_type __k[4]; // [rsp+78h] [rbp-20h] BYREF

  __k[0] = requestId;
  v10.m = &this->requestMutex;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v4 = (std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> *)std::unordered_map<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>::operator[](
                                                                                       &this->requests,
                                                                                       __k);
  f.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &f.functor,
        0);
  }
  v12.first.vtable = 0;
  boost::function0<void>::move_assign(&v12.first, &f);
  v12.second.vtable = (boost::detail::function::vtable_base *)((char *)off_2955748 + 1);
  v6 = (boost::function0<void>_0 *)*((_QWORD *)v4 + 1);
  if ( (unsigned __int64)v6 >= *((_QWORD *)v4 + 2) )
  {
    std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>::__push_back_slow_path<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>(
      v4,
      &v12);
  }
  else
  {
    v6->vtable = 0;
    boost::function0<void>::move_assign(v6, &v12.first);
    v6[1].vtable = 0;
    boost::function0<void>::move_assign(v6 + 1, &v12.second);
    *((_QWORD *)v4 + 1) += 64LL;
  }
  if ( v12.second.vtable )
  {
    if ( ((__int64)v12.second.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.second.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v12.second.functor, &v12.second.functor, 2);
    }
    v12.second.vtable = 0;
  }
  if ( v12.first.vtable )
  {
    if ( ((__int64)v12.first.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.first.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v12.first.functor, &v12.first.functor, 2);
    }
    v12.first.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0x1b487a0 | Name: _ZN3RBX21ServiceRequestManager11makeRequestElN5boost8functionIFvvEEES4_
void __fastcall RBX::ServiceRequestManager::makeRequest(
        RBX::ServiceRequestManager *this,
        int64_t requestId,
        __int64 a3,
        __int64 a4)
{
  std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> *v6; // r14
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  boost::function0<void>_0 *v9; // rbx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::pair<boost::function<void ()>,boost::function<void ()> > v12; // [rsp+0h] [rbp-78h] BYREF
  boost::unique_lock<boost::mutex> v13; // [rsp+40h] [rbp-38h] BYREF
  std::unordered_map<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >>>::key_type __k[5]; // [rsp+50h] [rbp-28h] BYREF

  __k[0] = requestId;
  v13.m = &this->requestMutex;
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v6 = (std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> *)std::unordered_map<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>::operator[](
                                                                                       &this->requests,
                                                                                       __k);
  v12.first.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v12.first.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v12.first.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v12.first.functor,
        0);
  }
  v12.second.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v12.second.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      v12.second.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v12.second.functor,
        0);
  }
  v9 = (boost::function0<void>_0 *)*((_QWORD *)v6 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v6 + 2) )
  {
    std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>::__push_back_slow_path<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>(
      v6,
      &v12);
  }
  else
  {
    v9->vtable = 0;
    boost::function0<void>::move_assign(v9, &v12.first);
    v9[1].vtable = 0;
    boost::function0<void>::move_assign(v9 + 1, &v12.second);
    *((_QWORD *)v6 + 1) += 64LL;
  }
  if ( v12.second.vtable )
  {
    if ( ((__int64)v12.second.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.second.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v12.second.functor, &v12.second.functor, 2);
    }
    v12.second.vtable = 0;
  }
  if ( v12.first.vtable )
  {
    if ( ((__int64)v12.first.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.first.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v12.first.functor, &v12.first.functor, 2);
    }
    v12.first.vtable = 0;
  }
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x1b48a80 | Name: _ZN3RBX21ServiceRequestManager14handleRequestsElb
void __fastcall RBX::ServiceRequestManager::handleRequests(
        RBX::ServiceRequestManager *this,
        int64_t requestId,
        bool successful)
{
  unsigned __int64 value; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *> *v9; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *>::__next_pointer i; // rdi
  unsigned __int64 next; // rax
  _QWORD *j; // rbx
  _QWORD *v13; // rbp
  __int64 v14; // rax
  boost::unique_lock<boost::mutex> v15; // [rsp+8h] [rbp-50h] BYREF
  __int64 __k; // [rsp+18h] [rbp-40h] BYREF
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h]

  __k = requestId;
  v17 = 0;
  v18 = 0;
  v15.m = &this->requestMutex;
  v15.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v15);
  value = this->requests.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( value )
  {
    v7 = value - 1;
    if ( (value & (value - 1)) != 0 )
    {
      v8 = requestId;
      if ( value <= requestId )
        v8 = requestId % value;
    }
    else
    {
      v8 = requestId & v7;
    }
    v9 = this->requests.__table_.__bucket_list_.__ptr_.__value_[v8];
    if ( v9 )
    {
      for ( i = v9->__next_; i; i = i->__next_ )
      {
        next = (unsigned __int64)i[1].__next_;
        if ( next == requestId )
        {
          if ( i[2].__next_ == (std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> >,void *> *>::__next_pointer)requestId )
          {
            if ( &v17 != (__int128 *)&i[3] )
              std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>::assign<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>*>(
                (std::vector<std::pair<boost::function<void ()>,boost::function<void ()> >> *)&v17,
                (std::pair<boost::function<void ()>,boost::function<void ()> > *)i[3].__next_,
                (std::pair<boost::function<void ()>,boost::function<void ()> > *)i[4].__next_);
            std::__hash_table<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::vector<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>>>>::__erase_unique<long>(
              &this->requests.__table_,
              &__k);
            break;
          }
        }
        else if ( (value & v7) != 0 )
        {
          if ( next >= value )
            next %= value;
          if ( next != v8 )
            break;
        }
        else if ( (v7 & next) != v8 )
        {
          break;
        }
      }
    }
  }
  if ( v15.is_locked )
    boost::mutex::unlock(v15.m);
  v13 = (_QWORD *)*((_QWORD *)&v17 + 1);
  for ( j = (_QWORD *)v17; v13 != j; j += 8 )
  {
    if ( successful )
    {
      if ( !*j )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v15, "call to empty boost::function");
        v15.m = (boost::mutex *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v15);
      }
      (*(void (__fastcall **)(_QWORD *))((*j & 0xFFFFFFFFFFFFFFFELL) + 8))(j + 1);
    }
    else
    {
      v14 = j[4];
      if ( !v14 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v15, "call to empty boost::function");
        v15.m = (boost::mutex *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v15);
      }
      (*(void (__fastcall **)(_QWORD *))((v14 & 0xFFFFFFFFFFFFFFFELL) + 8))(j + 5);
    }
  }
  v15.m = &this->flightRequestMutex;
  v15.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v15);
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::__erase_unique<long>(
    &this->requestInFlightSet.__table_,
    &__k);
  if ( v15.is_locked )
    boost::mutex::unlock(v15.m);
  std::__vector_base<std::pair<boost::function<void ()(void)>,boost::function<void ()(void)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void ()>,boost::function<void ()> >> *)&v17);
}


// Address: 0x1b48d00 | Name: _ZN3RBX21ServiceRequestManager21trySetRequestInFlightEl
bool __fastcall RBX::ServiceRequestManager::trySetRequestInFlight(
        RBX::ServiceRequestManager *this,
        int64_t packageAssetId)
{
  int64_t v2; // r13
  std::unordered_set<long> *p_requestInFlightSet; // r14
  unsigned __int64 value; // rbp
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v9; // rax
  _QWORD *p_next; // rdi
  unsigned __int64 v11; // rax
  std::__hash_node_base<std::__hash_node<long,void *> *> *v12; // rcx
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<long,void *> *> *v14; // r12
  unsigned __int64 v15; // rax
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  _BOOL8 v19; // r13
  unsigned __int64 v20; // r13
  float v21; // xmm0_4
  std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long> >::size_type v22; // rsi
  std::__hash_node_base<std::__hash_node<long,void *> *> **v23; // rcx
  std::__hash_node_base<std::__hash_node<long,void *> *> *v24; // rax
  unsigned __int64 v25; // rax
  bool v26; // bl
  boost::unique_lock<boost::mutex> v28; // [rsp+8h] [rbp-40h] BYREF

  v28.m = &this->flightRequestMutex;
  v28.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v28);
  p_requestInFlightSet = &this->requestInFlightSet;
  value = this->requestInFlightSet.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( !value )
    goto LABEL_35;
  v7 = value - 1;
  if ( (value & (value - 1)) != 0 )
  {
    v8 = packageAssetId;
    if ( value <= packageAssetId )
      v8 = packageAssetId % value;
  }
  else
  {
    v8 = packageAssetId & v7;
  }
  v9 = p_requestInFlightSet->__table_.__bucket_list_.__ptr_.__value_[v8];
  if ( !v9 || (p_next = &v9->__next_->__next_) == 0 )
  {
LABEL_20:
    if ( (value & v7) != 0 )
    {
      v2 = packageAssetId;
      if ( value <= packageAssetId )
        v2 = packageAssetId % value;
    }
    else
    {
      v2 = packageAssetId & v7;
    }
    v12 = p_requestInFlightSet->__table_.__bucket_list_.__ptr_.__value_[v2];
    if ( v12 )
    {
      while ( 1 )
      {
        v12 = v12->__next_;
        if ( !v12 )
          break;
        next = (unsigned __int64)v12[1].__next_;
        if ( next != packageAssetId )
        {
          if ( (value & v7) == 0 )
          {
            next &= v7;
LABEL_32:
            if ( next != v2 )
              break;
            goto LABEL_33;
          }
          if ( next < value )
            goto LABEL_32;
          if ( next % value != v2 )
            break;
        }
LABEL_33:
        if ( v12[2].__next_ == (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)packageAssetId )
          goto LABEL_65;
      }
    }
LABEL_35:
    v14 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)operator new(0x18u);
    v14[2].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)packageAssetId;
    v14[1].__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)packageAssetId;
    v14->__next_ = 0;
    v15 = this->requestInFlightSet.__table_.__p2_.__value_ + 1;
    if ( (v15 & 0x8000000000000000LL) != 0LL )
      v16 = (float)(int)((v15 >> 1) | v15 & 1) + (float)(int)((v15 >> 1) | v15 & 1);
    else
      v16 = (float)(int)v15;
    if ( (value & 0x8000000000000000LL) != 0LL )
    {
      v17 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
      v18 = this->requestInFlightSet.__table_.__p3_.__value_;
    }
    else
    {
      v17 = (float)(int)value;
      v18 = this->requestInFlightSet.__table_.__p3_.__value_;
      if ( !value )
        goto LABEL_44;
    }
    if ( v16 <= (float)(v17 * v18) )
    {
      packageAssetId = v2;
      goto LABEL_55;
    }
LABEL_44:
    v19 = value < 3 || (value & (value - 1)) != 0;
    v20 = (2 * value) | v19;
    v21 = ceilf(v16 / v18);
    v22 = (unsigned int)(int)v21;
    if ( v21 >= 9.223372e18 )
      v22 = (unsigned int)(int)(float)(v21 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v20 >= v22 )
      v22 = v20;
    std::__hash_table<long,std::hash<long>,std::equal_to<long>,std::allocator<long>>::rehash(
      &this->requestInFlightSet.__table_,
      v22);
    value = this->requestInFlightSet.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    if ( (value & (value - 1)) != 0 )
    {
      if ( value <= packageAssetId )
        packageAssetId %= value;
    }
    else
    {
      packageAssetId &= value - 1;
    }
LABEL_55:
    v23 = p_requestInFlightSet->__table_.__bucket_list_.__ptr_.__value_;
    v24 = p_requestInFlightSet->__table_.__bucket_list_.__ptr_.__value_[packageAssetId];
    if ( v24 )
    {
      v14->__next_ = v24->__next_;
    }
    else
    {
      v14->__next_ = (std::__hash_node_base<std::__hash_node<long,void *> *>::__next_pointer)this->requestInFlightSet.__table_.__p1_.__value_;
      this->requestInFlightSet.__table_.__p1_.__value_.__next_ = v14;
      v23[packageAssetId] = &this->requestInFlightSet.__table_.__p1_.__value_;
      if ( !v14->__next_ )
      {
LABEL_64:
        ++this->requestInFlightSet.__table_.__p2_.__value_;
LABEL_65:
        v26 = 1;
        if ( v28.is_locked )
          goto LABEL_66;
        return v26;
      }
      v25 = (unsigned __int64)v14->__next_[1].__next_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( v25 >= value )
          v25 %= value;
      }
      else
      {
        v25 &= value - 1;
      }
      v24 = (std::__hash_node_base<std::__hash_node<long,void *> *> *)&p_requestInFlightSet->__table_.__bucket_list_.__ptr_.__value_[v25];
    }
    v24->__next_ = v14;
    goto LABEL_64;
  }
  while ( 1 )
  {
    v11 = p_next[1];
    if ( v11 == packageAssetId )
      break;
    if ( (value & v7) != 0 )
    {
      if ( v11 >= value )
        v11 %= value;
      if ( v11 != v8 )
        goto LABEL_20;
    }
    else if ( (v7 & v11) != v8 )
    {
      goto LABEL_20;
    }
LABEL_10:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_20;
  }
  if ( p_next[2] != packageAssetId )
    goto LABEL_10;
  v26 = 0;
  if ( !v28.is_locked )
    return v26;
LABEL_66:
  boost::mutex::unlock(v28.m);
  return v26;
}


// Address: 0x1b49ee0 | Name: _GLOBAL__sub_I_ServiceRequestManager.cpp
void __cdecl GLOBAL__sub_I_ServiceRequestManager_cpp()
{
  qword_2A81820 = (__int64)boost::system::generic_category();
  qword_2A81828 = (__int64)boost::system::generic_category();
  qword_2A81830 = (__int64)boost::system::system_category();
}


