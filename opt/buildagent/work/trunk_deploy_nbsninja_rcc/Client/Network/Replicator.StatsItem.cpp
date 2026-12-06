// Address: 0xfae090 | Name: _ZN3RBX7Network21DeserializedStatsItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedStatsItem::process(
        RBX::Network::DeserializedStatsItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v4; // rdx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-20h]

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)DescriptorPtr + 363);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)v4 <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = this->stats.px;
    pi = this->stats.pn.pi_;
    v9 = (volatile signed __int32 *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    rbx::signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>::operator()(
      (rbx::signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)replicator
    + 3911,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v4, &px));
    v6 = v9;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  return 1;
}


// Address: 0xfae170 | Name: _Z23writeTaskSchedulerStatsPN3RBX9DataModelERNS_7Network13NetworkStreamE
void __fastcall writeTaskSchedulerStats(RBX::DataModel *dm, RBX::Network::NetworkStream *bitStream)
{
  _QWORD *v2; // rbp
  char *v3; // r15
  _QWORD *v4; // r13
  volatile signed __int32 *v5; // r12
  double *v6; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,JobInfo> >,std::string,JobInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  char *v14; // r14
  char *v15; // rbp
  volatile signed __int32 *v16; // rbx
  void *v17; // rdi
  float inByteArray; // [rsp+Ch] [rbp-8Ch] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  __int64 v20; // [rsp+20h] [rbp-78h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,JobInfo> >,std::string,JobInfo,boost::hash<std::string>,std::equal_to<std::string > > > v21; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int8 outByteArray[52]; // [rsp+64h] [rbp-34h] BYREF

  *(_OWORD *)ptr = 0;
  v20 = 0;
  RBX::TaskScheduler::getJobsInfo((std::vector<boost::shared_ptr<const RBX::TaskScheduler::Job>> *)ptr);
  v21.current_ = 0;
  *(_OWORD *)&v21.bucket_count_ = 0x10u;
  v21.mlf_ = 1.0;
  *(_OWORD *)&v21.max_load_ = 0;
  v2 = ptr[0];
  if ( ptr[0] == ptr[1] )
    goto LABEL_16;
  v3 = (char *)dm + 128;
  if ( !dm )
    v3 = 0;
  do
  {
    v4 = (_QWORD *)*v2;
    v5 = (volatile signed __int32 *)v2[1];
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    if ( (char *)v4[6] == v3 )
    {
      v6 = (double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,JobInfo>>,std::string,JobInfo,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                       &v21,
                       v4 + 3);
      v6[3] = RBX::TaskScheduler::Job::averageDutyCycle((const RBX::TaskScheduler::Job *)v4) + v6[3];
      v6[4] = RBX::TaskScheduler::Job::averageStepsPerSecond((const RBX::TaskScheduler::Job *)v4) + v6[4];
      v6[5] = RBX::TaskScheduler::Job::averageStepTime((const RBX::TaskScheduler::Job *)v4) + v6[5];
      ++*((_DWORD *)v6 + 12);
      if ( !v5 )
        goto LABEL_12;
    }
    else if ( !v5 )
    {
      goto LABEL_12;
    }
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
LABEL_12:
    v2 += 2;
  }
  while ( v2 != ptr[1] );
  if ( v21.size_ )
  {
    for ( i = v21.buckets_[v21.bucket_count_].next_; i; i = i->next_ )
    {
      LOBYTE(inByteArray) = 0;
      RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
      RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)&i[2]);
      v8 = *(double *)&i[5].next_ / (double)SLODWORD(i[8].next_);
      inByteArray = v8;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
      v9 = *(double *)&i[6].next_ / (double)SLODWORD(i[8].next_);
      inByteArray = v9;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
      v10 = *(double *)&i[7].next_ / (double)SLODWORD(i[8].next_);
      inByteArray = v10;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    }
  }
LABEL_16:
  LOBYTE(inByteArray) = 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  buckets = v21.buckets_;
  if ( v21.buckets_ )
  {
    if ( v21.size_ )
    {
      bucket_count = v21.bucket_count_;
      next = v21.buckets_[v21.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v21.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v21.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v21.max_load_ = 0;
  }
  v14 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v15 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v17 = ptr[0];
    }
    else
    {
      do
      {
        v16 = (volatile signed __int32 *)*((_QWORD *)v15 - 1);
        if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
        v15 -= 16;
      }
      while ( v14 != v15 );
      v17 = ptr[0];
    }
    ptr[1] = v14;
    operator delete(v17);
  }
}


// Address: 0xfae600 | Name: _Z16writeScriptStatsPN3RBX9DataModelERNS_7Network13NetworkStreamE
void __fastcall writeScriptStats(RBX::DataModel *dm, RBX::Network::NetworkStream *bitStream)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  __int64 i; // rbx
  float v4; // xmm0_4
  float inByteArray; // [rsp+Ch] [rbp-4Ch] BYREF
  __int128 v6; // [rsp+10h] [rbp-48h] BYREF
  __int64 v7; // [rsp+20h] [rbp-38h]
  unsigned __int8 outByteArray[36]; // [rsp+34h] [rbp-24h] BYREF

  px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((RBX::DataModel *)((char *)dm + 136))->px;
  RBX::ScriptContext::setCollectScriptStats((RBX::ScriptContext *)px, 1);
  v6 = 0;
  v7 = 0;
  RBX::ScriptContext::getScriptStatsTyped((RBX::ScriptContext *)px, (std::vector<RBX::ScriptContext::ScriptStat> *)&v6);
  for ( i = v6; i != *((_QWORD *)&v6 + 1); i += 88 )
  {
    LOBYTE(inByteArray) = 0;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
    RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)(i + 24));
    v4 = *(double *)(i + 72);
    inByteArray = v4;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = *(float *)(i + 80);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  }
  LOBYTE(inByteArray) = 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  std::__vector_base<RBX::ScriptContext::ScriptStat>::~__vector_base((std::__vector_base<RBX::ScriptContext::ScriptStat> *)&v6);
}


// Address: 0xfae750 | Name: _ZN3RBX7Network10Replicator9StatsItem20readServerMemoryTreeERNS0_13NetworkStreamEN5boost10shared_ptrINS5_9unordered13unordered_mapINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS_10Reflection7VariantENS5_4hashISF_EENS9_8equal_toISF_EENSD_INS9_4pairIKSF_SH_EEEEEEEE
void __fastcall RBX::Network::Replicator::StatsItem::readServerMemoryTree(
        RBX::Network::NetworkStream *inBitstream,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > serverMemoryValueTable)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // r15
  double v3; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v4; // rax
  char *v5; // rax
  int32_t v6; // r13d
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v7; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // r14
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v10; // r15
  boost::detail::sp_counted_base *pi; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v12; // rax
  char *v13; // rax
  int32_t v14; // r13d
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v15; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v16; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v17; // r14
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  int32_t v23; // [rsp+8h] [rbp-150h] BYREF
  int32_t v24; // [rsp+Ch] [rbp-14Ch] BYREF
  __m128i v25; // [rsp+10h] [rbp-148h] BYREF
  void *v26; // [rsp+20h] [rbp-138h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v27; // [rsp+28h] [rbp-130h]
  __int128 v28; // [rsp+30h] [rbp-128h] BYREF
  void *v29; // [rsp+40h] [rbp-118h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v30; // [rsp+48h] [rbp-110h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // [rsp+58h] [rbp-100h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v32; // [rsp+60h] [rbp-F8h] BYREF
  __m128i v33; // [rsp+70h] [rbp-E8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v34; // [rsp+80h] [rbp-D8h] BYREF
  double value; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE k[24]; // [rsp+90h] [rbp-C8h] BYREF
  const RBX::Reflection::Type *v37; // [rsp+A8h] [rbp-B0h]
  __int128 *v38; // [rsp+B0h] [rbp-A8h]
  double v39; // [rsp+B8h] [rbp-A0h] BYREF
  boost::detail::sp_counted_base *v40; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v41; // [rsp+120h] [rbp-38h]

  v41 = __readfsqword(0x28u);
  RBX::operator>>(inBitstream, &value);
  px = serverMemoryValueTable.px;
  v2 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&serverMemoryValueTable.px->table_.current_;
  v3 = value;
  *(_QWORD *)&k[16] = 30976;
  k[0] = 34;
  *(__m128i *)&k[1] = _mm_loadu_si128(&xmmword_4160CB);
  v37 = RBX::Reflection::Type::getSingleton<double>();
  v38 = 0;
  v39 = v3;
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  v38 = &xmmword_29FB708;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
         v2,
         k,
         (std::pair<const std::string,RBX::Reflection::Variant> *)k);
  if ( v38 )
    (*((void (__fastcall **)(double *, _BYTE *, _QWORD))v38 + 2))(&v39, k, *(_QWORD *)&v4.second);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  RBX::operator>>(inBitstream, &v24);
  v5 = (char *)operator new(0x30u);
  *v5 = 0;
  *(_OWORD *)(v5 + 8) = 0x10u;
  *((_DWORD *)v5 + 6) = 1065353216;
  *((_OWORD *)v5 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v32,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v5);
  if ( v24 > 0 )
  {
    v6 = 0;
    v33 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    do
    {
      v28 = 0;
      v29 = 0;
      RBX::operator>>(inBitstream, (std::string *)&v28);
      RBX::operator>>(inBitstream, (double *)&v30);
      v7 = v32.px;
      std::string::basic_string(&v25, &v28);
      v27 = v30.px;
      *(__m128i *)k = _mm_load_si128(&v25);
      *(_QWORD *)&k[16] = v26;
      v25 = 0;
      v26 = 0;
      v37 = RBX::Reflection::Type::getSingleton<double>();
      v38 = 0;
      v39 = *(double *)&v27;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        xmmword_29FB708 = (__int128)_mm_load_si128(&v33);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v38 = &xmmword_29FB708;
      v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
             &v7->table_,
             k,
             (std::pair<const std::string,RBX::Reflection::Variant> *)k);
      if ( v38 )
        (*((void (__fastcall **)(double *, _BYTE *, _QWORD))v38 + 2))(&v39, k, *(_QWORD *)&v8.second);
      if ( (k[0] & 1) != 0 )
      {
        operator delete(*(void **)&k[16]);
        if ( (v25.m128i_i8[0] & 1) != 0 )
          goto LABEL_9;
      }
      else if ( (v25.m128i_i8[0] & 1) != 0 )
      {
LABEL_9:
        operator delete(v26);
        if ( (v28 & 1) == 0 )
          goto LABEL_20;
LABEL_19:
        operator delete(v29);
        goto LABEL_20;
      }
      if ( (v28 & 1) != 0 )
        goto LABEL_19;
LABEL_20:
      ++v6;
    }
    while ( v6 < v24 );
  }
  v9 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
  v10 = v32.px;
  pi = v32.pn.pi_;
  if ( v32.pn.pi_ )
    _InterlockedAdd(&v32.pn.pi_->use_count_, 1u);
  *(_QWORD *)&k[16] = 0;
  k[0] = 26;
  strcpy(&k[1], "developerTags");
  k[15] = 0;
  v37 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  v38 = 0;
  v39 = *(double *)&v10;
  v40 = pi;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  v38 = (__int128 *)&xmmword_29F1520;
  v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v9,
          k,
          (std::pair<const std::string,RBX::Reflection::Variant> *)k);
  if ( v38 )
    (*((void (__fastcall **)(double *, _BYTE *, _QWORD))v38 + 2))(&v39, k, *(_QWORD *)&v12.second);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  RBX::operator>>(inBitstream, &v23);
  v13 = (char *)operator new(0x30u);
  *v13 = 0;
  *(_OWORD *)(v13 + 8) = 0x10u;
  *((_DWORD *)v13 + 6) = 1065353216;
  *((_OWORD *)v13 + 2) = 0;
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    &v30,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v13);
  if ( v23 > 0 )
  {
    v14 = 0;
    v33 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    do
    {
      v28 = 0;
      v29 = 0;
      RBX::operator>>(inBitstream, (std::string *)&v28);
      RBX::operator>>(inBitstream, (double *)&v34);
      v15 = v30.px;
      std::string::basic_string(&v25, &v28);
      v27 = v34;
      *(__m128i *)k = _mm_load_si128(&v25);
      *(_QWORD *)&k[16] = v26;
      v25 = 0;
      v26 = 0;
      v37 = RBX::Reflection::Type::getSingleton<double>();
      v38 = 0;
      v39 = *(double *)&v27;
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        xmmword_29FB708 = (__int128)_mm_load_si128(&v33);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v38 = &xmmword_29FB708;
      v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
              &v15->table_,
              k,
              (std::pair<const std::string,RBX::Reflection::Variant> *)k);
      if ( v38 )
        (*((void (__fastcall **)(double *, _BYTE *, _QWORD))v38 + 2))(&v39, k, *(_QWORD *)&v16.second);
      if ( (k[0] & 1) != 0 )
      {
        operator delete(*(void **)&k[16]);
        if ( (v25.m128i_i8[0] & 1) != 0 )
          goto LABEL_31;
      }
      else if ( (v25.m128i_i8[0] & 1) != 0 )
      {
LABEL_31:
        operator delete(v26);
        if ( (v28 & 1) == 0 )
          goto LABEL_42;
LABEL_41:
        operator delete(v29);
        goto LABEL_42;
      }
      if ( (v28 & 1) != 0 )
        goto LABEL_41;
LABEL_42:
      ++v14;
    }
    while ( v14 < v23 );
  }
  v17 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&px->table_.current_;
  v18 = v30.px;
  v19 = v30.pn.pi_;
  if ( v30.pn.pi_ )
    _InterlockedAdd(&v30.pn.pi_->use_count_, 1u);
  *(_QWORD *)&k[16] = 7562496;
  k[0] = 36;
  *(__m128i *)&k[1] = _mm_loadu_si128(&xmmword_46778C);
  v37 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  v38 = 0;
  v39 = *(double *)&v18;
  v40 = v19;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  v38 = (__int128 *)&xmmword_29F1520;
  v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
          v17,
          k,
          (std::pair<const std::string,RBX::Reflection::Variant> *)k);
  if ( v38 )
    (*((void (__fastcall **)(double *, _BYTE *, _QWORD))v38 + 2))(&v39, k, *(_QWORD *)&v20.second);
  if ( (k[0] & 1) != 0 )
    operator delete(*(void **)&k[16]);
  v21 = v30.pn.pi_;
  if ( v30.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, _BYTE *, _QWORD))v21->_vptr$sp_counted_base + 2))(
        v21,
        k,
        *(_QWORD *)&v20.second);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = v32.pn.pi_;
  if ( v32.pn.pi_ && !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, _BYTE *, _QWORD))v22->_vptr$sp_counted_base + 2))(
      v22,
      k,
      *(_QWORD *)&v20.second);
    if ( !_InterlockedSub(&v22->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
  }
}


// Address: 0xfaf360 | Name: _ZN3RBX7Network10Replicator9StatsItem18readDataStoreStatsERNS0_13NetworkStreamEN5boost10shared_ptrINS5_9unordered13unordered_mapINSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS_10Reflection7VariantENS5_4hashISF_EENS9_8equal_toISF_EENSD_INS9_4pairIKSF_SH_EEEEEEEE
void __fastcall RBX::Network::Replicator::StatsItem::readDataStoreStats(
        RBX::Network::NetworkStream *inBitstream,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > dataStoreBudget)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // rbx
  int32_t v3; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v4; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rbx
  int32_t v6; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rbx
  int32_t v9; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // rbx
  int32_t v12; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rbx
  int32_t v15; // ebp
  __m128i *v16; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v18; // rbx
  int32_t v19; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v20; // rax
  bool value; // [rsp+7h] [rbp-E1h] BYREF
  int32_t v22; // [rsp+8h] [rbp-E0h] BYREF
  int32_t v23; // [rsp+Ch] [rbp-DCh] BYREF
  int32_t v24; // [rsp+10h] [rbp-D8h] BYREF
  int32_t v25; // [rsp+14h] [rbp-D4h] BYREF
  int32_t v26; // [rsp+18h] [rbp-D0h] BYREF
  int32_t v27; // [rsp+1Ch] [rbp-CCh] BYREF
  _BYTE k[24]; // [rsp+20h] [rbp-C8h] BYREF
  const RBX::Reflection::Type *v29; // [rsp+38h] [rbp-B0h]
  __int128 *v30; // [rsp+40h] [rbp-A8h]
  _DWORD v31[26]; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int64 v32; // [rsp+B0h] [rbp-38h]

  v32 = __readfsqword(0x28u);
  value = 0;
  RBX::operator>>(inBitstream, &value);
  if ( value )
  {
    RBX::operator>>(inBitstream, &v27);
    RBX::operator>>(inBitstream, &v26);
    RBX::operator>>(inBitstream, &v25);
    RBX::operator>>(inBitstream, &v24);
    RBX::operator>>(inBitstream, &v23);
    RBX::operator>>(inBitstream, &v22);
    v2 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v3 = v27;
    k[9] = 0;
    *(_WORD *)&k[10] = 0;
    *(_DWORD *)&k[12] = 0;
    *(_QWORD *)&k[16] = 0;
    k[0] = 16;
    strcpy(&k[1], "GetAsyn");
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v3;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
           v2,
           k,
           (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v4.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    v5 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v6 = v26;
    *(_QWORD *)&k[16] = 0x636E797300LL;
    k[0] = 40;
    *(__m128i *)&k[1] = _mm_loadu_si128((const __m128i *)&xmmword_4257E0);
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v6;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
           v5,
           k,
           (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v7.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    v8 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v9 = v25;
    *(_DWORD *)&k[12] = 0;
    *(_QWORD *)&k[16] = 0;
    k[0] = 22;
    strcpy(&k[1], "UpdateAsync");
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v9;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
            v8,
            k,
            (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v10.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    v11 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v12 = v24;
    *(_QWORD *)&k[16] = 0;
    k[0] = 28;
    strcpy(&k[1], "GetSortedAsync");
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v12;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
            v11,
            k,
            (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v13.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    v14 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v15 = v23;
    v16 = (__m128i *)operator new(0x20u);
    *(_QWORD *)&k[16] = v16;
    *(_OWORD *)k = xmmword_3E8C30;
    *v16 = _mm_loadu_si128((const __m128i *)xmmword_44ED16);
    strcpy(&v16->m128i_i8[15], "tedAsync");
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v15;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
            v14,
            k,
            (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v17.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
    v18 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&dataStoreBudget.px->table_.current_;
    v19 = v22;
    k[9] = 0;
    *(_WORD *)&k[10] = 0;
    *(_DWORD *)&k[12] = 0;
    *(_QWORD *)&k[16] = 0;
    k[0] = 16;
    strcpy(&k[1], "OnUpdat");
    v29 = RBX::Reflection::Type::getSingleton<int>();
    v30 = 0;
    v31[0] = v19;
    if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
    {
      xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
      __cxa_guard_release(&byte_29F1EC8);
    }
    v30 = &xmmword_29F1EB0;
    v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::Reflection::Variant>>(
            v18,
            k,
            (std::pair<const std::string,RBX::Reflection::Variant> *)k);
    if ( v30 )
      (*((void (__fastcall **)(_DWORD *, _BYTE *, _QWORD))v30 + 2))(v31, k, *(_QWORD *)&v20.second);
    if ( (k[0] & 1) != 0 )
      operator delete(*(void **)&k[16]);
  }
}


// Address: 0xfafad0 | Name: _ZN3RBX7Network10Replicator9StatsItem21writeServerMemoryTreeERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::StatsItem::writeServerMemoryTree(RBX::Network::NetworkStream *bitStream)
{
  __m128i v1; // xmm0
  RBX::Memory::DeveloperTag i; // ebp
  size_t UsageByTag; // r14
  __m128i v4; // xmm0
  unsigned int j; // ebp
  const char *CategoryName; // r14
  size_t v7; // rax
  size_t v8; // r15
  char *v9; // rbx
  size_t v10; // r13
  size_t CategoryTotalForAllTypes; // rbx
  __m128i v12; // xmm0
  boost::unordered::detail::ptr_bucket::link_pointer m; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,double> >,std::string,double,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  __int128 dest; // [rsp+0h] [rbp-188h] BYREF
  void *v18; // [rsp+10h] [rbp-178h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,double> >,std::string,double,boost::hash<std::string>,std::equal_to<std::string > > > v19; // [rsp+20h] [rbp-168h] BYREF
  unsigned __int8 k[16]; // [rsp+50h] [rbp-138h] BYREF
  void *ptr; // [rsp+60h] [rbp-128h]
  double v22; // [rsp+68h] [rbp-120h]
  RBX::MemoryUsageByDeveloperTag inByteArray; // [rsp+78h] [rbp-110h] BYREF
  unsigned __int8 outByteArray[16]; // [rsp+130h] [rbp-58h] BYREF
  void *v25; // [rsp+140h] [rbp-48h]
  double v26; // [rsp+148h] [rbp-40h]
  unsigned __int64 v27; // [rsp+150h] [rbp-38h]

  v27 = __readfsqword(0x28u);
  v1 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)RBX::MemoryStats::usedMemoryBytes(), (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  *(double *)inByteArray.memoryByDeveloperTag = *(double *)_mm_shuffle_epi32(v1, 78).m128i_i64 + *(double *)v1.m128i_i64;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  LODWORD(inByteArray.memoryByDeveloperTag[0]) = 22;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(&inByteArray);
  for ( i = RBX::Memory::DeveloperTag::DeveloperTag_Internal;
        (unsigned int)i < RBX::Memory::DeveloperTag::NUM_DEVELOPER_TAGS;
        ++i )
  {
    if ( i )
    {
      UsageByTag = RBX::MemoryUsageByDeveloperTag::getUsageByTag(&inByteArray, i);
      DeveloperTagUtils::getLabelForTag((DeveloperTagUtils *)&v19, i);
      RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)&v19);
      v4 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_epi32((__m128i)UsageByTag, (__m128i)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
      *(double *)k = *(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64;
      RBX::Network::NetworkStream::ReverseBytes(k, outByteArray, 8u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
      if ( v19.current_ )
        operator delete((void *)v19.size_);
    }
  }
  v19.current_ = 0;
  *(_OWORD *)&v19.bucket_count_ = 0x10u;
  v19.mlf_ = 1.0;
  *(_OWORD *)&v19.max_load_ = 0;
  for ( j = 0; j < RBX::Memory::getCategoryCount(); ++j )
  {
    if ( RBX::Memory::getCategoryDeveloperTag(j) )
      continue;
    CategoryName = RBX::Memory::getCategoryName(j);
    dest = 0;
    v18 = 0;
    v7 = strlen(CategoryName);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
      std::__basic_string_common<true>::__throw_length_error(&dest);
    v8 = v7;
    if ( v7 >= 0x17 )
    {
      v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = (char *)operator new(v10);
      v18 = v9;
      *(_QWORD *)&dest = v10 | 1;
      *((_QWORD *)&dest + 1) = v8;
LABEL_15:
      memcpy(v9, CategoryName, v8);
      goto LABEL_16;
    }
    LOBYTE(dest) = 2 * v7;
    v9 = (char *)&dest + 1;
    if ( v7 )
      goto LABEL_15;
LABEL_16:
    v9[v8] = 0;
    CategoryTotalForAllTypes = RBX::Memory::getCategoryTotalForAllTypes(j);
    std::string::basic_string(outByteArray, &dest);
    v12 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)CategoryTotalForAllTypes, (__m128i)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v26 = *(double *)_mm_shuffle_epi32(v12, 78).m128i_i64 + *(double *)v12.m128i_i64;
    *(__m128i *)k = _mm_load_si128((const __m128i *)outByteArray);
    ptr = v25;
    *(_OWORD *)outByteArray = 0;
    v25 = 0;
    v22 = v26;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,double>>,std::string,double,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,double>>(
      &v19,
      k,
      (std::pair<const std::string,double> *)k);
    if ( (k[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (outByteArray[0] & 1) != 0 )
      {
LABEL_21:
        operator delete(v25);
        if ( (dest & 1) == 0 )
          continue;
        goto LABEL_22;
      }
    }
    else if ( (outByteArray[0] & 1) != 0 )
    {
      goto LABEL_21;
    }
    if ( (dest & 1) == 0 )
      continue;
LABEL_22:
    operator delete(v18);
  }
  *(_DWORD *)k = v19.size_;
  RBX::Network::NetworkStream::ReverseBytes(k, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  if ( v19.size_ )
  {
    for ( m = v19.buckets_[v19.bucket_count_].next_; m; m = m->next_ )
    {
      RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)&m[2]);
      *(boost::unordered::detail::ptr_bucket *)k = m[5];
      RBX::Network::NetworkStream::ReverseBytes(k, outByteArray, 8u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
    }
  }
  buckets = v19.buckets_;
  if ( v19.buckets_ )
  {
    if ( v19.size_ )
    {
      bucket_count = v19.bucket_count_;
      next = v19.buckets_[v19.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v19.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v19.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v19.max_load_ = 0;
  }
}


// Address: 0xfb0010 | Name: _ZN3RBX7Network10Replicator9StatsItem47DEPRECATED_writeServerMemoryByDeveloperTagStatsERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::StatsItem::DEPRECATED_writeServerMemoryByDeveloperTagStats(
        RBX::Network::NetworkStream *bitStream)
{
  __m128i v1; // xmm0
  RBX::Memory::DeveloperTag i; // ebp
  size_t UsageByTag; // r14
  __m128i v4; // xmm0
  double v5; // [rsp+0h] [rbp-118h] BYREF
  unsigned __int8 v6[16]; // [rsp+8h] [rbp-110h] BYREF
  void *ptr; // [rsp+18h] [rbp-100h]
  RBX::MemoryUsageByDeveloperTag inByteArray; // [rsp+20h] [rbp-F8h] BYREF
  unsigned __int8 outByteArray[8]; // [rsp+D8h] [rbp-40h] BYREF
  unsigned __int64 v10; // [rsp+E0h] [rbp-38h]

  v10 = __readfsqword(0x28u);
  v1 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)RBX::MemoryStats::usedMemoryBytes(), (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  *(double *)inByteArray.memoryByDeveloperTag = *(double *)_mm_shuffle_epi32(v1, 78).m128i_i64 + *(double *)v1.m128i_i64;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 8u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
  LODWORD(inByteArray.memoryByDeveloperTag[0]) = 22;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, v6, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, v6, 4u);
  RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(&inByteArray);
  for ( i = RBX::Memory::DeveloperTag::DeveloperTag_Internal;
        (unsigned int)i < RBX::Memory::DeveloperTag::NUM_DEVELOPER_TAGS;
        ++i )
  {
    if ( i )
    {
      UsageByTag = RBX::MemoryUsageByDeveloperTag::getUsageByTag(&inByteArray, i);
      DeveloperTagUtils::getLabelForTag((DeveloperTagUtils *)v6, i);
      RBX::Network::NetworkStream::writeString(bitStream, (const std::string *)v6);
      v4 = (__m128i)_mm_sub_pd(
                      (__m128d)_mm_unpacklo_epi32((__m128i)UsageByTag, (__m128i)xmmword_3E4930),
                      *(__m128d *)(&errorFunction.functor.data + 8));
      v5 = *(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v5, outByteArray, 8u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 8u);
      if ( (v6[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0xfb01a0 | Name: _ZN3RBX7Network10Replicator9StatsItem19writeDataStoreStatsEPNS_9DataModelERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::StatsItem::writeDataStoreStats(
        RBX::DataModel *dm,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::DataStoreService *px; // rbx
  uint32_t v4; // edx
  RBX::Network::NetworkStream *v5; // rdi
  unsigned __int8 *p_inByteArray; // rsi
  int inByteArray; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int8 outByteArray[28]; // [rsp+Ch] [rbp-1Ch] BYREF

  px = (RBX::DataStoreService *)RBX::ServiceProvider::refByClass<RBX::DataStoreService>((RBX::DataModel *)((char *)dm + 136))->px;
  if ( px )
  {
    LOBYTE(inByteArray) = 1;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::GetAsync);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::SetIncrementAsync);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::UpdateAsync);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::GetSortedAsync);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::SetIncrementSortedAsync);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = RBX::DataStoreService::getRequestBudgetForRequestType(
                    px,
                    RBX::DataStoreService::DataStoreRequestType::OnUpdate);
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    v4 = 4;
    v5 = bitStream;
    p_inByteArray = outByteArray;
  }
  else
  {
    LOBYTE(inByteArray) = 0;
    p_inByteArray = (unsigned __int8 *)&inByteArray;
    v4 = 1;
    v5 = bitStream;
  }
  RBX::Network::NetworkStream::writeBytes(v5, p_inByteArray, v4);
}


// Address: 0xfb0330 | Name: _ZN3RBX7Network10Replicator9StatsItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::StatsItem::write(
        RBX::Network::Replicator::StatsItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Instance *replicator; // rdi
  __int64 **px; // rax
  __int64 *v4; // rbx
  __int64 *v5; // r12
  __int64 v6; // r14
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Time v9; // xmm0_8
  _BYTE *v10; // rax
  double v11; // xmm2_8
  double v12; // xmm1_8
  RBX::Time v13; // xmm0_8
  _BYTE *v14; // rax
  double v15; // xmm2_8
  double v16; // xmm1_8
  float v17; // xmm0_4
  RBX::Time v18; // xmm0_8
  _BYTE *v19; // rax
  double v20; // xmm2_8
  double v21; // xmm1_8
  float v22; // xmm0_4
  int v23; // r15d
  int v24; // r13d
  float v25; // xmm0_4
  float v26; // xmm0_4
  float v27; // xmm0_4
  float v28; // xmm0_4
  RBX::Network::Replicator::StatsItem *v29; // rbx
  RBX::DataModel *v30; // r14
  int version; // eax
  RBX::Network::NetworkStream *v32; // rbp
  float v33; // xmm0_4
  float v34; // xmm0_4
  float v36; // [rsp+0h] [rbp-A8h] BYREF
  float v37; // [rsp+4h] [rbp-A4h]
  float v38; // [rsp+8h] [rbp-A0h]
  float v39; // [rsp+Ch] [rbp-9Ch]
  float v40; // [rsp+10h] [rbp-98h]
  float v41; // [rsp+14h] [rbp-94h]
  float v42; // [rsp+18h] [rbp-90h]
  float v43; // [rsp+1Ch] [rbp-8Ch]
  int v44; // [rsp+20h] [rbp-88h]
  int v45; // [rsp+24h] [rbp-84h]
  double v46; // [rsp+28h] [rbp-80h]
  double v47; // [rsp+30h] [rbp-78h]
  RBX::Network::Replicator::StatsItem *v48; // [rsp+38h] [rbp-70h]
  double v49; // [rsp+40h] [rbp-68h]
  double v50; // [rsp+48h] [rbp-60h]
  double v51; // [rsp+50h] [rbp-58h]
  double v52; // [rsp+58h] [rbp-50h]
  float v53; // [rsp+60h] [rbp-48h]
  unsigned __int8 outByteArray[4]; // [rsp+64h] [rbp-44h] BYREF
  RBX::Network::NetworkStream *v55; // [rsp+68h] [rbp-40h]
  double v56; // [rsp+70h] [rbp-38h]

  v55 = bitStream;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeStats);
  v48 = this;
  replicator = (RBX::Instance *)this->replicator;
  px = (__int64 **)replicator->parent->children.object.px;
  v4 = *px;
  v5 = px[1];
  v43 = 0.0;
  if ( v4 != v5 )
  {
    LOBYTE(px) = 1;
    v45 = (int)px;
    v47 = 0.0;
    v38 = 0.0;
    v39 = 0.0;
    v40 = 0.0;
    v37 = 0.0;
    v42 = 0.0;
    v41 = 0.0;
    v46 = 0.0;
    LOBYTE(px) = 1;
    v44 = (int)px;
    while ( 1 )
    {
      v6 = *v4;
      if ( *v4 )
      {
        v7 = *(_QWORD *)(v6 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
LABEL_42:
      v4 += 2;
      if ( v5 == v4 )
      {
        v29 = v48;
        replicator = (RBX::Instance *)v48->replicator;
        px = (__int64 **)replicator->parent->children.object.px;
        if ( px )
          goto LABEL_44;
        goto LABEL_45;
      }
    }
    v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v6 + 3224);
    v10 = *(_BYTE **)(v6 + 3296);
    v11 = *(double *)(v6 + 3272) + *(double *)(v6 + 3272);
    if ( v10 )
    {
      if ( v9.sec > v11 && !*v10 )
      {
LABEL_11:
        v12 = 0.0;
        if ( v9.sec > 0.0 )
          v12 = 1.0 / v9.sec;
        v52 = v12;
        v13.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v6 + 2656);
        v14 = *(_BYTE **)(v6 + 2728);
        v15 = *(double *)(v6 + 2704) + *(double *)(v6 + 2704);
        if ( v14 )
        {
          if ( v13.sec > v15 && !*v14 )
          {
LABEL_19:
            v16 = 0.0;
            if ( v13.sec > 0.0 )
              v16 = 1.0 / v13.sec;
            v51 = v16;
            v17 = *(double *)(v6 + 2824);
            v50 = v17;
            if ( RBX::isFinite(v16) )
            {
              if ( (_BYTE)v44 )
              {
                v44 = 0;
                v46 = v50;
              }
              else
              {
                v46 = v46 * 0.95 + v50 * 0.05;
                v44 = 0;
              }
            }
            v18.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v6 + 3224);
            v19 = *(_BYTE **)(v6 + 3296);
            v20 = *(double *)(v6 + 3272) + *(double *)(v6 + 3272);
            if ( v19 )
            {
              if ( v18.sec > v20 && !*v19 )
                goto LABEL_31;
            }
            else if ( v18.sec > v20 )
            {
LABEL_31:
              v21 = 0.0;
              if ( v18.sec > 0.0 )
                v21 = 1.0 / v18.sec;
              v50 = v21;
              v22 = *(double *)(v6 + 3472);
              v49 = v22;
              if ( RBX::isFinite(v21) )
              {
                if ( (_BYTE)v45 )
                {
                  v45 = 0;
                  v47 = v49;
                }
                else
                {
                  v47 = v47 * 0.95 + v49 * 0.05;
                  v45 = 0;
                }
              }
              v56 = *(double *)(v6 + 3128);
              v23 = 0;
              v24 = 0;
              if ( *(double *)(v6 + 2912) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v6 + 2904) )
                v24 = *(_DWORD *)(v6 + 2920);
              v25 = v52;
              v53 = v25;
              v26 = v51;
              *(float *)&v49 = v26;
              v27 = v50;
              *(float *)&v51 = v27;
              v28 = v56;
              *(float *)&v52 = v28;
              if ( *(double *)(v6 + 2936) >= RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)(v6 + 2928) )
                v23 = *(_DWORD *)(v6 + 2944);
              v38 = v38 + v53;
              v39 = v39 + *(float *)&v49;
              v40 = v40 + *(float *)&v51;
              v37 = v37 + *(float *)&v52;
              v41 = v41 + (float)v24;
              v42 = v42 + (float)v23;
              goto LABEL_42;
            }
            v18.sec = *(double *)(v6 + 3272);
            goto LABEL_31;
          }
        }
        else if ( v13.sec > v15 )
        {
          goto LABEL_19;
        }
        v13.sec = *(double *)(v6 + 2704);
        goto LABEL_19;
      }
    }
    else if ( v9.sec > v11 )
    {
      goto LABEL_11;
    }
    v9.sec = *(double *)(v6 + 3272);
    goto LABEL_11;
  }
  v46 = 0.0;
  v47 = 0.0;
  v41 = 0.0;
  v42 = 0.0;
  v37 = 0.0;
  v40 = 0.0;
  v39 = 0.0;
  v38 = 0.0;
  v29 = v48;
  if ( px )
LABEL_44:
    v43 = (float)(int)((unsigned __int64)((char *)px[1] - (char *)*px) >> 4);
LABEL_45:
  v30 = RBX::DataModel::get(replicator);
  version = v29->version;
  if ( version >= 3 )
  {
    v36 = *(float *)&v29->version;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    v32 = v55;
    v29 = v48;
    RBX::Network::NetworkStream::writeBytes(v55, outByteArray, 4u);
    version = v29->version;
    if ( version < 5 )
    {
      if ( version != 4 )
      {
        if ( version >= 3 )
          goto LABEL_60;
        goto LABEL_54;
      }
      RBX::Network::Replicator::StatsItem::DEPRECATED_writeServerMemoryByDeveloperTagStats(v32);
    }
    else
    {
      RBX::Network::Replicator::StatsItem::writeServerMemoryTree(v32);
    }
    version = v29->version;
    if ( version >= 3 )
    {
LABEL_60:
      RBX::Network::Replicator::StatsItem::writeDataStoreStats(v30, v32);
      version = v29->version;
      if ( version >= 2 )
        goto LABEL_61;
      goto LABEL_55;
    }
LABEL_54:
    if ( version >= 2 )
      goto LABEL_61;
    goto LABEL_55;
  }
  v32 = v55;
  if ( version >= 2 )
  {
LABEL_61:
    writeTaskSchedulerStats(v30, v32);
    writeScriptStats(v30, v32);
    if ( v29->version <= 0 )
      return 1;
    goto LABEL_56;
  }
LABEL_55:
  if ( version > 0 )
  {
LABEL_56:
    v36 = v37 / v43;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v32, outByteArray, 4u);
    v36 = v38 / v43;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v32, outByteArray, 4u);
    v33 = v46;
    v36 = (float)(v39 * v33) / 1000.0;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v32, outByteArray, 4u);
    v34 = v47;
    v36 = (float)(v40 * v34) / 1000.0;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v32, outByteArray, 4u);
    v36 = v42 / v41;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v36, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(v32, outByteArray, 4u);
  }
  return 1;
}


// Address: 0xfb09d0 | Name: _ZN3RBX7Network10Replicator9StatsItem4readERS1_RNS0_13NetworkStreamE
_OWORD *__fastcall RBX::Network::Replicator::StatsItem::read(
        _OWORD *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream)
{
  _OWORD *v4; // rax
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base v7; // xmm0
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  _QWORD *exception; // r14
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v13; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  v4 = operator new(0x20u);
  *(_QWORD *)v4 = off_28879F8;
  v4[1] = 0;
  *((_DWORD *)v4 + 2) = 17;
  pn[0].pi_ = (boost::detail::sp_counted_base *)v4;
  pn[1].pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedStatsItem,RBX::Network::DeserializedStatsItem>(
    (boost::shared_ptr<RBX::Network::DeserializedStatsItem> *)pn,
    (RBX::Network::DeserializedStatsItem *)v4,
    &pn[1]);
  v5 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    exception = __cxa_allocate_exception(0x20u);
    v13 = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    v13 = xmmword_3EB1A0;
    strcpy((char *)ptr, "Server does not receive this item.");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v13);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  RBX::Network::ClientReplicator::readStats(
    (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&v13,
    replicator,
    bitStream);
  v7 = (boost::detail::sp_counted_base)v13;
  v13 = 0;
  v8 = *(volatile signed __int32 **)&pn[0].pi_[1].use_count_;
  pn[0].pi_[1] = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (boost::detail::sp_counted_base *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  *a1 = *(_OWORD *)&pn[0].pi_;
  return a1;
}


// Address: 0xfb0c30 | Name: _ZN3RBX7Network12RakStatsItemC2EPKN6RakNet16RakNetStatisticsE
void __fastcall RBX::Network::RakStatsItem::RakStatsItem(
        RBX::Network::RakStatsItem *this,
        const RakNet::RakNetStatistics *statistics)
{
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Stats::Item> v5; // rax
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<RBX::Stats::Item> v7; // rax
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Stats::Item> v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::Stats::Item> v11; // rax
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<RBX::Stats::Item> v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::shared_ptr<RBX::Stats::Item> v15; // rax
  volatile signed __int32 *v16; // rbx
  boost::shared_ptr<RBX::Stats::Item> v17; // rax
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::Stats::Item> v19; // rax
  volatile signed __int32 *v20; // rbx
  boost::shared_ptr<RBX::Stats::Item> v21; // rax
  volatile signed __int32 *v22; // rbx
  boost::shared_ptr<RBX::Stats::Item> v23; // rax
  volatile signed __int32 *v24; // rbx
  boost::shared_ptr<RBX::Stats::Item> v25; // rax
  volatile signed __int32 *v26; // rbx
  boost::shared_ptr<RBX::Stats::Item> v27; // rax
  volatile signed __int32 *v28; // rbx
  boost::shared_ptr<RBX::Stats::Item> v29; // rax
  volatile signed __int32 *v30; // rbx
  boost::shared_ptr<RBX::Stats::Item> v31; // rax
  volatile signed __int32 *v32; // rbx
  boost::shared_ptr<RBX::Stats::Item> v33; // rax
  volatile signed __int32 *v34; // rbx
  boost::shared_ptr<RBX::Stats::Item> v35; // rax
  volatile signed __int32 *v36; // rbx
  boost::shared_ptr<RBX::Stats::Item> v37; // rax
  volatile signed __int32 *v38; // rbx
  boost::shared_ptr<RBX::Stats::Item> v39; // rax
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  volatile signed __int32 *v44; // rbx
  RBX::Stats::Item *v45; // rsi
  boost::shared_ptr<RBX::Stats::Item> v46; // rax
  volatile signed __int32 *v47; // rbx
  RBX::Stats::Item *v48; // rsi
  boost::shared_ptr<RBX::Stats::Item> v49; // rax
  volatile signed __int32 *v50; // rbx
  RBX::Stats::Item *v51; // rsi
  boost::shared_ptr<RBX::Stats::Item> v52; // rax
  volatile signed __int32 *v53; // rbx
  RBX::Stats::Item *v54; // rsi
  boost::shared_ptr<RBX::Stats::Item> v55; // rax
  volatile signed __int32 *v56; // rbx
  volatile signed __int32 *v57; // rbx
  boost::shared_ptr<RBX::Stats::Item> v58; // rax
  volatile signed __int32 *v59; // rbx
  boost::shared_ptr<RBX::Stats::Item> v60; // rax
  volatile signed __int32 *v61; // rbx
  boost::shared_ptr<RBX::Stats::Item> v62; // rax
  volatile signed __int32 *v63; // rbx
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbx
  __int128 v66; // [rsp+0h] [rbp-1F8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1E8h]
  RBX::Stats::Item *v68; // [rsp+18h] [rbp-1E0h]
  volatile signed __int32 *v69; // [rsp+20h] [rbp-1D8h]
  RBX::Stats::Item *v70; // [rsp+28h] [rbp-1D0h]
  volatile signed __int32 *v71; // [rsp+30h] [rbp-1C8h]
  __int64 v72; // [rsp+38h] [rbp-1C0h] BYREF
  volatile signed __int32 *v73; // [rsp+40h] [rbp-1B8h]
  __int64 v74; // [rsp+48h] [rbp-1B0h] BYREF
  volatile signed __int32 *v75; // [rsp+50h] [rbp-1A8h]
  __int64 v76; // [rsp+58h] [rbp-1A0h] BYREF
  volatile signed __int32 *v77; // [rsp+60h] [rbp-198h]
  volatile signed __int32 *v78; // [rsp+70h] [rbp-188h]
  volatile signed __int32 *v79; // [rsp+80h] [rbp-178h]
  volatile signed __int32 *v80; // [rsp+90h] [rbp-168h]
  __int64 v81; // [rsp+98h] [rbp-160h] BYREF
  volatile signed __int32 *v82; // [rsp+A0h] [rbp-158h]
  volatile signed __int32 *v83; // [rsp+B0h] [rbp-148h]
  volatile signed __int32 *v84; // [rsp+C0h] [rbp-138h]
  volatile signed __int32 *v85; // [rsp+D0h] [rbp-128h]
  volatile signed __int32 *v86; // [rsp+E0h] [rbp-118h]
  volatile signed __int32 *v87; // [rsp+F0h] [rbp-108h]
  volatile signed __int32 *v88; // [rsp+100h] [rbp-F8h]
  volatile signed __int32 *v89; // [rsp+110h] [rbp-E8h]
  volatile signed __int32 *v90; // [rsp+120h] [rbp-D8h]
  volatile signed __int32 *v91; // [rsp+130h] [rbp-C8h]
  volatile signed __int32 *v92; // [rsp+140h] [rbp-B8h]
  volatile signed __int32 *v93; // [rsp+150h] [rbp-A8h]
  volatile signed __int32 *v94; // [rsp+160h] [rbp-98h]
  volatile signed __int32 *v95; // [rsp+170h] [rbp-88h]
  volatile signed __int32 *v96; // [rsp+180h] [rbp-78h]
  volatile signed __int32 *v97; // [rsp+190h] [rbp-68h]
  volatile signed __int32 *v98; // [rsp+1A0h] [rbp-58h]
  volatile signed __int32 *v99; // [rsp+1B0h] [rbp-48h]
  volatile signed __int32 *v100; // [rsp+1C0h] [rbp-38h]
  volatile signed __int32 *v101; // [rsp+1D0h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_2887768;
  v66 = 0;
  ptr = 0;
  strcpy((char *)&v66, "\nStats");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v66);
  if ( (v66 & 1) != 0 )
    operator delete(ptr);
  BoundChild = RBX::Stats::Item::createBoundChildItem<unsigned long>(
                 this,
                 "messageDataBytesSentPerSec",
                 statistics->valueOverLastSecond);
  v4 = v101;
  if ( v101 )
  {
    if ( !_InterlockedSub(v101 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        this,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
         this,
         "messageTotalBytesSentPerSec",
         &statistics->valueOverLastSecond[1]);
  v6 = v100;
  if ( v100 )
  {
    if ( !_InterlockedSub(v100 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
         this,
         "messageDataBytesResentPerSec",
         &statistics->valueOverLastSecond[2]);
  v8 = v99;
  if ( v99 )
  {
    if ( !_InterlockedSub(v99 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        this,
        v7.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
         this,
         "messagesBytesReceivedPerSec",
         &statistics->valueOverLastSecond[3]);
  v10 = v98;
  if ( v98 )
  {
    if ( !_InterlockedSub(v98 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        this,
        v9.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "messagesBytesReceivedAndIgnoredPerSec",
          &statistics->valueOverLastSecond[4]);
  v12 = v97;
  if ( v97 )
  {
    if ( !_InterlockedSub(v97 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        this,
        v11.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "bytesSentPerSec",
          &statistics->valueOverLastSecond[5]);
  v14 = v96;
  if ( v96 )
  {
    if ( !_InterlockedSub(v96 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v13.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "bytesReceivedPerSec",
          &statistics->valueOverLastSecond[6]);
  v16 = v95;
  if ( v95 )
  {
    if ( !_InterlockedSub(v95 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        this,
        v15.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = RBX::Stats::Item::createBoundChildItem<unsigned long>(this, "totalMessageBytesPushed", statistics->runningTotal);
  v18 = v94;
  if ( v94 )
  {
    if ( !_InterlockedSub(v94 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        this,
        v17.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "totalMessageBytesSent",
          &statistics->runningTotal[1]);
  v20 = v93;
  if ( v93 )
  {
    if ( !_InterlockedSub(v93 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
        v20,
        this,
        v19.pn.pi_);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "totalMessageBytesResent",
          &statistics->runningTotal[2]);
  v22 = v92;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        this,
        v21.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "totalMessagesBytesReceived",
          &statistics->runningTotal[3]);
  v24 = v91;
  if ( v91 )
  {
    if ( !_InterlockedSub(v91 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
        v24,
        this,
        v23.pn.pi_);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v25 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "totalMessagesBytesReceivedAndIgnored",
          &statistics->runningTotal[4]);
  v26 = v90;
  if ( v90 )
  {
    if ( !_InterlockedSub(v90 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        this,
        v25.pn.pi_);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = RBX::Stats::Item::createBoundChildItem<unsigned long>(this, "totalBytesSent", &statistics->runningTotal[5]);
  v28 = v89;
  if ( v89 )
  {
    if ( !_InterlockedSub(v89 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
        v28,
        this,
        v27.pn.pi_);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v29 = RBX::Stats::Item::createBoundChildItem<unsigned long>(this, "totalBytesReceived", &statistics->runningTotal[6]);
  v30 = v88;
  if ( v88 )
  {
    if ( !_InterlockedSub(v88 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
        v30,
        this,
        v29.pn.pi_);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "connectionStartTime",
          &statistics->connectionStartTime);
  v32 = v87;
  if ( v87 )
  {
    if ( !_InterlockedSub(v87 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v32 + 16LL))(
        v32,
        this,
        v31.pn.pi_);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "outgoingBandwidthLimitBytesPerSecond",
          &statistics->BPSLimitByOutgoingBandwidthLimit);
  v34 = v86;
  if ( v86 )
  {
    if ( !_InterlockedSub(v86 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v34 + 16LL))(
        v34,
        this,
        v33.pn.pi_);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = RBX::Stats::Item::createBoundChildItem<bool>(
          this,
          "isLimitedByOutgoingBandwidthLimit",
          &statistics->isLimitedByOutgoingBandwidthLimit);
  v36 = v85;
  if ( v85 )
  {
    if ( !_InterlockedSub(v85 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v36 + 16LL))(
        v36,
        this,
        v35.pn.pi_);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "congestionControlLimitBytesPerSecond",
          &statistics->BPSLimitByCongestionControl);
  v38 = v84;
  if ( v84 )
  {
    if ( !_InterlockedSub(v84 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v38 + 16LL))(
        v38,
        this,
        v37.pn.pi_);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v39 = RBX::Stats::Item::createBoundChildItem<bool>(
          this,
          "isLimitedByCongestionControl",
          &statistics->isLimitedByCongestionControl);
  v40 = v83;
  if ( v83 )
  {
    if ( !_InterlockedSub(v83 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v40 + 16LL))(
        v40,
        this,
        v39.pn.pi_);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  RBX::Stats::Item::createChildItem(this, "messageSendBuffer");
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v66,
    (RBX::Instance *)v70,
    "IMMEDIATE_PRIORITY",
    statistics->messageInSendBuffer);
  v41 = (volatile signed __int32 *)*((_QWORD *)&v66 + 1);
  if ( *((_QWORD *)&v66 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v76,
    (RBX::Instance *)v70,
    "HIGH_PRIORITY",
    &statistics->messageInSendBuffer[1]);
  v42 = v77;
  if ( v77 )
  {
    if ( !_InterlockedSub(v77 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v74,
    (RBX::Instance *)v70,
    "MEDIUM_PRIORITY",
    &statistics->messageInSendBuffer[2]);
  v43 = v75;
  if ( v75 )
  {
    if ( !_InterlockedSub(v75 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v72,
    (RBX::Instance *)v70,
    "LOW_PRIORITY",
    &statistics->messageInSendBuffer[3]);
  v44 = v73;
  if ( v73 )
  {
    if ( !_InterlockedSub(v73 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
      if ( !_InterlockedSub(v44 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
  RBX::Stats::Item::createChildItem(this, "bytesInSendBuffer");
  v45 = v68;
  v46 = RBX::Stats::Item::createBoundChildItem<double>(v68, "IMMEDIATE_PRIORITY", statistics->bytesInSendBuffer);
  v47 = (volatile signed __int32 *)*((_QWORD *)&v66 + 1);
  if ( *((_QWORD *)&v66 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v47 + 16LL))(
        v47,
        v45,
        v46.pn.pi_);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  v48 = v68;
  v49 = RBX::Stats::Item::createBoundChildItem<double>(v68, "HIGH_PRIORITY", &statistics->bytesInSendBuffer[1]);
  v50 = v77;
  if ( v77 )
  {
    if ( !_InterlockedSub(v77 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 16LL))(
        v50,
        v48,
        v49.pn.pi_);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  v51 = v68;
  v52 = RBX::Stats::Item::createBoundChildItem<double>(v68, "MEDIUM_PRIORITY", &statistics->bytesInSendBuffer[2]);
  v53 = v75;
  if ( v75 )
  {
    if ( !_InterlockedSub(v75 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v53 + 16LL))(
        v53,
        v51,
        v52.pn.pi_);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  v54 = v68;
  v55 = RBX::Stats::Item::createBoundChildItem<double>(v68, "LOW_PRIORITY", &statistics->bytesInSendBuffer[3]);
  v56 = v73;
  if ( v73 )
  {
    if ( !_InterlockedSub(v73 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v56 + 16LL))(
        v56,
        v54,
        v55.pn.pi_);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(
    &v81,
    (RBX::Instance *)this,
    "messagesInResendQueue",
    &statistics->messagesInResendBuffer);
  v57 = v82;
  if ( v82 )
  {
    if ( !_InterlockedSub(v82 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
      if ( !_InterlockedSub(v57 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
    }
  }
  v58 = RBX::Stats::Item::createBoundChildItem<unsigned long>(
          this,
          "bytesInResendQueue",
          &statistics->bytesInResendBuffer);
  v59 = v80;
  if ( v80 )
  {
    if ( !_InterlockedSub(v80 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v59 + 16LL))(
        v59,
        this,
        v58.pn.pi_);
      if ( !_InterlockedSub(v59 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    }
  }
  v60 = RBX::Stats::Item::createBoundChildItem<float>(this, "packetlossLastSecond", &statistics->packetlossLastSecond);
  v61 = v79;
  if ( v79 )
  {
    if ( !_InterlockedSub(v79 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v61 + 16LL))(
        v61,
        this,
        v60.pn.pi_);
      if ( !_InterlockedSub(v61 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
    }
  }
  v62 = RBX::Stats::Item::createBoundChildItem<unsigned long>(this, "packetlossTotal", &statistics->runningTotal[2]);
  v63 = v78;
  if ( v78 )
  {
    if ( !_InterlockedSub(v78 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v63 + 16LL))(
        v63,
        this,
        v62.pn.pi_);
      if ( !_InterlockedSub(v63 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
    }
  }
  v64 = v69;
  if ( v69 )
  {
    if ( !_InterlockedSub(v69 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v64 + 16LL))(
        v64,
        this,
        v62.pn.pi_);
      if ( !_InterlockedSub(v64 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
    }
  }
  v65 = v71;
  if ( v71 && !_InterlockedSub(v71 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::RakStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v65 + 16LL))(
      v65,
      this,
      v62.pn.pi_);
    if ( !_InterlockedSub(v65 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
  }
}


// Address: 0xfb17f0 | Name: _ZN3RBX7Network10Replicator5Stats7addStatERKNS0_15ReplicatorStatsEPKcNS3_10PacketTypeE
void __fastcall RBX::Network::Replicator::Stats::addStat(
        RBX::Network::Replicator::Stats *this,
        const RBX::Network::ReplicatorStats *stats,
        const char *name,
        const RBX::Network::ReplicatorStats::PacketType type)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  boost::shared_ptr<RBX::Stats::Item> v8; // rax
  RBX::Stats::Item *v9; // [rsp+8h] [rbp-70h]
  volatile signed __int32 *v10; // [rsp+10h] [rbp-68h]
  RBX::Stats::Item *v11; // [rsp+18h] [rbp-60h]
  volatile signed __int32 *v12; // [rsp+20h] [rbp-58h]
  volatile signed __int32 *v13; // [rsp+30h] [rbp-48h]
  volatile signed __int32 *v14; // [rsp+40h] [rbp-38h]

  v5 = (unsigned int)type;
  v6 = (unsigned int)type;
  RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(
    *((RBX::Stats::Item **)this + 44),
    name,
    &stats->dataPacketSentTypes[type]);
  BoundChild = RBX::Stats::Item::createBoundChildItem<int,double>(v11, "Size", &stats->dataPacketSizeSentTypes[v5]);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v11,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
    }
  }
  RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(
    *((RBX::Stats::Item **)this + 52),
    name,
    &stats->dataPacketReceiveTypes[v6]);
  v8 = RBX::Stats::Item::createBoundChildItem<int,double>(v9, "Size", &stats->dataPacketSizeReceiveTypes[v5]);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v9,
        v8.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v13 + 24LL))();
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        v9,
        v8.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
      v12,
      v9,
      v8.pn.pi_);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v12 + 24LL))();
  }
}


// Address: 0xfb19e0 | Name: _ZN3RBX7Network10Replicator5StatsC2ERKN5boost10shared_ptrIKS1_EE
void __fastcall RBX::Network::Replicator::Stats::Stats(
        RBX::Network::Replicator::Stats *this,
        const boost::shared_ptr<const RBX::Network::Replicator> *replicator)
{
  char *px; // r15
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  boost::shared_ptr<RBX::Stats::Item> v8; // rax
  volatile signed __int32 *v9; // rbx
  RBX::Instance *v10; // rsi
  boost::shared_ptr<RBX::Stats::Item> v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::Instance *v13; // rsi
  boost::shared_ptr<RBX::Stats::Item> v14; // rax
  volatile signed __int32 *v15; // rbx
  boost::shared_ptr<RBX::Stats::Item> v16; // rax
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  boost::shared_ptr<RBX::Stats::Item> v20; // rax
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  boost::shared_ptr<RBX::Stats::Item> v24; // rax
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<RBX::Stats::Item> v28; // rax
  volatile signed __int32 *v29; // rbx
  boost::shared_ptr<RBX::Stats::Item> v30; // rax
  __int128 v31; // xmm0
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  boost::shared_ptr<RBX::Stats::Item> v34; // rax
  __int128 v35; // xmm0
  volatile signed __int32 *v36; // rbx
  volatile signed __int32 *v37; // rbx
  RBX::Stats::Item *v38; // rsi
  boost::shared_ptr<RBX::Stats::Item> v39; // rax
  volatile signed __int32 *v40; // rbx
  RBX::Stats::Item *v41; // rsi
  boost::shared_ptr<RBX::Stats::Item> v42; // rax
  __int128 v43; // xmm0
  volatile signed __int32 *v44; // rbx
  volatile signed __int32 *v45; // rbx
  RBX::Stats::Item *v46; // rsi
  boost::shared_ptr<RBX::Stats::Item> v47; // rax
  __int128 v48; // xmm0
  volatile signed __int32 *v49; // rbx
  volatile signed __int32 *v50; // rbx
  RBX::Stats::Item *v51; // rsi
  boost::shared_ptr<RBX::Stats::Item> v52; // rax
  __int128 v53; // xmm0
  volatile signed __int32 *v54; // rbx
  volatile signed __int32 *v55; // rbx
  RBX::Stats::Item *v56; // rsi
  boost::shared_ptr<RBX::Stats::Item> v57; // rax
  __int128 v58; // xmm0
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  RBX::Stats::Item *v61; // rsi
  boost::shared_ptr<RBX::Stats::Item> v62; // rax
  __int128 v63; // xmm0
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbx
  boost::shared_ptr<RBX::Stats::Item> v66; // rax
  __int128 v67; // xmm0
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  boost::shared_ptr<RBX::Stats::Item> v70; // rax
  __int128 v71; // xmm0
  volatile signed __int32 *v72; // rbx
  volatile signed __int32 *v73; // rbx
  boost::shared_ptr<RBX::Stats::Item> v74; // rax
  __int128 v75; // xmm0
  volatile signed __int32 *v76; // rbx
  volatile signed __int32 *v77; // rbx
  boost::shared_ptr<RBX::Stats::Item> v78; // rax
  __int128 v79; // xmm0
  volatile signed __int32 *v80; // rbx
  volatile signed __int32 *v81; // rbx
  boost::shared_ptr<RBX::Stats::Item> v82; // rax
  __int128 v83; // xmm0
  volatile signed __int32 *v84; // rbx
  volatile signed __int32 *v85; // rbx
  RBX::Stats::Item *v86; // rsi
  boost::shared_ptr<RBX::Stats::Item> v87; // rax
  volatile signed __int32 *v88; // rbx
  RBX::Stats::Item *v89; // rsi
  boost::shared_ptr<RBX::Stats::Item> v90; // rax
  __int128 v91; // xmm0
  volatile signed __int32 *v92; // rbx
  volatile signed __int32 *v93; // rbx
  RBX::Stats::Item *v94; // rsi
  boost::shared_ptr<RBX::Stats::Item> v95; // rax
  __int128 v96; // xmm0
  volatile signed __int32 *v97; // rbx
  volatile signed __int32 *v98; // rbx
  RBX::Stats::Item *v99; // rsi
  boost::shared_ptr<RBX::Stats::Item> v100; // rax
  __int128 v101; // xmm0
  volatile signed __int32 *v102; // rbx
  volatile signed __int32 *v103; // rbx
  boost::shared_ptr<RBX::Stats::Item> v104; // rax
  __int128 v105; // xmm0
  volatile signed __int32 *v106; // rbx
  volatile signed __int32 *v107; // rbx
  RBX::Stats::Item *v108; // rsi
  boost::shared_ptr<RBX::Stats::Item> v109; // rax
  volatile signed __int32 *v110; // rbx
  RBX::Stats::Item *v111; // rsi
  boost::shared_ptr<RBX::Stats::Item> v112; // rax
  volatile signed __int32 *v113; // rbx
  boost::shared_ptr<RBX::Stats::Item> v114; // rax
  __int128 v115; // xmm0
  volatile signed __int32 *v116; // rbx
  volatile signed __int32 *v117; // rbx
  boost::shared_ptr<RBX::Stats::Item> v118; // rax
  __int128 v119; // xmm0
  volatile signed __int32 *v120; // rbx
  volatile signed __int32 *v121; // rbx
  RBX::Stats::Item *v122; // rsi
  boost::shared_ptr<RBX::Stats::Item> v123; // rax
  __int128 v124; // xmm0
  volatile signed __int32 *v125; // rbx
  volatile signed __int32 *v126; // rbx
  RBX::Stats::Item *v127; // rsi
  boost::shared_ptr<RBX::Stats::Item> v128; // rax
  __int128 v129; // xmm0
  volatile signed __int32 *v130; // rbx
  volatile signed __int32 *v131; // rbx
  RBX::Stats::Item *v132; // rsi
  boost::shared_ptr<RBX::Stats::Item> v133; // rax
  __int128 v134; // xmm0
  volatile signed __int32 *v135; // rbx
  volatile signed __int32 *v136; // rbx
  RBX::Stats::Item *v137; // rsi
  boost::shared_ptr<RBX::Stats::Item> v138; // rax
  __int128 v139; // xmm0
  volatile signed __int32 *v140; // rbx
  volatile signed __int32 *v141; // rbx
  boost::shared_ptr<RBX::Stats::Item> v142; // rax
  __int128 v143; // xmm0
  volatile signed __int32 *v144; // rbx
  volatile signed __int32 *v145; // rbx
  RBX::Stats::Item *v146; // rsi
  boost::shared_ptr<RBX::Stats::Item> v147; // rax
  __int128 v148; // xmm0
  volatile signed __int32 *v149; // rbx
  volatile signed __int32 *v150; // rbx
  RBX::Stats::Item *v151; // rsi
  boost::shared_ptr<RBX::Stats::Item> v152; // rax
  __int128 v153; // xmm0
  volatile signed __int32 *v154; // rbx
  volatile signed __int32 *v155; // rbx
  RBX::Stats::Item *v156; // rsi
  boost::shared_ptr<RBX::Stats::Item> v157; // rax
  __int128 v158; // xmm0
  volatile signed __int32 *v159; // rbx
  volatile signed __int32 *v160; // rbx
  RBX::Stats::Item *v161; // rsi
  boost::shared_ptr<RBX::Stats::Item> v162; // rax
  __int128 v163; // xmm0
  volatile signed __int32 *v164; // rbx
  volatile signed __int32 *v165; // rbx
  RBX::Stats::Item *v166; // rsi
  boost::shared_ptr<RBX::Stats::Item> v167; // rax
  __int128 v168; // xmm0
  volatile signed __int32 *v169; // rbx
  volatile signed __int32 *v170; // rbx
  boost::shared_ptr<RBX::Stats::Item> v171; // rax
  __int128 v172; // xmm0
  volatile signed __int32 *v173; // rbx
  volatile signed __int32 *v174; // rbx
  RBX::Stats::Item *v175; // rsi
  boost::shared_ptr<RBX::Stats::Item> v176; // rax
  volatile signed __int32 *v177; // rbx
  boost::shared_ptr<RBX::Stats::Item> v178; // rax
  __int128 v179; // xmm0
  volatile signed __int32 *v180; // rbx
  volatile signed __int32 *v181; // rbx
  RBX::Stats::Item *v182; // rsi
  boost::shared_ptr<RBX::Stats::Item> v183; // rax
  __int128 v184; // xmm0
  volatile signed __int32 *v185; // rbx
  volatile signed __int32 *v186; // rbx
  boost::shared_ptr<RBX::Stats::Item> v187; // rax
  __int128 v188; // xmm0
  volatile signed __int32 *v189; // rbx
  volatile signed __int32 *v190; // rbx
  RBX::Stats::Item *v191; // rsi
  boost::shared_ptr<RBX::Stats::Item> v192; // rax
  __int128 v193; // xmm0
  volatile signed __int32 *v194; // rbx
  volatile signed __int32 *v195; // rbx
  RBX::Instance *v196; // rsi
  boost::shared_ptr<RBX::Stats::Item> v197; // rax
  __int128 v198; // xmm0
  volatile signed __int32 *v199; // rbx
  volatile signed __int32 *v200; // rbx
  boost::shared_ptr<RBX::Stats::Item> v201; // rax
  __int128 v202; // xmm0
  volatile signed __int32 *v203; // rbx
  volatile signed __int32 *v204; // rbx
  boost::shared_ptr<RBX::Stats::Item> v205; // rax
  __int128 v206; // xmm0
  volatile signed __int32 *v207; // rbx
  volatile signed __int32 *v208; // rbx
  boost::shared_ptr<RBX::Stats::Item> v209; // rax
  __int128 v210; // xmm0
  volatile signed __int32 *v211; // rbx
  volatile signed __int32 *v212; // rbx
  boost::shared_ptr<RBX::Stats::Item> v213; // rax
  __int128 v214; // xmm0
  volatile signed __int32 *v215; // rbx
  volatile signed __int32 *v216; // rbx
  boost::shared_ptr<RBX::Stats::Item> v217; // rax
  __int128 v218; // xmm0
  volatile signed __int32 *v219; // rbx
  volatile signed __int32 *v220; // rbx
  boost::shared_ptr<RBX::Stats::Item> v221; // rax
  __int128 v222; // xmm0
  volatile signed __int32 *v223; // rbx
  volatile signed __int32 *v224; // rbx
  boost::shared_ptr<RBX::Stats::Item> v225; // rax
  volatile signed __int32 *v226; // rbx
  volatile signed __int32 *v227; // rbx
  __int128 v228; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Instance *v229[2]; // [rsp+10h] [rbp-E8h]
  volatile signed __int32 *v230; // [rsp+28h] [rbp-D0h]
  volatile signed __int32 *v231; // [rsp+38h] [rbp-C0h]
  volatile signed __int32 *v232; // [rsp+48h] [rbp-B0h]
  volatile signed __int32 *v233; // [rsp+58h] [rbp-A0h]
  volatile signed __int32 *v234; // [rsp+68h] [rbp-90h]
  volatile signed __int32 *v235; // [rsp+78h] [rbp-80h]
  volatile signed __int32 *v236; // [rsp+88h] [rbp-70h]
  volatile signed __int32 *v237; // [rsp+98h] [rbp-60h]
  volatile signed __int32 *v238; // [rsp+A8h] [rbp-50h]
  volatile signed __int32 *v239; // [rsp+B8h] [rbp-40h]
  volatile signed __int32 *v240; // [rsp+C8h] [rbp-30h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_28878B0;
  memset((char *)this + 160, 0, 0x2D0u);
  px = (char *)replicator->px;
  *((_QWORD *)this + 110) = replicator->px;
  pi = replicator->pn.pi_;
  *((_QWORD *)this + 111) = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->weak_count_, 1u);
    px = (char *)replicator->px;
  }
  *((_OWORD *)this + 56) = 0;
  ChildItem = RBX::Stats::Item::createChildItem(this, "Ping");
  v5 = *(_OWORD *)v229;
  *(_OWORD *)v229 = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  *((_OWORD *)this + 13) = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        this,
        ChildItem.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v229[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v229[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*((void (__fastcall **)(RBX::Instance *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))v229[1]->_vptr$EventSource
       + 2))(
        v229[1],
        this,
        ChildItem.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)&v229[1]->weak_this_.px + 1, 1u) )
        (*((void (__fastcall **)(RBX::Instance *))v229[1]->_vptr$EventSource + 3))(v229[1]);
    }
  }
  BoundChild = RBX::Stats::Item::createBoundChildItem<int,double>(
                 this,
                 "Data Ping",
                 (const RBX::RunningAverage<int,double> *)(px + 3096));
  if ( v240 )
  {
    if ( !_InterlockedSub(v240 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v240 + 16LL))(
        v240,
        this,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v240 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v240 + 24LL))(v240);
    }
  }
  v8 = RBX::Stats::Item::createBoundChildItem<bool>(this, "StreamingEnabled", (const bool *)replicator->px + 29456);
  if ( v239 )
  {
    if ( !_InterlockedSub(v239 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v239 + 16LL))(
        v239,
        this,
        v8.pn.pi_);
      if ( !_InterlockedSub(v239 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v239 + 24LL))(v239);
    }
  }
  *(_QWORD *)&v228 = px + 4912;
  RBX::Creatable<RBX::Instance>::create<RBX::Network::RakStatsItem,RakNet::RakNetStatistics const*>((const RakNet::RakNetStatistics **)&v228);
  RBX::Instance::setParentInternal(v229[0], (RBX::Instance *)this, 0);
  v9 = (volatile signed __int32 *)v229[1];
  if ( v229[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v229[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(this, "Send kBps", (const double *)px + 330);
  v10 = v229[0];
  v11 = RBX::Stats::Item::createBoundChildItem<int>(
          (RBX::Stats::Item *)v229[0],
          "Unsplit Messages",
          (const int *)px + 772);
  v12 = v238;
  if ( v238 )
  {
    if ( !_InterlockedSub(v238 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        v10,
        v11.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v229[0];
  v14 = RBX::Stats::Item::createBoundChildItem<int>(
          (RBX::Stats::Item *)v229[0],
          "Split Messages",
          (const int *)px + 773);
  v15 = v237;
  if ( v237 )
  {
    if ( !_InterlockedSub(v237 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v13,
        v14.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = RBX::Stats::Item::createBoundChildItem<double>(this, "Send Buffer Health", (const double *)px + 331);
  v17 = v228;
  v228 = 0;
  v18 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  *((_OWORD *)this + 16) = v17;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        this,
        v16.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        this,
        v16.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = RBX::Stats::Item::createChildItem(this, "BandwidthExceeded");
  v21 = v228;
  v228 = 0;
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  *((_OWORD *)this + 17) = v21;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        this,
        v20.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
        v23,
        this,
        v20.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = RBX::Stats::Item::createChildItem(this, "CongestionControlExceeded");
  v25 = v228;
  v228 = 0;
  v26 = (volatile signed __int32 *)*((_QWORD *)this + 37);
  *((_OWORD *)this + 18) = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        this,
        v24.pn.pi_);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
        v27,
        this,
        v24.pn.pi_);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = RBX::Stats::Item::createBoundChildItem<double>(this, "Receive kBps", (const double *)px + 251);
  v29 = v236;
  if ( v236 )
  {
    if ( !_InterlockedSub(v236 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
        v29,
        this,
        v28.pn.pi_);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v30 = RBX::Stats::Item::createChildItem(this, "Packet Queue");
  v31 = v228;
  v228 = 0;
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  *((_OWORD *)this + 10) = v31;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v32 + 16LL))(
        v32,
        this,
        v30.pn.pi_);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
        v33,
        this,
        v30.pn.pi_);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = RBX::Stats::Item::createChildItem(this, "Sent Data Packets");
  v35 = v228;
  v228 = 0;
  v36 = (volatile signed __int32 *)*((_QWORD *)this + 43);
  *((_OWORD *)this + 21) = v35;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v36 + 16LL))(
        v36,
        this,
        v34.pn.pi_);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v37 + 16LL))(
        v37,
        this,
        v34.pn.pi_);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v38 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v39 = RBX::Stats::Item::createBoundChildItem<int,double>(
          v38,
          "Size",
          (const RBX::RunningAverage<int,double> *)(px + 2792));
  v40 = v235;
  if ( v235 )
  {
    if ( !_InterlockedSub(v235 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v40 + 16LL))(
        v40,
        v38,
        v39.pn.pi_);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v42 = RBX::Stats::Item::createChildItem(v41, "Throttle");
  v43 = v228;
  v228 = 0;
  v44 = (volatile signed __int32 *)*((_QWORD *)this + 47);
  *((_OWORD *)this + 23) = v43;
  if ( v44 )
  {
    if ( !_InterlockedSub(v44 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v44 + 16LL))(
        v44,
        v41,
        v42.pn.pi_);
      if ( !_InterlockedSub(v44 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
  v45 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 16LL))(
        v45,
        v41,
        v42.pn.pi_);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  v46 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v47 = RBX::Stats::Item::createChildItem(v46, "Queue Size");
  v48 = v228;
  v228 = 0;
  v49 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  *((_OWORD *)this + 12) = v48;
  if ( v49 )
  {
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v49 + 16LL))(
        v49,
        v46,
        v47.pn.pi_);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
  v50 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 16LL))(
        v50,
        v46,
        v47.pn.pi_);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  v51 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v52 = RBX::Stats::Item::createChildItem(v51, "Time In Queue");
  v53 = v228;
  v228 = 0;
  v54 = (volatile signed __int32 *)*((_QWORD *)this + 55);
  *((_OWORD *)this + 27) = v53;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v54 + 16LL))(
        v54,
        v51,
        v52.pn.pi_);
      if ( !_InterlockedSub(v54 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
    }
  }
  v55 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v55 + 16LL))(
        v55,
        v51,
        v52.pn.pi_);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
  v56 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v57 = RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(
          v56,
          "New Items Per Sec",
          (const RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> *)px + 121);
  v58 = v228;
  v228 = 0;
  v59 = (volatile signed __int32 *)*((_QWORD *)this + 57);
  *((_OWORD *)this + 28) = v58;
  if ( v59 )
  {
    if ( !_InterlockedSub(v59 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v59 + 16LL))(
        v59,
        v56,
        v57.pn.pi_);
      if ( !_InterlockedSub(v59 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    }
  }
  v60 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v60 + 16LL))(
        v60,
        v56,
        v57.pn.pi_);
      if ( !_InterlockedSub(v60 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
    }
  }
  v61 = (RBX::Stats::Item *)*((_QWORD *)this + 42);
  v62 = RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(
          v61,
          "Items Sent Per Sec",
          (const RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> *)px + 122);
  v63 = v228;
  v228 = 0;
  v64 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  *((_OWORD *)this + 29) = v63;
  if ( v64 )
  {
    if ( !_InterlockedSub(v64 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v64 + 16LL))(
        v64,
        v61,
        v62.pn.pi_);
      if ( !_InterlockedSub(v64 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
    }
  }
  v65 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v65 + 16LL))(
        v65,
        v61,
        v62.pn.pi_);
      if ( !_InterlockedSub(v65 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
    }
  }
  v66 = RBX::Stats::Item::createChildItem(this, "OutPhysicsDetails");
  v67 = v228;
  v228 = 0;
  v68 = (volatile signed __int32 *)*((_QWORD *)this + 95);
  *((_OWORD *)this + 47) = v67;
  if ( v68 )
  {
    if ( !_InterlockedSub(v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v68 + 16LL))(
        v68,
        this,
        v66.pn.pi_);
      if ( !_InterlockedSub(v68 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
    }
  }
  v69 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v69 + 16LL))(
        v69,
        this,
        v66.pn.pi_);
      if ( !_InterlockedSub(v69 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    }
  }
  RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::CreateStatsItems(
    (const RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats *)(px + 3744),
    *((RBX::Stats::Item **)this + 94));
  v70 = RBX::Stats::Item::createChildItem(this, "InPhysicsDetails");
  v71 = v228;
  v228 = 0;
  v72 = (volatile signed __int32 *)*((_QWORD *)this + 97);
  *((_OWORD *)this + 48) = v71;
  if ( v72 )
  {
    if ( !_InterlockedSub(v72 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v72 + 16LL))(
        v72,
        this,
        v70.pn.pi_);
      if ( !_InterlockedSub(v72 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
    }
  }
  v73 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v73 + 16LL))(
        v73,
        this,
        v70.pn.pi_);
      if ( !_InterlockedSub(v73 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
    }
  }
  RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats::CreateStatsItems(
    (const RBX::Network::ReplicatorStats::PhysicsPacketDetailedStats *)(px + 4200),
    *((RBX::Stats::Item **)this + 96));
  v74 = RBX::Stats::Item::createChildItem(this, "Send Data Types");
  v75 = v228;
  v228 = 0;
  v76 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  *((_OWORD *)this + 22) = v75;
  if ( v76 )
  {
    if ( !_InterlockedSub(v76 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v76 + 16LL))(
        v76,
        this,
        v74.pn.pi_);
      if ( !_InterlockedSub(v76 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
    }
  }
  v77 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v77 + 16LL))(
        v77,
        this,
        v74.pn.pi_);
      if ( !_InterlockedSub(v77 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
    }
  }
  v78 = RBX::Stats::Item::createChildItem(this, "Received Data Types");
  v79 = v228;
  v228 = 0;
  v80 = (volatile signed __int32 *)*((_QWORD *)this + 53);
  *((_OWORD *)this + 26) = v79;
  if ( v80 )
  {
    if ( !_InterlockedSub(v80 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v80 + 16LL))(
        v80,
        this,
        v78.pn.pi_);
      if ( !_InterlockedSub(v80 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
    }
  }
  v81 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v81 + 16LL))(
        v81,
        this,
        v78.pn.pi_);
      if ( !_InterlockedSub(v81 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
    }
  }
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA70[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceNew);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA78[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_InstanceDelete);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA80,
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Ping);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA88,
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryData);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA90[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryBehavior);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BA98,
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryState);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    (const char *)off_284BAA0,
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryAppearance);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BAA8[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryTeam);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BAB0[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryVideo);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BAB8[0],
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_CategoryControl);
  RBX::Network::Replicator::Stats::addStat(
    this,
    (const RBX::Network::ReplicatorStats *)(px + 248),
    off_284BAC0,
    RBX::Network::ReplicatorStats::PacketType::PACKET_TYPE_Event);
  v82 = RBX::Stats::Item::createChildItem(this, "Sent Physics Packets");
  v83 = v228;
  v228 = 0;
  v84 = (volatile signed __int32 *)*((_QWORD *)this + 73);
  *((_OWORD *)this + 36) = v83;
  if ( v84 )
  {
    if ( !_InterlockedSub(v84 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v84 + 16LL))(
        v84,
        this,
        v82.pn.pi_);
      if ( !_InterlockedSub(v84 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 24LL))(v84);
    }
  }
  v85 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v85 + 16LL))(
        v85,
        this,
        v82.pn.pi_);
      if ( !_InterlockedSub(v85 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
    }
  }
  v86 = (RBX::Stats::Item *)*((_QWORD *)this + 72);
  v87 = RBX::Stats::Item::createBoundChildItem<int,double>(
          v86,
          "Size",
          (const RBX::RunningAverage<int,double> *)(px + 3440));
  v88 = v234;
  if ( v234 )
  {
    if ( !_InterlockedSub(v234 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v88 + 16LL))(
        v88,
        v86,
        v87.pn.pi_);
      if ( !_InterlockedSub(v88 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
    }
  }
  v89 = (RBX::Stats::Item *)*((_QWORD *)this + 72);
  v90 = RBX::Stats::Item::createChildItem(v89, "Throttle");
  v91 = v228;
  v228 = 0;
  v92 = (volatile signed __int32 *)*((_QWORD *)this + 75);
  *((_OWORD *)this + 37) = v91;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v92 + 16LL))(
        v92,
        v89,
        v90.pn.pi_);
      if ( !_InterlockedSub(v92 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v92 + 24LL))(v92);
    }
  }
  v93 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v93 + 16LL))(
        v93,
        v89,
        v90.pn.pi_);
      if ( !_InterlockedSub(v93 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 24LL))(v93);
    }
  }
  v94 = (RBX::Stats::Item *)*((_QWORD *)this + 72);
  v95 = RBX::Stats::Item::createChildItem(v94, "Smoothed");
  v96 = v228;
  v228 = 0;
  v97 = (volatile signed __int32 *)*((_QWORD *)this + 77);
  *((_OWORD *)this + 38) = v96;
  if ( v97 )
  {
    if ( !_InterlockedSub(v97 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v97 + 16LL))(
        v97,
        v94,
        v95.pn.pi_);
      if ( !_InterlockedSub(v97 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
    }
  }
  v98 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v98 + 16LL))(
        v98,
        v94,
        v95.pn.pi_);
      if ( !_InterlockedSub(v98 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 24LL))(v98);
    }
  }
  v99 = (RBX::Stats::Item *)*((_QWORD *)this + 72);
  v100 = RBX::Stats::Item::createBoundChildItem<int,double>(
           v99,
           "Items Per Packet",
           (const RBX::RunningAverage<int,double> *)(px + 3496));
  v101 = v228;
  v228 = 0;
  v102 = (volatile signed __int32 *)*((_QWORD *)this + 79);
  *((_OWORD *)this + 39) = v101;
  if ( v102 )
  {
    if ( !_InterlockedSub(v102 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v102 + 16LL))(
        v102,
        v99,
        v100.pn.pi_);
      if ( !_InterlockedSub(v102 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v102 + 24LL))(v102);
    }
  }
  v103 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v103 + 16LL))(
        v103,
        v99,
        v100.pn.pi_);
      if ( !_InterlockedSub(v103 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 24LL))(v103);
    }
  }
  v104 = RBX::Stats::Item::createChildItem(this, "SentTouchPackets");
  v105 = v228;
  v228 = 0;
  v106 = (volatile signed __int32 *)*((_QWORD *)this + 67);
  *((_OWORD *)this + 33) = v105;
  if ( v106 )
  {
    if ( !_InterlockedSub(v106 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v106 + 16LL))(
        v106,
        this,
        v104.pn.pi_);
      if ( !_InterlockedSub(v106 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v106 + 24LL))(v106);
    }
  }
  v107 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v107 + 16LL))(
        v107,
        this,
        v104.pn.pi_);
      if ( !_InterlockedSub(v107 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v107 + 24LL))(v107);
    }
  }
  v108 = (RBX::Stats::Item *)*((_QWORD *)this + 66);
  v109 = RBX::Stats::Item::createBoundChildItem<int,double>(
           v108,
           "Size",
           (const RBX::RunningAverage<int,double> *)(px + 3632));
  v110 = v233;
  if ( v233 )
  {
    if ( !_InterlockedSub(v233 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v110 + 16LL))(
        v110,
        v108,
        v109.pn.pi_);
      if ( !_InterlockedSub(v110 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v110 + 24LL))(v110);
    }
  }
  v111 = (RBX::Stats::Item *)*((_QWORD *)this + 66);
  v112 = RBX::Stats::Item::createBoundChildItem<int,double>(
           v111,
           "WaitingTouches",
           (const RBX::RunningAverage<int,double> *)(px + 3688));
  v113 = v232;
  if ( v232 )
  {
    if ( !_InterlockedSub(v232 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v113 + 16LL))(
        v113,
        v111,
        v112.pn.pi_);
      if ( !_InterlockedSub(v113 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 24LL))(v113);
    }
  }
  v114 = RBX::Stats::Item::createChildItem(this, "Received Packets");
  v115 = v228;
  v228 = 0;
  v116 = (volatile signed __int32 *)*((_QWORD *)this + 93);
  *((_OWORD *)this + 46) = v115;
  if ( v116 )
  {
    if ( !_InterlockedSub(v116 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v116 + 16LL))(
        v116,
        this,
        v114.pn.pi_);
      if ( !_InterlockedSub(v116 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v116 + 24LL))(v116);
    }
  }
  v117 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v117 + 16LL))(
        v117,
        this,
        v114.pn.pi_);
      if ( !_InterlockedSub(v117 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v117 + 24LL))(v117);
    }
  }
  v118 = RBX::Stats::Item::createChildItem(this, "Received Data Packets");
  v119 = v228;
  v228 = 0;
  v120 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  *((_OWORD *)this + 24) = v119;
  if ( v120 )
  {
    if ( !_InterlockedSub(v120 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v120 + 16LL))(
        v120,
        this,
        v118.pn.pi_);
      if ( !_InterlockedSub(v120 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v120 + 24LL))(v120);
    }
  }
  v121 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v121 + 16LL))(
        v121,
        this,
        v118.pn.pi_);
      if ( !_InterlockedSub(v121 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
    }
  }
  v122 = (RBX::Stats::Item *)*((_QWORD *)this + 48);
  v123 = RBX::Stats::Item::createChildItem(v122, "Queue Size");
  v124 = v228;
  v228 = 0;
  v125 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  *((_OWORD *)this + 20) = v124;
  if ( v125 )
  {
    if ( !_InterlockedSub(v125 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v125 + 16LL))(
        v125,
        v122,
        v123.pn.pi_);
      if ( !_InterlockedSub(v125 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v125 + 24LL))(v125);
    }
  }
  v126 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v126 + 16LL))(
        v126,
        v122,
        v123.pn.pi_);
      if ( !_InterlockedSub(v126 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v126 + 24LL))(v126);
    }
  }
  v127 = (RBX::Stats::Item *)*((_QWORD *)this + 48);
  v128 = RBX::Stats::Item::createChildItem(v127, "Instance Size");
  v129 = v228;
  v228 = 0;
  v130 = (volatile signed __int32 *)*((_QWORD *)this + 39);
  *((_OWORD *)this + 19) = v129;
  if ( v130 )
  {
    if ( !_InterlockedSub(v130 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v130 + 16LL))(
        v130,
        v127,
        v128.pn.pi_);
      if ( !_InterlockedSub(v130 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v130 + 24LL))(v130);
    }
  }
  v131 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v131 + 16LL))(
        v131,
        v127,
        v128.pn.pi_);
      if ( !_InterlockedSub(v131 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 24LL))(v131);
    }
  }
  v132 = (RBX::Stats::Item *)*((_QWORD *)this + 48);
  v133 = RBX::Stats::Item::createChildItem(v132, "Waiting Refs");
  v134 = v228;
  v228 = 0;
  v135 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  *((_OWORD *)this + 11) = v134;
  if ( v135 )
  {
    if ( !_InterlockedSub(v135 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v135 + 16LL))(
        v135,
        v132,
        v133.pn.pi_);
      if ( !_InterlockedSub(v135 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 24LL))(v135);
    }
  }
  v136 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v136 + 16LL))(
        v136,
        v132,
        v133.pn.pi_);
      if ( !_InterlockedSub(v136 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v136 + 24LL))(v136);
    }
  }
  v137 = (RBX::Stats::Item *)*((_QWORD *)this + 48);
  v138 = RBX::Stats::Item::createChildItem(v137, "Size");
  v139 = v228;
  v228 = 0;
  v140 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  *((_OWORD *)this + 25) = v139;
  if ( v140 )
  {
    if ( !_InterlockedSub(v140 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v140 + 16LL))(
        v140,
        v137,
        v138.pn.pi_);
      if ( !_InterlockedSub(v140 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 24LL))(v140);
    }
  }
  v141 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v141 + 16LL))(
        v141,
        v137,
        v138.pn.pi_);
      if ( !_InterlockedSub(v141 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v141 + 24LL))(v141);
    }
  }
  v142 = RBX::Stats::Item::createChildItem(this, "Received Physics Packets");
  v143 = v228;
  v228 = 0;
  v144 = (volatile signed __int32 *)*((_QWORD *)this + 81);
  *((_OWORD *)this + 40) = v143;
  if ( v144 )
  {
    if ( !_InterlockedSub(v144 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v144 + 16LL))(
        v144,
        this,
        v142.pn.pi_);
      if ( !_InterlockedSub(v144 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v144 + 24LL))(v144);
    }
  }
  v145 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v145 + 16LL))(
        v145,
        this,
        v142.pn.pi_);
      if ( !_InterlockedSub(v145 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v145 + 24LL))(v145);
    }
  }
  v146 = (RBX::Stats::Item *)*((_QWORD *)this + 80);
  v147 = RBX::Stats::Item::createChildItem(v146, "Average Lag");
  v148 = v228;
  v228 = 0;
  v149 = (volatile signed __int32 *)*((_QWORD *)this + 89);
  *((_OWORD *)this + 44) = v148;
  if ( v149 )
  {
    if ( !_InterlockedSub(v149 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v149 + 16LL))(
        v149,
        v146,
        v147.pn.pi_);
      if ( !_InterlockedSub(v149 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v149 + 24LL))(v149);
    }
  }
  v150 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v150 + 16LL))(
        v150,
        v146,
        v147.pn.pi_);
      if ( !_InterlockedSub(v150 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v150 + 24LL))(v150);
    }
  }
  v151 = (RBX::Stats::Item *)*((_QWORD *)this + 80);
  v152 = RBX::Stats::Item::createChildItem(v151, "Average Buffer Seek");
  v153 = v228;
  v228 = 0;
  v154 = (volatile signed __int32 *)*((_QWORD *)this + 87);
  *((_OWORD *)this + 43) = v153;
  if ( v154 )
  {
    if ( !_InterlockedSub(v154 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v154 + 16LL))(
        v154,
        v151,
        v152.pn.pi_);
      if ( !_InterlockedSub(v154 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v154 + 24LL))(v154);
    }
  }
  v155 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v155 + 16LL))(
        v155,
        v151,
        v152.pn.pi_);
      if ( !_InterlockedSub(v155 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v155 + 24LL))(v155);
    }
  }
  v156 = (RBX::Stats::Item *)*((_QWORD *)this + 80);
  v157 = RBX::Stats::Item::createChildItem(v156, "Max Buffer Seek");
  v158 = v228;
  v228 = 0;
  v159 = (volatile signed __int32 *)*((_QWORD *)this + 85);
  *((_OWORD *)this + 42) = v158;
  if ( v159 )
  {
    if ( !_InterlockedSub(v159 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v159 + 16LL))(
        v159,
        v156,
        v157.pn.pi_);
      if ( !_InterlockedSub(v159 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v159 + 24LL))(v159);
    }
  }
  v160 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v160 + 16LL))(
        v160,
        v156,
        v157.pn.pi_);
      if ( !_InterlockedSub(v160 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v160 + 24LL))(v160);
    }
  }
  v161 = (RBX::Stats::Item *)*((_QWORD *)this + 80);
  v162 = RBX::Stats::Item::createChildItem(v161, "Wrong Order");
  v163 = v228;
  v228 = 0;
  v164 = (volatile signed __int32 *)*((_QWORD *)this + 91);
  *((_OWORD *)this + 45) = v163;
  if ( v164 )
  {
    if ( !_InterlockedSub(v164 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v164 + 16LL))(
        v164,
        v161,
        v162.pn.pi_);
      if ( !_InterlockedSub(v164 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 24LL))(v164);
    }
  }
  v165 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v165 + 16LL))(
        v165,
        v161,
        v162.pn.pi_);
      if ( !_InterlockedSub(v165 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v165 + 24LL))(v165);
    }
  }
  v166 = (RBX::Stats::Item *)*((_QWORD *)this + 80);
  v167 = RBX::Stats::Item::createChildItem(v166, "Size");
  v168 = v228;
  v228 = 0;
  v169 = (volatile signed __int32 *)*((_QWORD *)this + 83);
  *((_OWORD *)this + 41) = v168;
  if ( v169 )
  {
    if ( !_InterlockedSub(v169 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v169 + 16LL))(
        v169,
        v166,
        v167.pn.pi_);
      if ( !_InterlockedSub(v169 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v169 + 24LL))(v169);
    }
  }
  v170 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v170 + 16LL))(
        v170,
        v166,
        v167.pn.pi_);
      if ( !_InterlockedSub(v170 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v170 + 24LL))(v170);
    }
  }
  v171 = RBX::Stats::Item::createChildItem(this, "Sent Cluster Packets");
  v172 = v228;
  v228 = 0;
  v173 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  *((_OWORD *)this + 30) = v172;
  if ( v173 )
  {
    if ( !_InterlockedSub(v173 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v173 + 16LL))(
        v173,
        this,
        v171.pn.pi_);
      if ( !_InterlockedSub(v173 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v173 + 24LL))(v173);
    }
  }
  v174 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v174 + 16LL))(
        v174,
        this,
        v171.pn.pi_);
      if ( !_InterlockedSub(v174 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v174 + 24LL))(v174);
    }
  }
  v175 = (RBX::Stats::Item *)*((_QWORD *)this + 60);
  v176 = RBX::Stats::Item::createBoundChildItem<int,double>(
           v175,
           "Size",
           (const RBX::RunningAverage<int,double> *)(px + 3032));
  v177 = v231;
  if ( v231 )
  {
    if ( !_InterlockedSub(v231 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v177 + 16LL))(
        v177,
        v175,
        v176.pn.pi_);
      if ( !_InterlockedSub(v177 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v177 + 24LL))(v177);
    }
  }
  v178 = RBX::Stats::Item::createChildItem(this, "Received Cluster Packets");
  v179 = v228;
  v228 = 0;
  v180 = (volatile signed __int32 *)*((_QWORD *)this + 63);
  *((_OWORD *)this + 31) = v179;
  if ( v180 )
  {
    if ( !_InterlockedSub(v180 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v180 + 16LL))(
        v180,
        this,
        v178.pn.pi_);
      if ( !_InterlockedSub(v180 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v180 + 24LL))(v180);
    }
  }
  v181 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v181 + 16LL))(
        v181,
        this,
        v178.pn.pi_);
      if ( !_InterlockedSub(v181 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v181 + 24LL))(v181);
    }
  }
  v182 = (RBX::Stats::Item *)*((_QWORD *)this + 62);
  v183 = RBX::Stats::Item::createChildItem(v182, "Size");
  v184 = v228;
  v228 = 0;
  v185 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  *((_OWORD *)this + 32) = v184;
  if ( v185 )
  {
    if ( !_InterlockedSub(v185 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v185 + 16LL))(
        v185,
        v182,
        v183.pn.pi_);
      if ( !_InterlockedSub(v185 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v185 + 24LL))(v185);
    }
  }
  v186 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v186 + 16LL))(
        v186,
        v182,
        v183.pn.pi_);
      if ( !_InterlockedSub(v186 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v186 + 24LL))(v186);
    }
  }
  v187 = RBX::Stats::Item::createChildItem(this, "Received Touch Packets");
  v188 = v228;
  v228 = 0;
  v189 = (volatile signed __int32 *)*((_QWORD *)this + 69);
  *((_OWORD *)this + 34) = v188;
  if ( v189 )
  {
    if ( !_InterlockedSub(v189 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v189 + 16LL))(
        v189,
        this,
        v187.pn.pi_);
      if ( !_InterlockedSub(v189 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 24LL))(v189);
    }
  }
  v190 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v190 + 16LL))(
        v190,
        this,
        v187.pn.pi_);
      if ( !_InterlockedSub(v190 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v190 + 24LL))(v190);
    }
  }
  v191 = (RBX::Stats::Item *)*((_QWORD *)this + 68);
  v192 = RBX::Stats::Item::createChildItem(v191, "Size");
  v193 = v228;
  v228 = 0;
  v194 = (volatile signed __int32 *)*((_QWORD *)this + 71);
  *((_OWORD *)this + 35) = v193;
  if ( v194 )
  {
    if ( !_InterlockedSub(v194 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v194 + 16LL))(
        v194,
        v191,
        v192.pn.pi_);
      if ( !_InterlockedSub(v194 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v194 + 24LL))(v194);
    }
  }
  v195 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v195 + 16LL))(
        v195,
        v191,
        v192.pn.pi_);
      if ( !_InterlockedSub(v195 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 24LL))(v195);
    }
  }
  v196 = v229[0];
  v197 = RBX::Stats::Item::createChildItem((RBX::Stats::Item *)v229[0], "MtuSize");
  v198 = v228;
  v228 = 0;
  v199 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  *((_OWORD *)this + 15) = v198;
  if ( v199 )
  {
    if ( !_InterlockedSub(v199 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v199 + 16LL))(
        v199,
        v196,
        v197.pn.pi_);
      if ( !_InterlockedSub(v199 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 24LL))(v199);
    }
  }
  v200 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v200 + 16LL))(
        v200,
        v196,
        v197.pn.pi_);
      if ( !_InterlockedSub(v200 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 24LL))(v200);
    }
  }
  v201 = RBX::Stats::Item::createChildItem(this, "ElapsedTime");
  v202 = v228;
  v228 = 0;
  v203 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  *((_OWORD *)this + 14) = v202;
  if ( v203 )
  {
    if ( !_InterlockedSub(v203 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v203 + 16LL))(
        v203,
        this,
        v201.pn.pi_);
      if ( !_InterlockedSub(v203 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 24LL))(v203);
    }
  }
  v204 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v204 + 16LL))(
        v204,
        this,
        v201.pn.pi_);
      if ( !_InterlockedSub(v204 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 24LL))(v204);
    }
  }
  v205 = RBX::Stats::Item::createChildItem(this, "MaxPacketLoss");
  v206 = v228;
  v228 = 0;
  v207 = (volatile signed __int32 *)*((_QWORD *)this + 99);
  *((_OWORD *)this + 49) = v206;
  if ( v207 )
  {
    if ( !_InterlockedSub(v207 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v207 + 16LL))(
        v207,
        this,
        v205.pn.pi_);
      if ( !_InterlockedSub(v207 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v207 + 24LL))(v207);
    }
  }
  v208 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v208 + 16LL))(
        v208,
        this,
        v205.pn.pi_);
      if ( !_InterlockedSub(v208 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 24LL))(v208);
    }
  }
  v209 = RBX::Stats::Item::createChildItem(this, "TotalInDataBW");
  v210 = v228;
  v228 = 0;
  v211 = (volatile signed __int32 *)*((_QWORD *)this + 101);
  *((_OWORD *)this + 50) = v210;
  if ( v211 )
  {
    if ( !_InterlockedSub(v211 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v211 + 16LL))(
        v211,
        this,
        v209.pn.pi_);
      if ( !_InterlockedSub(v211 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v211 + 24LL))(v211);
    }
  }
  v212 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v212 + 16LL))(
        v212,
        this,
        v209.pn.pi_);
      if ( !_InterlockedSub(v212 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 24LL))(v212);
    }
  }
  v213 = RBX::Stats::Item::createChildItem(this, "TotalOutDataBW");
  v214 = v228;
  v228 = 0;
  v215 = (volatile signed __int32 *)*((_QWORD *)this + 103);
  *((_OWORD *)this + 51) = v214;
  if ( v215 )
  {
    if ( !_InterlockedSub(v215 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v215 + 16LL))(
        v215,
        this,
        v213.pn.pi_);
      if ( !_InterlockedSub(v215 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v215 + 24LL))(v215);
    }
  }
  v216 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v216 + 16LL))(
        v216,
        this,
        v213.pn.pi_);
      if ( !_InterlockedSub(v216 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v216 + 24LL))(v216);
    }
  }
  v217 = RBX::Stats::Item::createChildItem(this, "TotalRakIn");
  v218 = v228;
  v228 = 0;
  v219 = (volatile signed __int32 *)*((_QWORD *)this + 107);
  *((_OWORD *)this + 53) = v218;
  if ( v219 )
  {
    if ( !_InterlockedSub(v219 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v219 + 16LL))(
        v219,
        this,
        v217.pn.pi_);
      if ( !_InterlockedSub(v219 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 24LL))(v219);
    }
  }
  v220 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v220 + 16LL))(
        v220,
        this,
        v217.pn.pi_);
      if ( !_InterlockedSub(v220 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 24LL))(v220);
    }
  }
  v221 = RBX::Stats::Item::createChildItem(this, "TotalRakOut");
  v222 = v228;
  v228 = 0;
  v223 = (volatile signed __int32 *)*((_QWORD *)this + 109);
  *((_OWORD *)this + 54) = v222;
  if ( v223 )
  {
    if ( !_InterlockedSub(v223 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v223 + 16LL))(
        v223,
        this,
        v221.pn.pi_);
      if ( !_InterlockedSub(v223 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v223 + 24LL))(v223);
    }
  }
  v224 = (volatile signed __int32 *)*((_QWORD *)&v228 + 1);
  if ( *((_QWORD *)&v228 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v228 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v224 + 16LL))(
        v224,
        this,
        v221.pn.pi_);
      if ( !_InterlockedSub(v224 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v224 + 24LL))(v224);
    }
  }
  v225 = RBX::Stats::Item::createBoundChildItem<double>(this, "OutBufferHealth", (const double *)px + 331);
  v226 = v230;
  if ( v230 )
  {
    if ( !_InterlockedSub(v230 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v226 + 16LL))(
        v226,
        this,
        v225.pn.pi_);
      if ( !_InterlockedSub(v226 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v226 + 24LL))(v226);
    }
  }
  v227 = (volatile signed __int32 *)v229[1];
  if ( v229[1]
    && !_InterlockedSub(
          (volatile signed __int32 *)&v229[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::Replicator::Stats *, boost::detail::sp_counted_base *))(*(_QWORD *)v227 + 16LL))(
      v227,
      this,
      v225.pn.pi_);
    if ( !_InterlockedSub(v227 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v227 + 24LL))(v227);
  }
}


// Address: 0xfb4340 | Name: _ZN3RBX7Network10Replicator5Stats6updateEv
void __fastcall RBX::Network::Replicator::Stats::update(RBX::Network::Replicator::Stats *this)
{
  volatile signed __int32 *v1; // r13
  RBX::Network::Replicator::Stats *v2; // rbp
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rbx
  RBX::Stats::Item *v6; // rdi
  __int64 v7; // rcx
  __int64 **v8; // rax
  volatile signed __int32 *v9; // rcx
  __int64 *v10; // r12
  __int64 *v11; // r15
  __int64 v12; // rbp
  volatile signed __int32 *v13; // rbx
  __int64 v14; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v16; // rcx
  __int64 **v17; // rax
  volatile signed __int32 *v18; // rcx
  __int64 *v19; // r12
  __int64 *v20; // r15
  __int64 v21; // rbp
  volatile signed __int32 *v22; // r14
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Stats::Item *v25; // rdi
  RBX::Stats::Item *v26; // rdi
  RBX::Stats::Item *v27; // rdi
  RBX::Stats::Item *v28; // rdi
  RBX::Network::ConcurrentRakPeer *v29; // rdi
  RBX::Stats::Item *v30; // r14
  double BandwidthExceeded; // xmm0_8
  RBX::Stats::Item *v32; // r14
  double CongestionControlExceeded; // xmm0_8
  RBX::Stats::Item *v34; // r14
  RakNet::TimeUS v35; // rax
  float v36; // xmm0_4
  RBX::Stats::Item *v37; // r14
  RBX::Stats::Item *v38; // r14
  RBX::Stats::Item *v39; // rdi
  RBX::Stats::Item *v40; // rdi
  __int64 v41; // rcx
  size_t v42; // rsi
  unsigned __int64 v43; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v44; // [rsp+28h] [rbp-50h]
  double value; // [rsp+30h] [rbp-48h] BYREF
  __int64 v46; // [rsp+38h] [rbp-40h]
  RBX::Network::Replicator::Stats *v47; // [rsp+40h] [rbp-38h]

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 111);
  if ( v1 )
  {
    v2 = this;
    v3 = *((_DWORD *)v1 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v1 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *((_QWORD *)this + 110);
        if ( v5 )
        {
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)this + 92),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2016));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)this + 42),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2656));
          RBX::Stats::Item::formatValue(
            *((RBX::Stats::Item **)this + 46),
            *(double *)(v5 + 2768),
            "%.1f%%",
            100.0 * *(double *)(v5 + 2768));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)this + 48),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2096));
          v6 = (RBX::Stats::Item *)*((_QWORD *)this + 50);
          value = *(double *)(v5 + 2208);
          RBX::Stats::Item::formatValue<double>(v6, &value);
          value = 0.0;
          v7 = *((_QWORD *)v2 + 44);
          v8 = *(__int64 ***)(v7 + 72);
          v47 = v2;
          v46 = v5;
          if ( v8 )
          {
            v9 = *(volatile signed __int32 **)(v7 + 80);
            if ( v9 )
              _InterlockedAdd(v9 + 2, 1u);
            v44 = v9;
            v10 = *v8;
            v11 = v8[1];
            if ( *v8 != v11 )
            {
              do
              {
                v12 = *v10;
                v13 = (volatile signed __int32 *)v10[1];
                if ( v13 )
                  _InterlockedAdd(v13 + 2, 1u);
                v14 = *(_QWORD *)(v12 + 24);
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 304LL))(v12);
                  value = *(double *)(v12 + 128) + value;
                }
                if ( v13 )
                {
                  if ( !_InterlockedSub(v13 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                    if ( !_InterlockedSub(v13 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                  }
                }
                v10 += 2;
              }
              while ( v10 != v11 );
            }
            v2 = v47;
            v5 = v46;
            if ( v44 )
            {
              if ( !_InterlockedSub(v44 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
                if ( !_InterlockedSub(v44 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
              }
            }
          }
          RBX::Stats::Item::formatValue<double>(*((RBX::Stats::Item **)v2 + 44), &value);
          value = 0.0;
          v16 = *((_QWORD *)v2 + 52);
          v17 = *(__int64 ***)(v16 + 72);
          if ( v17 )
          {
            v18 = *(volatile signed __int32 **)(v16 + 80);
            if ( v18 )
              _InterlockedAdd(v18 + 2, 1u);
            v44 = v18;
            v19 = *v17;
            v20 = v17[1];
            if ( *v17 != v20 )
            {
              do
              {
                v21 = *v19;
                v22 = (volatile signed __int32 *)v19[1];
                if ( v22 )
                  _InterlockedAdd(v22 + 2, 1u);
                v23 = *(_QWORD *)(v21 + 24);
                v24 = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24 + 364) )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 304LL))(v21);
                  value = *(double *)(v21 + 128) + value;
                }
                if ( v22 )
                {
                  if ( !_InterlockedSub(v22 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
                    if ( !_InterlockedSub(v22 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
                  }
                }
                v19 += 2;
              }
              while ( v19 != v20 );
            }
            v2 = v47;
            v5 = v46;
            if ( v44 )
            {
              if ( !_InterlockedSub(v44 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
                if ( !_InterlockedSub(v44 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
              }
            }
          }
          RBX::Stats::Item::formatValue<double>(*((RBX::Stats::Item **)v2 + 52), &value);
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 60),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2952));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 62),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2368));
          v25 = (RBX::Stats::Item *)*((_QWORD *)v2 + 64);
          v43 = *(_QWORD *)(v5 + 2480);
          RBX::Stats::Item::formatValue<double>(v25, (const double *)&v43);
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 72),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 3224));
          RBX::Stats::Item::formatValue(
            *((RBX::Stats::Item **)v2 + 74),
            *(double *)(v5 + 3416),
            "%.1f%%",
            100.0 * *(double *)(v5 + 3416));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 76),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 3304));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 80),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2232));
          v26 = (RBX::Stats::Item *)*((_QWORD *)v2 + 82);
          v43 = *(_QWORD *)(v5 + 2344);
          RBX::Stats::Item::formatValue<double>(v26, (const double *)&v43);
          if ( stru_29FD648.value )
          {
            v27 = (RBX::Stats::Item *)*((_QWORD *)v2 + 88);
            v43 = *(_QWORD *)(v5 + 4176);
            RBX::Stats::Item::formatValue<double>(v27, (const double *)&v43);
          }
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 66),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 3552));
          RBX::Stats::Item::formatRate(
            *((RBX::Stats::Item **)v2 + 68),
            (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(v5 + 2504));
          v28 = (RBX::Stats::Item *)*((_QWORD *)v2 + 70);
          v43 = *(_QWORD *)(v5 + 2616);
          RBX::Stats::Item::formatValue<double>(v28, (const double *)&v43);
          v29 = *(RBX::Network::ConcurrentRakPeer **)(v5 + 184);
          if ( v29 )
          {
            v30 = (RBX::Stats::Item *)*((_QWORD *)v2 + 34);
            BandwidthExceeded = RBX::Network::ConcurrentRakPeer::GetBandwidthExceeded(
                                  v29,
                                  *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::key_type *)(v5 + 200));
            RBX::Stats::Item::formatValue(v30, BandwidthExceeded, "%.1f%%", BandwidthExceeded * 100.0);
            v32 = (RBX::Stats::Item *)*((_QWORD *)v2 + 36);
            CongestionControlExceeded = RBX::Network::ConcurrentRakPeer::GetCongestionControlExceeded(
                                          *(RBX::Network::ConcurrentRakPeer **)(v5 + 184),
                                          *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RakNet::SystemAddress,RBX::Network::ConnectionStats> >,RakNet::SystemAddress,RBX::Network::ConnectionStats,RBX::Network::ConcurrentRakPeer::StatsUpdateJob::SystemAddressHasher,std::equal_to<RakNet::SystemAddress> > >::key_type *)(v5 + 200));
            RBX::Stats::Item::formatValue(v32, CongestionControlExceeded, "%.1f%%", CongestionControlExceeded * 100.0);
            RBX::Stats::Item::formatValue(
              *((RBX::Stats::Item **)v2 + 26),
              (double)*(int *)(v5 + 4608),
              "%d avg:%d best:%d",
              *(_DWORD *)(v5 + 4608),
              *(_DWORD *)(v5 + 4604),
              *(_DWORD *)(v5 + 4612));
            RBX::Stats::Item::formatValue<int>(*((RBX::Stats::Item **)v2 + 30), (const int *)(v5 + 4600));
            v34 = (RBX::Stats::Item *)*((_QWORD *)v2 + 28);
            v35 = RakNet::GetTimeUS() - *(_QWORD *)(v5 + 5024);
            if ( (v35 & 0x8000000000000000LL) != 0LL )
              v36 = (float)(int)((v35 >> 1) | v35 & 1) + (float)(int)((v35 >> 1) | v35 & 1);
            else
              v36 = (float)(int)v35;
            *(float *)&v43 = v36 / 1000000.0;
            RBX::Stats::Item::formatValue<float>(v34, (const float *)&v43);
            v37 = (RBX::Stats::Item *)*((_QWORD *)v2 + 20);
            v43 = RBX::Network::Replicator::incomingPacketsCount((const RBX::Network::Replicator *)v5);
            RBX::Stats::Item::formatValue<unsigned long>(v37, &v43);
            v38 = (RBX::Stats::Item *)*((_QWORD *)v2 + 24);
            v43 = RBX::Network::ItemQueue::size((const RBX::Network::ItemQueue *)(v5 + 7976));
            RBX::Stats::Item::formatValue<unsigned long>(v38, &v43);
            v39 = (RBX::Stats::Item *)*((_QWORD *)v2 + 54);
            v43 = *(_QWORD *)(v5 + 2880);
            RBX::Stats::Item::formatValue<double>(v39, (const double *)&v43);
            v40 = (RBX::Stats::Item *)*((_QWORD *)v2 + 40);
            v43 = *(_QWORD *)(v5 + 8520);
            RBX::Stats::Item::formatValue<unsigned long>(v40, &v43);
            v41 = *((_QWORD *)v2 + 112);
            if ( v41 )
              v42 = *((_QWORD *)v2 + 113) / (unsigned __int64)(8 * v41);
            else
              v42 = 0;
            RBX::Stats::Item::formatMem(*((RBX::Stats::Item **)v2 + 38), v42);
            RBX::Stats::Item::formatValue<float>(*((RBX::Stats::Item **)v2 + 98), (const float *)(v5 + 4616));
            RBX::Stats::Item::formatValue<unsigned long>(
              *((RBX::Stats::Item **)v2 + 100),
              (const unsigned __int64 *)(v5 + 4960));
            RBX::Stats::Item::formatValue<unsigned long>(
              *((RBX::Stats::Item **)v2 + 102),
              (const unsigned __int64 *)(v5 + 4952));
            RBX::Stats::Item::formatValue<unsigned long>(
              *((RBX::Stats::Item **)v2 + 106),
              (const unsigned __int64 *)(v5 + 5016));
            RBX::Stats::Item::formatValue<unsigned long>(
              *((RBX::Stats::Item **)v2 + 108),
              (const unsigned __int64 *)(v5 + 5008));
          }
        }
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0xfb7fa0 | Name: _GLOBAL__sub_I_Replicator.StatsItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_StatsItem_cpp()
{
  qword_29FF600 = (__int64)boost::system::generic_category();
  qword_29FF608 = (__int64)boost::system::generic_category();
  qword_29FF610 = (__int64)boost::system::system_category();
  qword_29FF618 = 0x400000004LL;
  dword_29FF620 = 4;
  qword_29FF624 = 0x600000006LL;
  dword_29FF62C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF630);
  qword_29FF650 = -1;
  word_29FF658 = -1;
  xmmword_29FF660 = 0;
  qword_29FF670 = 0;
  qword_29FF670 = (__int64)operator new(0x30u);
  xmmword_29FF660 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF670, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF660, &dso_handle);
}


