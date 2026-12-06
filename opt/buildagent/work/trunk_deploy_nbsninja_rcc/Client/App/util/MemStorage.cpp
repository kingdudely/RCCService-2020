// Address: 0x17f1f60 | Name: _ZN10MemStorage7ContextC2EPN3RBX9DataModelE
void __fastcall MemStorage::Context::Context(MemStorage::Context *this, RBX::DataModel *firedDataModel)
{
  RBX::weak_from<RBX::DataModel>(this, firedDataModel);
}


// Address: 0x17f1f70 | Name: _ZN10MemStorage11getInstanceERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
MemStorage *__fastcall MemStorage::getInstance(const std::string *channelId)
{
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> > > >::iterator v1; // rax
  MemStorage *next; // rbx
  volatile signed __int32 *pi; // r12
  MemStorage *v4; // rax
  unsigned __int64 px; // rbp
  char *v6; // rbx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned __int64 value; // r14
  unsigned __int64 v12; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *> *v13; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *>::__next_pointer v14; // r13
  size_t v15; // rbp
  unsigned __int64 v16; // rax
  unsigned __int8 v17; // cl
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  char *v21; // rbx
  __int128 v22; // xmm0
  unsigned __int64 v23; // rax
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  _BOOL8 v27; // rbp
  unsigned __int64 v28; // rbp
  float v29; // xmm0_4
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> > > >::size_type v30; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *> **v31; // rcx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *> *v32; // rax
  unsigned __int64 v33; // rax
  volatile signed __int32 *v34; // rbx
  std::__murmur2_or_cityhash<unsigned long,64> v36; // [rsp+8h] [rbp-80h] BYREF
  boost::shared_ptr<MemStorage> __key; // [rsp+10h] [rbp-78h] BYREF
  void *s2; // [rsp+20h] [rbp-68h]
  __int128 v39; // [rsp+28h] [rbp-60h]
  unsigned __int64 v40; // [rsp+40h] [rbp-48h]
  volatile signed __int32 *v41; // [rsp+48h] [rbp-40h]
  MemStorage *v42; // [rsp+50h] [rbp-38h]

  std::mutex::lock(&MemStorage::channelMapMutex);
  v1.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>>>::find<std::string>(
                 &MemStorage::channelMap.__table_,
                 channelId).__node_;
  if ( v1.__node_ )
  {
    next = (MemStorage *)v1.__node_[5].__next_;
    pi = (volatile signed __int32 *)v1.__node_[6].__next_;
    if ( !pi )
    {
      std::mutex::unlock(&MemStorage::channelMapMutex);
      return next;
    }
    _InterlockedAdd(pi + 2, 1u);
    std::mutex::unlock(&MemStorage::channelMapMutex);
    if ( _InterlockedSub(pi + 2, 1u) )
      return next;
    goto LABEL_81;
  }
  v4 = (MemStorage *)operator new(0x78u);
  *(_OWORD *)&v4->states.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ = 0;
  *((_OWORD *)&v4->mtx.__m_.__align + 2) = 0;
  *((_OWORD *)&v4->mtx.__m_.__align + 1) = 0;
  *(_OWORD *)&v4->mtx.__m_.__data.__lock = 0;
  v4->states.__table_.__p2_.__value_ = 0;
  v4->states.__table_.__p3_.__value_ = 1.0;
  *(_OWORD *)&v4->keySignalMap.__table_.__p1_.__value_.__next_ = 0;
  v4->keySignalMap.__table_.__bucket_list_ = 0;
  v4->keySignalMap.__table_.__p3_.__value_ = 1.0;
  boost::shared_ptr<MemStorage>::shared_ptr<MemStorage>(&__key, v4);
  px = (unsigned __int64)__key.px;
  pi = (volatile signed __int32 *)__key.pn.pi_;
  __key.px = 0;
  std::string::basic_string(&__key, channelId);
  *(_QWORD *)&v39 = px;
  *((_QWORD *)&v39 + 1) = pi;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v6 = (char *)&__key.px + 1;
  if ( ((__int64)__key.px & 1) != 0 )
  {
    v7 = (char *)s2;
    v8 = (unsigned __int64)__key.pn.pi_;
  }
  else
  {
    v8 = (unsigned __int64)LOBYTE(__key.px) >> 1;
    v7 = (char *)&__key.px + 1;
  }
  v9 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v36, v7, v8);
  v10 = v9;
  value = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  v42 = (MemStorage *)px;
  if ( MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
  {
    v12 = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
    if ( (MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_
        & (MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
    {
      px = v9;
      if ( v9 >= MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        px = v9 % MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
    else
    {
      px = v9 & v12;
    }
    v13 = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_[px];
    if ( v13 )
    {
      v14 = v13->__next_;
      if ( v13->__next_ )
      {
        v40 = px;
        if ( ((__int64)__key.px & 1) != 0 )
        {
          v15 = (size_t)__key.pn.pi_;
          v6 = (char *)s2;
        }
        else
        {
          v15 = (unsigned __int64)LOBYTE(__key.px) >> 1;
        }
        v41 = pi;
        while ( 1 )
        {
          v16 = (unsigned __int64)v14[1].__next_;
          if ( v16 != v10 )
          {
            if ( (value & v12) == 0 )
            {
              v16 &= v12;
LABEL_29:
              if ( v16 != v40 )
                goto LABEL_42;
              goto LABEL_30;
            }
            if ( v16 < value )
              goto LABEL_29;
            if ( v16 % value != v40 )
              goto LABEL_42;
          }
LABEL_30:
          v17 = (unsigned __int8)v14[2].__next_;
          v18 = (unsigned __int64)v17 >> 1;
          if ( (v17 & 1) != 0 )
            v18 = (unsigned __int64)v14[3].__next_;
          if ( v18 == v15 )
          {
            if ( (v17 & 1) != 0 )
            {
              if ( !v15 )
                goto LABEL_73;
              v20 = memcmp(v14[4].__next_, v6, v15);
              pi = v41;
              if ( !v20 )
                goto LABEL_73;
            }
            else
            {
              if ( !v15 )
                goto LABEL_73;
              v19 = 0;
              while ( *((_BYTE *)&v14[2].__next_ + v19 + 1) == v6[v19] )
              {
                if ( (unsigned __int64)LOBYTE(v14[2].__next_) >> 1 == ++v19 )
                  goto LABEL_73;
              }
            }
          }
          v14 = v14->__next_;
          if ( !v14 )
          {
LABEL_42:
            px = v40;
            break;
          }
        }
      }
    }
  }
  v21 = (char *)operator new(0x38u);
  *((_QWORD *)v21 + 4) = s2;
  *((boost::shared_ptr<MemStorage> *)v21 + 1) = __key;
  __key = 0;
  s2 = 0;
  v22 = v39;
  *((_QWORD *)&v39 + 1) = 0;
  *(_OWORD *)(v21 + 40) = v22;
  *(_QWORD *)&v39 = 0;
  *((_QWORD *)v21 + 1) = v10;
  *(_QWORD *)v21 = 0;
  v23 = MemStorage::channelMap.__table_.__p2_.__value_ + 1;
  if ( (signed __int64)(MemStorage::channelMap.__table_.__p2_.__value_ + 1) < 0 )
    v24 = (float)(int)((v23 >> 1) | v23 & 1) + (float)(int)((v23 >> 1) | v23 & 1);
  else
    v24 = (float)(int)v23;
  if ( (value & 0x8000000000000000LL) != 0LL )
  {
    v25 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
    v26 = MemStorage::channelMap.__table_.__p3_.__value_;
  }
  else
  {
    v25 = (float)(int)value;
    v26 = MemStorage::channelMap.__table_.__p3_.__value_;
    if ( !value )
      goto LABEL_52;
  }
  if ( v24 <= (float)(v25 * v26) )
  {
    v10 = px;
    goto LABEL_63;
  }
LABEL_52:
  v27 = value < 3 || (value & (value - 1)) != 0;
  v28 = (2 * value) | v27;
  v29 = ceilf(v24 / v26);
  v30 = (unsigned int)(int)v29;
  if ( v29 >= 9.223372e18 )
    v30 = (unsigned int)(int)(float)(v29 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v28 >= v30 )
    v30 = v28;
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage>>>>::rehash(
    &MemStorage::channelMap.__table_,
    v30);
  value = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  if ( (MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_
      & (MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
  {
    if ( v10 >= MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      v10 %= MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  }
  else
  {
    v10 &= MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
  }
LABEL_63:
  v31 = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_;
  v32 = MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_[v10];
  if ( v32 )
  {
    *(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *> *)v21 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *>)v32->__next_;
LABEL_71:
    v32->__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *>::__next_pointer)v21;
    goto LABEL_72;
  }
  *(_QWORD *)v21 = MemStorage::channelMap.__table_.__p1_.__value_.__next_;
  MemStorage::channelMap.__table_.__p1_.__value_.__next_ = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *>::__next_pointer)v21;
  v31[v10] = &MemStorage::channelMap.__table_.__p1_.__value_;
  if ( *(_QWORD *)v21 )
  {
    v33 = *(_QWORD *)(*(_QWORD *)v21 + 8LL);
    if ( (value & (value - 1)) != 0 )
    {
      if ( v33 >= value )
        v33 %= value;
    }
    else
    {
      v33 &= value - 1;
    }
    v32 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<MemStorage> >,void *> *> *)&MemStorage::channelMap.__table_.__bucket_list_.__ptr_.__value_[v33];
    goto LABEL_71;
  }
LABEL_72:
  ++MemStorage::channelMap.__table_.__p2_.__value_;
LABEL_73:
  v34 = (volatile signed __int32 *)*((_QWORD *)&v39 + 1);
  if ( *((_QWORD *)&v39 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  next = v42;
  if ( ((__int64)__key.px & 1) != 0 )
    operator delete(s2);
  std::mutex::unlock(&MemStorage::channelMapMutex);
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
LABEL_81:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
  return next;
}


// Address: 0x17f2560 | Name: _ZN10MemStorage4fireERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_N5boost10shared_ptrINS_7ContextEEE
void __fastcall MemStorage::fire(
        MemStorage *this,
        const std::string *key,
        const std::string *value,
        boost::shared_ptr<MemStorage::Context> context)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<MemStorage::Context> contexta; // [rsp+8h] [rbp-20h] BYREF

  contexta.px = (boost::shared_ptr<MemStorage::Context>::element_type *)context.px->firedDataModel.px;
  pi = context.px->firedDataModel.pn.pi_;
  contexta.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  MemStorage::doFire(
    this,
    key,
    value,
    (boost::shared_ptr<MemStorage::Context>)__PAIR128__((unsigned __int64)context.pn.pi_, &contexta));
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x17f2600 | Name: _ZN10MemStorage6doFireERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_N5boost10shared_ptrINS_7ContextEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall MemStorage::doFire(
        MemStorage *this,
        const std::string *key,
        const std::string *value,
        boost::shared_ptr<MemStorage::Context> context)
{
  boost::shared_ptr<MemStorage::Context>::element_type *px; // r12
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > > > >::iterator v6; // rax
  rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> *next; // r13
  volatile signed __int32 *v8; // r15
  __int64 v9; // rcx OVERLAPPED
  boost::detail::sp_counted_base *pi; // rax
  boost::weak_ptr<RBX::DataModel>::element_type **v11; // rdx
  volatile signed __int32 *v12; // rbx
  boost::weak_ptr<RBX::DataModel>::element_type *v13; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-30h]

  px = context.px;
  std::mutex::lock(&this->mtx);
  v6.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>>>::find<std::string>(
                 &this->keySignalMap.__table_,
                 key).__node_;
  if ( v6.__node_ )
  {
    next = (rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> *)v6.__node_[5].__next_;
    v8 = (volatile signed __int32 *)v6.__node_[6].__next_;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    std::mutex::unlock(&this->mtx);
    if ( next )
    {
      v13 = px->firedDataModel.px;
      pi = px->firedDataModel.pn.pi_;
      v14 = (volatile signed __int32 *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v11 = &v13;
      rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>::operator()(
        next,
        value,
        *(boost::shared_ptr<MemStorage::Context> *)(&v9 - 1));
      v12 = v14;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
    }
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  else
  {
    std::mutex::unlock(&this->mtx);
  }
}


// Address: 0x17f2790 | Name: _ZN10MemStorage7setItemERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_N5boost10shared_ptrINS_7ContextEEE
void __fastcall MemStorage::setItem(
        MemStorage *this,
        const std::string *key,
        const std::string *value,
        boost::shared_ptr<MemStorage::Context> context)
{
  boost::shared_ptr<MemStorage::Context>::element_type *px; // rbx
  soap *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  unsigned __int64 v11; // r8
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<MemStorage::Context> contexta; // [rsp+8h] [rbp-30h] BYREF

  px = context.px;
  std::mutex::lock(&this->mtx);
  v6 = (soap *)std::unordered_map<std::string,std::string>::operator[](&this->states, key);
  std::string::operator=(v6, (int)value, v7, v8, v9, v10);
  std::mutex::unlock(&this->mtx);
  contexta.px = (boost::shared_ptr<MemStorage::Context>::element_type *)px->firedDataModel.px;
  pi = px->firedDataModel.pn.pi_;
  contexta.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  MemStorage::fire(this, key, value, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(v11, &contexta));
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x17f2880 | Name: _ZN10MemStorage7getItemERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
__int64 __fastcall MemStorage::getItem(__int64 a1, __int64 a2, const std::string *a3, __int64 a4)
{
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v6; // rax

  std::mutex::lock((std::mutex *)a2);
  v6.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                 (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)(a2 + 40),
                 a3).__node_;
  if ( v6.__node_ )
    std::string::basic_string(a1, &v6.__node_[5]);
  else
    std::string::basic_string(a1, a4);
  std::mutex::unlock((std::mutex *)a2);
  return a1;
}


// Address: 0x17f2900 | Name: _ZN10MemStorage7hasItemERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall MemStorage::hasItem(MemStorage *this, const std::string *key)
{
  bool v2; // bp

  std::mutex::lock(&this->mtx);
  v2 = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
         &this->states.__table_,
         key).__node_ != 0;
  std::mutex::unlock(&this->mtx);
  return v2;
}


// Address: 0x17f2940 | Name: _ZN10MemStorage10removeItemERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall MemStorage::removeItem(MemStorage *this, const std::string *key)
{
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v2; // rax
  std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *value; // r14
  bool v4; // bl
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::__node_holder v6; // [rsp+8h] [rbp-30h] BYREF

  std::mutex::lock(&this->mtx);
  v2.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                 &this->states.__table_,
                 key).__node_;
  if ( v2.__node_ )
  {
    std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::remove(
      &v6,
      &this->states.__table_,
      (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::const_iterator)v2.__node_);
    value = v6.__ptr_.__value_;
    v6.__ptr_.__value_ = 0;
    if ( value )
    {
      if ( v6.__ptr_.__value_.__value_constructed )
      {
        if ( (*((_BYTE *)value + 40) & 1) != 0 )
          operator delete(*((void **)value + 7));
        if ( (*((_BYTE *)value + 16) & 1) != 0 )
          operator delete(*((void **)value + 4));
      }
      operator delete(value);
    }
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  std::mutex::unlock(&this->mtx);
  return v4;
}


// Address: 0x17f29e0 | Name: _ZN10MemStorage4bindERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS0_8functionIFvS8_N5boost10shared_ptrINS_7ContextEEEEEE
MemStorage::Connection __fastcall MemStorage::bind(
        __int64 a1,
        MemStorage *this,
        const std::string *key,
        MemStorage::HandlerWithContext_0 *handler)
{
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > > > >::iterator v6; // rax
  rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> *next; // r13
  volatile signed __int32 *v8; // rbx
  std::unordered_map<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> >>::mapped_type *v9; // rax
  volatile signed __int32 *pi; // rbp
  std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> *function; // [rsp+0h] [rbp-48h]
  boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> >::element_type *v13; // [rsp+8h] [rbp-40h]
  boost::detail::sp_counted_base *v14; // [rsp+10h] [rbp-38h]

  std::mutex::lock(&this->mtx);
  v6.__node_ = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>>>::find<std::string>(
                 &this->keySignalMap.__table_,
                 key).__node_;
  function = handler;
  if ( v6.__node_ )
  {
    next = (rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> *)v6.__node_[5].__next_;
    v8 = (volatile signed __int32 *)v6.__node_[6].__next_;
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
  }
  else
  {
    boost::make_shared<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>();
    next = v13;
    v8 = (volatile signed __int32 *)v14;
    v9 = std::unordered_map<std::string,boost::shared_ptr<rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>>::operator[](
           &this->keySignalMap,
           key);
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    v9->px = v13;
    pi = (volatile signed __int32 *)v9->pn.pi_;
    v9->pn.pi_ = v14;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
  }
  rbx::signal<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>::connect<std::function<void ()(std::string const&,boost::shared_ptr<MemStorage::Context>)>>(
    next,
    function);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  std::mutex::unlock(&this->mtx);
  return (MemStorage::Connection)a1;
}


// Address: 0x17f2b30 | Name: _ZN10MemStorage11bindAndFireERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS0_8functionIFvS8_N5boost10shared_ptrINS_7ContextEEEEEESD_
MemStorage::Connection __fastcall MemStorage::bindAndFire(
        MemStorage *this,
        MemStorage *key,
        const MemStorage::HandlerWithContext_0 *handler,
        boost::shared_ptr<MemStorage::Context> context)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<MemStorage::Context>::element_type *px; // r12
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer node; // r15
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::iterator v8; // rax
  volatile signed __int32 *v9; // rax
  boost::weak_ptr<RBX::DataModel>::element_type *v10; // rdi
  volatile signed __int32 *v11; // rbx
  _QWORD *exception; // rax
  int (**v15)(void); // [rsp+10h] [rbp-78h] BYREF
  volatile signed __int32 *v16; // [rsp+18h] [rbp-70h]
  __int128 v17; // [rsp+20h] [rbp-68h] BYREF
  void *v18; // [rsp+30h] [rbp-58h]
  _BYTE v19[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  pi = context.pn.pi_;
  px = context.px;
  MemStorage::bind((__int64)this, key, (const std::string *)handler, (MemStorage::HandlerWithContext_0 *)context.px);
  std::mutex::lock(&key->mtx);
  node = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
           &key->states.__table_,
           (const std::string *)handler).__node_;
  std::mutex::unlock(&key->mtx);
  if ( node )
  {
    v17 = 0;
    v18 = 0;
    std::mutex::lock(&key->mtx);
    v8.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                   &key->states.__table_,
                   (const std::string *)handler).__node_;
    if ( v8.__node_ )
      std::string::basic_string(v19, &v8.__node_[5]);
    else
      std::string::basic_string(v19, &v17);
    std::mutex::unlock(&key->mtx);
    v15 = pi->_vptr$sp_counted_base;
    v9 = *(volatile signed __int32 **)&pi->use_count_;
    v16 = v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v10 = px[2].firedDataModel.px;
    if ( !v10 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*(void (__fastcall **)(boost::weak_ptr<RBX::DataModel>::element_type *, _BYTE *, int (***)(void)))(*(_QWORD *)v10 + 48LL))(
      v10,
      v19,
      &v15);
    v11 = v16;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( (v19[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v17 & 1) != 0 )
      operator delete(v18);
  }
  return (MemStorage::Connection)this;
}


// Address: 0x17f2d40 | Name: _ZN10MemStorage4bindERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS0_8functionIFvS8_EEE
MemStorage::Connection __fastcall MemStorage::bind(
        __int64 a1,
        MemStorage *this,
        const std::string *key,
        std::function<void (const std::string &)>::__base *handler)
{
  std::function<void (const std::string &)>::__base *v6; // rdi
  std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *v7; // rbx
  _BYTE *v8; // rdi
  _BYTE v10[32]; // [rsp+0h] [rbp-88h] BYREF
  _BYTE *v11; // [rsp+20h] [rbp-68h]
  MemStorage::HandlerWithContext_0 v12; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp-28h]

  v13 = __readfsqword(0x28u);
  v6 = (std::function<void (const std::string &)>::__base *)handler[4]._vptr$__base;
  if ( v6 )
  {
    if ( handler == v6 )
    {
      v11 = v10;
      (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))v6->_vptr$__base + 3))(v6);
    }
    else
    {
      v11 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &)>::__base *))v6->_vptr$__base
                      + 2))(v6);
    }
  }
  else
  {
    v11 = 0;
  }
  v12.__f_ = 0;
  v7 = (std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *)operator new(0x40u);
  v7->_vptr$__base = (int (**)(void))&off_28E9520;
  v8 = v11;
  if ( v11 )
  {
    if ( v10 == v11 )
    {
      v7[6]._vptr$__base = (int (**)(void))&v7[2];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    else
    {
      v7[6]._vptr$__base = (int (**)(void))(*(__int64 (**)(void))(*(_QWORD *)v11 + 16LL))();
    }
  }
  else
  {
    v7[6]._vptr$__base = 0;
  }
  v12.__f_ = v7;
  MemStorage::bind(a1, this, key, &v12);
  if ( &v12 == (MemStorage::HandlerWithContext_0 *)v12.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,boost::shared_ptr<MemStorage::Context>)>::__base *))v12.__f_->_vptr$__base
     + 4))(v12.__f_);
  }
  else if ( v12.__f_ )
  {
    (*((void (**)(void))v12.__f_->_vptr$__base + 5))();
  }
  if ( v10 == v11 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
  }
  else if ( v11 )
  {
    (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
  }
  return (MemStorage::Connection)a1;
}


// Address: 0x17f2ed0 | Name: _ZN10MemStorage11bindAndFireERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS0_8functionIFvS8_EEE
MemStorage::Connection __fastcall MemStorage::bindAndFire(
        MemStorage *a1,
        MemStorage *this,
        const MemStorage::HandlerWithContext_0 *key,
        std::function<void (const std::string &)>::__base *handler)
{
  std::function<void (const std::string &)>::__base *v6; // rdi
  boost::shared_ptr<MemStorage::Context> *v7; // rbx
  _BYTE *v8; // rdi
  __int128 v10; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v11[32]; // [rsp+10h] [rbp-88h] BYREF
  _BYTE *v12; // [rsp+30h] [rbp-68h]
  boost::shared_ptr<MemStorage::Context> context; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<MemStorage::Context> *v14; // [rsp+60h] [rbp-38h]
  unsigned __int64 v15; // [rsp+70h] [rbp-28h]

  v15 = __readfsqword(0x28u);
  v6 = (std::function<void (const std::string &)>::__base *)handler[4]._vptr$__base;
  if ( v6 )
  {
    if ( handler == v6 )
    {
      v12 = v11;
      (*((void (__fastcall **)(std::function<void (const std::string &)>::__base *))v6->_vptr$__base + 3))(v6);
    }
    else
    {
      v12 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void (const std::string &)>::__base *))v6->_vptr$__base
                      + 2))(v6);
    }
  }
  else
  {
    v12 = 0;
  }
  v14 = 0;
  v7 = (boost::shared_ptr<MemStorage::Context> *)operator new(0x40u);
  v7->px = (boost::shared_ptr<MemStorage::Context>::element_type *)&off_28E95A8;
  v8 = v12;
  if ( v12 )
  {
    if ( v11 == v12 )
    {
      v7[3].px = (boost::shared_ptr<MemStorage::Context>::element_type *)&v7[1];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    else
    {
      v7[3].px = (boost::shared_ptr<MemStorage::Context>::element_type *)(*(__int64 (**)(void))(*(_QWORD *)v12 + 16LL))();
    }
  }
  else
  {
    v7[3].px = 0;
  }
  v14 = v7;
  v10 = 0;
  MemStorage::bindAndFire(a1, this, key, (boost::shared_ptr<MemStorage::Context>)__PAIR128__(&v10, &context));
  if ( &context == v14 )
  {
    ((void (__fastcall *)(boost::shared_ptr<MemStorage::Context> *))v14->px[2].firedDataModel.px)(v14);
  }
  else if ( v14 )
  {
    ((void (*)(void))v14->px[2].firedDataModel.pn.pi_)();
  }
  if ( v11 == v12 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 32LL))(v12);
  }
  else if ( v12 )
  {
    (*(void (**)(void))(*(_QWORD *)v12 + 40LL))();
  }
  return (MemStorage::Connection)a1;
}


// Address: 0x17f30b0 | Name: _ZN10MemStorageD2Ev
void __fastcall MemStorage::~MemStorage(MemStorage *this)
{
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,void *> *>::__next_pointer next; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,void *> *> *v3; // r12
  volatile signed __int32 *v4; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<rbx::signal<void (const std::string &,boost::shared_ptr<MemStorage::Context>)> > >,void *> *> **value; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *>::__next_pointer v6; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *v7; // r15
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **v8; // rdi

  next = this->keySignalMap.__table_.__p1_.__value_.__next_;
  if ( next )
  {
    do
    {
      v3 = next->__next_;
      v4 = (volatile signed __int32 *)next[6].__next_;
      if ( v4 )
      {
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
      if ( ((__int64)next[2].__next_ & 1) != 0 )
        operator delete(next[4].__next_);
      operator delete(next);
      next = v3;
    }
    while ( v3 );
  }
  value = this->keySignalMap.__table_.__bucket_list_.__ptr_.__value_;
  this->keySignalMap.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  v6 = this->states.__table_.__p1_.__value_.__next_;
  if ( v6 )
  {
    do
    {
      v7 = v6->__next_;
      if ( ((__int64)v6[5].__next_ & 1) != 0 )
        operator delete(v6[7].__next_);
      if ( ((__int64)v6[2].__next_ & 1) != 0 )
        operator delete(v6[4].__next_);
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  v8 = this->states.__table_.__bucket_list_.__ptr_.__value_;
  this->states.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( v8 )
    operator delete(v8);
  std::mutex::~mutex(&this->mtx);
}


// Address: 0x17f4f30 | Name: _GLOBAL__sub_I_MemStorage.cpp
void __cdecl GLOBAL__sub_I_MemStorage_cpp()
{
  qword_2A47C78 = (__int64)boost::system::generic_category();
  qword_2A47C80 = (__int64)boost::system::generic_category();
  qword_2A47C88 = (__int64)boost::system::system_category();
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &MemStorage::channelMapMutex, &dso_handle);
  *(_OWORD *)&MemStorage::channelMap.__table_.__p1_.__value_.__next_ = 0;
  MemStorage::channelMap.__table_.__bucket_list_ = 0;
  MemStorage::channelMap.__table_.__p3_.__value_ = 1.0;
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,boost::shared_ptr<MemStorage>>::~unordered_map,
    &MemStorage::channelMap,
    &dso_handle);
}


