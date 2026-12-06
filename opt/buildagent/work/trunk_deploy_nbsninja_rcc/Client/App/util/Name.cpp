// Address: 0x1305aa0 | Name: _ZN3RBX4NameC2EPKc
void __fastcall RBX::Name::Name(RBX::Name *this, const char *name)
{
  size_t v2; // rax
  size_t v3; // r15
  char *v4; // r12
  size_t v5; // rbx
  char *v6; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(name);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    JUMPOUT(0x1305B37);
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v5);
    *((_QWORD *)this + 2) = v6;
    *(_QWORD *)this = v5 | 1;
    *((_QWORD *)this + 1) = v3;
    v4 = v6;
  }
  else
  {
    *(_BYTE *)this = 2 * v2;
    v4 = (char *)this + 1;
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, name, v3);
LABEL_7:
  v4[v3] = 0;
}


// Address: 0x1305b40 | Name: _ZN3RBX4Name11getNullNameEv
const RBX::Name *__cdecl RBX::Name::getNullName()
{
  RBX::NameFactory *v0; // rax

  v0 = (RBX::NameFactory *)qword_2A15038;
  if ( !qword_2A15038 )
    v0 = RBX::NameFactory::init();
  return v0->nullName;
}


// Address: 0x1305b60 | Name: _ZN3RBX4Name7declareERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Name *__fastcall RBX::Name::declare(const std::string *name)
{
  const char *v1; // rbx
  RBX::NameFactory *v2; // rdi

  if ( (*(_BYTE *)name & 1) != 0 )
    v1 = (const char *)*((_QWORD *)name + 2);
  else
    v1 = (char *)name + 1;
  v2 = (RBX::NameFactory *)qword_2A15038;
  if ( !qword_2A15038 )
    v2 = RBX::NameFactory::init();
  return RBX::NameFactory::declare(v2, v1);
}


// Address: 0x1305ba0 | Name: _ZN3RBX4Name7declareEPKc
const RBX::Name *__fastcall RBX::Name::declare(const char *name)
{
  RBX::NameFactory *v2; // rdi

  v2 = (RBX::NameFactory *)qword_2A15038;
  if ( !qword_2A15038 )
    v2 = RBX::NameFactory::init();
  return RBX::NameFactory::declare(v2, name);
}


// Address: 0x1305bd0 | Name: _ZN3RBX4Name6lookupERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Name *__fastcall RBX::Name::lookup(const std::string *name)
{
  const char *v1; // r14
  RBX::NameFactory *v2; // rbx
  std::mutex *p_mx; // r15
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::iterator v4; // rax
  const RBX::Name **p_nullName; // rbx
  bool v6; // zf
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v7; // rax
  const RBX::Name *v8; // rbx
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  if ( (*(_BYTE *)name & 1) != 0 )
    v1 = (const char *)*((_QWORD *)name + 2);
  else
    v1 = (char *)name + 1;
  v2 = (RBX::NameFactory *)qword_2A15038;
  if ( !qword_2A15038 )
  {
    v2 = RBX::NameFactory::init();
    if ( v1 )
      goto LABEL_6;
    return v2->nullName;
  }
  if ( !v1 )
    return v2->nullName;
LABEL_6:
  p_mx = &v2->mx;
  std::mutex::lock(&v2->mx);
  k.s = v1;
  v4.node_ = boost::unordered::unordered_map<`anonymous namespace'::NameKey,RBX::Name *,boost::hash<`anonymous namespace'::NameKey>,std::equal_to<`anonymous namespace'::NameKey>,std::allocator<std::pair<`anonymous namespace'::NameKey const,RBX::Name *>>>::find(
               &v2->m,
               &k).node_;
  p_nullName = &v2->nullName;
  v6 = v4.node_ == 0;
  v7 = &v4.node_->value_base_.data_.data_.align_ + 1;
  if ( !v6 )
    p_nullName = (const RBX::Name **)v7;
  v8 = *p_nullName;
  std::mutex::unlock(p_mx);
  return v8;
}


// Address: 0x1305c60 | Name: _ZN3RBX4Name6lookupEPKc
const RBX::Name *__fastcall RBX::Name::lookup(const char *name)
{
  RBX::NameFactory *v1; // rbx
  std::mutex *p_mx; // r15
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::iterator v3; // rax
  const RBX::Name **p_nullName; // rbx
  bool v5; // zf
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v6; // rax
  const RBX::Name *v7; // rbx
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF

  v1 = (RBX::NameFactory *)qword_2A15038;
  if ( !qword_2A15038 )
  {
    v1 = RBX::NameFactory::init();
    if ( name )
      goto LABEL_3;
    return v1->nullName;
  }
  if ( !name )
    return v1->nullName;
LABEL_3:
  p_mx = &v1->mx;
  std::mutex::lock(&v1->mx);
  k.s = name;
  v3.node_ = boost::unordered::unordered_map<`anonymous namespace'::NameKey,RBX::Name *,boost::hash<`anonymous namespace'::NameKey>,std::equal_to<`anonymous namespace'::NameKey>,std::allocator<std::pair<`anonymous namespace'::NameKey const,RBX::Name *>>>::find(
               &v1->m,
               &k).node_;
  p_nullName = &v1->nullName;
  v5 = v3.node_ == 0;
  v6 = &v3.node_->value_base_.data_.data_.align_ + 1;
  if ( !v5 )
    p_nullName = (const RBX::Name **)v6;
  v7 = *p_nullName;
  std::mutex::unlock(p_mx);
  return v7;
}


// Address: 0x1305ce0 | Name: _ZN3RBXlsERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_4NameE
std::ostream *__fastcall RBX::operator<<(std::ostream *os, const RBX::Name *name)
{
  const char *v2; // rbx
  size_t v3; // rax

  if ( (*(_BYTE *)name & 1) != 0 )
    v2 = (const char *)*((_QWORD *)name + 2);
  else
    v2 = (char *)name + 1;
  v3 = strlen(v2);
  return std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)os, v2, v3);
}


// Address: 0x1305ff0 | Name: _ZN3RBX11NameFactory4initEv
RBX::NameFactory *__cdecl RBX::NameFactory::init()
{
  RBX::NameFactory *v0; // rbx

  if ( boost::thread_detail::enter_once_region(&stru_2A15040) )
  {
    v0 = (RBX::NameFactory *)operator new(0x60u);
    RBX::NameFactory::NameFactory(v0);
    qword_2A15038 = &v0->m;
    boost::thread_detail::commit_once_region(&stru_2A15040);
  }
  return (RBX::NameFactory *)qword_2A15038;
}


// Address: 0x1306080 | Name: _ZN3RBX11NameFactory7declareEPKc
const RBX::Name *__fastcall RBX::NameFactory::declare(RBX::NameFactory *this, const char *name)
{
  RBX::Mutex *p_mx; // rbp
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::iterator v3; // rax
  const RBX::Name *v4; // r14
  char *v5; // r15
  size_t v6; // rax
  size_t v7; // r13
  _BYTE *v8; // r14
  size_t v9; // rbp
  const char *v10; // rbx
  size_t v11; // rax
  size_t v12; // rcx
  unsigned __int64 v13; // rax
  const char *v14; // rdx
  size_t v15; // rsi
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r13
  size_t size; // r15
  __int64 v20; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v23; // rax
  char *v24; // rbx
  char *v25; // rbp
  size_t v26; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> >,(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey> > >::bucket_pointer buckets; // r12
  size_t v28; // rcx
  __m128i v29; // xmm1
  RBX::NameFactory *v30; // r15
  double v31; // xmm0_8
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rax
  size_t v34; // rsi
  __m128i v35; // xmm1
  double v36; // xmm0_8
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  size_t v39; // rsi
  unsigned __int64 v40; // rax
  size_t v41; // r8
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rax
  boost::unordered::detail::ptr_bucket *v46; // rdx
  boost::unordered::detail::ptr_bucket *v47; // rax
  __int64 v48; // rsi
  __int64 v49; // r13
  _QWORD *p_next; // rax
  boost::unordered::detail::ptr_bucket *v51; // rax
  boost::unordered::detail::ptr_bucket *v53; // rbx
  struct _Unwind_Exception *v54; // rax
  struct _Unwind_Exception *v55; // rbx
  char *s1; // [rsp+0h] [rbp-58h]
  char *s1a; // [rsp+0h] [rbp-58h]
  char *s1b; // [rsp+0h] [rbp-58h]
  const RBX::Name *v59; // [rsp+8h] [rbp-50h]
  size_t bucket_count; // [rsp+10h] [rbp-48h]
  boost::unordered::unordered_map<(anonymous namespace)::NameKey,RBX::Name *,boost::hash<(anonymous namespace)::NameKey>,std::equal_to<(anonymous namespace)::NameKey>,std::allocator<std::pair<const (anonymous namespace)::NameKey,RBX::Name *> > >::key_type k; // [rsp+20h] [rbp-38h] BYREF

  if ( name )
  {
    p_mx = &this->mx;
    std::mutex::lock(&this->mx);
    k.s = name;
    v3.node_ = boost::unordered::unordered_map<`anonymous namespace'::NameKey,RBX::Name *,boost::hash<`anonymous namespace'::NameKey>,std::equal_to<`anonymous namespace'::NameKey>,std::allocator<std::pair<`anonymous namespace'::NameKey const,RBX::Name *>>>::find(
                 &this->m,
                 &k).node_;
    if ( v3.node_ )
    {
      v4 = (const RBX::Name *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 1);
LABEL_68:
      std::mutex::unlock(p_mx);
      return v4;
    }
    v5 = (char *)operator new(0x18u);
    *(_OWORD *)v5 = 0;
    *((_QWORD *)v5 + 2) = 0;
    v6 = strlen(name);
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(v5);
      v55 = v54;
      operator delete(s1);
      std::mutex::unlock(&this->mx);
      _Unwind_Resume(v55);
    }
    v7 = v6;
    if ( v6 >= 0x17 )
    {
      v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v8 = operator new(v9);
      *((_QWORD *)v5 + 2) = v8;
      *(_QWORD *)v5 = v9 | 1;
      *((_QWORD *)v5 + 1) = v7;
    }
    else
    {
      *v5 = 2 * v6;
      v8 = v5 + 1;
      if ( !v6 )
      {
LABEL_11:
        v8[v7] = 0;
        if ( (*v5 & 1) != 0 )
          v10 = (const char *)*((_QWORD *)v5 + 2);
        else
          v10 = v5 + 1;
        v11 = strlen(v10);
        v59 = (const RBX::Name *)v5;
        s1a = (char *)v10;
        if ( v11 )
        {
          v12 = v11 & 1;
          if ( v11 == 1 )
          {
            v13 = 0;
            v14 = v10;
            if ( !v12 )
              goto LABEL_23;
            goto LABEL_22;
          }
          v15 = v12 - v11;
          v13 = 0;
          v14 = v10;
          do
          {
            v16 = v13 ^ (*v14 + (v13 >> 2) + (v13 << 6) + 2654435769u);
            v13 = v16 ^ (v14[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
            v14 += 2;
            v15 += 2LL;
          }
          while ( v15 );
          if ( v12 )
LABEL_22:
            v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v14;
        }
        else
        {
          v13 = 0;
        }
LABEL_23:
        v17 = 265 * ((~v13 + (v13 << 21)) ^ ((~v13 + (v13 << 21)) >> 24));
        v18 = 2147483649u * ((21 * (v17 ^ (v17 >> 14))) ^ ((21 * (v17 ^ (v17 >> 14))) >> 28));
        bucket_count = this->m.table_.bucket_count_;
        size = this->m.table_.size_;
        if ( size )
        {
          v20 = (bucket_count - 1) & v18;
          next = this->m.table_.buckets_[v20].next_;
          if ( next )
          {
            for ( i = next->next_; i; i = i->next_ )
            {
              v23 = i[1].next_;
              if ( v23 == (boost::unordered::detail::ptr_bucket::link_pointer)v18 )
              {
                if ( !strcmp(s1a, (const char *)i[2].next_) )
                {
                  v53 = i + 2;
                  p_mx = &this->mx;
                  v4 = v59;
                  goto LABEL_67;
                }
              }
              else if ( ((bucket_count - 1) & (unsigned __int64)v23) != v20 )
              {
                break;
              }
            }
          }
        }
        v24 = (char *)operator new(0x20u);
        v25 = v24;
        *(_OWORD *)v24 = 0;
        *((_QWORD *)v24 + 2) = s1a;
        *((_QWORD *)v24 + 3) = 0;
        v26 = size + 1;
        buckets = this->m.table_.buckets_;
        if ( buckets )
        {
          if ( this->m.table_.max_load_ >= v26 )
          {
            v30 = this;
            v4 = v59;
            v41 = bucket_count;
            goto LABEL_61;
          }
          s1b = v24;
          v28 = size + (size >> 1);
          if ( v28 <= v26 )
            v28 = size + 1;
          v29 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)v28, (__m128i)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          v30 = this;
          v31 = floor((*(double *)_mm_shuffle_epi32(v29, 78).m128i_i64 + *(double *)v29.m128i_i64) / this->m.table_.mlf_)
              + 1.0;
          v32 = (unsigned int)(int)v31;
          if ( v31 >= 9.223372036854776e18 )
            v32 = (unsigned int)(int)(v31 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v33 = -1;
          if ( v31 < 1.844674407370955e19 )
            v33 = v32;
          if ( v33 >= 5 )
          {
            v44 = (v33 - 1) | ((v33 - 1) >> 1) | (((v33 - 1) | ((v33 - 1) >> 1)) >> 2);
            v45 = v44 | (v44 >> 4) | ((v44 | (v44 >> 4)) >> 8);
            v34 = (v45 | (v45 >> 16) | ((v45 | (v45 >> 16)) >> 32)) + 1;
          }
          else
          {
            v34 = 4;
          }
          v4 = v59;
          v41 = bucket_count;
          if ( v34 == bucket_count )
          {
LABEL_61:
            v53 = (boost::unordered::detail::ptr_bucket *)(v24 + 16);
            *((_QWORD *)v25 + 1) = v18;
            v49 = (v41 - 1) & v18;
            p_next = &buckets[v49].next_->next_;
            if ( p_next )
            {
              *(_QWORD *)v25 = *p_next;
              v51 = buckets[v49].next_;
            }
            else
            {
              v51 = &buckets[v41];
              if ( v51->next_ )
                buckets[(size_t)v51->next_[1].next_ & (v41 - 1)].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v25;
              buckets[v49].next_ = v51;
              *(boost::unordered::detail::ptr_bucket *)v25 = (boost::unordered::detail::ptr_bucket)v51->next_;
            }
            v51->next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v25;
            ++v30->m.table_.size_;
            p_mx = &this->mx;
LABEL_67:
            v53[1].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v4;
            goto LABEL_68;
          }
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<`anonymous namespace'::NameKey const,RBX::Name *>>,`anonymous namespace'::NameKey,RBX::Name *,boost::hash<`anonymous namespace'::NameKey>,std::equal_to<`anonymous namespace'::NameKey>>>::create_buckets(
            &this->m.table_,
            v34);
          v41 = this->m.table_.bucket_count_;
          buckets = this->m.table_.buckets_;
          v46 = buckets[v41].next_;
          if ( v46 )
          {
            v47 = &buckets[v41];
            v25 = v24;
            do
            {
              v48 = (v41 - 1) & (size_t)v46[1].next_;
              if ( buckets[v48].next_ )
              {
                v47->next_ = v46->next_;
                v46->next_ = buckets[v48].next_->next_;
                buckets[v48].next_->next_ = v46;
              }
              else
              {
                buckets[v48].next_ = v47;
                v47 = v46;
              }
              v46 = v47->next_;
            }
            while ( v47->next_ );
            goto LABEL_61;
          }
        }
        else
        {
          s1b = v24;
          v35 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)v26, (__m128i)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          v36 = floor((*(double *)_mm_shuffle_epi32(v35, 78).m128i_i64 + *(double *)v35.m128i_i64) / this->m.table_.mlf_)
              + 1.0;
          v37 = (unsigned int)(int)v36;
          if ( v36 >= 9.223372036854776e18 )
            v37 = (unsigned int)(int)(v36 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v38 = -1;
          if ( v36 < 1.844674407370955e19 )
            v38 = v37;
          v39 = bucket_count;
          if ( v38 >= 5 )
          {
            v42 = (v38 - 1) | ((v38 - 1) >> 1) | (((v38 - 1) | ((v38 - 1) >> 1)) >> 2);
            v43 = v42 | (v42 >> 4) | ((v42 | (v42 >> 4)) >> 8);
            v40 = (v43 | (v43 >> 16) | ((v43 | (v43 >> 16)) >> 32)) + 1;
          }
          else
          {
            v40 = 4;
          }
          v4 = v59;
          if ( bucket_count < v40 )
            v39 = v40;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<`anonymous namespace'::NameKey const,RBX::Name *>>,`anonymous namespace'::NameKey,RBX::Name *,boost::hash<`anonymous namespace'::NameKey>,std::equal_to<`anonymous namespace'::NameKey>>>::create_buckets(
            &this->m.table_,
            v39);
          v41 = this->m.table_.bucket_count_;
          v30 = this;
          buckets = this->m.table_.buckets_;
        }
        v25 = s1b;
        goto LABEL_61;
      }
    }
    memcpy(v8, name, v7);
    goto LABEL_11;
  }
  return this->nullName;
}


// Address: 0x1306660 | Name: _ZN3RBX11NameFactoryC2Ev
void __fastcall RBX::NameFactory::NameFactory(RBX::NameFactory *this)
{
  this->m.table_.current_ = 0;
  this->m.table_.size_ = 0;
  this->m.table_.mlf_ = 1.0;
  *((_OWORD *)&this->mx.__m_.__align + 1) = 0;
  *(_OWORD *)&this->mx.__m_.__data.__lock = 0;
  *(_OWORD *)&this->m.table_.max_load_ = 0;
  this->mx.__m_.__data.__list.__next = 0;
  this->m.table_.bucket_count_ = 0x2000;
  this->nullName = RBX::NameFactory::declare(this, (const char *)&uri_string);
}


// Address: 0x1306720 | Name: _GLOBAL__sub_I_Name.cpp
void __cdecl GLOBAL__sub_I_Name_cpp()
{
  qword_2A15020 = (__int64)boost::system::generic_category();
  qword_2A15028 = (__int64)boost::system::generic_category();
  qword_2A15030 = (__int64)boost::system::system_category();
}


