// Address: 0x22a6530 | Name: _ZN3RBX14RVideoInternal11freeStreamsEPNS_6RVideo15RVFormatContextE
void __fastcall RBX::RVideoInternal::freeStreams(RBX::RVideo::RVFormatContext *formatContext)
{
  RBX::RVideo::RVStream **streams; // rdi
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  __int64 v5; // r12
  void **v6; // rax

  streams = formatContext->streams;
  if ( streams )
  {
    if ( formatContext->nb_streams )
    {
      v3 = 0;
      v4 = 1;
      v5 = 0;
      while ( 1 )
      {
        if ( streams[v3]->codecpar )
        {
          RBX::RVideo::rvcodec_parameters_free(&streams[v3]->codecpar);
          v6 = (void **)&formatContext->streams[v3];
        }
        else
        {
          v6 = (void **)&streams[v5];
        }
        RBX::RVideo::rv_free(*v6);
        if ( v4 >= formatContext->nb_streams )
          break;
        ++v5;
        streams = formatContext->streams;
        ++v3;
        ++v4;
      }
      streams = formatContext->streams;
    }
    RBX::RVideo::rv_free(streams);
  }
  formatContext->nb_streams = 0;
  formatContext->streams = 0;
}


// Address: 0x22a65d0 | Name: _ZN3RBX6RVideo15rv_register_allEv
void __cdecl RBX::RVideo::rv_register_all()
{
  RBX::RVideo::RVInputFormat *v0; // rax
  RBX::RVideo::RVInputFormat *WebmInputFormat; // rax
  RBX::RVideo::RVInputFormat *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = v0;
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_register_all", 0);
  WebmInputFormat = RBX::RVideoInternal::getWebmInputFormat();
  v2 = WebmInputFormat;
  if ( *(&xmmword_2B0E7D8 + 1) >= (unsigned __int64)qword_2B0E7E8 )
  {
    std::vector<RBX::RVideo::RVInputFormat *>::__push_back_slow_path<RBX::RVideo::RVInputFormat *>(
      (std::vector<RBX::RVideo::RVInputFormat *> *)&xmmword_2B0E7D8,
      &v2);
  }
  else
  {
    **(&xmmword_2B0E7D8 + 1) = WebmInputFormat;
    *(&xmmword_2B0E7D8 + 1) += 8LL;
  }
}


// Address: 0x22a6630 | Name: _ZN3RBX6RVideo21rvformat_network_initEv
int __cdecl RBX::RVideo::rvformat_network_init()
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_network_init", 0);
  return 0;
}


// Address: 0x22a6660 | Name: _ZN3RBX6RVideo22rvformat_alloc_contextEv
RBX::RVideo::RVFormatContext *__cdecl RBX::RVideo::rvformat_alloc_context()
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_alloc_context", 0);
  return (RBX::RVideo::RVFormatContext *)RBX::RVideo::rv_mallocz(0x28u);
}


// Address: 0x22a6690 | Name: _ZN3RBX6RVideo21rvformat_free_contextEPNS0_15RVFormatContextE
void __fastcall RBX::RVideo::rvformat_free_context(RBX::RVideo::RVFormatContext *formatContext)
{
  RBX::RVideo::RVStream **streams; // rdi
  __int64 v3; // rbx
  void **v4; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_free_context", 0);
  streams = formatContext->streams;
  if ( streams )
  {
    if ( formatContext->nb_streams )
    {
      v3 = 0;
      while ( 1 )
      {
        if ( streams[v3]->codecpar )
        {
          RBX::RVideo::rvcodec_parameters_free(&streams[v3]->codecpar);
          v4 = (void **)&formatContext->streams[v3];
        }
        else
        {
          v4 = (void **)&streams[v3];
        }
        RBX::RVideo::rv_free(*v4);
        if ( ++v3 >= (unsigned __int64)formatContext->nb_streams )
          break;
        streams = formatContext->streams;
      }
      streams = formatContext->streams;
    }
    RBX::RVideo::rv_free(streams);
  }
  formatContext->nb_streams = 0;
  formatContext->streams = 0;
  RBX::RVideo::rv_free(formatContext);
}


// Address: 0x22a6750 | Name: _ZN3RBX6RVideo19rvformat_open_inputEPPNS0_15RVFormatContextEPKcPNS0_13RVInputFormatEPPNS0_12RVDictionaryE
int __fastcall RBX::RVideo::rvformat_open_input(
        RBX::RVideo::RVFormatContext **formatContext,
        const char *url,
        RBX::RVideo::RVInputFormat *fmt,
        RBX::RVideo::RVDictionary **options)
{
  RBX::RVideo::RVFormatContext *v7; // rdi
  int v8; // eax
  int v9; // r12d
  __int64 v10; // r14
  RBX::RVideo::RVInputFormat **v11; // r15
  RBX::RVideo::RVInputFormat *v12; // rbx
  int v13; // eax
  int v14; // ebp
  RBX::RVideo::RVInputFormat **v15; // r14
  RBX::RVideo::RVFormatContext *v16; // rdi
  RBX::RVideo::RVDictionary **v18; // [rsp+10h] [rbp-38h]

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_open_input", 0);
  if ( !formatContext )
    return -2147483645;
  v7 = *formatContext;
  if ( *formatContext )
    goto LABEL_8;
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_alloc_context", 0);
  v7 = (RBX::RVideo::RVFormatContext *)RBX::RVideo::rv_mallocz(0x28u);
  *formatContext = v7;
  if ( !v7 )
    return -2147483644;
LABEL_8:
  if ( fmt )
  {
    if ( v7->iformat )
    {
      v7->iformat->close_input(v7);
      v7 = *formatContext;
    }
    v7->iformat = fmt;
    v7 = *formatContext;
  }
  if ( v7->iformat )
  {
    v8 = v7->iformat->open_input(v7, url, fmt, options);
    if ( v8 )
    {
      v9 = v8;
      RBX::RVideo::rvformat_free_context(*formatContext);
      *formatContext = 0;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v10 = xmmword_2B0E7D8;
    v11 = (RBX::RVideo::RVInputFormat **)*(&xmmword_2B0E7D8 + 1);
    v9 = 0;
    if ( xmmword_2B0E7D8 != *(&xmmword_2B0E7D8 + 1) )
    {
      v12 = (RBX::RVideo::RVInputFormat *)*xmmword_2B0E7D8;
      v18 = options;
      v13 = (*(__int64 (__fastcall **)(RBX::RVideo::RVFormatContext *, const char *, _QWORD, RBX::RVideo::RVDictionary **))(*xmmword_2B0E7D8 + 8LL))(
              v7,
              url,
              *xmmword_2B0E7D8,
              options);
      if ( v13 )
      {
        v14 = v13;
        v15 = (RBX::RVideo::RVInputFormat **)(v10 + 8);
        while ( 1 )
        {
          v16 = *formatContext;
          if ( v11 == v15 )
            break;
          v12 = *v15;
          v14 = (*v15)->open_input(v16, url, *v15, v18);
          ++v15;
          if ( !v14 )
            goto LABEL_21;
        }
        RBX::RVideo::rvformat_free_context(v16);
        *formatContext = 0;
        return v14;
      }
      else
      {
LABEL_21:
        (*formatContext)->iformat = v12;
      }
    }
  }
  return v9;
}


// Address: 0x22a68c0 | Name: _ZN3RBX6RVideo20rvformat_close_inputEPPNS0_15RVFormatContextE
void __fastcall RBX::RVideo::rvformat_close_input(RBX::RVideo::RVFormatContext **formatContext)
{
  RBX::RVideo::RVFormatContext *v2; // rdi

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_close_input", 0);
  if ( formatContext )
  {
    v2 = *formatContext;
    if ( *formatContext )
    {
      if ( v2->iformat )
      {
        ((void (*)(void))v2->iformat->close_input)();
        v2 = *formatContext;
      }
      RBX::RVideo::rvformat_free_context(v2);
      *formatContext = 0;
    }
  }
}


// Address: 0x22a6910 | Name: _ZN3RBX6RVideo13rv_read_frameEPNS0_15RVFormatContextEPNS0_8RVPacketE
int __fastcall RBX::RVideo::rv_read_frame(RBX::RVideo::RVFormatContext *formatContext, RBX::RVideo::RVPacket *pkt)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_read_frame", 0);
  if ( formatContext && formatContext->iformat )
    return formatContext->iformat->read_packet(formatContext, pkt);
  else
    return -2147483645;
}


// Address: 0x22a6970 | Name: _ZN3RBX6RVideo18rvformat_seek_fileEPNS0_15RVFormatContextEillli
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::RVideo::rvformat_seek_file(
        RBX::RVideo::RVFormatContext *formatContext,
        int streamIndex,
        int64_t minTs,
        int64_t ts,
        int64_t maxTs,
        int flags)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvformat_seek_file", 0);
  if ( formatContext && formatContext->iformat )
    return ((int (__fastcall *)(RBX::RVideo::RVFormatContext *, _QWORD, int64_t, int64_t, int64_t, _QWORD))formatContext->iformat->read_seek2)(
             formatContext,
             (unsigned int)streamIndex,
             minTs,
             ts,
             maxTs,
             *(_QWORD *)&flags);
  else
    return -1;
}


