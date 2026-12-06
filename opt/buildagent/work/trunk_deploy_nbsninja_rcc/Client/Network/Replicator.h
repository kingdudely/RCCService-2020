// Address: 0xecc360 | Name: _ZN3RBX7Network16ClientReplicator17setSyncExpirationEd
void __fastcall RBX::Network::ClientReplicator::setSyncExpiration(
        RBX::Network::ClientReplicator *this,
        double a2,
        double value)
{
  __int64 v3; // rax

  v3 = *((_QWORD *)this + 3684);
  *((double *)this + 3823) = a2;
  if ( (v3 & 2) != 0 )
    *((double *)this + 3839) = a2;
}


// Address: 0xecff20 | Name: _ZN3RBX7Network10Replicator20filterReceivedParentEPNS_8InstanceES3_
RBX::Network::FilterResult __fastcall RBX::Network::Replicator::filterReceivedParent(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        RBX::Instance *parent)
{
  return Accept;
}


// Address: 0xed0120 | Name: _ZNK3RBX7Network10Replicator20UsesReliabilityLayerEv
bool __fastcall RBX::Network::Replicator::UsesReliabilityLayer(const RBX::Network::Replicator *this)
{
  return 1;
}


// Address: 0xed0130 | Name: _ZN3RBX7Network10Replicator25queueStreamDataInfoUpdateENS_12StreamRegion2IdEi
void __fastcall RBX::Network::Replicator::queueStreamDataInfoUpdate(
        RBX::Network::Replicator *this,
        RBX::StreamRegion::Id centerRegion,
        int completedSearchRadius)
{
  ;
}


// Address: 0xed0140 | Name: _ZN3RBX7Network10Replicator18isServerReplicatorEv
bool __fastcall RBX::Network::Replicator::isServerReplicator(RBX::Network::Replicator *this)
{
  return 0;
}


// Address: 0xed0150 | Name: _ZN3RBX7Network10Replicator13processQLimitEv
void __fastcall RBX::Network::Replicator::processQLimit(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed0160 | Name: _ZN3RBX7Network10Replicator21isLegalReceiveTerrainEPNS_8InstanceE
bool __fastcall RBX::Network::Replicator::isLegalReceiveTerrain(
        RBX::Network::Replicator *this,
        RBX::Instance *instance)
{
  return 1;
}


// Address: 0xed0170 | Name: _ZN3RBX7Network10Replicator22isLegalReceiveInstanceEPNS_8InstanceES3_RNSt3__16vectorINS0_13PropValuePairENS4_9allocatorIS6_EEEE
bool __fastcall RBX::Network::Replicator::isLegalReceiveInstance(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        RBX::Instance *parent,
        std::vector<RBX::Network::PropValuePair> *propValueList)
{
  return 1;
}


// Address: 0xed0180 | Name: _ZN3RBX7Network10Replicator21isLegalDeleteInstanceEPNS_8InstanceE
bool __fastcall RBX::Network::Replicator::isLegalDeleteInstance(
        RBX::Network::Replicator *this,
        RBX::Instance *instance)
{
  return 1;
}


// Address: 0xed0190 | Name: _ZN3RBX7Network10Replicator19isLegalReceiveEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorE
bool __fastcall RBX::Network::Replicator::isLegalReceiveEvent(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc)
{
  return 1;
}


// Address: 0xed01a0 | Name: _ZN3RBX7Network10Replicator22isLegalReceivePropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::Replicator::isLegalReceiveProperty(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  return 1;
}


// Address: 0xed01b0 | Name: _ZN3RBX7Network10Replicator23isLegalReceiveAttributeEv
bool __fastcall RBX::Network::Replicator::isLegalReceiveAttribute(RBX::Network::Replicator *this)
{
  return 1;
}


// Address: 0xed01c0 | Name: _ZN3RBX7Network10Replicator16rebroadcastEventEPNS0_31DeserializedEventInvocationItemE
void __fastcall RBX::Network::Replicator::rebroadcastEvent(
        RBX::Network::Replicator *this,
        RBX::Network::DeserializedEventInvocationItem *item)
{
  ;
}


// Address: 0xed01d0 | Name: _ZN3RBX7Network10Replicator29shouldRateLimitRxRemoteEventsEPKNS_8InstanceERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS5_7VariantENS9_9allocatorISB_EEEE
bool __fastcall RBX::Network::Replicator::shouldRateLimitRxRemoteEvents(
        RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *event,
        const RBX::Reflection::EventArguments *args)
{
  return 0;
}


// Address: 0xed01e0 | Name: _ZN3RBX7Network10Replicator29filterReceivedChangedPropertyEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorEtRKNS0_17ChangeVersionInfoE
RBX::Network::FilterResult __fastcall RBX::Network::Replicator::filterReceivedChangedProperty(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc,
        RBX::Network::NetworkSchema::NetworkId propertyId,
        const RBX::Network::ChangeVersionInfo *additionalInfo)
{
  return Accept;
}


// Address: 0xed01f0 | Name: _ZN3RBX7Network10Replicator30filterReceivedChangedAttributeEPNS_8InstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS0_17ChangeVersionInfoE
RBX::Network::FilterResult __fastcall RBX::Network::Replicator::filterReceivedChangedAttribute(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        const std::string *attribute,
        const RBX::Network::ChangeVersionInfo *versionInfo)
{
  return Accept;
}


// Address: 0xed0200 | Name: _ZN3RBX7Network10Replicator12onSentMarkerEl
void __fastcall RBX::Network::Replicator::onSentMarker(RBX::Network::Replicator *this, __int64 id)
{
  ;
}


// Address: 0xed0210 | Name: _ZN3RBX7Network10Replicator16processSendStatsEjj
void __fastcall RBX::Network::Replicator::processSendStats(
        RBX::Network::Replicator *this,
        unsigned int sendStats,
        unsigned int extraStats)
{
  ;
}


// Address: 0xed0220 | Name: _ZN3RBX7Network10Replicator16processHashStatsEj
void __fastcall RBX::Network::Replicator::processHashStats(RBX::Network::Replicator *this, unsigned int hashStats)
{
  ;
}


// Address: 0xed0230 | Name: _ZN3RBX7Network10Replicator17checkPingItemTimeEv
void __fastcall RBX::Network::Replicator::checkPingItemTime(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed0240 | Name: _ZNK3RBX7Network10Replicator16serializeSFFlagsERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::serializeSFFlags(
        const RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *outBitStream)
{
  ;
}


// Address: 0xed0250 | Name: _ZN3RBX7Network10Replicator14isClassRemovedEPKNS_8InstanceE
bool __fastcall RBX::Network::Replicator::isClassRemoved(RBX::Network::Replicator *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0xed0260 | Name: _ZN3RBX7Network10Replicator17isPropertyRemovedEPKNS_8InstanceERKNS_4NameE
bool __fastcall RBX::Network::Replicator::isPropertyRemoved(
        RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Name *propertyName)
{
  return 0;
}


// Address: 0xed0270 | Name: _ZN3RBX7Network10Replicator14isEventRemovedEPKNS_8InstanceERKNS_4NameE
bool __fastcall RBX::Network::Replicator::isEventRemoved(
        RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Name *eventName)
{
  return 0;
}


// Address: 0xed0280 | Name: _ZN3RBX7Network10Replicator30ProcessOutdatedChangedPropertyERNS0_13NetworkStreamERKNS_4GuidEPKNS_8InstanceEPKNS_10Reflection18PropertyDescriptorEj
bool __fastcall RBX::Network::Replicator::ProcessOutdatedChangedProperty(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitstream,
        const RBX::Guid *id,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *propertyDescriptor,
        unsigned int propId)
{
  return 0;
}


// Address: 0xed0290 | Name: _ZN3RBX7Network10Replicator25ProcessOutdatedPropertiesERNS0_13NetworkStreamEPNS_8InstanceENS1_17PropertyCacheTypeEbbPNSt3__16vectorINS0_13PropValuePairENS7_9allocatorIS9_EEEE
bool __fastcall RBX::Network::Replicator::ProcessOutdatedProperties(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitstream,
        RBX::Instance *instance,
        RBX::Network::Replicator::PropertyCacheType cacheType,
        bool useDictionary,
        bool preventBounceBack,
        std::vector<RBX::Network::PropValuePair> *valueArray)
{
  return 0;
}


// Address: 0xed02a0 | Name: _ZN3RBX7Network10Replicator23ProcessOutdatedInstanceERNS0_13NetworkStreamEbRKNS_4GuidEPKNS_10Reflection15ClassDescriptorEj
bool __fastcall RBX::Network::Replicator::ProcessOutdatedInstance(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitstream,
        bool isJoinData,
        const RBX::Guid *id,
        const RBX::Reflection::ClassDescriptor *classDescriptor,
        unsigned int classId)
{
  return 0;
}


// Address: 0xed02b0 | Name: _ZN3RBX7Network10Replicator30ProcessOutdatedEventInvocationERNS0_13NetworkStreamERKNS_4GuidEPKNS_8InstanceEPKNS_10Reflection15EventDescriptorEj
bool __fastcall RBX::Network::Replicator::ProcessOutdatedEventInvocation(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitstream,
        const RBX::Guid *id,
        const RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *eventDescriptor,
        unsigned int eventId)
{
  return 0;
}


// Address: 0xed02c0 | Name: _ZN3RBX7Network10Replicator32ProcessOutdatedEnumSerializationERKNS_10Reflection4TypeERKNS2_7VariantERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ProcessOutdatedEnumSerialization(
        RBX::Network::Replicator *this,
        const RBX::Reflection::Type *type,
        const RBX::Reflection::Variant *value,
        RBX::Network::NetworkStream *outBitStream)
{
  return 0;
}


// Address: 0xed02d0 | Name: _ZN3RBX7Network10Replicator34ProcessOutdatedEnumDeserializationERNS0_13NetworkStreamERKNS_10Reflection4TypeERNS4_7VariantE
bool __fastcall RBX::Network::Replicator::ProcessOutdatedEnumDeserialization(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitStream,
        const RBX::Reflection::Type *type,
        RBX::Reflection::Variant *value)
{
  return 0;
}


// Address: 0xed02e0 | Name: _ZN3RBX7Network10Replicator40ProcessOutdatedPropertyEnumSerializationERKNS_13ConstPropertyERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ProcessOutdatedPropertyEnumSerialization(
        RBX::Network::Replicator *this,
        const RBX::ConstProperty *property,
        RBX::Network::NetworkStream *outBitStream)
{
  return 0;
}


// Address: 0xed02f0 | Name: _ZN3RBX7Network10Replicator42ProcessOutdatedPropertyEnumDeserializationERNS_8PropertyERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ProcessOutdatedPropertyEnumDeserialization(
        RBX::Network::Replicator *this,
        RBX::Property *property,
        RBX::Network::NetworkStream *inBitStream)
{
  return 0;
}


// Address: 0xed0300 | Name: _ZNK3RBX7Network10Replicator22isPropertyConfidentialEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::Replicator::isPropertyConfidential(
        const RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *property)
{
  return 0;
}


// Address: 0xed0310 | Name: _ZNK3RBX7Network10Replicator29isPropertyInvalidNetworkOwnerEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::Replicator::isPropertyInvalidNetworkOwner(
        const RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *property)
{
  return 0;
}


// Address: 0xed0320 | Name: _ZN3RBX7Network10Replicator15processDosEventEddm
void __fastcall RBX::Network::Replicator::processDosEvent(
        RBX::Network::Replicator *this,
        double a2,
        double progressMade,
        double estimatedTimeRemaining,
        size_t iter)
{
  ;
}


// Address: 0xed0330 | Name: _ZN3RBX7Network10Replicator19sendNetPmcChallengeEv
void __fastcall RBX::Network::Replicator::sendNetPmcChallenge(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed0340 | Name: _ZN3RBX7Network10Replicator17processPmcOptionsEv
void __fastcall RBX::Network::Replicator::processPmcOptions(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed0350 | Name: _ZN3RBX7Network10Replicator15checkTimestampsEm
void __fastcall RBX::Network::Replicator::checkTimestamps(RBX::Network::Replicator *this, RakNet::Time timestamp)
{
  ;
}


// Address: 0xed0360 | Name: _ZThn144_NK3RBX7Network10Replicator20UsesReliabilityLayerEv
void __fastcall `non-virtual thunk to'RBX::Network::Replicator::UsesReliabilityLayer(
        const RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed6220 | Name: _ZN3RBX7Network10Replicator22postProcessSentPacketsEv
void __fastcall RBX::Network::Replicator::postProcessSentPackets(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed6230 | Name: _ZN3RBX7Network10Replicator26postProcessReceivedPacketsEv
void __fastcall RBX::Network::Replicator::postProcessReceivedPackets(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed6240 | Name: _ZN3RBX7Network10Replicator21preProcessSendPacketsEv
void __fastcall RBX::Network::Replicator::preProcessSendPackets(RBX::Network::Replicator *this)
{
  ;
}


// Address: 0xed6250 | Name: _ZN3RBX7Network10Replicator29shouldRateLimitTxRemoteEventsEPKNS_8InstanceERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS5_7VariantENS9_9allocatorISB_EEEE
bool __fastcall RBX::Network::Replicator::shouldRateLimitTxRemoteEvents(
        RBX::Network::Replicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *event,
        const RBX::Reflection::EventArguments *args)
{
  return 0;
}


// Address: 0xed6260 | Name: _ZN3RBX7Network10Replicator22recordTerrainDataStatsEd
void __fastcall RBX::Network::Replicator::recordTerrainDataStats(RBX::Network::Replicator *this, double a2, double a3)
{
  ;
}


// Address: 0xed6270 | Name: _ZN3RBX7Network10Replicator19isLegalSendInstanceEPKNS_8InstanceE
bool __fastcall RBX::Network::Replicator::isLegalSendInstance(
        RBX::Network::Replicator *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0xed6280 | Name: _ZN3RBX7Network10Replicator16isLegalSendEventEPNS_8InstanceERKNS_10Reflection15EventDescriptorE
bool __fastcall RBX::Network::Replicator::isLegalSendEvent(
        RBX::Network::Replicator *this,
        RBX::Instance *instance,
        const RBX::Reflection::EventDescriptor *desc)
{
  return 1;
}


// Address: 0xed6290 | Name: _ZN3RBX7Network10Replicator9onSentTagENS0_11TagItemTypeE
void __fastcall RBX::Network::Replicator::onSentTag(RBX::Network::Replicator *this, RBX::Network::TagItemType tag)
{
  ;
}


// Address: 0xed62a0 | Name: _ZN3RBX7Network10Replicator18deserializeSFFlagsERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::deserializeSFFlags(
        RBX::Network::Replicator *this,
        RBX::Network::NetworkStream *inBitStream)
{
  ;
}


// Address: 0xed62b0 | Name: _ZN3RBX7Network10Replicator42sendAnalyticsForLocallyInitiatedDisconnectEiRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Network::Replicator::sendAnalyticsForLocallyInitiatedDisconnect(
        RBX::Network::Replicator *this,
        int32_t reason,
        const std::string *reasonString)
{
  ;
}


// Address: 0xed62c0 | Name: _ZN3RBX7Network10Replicator29performUnrelatedSecurityTasksEv
uint32_t __fastcall RBX::Network::Replicator::performUnrelatedSecurityTasks(RBX::Network::Replicator *this)
{
  return 0;
}


// Address: 0xf445c0 | Name: _ZN3RBX7Network13ReplicatorJobD2Ev
void __fastcall RBX::Network::ReplicatorJob::~ReplicatorJob(RBX::Network::ReplicatorJob *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = &off_2884398;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf44620 | Name: _ZN3RBX7Network13ReplicatorJobD0Ev
void __fastcall __noreturn RBX::Network::ReplicatorJob::~ReplicatorJob(RBX::Network::ReplicatorJob *this)
{
  BUG();
}


// Address: 0xf598d0 | Name: _ZNK3RBX7Network10Replicator18getAdjustedMtuSizeEv
size_t __fastcall RBX::Network::Replicator::getAdjustedMtuSize(const RBX::Network::Replicator *this)
{
  size_t result; // rax

  result = (unsigned int)(*((_DWORD *)this + 1150) + *(_DWORD *)(*((_QWORD *)this + 1081) + 280LL));
  if ( (result & 0x80000000) != 0LL )
    return 0;
  return result;
}


// Address: 0xf67900 | Name: _ZNK3RBX7Network10Replicator17getPhysicsMtuSizeEv
size_t __fastcall RBX::Network::Replicator::getPhysicsMtuSize(const RBX::Network::Replicator *this)
{
  size_t result; // rax

  result = (unsigned int)(*((_DWORD *)this + 1150) + *(_DWORD *)(*((_QWORD *)this + 1081) + 276LL));
  if ( (result & 0x80000000) != 0LL )
    return 0;
  return result;
}


// Address: 0xf69f80 | Name: _ZNK3RBX7Network10Replicator22useMultiChoicePropertyERKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Network::Replicator::useMultiChoiceProperty(
        const RBX::Network::Replicator *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  bool v2; // cl
  bool v3; // zf

  if ( (*((_BYTE *)this + 29474) & 8) != 0 )
  {
    v2 = desc == &stru_2A91AB8;
    v3 = desc == &stru_2A91A60;
  }
  else
  {
    v2 = desc == &stru_2A91A08;
    v3 = desc == &stru_2A919B0;
  }
  return v2 || v3;
}


// Address: 0xf74a10 | Name: _ZN3RBX7Network10ReplicatorUt_D2Ev
void __fastcall RBX::Network::Replicator::{unnamed type#1}::~Replicator(
        struct __attribute__((aligned(8))) {RBX::RunningAverage<float,double> rakNetIgnoredPercent;RBX::RunningAverage<float,double> rakNetResentPercent;RBX::RunningAverage<int,double> dataPing;RBX::RunningAverage<double,double> bufferHealth;float fbIntervalMaxDelta;RBX::RunningAverage<float,double> fbInternalAvgDelta;double phyPacketsLossPercent;double phypacketsLossPerSecond;RBX::RunningAverage<int,double> highPriorityPendingItemsQueueLength;RBX::RunningAverage<int,double> pendingItemsQueueLength;RBX::RunningAverage<int,double> pendingItemsLeftoverLength;RBX::RunningAverage<int,double> dataItemsSentCount;int gcStepsSinceLastReport;int gcStepsOusideStreamedSinceLastReport;int gcStepsCurrentStreamedLessThanMinSinceLastReport;int gcStepsRanGarbageCollect;double totalPauseDurationSinceLastReport;int pauseExitTransitionsSinceLastReport;struct {float lastPhysicsReplicationRatio;int lastPhysicsMechanismSentByteSize;int lastNumPhysicsMechanismsForReplication;int lastNumPhysicsMechanismsInClientBufferZone;} physicsSenderData;} *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx

  pi = this->dataItemsSentCount.buffer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->pendingItemsLeftoverLength.buffer.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->pendingItemsQueueLength.buffer.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->highPriorityPendingItemsQueueLength.buffer.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->fbInternalAvgDelta.buffer.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = this->bufferHealth.buffer.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = this->dataPing.buffer.pn.pi_;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = this->rakNetResentPercent.buffer.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = this->rakNetIgnoredPercent.buffer.pn.pi_;
  if ( v9 && !_InterlockedSub(&v9->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0xf74e40 | Name: _ZN3RBX7Network19JoinDiagnosticStatsD2Ev
void __fastcall RBX::Network::JoinDiagnosticStats::~JoinDiagnosticStats(RBX::Network::JoinDiagnosticStats *this)
{
  void *v2; // rdi
  char *v3; // r15
  char *v4; // rbx
  volatile signed __int32 *v5; // r12
  char *v6; // rdi

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = v2;
    operator delete(v2);
  }
  v3 = *(char **)this;
  if ( *(_QWORD *)this )
  {
    v4 = (char *)*((_QWORD *)this + 1);
    if ( v4 == v3 )
    {
      v6 = *(char **)this;
    }
    else
    {
      do
      {
        v5 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
        if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        v4 -= 24;
      }
      while ( v3 != v4 );
      v6 = *(char **)this;
    }
    *((_QWORD *)this + 1) = v3;
    operator delete(v6);
  }
}


// Address: 0xf755c0 | Name: _ZN3RBX7Network10Replicator22ClusterReplicationDataaSEOS2_
RBX::Network::Replicator::ClusterReplicationData *__fastcall RBX::Network::Replicator::ClusterReplicationData::operator=(
        RBX::Network::Replicator::ClusterReplicationData *this,
        RBX::Network::Replicator::ClusterReplicationData *a2)
{
  _QWORD *v3; // r12
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  void *v6; // rdi

  rbx::signals::connection::operator=((rbx::signals::connection *)this, (const rbx::signals::connection *)a2);
  if ( a2 != this )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      if ( *((_QWORD *)this + 3) )
      {
        v4 = *((_QWORD *)this + 2);
        v5 = (_QWORD *)v3[v4];
        do
        {
          v3[v4] = *v5;
          operator delete(v5);
          --*((_QWORD *)this + 3);
          v5 = (_QWORD *)v3[v4];
        }
        while ( v5 );
        v3 = (_QWORD *)*((_QWORD *)this + 6);
      }
      operator delete(v3);
      *(_OWORD *)((char *)this + 40) = 0;
    }
    *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = 0;
    *(_OWORD *)((char *)a2 + 40) = 0;
  }
  v6 = (void *)*((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 8) = v6;
    operator delete(v6);
    *(_OWORD *)((char *)this + 56) = 0;
    *((_QWORD *)this + 9) = 0;
  }
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *(_OWORD *)((char *)a2 + 56) = 0;
  *((_QWORD *)a2 + 9) = 0;
  return this;
}


// Address: 0xf77130 | Name: _ZNK3RBX7Network10Replicator12getClassNameEv
// attributes: thunk
const RBX::Name *__fastcall RBX::Network::Replicator::getClassName(const RBX::Network::Replicator *this)
{
  return RBX::Name::getNullName();
}


// Address: 0xfe3a40 | Name: _ZN3RBX7Network16ServerReplicator17setSyncExpirationEd
void __fastcall RBX::Network::ServerReplicator::setSyncExpiration(
        RBX::Network::ServerReplicator *this,
        double a2,
        double value)
{
  __int64 v3; // rax

  v3 = *((_QWORD *)this + 3684);
  *((double *)this + 3824) = a2;
  if ( (v3 & 2) != 0 )
    *((double *)this + 3840) = a2;
}


