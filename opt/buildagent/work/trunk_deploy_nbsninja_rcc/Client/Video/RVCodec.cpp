// Address: 0x22a5d10 | Name: _ZN3RBX6RVideo16rvcodec_registerEPNS0_7RVCodecE
void __fastcall RBX::RVideo::rvcodec_register(RBX::RVideo::RVCodec *codec)
{
  std::__tree_node_base<void *> *v1; // rbx
  RBX::RVideo::RVCodecID id; // eax
  void **p_right; // r12
  RBX::RVideo::RVCodecID left; // ecx
  std::__tree_node_base<void *> *right; // rcx
  char *v6; // r15
  std::__tree_node_base<void *> *v7; // rsi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm2

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_register", 0);
  v1 = xmmword_2B0E7C8;
  if ( xmmword_2B0E7C8 )
  {
    id = codec->id;
    p_right = (void **)&xmmword_2B0E7C8;
    while ( 1 )
    {
      left = (RBX::RVideo::RVCodecID)v1[1].__left_;
      if ( id >= left )
      {
        if ( left >= id )
          goto LABEL_14;
        p_right = (void **)&v1->__right_;
        right = v1->__right_;
        if ( !right )
          goto LABEL_14;
      }
      else
      {
        right = v1->__left_;
        p_right = (void **)&v1->__left_;
        if ( !v1->__left_ )
          goto LABEL_13;
      }
      v1 = right;
    }
  }
  v1 = (std::__tree_node_base<void *> *)&xmmword_2B0E7C8;
LABEL_13:
  p_right = (void **)&v1->__left_;
LABEL_14:
  v6 = (char *)*p_right;
  if ( !*p_right )
  {
    v6 = (char *)operator new(0x80u);
    *((_DWORD *)v6 + 8) = codec->id;
    *(_OWORD *)(v6 + 104) = 0;
    *(_OWORD *)(v6 + 88) = 0;
    *(_OWORD *)(v6 + 72) = 0;
    *(_OWORD *)(v6 + 56) = 0;
    *(_OWORD *)(v6 + 40) = 0;
    *((_QWORD *)v6 + 15) = 0;
    *(_OWORD *)v6 = 0;
    *((_QWORD *)v6 + 2) = v1;
    *p_right = v6;
    if ( *(_QWORD *)qword_2B0E7C0 )
    {
      qword_2B0E7C0 = *(_QWORD *)qword_2B0E7C0;
      v7 = (std::__tree_node_base<void *> *)*p_right;
    }
    else
    {
      v7 = (std::__tree_node_base<void *> *)v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(xmmword_2B0E7C8, v7);
    *(&xmmword_2B0E7C8 + 1) = (std::__tree_node_base<void *> *)((char *)*(&xmmword_2B0E7C8 + 1) + 1);
  }
  *((_QWORD *)v6 + 15) = codec->opaque;
  *(_OWORD *)(v6 + 104) = *(_OWORD *)&codec->receive_frame;
  v8 = *(_OWORD *)&codec->type;
  v9 = *(_OWORD *)&codec->sample_fmts;
  v10 = *(_OWORD *)&codec->on_free;
  *(_OWORD *)(v6 + 88) = *(_OWORD *)&codec->close;
  *(_OWORD *)(v6 + 72) = v10;
  *(_OWORD *)(v6 + 56) = v9;
  *(_OWORD *)(v6 + 40) = v8;
}


// Address: 0x22a5e70 | Name: _ZN3RBX6RVideo20rvcodec_register_allEv
void __cdecl RBX::RVideo::rvcodec_register_all()
{
  RBX::RVideo::RVCodec *Vp8Codec; // rax
  RBX::RVideo::RVCodec *Vp9Codec; // rax
  RBX::RVideo::RVCodec *VorbisCodec; // rax
  RBX::RVideo::RVCodec *OpusCodec; // rdi

  Vp8Codec = RBX::RVideoInternal::getVp8Codec();
  RBX::RVideo::rvcodec_register(Vp8Codec);
  Vp9Codec = RBX::RVideoInternal::getVp9Codec();
  RBX::RVideo::rvcodec_register(Vp9Codec);
  VorbisCodec = RBX::RVideoInternal::getVorbisCodec();
  RBX::RVideo::rvcodec_register(VorbisCodec);
  OpusCodec = RBX::RVideoInternal::getOpusCodec();
  RBX::RVideo::rvcodec_register(OpusCodec);
}


// Address: 0x22a5eb0 | Name: _ZN3RBX6RVideo20rvcodec_find_decoderENS0_9RVCodecIDE
RBX::RVideo::RVCodec *__fastcall RBX::RVideo::rvcodec_find_decoder(RBX::RVideo::RVCodecID codecId)
{
  std::__tree_node_base<void *> *v1; // rcx
  std::__tree_node_base<void *> **p_left; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_find_decoder", 0);
  v1 = xmmword_2B0E7C8;
  if ( !xmmword_2B0E7C8 )
    return 0;
  p_left = &xmmword_2B0E7C8;
  do
  {
    if ( SLODWORD(v1[1].__left_) >= codecId )
      p_left = &v1->__left_;
    v1 = (std::__tree_node_base<void *> *)*((_QWORD *)&v1->__left_ + (SLODWORD(v1[1].__left_) < codecId));
  }
  while ( v1 );
  if ( p_left == &xmmword_2B0E7C8 )
    return 0;
  if ( *((_DWORD *)p_left + 8) <= codecId )
    return (RBX::RVideo::RVCodec *)(p_left + 5);
  return 0;
}


// Address: 0x22a5f30 | Name: _ZN3RBX6RVideo22rvcodec_alloc_context3EPKNS0_7RVCodecE
RBX::RVideo::RVCodecContext *__fastcall RBX::RVideo::rvcodec_alloc_context3(const RBX::RVideo::RVCodec *codec)
{
  RBX::RVideo::RVCodecContext *v1; // rax
  RBX::RVideo::RVCodecContext *v2; // rbx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_alloc_context3", 0);
  v1 = (RBX::RVideo::RVCodecContext *)RBX::RVideo::rv_mallocz(0x48u);
  if ( !v1 )
    return 0;
  v2 = v1;
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_get_context_defaults3", 0);
  v2->codec_type = RBX::RVideo::RVMediaType::RVMEDIA_TYPE_UNKNOWN;
  v2->codec = 0;
  v2->codec_id = RBX::RVideo::RVCodecID::RV_CODEC_ID_NONE;
  *(_OWORD *)&v2->extradata = 0;
  v2->height = 0;
  *(_OWORD *)&v2->pix_fmt = xmmword_3E5FC0;
  v2->opaque = 0;
  if ( codec )
  {
    v2->codec_type = codec->type;
    v2->codec = codec;
    v2->codec_id = codec->id;
    if ( codec->on_alloc(v2) )
    {
      RBX::RVideo::rv_free(v2);
      return 0;
    }
  }
  return v2;
}


// Address: 0x22a5ff0 | Name: _ZN3RBX6RVideo29rvcodec_get_context_defaults3EPNS0_14RVCodecContextEPKNS0_7RVCodecE
int __fastcall RBX::RVideo::rvcodec_get_context_defaults3(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVCodec *codec)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_get_context_defaults3", 0);
  codecContext->codec_type = RBX::RVideo::RVMediaType::RVMEDIA_TYPE_UNKNOWN;
  codecContext->codec = 0;
  codecContext->codec_id = RBX::RVideo::RVCodecID::RV_CODEC_ID_NONE;
  *(_OWORD *)&codecContext->extradata = 0;
  codecContext->height = 0;
  *(_OWORD *)&codecContext->pix_fmt = xmmword_3E5FC0;
  codecContext->opaque = 0;
  if ( !codec )
    return 0;
  codecContext->codec_type = codec->type;
  codecContext->codec = codec;
  codecContext->codec_id = codec->id;
  return codec->on_alloc(codecContext);
}


// Address: 0x22a6080 | Name: _ZN3RBX6RVideo20rvcodec_free_contextEPPNS0_14RVCodecContextE
void __fastcall RBX::RVideo::rvcodec_free_context(RBX::RVideo::RVCodecContext **codecContext)
{
  RBX::RVideo::RVCodecContext *v2; // rdi
  const RBX::RVideo::RVCodec *codec; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_free_context", 0);
  if ( codecContext )
  {
    v2 = *codecContext;
    if ( *codecContext )
    {
      codec = v2->codec;
      if ( codec )
      {
        ((void (*)(void))codec->on_free)();
        v2 = *codecContext;
      }
      if ( v2->extradata )
      {
        RBX::RVideo::rv_free(v2->extradata);
        v2 = *codecContext;
      }
      RBX::RVideo::rv_free(v2);
      *codecContext = 0;
    }
  }
}


// Address: 0x22a60e0 | Name: _ZN3RBX6RVideo24rvcodec_parameters_allocEv
RBX::RVideo::RVCodecParameters *__cdecl RBX::RVideo::rvcodec_parameters_alloc()
{
  return (RBX::RVideo::RVCodecParameters *)RBX::RVideo::rv_mallocz(0x28u);
}


// Address: 0x22a60f0 | Name: _ZN3RBX6RVideo23rvcodec_parameters_freeEPPNS0_17RVCodecParametersE
void __fastcall RBX::RVideo::rvcodec_parameters_free(RBX::RVideo::RVCodecParameters **par)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_parameters_free", 0);
  RBX::RVideo::rv_free((*par)->extradata);
  RBX::RVideo::rv_free(*par);
  *par = 0;
}


// Address: 0x22a6130 | Name: _ZN3RBX6RVideo23rvcodec_parameters_copyEPNS0_17RVCodecParametersEPKS1_
int __fastcall RBX::RVideo::rvcodec_parameters_copy(
        RBX::RVideo::RVCodecParameters *dst,
        const RBX::RVideo::RVCodecParameters *src)
{
  int result; // eax
  int extradata_size; // eax
  uint8_t *extradata; // rdi
  uint8_t *v6; // rax

  result = -2147483645;
  if ( dst && src )
  {
    dst->codec_id = src->codec_id;
    dst->codec_type = src->codec_type;
    extradata_size = src->extradata_size;
    dst->extradata_size = extradata_size;
    extradata = dst->extradata;
    if ( extradata )
    {
      RBX::RVideo::rv_free(extradata);
      extradata_size = dst->extradata_size;
    }
    if ( !extradata_size )
      goto LABEL_8;
    v6 = (uint8_t *)RBX::RVideo::rv_malloc(extradata_size);
    dst->extradata = v6;
    if ( v6 )
    {
      memcpy(v6, src->extradata, dst->extradata_size);
LABEL_8:
      *(_OWORD *)&dst->width = *(_OWORD *)&src->width;
      return 0;
    }
    return -2147483644;
  }
  return result;
}


// Address: 0x22a61b0 | Name: _ZN3RBX6RVideo29rvcodec_parameters_to_contextEPNS0_14RVCodecContextEPKNS0_17RVCodecParametersE
int __fastcall RBX::RVideo::rvcodec_parameters_to_context(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVCodecParameters *codecParameters)
{
  int v3; // ebp
  uint8_t *extradata; // rdi
  uint8_t *v5; // rax
  size_t extradata_size; // rdx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_parameters_to_context", 0);
  v3 = -2147483645;
  if ( codecContext && codecParameters )
  {
    codecContext->width = codecParameters->width;
    codecContext->height = codecParameters->height;
    codecContext->channels = codecParameters->channels;
    codecContext->sample_rate = codecParameters->sample_rate;
    extradata = codecContext->extradata;
    if ( extradata )
    {
      RBX::RVideo::rv_free(extradata);
      codecContext->extradata = 0;
      codecContext->extradata_size = 0;
    }
    v3 = 0;
    if ( codecParameters->extradata )
    {
      v5 = (uint8_t *)RBX::RVideo::rv_mallocz(codecParameters->extradata_size);
      codecContext->extradata = v5;
      extradata_size = codecParameters->extradata_size;
      codecContext->extradata_size = extradata_size;
      memcpy(v5, codecParameters->extradata, extradata_size);
    }
  }
  return v3;
}


// Address: 0x22a6250 | Name: _ZN3RBX6RVideo13rvcodec_open2EPNS0_14RVCodecContextEPKNS0_7RVCodecEPPNS0_12RVDictionaryE
int __fastcall RBX::RVideo::rvcodec_open2(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVCodec *codec,
        RBX::RVideo::RVDictionary **options)
{
  const RBX::RVideo::RVCodec *v3; // r14
  int result; // eax
  const RBX::RVideo::RVCodec *v5; // rcx

  v3 = codec;
  if ( byte_2B0E7F0 )
  {
    codec = (const RBX::RVideo::RVCodec *)"rvcodec_open2";
    FLog::FastLog(byte_2B0E7F0, "rvcodec_open2", 0);
  }
  result = -2147483645;
  if ( codecContext )
  {
    v5 = codecContext->codec;
    if ( v5 )
    {
      if ( v5 == v3 || !v3 )
        return ((int (__fastcall *)(RBX::RVideo::RVCodecContext *, const RBX::RVideo::RVCodec *, RBX::RVideo::RVDictionary **))v5->init)(
                 codecContext,
                 codec,
                 options);
    }
    else
    {
      result = -2147483638;
      if ( v3 )
      {
        if ( byte_2B0E7F0 )
        {
          codec = (const RBX::RVideo::RVCodec *)"rvcodec_get_context_defaults3";
          FLog::FastLog(byte_2B0E7F0, "rvcodec_get_context_defaults3", 0);
        }
        *(_OWORD *)&codecContext->extradata = 0;
        codecContext->height = 0;
        *(_OWORD *)&codecContext->pix_fmt = xmmword_3E5FC0;
        codecContext->opaque = 0;
        codecContext->codec_type = v3->type;
        codecContext->codec = v3;
        codecContext->codec_id = v3->id;
        result = ((__int64 (__fastcall *)(RBX::RVideo::RVCodecContext *, const RBX::RVideo::RVCodec *, RBX::RVideo::RVDictionary **))v3->on_alloc)(
                   codecContext,
                   codec,
                   options);
        if ( !result )
        {
          v5 = codecContext->codec;
          result = -2147483638;
          if ( v5 )
            return ((int (__fastcall *)(RBX::RVideo::RVCodecContext *, const RBX::RVideo::RVCodec *, RBX::RVideo::RVDictionary **))v5->init)(
                     codecContext,
                     codec,
                     options);
        }
      }
    }
  }
  return result;
}


// Address: 0x22a6320 | Name: _ZN3RBX6RVideo13rvcodec_closeEPNS0_14RVCodecContextE
int __fastcall RBX::RVideo::rvcodec_close(RBX::RVideo::RVCodecContext *codecContext)
{
  const RBX::RVideo::RVCodec *codec; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_close", 0);
  if ( codecContext && (codec = codecContext->codec) != 0 )
    return codec->close(codecContext);
  else
    return 0;
}


// Address: 0x22a6360 | Name: _ZN3RBX6RVideo19rvcodec_send_packetEPNS0_14RVCodecContextEPKNS0_8RVPacketE
int __fastcall RBX::RVideo::rvcodec_send_packet(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVPacket *pkt)
{
  const RBX::RVideo::RVCodec *codec; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_send_packet", 0);
  if ( !codecContext )
    return -2147483645;
  codec = codecContext->codec;
  if ( codec )
    return codec->send_packet(codecContext, pkt);
  else
    return 0;
}


// Address: 0x22a63c0 | Name: _ZN3RBX6RVideo21rvcodec_receive_frameEPNS0_14RVCodecContextEPNS0_7RVFrameE
int __fastcall RBX::RVideo::rvcodec_receive_frame(
        RBX::RVideo::RVCodecContext *codecContext,
        RBX::RVideo::RVFrame *frame)
{
  int result; // eax
  const RBX::RVideo::RVCodec *codec; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_receive_frame", 0);
  result = -2147483645;
  if ( codecContext && frame )
  {
    codec = codecContext->codec;
    if ( codec )
      return codec->receive_frame(codecContext, frame);
    else
      return 0;
  }
  return result;
}


// Address: 0x22a6420 | Name: _ZN3RBX6RVideo21rvcodec_flush_buffersEPNS0_14RVCodecContextE
void __fastcall RBX::RVideo::rvcodec_flush_buffers(RBX::RVideo::RVCodecContext *codecContext)
{
  const RBX::RVideo::RVCodec *codec; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvcodec_flush_buffers", 0);
  if ( codecContext )
  {
    codec = codecContext->codec;
    if ( codec )
      codec->flush(codecContext);
  }
}


// Address: 0x22a6460 | Name: _ZN3RBX6RVideo15rv_packet_unrefEPNS0_8RVPacketE
void __fastcall RBX::RVideo::rv_packet_unref(RBX::RVideo::RVPacket *pkt)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_packet_unref", 0);
  RBX::RVideo::rv_free(pkt->data);
  pkt->data = 0;
  pkt->size = 0;
}


