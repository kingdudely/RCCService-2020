// Address: 0x22aa370 | Name: _ZN3RBX14RVideoInternal18getWebmInputFormatEv
RBX::RVideo::RVInputFormat *__cdecl RBX::RVideoInternal::getWebmInputFormat()
{
  return &stru_2870790;
}


// Address: 0x22aa380 | Name: _ZN3RBX14RVideoInternalL15webm_open_inputEPNS_6RVideo15RVFormatContextEPKcPNS1_13RVInputFormatEPPNS1_12RVDictionaryE
int __fastcall RBX::RVideoInternal::webm_open_input(
        RBX::RVideo::RVFormatContext *formatContext,
        const char *url,
        RBX::RVideo::RVInputFormat *fmt,
        RBX::RVideo::RVDictionary **options)
{
  int v4; // r14d
  RBX::RVideo::RVIOContext *pb; // rbp
  char *v6; // rbx
  webm::Status v7; // eax
  unsigned int v8; // eax
  _BYTE *v9; // r15
  unsigned int v10; // r13d
  unsigned __int64 v11; // rbx
  double *v12; // rbp
  RBX::RVideo::RVCodecParameters *v13; // r12
  __int64 v14; // r14
  unsigned __int64 v15; // rax
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  uint8_t *v26; // rax
  webm::TrackEntry *v27; // rbx
  webm::TrackEntry *v28; // rbp
  void *v29; // rdi
  char v31[8]; // [rsp+8h] [rbp-B0h] BYREF
  unsigned __int64 v32; // [rsp+10h] [rbp-A8h]
  void *ptr; // [rsp+18h] [rbp-A0h]
  double v34; // [rsp+20h] [rbp-98h]
  webm::Callback callback; // [rsp+28h] [rbp-90h] BYREF
  __int64 v36; // [rsp+30h] [rbp-88h]
  void *v37[2]; // [rsp+38h] [rbp-80h]
  __int128 v38; // [rsp+48h] [rbp-70h]
  int v39; // [rsp+5Ch] [rbp-5Ch]
  RBX::RVideo::RVIOContext **v40; // [rsp+60h] [rbp-58h]
  RBX::RVideo::RVFormatContext *v41; // [rsp+68h] [rbp-50h]
  char v42[16]; // [rsp+70h] [rbp-48h] BYREF
  void *v43; // [rsp+80h] [rbp-38h]

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "webm_open_input", 0);
  v4 = -2147483645;
  if ( formatContext )
  {
    pb = formatContext->pb;
    if ( pb )
    {
      v6 = (char *)operator new(0x78u);
      *(_QWORD *)v6 = &off_29B3090;
      *((_QWORD *)v6 + 1) = pb;
      webm::WebmParser::WebmParser((webm::WebmParser *)v6 + 1);
      *((_QWORD *)v6 + 4) = off_29B30F8;
      *((_QWORD *)v6 + 5) = 1000000;
      *(_OWORD *)(v6 + 56) = 0;
      *((_QWORD *)v6 + 6) = v6 + 56;
      *(_OWORD *)(v6 + 104) = 0;
      *(_OWORD *)(v6 + 88) = 0;
      *(_OWORD *)(v6 + 72) = 0;
      formatContext->internal = v6;
      callback._vptr$Callback = (int (**)(void))off_29B31D8;
      v36 = 1000000;
      v38 = 0;
      *(_OWORD *)v37 = 0;
      for ( v7.code = webm::WebmParser::Feed((webm::WebmParser *)v6 + 1, &callback, (webm::Reader *)v6).code;
            v7.code == -1;
            v7.code = webm::WebmParser::Feed((webm::WebmParser *)v6 + 1, &callback, (webm::Reader *)v6).code )
      {
        ;
      }
      if ( v7.code && v7.code != 0x7FFFFFFF )
      {
        v4 = -2147483640;
      }
      else
      {
        v40 = (RBX::RVideo::RVIOContext **)v6;
        v34 = *(double *)v37;
        v39 = v36;
        v8 = -252645135 * ((__int64)(v38 - (unsigned __int64)v37[1]) >> 6);
        formatContext->nb_streams = v8;
        formatContext->streams = (RBX::RVideo::RVStream **)RBX::RVideo::rv_mallocz(24LL * v8);
        v9 = v37[1];
        if ( (void *)v38 != v37[1] )
        {
          *(_QWORD *)&v34 = (unsigned int)(int)v34;
          v10 = 1;
          v11 = 0;
          v41 = formatContext;
          do
          {
            v12 = (double *)RBX::RVideo::rv_mallocz(0x18u);
            v13 = RBX::RVideo::rvcodec_parameters_alloc();
            v14 = 1088 * v11;
            std::string::basic_string(v31, &v9[1088 * v11 + 136]);
            v15 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
            v16 = v31[0] & 1;
            v17 = v32;
            v18 = v32;
            if ( (v31[0] & 1) == 0 )
              v18 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
            if ( v18 == 5 )
            {
              if ( !(unsigned int)std::string::compare(v31, 0, -1, "V_VP8", 5) )
              {
                v22 = 1;
                goto LABEL_40;
              }
              v17 = v32;
              v16 = v31[0] & 1;
              v15 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
            }
            v19 = v17;
            if ( !v16 )
              v19 = v15;
            if ( v19 == 5 )
            {
              if ( !(unsigned int)std::string::compare(v31, 0, -1, "V_VP9", 5) )
              {
                v22 = 2;
                goto LABEL_40;
              }
              v17 = v32;
              v16 = v31[0] & 1;
              v15 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
            }
            v20 = v17;
            if ( !v16 )
              v20 = v15;
            if ( v20 == 5 )
            {
              if ( !(unsigned int)std::string::compare(v31, 0, -1, "V_AV1", 5) )
              {
                v22 = 3;
                goto LABEL_40;
              }
              v17 = v32;
              v16 = v31[0] & 1;
              v15 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
            }
            v21 = v17;
            if ( !v16 )
              v21 = v15;
            if ( v21 != 6 )
              goto LABEL_32;
            if ( (unsigned int)std::string::compare(v31, 0, -1, "A_OPUS", 6) )
            {
              v17 = v32;
              v16 = v31[0] & 1;
              v15 = (unsigned __int64)(unsigned __int8)v31[0] >> 1;
LABEL_32:
              if ( v16 )
                v15 = v17;
              v22 = 0;
              if ( v15 == 8 )
                v22 = 5 * ((unsigned int)std::string::compare(v31, 0, -1, "A_VORBIS", 8) == 0);
              goto LABEL_40;
            }
            v22 = 4;
LABEL_40:
            v13->codec_id = v22;
            if ( (v31[0] & 1) != 0 )
              operator delete(ptr);
            v23 = *(_QWORD *)&v9[v14 + 32];
            v24 = 2 * (v23 == 2) - 1;
            if ( v23 == 1 )
              v24 = 0;
            v13->codec_type = v24;
            if ( v9[v14 + 192] )
            {
              v25 = *(_QWORD *)&v9[v14 + 176] - *(_QWORD *)&v9[v14 + 168];
              if ( v25 )
              {
                v13->extradata_size = v25;
                v26 = (uint8_t *)RBX::RVideo::rv_malloc((int)v25);
                v13->extradata = v26;
                memcpy(v26, *(const void **)&v9[v14 + 168], v13->extradata_size);
              }
            }
            if ( v9[v14 + 976] )
            {
              v13->width = *(_DWORD *)&v9[v14 + 408];
              v13->height = *(_DWORD *)&v9[v14 + 424];
            }
            if ( v9[v14 + 1048] )
            {
              v13->sample_rate = (int)*(double *)&v9[v14 + 984];
              v13->channels = *(_DWORD *)&v9[v14 + 1016];
            }
            *(_QWORD *)v12 = v13;
            *((_DWORD *)v12 + 2) = v39;
            *((_DWORD *)v12 + 3) = 1000000000;
            v12[2] = v34;
            *(RBX::RVideo::RVStream **)((char *)v41->streams
                                      + (((*(_QWORD *)&v9[1088 * v11] << 32) - 0x100000000LL) >> 29)) = (RBX::RVideo::RVStream *)v12;
            std::string::basic_string(v42, &v9[v14 + 72]);
            if ( (v42[0] & 1) != 0 )
              operator delete(v43);
            v11 = v10;
            v9 = v37[1];
            ++v10;
          }
          while ( 0xF0F0F0F0F0F0F0F1LL * ((__int64)(v38 - (unsigned __int64)v37[1]) >> 6) > v11 );
        }
        v4 = 0;
        RBX::RVideo::rvio_seek(v40[1], 0, 0);
      }
      callback._vptr$Callback = (int (**)(void))off_29B31D8;
      v27 = (webm::TrackEntry *)v37[1];
      if ( v37[1] )
      {
        v28 = (webm::TrackEntry *)v38;
        if ( (void *)v38 == v37[1] )
        {
          v29 = v37[1];
        }
        else
        {
          do
          {
            v28 = (webm::TrackEntry *)((char *)v28 - 1088);
            webm::TrackEntry::~TrackEntry(v28);
          }
          while ( v27 != v28 );
          v29 = v37[1];
        }
        *(_QWORD *)&v38 = v27;
        operator delete(v29);
      }
    }
  }
  return v4;
}


// Address: 0x22aa940 | Name: _ZN3RBX14RVideoInternalL16webm_close_inputEPNS_6RVideo15RVFormatContextE
int __fastcall RBX::RVideoInternal::webm_close_input(RBX::RVideo::RVFormatContext *formatContext)
{
  void *internal; // rbx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "webm_close_input", 0);
  if ( formatContext )
  {
    internal = formatContext->internal;
    if ( internal )
    {
      *((_QWORD *)internal + 4) = off_29B30F8;
      std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long>>>::destroy(
        (std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long> > > *)internal
      + 2,
        *((std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long> > >::__node_pointer *)internal
        + 7));
      webm::WebmParser::~WebmParser((webm::WebmParser *)internal + 1);
      operator delete(internal);
    }
    formatContext->internal = 0;
  }
  return 0;
}


// Address: 0x22aa9b0 | Name: _ZN3RBX14RVideoInternalL16webm_read_packetEPNS_6RVideo15RVFormatContextEPNS1_8RVPacketE
int __fastcall RBX::RVideoInternal::webm_read_packet(
        RBX::RVideo::RVFormatContext *formatContext,
        RBX::RVideo::RVPacket *pkt)
{
  void *internal; // rbx
  int result; // eax
  __int128 v4; // xmm0

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "webm_read_packet", 0);
  internal = formatContext->internal;
  result = webm::WebmParser::Feed(
             (webm::WebmParser *)internal + 1,
             (webm::Callback *)internal + 4,
             (webm::Reader *)internal).code;
  if ( result == -1 )
    return -2147483646;
  if ( result == 888 )
  {
    pkt->duration = *((_QWORD *)internal + 14);
    v4 = *((_OWORD *)internal + 5);
    *(_OWORD *)&pkt->size = *((_OWORD *)internal + 6);
    *(_OWORD *)&pkt->pts = v4;
    *((_QWORD *)internal + 11) = 0;
    *((_DWORD *)internal + 24) = 0;
    return 0;
  }
  else if ( result <= 0 )
  {
    return 4 * (result == 0x80000000) - 2147483640;
  }
  return result;
}


// Address: 0x22aaa50 | Name: _ZN3RBX14RVideoInternalL15webm_read_seek2EPNS_6RVideo15RVFormatContextEilll
int __fastcall RBX::RVideoInternal::webm_read_seek2(
        RBX::RVideo::RVFormatContext *formatContext,
        int streamIndex,
        int64_t minTs,
        int64_t ts,
        int64_t maxTs)
{
  __int64 v5; // r15
  char *internal; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  void *v9; // r13
  __int128 v10; // xmm0
  int64_t pts; // rbp
  int64_t v12; // rcx
  bool v13; // cc
  int64_t v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  bool v17; // zf
  int v18; // ebx
  RBX::RVideo::RVIOContext **v20; // [rsp+8h] [rbp-90h]
  webm::WebmParser *v21; // [rsp+10h] [rbp-88h]
  RBX::RVideo::RVPacket pkt; // [rsp+20h] [rbp-78h] BYREF
  int64_t v23; // [rsp+50h] [rbp-48h]
  int64_t v24; // [rsp+58h] [rbp-40h]
  int64_t v25; // [rsp+60h] [rbp-38h]

  v25 = maxTs;
  v23 = ts;
  v24 = minTs;
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "webm_read_seek2", 0);
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  internal = (char *)formatContext->internal;
  v7 = 0;
  RBX::RVideo::rvio_seek(*((RBX::RVideo::RVIOContext **)internal + 1), 0, 0);
  v20 = (RBX::RVideo::RVIOContext **)internal;
  v21 = (webm::WebmParser *)(internal + 16);
  webm::WebmParser::DidSeek((webm::WebmParser *)internal + 1);
  memset(&pkt.data, 0, 32);
  pkt.pts = -1;
  while ( 1 )
  {
    v8 = v7;
    v7 = RBX::RVideo::rvio_seek(v20[1], 0, 1);
    if ( byte_2B0E7F0 )
      FLog::FastLog(byte_2B0E7F0, "webm_read_packet", 0);
    v9 = formatContext->internal;
    if ( webm::WebmParser::Feed((webm::WebmParser *)v9 + 1, (webm::Callback *)v9 + 4, (webm::Reader *)v9).code != 888 )
    {
      RBX::RVideo::rvio_seek(v20[1], 0, 0);
      webm::WebmParser::DidSeek(v21);
      return -2147483640;
    }
    pkt.duration = *((_QWORD *)v9 + 14);
    v10 = *((_OWORD *)v9 + 5);
    *(_OWORD *)&pkt.size = *((_OWORD *)v9 + 6);
    *(_OWORD *)&pkt.pts = v10;
    *((_QWORD *)v9 + 11) = 0;
    *((_DWORD *)v9 + 24) = 0;
    if ( (streamIndex == -1 || pkt.stream_index == streamIndex) && (pkt.flags & 1) != 0 && pkt.pts >= v24 )
      break;
    v7 = v8;
LABEL_12:
    pts = pkt.pts;
    RBX::RVideo::rv_packet_unref(&pkt);
    if ( pts > v25 && v5 != 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_19;
  }
  v12 = v23 - pkt.pts;
  if ( v23 - pkt.pts < 1 )
    v12 = pkt.pts - v23;
  v13 = v12 <= v5;
  v5 = v12;
  if ( v13 )
    goto LABEL_12;
  RBX::RVideo::rv_packet_unref(&pkt);
  v7 = v8;
LABEL_19:
  RBX::RVideo::rvio_seek(v20[1], 0, 0);
  v14 = RBX::RVideo::rvio_tell(v20[1]);
  v15 = RBX::RVideo::rvio_skip(v20[1], v7) - v14;
  v16 = v7;
  if ( v15 != v7 )
  {
    v16 = 0;
    if ( v15 < v7 )
      v16 = v15;
    if ( !v15 )
      v16 = 0;
  }
  v17 = v16 == v7;
  v18 = -2147483636;
  if ( v17 )
    v18 = 0;
  webm::WebmParser::DidSeek(v21);
  return v18;
}


// Address: 0x22aac80 | Name: _ZN3RBX14RVideoInternal20TrackEntriesCallbackD2Ev
void __fastcall RBX::RVideoInternal::TrackEntriesCallback::~TrackEntriesCallback(
        RBX::RVideoInternal::TrackEntriesCallback *this)
{
  webm::TrackEntry *v1; // r15
  webm::TrackEntry *v3; // rbx
  void *v4; // rdi

  *(_QWORD *)this = off_29B31D8;
  v1 = (webm::TrackEntry *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    v3 = (webm::TrackEntry *)*((_QWORD *)this + 4);
    if ( v3 == v1 )
    {
      v4 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v3 = (webm::TrackEntry *)((char *)v3 - 1088);
        webm::TrackEntry::~TrackEntry(v3);
      }
      while ( v1 != v3 );
      v4 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v1;
    operator delete(v4);
  }
}


// Address: 0x22aacf0 | Name: _ZN3RBX14RVideoInternal17RVIOContextReaderD0Ev
// Alternative name is 'j__ZdlPv_1734'
// attributes: thunk
void __fastcall RBX::RVideoInternal::RVIOContextReader::~RVIOContextReader(
        RBX::RVideoInternal::RVIOContextReader *this)
{
  operator delete(this);
}


// Address: 0x22aad00 | Name: _ZN3RBX14RVideoInternal17RVIOContextReader4ReadEmPhPm
webm::Status __fastcall RBX::RVideoInternal::RVIOContextReader::Read(
        RBX::RVideoInternal::RVIOContextReader *this,
        size_t num_to_read,
        uint8_t *buffer,
        uint64_t *num_actually_read)
{
  int v5; // eax
  webm::Status v6; // ecx

  v5 = RBX::RVideo::rvio_read(this->rvIOContext, buffer, num_to_read);
  *num_actually_read = v5;
  v6.code = 0;
  if ( v5 != num_to_read )
  {
    if ( !v5 || (v6.code = -1, v5 >= num_to_read) )
    {
      if ( v5 )
      {
        *num_actually_read = 0;
        return (webm::Status)2147483636;
      }
      else
      {
        return (webm::Status)0x7FFFFFFF;
      }
    }
  }
  return v6;
}


// Address: 0x22aad60 | Name: _ZN3RBX14RVideoInternal17RVIOContextReader4SkipEmPm
webm::Status __fastcall RBX::RVideoInternal::RVIOContextReader::Skip(
        RBX::RVideoInternal::RVIOContextReader *this,
        uint64_t num_to_skip,
        uint64_t *num_actually_skipped)
{
  int64_t v4; // r12
  uint64_t v5; // rax
  webm::Status v6; // ecx

  v4 = RBX::RVideo::rvio_tell(this->rvIOContext);
  v5 = RBX::RVideo::rvio_skip(this->rvIOContext, num_to_skip) - v4;
  *num_actually_skipped = v5;
  v6.code = 0;
  if ( v5 != num_to_skip )
  {
    if ( !v5 || (v6.code = -1, v5 >= num_to_skip) )
    {
      *num_actually_skipped = 0;
      return (webm::Status)2147483636;
    }
  }
  return v6;
}


// Address: 0x22aadc0 | Name: _ZNK3RBX14RVideoInternal17RVIOContextReader8PositionEv
uint64_t __fastcall RBX::RVideoInternal::RVIOContextReader::Position(
        const RBX::RVideoInternal::RVIOContextReader *this)
{
  return RBX::RVideo::rvio_seek(this->rvIOContext, 0, 1);
}


// Address: 0x22aade0 | Name: _ZN3RBX14RVideoInternal14FramesCallbackD2Ev
void __fastcall RBX::RVideoInternal::FramesCallback::~FramesCallback(RBX::RVideoInternal::FramesCallback *this)
{
  this->_vptr$Callback = (int (**)(void))off_29B30F8;
  std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long>>>::destroy(
    &this->defaultDurations.__tree_,
    (std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long> > >::__node_pointer)this->defaultDurations.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x22aae00 | Name: _ZN3RBX14RVideoInternal14FramesCallbackD0Ev
void __fastcall RBX::RVideoInternal::FramesCallback::~FramesCallback(RBX::RVideoInternal::FramesCallback *this)
{
  this->_vptr$Callback = (int (**)(void))off_29B30F8;
  std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long>>>::destroy(
    &this->defaultDurations.__tree_,
    (std::__tree<std::__value_type<long,long>,std::__map_value_compare<long,std::__value_type<long,long>,std::less<long>,true>,std::allocator<std::__value_type<long,long> > >::__node_pointer)this->defaultDurations.__tree_.__pair1_.__value_.__left_);
  operator delete(this);
}


// Address: 0x22aae30 | Name: _ZN3RBX14RVideoInternal14FramesCallback6OnInfoERKN4webm15ElementMetadataERKNS2_4InfoE
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnInfo(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::Info *info)
{
  this->timecodeScale = *(_QWORD *)info;
  return 0;
}


// Address: 0x22aae40 | Name: _ZN3RBX14RVideoInternal14FramesCallback14OnClusterBeginERKN4webm15ElementMetadataERKNS2_7ClusterEPNS2_6ActionE
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnClusterBegin(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::Cluster *cluster,
        webm::Action *action)
{
  int64_t v4; // rax

  v4 = *(_QWORD *)cluster;
  this->ptsBase = *(_QWORD *)cluster;
  this->packet.pts = v4;
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22aae60 | Name: _ZN3RBX14RVideoInternal14FramesCallback18OnSimpleBlockBeginERKN4webm15ElementMetadataERKNS2_11SimpleBlockEPNS2_6ActionE
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnSimpleBlockBegin(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::SimpleBlock *simple_block,
        webm::Action *action)
{
  signed __int64 track_number; // r9
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  RBX::RVideoInternal::FramesCallback *p_pair1; // rdx

  this->packet.pts = this->ptsBase + simple_block->timecode;
  track_number = simple_block->track_number;
  this->packet.stream_index = simple_block->track_number - 1;
  this->packet.flags = simple_block->is_key_frame;
  left = this->defaultDurations.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::RVideoInternal::FramesCallback *)&this->defaultDurations.__tree_.__pair1_;
    do
    {
      if ( (__int64)left[1].__left_ >= track_number )
        p_pair1 = (RBX::RVideoInternal::FramesCallback *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + ((__int64)left[1].__left_ < track_number));
    }
    while ( left );
    if ( p_pair1 != (RBX::RVideoInternal::FramesCallback *)&this->defaultDurations.__tree_.__pair1_
      && track_number >= (signed __int64)p_pair1->defaultDurations.__tree_.__pair3_.__value_ )
    {
      this->packet.duration = p_pair1->ptsBase / this->timecodeScale;
    }
  }
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22aaed0 | Name: _ZN3RBX14RVideoInternal14FramesCallback12OnBlockBeginERKN4webm15ElementMetadataERKNS2_5BlockEPNS2_6ActionE
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnBlockBegin(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::Block *block,
        webm::Action *action)
{
  signed __int64 track_number; // r9
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  RBX::RVideoInternal::FramesCallback *p_pair1; // rdx

  this->packet.pts = this->ptsBase + block->timecode;
  track_number = block->track_number;
  *(_QWORD *)&this->packet.stream_index = (unsigned int)block->track_number - 1;
  left = this->defaultDurations.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::RVideoInternal::FramesCallback *)&this->defaultDurations.__tree_.__pair1_;
    do
    {
      if ( (__int64)left[1].__left_ >= track_number )
        p_pair1 = (RBX::RVideoInternal::FramesCallback *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + ((__int64)left[1].__left_ < track_number));
    }
    while ( left );
    if ( p_pair1 != (RBX::RVideoInternal::FramesCallback *)&this->defaultDurations.__tree_.__pair1_
      && track_number >= (signed __int64)p_pair1->defaultDurations.__tree_.__pair3_.__value_ )
    {
      this->packet.duration = p_pair1->ptsBase / this->timecodeScale;
    }
  }
  *action = webm::Action::kRead;
  return 0;
}


// Address: 0x22aaf40 | Name: _ZN3RBX14RVideoInternal14FramesCallback7OnFrameERKN4webm13FrameMetadataEPNS2_6ReaderEPm
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnFrame(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::FrameMetadata *metadata,
        webm::Reader *reader,
        uint64_t *bytes_remaining)
{
  uint64_t v4; // rsi
  uint8_t *data; // rax
  uint64_t v8; // rcx
  webm::Status result; // eax
  bool v10; // zf
  _QWORD v11[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *bytes_remaining;
  if ( !*bytes_remaining )
    return 0;
  data = this->packet.data;
  if ( data )
  {
    LODWORD(v8) = this->packet.size;
  }
  else
  {
    data = (uint8_t *)RBX::RVideo::rv_malloc(*bytes_remaining);
    this->packet.data = data;
    v8 = *bytes_remaining;
    this->packet.size = *bytes_remaining;
    v4 = v8;
  }
  v11[0] = 0;
  (*((void (__fastcall **)(webm::Reader *, uint64_t, uint8_t *, _QWORD *))reader->_vptr$Reader + 2))(
    reader,
    v4,
    &data[(int)v8 - v4],
    v11);
  v10 = *bytes_remaining == v11[0];
  *bytes_remaining -= v11[0];
  result.code = -1;
  if ( v10 )
    return (webm::Status)888;
  return result;
}


// Address: 0x22aafc0 | Name: _ZN3RBX14RVideoInternal14FramesCallback12OnTrackEntryERKN4webm15ElementMetadataERKNS2_10TrackEntryE
webm::Status __fastcall RBX::RVideoInternal::FramesCallback::OnTrackEntry(
        RBX::RVideoInternal::FramesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::TrackEntry *track_entry)
{
  std::__tree_node_base<void *> *v3; // r13
  std::__tree_node_base<void *> *v4; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rax
  _QWORD *p_left; // rax
  std::__tree_node_base<void *> *v9; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rax
  std::__tree_node_base<void *> *v11; // rsi

  v3 = *(std::__tree_node_base<void *> **)track_entry;
  v4 = (std::__tree_node_base<void *> *)*((_QWORD *)track_entry + 7);
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->defaultDurations.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->defaultDurations.__tree_.__pair1_;
    while ( 1 )
    {
      v7 = left[4].__value_.__left_;
      if ( (__int64)v3 >= (__int64)v7 )
      {
        if ( (__int64)v7 >= (__int64)v3 )
          goto LABEL_12;
        p_pair1 = left + 1;
        p_left = &left[1].__value_.__left_->__left_;
        if ( !p_left )
          goto LABEL_12;
      }
      else
      {
        p_left = &left->__value_.__left_->__left_;
        p_pair1 = left;
        if ( !left->__value_.__left_ )
          goto LABEL_11;
      }
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
    }
  }
  left = &this->defaultDurations.__tree_.__pair1_;
LABEL_11:
  p_pair1 = left;
LABEL_12:
  v9 = p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v9 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v9[1].__left_ = v3;
    v9[1].__right_ = 0;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v9;
    v10 = this->defaultDurations.__tree_.__begin_node_->__left_;
    if ( v10 )
    {
      this->defaultDurations.__tree_.__begin_node_ = v10;
      v11 = p_pair1->__value_.__left_;
    }
    else
    {
      v11 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->defaultDurations.__tree_.__pair1_.__value_.__left_,
      v11);
    ++this->defaultDurations.__tree_.__pair3_.__value_;
  }
  v9[1].__right_ = v4;
  return 0;
}


// Address: 0x22ab0e0 | Name: _ZN3RBX14RVideoInternal20TrackEntriesCallbackD0Ev
void __fastcall RBX::RVideoInternal::TrackEntriesCallback::~TrackEntriesCallback(
        RBX::RVideoInternal::TrackEntriesCallback *this)
{
  webm::TrackEntry *v2; // r15
  webm::TrackEntry *v3; // rbx
  void *v4; // rdi

  *(_QWORD *)this = off_29B31D8;
  v2 = (webm::TrackEntry *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = (webm::TrackEntry *)*((_QWORD *)this + 4);
    if ( v3 == v2 )
    {
      v4 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v3 = (webm::TrackEntry *)((char *)v3 - 1088);
        webm::TrackEntry::~TrackEntry(v3);
      }
      while ( v2 != v3 );
      v4 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v2;
    operator delete(v4);
  }
  operator delete(this);
}


// Address: 0x22ab150 | Name: _ZN3RBX14RVideoInternal20TrackEntriesCallback6OnInfoERKN4webm15ElementMetadataERKNS2_4InfoE
webm::Status __fastcall RBX::RVideoInternal::TrackEntriesCallback::OnInfo(
        RBX::RVideoInternal::TrackEntriesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::Info *info)
{
  *((_QWORD *)this + 1) = *(_QWORD *)info;
  *((_QWORD *)this + 2) = *((_QWORD *)info + 2);
  return 0;
}


// Address: 0x22ab170 | Name: _ZN3RBX14RVideoInternal20TrackEntriesCallback12OnTrackEntryERKN4webm15ElementMetadataERKNS2_10TrackEntryE
webm::Status __fastcall RBX::RVideoInternal::TrackEntriesCallback::OnTrackEntry(
        RBX::RVideoInternal::TrackEntriesCallback *this,
        const webm::ElementMetadata *metadata,
        const webm::TrackEntry *track_entry)
{
  webm::TrackEntry *v4; // rdi

  v4 = (webm::TrackEntry *)*((_QWORD *)this + 4);
  if ( v4 == *((webm::TrackEntry **)this + 5) )
  {
    std::vector<webm::TrackEntry>::__push_back_slow_path<webm::TrackEntry const&>(
      (RBX::RVideoInternal::TrackEntriesCallback *)((char *)this + 24),
      track_entry);
  }
  else
  {
    webm::TrackEntry::TrackEntry(v4, track_entry);
    *((_QWORD *)this + 4) += 1088LL;
  }
  return 0;
}


