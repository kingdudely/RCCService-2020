// Address: 0xfe7610 | Name: _ZN3RBX7Network16ServerReplicator18isServerReplicatorEv
bool __fastcall RBX::Network::ServerReplicator::isServerReplicator(RBX::Network::ServerReplicator *this)
{
  return 1;
}


// Address: 0xfe7620 | Name: _ZNK3RBX7Network16ServerReplicator14getPlatformKeyEv
uint32_t __fastcall RBX::Network::ServerReplicator::getPlatformKey(const RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe7630 | Name: _ZNK3RBX7Network16ServerReplicator30checkClientFpsAssertThreasholdEv
bool __fastcall RBX::Network::ServerReplicator::checkClientFpsAssertThreashold(
        const RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe7640 | Name: _ZNK3RBX7Network16ServerReplicator32checkClientFpsDeassertThreasholdEv
bool __fastcall RBX::Network::ServerReplicator::checkClientFpsDeassertThreashold(
        const RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe7650 | Name: _ZNK3RBX7Network16ServerReplicator30isClientFirstRoundScanFinishedEv
bool __fastcall RBX::Network::ServerReplicator::isClientFirstRoundScanFinished(
        const RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe7660 | Name: _ZNK3RBX7Network16ServerReplicator30getClientSuspiciousModuleCountEv
uint32_t __fastcall RBX::Network::ServerReplicator::getClientSuspiciousModuleCount(
        const RBX::Network::ServerReplicator *this)
{
  return 0;
}


// Address: 0xfe7670 | Name: _ZNK3RBX7Network16ServerReplicator19getClientScanResultEv
RBX::Network::ClientScanResult __fastcall RBX::Network::ServerReplicator::getClientScanResult(
        const RBX::Network::ServerReplicator *this)
{
  return RBX::Network::ClientScanResult::ClientScanResultUnknown;
}


// Address: 0xfe7680 | Name: _ZNK3RBX7Network16ServerReplicator18isSuspectedToBeBotEj
bool __fastcall RBX::Network::ServerReplicator::isSuspectedToBeBot(
        const RBX::Network::ServerReplicator *this,
        unsigned int mask)
{
  return 0;
}


// Address: 0xfe7690 | Name: _ZNK3RBX7Network16ServerReplicator20isSuspectedToBeHumanEj
bool __fastcall RBX::Network::ServerReplicator::isSuspectedToBeHuman(
        const RBX::Network::ServerReplicator *this,
        unsigned int mask)
{
  return 0;
}


// Address: 0xfe76a0 | Name: _ZN3RBX7Network16ServerReplicator18updateBotHeuristicEv
void __fastcall RBX::Network::ServerReplicator::updateBotHeuristic(RBX::Network::ServerReplicator *this)
{
  ;
}


// Address: 0xfe76b0 | Name: _ZN3RBX7Network16ServerReplicator16setAuthenticatedEb
void __fastcall RBX::Network::ServerReplicator::setAuthenticated(
        RBX::Network::ServerReplicator *this,
        bool authenticated)
{
  ;
}


// Address: 0xfe76c0 | Name: _ZN3RBX7Network16ServerReplicator14decodeHashItemERNS_16PmcHashContainerE
void __fastcall RBX::Network::ServerReplicator::decodeHashItem(
        RBX::Network::ServerReplicator *this,
        RBX::PmcHashContainer *netHashes)
{
  ;
}


// Address: 0xfe76d0 | Name: _ZN3RBX7Network16ServerReplicator16processHashValueERKNS_16PmcHashContainerE
void __fastcall RBX::Network::ServerReplicator::processHashValue(
        RBX::Network::ServerReplicator *this,
        const RBX::PmcHashContainer *netHashes)
{
  ;
}


// Address: 0xfe76e0 | Name: _ZN3RBX7Network16ServerReplicator20processHashValuePostEPKmj
void __fastcall RBX::Network::ServerReplicator::processHashValuePost(
        RBX::Network::ServerReplicator *this,
        const uint64_t *const tokens,
        unsigned int nonce)
{
  ;
}


// Address: 0xfe76f0 | Name: _ZN3RBX7Network16ServerReplicator15updateHashStateERNS_16PmcHashContainerEPm
void __fastcall RBX::Network::ServerReplicator::updateHashState(
        RBX::Network::ServerReplicator *this,
        RBX::PmcHashContainer *netHashes,
        uint64_t *securityTokens)
{
  ;
}


// Address: 0xfe7700 | Name: _ZN3RBX7Network16ServerReplicator18decodeRandHashItemERNS_16PmcHashContainerE
void __fastcall RBX::Network::ServerReplicator::decodeRandHashItem(
        RBX::Network::ServerReplicator *this,
        RBX::PmcHashContainer *netHashes)
{
  ;
}


// Address: 0xfe7710 | Name: _ZN3RBX7Network16ServerReplicator20processRandHashValueERKNS_16PmcHashContainerE
void __fastcall RBX::Network::ServerReplicator::processRandHashValue(
        RBX::Network::ServerReplicator *this,
        const RBX::PmcHashContainer *netHashes)
{
  ;
}


// Address: 0xfe7720 | Name: _ZN3RBX7Network16ServerReplicator21processRockyMccReportERKNS0_9MccReportE
void __fastcall RBX::Network::ServerReplicator::processRockyMccReport(
        RBX::Network::ServerReplicator *this,
        const RBX::Network::MccReport *report)
{
  ;
}


// Address: 0xfe7730 | Name: _ZN3RBX7Network16ServerReplicator25processNetPmcResponseItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::processNetPmcResponseItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  ;
}


// Address: 0xfe7740 | Name: _ZN3RBX7Network16ServerReplicator21processIdResponseItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::processIdResponseItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  ;
}


// Address: 0xfe7750 | Name: _ZN3RBX7Network16ServerReplicator22processAacResponseItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::processAacResponseItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  ;
}


// Address: 0xfe7760 | Name: _ZN3RBX7Network16ServerReplicator21processClientScanItemERNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::processClientScanItem(
        RBX::Network::ServerReplicator *this,
        RBX::Network::NetworkStream *inBitstream)
{
  ;
}


// Address: 0xfe7770 | Name: _ZN3RBX7Network16ServerReplicator19onPlayerlessClusterEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::onPlayerlessCluster(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance)
{
  return Accept;
}


// Address: 0xfe7780 | Name: _ZN3RBX7Network16ServerReplicator19onPlayerlessPhysicsEPNS_12PartInstanceE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::onPlayerlessPhysics(
        RBX::Network::ServerReplicator *this,
        RBX::PartInstance *instance)
{
  return Accept;
}


// Address: 0xfe7790 | Name: _ZN3RBX7Network16ServerReplicator18onPlayerlessDeleteEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::onPlayerlessDelete(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance)
{
  return Accept;
}


// Address: 0xfe77a0 | Name: _ZN3RBX7Network16ServerReplicator15onPlayerlessNewEPKNS_8InstanceE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::onPlayerlessNew(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance)
{
  return Accept;
}


// Address: 0xfe77b0 | Name: _ZN3RBX7Network16ServerReplicator20onPlayerlessPropertyEPKNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
RBX::Network::FilterResult __fastcall RBX::Network::ServerReplicator::onPlayerlessProperty(
        RBX::Network::ServerReplicator *this,
        const RBX::Instance *instance,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  return Accept;
}


// Address: 0xfe77c0 | Name: _ZN3RBX7Network16ServerReplicator23handleSecurityViolationEPKcNS1_15KickCounterTypeENS1_27ResponseToSecurityViolationES3_PKNS_9Analytics8InfluxDb6PointsE
void __fastcall RBX::Network::ServerReplicator::handleSecurityViolation(
        RBX::Network::ServerReplicator *this,
        const char *details,
        RBX::Network::ServerReplicator::KickCounterType violationType,
        RBX::Network::ServerReplicator::ResponseToSecurityViolation responseType,
        const char *influxSubtype,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport)
{
  ;
}


// Address: 0xfe77d0 | Name: _ZN3RBX7Network16ServerReplicator33handleSecurityViolationDuringJoinEiPKcNS1_15KickCounterTypeENS1_27ResponseToSecurityViolationEPKNS_9Analytics8InfluxDb6PointsEb
void __fastcall RBX::Network::ServerReplicator::handleSecurityViolationDuringJoin(
        RBX::Network::ServerReplicator *this,
        int32_t reason,
        const char *influxSubtype,
        RBX::Network::ServerReplicator::KickCounterType violationType,
        RBX::Network::ServerReplicator::ResponseToSecurityViolation responseType,
        const RBX::Analytics::InfluxDb::Points *influxBaseReport,
        bool withSignal)
{
  ;
}


// Address: 0xfe77e0 | Name: _ZN3RBX7Network16ServerReplicator21extraIdSyncProcessingEhRNS0_13NetworkStreamE
void __fastcall RBX::Network::ServerReplicator::extraIdSyncProcessing(
        RBX::Network::ServerReplicator *this,
        uint8_t version,
        RBX::Network::NetworkStream *inBitstream)
{
  ;
}


