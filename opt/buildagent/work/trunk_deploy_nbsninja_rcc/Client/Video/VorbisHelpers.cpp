// Address: 0x22a9880 | Name: _ZN3RBX14RVideoInternal14getVorbisCodecEv
RBX::RVideo::RVCodec *__cdecl RBX::RVideoInternal::getVorbisCodec()
{
  return &stru_2870688;
}


// Address: 0x22a9890 | Name: _ZN3RBX14RVideoInternalL15vorbis_on_allocEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vorbis_on_alloc(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_on_alloc", 0);
  if ( !codecContext )
    return -2147483645;
  result = -2147483645;
  if ( codecContext->codec )
    return 0;
  return result;
}


// Address: 0x22a98d0 | Name: _ZN3RBX14RVideoInternalL14vorbis_on_freeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vorbis_on_free(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_on_free", 0);
  result = -2147483645;
  if ( codecContext )
    return 0;
  return result;
}


// Address: 0x22a9910 | Name: _ZN3RBX14RVideoInternalL11vorbis_initEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vorbis_init(RBX::RVideo::RVCodecContext *codecContext)
{
  int v2; // ebx
  int *v3; // r13
  uint8_t *extradata; // rbp
  unsigned __int64 v5; // r9
  unsigned __int8 *v6; // rbp
  int v7; // ecx
  __int64 v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // ebx
  int v15; // edx
  int v16; // eax
  __int64 v17; // r15
  unsigned __int64 v18; // r12
  ogg_int64_t v19; // rax
  RBX::RVideo::RVCodecContext *v21; // [rsp+8h] [rbp-220h]
  ogg_packet op; // [rsp+10h] [rbp-218h] BYREF
  vorbis_comment vc; // [rsp+40h] [rbp-1E8h] BYREF
  _DWORD v24[114]; // [rsp+60h] [rbp-1C8h]

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_init", 0);
  v2 = -2147483645;
  if ( !codecContext || !codecContext->codec )
    return v2;
  v3 = (int *)operator new(0x1A0u);
  v3[98] = 0;
  *((_QWORD *)v3 + 50) = -1;
  *((_BYTE *)v3 + 408) = 0;
  codecContext->opaque = v3;
  vorbis_info_init((vorbis_info *)v3);
  vorbis_comment_init(&vc);
  extradata = codecContext->extradata;
  v5 = *extradata;
  v6 = extradata + 1;
  v7 = codecContext->extradata_size - 1;
  if ( !v5 )
  {
    v9 = 0;
    goto LABEL_19;
  }
  if ( (_BYTE)v5 == 1 )
  {
    v8 = 0;
  }
  else
  {
    v10 = v5 - (v5 & 1);
    v8 = 0;
    do
    {
      v24[v8] = 0;
      v11 = 0;
      do
      {
        v12 = *v6++;
        v11 += v12;
        v7 -= v12;
        v24[v8] = v11;
      }
      while ( v12 == 255 );
      v24[v8 | 1] = 0;
      v13 = 0;
      do
      {
        v14 = *v6++;
        v13 += v14;
        v7 -= v14;
        v24[v8 | 1] = v13;
      }
      while ( v14 == 255 );
      v8 += 2;
      v10 -= 2LL;
    }
    while ( v10 );
    if ( (v5 & 1) == 0 )
      goto LABEL_18;
  }
  v24[v8] = 0;
  v15 = 0;
  do
  {
    v16 = *v6++;
    v15 += v16;
    v7 -= v16;
    v24[v8] = v15;
  }
  while ( v16 == 255 );
LABEL_18:
  v9 = v5;
LABEL_19:
  v24[v5] = v7;
  v3[98] = 0;
  op.packet = v6;
  v17 = v24[0];
  op.bytes = v24[0];
  op.b_o_s = 1;
  *(_OWORD *)&op.e_o_s = 0;
  v3[98] = 1;
  op.packetno = 0;
  v2 = -2147483641;
  if ( !vorbis_synthesis_headerin((vorbis_info *)v3, &vc, &op) )
  {
    v21 = codecContext;
    v18 = 0;
    while ( v18 < v9 )
    {
      v6 += v17;
      v19 = v3[98];
      op.packet = v6;
      v17 = (int)v24[++v18];
      op.bytes = v17;
      op.b_o_s = v19 == 0;
      *(_OWORD *)&op.e_o_s = 0;
      v3[98] = v19 + 1;
      op.packetno = v19;
      if ( vorbis_synthesis_headerin((vorbis_info *)v3, &vc, &op) )
        return v2;
    }
    v2 = -2147483643;
    if ( !vorbis_synthesis_init((vorbis_dsp_state *)(v3 + 62), (vorbis_info *)v3) )
    {
      vorbis_block_init((vorbis_dsp_state *)(v3 + 62), (vorbis_block *)(v3 + 14));
      vorbis_comment_clear(&vc);
      v21->channels = v3[1];
      v21->sample_rate = v3[2];
      v21->sample_fmt = RBX::RVideo::RVSampleFormat::RV_SAMPLE_FMT_FLTP;
      return 0;
    }
  }
  return v2;
}


// Address: 0x22a9bd0 | Name: _ZN3RBX14RVideoInternalL12vorbis_closeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vorbis_close(RBX::RVideo::RVCodecContext *codecContext)
{
  char *opaque; // rbp
  int v2; // r14d

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_close", 0);
  if ( !codecContext )
    return -2147483645;
  opaque = (char *)codecContext->opaque;
  v2 = 0;
  if ( opaque )
  {
    vorbis_block_clear((vorbis_block *)(opaque + 56));
    vorbis_dsp_clear((vorbis_dsp_state *)(opaque + 248));
    vorbis_info_clear((vorbis_info *)opaque);
    operator delete(opaque);
    codecContext->opaque = 0;
  }
  return v2;
}


// Address: 0x22a9c50 | Name: _ZN3RBX14RVideoInternalL18vorbis_send_packetEPNS_6RVideo14RVCodecContextEPKNS1_8RVPacketE
int __fastcall RBX::RVideoInternal::vorbis_send_packet(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVPacket *pkt)
{
  int result; // eax
  int *opaque; // rbx
  __int64 v4; // rax
  ogg_packet v5; // [rsp+0h] [rbp-48h] BYREF

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_send_packet", 0);
  result = -2147483645;
  if ( codecContext )
  {
    opaque = (int *)codecContext->opaque;
    if ( opaque )
    {
      if ( !pkt )
      {
        result = -2147483647;
        if ( *((_BYTE *)opaque + 408) )
          return result;
        *((_BYTE *)opaque + 408) = 1;
        return 0;
      }
      v5.packet = pkt->data;
      v5.bytes = pkt->size;
      v4 = opaque[98];
      v5.b_o_s = v4;
      v5.e_o_s = 0;
      v5.granulepos = pkt->pts + pkt->duration;
      opaque[98] = v4 + 1;
      v5.packetno = v4;
      if ( vorbis_synthesis((vorbis_block *)(opaque + 14), &v5) )
      {
        if ( *((__int64 *)opaque + 50) < 0 )
          goto LABEL_12;
      }
      else
      {
        vorbis_synthesis_blockin((vorbis_dsp_state *)(opaque + 62), (vorbis_block *)(opaque + 14));
        if ( *((__int64 *)opaque + 50) < 0 )
LABEL_12:
          *((_QWORD *)opaque + 50) = pkt->pts;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x22a9d50 | Name: _ZN3RBX14RVideoInternalL20vorbis_receive_frameEPNS_6RVideo14RVCodecContextEPNS1_7RVFrameE
int __fastcall RBX::RVideoInternal::vorbis_receive_frame(
        RBX::RVideo::RVCodecContext *codecContext,
        RBX::RVideo::RVFrame *frame)
{
  int v2; // ebp
  char *opaque; // r13
  vorbis_dsp_state *v4; // rbp
  int v5; // r12d
  __int64 channels; // rax
  __int64 v7; // r15
  uint8_t *v8; // rax
  int64_t v9; // rcx
  float **v11; // [rsp+10h] [rbp-38h] BYREF

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_receive_frame", 0);
  v2 = -2147483645;
  if ( codecContext )
  {
    if ( frame )
    {
      RBX::RVideo::rv_frame_unref(frame);
      opaque = (char *)codecContext->opaque;
      if ( opaque )
      {
        v4 = (vorbis_dsp_state *)(opaque + 248);
        v5 = vorbis_synthesis_pcmout((vorbis_dsp_state *)(opaque + 248), &v11);
        LODWORD(channels) = codecContext->channels;
        if ( v5 && (int)channels > 0 )
        {
          v7 = 0;
          do
          {
            v8 = (uint8_t *)RBX::RVideo::rv_malloc(4LL * v5);
            frame->data[v7] = v8;
            memcpy(v8, v11[v7++], 4LL * v5);
            channels = codecContext->channels;
          }
          while ( v7 < channels );
          v4 = (vorbis_dsp_state *)(opaque + 248);
        }
        frame->extended_data = (uint8_t **)frame;
        *(_QWORD *)&frame->width = 0;
        frame->nb_samples = v5;
        frame->format = codecContext->sample_fmt;
        v9 = *((_QWORD *)opaque + 50);
        frame->pts = v9;
        frame->channels = channels;
        *((_QWORD *)opaque + 50) = v9 + v5;
        vorbis_synthesis_read(v4, v5);
        v2 = 0;
        if ( !v5 )
          return (opaque[408] == 0) - 0x7FFFFFFF;
      }
    }
  }
  return v2;
}


// Address: 0x22a9e90 | Name: _ZN3RBX14RVideoInternalL12vorbis_flushEPNS_6RVideo14RVCodecContextE
void __fastcall RBX::RVideoInternal::vorbis_flush(RBX::RVideo::RVCodecContext *codecContext)
{
  char *opaque; // rbx
  vorbis_dsp_state *v2; // r14
  vorbis_block *v3; // rbx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vorbis_flush", 0);
  if ( codecContext )
  {
    opaque = (char *)codecContext->opaque;
    if ( opaque )
    {
      opaque[408] = 0;
      v2 = (vorbis_dsp_state *)(opaque + 248);
      vorbis_synthesis_restart((vorbis_dsp_state *)(opaque + 248));
      v3 = (vorbis_block *)(opaque + 56);
      if ( !vorbis_block_clear(v3) )
        vorbis_block_init(v2, v3);
    }
  }
}


