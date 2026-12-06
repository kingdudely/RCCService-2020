// Address: 0xf12990 | Name: _ZN3RBX7Network19MegaReplicationData17prepareForRemovalEv
void __fastcall RBX::Network::MegaReplicationData::prepareForRemoval(RBX::Network::MegaReplicationData *this)
{
  _DWORD *v2; // rdi
  _DWORD *v3; // rdi

  rbx::signals::connection::disconnect((const rbx::signals::connection *)this);
  v2 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *v2 = 2;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v2 + 14));
  }
  v3 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    *v3 = 2;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v3 + 14));
  }
}


// Address: 0xf129d0 | Name: _ZN3RBX7Network19MegaReplicationData8markDeadERNS0_24ReplicatorConnectionDataE
bool __fastcall RBX::Network::MegaReplicationData::markDead(
        RBX::Network::MegaReplicationData *this,
        RBX::Network::ReplicatorConnectionData *data)
{
  char v2; // al

  data->alive = 0;
  --*((_DWORD *)this + 14);
  if ( !stru_29FDC70.value )
    return *((_BYTE *)data + 19) & 1;
  data->instanceIsComplete = 0;
  v2 = *((_BYTE *)data + 19) & 0xFB;
  *((_BYTE *)data + 19) = v2;
  data->numCompleteChildren = 0;
  return v2 & 1;
}


// Address: 0xf12a00 | Name: _ZN3RBX7Network14MegaReplicator21onCombinedSignalEventEPNS0_19MegaReplicationDataEPKNS_8Instance19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalEvent(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdx

  *((_BYTE *)data + 76) = 1;
  v3 = *((_QWORD *)data + 10);
  v4 = *((_QWORD *)data + 11);
  if ( v4 != v3 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      if ( *(_BYTE *)(v3 + 24 * v7 + 16) && *(_BYTE *)(v3 + 24 * v7 + 17) )
      {
        RBX::Network::Replicator::megaOnEventInvocation(
          *(RBX::Network::Replicator **)(*((_QWORD *)this + 29) + 8 * v7),
          (const boost::shared_ptr<RBX::Instance> *)((char *)data + 8),
          *(const RBX::Network::NetworkSchema::ClassInfo **)(v3 + 24 * v7),
          (const RBX::Instance::EventInvocationSignalData *)genericData);
        v3 = *((_QWORD *)data + 10);
        v4 = *((_QWORD *)data + 11);
      }
      v7 = v6++;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v4 - v3) >> 3) > v7 );
  }
  *((_BYTE *)data + 76) = 0;
}


// Address: 0xf12aa0 | Name: _ZN3RBX7Network14MegaReplicator24onCombinedSignalPropertyEPNS0_19MegaReplicationDataEPKNS_8Instance19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalProperty(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  _DWORD *v5; // rdi
  _DWORD *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  const RBX::Guid v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  const RBX::Guid v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v16; // r14
  char v17; // r13
  __int64 v18; // rbx
  __int64 v19; // r15
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  FLog::Channel v23; // bl
  const void *v24; // rdx
  RBX::Network::ReplicationDataCache *v25; // rbx
  bool isInstanceCacheableForJoin; // al
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // ebp
  unsigned __int64 v30; // rdx
  FLog::Channel v31; // bl
  const void *v32; // rdx
  char v34; // [rsp+8h] [rbp-50h] BYREF
  _BYTE arg0[15]; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  const RBX::Instance::ICombinedSignalData *v37; // [rsp+20h] [rbp-38h]

  v5 = (_DWORD *)*((_QWORD *)data + 5);
  if ( v5 )
  {
    *v5 = 0;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v5 + 14));
  }
  v6 = (_DWORD *)*((_QWORD *)data + 3);
  if ( v6 )
  {
    *v6 = 0;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v6 + 14));
  }
  v7 = *((_QWORD *)genericData[1]._vptr$ICombinedSignalData + 8);
  if ( !(_BYTE)byte_29FC380 && __cxa_guard_acquire(&byte_29FC380) )
  {
    qword_29FC378 = (__int64)RBX::Name::lookup("Object");
    __cxa_guard_release(&byte_29FC380);
  }
  if ( *(_QWORD *)(v7 + 8) == qword_29FC378
    && RBX::Network::Replicator::canReplicateProperty(
         *((_BYTE *)this + 648),
         (const RBX::Reflection::PropertyDescriptor *)genericData[1]._vptr$ICombinedSignalData) )
  {
    v8 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*genericData[1]._vptr$ICombinedSignalData + 18))(
           genericData[1]._vptr$ICombinedSignalData,
           *((_QWORD *)data + 1));
    v9 = *(const RBX::Guid *)(*((_QWORD *)data + 1) + 48LL);
    if ( v8 )
    {
      v10 = *(_QWORD *)(v8 + 48);
      v11 = v10 & 0xFFFFFFFF00000000LL;
    }
    else
    {
      LODWORD(v10) = -1;
      v11 = 0;
    }
    v12 = (const RBX::Guid)(v11 | (unsigned int)v10);
    RBX::Network::MegaReplicator::updateInstanceReferences(
      this,
      v9,
      v12,
      (const RBX::Reflection::PropertyDescriptor *)genericData[1]._vptr$ICombinedSignalData);
  }
  if ( (RBX::Reflection::PropertyDescriptor *)genericData[1]._vptr$ICombinedSignalData != &stru_2AAD540 )
  {
    *((_BYTE *)data + 76) = 1;
    if ( stru_29FFED0.value && *((_QWORD *)this + 7) )
    {
      v13 = *((_QWORD *)data + 1);
      v37 = genericData;
      do
      {
        v13 = *(_QWORD *)(v13 + 88);
        if ( !v13 )
        {
          v17 = 1;
          goto LABEL_22;
        }
        v14 = *(_QWORD *)(v13 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
      }
      while ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) );
      if ( *(_BYTE *)(v13 + 1064) )
      {
        v16 = *((_BYTE *)this + 648) == 0;
        v17 = 0;
        goto LABEL_23;
      }
      v17 = 0;
LABEL_22:
      v16 = 0;
LABEL_23:
      v18 = *((_QWORD *)data + 1);
      if ( v18 )
      {
        while ( 1 )
        {
          if ( v16 )
          {
            v19 = *(_QWORD *)(v18 + 24);
            v20 = Class_getDescriptorPtr(0);
            if ( !((unsigned __int8)v17
                 | (*(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20 + 364))) )
            {
              v21 = *(_QWORD *)(v18 + 24);
              v22 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22 + 364) )
                break;
            }
          }
          v18 = *(_QWORD *)(v18 + 88);
          if ( !v18 )
            goto LABEL_28;
        }
        v31 = byte_2A34B60;
        genericData = v37;
        if ( byte_2A34B60 )
        {
          RBX::Instance::getFullName((RBX::Instance *)&v34);
          v32 = (v34 & 1) != 0 ? ptr : arg0;
          FLog::FastLog(
            v31,
            "onCombinedSignalProperty():: instance MRD for instance %s must not exist in mrdCache",
            v32);
          if ( (v34 & 1) != 0 )
            operator delete(ptr);
        }
      }
      else
      {
LABEL_28:
        v23 = byte_2A34B60;
        genericData = v37;
        if ( byte_2A34B60 )
        {
          RBX::Instance::getFullName((RBX::Instance *)&v34);
          v24 = (v34 & 1) != 0 ? ptr : arg0;
          FLog::FastLog(v23, "onCombinedSignalProperty()::Adding instance MRD for instance %s to BlobCacheMRPMap", v24);
          if ( (v34 & 1) != 0 )
            operator delete(ptr);
        }
        v25 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)this + 71);
        isInstanceCacheableForJoin = RBX::Network::MegaReplicator::isInstanceCacheableForJoin(
                                       this,
                                       *((const RBX::Instance **)data + 1));
        RBX::Network::ReplicationDataCache::addToCachePendingList(v25, data, 1, 1, isInstanceCacheableForJoin);
      }
    }
    v27 = *((_QWORD *)data + 10);
    v28 = *((_QWORD *)data + 11);
    if ( v28 != v27 )
    {
      v29 = 1;
      v30 = 0;
      do
      {
        if ( *(_BYTE *)(v27 + 24 * v30 + 16) )
        {
          if ( *(_BYTE *)(v27 + 24 * v30 + 17) )
          {
            RBX::Network::Replicator::megaOnPropertyChanged(
              *(RBX::Network::Replicator **)(*((_QWORD *)this + 29) + 8 * v30),
              (const boost::shared_ptr<RBX::Instance> *)((char *)data + 8),
              *(const RBX::Network::NetworkSchema::ClassInfo **)(v27 + 24 * v30),
              (const RBX::Instance::PropertyChangedSignalData *)genericData);
            v27 = *((_QWORD *)data + 10);
            v28 = *((_QWORD *)data + 11);
          }
        }
        v30 = v29++;
      }
      while ( 0xAAAAAAAAAAAAAAABLL * ((v28 - v27) >> 3) > v30 );
    }
    *((_BYTE *)data + 76) = 0;
  }
}


// Address: 0xf12e70 | Name: _ZN3RBX7Network14MegaReplicator24updateInstanceReferencesENS_4GuidES2_PKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Network::MegaReplicator::updateInstanceReferences(
        RBX::Network::MegaReplicator *this,
        RBX::Guid referringInstanceGuid,
        RBX::Guid instanceGuid,
        const RBX::Reflection::PropertyDescriptor *propDesc)
{
  std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *v6; // r14
  std::__tree_iterator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__tree_node<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_iterator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__tree_node<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,void *> *,long>::__iter_pointer v8; // r15
  std::__wrap_iter<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type left; // rbx
  std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>>::const_iterator v10; // rsi
  std::__tree_iterator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__tree_node<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,void *> *,long>::__iter_pointer v11; // rbp
  std::__tree_iterator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__tree_node<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,void *> *,long>::__iter_pointer v12; // rax
  std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *v13; // rcx
  std::__wrap_iter<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type v14; // rsi
  std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbp
  __int64 v18; // rax
  const RBX::Guid *v19; // rbp
  const RBX::Guid *v20; // r14
  bool v21; // al
  std::tuple<> __args; // [rsp+8h] [rbp-70h] BYREF
  std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>>::value_type v23; // [rsp+10h] [rbp-68h] BYREF
  std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *v24; // [rsp+20h] [rbp-58h]
  RBX::Guid other; // [rsp+28h] [rbp-50h] BYREF
  RBX::Guid __k; // [rsp+30h] [rbp-48h] BYREF
  std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *v27; // [rsp+38h] [rbp-40h]
  const RBX::Guid *v28; // [rsp+40h] [rbp-38h]

  __k = referringInstanceGuid;
  other = instanceGuid;
  if ( propDesc != &stru_2AAD540 )
  {
    v6 = (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)((char *)this + 624);
    v23.first = (RBX::Guid)&__k;
    ptr = std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>::__emplace_unique_key_args<RBX::Guid,std::piecewise_construct_t const&,std::tuple<RBX::Guid const&>,std::tuple<>>(
            (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)this
          + 26,
            &__k,
            &stru_49CAB7,
            (std::tuple<const RBX::Guid &> *)&v23,
            &__args).first.__ptr_;
    v8 = ptr;
    left = (std::__wrap_iter<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type)ptr[5].__left_;
    v10.__i = (std::__wrap_iter<const std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type)ptr[6].__left_;
    if ( left != v10.__i )
    {
      while ( left->second != propDesc )
      {
        if ( v10.__i == ++left )
          goto LABEL_11;
      }
    }
    if ( left == v10.__i )
    {
LABEL_11:
      v23.first = instanceGuid;
      v23.second = propDesc;
      left = std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>::insert(
               (std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *)&ptr[5],
               v10,
               &v23).__i;
    }
    else if ( instanceGuid.scope.peerId.peerId != -1 || !RBX::Guid::operator==(&left->first, &other) )
    {
      v24 = (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)((char *)this + 624);
      v23.first = (RBX::Guid)left;
      v11 = std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::__emplace_unique_key_args<RBX::Guid,std::piecewise_construct_t const&,std::tuple<RBX::Guid const&>,std::tuple<>>(
              (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)this
            + 25,
              &left->first,
              &stru_49CAB7,
              (std::tuple<const RBX::Guid &> *)&v23,
              &__args).first.__ptr_;
      v23.first = __k;
      v23.second = propDesc;
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > *)&v11[5],
        &v23);
      if ( !v11[7].__left_ )
      {
        v27 = (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)((char *)this + 600);
        v19 = (const RBX::Guid *)*((_QWORD *)this + 76);
        if ( v19 )
        {
          v20 = (const RBX::Guid *)((char *)this + 608);
          v28 = (const RBX::Guid *)((char *)this + 608);
          do
          {
            v21 = RBX::Guid::operator<(v19 + 4, &left->first);
            if ( !v21 )
              v20 = v19;
            v19 = (const RBX::Guid *)v19[v21];
          }
          while ( v19 );
          if ( v20 != v28 && !RBX::Guid::operator<(&left->first, v20 + 4) )
            std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::erase(
              v27,
              (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > >::const_iterator)v20);
        }
      }
      v6 = v24;
    }
    if ( other.scope.peerId.peerId == -1 )
    {
      v13 = (std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *)v8[6].__left_;
      if ( &left[1] != v13 )
      {
        v14 = left;
        v15 = left + 1;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v13 - 32 - (_DWORD)left) >> 4) + 1) & 3) != 0 )
        {
          v16 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v13 - 32 - (_DWORD)left) >> 4) + 1) & 3);
          v15 = left + 1;
          do
          {
            v15[-1] = *v15;
            ++v15;
            ++v16;
          }
          while ( v16 );
          v14 = v15 - 1;
        }
        if ( (unsigned __int64)((char *)&v13[-2] - (char *)left) >= 0x30 )
        {
          v17 = 0;
          do
          {
            v14[v17].first.scope.peerId.peerId = v15[v17].first.scope.peerId.peerId;
            v14[v17].first.index = v15[v17].first.index;
            v14[v17].second = v15[v17].second;
            v14[v17 + 1].first.scope.peerId.peerId = v15[v17 + 1].first.scope.peerId.peerId;
            v14[v17 + 1].first.index = v15[v17 + 1].first.index;
            v14[v17 + 1].second = v15[v17 + 1].second;
            v14[v17 + 2].first.scope.peerId.peerId = v15[v17 + 2].first.scope.peerId.peerId;
            v14[v17 + 2].first.index = v15[v17 + 2].first.index;
            v14[v17 + 2].second = v15[v17 + 2].second;
            v14[v17 + 3].first.scope.peerId.peerId = v15[v17 + 3].first.scope.peerId.peerId;
            v14[v17 + 3].first.index = v15[v17 + 3].first.index;
            v14[v17 + 3].second = v15[v17 + 3].second;
            v18 = (__int64)&v15[v17 + 4];
            v17 += 4;
          }
          while ( (std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *)v18 != v13 );
        }
        left = (std::__wrap_iter<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type)((char *)left + (((char *)&v13[-1] - (char *)&left[1]) & 0xFFFFFFFFFFFFFFF0LL) + 16);
      }
      v8[6].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)left;
      if ( (std::__wrap_iter<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> *>::iterator_type)v8[5].__left_ == left )
        std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>::__erase_unique<RBX::Guid>(
          v6,
          &__k);
    }
    else
    {
      left->first = other;
      v23.first = (RBX::Guid)&other;
      v12 = std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::__emplace_unique_key_args<RBX::Guid,std::piecewise_construct_t const&,std::tuple<RBX::Guid const&>,std::tuple<>>(
              (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)this
            + 25,
              &other,
              &stru_49CAB7,
              (std::tuple<const RBX::Guid &> *)&v23,
              &__args).first.__ptr_;
      v23.first = __k;
      v23.second = propDesc;
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::emplace_impl<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > *)&v12[5],
        &v23,
        &v23);
    }
  }
}


// Address: 0xf13170 | Name: _ZN3RBX7Network14MegaReplicator25isAncestorSentInJoinCacheEPKNS_8InstanceEbb
bool __fastcall RBX::Network::MegaReplicator::isAncestorSentInJoinCache(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance,
        bool isDescendantOfWorkspace,
        bool isStreamingOn)
{
  bool v4; // r14
  const RBX::Instance *v6; // rbx
  bool v7; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax

  v4 = 1;
  if ( instance )
  {
    v6 = instance;
    v7 = !isDescendantOfWorkspace;
    while ( 1 )
    {
      if ( isStreamingOn )
      {
        descriptor = v6->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( !v7
          && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v10 = v6->descriptor;
          v11 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11 + 364) )
            break;
        }
      }
      v6 = v6->parent;
      if ( !v6 )
        return v4;
    }
    return 0;
  }
  return v4;
}


// Address: 0xf13210 | Name: _ZN3RBX7Network14MegaReplicator26isInstanceCacheableForJoinEPKNS_8InstanceE
bool __fastcall RBX::Network::MegaReplicator::isInstanceCacheableForJoin(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  __int64 v4; // rax
  __int64 v5; // rcx
  const RBX::Reflection::ClassDescriptor *v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbp
  RBX::Reflection::ClassDescriptor *v14; // rax
  bool v15; // bp
  _QWORD *v17; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v18; // [rsp+8h] [rbp-20h]

  RBX::Network::Server::getNetworkSchemaInfo(*((RBX::Network::Server **)this + 7));
  descriptor = instance->descriptor;
  v4 = v17[16];
  v5 = v17[17];
  if ( v4 == v5 )
    goto LABEL_9;
  v6 = (const RBX::Reflection::ClassDescriptor *)v17[20];
  if ( descriptor == v6 )
    goto LABEL_9;
  v7 = ((v5 - v4) >> 3) - 1;
  v8 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
  v9 = 0;
  while ( 1 )
  {
    v10 = v7 & v8;
    v11 = *(const RBX::Reflection::ClassDescriptor **)(v4 + 8 * v10);
    if ( v11 == descriptor )
      break;
    if ( v11 != v6 )
    {
      v8 = v9 + v10 + 1;
      if ( ++v9 <= v7 )
        continue;
    }
    goto LABEL_9;
  }
  if ( !(8 * v10 + v4) )
  {
LABEL_9:
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !instance
      || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( !stru_2A1B9A0.value
        || (v13 = instance->descriptor, v14 = Class_getDescriptorPtr(0), !instance)
        || *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                               + 364) )
      {
        v15 = 1;
        goto LABEL_16;
      }
    }
  }
  v15 = 0;
LABEL_16:
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v18 + 16LL))();
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v18 + 24LL))();
    }
  }
  return v15;
}


// Address: 0xf13380 | Name: _ZN3RBX7Network14MegaReplicator25onCombinedSignalAttributeEPNS0_19MegaReplicationDataEPKNS_8Instance19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalAttribute(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  _DWORD *v5; // rdi
  _DWORD *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebp
  unsigned __int64 v10; // rdx

  v5 = (_DWORD *)*((_QWORD *)data + 5);
  if ( v5 )
  {
    *v5 = 0;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v5 + 14));
  }
  v6 = (_DWORD *)*((_QWORD *)data + 3);
  if ( v6 )
  {
    *v6 = 0;
    RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v6 + 14));
  }
  *((_BYTE *)data + 76) = 1;
  v7 = *((_QWORD *)data + 10);
  v8 = *((_QWORD *)data + 11);
  if ( v8 != v7 )
  {
    v9 = 1;
    v10 = 0;
    do
    {
      if ( *(_BYTE *)(v7 + 24 * v10 + 16) && *(_BYTE *)(v7 + 24 * v10 + 17) )
      {
        RBX::Network::Replicator::megaOnAttributeChanged(
          *(RBX::Network::Replicator **)(*((_QWORD *)this + 29) + 8 * v10),
          (const boost::shared_ptr<RBX::Instance> *)((char *)data + 8),
          (const RBX::Instance::AttributeChangedSignalData *)genericData);
        v7 = *((_QWORD *)data + 10);
        v8 = *((_QWORD *)data + 11);
      }
      v10 = v9++;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v8 - v7) >> 3) > v10 );
  }
  *((_BYTE *)data + 76) = 0;
}


// Address: 0xf13450 | Name: _ZN3RBX7Network14MegaReplicator26onCombinedSignalChildAddedEPNS0_19MegaReplicationDataEPKNS_8Instance19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalChildAdded(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  int (**v3)(void); // rbx
  int (**v4)(void); // r14
  int (*v5)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Network::MegaReplicator *v7; // rbx
  bool v8; // r12
  int (**v9)(void); // r15
  __int64 v10; // rbx
  bool v11; // r14
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r14d
  unsigned __int64 v19; // rdx
  bool v20; // [rsp+4h] [rbp-44h]

  v3 = genericData[1]._vptr$ICombinedSignalData;
  v4 = 0;
  while ( 1 )
  {
    v3 = (int (**)(void))v3[11];
    if ( !v3 )
      break;
    v5 = v3[3];
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = v3;
      break;
    }
  }
  *((_BYTE *)data + 76) = 1;
  v7 = this;
  if ( stru_29FFED0.value )
  {
    v8 = v4 && *((_BYTE *)v4 + 1064) && *((_BYTE *)this + 648) == 0;
    v10 = *((_QWORD *)data + 1);
    v20 = 1;
    if ( v10 )
    {
      v9 = v4;
      v11 = v4 == 0;
      while ( 1 )
      {
        if ( v8 )
        {
          v12 = *(_QWORD *)(v10 + 24);
          v13 = Class_getDescriptorPtr(0);
          if ( !v11
            && *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
          {
            v14 = *(_QWORD *)(v10 + 24);
            v15 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15 + 364) )
              break;
          }
        }
        v10 = *(_QWORD *)(v10 + 88);
        if ( !v10 )
          goto LABEL_20;
      }
      v20 = 0;
    }
    else
    {
      v9 = v4;
    }
LABEL_20:
    v7 = this;
  }
  else
  {
    v9 = v4;
    v20 = 0;
  }
  v16 = *((_QWORD *)data + 10);
  v17 = *((_QWORD *)data + 11);
  if ( v17 != v16 )
  {
    v18 = 1;
    v19 = 0;
    do
    {
      if ( *(_BYTE *)(v16 + 24 * v19 + 16) && (*(_BYTE *)(v16 + 24 * v19 + 19) & 2) != 0 )
      {
        RBX::Network::Replicator::megaOnChildAdded(
          *(RBX::Network::Replicator **)(*((_QWORD *)v7 + 29) + 8 * v19),
          (const boost::shared_ptr<RBX::Instance> *)((char *)data + 8),
          (const RBX::Instance::ChildAddedSignalData *)genericData,
          v9 != 0,
          v20);
        v16 = *((_QWORD *)data + 10);
        v17 = *((_QWORD *)data + 11);
      }
      v19 = v18++;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v17 - v16) >> 3) > v19 );
  }
  *((_BYTE *)data + 76) = 0;
  if ( stru_29FDC70.value )
    RBX::Network::MegaReplicator::determineCompletenessAllReplicators(v7, data);
}


// Address: 0xf13640 | Name: _ZN3RBX7Network14MegaReplicator35determineCompletenessAllReplicatorsEPNS0_19MegaReplicationDataE
void __fastcall RBX::Network::MegaReplicator::determineCompletenessAllReplicators(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data)
{
  RBX::Network::MegaReplicator *v2; // r14
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  unsigned int v7; // ecx
  const RBX::Reflection::ClassDescriptor *v8; // rax
  _QWORD *v9; // rax
  __int64 guid; // r13
  __pthread_internal_list *next; // rax
  __pthread_internal_list *v12; // rcx
  __int64 v13; // r12
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // r8
  RBX::GuidItem<RBX::Instance>::Registry *v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdi
  uint32_t v19; // ebp
  std::string *v20; // rbx
  RBX::Network::MegaReplicator *v21; // rsi
  int v22; // eax
  bool v23; // dl
  boost::detail::sp_counted_base *pi; // rax
  __int64 v25; // rax
  _QWORD *v26; // rdx
  unsigned __int64 v27; // rsi
  __int64 v28; // r14
  FLog::Channel v29; // r13
  boost::detail::sp_counted_base *v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  boost::detail::sp_counted_base *v33; // rdx
  int v34; // edx
  RBX::Instance *v35; // rax
  size_t size; // rbp
  RBX::Reflection::ClassDescriptor *v37; // rax
  size_t v38; // rbp
  RBX::Reflection::ClassDescriptor *v39; // rax
  unsigned int v40; // ecx
  const RBX::Reflection::ClassDescriptor *v41; // rax
  __int64 v42; // rcx
  __pthread_internal_list *v43; // rdx
  __int64 v44; // [rsp+8h] [rbp-A0h]
  RBX::Instance v45; // [rsp+10h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 20) )
  {
    v2 = this;
    v3 = *(_QWORD *)(*((_QWORD *)data + 1) + 24LL);
    v45.descriptor = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = *(_QWORD *)(*((_QWORD *)data + 1) + 24LL);
      v6 = Class_getDescriptorPtr(0);
      v7 = *(unsigned __int16 *)(v5 + 726) - *((unsigned __int16 *)v6 + 363);
      v8 = (const RBX::Reflection::ClassDescriptor *)*((unsigned __int16 *)v6 + 364);
      LOBYTE(v8) = v7 > (unsigned int)v8;
      v45.descriptor = v8;
    }
    v45.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)data + 1);
    v9 = (_QWORD *)*(&v45.registry.px->mx.__m_.__align + 2);
    guid = v9 ? (__int64)(v9[1] - *v9) >> 4 : 0LL;
    next = v45.registry.px->mx.__m_.__data.__list.__next;
    if ( next && (v12 = next[4].__next) != 0 )
      v44 = v12->__next - v12->__prev;
    else
      v44 = 0;
    v13 = *((_QWORD *)data + 10);
    px = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)*((_QWORD *)data + 11);
    if ( (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v13 != px )
    {
      v45.onDemandPtr.px = this;
      do
      {
        v15 = (RBX::GuidItem<RBX::Instance>::Registry *)next;
        v16 = ~((unsigned __int64)next + ((unsigned __int64)next >> 3))
            + (((_QWORD)next + ((unsigned __int64)next >> 3)) << 21);
        v17 = 21 * ((265 * (v16 ^ (v16 >> 24))) ^ ((265 * (v16 ^ (v16 >> 24))) >> 14));
        h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)(2147483649u * (v17 ^ (v17 >> 28)));
        v45.parent = 0;
        v19 = 0;
        v45.children.object.pn.pi_ = 0;
        v20 = 0;
        *(_QWORD *)&v45.archivable = v15;
        v45.children.object.px = px;
        v45.name.h.h = h;
        v45.guid = (RBX::Guid)guid;
        do
        {
          v22 = *(unsigned __int8 *)(v13 + 18);
          v23 = *(_BYTE *)(v13 + 16) != 0 && guid == *(_DWORD *)(v13 + 8);
          *(_BYTE *)(v13 + 18) = v23;
          if ( v23 != v22 )
          {
            if ( LOBYTE(v45.descriptor) )
            {
              RBX::Network::MegaReplicator::addInstanceForCompleteCheck(v2, (const RBX::Instance *)v45.registry.px, v19);
              h = v45.name.h.h;
              px = v45.children.object.px;
            }
            if ( v15 )
            {
              pi = v45.children.object.pn.pi_;
              if ( ((__int64)v45.children.object.pn.pi_ & 1) == 0 )
              {
                LOBYTE(pi) = 1;
                v45.children.object.pn.pi_ = pi;
                if ( *((_QWORD *)v2 + 2) )
                {
                  v25 = *((_QWORD *)v2 + 1) - 1LL;
                  v26 = *(_QWORD **)(*((_QWORD *)v2 + 5) + 8 * ((unsigned __int64)h & v25));
                  if ( v26 )
                  {
                    while ( 1 )
                    {
                      v26 = (_QWORD *)*v26;
                      if ( !v26 )
                        break;
                      v27 = v26[1];
                      if ( (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v27 == h )
                      {
                        if ( (RBX::GuidItem<RBX::Instance>::Registry *)v26[2] == v15 )
                        {
                          v21 = v2;
                          LOBYTE(v25) = 1;
                          v45.children.object.pn.pi_ = (boost::detail::sp_counted_base *)v25;
                          v20 = (std::string *)(v26 + 3);
                          goto LABEL_28;
                        }
                      }
                      else if ( (v25 & v27) != ((unsigned __int64)h & v25) )
                      {
                        break;
                      }
                    }
                  }
                }
              }
            }
            if ( v20 )
            {
              v21 = v2;
LABEL_28:
              v28 = *((_QWORD *)v20 + 10);
              if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)v20 + 11) - v28) >> 3) <= v19
                || stru_29FFED0.value && !*(_BYTE *)(v28 + 24LL * v19 + 16) )
              {
                v15 = *(RBX::GuidItem<RBX::Instance>::Registry **)&v45.archivable;
                guid = (__int64)v45.guid;
                v2 = v21;
              }
              else
              {
                v29 = byte_2A34B60;
                if ( *(_BYTE *)(v13 + 18) )
                {
                  if ( byte_2A34B60 )
                  {
                    v45.xmlId.px = v20;
                    RBX::Instance::getFullName(&v45);
                    v30 = (boost::detail::sp_counted_base *)((char *)&v45._vptr$EventSource + 1);
                    if ( ((__int64)v45._vptr$EventSource & 1) != 0 )
                      v30 = v45.weak_this_.pn.pi_;
                    FLog::FastLog(
                      v29,
                      "determineCompletenessAllReplicators():: numCompleteChildren++ for %s[%d]",
                      v30,
                      (const void *)v19,
                      0);
                    if ( ((__int64)v45._vptr$EventSource & 1) != 0 )
                      operator delete(v45.weak_this_.pn.pi_);
                    px = v45.children.object.px;
                    v20 = v45.xmlId.px;
                    h = v45.name.h.h;
                  }
                  v31 = 3LL * v19;
                  v32 = *(_DWORD *)(v28 + 24LL * v19 + 8) + 1;
                }
                else
                {
                  if ( byte_2A34B60 )
                  {
                    v45.xmlId.px = v20;
                    RBX::Instance::getFullName(&v45);
                    v33 = (boost::detail::sp_counted_base *)((char *)&v45._vptr$EventSource + 1);
                    if ( ((__int64)v45._vptr$EventSource & 1) != 0 )
                      v33 = v45.weak_this_.pn.pi_;
                    FLog::FastLog(
                      v29,
                      "determineCompletenessAllReplicators():: numCompleteChildren-- for %s[%d]",
                      v33,
                      (const void *)v19,
                      0);
                    if ( ((__int64)v45._vptr$EventSource & 1) != 0 )
                      operator delete(v45.weak_this_.pn.pi_);
                    px = v45.children.object.px;
                    v20 = v45.xmlId.px;
                    h = v45.name.h.h;
                  }
                  v31 = 3LL * v19;
                  v32 = *(_DWORD *)(v28 + 24LL * v19 + 8) - 1;
                }
                *(_DWORD *)(v28 + 8 * v31 + 8) = v32;
                v34 = *(_BYTE *)(v28 + 24LL * v19 + 16) & 1;
                if ( v44 != v32 )
                  v34 = 0;
                v35 = (RBX::Instance *)*(unsigned __int8 *)(v28 + 24LL * v19 + 18);
                v2 = v45.onDemandPtr.px;
                if ( v34 != (_DWORD)v35 )
                {
                  LOBYTE(v35) = 1;
                  v45.parent = v35;
                }
                v15 = *(RBX::GuidItem<RBX::Instance>::Registry **)&v45.archivable;
                guid = (__int64)v45.guid;
              }
            }
            else
            {
              v20 = 0;
            }
          }
          ++v19;
          v13 += 24;
        }
        while ( (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v13 != px );
        if ( ((__int64)v45.parent & 1) == 0 )
          break;
        size = v15->map.table_.size_;
        v45.descriptor = 0;
        v37 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(size + 726) - (unsigned int)*((unsigned __int16 *)v37 + 363) <= *((unsigned __int16 *)v37 + 364) )
        {
          v38 = v15->map.table_.size_;
          v39 = Class_getDescriptorPtr(0);
          v40 = *(unsigned __int16 *)(v38 + 726) - *((unsigned __int16 *)v39 + 363);
          v41 = (const RBX::Reflection::ClassDescriptor *)*((unsigned __int16 *)v39 + 364);
          LOBYTE(v41) = v40 > (unsigned int)v41;
          v45.descriptor = v41;
        }
        next = v15->mx.__m_.__data.__list.__next;
        v42 = v44;
        if ( next )
        {
          v43 = next[4].__next;
          if ( v43 )
            v42 = v43->__next - v43->__prev;
          else
            v42 = 0;
        }
        v13 = *((_QWORD *)v20 + 10);
        px = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)*((_QWORD *)v20 + 11);
        guid = v44;
        v45.registry.px = v15;
        v44 = v42;
      }
      while ( (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v13 != px );
    }
  }
}


// Address: 0xf13b10 | Name: _ZN3RBX7Network14MegaReplicator28onCombinedSignalChildRemovedEPNS0_19MegaReplicationDataEPKNS_8Instance19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalChildRemoved(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  RBX::OnDemandInstance *v3; // r9
  RBX::Network::MegaReplicationData *v5; // r15
  __int64 v6; // rax
  FLog::Channel v7; // bl
  boost::detail::sp_counted_base *pi; // r14
  const RBX::Reflection::ClassDescriptor *v9; // r8
  char v10; // r12
  boost::detail::sp_counted_base *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 **v17; // rsi
  __int64 **v18; // r13
  __int64 *v19; // rsi
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  _QWORD *v23; // rdi
  _QWORD *v24; // r12
  __int64 v25; // rdi
  const RBX::Reflection::ClassDescriptor *v26; // rbx
  const RBX::Reflection::ClassDescriptor *v27; // rsi
  unsigned int v28; // r12d
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  FLog::Channel v31; // r13
  RBX::Network::MegaReplicationData *v32; // rax
  unsigned __int64 v33; // r15
  RBX::Network::MegaReplicationData *v34; // r14
  boost::detail::sp_counted_base *v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rsi
  rbx::signals::slot_base *v38; // r13
  std::string *v39; // rbp
  unsigned int v40; // ebx
  unsigned __int64 v41; // rcx
  __int64 *v42; // rax
  RBX::GuidItem<RBX::Instance>::Registry *px; // rcx
  unsigned __int64 v44; // rdx
  unsigned int v45; // esi
  unsigned __int64 i; // rdi
  __int64 v47; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance **descriptor; // rcx
  bool v50; // r12
  char v51; // r14
  __int64 v52; // rax
  RBX::GuidItem<RBX::Instance>::Registry *v53; // rcx
  unsigned __int64 parent; // rsi
  unsigned __int8 v55; // r10
  unsigned int v56; // r14d
  unsigned __int64 v57; // rbp
  boost::detail::sp_counted_base *v58; // rdx
  const RBX::Instance *v59; // rbx
  const RBX::Reflection::ClassDescriptor *v60; // rbp
  RBX::Reflection::ClassDescriptor *v61; // rax
  const RBX::Reflection::ClassDescriptor *v62; // rbp
  RBX::Reflection::ClassDescriptor *v63; // rax
  FLog::Channel v64; // bl
  boost::detail::sp_counted_base *v65; // rdx
  RBX::Network::ReplicationDataCache *v66; // rbp
  bool isInstanceCacheableForJoin; // al
  FLog::Channel v68; // bl
  boost::detail::sp_counted_base *v69; // rdx
  unsigned __int8 v70; // [rsp+6h] [rbp-A2h]
  FLog::Channel v71; // [rsp+7h] [rbp-A1h]
  RBX::Instance v72; // [rsp+8h] [rbp-A0h] BYREF

  v5 = data;
  memset(&v72.RBX::GuidItem<RBX::Instance>, 0, 24);
  v6 = *((_QWORD *)data + 11) - *((_QWORD *)data + 10);
  if ( v6 )
    std::vector<RBX::Network::Replicator::ChildRemovedInfo>::__append(
      (std::vector<RBX::Network::Replicator::ChildRemovedInfo> *)&v72.RBX::GuidItem<RBX::Instance>,
      0xAAAAAAAAAAAAAAABLL * (v6 >> 3));
  v7 = byte_2A34B60;
  if ( byte_2A34B60 )
  {
    RBX::Instance::getFullName(&v72);
    if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
      pi = v72.weak_this_.pn.pi_;
    else
      pi = (boost::detail::sp_counted_base *)((char *)&v72._vptr$EventSource + 1);
    if ( *((_QWORD *)data + 1) )
    {
      RBX::Instance::getFullName((RBX::Instance *)&v72.name);
      v10 = 1;
      if ( ((__int64)v72.name.h.h & 1) != 0 )
        v11 = v72.children.object.pn.pi_;
      else
        v11 = (boost::detail::sp_counted_base *)((char *)&v72.name.h.h + 1);
    }
    else
    {
      v11 = (boost::detail::sp_counted_base *)"NULL";
      v10 = 0;
    }
    FLog::FastLog(v7, "onCombinedSignalChildRemoved()::child=%s, oldParent=%s", pi, v11, 0);
    if ( v10 && ((__int64)v72.name.h.h & 1) != 0 )
      operator delete(v72.children.object.pn.pi_);
    v9 = (const RBX::Reflection::ClassDescriptor *)&genericData[1];
    if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
    {
      operator delete(v72.weak_this_.pn.pi_);
      v9 = (const RBX::Reflection::ClassDescriptor *)&genericData[1];
    }
  }
  else
  {
    v9 = (const RBX::Reflection::ClassDescriptor *)&genericData[1];
  }
  v12 = *((_QWORD *)this + 2) == 0;
  v72.xmlId.px = this;
  v72.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)genericData;
  if ( v12
    || (v13 = *(_QWORD *)v9,
        v14 = (21
             * ((265LL
               * ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21))
                ^ ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21)) >> 24)))
              ^ ((unsigned __int64)(265LL
                                  * ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3))
                                    + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21))
                                   ^ ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3))
                                     + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265LL
                * ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21))
                 ^ ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21)) >> 24)))
               ^ ((unsigned __int64)(265LL
                                   * ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3))
                                     + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21))
                                    ^ ((~(*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3))
                                      + ((*(_QWORD *)v9 + (*(_QWORD *)v9 >> 3)) << 21)) >> 24))) >> 14))) >> 28),
        v15 = 2147483649u * v14,
        v16 = *((_QWORD *)this + 1) - 1LL,
        (v17 = *(__int64 ***)(*((_QWORD *)this + 5) + 8 * (v16 & v15))) == 0)
    || (v18 = (__int64 **)*v17) == 0 )
  {
LABEL_26:
    v3 = 0;
    v18 = 0;
    goto LABEL_27;
  }
  while ( 1 )
  {
    v19 = v18[1];
    if ( v19 != (__int64 *)v15 )
    {
      if ( (v16 & (unsigned __int64)v19) != (v16 & v15) )
        goto LABEL_26;
      goto LABEL_25;
    }
    if ( v18[2] == (__int64 *)v13 )
      break;
LABEL_25:
    v18 = (__int64 **)*v18;
    if ( !v18 )
      goto LABEL_26;
  }
  v42 = v18[13];
  px = v72.registry.px;
  v44 = (__int64)(*(_QWORD *)&v72.guid - (unsigned __int64)v72.registry.px) >> 1;
  if ( v44 >= 0xAAAAAAAAAAAAAAABLL * (v18[14] - v42) )
    v44 = 0xAAAAAAAAAAAAAAABLL * (v18[14] - v42);
  if ( v44 )
  {
    v45 = 1;
    for ( i = 0; i < v44; i = v45++ )
      *((_BYTE *)&px->refs.v + 2 * i) = v42[3 * i + 2];
  }
  LOBYTE(v3) = 1;
  if ( stru_29FFED0.value && *((_QWORD *)v72.xmlId.px + 7) )
  {
    v72.descriptor = v9;
    do
    {
      v13 = *(_QWORD *)(v13 + 88);
      if ( !v13 )
      {
        v51 = 1;
        v50 = 0;
        descriptor = (const RBX::Instance **)v72.descriptor;
        goto LABEL_90;
      }
      v47 = *(_QWORD *)(v13 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
    }
    while ( *(unsigned __int16 *)(v47 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) );
    descriptor = (const RBX::Instance **)v72.descriptor;
    if ( *(_BYTE *)(v13 + 1064) )
    {
      v50 = *((_BYTE *)v72.xmlId.px + 648) == 0;
      v51 = 0;
    }
    else
    {
      v51 = 0;
      v50 = 0;
    }
LABEL_90:
    v59 = *descriptor;
    if ( *descriptor )
    {
      while ( 1 )
      {
        if ( v50 )
        {
          v60 = v59->descriptor;
          v61 = Class_getDescriptorPtr(0);
          descriptor = (const RBX::Instance **)v72.descriptor;
          if ( !((unsigned __int8)v51
               | (*((unsigned __int16 *)v60 + 363) - (unsigned int)*((unsigned __int16 *)v61 + 363) > *((unsigned __int16 *)v61 + 364))) )
          {
            v62 = v59->descriptor;
            v63 = Class_getDescriptorPtr(0);
            descriptor = (const RBX::Instance **)v72.descriptor;
            if ( *((unsigned __int16 *)v62 + 363) - (unsigned int)*((unsigned __int16 *)v63 + 363) > *((unsigned __int16 *)v63 + 364) )
              break;
          }
        }
        v59 = v59->parent;
        if ( !v59 )
          goto LABEL_95;
      }
      v68 = byte_2A34B60;
      if ( byte_2A34B60 )
      {
        RBX::Instance::getFullName(&v72);
        v69 = ((__int64)v72._vptr$EventSource & 1) != 0
            ? v72.weak_this_.pn.pi_
            : (boost::detail::sp_counted_base *)((char *)&v72._vptr$EventSource + 1);
        FLog::FastLog(
          v68,
          "onCombinedSignalChildRemoved()::Removing instance MRD for instance %s from BlobCacheMRPMap",
          v69);
        if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
          operator delete(v72.weak_this_.pn.pi_);
      }
      RBX::Network::ReplicationDataCache::removeFromCachePendingListIfExist(
        *((RBX::Network::ReplicationDataCache **)v72.xmlId.px + 71),
        (RBX::Network::MegaReplicationData *)(v18 + 3));
    }
    else
    {
LABEL_95:
      v64 = byte_2A34B60;
      if ( byte_2A34B60 )
      {
        RBX::Instance::getFullName(&v72);
        if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
          v65 = v72.weak_this_.pn.pi_;
        else
          v65 = (boost::detail::sp_counted_base *)((char *)&v72._vptr$EventSource + 1);
        FLog::FastLog(
          v64,
          "onCombinedSignalChildRemoved()::Adding instance MRD for instance %s to BlobCacheMRPMap",
          v65);
        if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
          operator delete(v72.weak_this_.pn.pi_);
        descriptor = (const RBX::Instance **)v72.descriptor;
      }
      v66 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)v72.xmlId.px + 71);
      isInstanceCacheableForJoin = RBX::Network::MegaReplicator::isInstanceCacheableForJoin(v72.xmlId.px, *descriptor);
      RBX::Network::ReplicationDataCache::addToCachePendingList(
        v66,
        (RBX::Network::MegaReplicationData *)(v18 + 3),
        1,
        1,
        isInstanceCacheableForJoin);
    }
    LOBYTE(v3) = 1;
    v9 = v72.descriptor;
  }
LABEL_27:
  if ( !*((_QWORD *)v72.xmlId.px + 2) )
    goto LABEL_35;
  v20 = *(_QWORD *)(*(_QWORD *)v9 + 88LL);
  v21 = *((_QWORD *)v72.xmlId.px + 1) - 1LL;
  v22 = v21
      & (2147483649u
       * ((21
         * ((265
           * ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21))
            ^ ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21))
             ^ ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21))
             ^ ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21))
              ^ ((~(v20 + (v20 >> 3)) + ((v20 + (v20 >> 3)) << 21)) >> 24))) >> 14))) >> 28)));
  v23 = *(_QWORD **)(*((_QWORD *)v72.xmlId.px + 5) + 8 * v22);
  if ( !v23 )
    goto LABEL_35;
  v24 = (_QWORD *)*v23;
  if ( !*v23 )
    goto LABEL_35;
  while ( 2 )
  {
    v25 = v24[1];
    if ( v25 != 2147483649u
              * ((21
                * ((265
                  * ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                    + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21))
                   ^ ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                     + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21)) >> 24)))
                 ^ ((265
                   * ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                     + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21))
                    ^ ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                      + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265
                   * ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                     + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21))
                    ^ ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                      + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21)) >> 24)))
                  ^ ((265
                    * ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                      + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21))
                     ^ ((~(v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3))
                       + ((v20 + (*(_QWORD *)(*(_QWORD *)v9 + 88LL) >> 3)) << 21)) >> 24))) >> 14))) >> 28)) )
    {
      if ( (v21 & v25) != v22 )
        goto LABEL_35;
LABEL_34:
      v24 = (_QWORD *)*v24;
      if ( !v24 )
        goto LABEL_35;
      continue;
    }
    break;
  }
  if ( v24[2] != v20 )
    goto LABEL_34;
  v52 = v24[13];
  v53 = v72.registry.px;
  parent = (__int64)(*(_QWORD *)&v72.guid - (unsigned __int64)v72.registry.px) >> 1;
  if ( parent >= 0xAAAAAAAAAAAAAAABLL * ((v24[14] - v52) >> 3) )
    parent = 0xAAAAAAAAAAAAAAABLL * ((v24[14] - v52) >> 3);
  if ( parent )
  {
    v55 = (unsigned __int8)v3 ^ 1;
    v56 = 1;
    v57 = 0;
    v72.descriptor = v9;
    v72.onDemandPtr.px = v3;
    v72.parent = (RBX::Instance *)parent;
    v70 = (unsigned __int8)v3 ^ 1;
    while ( 1 )
    {
      *((_BYTE *)&v53->refs.v + 2 * v57 + 1) = *(_BYTE *)(v52 + 24 * v57 + 16);
      if ( !(v55 | !stru_29FDC70.value) && BYTE2(v18[13][3 * v57 + 2]) )
      {
        if ( byte_2A34B60 )
        {
          v71 = byte_2A34B60;
          RBX::Instance::getFullName(&v72);
          v58 = (boost::detail::sp_counted_base *)((char *)&v72._vptr$EventSource + 1);
          if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
            v58 = v72.weak_this_.pn.pi_;
          FLog::FastLog(
            v71,
            "onCombinedSignalChildRemoved():: numCompleteChildren++ for %s[%d]",
            v58,
            (const void *)v57,
            0);
          if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
            operator delete(v72.weak_this_.pn.pi_);
          LOBYTE(v3) = v72.onDemandPtr.px;
          parent = (unsigned __int64)v72.parent;
          v55 = v70;
        }
        v52 = v24[13];
        if ( !stru_29FFED0.value || *(_BYTE *)(v52 + 24 * v57 + 16) )
          ++*(_DWORD *)(v52 + 24 * v57 + 8);
      }
      v57 = v56;
      if ( parent <= v56 )
        break;
      v53 = v72.registry.px;
      ++v56;
    }
  }
LABEL_35:
  if ( stru_29FDC70.value )
  {
    if ( (_BYTE)v3 )
    {
      v26 = (const RBX::Reflection::ClassDescriptor *)v18[13];
      v27 = (const RBX::Reflection::ClassDescriptor *)v18[14];
      if ( v26 != v27 )
      {
        v28 = 0;
        v29 = 0xAAAAAAAAAAAAAAABLL;
        v72.descriptor = (const RBX::Reflection::ClassDescriptor *)v18[14];
        do
        {
          if ( *((_BYTE *)v26 + 18) )
          {
            v30 = *((_QWORD *)v5 + 10);
            if ( v29 * ((*((_QWORD *)v5 + 11) - v30) >> 3) > v28 )
            {
              v31 = byte_2A34B60;
              if ( byte_2A34B60 )
              {
                v32 = v5;
                v33 = v29;
                v34 = v32;
                RBX::Instance::getFullName(&v72);
                v35 = (boost::detail::sp_counted_base *)((char *)&v72._vptr$EventSource + 1);
                if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
                  v35 = v72.weak_this_.pn.pi_;
                FLog::FastLog(
                  v31,
                  "onCombinedSignalChildRemoved():: numCompleteChildren-- for %s[%d]",
                  v35,
                  (const void *)v28,
                  0);
                if ( ((__int64)v72._vptr$EventSource & 1) != 0 )
                  operator delete(v72.weak_this_.pn.pi_);
                v30 = *((_QWORD *)v34 + 10);
                v29 = v33;
                v5 = v34;
                v27 = v72.descriptor;
              }
              --*(_DWORD *)(v30 + 24LL * v28 + 8);
            }
          }
          ++v28;
          v26 = (const RBX::Reflection::ClassDescriptor *)((char *)v26 + 24);
        }
        while ( v27 != v26 );
      }
    }
    RBX::Network::MegaReplicator::determineCompletenessAllReplicators(v72.xmlId.px, v5);
  }
  *((_BYTE *)v5 + 76) = 1;
  v36 = *((_QWORD *)v5 + 10);
  v37 = *((_QWORD *)v5 + 11);
  v38 = v72.ancestryChangedSignal.head.px;
  v39 = v72.xmlId.px;
  if ( v37 != v36 )
  {
    v40 = 1;
    v41 = 0;
    do
    {
      if ( *(_BYTE *)(v36 + 24 * v41 + 16) )
      {
        RBX::Network::Replicator::megaOnChildRemoved(
          *(RBX::Network::Replicator **)(*((_QWORD *)v39 + 29) + 8 * v41),
          (const boost::shared_ptr<RBX::Instance> *)((char *)v5 + 8),
          (const RBX::Instance::ChildRemovedSignalData *)v38,
          (const RBX::Network::Replicator::ChildRemovedInfo *)v72.registry.px + v41);
        v36 = *((_QWORD *)v5 + 10);
        v37 = *((_QWORD *)v5 + 11);
      }
      v41 = v40++;
    }
    while ( 0xAAAAAAAAAAAAAAABLL * ((v37 - v36) >> 3) > v41 );
  }
  *((_BYTE *)v5 + 76) = 0;
  if ( v72.registry.px )
  {
    v72.guid = (RBX::Guid)v72.registry.px;
    operator delete(v72.registry.px);
  }
}


// Address: 0xf14390 | Name: _ZN3RBX7Network14MegaReplicator24onCombinedSignalCallbackEPNS0_19MegaReplicationDataENS_8Instance18CombinedSignalTypeEPKNS4_19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalCallback(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdx

  v6 = RBX::Memory::setCurrentCategory(dword_29FFDD4);
  switch ( type )
  {
    case RBX::Instance::CombinedSignalType::CHILD_ADDED:
      RBX::Network::MegaReplicator::onCombinedSignalChildAdded(this, data, genericData);
      break;
    case RBX::Instance::CombinedSignalType::CHILD_REMOVED:
      RBX::Network::MegaReplicator::onCombinedSignalChildRemoved(this, data, genericData);
      break;
    case RBX::Instance::CombinedSignalType::PROPERTY_CHANGED:
      RBX::Network::MegaReplicator::onCombinedSignalProperty(this, data, genericData);
      break;
    case RBX::Instance::CombinedSignalType::EVENT_INVOCATION:
      *((_BYTE *)data + 76) = 1;
      v7 = *((_QWORD *)data + 10);
      v8 = *((_QWORD *)data + 11);
      if ( v8 != v7 )
      {
        v9 = 1;
        v10 = 0;
        do
        {
          if ( *(_BYTE *)(v7 + 24 * v10 + 16) && *(_BYTE *)(v7 + 24 * v10 + 17) )
          {
            RBX::Network::Replicator::megaOnEventInvocation(
              *(RBX::Network::Replicator **)(*((_QWORD *)this + 29) + 8 * v10),
              (const boost::shared_ptr<RBX::Instance> *)((char *)data + 8),
              *(const RBX::Network::NetworkSchema::ClassInfo **)(v7 + 24 * v10),
              (const RBX::Instance::EventInvocationSignalData *)genericData);
            v7 = *((_QWORD *)data + 10);
            v8 = *((_QWORD *)data + 11);
          }
          v10 = v9++;
        }
        while ( 0xAAAAAAAAAAAAAAABLL * ((v8 - v7) >> 3) > v10 );
      }
      *((_BYTE *)data + 76) = 0;
      break;
    case RBX::Instance::CombinedSignalType::ATTRIBUTE_CHANGED:
      RBX::Network::MegaReplicator::onCombinedSignalAttribute(this, data, genericData);
      break;
    default:
      break;
  }
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0xf144f0 | Name: _ZN3RBX7Network14MegaReplicator33onCombinedSignalForSeparatedCacheEPNS_8InstanceENS2_18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Network::MegaReplicator::onCombinedSignalForSeparatedCache(
        RBX::Network::MegaReplicator *this,
        RBX::Instance *instance,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *genericData)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  void **v8; // rbp
  rbx::signals::connection *v9; // rbx
  rbx::signals::slot_base *p; // rbp
  rbx::signals::slot_base *v11; // rdi
  rbx::signals::connection v12; // r12
  __int64 v13; // rbp
  rbx::signals::connection *v14; // rax
  rbx::signals::connection *v15; // r13
  __int64 v16; // rcx
  volatile signed __int32 *v17; // r15
  volatile signed __int32 *v18; // rdi
  __int64 v19; // rax

  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED
    || type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v5 = (21
          * ((265
            * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
              + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
             ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
              ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
              ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
               ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                 + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v6 = 2147483649u * v5;
      v7 = *((_QWORD *)this + 24) - 1LL;
      v8 = *(void ***)(*((_QWORD *)this + 28) + 8 * (v6 & v7));
      if ( v8 )
      {
        v9 = (rbx::signals::connection *)*v8;
        if ( *v8 )
        {
          do
          {
            p = v9[1].weak_slot.p_;
            if ( p == (rbx::signals::slot_base *)v6 )
            {
              if ( (RBX::Instance *)v9[2].weak_slot.p_ == instance )
                goto LABEL_13;
            }
            else if ( (v7 & (unsigned __int64)p) != (v6 & v7) )
            {
              break;
            }
            v9 = (rbx::signals::connection *)v9->weak_slot.p_;
          }
          while ( v9 );
        }
      }
    }
    v9 = 0;
LABEL_13:
    if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
    {
      v11 = v9[4].weak_slot.p_;
      v11->strong.v = 0;
      RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)&v11[1].dtor);
      return;
    }
    if ( !RBX::DataModel::get(instance) )
    {
      rbx::signals::connection::disconnect(v9 + 3);
      v12.weak_slot.p_ = v9->weak_slot.p_;
      v13 = (__int64)v9[1].weak_slot.p_ & (*((_QWORD *)this + 24) - 1LL);
      v14 = *(rbx::signals::connection **)(*((_QWORD *)this + 28) + 8 * v13);
      do
      {
        v15 = v14;
        v14 = (rbx::signals::connection *)v14->weak_slot.p_;
      }
      while ( v14 != v9 );
      do
      {
        v15->weak_slot.p_ = v9->weak_slot.p_;
        v17 = (volatile signed __int32 *)&v9[5].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v18 = (volatile signed __int32 *)&v9[3].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 1, 1u) )
            operator delete((void *)v18);
        }
        operator delete(v9);
        --*((_QWORD *)this + 25);
        if ( v15->weak_slot.p_ )
        {
          v19 = (__int64)v15->weak_slot.p_->call & (*((_QWORD *)this + 24) - 1LL);
          if ( v19 == v13 )
          {
            v19 = v13;
          }
          else
          {
            v16 = *((_QWORD *)this + 28);
            *(_QWORD *)(v16 + 8 * v19) = v15;
            if ( *(rbx::signals::connection **)(v16 + 8 * v13) == v15 )
              goto LABEL_32;
          }
        }
        else
        {
          v16 = *((_QWORD *)this + 28);
          v19 = v13;
          if ( *(rbx::signals::connection **)(v16 + 8 * v13) == v15 )
LABEL_32:
            *(_QWORD *)(v16 + 8 * v13) = 0;
        }
        v9 = (rbx::signals::connection *)v15->weak_slot.p_;
        v13 = v19;
      }
      while ( v15->weak_slot.p_ != v12.weak_slot.p_ );
    }
  }
}


// Address: 0xf14730 | Name: _ZN3RBX7Network14MegaReplicator38propagateReplicationDataDisconnectDownEN5boost9unordered15iterator_detail8iteratorINS3_6detail8ptr_nodeINSt3__14pairIKPKNS_8InstanceENS0_19MegaReplicationDataEEEEEEEPNS0_10ReplicatorEjPNS8_6vectorINS2_10shared_ptrISA_EENS8_9allocatorISM_EEEE
void __fastcall RBX::Network::MegaReplicator::propagateReplicationDataDisconnectDown(
        RBX::Network::MegaReplicator *this,
        boost::unordered::unordered_map<const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *>,std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::iterator itr,
        __int64 replicator,
        uint32_t replicatorIndex,
        std::vector<boost::shared_ptr<RBX::Instance>> *toDeleteOnDisconnect)
{
  unsigned int *v6; // r9
  int *node; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // r13
  _QWORD *v13; // rbp
  unsigned __int64 v14; // rdx
  boost::unordered::unordered_map<const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *>,std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::iterator *v15; // rdi
  boost::unordered::unordered_map<const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *>,std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::iterator v16; // r12
  size_t hash; // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  const boost::shared_ptr<RBX::Instance> *v20; // rsi
  __int64 v21; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::value_type *v22; // rax
  char v23; // cl
  _QWORD *v24; // rax
  __int64 v25; // rcx
  unsigned int *v26; // rbx
  unsigned int *v27; // rbx
  unsigned int *v28; // rbx
  _DWORD *v29; // rdi
  _DWORD *v30; // rdi
  __int64 v31; // r12
  __int64 v32; // rbx
  int *v33; // rax
  __int64 *v34; // rbp
  __int64 v35; // rax
  uint32_t v36; // [rsp+4h] [rbp-84h]
  volatile signed __int32 *v37; // [rsp+8h] [rbp-80h]
  unsigned __int64 v38; // [rsp+10h] [rbp-78h]
  unsigned int v39; // [rsp+1Ch] [rbp-6Ch]
  __int64 v41; // [rsp+28h] [rbp-60h]
  unsigned int *v42; // [rsp+38h] [rbp-50h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *v43; // [rsp+40h] [rbp-48h]
  _QWORD *v44; // [rsp+48h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type k; // [rsp+50h] [rbp-38h] BYREF

  if ( !itr.node_ )
    return;
  v6 = (unsigned int *)replicator;
  node = (int *)itr.node_;
  v9 = *((_QWORD *)&itr.node_->value_base_.data_.data_.align_ + 2);
  v10 = *(_QWORD *)(v9 + 72);
  v11 = *(_QWORD *)(v9 + 80);
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  v37 = (volatile signed __int32 *)v11;
  if ( !v10 )
    goto LABEL_36;
  v12 = *(_QWORD **)v10;
  v13 = *(_QWORD **)(v10 + 8);
  if ( *(_QWORD **)v10 == v13 )
    goto LABEL_36;
  v38 = replicatorIndex;
  v43 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)(replicator + 8168);
  v36 = replicatorIndex;
  v44 = *(_QWORD **)(v10 + 8);
  do
  {
    if ( !*((_QWORD *)this + 2) )
      goto LABEL_35;
    v14 = (21
         * ((265LL
           * ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21))
            ^ ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21)) >> 24)))
          ^ ((unsigned __int64)(265LL
                              * ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21))
                               ^ ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265LL
            * ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21))
             ^ ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21)) >> 24)))
           ^ ((unsigned __int64)(265LL
                               * ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21))
                                ^ ((~(*v12 + (*v12 >> 3)) + ((*v12 + (*v12 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v11 = 2147483649u * v14;
    replicator = *((_QWORD *)this + 1) - 1LL;
    itr.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)(replicator & v11);
    v15 = *(boost::unordered::unordered_map<const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *>,std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::iterator **)(*((_QWORD *)this + 5) + 8 * (replicator & v11));
    if ( !v15 )
      goto LABEL_35;
    v16.node_ = v15->node_;
    if ( !v15->node_ )
      goto LABEL_35;
    while ( 1 )
    {
      hash = v16.node_->hash_;
      if ( hash == v11 )
        break;
      if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)(replicator & hash) != itr.node_ )
        goto LABEL_35;
LABEL_11:
      v16.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)v16.node_->next_;
      if ( !v16.node_ )
        goto LABEL_35;
    }
    if ( *(_QWORD *)v16.node_->value_base_.data_.data_.buf != *v12 )
      goto LABEL_11;
    v18 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 11);
    if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 12) - v18) >> 3) > v38 )
    {
      if ( *(_BYTE *)(v18 + 24 * v38 + 16) )
      {
        v19 = *((_QWORD *)node + 13);
        if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)node + 14) - v19) >> 3) < v38 || !*(_BYTE *)(v19 + 24 * v38 + 16) )
        {
          v20 = (const boost::shared_ptr<RBX::Instance> *)(&v16.node_->value_base_.data_.data_.align_ + 2);
          v21 = 3LL * v6[1802];
          if ( *(_DWORD *)(v18 + 24LL * v6[1802] + 12) )
          {
            v39 = *(_DWORD *)(v18 + 24LL * v6[1802] + 12);
            v41 = 3LL * v6[1802];
            k = v20->px;
            v42 = v6;
            v22 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,unsigned int>>,RBX::Instance const*,unsigned int,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
                    v43,
                    &k);
            v20 = (const boost::shared_ptr<RBX::Instance> *)(&v16.node_->value_base_.data_.data_.align_ + 2);
            v6 = v42;
            replicatorIndex = v36;
            v22->second = v39;
            v21 = v41;
          }
          *(_DWORD *)(v18 + 8 * v21 + 12) = 0;
          *(_BYTE *)(v18 + 24 * v38 + 16) = 0;
          --*((_DWORD *)&v16.node_->value_base_.data_.data_.align_ + 16);
          if ( stru_29FDC70.value )
          {
            *(_BYTE *)(v18 + 24 * v38 + 18) = 0;
            v23 = *(_BYTE *)(v18 + 24 * v38 + 19) & 0xFB;
            *(_BYTE *)(v18 + 24 * v38 + 19) = v23;
            *(_DWORD *)(v18 + 24 * v38 + 8) = 0;
            if ( (v23 & 1) == 0 )
              goto LABEL_32;
LABEL_27:
            v24 = (_QWORD *)*((_QWORD *)toDeleteOnDisconnect + 1);
            if ( v24 == *((_QWORD **)toDeleteOnDisconnect + 2) )
            {
              v26 = v6;
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                toDeleteOnDisconnect,
                v20);
              v6 = v26;
              replicatorIndex = v36;
            }
            else
            {
              *v24 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 2);
              v25 = *((_QWORD *)&v16.node_->value_base_.data_.data_.align_ + 3);
              v24[1] = v25;
              if ( v25 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v25 + 8), 1u);
                v24 = (_QWORD *)*((_QWORD *)toDeleteOnDisconnect + 1);
              }
              *((_QWORD *)toDeleteOnDisconnect + 1) = v24 + 2;
            }
          }
          else if ( (*(_BYTE *)(v18 + 24 * v38 + 19) & 1) != 0 )
          {
            goto LABEL_27;
          }
LABEL_32:
          if ( stru_29FDC70.value )
          {
            v27 = v6;
            RBX::Network::MegaReplicator::determineCompleteness(
              this,
              (RBX::Network::MegaReplicationData *)(&v16.node_->value_base_.data_.data_.align_ + 1),
              replicatorIndex);
            v6 = v27;
            replicatorIndex = v36;
          }
        }
      }
    }
    itr.node_ = v16.node_;
    v28 = v6;
    RBX::Network::MegaReplicator::propagateReplicationDataDisconnectDown(
      this,
      v16,
      (RBX::Network::Replicator *)v6,
      replicatorIndex,
      toDeleteOnDisconnect);
    v6 = v28;
    replicatorIndex = v36;
    v13 = v44;
LABEL_35:
    v12 += 2;
  }
  while ( v12 != v13 );
LABEL_36:
  if ( node[20] <= 0 )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)node + 3);
    v29 = (_DWORD *)*((_QWORD *)node + 6);
    if ( v29 )
    {
      *v29 = 2;
      RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v29 + 14));
    }
    v30 = (_DWORD *)*((_QWORD *)node + 8);
    if ( v30 )
    {
      *v30 = 2;
      RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v30 + 14));
    }
    itr.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)*((_QWORD *)node + 2);
    RBX::Network::MegaReplicator::cleanupInstanceFromReferenceMap(this, (const RBX::Instance *)itr.node_);
    if ( stru_29FFED0.value && *((_QWORD *)this + 7) )
    {
      itr.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)(node + 6);
      RBX::Network::ReplicationDataCache::removeFromCachePendingListIfExist(
        *((RBX::Network::ReplicationDataCache **)this + 71),
        (RBX::Network::MegaReplicationData *)(node + 6));
    }
    v31 = *(_QWORD *)node;
    v32 = *((_QWORD *)node + 1) & (*((_QWORD *)this + 1) - 1LL);
    v33 = *(int **)(*((_QWORD *)this + 5) + 8 * v32);
    do
    {
      v34 = (__int64 *)v33;
      v33 = *(int **)v33;
    }
    while ( v33 != node );
    do
    {
      *v34 = *(_QWORD *)node;
      RBX::Network::MegaReplicationData::~MegaReplicationData((RBX::Network::MegaReplicationData *)(node + 6));
      operator delete(node);
      --*((_QWORD *)this + 2);
      v11 = *v34;
      if ( *v34 )
      {
        v35 = *(_QWORD *)(v11 + 8) & (*((_QWORD *)this + 1) - 1LL);
        if ( v35 == v32 )
        {
          v35 = v32;
        }
        else
        {
          v11 = *((_QWORD *)this + 5);
          *(_QWORD *)(v11 + 8 * v35) = v34;
          if ( *(__int64 **)(v11 + 8 * v32) == v34 )
            goto LABEL_53;
        }
      }
      else
      {
        v11 = *((_QWORD *)this + 5);
        v35 = v32;
        if ( *(__int64 **)(v11 + 8 * v32) == v34 )
LABEL_53:
          *(_QWORD *)(v11 + 8 * v32) = 0;
      }
      node = (int *)*v34;
      v32 = v35;
    }
    while ( *v34 != v31 );
  }
  if ( v37 && !_InterlockedSub(v37 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer, __int64, __int64, std::vector<boost::shared_ptr<RBX::Instance>> *, unsigned int *))(*(_QWORD *)v37 + 16LL))(
      v37,
      itr.node_,
      replicator,
      v11,
      toDeleteOnDisconnect,
      v6);
    if ( !_InterlockedSub(v37 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
  }
}


// Address: 0xf14be0 | Name: _ZN3RBX7Network14MegaReplicator36moveNewInstanceItemStateToReplicatorEPNS0_10ReplicatorEPNS_8InstanceERNS0_19MegaReplicationDataE
void __fastcall RBX::Network::MegaReplicator::moveNewInstanceItemStateToReplicator(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        RBX::Instance *instance,
        RBX::Network::MegaReplicationData *data)
{
  const RBX::Instance *v4; // rax
  unsigned int *v5; // rbx
  unsigned int v6; // ebp
  RBX::Instance *v7; // [rsp+0h] [rbp-18h] BYREF

  v7 = (RBX::Instance *)v4;
  v5 = (unsigned int *)(*((_QWORD *)data + 10) + 24LL * *((unsigned int *)replicator + 1802) + 12);
  v6 = *v5;
  if ( *v5 )
  {
    v7 = instance;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,unsigned int>>,RBX::Instance const*,unsigned int,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)replicator + 8168),
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *)&v7)->second = v6;
  }
  *v5 = 0;
}


// Address: 0xf14c30 | Name: _ZN3RBX7Network14MegaReplicator21determineCompletenessEPNS0_19MegaReplicationDataEj
void __fastcall RBX::Network::MegaReplicator::determineCompleteness(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *data,
        uint32_t megaReplicatorIndex)
{
  RBX::Network::MegaReplicationData *v3; // rbp
  __int64 v5; // rdi
  const char *v6; // rbx
  int v7; // r14d
  __int64 v8; // r12
  FLog::Channel v9; // r15
  const char *v10; // rcx
  FLog::Channel v11; // di
  uint32_t v12; // r15d
  const RBX::Instance **v13; // rbp
  int v14; // r14d
  const RBX::Instance *v15; // rax
  _QWORD *px; // rsi
  __int64 v17; // rdx
  bool v18; // dl
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::Instance *parent; // rax
  unsigned __int64 v24; // rdx
  __int64 v25; // rsi
  _QWORD *v26; // rdi
  _QWORD *v27; // rbp
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v31; // [rsp+8h] [rbp-60h]
  int v32; // [rsp+14h] [rbp-54h]
  char v33; // [rsp+18h] [rbp-50h] BYREF
  char v34; // [rsp+19h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-40h]
  unsigned __int64 v36; // [rsp+30h] [rbp-38h]

  if ( *((_QWORD *)this + 20) )
  {
    v3 = data;
    if ( data )
    {
      v36 = megaReplicatorIndex;
      v5 = 3LL * megaReplicatorIndex;
      v6 = "--";
      v7 = 0;
      v31 = v5;
LABEL_5:
      v8 = *((_QWORD *)v3 + 10);
      v32 = *(unsigned __int8 *)(v8 + 8 * v5 + 18);
      if ( v7 && (v9 = byte_2A34B60) != 0 )
      {
        if ( v7 == 1 )
          v6 = "++";
        RBX::Instance::getFullName((RBX::Instance *)&v33);
        v10 = &v34;
        if ( (v33 & 1) != 0 )
          v10 = (const char *)ptr;
        v11 = v9;
        v12 = megaReplicatorIndex;
        FLog::FastLogFormatted(
          v11,
          "determineCompleteness():: numCompleteChildren%s for %s[%d]",
          v6,
          v10,
          megaReplicatorIndex);
        if ( (v33 & 1) != 0 )
          operator delete(ptr);
        v13 = (const RBX::Instance **)((char *)v3 + 8);
        v5 = v31;
      }
      else
      {
        v13 = (const RBX::Instance **)((char *)v3 + 8);
        v12 = megaReplicatorIndex;
      }
      v14 = *(_DWORD *)(v8 + 8 * v5 + 8) + v7;
      *(_DWORD *)(v8 + 8 * v5 + 8) = v14;
      v15 = *v13;
      px = (*v13)->children.object.px;
      if ( px )
        v17 = (__int64)(px[1] - *px) >> 4;
      else
        v17 = 0;
      v18 = *(_BYTE *)(v8 + 8 * v5 + 16) != 0 && v17 == v14;
      *(_BYTE *)(v8 + 8 * v5 + 18) = v18;
      if ( v32 == v18 )
        return;
      descriptor = v15->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v21 = (*v13)->descriptor;
        v22 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22
                                                                                                 + 364) )
          RBX::Network::MegaReplicator::addInstanceForCompleteCheck(this, *v13, v12);
      }
      parent = (*v13)->parent;
      if ( !parent )
        return;
      if ( !*((_QWORD *)this + 2) )
        return;
      v24 = (21
           * ((265
             * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
               + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
              ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
               ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                 + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
               ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                 + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                 + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                  + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v25 = (2147483649u * v24) & (*((_QWORD *)this + 1) - 1LL);
      v26 = *(_QWORD **)(*((_QWORD *)this + 5) + 8 * v25);
      if ( !v26 )
        return;
      v27 = (_QWORD *)*v26;
      if ( !*v26 )
        return;
      do
      {
        v28 = v27[1];
        if ( v28 == 2147483649u * v24 )
        {
          if ( (RBX::Instance *)v27[2] == parent )
          {
            v29 = v27[13];
            if ( 0xAAAAAAAAAAAAAAABLL * ((v27[14] - v29) >> 3) <= v36
              || stru_29FFED0.value && !*(_BYTE *)(v29 + 8 * v31 + 16) )
            {
              return;
            }
            v3 = (RBX::Network::MegaReplicationData *)(v27 + 3);
            v7 = 2 * ((_BYTE)v32 == 0) - 1;
            v5 = v31;
            v6 = "--";
            goto LABEL_5;
          }
        }
        else if ( ((*((_QWORD *)this + 1) - 1LL) & v28) != v25 )
        {
          return;
        }
        v27 = (_QWORD *)*v27;
      }
      while ( v27 );
    }
  }
}


// Address: 0xf14f40 | Name: _ZN3RBX7Network14MegaReplicator31cleanupInstanceFromReferenceMapEPKNS_8InstanceE
void __fastcall RBX::Network::MegaReplicator::cleanupInstanceFromReferenceMap(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance)
{
  const RBX::Guid *v2; // rbp
  RBX::Guid *p_guid; // r15
  char *v4; // rbx
  bool v5; // al
  _OWORD *v6; // rbp
  const RBX::Guid *v7; // r14
  const RBX::Guid *v8; // r12
  bool v9; // al
  char *v10; // rcx
  char **v11; // rax
  RBX::Network::MegaReplicator *v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  void *v16; // rdi
  const RBX::Guid **v17; // [rsp+8h] [rbp-70h]
  _OWORD *v18; // [rsp+18h] [rbp-60h]
  RBX::Guid other[2]; // [rsp+20h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::key_type_0 k; // [rsp+38h] [rbp-40h] BYREF

  v2 = (const RBX::Guid *)*((_QWORD *)this + 79);
  if ( v2 )
  {
    p_guid = &instance->guid;
    v4 = (char *)this + 632;
    do
    {
      v5 = RBX::Guid::operator<(v2 + 4, p_guid);
      if ( !v5 )
        v4 = (char *)v2;
      v2 = (const RBX::Guid *)v2[v5];
    }
    while ( v2 );
    if ( v4 != (char *)this + 632 && !RBX::Guid::operator<(p_guid, (const RBX::Guid *)v4 + 4) )
    {
      v6 = (_OWORD *)*((_QWORD *)v4 + 5);
      v18 = (_OWORD *)*((_QWORD *)v4 + 6);
      if ( v6 != v18 )
      {
        v17 = (const RBX::Guid **)((char *)this + 608);
        do
        {
          *(_OWORD *)&other[0].scope.peerId.peerId = *v6;
          v7 = *v17;
          if ( *v17 )
          {
            v8 = (const RBX::Guid *)((char *)this + 608);
            do
            {
              v9 = RBX::Guid::operator<(v7 + 4, other);
              if ( !v9 )
                v8 = v7;
              v7 = (const RBX::Guid *)v7[v9];
            }
            while ( v7 );
            if ( v8 != (const RBX::Guid *)v17 && !RBX::Guid::operator<(other, v8 + 4) )
            {
              k.first = *p_guid;
              k.second = (const RBX::Reflection::PropertyDescriptor *)other[1];
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::erase_key(
                (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > *)&v8[5],
                &k);
              if ( !*(_QWORD *)&v8[7] )
                std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::erase(
                  (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)this
                + 25,
                  (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > >::const_iterator)v8);
            }
          }
          ++v6;
        }
        while ( v6 != v18 );
      }
      v10 = (char *)*((_QWORD *)v4 + 1);
      if ( v10 )
      {
        do
        {
          v11 = (char **)v10;
          v10 = *(char **)v10;
        }
        while ( v10 );
        v12 = this;
        if ( *((char **)this + 78) != v4 )
          goto LABEL_29;
      }
      else
      {
        v11 = (char **)*((_QWORD *)v4 + 2);
        v12 = this;
        if ( *v11 != v4 )
        {
          v13 = (__int64 *)(v4 + 16);
          do
          {
            v14 = *v13;
            v11 = *(char ***)(v14 + 16);
            v15 = *v11 == (char *)v14;
            v13 = (__int64 *)(v14 + 16);
          }
          while ( !v15 );
        }
        if ( *((char **)this + 78) != v4 )
          goto LABEL_29;
      }
      *((_QWORD *)v12 + 78) = v11;
LABEL_29:
      --*((_QWORD *)v12 + 80);
      std::__tree_remove<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)v12 + 79),
        (std::__tree_node_base<void *> *)v4);
      v16 = (void *)*((_QWORD *)v4 + 5);
      if ( v16 )
      {
        *((_QWORD *)v4 + 6) = v16;
        operator delete(v16);
      }
      operator delete(v4);
    }
  }
}


// Address: 0xf15140 | Name: _ZN3RBX7Network14MegaReplicator13startMegaJobsEN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::Network::MegaReplicator::startMegaJobs(
        boost::shared_ptr<RBX::TaskScheduler::Job> *this,
        boost::shared_ptr<RBX::DataModel> dm)
{
  boost::shared_ptr<RBX::DataModel>::element_type *px; // r14
  boost::shared_ptr<RBX::DataModel>::element_type *v4; // rbp
  RBX::Network::MegaReplicator *v5; // rcx
  RBX::Network::ModelCompletenessJob *v6; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v8; // rdi
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  RBX::Network::MegaReplicator *v12; // rcx
  RBX::Network::NetworkPhysicsMegaJob *v13; // r15
  boost::detail::sp_counted_base *v14; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v15; // rdi
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Network::MegaReplicator *v22; // rcx
  RBX::Network::NetworkSendDataMegaJob *v23; // r15
  boost::detail::sp_counted_base *v24; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v25; // rdi
  boost::detail::sp_counted_base *v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+10h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::DataModel> dma; // [rsp+20h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v31; // [rsp+30h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v32; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::DataModel> v33; // [rsp+50h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::DataModel> v34; // [rsp+60h] [rbp-38h] BYREF

  px = dm.px;
  if ( !*((_QWORD *)this + 16) )
  {
    v13 = (RBX::Network::NetworkPhysicsMegaJob *)operator new(0x350u);
    v33.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)dm.px;
    v14 = (boost::detail::sp_counted_base *)*((_QWORD *)dm.px + 1);
    v33.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    RBX::Network::NetworkPhysicsMegaJob::NetworkPhysicsMegaJob(
      v13,
      (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)this, &v33),
      v12);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v13;
    pn[1].pi_ = 0;
    v15.pn.pi_ = (boost::detail::sp_counted_base *)v13;
    boost::detail::sp_pointer_construct<RBX::Network::NetworkPhysicsMegaJob,RBX::Network::NetworkPhysicsMegaJob>(
      (boost::shared_ptr<RBX::Network::NetworkPhysicsMegaJob> *)pn,
      v13,
      &pn[1]);
    v16 = *(_OWORD *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    v17 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = v16;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    pi = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v19 = v33.pn.pi_;
    if ( v33.pn.pi_ )
    {
      if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    v32.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 16);
    v20 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 17);
    v32.pn.pi_ = v20;
    if ( v20 )
      _InterlockedAdd(&v20->use_count_, 1u);
    v15.px = &v32;
    RBX::TaskScheduler::add(v15);
    v21 = v32.pn.pi_;
    if ( v32.pn.pi_ )
    {
      if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
  }
  if ( !*((_QWORD *)this + 18) )
  {
    v23 = (RBX::Network::NetworkSendDataMegaJob *)operator new(0x218u);
    v34.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)px;
    v24 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    v34.pn.pi_ = v24;
    if ( v24 )
      _InterlockedAdd(&v24->use_count_, 1u);
    RBX::Network::NetworkSendDataMegaJob::NetworkSendDataMegaJob(
      v23,
      (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)this, &v34),
      v22);
    v25.pn.pi_ = (boost::detail::sp_counted_base *)v23;
    boost::shared_ptr<RBX::TaskScheduler::Job>::reset<RBX::Network::NetworkSendDataMegaJob>(this + 9, v23);
    if ( v24 )
    {
      if ( !_InterlockedSub(&v24->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
        if ( !_InterlockedSub(&v24->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
      }
    }
    v31.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 18);
    v26 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 19);
    v31.pn.pi_ = v26;
    if ( v26 )
      _InterlockedAdd(&v26->use_count_, 1u);
    v25.px = &v31;
    RBX::TaskScheduler::add(v25);
    v27 = v31.pn.pi_;
    if ( v31.pn.pi_ )
    {
      if ( !_InterlockedSub(&v31.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
        if ( !_InterlockedSub(&v27->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      }
    }
  }
  if ( stru_29FDC70.value && !*((_QWORD *)this + 20) )
  {
    v4 = *(boost::shared_ptr<RBX::DataModel>::element_type **)px;
    if ( *(_DWORD *)(*(_QWORD *)px + 1968LL) == 2 )
    {
      v6 = (RBX::Network::ModelCompletenessJob *)operator new(0x1E8u);
      dma.px = v4;
      v7 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
      dma.pn.pi_ = v7;
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      RBX::Network::ModelCompletenessJob::ModelCompletenessJob(
        v6,
        (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)this, &dma),
        v5);
      v8.pn.pi_ = (boost::detail::sp_counted_base *)v6;
      boost::shared_ptr<RBX::TaskScheduler::Job>::reset<RBX::Network::ModelCompletenessJob>(this + 10, v6);
      v9 = dma.pn.pi_;
      if ( dma.pn.pi_ )
      {
        if ( !_InterlockedSub(&dma.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
      job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 20);
      v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
      job.pn.pi_ = v10;
      if ( v10 )
        _InterlockedAdd(&v10->use_count_, 1u);
      v8.px = &job;
      RBX::TaskScheduler::add(v8);
      v11 = job.pn.pi_;
      if ( job.pn.pi_ && !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
  }
}


// Address: 0xf156d0 | Name: _ZN3RBX7Network14MegaReplicator14removeMegaJobsEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::MegaReplicator::removeMegaJobs(RBX::Network::MegaReplicator *this)
{
  boost::detail::sp_counted_base *v2; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v3; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_counted_base *v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  boost::detail::sp_counted_base *v12; // rbx
  volatile signed __int32 *v13; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v15; // [rsp+18h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 16) )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 16);
    v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 17);
    job.pn.pi_ = v2;
    if ( v2 )
      _InterlockedAdd(&v2->use_count_, 1u);
    v3.px = &job;
    RBX::TaskScheduler::remove(v3);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
  }
  if ( *((_QWORD *)this + 18) )
  {
    v15.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 18);
    v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 19);
    v15.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v7.px = &v15;
    RBX::TaskScheduler::remove(v7);
    v8 = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  if ( *((_QWORD *)this + 20) )
  {
    v14.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 20);
    v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 21);
    v14.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->use_count_, 1u);
    v11.px = &v14;
    RBX::TaskScheduler::remove(v11);
    v12 = v14.pn.pi_;
    if ( v14.pn.pi_ )
    {
      if ( !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 21);
    *((_OWORD *)this + 10) = 0;
    if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
}


// Address: 0xf159a0 | Name: _ZN3RBX7Network14MegaReplicatorC2EbPNS0_6ServerE
void __fastcall RBX::Network::MegaReplicator::MegaReplicator(
        RBX::Network::MegaReplicator *this,
        bool cacheAvailable,
        RBX::Network::Server *server)
{
  RBX::Network::ReplicationDataCache *v4; // r13
  RBX::Network::ReplicationDataCache *v5; // rbx

  *(_BYTE *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0x10u;
  *((_DWORD *)this + 6) = 1065353216;
  *((_OWORD *)this + 2) = 0;
  *((_BYTE *)this + 48) = cacheAvailable;
  *((_QWORD *)this + 7) = server;
  *(_OWORD *)((char *)this + 73) = 0;
  *((_OWORD *)this + 4) = 0;
  *(_QWORD *)((char *)this + 108) = qword_29FC398;
  *(_OWORD *)((char *)this + 92) = xmmword_29FC388;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0x10u;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 31) = 0;
  boost::shared_mutex::shared_mutex((boost::shared_mutex *)((char *)this + 256));
  *((_OWORD *)this + 38) = 0;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 75) = (char *)this + 608;
  *(_OWORD *)((char *)this + 632) = 0;
  *((_QWORD *)this + 78) = (char *)this + 632;
  *((_BYTE *)this + 648) = 0;
  if ( server && stru_29FFED0.value )
  {
    v4 = (RBX::Network::ReplicationDataCache *)operator new(0x168u);
    RBX::Network::ReplicationDataCache::ReplicationDataCache(v4, this);
    v5 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)this + 71);
    *((_QWORD *)this + 71) = v4;
    if ( v5 )
    {
      RBX::Network::ReplicationDataCache::~ReplicationDataCache(v5);
      operator delete(v5);
    }
  }
}


// Address: 0xf15ce0 | Name: _ZN3RBX7Network14MegaReplicatorD2Ev
void __fastcall RBX::Network::MegaReplicator::~MegaReplicator(RBX::Network::MegaReplicator *this)
{
  boost::unordered::unordered_map<RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > > *v2; // r14
  const rbx::signals::connection *i; // rbx
  RBX::Network::ReplicationDataCache *v4; // rbx
  void *v5; // rdi
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  _QWORD *v10; // r14
  __int64 v11; // r15
  _QWORD *v12; // rbx

  v2 = (boost::unordered::unordered_map<RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > > *)((char *)this + 184);
  if ( *((_QWORD *)this + 25) )
  {
    for ( i = *(const rbx::signals::connection **)(*((_QWORD *)this + 28) + 8LL * *((_QWORD *)this + 24));
          i;
          i = (const rbx::signals::connection *)i->weak_slot.p_ )
    {
      rbx::signals::connection::disconnect(i + 3);
    }
  }
  std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>::destroy(
    (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)this
  + 26,
    *((std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > >::__node_pointer *)this
    + 79));
  std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::destroy(
    (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)this
  + 25,
    *((std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > >::__node_pointer *)this
    + 76));
  std::__vector_base<std::vector<boost::weak_ptr<RBX::Instance const>>>::~__vector_base((RBX::Network::MegaReplicator *)((char *)this + 576));
  v4 = (RBX::Network::ReplicationDataCache *)*((_QWORD *)this + 71);
  *((_QWORD *)this + 71) = 0;
  if ( v4 )
  {
    RBX::Network::ReplicationDataCache::~ReplicationDataCache(v4);
    operator delete(v4);
  }
  boost::shared_mutex::~shared_mutex((boost::shared_mutex *)((char *)this + 256));
  v5 = (void *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    *((_QWORD *)this + 30) = v5;
    operator delete(v5);
  }
  boost::unordered::unordered_map<RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance * const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry>>>::~unordered_map(v2);
  v6 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v11 = *((_QWORD *)this + 1);
      v12 = (_QWORD *)v10[v11];
      do
      {
        v10[v11] = *v12;
        RBX::Network::MegaReplicationData::~MegaReplicationData((RBX::Network::MegaReplicationData *)(v12 + 3));
        operator delete(v12);
        --*((_QWORD *)this + 2);
        v12 = (_QWORD *)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 5);
    }
    operator delete(v10);
    *((_OWORD *)this + 2) = 0;
  }
}


// Address: 0xf15fe0 | Name: _ZN3RBX7Network14MegaReplicator18registerReplicatorEPNS0_10ReplicatorE
void __fastcall RBX::Network::MegaReplicator::registerReplicator(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator **v2; // rax
  __int64 v3; // rax
  RBX::Network::Replicator *v4; // [rsp+0h] [rbp-18h] BYREF

  v4 = replicator;
  v2 = (RBX::Network::Replicator **)*((_QWORD *)this + 30);
  if ( v2 == *((RBX::Network::Replicator ***)this + 31) )
  {
    std::vector<RBX::Network::Replicator *>::__push_back_slow_path<RBX::Network::Replicator * const&>(
      (RBX::Network::MegaReplicator *)((char *)this + 232),
      &v4);
    v3 = *((_QWORD *)this + 30);
  }
  else
  {
    *v2 = replicator;
    v3 = *((_QWORD *)this + 30) + 8LL;
    *((_QWORD *)this + 30) = v3;
  }
  *((_DWORD *)v4 + 1802) = ((unsigned __int64)(v3 - *((_QWORD *)this + 29)) >> 3) - 1;
}


// Address: 0xf16050 | Name: _ZN3RBX7Network14MegaReplicator41restoreNewInstanceItemStateFromReplicatorEPNS0_10ReplicatorEPNS_8InstanceERNS0_19MegaReplicationDataE
void __fastcall RBX::Network::MegaReplicator::restoreNewInstanceItemStateFromReplicator(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        RBX::Instance *instance,
        RBX::Network::MegaReplicationData *data)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  RBX::Instance ***v11; // rsi
  RBX::Instance **i; // rdi
  RBX::Instance *v13; // rcx
  RBX::Instance *v14; // r15
  RBX::Instance ***v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax

  v4 = *((unsigned int *)replicator + 1802);
  v5 = *((_QWORD *)data + 10);
  if ( *((_QWORD *)replicator + 1023) )
  {
    v7 = (21
        * ((265
          * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
           ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
             + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
             + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
            ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
              + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
             + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
            ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
              + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
              + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
             ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v8 = 2147483649u * v7;
    v9 = *((_QWORD *)replicator + 1022) - 1LL;
    v10 = (2147483649u * v7) & v9;
    v11 = *(RBX::Instance ****)(*((_QWORD *)replicator + 1026) + 8 * v10);
    if ( v11 )
    {
      for ( i = *v11; i; i = (RBX::Instance **)*i )
      {
        v13 = i[1];
        if ( v13 == (RBX::Instance *)v8 )
        {
          if ( i[2] == instance )
          {
            *(_DWORD *)(v5 + 24 * v4 + 12) = *((_DWORD *)i + 6);
            v14 = *i;
            do
            {
              v15 = v11;
              v11 = (RBX::Instance ***)*v11;
            }
            while ( v11 != (RBX::Instance ***)i );
            while ( 1 )
            {
              *v15 = (RBX::Instance **)*i;
              operator delete(i);
              --*((_QWORD *)replicator + 1023);
              if ( *v15 )
              {
                v17 = (unsigned __int64)(*v15)[1] & (*((_QWORD *)replicator + 1022) - 1LL);
                if ( v17 == v10 )
                {
                  v17 = v10;
                }
                else
                {
                  v16 = *((_QWORD *)replicator + 1026);
                  *(_QWORD *)(v16 + 8 * v17) = v15;
                  if ( *(RBX::Instance ****)(v16 + 8 * v10) == v15 )
                    goto LABEL_19;
                }
              }
              else
              {
                v16 = *((_QWORD *)replicator + 1026);
                v17 = v10;
                if ( *(RBX::Instance ****)(v16 + 8 * v10) == v15 )
LABEL_19:
                  *(_QWORD *)(v16 + 8 * v10) = 0;
              }
              i = *v15;
              v10 = v17;
              if ( *v15 == (RBX::Instance **)v14 )
                return;
            }
          }
        }
        else if ( (v9 & (unsigned __int64)v13) != v10 )
        {
          break;
        }
      }
    }
  }
  *(_DWORD *)(v5 + 24 * v4 + 12) = 0;
}


// Address: 0xf161e0 | Name: _ZN3RBX7Network14MegaReplicator18addReplicationDataEPNS0_10ReplicatorERKNS0_13NetworkSchema9ClassInfoERKN5boost10shared_ptrINS_8InstanceEEEbbbNS0_27ReplicationDataCreationModeERNS9_INS0_15CachedBitstreamEEE
void __fastcall RBX::Network::MegaReplicator::addReplicationData(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        boost::shared_ptr<RBX::Instance> *instance,
        _BOOL4 listenToChanges,
        _BOOL4 replicateChildren,
        bool deleteOnDisconnect,
        RBX::Network::ReplicationDataCreationMode mode,
        boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut)
{
  boost::shared_ptr<RBX::Instance> *v9; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  bool v13; // zf
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  _QWORD *v18; // r14
  __int64 v19; // rdi
  rbx::signals::connection *v20; // r15
  rbx::signals::signal_base *v21; // r13
  unsigned int v22; // ebp
  void *v23; // r12
  void *v24; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v25; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v27; // rbx
  boost::detail::sp_if_not_array<RBX::Network::CachedBitstream>::type v28; // rax
  __int128 v29; // xmm0
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  boost::detail::sp_if_not_array<RBX::Network::CachedBitstream>::type v32; // rax
  __int128 v33; // xmm0
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  bool v37; // bp
  RBX::Network::MegaReplicator *v38; // r13
  RBX::Network::MegaReplicationData *v39; // r14
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  RBX::Network::ReplicationDataCreationMode args; // [rsp+14h] [rbp-54h] BYREF
  _BOOL4 v42; // [rsp+18h] [rbp-50h]
  _BOOL4 v43; // [rsp+1Ch] [rbp-4Ch]
  RBX::Network::NetworkSchema::ClassInfo *v44; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> *v45; // [rsp+28h] [rbp-40h]
  RBX::Network::Replicator *v46; // [rsp+30h] [rbp-38h]

  v9 = instance;
  px = instance->px;
  v13 = *((_QWORD *)this + 2) == 0;
  v46 = replicator;
  v43 = listenToChanges;
  if ( !v13 )
  {
    v14 = (21
         * ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
              ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v15 = 2147483649u * v14;
    v16 = *((_QWORD *)this + 1) - 1LL;
    v17 = *(_QWORD **)(*((_QWORD *)this + 5) + 8 * (v16 & v15));
    if ( v17 )
    {
      v18 = (_QWORD *)*v17;
      if ( *v17 )
      {
        do
        {
          v19 = v18[1];
          if ( v19 == v15 )
          {
            if ( (boost::shared_ptr<RBX::Instance>::element_type *)v18[2] == px )
            {
              v37 = replicateChildren;
              v38 = this;
              v39 = (RBX::Network::MegaReplicationData *)(v18 + 3);
              goto LABEL_42;
            }
          }
          else if ( (v16 & v19) != (v16 & v15) )
          {
            break;
          }
          v18 = (_QWORD *)*v18;
        }
        while ( v18 );
      }
    }
  }
  v42 = replicateChildren;
  v44 = classInfo;
  ptr[0] = px;
  v20 = (rbx::signals::connection *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,RBX::Network::MegaReplicationData>>,RBX::Instance const*,RBX::Network::MegaReplicationData,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
                                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)this,
                                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *)ptr);
  v45 = v9;
  v21 = (rbx::signals::signal_base *)v9->px;
  v22 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v23 = operator new(0x38u);
  v39 = (RBX::Network::MegaReplicationData *)&v20[1];
  v21 += 15;
  *(_QWORD *)v23 = 0x100000000LL;
  *((_QWORD *)v23 + 1) = rbx::signals::slot_with_functor<RBX::Network::MegaReplicator::addReplicationData(RBX::Network::Replicator *,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Instance> const&,bool,bool,bool,RBX::Network::ReplicationDataCreationMode,boost::shared_ptr<RBX::Network::CachedBitstream> &)::$_0,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_call;
  *((_QWORD *)v23 + 2) = rbx::signals::slot_with_functor<RBX::Network::MegaReplicator::addReplicationData(RBX::Network::Replicator *,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Instance> const&,bool,bool,bool,RBX::Network::ReplicationDataCreationMode,boost::shared_ptr<RBX::Network::CachedBitstream> &)::$_0,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_dtor;
  *((_QWORD *)v23 + 3) = 0;
  *((_QWORD *)v23 + 4) = v21;
  *((_QWORD *)v23 + 5) = this;
  *((_QWORD *)v23 + 6) = v20 + 1;
  rbx::signals::signal_base::insert(v21, (rbx::signals::slot_base *)v23);
  v38 = this;
  ptr[0] = v23;
  _InterlockedAdd((volatile signed __int32 *)v23 + 1, 1u);
  RBX::Memory::setCurrentCategory(v22);
  rbx::signals::connection::operator=(v20 + 1, (const rbx::signals::connection *)ptr);
  v9 = v45;
  v24 = ptr[0];
  v37 = v42;
  if ( ptr[0] && !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
    operator delete(v24);
  v25 = v9->px;
  pi = v9->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v20[2].weak_slot.p_ = (rbx::signals::slot_base *)v25;
  v27 = (volatile signed __int32 *)&v20[3].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  v20[3].weak_slot.p_ = (rbx::signals::slot_base *)pi;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  if ( *((_BYTE *)v38 + 48) )
  {
    args = RBX::Network::ReplicationDataCreationMode::JoinDataItem;
    v28 = boost::make_shared<RBX::Network::CachedBitstream,RBX::Network::ReplicationDataCreationMode>(&args);
    v29 = *(_OWORD *)ptr;
    *(_OWORD *)ptr = 0;
    v30 = (volatile signed __int32 *)&v20[7].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    *(_OWORD *)&v20[6].weak_slot.p_ = v29;
    if ( v30 )
    {
      if ( !_InterlockedSub(v30 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ReplicationDataCreationMode *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
          v30,
          &args,
          v28.pn.pi_);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    v31 = (volatile signed __int32 *)ptr[1];
    if ( ptr[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ReplicationDataCreationMode *, boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
          v31,
          &args,
          v28.pn.pi_);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
    args = RBX::Network::ReplicationDataCreationMode::NewInstanceItem;
    v32 = boost::make_shared<RBX::Network::CachedBitstream,RBX::Network::ReplicationDataCreationMode>(&args);
    v33 = *(_OWORD *)ptr;
    *(_OWORD *)ptr = 0;
    v34 = (volatile signed __int32 *)&v20[5].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
    *(_OWORD *)&v20[4].weak_slot.p_ = v33;
    if ( v34 )
    {
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ReplicationDataCreationMode *, boost::detail::sp_counted_base *))(*(_QWORD *)v34 + 16LL))(
          v34,
          &args,
          v32.pn.pi_);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
    }
    v35 = (volatile signed __int32 *)ptr[1];
    if ( ptr[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Network::ReplicationDataCreationMode *, boost::detail::sp_counted_base *))(*(_QWORD *)v35 + 16LL))(
          v35,
          &args,
          v32.pn.pi_);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  LODWORD(v20[8].weak_slot.p_) = 0;
  ptr[0] = v9->px;
  v36 = (volatile signed __int32 *)v9->pn.pi_;
  ptr[1] = (void *)v36;
  if ( v36 )
    _InterlockedAdd(v36 + 2, 1u);
  RBX::Network::MegaReplicator::addNewInstanceToReferenceMap(v38, (const boost::shared_ptr<const RBX::Instance> *)ptr);
  classInfo = v44;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
LABEL_42:
  RBX::Network::MegaReplicator::initializeMegaReplicationDataForReplicator(
    v38,
    v39,
    v46,
    v9,
    classInfo,
    v43,
    v37,
    deleteOnDisconnect,
    mode,
    cacheOut);
}


// Address: 0xf16620 | Name: _ZN3RBX7Network14MegaReplicator28addNewInstanceToReferenceMapERKN5boost10shared_ptrIKNS_8InstanceEEE
void __fastcall RBX::Network::MegaReplicator::addNewInstanceToReferenceMap(
        RBX::Network::MegaReplicator *this,
        const boost::shared_ptr<const RBX::Instance> *instance)
{
  const boost::shared_ptr<const RBX::Instance> *v2; // r13
  std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *v3; // rbx
  std::__tree_iterator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__tree_node<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,void *> *,long>::__iter_pointer ptr; // rax
  std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *v5; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rdx
  const RBX::Reflection::PropertyDescriptor **v7; // r12
  const RBX::Reflection::PropertyDescriptor **v8; // r14
  RBX::Network::MegaReplicator *v9; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v10; // rax
  const RBX::Reflection::Type *type; // rbp
  __int64 v12; // rax
  boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *v13; // rbp
  boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *v14; // rax
  boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > *v15; // rcx
  boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator **left; // rcx
  std::__tree_iterator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__tree_node<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,void *> *,long>::__iter_pointer v17; // rbp
  const boost::shared_ptr<const RBX::Instance> *v18; // rbx
  boost::shared_ptr<const RBX::Instance>::element_type *px; // r13
  boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > *v20; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-80h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_constructor v22; // [rsp+10h] [rbp-78h] BYREF
  std::__tree_end_node<std::__tree_node_base<void *> *> *v23; // [rsp+28h] [rbp-60h]
  std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *v24; // [rsp+30h] [rbp-58h]
  RBX::Network::MegaReplicator *v25; // [rsp+38h] [rbp-50h]
  std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *v26; // [rsp+40h] [rbp-48h]
  std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *v27; // [rsp+48h] [rbp-40h]
  std::__tree_iterator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__tree_node<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,void *> *,long>::__iter_pointer v28; // [rsp+50h] [rbp-38h]

  v2 = instance;
  v3 = (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)((char *)this + 624);
  v22.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *)&instance->px->guid;
  ptr = std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>::__emplace_unique_key_args<RBX::Guid,std::piecewise_construct_t const&,std::tuple<RBX::Guid const&>,std::tuple<>>(
          (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)this
        + 26,
          (const RBX::Guid *)v22.alloc_,
          &stru_49CAB7,
          (std::tuple<const RBX::Guid &> *)&v22,
          &__args).first.__ptr_;
  v5 = (std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *)&ptr[5];
  descriptor = instance->px->descriptor;
  v7 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)descriptor + 5);
  v8 = (const RBX::Reflection::PropertyDescriptor **)*((_QWORD *)descriptor + 6);
  if ( v7 == v8 )
  {
    v10 = ptr + 6;
  }
  else
  {
    v24 = (std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> *)&ptr[5];
    v26 = (std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>> > > > *)((char *)this + 624);
    v28 = ptr;
    v23 = ptr + 6;
    v27 = (std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > > > *)((char *)this + 600);
    v9 = this;
    v25 = this;
    do
    {
      if ( *v7 != &stru_2AAD540 )
      {
        type = (*v7)->type;
        if ( !(_BYTE)byte_29FC380 && __cxa_guard_acquire(&byte_29FC380) )
        {
          qword_29FC378 = (__int64)RBX::Name::lookup("Object");
          __cxa_guard_release(&byte_29FC380);
          v9 = v25;
        }
        if ( type->name == (const RBX::Name *)qword_29FC378
          && RBX::Network::Replicator::canReplicateProperty(*((_BYTE *)v9 + 648), *v7) )
        {
          v12 = (*((__int64 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, boost::shared_ptr<const RBX::Instance>::element_type *))(*v7)->_vptr$Descriptor
                 + 18))(
                  *v7,
                  v2->px);
          if ( v12 )
          {
            v13 = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *)(v12 + 48);
            v14 = *(boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator **)(v12 + 48);
            v15 = (boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > *)*v7;
            v22.alloc_ = v14;
            v22.node_ = v15;
            left = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator **)v28[6].__left_;
            if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)left >= v28[7].__left_ )
            {
              std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>::__emplace_back_slow_path<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor*>>(
                v24,
                (std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor *> *)&v22);
            }
            else
            {
              *left = v14;
              left[1] = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *)v22.node_;
              v23->__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v23->__left_ + 16);
            }
            v22.alloc_ = v13;
            v17 = std::__tree<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,boost::unordered::unordered_set<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>>::__emplace_unique_key_args<RBX::Guid,std::piecewise_construct_t const&,std::tuple<RBX::Guid const&>,std::tuple<>>(
                    v27,
                    (const RBX::Guid *)v13,
                    &stru_49CAB7,
                    (std::tuple<const RBX::Guid &> *)&v22,
                    &__args).first.__ptr_;
            v18 = v2;
            px = v2->px;
            v22.alloc_ = (boost::unordered::detail::node_constructor<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::node_allocator *)&v17[5].__left_
                       + 3;
            *(_WORD *)&v22.node_constructed_ = 0;
            v22.node_ = 0;
            v20 = (boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > *)operator new(0x20u);
            v22.node_ = v20;
            *(_OWORD *)&v20->next_ = 0;
            v22.node_constructed_ = 1;
            *(RBX::Guid *)v20->value_base_.data_.data_.buf = px->guid;
            *((_QWORD *)&v20->value_base_.data_.data_.align_ + 1) = *v7;
            v22.value_constructed_ = 1;
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::emplace_impl_with_node(
              (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > *)&v17[5],
              &v22);
            if ( v22.node_ )
              operator delete(v22.node_);
            v2 = v18;
            v9 = v25;
          }
        }
      }
      ++v7;
    }
    while ( v8 != v7 );
    v3 = v26;
    v5 = v24;
    v10 = v23;
  }
  if ( v10->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v5 )
    std::__tree<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::__map_value_compare<RBX::Guid,std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>,std::less<RBX::Guid>,true>,std::allocator<std::__value_type<RBX::Guid,std::vector<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>>::__erase_unique<RBX::Guid>(
      v3,
      &v2->px->guid);
}


// Address: 0xf168e0 | Name: _ZN3RBX7Network14MegaReplicator42initializeMegaReplicationDataForReplicatorEPNS0_19MegaReplicationDataEPNS0_10ReplicatorERKN5boost10shared_ptrINS_8InstanceEEERKNS0_13NetworkSchema9ClassInfoEbbbNS0_27ReplicationDataCreationModeERNS7_INS0_15CachedBitstreamEEE
void __fastcall RBX::Network::MegaReplicator::initializeMegaReplicationDataForReplicator(
        unsigned __int64 this,
        RBX::Network::MegaReplicationData *data,
        uint32_t *replicator,
        const boost::shared_ptr<RBX::Instance> *instance,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        unsigned int listenToChanges,
        bool replicateChildren,
        bool deleteOnDisconnect,
        RBX::Network::ReplicationDataCreationMode mode,
        boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut)
{
  const boost::shared_ptr<RBX::Instance> *v10; // r10
  RBX::Network::MegaReplicator *v13; // r14
  __int64 v14; // r13
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  bool v17; // cc
  std::vector<RBX::Network::ReplicatorConnectionData>::size_type v18; // rsi
  unsigned int v19; // r14d
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // ebp
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r12
  char v27; // dl
  boost::shared_ptr<RBX::Network::CachedBitstream>::element_type *v28; // rdx
  boost::detail::sp_counted_base *v29; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  volatile signed __int32 *v33; // rsi
  __int64 v34; // rcx
  _QWORD *v35; // rax
  volatile signed __int32 *v36; // rdx
  bool v37; // r15
  unsigned int v38; // ebp
  __int64 v39; // rdx
  __int64 v40; // rcx
  boost::shared_ptr<RBX::Network::CachedBitstream>::element_type *v41; // rdx
  boost::detail::sp_counted_base *v42; // rcx
  boost::detail::sp_counted_base *v43; // rbx
  unsigned int v44; // ebp
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  volatile signed __int32 *v49; // r15
  unsigned int v50; // ebp
  __int64 v51; // rdx
  _QWORD *v52; // r15
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rbp
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  FLog::Channel v59; // bp
  char *v60; // rdx
  const RBX::Network::NetworkSchema::ClassInfo *v61; // [rsp+8h] [rbp-80h]
  const RBX::Network::NetworkSchema::ClassInfo *v62; // [rsp+8h] [rbp-80h]
  const RBX::Network::NetworkSchema::ClassInfo *v63; // [rsp+8h] [rbp-80h]
  const RBX::Network::NetworkSchema::ClassInfo *v64; // [rsp+8h] [rbp-80h]
  const RBX::Network::NetworkSchema::ClassInfo *v65; // [rsp+8h] [rbp-80h]
  const boost::shared_ptr<RBX::Instance> *v66; // [rsp+10h] [rbp-78h]
  const boost::shared_ptr<RBX::Instance> *v67; // [rsp+10h] [rbp-78h]
  const boost::shared_ptr<RBX::Instance> *v68; // [rsp+10h] [rbp-78h]
  const boost::shared_ptr<RBX::Instance> *v69; // [rsp+10h] [rbp-78h]
  __int64 v70; // [rsp+18h] [rbp-70h]
  _QWORD *v71; // [rsp+18h] [rbp-70h]
  unsigned __int64 v72; // [rsp+20h] [rbp-68h]
  volatile signed __int32 *v73; // [rsp+28h] [rbp-60h]
  uint32_t *v74; // [rsp+30h] [rbp-58h]
  unsigned int v75; // [rsp+3Ch] [rbp-4Ch]
  char v76; // [rsp+40h] [rbp-48h] BYREF
  char v77; // [rsp+41h] [rbp-47h] BYREF
  void *arg0; // [rsp+50h] [rbp-38h]

  if ( !data )
    return;
  v10 = instance;
  v13 = (RBX::Network::MegaReplicator *)this;
  v14 = *((_QWORD *)data + 10);
  v15 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)data + 11) - v14) >> 3);
  v16 = (__int64)(*(_QWORD *)(this + 240) - *(_QWORD *)(this + 232)) >> 3;
  v17 = v16 <= v15;
  v18 = v16 - v15;
  if ( !v17 )
  {
    v61 = classInfo;
    v72 = this;
    v19 = listenToChanges;
    this = (unsigned __int64)data + 80;
    std::vector<RBX::Network::ReplicatorConnectionData>::__append(
      (RBX::Network::MegaReplicationData *)((char *)data + 80),
      v18);
    v21 = (unsigned int)v15;
    v14 = *((_QWORD *)data + 10);
    v22 = *((_QWORD *)data + 11);
    if ( 0xAAAAAAAAAAAAAAABLL * ((v22 - v14) >> 3) <= (unsigned int)v15 )
    {
      v10 = instance;
      listenToChanges = v19;
      v13 = (RBX::Network::MegaReplicator *)v72;
      classInfo = v61;
    }
    else
    {
      v23 = v15 + 1;
      v10 = instance;
      listenToChanges = v19;
      v13 = (RBX::Network::MegaReplicator *)v72;
      classInfo = v61;
      do
      {
        *(_BYTE *)(v14 + 24 * v21 + 16) = 0;
        if ( stru_29FDC70.value )
        {
          v24 = 24 * v21;
          *(_BYTE *)(v14 + v24 + 18) = 0;
          *(_BYTE *)(v14 + v24 + 19) &= ~4u;
          v14 = *((_QWORD *)data + 10);
          *(_DWORD *)(v14 + v24 + 8) = 0;
          v22 = *((_QWORD *)data + 11);
        }
        *(_DWORD *)(v14 + 24 * v21 + 12) = 0;
        v21 = v23++;
      }
      while ( 0xAAAAAAAAAAAAAAABLL * ((v22 - v14) >> 3) > v21 );
    }
  }
  v74 = replicator;
  v25 = replicator[1802];
  v26 = 3 * v25;
  if ( !*(_BYTE *)(v14 + 24 * v25 + 16) )
  {
    ++*((_DWORD *)data + 14);
    if ( stru_29FFED0.value )
    {
      if ( *((_QWORD *)v13 + 7) )
      {
        v31 = *((_QWORD *)data + 1);
        v32 = *(_QWORD *)(v31 + 72);
        v33 = *(volatile signed __int32 **)(v31 + 80);
        if ( v33 )
          _InterlockedAdd(v33 + 2, 1u);
        if ( v32 )
        {
          v34 = *((_QWORD *)data + 1);
          v35 = *(_QWORD **)(v34 + 72);
          v36 = *(volatile signed __int32 **)(v34 + 80);
          if ( v36 )
          {
            _InterlockedAdd(v36 + 2, 1u);
            v37 = *v35 != v35[1];
            if ( _InterlockedSub(v36 + 2, 1u) )
              goto LABEL_38;
            v73 = v36;
            v66 = v10;
            v38 = listenToChanges;
            v62 = classInfo;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            classInfo = v62;
            v10 = v66;
            this = (unsigned __int64)v73;
            if ( !_InterlockedSub(v73 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, __int64, __int64, const RBX::Network::NetworkSchema::ClassInfo *))(*(_QWORD *)v73 + 24LL))(
                v73,
                v33,
                v39,
                v40,
                v62);
              classInfo = v62;
              listenToChanges = v38;
              v10 = v66;
              goto LABEL_38;
            }
            listenToChanges = v38;
            if ( !v33 )
              goto LABEL_45;
          }
          else
          {
            v37 = *v35 != v35[1];
            if ( !v33 )
              goto LABEL_45;
          }
LABEL_39:
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            this = (unsigned __int64)v33;
            v67 = v10;
            v44 = listenToChanges;
            v63 = classInfo;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            classInfo = v63;
            v10 = v67;
            listenToChanges = v44;
            if ( !_InterlockedSub(v33 + 3, 1u) )
            {
              this = (unsigned __int64)v33;
              (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, __int64, __int64, const RBX::Network::NetworkSchema::ClassInfo *, _QWORD))(*(_QWORD *)v33 + 24LL))(
                v33,
                v33,
                v45,
                v46,
                v63,
                v44);
              classInfo = v63;
              listenToChanges = v44;
              v10 = v67;
            }
          }
LABEL_45:
          if ( v37 )
          {
            v47 = *((_QWORD *)data + 1);
            v48 = *(_QWORD *)(v47 + 72);
            v49 = *(volatile signed __int32 **)(v47 + 80);
            if ( v49 )
            {
              _InterlockedAdd(v49 + 2, 1u);
              if ( !_InterlockedSub(v49 + 2, 1u) )
              {
                this = (unsigned __int64)v49;
                v68 = v10;
                v50 = listenToChanges;
                v64 = classInfo;
                v70 = v48;
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
                v48 = v70;
                classInfo = v64;
                v10 = v68;
                listenToChanges = v50;
                if ( !_InterlockedSub(v49 + 3, 1u) )
                {
                  this = (unsigned __int64)v49;
                  (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, __int64, __int64, const RBX::Network::NetworkSchema::ClassInfo *, _QWORD))(*(_QWORD *)v49 + 24LL))(
                    v49,
                    v33,
                    v51,
                    v70,
                    v64,
                    v50);
                  v48 = v70;
                  classInfo = v64;
                  listenToChanges = v50;
                  v10 = v68;
                }
              }
            }
            v52 = *(_QWORD **)v48;
            v71 = *(_QWORD **)(v48 + 8);
            if ( *(_QWORD **)v48 != v71 )
            {
              do
              {
                if ( *((_QWORD *)v13 + 2) )
                {
                  v53 = (21
                       * ((265LL
                         * ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21))
                          ^ ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21)) >> 24)))
                        ^ ((unsigned __int64)(265LL
                                            * ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21))
                                             ^ ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21)) >> 24))) >> 14)))
                      ^ ((21
                        * ((265LL
                          * ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21))
                           ^ ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21)) >> 24)))
                         ^ ((unsigned __int64)(265LL
                                             * ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21))
                                              ^ ((~(*v52 + (*v52 >> 3)) + ((*v52 + (*v52 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
                  v54 = 2147483649u * v53;
                  v55 = *((_QWORD *)v13 + 1) - 1LL;
                  this = *(_QWORD *)(*((_QWORD *)v13 + 5) + 8 * (v55 & v54));
                  if ( this )
                  {
                    while ( 1 )
                    {
                      this = *(_QWORD *)this;
                      if ( !this )
                        break;
                      v56 = *(_QWORD *)(this + 8);
                      if ( v56 == v54 )
                      {
                        if ( *(_QWORD *)(this + 16) == *v52 )
                        {
                          v57 = v74[1802];
                          v58 = *(_QWORD *)(this + 104);
                          if ( 0xAAAAAAAAAAAAAAABLL * ((*(_QWORD *)(this + 112) - v58) >> 3) > v57
                            && *(_BYTE *)(v58 + 24 * v57 + 18) )
                          {
                            v59 = byte_2A34B60;
                            if ( byte_2A34B60 )
                            {
                              v65 = classInfo;
                              v75 = listenToChanges;
                              v69 = v10;
                              RBX::Instance::getFullName((RBX::Instance *)&v76);
                              v60 = &v77;
                              if ( (v76 & 1) != 0 )
                                v60 = (char *)arg0;
                              this = v59;
                              FLog::FastLog(
                                v59,
                                "initializeMegaReplicationDataForReplicator():: numCompleteChildren++ for %s[%d]",
                                v60,
                                (const void *)v74[1802],
                                0);
                              if ( (v76 & 1) != 0 )
                              {
                                this = (unsigned __int64)arg0;
                                operator delete(arg0);
                              }
                              v10 = v69;
                              listenToChanges = v75;
                              classInfo = v65;
                            }
                            ++*(_DWORD *)(v14 + 8 * v26 + 8);
                          }
                          break;
                        }
                      }
                      else if ( (v55 & v56) != (v55 & v54) )
                      {
                        break;
                      }
                    }
                  }
                }
                v52 += 2;
              }
              while ( v52 != v71 );
            }
          }
          goto LABEL_11;
        }
        v37 = 0;
LABEL_38:
        if ( !v33 )
          goto LABEL_45;
        goto LABEL_39;
      }
    }
  }
LABEL_11:
  *(_BYTE *)(v14 + 8 * v26 + 16) = 1;
  *(_QWORD *)(v14 + 8 * v26) = classInfo;
  v27 = deleteOnDisconnect | *(_BYTE *)(v14 + 8 * v26 + 19) & 0xFC;
  *(_BYTE *)(v14 + 8 * v26 + 17) = listenToChanges;
  *(_BYTE *)(v14 + 8 * v26 + 19) = v27 | (2 * replicateChildren);
  RBX::Network::MegaReplicator::restoreNewInstanceItemStateFromReplicator(
    (RBX::Network::MegaReplicator *)this,
    (RBX::Network::Replicator *)v74,
    v10->px,
    data);
  if ( stru_29FDC70.value )
    RBX::Network::MegaReplicator::determineCompleteness(v13, data, v74[1802]);
  if ( mode )
  {
    if ( mode == RBX::Network::ReplicationDataCreationMode::NewInstanceItem )
    {
      v28 = (boost::shared_ptr<RBX::Network::CachedBitstream>::element_type *)*((_QWORD *)data + 3);
      v29 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 4);
      if ( v29 )
        _InterlockedAdd(&v29->use_count_, 1u);
      cacheOut->px = v28;
      pi = cacheOut->pn.pi_;
      cacheOut->pn.pi_ = v29;
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    v41 = (boost::shared_ptr<RBX::Network::CachedBitstream>::element_type *)*((_QWORD *)data + 5);
    v42 = (boost::detail::sp_counted_base *)*((_QWORD *)data + 6);
    if ( v42 )
      _InterlockedAdd(&v42->use_count_, 1u);
    cacheOut->px = v41;
    v43 = cacheOut->pn.pi_;
    cacheOut->pn.pi_ = v42;
    if ( v43 )
    {
      if ( !_InterlockedSub(&v43->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
        if ( !_InterlockedSub(&v43->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
      }
    }
  }
}


// Address: 0xf170f0 | Name: _ZN3RBX7Network14MegaReplicator27addInstanceForCompleteCheckEPKNS_8InstanceEj
void __fastcall RBX::Network::MegaReplicator::addInstanceForCompleteCheck(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance,
        uint32_t megaReplicatorIndex)
{
  __int64 v5; // rbp
  std::vector<std::vector<boost::weak_ptr<const RBX::Instance>>>::size_type v6; // rsi
  boost::weak_ptr<const RBX::Instance> *v7; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<const RBX::Instance> v9; // [rsp+0h] [rbp-38h] BYREF

  v5 = *((_QWORD *)this + 72);
  v6 = (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 3;
  if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 73) - v5) >> 3) < v6 )
  {
    std::vector<std::vector<boost::weak_ptr<RBX::Instance const>>>::resize(
      (RBX::Network::MegaReplicator *)((char *)this + 576),
      v6);
    v5 = *((_QWORD *)this + 72);
  }
  RBX::weak_from<RBX::Instance const>(instance);
  v7 = *(boost::weak_ptr<const RBX::Instance> **)(v5 + 24LL * megaReplicatorIndex + 8);
  if ( (unsigned __int64)v7 >= *(_QWORD *)(v5 + 24LL * megaReplicatorIndex + 16) )
  {
    std::vector<boost::weak_ptr<RBX::Instance const>>::__push_back_slow_path<boost::weak_ptr<RBX::Instance const>>(
      (std::vector<boost::weak_ptr<const RBX::Instance>> *)(v5 + 24LL * megaReplicatorIndex),
      &v9);
    pi = v9.pn.pi_;
    if ( v9.pn.pi_ )
    {
      if ( !_InterlockedSub(&v9.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *v7 = v9;
    v9 = 0;
    *(_QWORD *)(v5 + 24LL * megaReplicatorIndex + 8) += 16LL;
  }
}


// Address: 0xf17200 | Name: _ZN3RBX7Network14MegaReplicator49updateCompletenessForParentOfChildBeingMarkedDeadEPNS0_19MegaReplicationDataEj
void __fastcall RBX::Network::MegaReplicator::updateCompletenessForParentOfChildBeingMarkedDead(
        RBX::Network::MegaReplicator *this,
        RBX::Network::MegaReplicationData *childData,
        uint32_t megaReplicatorIndex)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rcx
  FLog::Channel v14; // r13
  char *p_arg0; // rdx
  char v16; // [rsp+0h] [rbp-48h] BYREF
  char arg0; // [rsp+1h] [rbp-47h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v3 = megaReplicatorIndex;
  v4 = *((_QWORD *)childData + 10);
  if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)childData + 11) - v4) >> 3) <= megaReplicatorIndex )
    return;
  if ( !*(_BYTE *)(v4 + 24LL * megaReplicatorIndex + 18) )
    return;
  v5 = *(_QWORD *)(*((_QWORD *)childData + 1) + 88LL);
  if ( !v5 )
    return;
  if ( !*((_QWORD *)this + 2) )
    return;
  v7 = (21
      * ((265 * ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) ^ ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) >> 24)))
       ^ ((265
         * ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) ^ ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) ^ ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) ^ ((~(v5 + (v5 >> 3)) + ((v5 + (v5 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v8 = 2147483649u * v7;
  v9 = *((_QWORD *)this + 1) - 1LL;
  v10 = *(_QWORD **)(*((_QWORD *)this + 5) + 8 * (v8 & v9));
  if ( !v10 )
    return;
  v11 = (_QWORD *)*v10;
  if ( !*v10 )
    return;
  while ( 1 )
  {
    v12 = v11[1];
    if ( v12 == v8 )
      break;
    if ( (v9 & v12) != (v8 & v9) )
      return;
LABEL_8:
    v11 = (_QWORD *)*v11;
    if ( !v11 )
      return;
  }
  if ( v11[2] != v5 )
    goto LABEL_8;
  v13 = v11[13];
  if ( 0xAAAAAAAAAAAAAAABLL * ((v11[14] - v13) >> 3) > v3 && (!stru_29FC2A0.value || *(_BYTE *)(v13 + 24 * v3 + 16)) )
  {
    v14 = byte_2A34B60;
    if ( byte_2A34B60 )
    {
      RBX::Instance::getFullName((RBX::Instance *)&v16);
      if ( (v16 & 1) != 0 )
        p_arg0 = (char *)ptr;
      else
        p_arg0 = &arg0;
      FLog::FastLog(
        v14,
        "updateCompletenessForParentOfChildBeingMarkedDead():: numCompleteChildren-- for %s[%d]",
        p_arg0,
        (const void *)v3,
        0);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      v13 = v11[13];
    }
    --*(_DWORD *)(v13 + 24 * v3 + 8);
    RBX::Network::MegaReplicator::determineCompleteness(
      this,
      (RBX::Network::MegaReplicationData *)(v11 + 3),
      megaReplicatorIndex);
  }
}


// Address: 0xf173e0 | Name: _ZN3RBX7Network14MegaReplicator24flushPendingCompletenessEv
uint32_t __fastcall RBX::Network::MegaReplicator::flushPendingCompleteness(RBX::Network::MegaReplicator *this)
{
  __int64 v1; // rdx
  const boost::shared_ptr<RBX::Instance> *v2; // rsi
  unsigned __int64 **v3; // r14
  RBX::Network::MegaReplicator *v4; // r15
  unsigned __int64 v5; // r12
  unsigned __int64 *v6; // r13
  unsigned __int64 *v7; // rbp
  volatile signed __int32 *v8; // rbx
  unsigned __int64 v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  const boost::shared_ptr<RBX::Instance> **v14; // rdi
  const boost::shared_ptr<RBX::Instance> *v15; // r15
  boost::detail::sp_counted_base *pi; // rdi
  __int64 *v17; // rax
  _BYTE *v18; // rax
  boost::detail::sp_counted_base *v19; // r15
  char *v20; // r15
  __int64 v21; // rax
  unsigned __int64 **v22; // r12
  unsigned __int64 v23; // r14
  void *v24; // rdi
  unsigned __int64 *v25; // rbx
  volatile signed __int32 *v26; // rdi
  uint32_t v29; // [rsp+Ch] [rbp-BCh]
  void *ptr[2]; // [rsp+10h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+20h] [rbp-A8h]
  std::vector<RBX::Reflection::Variant> *p; // [rsp+30h] [rbp-98h]
  __int64 v33; // [rsp+38h] [rbp-90h]
  boost::detail::sp_counted_base *v34; // [rsp+40h] [rbp-88h]
  _BYTE *v35; // [rsp+48h] [rbp-80h]
  RBX::Network::Replicator *v36; // [rsp+50h] [rbp-78h]
  unsigned __int64 v37; // [rsp+58h] [rbp-70h]
  unsigned __int64 **v38; // [rsp+60h] [rbp-68h]
  RBX::Instance::EventInvocationSignalData data; // [rsp+68h] [rbp-60h] BYREF

  v3 = (unsigned __int64 **)*((_QWORD *)this + 72);
  v38 = (unsigned __int64 **)*((_QWORD *)this + 73);
  if ( v3 == v38 )
    return 0;
  v4 = this;
  v29 = 0;
  LODWORD(v5) = 0;
  do
  {
    v5 = (unsigned int)v5;
    if ( (__int64)(*((_QWORD *)v4 + 30) - *((_QWORD *)v4 + 29)) >> 3 <= (unsigned __int64)(unsigned int)v5 )
      return v29;
    v6 = *v3;
    v7 = v3[1];
    if ( *v3 == v7 )
      goto LABEL_50;
    do
    {
      v8 = (volatile signed __int32 *)v6[1];
      if ( !v8 )
        goto LABEL_44;
      v9 = *v6;
      _InterlockedAdd(v8 + 3, 1u);
      v10 = *((_DWORD *)v8 + 2);
      do
      {
        if ( !v10 )
          goto LABEL_42;
        v1 = (unsigned int)(v10 + 1);
        v11 = v10;
        v10 = _InterlockedCompareExchange(v8 + 2, v1, v10);
      }
      while ( v11 != v10 );
      if ( !v9 )
        goto LABEL_39;
      if ( !*((_QWORD *)v4 + 2) )
        goto LABEL_39;
      v12 = (21
           * ((265
             * ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) ^ ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) ^ ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) ^ ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) ^ ((~(v9 + (v9 >> 3)) + ((v9 + (v9 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v13 = 2147483649u * v12;
      v1 = *((_QWORD *)v4 + 1) - 1LL;
      v2 = (const boost::shared_ptr<RBX::Instance> *)(v13 & v1);
      v14 = *(const boost::shared_ptr<RBX::Instance> ***)(*((_QWORD *)v4 + 5) + 8 * (v13 & v1));
      if ( !v14 )
        goto LABEL_39;
      v15 = *v14;
      if ( !*v14 )
        goto LABEL_38;
      while ( 1 )
      {
        pi = v15->pn.pi_;
        if ( pi == (boost::detail::sp_counted_base *)v13 )
          break;
        if ( (const boost::shared_ptr<RBX::Instance> *)(v1 & (unsigned __int64)pi) != v2 )
          goto LABEL_38;
LABEL_14:
        v15 = (const boost::shared_ptr<RBX::Instance> *)v15->px;
        if ( !v15 )
          goto LABEL_38;
      }
      if ( v15[1].px != (boost::shared_ptr<RBX::Instance>::element_type *)v9 )
        goto LABEL_14;
      v1 = (__int64)v15[6].pn.pi_;
      v9 = 0xAAAAAAAAAAAAAAABLL;
      if ( 0xAAAAAAAAAAAAAAABLL * (((__int64)v15[7].px - v1) >> 3) > v5 )
      {
        v9 = 3 * v5;
        if ( *(_BYTE *)(v1 + 24 * v5 + 18) != ((*(_BYTE *)(v1 + 24 * v5 + 19) & 4) != 0) )
        {
          v34 = v15[6].pn.pi_;
          v33 = 3 * v5;
          v36 = *(RBX::Network::Replicator **)(*((_QWORD *)this + 29) + 8 * v5);
          *(_OWORD *)ptr = 0;
          v31 = 0;
          v35 = (_BYTE *)(v1 + 24 * v5 + 18);
          v17 = &qword_2862270;
          if ( !*v35 )
            v17 = &qword_28622E0;
          data._vptr$ICombinedSignalData = (int (**)(void))off_2882618;
          data.eventDescriptor = (const RBX::Reflection::EventDescriptor *)v17;
          p = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
          std::vector<RBX::Reflection::Variant>::vector(p, (const std::vector<RBX::Reflection::Variant> *)ptr);
          boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
            &data.sharedEventArguments,
            p);
          data.targetOptions.target = (const RBX::SystemAddress *)((char *)v36 + 232);
          data.targetOptions.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
          v2 = v15 + 2;
          RBX::Network::Replicator::megaOnEventInvocation(
            v36,
            v15 + 2,
            *((const RBX::Network::NetworkSchema::ClassInfo **)&v34->_vptr$sp_counted_base + v33),
            &data);
          v18 = (char *)&v34[1]._vptr$sp_counted_base + 8 * v33 + 3;
          LOBYTE(v1) = (4 * *v35) | *v18 & 0xFB;
          *v18 = v1;
          data._vptr$ICombinedSignalData = (int (**)(void))off_2882618;
          v19 = data.sharedEventArguments.pn.pi_;
          if ( data.sharedEventArguments.pn.pi_ )
          {
            if ( !_InterlockedSub(&data.sharedEventArguments.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
              if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
            }
          }
          v9 = (unsigned __int64)ptr[0];
          if ( ptr[0] )
          {
            v20 = (char *)ptr[1];
            if ( ptr[1] == ptr[0] )
            {
              v24 = ptr[0];
            }
            else
            {
              v37 = v5;
              do
              {
                v21 = *((_QWORD *)v20 - 13);
                if ( v21 )
                {
                  v22 = v3;
                  v23 = v9;
                  (*(void (__fastcall **)(char *))(v21 + 16))(v20 - 96);
                  v9 = v23;
                  v3 = v22;
                  v5 = v37;
                }
                v20 -= 112;
              }
              while ( (char *)v9 != v20 );
              v24 = ptr[0];
            }
            ptr[1] = (void *)v9;
            operator delete(v24);
          }
          ++v29;
        }
      }
LABEL_38:
      v4 = this;
LABEL_39:
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
LABEL_42:
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::Instance> *, __int64, unsigned __int64))(*(_QWORD *)v8 + 24LL))(
          v8,
          v2,
          v1,
          v9);
LABEL_44:
      v6 += 2;
    }
    while ( v6 != v7 );
    v6 = *v3;
    v25 = v3[1];
    if ( v25 != *v3 )
    {
      do
      {
        v26 = (volatile signed __int32 *)*(v25 - 1);
        if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        v25 -= 2;
      }
      while ( v6 != v25 );
    }
LABEL_50:
    v3[1] = v6;
    LODWORD(v5) = v5 + 1;
    v3 += 3;
  }
  while ( v3 != v38 );
  return v29;
}


// Address: 0xf17a30 | Name: _ZN3RBX7Network14MegaReplicator36incrementPendingNewInstanceItemCountEPNS0_10ReplicatorEPKNS_8InstanceE
void __fastcall RBX::Network::MegaReplicator::incrementPendingNewInstanceItemCount(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        const RBX::Instance *instance)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 ***v7; // rcx
  __int64 **v8; // rdi
  __int64 *v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  unsigned int *p_second; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type v14; // [rsp+0h] [rbp-8h] BYREF

  v14 = instance;
  if ( !*((_QWORD *)this + 2) )
    goto LABEL_14;
  v3 = (21
      * ((265
        * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
          + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
         ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
       ^ ((265
         * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
          ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
          ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
           ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
             + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v4 = 2147483649u * v3;
  v5 = *((_QWORD *)this + 1) - 1LL;
  v6 = (2147483649u * v3) & v5;
  v7 = *(__int64 ****)(*((_QWORD *)this + 5) + 8 * v6);
  if ( !v7 )
    goto LABEL_14;
  v8 = *v7;
  if ( !*v7 )
    goto LABEL_14;
  while ( 1 )
  {
    v9 = v8[1];
    if ( v9 == (__int64 *)v4 )
      break;
    if ( (v5 & (unsigned __int64)v9) != v6 )
      goto LABEL_14;
LABEL_5:
    v8 = (__int64 **)*v8;
    if ( !v8 )
      goto LABEL_14;
  }
  if ( v8[2] != (__int64 *)instance )
    goto LABEL_5;
  v10 = *((unsigned int *)replicator + 1802);
  v11 = v8[13];
  if ( 0xAAAAAAAAAAAAAAABLL * (v8[14] - v11) <= v10 || (v12 = 3 * v10, !LOBYTE(v11[v12 + 2])) )
  {
LABEL_14:
    p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,unsigned int>>,RBX::Instance const*,unsigned int,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)replicator + 8168),
                  &v14)->second;
    goto LABEL_15;
  }
  p_second = (unsigned int *)&v11[v12 + 1] + 1;
LABEL_15:
  ++*p_second;
}


// Address: 0xf17b50 | Name: _ZN3RBX7Network14MegaReplicator36decrementPendingNewInstanceItemCountEPNS0_10ReplicatorEPKNS_8InstanceE
bool __fastcall RBX::Network::MegaReplicator::decrementPendingNewInstanceItemCount(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        const RBX::Instance *instance)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 **v7; // rdi
  __int64 *v8; // rbp
  unsigned __int64 v9; // rsi
  __int64 *v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  bool v13; // r14
  __int64 v14; // rbp
  const RBX::Instance ***v15; // rcx
  const RBX::Instance **v16; // rdi
  const RBX::Instance *v17; // rbx
  bool v19; // zf
  const RBX::Instance *v20; // r15
  const RBX::Instance ***v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rax

  v4 = (21
      * ((265
        * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
          + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
         ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
       ^ ((265
         * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
          ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
           + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
          ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
        ^ ((265
          * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
            + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
           ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
             + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
  v5 = 2147483649u * v4;
  if ( !*((_QWORD *)this + 2) )
    goto LABEL_13;
  v6 = *((_QWORD *)this + 1) - 1LL;
  v7 = *(__int64 ***)(*((_QWORD *)this + 5) + 8 * (v5 & v6));
  if ( !v7 )
    goto LABEL_13;
  do
  {
    while ( 1 )
    {
      v7 = (__int64 **)*v7;
      if ( !v7 )
        goto LABEL_13;
      v8 = v7[1];
      if ( v8 == (__int64 *)v5 )
        break;
      if ( (v6 & (unsigned __int64)v8) != (v5 & v6) )
        goto LABEL_13;
    }
  }
  while ( v7[2] != (__int64 *)instance );
  v9 = *((unsigned int *)replicator + 1802);
  v10 = v7[13];
  if ( 0xAAAAAAAAAAAAAAABLL * (v7[14] - v10) <= v9 || (v11 = 3 * v9, !LOBYTE(v10[v11 + 2])) )
  {
LABEL_13:
    if ( *((_QWORD *)replicator + 1023) )
    {
      v14 = v5 & (*((_QWORD *)replicator + 1022) - 1LL);
      v15 = *(const RBX::Instance ****)(*((_QWORD *)replicator + 1026) + 8 * v14);
      if ( v15 )
      {
        v16 = *v15;
        if ( *v15 )
        {
          while ( 1 )
          {
            v17 = v16[1];
            if ( v17 == (const RBX::Instance *)v5 )
            {
              if ( v16[2] == instance )
              {
                v19 = (*((_DWORD *)v16 + 6))-- == 1;
                v13 = 1;
                if ( !v19 )
                  return v13;
                v20 = *v16;
                do
                {
                  v21 = v15;
                  v15 = (const RBX::Instance ***)*v15;
                }
                while ( v15 != (const RBX::Instance ***)v16 );
                while ( 2 )
                {
                  *v21 = (const RBX::Instance **)*v16;
                  operator delete(v16);
                  --*((_QWORD *)replicator + 1023);
                  if ( *v21 )
                  {
                    v23 = (unsigned __int64)(*v21)[1] & (*((_QWORD *)replicator + 1022) - 1LL);
                    if ( v23 == v14 )
                    {
                      v23 = v14;
                      goto LABEL_34;
                    }
                    v22 = *((_QWORD *)replicator + 1026);
                    *(_QWORD *)(v22 + 8 * v23) = v21;
                    if ( *(const RBX::Instance ****)(v22 + 8 * v14) != v21 )
                      goto LABEL_34;
LABEL_33:
                    *(_QWORD *)(v22 + 8 * v14) = 0;
                  }
                  else
                  {
                    v22 = *((_QWORD *)replicator + 1026);
                    v23 = v14;
                    if ( *(const RBX::Instance ****)(v22 + 8 * v14) == v21 )
                      goto LABEL_33;
                  }
LABEL_34:
                  v16 = *v21;
                  v14 = v23;
                  if ( *v21 == (const RBX::Instance **)v20 )
                    return v13;
                  continue;
                }
              }
            }
            else if ( ((*((_QWORD *)replicator + 1022) - 1LL) & (unsigned __int64)v17) != v14 )
            {
              return 0;
            }
            v16 = (const RBX::Instance **)*v16;
            if ( !v16 )
              return 0;
          }
        }
      }
    }
    return 0;
  }
  v12 = HIDWORD(v10[v11 + 1]);
  if ( !v12 )
    return 0;
  HIDWORD(v10[v11 + 1]) = v12 - 1;
  return 1;
}


// Address: 0xf17d70 | Name: _ZN3RBX7Network14MegaReplicator27initializeStreamingObserverEPNS_9DataModelE
void __fastcall RBX::Network::MegaReplicator::initializeStreamingObserver(
        RBX::Network::MegaReplicator *this,
        RBX::DataModel *dm)
{
  RBX::Network::StreamingObserver *v3; // rdi
  RBX::Network::StreamingObserver *v4; // r14
  __int64 v5; // rdi

  v3 = (RBX::Network::StreamingObserver *)*((_QWORD *)this + 22);
  if ( v3 )
    RBX::Network::StreamingObserver::stop(v3);
  v4 = (RBX::Network::StreamingObserver *)operator new(0x68u);
  RBX::Network::StreamingObserver::StreamingObserver(v4, dm, this);
  v5 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = v4;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v4 = (RBX::Network::StreamingObserver *)*((_QWORD *)this + 22);
  }
  RBX::Network::StreamingObserver::initialize(v4);
}


// Address: 0xf17e00 | Name: _ZN3RBX7Network14MegaReplicator21stopStreamingObserverEv
void __fastcall RBX::Network::MegaReplicator::stopStreamingObserver(RBX::Network::MegaReplicator *this)
{
  RBX::Network::StreamingObserver *v2; // rdi
  __int64 v3; // rdi

  v2 = (RBX::Network::StreamingObserver *)*((_QWORD *)this + 22);
  if ( v2 )
  {
    RBX::Network::StreamingObserver::stop(v2);
    v3 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0xf17e40 | Name: _ZN3RBX7Network14MegaReplicator45requestWorldExtentsUpdateAndRecomputeIfNeededEbPNS_9WorkspaceERNS_12StreamRegion2IdES6_
void __fastcall RBX::Network::MegaReplicator::requestWorldExtentsUpdateAndRecomputeIfNeeded(
        RBX::Network::MegaReplicator *this,
        bool force,
        RBX::Workspace *workspace,
        RBX::StreamRegion::Id *worldMinRegionId,
        RBX::StreamRegion::Id *worldMaxRegionId)
{
  __int64 v8; // xmm2_8
  float v9; // xmm0_4
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  int v12; // ebp
  __m128 v13; // xmm1
  int v14; // r13d
  __m128 v15; // xmm1
  char v16; // r12
  int v17; // eax
  __m128 v18; // xmm1
  int v19; // r13d
  __m128 v20; // xmm1
  int v21; // ebp
  __m128 v22; // xmm1
  float x; // [rsp+Ch] [rbp-BCh]
  boost::upgrade_lock<boost::shared_mutex> v24; // [rsp+10h] [rbp-B8h] BYREF
  double v25; // [rsp+20h] [rbp-A8h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-A0h]
  RBX::Extents v27; // [rsp+30h] [rbp-98h] BYREF
  boost::upgrade_to_unique_lock<boost::shared_mutex> v28; // [rsp+50h] [rbp-78h] BYREF
  float v29; // [rsp+68h] [rbp-60h]
  float v30; // [rsp+6Ch] [rbp-5Ch]
  uint64_t enterTimestamp; // [rsp+70h] [rbp-58h]
  __int64 v32; // [rsp+78h] [rbp-50h]
  RBX::Extents v33; // [rsp+80h] [rbp-48h] BYREF

  *(double *)&token = *((double *)workspace + 129) - *((double *)this + 15);
  v28.source = (boost::upgrade_lock<boost::shared_mutex> *)((char *)this + 256);
  LOBYTE(v28.exclusive.m) = 0;
  boost::shared_lock<boost::shared_mutex>::lock((boost::shared_lock<boost::shared_mutex> *)&v28);
  if ( (*((_BYTE *)this + 88) & 1) == 0
    && (*((double *)this + 15) == 0.0 || *(double *)&token > (float)dword_284B2E0 || force) )
  {
    if ( LOBYTE(v28.exclusive.m) )
      boost::shared_mutex::unlock_shared((boost::shared_mutex *)v28.source);
    v24.m = (boost::shared_mutex *)((char *)this + 256);
    v24.is_locked = 0;
    boost::upgrade_lock<boost::shared_mutex>::lock(&v24);
    v8 = *((_QWORD *)workspace + 129);
    if ( (*((_BYTE *)this + 88) & 1) == 0
      && (*((double *)this + 15) == 0.0
       || *((double *)workspace + 129) - *((double *)this + 15) > (float)dword_284B2E0
       || force) )
    {
      if ( *((_QWORD *)workspace + 59) )
      {
        v25 = *((double *)workspace + 129) - *((double *)this + 15);
        v32 = v8;
        if ( !(_BYTE)byte_29FC2F0 && __cxa_guard_acquire(&byte_29FC2F0) )
        {
          qword_29FC2E8 = RBX::Profiler::getToken("Network", "Updating Mega World Extents", -1);
          __cxa_guard_release(&byte_29FC2F0);
        }
        token = qword_29FC2E8;
        enterTimestamp = RBX::Profiler::enterRegion(qword_29FC2E8);
        v28.source = &v24;
        v28.exclusive = (boost::unique_lock<boost::shared_mutex>)v24;
        if ( v24.is_locked )
          boost::shared_mutex::unlock_upgrade_and_lock(v24.m);
        v24.m = 0;
        v24.is_locked = 0;
        if ( force || *((double *)this + 15) == 0.0 || v25 > (float)dword_284B2E0 )
        {
          RBX::Workspace::computeExtentsWorldApprox(&v27, workspace);
          RBX::Extents::clampInsideOf(&v33, &v27, &other);
          v27 = v33;
          if ( v33.low.x != *((float *)this + 23)
            || v27.low.y != *((float *)this + 24)
            || v27.low.z != *((float *)this + 25)
            || v27.high.x != *((float *)this + 26)
            || v27.high.y != *((float *)this + 27)
            || v27.high.z != *((float *)this + 28) )
          {
            *(RBX::Extents *)((char *)this + 92) = v27;
            v9 = *((float *)this + 23) + -64.0;
            x = *((float *)this + 24) + -64.0;
            *(float *)&v25 = *((float *)this + 25) + -64.0;
            v10.m128_f32[0] = floorf(v9);
            v11 = _mm_cmple_ss((__m128)0LL, v10);
            v12 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0]
                                                                                               & 0x3F000000)
                             + v10.m128_f32[0]);
            v10.m128_f32[0] = floorf(x);
            v13 = _mm_cmple_ss((__m128)0LL, v10);
            v14 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0] | v13.m128_i32[0]
                                                                                               & 0x3F000000)
                             + v10.m128_f32[0]);
            v10.m128_f32[0] = floorf(*(float *)&v25);
            v15 = _mm_cmple_ss((__m128)0LL, v10);
            LOBYTE(v25) = qword_29FC214;
            LOBYTE(x) = BYTE4(qword_29FC214);
            v16 = dword_29FC21C;
            v17 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v15, (__m128)0xBF000000).m128_u32[0] | v15.m128_i32[0]
                                                                                               & 0x3F000000)
                             + v10.m128_f32[0]) >> dword_29FC21C;
            *((_QWORD *)this + 8) = ((unsigned __int64)(unsigned int)(v14 >> SBYTE4(qword_29FC214)) << 32)
                                  | (unsigned int)(v12 >> qword_29FC214);
            *((_DWORD *)this + 18) = v17;
            v10.m128_f32[0] = *((float *)this + 26) + 64.0;
            v29 = *((float *)this + 27) + 64.0;
            v30 = *((float *)this + 28) + 64.0;
            v10.m128_f32[0] = floorf(v10.m128_f32[0]);
            v18 = _mm_cmple_ss((__m128)0LL, v10);
            v19 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v18, (__m128)0xBF000000).m128_u32[0] | v18.m128_i32[0]
                                                                                               & 0x3F000000)
                             + v10.m128_f32[0]);
            v10.m128_f32[0] = floorf(v29);
            v20 = _mm_cmple_ss((__m128)0LL, v10);
            v21 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v20, (__m128)0xBF000000).m128_u32[0] | v20.m128_i32[0]
                                                                                               & 0x3F000000)
                             + v10.m128_f32[0]);
            v10.m128_f32[0] = floorf(v30);
            v22 = _mm_cmple_ss((__m128)0LL, v10);
            *(_QWORD *)((char *)this + 76) = ((unsigned __int64)(unsigned int)(v21 >> SLOBYTE(x)) << 32)
                                           | (unsigned int)(v19 >> SLOBYTE(v25));
            *((_DWORD *)this + 21) = (int)(float)(COERCE_FLOAT(
                                                    _mm_andnot_ps(v22, (__m128)0xBF000000).m128_u32[0]
                                                  | v22.m128_i32[0] & 0x3F000000)
                                                + v10.m128_f32[0]) >> v16;
          }
          *((_QWORD *)this + 15) = v32;
          *((_BYTE *)this + 88) = 1;
        }
        worldMaxRegionId->internalValue.z = *((_DWORD *)this + 21);
        *(_QWORD *)&worldMaxRegionId->internalValue.x = *(_QWORD *)((char *)this + 76);
        worldMinRegionId->internalValue.z = *((_DWORD *)this + 18);
        *(_QWORD *)&worldMinRegionId->internalValue.x = *((_QWORD *)this + 8);
        boost::upgrade_to_unique_lock<boost::shared_mutex>::~upgrade_to_unique_lock(&v28);
        RBX::Profiler::leaveRegion(token, enterTimestamp);
      }
      if ( v24.is_locked )
        boost::shared_mutex::unlock_upgrade(v24.m);
    }
    else
    {
      worldMaxRegionId->internalValue.z = *((_DWORD *)this + 21);
      *(_QWORD *)&worldMaxRegionId->internalValue.x = *(_QWORD *)((char *)this + 76);
      worldMinRegionId->internalValue.z = *((_DWORD *)this + 18);
      *(_QWORD *)&worldMinRegionId->internalValue.x = *((_QWORD *)this + 8);
      if ( v24.is_locked )
        boost::shared_mutex::unlock_upgrade(v24.m);
    }
  }
  else
  {
    worldMaxRegionId->internalValue.z = *((_DWORD *)this + 21);
    *(_QWORD *)&worldMaxRegionId->internalValue.x = *(_QWORD *)((char *)this + 76);
    worldMinRegionId->internalValue.z = *((_DWORD *)this + 18);
    *(_QWORD *)&worldMinRegionId->internalValue.x = *((_QWORD *)this + 8);
    if ( LOBYTE(v28.exclusive.m) )
      boost::shared_mutex::unlock_shared((boost::shared_mutex *)v28.source);
  }
}


// Address: 0xf18610 | Name: _ZN3RBX7Network14MegaReplicator28closeSpecificReplicationDataEPNS0_10ReplicatorERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::MegaReplicator::closeSpecificReplicationData(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD **v9; // rdi
  _QWORD *i; // rbx
  __int64 v11; // rdi
  RBX::Network::MegaReplicationData *v12; // rsi
  unsigned __int64 v13; // rdx
  __int64 v14; // rbp
  bool v15; // al
  __int64 v16; // r13
  __int64 v17; // rax
  _BYTE *v18; // rdi
  __int64 v19; // rcx
  _DWORD *v20; // rdx
  unsigned int v21; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *v22; // rdi
  _DWORD *v23; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::value_type *v24; // rax
  char v25; // al
  _DWORD *v26; // rdi
  _DWORD *v27; // rdi
  __int64 v28; // r12
  __int64 v29; // r13
  _QWORD *v30; // rax
  _QWORD *v31; // rbp
  __int64 v32; // rcx
  __int64 v33; // rax
  bool v34; // [rsp+10h] [rbp-48h]
  unsigned int v35; // [rsp+1Ch] [rbp-3Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type k; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 2) )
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
    v8 = *((_QWORD *)this + 1) - 1LL;
    v9 = *(_QWORD ***)(*((_QWORD *)this + 5) + 8 * (v8 & v7));
    if ( v9 )
    {
      for ( i = *v9; i; i = (_QWORD *)*i )
      {
        v11 = i[1];
        if ( v11 == v7 )
        {
          if ( (boost::shared_ptr<RBX::Instance>::element_type *)i[2] == px )
          {
            v12 = (RBX::Network::MegaReplicationData *)(i + 3);
            v13 = *((unsigned int *)replicator + 1802);
            v14 = i[13];
            v15 = 1;
            if ( 0xAAAAAAAAAAAAAAABLL * ((i[14] - v14) >> 3) > v13 )
            {
              v16 = 3 * v13;
              if ( *(_BYTE *)(v14 + 24 * v13 + 16) )
              {
                if ( stru_29FDC70.value )
                {
                  RBX::Network::MegaReplicator::updateCompletenessForParentOfChildBeingMarkedDead(
                    this,
                    (RBX::Network::MegaReplicationData *)(i + 3),
                    v13);
                  v12 = (RBX::Network::MegaReplicationData *)(i + 3);
                  v13 = *((unsigned int *)replicator + 1802);
                }
                v17 = i[13];
                v18 = (_BYTE *)(v14 + 8 * v16 + 16);
                v19 = 3 * v13;
                v20 = (_DWORD *)(v17 + 24 * v13 + 12);
                v21 = *(_DWORD *)(v17 + 8 * v19 + 12);
                if ( v21 )
                {
                  v35 = v21;
                  k = instance->px;
                  v22 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)replicator + 8168);
                  v23 = v20;
                  v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,unsigned int>>,RBX::Instance const*,unsigned int,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
                          v22,
                          &k);
                  v20 = v23;
                  v18 = (_BYTE *)(v14 + 8 * v16 + 16);
                  v12 = (RBX::Network::MegaReplicationData *)(i + 3);
                  v24->second = v35;
                }
                *v20 = 0;
                *v18 = 0;
                --*((_DWORD *)i + 20);
                if ( stru_29FDC70.value )
                {
                  *(_BYTE *)(v14 + 8 * v16 + 18) = 0;
                  v25 = *(_BYTE *)(v14 + 8 * v16 + 19) & 0xFB;
                  *(_BYTE *)(v14 + 8 * v16 + 19) = v25;
                  *(_DWORD *)(v14 + 8 * v16 + 8) = 0;
                }
                else
                {
                  v25 = *(_BYTE *)(v14 + 8 * v16 + 19);
                }
                v15 = (v25 & 1) == 0;
              }
            }
            v34 = v15;
            if ( *((int *)i + 20) > 0 )
            {
LABEL_40:
              if ( !v34 )
                RBX::Instance::setParentInternal(instance->px, 0, 0);
              return;
            }
            if ( stru_29FFED0.value && *((_QWORD *)this + 7) )
              RBX::Network::ReplicationDataCache::removeFromCachePendingListIfExist(
                *((RBX::Network::ReplicationDataCache **)this + 71),
                v12);
            rbx::signals::connection::disconnect((const rbx::signals::connection *)v12);
            v26 = (_DWORD *)i[6];
            if ( v26 )
            {
              *v26 = 2;
              RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v26 + 14));
            }
            v27 = (_DWORD *)i[8];
            if ( v27 )
            {
              *v27 = 2;
              RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v27 + 14));
            }
            RBX::Network::MegaReplicator::cleanupInstanceFromReferenceMap(this, (const RBX::Instance *)i[2]);
            v28 = *i;
            v29 = i[1] & (*((_QWORD *)this + 1) - 1LL);
            v30 = *(_QWORD **)(*((_QWORD *)this + 5) + 8 * v29);
            do
            {
              v31 = v30;
              v30 = (_QWORD *)*v30;
            }
            while ( v30 != i );
            while ( 2 )
            {
              *v31 = *i;
              RBX::Network::MegaReplicationData::~MegaReplicationData((RBX::Network::MegaReplicationData *)(i + 3));
              operator delete(i);
              --*((_QWORD *)this + 2);
              if ( *v31 )
              {
                v33 = *(_QWORD *)(*v31 + 8LL) & (*((_QWORD *)this + 1) - 1LL);
                if ( v33 == v29 )
                {
                  v33 = v29;
                  goto LABEL_39;
                }
                v32 = *((_QWORD *)this + 5);
                *(_QWORD *)(v32 + 8 * v33) = v31;
                if ( *(_QWORD **)(v32 + 8 * v29) != v31 )
                  goto LABEL_39;
LABEL_38:
                *(_QWORD *)(v32 + 8 * v29) = 0;
              }
              else
              {
                v32 = *((_QWORD *)this + 5);
                v33 = v29;
                if ( *(_QWORD **)(v32 + 8 * v29) == v31 )
                  goto LABEL_38;
              }
LABEL_39:
              i = (_QWORD *)*v31;
              v29 = v33;
              if ( *v31 == v28 )
                goto LABEL_40;
              continue;
            }
          }
        }
        else if ( (v8 & v11) != (v8 & v7) )
        {
          return;
        }
      }
    }
  }
}


// Address: 0xf18930 | Name: _ZN3RBX7Network14MegaReplicator34disconnectReplicationDataRecursiveEPNS0_10ReplicatorERKN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::Network::MegaReplicator::disconnectReplicationDataRecursive(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer *v9; // rdi
  boost::unordered::unordered_map<const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *>,std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::iterator v10; // rbx
  size_t hash; // rdi
  unsigned __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  bool v16; // r14
  __int64 v18; // rdx
  unsigned int v19; // esi
  __int64 v20; // rax
  char v21; // dl
  _QWORD *v22; // rax
  __int64 v23; // rdx
  int v24; // ebp
  RBX::Instance **v25; // rbp
  RBX::Instance **v26; // rbx
  RBX::Instance **v27; // rbx
  volatile signed __int32 *v28; // r15
  RBX::Instance **v29; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v31; // [rsp+10h] [rbp-58h]
  unsigned int v32; // [rsp+1Ch] [rbp-4Ch]
  uint32_t replicatorIndex[2]; // [rsp+20h] [rbp-48h]
  __int64 v34; // [rsp+28h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type k; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v31 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 0;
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
  v8 = *((_QWORD *)this + 1) - 1LL;
  v9 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer **)(*((_QWORD *)this + 5) + 8 * (v8 & v7));
  if ( !v9 )
    return 0;
  v10.node_ = *v9;
  if ( !*v9 )
    return 0;
  while ( 1 )
  {
    hash = v10.node_->hash_;
    if ( hash != v7 )
    {
      if ( (v8 & hash) != (v8 & v7) )
        return 0;
      goto LABEL_8;
    }
    if ( *(boost::shared_ptr<RBX::Instance>::element_type **)v10.node_->value_base_.data_.data_.buf == px )
      break;
LABEL_8:
    v10.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> > >::node_pointer)v10.node_->next_;
    if ( !v10.node_ )
      return 0;
  }
  v12 = *((unsigned int *)replicator + 1802);
  v13 = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 11);
  if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 12) - v13) >> 3) <= v12 )
    return 0;
  v14 = 3 * v12;
  if ( !*(_BYTE *)(v13 + 24 * v12 + 16) )
    return 0;
  *(_QWORD *)replicatorIndex = *((unsigned int *)replicator + 1802);
  if ( stru_29FDC70.value )
  {
    RBX::Network::MegaReplicator::updateCompletenessForParentOfChildBeingMarkedDead(
      this,
      (RBX::Network::MegaReplicationData *)(&v10.node_->value_base_.data_.data_.align_ + 1),
      v12);
    v15 = *((unsigned int *)replicator + 1802);
    v13 = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 11);
    LODWORD(v12) = replicatorIndex[0];
  }
  else
  {
    v15 = v12;
  }
  v18 = 3 * v15;
  v19 = *(_DWORD *)(v13 + 24 * v15 + 12);
  v20 = v13;
  if ( v19 )
  {
    v32 = v19;
    v34 = v18;
    k = instance->px;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,unsigned int>>,RBX::Instance const*,unsigned int,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,unsigned int> >,const RBX::Instance *,unsigned int,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)replicator + 8168),
      &k)->second = v19;
    v20 = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 11);
    LODWORD(v12) = replicatorIndex[0];
    v18 = v34;
  }
  *(_DWORD *)(v13 + 8 * v18 + 12) = 0;
  *(_BYTE *)(v20 + 8 * v14 + 16) = 0;
  --*((_DWORD *)&v10.node_->value_base_.data_.data_.align_ + 16);
  if ( stru_29FDC70.value )
  {
    *(_BYTE *)(v20 + 8 * v14 + 18) = 0;
    v21 = *(_BYTE *)(v20 + 8 * v14 + 19) & 0xFB;
    *(_BYTE *)(v20 + 8 * v14 + 19) = v21;
    *(_DWORD *)(v20 + 8 * v14 + 8) = 0;
    if ( (v21 & 1) == 0 )
      goto LABEL_28;
  }
  else if ( (*(_BYTE *)(v20 + 8 * v14 + 19) & 1) == 0 )
  {
    goto LABEL_28;
  }
  v22 = ptr[1];
  if ( ptr[1] == v31 )
  {
    v24 = v12;
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
      (const boost::shared_ptr<RBX::Instance> *)&v10.node_->value_base_.data_.data_.align_ + 1);
    LODWORD(v12) = v24;
  }
  else
  {
    *(_QWORD *)ptr[1] = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 2);
    v23 = *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 3);
    v22[1] = v23;
    if ( v23 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
      v22 = ptr[1];
    }
    ptr[1] = v22 + 2;
  }
LABEL_28:
  RBX::Network::MegaReplicator::propagateReplicationDataDisconnectDown(
    this,
    v10,
    (__int64)replicator,
    v12,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr);
  v25 = (RBX::Instance **)ptr[0];
  v26 = (RBX::Instance **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::Instance::setParentInternal(*v25, 0, 0);
      v25 += 2;
    }
    while ( v26 != v25 );
    v25 = (RBX::Instance **)ptr[0];
  }
  v16 = 1;
  if ( v25 )
  {
    v27 = (RBX::Instance **)ptr[1];
    if ( ptr[1] == v25 )
    {
      v29 = v25;
    }
    else
    {
      do
      {
        v28 = (volatile signed __int32 *)*(v27 - 1);
        if ( v28 )
        {
          if ( !_InterlockedSub(v28 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        v27 -= 2;
      }
      while ( v25 != v27 );
      v29 = (RBX::Instance **)ptr[0];
    }
    ptr[1] = v25;
    operator delete(v29);
  }
  return v16;
}


// Address: 0xf18ca0 | Name: _ZN3RBX7Network14MegaReplicator41disconnectAllReplicationDataForReplicatorEPNS0_10ReplicatorE
void __fastcall RBX::Network::MegaReplicator::disconnectAllReplicationDataForReplicator(
        RBX::Network::MegaReplicator *this,
        RBX::Network::Replicator *replicator)
{
  unsigned __int64 v3; // r12
  bool v4; // zf
  __int64 *v5; // r15
  __int64 v6; // rbp
  __int64 v7; // rcx
  char v8; // r14
  char v9; // r14
  _DWORD *v10; // rdi
  _DWORD *v11; // rdi
  const RBX::Instance *const *v12; // rsi
  __int64 v13; // rbx
  unsigned __int64 v14; // r12
  _QWORD *v15; // rax
  __int64 v16; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type **v17; // r15
  const RBX::Instance **v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *v19; // rbp
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rsi
  unsigned int v24; // edi
  __int64 v25; // rbx
  signed __int64 v26; // rdx
  __int64 v27; // rbp
  __int64 v28; // rax
  void **v29; // r14
  void **v30; // r15
  void **v31; // r12
  __int128 v32; // xmm0
  char *v33; // rbp
  char *v34; // rbx
  volatile signed __int32 *v35; // rdi
  void *v36; // rdi
  _QWORD *v37; // rbx
  void **v38; // r12
  char *v39; // rbp
  char *v40; // rbx
  volatile signed __int32 *v41; // rdi
  void *v42; // rdi
  RBX::Instance **v43; // rbx
  RBX::Instance **v44; // rbp
  RBX::Network::StreamingObserver *v45; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *v46; // rdi
  char *v47; // r14
  char *v48; // rbp
  volatile signed __int32 *v49; // rbx
  void *v50; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v52; // [rsp+10h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *k[2]; // [rsp+20h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *v54; // [rsp+30h] [rbp-48h]
  unsigned __int64 v55; // [rsp+38h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type **v56; // [rsp+40h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v52 = 0;
  *(_OWORD *)k = 0;
  v54 = 0;
  v3 = *((unsigned int *)replicator + 1802);
  v4 = *((_QWORD *)this + 2) == 0;
  v55 = v3;
  if ( v4 || (v5 = *(__int64 **)(*((_QWORD *)this + 5) + 8LL * *((_QWORD *)this + 1))) == 0 )
  {
    v17 = &k[1];
    v18 = 0;
    goto LABEL_37;
  }
  v6 = 3 * v3;
  do
  {
    v7 = v5[13];
    if ( 0xAAAAAAAAAAAAAAABLL * ((v5[14] - v7) >> 3) <= v3 )
      goto LABEL_30;
    if ( *(_BYTE *)(v7 + 8 * v6 + 16) )
    {
      *(_DWORD *)(v7 + 8 * v6 + 12) = 0;
      *(_BYTE *)(v7 + 8 * v6 + 16) = 0;
      --*((_DWORD *)v5 + 20);
      if ( stru_29FDC70.value )
      {
        *(_BYTE *)(v7 + 8 * v6 + 18) = 0;
        v8 = *(_BYTE *)(v7 + 8 * v6 + 19) & 0xFB;
        *(_BYTE *)(v7 + 8 * v6 + 19) = v8;
        *(_DWORD *)(v7 + 8 * v6 + 8) = 0;
      }
      else
      {
        v8 = *(_BYTE *)(v7 + 8 * v6 + 19);
      }
      v9 = v8 & 1;
      if ( *((int *)v5 + 20) > 0 )
      {
LABEL_21:
        v13 = v5[13] + 8 * v6;
        v14 = 0xAAAAAAAAAAAAAAABLL * ((v5[14] - (v13 + 24)) >> 3);
        if ( v5[14] != v13 + 24 )
          memmove((void *)(v5[13] + 8 * v6), (const void *)(v13 + 24), v5[14] - (v13 + 24));
        v5[14] = v13 + 24 * v14;
        v3 = v55;
        goto LABEL_24;
      }
    }
    else
    {
      v9 = 0;
      if ( *((int *)v5 + 20) > 0 )
        goto LABEL_21;
    }
    if ( stru_29FFED0.value && *((_QWORD *)this + 7) )
      RBX::Network::ReplicationDataCache::removeFromCachePendingListIfExist(
        *((RBX::Network::ReplicationDataCache **)this + 71),
        (RBX::Network::MegaReplicationData *)(v5 + 3));
    rbx::signals::connection::disconnect((const rbx::signals::connection *)v5 + 3);
    v10 = (_DWORD *)v5[6];
    if ( v10 )
    {
      *v10 = 2;
      RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v10 + 14));
    }
    v11 = (_DWORD *)v5[8];
    if ( v11 )
    {
      *v11 = 2;
      RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v11 + 14));
    }
    v12 = (const RBX::Instance *const *)(v5 + 2);
    if ( k[1] != v54 )
    {
      *k[1]++ = *v12;
      if ( !v9 )
        goto LABEL_30;
      goto LABEL_25;
    }
    std::vector<RBX::Instance const*>::__push_back_slow_path<RBX::Instance const* const&>(
      (std::vector<const RBX::Instance *> *)k,
      v12);
LABEL_24:
    if ( !v9 )
      goto LABEL_30;
LABEL_25:
    v15 = ptr[1];
    if ( ptr[1] == v52 )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
        (const boost::shared_ptr<RBX::Instance> *)v5 + 2);
    }
    else
    {
      *(_QWORD *)ptr[1] = v5[4];
      v16 = v5[5];
      v15[1] = v16;
      if ( v16 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
        v15 = ptr[1];
      }
      ptr[1] = v15 + 2;
    }
LABEL_30:
    v5 = (__int64 *)*v5;
  }
  while ( v5 );
  v18 = k[0];
  v19 = k[1];
  v17 = &k[1];
  if ( k[0] != k[1] )
  {
    do
    {
      RBX::Network::MegaReplicator::cleanupInstanceFromReferenceMap(this, *v18);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance const* const,RBX::Network::MegaReplicationData>>,RBX::Instance const*,RBX::Network::MegaReplicationData,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Instance *const,RBX::Network::MegaReplicationData> >,const RBX::Instance *,RBX::Network::MegaReplicationData,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)this,
        v18++);
    }
    while ( v19 != v18 );
    v18 = k[0];
  }
LABEL_37:
  k[1] = v18;
  v20 = (unsigned int)(v3 + 1);
  v21 = *((_QWORD *)this + 29);
  v22 = *((_QWORD *)this + 30);
  v23 = (v22 - v21) >> 3;
  if ( v23 > v20 )
  {
    v24 = v3 + 2;
    do
    {
      --*(_DWORD *)(*(_QWORD *)(v21 + 8 * v20) + 7208LL);
      v20 = v24++;
    }
    while ( v23 > v20 );
  }
  v25 = v21 + 8 * v3;
  v26 = v22 - (v25 + 8);
  v27 = v26 >> 3;
  if ( v26 )
    memmove((void *)(v21 + 8 * v3), (const void *)(v25 + 8), v26);
  *((_QWORD *)this + 30) = v25 + 8 * v27;
  if ( stru_29FDC70.value )
  {
    v28 = *((_QWORD *)this + 72);
    v29 = (void **)*((_QWORD *)this + 73);
    if ( 0xAAAAAAAAAAAAAAABLL * (((__int64)v29 - v28) >> 3) > v3 )
    {
      v56 = &k[1];
      v30 = (void **)(v28 + 24 * v3);
      v31 = v30 + 3;
      if ( v30 + 3 == v29 )
        goto LABEL_88;
      v32 = 0;
      do
      {
        v33 = (char *)*v30;
        if ( *v30 )
        {
          v34 = (char *)v30[1];
          if ( v34 == v33 )
          {
            v36 = *v30;
          }
          else
          {
            do
            {
              v35 = (volatile signed __int32 *)*((_QWORD *)v34 - 1);
              if ( v35 && !_InterlockedSub(v35 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v35 + 24LL))(
                  v35,
                  *(double *)&v32);
              v34 -= 16;
            }
            while ( v33 != v34 );
            v36 = *v30;
          }
          v37 = v30 + 1;
          v30[1] = v33;
          operator delete(v36);
          v32 = 0;
          *(_OWORD *)v30 = 0;
          v30[2] = 0;
        }
        else
        {
          v37 = v30 + 1;
        }
        *v30 = *v31;
        *v37 = v31[1];
        v30[2] = v31[2];
        *(_OWORD *)v31 = v32;
        v31[2] = 0;
        v31 += 3;
        v30 += 3;
      }
      while ( v31 != v29 );
      v29 = (void **)*((_QWORD *)this + 73);
      if ( v29 != v30 )
      {
LABEL_88:
        do
        {
          v38 = v29 - 3;
          v39 = (char *)*(v29 - 3);
          if ( v39 )
          {
            v40 = (char *)*(v29 - 2);
            if ( v40 == v39 )
            {
              v42 = *(v29 - 3);
            }
            else
            {
              do
              {
                v41 = (volatile signed __int32 *)*((_QWORD *)v40 - 1);
                if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
                v40 -= 16;
              }
              while ( v39 != v40 );
              v42 = *v38;
            }
            *(v29 - 2) = v39;
            operator delete(v42);
          }
          v29 -= 3;
        }
        while ( v38 != v30 );
      }
      *((_QWORD *)this + 73) = v30;
      LODWORD(v3) = v55;
      v17 = v56;
    }
  }
  v43 = (RBX::Instance **)ptr[0];
  v44 = (RBX::Instance **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::Instance::setParentInternal(*v43, 0, 0);
      v43 += 2;
    }
    while ( v44 != v43 );
  }
  if ( stru_29FFAA0.value )
  {
    v45 = (RBX::Network::StreamingObserver *)*((_QWORD *)this + 22);
    if ( v45 )
      RBX::Network::StreamingObserver::disconnectReplicator(v45, v3);
  }
  v46 = k[0];
  if ( k[0] )
  {
    *v17 = k[0];
    operator delete(v46);
  }
  v47 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v48 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v50 = ptr[0];
    }
    else
    {
      do
      {
        v49 = (volatile signed __int32 *)*((_QWORD *)v48 - 1);
        if ( v49 && !_InterlockedSub(v49 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
          if ( !_InterlockedSub(v49 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        }
        v48 -= 16;
      }
      while ( v47 != v48 );
      v50 = ptr[0];
    }
    ptr[1] = v47;
    operator delete(v50);
  }
}


// Address: 0xf192d0 | Name: _ZN3RBX7Network14MegaReplicator25getNewInstanceStreamCacheEPNS_8InstanceE
boost::shared_ptr<RBX::Network::CachedBitstream> *__fastcall RBX::Network::MegaReplicator::getNewInstanceStreamCache(
        boost::shared_ptr<RBX::Network::CachedBitstream> *a1,
        RBX::Network::MegaReplicator *this,
        unsigned __int64 instance)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 **v6; // rsi
  __int64 *v7; // rbx
  RBX::Network::CachedBitstream *v8; // rbx
  boost::detail::sp_counted_base *v10; // rax

  if ( *((_BYTE *)this + 48) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v3 = (21
          * ((265
            * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
             ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
              ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
              ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
               ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v4 = 2147483649u * v3;
      v5 = *((_QWORD *)this + 1) - 1LL;
      v6 = *(__int64 ***)(*((_QWORD *)this + 5) + 8 * (v4 & v5));
      if ( v6 )
      {
        while ( 1 )
        {
          v6 = (__int64 **)*v6;
          if ( !v6 )
            break;
          v7 = v6[1];
          if ( v7 == (__int64 *)v4 )
          {
            if ( v6[2] == (__int64 *)instance )
            {
              a1->px = v6[6];
              v10 = (boost::detail::sp_counted_base *)v6[7];
              a1->pn.pi_ = v10;
              if ( v10 )
                _InterlockedAdd(&v10->use_count_, 1u);
              return a1;
            }
          }
          else if ( (v5 & (unsigned __int64)v7) != (v4 & v5) )
          {
            break;
          }
        }
      }
    }
    v8 = (RBX::Network::CachedBitstream *)operator new(0x90u);
    RBX::Network::CachedBitstream::CachedBitstream(v8, RBX::Network::ReplicationDataCreationMode::NewInstanceItem);
    a1->px = v8;
    a1->pn.pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Network::CachedBitstream,RBX::Network::CachedBitstream>(a1, v8, &a1->pn);
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0xf19440 | Name: _ZN3RBX7Network14MegaReplicator22getJoinDataStreamCacheEPNS_8InstanceE
boost::shared_ptr<RBX::Network::CachedBitstream> *__fastcall RBX::Network::MegaReplicator::getJoinDataStreamCache(
        boost::shared_ptr<RBX::Network::CachedBitstream> *a1,
        RBX::Network::MegaReplicator *this,
        unsigned __int64 instance)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 **v6; // rsi
  __int64 *v7; // rbx
  RBX::Network::CachedBitstream *v8; // rbx
  boost::detail::sp_counted_base *v10; // rax

  if ( *((_BYTE *)this + 48) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v3 = (21
          * ((265
            * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
             ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
              ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
              ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21))
               ^ ((~(instance + (instance >> 3)) + ((instance + (instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v4 = 2147483649u * v3;
      v5 = *((_QWORD *)this + 1) - 1LL;
      v6 = *(__int64 ***)(*((_QWORD *)this + 5) + 8 * (v4 & v5));
      if ( v6 )
      {
        while ( 1 )
        {
          v6 = (__int64 **)*v6;
          if ( !v6 )
            break;
          v7 = v6[1];
          if ( v7 == (__int64 *)v4 )
          {
            if ( v6[2] == (__int64 *)instance )
            {
              a1->px = v6[8];
              v10 = (boost::detail::sp_counted_base *)v6[9];
              a1->pn.pi_ = v10;
              if ( v10 )
                _InterlockedAdd(&v10->use_count_, 1u);
              return a1;
            }
          }
          else if ( (v5 & (unsigned __int64)v7) != (v4 & v5) )
          {
            break;
          }
        }
      }
    }
    v8 = (RBX::Network::CachedBitstream *)operator new(0x90u);
    RBX::Network::CachedBitstream::CachedBitstream(v8, RBX::Network::ReplicationDataCreationMode::JoinDataItem);
    a1->px = v8;
    a1->pn.pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Network::CachedBitstream,RBX::Network::CachedBitstream>(a1, v8, &a1->pn);
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}


// Address: 0xf195b0 | Name: _ZN3RBX7Network14MegaReplicator52getNewInstanceStreamCacheSeparateFromReplicationDataEPNS_8InstanceE
_QWORD *__fastcall RBX::Network::MegaReplicator::getNewInstanceStreamCacheSeparateFromReplicationData(
        _OWORD *a1,
        RBX::Network::MegaReplicator *this,
        RBX::Instance *instance)
{
  _QWORD *v3; // r14
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > >::node_pointer *v7; // rdi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > >::node_pointer i; // rbx
  size_t hash; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> >,RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::emplace_return v10; // rax
  boost::detail::sp_counted_base *pi; // rbp
  rbx::signals::slot_base *p; // rdi
  RBX::Network::CachedBitstream *v13; // rbp
  RBX::Instance *v14; // r14
  unsigned int v15; // r13d
  void *v16; // rbp
  rbx::signals::slot_base *v17; // rdi
  __int64 v18; // rax
  _QWORD *v20; // r12
  RBX::Network::MegaReplicator::NonReplicationDataCacheEntry ptr; // [rsp+0h] [rbp-58h] BYREF
  RBX::Instance *args; // [rsp+18h] [rbp-40h] BYREF
  _QWORD *v23; // [rsp+20h] [rbp-38h]

  v3 = a1;
  args = instance;
  if ( *((_BYTE *)this + 48) )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v4 = (21
          * ((265
            * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
              + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
             ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
              ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
               + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
              ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21))
               ^ ((~((unsigned __int64)instance + ((unsigned __int64)instance >> 3))
                 + (((_QWORD)instance + ((unsigned __int64)instance >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v5 = 2147483649u * v4;
      v6 = *((_QWORD *)this + 24) - 1LL;
      v7 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > >::node_pointer **)(*((_QWORD *)this + 28) + 8 * (v6 & v5));
      if ( v7 )
      {
        for ( i = *v7;
              i;
              i = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> > >::node_pointer)i->next_ )
        {
          hash = i->hash_;
          if ( hash == v5 )
          {
            if ( *(RBX::Instance **)i->value_base_.data_.data_.buf == instance )
            {
              v20 = &i->value_base_.data_.data_.align_ + 2;
              goto LABEL_21;
            }
          }
          else if ( (v6 & hash) != (v6 & v5) )
          {
            break;
          }
        }
      }
    }
    memset(&ptr, 0, sizeof(ptr));
    v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry>>,RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::emplace_impl<RBX::Instance *&,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry>(
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry> >,RBX::Instance *,RBX::Network::MegaReplicator::NonReplicationDataCacheEntry,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 184),
            &args,
            &args,
            &ptr);
    i = v10.first.node_;
    pi = ptr.cachedBitstream.pn.pi_;
    if ( ptr.cachedBitstream.pn.pi_ )
    {
      if ( !_InterlockedSub(&ptr.cachedBitstream.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Instance **, _QWORD))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          &args,
          *(_QWORD *)&v10.second);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    p = ptr.combinedSignalConnection.weak_slot.p_;
    if ( ptr.combinedSignalConnection.weak_slot.p_
      && !_InterlockedSub(&ptr.combinedSignalConnection.weak_slot.p_->weak.v, 1u) )
    {
      operator delete(p);
    }
    v23 = v3;
    v13 = (RBX::Network::CachedBitstream *)operator new(0x90u);
    RBX::Network::CachedBitstream::CachedBitstream(v13, RBX::Network::ReplicationDataCreationMode::NewInstanceItem);
    v20 = &i->value_base_.data_.data_.align_ + 2;
    boost::shared_ptr<RBX::Network::CachedBitstream>::reset<RBX::Network::CachedBitstream>(
      (boost::shared_ptr<RBX::Network::CachedBitstream> *)&i->value_base_.data_.data_.align_ + 1,
      v13);
    v14 = args;
    v15 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v16 = operator new(0x38u);
    *(_QWORD *)v16 = 0x100000000LL;
    *((_QWORD *)v16 + 1) = rbx::signals::slot_with_functor<RBX::Network::MegaReplicator::getNewInstanceStreamCacheSeparateFromReplicationData(RBX::Instance *)::$_1,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_call;
    *((_QWORD *)v16 + 2) = rbx::signals::slot_with_functor<RBX::Network::MegaReplicator::getNewInstanceStreamCacheSeparateFromReplicationData(RBX::Instance *)::$_1,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>::do_dtor;
    *((_QWORD *)v16 + 3) = 0;
    *((_QWORD *)v16 + 4) = &v14->combinedSignal;
    *((_QWORD *)v16 + 5) = this;
    *((_QWORD *)v16 + 6) = v14;
    rbx::signals::signal_base::insert(&v14->combinedSignal, (rbx::signals::slot_base *)v16);
    ptr.combinedSignalConnection.weak_slot.p_ = (rbx::signals::slot_base *)v16;
    _InterlockedAdd((volatile signed __int32 *)v16 + 1, 1u);
    RBX::Memory::setCurrentCategory(v15);
    rbx::signals::connection::operator=(
      (rbx::signals::connection *)&i->value_base_.data_.data_.align_ + 1,
      &ptr.combinedSignalConnection);
    v3 = v23;
    v17 = ptr.combinedSignalConnection.weak_slot.p_;
    if ( ptr.combinedSignalConnection.weak_slot.p_
      && !_InterlockedSub(&ptr.combinedSignalConnection.weak_slot.p_->weak.v, 1u) )
    {
      operator delete(v17);
    }
LABEL_21:
    *v3 = *v20;
    v18 = *((_QWORD *)&i->value_base_.data_.data_.align_ + 3);
    v3[1] = v18;
    if ( v18 )
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
  }
  else
  {
    *a1 = 0;
  }
  return v3;
}


// Address: 0xf19890 | Name: _ZN3RBX7Network14MegaReplicator21getReferringInstancesEPKNS_8InstanceERN5boost9unordered13unordered_setINSt3__14pairINS_4GuidEPKNS_10Reflection18PropertyDescriptorEEENS5_4hashISF_EENS8_8equal_toISF_EENS8_9allocatorISF_EEEE
bool __fastcall RBX::Network::MegaReplicator::getReferringInstances(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance,
        RBX::Network::ReferringInstances *outReferences)
{
  const RBX::Guid *v3; // rbp
  RBX::Guid *p_guid; // r15
  const RBX::Guid *v6; // rbx
  bool v7; // al
  boost::unordered::detail::false_type v8; // dl
  bool v9; // bp
  RBX::Network::ReferringInstances *v11; // rbx

  if ( !instance )
    return 0;
  v3 = (const RBX::Guid *)*((_QWORD *)this + 76);
  if ( !v3 )
    return 0;
  p_guid = &instance->guid;
  v6 = (const RBX::Guid *)((char *)this + 608);
  do
  {
    v7 = RBX::Guid::operator<(v3 + 4, p_guid);
    if ( !v7 )
      v6 = v3;
    v3 = (const RBX::Guid *)v3[v7];
  }
  while ( v3 );
  if ( v6 == (const RBX::Guid *)((char *)this + 608) || RBX::Guid::operator<(p_guid, v6 + 4) )
    return 0;
  v11 = (RBX::Network::ReferringInstances *)&v6[5];
  v9 = 1;
  if ( v11 != outReferences )
    boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::assign(
      &outReferences->table_,
      &v11->table_,
      v8);
  return v9;
}


// Address: 0xf19920 | Name: _ZN3RBX7Network14MegaReplicator17validateReferenceENS_4GuidES2_PKNS_10Reflection18PropertyDescriptorE
char __fastcall RBX::Network::MegaReplicator::validateReference(
        RBX::Network::MegaReplicator *this,
        RBX::Guid referrer,
        RBX::Guid referred,
        const RBX::Reflection::PropertyDescriptor *propDesc)
{
  const RBX::Guid *v4; // rbp
  const RBX::Guid *v6; // rbx
  bool v7; // al
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > >::node_pointer node; // rcx
  char result; // al
  RBX::Guid v10; // [rsp+0h] [rbp-48h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > >::key_type k; // [rsp+8h] [rbp-40h] BYREF

  v10 = referred;
  v4 = (const RBX::Guid *)*((_QWORD *)this + 76);
  if ( !v4 )
    return 0;
  v6 = (const RBX::Guid *)((char *)this + 608);
  do
  {
    v7 = RBX::Guid::operator<(v4 + 4, &v10);
    if ( !v7 )
      v6 = v4;
    v4 = (const RBX::Guid *)v4[v7];
  }
  while ( v4 );
  if ( v6 == (const RBX::Guid *)((char *)this + 608) )
    return 0;
  if ( RBX::Guid::operator<(&v10, v6 + 4) )
    return 0;
  k.first = referrer;
  k.second = propDesc;
  node = boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>,boost::hash<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>,std::equal_to<std::pair<RBX::Guid,RBX::Reflection::PropertyDescriptor const*>>>>::find_node(
           (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *>,boost::hash<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> >,std::equal_to<std::pair<RBX::Guid,const RBX::Reflection::PropertyDescriptor *> > > > *)&v6[5],
           &k).node_;
  result = 1;
  if ( !node )
    return 0;
  return result;
}


// Address: 0xf199d0 | Name: _ZN3RBX7Network14MegaReplicator17isPropertyPendingEPKNS_8InstanceEPKNS_10Reflection18PropertyDescriptorEj
bool __fastcall RBX::Network::MegaReplicator::isPropertyPending(
        RBX::Network::MegaReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *propDesc,
        uint32_t megaReplicatorIndex)
{
  __int64 v4; // r15
  const RBX::Guid *v5; // rbp
  RBX::Guid *p_guid; // r13
  const RBX::Guid *v8; // rbx
  bool v9; // al
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  bool v12; // bp
  bool v14; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v16; // [rsp+0h] [rbp-68h] BYREF
  const RBX::Guid *v17; // [rsp+18h] [rbp-50h]
  RBX::Guid guid[2]; // [rsp+20h] [rbp-48h] BYREF

  v4 = megaReplicatorIndex;
  if ( (__int64)(*((_QWORD *)this + 30) - *((_QWORD *)this + 29)) >> 3 <= (unsigned __int64)megaReplicatorIndex )
    return 0;
  v5 = (const RBX::Guid *)*((_QWORD *)this + 79);
  if ( !v5 )
    return 0;
  p_guid = &instance->guid;
  v8 = (const RBX::Guid *)((char *)this + 632);
  v17 = (const RBX::Guid *)((char *)this + 632);
  do
  {
    v9 = RBX::Guid::operator<(v5 + 4, p_guid);
    if ( !v9 )
      v8 = v5;
    v5 = (const RBX::Guid *)v5[v9];
  }
  while ( v5 );
  if ( v8 == v17 )
    return 0;
  if ( RBX::Guid::operator<(p_guid, v8 + 4) )
    return 0;
  v10 = (_OWORD *)v8[5];
  v11 = (_OWORD *)v8[6];
  if ( v10 == v11 )
    return 0;
  while ( 1 )
  {
    *(_OWORD *)&guid[0].scope.peerId.peerId = *v10;
    if ( (const RBX::Reflection::PropertyDescriptor *)guid[1] == propDesc )
      break;
    ++v10;
    v12 = 0;
    if ( v11 == v10 )
      return v12;
  }
  v16 = 0;
  v14 = RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
          *(RBX::GuidItem<RBX::Instance>::Registry **)(*(_QWORD *)(*((_QWORD *)this + 29) + 8 * v4) + 128LL),
          guid,
          &v16);
  pi = v16.pn.pi_;
  if ( v16.pn.pi_ )
  {
    if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return !v14;
}


// Address: 0xf19b50 | Name: _ZN3RBX7Network14MegaReplicator14setIsCloudEditEv
void __fastcall RBX::Network::MegaReplicator::setIsCloudEdit(RBX::Network::MegaReplicator *this)
{
  *((_BYTE *)this + 648) = 1;
}


// Address: 0xf19c30 | Name: _ZN3RBX7Network14MegaReplicator26shouldInstanceBeSentInJoinEPKNS_8InstanceEbb
bool __fastcall RBX::Network::MegaReplicator::shouldInstanceBeSentInJoin(
        const RBX::Instance *instance,
        bool isDescendantOfWorkspace,
        bool isStreamingOn)
{
  bool v3; // bp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax

  v3 = 1;
  if ( instance )
  {
    if ( isStreamingOn )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && isDescendantOfWorkspace )
      {
        v6 = instance->descriptor;
        v7 = Class_getDescriptorPtr(0);
        return *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                                  + 364);
      }
    }
  }
  return v3;
}


// Address: 0xf19cb0 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob18AssemblyForSendingC2EPNS_12PartInstanceEPNS_8AssemblyEb
void __fastcall RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending::AssemblyForSending(
        RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending *this,
        RBX::PartInstance *part,
        RBX::Assembly *assembly,
        bool notMine)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  unsigned int v8; // r15d
  void *v9; // rbp
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> v10; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v12; // rbx
  unsigned __int128 v13; // [rsp+0h] [rbp-38h] BYREF
  boost::detail::shared_count v14; // [rsp+10h] [rbp-28h] BYREF

  this->part = part;
  this->assembly = assembly;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&this->cFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&this->cFrame.rotation.elt[1][1] = v6;
  *(_OWORD *)&this->cFrame.rotation.elt[2][2] = v7;
  this->velocity = *RBX::PartInstance::getVelocity(part);
  this->estimatedMechSizeSquared = 0.0;
  this->notMine = notMine;
  this->rootPartOwner = RBX::PartInstance::getNetworkOwner(part);
  this->assemblyPacketCache = 0;
  *(_QWORD *)&this->priorityWeight = 0;
  v8 = RBX::Memory::setCurrentCategory(dword_29FC638);
  v9 = operator new(0x50u);
  *((_OWORD *)v9 + 4) = 0;
  *((_OWORD *)v9 + 3) = 0;
  *((_OWORD *)v9 + 2) = 0;
  *((_OWORD *)v9 + 1) = 0;
  *(_OWORD *)v9 = 0;
  boost::mutex::mutex((boost::mutex *)v9 + 1);
  v13 = (unsigned __int64)v9;
  boost::detail::shared_count::shared_count<RBX::Network::PhysicsAssemblyCache>(
    &v14,
    (RBX::Network::PhysicsAssemblyCache *)v9);
  *((boost::detail::shared_count *)&v13 + 1) = v14;
  boost::enable_shared_from_this<RBX::Network::PhysicsAssemblyCache>::_internal_accept_owner<RBX::Network::PhysicsAssemblyCache,RBX::Network::PhysicsAssemblyCache>(
    (const boost::enable_shared_from_this<RBX::Network::PhysicsAssemblyCache> *)v9,
    (const boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> *)&v13,
    (RBX::Network::PhysicsAssemblyCache *)v9);
  v10 = (boost::shared_ptr<RBX::Network::PhysicsAssemblyCache>)v13;
  v13 = 0;
  pi = this->assemblyPacketCache.pn.pi_;
  this->assemblyPacketCache = v10;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = (boost::detail::sp_counted_base *)*((_QWORD *)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  RBX::Memory::setCurrentCategory(v8);
}


// Address: 0xf19ed0 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJobC2EN5boost10shared_ptrINS_9DataModelEEEPNS0_14MegaReplicatorE
void __fastcall RBX::Network::NetworkPhysicsMegaJob::NetworkPhysicsMegaJob(
        RBX::Network::NetworkPhysicsMegaJob *this,
        boost::shared_ptr<RBX::DataModel> dm,
        RBX::Network::MegaReplicator *megaReplicator)
{
  boost::detail::sp_counted_base *pi; // r14
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  RBX::SharedTaskQueue v9; // rax
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  RBX::JobPriority priority[2]; // [rsp+0h] [rbp-78h] BYREF
  volatile signed __int32 *v15; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-68h] BYREF
  __int128 v17; // [rsp+20h] [rbp-58h]
  RBX::TaskQueueSettings settings; // [rsp+30h] [rbp-48h] BYREF

  pi = dm.pn.pi_;
  v4 = *(_QWORD *)dm.px + 128LL;
  if ( !*(_QWORD *)dm.px )
    v4 = 0;
  *(_QWORD *)priority = v4;
  v5 = (volatile signed __int32 *)*((_QWORD *)dm.px + 1);
  v15 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)priority;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&byte_6;
  RBX::DataModelJob::DataModelJob(this, "PhysicsSender Mega Job", Write, 0, v6, priority[0]);
  v7 = v15;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  *(_QWORD *)this = off_28824E0;
  *((_QWORD *)this + 58) = *(_QWORD *)dm.px;
  v8 = *((_QWORD *)dm.px + 1);
  *((_QWORD *)this + 59) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
  *((_OWORD *)this + 30) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_DWORD *)this + 126) = 1;
  *((_BYTE *)this + 509) = 0;
  *((_QWORD *)this + 64) = pi;
  *(_OWORD *)((char *)this + 520) = 0;
  boost::shared_mutex::shared_mutex((boost::shared_mutex *)((char *)this + 536));
  *((_BYTE *)this + 508) = *(_DWORD *)(*(_QWORD *)dm.px + 1968LL) == 2;
  settings.maxProcessingTimePerCycle.sec = 1.797693134862316e308;
  *(_QWORD *)&settings.maxParallelTasks = 0;
  *(_WORD *)&settings.reschedule = 0;
  arbiter = 0;
  v9 = RBX::TaskScheduler::createTaskQueue(&arbiter, RBX::JobPriority::JobPriority_Network_ProcessOutgoing, &settings);
  v10 = v17;
  v17 = 0;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  *(_OWORD *)((char *)this + 520) = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        &arbiter,
        v9.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        &arbiter,
        v9.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ && !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
     + 2))(
      v13,
      &arbiter,
      v9.pn.pi_);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0xf1a240 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::NetworkPhysicsMegaJob::stepDataModelJob(
        RBX::Network::NetworkPhysicsMegaJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  volatile signed __int32 *v2; // r14
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rax
  RBX::Network::Replicator **v6; // rbp
  RBX::Network::Replicator **v7; // r12
  RBX::Network::Replicator *v8; // rax
  void *v9; // r13
  volatile signed __int32 *v10; // r15
  RBX::Time v11; // xmm0_8
  int BufferCountAvailable; // eax
  int v13; // ecx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()> *i; // rbp
  boost::function<void ()> *v17; // rbp
  std::__wrap_iter<boost::function<void ()> *>::iterator_type j; // rbx
  boost::detail::function::vtable_base *v19; // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::__wrap_iter<boost::function<void ()> *>::iterator_type v21; // rbx
  boost::detail::function::vtable_base *v22; // rax
  void (__fastcall *v23)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::__wrap_iter<boost::function<void ()> *>::iterator_type v24; // rdi
  char v25; // bl
  RBX::TaskSchedulerStepResult result; // eax
  std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > begin[2]; // [rsp+0h] [rbp-68h] BYREF
  boost::function<void ()> *v28; // [rsp+10h] [rbp-58h]
  boost::function<void ()>_0 __args; // [rsp+18h] [rbp-50h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    if ( *((_QWORD *)this + 58) )
    {
      *((_BYTE *)this + 509) = 0;
      *(_OWORD *)&begin[0].__i.__i = 0;
      v28 = 0;
      v5 = *((_QWORD *)this + 64);
      v6 = *(RBX::Network::Replicator ***)(v5 + 232);
      v7 = *(RBX::Network::Replicator ***)(v5 + 240);
      if ( v6 != v7 )
      {
        do
        {
          if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)*v6 + 840LL))(
                 *v6,
                 stats) )
          {
            v8 = *v6;
            if ( !*((_BYTE *)*v6 + 7848) )
            {
              v9 = (void *)*((_QWORD *)v8 + 3687);
              v10 = (volatile signed __int32 *)*((_QWORD *)v8 + 3688);
              if ( v10 )
                _InterlockedAdd(v10 + 2, 1u);
              if ( v9 )
              {
                v11.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
                if ( RBX::Network::PhysicsSenderS2::timeUpToSendPhysics((RBX::Network::PhysicsSenderS2 *)v9, v11) )
                {
                  BufferCountAvailable = -1;
                  if ( stru_29FD6F0.value )
                    goto LABEL_19;
                  stats = (const RBX::TaskScheduler::Job::Stats *)(unsigned int)dword_284B3D0;
                  if ( dword_284B3D0 <= 0 )
                    stats = (const RBX::TaskScheduler::Job::Stats *)(&dword_0 + 1);
                  BufferCountAvailable = RBX::Network::Replicator::getBufferCountAvailable(
                                           *v6,
                                           (int)stats,
                                           *((PacketPriority *)this + 126));
                  if ( BufferCountAvailable )
                  {
LABEL_19:
                    v13 = *((_DWORD *)this + 126);
                    if ( v10 )
                    {
                      _InterlockedAdd(v10 + 2, 1u);
                      _InterlockedAdd(v10 + 2, 1u);
                      __args.vtable = 0;
                      _InterlockedAdd(v10 + 2, 1u);
                      _InterlockedAdd(v10 + 2, 1u);
                      _InterlockedAdd(v10 + 2, 1u);
                      _InterlockedAdd(v10 + 2, 1u);
                      __args.functor.obj_ptr = v9;
                      *((_QWORD *)&__args.functor.data + 1) = v10;
                      _InterlockedAdd(v10 + 2, 1u);
                      *((_DWORD *)&__args.functor.data + 5) = v13;
                      *((_DWORD *)&__args.functor.data + 4) = BufferCountAvailable;
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                      __args.vtable = (boost::detail::function::vtable_base *)off_2882588;
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                      if ( !_InterlockedSub(v10 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                        if ( !_InterlockedSub(v10 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                      }
                    }
                    else
                    {
                      *(_OWORD *)&__args.functor.obj_ptr = (unsigned __int64)v9;
                      *((_DWORD *)&__args.functor.data + 5) = v13;
                      *((_DWORD *)&__args.functor.data + 4) = BufferCountAvailable;
                      __args.vtable = (boost::detail::function::vtable_base *)off_2882588;
                    }
                    stats = (const RBX::TaskScheduler::Job::Stats *)begin[1].__i.__i;
                    if ( begin[1].__i.__i >= v28 )
                    {
                      stats = (const RBX::TaskScheduler::Job::Stats *)&__args;
                      std::vector<boost::function<void ()(void)>>::__emplace_back_slow_path<boost::function<void ()(void)>&>(
                        (std::vector<boost::function<void ()>> *)begin,
                        &__args);
                    }
                    else
                    {
                      begin[1].__i.__i->vtable = 0;
                      vtable = __args.vtable;
                      if ( __args.vtable )
                      {
                        *(_QWORD *)&stats->timeNow.sec = __args.vtable;
                        if ( ((unsigned __int8)vtable & 1) != 0 )
                        {
                          *(_QWORD *)&stats[1].timeNow.sec = __args.functor.bound_memfunc_ptr.obj_ptr;
                          *(_OWORD *)&stats->timespanSinceLastStep.sec = *(_OWORD *)&__args.functor.obj_ptr;
                        }
                        else
                        {
                          stats = (const RBX::TaskScheduler::Job::Stats *)((char *)stats + 8);
                          (*(void (__fastcall **)(boost::detail::function::function_buffer *, const RBX::TaskScheduler::Job::Stats *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                            &__args.functor,
                            stats,
                            0);
                        }
                      }
                      ++begin[1].__i.__i;
                    }
                    if ( __args.vtable )
                    {
                      if ( ((__int64)__args.vtable & 1) == 0 )
                      {
                        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__args.vtable & 0xFFFFFFFFFFFFFFFELL);
                        if ( v15 )
                        {
                          stats = (const RBX::TaskScheduler::Job::Stats *)&__args.functor;
                          v15(&__args.functor, &__args.functor, 2);
                        }
                      }
                      __args.vtable = 0;
                    }
                  }
                }
              }
              if ( v10 )
              {
                if ( !_InterlockedSub(v10 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                  if ( !_InterlockedSub(v10 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                }
              }
            }
          }
          ++v6;
        }
        while ( v7 != v6 );
        i = begin[0].__i.__i;
        if ( begin[1].__i.__i != begin[0].__i.__i )
        {
          RBX::TaskQueue::addTasks<std::move_iterator<std::__wrap_iter<boost::function<void ()(void)> *>>>(
            *((RBX::TaskQueue **)this + 65),
            begin[0],
            begin[1]);
          v17 = begin[0].__i.__i;
          for ( j = begin[1].__i.__i; v17 != j; --j )
          {
            v19 = j[-1].vtable;
            if ( v19 )
            {
              if ( ((unsigned __int8)v19 & 1) == 0 )
              {
                v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL);
                if ( v20 )
                  v20(&j[-1].functor, &j[-1].functor, 2);
              }
              j[-1].vtable = 0;
            }
          }
          begin[1].__i.__i = v17;
          stats = (const RBX::TaskScheduler::Job::Stats *)(&dword_0 + 1);
          RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 65), 1);
          i = begin[0].__i.__i;
        }
        if ( i )
        {
          v21 = begin[1].__i.__i;
          if ( begin[1].__i.__i == i )
          {
            v24 = i;
          }
          else
          {
            do
            {
              v22 = v21[-1].vtable;
              if ( v22 )
              {
                if ( ((unsigned __int8)v22 & 1) == 0 )
                {
                  v23 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v23 )
                  {
                    stats = (const RBX::TaskScheduler::Job::Stats *)&v21[-1].functor;
                    v23(&v21[-1].functor, &v21[-1].functor, 2);
                  }
                }
                v21[-1].vtable = 0;
              }
              --v21;
            }
            while ( i != v21 );
            v24 = begin[0].__i.__i;
          }
          begin[1].__i.__i = i;
          operator delete(v24);
        }
      }
      v25 = 0;
      if ( _InterlockedSub(v2 + 2, 1u) )
      {
LABEL_80:
        result = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        if ( !v25 )
          return result;
        return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
      }
    }
    else
    {
      v25 = 1;
      if ( _InterlockedSub(v2 + 2, 1u) )
        goto LABEL_80;
    }
    (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v2 + 16LL))(
      v2,
      stats);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    goto LABEL_80;
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
}


// Address: 0xf1a860 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob17getAssemblyListTSERNS0_10ReplicatorE
std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *__fastcall RBX::Network::NetworkPhysicsMegaJob::getAssemblyListTS(
        RBX::Network::NetworkPhysicsMegaJob *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::NetworkPhysicsMegaJob *v2; // r14
  char v3; // bl
  std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *v4; // rbp
  RBX::Profiler::Token v5; // r15
  uint64_t v6; // r12
  volatile signed __int32 *v7; // r13
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 i; // rbx
  volatile signed __int32 *v13; // rbp
  unsigned __int64 v14; // r13
  __int64 v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // r14
  RBX::Assembly *v18; // r15
  RBX::PartInstance *v19; // rbp
  unsigned __int64 v20; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm2
  __int64 v24; // rcx
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> assemblyPacketCache; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rbx
  bool v30; // zf
  RBX::Network::Replicator *v32; // rax
  __int64 v33; // rbp
  __int64 j; // rbx
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Assembly *RootAssembly; // rax
  volatile signed __int32 *v38; // [rsp+8h] [rbp-100h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-F0h]
  int v40; // [rsp+20h] [rbp-E8h]
  int v41; // [rsp+28h] [rbp-E0h]
  __int64 v42; // [rsp+30h] [rbp-D8h]
  boost::unique_lock<boost::shared_mutex> v43; // [rsp+40h] [rbp-C8h] BYREF
  RBX::Network::Replicator *v44; // [rsp+50h] [rbp-B8h]
  RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending v45; // [rsp+58h] [rbp-B0h] BYREF

  v2 = this;
  v45.part = (RBX::PartInstance *)((char *)this + 536);
  LOBYTE(v45.assembly) = 0;
  boost::shared_lock<boost::shared_mutex>::lock((boost::shared_lock<boost::shared_mutex> *)&v45);
  v3 = *((_BYTE *)this + 509);
  if ( LOBYTE(v45.assembly) )
    boost::shared_mutex::unlock_shared((boost::shared_mutex *)v45.part);
  v4 = (RBX::Network::NetworkPhysicsMegaJob *)((char *)this + 480);
  if ( !v3 )
  {
    v43.m = (boost::shared_mutex *)((char *)this + 536);
    v43.is_locked = 0;
    boost::unique_lock<boost::shared_mutex>::lock(&v43);
    if ( !*((_BYTE *)this + 509) )
    {
      v44 = replicator;
      if ( !(_BYTE)byte_29FC300 && __cxa_guard_acquire(&byte_29FC300) )
      {
        qword_29FC2F8 = RBX::Profiler::getToken("Network", "MegaPhysics Collecting", -1);
        __cxa_guard_release(&byte_29FC300);
      }
      v5 = qword_29FC2F8;
      v6 = RBX::Profiler::enterRegion(qword_29FC2F8);
      v7 = (volatile signed __int32 *)*((_QWORD *)this + 59);
      if ( v7 )
      {
        v8 = *((_DWORD *)v7 + 2);
        while ( v8 )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
          if ( v9 == v8 )
          {
            v10 = *((_QWORD *)this + 58);
            if ( v10 )
            {
              v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 792) + 472LL) + 856LL);
              v11 = *((_QWORD *)this + 60);
              for ( i = *((_QWORD *)this + 61); v11 != i; i -= 128 )
              {
                v13 = *(volatile signed __int32 **)(i - 16);
                if ( v13 )
                {
                  if ( !_InterlockedSub(v13 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                    if ( !_InterlockedSub(v13 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                  }
                }
              }
              v38 = v7;
              token = v5;
              *((_QWORD *)this + 61) = v11;
              v14 = 0;
              v40 = 0;
              v41 = 0;
              do
              {
                if ( stru_29FC2D0.value )
                {
                  v15 = *(_QWORD *)(v42 + 24 * v14 + 120);
                  if ( v14 == 2 )
                    v40 += v15;
                  else
                    v41 += v15;
                }
                v16 = *(_QWORD **)(v42 + 24 * v14 + 104);
                v17 = v42 + 24 * v14 + 112;
                if ( v16 != (_QWORD *)v17 )
                {
                  do
                  {
                    v18 = (RBX::Assembly *)v16[4];
                    v19 = RBX::PartInstance::fromAssembly(v18);
                    if ( !RBX::PartInstance::getNetworkIsSleeping(v19) )
                    {
                      RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending::AssemblyForSending(
                        &v45,
                        v19,
                        v18,
                        v14 > 1);
                      v20 = *((_QWORD *)this + 61);
                      if ( v20 >= *((_QWORD *)this + 62) )
                      {
                        std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending>::__push_back_slow_path<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending>(
                          (RBX::Network::NetworkPhysicsMegaJob *)((char *)this + 480),
                          &v45);
                      }
                      else
                      {
                        v21 = *(_OWORD *)&v45.part;
                        v22 = *(_OWORD *)&v45.cFrame.rotation.elt[0][0];
                        v23 = *(_OWORD *)&v45.cFrame.rotation.elt[1][1];
                        *(_OWORD *)(v20 + 48) = *(_OWORD *)&v45.cFrame.rotation.elt[2][2];
                        *(_OWORD *)(v20 + 32) = v23;
                        *(_OWORD *)(v20 + 16) = v22;
                        *(_OWORD *)v20 = v21;
                        *(RBX::Velocity *)(v20 + 64) = v45.velocity;
                        v24 = *(_QWORD *)&v45.estimatedMechSizeSquared;
                        *(_QWORD *)(v20 + 94) = *(_QWORD *)(&v45.notMine + 2);
                        *(_QWORD *)(v20 + 88) = v24;
                        *(_QWORD *)(v20 + 112) = 0;
                        assemblyPacketCache = v45.assemblyPacketCache;
                        v45.assemblyPacketCache.pn.pi_ = 0;
                        *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> *)(v20 + 104) = assemblyPacketCache;
                        v45.assemblyPacketCache.px = 0;
                        *(_QWORD *)(v20 + 120) = *(_QWORD *)&v45.priorityWeight;
                        *((_QWORD *)this + 61) += 128LL;
                      }
                      pi = v45.assemblyPacketCache.pn.pi_;
                      if ( v45.assemblyPacketCache.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v45.assemblyPacketCache.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                        }
                      }
                    }
                    v27 = (_QWORD *)v16[1];
                    if ( v27 )
                    {
                      do
                      {
                        v28 = v27;
                        v27 = (_QWORD *)*v27;
                      }
                      while ( v27 );
                    }
                    else
                    {
                      v28 = (_QWORD *)v16[2];
                      if ( (_QWORD *)*v28 != v16 )
                      {
                        v29 = (__int64)(v16 + 2);
                        do
                        {
                          v28 = *(_QWORD **)(*(_QWORD *)v29 + 16LL);
                          v30 = *v28 == *(_QWORD *)v29;
                          v29 = *(_QWORD *)v29 + 16LL;
                        }
                        while ( !v30 );
                      }
                    }
                    v16 = v28;
                  }
                  while ( v28 != (_QWORD *)v17 );
                }
                v2 = this;
              }
              while ( v14++ < 5 * (unsigned __int64)*((unsigned __int8 *)this + 508) + 2 );
              if ( stru_29FC2D0.value )
              {
                v32 = v44;
                *((_DWORD *)v44 + 7636) = v40;
                *((_DWORD *)v32 + 7635) = v40 + v41;
              }
              v5 = token;
              v7 = v38;
              if ( !(_BYTE)byte_29FC310 && __cxa_guard_acquire(&byte_29FC310) )
              {
                qword_29FC308 = RBX::Profiler::getLabelToken("Network");
                __cxa_guard_release(&byte_29FC310);
                v5 = token;
                v7 = v38;
                v2 = this;
              }
              RBX::Profiler::addLabelFormat(
                qword_29FC308,
                "Amount gathered: %zu",
                (__int64)(*((_QWORD *)v2 + 61) - *((_QWORD *)v2 + 60)) >> 7);
              v33 = *((_QWORD *)v2 + 60);
              for ( j = *((_QWORD *)v2 + 61); j != v33; v33 += 128 )
              {
                PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(*(RBX::Primitive **)(*(_QWORD *)v33 + 232LL));
                RootAssembly = RBX::Mechanism::getRootAssembly(PrimitiveMechanism);
                RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyListTS(RBX::Network::Replicator &)::$_4>(
                  &RootAssembly->RBX::IndexedMesh,
                  v33);
              }
            }
            if ( !_InterlockedSub(v7 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
            break;
          }
        }
      }
      *((_BYTE *)v2 + 509) = 1;
      RBX::Profiler::leaveRegion(v5, v6);
      v4 = (RBX::Network::NetworkPhysicsMegaJob *)((char *)this + 480);
    }
    boost::unique_lock<boost::shared_mutex>::~unique_lock(&v43);
  }
  return v4;
}


// Address: 0xf1ae90 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob26getAssemblyList_deprecatedEv
std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending> *__fastcall RBX::Network::NetworkPhysicsMegaJob::getAssemblyList_deprecated(
        RBX::Network::NetworkPhysicsMegaJob *this)
{
  RBX::Network::NetworkPhysicsMegaJob *v1; // rbx
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  volatile signed __int32 *v4; // r13
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 i; // rbx
  volatile signed __int32 *v10; // rbp
  RBX::Network::NetworkPhysicsMegaJob *v11; // rbp
  unsigned __int64 v12; // r12
  _QWORD *v13; // r13
  __int64 v14; // rbx
  RBX::Assembly *v15; // r14
  RBX::PartInstance *v16; // r15
  unsigned __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm2
  __int64 v21; // rcx
  boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> assemblyPacketCache; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // r13
  bool v27; // zf
  RBX::Network::NetworkPhysicsMegaJob *v29; // rax
  __int64 v30; // rbp
  __int64 j; // rbx
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Assembly *RootAssembly; // rax
  volatile signed __int32 *v35; // [rsp+10h] [rbp-D8h]
  uint64_t v36; // [rsp+18h] [rbp-D0h]
  RBX::Profiler::Token v37; // [rsp+20h] [rbp-C8h]
  __int64 v38; // [rsp+28h] [rbp-C0h]
  RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending __x; // [rsp+38h] [rbp-B0h] BYREF

  v1 = this;
  if ( !*((_BYTE *)this + 509) )
  {
    if ( !(_BYTE)byte_29FC320 && __cxa_guard_acquire(&byte_29FC320) )
    {
      qword_29FC318 = RBX::Profiler::getToken("Network", "MegaPhysics Collecting", -1);
      __cxa_guard_release(&byte_29FC320);
      v1 = this;
    }
    v2 = qword_29FC318;
    v3 = RBX::Profiler::enterRegion(qword_29FC318);
    v4 = (volatile signed __int32 *)*((_QWORD *)v1 + 59);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = *((_QWORD *)v1 + 58);
          if ( v7 )
          {
            v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 792) + 472LL) + 856LL);
            v8 = *((_QWORD *)this + 60);
            for ( i = *((_QWORD *)this + 61); v8 != i; i -= 128 )
            {
              v10 = *(volatile signed __int32 **)(i - 16);
              if ( v10 )
              {
                if ( !_InterlockedSub(v10 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                  if ( !_InterlockedSub(v10 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                }
              }
            }
            v35 = v4;
            v36 = v3;
            v37 = v2;
            v11 = this;
            *((_QWORD *)this + 61) = v8;
            v12 = 0;
            do
            {
              v13 = *(_QWORD **)(v38 + 24 * v12 + 104);
              v14 = v38 + 24 * v12 + 112;
              if ( v13 != (_QWORD *)v14 )
              {
                do
                {
                  v15 = (RBX::Assembly *)v13[4];
                  v16 = RBX::PartInstance::fromAssembly(v15);
                  if ( !RBX::PartInstance::getNetworkIsSleeping(v16) )
                  {
                    RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending::AssemblyForSending(&__x, v16, v15, v12 > 1);
                    v17 = *((_QWORD *)v11 + 61);
                    if ( v17 >= *((_QWORD *)v11 + 62) )
                    {
                      std::vector<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending>::__push_back_slow_path<RBX::Network::NetworkPhysicsMegaJob::AssemblyForSending>(
                        (RBX::Network::NetworkPhysicsMegaJob *)((char *)this + 480),
                        &__x);
                    }
                    else
                    {
                      v18 = *(_OWORD *)&__x.part;
                      v19 = *(_OWORD *)&__x.cFrame.rotation.elt[0][0];
                      v20 = *(_OWORD *)&__x.cFrame.rotation.elt[1][1];
                      *(_OWORD *)(v17 + 48) = *(_OWORD *)&__x.cFrame.rotation.elt[2][2];
                      *(_OWORD *)(v17 + 32) = v20;
                      *(_OWORD *)(v17 + 16) = v19;
                      *(_OWORD *)v17 = v18;
                      *(RBX::Velocity *)(v17 + 64) = __x.velocity;
                      v21 = *(_QWORD *)&__x.estimatedMechSizeSquared;
                      *(_QWORD *)(v17 + 94) = *(_QWORD *)(&__x.notMine + 2);
                      *(_QWORD *)(v17 + 88) = v21;
                      *(_QWORD *)(v17 + 112) = 0;
                      assemblyPacketCache = __x.assemblyPacketCache;
                      __x.assemblyPacketCache.pn.pi_ = 0;
                      *(boost::shared_ptr<RBX::Network::PhysicsAssemblyCache> *)(v17 + 104) = assemblyPacketCache;
                      __x.assemblyPacketCache.px = 0;
                      *(_QWORD *)(v17 + 120) = *(_QWORD *)&__x.priorityWeight;
                      *((_QWORD *)v11 + 61) += 128LL;
                    }
                    pi = __x.assemblyPacketCache.pn.pi_;
                    if ( __x.assemblyPacketCache.pn.pi_ )
                    {
                      if ( !_InterlockedSub(&__x.assemblyPacketCache.pn.pi_->use_count_, 1u) )
                      {
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                      }
                    }
                    v11 = this;
                  }
                  v24 = (_QWORD *)v13[1];
                  if ( v24 )
                  {
                    do
                    {
                      v25 = v24;
                      v24 = (_QWORD *)*v24;
                    }
                    while ( v24 );
                  }
                  else
                  {
                    v25 = (_QWORD *)v13[2];
                    if ( (_QWORD *)*v25 != v13 )
                    {
                      v26 = (__int64)(v13 + 2);
                      do
                      {
                        v25 = *(_QWORD **)(*(_QWORD *)v26 + 16LL);
                        v27 = *v25 == *(_QWORD *)v26;
                        v26 = *(_QWORD *)v26 + 16LL;
                      }
                      while ( !v27 );
                    }
                  }
                  v13 = v25;
                }
                while ( v25 != (_QWORD *)v14 );
              }
            }
            while ( v12++ < 5 * (unsigned __int64)*((unsigned __int8 *)v11 + 508) + 2 );
            if ( !(_BYTE)byte_29FC330 && __cxa_guard_acquire(&byte_29FC330) )
            {
              qword_29FC328 = RBX::Profiler::getLabelToken("Network");
              __cxa_guard_release(&byte_29FC330);
              v11 = this;
            }
            v2 = v37;
            v3 = v36;
            v4 = v35;
            RBX::Profiler::addLabelFormat(
              qword_29FC328,
              "Amount gathered: %zu",
              (__int64)(*((_QWORD *)v11 + 61) - *((_QWORD *)v11 + 60)) >> 7);
            v29 = v11;
            v30 = *((_QWORD *)v11 + 60);
            for ( j = *((_QWORD *)v29 + 61); j != v30; v30 += 128 )
            {
              PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(*(RBX::Primitive **)(*(_QWORD *)v30 + 232LL));
              RootAssembly = RBX::Mechanism::getRootAssembly(PrimitiveMechanism);
              RBX::IndexedTree::visitMeAndChildren<RBX::Assembly,RBX::Network::NetworkPhysicsMegaJob::getAssemblyList_deprecated(void)::$_5>(
                &RootAssembly->RBX::IndexedMesh,
                v30);
            }
          }
          v1 = this;
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          break;
        }
      }
    }
    *((_BYTE *)v1 + 509) = 1;
    RBX::Profiler::leaveRegion(v2, v3);
  }
  return (RBX::Network::NetworkPhysicsMegaJob *)((char *)v1 + 480);
}


// Address: 0xf1b3e0 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob25checkPartIsRootMovingPartEPNS_12PartInstanceE
bool __fastcall RBX::Network::NetworkPhysicsMegaJob::checkPartIsRootMovingPart(
        RBX::Network::NetworkPhysicsMegaJob *this,
        RBX::PartInstance *part)
{
  RBX::Primitive *px; // rbx
  const RBX::Primitive *ConstRootMovingPrimitive; // rax

  px = part->primitive.px;
  if ( !px || !RBX::Assembly::isAssemblyRootPrimitive(part->primitive.px) )
    return 0;
  ConstRootMovingPrimitive = RBX::Mechanism::getConstRootMovingPrimitive(px);
  return RBX::PartInstance::fromConstPrimitive(ConstRootMovingPrimitive) == part;
}


// Address: 0xf1b430 | Name: _ZN3RBX7Network21NetworkPhysicsMegaJob26priorityCompareWithIndicesEiiRNSt3__16vectorIfNS2_9allocatorIfEEEEb
bool __fastcall RBX::Network::NetworkPhysicsMegaJob::priorityCompareWithIndices(
        int indiceA,
        int indiceB,
        std::vector<float> *megaPrioritiesList,
        bool ascending)
{
  __int64 v4; // rdx
  float v5; // xmm0_4
  float v6; // xmm1_4
  bool result; // al

  v4 = *(_QWORD *)megaPrioritiesList;
  v5 = *(float *)(v4 + 4LL * indiceA);
  v6 = *(float *)(v4 + 4LL * indiceB);
  result = v6 > v5;
  if ( !ascending )
    return v5 > v6;
  return result;
}


// Address: 0xf1b460 | Name: _ZN3RBX7Network22NetworkSendDataMegaJobC2EN5boost10shared_ptrINS_9DataModelEEERNS0_14MegaReplicatorE
void __fastcall RBX::Network::NetworkSendDataMegaJob::NetworkSendDataMegaJob(
        RBX::Network::NetworkSendDataMegaJob *this,
        boost::shared_ptr<RBX::DataModel> dm,
        RBX::Network::MegaReplicator *megaReplicator)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v4; // rcx
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *v7; // rbx
  __int64 v8; // rax
  RBX::SharedTaskQueue v9; // rax
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  RBX::SharedTaskQueue v14; // rax
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  RBX::SharedTaskQueue v19; // rax
  __int128 v20; // xmm0
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v24; // [rsp+0h] [rbp-68h] BYREF
  __int128 v25; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+20h] [rbp-48h] BYREF
  RBX::TaskQueueSettings settings; // [rsp+30h] [rbp-38h] BYREF

  pi = dm.pn.pi_;
  v4 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)dm.px + 128LL);
  if ( !*(_QWORD *)dm.px )
    v4 = 0;
  arbiter.px = v4;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)dm.px + 1);
  arbiter.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&byte_6;
  RBX::DataModelJob::DataModelJob(this, "SendData Mega Job", Write, 0, v6, (RBX::JobPriority)v24.px);
  v7 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  *(_QWORD *)this = off_2882520;
  *((_QWORD *)this + 58) = *(_QWORD *)dm.px;
  v8 = *((_QWORD *)dm.px + 1);
  *((_QWORD *)this + 59) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 12), 1u);
  *((_QWORD *)this + 60) = pi;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  settings.maxProcessingTimePerCycle.sec = 1.797693134862316e308;
  *(_QWORD *)&settings.maxParallelTasks = 0;
  *(_WORD *)&settings.reschedule = 0;
  v24 = 0;
  v9 = RBX::TaskScheduler::createTaskQueue(&v24, RBX::JobPriority::JobPriority_Default, &settings);
  v10 = v25;
  v25 = 0;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  *(_OWORD *)((char *)this + 504) = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        &v24,
        v9.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        &v24,
        v9.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
       + 2))(
        v13,
        &v24,
        v9.pn.pi_);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v24 = 0;
  v14 = RBX::TaskScheduler::createTaskQueue(&v24, RBX::JobPriority::JobPriority_Default, &settings);
  v15 = v25;
  v25 = 0;
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 62);
  *(_OWORD *)((char *)this + 488) = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        &v24,
        v14.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &v24,
        v14.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
       + 2))(
        v18,
        &v24,
        v14.pn.pi_);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  settings.reschedule = 1;
  v24 = 0;
  v19 = RBX::TaskScheduler::createTaskQueue(&v24, RBX::JobPriority::JobPriority_Default, &settings);
  v20 = v25;
  v25 = 0;
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 66);
  *(_OWORD *)((char *)this + 520) = v20;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        &v24,
        v19.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        &v24,
        v19.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = v24.pn.pi_;
  if ( v24.pn.pi_ && !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
     + 2))(
      v23,
      &v24,
      v19.pn.pi_);
    if ( !_InterlockedSub(&v23->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  }
}


// Address: 0xf1b980 | Name: _ZN3RBX7Network22NetworkSendDataMegaJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::NetworkSendDataMegaJob::stepDataModelJob(
        RBX::Network::NetworkSendDataMegaJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  __int64 v5; // r12
  RBX::TaskQueue *v6; // rdi
  void (__fastcall *v7)(_QWORD *, _QWORD *, __int64); // rax
  RBX::TaskQueue *v8; // rdi
  void (__fastcall *v9)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 i; // r15
  RBX::Network::Replicator::StreamJob *v14; // rdi
  bool v15; // al
  RBX::TaskQueue *v16; // rdi
  void (__fastcall *v17)(_QWORD *, _QWORD *, __int64); // rax
  RBX::Profiler::Token v18; // r14
  uint64_t v19; // r15
  volatile signed __int32 *v20; // r12
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  __int64 v23; // rsi
  __int64 v24; // rax
  RBX::Network::Replicator **v25; // rbp
  RBX::Network::Replicator **v26; // r13
  __int64 j; // rbx
  char token; // [rsp+0h] [rbp-A8h]
  RBX::Profiler::Token tokena; // [rsp+0h] [rbp-A8h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-A0h]
  RBX::DataModel::scoped_write_request v32; // [rsp+10h] [rbp-98h] BYREF
  std::move_iterator<boost::function<void ()> *> v33; // [rsp+18h] [rbp-90h] BYREF
  _QWORD v34[3]; // [rsp+20h] [rbp-88h] BYREF
  std::move_iterator<boost::function<void ()> *> begin; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v36[3]; // [rsp+40h] [rbp-68h] BYREF
  std::move_iterator<boost::function<void ()> *> end; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v38[3]; // [rsp+60h] [rbp-48h] BYREF
  std::move_iterator<boost::function<void ()> *> v39; // [rsp+78h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 60);
  v4 = *(_QWORD *)(v3 + 240);
  if ( v4 != *(_QWORD *)(v3 + 232) )
  {
    token = 0;
    do
    {
      v5 = *(_QWORD *)(v4 - 8);
      if ( *(_BYTE *)(v5 + 29480) )
      {
        if ( *(_QWORD *)(v5 + 7944) )
        {
          if ( *(_BYTE *)(v5 + 29456) )
          {
            v6 = (RBX::TaskQueue *)*((_QWORD *)this + 63);
            v36[0] = *(_QWORD *)(v4 - 8);
            v36[1] = stats;
            begin.__i = (boost::function<void ()> *)((char *)off_28825A8 + 1);
            RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
              v6,
              (std::move_iterator<boost::function<void ()> *>)&begin,
              (std::move_iterator<boost::function<void ()> *>)&end);
            token = 1;
            if ( begin.__i )
            {
              if ( ((__int64)begin.__i & 1) == 0 )
              {
                v7 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))((unsigned __int64)begin.__i
                                                                        & 0xFFFFFFFFFFFFFFFELL);
                if ( v7 )
                  v7(v36, v36, 2);
              }
              begin.__i = 0;
            }
          }
        }
      }
      v8 = (RBX::TaskQueue *)*((_QWORD *)this + 61);
      v34[0] = v5;
      v34[1] = stats;
      v33.__i = (boost::function<void ()> *)((char *)off_28825C8 + 1);
      RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
        v8,
        (std::move_iterator<boost::function<void ()> *>)&v33,
        (std::move_iterator<boost::function<void ()> *>)&begin);
      if ( v33.__i )
      {
        if ( ((__int64)v33.__i & 1) == 0 )
        {
          v9 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))((unsigned __int64)v33.__i & 0xFFFFFFFFFFFFFFFELL);
          if ( v9 )
            v9(v34, v34, 2);
        }
        v33.__i = 0;
      }
      v4 -= 8;
      v10 = *((_QWORD *)this + 60);
    }
    while ( v4 != *(_QWORD *)(v10 + 232) );
    if ( (token & 1) != 0 )
    {
      *(_BYTE *)(v10 + 88) = 0;
      RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 63), 1);
      if ( !(_BYTE)byte_29FC340 && __cxa_guard_acquire(&byte_29FC340) )
      {
        qword_29FC338 = RBX::Profiler::getToken("Network", "Resolve Metadata", -1);
        __cxa_guard_release(&byte_29FC340);
      }
      tokena = qword_29FC338;
      enterTimestamp = RBX::Profiler::enterRegion(qword_29FC338);
      v11 = *((_QWORD *)this + 60);
      v12 = *(_QWORD *)(v11 + 232);
      for ( i = *(_QWORD *)(v11 + 240); i != v12; v12 += 8 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v12 + 29480LL) )
        {
          v14 = *(RBX::Network::Replicator::StreamJob **)(*(_QWORD *)v12 + 7944LL);
          if ( v14 )
          {
            v15 = RBX::Network::Replicator::StreamJob::resolveDeferredReplicationData(v14);
            if ( stru_29FC2B8.value && v15 )
            {
              v16 = (RBX::TaskQueue *)*((_QWORD *)this + 65);
              v38[0] = *(_QWORD *)v12;
              end.__i = (boost::function<void ()> *)((char *)off_28825E8 + 1);
              RBX::TaskQueue::addTasks<std::move_iterator<boost::function<void ()(void)> *>>(
                v16,
                (std::move_iterator<boost::function<void ()> *>)&end,
                (std::move_iterator<boost::function<void ()> *>)&v39);
              if ( end.__i )
              {
                if ( ((__int64)end.__i & 1) == 0 )
                {
                  v17 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))((unsigned __int64)end.__i
                                                                           & 0xFFFFFFFFFFFFFFFELL);
                  if ( v17 )
                    v17(v38, v38, 2);
                }
                end.__i = 0;
              }
            }
          }
        }
      }
      if ( stru_29FC2B8.value )
        RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 65), 1);
      RBX::Profiler::leaveRegion(tokena, enterTimestamp);
    }
  }
  RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 61), 1);
  if ( (!stru_2A0F888.value || !stru_2A0F8A0.value) && stru_29FC270.value )
  {
    if ( !(_BYTE)byte_29FC350 && __cxa_guard_acquire(&byte_29FC350) )
    {
      qword_29FC348 = RBX::Profiler::getToken("Network", "Clean Up SendData Mega Job", -1);
      __cxa_guard_release(&byte_29FC350);
    }
    v18 = qword_29FC348;
    v19 = RBX::Profiler::enterRegion(qword_29FC348);
    v20 = (volatile signed __int32 *)*((_QWORD *)this + 59);
    if ( v20 )
    {
      v21 = *((_DWORD *)v20 + 2);
      while ( v21 )
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(v20 + 2, v21 + 1, v21);
        if ( v22 == v21 )
        {
          v23 = *((_QWORD *)this + 58);
          if ( v23 )
          {
            RBX::DataModel::scoped_write_request::scoped_write_request(&v32, (RBX::Instance *)(v23 + 136));
            v24 = *((_QWORD *)this + 60);
            v25 = *(RBX::Network::Replicator ***)(v24 + 232);
            v26 = *(RBX::Network::Replicator ***)(v24 + 240);
            for ( j = 0; v26 != v25; ++v25 )
              j += RBX::Network::Replicator::clearArgsToDeleteSerially(*v25);
            if ( !(_BYTE)byte_29FC360 && __cxa_guard_acquire(&byte_29FC360) )
            {
              qword_29FC358 = RBX::Profiler::getLabelToken("Network");
              __cxa_guard_release(&byte_29FC360);
            }
            RBX::Profiler::addLabelFormat(qword_29FC358, "Cleared args : %zu", j);
            RBX::DataModel::scoped_write_request::~scoped_write_request(&v32);
          }
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
          break;
        }
      }
    }
    RBX::Profiler::leaveRegion(v18, v19);
  }
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0xf1c4c0 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX7Network22NetworkSendDataMegaJob16stepDataModelJobERKNS3_13TaskScheduler3Job5StatsEE3$_7vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::Network::NetworkSendDataMegaJob::stepDataModelJob(RBX::TaskScheduler::Job::Stats const&)::$_7,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)function_obj_ptr->obj_ptr + 987) + 24LL))(
    *((_QWORD *)function_obj_ptr->obj_ptr + 987),
    *((_QWORD *)&function_obj_ptr->data + 1));
}


// Address: 0xf1c550 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX7Network22NetworkSendDataMegaJob16stepDataModelJobERKNS3_13TaskScheduler3Job5StatsEE3$_8vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::Network::NetworkSendDataMegaJob::stepDataModelJob(RBX::TaskScheduler::Job::Stats const&)::$_8,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  RBX::Network::Replicator::StreamJob::addInstancesToItems(*((RBX::Network::Replicator::StreamJob **)function_obj_ptr->obj_ptr
                                                           + 993));
}


// Address: 0xf23220 | Name: _GLOBAL__sub_I_MegaReplicator.cpp
void __cdecl GLOBAL__sub_I_MegaReplicator_cpp()
{
  qword_29FC1F0 = (__int64)boost::system::generic_category();
  qword_29FC1F8 = (__int64)boost::system::generic_category();
  qword_29FC200 = (__int64)boost::system::system_category();
  qword_29FC208 = 0x400000004LL;
  dword_29FC210 = 4;
  qword_29FC214 = 0x600000006LL;
  dword_29FC21C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC220);
  qword_29FC240 = -1;
  word_29FC248 = -1;
  xmmword_29FC250 = 0;
  qword_29FC260 = 0;
  qword_29FC260 = (__int64)operator new(0x30u);
  xmmword_29FC250 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FC260, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FC250, &dso_handle);
  dword_29FC268 = FLog::RegisterInt(
                    "MegaReplicatorWorldExtentsRefreshTime",
                    &dword_284B2E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC270.value = 0;
  stru_29FC270.name = "DeleteEventInvocationArgsSerially";
  dword_29FC280 = FLog::RegisterFlag(
                    "DeleteEventInvocationArgsSerially",
                    &stru_29FC270,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC288.value = 0;
  stru_29FC288.name = "CompletenessClientCreatesInstanceFix";
  dword_29FC298 = FLog::RegisterFlag(
                    "CompletenessClientCreatesInstanceFix",
                    &stru_29FC288,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC2A0.value = 0;
  stru_29FC2A0.name = "CompletenessParentMFDFix";
  dword_29FC2B0 = FLog::RegisterFlag("CompletenessParentMFDFix", &stru_29FC2A0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC2B8.value = 0;
  stru_29FC2B8.name = "ParallelAddInstanceWhenParalleStream";
  dword_29FC2C8 = FLog::RegisterFlag(
                    "ParallelAddInstanceWhenParalleStream",
                    &stru_29FC2B8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC2D0.value = 0;
  stru_29FC2D0.name = "EvenMorePhysicsSenderStats";
  dword_29FC2E0 = FLog::RegisterFlag("EvenMorePhysicsSenderStats", &stru_29FC2D0, FastVarType::FASTVARTYPE_DYNAMIC);
}


