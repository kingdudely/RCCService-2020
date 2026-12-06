// Address: 0x153c6c0 | Name: _ZN3RBX17CollectionService9getTaggedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::CollectionService::getTagged(
        __int64 a1,
        RBX::CollectionService *this,
        const std::string *tagName)
{
  unsigned __int64 v4; // rcx
  char *v5; // r10
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rbx
  RBX::DataModel *v12; // rax
  RBX::DataModel *v13; // r13
  _QWORD *i; // rbp
  boost::detail::sp_counted_base *v15; // rcx
  signed __int32 use_count; // eax
  signed __int32 v17; // ett
  RBX::Instance *v18; // rdi
  _QWORD *v19; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v21; // rbx
  char *v22; // r15
  char *v23; // rbp
  volatile signed __int32 *v24; // rbx
  void *v25; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v28; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+20h] [rbp-48h] BYREF
  std::string *k; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v28 = 0;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(tagName);
  v4 = *(unsigned __int8 *)k;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)k + 2);
    v6 = *((_QWORD *)k + 1);
  }
  else
  {
    v5 = (char *)k + 1;
    v6 = v4 >> 1;
  }
  if ( v6 )
  {
    v7 = v6 & 1;
    if ( v6 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v9 = v7 - v6;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v5 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_12:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
  }
  else
  {
    v8 = 0;
  }
LABEL_13:
  v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->tags.table_,
                2147483649u
              * ((21
                * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                 ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                  ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                k,
                (const std::equal_to<std::string > *)&this->tags.table_.funcs_[(unsigned __int8)this->tags.table_.current_]).node_;
  if ( v11.node_ )
  {
    v12 = RBX::DataModel::get(this);
    if ( *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 9) )
    {
      v13 = v12;
      for ( i = *(_QWORD **)(*((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 12)
                           + 8LL * *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 8)); i; i = (_QWORD *)*i )
      {
        __x.px = 0;
        v15 = (boost::detail::sp_counted_base *)i[4];
        __x.pn.pi_ = v15;
        if ( v15 )
        {
          use_count = v15->use_count_;
          do
          {
            if ( !use_count )
            {
              __x.pn.pi_ = 0;
              goto LABEL_32;
            }
            v17 = use_count;
            use_count = _InterlockedCompareExchange(&v15->use_count_, use_count + 1, use_count);
          }
          while ( v17 != use_count );
          v18 = (RBX::Instance *)i[3];
          __x.px = v18;
          if ( v18 && RBX::DataModel::get(v18) == v13 )
          {
            v19 = ptr[1];
            if ( ptr[1] == v28 )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
                &__x);
            }
            else
            {
              *(_QWORD *)ptr[1] = __x.px;
              pi = __x.pn.pi_;
              v19[1] = __x.pn.pi_;
              if ( pi )
              {
                _InterlockedAdd(&pi->use_count_, 1u);
                v19 = ptr[1];
              }
              ptr[1] = v19 + 2;
            }
          }
          v21 = __x.pn.pi_;
          if ( __x.pn.pi_ )
          {
            if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
              if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
            }
          }
        }
LABEL_32:
        ;
      }
    }
  }
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>> const,std::vector<boost::shared_ptr<RBX::Instance>>&>((std::vector<boost::shared_ptr<RBX::Instance>> *)ptr);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&k);
  v22 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v23 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v25 = ptr[0];
    }
    else
    {
      do
      {
        v24 = (volatile signed __int32 *)*((_QWORD *)v23 - 1);
        if ( v24 )
        {
          if ( !_InterlockedSub(v24 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        v23 -= 16;
      }
      while ( v22 != v23 );
      v25 = ptr[0];
    }
    ptr[1] = v22;
    operator delete(v25);
  }
  return a1;
}


// Address: 0x153cac0 | Name: _ZN3RBX17CollectionService6addTagEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::CollectionService::addTag(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const std::string *tagName)
{
  boost::detail::sp_counted_base *pi; // r15
  unsigned __int64 v4; // rax
  int (**v5)(void); // rdi
  RBX::DataModel *v6; // rbp
  RBX::DataModel *v7; // rax
  const std::string *v8; // rbx
  unsigned __int8 *v9; // rbp
  unsigned __int64 i; // r12
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rdi
  size_t v13; // rax
  size_t v14; // r14
  unsigned __int64 v15; // r8
  char *v16; // rcx
  unsigned __int64 v17; // r8
  int (*v18)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v20)(void); // rbp
  int (*v21)(void); // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  int (**v25)(void); // rbp
  int (*v26)(void); // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  size_t v28; // rax
  size_t v29; // r12
  char *v30; // rbp
  char *v31; // r14
  size_t v32; // rbp
  unsigned __int64 v33; // rdx
  int (**v34)(void); // rbp
  RBX::DataModel *v35; // r8
  boost::detail::sp_counted_base *px; // rbp
  void *v37; // rax
  __int128 dest; // [rsp+10h] [rbp-98h] BYREF
  void *ptr; // [rsp+20h] [rbp-88h]
  char *s; // [rsp+28h] [rbp-80h]
  _BYTE v41[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v42; // [rsp+38h] [rbp-70h]
  void *v43; // [rsp+40h] [rbp-68h]
  RBX::Instance *context; // [rsp+48h] [rbp-60h]
  _BYTE v45[16]; // [rsp+50h] [rbp-58h] BYREF
  void *v46; // [rsp+60h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+68h] [rbp-40h] BYREF

  pi = instance.pn.pi_;
  context = this;
  v4 = (unsigned __int8)instance.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) != 0 )
  {
    if ( !*(_QWORD *)&instance.pn.pi_->use_count_ )
      return;
  }
  else if ( !(v4 >> 1) )
  {
    return;
  }
  v5 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    if ( stru_2AAC600.value )
    {
      if ( !(*((unsigned __int8 (__fastcall **)(int (**)(void), boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, const std::string *))*v5
             + 16))(
              v5,
              instance.px,
              instance.pn.pi_,
              tagName) )
        return;
      goto LABEL_8;
    }
    v18 = v5[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v20 = instance.px->_vptr$EventSource;
      while ( 1 )
      {
        v20 = (int (**)(void))v20[11];
        if ( !v20 )
          break;
        v21 = v20[3];
        v22 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22
                                                                                                  + 364) )
          return;
      }
      v23 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
      v24 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                               + 364) )
      {
        v25 = instance.px->_vptr$EventSource;
        while ( 1 )
        {
          v25 = (int (**)(void))v25[11];
          if ( !v25 )
            break;
          v26 = v25[3];
          v27 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) <= *((unsigned __int16 *)v27 + 364) )
            return;
        }
LABEL_8:
        v6 = RBX::DataModel::get(context);
        v7 = RBX::DataModel::get((RBX::Instance *)instance.px->_vptr$EventSource);
        v8 = v7;
        if ( v7 && v6 != v7 )
          return;
        v9 = (unsigned __int8 *)*((_QWORD *)RBX::Instance::onDemandWrite((RBX::Instance *)instance.px->_vptr$EventSource)
                                + 21);
        s = (char *)&pi->_vptr$sp_counted_base + 1;
        for ( i = 0; ; i += v14 + 1 )
        {
          v11 = *v9;
          if ( (v11 & 1) != 0 )
          {
            if ( i >= *((_QWORD *)v9 + 1) )
            {
LABEL_33:
              std::string::basic_string(v41, v9);
              if ( (v41[0] & 1) != 0 )
              {
                if ( !v42 )
                {
LABEL_38:
                  if ( ((__int64)pi->_vptr$sp_counted_base & 1) != 0 )
                    s = (char *)pi[1]._vptr$sp_counted_base;
                  dest = 0;
                  ptr = 0;
                  v28 = strlen(s);
                  if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
                  {
                    std::__basic_string_common<true>::__throw_length_error(&dest);
                    sub_D9C950(v37);
                  }
                  v29 = v28;
                  if ( v28 >= 0x17 )
                  {
                    v32 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                    v31 = (char *)operator new(v32);
                    ptr = v31;
                    *(_QWORD *)&dest = v32 | 1;
                    *((_QWORD *)&dest + 1) = v29;
                    v30 = (char *)&dest + 1;
                  }
                  else
                  {
                    LOBYTE(dest) = 2 * v28;
                    v30 = (char *)&dest + 1;
                    v31 = (char *)&dest + 1;
                    if ( !v28 )
                    {
LABEL_46:
                      v31[v29] = 0;
                      if ( (dest & 1) != 0 )
                      {
                        v30 = (char *)ptr;
                        v33 = *((_QWORD *)&dest + 1);
                      }
                      else
                      {
                        v33 = (unsigned __int64)(unsigned __int8)dest >> 1;
                      }
                      std::string::append(v41, v30, v33);
                      if ( (dest & 1) != 0 )
                        operator delete(ptr);
                      v34 = instance.px->_vptr$EventSource;
                      std::string::basic_string(v45, v41);
                      RBX::Instance::setTagsInternal((RBX::Instance *)v34, v45);
                      if ( (v45[0] & 1) != 0 )
                        operator delete(v46);
                      instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
                      px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
                      instancea.pn.pi_ = px;
                      if ( px )
                        _InterlockedAdd(&px->use_count_, 1u);
                      RBX::CollectionService::addTagHelper(
                        (RBX::CollectionService *)context,
                        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)pi, &instancea),
                        v8,
                        v35);
                      if ( px )
                      {
                        if ( !_InterlockedSub(&px->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
                          if ( !_InterlockedSub(&px->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
                        }
                      }
                      if ( (v41[0] & 1) != 0 )
                        operator delete(v43);
                      return;
                    }
                  }
                  memcpy(v31, s, v29);
                  goto LABEL_46;
                }
              }
              else if ( !((unsigned __int64)v41[0] >> 1) )
              {
                goto LABEL_38;
              }
              std::string::push_back(v41, 0);
              goto LABEL_38;
            }
          }
          else if ( i >= v11 >> 1 )
          {
            goto LABEL_33;
          }
          v12 = v9 + 1;
          if ( (v11 & 1) != 0 )
            v12 = (unsigned __int8 *)*((_QWORD *)v9 + 2);
          v13 = strlen((const char *)&v12[i]);
          v14 = v13;
          v15 = LOBYTE(pi->_vptr$sp_counted_base);
          if ( (v15 & 1) != 0 )
          {
            v16 = (char *)pi[1]._vptr$sp_counted_base;
            v17 = *(_QWORD *)&pi->use_count_;
          }
          else
          {
            v17 = v15 >> 1;
            v16 = s;
          }
          if ( !(unsigned int)std::string::compare(v9, i, v13, v16, v17) )
            return;
        }
      }
    }
  }
}


// Address: 0x153cf40 | Name: _ZN3RBX17CollectionService9removeTagEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::CollectionService::removeTag(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const std::string *tagName)
{
  boost::detail::sp_counted_base *pi; // r13
  unsigned __int64 v4; // rax
  RBX::DataModel *v5; // r14
  std::string *v6; // rax
  unsigned __int8 *v7; // r12
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int8 *v10; // rdi
  size_t v11; // rax
  size_t v12; // r14
  unsigned __int64 v13; // r8
  int (**v14)(void); // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  char v18; // di
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  char *v21; // rsi
  std::string::const_iterator v22; // rsi
  unsigned __int8 *v23; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v24; // rbp
  RBX::Instance *v25; // rbx
  RBX::DataModel *v26; // r8
  RBX::DataModel *v27; // r9
  boost::detail::sp_counted_base *v28; // rbp
  __int128 v29; // [rsp+0h] [rbp-98h] BYREF
  void *v30; // [rsp+10h] [rbp-88h]
  __int64 v31; // [rsp+18h] [rbp-80h]
  std::string *v32; // [rsp+20h] [rbp-78h]
  RBX::CollectionService *v33; // [rsp+28h] [rbp-70h]
  boost::shared_ptr<RBX::Instance>::element_type *px; // [rsp+30h] [rbp-68h]
  int (**v35)(void); // [rsp+38h] [rbp-60h]
  _BYTE v36[16]; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+58h] [rbp-40h] BYREF

  pi = instance.pn.pi_;
  v4 = (unsigned __int8)instance.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) != 0 )
  {
    if ( !*(_QWORD *)&instance.pn.pi_->use_count_ )
      return;
  }
  else if ( !(v4 >> 1) )
  {
    return;
  }
  if ( instance.px->_vptr$EventSource )
  {
    v5 = RBX::DataModel::get(this);
    v6 = RBX::DataModel::get((RBX::Instance *)instance.px->_vptr$EventSource);
    if ( !v6 || v6 == v5 )
    {
      v32 = v6;
      v33 = this;
      px = instance.px;
      v7 = (unsigned __int8 *)*((_QWORD *)RBX::Instance::onDemandWrite((RBX::Instance *)instance.px->_vptr$EventSource)
                              + 21);
      v29 = 0;
      v30 = 0;
      v35 = (int (**)(void))((char *)&pi->_vptr$sp_counted_base + 1);
      v8 = 0;
      v31 = 0;
      while ( 1 )
      {
        v9 = *v7;
        if ( (v9 & 1) != 0 )
        {
          if ( v8 >= *((_QWORD *)v7 + 1) )
          {
LABEL_29:
            if ( (v31 & 1) != 0 )
            {
              v24 = px;
              v25 = (RBX::Instance *)px->_vptr$EventSource;
              std::string::basic_string(v36, &v29);
              RBX::Instance::setTagsInternal(v25, v36);
              if ( (v36[0] & 1) != 0 )
                operator delete(ptr);
              instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)v24->_vptr$EventSource;
              v28 = (boost::detail::sp_counted_base *)v24->weak_this_.px;
              instancea.pn.pi_ = v28;
              if ( v28 )
                _InterlockedAdd(&v28->use_count_, 1u);
              RBX::CollectionService::removeTagHelper(
                v33,
                (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)pi, &instancea),
                v32,
                v26,
                v27);
              if ( v28 )
              {
                if ( !_InterlockedSub(&v28->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
                  if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
                }
              }
            }
            if ( (v29 & 1) != 0 )
              operator delete(v30);
            return;
          }
        }
        else if ( v8 >= v9 >> 1 )
        {
          goto LABEL_29;
        }
        v10 = v7 + 1;
        if ( (v9 & 1) != 0 )
          v10 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
        v11 = strlen((const char *)&v10[v8]);
        v12 = v11;
        v13 = LOBYTE(pi->_vptr$sp_counted_base);
        if ( (v13 & 1) != 0 )
        {
          v14 = pi[1]._vptr$sp_counted_base;
          v15 = *(_QWORD *)&pi->use_count_;
        }
        else
        {
          v15 = v13 >> 1;
          v14 = v35;
        }
        v16 = std::string::compare(v7, v8, v11, v14, v15);
        if ( (_DWORD)v16 )
        {
          v17 = (unsigned __int64)(unsigned __int8)v29 >> 1;
          v18 = v29 & 1;
          v19 = *((_QWORD *)&v29 + 1);
          v20 = *((_QWORD *)&v29 + 1);
          if ( (v29 & 1) == 0 )
            v20 = (unsigned __int64)(unsigned __int8)v29 >> 1;
          if ( v20 )
          {
            std::string::push_back(&v29, 0);
            v19 = *((_QWORD *)&v29 + 1);
            v18 = v29 & 1;
            v17 = (unsigned __int64)(unsigned __int8)v29 >> 1;
          }
          v21 = (char *)&v29 + 1;
          if ( v18 )
          {
            v21 = (char *)v30;
            v17 = v19;
          }
          v22.__i = &v21[v17];
          v23 = v7 + 1;
          if ( (*v7 & 1) != 0 )
            v23 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
          std::string::insert<std::__wrap_iter<char const*>>(
            (std::string *)&v29,
            v22,
            (std::__wrap_iter<const char *>)&v23[v8],
            (std::__wrap_iter<const char *>)&v23[v8 + v12]);
          v8 += v12 + 1;
        }
        else
        {
          LODWORD(v16) = 1;
          v31 = v16;
          v8 += v12 + 1;
        }
      }
    }
  }
}


// Address: 0x153d240 | Name: _ZN3RBX17CollectionService7getTagsEN5boost10shared_ptrINS_8InstanceEEE
RBX::CollectionService *__fastcall RBX::CollectionService::getTags(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  RBX::CollectionService *v2; // r14
  const RBX::OnDemandInstance *v3; // rax
  unsigned __int8 *v4; // r12
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int8 *v7; // rdi
  size_t v8; // rbp
  char *v9; // r14
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_if_not_array<const std::vector<RBX::Reflection::Variant> >::type v11; // rax
  char *v12; // rbx
  char *v13; // rbp
  void *v14; // rdi
  void *v16[2]; // [rsp+0h] [rbp-F8h] BYREF
  void *v17; // [rsp+10h] [rbp-E8h]
  __m128i v18; // [rsp+20h] [rbp-D8h] BYREF
  void *ptr; // [rsp+30h] [rbp-C8h]
  RBX::CollectionService *v20; // [rsp+38h] [rbp-C0h]
  __m128i v21; // [rsp+40h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v23; // [rsp+C0h] [rbp-38h]

  v2 = this;
  v23 = __readfsqword(0x28u);
  *(_OWORD *)v16 = 0;
  v17 = 0;
  if ( !instance.pn.pi_->_vptr$sp_counted_base
    || (v3 = RBX::Instance::onDemandRead((const RBX::Instance *)instance.pn.pi_->_vptr$sp_counted_base)) == 0 )
  {
    v11 = boost::make_shared<std::vector<RBX::Reflection::Variant> const,std::vector<RBX::Reflection::Variant>&>((std::vector<RBX::Reflection::Variant> *)v16);
    goto LABEL_30;
  }
  v20 = this;
  v4 = (unsigned __int8 *)*((_QWORD *)v3 + 21);
  v5 = 0;
  v21 = _mm_unpacklo_epi64(
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
  while ( 1 )
  {
    v6 = *v4;
    if ( (v6 & 1) != 0 )
      break;
    if ( v5 >= v6 >> 1 )
      goto LABEL_29;
LABEL_9:
    v7 = v4 + 1;
    if ( (v6 & 1) != 0 )
      v7 = (unsigned __int8 *)*((_QWORD *)v4 + 2);
    v8 = strlen((const char *)&v7[v5]);
    std::string::basic_string(&v18, v4, v5, v8, v4);
    __x._type = RBX::Reflection::Type::getSingleton<std::string>();
    __x.value.holder = 0;
    *(_QWORD *)&__x.value.data[16] = ptr;
    *(__m128i *)__x.value.data = _mm_load_si128(&v18);
    v18 = 0;
    ptr = 0;
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v21);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    v9 = (char *)v16[1];
    if ( v16[1] >= v17 )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
        (std::vector<RBX::Reflection::Variant> *)v16,
        &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
      if ( (v18.m128i_i8[0] & 1) != 0 )
LABEL_25:
        operator delete(ptr);
    }
    else
    {
      *(_QWORD *)v16[1] = __x._type;
      *((_QWORD *)v9 + 1) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, v9 + 16);
        holder = __x.value.holder;
      }
      else
      {
        holder = 0;
      }
      *((_QWORD *)v9 + 1) = holder;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      v16[1] = (char *)v16[1] + 112;
      if ( (v18.m128i_i8[0] & 1) != 0 )
        goto LABEL_25;
    }
    v5 += v8 + 1;
  }
  if ( v5 < *((_QWORD *)v4 + 1) )
    goto LABEL_9;
LABEL_29:
  v2 = v20;
  v11 = boost::make_shared<std::vector<RBX::Reflection::Variant> const,std::vector<RBX::Reflection::Variant>&>((std::vector<RBX::Reflection::Variant> *)v16);
LABEL_30:
  v12 = (char *)v16[0];
  if ( v16[0] )
  {
    v13 = (char *)v16[1];
    if ( v16[1] == v16[0] )
    {
      v14 = v16[0];
    }
    else
    {
      do
      {
        v11.px = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*((_QWORD *)v13 - 13);
        if ( v11.px )
          (*((void (__fastcall **)(char *, void **, boost::detail::sp_counted_base *))v11.px + 2))(
            v13 - 96,
            v16,
            v11.pn.pi_);
        v13 -= 112;
      }
      while ( v12 != v13 );
      v14 = v16[0];
    }
    v16[1] = v12;
    operator delete(v14);
  }
  return v2;
}


// Address: 0x153d5f0 | Name: _ZN3RBX17CollectionService6hasTagEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
int __fastcall RBX::CollectionService::hasTag(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const std::string *tagName)
{
  boost::detail::sp_counted_base *pi; // r14
  unsigned __int64 v4; // rax
  const RBX::OnDemandInstance *v5; // rax
  unsigned __int8 *v6; // r15
  unsigned __int64 i; // r12
  unsigned __int64 v8; // rax
  unsigned __int8 *v9; // rdi
  size_t v10; // rax
  size_t v11; // rbx
  unsigned __int64 v12; // r8
  int (**v13)(void); // rcx
  unsigned __int64 v14; // r8

  pi = instance.pn.pi_;
  v4 = (unsigned __int8)instance.pn.pi_->_vptr$sp_counted_base;
  if ( (v4 & 1) != 0 )
  {
    if ( !*(_QWORD *)&instance.pn.pi_->use_count_ )
      return 0;
  }
  else if ( !(v4 >> 1) )
  {
    return 0;
  }
  if ( !instance.px->_vptr$EventSource )
    return 0;
  v5 = RBX::Instance::onDemandRead((const RBX::Instance *)instance.px->_vptr$EventSource);
  if ( !v5 )
    return 0;
  v6 = (unsigned __int8 *)*((_QWORD *)v5 + 21);
  for ( i = 0; ; i += v11 + 1 )
  {
    v8 = *v6;
    if ( (v8 & 1) != 0 )
    {
      if ( i >= *((_QWORD *)v6 + 1) )
        return 0;
    }
    else if ( i >= v8 >> 1 )
    {
      return 0;
    }
    v9 = v6 + 1;
    if ( (v8 & 1) != 0 )
      v9 = (unsigned __int8 *)*((_QWORD *)v6 + 2);
    v10 = strlen((const char *)&v9[i]);
    v11 = v10;
    v12 = LOBYTE(pi->_vptr$sp_counted_base);
    if ( (v12 & 1) != 0 )
    {
      v13 = pi[1]._vptr$sp_counted_base;
      v14 = *(_QWORD *)&pi->use_count_;
    }
    else
    {
      v14 = v12 >> 1;
      v13 = (int (**)(void))((char *)&pi->_vptr$sp_counted_base + 1);
    }
    if ( !(unsigned int)std::string::compare(v6, i, v10, v13, v14) )
      break;
  }
  return 1;
}


// Address: 0x153d6e0 | Name: _ZN3RBX17CollectionService22getInstanceAddedSignalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Lua::EventInstance *__fastcall RBX::CollectionService::getInstanceAddedSignal(
        RBX::Lua::EventInstance *__return_ptr retstr,
        RBX::CollectionService *this,
        const std::string *tagName)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::unordered_map<std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> > > *p_tags; // rbp
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  boost::unordered::unordered_map<std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> > > *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  std::tuple<RBX::CollectionService::Tag &&> *v17; // r8
  boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> >::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r13
  RBX::CollectionService *v20; // rsi
  boost::weak_ptr<RBX::CollectionService> v21; // rax
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *v22; // r12
  volatile signed __int32 *v23; // rbx
  signed __int32 v24; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v25; // rbp
  signed __int32 v26; // ett
  boost::detail::sp_counted_base *v27; // rbx
  const RBX::Name *v28; // r15
  const RBX::Name *v29; // rax
  __int64 v30; // rdi
  std::runtime_error *exception; // rbx
  __int128 v33; // [rsp+0h] [rbp-A8h] BYREF
  std::string *k; // [rsp+18h] [rbp-90h] BYREF
  std::tuple<const std::string &> args; // [rsp+20h] [rbp-88h] BYREF
  RBX::CollectionService::Tag v36; // [rsp+28h] [rbp-80h] BYREF

  v6 = *(unsigned __int8 *)tagName;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)tagName + 1) )
    {
LABEL_51:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Empty tag string provided to GetInstanceAddedSignal");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v6 >> 1) )
  {
    goto LABEL_51;
  }
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(tagName);
  v7 = *(unsigned __int8 *)k;
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)k + 2);
    v9 = *((_QWORD *)k + 1);
  }
  else
  {
    v8 = (char *)k + 1;
    v9 = v7 >> 1;
  }
  p_tags = &this->tags;
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_17;
  }
  v11 = v9 & 1;
  if ( v9 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_17;
LABEL_16:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
    goto LABEL_17;
  }
  v13 = &this->tags;
  v14 = v11 - v9;
  v12 = 0;
  do
  {
    v15 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v15 ^ (v8[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v8 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  p_tags = v13;
  if ( v11 )
    goto LABEL_16;
LABEL_17:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_tags->table_,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                k,
                (const std::equal_to<std::string > *)&this->tags.table_.funcs_[(unsigned __int8)this->tags.table_.current_]).node_;
  if ( !v16.node_ )
  {
    *(_QWORD *)&v33 = tagName;
    RBX::CollectionService::Tag::Tag(&v36);
    args.__base_.__value_ = (const std::string *)&v36;
    v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<RBX::CollectionService::Tag&&>>(
                  &p_tags->table_,
                  (boost::unordered::detail::no_key)&stru_4F6790,
                  (const std::piecewise_construct_t *)&v33,
                  &args,
                  v17).first.node_;
    RBX::CollectionService::Tag::~Tag(&v36);
  }
  boost::make_shared<RBX::Lua::EventSignalWrapper<void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::shared_ptr<rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>> &>((boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > *)(&v16.node_->value_base_.data_.data_.align_ + 3));
  px = v36.addedSignal.px;
  pi = v36.addedSignal.pn.pi_;
  if ( v36.addedSignal.pn.pi_ )
    _InterlockedAdd(&v36.addedSignal.pn.pi_->use_count_, 1u);
  v20 = this;
  v21 = RBX::weak_from<RBX::CollectionService>(this);
  v22 = (boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *)px;
  v23 = (volatile signed __int32 *)*((_QWORD *)&v33 + 1);
  if ( *((_QWORD *)&v33 + 1) )
  {
    v24 = *(_DWORD *)(*((_QWORD *)&v33 + 1) + 8LL);
    v25 = 0;
    while ( v24 )
    {
      v26 = v24;
      v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
      if ( v26 == v24 )
      {
        v25 = (boost::weak_ptr<RBX::Instance>::element_type *)v33;
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::CollectionService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
            v23,
            v20,
            v21.pn.pi_);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
        break;
      }
    }
  }
  else
  {
    v25 = 0;
  }
  v27 = (boost::detail::sp_counted_base *)*((_QWORD *)&v33 + 1);
  v33 = 0;
  std::operator+<char>((__int64)&v36, (unsigned __int8 *)tagName, "InstanceAdded");
  v28 = RBX::Name::declare((const std::string *)&v36);
  v29 = qword_2A2A778;
  if ( !qword_2A2A778 )
  {
    v29 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr((RBX::CollectionService *)&v36) + 1);
    qword_2A2A778 = v29;
  }
  retstr->descriptor = 0;
  retstr->signalWrapper.px = v22;
  retstr->signalWrapper.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  retstr->source.px = v25;
  retstr->source.pn.pi_ = v27;
  if ( v27 )
    _InterlockedAdd(&v27->weak_count_, 1u);
  retstr->eventInfo.eventName = v28;
  retstr->eventInfo.ownerClassName = v29;
  retstr->eventInfo.isScriptable = 1;
  retstr->eventInfo.security = RBX::Security::Permissions::None;
  if ( ((__int64)v36.addedSignal.px & 1) != 0 )
    operator delete(v36.removedSignal.px);
  if ( v27 && !_InterlockedSub(&v27->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
  v30 = *((_QWORD *)&v33 + 1);
  if ( *((_QWORD *)&v33 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&k);
  return retstr;
}


// Address: 0x153dbc0 | Name: _ZN3RBX17CollectionService24getInstanceRemovedSignalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Lua::EventInstance *__fastcall RBX::CollectionService::getInstanceRemovedSignal(
        RBX::Lua::EventInstance *__return_ptr retstr,
        RBX::CollectionService *this,
        const std::string *tagName)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  char *v8; // rax
  unsigned __int64 v9; // rcx
  boost::unordered::unordered_map<std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> > > *p_tags; // rbp
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  boost::unordered::unordered_map<std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> > > *v13; // r9
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbx
  std::tuple<RBX::CollectionService::Tag &&> *v17; // r8
  boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> >::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r13
  RBX::CollectionService *v20; // rsi
  boost::weak_ptr<RBX::CollectionService> v21; // rax
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *v22; // r12
  volatile signed __int32 *v23; // rbx
  signed __int32 v24; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v25; // rbp
  signed __int32 v26; // ett
  boost::detail::sp_counted_base *v27; // rbx
  const RBX::Name *v28; // r15
  const RBX::Name *v29; // rax
  __int64 v30; // rdi
  std::runtime_error *exception; // rbx
  __int128 v33; // [rsp+0h] [rbp-A8h] BYREF
  std::string *k; // [rsp+18h] [rbp-90h] BYREF
  std::tuple<const std::string &> args; // [rsp+20h] [rbp-88h] BYREF
  RBX::CollectionService::Tag v36; // [rsp+28h] [rbp-80h] BYREF

  v6 = *(unsigned __int8 *)tagName;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)tagName + 1) )
    {
LABEL_51:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Empty tag string provided to GetInstanceRemovedSignal");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( !(v6 >> 1) )
  {
    goto LABEL_51;
  }
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(tagName);
  v7 = *(unsigned __int8 *)k;
  if ( (v7 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)k + 2);
    v9 = *((_QWORD *)k + 1);
  }
  else
  {
    v8 = (char *)k + 1;
    v9 = v7 >> 1;
  }
  p_tags = &this->tags;
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_17;
  }
  v11 = v9 & 1;
  if ( v9 == 1 )
  {
    v12 = 0;
    if ( !v11 )
      goto LABEL_17;
LABEL_16:
    v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v8;
    goto LABEL_17;
  }
  v13 = &this->tags;
  v14 = v11 - v9;
  v12 = 0;
  do
  {
    v15 = v12 ^ (*v8 + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v12 = v15 ^ (v8[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v8 += 2;
    v14 += 2LL;
  }
  while ( v14 );
  p_tags = v13;
  if ( v11 )
    goto LABEL_16;
LABEL_17:
  v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &p_tags->table_,
                2147483649u
              * ((21
                * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                 ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
                  ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
                k,
                (const std::equal_to<std::string > *)&this->tags.table_.funcs_[(unsigned __int8)this->tags.table_.current_]).node_;
  if ( !v16.node_ )
  {
    *(_QWORD *)&v33 = tagName;
    RBX::CollectionService::Tag::Tag(&v36);
    args.__base_.__value_ = (const std::string *)&v36;
    v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<RBX::CollectionService::Tag&&>>(
                  &p_tags->table_,
                  (boost::unordered::detail::no_key)&stru_4F6790,
                  (const std::piecewise_construct_t *)&v33,
                  &args,
                  v17).first.node_;
    RBX::CollectionService::Tag::~Tag(&v36);
  }
  boost::make_shared<RBX::Lua::EventSignalWrapper<void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>,boost::shared_ptr<rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>> &>((boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > *)(&v16.node_->value_base_.data_.data_.align_ + 5));
  px = v36.addedSignal.px;
  pi = v36.addedSignal.pn.pi_;
  if ( v36.addedSignal.pn.pi_ )
    _InterlockedAdd(&v36.addedSignal.pn.pi_->use_count_, 1u);
  v20 = this;
  v21 = RBX::weak_from<RBX::CollectionService>(this);
  v22 = (boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *)px;
  v23 = (volatile signed __int32 *)*((_QWORD *)&v33 + 1);
  if ( *((_QWORD *)&v33 + 1) )
  {
    v24 = *(_DWORD *)(*((_QWORD *)&v33 + 1) + 8LL);
    v25 = 0;
    while ( v24 )
    {
      v26 = v24;
      v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
      if ( v26 == v24 )
      {
        v25 = (boost::weak_ptr<RBX::Instance>::element_type *)v33;
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::CollectionService *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
            v23,
            v20,
            v21.pn.pi_);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
        break;
      }
    }
  }
  else
  {
    v25 = 0;
  }
  v27 = (boost::detail::sp_counted_base *)*((_QWORD *)&v33 + 1);
  v33 = 0;
  std::operator+<char>((__int64)&v36, (unsigned __int8 *)tagName, "InstanceRemoved");
  v28 = RBX::Name::declare((const std::string *)&v36);
  v29 = qword_2A2A778;
  if ( !qword_2A2A778 )
  {
    v29 = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr((RBX::CollectionService *)&v36) + 1);
    qword_2A2A778 = v29;
  }
  retstr->descriptor = 0;
  retstr->signalWrapper.px = v22;
  retstr->signalWrapper.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  retstr->source.px = v25;
  retstr->source.pn.pi_ = v27;
  if ( v27 )
    _InterlockedAdd(&v27->weak_count_, 1u);
  retstr->eventInfo.eventName = v28;
  retstr->eventInfo.ownerClassName = v29;
  retstr->eventInfo.isScriptable = 1;
  retstr->eventInfo.security = RBX::Security::Permissions::None;
  if ( ((__int64)v36.addedSignal.px & 1) != 0 )
    operator delete(v36.removedSignal.px);
  if ( v27 && !_InterlockedSub(&v27->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
  v30 = *((_QWORD *)&v33 + 1);
  if ( *((_QWORD *)&v33 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v33 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string>::rep_type,std::string> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<std::string >,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&k);
  return retstr;
}


// Address: 0x153e0a0 | Name: _ZN3RBX17CollectionService13getCollectionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::CollectionService::getCollection(__int64 a1, __int64 a2, const std::string *a3)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > >::iterator v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *>::pointer right; // rax

  v3.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::find<std::string>(
                (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > > *)(a2 + 200),
                a3).__ptr_;
  if ( v3.__ptr_ == (std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,void *> *,long>::__iter_pointer)(a2 + 208) )
  {
    *(_OWORD *)a1 = 0;
  }
  else
  {
    left = v3.__ptr_[7].__left_;
    *(_QWORD *)a1 = left->__left_;
    right = left->__right_;
    *(_QWORD *)(a1 + 8) = right;
    if ( right )
      _InterlockedAdd((volatile signed __int32 *)&right->__right_, 1u);
  }
  return a1;
}


// Address: 0x153e100 | Name: _ZN3RBX17CollectionServiceC2Ev
void __fastcall RBX::CollectionService::CollectionService(RBX::CollectionService *this)
{
  RBX::Instance::Instance(this, "CollectionService");
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28C1378;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28C0F70;
  *(_OWORD *)&this->itemAddedSignal.head.px = 0;
  this->tags.table_.current_ = 0;
  *(_OWORD *)&this->tags.table_.bucket_count_ = 0x10u;
  this->tags.table_.mlf_ = 1.0;
  *(_OWORD *)&this->tags.table_.max_load_ = 0;
  *(_OWORD *)&this->collections.__tree_.__pair1_.__value_.__left_ = 0;
  this->collections.__tree_.__begin_node_ = &this->collections.__tree_.__pair1_.__value_;
}


// Address: 0x153e1a0 | Name: _ZN3RBX17CollectionServiceD2Ev
void __fastcall RBX::CollectionService::~CollectionService(RBX::CollectionService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28C0F70;
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::destroy(
    &this->collections.__tree_,
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > >::__node_pointer)this->collections.__tree_.__pair1_.__value_.__left_);
  buckets = this->tags.table_.buckets_;
  if ( buckets )
  {
    if ( this->tags.table_.size_ )
    {
      bucket_count = this->tags.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        RBX::CollectionService::Tag::~Tag((RBX::CollectionService::Tag *)&next[5]);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --this->tags.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->tags.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->tags.table_.max_load_ = 0;
  }
  rbx::signals::signal_base::~signal_base(&this->itemRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->itemAddedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x153e270 | Name: _ZN3RBX17CollectionServiceD0Ev
void __fastcall RBX::CollectionService::~CollectionService(RBX::CollectionService *this)
{
  RBX::CollectionService::~CollectionService(this);
  operator delete(this);
}


// Address: 0x153e290 | Name: _ZN3RBX17CollectionService13getCollectionERKNS_4NameE
__int64 __fastcall RBX::CollectionService::getCollection(
        __int64 a1,
        RBX::CollectionService *this,
        const RBX::Name *className)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > >::iterator v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *>::pointer right; // rax
  _BYTE v7[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(v7, className);
  v3.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::find<std::string>(
                &this->collections.__tree_,
                (const std::string *)v7).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ == &this->collections.__tree_.__pair1_ )
  {
    *(_OWORD *)a1 = 0;
    if ( (v7[0] & 1) == 0 )
      return a1;
    goto LABEL_5;
  }
  left = v3.__ptr_[7].__left_;
  *(_QWORD *)a1 = left->__left_;
  right = left->__right_;
  *(_QWORD *)(a1 + 8) = right;
  if ( right )
    _InterlockedAdd((volatile signed __int32 *)&right->__right_, 1u);
  if ( (v7[0] & 1) != 0 )
LABEL_5:
    operator delete(ptr);
  return a1;
}


// Address: 0x153e330 | Name: _ZN3RBX17CollectionService14removeInstanceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CollectionService::removeInstance(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > >::iterator v2; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v3; // rax
  __int64 *px; // r13
  volatile signed __int32 *pi; // r15
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbp
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-40h] BYREF

  v2.__ptr_ = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::find<std::string>(
                &this->collections.__tree_,
                *(const std::string **)(*((_QWORD *)instance.px->_vptr$EventSource + 3) + 8LL)).__ptr_;
  v3 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)v2.__ptr_[7].__left_);
  px = (__int64 *)v3->px;
  pi = (volatile signed __int32 *)v3->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v6 = *px;
  v7 = px[1];
  if ( *px != v7 )
  {
    while ( *(int (***)(void))v6 != instance.px->_vptr$EventSource )
    {
      v6 += 16;
      if ( v7 == v6 )
        goto LABEL_24;
    }
  }
  if ( v6 != v7 )
  {
    v8 = *(_QWORD *)(v7 - 16);
    v9 = *(_QWORD *)(v7 - 8);
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    *(_QWORD *)v6 = v8;
    v10 = *(volatile signed __int32 **)(v6 + 8);
    *(_QWORD *)(v6 + 8) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = px[1];
    v12 = *(volatile signed __int32 **)(v11 - 8);
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    px[1] = v11 - 16;
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
    v13 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
    args.pn.pi_ = v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      &this->itemRemovedSignal,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v8, &args));
    v14 = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
  }
LABEL_24:
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x153e540 | Name: _ZN3RBX17CollectionService11addInstanceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CollectionService::addInstance(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  const std::string *v3; // rbx
  RBX::CollectionService::CollectionMap *p_collections; // r14
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,void *> *,long>::__iter_pointer v5; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v6; // rax
  unsigned __int64 v7; // rdx
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rdi
  volatile signed __int32 *pi; // r14
  int (***v10)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v11; // rcx
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > >,void *> *,long>::__iter_pointer ptr; // r13
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v13; // rax
  __m128i v14; // xmm0
  volatile signed __int32 *v15; // xmm0_8
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *p_itemAddedSignal; // r12
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *v18; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-50h] BYREF
  std::tuple<const std::string &> v20[2]; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(const std::string **)(*((_QWORD *)instance.px->_vptr$EventSource + 3) + 8LL);
  p_collections = &this->collections;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::find<std::string>(
                                                                                          &this->collections.__tree_,
                                                                                          v3).__ptr_ == &this->collections.__tree_.__pair1_ )
  {
    v20[0].__base_.__value_ = v3;
    ptr = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &p_collections->__tree_,
            v3,
            (const std::piecewise_construct_t *)&stru_4F6790,
            v20,
            &__args).first.__ptr_;
    v13 = (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)operator new(0x10u);
    *v13 = 0;
    boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>(
      (boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > *)v20,
      v13);
    v14 = _mm_loadu_si128((const __m128i *)&ptr[7]);
    *(_OWORD *)&ptr[7].__left_ = *(_OWORD *)&v20[0].__base_.__value_;
    *(__m128i *)&v20[0].__base_.__value_ = v14;
    v15 = (volatile signed __int32 *)_mm_shuffle_epi32(v14, 78).m128i_u64[0];
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, *(double *)&v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  v20[0].__base_.__value_ = v3;
  v5 = std::__tree<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
         &p_collections->__tree_,
         v3,
         (const std::piecewise_construct_t *)&stru_4F6790,
         v20,
         &__args).first.__ptr_;
  v6 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)v5[7].__left_);
  px = (std::vector<boost::shared_ptr<RBX::Instance>> *)v6->px;
  pi = (volatile signed __int32 *)v6->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v10 = (int (***)(void))*((_QWORD *)px + 1);
  if ( v10 == *((int (****)(void))px + 2) )
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      px,
      (const boost::shared_ptr<RBX::Instance> *)instance.px);
  }
  else
  {
    *v10 = instance.px->_vptr$EventSource;
    v11 = instance.px->weak_this_.px;
    v10[1] = (int (**)(void))v11;
    if ( v11 )
    {
      _InterlockedAdd(
        (volatile signed __int32 *)&v11->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
      v10 = (int (***)(void))*((_QWORD *)px + 1);
    }
    *((_QWORD *)px + 1) = v10 + 2;
  }
  p_itemAddedSignal = &this->itemAddedSignal;
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  v17 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  args.pn.pi_ = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    p_itemAddedSignal,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v7, &args));
  v18 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x153e7b0 | Name: _ZN3RBX17CollectionService12addTagHelperEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPNS_9DataModelE
void __fastcall RBX::CollectionService::addTagHelper(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const std::string *tagName,
        RBX::DataModel *dm)
{
  boost::detail::sp_counted_base *pi; // r12
  unsigned __int64 v5; // rcx
  int (**v6)(void); // r10
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rbx
  boost::weak_ptr<RBX::Instance>::element_type *v13; // rax
  boost::detail::sp_counted_base *px; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::emplace_return v15; // rax
  boost::detail::sp_counted_base *v16; // rdi
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v17; // rdi
  boost::detail::sp_counted_base *v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-F0h] BYREF
  std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > k; // [rsp+18h] [rbp-E0h] BYREF
  RBX::CollectionService::Tag v22; // [rsp+30h] [rbp-C8h] BYREF
  RBX::CollectionService::Tag v23; // [rsp+80h] [rbp-78h] BYREF

  if ( !tagName )
    return;
  pi = instance.pn.pi_;
  v5 = (unsigned __int8)instance.pn.pi_->_vptr$sp_counted_base;
  if ( (v5 & 1) != 0 )
  {
    v6 = instance.pn.pi_[1]._vptr$sp_counted_base;
    v7 = *(_QWORD *)&instance.pn.pi_->use_count_;
  }
  else
  {
    v6 = (int (**)(void))((char *)&instance.pn.pi_->_vptr$sp_counted_base + 1);
    v7 = v5 >> 1;
  }
  if ( v7 )
  {
    v8 = v7 & 1;
    if ( v7 == 1 )
    {
      v9 = 0;
      if ( !v8 )
        goto LABEL_14;
    }
    else
    {
      v10 = v8 - v7;
      v9 = 0;
      do
      {
        v11 = v9 ^ (*(char *)v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
        v9 = v11 ^ (*((char *)v6 + 1) + (v11 >> 2) + (v11 << 6) + 2654435769u);
        v6 = (int (**)(void))((char *)v6 + 2);
        v10 += 2LL;
      }
      while ( v10 );
      if ( !v8 )
        goto LABEL_14;
    }
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *(char *)v6;
  }
  else
  {
    v9 = 0;
  }
LABEL_14:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->tags.table_,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)pi,
                (const std::equal_to<std::string > *)&this->tags.table_.funcs_[(unsigned __int8)this->tags.table_.current_]).node_;
  if ( !v12.node_ )
  {
    RBX::CollectionService::Tag::Tag(&v23);
    std::string::basic_string(&k, pi);
    v22.addedSignal = v23.addedSignal;
    memset(&v23, 0, 32);
    v22.removedSignal = v23.removedSignal;
    v22.instances.table_.current_ = 0;
    *(_OWORD *)&v22.instances.table_.bucket_count_ = *(_OWORD *)&v23.instances.table_.bucket_count_;
    v22.instances.table_.mlf_ = v23.instances.table_.mlf_;
    *(_OWORD *)&v22.instances.table_.max_load_ = *(_OWORD *)&v23.instances.table_.max_load_;
    v23.instances.table_.size_ = 0;
    *(_OWORD *)&v23.instances.table_.max_load_ = 0;
    v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string,RBX::CollectionService::Tag>>(
                  &this->tags.table_,
                  &k,
                  (std::pair<std::string,RBX::CollectionService::Tag> *)&k).first.node_;
    RBX::CollectionService::Tag::~Tag(&v22);
    if ( ((__int64)k.first & 1) != 0 )
      operator delete(k.second.pn.pi_);
    RBX::CollectionService::Tag::~Tag(&v23);
  }
  v13 = (boost::weak_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(&px->weak_count_, 1u);
  k.first = v13;
  k.second.px = v13;
  k.second.pn.pi_ = px;
  v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::emplace_impl<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)(&v12.node_->value_base_.data_.data_.align_ + 7),
          &k.first,
          &k);
  v16 = k.second.pn.pi_;
  if ( k.second.pn.pi_ && !_InterlockedSub(&k.second.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > *, _QWORD))v16->_vptr$sp_counted_base
     + 3))(
      v16,
      &k,
      *(_QWORD *)&v15.second);
  v17 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_
                                                                + 3);
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  v18 = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  args.pn.pi_ = v18;
  if ( v18 )
    _InterlockedAdd(&v18->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    v17,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(*(unsigned __int64 *)&v15.second, &args));
  v19 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
    if ( !_InterlockedSub(&v19->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
  }
}


// Address: 0x153eb10 | Name: _ZN3RBX17CollectionService15removeTagHelperEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPNS_9DataModelESF_
void __fastcall RBX::CollectionService::removeTagHelper(
        RBX::CollectionService *this,
        boost::shared_ptr<RBX::Instance> instance,
        const std::string *tagName,
        RBX::DataModel *dm,
        RBX::DataModel *myDm)
{
  unsigned __int64 v5; // rcx
  int (**v6)(void); // r10
  unsigned __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::CollectionService::Tag> > >::node_pointer node; // rbx
  unsigned __int64 v14; // rdx
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v15; // r13
  volatile signed __int32 *v16; // r12
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-40h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type k; // [rsp+18h] [rbp-30h] BYREF

  if ( !tagName )
    return;
  v5 = (unsigned __int8)instance.pn.pi_->_vptr$sp_counted_base;
  if ( (v5 & 1) != 0 )
  {
    v6 = instance.pn.pi_[1]._vptr$sp_counted_base;
    v7 = *(_QWORD *)&instance.pn.pi_->use_count_;
  }
  else
  {
    v6 = (int (**)(void))((char *)&instance.pn.pi_->_vptr$sp_counted_base + 1);
    v7 = v5 >> 1;
  }
  if ( !v7 )
  {
    v9 = 0;
    goto LABEL_14;
  }
  v8 = v7 & 1;
  if ( v7 == 1 )
  {
    v9 = 0;
    if ( !v8 )
      goto LABEL_14;
LABEL_13:
    v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *(char *)v6;
    goto LABEL_14;
  }
  v10 = v8 - v7;
  v9 = 0;
  do
  {
    v11 = v9 ^ (*(char *)v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v9 = v11 ^ (*((char *)v6 + 1) + (v11 >> 2) + (v11 << 6) + 2654435769u);
    v6 = (int (**)(void))((char *)v6 + 2);
    v10 += 2LL;
  }
  while ( v10 );
  if ( v8 )
    goto LABEL_13;
LABEL_14:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &this->tags.table_,
                2147483649u
              * ((21
                * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                 ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                  ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)instance.pn.pi_,
                (const std::equal_to<std::string > *)&this->tags.table_.funcs_[(unsigned __int8)this->tags.table_.current_]).node_;
  if ( v12.node_ )
  {
    node = v12.node_;
    k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type)instance.px->_vptr$EventSource;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)(&v12.node_->value_base_.data_.data_.align_ + 7),
      &k);
    v15 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 5);
    v16 = (volatile signed __int32 *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    if ( !*((_QWORD *)&node->value_base_.data_.data_.align_ + 9)
      && !**((_QWORD **)&node->value_base_.data_.data_.align_ + 3)
      && !**((_QWORD **)&node->value_base_.data_.data_.align_ + 5) )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::CollectionService::Tag>>,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
        &this->tags.table_,
        node,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::CollectionService::Tag> >,std::string,RBX::CollectionService::Tag,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)node->next_);
    }
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
    args.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      v15,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v14, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
}


// Address: 0x153edc0 | Name: _ZN3RBX17CollectionService31onTaggedInstanceServiceProviderEPNS_8InstanceEPNS_15ServiceProviderES4_
void __fastcall RBX::CollectionService::onTaggedInstanceServiceProvider(
        RBX::CollectionService *this,
        RBX::Instance *instance,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *v6; // r13
  const RBX::OnDemandInstance *v7; // rax
  const RBX::OnDemandInstance *v8; // rbp
  bool v9; // al
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r12
  _BYTE *v12; // rbx
  const char *v13; // rbx
  size_t v14; // rax
  size_t v15; // r15
  char *v16; // r14
  size_t v17; // r13
  RBX::DataModel *v18; // r8
  boost::detail::sp_counted_base *pi; // rbx
  bool v20; // al
  unsigned __int64 v21; // r12
  _BYTE *v22; // r15
  const char *v23; // r15
  size_t v24; // rax
  size_t v25; // rbx
  char *v26; // rbp
  size_t v27; // r13
  RBX::DataModel *v28; // r8
  RBX::DataModel *v29; // r9
  boost::detail::sp_counted_base *v30; // rbp
  struct _Unwind_Exception *v31; // rax
  struct _Unwind_Exception *v32; // rbx
  __int128 dest; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  unsigned __int8 v35; // [rsp+18h] [rbp-90h] BYREF
  _BYTE v36[7]; // [rsp+19h] [rbp-8Fh] BYREF
  unsigned __int64 v37; // [rsp+20h] [rbp-88h]
  void *v38; // [rsp+28h] [rbp-80h]
  std::string *tagName; // [rsp+30h] [rbp-78h]
  RBX::CollectionService *v40; // [rsp+38h] [rbp-70h]
  RBX::Instance *v41; // [rsp+40h] [rbp-68h]
  RBX::ServiceProvider *v42; // [rsp+48h] [rbp-60h]
  const RBX::OnDemandInstance *v43; // [rsp+50h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v44; // [rsp+58h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v45; // [rsp+68h] [rbp-40h] BYREF

  v6 = instance;
  v40 = this;
  v7 = RBX::Instance::onDemandRead(instance);
  if ( v7 )
  {
    v8 = v7;
    v41 = instance;
    if ( newProvider )
    {
      tagName = RBX::DataModel::get(instance);
      std::string::basic_string(&v35, *((_QWORD *)v8 + 21));
      v9 = (v35 & 1) == 0;
      if ( (v35 & 1) != 0 )
        v10 = v37;
      else
        v10 = (unsigned __int64)v35 >> 1;
      v42 = oldProvider;
      v43 = v8;
      if ( v10 )
      {
        v11 = 0;
        while ( 1 )
        {
          v12 = v36;
          if ( !v9 )
            v12 = v38;
          v13 = &v12[v11];
          v14 = strlen(v13);
          dest = 0;
          ptr = 0;
          if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_57:
            std::__basic_string_common<true>::__throw_length_error(&dest);
            v32 = v31;
            if ( (v35 & 1) != 0 )
            {
              operator delete(v38);
              _Unwind_Resume(v32);
            }
            _Unwind_Resume(v31);
          }
          v15 = v14;
          if ( v14 >= 0x17 )
            break;
          LOBYTE(dest) = 2 * v14;
          v16 = (char *)&dest + 1;
          if ( v14 )
            goto LABEL_15;
LABEL_16:
          v16[v15] = 0;
          RBX::shared_from<RBX::Instance>(&v45.px, v6);
          RBX::CollectionService::addTagHelper(
            v40,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(&dest, &v45),
            tagName,
            v18);
          pi = v45.pn.pi_;
          if ( v45.pn.pi_ )
          {
            if ( !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          if ( (dest & 1) != 0 )
            operator delete(ptr);
          v11 += v15 + 1;
          v9 = (v35 & 1) == 0;
          if ( (v35 & 1) != 0 )
          {
            if ( v11 >= v37 )
              goto LABEL_26;
          }
          else if ( v11 >= (unsigned __int64)v35 >> 1 )
          {
            goto LABEL_26;
          }
        }
        v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v16 = (char *)operator new(v17);
        ptr = v16;
        *(_QWORD *)&dest = v17 | 1;
        *((_QWORD *)&dest + 1) = v15;
        v6 = v41;
LABEL_15:
        memcpy(v16, v13, v15);
        goto LABEL_16;
      }
LABEL_26:
      if ( !v9 )
        operator delete(v38);
      v8 = v43;
      oldProvider = v42;
    }
    if ( oldProvider )
    {
      tagName = RBX::DataModel::get(v6);
      RBX::DataModel::get(v40);
      std::string::basic_string(&v35, *((_QWORD *)v8 + 21));
      v20 = (v35 & 1) == 0;
      if ( (v35 & 1) != 0 )
      {
        if ( !v37 )
        {
LABEL_53:
          if ( !v20 )
            operator delete(v38);
          return;
        }
      }
      else if ( !((unsigned __int64)v35 >> 1) )
      {
        goto LABEL_53;
      }
      v21 = 0;
      while ( 1 )
      {
        v22 = v36;
        if ( !v20 )
          v22 = v38;
        v23 = &v22[v21];
        v24 = strlen(v23);
        dest = 0;
        ptr = 0;
        if ( v24 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_57;
        v25 = v24;
        if ( v24 >= 0x17 )
          break;
        LOBYTE(dest) = 2 * v24;
        v26 = (char *)&dest + 1;
        if ( v24 )
          goto LABEL_42;
LABEL_43:
        v26[v25] = 0;
        RBX::shared_from<RBX::Instance>(&v44.px, v6);
        RBX::CollectionService::removeTagHelper(
          v40,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(&dest, &v44),
          tagName,
          v28,
          v29);
        v30 = v44.pn.pi_;
        if ( v44.pn.pi_ )
        {
          if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
            if ( !_InterlockedSub(&v30->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
          }
        }
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        v21 += v25 + 1;
        v20 = (v35 & 1) == 0;
        if ( (v35 & 1) != 0 )
        {
          if ( v21 >= v37 )
            goto LABEL_53;
        }
        else if ( v21 >= (unsigned __int64)v35 >> 1 )
        {
          goto LABEL_53;
        }
      }
      v27 = (v24 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v26 = (char *)operator new(v27);
      ptr = v26;
      *(_QWORD *)&dest = v27 | 1;
      *((_QWORD *)&dest + 1) = v25;
      v6 = v41;
LABEL_42:
      memcpy(v26, v23, v25);
      goto LABEL_43;
    }
  }
}


// Address: 0x153f250 | Name: _ZN3RBX17CollectionService13onTagsChangedEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
void __fastcall RBX::CollectionService::onTagsChanged(
        RBX::CollectionService *this,
        RBX::Instance *instance,
        const std::string *prevTags,
        const std::string *newTags)
{
  unsigned __int8 v4; // r12
  unsigned __int64 v5; // rcx
  bool v6; // al
  unsigned __int64 v7; // rdi
  const std::string *v8; // rbp
  size_t bucket_count; // r10
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer buckets; // r11
  size_t v11; // r14
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  __int64 v14; // rbx
  boost::unordered::detail::ptr_bucket *v15; // r13
  size_t v16; // rbx
  const char *v17; // r15
  size_t v18; // rbp
  __int64 v19; // r8
  size_t v20; // rcx
  unsigned int v21; // esi
  char *v22; // rdx
  size_t v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r13
  __int64 v28; // rbp
  _QWORD *p_next; // rax
  _QWORD *v30; // rsi
  __int64 v31; // rax
  const char *v32; // rdi
  std::string *v33; // rax
  char v34; // cl
  char v35; // dl
  bool v36; // al
  __int64 v37; // rbx
  boost::unordered::detail::ptr_bucket *v38; // r12
  size_t v39; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket *v41; // rax
  unsigned __int64 v42; // rcx
  const std::string *v43; // rdx
  unsigned __int64 v44; // rcx
  bool v45; // al
  unsigned __int64 v46; // r12
  const char *v47; // r13
  size_t v48; // r14
  size_t v49; // r11
  __int64 v50; // rax
  size_t v51; // rcx
  char *v52; // rsi
  size_t v53; // rdi
  __int64 v54; // rdx
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rdi
  size_t v57; // r10
  size_t v58; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v59; // rax
  _QWORD *v60; // rsi
  __int64 v61; // rax
  const char *v62; // rbp
  std::string *v63; // rax
  char v64; // bl
  char v65; // al
  bool v66; // cl
  __int64 v67; // rdx
  size_t v68; // rcx
  __int64 v69; // rax
  char *v70; // rdx
  size_t v71; // rsi
  __int64 v72; // rsi
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // r12
  size_t size; // r15
  size_t v76; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v77; // rax
  _QWORD *v78; // rsi
  __int64 v79; // rax
  const char *v80; // rax
  std::string *v81; // rcx
  char v82; // cl
  char v83; // dl
  bool v84; // bl
  __int64 v85; // rdi
  boost::unordered::detail::ptr_bucket *v86; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v87; // rax
  size_t v88; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v89; // rcx
  boost::unordered::detail::ptr_bucket *v90; // rcx
  unsigned __int64 v91; // rcx
  size_t v92; // rdx
  __int64 v93; // rax
  char *v94; // rsi
  size_t v95; // rdi
  __int64 v96; // rcx
  unsigned __int64 v97; // rax
  unsigned __int64 v98; // r11
  size_t v99; // r15
  boost::unordered::detail::ptr_bucket::link_pointer v100; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v101; // rax
  boost::unordered::detail::ptr_bucket *v102; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v103; // rax
  _QWORD *v104; // rdi
  const char *v105; // rbp
  std::string *v106; // rax
  char v107; // bl
  char v108; // al
  bool v109; // cl
  __int64 v110; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v111; // rbx
  size_t v112; // rcx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v113; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v114; // r13
  boost::shared_ptr<RBX::Instance> *v115; // rbx
  unsigned __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rsi
  __int64 v119; // rdi
  __int128 v120; // xmm1
  __int128 v121; // xmm1
  __int128 v122; // xmm1
  __int128 v123; // xmm1
  __int64 v124; // rdi
  __int64 v125; // rsi
  __int64 v126; // rdx
  __int64 v127; // rbx
  __int128 v128; // xmm1
  boost::unordered::detail::ptr_bucket::link_pointer v129; // rbp
  _BYTE *v130; // rcx
  boost::shared_ptr<RBX::Instance> *v131; // r12
  RBX::DataModel *v132; // r8
  RBX::DataModel *v133; // r9
  boost::unordered::detail::ptr_bucket::link_pointer v134; // r14
  unsigned __int64 v135; // r15
  _BYTE *v136; // rax
  signed __int64 v137; // r14
  __int64 v138; // rdx
  boost::detail::sp_counted_base *v139; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v140; // rbp
  unsigned __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rsi
  __int64 v144; // rdi
  __int128 v145; // xmm1
  __int128 v146; // xmm1
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  __int64 v149; // rdi
  __int64 v150; // rsi
  __int64 v151; // rdx
  __int64 v152; // rbx
  __int128 v153; // xmm1
  boost::unordered::detail::ptr_bucket::link_pointer v154; // r13
  _BYTE *v155; // rcx
  RBX::DataModel *v156; // r8
  boost::unordered::detail::ptr_bucket::link_pointer v157; // r14
  unsigned __int64 v158; // r12
  _BYTE *v159; // rax
  signed __int64 v160; // r14
  __int64 v161; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v163; // rbx
  size_t v164; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v165; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v166; // rbx
  size_t v167; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v168; // rdi
  double v169; // xmm0_8
  struct _Unwind_Exception *v170; // rax
  struct _Unwind_Exception *v171; // r14
  boost::detail::sp_counted_base *v172; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v173; // rbx
  size_t v174; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v175; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > >::bucket_pointer v176; // rbx
  size_t v177; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v178; // rdi
  std::string *tagName; // [rsp+8h] [rbp-110h]
  std::string *tagNamea; // [rsp+8h] [rbp-110h]
  std::string *tagNameb; // [rsp+8h] [rbp-110h]
  __int128 v182; // [rsp+10h] [rbp-108h] BYREF
  void *ptr; // [rsp+20h] [rbp-F8h]
  __int64 v184; // [rsp+30h] [rbp-E8h]
  unsigned __int64 v185; // [rsp+38h] [rbp-E0h]
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > > v186; // [rsp+40h] [rbp-D8h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<StringView>,StringView,StringViewHash,std::equal_to<StringView> > > v187; // [rsp+70h] [rbp-A8h] BYREF
  RBX::Instance *v188; // [rsp+A0h] [rbp-78h]
  RBX::Instance *context; // [rsp+A8h] [rbp-70h]
  const std::string *v190; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v191; // [rsp+B8h] [rbp-60h]
  const std::string *v192; // [rsp+C0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v193; // [rsp+C8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v194; // [rsp+D8h] [rbp-40h] BYREF

  v192 = newTags;
  context = instance;
  v188 = this;
  v186.current_ = 0;
  *(_OWORD *)&v186.bucket_count_ = 0x10u;
  v186.mlf_ = 1.0;
  *(_OWORD *)&v186.max_load_ = 0;
  v187.current_ = 0;
  *(_OWORD *)&v187.bucket_count_ = 0x10u;
  v187.mlf_ = 1.0;
  *(_OWORD *)&v187.max_load_ = 0;
  v4 = *(_BYTE *)prevTags;
  v5 = (unsigned __int64)*(unsigned __int8 *)prevTags >> 1;
  v6 = (*(_BYTE *)prevTags & 1) == 0;
  v7 = *((_QWORD *)prevTags + 1);
  if ( (*(_BYTE *)prevTags & 1) != 0 )
    v5 = *((_QWORD *)prevTags + 1);
  if ( !v5 )
  {
    v11 = 0;
    goto LABEL_47;
  }
  v8 = prevTags;
  bucket_count = 16;
  buckets = 0;
  v11 = 0;
  v12 = 0;
  v190 = prevTags;
  do
  {
    v191 = v7;
    v15 = buckets;
    v16 = bucket_count;
    v185 = v12;
    if ( v6 )
      v17 = (char *)v8 + v12 + 1;
    else
      v17 = (const char *)(v12 + *((_QWORD *)v8 + 2));
    v18 = strlen(v17);
    v19 = (int)v18;
    v184 = v18;
    if ( v18 << 32 )
    {
      v20 = v18 & 7;
      v21 = -2128831035;
      v22 = (char *)v17;
      if ( (unsigned __int64)((int)v18 - 1LL) >= 7 )
      {
        v23 = v20 - (int)v18;
        v21 = -2128831035;
        v22 = (char *)v17;
        do
        {
          v21 = (16777619
               * ((16777619
                 * ((16777619
                   * ((16777619
                     * ((16777619 * ((16777619 * ((16777619 * ((16777619 * v21) ^ *v22)) ^ v22[1])) ^ v22[2])) ^ v22[3]))
                    ^ v22[4]))
                  ^ v22[5]))
                ^ v22[6]))
              ^ v22[7];
          v22 += 8;
          v23 += 8LL;
        }
        while ( v23 );
      }
      bucket_count = v16;
      buckets = v15;
      if ( (v18 & 7) != 0 )
      {
        v24 = 0;
        do
          v21 = (16777619 * v21) ^ v22[v24++];
        while ( v20 != v24 );
      }
      v25 = v21;
    }
    else
    {
      v25 = 2166136261LL;
      bucket_count = v16;
      buckets = v15;
    }
    tagName = (std::string *)&v17[(int)v18];
    v26 = 265 * ((~v25 + (v25 << 21)) ^ ((unsigned __int64)(~v25 + (v25 << 21)) >> 24));
    v27 = 2147483649u * ((21 * (v26 ^ (v26 >> 14))) ^ ((21 * (v26 ^ (v26 >> 14))) >> 28));
    if ( !v11
      || (v28 = (bucket_count - 1) & v27, (p_next = &buckets[v28].next_->next_) == 0)
      || (v30 = (_QWORD *)*p_next) == 0 )
    {
LABEL_36:
      v38 = (boost::unordered::detail::ptr_bucket *)operator new(0x20u);
      *(_OWORD *)&v38->next_ = 0;
      v38[2].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v17;
      v38[3].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)tagName;
      boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView>,RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView,RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringViewHash,std::equal_to<RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView>>>::reserve_for_insert(
        &v186,
        v11 + 1);
      v38[1].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v27;
      bucket_count = v186.bucket_count_;
      buckets = v186.buckets_;
      v39 = (v186.bucket_count_ - 1) & v27;
      next = v186.buckets_[v39].next_;
      v8 = v190;
      v13 = v185;
      v14 = v184;
      if ( next )
      {
        v38->next_ = next->next_;
        v41 = buckets[v39].next_;
      }
      else
      {
        v41 = &v186.buckets_[v186.bucket_count_];
        if ( v41->next_ )
          v186.buckets_[(__int64)v41->next_[1].next_ & (v186.bucket_count_ - 1)].next_ = v38;
        buckets[v39].next_ = v41;
        v38->next_ = v41->next_;
      }
      v41->next_ = v38;
      v11 = ++v186.size_;
      v4 = *(_BYTE *)v8;
      v7 = *((_QWORD *)v8 + 1);
      goto LABEL_42;
    }
    while ( 1 )
    {
      v31 = v30[1];
      if ( v31 != v27 )
      {
        if ( ((bucket_count - 1) & v31) != v28 )
          goto LABEL_36;
        goto LABEL_35;
      }
      v32 = (const char *)v30[2];
      if ( v17 == v32 )
      {
        v33 = (std::string *)v30[3];
        if ( tagName == v33 )
          goto LABEL_6;
      }
      else
      {
        v33 = (std::string *)v30[3];
      }
      if ( v19 == v33 - (std::string *)v32 )
      {
        v34 = *v17;
        v35 = *v32;
        v36 = *v32 == 0;
        if ( *v17 )
        {
          v37 = 1;
          while ( v34 == v35 && !v36 )
          {
            v34 = v17[v37];
            v35 = v32[v37];
            v36 = v35 == 0;
            ++v37;
            if ( !v34 )
              goto LABEL_34;
          }
          goto LABEL_35;
        }
LABEL_34:
        if ( v36 )
          break;
      }
LABEL_35:
      v30 = (_QWORD *)*v30;
      if ( !v30 )
        goto LABEL_36;
    }
    if ( !v30 )
      goto LABEL_36;
LABEL_6:
    v8 = v190;
    v13 = v185;
    v7 = v191;
    v14 = v184;
LABEL_42:
    v12 = v14 + v13 + 1;
    v6 = (v4 & 1) == 0;
    v42 = v4 >> 1;
    if ( (v4 & 1) != 0 )
      v42 = v7;
  }
  while ( v12 < v42 );
LABEL_47:
  v43 = v192;
  v44 = *(unsigned __int8 *)v192;
  v45 = (v44 & 1) == 0;
  if ( (v44 & 1) == 0 )
  {
    if ( !(v44 >> 1) )
      goto LABEL_152;
LABEL_51:
    v46 = 0;
    v184 = 2166136261LL;
LABEL_52:
    if ( v45 )
      v47 = (char *)v43 + v46 + 1;
    else
      v47 = (const char *)(v46 + *((_QWORD *)v43 + 2));
    v48 = strlen(v47);
    v49 = v48 << 32;
    v50 = v184;
    if ( v48 << 32 )
    {
      v51 = v48 & 7;
      LODWORD(v50) = -2128831035;
      v52 = (char *)v47;
      if ( (unsigned __int64)((int)v48 - 1LL) >= 7 )
      {
        v53 = v51 - (int)v48;
        LODWORD(v50) = -2128831035;
        v52 = (char *)v47;
        do
        {
          LODWORD(v50) = (16777619
                        * ((16777619
                          * ((16777619
                            * ((16777619
                              * ((16777619 * ((16777619 * ((16777619 * ((16777619 * v50) ^ *v52)) ^ v52[1])) ^ v52[2]))
                               ^ v52[3]))
                             ^ v52[4]))
                           ^ v52[5]))
                         ^ v52[6]))
                       ^ v52[7];
          v52 += 8;
          v53 += 8LL;
        }
        while ( v53 );
      }
      if ( (v48 & 7) != 0 )
      {
        v54 = 0;
        do
          LODWORD(v50) = (16777619 * v50) ^ v52[v54++];
        while ( v51 != v54 );
      }
      v50 = (unsigned int)v50;
    }
    tagNamea = (std::string *)&v47[(int)v48];
    v185 = v46;
    if ( !v186.size_ )
      goto LABEL_80;
    v55 = 265 * ((~v50 + (v50 << 21)) ^ ((unsigned __int64)(~v50 + (v50 << 21)) >> 24));
    v56 = 2147483649u * ((21 * (v55 ^ (v55 >> 14))) ^ ((21 * (v55 ^ (v55 >> 14))) >> 28));
    v57 = v186.bucket_count_ - 1;
    v58 = (v186.bucket_count_ - 1) & v56;
    v59 = v186.buckets_[v58].next_;
    if ( !v59 )
      goto LABEL_80;
    v60 = &v59->next_->next_;
    if ( !v59->next_ )
      goto LABEL_80;
    while ( 1 )
    {
      v61 = v60[1];
      if ( v61 == v56 )
      {
        v62 = (const char *)v60[2];
        if ( v47 == v62 )
        {
          v63 = (std::string *)v60[3];
          if ( tagNamea == v63 )
            goto LABEL_118;
        }
        else
        {
          v63 = (std::string *)v60[3];
        }
        if ( (int)v48 == v63 - (std::string *)v62 )
        {
          v64 = *v47;
          v65 = *v62;
          v66 = *v62 == 0;
          if ( *v47 )
          {
            v67 = 1;
            while ( v64 == v65 && !v66 )
            {
              v64 = v47[v67];
              v65 = v62[v67];
              v66 = v65 == 0;
              ++v67;
              if ( !v64 )
                goto LABEL_78;
            }
          }
          else
          {
LABEL_78:
            if ( v66 )
            {
              if ( v60 )
              {
LABEL_118:
                if ( v49 )
                {
                  v92 = v48 & 7;
                  LODWORD(v93) = -2128831035;
                  v94 = (char *)v47;
                  if ( (unsigned __int64)((int)v48 - 1LL) >= 7 )
                  {
                    v95 = v92 - (int)v48;
                    LODWORD(v93) = -2128831035;
                    v94 = (char *)v47;
                    do
                    {
                      LODWORD(v93) = (16777619
                                    * ((16777619
                                      * ((16777619
                                        * ((16777619
                                          * ((16777619
                                            * ((16777619 * ((16777619 * ((16777619 * v93) ^ *v94)) ^ v94[1])) ^ v94[2]))
                                           ^ v94[3]))
                                         ^ v94[4]))
                                       ^ v94[5]))
                                     ^ v94[6]))
                                   ^ v94[7];
                      v94 += 8;
                      v95 += 8LL;
                    }
                    while ( v95 );
                  }
                  if ( (v48 & 7) != 0 )
                  {
                    v96 = 0;
                    do
                      LODWORD(v93) = (16777619 * v93) ^ v94[v96++];
                    while ( v92 != v96 );
                  }
                  v93 = (unsigned int)v93;
                }
                else
                {
                  v93 = 2166136261LL;
                }
                v97 = 265 * ((~v93 + (v93 << 21)) ^ ((unsigned __int64)(~v93 + (v93 << 21)) >> 24));
                v98 = 2147483649u * ((21 * (v97 ^ (v97 >> 14))) ^ ((21 * (v97 ^ (v97 >> 14))) >> 28));
                v99 = v57 & v98;
                v100 = v186.buckets_[v57 & v98].next_;
                if ( !v100 )
                  goto LABEL_112;
                while ( 1 )
                {
                  do
                  {
                    v101 = v100->next_;
                    if ( v100->next_ )
                    {
                      v102 = v100;
                      v100 = v100->next_;
                      v103 = v101[1].next_;
                      if ( (v57 & (unsigned __int64)v103) == v99 )
                        continue;
                    }
                    goto LABEL_112;
                  }
                  while ( v103 != (boost::unordered::detail::ptr_bucket::link_pointer)v98 );
                  v104 = &v102->next_->next_;
                  v105 = (const char *)v102->next_[2].next_;
                  if ( v47 == v105 )
                  {
                    v106 = (std::string *)v104[3];
                    if ( tagNamea == v106 )
                      goto LABEL_143;
                  }
                  else
                  {
                    v106 = (std::string *)v104[3];
                  }
                  if ( (int)v48 == v106 - (std::string *)v105 )
                  {
                    v107 = *v47;
                    v108 = *v105;
                    v109 = *v105 == 0;
                    if ( *v47 )
                    {
                      v110 = 1;
                      while ( v107 == v108 && !v109 )
                      {
                        v107 = v47[v110];
                        v108 = v105[v110];
                        v109 = v108 == 0;
                        ++v110;
                        if ( !v107 )
                          goto LABEL_142;
                      }
                    }
                    else
                    {
LABEL_142:
                      if ( v109 )
                      {
LABEL_143:
                        v111 = (boost::unordered::detail::ptr_bucket::link_pointer)*v104;
                        do
                        {
                          v102->next_ = *(boost::unordered::detail::ptr_bucket::link_pointer *)v104;
                          operator delete(v104);
                          --v186.size_;
                          v104 = &v102->next_->next_;
                        }
                        while ( v102->next_ != v111 );
                        if ( v111 )
                        {
                          v112 = (__int64)v111[1].next_ & (v186.bucket_count_ - 1);
                          if ( v112 == v99 )
                            goto LABEL_112;
                          v113 = v186.buckets_;
                          v186.buckets_[v112].next_ = v102;
                          if ( v113[v99].next_ != v102 )
                            goto LABEL_112;
                        }
                        else
                        {
                          v113 = v186.buckets_;
                          if ( v186.buckets_[v99].next_ != v102 )
                            goto LABEL_112;
                        }
                        v113[v99].next_ = 0;
                        goto LABEL_112;
                      }
                    }
                  }
                }
              }
LABEL_80:
              if ( v49 )
              {
                v68 = v48 & 7;
                LODWORD(v69) = -2128831035;
                v70 = (char *)v47;
                if ( (unsigned __int64)((int)v48 - 1LL) >= 7 )
                {
                  v71 = v68 - (int)v48;
                  LODWORD(v69) = -2128831035;
                  v70 = (char *)v47;
                  do
                  {
                    LODWORD(v69) = (16777619
                                  * ((16777619
                                    * ((16777619
                                      * ((16777619
                                        * ((16777619
                                          * ((16777619 * ((16777619 * ((16777619 * v69) ^ *v70)) ^ v70[1])) ^ v70[2]))
                                         ^ v70[3]))
                                       ^ v70[4]))
                                     ^ v70[5]))
                                   ^ v70[6]))
                                 ^ v70[7];
                    v70 += 8;
                    v71 += 8LL;
                  }
                  while ( v71 );
                }
                if ( (v48 & 7) != 0 )
                {
                  v72 = 0;
                  do
                    LODWORD(v69) = (16777619 * v69) ^ v70[v72++];
                  while ( v68 != v72 );
                }
                v69 = (unsigned int)v69;
              }
              else
              {
                v69 = 2166136261LL;
              }
              v73 = 265 * ((~v69 + (v69 << 21)) ^ ((unsigned __int64)(~v69 + (v69 << 21)) >> 24));
              v74 = 2147483649u * ((21 * (v73 ^ (v73 >> 14))) ^ ((21 * (v73 ^ (v73 >> 14))) >> 28));
              size = v187.size_;
              if ( !v187.size_
                || (v76 = (v187.bucket_count_ - 1) & v74, (v77 = v187.buckets_[v76].next_) == 0)
                || (v78 = &v77->next_->next_) == 0 )
              {
LABEL_106:
                v86 = (boost::unordered::detail::ptr_bucket *)operator new(0x20u);
                *(_OWORD *)&v86->next_ = 0;
                v86[2].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v47;
                v86[3].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)tagNamea;
                boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView>,RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView,RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringViewHash,std::equal_to<RBX::CollectionService::onTagsChanged(RBX::Instance *,std::string const&,std::string const&)::StringView>>>::reserve_for_insert(
                  &v187,
                  size + 1);
                v86[1].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v74;
                v87 = v187.buckets_;
                v88 = (v187.bucket_count_ - 1) & v74;
                v89 = v187.buckets_[v88].next_;
                if ( v89 )
                {
                  v86->next_ = v89->next_;
                  v90 = v87[v88].next_;
                }
                else
                {
                  v90 = &v187.buckets_[v187.bucket_count_];
                  if ( v90->next_ )
                    v187.buckets_[(__int64)v90->next_[1].next_ & (v187.bucket_count_ - 1)].next_ = v86;
                  v87[v88].next_ = v90;
                  v86->next_ = v90->next_;
                }
                v90->next_ = v86;
                ++v187.size_;
                goto LABEL_112;
              }
              while ( 1 )
              {
                v79 = v78[1];
                if ( v79 == v74 )
                {
                  v80 = (const char *)v78[2];
                  if ( v47 == v80 )
                  {
                    v81 = (std::string *)v78[3];
                    if ( tagNamea == v81 )
                      goto LABEL_112;
                  }
                  else
                  {
                    v81 = (std::string *)v78[3];
                  }
                  if ( (int)v48 == v81 - (std::string *)v80 )
                  {
                    v82 = *v47;
                    v83 = *v80;
                    v84 = *v80 == 0;
                    if ( *v47 )
                    {
                      v85 = 1;
                      while ( v82 == v83 && !v84 )
                      {
                        v82 = v47[v85];
                        v83 = v80[v85];
                        v84 = v83 == 0;
                        ++v85;
                        if ( !v82 )
                          goto LABEL_104;
                      }
                    }
                    else
                    {
LABEL_104:
                      if ( v84 )
                      {
                        if ( !v78 )
                          goto LABEL_106;
LABEL_112:
                        v46 = v48 + v185 + 1;
                        v43 = v192;
                        v91 = *(unsigned __int8 *)v192;
                        v45 = (v91 & 1) == 0;
                        if ( (v91 & 1) != 0 )
                        {
                          if ( v46 >= *((_QWORD *)v192 + 1) )
                            goto LABEL_151;
                          goto LABEL_52;
                        }
                        if ( v46 >= v91 >> 1 )
                        {
LABEL_151:
                          v11 = v186.size_;
                          goto LABEL_152;
                        }
                        goto LABEL_52;
                      }
                    }
                  }
                }
                else if ( ((v187.bucket_count_ - 1) & v79) != v76 )
                {
                  goto LABEL_106;
                }
                v78 = (_QWORD *)*v78;
                if ( !v78 )
                  goto LABEL_106;
              }
            }
          }
        }
      }
      else if ( (v57 & v61) != v58 )
      {
        goto LABEL_80;
      }
      v60 = (_QWORD *)*v60;
      if ( !v60 )
        goto LABEL_80;
    }
  }
  if ( *((_QWORD *)v192 + 1) )
    goto LABEL_51;
LABEL_152:
  if ( !(v187.size_ | v11) )
  {
    tagNameb = 0;
    if ( !v187.size_ )
      goto LABEL_218;
LABEL_188:
    v140 = v187.buckets_[v187.bucket_count_].next_;
    if ( !v140 )
      goto LABEL_218;
    while ( 1 )
    {
      RBX::shared_from<RBX::Instance>(&v193.px, context);
      v154 = v140[2].next_;
      v157 = v140[3].next_;
      v182 = 0;
      ptr = 0;
      v158 = (char *)v157 - (char *)v154;
      if ( (unsigned __int64)((char *)v157 - (char *)v154) >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&v182);
        goto LABEL_232;
      }
      if ( v158 > 0x16 )
        break;
      LOBYTE(v182) = 2 * v158;
      v159 = (char *)&v182 + 1;
      if ( v154 != v157 )
        goto LABEL_203;
LABEL_211:
      *v159 = 0;
      RBX::CollectionService::addTagHelper(
        (RBX::CollectionService *)v188,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v182, &v193),
        tagNameb,
        v156);
      if ( (v182 & 1) != 0 )
        operator delete(ptr);
      pi = v193.pn.pi_;
      if ( v193.pn.pi_ )
      {
        if ( !_InterlockedSub(&v193.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v140 = v140->next_;
      if ( !v140 )
        goto LABEL_218;
    }
    v159 = operator new((v158 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    ptr = v159;
    *(_QWORD *)&v182 = (v158 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v182 + 1) = (char *)v157 - (char *)v154;
    if ( v154 == v157 )
      goto LABEL_211;
LABEL_203:
    if ( v158 < 0x20 || v159 < (_BYTE *)v157 && v154 < (boost::unordered::detail::ptr_bucket::link_pointer)&v159[v158] )
    {
      v155 = v159;
      goto LABEL_207;
    }
    v141 = v158 & 0xFFFFFFFFFFFFFFE0LL;
    v142 = ((unsigned __int8)(((v158 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v158 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v144 = v142 - ((((v158 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v143 = 0;
      do
      {
        v145 = *(_OWORD *)&v154[v143 + 2].next_;
        *(_OWORD *)&v159[v143 * 8] = *(_OWORD *)&v154[v143].next_;
        *(_OWORD *)&v159[v143 * 8 + 16] = v145;
        v146 = *(_OWORD *)&v154[v143 + 6].next_;
        *(_OWORD *)&v159[v143 * 8 + 32] = *(_OWORD *)&v154[v143 + 4].next_;
        *(_OWORD *)&v159[v143 * 8 + 48] = v146;
        v147 = *(_OWORD *)&v154[v143 + 10].next_;
        *(_OWORD *)&v159[v143 * 8 + 64] = *(_OWORD *)&v154[v143 + 8].next_;
        *(_OWORD *)&v159[v143 * 8 + 80] = v147;
        v148 = *(_OWORD *)&v154[v143 + 14].next_;
        *(__m128i *)&v159[v143 * 8 + 96] = _mm_loadu_si128((const __m128i *)&v154[v143 + 12]);
        *(_OWORD *)&v159[v143 * 8 + 112] = v148;
        v143 += 16;
        v144 += 4;
      }
      while ( v144 );
      if ( (((unsigned __int8)(((v158 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_198;
    }
    else
    {
      v143 = 0;
      if ( (((unsigned __int8)(((v158 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_198:
        if ( v158 == v141 )
        {
LABEL_209:
          v159 += v158;
          goto LABEL_211;
        }
        v154 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)v154 + v141);
        v155 = &v159[v141];
LABEL_207:
        v160 = (char *)v157 - (char *)v154;
        v161 = 0;
        do
        {
          v155[v161] = *((_BYTE *)&v154->next_ + v161);
          ++v161;
        }
        while ( v160 != v161 );
        goto LABEL_209;
      }
    }
    v149 = (__int64)&v159[v143 * 8 + 16];
    v150 = (__int64)&v154[v143 + 2];
    v151 = 32 * v142;
    v152 = 0;
    do
    {
      v153 = *(_OWORD *)(v150 + v152);
      *(__m128i *)(v149 + v152 - 16) = _mm_loadu_si128((const __m128i *)(v150 + v152 - 16));
      *(_OWORD *)(v149 + v152) = v153;
      v152 += 32;
    }
    while ( v151 != v152 );
    goto LABEL_198;
  }
  tagNameb = RBX::DataModel::get(context);
  if ( v186.size_ )
  {
    RBX::DataModel::get(v188);
    if ( v186.size_ )
    {
      v114 = v186.buckets_[v186.bucket_count_].next_;
      if ( v114 )
      {
        v115 = &v194;
        while ( 1 )
        {
          v131 = v115;
          RBX::shared_from<RBX::Instance>(&v115->px, context);
          v129 = v114[2].next_;
          v134 = v114[3].next_;
          v182 = 0;
          ptr = 0;
          v135 = (char *)v134 - (char *)v129;
          if ( (unsigned __int64)((char *)v134 - (char *)v129) >= 0xFFFFFFFFFFFFFFF0LL )
          {
LABEL_232:
            v169 = std::__basic_string_common<true>::__throw_length_error(&v182);
            v171 = v170;
            v172 = v194.pn.pi_;
            if ( v194.pn.pi_ )
            {
              if ( !_InterlockedSub(&v194.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v172->_vptr$sp_counted_base + 2))(
                  v172,
                  v169);
                if ( !_InterlockedSub(&v172->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v172->_vptr$sp_counted_base + 3))(v172);
              }
            }
            v173 = v187.buckets_;
            if ( v187.buckets_ )
            {
              if ( v187.size_ )
              {
                v174 = v187.bucket_count_;
                v175 = v187.buckets_[v187.bucket_count_].next_;
                do
                {
                  v173[v174] = (boost::unordered::detail::ptr_bucket)v175->next_;
                  operator delete(v175);
                  --v187.size_;
                  v175 = v173[v174].next_;
                }
                while ( v175 );
                v173 = v187.buckets_;
              }
              operator delete(v173);
              *(_OWORD *)&v187.max_load_ = 0;
            }
            v176 = v186.buckets_;
            if ( v186.buckets_ )
            {
              if ( v186.size_ )
              {
                v177 = v186.bucket_count_;
                v178 = v186.buckets_[v186.bucket_count_].next_;
                do
                {
                  v176[v177] = (boost::unordered::detail::ptr_bucket)v178->next_;
                  operator delete(v178);
                  --v186.size_;
                  v178 = v176[v177].next_;
                }
                while ( v178 );
                v176 = v186.buckets_;
              }
              operator delete(v176);
              *(_OWORD *)&v186.max_load_ = 0;
            }
            _Unwind_Resume(v171);
          }
          if ( v135 > 0x16 )
            break;
          LOBYTE(v182) = 2 * v135;
          v136 = (char *)&v182 + 1;
          if ( v129 != v134 )
            goto LABEL_170;
LABEL_178:
          *v136 = 0;
          v115 = v131;
          RBX::CollectionService::removeTagHelper(
            (RBX::CollectionService *)v188,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v182, (unsigned __int64)v131),
            tagNameb,
            v132,
            v133);
          if ( (v182 & 1) != 0 )
            operator delete(ptr);
          v139 = v194.pn.pi_;
          if ( v194.pn.pi_ )
          {
            if ( !_InterlockedSub(&v194.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v139->_vptr$sp_counted_base + 2))(v139);
              if ( !_InterlockedSub(&v139->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v139->_vptr$sp_counted_base + 3))(v139);
            }
          }
          v114 = v114->next_;
          if ( !v114 )
            goto LABEL_185;
        }
        v136 = operator new((v135 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v136;
        *(_QWORD *)&v182 = (v135 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *((_QWORD *)&v182 + 1) = (char *)v134 - (char *)v129;
        if ( v129 == v134 )
          goto LABEL_178;
LABEL_170:
        if ( v135 < 0x20
          || v136 < (_BYTE *)v134 && v129 < (boost::unordered::detail::ptr_bucket::link_pointer)&v136[v135] )
        {
          v130 = v136;
          goto LABEL_174;
        }
        v116 = v135 & 0xFFFFFFFFFFFFFFE0LL;
        v117 = ((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v135 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v119 = v117 - ((((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v118 = 0;
          do
          {
            v120 = *(_OWORD *)&v129[v118 + 2].next_;
            *(_OWORD *)&v136[v118 * 8] = *(_OWORD *)&v129[v118].next_;
            *(_OWORD *)&v136[v118 * 8 + 16] = v120;
            v121 = *(_OWORD *)&v129[v118 + 6].next_;
            *(_OWORD *)&v136[v118 * 8 + 32] = *(_OWORD *)&v129[v118 + 4].next_;
            *(_OWORD *)&v136[v118 * 8 + 48] = v121;
            v122 = *(_OWORD *)&v129[v118 + 10].next_;
            *(_OWORD *)&v136[v118 * 8 + 64] = *(_OWORD *)&v129[v118 + 8].next_;
            *(_OWORD *)&v136[v118 * 8 + 80] = v122;
            v123 = *(_OWORD *)&v129[v118 + 14].next_;
            *(__m128i *)&v136[v118 * 8 + 96] = _mm_loadu_si128((const __m128i *)&v129[v118 + 12]);
            *(_OWORD *)&v136[v118 * 8 + 112] = v123;
            v118 += 16;
            v119 += 4;
          }
          while ( v119 );
          if ( (((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_165;
        }
        else
        {
          v118 = 0;
          if ( (((unsigned __int8)(((v135 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_165:
            if ( v135 == v116 )
            {
LABEL_176:
              v136 += v135;
              goto LABEL_178;
            }
            v129 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)v129 + v116);
            v130 = &v136[v116];
LABEL_174:
            v137 = (char *)v134 - (char *)v129;
            v138 = 0;
            do
            {
              v130[v138] = *((_BYTE *)&v129->next_ + v138);
              ++v138;
            }
            while ( v137 != v138 );
            goto LABEL_176;
          }
        }
        v124 = (__int64)&v136[v118 * 8 + 16];
        v125 = (__int64)&v129[v118 + 2];
        v126 = 32 * v117;
        v127 = 0;
        do
        {
          v128 = *(_OWORD *)(v125 + v127);
          *(__m128i *)(v124 + v127 - 16) = _mm_loadu_si128((const __m128i *)(v125 + v127 - 16));
          *(_OWORD *)(v124 + v127) = v128;
          v127 += 32;
        }
        while ( v126 != v127 );
        goto LABEL_165;
      }
    }
  }
LABEL_185:
  if ( v187.size_ )
    goto LABEL_188;
LABEL_218:
  v163 = v187.buckets_;
  if ( v187.buckets_ )
  {
    if ( v187.size_ )
    {
      v164 = v187.bucket_count_;
      v165 = v187.buckets_[v187.bucket_count_].next_;
      do
      {
        v163[v164] = (boost::unordered::detail::ptr_bucket)v165->next_;
        operator delete(v165);
        --v187.size_;
        v165 = v163[v164].next_;
      }
      while ( v165 );
      v163 = v187.buckets_;
    }
    operator delete(v163);
    *(_OWORD *)&v187.max_load_ = 0;
  }
  v166 = v186.buckets_;
  if ( v186.buckets_ )
  {
    if ( v186.size_ )
    {
      v167 = v186.bucket_count_;
      v168 = v186.buckets_[v186.bucket_count_].next_;
      do
      {
        v166[v167] = (boost::unordered::detail::ptr_bucket)v168->next_;
        operator delete(v168);
        --v186.size_;
        v168 = v166[v167].next_;
      }
      while ( v168 );
      v166 = v186.buckets_;
    }
    operator delete(v166);
    *(_OWORD *)&v186.max_load_ = 0;
  }
}


// Address: 0x15405a0 | Name: _ZN3RBX17CollectionService3TagC2Ev
void __fastcall RBX::CollectionService::Tag::Tag(RBX::CollectionService::Tag *this)
{
  __int64 v1; // rsi
  boost::detail::sp_if_not_array<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> >::type v2; // rax
  boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > si128; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_if_not_array<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> >::type v6; // rax
  boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > v7; // xmm0
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> > v10; // [rsp+0h] [rbp-38h] BYREF

  this->removedSignal = 0;
  this->addedSignal = 0;
  this->instances.table_.current_ = 0;
  *(_OWORD *)&this->instances.table_.bucket_count_ = 0x10u;
  this->instances.table_.mlf_ = 1.0;
  *(_OWORD *)&this->instances.table_.max_load_ = 0;
  v2 = boost::make_shared<rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>();
  si128 = (boost::shared_ptr<rbx::signal<void (boost::shared_ptr<RBX::Instance>)> >)_mm_load_si128((const __m128i *)&v10);
  v10 = 0;
  pi = this->addedSignal.pn.pi_;
  this->addedSignal = si128;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = boost::make_shared<rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>>();
  v7 = v10;
  v10 = 0;
  v8 = this->removedSignal.pn.pi_;
  this->removedSignal = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base
       + 2))(
        v8,
        v1,
        v6.pn.pi_);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = (volatile signed __int32 *)v10.pn.pi_;
  if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
      v9,
      v1,
      v6.pn.pi_);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x15407c0 | Name: _Z22Class_getDescriptorPtrPN3RBX17CollectionServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CollectionService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A2A430;
  if ( !qword_2A2A430 )
  {
    if ( !(_BYTE)byte_2A2A770 )
    {
      if ( __cxa_guard_acquire(&byte_2A2A770) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A2A438,
          v2,
          "CollectionService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A2A438, &dso_handle);
        __cxa_guard_release(&byte_2A2A770);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A2A438;
    qword_2A2A430 = (RBX::Reflection::ClassDescriptor *)&unk_2A2A438;
  }
  return result;
}


// Address: 0x15408b0 | Name: _Z16Class_getNamePtrPN3RBX17CollectionServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CollectionService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A2A778;
  if ( !qword_2A2A778 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A2A778 = result;
  }
  return result;
}


// Address: 0x1546270 | Name: _GLOBAL__sub_I_CollectionService.cpp
void __cdecl GLOBAL__sub_I_CollectionService_cpp()
{
  __int64 v0; // r9
  __int64 v1; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v5; // [rsp+18h] [rbp-40h]

  qword_2A2A000 = (__int64)boost::system::generic_category();
  qword_2A2A008 = (__int64)boost::system::generic_category();
  qword_2A2A010 = (__int64)boost::system::system_category();
  v5.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (const std::string &),1> *)&unk_2A2A018,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (const std::string &),1>::FunctionPtr)RBX::CollectionService::getTagged,
    0,
    "GetTagged",
    (RBX::Security::Permissions)"tag",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v5.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A2A018,
    &dso_handle);
  v5.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v5.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void (boost::shared_ptr<RBX::Instance>,const std::string &),2> *)&unk_2A2A098,
    RBX::CollectionService::addTag,
    0,
    "AddTag",
    (const char *)&stru_444E78,
    "tag",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::~BoundFuncDesc,
    &unk_2A2A098,
    &dso_handle);
  v5.isDeprecated = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v5.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void (boost::shared_ptr<RBX::Instance>,const std::string &),2> *)&unk_2A2A120,
    RBX::CollectionService::removeTag,
    0,
    "RemoveTag",
    (const char *)&stru_444E78,
    "tag",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::~BoundFuncDesc,
    &unk_2A2A120,
    &dso_handle);
  v5.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A2A1A8,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::CollectionService::getTags,
    0,
    "GetTags",
    (RBX::Security::Permissions)&stru_444E78,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v5.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A2A1A8,
    &dso_handle);
  v5.isDeprecated = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v5.isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,bool ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,bool (boost::shared_ptr<RBX::Instance>,const std::string &),2> *)&unk_2A2A228,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,bool (boost::shared_ptr<RBX::Instance>,const std::string &),2>::FunctionPtr)RBX::CollectionService::hasTag,
    0,
    "HasTag",
    (const char *)&stru_444E78,
    "tag",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,bool ()(boost::shared_ptr<RBX::Instance>,std::string const&),2>::~BoundFuncDesc,
    &unk_2A2A228,
    &dso_handle);
  v5.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance (const std::string &),1> *)&unk_2A2A2B0,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance (const std::string &),1>::FunctionPtr)RBX::CollectionService::getInstanceAddedSignal,
    0,
    "GetInstanceAddedSignal",
    (RBX::Security::Permissions)"tag",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v5.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A2A2B0,
    &dso_handle);
  v5.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance ()(std::string const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance (const std::string &),1> *)&unk_2A2A330,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance (const std::string &),1>::FunctionPtr)RBX::CollectionService::getInstanceRemovedSignal,
    0,
    "GetInstanceRemovedSignal",
    (RBX::Security::Permissions)"tag",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v5.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,RBX::Lua::EventInstance ()(std::string const&),1>::~BoundFuncDesc,
    &unk_2A2A330,
    &dso_handle);
  v5.isDeprecated = 1;
  v5.preferred = (const RBX::Reflection::Descriptor *)&unk_2A2A018;
  RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (std::string),1> *)&unk_2A2A3B0,
    (RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (std::string),1>::FunctionPtr)RBX::CollectionService::getCollection,
    0,
    "GetCollection",
    (RBX::Security::Permissions)"class",
    v5);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CollectionService,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(std::string),1>::~BoundFuncDesc,
    &unk_2A2A3B0,
    &dso_handle);
  v5.isDeprecated = 1;
  v5.preferred = (const RBX::Reflection::Descriptor *)&unk_2A2A2B0;
  RBX::Reflection::EventDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CollectionService::*>::EventDesc(
    (RBX::CollectionService *)&unk_285D048,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6],
    "ItemAdded",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_444E78,
    RBX::Security::Permissions::None,
    v0,
    v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D048, &dso_handle);
  v5.isDeprecated = 1;
  v5.preferred = (const RBX::Reflection::Descriptor *)&unk_2A2A330;
  RBX::Reflection::EventDesc<RBX::CollectionService,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::CollectionService::*>::EventDesc(
    (RBX::CollectionService *)&unk_285D0B0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "ItemRemoved",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_444E78,
    RBX::Security::Permissions::None,
    v1,
    v5);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285D0B0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


