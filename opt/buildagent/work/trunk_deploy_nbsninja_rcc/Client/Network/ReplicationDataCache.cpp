// Address: 0xf45830 | Name: _ZN3RBX7Network20ReplicationDataCacheC2ERNS0_14MegaReplicatorE
void __fastcall RBX::Network::ReplicationDataCache::ReplicationDataCache(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::MegaReplicator *megaReplicator)
{
  RBX::SharedTaskQueue v2; // rax
  __m128i v3; // xmm0
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  size_t ThreadCount; // rax
  int v8; // ecx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-78h] BYREF
  __m128i v10; // [rsp+20h] [rbp-68h] BYREF
  RBX::TaskQueueSettings settings; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)this = megaReplicator;
  *((_BYTE *)this + 8) = 0;
  *((_OWORD *)this + 1) = 0x10u;
  *((_DWORD *)this + 8) = 1065353216;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_OWORD *)this + 4) = 0x10u;
  *((_DWORD *)this + 20) = 1065353216;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_BYTE *)this + 104) = 0;
  *((_OWORD *)this + 7) = 0x10u;
  *((_DWORD *)this + 32) = 1065353216;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = (char *)this + 152;
  *((_QWORD *)this + 20) = (char *)this + 152;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 0;
  *((_OWORD *)this + 13) = 0x10u;
  *((_DWORD *)this + 56) = 1065353216;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 35) = 0;
  *(_OWORD *)((char *)this + 340) = 0;
  *(_OWORD *)((char *)this + 324) = 0;
  *(_OWORD *)((char *)this + 308) = 0;
  *(_OWORD *)((char *)this + 292) = 0;
  settings.maxProcessingTimePerCycle.sec = 1.797693134862316e308;
  *(_QWORD *)&settings.maxParallelTasks = 0;
  *(_WORD *)&settings.reschedule = 0;
  arbiter = 0;
  v2 = RBX::TaskScheduler::createTaskQueue(&arbiter, RBX::JobPriority::JobPriority_Default, &settings);
  v3 = _mm_load_si128(&v10);
  v10 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  *(__m128i *)((char *)this + 248) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &arbiter,
        v2.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)v10.m128i_i64[1];
  if ( v10.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v10.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &arbiter,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &arbiter,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  ThreadCount = RBX::TaskScheduler::getThreadCount();
  v8 = 1;
  if ( ThreadCount > 1 )
    v8 = ThreadCount;
  *((_DWORD *)this + 72) = v8;
}


// Address: 0xf45d70 | Name: _ZN3RBX7Network20ReplicationDataCache23invalidateInstanceCacheEPNS0_19MegaReplicationDataEb
void __fastcall RBX::Network::ReplicationDataCache::invalidateInstanceCache(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::MegaReplicationData *mrd,
        bool checkBlobUnderuse)
{
  FLog::Channel v5; // bl
  const void *v6; // rcx
  unsigned int *v7; // rbx
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v16; // [rsp+8h] [rbp-40h] BYREF
  char arg1; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v5 = byte_2A34BA8;
  if ( byte_2A34BA8 )
  {
    RBX::Instance::getFullName((RBX::Instance *)&v16);
    v6 = (v16 & 1) != 0 ? ptr : &arg1;
    FLog::FastLog(
      v5,
      "ReplicationDataCache::invalidateInstanceCache(mrd) : marking mrd(%p) blob invalid for %s",
      mrd,
      v6,
      0);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
  }
  v7 = (unsigned int *)*((_QWORD *)mrd + 8);
  *((_QWORD *)mrd + 8) = 0;
  v8 = *v7;
  v9 = v7[2] - 1;
  v7[2] = v9;
  v10 = *((_QWORD *)v7 + 10);
  v11 = 3LL * *((unsigned int *)mrd + 18);
  v12 = v8 - *(_DWORD *)(v10 + 24LL * *((unsigned int *)mrd + 18) + 4);
  *v7 = v12;
  *(_QWORD *)(v10 + 8 * v11 + 8) = 0;
  *(_DWORD *)(v10 + 8 * v11 + 4) = 0;
  if ( checkBlobUnderuse )
  {
    v13 = v7[1];
    if ( !v9 || v12 < dword_284B4B8 * (int)v13 / 0x64u )
    {
      if ( byte_2A34BA8 )
        FLog::FastLog(
          byte_2A34BA8,
          "Invalidating Blob; totalUncompressedUsedBytess = %d, totalBytes = %d, threshold = %d",
          (const void *)v12,
          (const void *)v13,
          (const void *)dword_284B4B8);
      v14 = *(_QWORD *)(*((_QWORD *)mrd + 1) + 24LL);
      DescriptorPtr = Class_getDescriptorPtr(0);
      RBX::Network::ReplicationDataCache::invalidateBlob(
        this,
        (RBX::Network::ReplicationDataBlob *)v7,
        *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364));
    }
  }
}


// Address: 0xf45ec0 | Name: _ZN3RBX7Network20ReplicationDataCache14invalidateBlobEPNS0_19ReplicationDataBlobEb
void __fastcall RBX::Network::ReplicationDataCache::invalidateBlob(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::ReplicationDataBlob *blob,
        bool isPart)
{
  __int64 v5; // rbp
  __int64 v6; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *v7; // r12
  __int64 v8; // rax
  char *v9; // r14
  char *v10; // rbx
  char *v11; // rbp
  char *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdx
  char *v15; // r12
  void *v16; // rdi
  void *v17; // rdi
  char *v18; // r13
  char *v19; // rbx
  char *v20; // rbp
  char *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rdx
  char *v24; // r12
  void *v25; // rdi
  void *v26; // rdi
  char v27; // [rsp+Ch] [rbp-3Ch]
  char v28; // [rsp+Ch] [rbp-3Ch]

  if ( byte_2A34BA8 )
    FLog::FastLog(byte_2A34BA8, "ReplicationDataCache::invalidateBlob(blob) : marking blob invalid", 0);
  v5 = *((_QWORD *)blob + 10);
  v6 = *((_QWORD *)blob + 11);
  if ( v5 != v6 )
  {
    v7 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 8);
    if ( isPart )
      v7 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 56);
    do
    {
      v8 = *(_QWORD *)(v5 + 8);
      if ( v8 )
      {
        *(_DWORD *)blob -= *(_DWORD *)(v5 + 4);
        *(_DWORD *)(v5 + 4) = 0;
        --*((_DWORD *)blob + 2);
        *(_QWORD *)(v8 + 64) = 0;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::operator[](
          v7,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > >::key_type *)(v5 + 8))->second = *(RBX::Network::MrdConnData *)(v5 + 16);
      }
      v5 += 24;
    }
    while ( v6 != v5 );
  }
  if ( isPart )
  {
    v9 = (char *)this + 176;
    v10 = (char *)*((_QWORD *)this + 23);
    if ( (char *)this + 176 != v10 )
    {
      do
      {
        v11 = (char *)*((_QWORD *)v10 + 1);
        if ( v10 + 16 == (char *)blob )
        {
          while ( v9 != v11 )
          {
            if ( v10 != v11 )
            {
              v27 = 1;
              v12 = v11;
              goto LABEL_18;
            }
            v11 = (char *)*((_QWORD *)v11 + 1);
          }
          v27 = 0;
          v12 = (char *)this + 176;
          if ( v10 == v9 )
            goto LABEL_24;
LABEL_18:
          v13 = *(_QWORD *)v12;
          v14 = *(_QWORD *)v10;
          *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)v12 + 8LL);
          **(_QWORD **)(v13 + 8) = v14;
          do
          {
            v15 = (char *)*((_QWORD *)v10 + 1);
            --*((_QWORD *)this + 24);
            v16 = (void *)*((_QWORD *)v10 + 12);
            if ( v16 )
            {
              *((_QWORD *)v10 + 13) = v16;
              operator delete(v16);
            }
            *((_QWORD *)v10 + 4) = off_287FE18;
            v17 = (void *)*((_QWORD *)v10 + 7);
            if ( v17 )
            {
              *((_QWORD *)v10 + 8) = v17;
              operator delete(v17);
            }
            operator delete(v10);
            v10 = v15;
          }
          while ( v15 != v12 );
LABEL_24:
          if ( v27 )
            v11 = (char *)*((_QWORD *)v12 + 1);
        }
        v10 = v11;
      }
      while ( v9 != v11 );
    }
  }
  else
  {
    v18 = (char *)this + 152;
    v19 = (char *)*((_QWORD *)this + 20);
    if ( (char *)this + 152 != v19 )
    {
      do
      {
        v20 = (char *)*((_QWORD *)v19 + 1);
        if ( v19 + 16 == (char *)blob )
        {
          while ( v18 != v20 )
          {
            if ( v19 != v20 )
            {
              v28 = 1;
              v21 = v20;
              goto LABEL_36;
            }
            v20 = (char *)*((_QWORD *)v20 + 1);
          }
          v28 = 0;
          v21 = (char *)this + 152;
          if ( v19 == v18 )
            goto LABEL_42;
LABEL_36:
          v22 = *(_QWORD *)v21;
          v23 = *(_QWORD *)v19;
          *(_QWORD *)(v23 + 8) = *(_QWORD *)(*(_QWORD *)v21 + 8LL);
          **(_QWORD **)(v22 + 8) = v23;
          do
          {
            v24 = (char *)*((_QWORD *)v19 + 1);
            --*((_QWORD *)this + 21);
            v25 = (void *)*((_QWORD *)v19 + 12);
            if ( v25 )
            {
              *((_QWORD *)v19 + 13) = v25;
              operator delete(v25);
            }
            *((_QWORD *)v19 + 4) = off_287FE18;
            v26 = (void *)*((_QWORD *)v19 + 7);
            if ( v26 )
            {
              *((_QWORD *)v19 + 8) = v26;
              operator delete(v26);
            }
            operator delete(v19);
            v19 = v24;
          }
          while ( v24 != v21 );
LABEL_42:
          if ( v28 )
            v20 = (char *)*((_QWORD *)v21 + 1);
        }
        v19 = v20;
      }
      while ( v18 != v20 );
    }
  }
}


// Address: 0xf46180 | Name: _ZN3RBX7Network20ReplicationDataCache21addToCachePendingListERKN5boost10shared_ptrINS_8InstanceEEEbbb
void __fastcall RBX::Network::ReplicationDataCache::addToCachePendingList(
        RBX::Network::ReplicationDataCache *this,
        const boost::shared_ptr<RBX::Instance> *instance,
        bool listenToChanges,
        bool replicateChildren,
        bool cacheable)
{
  __int64 v5; // r10
  boost::shared_ptr<RBX::Instance>::element_type *px; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // r11
  _QWORD *v9; // rsi
  __int64 v10; // rbx

  v5 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    px = instance->px;
    v7 = 2147483649u
       * ((21
         * ((265
           * ((~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
             + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21))
            ^ ((unsigned __int64)(~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
                                + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
              + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
                                 + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
              + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
                                 + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
               + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21))
              ^ ((unsigned __int64)(~(__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3))
                                  + ((__int64)((__int64)instance->px + ((unsigned __int64)instance->px >> 3)) << 21)) >> 24))) >> 14))) >> 28));
    v8 = *(_QWORD *)(v5 + 8) - 1LL;
    v9 = *(_QWORD **)(*(_QWORD *)(v5 + 40) + 8 * (v8 & v7));
    if ( v9 )
    {
      while ( 1 )
      {
        v9 = (_QWORD *)*v9;
        if ( !v9 )
          break;
        v10 = v9[1];
        if ( v10 == v7 )
        {
          if ( (boost::shared_ptr<RBX::Instance>::element_type *)v9[2] == px )
            goto LABEL_9;
        }
        else if ( (v8 & v10) != (v8 & v7) )
        {
          break;
        }
      }
    }
  }
  v9 = 0;
LABEL_9:
  RBX::Network::ReplicationDataCache::addToCachePendingList(
    this,
    (RBX::Network::MegaReplicationData *)(v9 + 3),
    listenToChanges,
    replicateChildren,
    cacheable);
}


// Address: 0xf46240 | Name: _ZN3RBX7Network20ReplicationDataCache21addToCachePendingListEPNS0_19MegaReplicationDataEbbb
void __fastcall RBX::Network::ReplicationDataCache::addToCachePendingList(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::MegaReplicationData *mrd,
        bool listenToChanges,
        bool replicateChildren,
        bool cacheable)
{
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *v10; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > >::emplace_return v11; // rax
  FLog::Channel v12; // bp
  char v13; // r15
  char *p_arg0; // rbx
  RBX::Network::MegaReplicationData *v15; // r14
  char *v16; // r8
  RBX::Network::MrdConnData v17; // [rsp+0h] [rbp-68h] BYREF
  RBX::Network::MegaReplicationData *args; // [rsp+8h] [rbp-60h] BYREF
  RBX::Guid v19; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  char v21; // [rsp+28h] [rbp-40h] BYREF
  char arg0; // [rsp+29h] [rbp-3Fh] BYREF
  void *v23; // [rsp+38h] [rbp-30h]

  args = mrd;
  if ( *((_QWORD *)mrd + 8) )
    RBX::Network::ReplicationDataCache::invalidateInstanceCache(this, mrd, 1);
  v17.listenToChanges = listenToChanges;
  v17.replicateChildren = replicateChildren;
  if ( cacheable )
  {
    v8 = *(_QWORD *)(*((_QWORD *)mrd + 1) + 24LL);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v10 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 56);
    else
      v10 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 8);
  }
  else
  {
    v10 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 104);
  }
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::emplace_impl<RBX::Network::MegaReplicationData *&,RBX::Network::MrdConnData&>(
          v10,
          &args,
          &args,
          &v17);
  v12 = byte_2A34BA8;
  if ( byte_2A34BA8 && v11.second )
  {
    RBX::Instance::getFullName((RBX::Instance *)&v21);
    v13 = v21;
    p_arg0 = (char *)v23;
    v15 = args;
    RBX::Guid::toString(&v19);
    if ( (v13 & 1) == 0 )
      p_arg0 = &arg0;
    if ( (v19.scope.peerId.peerId & 1) != 0 )
      v16 = (char *)ptr;
    else
      v16 = (char *)&v19 + 1;
    FLog::FastLog(
      v12,
      "ReplicationDataCache::addToCachePendingList(instance) :  inserting instance %s [ mrd = %p, guid=%s] to noBlobNonCacheableMRDMap",
      p_arg0,
      v15,
      v16);
    if ( (v19.scope.peerId.peerId & 1) != 0 )
      operator delete(ptr);
    if ( (v21 & 1) != 0 )
      operator delete(v23);
  }
}


// Address: 0xf463d0 | Name: _ZN3RBX7Network20ReplicationDataCache33removeFromCachePendingListIfExistEPNS0_19MegaReplicationDataE
void __fastcall RBX::Network::ReplicationDataCache::removeFromCachePendingListIfExist(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::MegaReplicationData *mrd)
{
  RBX::Network::MegaReplicationData *v2; // rbx
  FLog::Channel v3; // bp
  const char *v4; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > >::key_type v5; // [rsp+0h] [rbp-38h] BYREF
  char v6; // [rsp+8h] [rbp-30h] BYREF
  char v7; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v2 = mrd;
  v5 = mrd;
  v3 = byte_2A34BA8;
  if ( byte_2A34BA8 )
  {
    RBX::Instance::getFullName((RBX::Instance *)&v6);
    if ( (v6 & 1) != 0 )
      v4 = (const char *)ptr;
    else
      v4 = &v7;
    FLog::FastLogFormatted(
      v3,
      "ReplicationDataCache::removeFromCachePendingListIfExist(mrd) : marking mrd(%p) blob invalid for %s",
      mrd,
      v4);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
    v2 = v5;
  }
  if ( *((_QWORD *)v2 + 8) )
    RBX::Network::ReplicationDataCache::invalidateInstanceCache(this, v2, 1);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 8),
    &v5);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 56),
    &v5);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > *)((char *)this + 104),
    &v5);
}


// Address: 0xf46600 | Name: _ZN3RBX7Network20ReplicationDataCache17generateDataBlobsERNS0_10ReplicatorERNSt3__14listINS0_19ReplicationDataBlobENS4_9allocatorIS6_EEEESA_b
void __fastcall RBX::Network::ReplicationDataCache::generateDataBlobs(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::Replicator *replicator,
        std::list<RBX::Network::ReplicationDataBlob> *notCacheableBlobs,
        std::list<RBX::Network::ReplicationDataBlob> *sharedStringBlobs,
        bool isFirstJoin)
{
  __int64 v7; // rbp
  __int64 v8; // r13
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  std::list<RBX::Network::ReplicationDataBlob> *v11; // r13
  __int64 v12; // rbp
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  __int64 v15; // rdx

  *(_OWORD *)((char *)this + 340) = 0;
  *(_OWORD *)((char *)this + 324) = 0;
  *(_OWORD *)((char *)this + 308) = 0;
  *(_OWORD *)((char *)this + 292) = 0;
  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "ReplicationDataCache::generateDataBlobs : serializing and creating blobs for cacheable instances",
      0);
  RBX::Network::ReplicationDataCache::generateDataBlobsHelper(
    this,
    replicator,
    (boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *)((char *)this + 8),
    (std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 152),
    (RBX::Network::ReplicationCacheCounters *)((char *)this + 292),
    RBX::Network::ReplicationDataBlobCreator::BlobType::CACHEABLE);
  if ( *((_QWORD *)this + 3) )
  {
    v7 = *((_QWORD *)this + 2);
    v8 = *((_QWORD *)this + 6);
    v9 = *(_QWORD **)(v8 + 8 * v7);
    do
    {
      *(_QWORD *)(v8 + 8 * v7) = *v9;
      operator delete(v9);
      --*((_QWORD *)this + 3);
      v9 = *(_QWORD **)(v8 + 8 * v7);
    }
    while ( v9 );
    v10 = *((_QWORD *)this + 2);
    if ( v10 )
      memset(*((void **)this + 6), 0, 8 * v10);
  }
  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "ReplicationDataCache::generateDataBlobs : serializing and creating blobs for part instances",
      0);
  RBX::Network::ReplicationDataCache::invalidateCacheForAwakenParts(this);
  RBX::Network::ReplicationDataCache::generateDataBlobsHelper(
    this,
    replicator,
    (boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *)((char *)this + 56),
    (std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 176),
    (RBX::Network::ReplicationCacheCounters *)((char *)this + 324),
    RBX::Network::ReplicationDataBlobCreator::BlobType::PARTS);
  if ( *((_QWORD *)this + 9) )
  {
    v11 = notCacheableBlobs;
    v12 = *((_QWORD *)this + 8);
    v13 = *((_QWORD *)this + 12);
    v14 = *(_QWORD **)(v13 + 8 * v12);
    do
    {
      *(_QWORD *)(v13 + 8 * v12) = *v14;
      operator delete(v14);
      --*((_QWORD *)this + 9);
      v14 = *(_QWORD **)(v13 + 8 * v12);
    }
    while ( v14 );
    v15 = *((_QWORD *)this + 8);
    notCacheableBlobs = v11;
    if ( v15 )
      memset(*((void **)this + 12), 0, 8 * v15);
  }
  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "ReplicationDataCache::generateDataBlobs : serializing and creating blobs for non-cacheable instances",
      0);
  RBX::Network::ReplicationDataCache::generateDataBlobsHelper(
    this,
    replicator,
    (boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *)((char *)this + 104),
    notCacheableBlobs,
    (RBX::Network::ReplicationCacheCounters *)((char *)this + 308),
    RBX::Network::ReplicationDataBlobCreator::BlobType::NOT_CACHEABLE);
  if ( byte_2A34BA8 )
    FLog::FastLog(
      byte_2A34BA8,
      "ReplicationDataCache::generateDataBlobs : serializing and creating blobs for sharedStrings",
      0);
  RBX::Network::ReplicationDataCache::createSharedStringDataBlob(this, replicator, sharedStringBlobs);
  if ( !isFirstJoin )
    RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndComplete(this, replicator, notCacheableBlobs);
}


// Address: 0xf46800 | Name: _ZN3RBX7Network20ReplicationDataCache23generateDataBlobsHelperERNS0_10ReplicatorERN5boost9unordered13unordered_mapIPNS0_19MegaReplicationDataENS0_11MrdConnDataENS4_4hashIS8_EENSt3__18equal_toIS8_EENSC_9allocatorINSC_4pairIKS8_S9_EEEEEERNSC_4listINS0_19ReplicationDataBlobENSF_ISN_EEEERNS0_24ReplicationCacheCountersENS0_26ReplicationDataBlobCreator8BlobTypeE
void __fastcall RBX::Network::ReplicationDataCache::generateDataBlobsHelper(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::Replicator *replicator,
        boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *mrdMap,
        std::list<RBX::Network::ReplicationDataBlob> *blobs,
        RBX::Network::ReplicationCacheCounters *cacheCounters,
        RBX::Network::ReplicationDataBlobCreator::BlobType blobType)
{
  size_t bucket_count; // rax
  std::vector<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> >>::size_type v8; // r12
  size_t v9; // r14
  int v10; // ebp
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 value; // r9
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer prev; // rsi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer next; // rdi
  int v16; // r8d
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v17; // rdx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v18; // rbp
  RBX::Network::NetworkStream *v19; // rcx
  RBX::Network::NetworkStream *v20; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v21; // rax
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v22; // r13
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v23; // rdx
  RBX::Network::ReplicationDataBlobCreator *v24; // rbx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v25; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v26; // rdi
  int v27; // r13d
  size_t v28; // rcx
  int v29; // ebp
  bool v30; // r12
  _DWORD *v31; // rax
  int v32; // edx
  int v33; // ebx
  std::vector<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> >>::size_type v34; // r12
  void (__fastcall *v35)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v36; // rdx
  __int64 v37; // rbx
  std::vector<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> >>::size_type v38; // rbp
  __m128 v39; // xmm0
  __int64 v40; // rcx
  __m128 v41; // xmm3
  __int64 v42; // r9
  boost::detail::function::vtable_base *v43; // rax
  void (*v44)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rsi
  boost::detail::function::vtable_base *v45; // rdi
  boost::function<void ()> *i; // rdi
  boost::detail::function::vtable_base *vtable; // rcx
  __int128 v49; // [rsp+10h] [rbp-108h] BYREF
  unsigned __int64 v50; // [rsp+20h] [rbp-F8h]
  RBX::Network::ReplicationDataBlobCreator __x; // [rsp+28h] [rbp-F0h] BYREF
  RBX::TaskQueue **v52; // [rsp+70h] [rbp-A8h]
  size_t v53; // [rsp+78h] [rbp-A0h]
  std::move_iterator<boost::function<void ()> *> begin; // [rsp+80h] [rbp-98h] BYREF
  _QWORD v55[3]; // [rsp+88h] [rbp-90h] BYREF
  std::move_iterator<boost::function<void ()> *> end; // [rsp+A0h] [rbp-78h] BYREF
  std::vector<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> >>::size_type v57; // [rsp+A8h] [rbp-70h]
  boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *v58; // [rsp+B0h] [rbp-68h]
  RBX::Network::ReplicationDataCache *v59; // [rsp+B8h] [rbp-60h]
  size_t v60; // [rsp+C0h] [rbp-58h]
  RBX::Network::Replicator *v61; // [rsp+C8h] [rbp-50h]
  RBX::Network::ReplicationCacheCounters *v62; // [rsp+D0h] [rbp-48h]
  RBX::TaskQueue *v63; // [rsp+D8h] [rbp-40h]
  __int64 v64; // [rsp+E0h] [rbp-38h]

  v62 = cacheCounters;
  end.__i = (boost::function<void ()> *)blobs;
  v61 = replicator;
  if ( mrdMap->table_.size_ )
  {
    bucket_count = mrdMap->table_.bucket_count_;
    v8 = *((unsigned int *)this + 72);
    if ( (unsigned int)v8 > (unsigned int)bucket_count )
      v8 = (unsigned int)bucket_count;
    v60 = bucket_count / v8;
    v9 = bucket_count % v8;
    v49 = 0;
    v50 = 0;
    if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 33)) >> 4) < v8 )
      std::vector<boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString>>>::resize(
        (RBX::Network::ReplicationDataCache *)((char *)this + 264),
        v8);
    v53 = v9;
    v58 = mrdMap;
    v59 = this;
    v52 = (RBX::TaskQueue **)((char *)this + 248);
    v10 = 0;
    v11 = 0;
    v57 = v8;
    do
    {
      __x.replicator = v61;
      __x.curBlob = 0;
      __x.dataBlobList.__end_.__prev_ = &__x.dataBlobList.__end_;
      __x.dataBlobList.__end_.__next_ = &__x.dataBlobList.__end_;
      __x.dataBlobList.__size_alloc_.__value_ = 0;
      __x.maxStreamSize = 1000 * byte_285E258;
      memset(&__x.rawBitStream, 0, 20);
      v12 = *((_QWORD *)&v49 + 1);
      if ( *((_QWORD *)&v49 + 1) >= v50 )
      {
        std::vector<RBX::Network::ReplicationDataBlobCreator>::__push_back_slow_path<RBX::Network::ReplicationDataBlobCreator>(
          (std::vector<RBX::Network::ReplicationDataBlobCreator> *)&v49,
          &__x);
      }
      else
      {
        **((_OWORD **)&v49 + 1) = *(_OWORD *)&__x.replicator;
        *(_QWORD *)(v12 + 16) = v12 + 16;
        *(_QWORD *)(v12 + 24) = v12 + 16;
        *(_QWORD *)(v12 + 32) = 0;
        value = __x.dataBlobList.__size_alloc_.__value_;
        if ( __x.dataBlobList.__size_alloc_.__value_ )
        {
          prev = __x.dataBlobList.__end_.__prev_;
          next = __x.dataBlobList.__end_.__next_;
          v16 = v10;
          v17 = __x.dataBlobList.__end_.__next_->__prev_;
          v17->__next_ = __x.dataBlobList.__end_.__prev_->__next_;
          prev->__next_->__prev_ = v17;
          v18 = *(std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> **)(v12 + 16);
          v18->__next_ = next;
          next->__prev_ = v18;
          v10 = v16;
          *(_QWORD *)(v12 + 16) = prev;
          prev->__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)(v12 + 16);
          *(_QWORD *)(v12 + 32) = value;
          __x.dataBlobList.__size_alloc_.__value_ = 0;
        }
        *(_QWORD *)(v12 + 40) = *(_QWORD *)&__x.mrdBeginOffest;
        v19 = __x.rawBitStream.__ptr_.__value_;
        __x.rawBitStream.__ptr_.__value_ = 0;
        *(_QWORD *)(v12 + 48) = v19;
        *(_DWORD *)(v12 + 64) = __x.numOfCompressedBytes;
        *(_QWORD *)(v12 + 56) = *(_QWORD *)&__x.numOfInstances;
        *((_QWORD *)&v49 + 1) += 72LL;
      }
      v64 = v11;
      v20 = __x.rawBitStream.__ptr_.__value_;
      __x.rawBitStream.__ptr_.__value_ = 0;
      if ( v20 )
        (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)v20 + 8LL))(v20);
      if ( __x.dataBlobList.__size_alloc_.__value_ )
      {
        v21 = __x.dataBlobList.__end_.__prev_;
        v22 = __x.dataBlobList.__end_.__next_;
        v23 = __x.dataBlobList.__end_.__next_->__prev_;
        v23->__next_ = __x.dataBlobList.__end_.__prev_->__next_;
        v21->__next_->__prev_ = v23;
        __x.dataBlobList.__size_alloc_.__value_ = 0;
        if ( v22 != (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&__x.dataBlobList )
        {
          do
          {
            v24 = (RBX::Network::ReplicationDataBlobCreator *)v22->__next_;
            v25 = v22[6].__prev_;
            if ( v25 )
            {
              v22[6].__next_ = v25;
              operator delete(v25);
            }
            v22[2].__prev_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)off_287FE18;
            v26 = v22[3].__next_;
            if ( v26 )
            {
              v22[4].__prev_ = v26;
              operator delete(v26);
            }
            operator delete(v22);
            v22 = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)v24;
          }
          while ( v24 != (RBX::Network::ReplicationDataBlobCreator *)&__x.dataBlobList );
        }
      }
      v27 = v10;
      v28 = v53;
      v29 = 0;
      v30 = (_DWORD)v53 == 0;
      if ( (_DWORD)v53 )
        v28 = (unsigned int)(v53 - 1);
      v53 = v28;
      v63 = *v52;
      begin.__i = 0;
      v31 = operator new(0x30u);
      v32 = v64;
      LOBYTE(v29) = v30;
      v33 = v64 + v60 - v29;
      *(_QWORD *)v31 = &v49;
      v31[2] = v27;
      *((_QWORD *)v31 + 2) = v58;
      v31[6] = v32;
      v31[7] = v33;
      v31[8] = blobType;
      *((_QWORD *)v31 + 5) = v59;
      v55[0] = v31;
      begin.__i = (boost::function<void ()> *)off_28844E8;
      RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
        v63,
        (std::move_iterator<boost::function<void ()> *>)&begin,
        (std::move_iterator<boost::function<void ()> *>)&end);
      v34 = v57;
      if ( begin.__i )
      {
        if ( ((__int64)begin.__i & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))((unsigned __int64)begin.__i & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(v55, v55, 2);
        }
        begin.__i = 0;
      }
      v11 = (unsigned int)(v33 + 1);
      v10 = v27 + 1;
    }
    while ( v27 + 1 < (unsigned int)v34 );
    RBX::TaskQueue::waitUntilEmpty(*v52, 1);
    if ( (_DWORD)v34 )
    {
      v36 = v49;
      v37 = 32;
      v38 = 0;
      do
      {
        v39 = (__m128)*(unsigned __int64 *)(v36 + v37 + 24);
        v40 = *(_QWORD *)(v36 + v37);
        v41 = _mm_shuffle_ps(v39, _mm_shuffle_ps((__m128)*(unsigned int *)(v36 + v37 + 32), v39, 48), 132);
        *(__m128i *)v62 = _mm_add_epi32(
                            (__m128i)_mm_shuffle_ps(v41, _mm_shuffle_ps((__m128)_mm_cvtsi32_si128(v40), v41, 32), 36),
                            _mm_loadu_si128((const __m128i *)v62));
        if ( byte_2A34BA8 )
        {
          FLog::FastLogFormatted(
            byte_2A34BA8,
            "ReplicationDataCache::generateDataBlobsHelper : %u Instances packed in %lu blobs",
            _mm_cvtsi128_si32((__m128i)v39),
            v40);
          v36 = v49;
        }
        v42 = *(_QWORD *)(v36 + v37);
        if ( v42 )
        {
          v43 = *(boost::detail::function::vtable_base **)(v36 + v37 - 16);
          v44 = *(void (**)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))(v36 + v37 - 8);
          v45 = *(boost::detail::function::vtable_base **)v44;
          v45[1].manager = v43[1].manager;
          *(_QWORD *)v43[1].manager = v45;
          i = end.__i;
          vtable = end.__i->vtable;
          vtable[1].manager = v44;
          *(_QWORD *)v44 = vtable;
          i->vtable = v43;
          v43[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))i;
          *((_QWORD *)&i->functor.data + 1) += v42;
          *(_QWORD *)(v36 + v37) = 0;
        }
        ++v38;
        v37 += 72;
      }
      while ( v38 < v34 );
    }
    std::__vector_base<RBX::Network::ReplicationDataBlobCreator>::~__vector_base((std::__vector_base<RBX::Network::ReplicationDataBlobCreator> *)&v49);
  }
}


// Address: 0xf46dd0 | Name: _ZN3RBX7Network20ReplicationDataCache29invalidateCacheForAwakenPartsEv
void __fastcall RBX::Network::ReplicationDataCache::invalidateCacheForAwakenParts(
        RBX::Network::ReplicationDataCache *this)
{
  char *v1; // rbx
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  FLog::Channel v9; // bl
  _BYTE *v10; // rdx
  FLog::Channel v11; // bl
  _BYTE *v12; // rdx
  const void *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD **v16; // rdi
  __int64 v17; // rax
  _BYTE v18[120]; // [rsp+0h] [rbp-78h] BYREF

  *(_QWORD *)&v18[24] = &v18[24];
  *(_QWORD *)&v18[32] = &v18[24];
  *(_QWORD *)&v18[40] = 0;
  v1 = (char *)this + 176;
  *(_QWORD *)&v18[48] = this;
  v2 = *((_QWORD *)this + 23);
  if ( (RBX::Network::ReplicationDataCache *)((char *)this + 176) != (RBX::Network::ReplicationDataCache *)v2 )
  {
    *(_QWORD *)&v18[64] = *(_QWORD *)&v18[48] + 56LL;
    *(_QWORD *)&v18[56] = (char *)this + 176;
    do
    {
      v3 = *(_QWORD *)(v2 + 96);
      v4 = *(_QWORD *)(v2 + 104);
      if ( v4 != v3 )
      {
        do
        {
          v5 = *(_QWORD *)(v3 + 8);
          if ( v5 )
          {
            v6 = *(_QWORD *)(v5 + 8);
            v7 = *(_QWORD *)(v6 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              v6 = 0;
            if ( *(_DWORD *)(v6 + 144) || (*(_BYTE *)(v6 + 248) & 2) != 0 )
            {
              v9 = byte_2A34BA8;
              if ( byte_2A34BA8 )
              {
                RBX::Instance::getFullName((RBX::Instance *)v18);
                v10 = &v18[1];
                if ( (v18[0] & 1) != 0 )
                  v10 = *(_BYTE **)&v18[16];
                FLog::FastLog(v9, "Invalidating cache for partInstance %s, as its not sleeping", v10);
                if ( (v18[0] & 1) != 0 )
                  operator delete(*(void **)&v18[16]);
              }
              if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData * const,RBX::Network::MrdConnData>>,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>>>::emplace_impl<RBX::Network::MegaReplicationData *&,RBX::Network::MrdConnData&>(
                     *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > > **)&v18[64],
                     (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> >,RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *> > >::key_type *)(v3 + 8),
                     (RBX::Network::MegaReplicationData **)(v3 + 8),
                     (RBX::Network::MrdConnData *)(v3 + 16)).second )
              {
                v11 = byte_2A34BA8;
                if ( byte_2A34BA8 )
                {
                  RBX::Instance::getFullName((RBX::Instance *)v18);
                  v12 = &v18[1];
                  if ( (v18[0] & 1) != 0 )
                    v12 = *(_BYTE **)&v18[16];
                  FLog::FastLog(
                    v11,
                    "ReplicationDataCache::addToCachePendingList(mrd) : inserting instance %s [ mrd = %p] to noBlobPartMRDMap",
                    v12,
                    *(const void **)(v3 + 8),
                    0);
                  if ( (v18[0] & 1) != 0 )
                    operator delete(*(void **)&v18[16]);
                }
              }
              RBX::Network::ReplicationDataCache::invalidateInstanceCache(
                *(RBX::Network::ReplicationDataCache **)&v18[48],
                *(RBX::Network::MegaReplicationData **)(v3 + 8),
                0);
            }
          }
          v3 += 24;
        }
        while ( v4 != v3 );
        v13 = (const void *)*(unsigned int *)(v2 + 16);
        v1 = *(char **)&v18[56];
        if ( (unsigned int)v13 < dword_284B4B8 * *(_DWORD *)(v2 + 20) / 0x64u )
        {
          if ( byte_2A34BA8 )
            FLog::FastLog(
              byte_2A34BA8,
              "Invalidating whole Blob; totalUncompressedUsedBytess = %d, totalBytes = %d, threshold = %d",
              v13,
              (const void *)*(unsigned int *)(v2 + 20),
              (const void *)dword_284B4B8);
          v14 = operator new(0x18u);
          v14[2] = v2 + 16;
          v14[1] = &v18[24];
          v15 = *(_QWORD *)&v18[24];
          *v14 = *(_QWORD *)&v18[24];
          *(_QWORD *)(v15 + 8) = v14;
          *(_QWORD *)&v18[24] = v14;
          ++*(_QWORD *)&v18[40];
        }
      }
      v2 = *(_QWORD *)(v2 + 8);
    }
    while ( v1 != (char *)v2 );
    while ( *(_QWORD *)&v18[40] )
    {
      RBX::Network::ReplicationDataCache::invalidateBlob(
        *(RBX::Network::ReplicationDataCache **)&v18[48],
        *(RBX::Network::ReplicationDataBlob **)(*(_QWORD *)&v18[32] + 16LL),
        1);
      v16 = *(_QWORD ***)&v18[32];
      v17 = **(_QWORD **)&v18[32];
      *(_QWORD *)(v17 + 8) = *(_QWORD *)(*(_QWORD *)&v18[32] + 8LL);
      *v16[1] = v17;
      --*(_QWORD *)&v18[40];
      operator delete(v16);
    }
  }
}


// Address: 0xf470f0 | Name: _ZN3RBX7Network20ReplicationDataCache26createSharedStringDataBlobERNS0_10ReplicatorERNSt3__14listINS0_19ReplicationDataBlobENS4_9allocatorIS6_EEEE
void __fastcall RBX::Network::ReplicationDataCache::createSharedStringDataBlob(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::Replicator *replicator,
        std::list<RBX::Network::ReplicationDataBlob> *sharedStringBlobs)
{
  __int64 v3; // r14
  __int64 v4; // r15
  const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::key_type *v5; // rdx
  __int64 v6; // rbp
  __int64 v7; // r13
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  const RBX::SharedString *h; // rbx
  unsigned __int64 value; // rax
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer prev; // rcx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer next; // rdx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v15; // rdi
  std::list<RBX::Network::ReplicationDataBlob> *v16; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v17; // rsi
  RBX::Network::NetworkStream *v18; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v19; // rax
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v20; // rbx
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v21; // rdx
  RBX::Network::ReplicationDataBlobCreator *v22; // rbp
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v23; // rdi
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *> *v24; // rdi
  RBX::Network::ReplicationDataBlobCreator v25; // [rsp+0h] [rbp-98h] BYREF
  RBX::Network::ReplicationDataCache *v26; // [rsp+48h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *i; // [rsp+50h] [rbp-48h]
  std::list<RBX::Network::ReplicationDataBlob> *v28; // [rsp+58h] [rbp-40h]
  RBX::Network::Replicator *v29; // [rsp+60h] [rbp-38h]

  v28 = sharedStringBlobs;
  v29 = replicator;
  v25.replicator = replicator;
  v25.curBlob = 0;
  v25.dataBlobList.__end_.__prev_ = &v25.dataBlobList.__end_;
  v25.dataBlobList.__end_.__next_ = &v25.dataBlobList.__end_;
  v25.dataBlobList.__size_alloc_.__value_ = 0;
  v25.maxStreamSize = 1000 * byte_285E258;
  memset(&v25.rawBitStream, 0, 20);
  v3 = *((_QWORD *)this + 33);
  v4 = *((_QWORD *)this + 34);
  v26 = this;
  for ( i = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *)((char *)this + 200);
        v3 != v4;
        v3 += 48 )
  {
    if ( *(_QWORD *)(v3 + 16) )
    {
      v5 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::key_type **)(*(_QWORD *)(v3 + 40) + 8LL * *(_QWORD *)(v3 + 8));
      if ( !v5
        || (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::insert_range_impl<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString>>>(
              i,
              v5 + 2,
              (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<RBX::SharedString> >)v5,
              0),
            *(_QWORD *)(v3 + 16)) )
      {
        v6 = *(_QWORD *)(v3 + 8);
        v7 = *(_QWORD *)(v3 + 40);
        v8 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v7 + 8 * v6);
        do
        {
          *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)(v7 + 8 * v6) = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> >)v8->h;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v8 + 2);
          operator delete(v8);
          --*(_QWORD *)(v3 + 16);
          v8 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v7 + 8 * v6);
        }
        while ( v8 );
        v9 = *(_QWORD *)(v3 + 8);
        if ( v9 )
          memset(*(void **)(v3 + 40), 0, 8 * v9);
      }
    }
  }
  v10 = 0;
  if ( *((_QWORD *)v26 + 27) )
  {
    h = *(const RBX::SharedString **)(*((_QWORD *)v26 + 30) + 8LL * *((_QWORD *)v26 + 26));
    if ( h )
    {
      v10 = 0;
      do
      {
        RBX::Network::ReplicationDataBlobCreator::openBlob(&v25);
        RBX::Network::Replicator::writeASharedString(v25.rawBitStream.__ptr_.__value_, h + 2);
        RBX::Network::ReplicationDataBlobCreator::finalizeBlob(&v25, 0);
        ++v10;
        h = (const RBX::SharedString *)h->flyweight.h.h;
      }
      while ( h );
    }
  }
  RBX::Network::ReplicationDataBlobCreator::finalizeBlob(&v25, 1);
  value = v25.dataBlobList.__size_alloc_.__value_;
  *(__m128i *)((char *)v26 + 340) = _mm_add_epi32(
                                      _mm_unpacklo_epi64(
                                        _mm_unpacklo_epi32(_mm_cvtsi32_si128(v10), _mm_cvtsi32_si128(v25.numOfRawBytes)),
                                        _mm_unpacklo_epi32(
                                          _mm_cvtsi32_si128(v25.numOfCompressedBytes),
                                          _mm_cvtsi32_si128(v25.dataBlobList.__size_alloc_.__value_))),
                                      _mm_loadu_si128((const __m128i *)((char *)v26 + 340)));
  if ( value )
  {
    prev = v25.dataBlobList.__end_.__prev_;
    next = v25.dataBlobList.__end_.__next_;
    v15 = v25.dataBlobList.__end_.__next_->__prev_;
    v15->__next_ = v25.dataBlobList.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v15;
    v16 = v28;
    v17 = v28->__end_.__prev_;
    v17->__next_ = next;
    next->__prev_ = v17;
    v16->__end_.__prev_ = prev;
    prev->__next_ = &v16->__end_;
    v16->__size_alloc_.__value_ += value;
    v25.dataBlobList.__size_alloc_.__value_ = 0;
  }
  RBX::Network::Replicator::populateSharedStringTrackers(
    v29,
    (boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> > *)i);
  v18 = v25.rawBitStream.__ptr_.__value_;
  v25.rawBitStream.__ptr_.__value_ = 0;
  if ( v18 )
    (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)v18 + 8LL))(v18);
  if ( v25.dataBlobList.__size_alloc_.__value_ )
  {
    v19 = v25.dataBlobList.__end_.__prev_;
    v20 = v25.dataBlobList.__end_.__next_;
    v21 = v25.dataBlobList.__end_.__next_->__prev_;
    v21->__next_ = v25.dataBlobList.__end_.__prev_->__next_;
    v19->__next_->__prev_ = v21;
    v25.dataBlobList.__size_alloc_.__value_ = 0;
    if ( v20 != (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)&v25.dataBlobList )
    {
      do
      {
        v22 = (RBX::Network::ReplicationDataBlobCreator *)v20->__next_;
        v23 = v20[6].__prev_;
        if ( v23 )
        {
          v20[6].__next_ = v23;
          operator delete(v23);
        }
        v20[2].__prev_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)off_287FE18;
        v24 = v20[3].__next_;
        if ( v24 )
        {
          v20[4].__prev_ = v24;
          operator delete(v24);
        }
        operator delete(v20);
        v20 = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)v22;
      }
      while ( v22 != (RBX::Network::ReplicationDataBlobCreator *)&v25.dataBlobList );
    }
  }
}


// Address: 0xf47470 | Name: _ZN3RBX7Network20ReplicationDataCache36setMrdConnectionDataAliveAndCompleteERNS0_10ReplicatorERNSt3__14listINS0_19ReplicationDataBlobENS4_9allocatorIS6_EEEE
void __fastcall RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndComplete(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::Replicator *replicator,
        std::list<RBX::Network::ReplicationDataBlob> *notCacheableBlobs)
{
  RBX::Profiler::Token v5; // r12
  RBX::Network::ReplicationDataCache *v6; // rdi
  uint64_t v7; // r13

  if ( !(_BYTE)byte_29FD8F8 && __cxa_guard_acquire(&byte_29FD8F8) )
  {
    qword_29FD8F0 = RBX::Profiler::getToken("Network", "SettingInstanceAlive", -1);
    __cxa_guard_release(&byte_29FD8F8);
  }
  v5 = qword_29FD8F0;
  v6 = (RBX::Network::ReplicationDataCache *)qword_29FD8F0;
  v7 = RBX::Profiler::enterRegion(qword_29FD8F0);
  RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndCompleteForBlobList(
    v6,
    replicator,
    (std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 152));
  RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndCompleteForBlobList(
    v6,
    replicator,
    (std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 176));
  RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndCompleteForBlobList(v6, replicator, notCacheableBlobs);
  RBX::Profiler::leaveRegion(v5, v7);
}


// Address: 0xf47560 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator15getDataBlobListEv
std::list<RBX::Network::ReplicationDataBlob> *__fastcall RBX::Network::ReplicationDataBlobCreator::getDataBlobList(
        RBX::Network::ReplicationDataBlobCreator *this)
{
  return &this->dataBlobList;
}


// Address: 0xf47570 | Name: _ZN3RBX7Network20ReplicationDataCache47setMrdConnectionDataAliveAndCompleteForBlobListERNS0_10ReplicatorERNSt3__14listINS0_19ReplicationDataBlobENS4_9allocatorIS6_EEEE
void __fastcall RBX::Network::ReplicationDataCache::setMrdConnectionDataAliveAndCompleteForBlobList(
        RBX::Network::ReplicationDataCache *this,
        RBX::Network::Replicator *replicator,
        std::list<RBX::Network::ReplicationDataBlob> *blobList)
{
  std::list<RBX::Network::ReplicationDataBlob> *next; // r13
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer prev; // r14
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer i; // r15
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v7; // rcx
  char v8; // r9
  char v9; // r10
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  const RBX::Network::NetworkSchema::ClassInfo *v17; // rsi
  volatile signed __int32 *v18; // rax
  boost::shared_ptr<RBX::Instance> v19; // rdx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v23; // [rsp+8h] [rbp-50h]
  RBX::Network::ReplicationDataCreationMode mode[4]; // [rsp+10h] [rbp-48h] BYREF
  std::list<RBX::Network::ReplicationDataBlob> *v25; // [rsp+20h] [rbp-38h]

  *(_OWORD *)mode = 0;
  next = (std::list<RBX::Network::ReplicationDataBlob> *)blobList->__end_.__next_;
  v25 = blobList;
  if ( blobList != next )
  {
    do
    {
      prev = next[4].__end_.__prev_;
      for ( i = next[4].__end_.__next_;
            prev != i;
            prev = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)((char *)prev + 24) )
      {
        v7 = prev->__next_;
        if ( v7 )
        {
          v8 = (char)prev[1].__prev_;
          v9 = BYTE1(prev[1].__prev_);
          v10 = v7->__next_[1].__next_;
          v11 = *((_QWORD *)replicator + 935);
          v12 = ((*((_QWORD *)replicator + 936) - v11) >> 4) - 1;
          v13 = v12 & ((unsigned __int64)v10 + ((unsigned __int64)v10 >> 3));
          if ( *(std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer *)(v11 + 16 * v13) != v10 )
          {
            v14 = 1;
            do
            {
              v13 = v12 & (v14 + v13);
              ++v14;
            }
            while ( *(std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer *)(v11 + 16 * v13) != v10 );
          }
          v15 = *(unsigned __int16 *)(v11 + 16 * v13 + 8);
          v16 = *((_QWORD *)replicator + 950);
          v17 = (const RBX::Network::NetworkSchema::ClassInfo *)(v16 + 112 * v15);
          if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)replicator + 951) - v16) >> 4) <= v15 )
            v17 = 0;
          cacheOut = (boost::shared_ptr<RBX::Network::CachedBitstream> *)v7->__next_;
          v18 = (volatile signed __int32 *)v7[1].__prev_;
          v23 = v18;
          if ( v18 )
            _InterlockedAdd(v18 + 2, 1u);
          v19.pn.pi_ = (boost::detail::sp_counted_base *)(v8 & 1);
          v19.px = (boost::shared_ptr<RBX::Instance>::element_type *)&cacheOut;
          RBX::Network::Replicator::addReplicationData(
            replicator,
            v17,
            v19,
            v9 & 1,
            0,
            0,
            (RBX::Network::ReplicationDataCreationMode)mode,
            cacheOut);
          v20 = v23;
          if ( v23 )
          {
            if ( !_InterlockedSub(v23 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
              if ( !_InterlockedSub(v20 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            }
          }
        }
      }
      next = (std::list<RBX::Network::ReplicationDataBlob> *)next->__end_.__next_;
    }
    while ( v25 != next );
    v21 = *(volatile signed __int32 **)&mode[2];
    if ( *(_QWORD *)&mode[2] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&mode[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
}


// Address: 0xf477d0 | Name: _ZN3RBX7Network20ReplicationDataCache31serializeInstancesIntoDataBlobsERN5boost9unordered13unordered_mapIPNS0_19MegaReplicationDataENS0_11MrdConnDataENS2_4hashIS6_EENSt3__18equal_toIS6_EENSA_9allocatorINSA_4pairIKS6_S7_EEEEEEjjRNS0_26ReplicationDataBlobCreatorERNS3_13unordered_setINS_12SharedStringENS8_ISN_EENSB_ISN_EENSD_ISN_EEEENSK_8BlobTypeE
void __fastcall RBX::Network::ReplicationDataCache::serializeInstancesIntoDataBlobs(
        RBX::Network::ReplicationDataCache *this,
        boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *mrdMap,
        uint32_t startBucket,
        uint32_t endBucket,
        RBX::Network::ReplicationDataBlobCreator *blobCreator,
        boost::unordered::unordered_set<RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>,std::allocator<RBX::SharedString> > *sharedStringSet,
        RBX::Network::ReplicationDataBlobCreator::BlobType blobType)
{
  uint32_t v8; // ebp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v10; // r13
  size_t v11; // r14
  RBX::Network::MegaReplicationData *v12; // r12
  RBX::SharedString *v13; // rbx
  RBX::SharedString *v14; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *v15; // rbp
  RBX::SharedString *v16; // rbp
  RBX::SharedString *v17; // rdi
  RBX::Network::MrdConnData mrdConnData; // [rsp+Eh] [rbp-6Ah] BYREF
  RBX::SharedString *args[2]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v20; // [rsp+20h] [rbp-58h]
  uint32_t v21; // [rsp+34h] [rbp-44h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > > *p_table; // [rsp+38h] [rbp-40h]
  boost::unordered::unordered_map<RBX::Network::MegaReplicationData *,RBX::Network::MrdConnData,boost::hash<RBX::Network::MegaReplicationData *>,std::equal_to<RBX::Network::MegaReplicationData *>,std::allocator<std::pair<RBX::Network::MegaReplicationData *const,RBX::Network::MrdConnData> > > *v23; // [rsp+40h] [rbp-38h]

  p_table = &sharedStringSet->table_;
  *(_OWORD *)args = 0;
  v20 = 0;
  if ( startBucket <= endBucket )
  {
    v8 = startBucket;
    v21 = endBucket;
    v23 = mrdMap;
    do
    {
      if ( mrdMap->table_.size_ )
      {
        next = mrdMap->table_.buckets_[v8].next_;
        if ( next )
        {
          v10 = next->next_;
          if ( next->next_ )
          {
            v11 = mrdMap->table_.bucket_count_ - 1;
            do
            {
              v12 = (RBX::Network::MegaReplicationData *)v10[2].next_;
              mrdConnData = (RBX::Network::MrdConnData)v10[3].next_;
              RBX::Network::ReplicationDataBlobCreator::openBlob(blobCreator);
              ++blobCreator->numOfInstances;
              RBX::Network::ReplicationDataBlobCreator::serializeInstance(
                blobCreator,
                v12,
                (std::vector<RBX::SharedString> *)args);
              RBX::Network::ReplicationDataBlobCreator::finalizeInstanceWrite(blobCreator, v12, &mrdConnData, blobType);
              RBX::Network::ReplicationDataBlobCreator::finalizeBlob(blobCreator, 0);
              v10 = v10->next_;
            }
            while ( v10 && (v11 & (size_t)v10[1].next_) == v8 );
            endBucket = v21;
            mrdMap = v23;
          }
        }
      }
      ++v8;
    }
    while ( v8 <= endBucket );
  }
  RBX::Network::ReplicationDataBlobCreator::finalizeBlob(blobCreator, 1);
  v13 = args[0];
  v14 = args[1];
  if ( args[0] != args[1] )
  {
    v15 = p_table;
    do
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::emplace_impl<RBX::SharedString const&>(
        v15,
        v13,
        v13);
      ++v13;
    }
    while ( v14 != v13 );
    v13 = args[0];
  }
  if ( v13 )
  {
    v16 = args[1];
    if ( args[1] == v13 )
    {
      v17 = v13;
    }
    else
    {
      do
      {
        --v16;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v16->flyweight.h);
      }
      while ( v13 != v16 );
      v17 = args[0];
    }
    args[1] = v13;
    operator delete(v17);
  }
}


// Address: 0xf47990 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator20packInstanceIntoBlobEPNS0_19MegaReplicationDataERNS0_11MrdConnDataERNSt3__16vectorINS_12SharedStringENS6_9allocatorIS8_EEEENS1_8BlobTypeE
void __fastcall RBX::Network::ReplicationDataBlobCreator::packInstanceIntoBlob(
        RBX::Network::ReplicationDataBlobCreator *this,
        RBX::Network::MegaReplicationData *mrd,
        RBX::Network::MrdConnData *mrdConnData,
        std::vector<RBX::SharedString> *sentSharedStrings,
        RBX::Network::ReplicationDataBlobCreator::BlobType blobType)
{
  RBX::Network::ReplicationDataBlobCreator::openBlob(this);
  ++this->numOfInstances;
  RBX::Network::ReplicationDataBlobCreator::serializeInstance(this, mrd, sentSharedStrings);
  RBX::Network::ReplicationDataBlobCreator::finalizeInstanceWrite(this, mrd, mrdConnData, blobType);
  RBX::Network::ReplicationDataBlobCreator::finalizeBlob(this, 0);
}


// Address: 0xf479e0 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator12finalizeBlobEb
void __fastcall RBX::Network::ReplicationDataBlobCreator::finalizeBlob(
        RBX::Network::ReplicationDataBlobCreator *this,
        bool force)
{
  RBX::Network::NetworkStream *value; // rdi
  int v4; // eax
  RBX::Network::ReplicationDataBlob *curBlob; // rsi
  RBX::Network::ReplicationDataBlob *v6; // r14
  FLog::Channel v7; // bp
  const void *v8; // r15
  int v9; // eax

  if ( this->curBlob )
  {
    value = this->rawBitStream.__ptr_.__value_;
    if ( value )
    {
      if ( !force )
      {
        if ( (float)(*(int (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)value + 24LL))(value) < (float)((float)((float)dword_284B4C8 / 100.0) * (float)(int)this->maxStreamSize) )
          return;
        value = this->rawBitStream.__ptr_.__value_;
      }
      v4 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)value + 24LL))(value);
      curBlob = this->curBlob;
      *(_DWORD *)curBlob = v4;
      *((_DWORD *)curBlob + 1) = v4;
      RBX::Network::Replicator::compressBitStream(
        this->rawBitStream.__ptr_.__value_,
        (RBX::Network::ReplicationDataBlob *)((char *)curBlob + 16),
        byte_284B950);
      this->numOfRawBytes += (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)this->rawBitStream.__ptr_.__value_
                                                                                      + 24LL))(this->rawBitStream.__ptr_.__value_);
      v6 = this->curBlob;
      this->numOfCompressedBytes += *((_DWORD *)v6 + 16);
      v7 = byte_2A34BA8;
      if ( byte_2A34BA8 )
      {
        v8 = (const void *)*((_QWORD *)v6 + 4);
        v9 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)this->rawBitStream.__ptr_.__value_
                                                                      + 24LL))(this->rawBitStream.__ptr_.__value_);
        FLog::FastLogFormatted(
          v7,
          "ReplicationDataCache::Finalize curBlob %p, compressedStream=%p, numOfRawBytes=%d, numOfCompressedBytes=%d, num"
          "OfInstances=%d  ",
          v6,
          v8,
          v9,
          *((_DWORD *)this->curBlob + 16),
          *((_DWORD *)this->curBlob + 2));
      }
      RBX::Network::NetworkStream::Reset(this->rawBitStream.__ptr_.__value_);
      this->mrdBeginOffest = 0;
      this->curBlob = 0;
    }
  }
}


// Address: 0xf47af0 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator8openBlobEv
void __fastcall RBX::Network::ReplicationDataBlobCreator::openBlob(RBX::Network::ReplicationDataBlobCreator *this)
{
  RBX::Network::NetworkStream *v2; // r14
  RBX::Network::NetworkStream *value; // rdi
  char *v4; // rdx
  __int64 v5; // rax
  std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer prev; // rax
  FLog::Channel v7; // al
  _OWORD v8[3]; // [rsp+10h] [rbp-68h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  if ( this->rawBitStream.__ptr_.__value_ )
  {
    if ( this->curBlob )
      return;
    goto LABEL_7;
  }
  v2 = (RBX::Network::NetworkStream *)operator new(0x40u);
  RBX::Network::NetworkStream::NetworkStream(v2);
  value = this->rawBitStream.__ptr_.__value_;
  this->rawBitStream.__ptr_.__value_ = v2;
  if ( value )
    (*(void (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)value + 8LL))(value);
  this->mrdBeginOffest = 0;
  if ( !this->curBlob )
  {
LABEL_7:
    v10 = 0;
    v9 = 0;
    memset(v8, 0, sizeof(v8));
    v11 = 0;
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v8);
    v10 = 0;
    v11 = 0;
    v4 = (char *)operator new(0x78u);
    *((_DWORD *)v4 + 6) = 0;
    *((_QWORD *)v4 + 2) = 0;
    v4[40] = BYTE8(v8[0]);
    *((_QWORD *)v4 + 4) = off_287FE18;
    *(__m256i *)(v4 + 48) = *(__m256i *)&v8[1];
    memset((char *)&v8[1] + 8, 0, 24);
    v5 = v9;
    *(_QWORD *)(v4 + 85) = *(_QWORD *)((char *)&v9 + 5);
    *((_QWORD *)v4 + 10) = v5;
    *((_OWORD *)v4 + 6) = 0;
    *((_QWORD *)v4 + 14) = 0;
    *((_QWORD *)v4 + 1) = &this->dataBlobList;
    prev = this->dataBlobList.__end_.__prev_;
    *(_QWORD *)v4 = prev;
    prev->__next_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)v4;
    this->dataBlobList.__end_.__prev_ = (std::__list_node_base<RBX::Network::ReplicationDataBlob,void *>::__link_pointer)v4;
    ++this->dataBlobList.__size_alloc_.__value_;
    v7 = byte_2A34BA8;
    this->curBlob = (RBX::Network::ReplicationDataBlob *)(v4 + 16);
    if ( v7 )
      FLog::FastLogFormatted(v7, "ReplicationDataCache::Open Blob %p ", v4 + 16);
  }
}


// Address: 0xf47c90 | Name: _ZNK3RBX7Network20ReplicationDataCache21getCacheableDataBlobsEv
const std::list<RBX::Network::ReplicationDataBlob> *__fastcall RBX::Network::ReplicationDataCache::getCacheableDataBlobs(
        const RBX::Network::ReplicationDataCache *this)
{
  return (const std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 152);
}


// Address: 0xf47ca0 | Name: _ZNK3RBX7Network20ReplicationDataCache16getPartBlobCacheEv
const std::list<RBX::Network::ReplicationDataBlob> *__fastcall RBX::Network::ReplicationDataCache::getPartBlobCache(
        const RBX::Network::ReplicationDataCache *this)
{
  return (const std::list<RBX::Network::ReplicationDataBlob> *)((char *)this + 176);
}


// Address: 0xf47cb0 | Name: _ZN3RBX7Network26ReplicationDataBlobCreatorC2ERNS0_10ReplicatorEj
void __fastcall RBX::Network::ReplicationDataBlobCreator::ReplicationDataBlobCreator(
        RBX::Network::ReplicationDataBlobCreator *this,
        RBX::Network::Replicator *replicator,
        const unsigned int maxStreamSize)
{
  this->replicator = replicator;
  this->curBlob = 0;
  this->dataBlobList.__end_.__prev_ = &this->dataBlobList.__end_;
  this->dataBlobList.__end_.__next_ = &this->dataBlobList.__end_;
  this->dataBlobList.__size_alloc_.__value_ = 0;
  this->maxStreamSize = maxStreamSize;
  *(_OWORD *)&this->rawBitStream.__ptr_.__value_ = 0;
  this->numOfCompressedBytes = 0;
}


// Address: 0xf47cf0 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator17serializeInstanceEPNS0_19MegaReplicationDataERNSt3__16vectorINS_12SharedStringENS4_9allocatorIS6_EEEE
void __fastcall RBX::Network::ReplicationDataBlobCreator::serializeInstance(
        RBX::Network::ReplicationDataBlobCreator *this,
        RBX::Network::MegaReplicationData *mrd,
        std::vector<RBX::SharedString> *sentSharedStrings)
{
  FLog::Channel v5; // bp
  char peerId; // r13
  char *v7; // rbx
  char *v8; // rcx
  const RBX::Instance **v9; // r14
  RBX::Network::Replicator *replicator; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  const RBX::Network::NetworkSchema::ClassInfo *v18; // rbx
  RBX::Network::NetworkStream *value; // r13
  const RBX::Instance *Default; // rax
  RBX::Guid *parent; // rax
  RBX::Guid arg0[2]; // [rsp+8h] [rbp-60h] BYREF
  void *v23; // [rsp+18h] [rbp-50h]
  RBX::Guid outByteArray[2]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v5 = byte_2A34BA8;
  if ( byte_2A34BA8 )
  {
    RBX::Instance::getFullName((RBX::Instance *)arg0);
    peerId = arg0[0].scope.peerId.peerId;
    v7 = (char *)v23;
    RBX::Guid::toString(outByteArray);
    if ( (peerId & 1) == 0 )
      v7 = (char *)arg0 + 1;
    if ( (outByteArray[0].scope.peerId.peerId & 1) != 0 )
      v8 = (char *)ptr;
    else
      v8 = (char *)outByteArray + 1;
    FLog::FastLog(v5, "ReplicationDataCache::serializeInstance : serializing %s [%s]", v7, v8, 0);
    if ( (outByteArray[0].scope.peerId.peerId & 1) != 0 )
      operator delete(ptr);
    if ( (arg0[0].scope.peerId.peerId & 1) != 0 )
      operator delete(v23);
  }
  v9 = (const RBX::Instance **)((char *)mrd + 8);
  RBX::Network::IdSerializer::serializeId(
    (RBX::Network::IdSerializer *)this->replicator,
    this->rawBitStream.__ptr_.__value_,
    *((const RBX::Instance **)mrd + 1));
  replicator = this->replicator;
  v11 = *(_QWORD *)(*((_QWORD *)mrd + 1) + 24LL);
  v12 = *((_QWORD *)this->replicator + 935);
  v13 = ((*((_QWORD *)this->replicator + 936) - v12) >> 4) - 1;
  v14 = v13 & (v11 + (v11 >> 3));
  if ( *(_QWORD *)(v12 + 16 * v14) != v11 )
  {
    v15 = 1;
    do
    {
      v14 = v13 & (v15 + v14);
      ++v15;
    }
    while ( *(_QWORD *)(v12 + 16 * v14) != v11 );
  }
  v16 = *(unsigned __int16 *)(v12 + 16 * v14 + 8);
  v17 = *((_QWORD *)replicator + 950);
  v18 = (const RBX::Network::NetworkSchema::ClassInfo *)(v17 + 112 * v16);
  if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)replicator + 951) - v17) >> 4) <= v16 )
    v18 = 0;
  value = this->rawBitStream.__ptr_.__value_;
  LOWORD(arg0[0].scope.peerId.peerId) = *(_WORD *)v18;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)arg0, (unsigned __int8 *)outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(value, outByteArray, 2u);
  Default = RBX::Network::Replicator::getDefault(this->replicator, *(const RBX::Name **)(*((_QWORD *)v18 + 1) + 8LL));
  RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
    this->replicator,
    this->rawBitStream.__ptr_.__value_,
    v18,
    *v9,
    RBX::Network::PropertyGroup::All,
    0,
    Default,
    sentSharedStrings);
  arg0[0] = (RBX::Guid)0xFFFFFFFFLL;
  parent = (RBX::Guid *)(*v9)->parent;
  if ( parent )
    arg0[0] = parent[6];
  RBX::Network::IdSerializer::serializeId(
    (RBX::Network::IdSerializer *)this->replicator,
    this->rawBitStream.__ptr_.__value_,
    arg0);
}


// Address: 0xf47f50 | Name: _ZN3RBX7Network26ReplicationDataBlobCreator21finalizeInstanceWriteEPNS0_19MegaReplicationDataERNS0_11MrdConnDataENS1_8BlobTypeE
void __fastcall RBX::Network::ReplicationDataBlobCreator::finalizeInstanceWrite(
        RBX::Network::ReplicationDataBlobCreator *this,
        RBX::Network::MegaReplicationData *mrd,
        RBX::Network::MrdConnData *mrdConnData,
        RBX::Network::ReplicationDataBlobCreator::BlobType blobType)
{
  RBX::Network::ReplicationDataBlob *curBlob; // rax
  uint32_t mrdBeginOffest; // r12d
  int v8; // r14d
  RBX::Network::MrdConnData v9; // r8
  RBX::Network::ReplicationDataBlob *v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbp
  void *v14; // rsi
  signed __int64 v15; // rbx
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // rax
  __int64 v20; // rdx
  char *v21; // rdi
  char *v22; // r12
  RBX::Network::MrdConnData v23; // [rsp+Ch] [rbp-4Ch]
  int v24; // [rsp+Eh] [rbp-4Ah]
  __int16 v25; // [rsp+12h] [rbp-46h]
  uint32_t v26; // [rsp+14h] [rbp-44h]
  void *src; // [rsp+18h] [rbp-40h]

  if ( blobType == RBX::Network::ReplicationDataBlobCreator::BlobType::CACHEABLE
    || blobType == RBX::Network::ReplicationDataBlobCreator::BlobType::PARTS )
  {
    curBlob = this->curBlob;
    *((_QWORD *)mrd + 8) = curBlob;
    *((_DWORD *)mrd + 18) = -1431655765 * ((*((_QWORD *)curBlob + 11) - *((_QWORD *)curBlob + 10)) >> 3);
  }
  mrdBeginOffest = this->mrdBeginOffest;
  v8 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)this->rawBitStream.__ptr_.__value_ + 24LL))(this->rawBitStream.__ptr_.__value_)
     - mrdBeginOffest;
  v9 = *mrdConnData;
  v10 = this->curBlob;
  v11 = *((_QWORD *)v10 + 11);
  v12 = *((_QWORD *)v10 + 12);
  if ( v11 == v12 )
  {
    v26 = mrdBeginOffest;
    v13 = 0xAAAAAAAAAAAAAAALL;
    v14 = (void *)*((_QWORD *)v10 + 10);
    v15 = v11 - (_QWORD)v14;
    v16 = 0xAAAAAAAAAAAAAAABLL * (v15 >> 3);
    if ( v16 + 1 > 0xAAAAAAAAAAAAAAALL )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)v10 + 80);
      JUMPOUT(0xF4814A);
    }
    v17 = 0xAAAAAAAAAAAAAAABLL * ((v12 - (__int64)v14) >> 3);
    if ( v17 > 0x555555555555554LL )
      goto LABEL_11;
    v18 = 2 * v17;
    if ( v18 < v16 + 1 )
      v18 = v16 + 1;
    v13 = v18;
    if ( v18 )
    {
LABEL_11:
      src = (void *)*((_QWORD *)v10 + 10);
      v23 = v9;
      v19 = (char *)operator new(24 * v13);
      v20 = v13;
      v9 = v23;
      v14 = src;
    }
    else
    {
      v20 = 0;
      v19 = 0;
    }
    v21 = &v19[8 * (v15 >> 3)];
    v22 = &v19[24 * v20];
    *(_DWORD *)v21 = v26;
    *((_DWORD *)v21 + 1) = v8;
    *((_QWORD *)v21 + 1) = mrd;
    *((RBX::Network::MrdConnData *)v21 + 8) = v9;
    *((_WORD *)v21 + 11) = v25;
    *(_DWORD *)(v21 + 18) = v24;
    if ( v15 > 0 )
      memcpy(&v21[24 * (v15 / -24)], v14, v15);
    *((_QWORD *)v10 + 10) = &v21[24 * (v15 / -24)];
    *((_QWORD *)v10 + 11) = v21 + 24;
    *((_QWORD *)v10 + 12) = v22;
    if ( v14 )
      operator delete(v14);
  }
  else
  {
    *(_DWORD *)v11 = mrdBeginOffest;
    *(_DWORD *)(v11 + 4) = v8;
    *(_QWORD *)(v11 + 8) = mrd;
    *(RBX::Network::MrdConnData *)(v11 + 16) = v9;
    *(_WORD *)(v11 + 22) = v25;
    *(_DWORD *)(v11 + 18) = v24;
    *((_QWORD *)v10 + 11) += 24LL;
  }
  ++*((_DWORD *)this->curBlob + 2);
  this->mrdBeginOffest = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)this->rawBitStream.__ptr_.__value_
                                                                                  + 24LL))(this->rawBitStream.__ptr_.__value_);
}


// Address: 0xf49b90 | Name: _GLOBAL__sub_I_ReplicationDataCache.cpp
void __cdecl GLOBAL__sub_I_ReplicationDataCache_cpp()
{
  qword_29FD870 = (__int64)boost::system::generic_category();
  qword_29FD878 = (__int64)boost::system::generic_category();
  qword_29FD880 = (__int64)boost::system::system_category();
  qword_29FD888 = 0x400000004LL;
  dword_29FD890 = 4;
  qword_29FD894 = 0x600000006LL;
  dword_29FD89C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FD8A0);
  qword_29FD8C0 = -1;
  word_29FD8C8 = -1;
  xmmword_29FD8D0 = 0;
  qword_29FD8E0 = 0;
  qword_29FD8E0 = (__int64)operator new(0x30u);
  xmmword_29FD8D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FD8E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FD8D0, &dso_handle);
  dword_29FD8E8 = FLog::RegisterInt(
                    "JoinBlobInvalidateThresholdPercent",
                    &dword_284B4B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FD8EC = FLog::RegisterInt(
                    "JoinDataItemEstimatedCompressionRatioHundreths",
                    &dword_284B4C8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


