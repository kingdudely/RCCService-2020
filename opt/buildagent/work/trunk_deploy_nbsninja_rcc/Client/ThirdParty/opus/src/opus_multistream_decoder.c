// Address: 0x24a17c0 | Name: opus_multistream_decoder_get_size
opus_int32 __fastcall opus_multistream_decoder_get_size(int nb_streams, int nb_coupled_streams)
{
  opus_int32 result; // eax
  int size; // ebp

  result = 0;
  if ( nb_streams > 0 && nb_streams >= nb_coupled_streams && nb_coupled_streams >= 0 )
  {
    size = opus_decoder_get_size(2);
    return (nb_streams - nb_coupled_streams) * ((opus_decoder_get_size(1) + 7) & 0xFFFFFFF8)
         + nb_coupled_streams * ((size + 7) & 0xFFFFFFF8)
         + 272;
  }
  return result;
}


// Address: 0x24a1810 | Name: opus_multistream_decoder_init
int __fastcall opus_multistream_decoder_init(
        OpusMSDecoder *st,
        opus_int32 Fs_0,
        int channels,
        int streams,
        int coupled_streams,
        const unsigned __int8 *mapping)
{
  int v6; // r14d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rdx
  __int128 v22; // xmm1
  OpusDecoder *p_nb_streams; // rbp
  int size; // r13d
  __int64 v25; // r13
  int v26; // ebx
  int v27; // eax
  int v28; // [rsp+0h] [rbp-34h]

  v6 = -1;
  if ( (unsigned int)(channels - 1) > 0xFE
    || 255 - coupled_streams < streams
    || coupled_streams < 0
    || streams <= 0
    || coupled_streams > streams )
  {
    return v6;
  }
  st->layout.nb_channels = channels;
  st->layout.nb_streams = streams;
  st->layout.nb_coupled_streams = coupled_streams;
  v10 = (unsigned int)channels;
  if ( (unsigned int)channels >= 0x20
    && (st->layout.mapping >= &mapping[channels] || &st->layout.mapping[channels] <= mapping) )
  {
    v11 = channels & 0xFFFFFFE0;
    v14 = ((unsigned __int8)((unsigned __int64)(v11 - 32) >> 5) + 1) & 3;
    if ( (unsigned __int64)(v11 - 32) >= 0x60 )
    {
      v16 = v14 - (((unsigned __int64)(v11 - 32) >> 5) + 1);
      v15 = 0;
      do
      {
        v17 = *(_OWORD *)&mapping[v15 + 16];
        *(_OWORD *)&st->layout.mapping[v15] = *(_OWORD *)&mapping[v15];
        *(_OWORD *)&st->layout.mapping[v15 + 16] = v17;
        v18 = *(_OWORD *)&mapping[v15 + 48];
        *(_OWORD *)&st->layout.mapping[v15 + 32] = *(_OWORD *)&mapping[v15 + 32];
        *(_OWORD *)&st->layout.mapping[v15 + 48] = v18;
        v19 = *(_OWORD *)&mapping[v15 + 80];
        *(_OWORD *)&st->layout.mapping[v15 + 64] = *(_OWORD *)&mapping[v15 + 64];
        *(_OWORD *)&st->layout.mapping[v15 + 80] = v19;
        v20 = *(_OWORD *)&mapping[v15 + 112];
        *(_OWORD *)&st->layout.mapping[v15 + 96] = *(_OWORD *)&mapping[v15 + 96];
        *(_OWORD *)&st->layout.mapping[v15 + 112] = v20;
        v15 += 128;
        v16 += 4;
      }
      while ( v16 );
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_25:
        if ( v11 == v10 )
          goto LABEL_26;
        goto LABEL_11;
      }
    }
    else
    {
      v15 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(v11 - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_25;
    }
    v21 = -v14;
    do
    {
      v22 = *(_OWORD *)&mapping[v15 + 16];
      *(_OWORD *)&st->layout.mapping[v15] = *(_OWORD *)&mapping[v15];
      *(_OWORD *)&st->layout.mapping[v15 + 16] = v22;
      v15 += 32;
      ++v21;
    }
    while ( v21 );
    goto LABEL_25;
  }
  v11 = 0;
LABEL_11:
  v12 = v10 + ~v11;
  if ( (v10 & 3) != 0 )
  {
    v13 = -(v10 & 3);
    do
    {
      st->layout.mapping[v11] = mapping[v11];
      ++v11;
      ++v13;
    }
    while ( v13 );
  }
  if ( v12 >= 3 )
  {
    do
    {
      st->layout.mapping[v11] = mapping[v11];
      st->layout.mapping[v11 + 1] = mapping[v11 + 1];
      st->layout.mapping[v11 + 2] = mapping[v11 + 2];
      st->layout.mapping[v11 + 3] = mapping[v11 + 3];
      v11 += 4;
    }
    while ( v10 != v11 );
  }
LABEL_26:
  if ( validate_layout(&st->layout) )
  {
    p_nb_streams = (OpusDecoder *)&st[1].layout.nb_streams;
    size = opus_decoder_get_size(2);
    v6 = 0;
    v28 = opus_decoder_get_size(1);
    if ( st->layout.nb_coupled_streams > 0 )
    {
      v25 = (int)((size + 7) & 0xFFFFFFF8);
      v26 = 0;
      while ( 1 )
      {
        v27 = opus_decoder_init(p_nb_streams, Fs_0, 2);
        if ( v27 )
          return v27;
        p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + v25);
        if ( ++v26 >= st->layout.nb_coupled_streams )
        {
          if ( v26 < st->layout.nb_streams )
            goto LABEL_34;
          return v6;
        }
      }
    }
    v26 = 0;
    if ( st->layout.nb_streams > 0 )
    {
LABEL_34:
      while ( 1 )
      {
        v27 = opus_decoder_init(p_nb_streams, Fs_0, 1);
        if ( v27 )
          break;
        p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + (int)((v28 + 7) & 0xFFFFFFF8));
        if ( ++v26 >= st->layout.nb_streams )
          return v6;
      }
      return v27;
    }
  }
  return v6;
}


// Address: 0x24a1ac0 | Name: opus_multistream_decoder_create
OpusMSDecoder *__fastcall opus_multistream_decoder_create(
        opus_int32 Fs_0,
        int channels,
        int streams,
        int coupled_streams,
        const unsigned __int8 *mapping,
        int *error)
{
  int v9; // r14d
  int size; // ebx
  int v11; // eax
  OpusMSDecoder *v12; // rax
  OpusMSDecoder *v13; // r14
  int v14; // eax

  if ( (unsigned int)(channels - 1) > 0xFE
    || 255 - coupled_streams < streams
    || coupled_streams < 0
    || streams <= 0
    || (v9 = streams - coupled_streams, streams < coupled_streams) )
  {
    if ( error )
      *error = -1;
    return 0;
  }
  size = opus_decoder_get_size(2);
  v11 = opus_decoder_get_size(1);
  v12 = (OpusMSDecoder *)malloc((int)(coupled_streams * ((size + 7) & 0xFFFFFFF8) + v9 * ((v11 + 7) & 0xFFFFFFF8) + 272));
  if ( !v12 )
  {
    if ( error )
      *error = -7;
    return 0;
  }
  v13 = v12;
  v14 = opus_multistream_decoder_init(v12, Fs_0, channels, streams, coupled_streams, mapping);
  if ( error )
    *error = v14;
  if ( v14 )
  {
    free(v13);
    return 0;
  }
  return v13;
}


// Address: 0x24a1bc0 | Name: opus_multistream_decode_native
int __fastcall opus_multistream_decode_native(
        OpusMSDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        void *pcm,
        opus_copy_channel_out_func copy_channel_out,
        int frame_size,
        int decode_fec,
        int soft_clip,
        void *user_data)
{
  __int64 v11; // rbx
  __int64 *v12; // r15
  opus_val16 *v13; // r13
  __int64 nb_streams; // rdx
  int v15; // ecx
  const unsigned __int8 *v16; // r12
  int v17; // ebx
  int v18; // r13d
  __int64 v19; // r15
  int v20; // eax
  unsigned int nb_samples; // eax
  bool v22; // cc
  void *v23; // r10
  const ChannelLayout *p_layout; // r15
  int v25; // edx
  const unsigned __int8 *v26; // r12
  OpusDecoder *v27; // rsi
  int v28; // ebx
  __int64 v29; // rax
  int left_channel; // ebx
  const ChannelLayout *v31; // r13
  void *v32; // r12
  int v33; // r14d
  void *i; // r15
  int v35; // edx
  const ChannelLayout *v36; // rdi
  int v37; // esi
  int right_channel; // eax
  int v39; // ebx
  int mono_channel; // ebx
  void *v41; // r12
  int v42; // r14d
  const ChannelLayout *v43; // rax
  __int64 nb_channels; // rsi
  __int64 v45; // rbx
  void *v46; // r12
  int v47; // r14d
  __int64 v50; // [rsp+0h] [rbp-110h] BYREF
  __int64 v51; // [rsp+8h] [rbp-108h]
  int coupled_size; // [rsp+10h] [rbp-100h]
  int mono_size; // [rsp+14h] [rbp-FCh]
  opus_val16 *v54; // [rsp+18h] [rbp-F8h]
  OpusDecoder *dec; // [rsp+20h] [rbp-F0h]
  __int64 packet_offset_0; // [rsp+28h] [rbp-E8h]
  void *pcma; // [rsp+30h] [rbp-E0h]
  opus_copy_channel_out_func copy_channel_outa; // [rsp+38h] [rbp-D8h]
  opus_val16 *v59; // [rsp+40h] [rbp-D0h]
  const unsigned __int8 *dataa; // [rsp+48h] [rbp-C8h]
  OpusMSDecoder *lena; // [rsp+50h] [rbp-C0h]
  __int64 *v62; // [rsp+58h] [rbp-B8h]
  __int64 frame_sizea; // [rsp+60h] [rbp-B0h]
  __int64 s; // [rsp+68h] [rbp-A8h]
  bool v65; // [rsp+73h] [rbp-9Dh]
  opus_int32 Fs_0; // [rsp+74h] [rbp-9Ch] BYREF
  opus_int32 v67; // [rsp+78h] [rbp-98h] BYREF
  unsigned __int8 out_toc; // [rsp+7Fh] [rbp-91h] BYREF
  opus_int32 packet_offset[24]; // [rsp+80h] [rbp-90h] BYREF
  unsigned __int64 v70; // [rsp+E0h] [rbp-30h]

  copy_channel_outa = copy_channel_out;
  pcma = pcm;
  v70 = __readfsqword(0x28u);
  validate_layout(&st->layout);
  if ( frame_size <= 0 )
    return -1;
  dataa = data;
  if ( opus_multistream_decoder_ctl(st, 4029, &Fs_0) )
    celt_fatal(
      "assertion failed: (opus_multistream_decoder_ctl(st, 4029, ((&Fs) + ((&Fs) - (opus_int32*)(&Fs))))) == OPUS_OK",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_multistream_decoder.c",
      206);
  v11 = (unsigned int)(3 * (Fs_0 / 25));
  if ( (int)v11 > frame_size )
    v11 = (unsigned int)frame_size;
  v12 = &v50;
  v13 = (opus_val16 *)((char *)&v50 - ((4LL * (unsigned int)(2 * v11) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  lena = st;
  dec = (OpusDecoder *)&st[1].layout.nb_streams;
  coupled_size = opus_decoder_get_size(2);
  mono_size = opus_decoder_get_size(1);
  if ( len < 0 )
    return -1;
  v59 = (opus_val16 *)((char *)&v50 - ((4LL * (unsigned int)(2 * v11) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( !len )
    goto LABEL_22;
  nb_streams = (unsigned int)lena->layout.nb_streams;
  v15 = -4;
  if ( 2 * (int)nb_streams - 1 <= len )
  {
    frame_sizea = v11;
    v62 = &v50;
    if ( (int)nb_streams <= 0 )
    {
      v15 = 0;
    }
    else
    {
      LODWORD(packet_offset_0) = Fs_0;
      LODWORD(v54) = nb_streams - 1;
      s = 0;
      v16 = dataa;
      v17 = 0;
      v18 = len;
      while ( 1 )
      {
        v15 = -4;
        if ( v18 <= 0 )
          break;
        v19 = nb_streams;
        v20 = opus_packet_parse_impl(v16, v18, (_DWORD)v54 != v17, &out_toc, 0, (opus_int16 *)packet_offset, 0, &v67);
        if ( v20 < 0 )
        {
          v15 = v20;
          break;
        }
        nb_samples = opus_packet_get_nb_samples(v16, v67, packet_offset_0);
        v15 = -4;
        nb_streams = v19;
        if ( !v17 || (_DWORD)s == nb_samples )
        {
          v16 += v67;
          v18 -= v67;
          ++v17;
          v15 = nb_samples;
          s = nb_samples;
          if ( v17 < (int)v19 )
            continue;
        }
        break;
      }
    }
    v12 = v62;
    v13 = v59;
    if ( v15 >= 0 )
    {
      v11 = frame_sizea;
      v22 = v15 <= (int)frame_sizea;
      v15 = -2;
      if ( v22 )
      {
LABEL_22:
        frame_sizea = v11;
        v62 = v12;
        v23 = user_data;
        p_layout = &lena->layout;
        v25 = lena->layout.nb_streams;
        if ( v25 > 0 )
        {
          v65 = len != 0;
          v54 = v13 + 1;
          LODWORD(s) = 0;
          v26 = dataa;
          v27 = dec;
          do
          {
            v28 = mono_size;
            if ( (int)s < p_layout->nb_coupled_streams )
              v28 = coupled_size;
            if ( len <= 0 && v65 )
              return -3;
            packet_offset[0] = 0;
            dec = v27;
            LODWORD(v29) = opus_decode_native(
                             v27,
                             v26,
                             len,
                             v13,
                             frame_sizea,
                             decode_fec,
                             s != v25 - 1,
                             packet_offset,
                             soft_clip);
            frame_sizea = v29;
            if ( (int)v29 <= 0 )
              return frame_sizea;
            dataa = v26;
            LODWORD(lena) = len;
            v51 = (int)((v28 + 7) & 0xFFFFFFF8);
            packet_offset_0 = packet_offset[0];
            if ( (int)s >= p_layout->nb_coupled_streams )
            {
              mono_channel = get_mono_channel(p_layout, s, -1);
              v31 = p_layout;
              v41 = pcma;
              v42 = frame_sizea;
              for ( i = user_data; mono_channel != -1; mono_channel = get_mono_channel(v31, s, mono_channel) )
                copy_channel_outa(v41, v31->nb_channels, mono_channel, v59, 1, v42, user_data);
            }
            else
            {
              left_channel = get_left_channel(p_layout, s, -1);
              v31 = p_layout;
              v32 = pcma;
              v33 = frame_sizea;
              for ( i = user_data; left_channel != -1; left_channel = get_left_channel(v31, s, left_channel) )
                copy_channel_outa(v32, v31->nb_channels, left_channel, v59, 2, v33, user_data);
              v35 = -1;
              v36 = v31;
              v37 = s;
              while ( 1 )
              {
                right_channel = get_right_channel(v36, v37, v35);
                v39 = right_channel;
                if ( right_channel == -1 )
                  break;
                copy_channel_outa(v32, v31->nb_channels, right_channel, v54, 2, v33, user_data);
                v36 = v31;
                v37 = s;
                v35 = v39;
              }
            }
            v27 = (OpusDecoder *)((char *)dec + v51);
            v26 = &dataa[packet_offset_0];
            len = (_DWORD)lena - packet_offset_0;
            v25 = v31->nb_streams;
            LODWORD(s) = s + 1;
            v43 = v31;
            v13 = v59;
            v23 = i;
            p_layout = v43;
          }
          while ( (int)s < v25 );
        }
        nb_channels = (unsigned int)p_layout->nb_channels;
        if ( (int)nb_channels <= 0 )
          return frame_sizea;
        v45 = 0;
        v46 = pcma;
        v47 = frame_sizea;
        do
        {
          if ( p_layout->mapping[v45] == 0xFF )
          {
            copy_channel_outa(v46, nb_channels, v45, 0, 0, v47, v23);
            v23 = user_data;
            nb_channels = (unsigned int)p_layout->nb_channels;
          }
          ++v45;
        }
        while ( v45 < (int)nb_channels );
        return v47;
      }
    }
  }
  return v15;
}


// Address: 0x24a2170 | Name: opus_multistream_decoder_ctl
int opus_multistream_decoder_ctl(OpusMSDecoder *st, int request, ...)
{
  va_list va; // [rsp+B0h] [rbp-28h] BYREF
  unsigned __int64 v4; // [rsp+D0h] [rbp-8h]

  va_start(va, request);
  v4 = __readfsqword(0x28u);
  return opus_multistream_decoder_ctl_va_list(st, request, va);
}


// Address: 0x24a2230 | Name: opus_multistream_decode
int __fastcall opus_multistream_decode(
        OpusMSDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_int16 *pcm,
        int frame_size,
        int decode_fec)
{
  return opus_multistream_decode_native(st, data, len, pcm, opus_copy_channel_out_short, frame_size, decode_fec, 1, 0);
}


// Address: 0x24a2260 | Name: opus_copy_channel_out_short
void __fastcall opus_copy_channel_out_short(
        void *dst,
        int dst_stride,
        int dst_channel,
        const opus_val16 *src,
        int src_stride,
        int frame_size,
        void *user_data)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  _WORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  char *v15; // rbx
  _WORD *v16; // rax
  __int64 v17; // rcx

  if ( !src )
  {
    if ( frame_size <= 0 )
      return;
    v11 = dst_channel;
    v12 = frame_size & 3;
    if ( (unsigned __int64)(unsigned int)frame_size - 1 >= 3 )
    {
      v14 = (unsigned int)frame_size - v12;
      v13 = 0;
      v15 = (char *)dst;
      do
      {
        *(_WORD *)&v15[2 * v11] = 0;
        *(_WORD *)&v15[2 * v11 + 2 * dst_stride] = 0;
        *(_WORD *)&v15[4 * dst_stride + 2 * v11] = 0;
        *(_WORD *)&v15[6 * dst_stride + 2 * v11] = 0;
        v13 += 4;
        v15 += 8 * dst_stride;
      }
      while ( v14 != v13 );
      if ( !v12 )
        return;
    }
    else
    {
      v13 = 0;
      if ( (frame_size & 3) == 0 )
        return;
    }
    v16 = (char *)dst + 2 * v11 + 2 * dst_stride * v13;
    v17 = -v12;
    do
    {
      *v16 = 0;
      v16 += dst_stride;
      ++v17;
    }
    while ( v17 );
    return;
  }
  if ( frame_size > 0 )
  {
    v7 = dst_stride;
    v8 = (unsigned int)frame_size;
    v9 = (char *)dst + 2 * dst_channel;
    v10 = 2 * v7;
    do
    {
      *v9 = (int)fminf(fmaxf(*src * 32768.0, -32768.0), 32767.0);
      src += src_stride;
      v9 = (_WORD *)((char *)v9 + v10);
      --v8;
    }
    while ( v8 );
  }
}


// Address: 0x24a2390 | Name: opus_multistream_decode_float
int __fastcall opus_multistream_decode_float(
        OpusMSDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_val16 *pcm,
        int frame_size,
        int decode_fec)
{
  return opus_multistream_decode_native(st, data, len, pcm, opus_copy_channel_out_float, frame_size, decode_fec, 0, 0);
}


// Address: 0x24a23c0 | Name: opus_copy_channel_out_float
void __fastcall opus_copy_channel_out_float(
        void *dst,
        int dst_stride,
        int dst_channel,
        const opus_val16 *src,
        int src_stride,
        int frame_size,
        void *user_data)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // r11
  opus_val16 *v17; // rdi
  _DWORD *v18; // rdi
  const opus_val16 *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r9
  char *v22; // rdx
  _DWORD *v23; // rax
  __int64 v24; // rcx
  const opus_val16 *v26; // [rsp+10h] [rbp-40h]
  __int64 v27; // [rsp+18h] [rbp-38h]

  if ( !src )
  {
    if ( frame_size <= 0 )
      return;
    v10 = dst_channel;
    v11 = frame_size & 3;
    if ( (unsigned __int64)(unsigned int)frame_size - 1 >= 3 )
    {
      v21 = (unsigned int)frame_size - v11;
      v12 = 0;
      v22 = (char *)dst;
      do
      {
        *(_DWORD *)&v22[4 * v10] = 0;
        *(_DWORD *)&v22[4 * v10 + 4 * dst_stride] = 0;
        *(_DWORD *)&v22[8 * dst_stride + 4 * v10] = 0;
        *(_DWORD *)&v22[12 * dst_stride + 4 * v10] = 0;
        v12 += 4;
        v22 += 16 * dst_stride;
      }
      while ( v21 != v12 );
      if ( !v11 )
        return;
    }
    else
    {
      v12 = 0;
      if ( (frame_size & 3) == 0 )
        return;
    }
    v23 = (char *)dst + 4 * v10 + 4 * dst_stride * v12;
    v24 = -v11;
    do
    {
      *v23 = 0;
      v23 += dst_stride;
      ++v24;
    }
    while ( v24 );
    return;
  }
  if ( frame_size > 0 )
  {
    v7 = dst_stride;
    v8 = frame_size & 3;
    v27 = v7;
    v26 = src;
    if ( (unsigned __int64)(unsigned int)frame_size - 1 >= 3 )
    {
      v13 = 4LL * dst_channel + 12 * v7;
      v14 = 16 * v7;
      v15 = 4LL * dst_channel + 8 * v7;
      v16 = v7 + dst_channel;
      v9 = 0;
      v17 = (opus_val16 *)dst;
      do
      {
        v17[dst_channel] = *src;
        v17[v16] = src[src_stride];
        *(opus_val16 *)((char *)v17 + v15) = src[2 * src_stride];
        *(opus_val16 *)((char *)v17 + v13) = src[3 * src_stride];
        v9 += 4;
        src += 4 * src_stride;
        v17 = (opus_val16 *)((char *)v17 + v14);
      }
      while ( (unsigned int)frame_size - v8 != v9 );
    }
    else
    {
      v9 = 0;
    }
    if ( (frame_size & 3) != 0 )
    {
      v18 = (char *)dst + 4 * dst_channel + 4 * v27 * v9;
      v19 = &v26[src_stride * v9];
      v20 = -v8;
      do
      {
        *v18 = *(_DWORD *)v19;
        v18 += v27;
        v19 += src_stride;
        ++v20;
      }
      while ( v20 );
    }
  }
}


// Address: 0x24a25b0 | Name: opus_multistream_decoder_ctl_va_list
int __fastcall opus_multistream_decoder_ctl_va_list(OpusMSDecoder *st, int request, __va_list_tag *ap)
{
  int size; // r15d
  OpusDecoder *p_nb_streams; // r13
  int result; // eax
  unsigned __int64 gp_offset; // rcx
  _QWORD *overflow_arg_area; // rax
  unsigned __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned __int64 v11; // rcx
  int *v12; // rax
  int v13; // ebx
  int nb_coupled_streams; // ebp
  int v15; // eax
  unsigned __int64 v16; // rcx
  _DWORD **v17; // rax
  int v18; // ebx
  int v19; // r14d
  int v20; // ebp
  int v21; // r15d
  bool v22; // cc
  _DWORD *v23; // rbp
  int v24; // ebx
  int v25; // r14d
  int v26; // eax
  int v27; // r9d
  OpusDecoder ***v28; // rdx
  OpusDecoder **v29; // r8
  int v30; // eax
  int v31; // edx
  int v32; // esi
  int v33; // r9d
  int v34; // ebp
  char *v35; // rbp
  int v36; // ebx
  char *v37; // rbx
  int v38; // ebp
  char *v39; // rbp
  int v40; // ebx
  int v41; // edx
  int v42; // edi
  int v43; // [rsp+Ch] [rbp-4Ch]
  unsigned int v44; // [rsp+18h] [rbp-40h]
  int v45; // [rsp+1Ch] [rbp-3Ch] BYREF
  unsigned __int64 v46; // [rsp+20h] [rbp-38h]

  v46 = __readfsqword(0x28u);
  size = opus_decoder_get_size(2);
  v43 = opus_decoder_get_size(1);
  p_nb_streams = (OpusDecoder *)&st[1].layout.nb_streams;
  result = -5;
  switch ( request )
  {
    case 4009:
    case 4029:
    case 4039:
    case 4045:
    case 4047:
      gp_offset = (int)ap->gp_offset;
      if ( gp_offset > 0x28 )
      {
        overflow_arg_area = ap->overflow_arg_area;
        ap->overflow_arg_area = overflow_arg_area + 1;
      }
      else
      {
        overflow_arg_area = (char *)ap->reg_save_area + gp_offset;
        ap->gp_offset = gp_offset + 8;
      }
      return opus_decoder_ctl((OpusDecoder *)&st[1].layout.nb_streams, request, *overflow_arg_area);
    case 4010:
    case 4011:
    case 4012:
    case 4013:
    case 4014:
    case 4015:
    case 4016:
    case 4017:
    case 4018:
    case 4019:
    case 4020:
    case 4021:
    case 4022:
    case 4023:
    case 4024:
    case 4025:
    case 4026:
    case 4027:
    case 4030:
    case 4032:
    case 4033:
    case 4035:
    case 4036:
    case 4037:
    case 4038:
    case 4040:
    case 4041:
    case 4042:
    case 4043:
    case 4044:
      return result;
    case 4028:
      if ( st->layout.nb_streams <= 0 )
        return 0;
      v13 = 0;
      while ( 1 )
      {
        nb_coupled_streams = st->layout.nb_coupled_streams;
        result = opus_decoder_ctl(p_nb_streams, 4028);
        if ( result )
          break;
        v15 = v43;
        if ( v13 < nb_coupled_streams )
          v15 = size;
        p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + (int)((v15 + 7) & 0xFFFFFFF8));
        if ( ++v13 >= st->layout.nb_streams )
          return 0;
      }
      return result;
    case 4031:
      v16 = (int)ap->gp_offset;
      if ( v16 > 0x28 )
      {
        v17 = (_DWORD **)ap->overflow_arg_area;
        ap->overflow_arg_area = v17 + 1;
      }
      else
      {
        v17 = (_DWORD **)((char *)ap->reg_save_area + v16);
        ap->gp_offset = v16 + 8;
      }
      v23 = *v17;
      if ( !*v17 )
        return -1;
      *v23 = 0;
      if ( st->layout.nb_streams <= 0 )
        return 0;
      v24 = 0;
      while ( 1 )
      {
        v25 = st->layout.nb_coupled_streams;
        result = opus_decoder_ctl(p_nb_streams, 4031, &v45);
        if ( result )
          break;
        v26 = size;
        if ( v24 >= v25 )
          v26 = v43;
        *v23 ^= v45;
        p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + (int)((v26 + 7) & 0xFFFFFFF8));
        if ( ++v24 >= st->layout.nb_streams )
          return 0;
      }
      return result;
    case 4034:
    case 4046:
      v9 = (int)ap->gp_offset;
      if ( v9 > 0x28 )
      {
        v10 = (unsigned int *)ap->overflow_arg_area;
        ap->overflow_arg_area = v10 + 2;
        if ( st->layout.nb_streams <= 0 )
          return 0;
      }
      else
      {
        v10 = (unsigned int *)((char *)ap->reg_save_area + v9);
        ap->gp_offset = v9 + 8;
        if ( st->layout.nb_streams <= 0 )
          return 0;
      }
      v44 = *v10;
      v18 = 0;
      while ( 1 )
      {
        v19 = size;
        v20 = v43;
        v21 = st->layout.nb_coupled_streams;
        result = opus_decoder_ctl(p_nb_streams, request, v44);
        if ( result )
          break;
        v22 = v18 < v21;
        size = v19;
        if ( v22 )
          v20 = v19;
        p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + (int)((v20 + 7) & 0xFFFFFFF8));
        if ( ++v18 >= st->layout.nb_streams )
          return 0;
      }
      return result;
    default:
      if ( request != 5122 )
        return result;
      v11 = (int)ap->gp_offset;
      if ( v11 > 0x28 )
      {
        v12 = (int *)ap->overflow_arg_area;
        ap->overflow_arg_area = v12 + 2;
      }
      else
      {
        v12 = (int *)((char *)ap->reg_save_area + v11);
        LODWORD(v11) = v11 + 8;
        ap->gp_offset = v11;
      }
      v27 = *v12;
      result = -1;
      if ( v27 < 0 || v27 >= st->layout.nb_streams )
        return result;
      if ( (unsigned int)v11 > 0x28 )
      {
        v28 = (OpusDecoder ***)ap->overflow_arg_area;
        ap->overflow_arg_area = v28 + 1;
      }
      else
      {
        v28 = (OpusDecoder ***)((char *)ap->reg_save_area + (int)v11);
        ap->gp_offset = v11 + 8;
      }
      v29 = *v28;
      if ( !*v28 )
        return result;
      if ( v27 <= 0 )
        goto LABEL_64;
      v30 = st->layout.nb_coupled_streams;
      v31 = v27 & 3;
      if ( (unsigned int)(v27 - 1) < 3 )
      {
        v32 = 0;
        if ( (v27 & 3) == 0 )
          goto LABEL_64;
        goto LABEL_60;
      }
      v33 = v27 - v31;
      v32 = 0;
      do
      {
        v34 = v43;
        if ( v32 < v30 )
          v34 = size;
        v35 = (char *)p_nb_streams + (int)((v34 + 7) & 0xFFFFFFF8);
        v36 = v43;
        if ( v32 + 1 < v30 )
          v36 = size;
        v37 = &v35[(v36 + 7) & 0xFFFFFFF8];
        v38 = v43;
        if ( v32 + 2 < v30 )
          v38 = size;
        v39 = &v37[(v38 + 7) & 0xFFFFFFF8];
        v40 = v43;
        if ( v32 + 3 < v30 )
          v40 = size;
        p_nb_streams = (OpusDecoder *)&v39[(v40 + 7) & 0xFFFFFFF8];
        v32 += 4;
      }
      while ( v33 != v32 );
      if ( v31 )
      {
LABEL_60:
        v41 = -v31;
        do
        {
          v42 = v43;
          if ( v32 < v30 )
            v42 = size;
          p_nb_streams = (OpusDecoder *)((char *)p_nb_streams + (int)((v42 + 7) & 0xFFFFFFF8));
          ++v32;
          ++v41;
        }
        while ( v41 );
      }
LABEL_64:
      *v29 = p_nb_streams;
      return 0;
  }
}


