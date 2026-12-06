// Address: 0x22ae860 | Name: _ZN4webm8Callback14OnElementBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnElementBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae870 | Name: _ZN4webm8Callback16OnUnknownElementERKNS_15ElementMetadataEPNS_6ReaderEPm
webm::Status __fastcall webm::Callback::OnUnknownElement(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        webm::Reader *reader,
        uint64_t *bytes_remaining)
{
  uint64_t v4; // rsi
  webm::Status result; // eax
  _QWORD v8[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *bytes_remaining;
  if ( !*bytes_remaining )
    return 0;
  do
  {
    result.code = (*((unsigned int (__fastcall **)(webm::Reader *, uint64_t, _QWORD *))reader->_vptr$Reader + 3))(
                    reader,
                    v4,
                    v8);
    v4 = *bytes_remaining - v8[0];
    *bytes_remaining = v4;
  }
  while ( result.code == -1 );
  return result;
}


// Address: 0x22ae8c0 | Name: _ZN4webm8Callback4SkipEPNS_6ReaderEPm
webm::Status __fastcall webm::Callback::Skip(webm::Reader *reader, uint64_t *bytes_remaining)
{
  uint64_t v3; // rsi
  webm::Status result; // eax
  _QWORD v5[4]; // [rsp+8h] [rbp-20h] BYREF

  v3 = *bytes_remaining;
  if ( !v3 )
    return 0;
  do
  {
    result.code = (*((unsigned int (__fastcall **)(webm::Reader *, uint64_t, _QWORD *))reader->_vptr$Reader + 3))(
                    reader,
                    v3,
                    v5);
    v3 = *bytes_remaining - v5[0];
    *bytes_remaining = v3;
  }
  while ( result.code == -1 );
  return result;
}


// Address: 0x22ae910 | Name: _ZN4webm8Callback6OnEbmlERKNS_15ElementMetadataERKNS_4EbmlE
webm::Status __fastcall webm::Callback::OnEbml(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Ebml *a3)
{
  return 0;
}


// Address: 0x22ae920 | Name: _ZN4webm8Callback6OnVoidERKNS_15ElementMetadataEPNS_6ReaderEPm
webm::Status __fastcall webm::Callback::OnVoid(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        webm::Reader *reader,
        uint64_t *bytes_remaining)
{
  uint64_t v4; // rsi
  webm::Status result; // eax
  _QWORD v8[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *bytes_remaining;
  if ( !*bytes_remaining )
    return 0;
  do
  {
    result.code = (*((unsigned int (__fastcall **)(webm::Reader *, uint64_t, _QWORD *))reader->_vptr$Reader + 3))(
                    reader,
                    v4,
                    v8);
    v4 = *bytes_remaining - v8[0];
    *bytes_remaining = v4;
  }
  while ( result.code == -1 );
  return result;
}


// Address: 0x22ae970 | Name: _ZN4webm8Callback14OnSegmentBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnSegmentBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae980 | Name: _ZN4webm8Callback6OnSeekERKNS_15ElementMetadataERKNS_4SeekE
webm::Status __fastcall webm::Callback::OnSeek(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Seek *a3)
{
  return 0;
}


// Address: 0x22ae990 | Name: _ZN4webm8Callback6OnInfoERKNS_15ElementMetadataERKNS_4InfoE
webm::Status __fastcall webm::Callback::OnInfo(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Info *a3)
{
  return 0;
}


// Address: 0x22ae9a0 | Name: _ZN4webm8Callback14OnClusterBeginERKNS_15ElementMetadataERKNS_7ClusterEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnClusterBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Cluster *a3,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae9b0 | Name: _ZN4webm8Callback18OnSimpleBlockBeginERKNS_15ElementMetadataERKNS_11SimpleBlockEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnSimpleBlockBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::SimpleBlock *a3,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae9c0 | Name: _ZN4webm8Callback16OnSimpleBlockEndERKNS_15ElementMetadataERKNS_11SimpleBlockE
webm::Status __fastcall webm::Callback::OnSimpleBlockEnd(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::SimpleBlock *a3)
{
  return 0;
}


// Address: 0x22ae9d0 | Name: _ZN4webm8Callback17OnBlockGroupBeginERKNS_15ElementMetadataEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnBlockGroupBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae9e0 | Name: _ZN4webm8Callback12OnBlockBeginERKNS_15ElementMetadataERKNS_5BlockEPNS_6ActionE
webm::Status __fastcall webm::Callback::OnBlockBegin(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Block *a3,
        webm::Action *action)
{
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22ae9f0 | Name: _ZN4webm8Callback10OnBlockEndERKNS_15ElementMetadataERKNS_5BlockE
webm::Status __fastcall webm::Callback::OnBlockEnd(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Block *a3)
{
  return 0;
}


// Address: 0x22aea00 | Name: _ZN4webm8Callback15OnBlockGroupEndERKNS_15ElementMetadataERKNS_10BlockGroupE
webm::Status __fastcall webm::Callback::OnBlockGroupEnd(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::BlockGroup *a3)
{
  return 0;
}


// Address: 0x22aea10 | Name: _ZN4webm8Callback7OnFrameERKNS_13FrameMetadataEPNS_6ReaderEPm
webm::Status __fastcall webm::Callback::OnFrame(
        webm::Callback *this,
        const webm::FrameMetadata *a2,
        webm::Reader *reader,
        uint64_t *bytes_remaining)
{
  uint64_t v4; // rsi
  webm::Status result; // eax
  _QWORD v8[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *bytes_remaining;
  if ( !*bytes_remaining )
    return 0;
  do
  {
    result.code = (*((unsigned int (__fastcall **)(webm::Reader *, uint64_t, _QWORD *))reader->_vptr$Reader + 3))(
                    reader,
                    v4,
                    v8);
    v4 = *bytes_remaining - v8[0];
    *bytes_remaining = v4;
  }
  while ( result.code == -1 );
  return result;
}


// Address: 0x22aea60 | Name: _ZN4webm8Callback12OnClusterEndERKNS_15ElementMetadataERKNS_7ClusterE
webm::Status __fastcall webm::Callback::OnClusterEnd(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Cluster *a3)
{
  return 0;
}


// Address: 0x22aea70 | Name: _ZN4webm8Callback12OnTrackEntryERKNS_15ElementMetadataERKNS_10TrackEntryE
webm::Status __fastcall webm::Callback::OnTrackEntry(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::TrackEntry *a3)
{
  return 0;
}


// Address: 0x22aea80 | Name: _ZN4webm8Callback10OnCuePointERKNS_15ElementMetadataERKNS_8CuePointE
webm::Status __fastcall webm::Callback::OnCuePoint(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::CuePoint *a3)
{
  return 0;
}


// Address: 0x22aea90 | Name: _ZN4webm8Callback14OnEditionEntryERKNS_15ElementMetadataERKNS_12EditionEntryE
webm::Status __fastcall webm::Callback::OnEditionEntry(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::EditionEntry *a3)
{
  return 0;
}


// Address: 0x22aeaa0 | Name: _ZN4webm8Callback5OnTagERKNS_15ElementMetadataERKNS_3TagE
webm::Status __fastcall webm::Callback::OnTag(
        webm::Callback *this,
        const webm::ElementMetadata *a2,
        const webm::Tag *a3)
{
  return 0;
}


// Address: 0x22aeab0 | Name: _ZN4webm8Callback12OnSegmentEndERKNS_15ElementMetadataE
webm::Status __fastcall webm::Callback::OnSegmentEnd(webm::Callback *this, const webm::ElementMetadata *a2)
{
  return 0;
}


