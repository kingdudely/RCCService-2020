// Address: 0xfa1190 | Name: _ZN3RBX7Network10Replicator12JoinDataItemD2Ev
void __fastcall RBX::Network::Replicator::JoinDataItem::~JoinDataItem(RBX::Network::Replicator::JoinDataItem *this)
{
  double v1; // xmm1_8
  __int64 v3; // rcx
  _BYTE *v4; // r14
  const char *v5; // rdx
  void *v6; // rdi
  __int128 v7; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  _BYTE v9[104]; // [rsp+20h] [rbp-68h] BYREF

  *(_QWORD *)this = off_28871E0;
  if ( *((_BYTE *)this + 208) && stru_29FF380.value )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v9, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "JoinSnapShotTime", v1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "instanceWriteTime", v1);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v9,
      "instanceWriteInvocation",
      *((_DWORD *)this + 19));
    ptr = operator new(0x20u);
    v7 = xmmword_3E5420;
    strcpy((char *)ptr, "ReplicatorJoinDataItemStats");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v9,
      (const std::string *)&v7,
      dword_29FF274,
      0);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v9);
  }
  v3 = *((_QWORD *)this + 10);
  v4 = (char *)this + 184;
  if ( v3 && byte_2A34B98 )
  {
    if ( (*v4 & 1) != 0 )
      v5 = (const char *)*((_QWORD *)this + 25);
    else
      v5 = (char *)this + 185;
    FLog::FastLogFormatted(
      byte_2A34B98,
      "~%s handled %zu instances over %u invocations %fms. %u from cache %u bytes sent (%u bytes uncompressed %fms compress time).",
      v5,
      v3,
      *((_DWORD *)this + 19),
      *((float *)this + 25),
      *((_DWORD *)this + 24),
      *((_DWORD *)this + 22),
      *((_DWORD *)this + 23),
      *((float *)this + 26));
  }
  if ( (*v4 & 1) != 0 )
    operator delete(*((void **)this + 25));
  *((_QWORD *)this + 15) = off_287FE18;
  v6 = (void *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    *((_QWORD *)this + 19) = v6;
    operator delete(v6);
  }
  std::__list_imp<RBX::Network::Replicator::JoinDataItem::InstanceItem>::clear((std::__list_imp<RBX::Network::Replicator::JoinDataItem::InstanceItem> *)this + 2);
}


// Address: 0xfa13b0 | Name: _ZN3RBX7Network10Replicator12JoinDataItemD0Ev
void __fastcall RBX::Network::Replicator::JoinDataItem::~JoinDataItem(RBX::Network::Replicator::JoinDataItem *this)
{
  RBX::Network::Replicator::JoinDataItem::~JoinDataItem(this);
  operator delete(this);
}


// Address: 0xfa13d0 | Name: _ZN3RBX7Network10Replicator12JoinDataItem13writeInstanceEPKNS_8InstanceERKNS_4GuidERKNS0_13NetworkSchema9ClassInfoERNS0_13NetworkStreamERNSt3__16vectorINS_12SharedStringENSF_9allocatorISH_EEEE
void __fastcall RBX::Network::Replicator::JoinDataItem::writeInstance(
        RBX::Network::Replicator::JoinDataItem *this,
        const RBX::Instance *instance,
        const RBX::Guid *parentId,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        RBX::Network::NetworkStream *bitStream,
        std::vector<RBX::SharedString> *sentSharedStrings)
{
  const RBX::Guid *v8; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v12; // ecx
  const RBX::Instance *Default; // rax
  bool v14; // [rsp+Bh] [rbp-3Dh] BYREF
  unsigned __int8 inByteArray[2]; // [rsp+Ch] [rbp-3Ch] BYREF
  unsigned __int8 outByteArray[2]; // [rsp+Eh] [rbp-3Ah] BYREF
  std::vector<RBX::SharedString> *sentStrings; // [rsp+10h] [rbp-38h]

  sentStrings = sentSharedStrings;
  v8 = parentId;
  if ( instance )
  {
    if ( byte_29FD9E0 )
    {
      descriptor = instance->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v12 = *((unsigned __int16 *)descriptor + 363);
      v8 = parentId;
      if ( v12 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( byte_29FD9E0 )
          FLog::FastLog(byte_29FD9E0, "Wrote join data item for megacluster", 0);
      }
    }
  }
  RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream, instance);
  *(_WORD *)inByteArray = *(_WORD *)classInfo;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 2u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
  v14 = RBX::Network::Replicator::remoteDeleteOnDisconnect(*((const RBX::Network::Replicator **)this + 3), instance);
  RBX::Network::NetworkStream::writeBytes(bitStream, &v14, 1u);
  Default = RBX::Network::Replicator::getDefault(
              *((RBX::Network::Replicator **)this + 3),
              *(const RBX::Name **)(*((_QWORD *)classInfo + 1) + 8LL));
  RBX::Network::Replicator::NewInstanceItem::schemaWritePropertyGroup(
    *((RBX::Network::Replicator **)this + 3),
    bitStream,
    classInfo,
    instance,
    RBX::Network::PropertyGroup::All,
    0,
    Default,
    sentStrings);
  RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream, v8);
}


// Address: 0xfa1510 | Name: _ZN3RBX7Network10Replicator12JoinDataItem12readInstanceERS1_RNS0_13NetworkStreamERNS0_27DeserializedNewInstanceItemERN5boost9unordered13unordered_mapINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEENSB_6vectorINS0_26DeferredSharedStringSetterENSF_ISJ_EEEENS8_4hashISH_EENSB_8equal_toISH_EENSF_INSB_4pairIKSH_SL_EEEEEE
bool __fastcall RBX::Network::Replicator::JoinDataItem::readInstance(
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::DeserializedNewInstanceItem *deserializedItem,
        RBX::Network::DeferredSharedStrings *deferredSharedStrings)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // rbp
  const RBX::Instance **v10; // r13
  __int64 v11; // rbp
  const char *v12; // rbp
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  const RBX::Instance *v16; // rbp
  RBX::GuidItem<RBX::Instance>::Registry *v17; // rdi
  RBX::GuidItem<RBX::Instance>::Registry *px; // r12
  RBX::GuidItem<RBX::Instance>::Registry *v19; // r12
  unsigned int *v20; // rax
  unsigned int v21; // ebp
  const char *v24; // rsi
  __int64 v25; // rsi
  const char *v26; // rsi
  const char *v27; // rax
  const char *v28; // r14
  __int64 v29; // rbx
  char v30; // r15
  const char *v31; // r13
  const char *v32; // rbx
  const char *v33; // r9
  uint16_t result; // [rsp+6h] [rbp-A2h] BYREF
  const char *v35; // [rsp+8h] [rbp-A0h]
  RBX::Guid v36[2]; // [rsp+10h] [rbp-98h] BYREF
  void *v37; // [rsp+20h] [rbp-88h]
  std::mutex *p_mx; // [rsp+30h] [rbp-78h]
  RBX::GuidItem<RBX::Instance>::Registry *v39; // [rsp+38h] [rbp-70h]
  RBX::Network::DeferredSharedStrings *v40; // [rsp+40h] [rbp-68h]
  RBX::Guid v41; // [rsp+48h] [rbp-60h] BYREF
  void *ptr; // [rsp+58h] [rbp-50h]
  char v43; // [rsp+60h] [rbp-48h] BYREF
  char v44; // [rsp+61h] [rbp-47h] BYREF
  void *v45; // [rsp+70h] [rbp-38h]

  v40 = deferredSharedStrings;
  *((RBX::Guid *)deserializedItem + 5) = RBX::Network::IdSerializer::deserializeId(
                                           (RBX::Network::IdSerializer *)replicator,
                                           bitStream);
  RBX::Network::readFastT<unsigned short>(bitStream, &result);
  v6 = *((_QWORD *)replicator + 950);
  v7 = 112LL * result;
  if ( !(v7 + v6) || 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)replicator + 951) - v6) >> 4) <= (unsigned __int64)result )
    RBX::throw_runtime_error("Join data contained invalid class network id");
  v8 = (_DWORD)deserializedItem + 40;
  *((_QWORD *)deserializedItem + 7) = v7 + v6;
  v35 = (const char *)(v6 + v7 + 8);
  v9 = *(_QWORD *)v35;
  v10 = (const RBX::Instance **)((char *)deserializedItem + 64);
  if ( RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
         *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
         (const RBX::Guid *)deserializedItem + 5,
         (boost::shared_ptr<RBX::Instance> *)deserializedItem + 4) )
  {
    if ( !*v10 )
    {
      RBX::Guid::readableString(v36, (_DWORD)deserializedItem + 40);
      if ( (v36[0].scope.peerId.peerId & 1) != 0 )
        v24 = (const char *)v37;
      else
        v24 = (char *)v36 + 1;
      RBX::throw_runtime_error("read join instance got a null object (guid %s)", v24);
    }
    if ( (*v10)->descriptor != *(const RBX::Reflection::ClassDescriptor **)v35 )
    {
      v11 = *(_QWORD *)(v9 + 8);
      if ( (*(_BYTE *)v11 & 1) != 0 )
        v12 = *(const char **)(v11 + 16);
      else
        v12 = (const char *)(v11 + 1);
      RBX::Guid::readableString(v36, (_DWORD)deserializedItem + 40);
      if ( (v36[0].scope.peerId.peerId & 1) != 0 )
        v27 = (const char *)v37;
      else
        v27 = (char *)v36 + 1;
      v35 = v27;
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)&v43,
        (const RakNet::SystemAddress *)((char *)replicator + 200),
        1,
        124);
      if ( (v43 & 1) != 0 )
        v28 = (const char *)v45;
      else
        v28 = &v44;
      v29 = (*((__int64 (__fastcall **)(const RBX::Instance *))(*v10)->_vptr$EventSource + 5))(*v10);
      v30 = *(_BYTE *)v29;
      v31 = *(const char **)(v29 + 16);
      RBX::Guid::readableString(&v41, v8);
      v32 = (const char *)(v29 + 1);
      if ( (v30 & 1) == 0 )
        v31 = v32;
      if ( (v41.scope.peerId.peerId & 1) != 0 )
        v33 = (const char *)ptr;
      else
        v33 = (char *)&v41 + 1;
      RBX::throw_runtime_error(
        "Replication: Bad re-binding in deserialize new instance %s-%s << %s, %s-%s",
        v12,
        v35,
        v28,
        v31,
        v33);
    }
  }
  else if ( v9 )
  {
    RBX::Creatable<RBX::Instance>::createByName(
      (__int64 *)v36,
      *(const RBX::Name **)(v9 + 8),
      RBX::CreatorRole::ReplicationCreator);
    v13 = *(_OWORD *)&v36[0].scope.peerId.peerId;
    *(_OWORD *)&v36[0].scope.peerId.peerId = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)deserializedItem + 9);
    *((_OWORD *)deserializedItem + 4) = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = (volatile signed __int32 *)v36[1];
    if ( v36[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v36[1] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = *v10;
    if ( !*v10 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)deserializedItem + 7) + 8LL) + 8LL);
      if ( (*(_BYTE *)v25 & 1) != 0 )
        v26 = *(const char **)(v25 + 16);
      else
        v26 = (const char *)(v25 + 1);
      RBX::throw_runtime_error("Replication: Can't create object of type %s", v26);
    }
    v17 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
    px = v16->registry.px;
    if ( px )
    {
      v39 = (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)replicator + 16);
      p_mx = &px->mx;
      std::mutex::lock(&px->mx);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Guid const,boost::weak_ptr<RBX::Instance>>>,RBX::Guid,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Guid>,std::equal_to<RBX::Guid>>>::erase_key(
        &px->map.table_,
        &v16->guid);
      std::mutex::unlock(p_mx);
      v19 = v16->registry.px;
      v16->registry.px = 0;
      v17 = v39;
      if ( v19 )
      {
        if ( !_InterlockedSub(&v19->refs.v, 1u) )
        {
          RBX::GuidItem<RBX::Instance>::Registry::~Registry(v19);
          operator delete(v19);
          v17 = v39;
        }
      }
    }
    v16->guid.scope.peerId.peerId = *((_DWORD *)deserializedItem + 10);
    v16->guid.index = *((_DWORD *)deserializedItem + 11);
    RBX::GuidItem<RBX::Instance>::Registry::reg(v17, v16);
    (*((void (__fastcall **)(const RBX::Instance *))v16->_vptr$EventSource + 7))(v16);
    *((_BYTE *)deserializedItem + 97) = 1;
  }
  RBX::operator>>(bitStream, (bool *)deserializedItem + 96);
  v20 = &dword_29FFDD4;
  if ( *((_BYTE *)deserializedItem + 97) )
  {
    if ( *v10 )
    {
      v20 = (unsigned int *)*((_QWORD *)(*v10)->descriptor + 92);
      if ( !v20 )
        v20 = (unsigned int *)&dword_2AAC62C;
    }
  }
  v21 = RBX::Memory::setCurrentCategory(*v20);
  RBX::Network::DeserializedNewInstanceItem::schemaReadPropertyGroup(
    deserializedItem,
    replicator,
    bitStream,
    RBX::Network::PropertyGroup::All,
    0,
    v40);
  RBX::Memory::setCurrentCategory(v21);
  *((RBX::Guid *)deserializedItem + 6) = RBX::Network::IdSerializer::deserializeId(
                                           (RBX::Network::IdSerializer *)replicator,
                                           bitStream);
  if ( !*(_QWORD *)v35 )
    return 0;
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
    (const RBX::Guid *)deserializedItem + 6,
    (boost::shared_ptr<RBX::Instance> *)deserializedItem + 5);
  return 1;
}


// Address: 0xfa19b0 | Name: _ZN3RBX7Network10Replicator12JoinDataItem14writeInstancesERNS0_13NetworkStreamE
size_t __fastcall RBX::Network::Replicator::JoinDataItem::writeInstances(
        RBX::Network::Replicator::JoinDataItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  unsigned int v3; // ebx
  __int64 v4; // r14
  const RBX::Instance *v5; // r15
  const RBX::Guid *parent; // rdi
  bool v7; // r12
  __int64 v8; // rdi
  unsigned __int8 (__fastcall *v9)(__int64, const RBX::Instance *); // rax
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int8 v13; // r12
  __int64 v14; // rax
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v15; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v16; // rbp
  __int64 v17; // r9
  __int64 v18; // rax
  char v19; // bp
  pthread_mutex_t *v20; // rbp
  int v21; // eax
  __int64 v22; // rdi
  unsigned int v23; // r14d
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v24; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v25; // rbp
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v29; // r12
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v30; // rbp
  __int64 v31; // r9
  RBX::Network::NetworkStream *v32; // rbp
  float v33; // xmm0_4
  size_t v34; // r14
  float v35; // xmm0_4
  FLog::Channel v36; // r12
  const char *v37; // r15
  int v38; // ebp
  float v39; // xmm0_4
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v40; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v41; // rbx
  void *v42; // rdi
  int v44; // [rsp+Ch] [rbp-DCh]
  RBX::Network::NetworkStream *inUncompressedBitStream; // [rsp+10h] [rbp-D8h]
  std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem> *v46; // [rsp+18h] [rbp-D0h]
  double v47; // [rsp+18h] [rbp-D0h]
  float v48; // [rsp+18h] [rbp-D0h]
  void *ptr[2]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+30h] [rbp-B8h]
  int v51; // [rsp+44h] [rbp-A4h]
  boost::unique_lock<boost::mutex> v52; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-90h]
  unsigned __int8 outByteArray[4]; // [rsp+64h] [rbp-84h] BYREF
  double sec; // [rsp+68h] [rbp-80h]
  RBX::Network::NetworkStream *outCompressedBitStream; // [rsp+70h] [rbp-78h]
  _QWORD v57[3]; // [rsp+78h] [rbp-70h] BYREF
  void *v58; // [rsp+90h] [rbp-58h]
  void *v59; // [rsp+98h] [rbp-50h]
  uint32_t numberOfBytesToWrite; // [rsp+A8h] [rbp-40h]

  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  outCompressedBitStream = bitStream;
  v51 = *((_DWORD *)bitStream + 12);
  inUncompressedBitStream = (RBX::Network::Replicator::JoinDataItem *)((char *)this + 120);
  RBX::Network::NetworkStream::Reset((RBX::Network::Replicator::JoinDataItem *)((char *)this + 120));
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v57);
  *(_OWORD *)ptr = 0;
  v50 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v46 = (std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem> *)((char *)this + 48);
    v3 = 0;
    v44 = 0;
    while ( 1 )
    {
      if ( *((_QWORD *)this + 14) - 1LL < (unsigned __int64)v3 )
        goto LABEL_54;
      v4 = *((_QWORD *)this + 7);
      v5 = *(const RBX::Instance **)(v4 + 16);
      if ( !RBX::Network::Replicator::decrementPendingNewInstances(*((RBX::Network::Replicator **)this + 3), v5) )
      {
        std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem>::pop_front(v46);
        goto LABEL_44;
      }
      parent = (const RBX::Guid *)v5->parent;
      v7 = parent && RBX::Guid::operator==(parent + 6, (const RBX::Guid *)(v4 + 32));
      v8 = *((_QWORD *)this + 3);
      v9 = *(unsigned __int8 (__fastcall **)(__int64, const RBX::Instance *))(*(_QWORD *)v8 + 1008LL);
      if ( !stru_29FF248.value )
        break;
      if ( (v9(v8, v5) & v7) == 0 )
        goto LABEL_37;
      v10 = *(_QWORD *)(v4 + 48);
      if ( *(_DWORD *)v10 )
      {
        if ( *(_DWORD *)v10 == 1 )
        {
          RBX::Network::NetworkStream::writeBytes(
            inUncompressedBitStream,
            *(const void **)(v10 + 72),
            *(_DWORD *)(v10 + 104));
          ++v44;
          v11 = *(_QWORD *)(v4 + 48);
          if ( ptr == (void **)(v11 + 120) )
            goto LABEL_38;
LABEL_14:
          std::vector<RBX::SharedString>::assign<RBX::SharedString*>(
            (std::vector<RBX::SharedString> *)ptr,
            *(RBX::SharedString **)(v11 + 120),
            *(RBX::SharedString **)(v11 + 128));
          goto LABEL_38;
        }
        goto LABEL_37;
      }
      v20 = (pthread_mutex_t *)(v10 + 8);
      do
        v21 = pthread_mutex_trylock(v20);
      while ( v21 == 4 );
      if ( v21 )
        goto LABEL_37;
      v22 = *(_QWORD *)(v4 + 48);
      if ( !*(_DWORD *)v22 )
      {
        RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v22 + 56));
        v28 = *(_QWORD *)(v4 + 48);
        v29 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v28 + 120);
        v30 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v28 + 128);
        v31 = v28;
        if ( v30 != v29 )
        {
          v53 = *(_QWORD *)(v4 + 48);
          do
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v30);
          while ( v29 != v30 );
          v31 = *(_QWORD *)(v4 + 48);
          v28 = v53;
        }
        *(_QWORD *)(v28 + 128) = v29;
        RBX::Network::Replicator::JoinDataItem::writeInstance(
          this,
          v5,
          (const RBX::Guid *)(v4 + 32),
          *(const RBX::Network::NetworkSchema::ClassInfo **)(v4 + 40),
          (RBX::Network::NetworkStream *)(v31 + 56),
          (std::vector<RBX::SharedString> *)(v31 + 120));
        v22 = *(_QWORD *)(v4 + 48);
        *(_DWORD *)v22 = 1;
      }
      boost::mutex::unlock((boost::mutex *)(v22 + 8));
      RBX::Network::NetworkStream::writeBytes(
        inUncompressedBitStream,
        *(const void **)(*(_QWORD *)(v4 + 48) + 72LL),
        *(_DWORD *)(*(_QWORD *)(v4 + 48) + 104LL));
      v11 = *(_QWORD *)(v4 + 48);
      if ( ptr != (void **)(v11 + 120) )
        goto LABEL_14;
LABEL_38:
      RBX::Network::Replicator::writeNewSharedStrings(
        *((RBX::Network::Replicator **)this + 3),
        (RBX::Network::NetworkStream *)v57,
        (const std::vector<RBX::SharedString> *)ptr);
      v23 = v3;
      v24 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)ptr[0];
      v25 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)ptr[1];
      if ( ptr[1] != ptr[0] )
      {
        do
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v25);
        while ( v24 != v25 );
      }
      ptr[1] = v24;
      std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem>::pop_front(v46);
      v26 = *((_QWORD *)this + 3);
      if ( v5 == *(const RBX::Instance **)(v26 + 7744) )
        *(_BYTE *)(v26 + 29466) = 1;
      v3 = v23 + 1;
      v27 = *((_DWORD *)this + 18);
      if ( v27 > 0
        && (float)(int)(*((_DWORD *)this + 42) + numberOfBytesToWrite) >= (float)((float)((float)dword_284B4C8 / 100.0)
                                                                                * (float)v27) )
      {
        goto LABEL_54;
      }
LABEL_44:
      if ( !*((_QWORD *)this + 8) )
        goto LABEL_54;
    }
    if ( (v9(v8, v5) & v7) != 1 )
    {
LABEL_37:
      RBX::Network::Replicator::JoinDataItem::writeInstance(
        this,
        v5,
        (const RBX::Guid *)(v4 + 32),
        *(const RBX::Network::NetworkSchema::ClassInfo **)(v4 + 40),
        inUncompressedBitStream,
        (std::vector<RBX::SharedString> *)ptr);
      goto LABEL_38;
    }
    v52.m = (boost::mutex *)(*(_QWORD *)(v4 + 48) + 8LL);
    v52.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v52);
    v12 = *(_QWORD *)(v4 + 48);
    if ( *(_DWORD *)v12 == 2 )
    {
      v19 = 0;
      v13 = 0;
      if ( !v52.is_locked )
        goto LABEL_36;
    }
    else
    {
      v13 = 1;
      if ( !*(_DWORD *)v12 )
      {
        RBX::Network::NetworkStream::Reset((RBX::Network::NetworkStream *)(v12 + 56));
        v14 = *(_QWORD *)(v4 + 48);
        v15 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v14 + 120);
        v16 = *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > **)(v14 + 128);
        v17 = v14;
        if ( v16 != v15 )
        {
          v53 = *(_QWORD *)(v4 + 48);
          do
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v16);
          while ( v15 != v16 );
          v17 = *(_QWORD *)(v4 + 48);
          v14 = v53;
        }
        *(_QWORD *)(v14 + 128) = v15;
        RBX::Network::Replicator::JoinDataItem::writeInstance(
          this,
          v5,
          (const RBX::Guid *)(v4 + 32),
          *(const RBX::Network::NetworkSchema::ClassInfo **)(v4 + 40),
          (RBX::Network::NetworkStream *)(v17 + 56),
          (std::vector<RBX::SharedString> *)(v17 + 120));
        v12 = *(_QWORD *)(v4 + 48);
        *(_DWORD *)v12 = 1;
        v13 = 0;
      }
      RBX::Network::NetworkStream::writeBytes(
        inUncompressedBitStream,
        *(const void **)(v12 + 72),
        *(_DWORD *)(v12 + 104));
      v18 = *(_QWORD *)(v4 + 48);
      v19 = 1;
      if ( ptr != (void **)(v18 + 120) )
        std::vector<RBX::SharedString>::assign<RBX::SharedString*>(
          (std::vector<RBX::SharedString> *)ptr,
          *(RBX::SharedString **)(v18 + 120),
          *(RBX::SharedString **)(v18 + 128));
      if ( !v52.is_locked )
      {
LABEL_36:
        v44 += v13;
        if ( v19 )
          goto LABEL_38;
        goto LABEL_37;
      }
    }
    boost::mutex::unlock(v52.m);
    goto LABEL_36;
  }
  v44 = 0;
  v3 = 0;
LABEL_54:
  LODWORD(v52.m) = v3;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&v52, outByteArray, 4u);
  v32 = outCompressedBitStream;
  RBX::Network::NetworkStream::writeBytes(outCompressedBitStream, outByteArray, 4u);
  if ( v3 )
  {
    RBX::Network::NetworkStream::writeBytes(inUncompressedBitStream, (const void *)v57[2], numberOfBytesToWrite);
    v47 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    RBX::Network::Replicator::compressBitStream(inUncompressedBitStream, v32, byte_284B950);
    v33 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v47) * 1000.0;
  }
  else
  {
    v33 = 0.0;
  }
  v48 = v33;
  v34 = v3;
  *((_QWORD *)this + 10) += v3;
  *((_DWORD *)this + 22) += *((_DWORD *)v32 + 12) - v51;
  *((_DWORD *)this + 23) += *((_DWORD *)this + 42);
  *((_DWORD *)this + 24) += v44;
  v35 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
  *((float *)this + 25) = v35 + *((float *)this + 25);
  *((float *)this + 26) = *((float *)this + 26) + v48;
  if ( v3 )
  {
    v36 = byte_2A34B98;
    if ( byte_2A34B98 )
    {
      if ( (*((_BYTE *)this + 184) & 1) != 0 )
        v37 = (const char *)*((_QWORD *)this + 25);
      else
        v37 = (char *)this + 185;
      v38 = *((_DWORD *)outCompressedBitStream + 12);
      v39 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
      FLog::FastLogFormatted(
        v36,
        "%s Finished writing %u instances %u from cache %u bytes %fms (%u bytes uncompressed %fms compress time)",
        v37,
        v3,
        v44,
        v38 - v51,
        v39,
        *((_DWORD *)this + 42),
        v48);
    }
  }
  v40 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)ptr[0];
  if ( ptr[0] )
  {
    v41 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v42 = ptr[0];
    }
    else
    {
      do
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v41);
      while ( v40 != v41 );
      v42 = ptr[0];
    }
    ptr[1] = v40;
    operator delete(v42);
  }
  v57[0] = off_287FE18;
  if ( v58 )
  {
    v59 = v58;
    operator delete(v58);
  }
  return v34;
}


// Address: 0xfa2100 | Name: _ZN3RBX7Network10Replicator12JoinDataItem11addInstanceERKN5boost10shared_ptrINS_8InstanceEEERKNS0_13NetworkSchema9ClassInfoEONS4_INS0_15CachedBitstreamEEEb
void __fastcall RBX::Network::Replicator::JoinDataItem::addInstance(
        RBX::Network::Replicator::JoinDataItem *this,
        const boost::shared_ptr<RBX::Instance> *instance,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo,
        boost::shared_ptr<RBX::Network::CachedBitstream> *cacheStream,
        bool isAtomicReplicationRoot)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Instance *parent; // rax
  boost::detail::sp_counted_base *pi; // r14
  RBX::Guid v10; // rbx
  boost::detail::sp_counted_base *v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // rcx
  RBX::Guid __args; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<RBX::Network::CachedBitstream>::element_type *v15; // [rsp+10h] [rbp-38h]

  RBX::Network::Replicator::incrementPendingNewInstances(*((RBX::Network::Replicator **)this + 3), instance->px);
  __args = (RBX::Guid)0xFFFFFFFFLL;
  px = instance->px;
  parent = instance->px->parent;
  if ( parent )
    __args = parent->guid;
  if ( stru_29FF260.value )
  {
    std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem>::emplace_back<boost::shared_ptr<RBX::Instance> const&,RBX::Guid &,RBX::Network::NetworkSchema::ClassInfo const&,boost::shared_ptr<RBX::Network::CachedBitstream> &>(
      (std::list<RBX::Network::Replicator::JoinDataItem::InstanceItem> *)this + 2,
      instance,
      &__args,
      classInfo,
      cacheStream);
  }
  else
  {
    pi = instance->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v10 = __args;
    v15 = cacheStream->px;
    v11 = cacheStream->pn.pi_;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( v11 )
    {
      _InterlockedAdd(&v11->use_count_, 1u);
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v12 = operator new(0x40u);
    *v12 = 0;
    v12[2] = px;
    v12[3] = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v12[4] = v10;
    v12[5] = classInfo;
    v12[6] = v15;
    v12[7] = v11;
    if ( v11 )
      _InterlockedAdd(&v11->use_count_, 1u);
    v12[1] = (char *)this + 48;
    v13 = *((_QWORD *)this + 6);
    *v12 = v13;
    *(_QWORD *)(v13 + 8) = v12;
    ++*((_QWORD *)this + 8);
    *((_QWORD *)this + 6) = v12;
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0xfa2350 | Name: _ZN3RBX7Network10Replicator12JoinDataItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::JoinDataItem::write(
        RBX::Network::Replicator::JoinDataItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  *((_BYTE *)bitStream + 8) = 1;
  ++*((_DWORD *)this + 19);
  RBX::Network::Item::writeItemType(
    (RBX::Network::Item *)this,
    bitStream,
    RBX::Network::Item::ItemType::ItemTypeJoinData);
  RBX::Network::Replicator::JoinDataItem::writeInstances(this, bitStream);
  return *((_QWORD *)this + 8) == 0;
}


// Address: 0xfa2390 | Name: _ZN3RBX7Network10Replicator12JoinDataItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *__fastcall RBX::Network::Replicator::JoinDataItem::read(
        boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *v4; // r12
  RBX::Network::DeserializedJoinDataItem *v5; // rbx
  int v6; // ebx
  int v7; // r14d
  int v8; // eax
  _QWORD *px; // r15
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbp
  void (__fastcall **v14)(__int64); // rax
  __int64 v15; // rbx
  unsigned __int64 i; // rbp
  int v17; // eax
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> v18; // xmm0
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::vector<RBX::Network::DeferredSharedStringSetter> > >,std::string,std::vector<RBX::Network::DeferredSharedStringSetter>,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket *v22; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  uint32_t value; // [rsp+8h] [rbp-C0h] BYREF
  float v26; // [rsp+Ch] [rbp-BCh]
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> ppx; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Network::DeferredSharedStrings deferredSharedStrings; // [rsp+20h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> *v29; // [rsp+50h] [rbp-78h]
  _QWORD v30[3]; // [rsp+58h] [rbp-70h] BYREF
  void *ptr; // [rsp+70h] [rbp-58h]
  void *v32; // [rsp+78h] [rbp-50h]
  int v33; // [rsp+88h] [rbp-40h]
  int v34; // [rsp+90h] [rbp-38h]

  v4 = a1;
  v5 = (RBX::Network::DeserializedJoinDataItem *)operator new(0x30u);
  RBX::Network::DeserializedJoinDataItem::DeserializedJoinDataItem(v5, RBX::Network::Item::ItemType::ItemTypeJoinData);
  ppx.px = v5;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedJoinDataItem,RBX::Network::DeserializedJoinDataItem>(
    &ppx,
    v5,
    &ppx.pn);
  RBX::operator>>(inBitstream, &value);
  if ( value )
  {
    if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 139LL) )
      v6 = *((_DWORD *)inBitstream + 14);
    else
      v6 = 0;
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v30);
    RBX::Network::Replicator::decompressBitStream(inBitstream, (RBX::Network::NetworkStream *)v30);
    v7 = 0;
    v26 = 0.0;
    if ( stru_29FC760.value && *(_BYTE *)(*((_QWORD *)replicator + 1081) + 139LL) )
    {
      v8 = *((_DWORD *)inBitstream + 14) - v6;
      *((_DWORD *)ppx.px + 11) = v8;
      v7 = v34;
      v26 = (float)v8 / (float)v33;
    }
    px = ppx.px;
    v10 = *((_QWORD *)ppx.px + 2);
    v11 = *((_QWORD *)ppx.px + 3);
    v12 = (v11 - v10) >> 3;
    if ( 0xF0F0F0F0F0F0F0F1LL * v12 >= value )
    {
      if ( 0xF0F0F0F0F0F0F0F1LL * v12 > value )
      {
        v13 = 136LL * value + v10;
        while ( v13 != v11 )
        {
          v14 = *(void (__fastcall ***)(__int64))(v11 - 136);
          v11 -= 136;
          (*v14)(v11);
        }
        px[3] = v13;
      }
    }
    else
    {
      std::vector<RBX::Network::DeserializedNewInstanceItem>::__append(
        (std::vector<RBX::Network::DeserializedNewInstanceItem> *)((char *)ppx.px + 16),
        value - 0xF0F0F0F0F0F0F0F1LL * v12);
    }
    v29 = a1;
    deferredSharedStrings.table_.current_ = 0;
    *(_OWORD *)&deferredSharedStrings.table_.bucket_count_ = 0x10u;
    deferredSharedStrings.table_.mlf_ = 1.0;
    *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
    if ( value )
    {
      v15 = 0;
      for ( i = 0; i < value; ++i )
      {
        RBX::Network::Replicator::JoinDataItem::readInstance(
          replicator,
          (RBX::Network::NetworkStream *)v30,
          (RBX::Network::DeserializedNewInstanceItem *)(v15 + *((_QWORD *)ppx.px + 2)),
          &deferredSharedStrings);
        if ( stru_29FC760.value && *(_BYTE *)(*((_QWORD *)replicator + 1081) + 139LL) )
        {
          v17 = v34;
          *(float *)(*((_QWORD *)ppx.px + 2) + v15 + 128) = (float)(v34 - v7) * v26;
          v7 = v17;
        }
        v15 += 136;
      }
    }
    RBX::Network::Replicator::readNewSharedStrings(
      replicator,
      (RBX::Network::NetworkStream *)v30,
      &deferredSharedStrings);
    v4 = v29;
    if ( stru_29FC760.value && *(_BYTE *)(*((_QWORD *)replicator + 1081) + 139LL) )
      *((float *)ppx.px + 10) = v26 * (float)((float)(v34 - v7) / (float)(int)value);
    v18 = ppx;
    ppx.pn.pi_ = 0;
    *v4 = v18;
    ppx.px = 0;
    buckets = deferredSharedStrings.table_.buckets_;
    if ( deferredSharedStrings.table_.buckets_ )
    {
      if ( deferredSharedStrings.table_.size_ )
      {
        bucket_count = deferredSharedStrings.table_.bucket_count_;
        next = deferredSharedStrings.table_.buckets_[deferredSharedStrings.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          v22 = next[5].next_;
          if ( v22 )
          {
            next[6].next_ = v22;
            operator delete(v22);
          }
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --deferredSharedStrings.table_.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = deferredSharedStrings.table_.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&deferredSharedStrings.table_.max_load_ = 0;
    }
    v30[0] = off_287FE18;
    if ( ptr )
    {
      v32 = ptr;
      operator delete(ptr);
    }
  }
  else
  {
    *a1 = 0;
  }
  pi = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v4;
}


// Address: 0xfa2f90 | Name: _GLOBAL__sub_I_Replicator.JoinDataItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_JoinDataItem_cpp()
{
  qword_29FF1D0 = (__int64)boost::system::generic_category();
  qword_29FF1D8 = (__int64)boost::system::generic_category();
  qword_29FF1E0 = (__int64)boost::system::system_category();
  qword_29FF1E8 = 0x400000004LL;
  dword_29FF1F0 = 4;
  qword_29FF1F4 = 0x600000006LL;
  dword_29FF1FC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF200);
  qword_29FF220 = -1;
  word_29FF228 = -1;
  xmmword_29FF230 = 0;
  qword_29FF240 = 0;
  qword_29FF240 = (__int64)operator new(0x30u);
  xmmword_29FF230 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF240, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF230, &dso_handle);
  stru_29FF248.value = 0;
  stru_29FF248.name = "ReduceSendDataCriticalSection";
  dword_29FF258 = FLog::RegisterFlag("ReduceSendDataCriticalSection", &stru_29FF248, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF260.value = 0;
  stru_29FF260.name = "BetterAddInstance";
  dword_29FF270 = FLog::RegisterFlag("BetterAddInstance", &stru_29FF260, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF278 = FLog::RegisterInt(
                    "ReplicatorJoinDataItemStatsInfluxHundrethsPercentage",
                    &dword_29FF274,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


