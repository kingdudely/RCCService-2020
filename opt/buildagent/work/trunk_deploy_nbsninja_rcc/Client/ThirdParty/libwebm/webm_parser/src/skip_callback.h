// Address: 0x22adc20 | Name: _ZN4webm12SkipCallbackD0Ev
// Alternative name is 'j__ZdlPv_1736'
// attributes: thunk
void __fastcall webm::SkipCallback::~SkipCallback(webm::SkipCallback *this)
{
  operator delete(this);
}


// Address: 0x22adc30 | Name: _ZN4webm12SkipCallback14OnElementBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnElementBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


// Address: 0x22adc40 | Name: _ZN4webm12SkipCallback14OnSegmentBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnSegmentBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


// Address: 0x22adc50 | Name: _ZN4webm12SkipCallback14OnClusterBeginERKNS_15ElementMetadataERKNS_7ClusterEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnClusterBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        const webm::Cluster *a3,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


// Address: 0x22adc60 | Name: _ZN4webm12SkipCallback18OnSimpleBlockBeginERKNS_15ElementMetadataERKNS_11SimpleBlockEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnSimpleBlockBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        const webm::SimpleBlock *a3,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


// Address: 0x22adc70 | Name: _ZN4webm12SkipCallback17OnBlockGroupBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnBlockGroupBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


// Address: 0x22adc80 | Name: _ZN4webm12SkipCallback12OnBlockBeginERKNS_15ElementMetadataERKNS_5BlockEPNS_6ActionE
webm::Status __fastcall webm::SkipCallback::OnBlockBegin(
        webm::SkipCallback *this,
        const webm::ElementMetadata *a2,
        const webm::Block *a3,
        webm::Action *action)
{
  *action = webm::Action::kSkip;
  return 0;
}


