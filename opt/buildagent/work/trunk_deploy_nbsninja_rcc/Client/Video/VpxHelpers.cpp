// Address: 0x22a9f10 | Name: _ZN3RBX14RVideoInternal16getVpxCodecIfaceEPKNS_6RVideo7RVCodecE
const vpx_codec_iface_t *__fastcall RBX::RVideoInternal::getVpxCodecIface(const RBX::RVideo::RVCodec *codec)
{
  if ( codec )
    return (const vpx_codec_iface_t *)codec->opaque;
  else
    return 0;
}


// Address: 0x22a9f20 | Name: _ZN3RBX14RVideoInternal15toRVPixelFormatE11vpx_img_fmt
RBX::RVideo::RVPixelFormat __fastcall RBX::RVideoInternal::toRVPixelFormat(vpx_img_fmt_t vpxFormat)
{
  return -(vpxFormat != vpx_img_fmt::VPX_IMG_FMT_I420);
}


// Address: 0x22a9f30 | Name: _ZN3RBX14RVideoInternal11getVp8CodecEv
RBX::RVideo::RVCodec *__cdecl RBX::RVideoInternal::getVp8Codec()
{
  return &stru_28706E0;
}


// Address: 0x22a9f40 | Name: _ZN3RBX14RVideoInternalL12vpx_on_allocEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vpx_on_alloc(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax
  _BYTE *v2; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_on_alloc", 0);
  result = -2147483645;
  if ( codecContext )
  {
    if ( codecContext->codec )
    {
      v2 = operator new(0x40u);
      v2[56] = 0;
      codecContext->opaque = v2;
      return 0;
    }
  }
  return result;
}


// Address: 0x22a9f90 | Name: _ZN3RBX14RVideoInternalL11vpx_on_freeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vpx_on_free(RBX::RVideo::RVCodecContext *codecContext)
{
  void *opaque; // rbp
  int v2; // r14d

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_on_free", 0);
  if ( !codecContext )
    return -2147483645;
  opaque = codecContext->opaque;
  v2 = sub_22CB1D0(opaque);
  if ( opaque )
    operator delete(opaque);
  codecContext->opaque = 0;
  return v2;
}


// Address: 0x22a9ff0 | Name: _ZN3RBX14RVideoInternalL8vpx_initEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vpx_init(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax
  const RBX::RVideo::RVCodec *codec; // rcx
  void *opaque; // rsi
  _BYTE *v5; // rdi
  _DWORD v6[6]; // [rsp+0h] [rbp-18h] BYREF

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_init", 0);
  result = -2147483645;
  if ( codecContext )
  {
    codec = codecContext->codec;
    if ( codec )
    {
      opaque = codec->opaque;
      if ( opaque )
      {
        v5 = codecContext->opaque;
        if ( v5 )
        {
          v5[56] = 0;
          v6[0] = 1;
          v6[1] = codecContext->width;
          v6[2] = codecContext->height;
          return ((int (__fastcall *)(_BYTE *, void *, _DWORD *, _QWORD, __int64))sub_22CAC80)(v5, opaque, v6, 0, 12);
        }
      }
    }
  }
  return result;
}


// Address: 0x22aa070 | Name: _ZN3RBX14RVideoInternalL9vpx_closeEPNS_6RVideo14RVCodecContextE
int __fastcall RBX::RVideoInternal::vpx_close(RBX::RVideo::RVCodecContext *codecContext)
{
  int result; // eax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_close", 0);
  result = -2147483645;
  if ( codecContext )
    return 0;
  return result;
}


// Address: 0x22aa0b0 | Name: _ZN3RBX14RVideoInternalL15vpx_send_packetEPNS_6RVideo14RVCodecContextEPKNS1_8RVPacketE
int __fastcall RBX::RVideoInternal::vpx_send_packet(
        RBX::RVideo::RVCodecContext *codecContext,
        const RBX::RVideo::RVPacket *pkt)
{
  int result; // eax
  _BYTE *opaque; // r14
  _QWORD *v5; // rax
  uint8_t *data; // rsi
  __int64 size; // rdx
  _BYTE *v8; // rdi
  _QWORD *v9; // rcx
  int v10; // ecx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_send_packet", 0);
  result = -2147483645;
  if ( codecContext )
  {
    opaque = codecContext->opaque;
    if ( opaque )
    {
      if ( pkt )
      {
        v5 = operator new(8u);
        *v5 = pkt->pts;
        data = pkt->data;
        size = (unsigned int)pkt->size;
        v8 = opaque;
        v9 = v5;
      }
      else
      {
        result = -2147483647;
        if ( opaque[56] )
          return result;
        opaque[56] = 1;
        data = 0;
        size = 0;
        v9 = 0;
        v8 = opaque;
      }
      v10 = sub_22CAE20(v8, data, size, v9, 0);
      result = -2147483641;
      if ( !v10 )
        return 0;
    }
  }
  return result;
}


// Address: 0x22aa150 | Name: _ZN3RBX14RVideoInternalL17vpx_receive_frameEPNS_6RVideo14RVCodecContextEPNS1_7RVFrameE
int __fastcall RBX::RVideoInternal::vpx_receive_frame(
        RBX::RVideo::RVCodecContext *codecContext,
        RBX::RVideo::RVFrame *frame)
{
  int result; // eax
  _BYTE *opaque; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  int64_t *v7; // rdi
  int64_t v8; // rbx
  int PlaneHeight; // eax
  int v10; // ecx
  int v11; // esi
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  int v15; // esi
  int v16; // r8d
  int v17; // eax
  int v18; // ecx
  int v19; // esi
  int v20; // r8d
  int v21; // eax
  int v22; // ecx
  int v23; // esi
  int v24; // r8d
  _QWORD v25[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_receive_frame", 0);
  result = -2147483645;
  if ( codecContext )
  {
    opaque = codecContext->opaque;
    if ( opaque )
    {
      v25[0] = 0;
      v5 = sub_22CAE70(opaque, v25);
      if ( v5 )
      {
        v6 = v5;
        RBX::RVideo::rv_frame_unref(frame);
        v7 = *(int64_t **)(v6 + 104);
        if ( v7 )
        {
          v8 = *v7;
          operator delete(v7);
        }
        else
        {
          v8 = 0;
        }
        frame->width = *(_DWORD *)(v6 + 24);
        frame->height = *(_DWORD *)(v6 + 28);
        frame->pts = v8;
        frame->channels = 0;
        frame->format = -(*(_DWORD *)v6 != 258);
        RBX::RVideo::rv_frame_get_buffer(frame, 0);
        if ( *(_QWORD *)(v6 + 48) )
        {
          PlaneHeight = RBX::RVideoInternal::getPlaneHeight((RBX::RVideo::RVPixelFormat)frame->format, frame->height, 0);
          v10 = *(_DWORD *)(v6 + 80);
          v11 = frame->linesize[0];
          v12 = frame->linesize[0];
          if ( v10 <= v11 )
            v12 = *(_DWORD *)(v6 + 80);
          RBX::RVideo::rv_image_copy_plane(frame->data[0], v11, *(const uint8_t **)(v6 + 48), v10, v12, PlaneHeight);
        }
        if ( *(_QWORD *)(v6 + 56) )
        {
          v13 = RBX::RVideoInternal::getPlaneHeight((RBX::RVideo::RVPixelFormat)frame->format, frame->height, 1);
          v14 = *(_DWORD *)(v6 + 84);
          v15 = frame->linesize[1];
          v16 = v15;
          if ( v14 <= v15 )
            v16 = *(_DWORD *)(v6 + 84);
          RBX::RVideo::rv_image_copy_plane(frame->data[1], v15, *(const uint8_t **)(v6 + 56), v14, v16, v13);
        }
        if ( *(_QWORD *)(v6 + 64) )
        {
          v17 = RBX::RVideoInternal::getPlaneHeight((RBX::RVideo::RVPixelFormat)frame->format, frame->height, 2);
          v18 = *(_DWORD *)(v6 + 88);
          v19 = frame->linesize[2];
          v20 = v19;
          if ( v18 <= v19 )
            v20 = *(_DWORD *)(v6 + 88);
          RBX::RVideo::rv_image_copy_plane(frame->data[2], v19, *(const uint8_t **)(v6 + 64), v18, v20, v17);
        }
        if ( *(_QWORD *)(v6 + 72) )
        {
          v21 = RBX::RVideoInternal::getPlaneHeight((RBX::RVideo::RVPixelFormat)frame->format, frame->height, 3);
          v22 = *(_DWORD *)(v6 + 92);
          v23 = frame->linesize[3];
          v24 = v23;
          if ( v22 <= v23 )
            v24 = *(_DWORD *)(v6 + 92);
          RBX::RVideo::rv_image_copy_plane(frame->data[3], v23, *(const uint8_t **)(v6 + 72), v22, v24, v21);
        }
        frame->extended_data = (uint8_t **)frame;
        return 0;
      }
      else
      {
        return (opaque[56] == 0) - 0x7FFFFFFF;
      }
    }
  }
  return result;
}


// Address: 0x22aa320 | Name: _ZN3RBX14RVideoInternalL9vpx_flushEPNS_6RVideo14RVCodecContextE
void __fastcall RBX::RVideoInternal::vpx_flush(RBX::RVideo::RVCodecContext *codecContext)
{
  _BYTE *opaque; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "vpx_flush", 0);
  if ( codecContext )
  {
    opaque = codecContext->opaque;
    if ( opaque )
      opaque[56] = 0;
  }
}


// Address: 0x22aa360 | Name: _ZN3RBX14RVideoInternal11getVp9CodecEv
RBX::RVideo::RVCodec *__cdecl RBX::RVideoInternal::getVp9Codec()
{
  return &stru_2870738;
}


