// Address: 0x22a79d0 | Name: _ZN3RBX14RVideoInternal12getOpusCodecEv
RBX::RVideo::RVCodec *__cdecl RBX::RVideoInternal::getOpusCodec()
{
  return &stru_2870630;
}


// Address: 0x22a79e0 | Name: _ZN3RBX14RVideoInternalL13opus_on_allocEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::opus_on_alloc(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_on_alloc", 0);
  if ( !codecContext )
    return -2147483645;
  result = -2147483645;
  if ( codecContext->codec )
    return 0;
  return result;
}


// Address: 0x22a7a20 | Name: _ZN3RBX14RVideoInternalL12opus_on_freeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::opus_on_free(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_on_free", 0);
  result = -2147483645;
  if ( codecContext )
    return 0;
  return result;
}


// Address: 0x22a7a60 | Name: _ZN3RBX14RVideoInternalL9opus_initEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::opus_init(RBX::RVideo::RVCodecContext *codecContext)
{
  __int64 v1; // rax
  int result; // eax
  RBX::RVideoInternal::opus_state *v3; // rbx
  OpusMSDecoder *v4; // rax
  int error[5]; // [rsp+0h] [rbp-14h] BYREF

  error[0] = HIDWORD(v1);
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_init", 0);
  error[0] = 0;
  result = -2147483645;
  if ( codecContext && codecContext->codec )
  {
    v3 = (RBX::RVideoInternal::opus_state *)operator new(0x40u);
    *(_OWORD *)((char *)&v3->packets.__start_ + 1) = 0;
    *(_OWORD *)&v3->packets.__map_.__end_cap_.__value_ = 0;
    *(_OWORD *)&v3->packets.__map_.__begin_ = 0;
    *(_OWORD *)&v3->decoder = 0;
    v4 = opus_multistream_decoder_create(codecContext->sample_rate, codecContext->channels, 1, 1, &mapping, error);
    if ( v4 )
    {
      v3->decoder = v4;
      codecContext->opaque = v3;
      codecContext->sample_fmt = RBX::RVideo::RVSampleFormat::RV_SAMPLE_FMT_S16;
      return 0;
    }
    else
    {
      RBX::RVideoInternal::opus_state::~opus_state(v3);
      operator delete(v3);
      return -2147483644;
    }
  }
  return result;
}


// Address: 0x22a7b20 | Name: _ZN3RBX14RVideoInternalL10opus_closeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::opus_close(RBX::RVideo::RVCodecContext *codecContext)
{
  RBX::RVideoInternal::opus_state *opaque; // r12
  int v3; // r14d
  RBX::RVideo::RVPacket **begin; // rsi
  std::__deque_base<RBX::RVideo::RVPacket>::size_type start; // rcx
  RBX::RVideo::RVPacket **v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r13
  void *v9; // rdi

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_close", 0);
  if ( !codecContext )
    return -2147483645;
  opaque = (RBX::RVideoInternal::opus_state *)codecContext->opaque;
  v3 = 0;
  if ( opaque )
  {
    opus_multistream_decoder_destroy(opaque->decoder);
    begin = opaque->packets.__map_.__begin_;
    start = opaque->packets.__start_;
    if ( opaque->packets.__map_.__end_ != begin )
    {
      v6 = &begin[start / 0x66];
      v7 = (unsigned __int64)&(*v6)[start % 0x66];
      v8 = (unsigned __int64)&begin[(opaque->packets.__size_.__value_ + start) / 0x66][(opaque->packets.__size_.__value_
                                                                                      + start)
                                                                                     % 0x66];
      while ( v8 != v7 )
      {
        v9 = *(void **)(v7 + 8);
        if ( v9 )
          RBX::RVideo::rv_free(v9);
        v7 += 40LL;
        if ( v7 - (_QWORD)*v6 == 4080 )
        {
          v7 = (unsigned __int64)v6[1];
          ++v6;
        }
      }
    }
    RBX::RVideoInternal::opus_state::~opus_state(opaque);
    operator delete(opaque);
    codecContext->opaque = 0;
  }
  return v3;
}


// Address: 0x22a7c50 | Name: _ZN3RBX14RVideoInternalL16opus_send_packetEPNS_6RVideo14RVCodecContextEPKNS1_8RVPacketE
int __fastcall RBX::RVideoInternal::opus_send_packet(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVPacket *pkt)
{
  int v2; // ecx
  char *opaque; // rbx
  int64_t pts; // r12
  void *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int128 v12; // [rsp+0h] [rbp-38h]
  int64_t duration; // [rsp+10h] [rbp-28h]

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_send_packet", 0);
  v2 = -2147483645;
  if ( codecContext )
  {
    opaque = (char *)codecContext->opaque;
    if ( opaque )
    {
      if ( pkt )
      {
        pts = pkt->pts;
        duration = pkt->duration;
        v12 = *(_OWORD *)&pkt->size;
        if ( pkt->data )
        {
          v5 = RBX::RVideo::rv_malloc(pkt->size);
          memcpy(v5, pkt->data, pkt->size);
        }
        else
        {
          v5 = 0;
        }
        v6 = *((_QWORD *)opaque + 2);
        v7 = *((_QWORD *)opaque + 3);
        v8 = 102 * ((v7 - v6) >> 3) - 1;
        if ( v7 == v6 )
          v8 = *((_QWORD *)opaque + 3) - v6;
        v9 = *((_QWORD *)opaque + 5) + *((_QWORD *)opaque + 6);
        if ( v8 == v9 )
        {
          std::deque<RBX::RVideo::RVPacket>::__add_back_capacity((std::deque<RBX::RVideo::RVPacket> *)(opaque + 8));
          v6 = *((_QWORD *)opaque + 2);
          v7 = *((_QWORD *)opaque + 3);
          v9 = *((_QWORD *)opaque + 6) + *((_QWORD *)opaque + 5);
        }
        v2 = 0;
        if ( v7 == v6 )
          v10 = 0;
        else
          v10 = *(_QWORD *)(v6 + 8 * (v9 / 0x66)) + 40 * (v9 % 0x66);
        *(_QWORD *)v10 = pts;
        *(_QWORD *)(v10 + 8) = v5;
        *(_QWORD *)(v10 + 32) = duration;
        *(_OWORD *)(v10 + 16) = v12;
        ++*((_QWORD *)opaque + 6);
      }
      else
      {
        v2 = -2147483647;
        if ( !opaque[56] )
        {
          opaque[56] = 1;
          return 0;
        }
      }
    }
  }
  return v2;
}


// Address: 0x22a7da0 | Name: _ZN3RBX14RVideoInternalL18opus_receive_frameEPNS_6RVideo14RVCodecContextEPNS1_7RVFrameE
int __fastcall RBX::RVideoInternal::opus_receive_frame(
        RBX::RVideo::RVCodecContext *codecContext,
        RBX::RVideo::RVFrame *frame)
{
  int result; // eax
  char *opaque; // rbp
  opus_int16 *v4; // rax
  __int64 v5; // r13
  unsigned __int64 v6; // r12
  int v7; // r15d
  __m128i v8; // xmm0
  void **v9; // rax
  opus_int16 *ptr; // [rsp+0h] [rbp-38h]

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_receive_frame", 0);
  result = -2147483645;
  if ( codecContext )
  {
    if ( frame )
    {
      opaque = (char *)codecContext->opaque;
      if ( opaque )
      {
        if ( *((_QWORD *)opaque + 6) )
        {
          v4 = (opus_int16 *)RBX::RVideo::rv_malloc(11520LL * codecContext->channels);
          if ( v4 )
          {
            v5 = *(_QWORD *)(*((_QWORD *)opaque + 2) + 8 * (*((_QWORD *)opaque + 5) / 0x66uLL));
            v6 = 5 * (*((_QWORD *)opaque + 5) % 0x66uLL);
            ptr = v4;
            v7 = opus_multistream_decode(
                   *(OpusMSDecoder **)opaque,
                   *(const unsigned __int8 **)(v5 + 40 * (*((_QWORD *)opaque + 5) % 0x66uLL) + 8),
                   *(_DWORD *)(v5 + 40 * (*((_QWORD *)opaque + 5) % 0x66uLL) + 16),
                   v4,
                   5760,
                   0);
            RBX::RVideo::rv_free(*(void **)(v5 + 8 * v6 + 8));
            *(_QWORD *)(v5 + 8 * v6 + 8) = 0;
            v8 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)(opaque + 40)), (__m128i)xmmword_3E67C0);
            v9 = (void **)*((_QWORD *)opaque + 2);
            *(__m128i *)(opaque + 40) = v8;
            if ( v8.m128i_i64[0] >= 0xCCuLL )
            {
              operator delete(*v9);
              *((_QWORD *)opaque + 2) += 8LL;
              *((_QWORD *)opaque + 5) -= 102LL;
            }
            if ( v7 < 0 )
            {
              RBX::RVideo::rv_free(ptr);
              return -2147483641;
            }
            else
            {
              frame->data[0] = (uint8_t *)ptr;
              frame->extended_data = (uint8_t **)frame;
              *(_QWORD *)&frame->width = 0;
              frame->nb_samples = v7;
              frame->format = codecContext->sample_fmt;
              frame->pts = *(_QWORD *)(v5 + 8 * v6);
              frame->channels = codecContext->channels;
              return 0;
            }
          }
          else
          {
            return -2147483644;
          }
        }
        else
        {
          return (opaque[56] == 0) - 0x7FFFFFFF;
        }
      }
    }
  }
  return result;
}


// Address: 0x22a7f20 | Name: _ZN3RBX14RVideoInternalL10opus_flushEPNS_6RVideo14RVCodecContextE
void __fastcall RBX::RVideoInternal::opus_flush(RBX::RVideo::RVCodecContext *codecContext)
{
  _BYTE *opaque; // r15
  __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  _QWORD *v4; // r14
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r15
  void *v7; // rdi

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "opus_flush", 0);
  if ( codecContext )
  {
    opaque = codecContext->opaque;
    if ( opaque )
    {
      opaque[56] = 0;
      opus_multistream_decoder_ctl(*(OpusMSDecoder **)opaque, 4028);
      v2 = *((_QWORD *)opaque + 2);
      v3 = *((_QWORD *)opaque + 5);
      if ( *((_QWORD *)opaque + 3) != v2 )
      {
        v4 = (_QWORD *)(v2 + 8 * (v3 / 0x66));
        v5 = *v4 + 40 * (v3 % 0x66);
        v6 = *(_QWORD *)(v2 + 8 * ((*((_QWORD *)opaque + 6) + v3) / 0x66))
           + 40 * ((*((_QWORD *)opaque + 6) + v3) % 0x66);
        while ( v6 != v5 )
        {
          v7 = *(void **)(v5 + 8);
          if ( v7 )
            RBX::RVideo::rv_free(v7);
          v5 += 40LL;
          if ( v5 - *v4 == 4080 )
          {
            v5 = v4[1];
            ++v4;
          }
        }
      }
    }
  }
}


// Address: 0x22a8010 | Name: _ZN3RBX14RVideoInternal10opus_stateD2Ev
void __fastcall RBX::RVideoInternal::opus_state::~opus_state(RBX::RVideoInternal::opus_state *this)
{
  std::__split_buffer<RBX::RVideo::RVPacket *>::pointer begin; // rbx
  std::__split_buffer<RBX::RVideo::RVPacket *>::pointer end; // r15
  std::__deque_base<RBX::RVideo::RVPacket>::size_type start; // r9
  RBX::RVideo::RVPacket **v5; // rdi
  unsigned __int64 v6; // rcx
  std::__compressed_pair<unsigned long> *p_size; // r8
  unsigned __int64 v8; // rsi
  std::__deque_base<RBX::RVideo::RVPacket>::size_type v9; // rax
  std::__split_buffer<RBX::RVideo::RVPacket *>::pointer v10; // rcx
  std::__split_buffer<RBX::RVideo::RVPacket *>::pointer v11; // rax
  std::__split_buffer<RBX::RVideo::RVPacket *>::pointer first; // rdi

  begin = this->packets.__map_.__begin_;
  end = this->packets.__map_.__end_;
  start = this->packets.__start_;
  if ( end == begin )
  {
    p_size = &this->packets.__size_;
  }
  else
  {
    v5 = &begin[start / 0x66];
    v6 = (unsigned __int64)&(*v5)[start % 0x66];
    p_size = &this->packets.__size_;
    while ( &begin[(this->packets.__size_.__value_ + start) / 0x66][(this->packets.__size_.__value_ + start) % 0x66] != (RBX::RVideo::RVPacket *)v6 )
    {
      v6 += 40LL;
      if ( v6 - (_QWORD)*v5 == 4080 )
      {
        v6 = (unsigned __int64)v5[1];
        ++v5;
      }
    }
  }
  p_size->__value_ = 0;
  v8 = end - begin;
  if ( v8 >= 3 )
  {
    do
    {
      operator delete(*begin);
      end = this->packets.__map_.__end_;
      begin = this->packets.__map_.__begin_ + 1;
      this->packets.__map_.__begin_ = begin;
      v8 = end - begin;
    }
    while ( v8 > 2 );
  }
  if ( v8 == 1 )
  {
    v9 = 51;
    goto LABEL_13;
  }
  if ( v8 == 2 )
  {
    v9 = 102;
LABEL_13:
    this->packets.__start_ = v9;
  }
  if ( begin != end )
  {
    do
      operator delete(*begin++);
    while ( end != begin );
    v10 = this->packets.__map_.__begin_;
    v11 = this->packets.__map_.__end_;
    if ( v11 != v10 )
      this->packets.__map_.__end_ = (std::__split_buffer<RBX::RVideo::RVPacket *>::pointer)((char *)v11
                                                                                          + (~((char *)(v11 - 1)
                                                                                             - (char *)v10)
                                                                                           & 0xFFFFFFFFFFFFFFF8LL));
  }
  first = this->packets.__map_.__first_;
  if ( first )
    operator delete(first);
}


