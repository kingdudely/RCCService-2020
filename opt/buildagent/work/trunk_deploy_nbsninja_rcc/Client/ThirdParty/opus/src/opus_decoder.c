// Address: 0x24a2ab0 | Name: opus_decoder_get_size
int __fastcall opus_decoder_get_size(int channels)
{
  int v1; // ebp
  int decSizeBytes; // [rsp+Ch] [rbp-1Ch] BYREF
  unsigned __int64 v4; // [rsp+10h] [rbp-18h]

  v4 = __readfsqword(0x28u);
  v1 = 0;
  if ( (unsigned int)(channels - 1) <= 1 && !silk_Get_Decoder_Size(&decSizeBytes) )
  {
    decSizeBytes = (decSizeBytes + 7) & 0xFFFFFFF8;
    return celt_decoder_get_size(channels) + decSizeBytes + 88;
  }
  return v1;
}


// Address: 0x24a2b20 | Name: opus_decoder_init
int __fastcall opus_decoder_init(OpusDecoder *st, opus_int32 Fs_0, int channels)
{
  int v4; // r13d
  size_t v5; // rdx
  int v6; // ebx
  int decSizeBytes; // [rsp+Ch] [rbp-3Ch] BYREF
  unsigned __int64 v9; // [rsp+10h] [rbp-38h]

  v9 = __readfsqword(0x28u);
  v4 = -1;
  if ( Fs_0 <= 15999 )
  {
    if ( Fs_0 != 8000 && Fs_0 != 12000 )
      return v4;
  }
  else if ( Fs_0 != 16000 && Fs_0 != 48000 && Fs_0 != 24000 )
  {
    return v4;
  }
  if ( (unsigned int)(channels - 1) <= 1 )
  {
    if ( silk_Get_Decoder_Size(&decSizeBytes) )
    {
      v5 = 0;
    }
    else
    {
      decSizeBytes = (decSizeBytes + 7) & 0xFFFFFFF8;
      v5 = celt_decoder_get_size(channels) + decSizeBytes + 88;
    }
    memset(st, 0, v5);
    v4 = -3;
    if ( !silk_Get_Decoder_Size(&decSizeBytes) )
    {
      decSizeBytes = (decSizeBytes + 7) & 0xFFFFFFF8;
      v6 = decSizeBytes;
      st->silk_dec_offset = 88;
      st->celt_dec_offset = v6 + 88;
      st->channels = channels;
      st->stream_channels = channels;
      st->Fs = Fs_0;
      st->DecControl.API_sampleRate = Fs_0;
      st->DecControl.nChannelsAPI = channels;
      if ( !silk_InitDecoder(&st[1]) && !celt_decoder_init((OpusCustomDecoder *)((char *)&st[1] + v6), Fs_0, channels) )
      {
        v4 = 0;
        opus_custom_decoder_ctl((OpusCustomDecoder *)((char *)&st[1] + v6), 10016, 0);
        st->prev_mode = 0;
        st->frame_size = (unsigned int)(2622 * ((unsigned __int16)Fs_0 >> 4)) >> 16;
        st->arch = 0;
      }
    }
  }
  return v4;
}


// Address: 0x24a2ca0 | Name: opus_decoder_create
OpusDecoder *__fastcall opus_decoder_create(opus_int32 Fs_0, int channels, int *error)
{
  size_t v5; // rdi
  OpusDecoder *v6; // rax
  OpusDecoder *v7; // rbx
  int v8; // eax
  int decSizeBytes; // [rsp+Ch] [rbp-2Ch] BYREF
  unsigned __int64 v11; // [rsp+10h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  if ( Fs_0 <= 15999 )
  {
    if ( Fs_0 != 8000 && Fs_0 != 12000 )
    {
LABEL_9:
      if ( error )
        *error = -1;
      return 0;
    }
  }
  else if ( Fs_0 != 16000 && Fs_0 != 48000 && Fs_0 != 24000 )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)(channels - 1) >= 2 )
    goto LABEL_9;
  if ( silk_Get_Decoder_Size(&decSizeBytes) )
  {
    v5 = 0;
  }
  else
  {
    decSizeBytes = (decSizeBytes + 7) & 0xFFFFFFF8;
    v5 = celt_decoder_get_size(channels) + decSizeBytes + 88;
  }
  v6 = (OpusDecoder *)malloc(v5);
  if ( !v6 )
  {
    if ( error )
      *error = -7;
    return 0;
  }
  v7 = v6;
  v8 = opus_decoder_init(v6, Fs_0, channels);
  if ( error )
    *error = v8;
  if ( v8 )
  {
    free(v7);
    return 0;
  }
  return v7;
}


// Address: 0x24a2da0 | Name: opus_decode_native
__int64 __fastcall opus_decode_native(
        OpusDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_val16 *pcm,
        int frame_size,
        unsigned int decode_fec,
        int self_delimited,
        opus_int32 *packet_offset,
        int soft_clip)
{
  int channels; // eax
  int v11; // r15d
  int Fs; // esi
  opus_int32 internalSampleRate; // ecx
  unsigned __int64 payloadSize_ms; // rax
  __int64 v17; // rcx
  int arch; // eax
  int v19; // r14d
  unsigned int v20; // ecx
  int v21; // ebp
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  bool v25; // zf
  int v26; // ecx
  const unsigned __int8 *v27; // rbp
  int v28; // r8d
  __int64 v29; // rbx
  __int64 v30; // r13
  int v31; // ebx
  int last_packet_duration; // r13d
  int v34; // [rsp+Ch] [rbp-BCh]
  int v35; // [rsp+10h] [rbp-B8h]
  int samples_per_frame; // [rsp+14h] [rbp-B4h]
  int v38; // [rsp+24h] [rbp-A4h]
  unsigned __int8 out_toc; // [rsp+2Bh] [rbp-9Dh] BYREF
  int payload_offset; // [rsp+2Ch] [rbp-9Ch] BYREF
  opus_int16 v41[48]; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-38h]

  v42 = __readfsqword(0x28u);
  channels = st->channels;
  if ( (unsigned int)(channels - 1) >= 2 )
    celt_fatal(
      "assertion failed: st->channels == 1 || st->channels == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      84);
  v11 = frame_size;
  Fs = st->Fs;
  if ( Fs <= 15999 )
  {
    if ( Fs != 8000 && Fs != 12000 )
LABEL_79:
      celt_fatal(
        "assertion failed: st->Fs == 48000 || st->Fs == 24000 || st->Fs == 16000 || st->Fs == 12000 || st->Fs == 8000",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
        85);
  }
  else if ( Fs != 16000 && Fs != 24000 && Fs != 48000 )
  {
    goto LABEL_79;
  }
  if ( st->DecControl.API_sampleRate != Fs )
    celt_fatal(
      "assertion failed: st->DecControl.API_sampleRate == st->Fs",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      86);
  internalSampleRate = st->DecControl.internalSampleRate;
  if ( internalSampleRate > 11999 )
  {
    if ( internalSampleRate != 12000 && internalSampleRate != 16000 )
LABEL_78:
      celt_fatal(
        "assertion failed: st->DecControl.internalSampleRate == 0 || st->DecControl.internalSampleRate == 16000 || st->De"
        "cControl.internalSampleRate == 12000 || st->DecControl.internalSampleRate == 8000",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
        87);
  }
  else if ( internalSampleRate && internalSampleRate != 8000 )
  {
    goto LABEL_78;
  }
  if ( st->DecControl.nChannelsAPI != channels )
    celt_fatal(
      "assertion failed: st->DecControl.nChannelsAPI == st->channels",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      88);
  if ( st->DecControl.nChannelsInternal >= 3u )
    celt_fatal(
      "assertion failed: st->DecControl.nChannelsInternal == 0 || st->DecControl.nChannelsInternal == 1 || st->DecControl"
      ".nChannelsInternal == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      89);
  payloadSize_ms = (unsigned int)st->DecControl.payloadSize_ms;
  if ( payloadSize_ms > 0x3C || (v17 = 0x1000010000100401LL, !_bittest64(&v17, payloadSize_ms)) )
    celt_fatal(
      "assertion failed: st->DecControl.payloadSize_ms == 0 || st->DecControl.payloadSize_ms == 10 || st->DecControl.payl"
      "oadSize_ms == 20 || st->DecControl.payloadSize_ms == 40 || st->DecControl.payloadSize_ms == 60",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      90);
  arch = st->arch;
  if ( arch < 0 )
    celt_fatal(
      "assertion failed: st->arch >= 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      92);
  if ( arch )
    celt_fatal(
      "assertion failed: st->arch <= OPUS_ARCHMASK",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      93);
  if ( (unsigned int)(st->stream_channels - 1) >= 2 )
    celt_fatal(
      "assertion failed: st->stream_channels == 1 || st->stream_channels == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      95);
  v19 = -1;
  if ( decode_fec <= 1
    && (data && len && !decode_fec || !(frame_size % (int)((unsigned int)(2622 * ((unsigned __int16)Fs >> 4)) >> 16))) )
  {
    if ( data && len )
    {
      if ( len >= 0 )
      {
        v20 = *data;
        if ( (v20 & 0x80u) != 0 )
        {
          v23 = (v20 >> 5) & 3;
          v24 = v23 + 1102;
          v25 = (_BYTE)v23 == 0;
          v26 = 1101;
          if ( !v25 )
            v26 = v24;
          v34 = v26;
          v35 = 1002;
        }
        else
        {
          v35 = ((v20 & 0x60) == 96) | 0x3E8;
          if ( (v20 & 0x60) == 0x60 )
            v34 = ((v20 & 0x10 | 0x45100000000uLL) - 1) >> 32;
          else
            v34 = ((v20 >> 5) & 3) + 1101;
        }
        samples_per_frame = opus_packet_get_samples_per_frame(data, Fs);
        v38 = 2 - ((*data & 4) == 0);
        v22 = opus_packet_parse_impl(data, len, self_delimited, &out_toc, 0, v41, &payload_offset, packet_offset);
        if ( v22 < 0 )
          return (unsigned int)v22;
        v27 = &data[payload_offset];
        if ( decode_fec )
        {
          v28 = samples_per_frame;
          if ( v35 == 1002 || samples_per_frame > v11 || st->mode == 1002 )
            return (unsigned int)opus_decode_native(st, 0, 0, pcm, v11, 0, 0, 0, soft_clip);
          v31 = v11 - samples_per_frame;
          if ( v11 != samples_per_frame )
          {
            last_packet_duration = st->last_packet_duration;
            v19 = opus_decode_native(st, 0, 0, pcm, v31, 0, 0, 0, soft_clip);
            if ( v19 < 0 )
            {
              st->last_packet_duration = last_packet_duration;
              return (unsigned int)v19;
            }
            v28 = samples_per_frame;
            if ( v19 != v31 )
              celt_fatal(
                "assertion failed: ret==frame_size-packet_frame_size",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                689);
          }
          st->mode = v35;
          st->bandwidth = v34;
          st->frame_size = v28;
          st->stream_channels = v38;
          v22 = opus_decode_frame(st, v27, v41[0], &pcm[st->channels * (__int64)v31], v28, 1);
          if ( v22 < 0 )
            return (unsigned int)v22;
          goto LABEL_41;
        }
        v19 = -2;
        if ( samples_per_frame * v22 > v11 )
          return (unsigned int)v19;
        st->mode = v35;
        st->bandwidth = v34;
        st->frame_size = samples_per_frame;
        st->stream_channels = v38;
        if ( v22 > 0 )
        {
          v29 = v22;
          v19 = 0;
          v30 = 0;
          while ( 1 )
          {
            v22 = opus_decode_frame(st, v27, v41[v30], &pcm[st->channels * (__int64)v19], v11, 0);
            if ( v22 < 0 )
              return (unsigned int)v22;
            if ( v22 != samples_per_frame )
              celt_fatal(
                "assertion failed: ret==packet_frame_size",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                724);
            v27 += v41[v30++];
            v11 -= samples_per_frame;
            v19 += samples_per_frame;
            if ( v30 >= v29 )
              goto LABEL_66;
          }
        }
        v19 = 0;
LABEL_66:
        st->last_packet_duration = v19;
        if ( soft_clip )
          opus_pcm_soft_clip(pcm, v19, st->channels, st->softclip_mem);
        else
          *(_QWORD *)st->softclip_mem = 0;
      }
    }
    else
    {
      v19 = opus_decode_frame(st, 0, 0, pcm, frame_size, 0);
      if ( v19 >= 0 )
      {
        while ( v19 < v11 )
        {
          v21 = 0;
          v22 = opus_decode_frame(st, 0, 0, &pcm[st->channels * (__int64)v19], v11 - v19, 0);
          if ( v22 >= 0 )
            v21 = v22;
          v19 += v21;
          if ( v22 < 0 )
            return (unsigned int)v22;
        }
        if ( v19 != v11 )
          celt_fatal(
            "assertion failed: pcm_count == frame_size",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
            652);
LABEL_41:
        st->last_packet_duration = v11;
        return (unsigned int)v11;
      }
    }
  }
  return (unsigned int)v19;
}


// Address: 0x24a33b0 | Name: opus_decode_frame
// local variable allocation has failed, the output may be wrong!
int __fastcall opus_decode_frame(
        OpusDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_val16 *pcm,
        int frame_size,
        int decode_fec)
{
  __int64 v7; // r13
  OpusDecoder *v8; // r14
  __int64 Fs; // rcx
  int v10; // edi
  opus_int32 v11; // r12d
  int v12; // ebx
  int v13; // edi
  ec_dec *p_dec; // rdi
  int prev_mode; // eax
  __int64 v16; // r11
  int v17; // esi
  int v18; // ebx
  int v19; // r8d
  opus_int32 v20; // eax
  bool v21; // cc
  int v22; // eax
  opus_val16 **p_pcma; // rdx
  __int64 v24; // r10
  __int64 v25; // rcx
  opus_val16 *v26; // rcx
  opus_int32 v27; // r8d
  opus_val16 *v28; // r8
  opus_int32 v29; // eax
  bool v30; // cl
  opus_int16 *v31; // r15
  int v32; // ebx
  char v33; // r13
  OpusCustomDecoder *v34; // r12
  bool v35; // zf
  __int64 v36; // rbx
  __int64 v37; // r12
  int v38; // ecx
  unsigned __int8 *v39; // rcx
  int v40; // eax
  int v41; // ebx
  silk_DecControlStruct *p_DecControl; // r12
  OpusDecoder *v43; // rdx
  opus_int32 v44; // r14d
  opus_int16 *v45; // r13
  OpusDecoder *v46; // r15
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  int v50; // ecx
  int v51; // eax
  int v52; // eax
  int nbits_total; // ecx
  unsigned int v54; // edi
  unsigned int v55; // edi
  int v56; // esi
  unsigned int v57; // edi
  __int64 v58; // rsi
  bool v59; // al
  opus_val16 *v60; // rbx
  opus_val16 *v61; // r13
  opus_int32 v62; // r8d
  __int64 v63; // rdx
  int v64; // r12d
  OpusCustomDecoder *v65; // rbx
  OpusCustomDecoder *v66; // rbx
  int v67; // eax
  int v68; // r12d
  int v69; // eax
  int v70; // ecx
  _BYTE *v71; // rax
  int v72; // eax
  __int64 v73; // rdx
  int v74; // eax
  unsigned __int8 *v75; // rsi
  __int64 v76; // rax
  signed __int64 v77; // rcx
  unsigned __int64 v78; // rdi
  __int64 v79; // rdx
  __m128i v80; // xmm1
  __m128i v81; // xmm2
  __m128 v82; // xmm3
  __m128 v83; // xmm1
  __m128 v84; // xmm2
  __m128 v85; // xmm4
  __m128i v86; // xmm1
  __m128i v87; // xmm3
  __m128i v88; // xmm2
  __m128i v89; // xmm3
  __m128 v90; // xmm3
  __int64 channels; // r11
  opus_val16 *v92; // rsi
  opus_int16 *v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // r11
  __int64 v97; // rax
  __int64 i; // r10
  __int64 v99; // rbx
  const opus_val16 *v100; // rdi
  __int64 v101; // rcx
  const opus_val16 *v102; // r15
  __int64 v103; // r11
  opus_val16 *v104; // r12
  __int64 v105; // r9
  __int64 v106; // r13
  __int64 v107; // r14
  opus_int16 *v108; // r15
  __int64 v109; // r10
  __int64 v110; // rbx
  opus_val16 *v111; // rsi
  opus_int16 *v112; // rdi
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r14
  __int64 v118; // rsi
  __int64 v119; // rax
  opus_int16 *v120; // rdi
  opus_val16 *v121; // rbx
  __int64 v122; // r8
  __int64 v123; // r11
  __int64 v124; // rax
  __int64 k; // r10
  __int64 v126; // rdx
  float *v127; // rcx
  __int64 v128; // rsi
  opus_val16 *v129; // rdi
  __int64 v130; // r8
  int v131; // r11d
  __int64 v132; // r9
  __int64 v133; // rax
  __int64 v134; // r10
  opus_val16 *v135; // rbx
  __int64 v136; // rdx
  float *v137; // rsi
  __int64 v138; // rcx
  unsigned int v139; // ecx
  signed __int64 v140; // r9
  signed __int64 v141; // rdx
  __int64 v142; // rax
  __int64 v143; // rsi
  __int64 v144; // rbx
  __int128 v145; // xmm1
  __int128 v146; // xmm1
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  __int64 v149; // rcx
  __int64 v150; // rax
  __int128 v151; // xmm1
  opus_val16 *v152; // rdi
  opus_val16 *v153; // rbx
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 j; // r10
  __int64 v157; // rdx
  float *v158; // rsi
  __int64 v159; // rcx
  int decode_gain; // eax
  int v161; // ebx
  __m128 v162; // xmm0
  __int64 v163; // rax
  signed __int64 v164; // rcx
  __m128 v165; // xmm1
  unsigned __int64 v166; // rdi
  __int64 v167; // rsi
  __m128 v168; // xmm4
  __m128 v169; // xmm5
  __m128 v170; // xmm3
  __m128 v171; // xmm3
  opus_uint32 v172; // eax
  int result; // eax
  _BYTE v174[16]; // [rsp-10h] [rbp-120h] BYREF
  opus_val16 *pcma; // [rsp+0h] [rbp-110h] BYREF
  opus_val16 **v176; // [rsp+8h] [rbp-108h]
  __int64 start_band; // [rsp+10h] [rbp-100h]
  ec_dec *v178; // [rsp+18h] [rbp-F8h]
  __int64 v179; // [rsp+20h] [rbp-F0h]
  __int64 celt_frame_size; // [rsp+28h] [rbp-E8h]
  unsigned __int8 *v181; // [rsp+30h] [rbp-E0h]
  __int64 lena; // [rsp+38h] [rbp-D8h]
  opus_val16 *pcm_transition; // [rsp+40h] [rbp-D0h]
  __int64 bandwidth; // [rsp+48h] [rbp-C8h]
  __int64 v185; // [rsp+50h] [rbp-C0h]
  __int64 v186; // [rsp+58h] [rbp-B8h]
  opus_int16 *samplesOut; // [rsp+60h] [rbp-B0h]
  int redundancy_bytes; // [rsp+6Ch] [rbp-A4h]
  OpusCustomDecoder *celt_dec; // [rsp+70h] [rbp-A0h]
  int F5; // [rsp+7Ch] [rbp-94h]
  const opus_val16 *window; // [rsp+80h] [rbp-90h]
  int F2_5; // [rsp+88h] [rbp-88h]
  int mode; // [rsp+8Ch] [rbp-84h]
  opus_int32 silk_frame_size; // [rsp+90h] [rbp-80h]
  bool v195; // [rsp+96h] [rbp-7Ah]
  bool v196; // [rsp+97h] [rbp-79h]
  const OpusCustomMode *celt_mode; // [rsp+98h] [rbp-78h] BYREF
  opus_uint32 redundant_rng; // [rsp+A0h] [rbp-70h] BYREF
  opus_int32 silk_frame_size_0; // [rsp+A4h] [rbp-6Ch] BYREF
  ec_dec dec; // [rsp+A8h] [rbp-68h] BYREF
  unsigned __int64 v201; // [rsp+E0h] [rbp-30h]

  v7 = (unsigned int)len;
  v8 = st;
  v201 = __readfsqword(0x28u);
  redundant_rng = 0;
  Fs = st->Fs;
  v10 = (int)Fs / 50;
  v11 = -2;
  if ( ((int)Fs / 50) >> 3 > frame_size )
    return v11;
  window = (const opus_val16 *)v8->silk_dec_offset;
  celt_dec = (OpusCustomDecoder *)v8->celt_dec_offset;
  v12 = v10 >> 1;
  celt_frame_size = (unsigned int)((int)Fs / 50);
  v13 = v10 >> 2;
  v179 = Fs;
  v11 = 3 * ((int)Fs / 25);
  if ( v11 > frame_size )
    v11 = frame_size;
  if ( len <= 1 )
  {
    if ( v11 > v8->frame_size )
      v11 = v8->frame_size;
    goto LABEL_15;
  }
  if ( data )
  {
    v186 = *(_QWORD *)&decode_fec;
    F5 = v13;
    F2_5 = ((int)Fs / 50) >> 3;
    silk_frame_size = v8->frame_size;
    bandwidth = (unsigned int)v8->bandwidth;
    mode = v8->mode;
    p_dec = &dec;
    v181 = (unsigned __int8 *)data;
    ec_dec_init(&dec, (unsigned __int8 *)data, len);
    prev_mode = v8->prev_mode;
    LOBYTE(v16) = 1;
    if ( prev_mode > 0 )
    {
      v17 = mode;
      if ( prev_mode == 1002 || mode != 1002 || v8->prev_redundancy )
      {
        if ( mode == 1002 )
        {
          v17 = 1002;
LABEL_37:
          *(_QWORD *)&decode_fec = v186;
LABEL_46:
          p_pcma = &pcma;
          v30 = v17 == 1002;
          v24 = 1;
          p_dec = 0;
          v28 = 0;
          goto LABEL_47;
        }
        if ( prev_mode != 1002 )
          goto LABEL_37;
      }
      p_pcma = &pcma;
      v24 = (unsigned int)(F5 * v8->channels);
      v25 = 1;
      if ( mode == 1002 )
        v25 = (unsigned int)v24;
      v26 = (opus_val16 *)((char *)&pcma - ((4 * v25 + 15) & 0xFFFFFFFFFFFFFFF0LL));
      v17 = mode;
      LOBYTE(p_dec) = 1;
      v195 = mode == 1002;
      if ( mode == 1002 )
      {
        v27 = silk_frame_size;
        if ( F5 <= silk_frame_size )
          v27 = F5;
        v176 = &pcma;
        p_dec = (ec_dec *)v8;
        pcm_transition = v26;
        v185 = 1;
        opus_decode_frame(v8, 0, 0, v26, v27, 0);
        v24 = v185;
        LOBYTE(p_dec) = 1;
        v28 = pcm_transition;
        p_pcma = v176;
        v17 = 1002;
      }
      else
      {
        v28 = 0;
      }
      LOBYTE(v16) = 1;
      v30 = v195;
      *(_QWORD *)&decode_fec = v186;
LABEL_47:
      v20 = -1;
      if ( silk_frame_size > v11 )
        return v20;
      v195 = v30;
      pcma = pcm;
      lena = v7;
      v176 = p_pcma;
      if ( v30 )
      {
        v31 = (opus_int16 *)v174;
        v196 = decode_fec == 0;
        mode = 1002;
        v32 = 0;
        LODWORD(window) = 0;
        redundancy_bytes = 0;
        v33 = 0;
        LODWORD(start_band) = 0;
        v34 = celt_dec;
        goto LABEL_90;
      }
      v185 = v24;
      v178 = p_dec;
      mode = v17;
      window = (const opus_val16 *)((char *)window + (_QWORD)v8);
      if ( v12 < silk_frame_size )
        v12 = silk_frame_size;
      samplesOut = (opus_int16 *)((char *)&pcma
                                - ((2LL * (unsigned int)(v8->channels * v12) + 15) & 0xFFFFFFFFFFFFFFF0LL));
      v35 = v8->prev_mode == 1002;
      pcm_transition = v28;
      if ( v35 )
      {
        v36 = *(_QWORD *)&decode_fec;
        v37 = v16;
        silk_InitDecoder((void *)window);
        v16 = v37;
        *(_QWORD *)&decode_fec = v36;
      }
      v38 = 10;
      if ( 1000 * silk_frame_size / v8->Fs > 9 )
        v38 = 1000 * silk_frame_size / v8->Fs;
      v8->DecControl.payloadSize_ms = v38;
      v39 = v181;
      if ( (_BYTE)v16 )
      {
        v8->DecControl.nChannelsInternal = v8->stream_channels;
        if ( mode == 1000 )
        {
          v40 = bandwidth;
          if ( (_DWORD)bandwidth == 1102 )
          {
            v8->DecControl.internalSampleRate = 12000;
          }
          else if ( (_DWORD)bandwidth == 1101 )
          {
            v8->DecControl.internalSampleRate = 8000;
          }
          else
          {
            v8->DecControl.internalSampleRate = 16000;
            if ( v40 != 1103 )
              celt_fatal(
                "assertion failed: 0",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                389);
          }
        }
        else
        {
          v8->DecControl.internalSampleRate = 16000;
        }
      }
      start_band = v16;
      v186 = *(_QWORD *)&decode_fec;
      v41 = 1;
      if ( v39 )
        v41 = 2 * decode_fec;
      p_DecControl = &v8->DecControl;
      v43 = v8;
      v44 = 0;
      v45 = samplesOut;
      do
      {
        v46 = v43;
        if ( silk_Decode((void *)window, p_DecControl, v41, v44 == 0, &dec, v45, &silk_frame_size_0, v43->arch) )
        {
          if ( !v41 )
            return -3;
          silk_frame_size_0 = silk_frame_size;
          v47 = silk_frame_size * v46->channels;
          if ( v47 > 0 )
            memset(v45, 0, 2LL * (unsigned int)v47);
        }
        v43 = v46;
        v45 += silk_frame_size_0 * (__int64)v46->channels;
        v44 += silk_frame_size_0;
      }
      while ( v44 < silk_frame_size );
      if ( (((_DWORD)v186 == 0) & (unsigned __int8)start_band) != 1 )
      {
        v196 = (_DWORD)v186 == 0;
        LODWORD(start_band) = 17;
        v33 = 1;
        v32 = 0;
        LODWORD(window) = 0;
        redundancy_bytes = 0;
        v8 = v46;
        v28 = pcm_transition;
        p_dec = v178;
        v34 = celt_dec;
        v31 = samplesOut;
LABEL_89:
        v24 = v185;
LABEL_90:
        LODWORD(v186) = v32;
        v59 = v32 == 0;
        if ( v32 )
          v24 = 1;
        v60 = (opus_val16 *)((char *)&pcma - ((4 * v24 + 15) & 0xFFFFFFFFFFFFFFF0LL));
        LOBYTE(p_dec) = v59 & (unsigned __int8)p_dec;
        if ( (_BYTE)p_dec == 1 )
        {
          v35 = v33 == 0;
          v61 = pcma;
          if ( !v35 )
          {
            v62 = silk_frame_size;
            if ( F5 <= silk_frame_size )
              v62 = F5;
            opus_decode_frame(v8, 0, 0, (opus_val16 *)((char *)&pcma - ((4 * v24 + 15) & 0xFFFFFFFFFFFFFFF0LL)), v62, 0);
            v34 = celt_dec;
            v28 = v60;
          }
        }
        else
        {
          v61 = pcma;
        }
        celt_dec = (OpusCustomDecoder *)((char *)v34 + (_QWORD)v8);
        pcm_transition = v28;
        v178 = p_dec;
        v63 = 13;
        v64 = v186;
        switch ( (int)bandwidth )
        {
          case 1101:
            goto LABEL_104;
          case 1102:
          case 1103:
            v63 = 17;
            goto LABEL_104;
          case 1104:
            v63 = 19;
            goto LABEL_104;
          case 1105:
            v63 = 21;
LABEL_104:
            v65 = celt_dec;
            if ( opus_custom_decoder_ctl(celt_dec, 10012, v63) )
              celt_fatal(
                "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10012, (((void)((endband) == (opus_int32)0)), (opus"
                "_int32)(endband)))) == OPUS_OK",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                491);
            return result;
          default:
            v64 = v186;
            v65 = celt_dec;
            if ( (_DWORD)bandwidth )
              celt_fatal(
                "assertion failed: 0",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                488);
            return result;
        }
        if ( opus_custom_decoder_ctl(v65, 10008, (unsigned int)v8->stream_channels) )
          celt_fatal(
            "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10008, (((void)((st->stream_channels) == (opus_int32)0)"
            "), (opus_int32)(st->stream_channels)))) == OPUS_OK",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
            493);
        if ( v64 )
        {
          samplesOut = (opus_int16 *)((char *)&pcma
                                    - ((4LL * (unsigned int)(F5 * v8->channels) + 15) & 0xFFFFFFFFFFFFFFF0LL));
          if ( (_DWORD)window )
          {
            v66 = celt_dec;
            v67 = opus_custom_decoder_ctl(celt_dec, 10010, 0);
            v68 = v179;
            if ( v67 )
              celt_fatal(
                "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10010, (((void)((0) == (opus_int32)0)), (opus_int32"
                ")(0)))) == OPUS_OK",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                502);
            celt_decode_with_ec(v66, &v181[(int)lena], redundancy_bytes, (opus_val16 *)samplesOut, F5, 0, 0);
            v69 = opus_custom_decoder_ctl(v66, 4031, &redundant_rng);
            LOBYTE(v70) = 1;
            LODWORD(v185) = v70;
            LOBYTE(v70) = 1;
            LODWORD(bandwidth) = v70;
            if ( v69 )
              celt_fatal(
                "assertion failed: (opus_custom_decoder_ctl(celt_dec, 4031, ((&redundant_rng) + ((&redundant_rng) - (opus"
                "_uint32*)(&redundant_rng))))) == OPUS_OK",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                505);
LABEL_114:
            if ( opus_custom_decoder_ctl(v66, 10010, (unsigned int)start_band) )
              celt_fatal(
                "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10010, (((void)((start_band) == (opus_int32)0)), (o"
                "pus_int32)(start_band)))) == OPUS_OK",
                "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                509);
            if ( mode == 1000 )
            {
              LOWORD(celt_mode) = -1;
              v72 = silk_frame_size * v8->channels;
              if ( v72 > 0 )
                memset(v61, 0, 4LL * (unsigned int)v72);
              if ( v8->prev_mode == 1001 && (!(_BYTE)v185 || !v8->prev_redundancy) )
              {
                if ( opus_custom_decoder_ctl(v66, 10010, 0) )
                  celt_fatal(
                    "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10010, (((void)((0) == (opus_int32)0)), (opus_i"
                    "nt32)(0)))) == OPUS_OK",
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                    531);
                celt_decode_with_ec(v66, (const unsigned __int8 *)&celt_mode, 2, v61, F2_5, 0, 0);
              }
              LODWORD(celt_frame_size) = 0;
              if ( v195 )
                goto LABEL_146;
            }
            else
            {
              v73 = celt_frame_size;
              if ( (int)celt_frame_size > silk_frame_size )
                v73 = (unsigned int)silk_frame_size;
              celt_frame_size = v73;
              v74 = v8->prev_mode;
              if ( mode != v74 && v74 > 0 && !v8->prev_redundancy && opus_custom_decoder_ctl(v66, 4028) )
                celt_fatal(
                  "assertion failed: (opus_custom_decoder_ctl(celt_dec, 4028)) == OPUS_OK",
                  "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                  516);
              v75 = 0;
              if ( v196 )
                v75 = v181;
              LODWORD(celt_frame_size) = celt_decode_with_ec(v66, v75, lena, v61, celt_frame_size, &dec, 0);
              if ( v195 )
              {
LABEL_146:
                if ( opus_custom_decoder_ctl(v66, 10015, &celt_mode) )
                  celt_fatal(
                    "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10015, ((&celt_mode) + ((&celt_mode) - (const O"
                    "pusCustomMode**)(&celt_mode))))) == OPUS_OK",
                    "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                    549);
                window = celt_mode->window;
                if ( !((unsigned __int8)bandwidth | ((_DWORD)v186 == 0)) )
                {
                  if ( opus_custom_decoder_ctl(v66, 4028) )
                    celt_fatal(
                      "assertion failed: (opus_custom_decoder_ctl(celt_dec, 4028)) == OPUS_OK",
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                      556);
                  if ( opus_custom_decoder_ctl(v66, 10010, 0) )
                    celt_fatal(
                      "assertion failed: (opus_custom_decoder_ctl(celt_dec, 10010, (((void)((0) == (opus_int32)0)), (opus"
                      "_int32)(0)))) == OPUS_OK",
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                      557);
                  celt_decode_with_ec(v66, &v181[(int)lena], redundancy_bytes, (opus_val16 *)samplesOut, F5, 0, 0);
                  if ( opus_custom_decoder_ctl(v66, 4031, &redundant_rng) )
                    celt_fatal(
                      "assertion failed: (opus_custom_decoder_ctl(celt_dec, 4031, ((&redundant_rng) + ((&redundant_rng) -"
                      " (opus_uint32*)(&redundant_rng))))) == OPUS_OK",
                      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
                      560);
                  channels = v8->channels;
                  if ( channels > 0 )
                  {
                    v92 = &v61[(int)channels * (silk_frame_size - F2_5)];
                    v93 = &samplesOut[2 * F2_5 * (int)channels];
                    v94 = (unsigned int)F2_5;
                    v95 = (unsigned int)channels;
                    v96 = 4 * channels;
                    v97 = 4LL * (48000 / v8->Fs);
                    for ( i = 0; i != v95; ++i )
                    {
                      if ( v68 >= 400 )
                      {
                        v99 = v94;
                        v100 = window;
                        v101 = 0;
                        do
                        {
                          *(opus_val16 *)((char *)v92 + v101) = (float)((float)(1.0 - (float)(*v100 * *v100))
                                                                      * *(opus_val16 *)((char *)v92 + v101))
                                                              + (float)((float)(*v100 * *v100)
                                                                      * *(float *)((char *)v93 + v101));
                          v101 += v96;
                          v100 = (const opus_val16 *)((char *)v100 + v97);
                          --v99;
                        }
                        while ( v99 );
                      }
                      ++v92;
                      v93 += 2;
                    }
                  }
                }
                v102 = window;
                if ( !(_BYTE)v185 || (v103 = v8->channels, v103 <= 0) )
                {
LABEL_178:
                  v129 = pcm_transition;
                  if ( !(_BYTE)v178 )
                    goto LABEL_209;
                  v130 = (unsigned int)v8->channels;
                  v131 = v8->channels;
                  if ( silk_frame_size < F5 )
                  {
                    if ( (int)v130 > 0 )
                    {
                      v132 = (unsigned int)F2_5;
                      v133 = 4LL * (48000 / v8->Fs);
                      v134 = 0;
                      v135 = v61;
                      do
                      {
                        if ( v68 >= 400 )
                        {
                          v136 = v132;
                          v137 = (float *)v102;
                          v138 = 0;
                          do
                          {
                            v135[v138] = (float)((float)(1.0 - (float)(*v137 * *v137)) * v129[v138])
                                       + (float)((float)(*v137 * *v137) * v135[v138]);
                            v138 += (int)v130;
                            v137 = (float *)((char *)v137 + v133);
                            --v136;
                          }
                          while ( v136 );
                        }
                        ++v134;
                        ++v129;
                        ++v135;
                      }
                      while ( v134 != (unsigned int)v130 );
                    }
                    goto LABEL_209;
                  }
                  v139 = F2_5 * v131;
                  v140 = F2_5 * v131;
                  if ( F2_5 * v131 <= 0 )
                  {
LABEL_203:
                    if ( (int)v130 > 0 )
                    {
                      v152 = &v129[v140];
                      v153 = &v61[v140];
                      v154 = (unsigned int)F2_5;
                      v155 = 4LL * (48000 / v8->Fs);
                      for ( j = 0; j != v130; ++j )
                      {
                        if ( v68 >= 400 )
                        {
                          v157 = v154;
                          v158 = (float *)v102;
                          v159 = 0;
                          do
                          {
                            v153[v159] = (float)((float)(1.0 - (float)(*v158 * *v158)) * v152[v159])
                                       + (float)((float)(*v158 * *v158) * v153[v159]);
                            v159 += (int)v130;
                            v158 = (float *)((char *)v158 + v155);
                            --v157;
                          }
                          while ( v157 );
                        }
                        ++v152;
                        ++v153;
                      }
                    }
LABEL_209:
                    decode_gain = v8->decode_gain;
                    v161 = v186;
                    if ( decode_gain )
                    {
                      v162 = 0;
                      *(double *)v162.m128_u64 = exp((float)((float)decode_gain * 0.00064881408) * 0.6931471805599453);
                      v163 = v8->channels * (__int64)silk_frame_size;
                      if ( (int)v163 > 0 )
                      {
                        v162.m128_f32[0] = *(double *)v162.m128_u64;
                        if ( (unsigned int)v163 >= 8 )
                        {
                          v164 = v163 & 0xFFFFFFFFFFFFFFF8LL;
                          v165 = _mm_shuffle_ps(v162, v162, 0);
                          if ( (v163 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                          {
                            v167 = 0;
                          }
                          else
                          {
                            v166 = (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                                 - ((((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                                  + 1);
                            v167 = 0;
                            do
                            {
                              v168 = *(__m128 *)&v61[v167 + 8];
                              v169 = *(__m128 *)&v61[v167 + 12];
                              v170 = _mm_mul_ps(*(__m128 *)&v61[v167 + 4], v165);
                              *(__m128 *)&v61[v167] = _mm_mul_ps(*(__m128 *)&v61[v167], v165);
                              *(__m128 *)&v61[v167 + 4] = v170;
                              *(__m128 *)&v61[v167 + 8] = _mm_mul_ps(v168, v165);
                              *(__m128 *)&v61[v167 + 12] = _mm_mul_ps(v169, v165);
                              v167 += 16;
                              v166 += 2LL;
                            }
                            while ( v166 );
                          }
                          if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                          {
                            v171 = _mm_mul_ps(*(__m128 *)&v61[v167 + 4], v165);
                            *(__m128 *)&v61[v167] = _mm_mul_ps(*(__m128 *)&v61[v167], v165);
                            *(__m128 *)&v61[v167 + 4] = v171;
                          }
                          if ( v164 == v163 )
                            goto LABEL_222;
                        }
                        else
                        {
                          v164 = 0;
                        }
                        do
                        {
                          v61[v164] = v61[v164] * v162.m128_f32[0];
                          ++v164;
                        }
                        while ( v164 < v163 );
                      }
                    }
LABEL_222:
                    v172 = 0;
                    if ( (int)lena >= 2 )
                      v172 = dec.rng ^ redundant_rng;
                    v8->rangeFinal = v172;
                    v8->prev_mode = mode;
                    v8->prev_redundancy = (v161 != 0) & ((unsigned __int8)bandwidth ^ 1);
                    v20 = silk_frame_size;
                    if ( (int)celt_frame_size < 0 )
                      return celt_frame_size;
                    return v20;
                  }
                  if ( v139 < 8 )
                  {
                    v141 = 0;
                    goto LABEL_202;
                  }
                  if ( &pcm_transition[v139] > v61 && pcm_transition < &v61[v140] )
                  {
                    v141 = 0;
                    do
                    {
LABEL_202:
                      v61[v141] = v129[v141];
                      ++v141;
                    }
                    while ( v141 < v140 );
                    goto LABEL_203;
                  }
                  v141 = v140 & 0xFFFFFFFFFFFFFFF8LL;
                  v142 = ((unsigned __int8)(((v140 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v140 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v144 = v142 - ((((v140 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v143 = 0;
                    do
                    {
                      v145 = *(_OWORD *)&v129[v143 + 4];
                      *(_OWORD *)&v61[v143] = *(_OWORD *)&v129[v143];
                      *(_OWORD *)&v61[v143 + 4] = v145;
                      v146 = *(_OWORD *)&v129[v143 + 12];
                      *(_OWORD *)&v61[v143 + 8] = *(_OWORD *)&v129[v143 + 8];
                      *(_OWORD *)&v61[v143 + 12] = v146;
                      v147 = *(_OWORD *)&v129[v143 + 20];
                      *(_OWORD *)&v61[v143 + 16] = *(_OWORD *)&v129[v143 + 16];
                      *(_OWORD *)&v61[v143 + 20] = v147;
                      v148 = *(_OWORD *)&v129[v143 + 28];
                      *(_OWORD *)&v61[v143 + 24] = *(_OWORD *)&v129[v143 + 24];
                      *(_OWORD *)&v61[v143 + 28] = v148;
                      v143 += 32;
                      v144 += 4;
                    }
                    while ( v144 );
                    if ( (((unsigned __int8)(((v140 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    {
LABEL_201:
                      if ( v141 == v140 )
                        goto LABEL_203;
                      goto LABEL_202;
                    }
                  }
                  else
                  {
                    v143 = 0;
                    if ( (((unsigned __int8)(((v140 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_201;
                  }
                  v149 = 4 * v143 + 16;
                  v150 = -v142;
                  do
                  {
                    v151 = *(_OWORD *)((char *)v129 + v149);
                    *(_OWORD *)((char *)v61 + v149 - 16) = *(_OWORD *)((char *)v129 + v149 - 16);
                    *(_OWORD *)((char *)v61 + v149) = v151;
                    v149 += 32;
                    ++v150;
                  }
                  while ( v150 );
                  goto LABEL_201;
                }
                v104 = v61;
                celt_dec = (OpusCustomDecoder *)v8;
                v105 = (unsigned int)v103;
                v106 = F2_5;
                if ( (_DWORD)v103 == 1 )
                {
                  v107 = 0;
                  v108 = samplesOut;
                }
                else
                {
                  v109 = v103 - (v103 & 1);
                  v110 = 4 * v103;
                  v107 = 0;
                  v111 = v104;
                  v108 = samplesOut;
                  v112 = samplesOut;
                  do
                  {
                    if ( (int)v179 >= 400 )
                    {
                      v113 = 0;
                      v114 = 0;
                      do
                      {
                        *(opus_val16 *)((char *)v111 + v113) = *(opus_val16 *)((char *)v112 + v113);
                        ++v114;
                        v113 += v110;
                      }
                      while ( v114 < v106 );
                    }
                    if ( (int)v179 >= 400 )
                    {
                      v115 = 4;
                      v116 = 0;
                      do
                      {
                        *(opus_val16 *)((char *)v111 + v115) = *(opus_val16 *)((char *)v112 + v115);
                        ++v116;
                        v115 += v110;
                      }
                      while ( v116 < v106 );
                    }
                    v107 += 2;
                    v112 += 4;
                    v111 += 2;
                    v109 -= 2;
                  }
                  while ( v109 );
                  if ( (v103 & 1) == 0 )
                    goto LABEL_173;
                }
                if ( (int)v179 >= 400 )
                {
                  v117 = 2 * v107;
                  v118 = 0;
                  do
                  {
                    v104[(unsigned __int64)v117 / 2] = *(opus_val16 *)&v108[v117];
                    ++v118;
                    v117 += 2 * v103;
                  }
                  while ( v118 < v106 );
                }
LABEL_173:
                v8 = (OpusDecoder *)celt_dec;
                v61 = v104;
                v68 = v179;
                v102 = window;
                v119 = F2_5 * (int)v103;
                v120 = &samplesOut[2 * v119];
                v121 = &v61[v119];
                v122 = (unsigned int)F2_5;
                v123 = 4 * v103;
                v124 = 4LL * (48000 / celt_dec->channels);
                for ( k = 0; k != v105; ++k )
                {
                  if ( v68 >= 400 )
                  {
                    v126 = v122;
                    v127 = (float *)v102;
                    v128 = 0;
                    do
                    {
                      *(opus_val16 *)((char *)v121 + v128) = (float)((float)(1.0 - (float)(*v127 * *v127))
                                                                   * *(float *)((char *)v120 + v128))
                                                           + (float)((float)(*v127 * *v127)
                                                                   * *(opus_val16 *)((char *)v121 + v128));
                      v128 += v123;
                      v127 = (float *)((char *)v127 + v124);
                      --v126;
                    }
                    while ( v126 );
                  }
                  v120 += 2;
                  ++v121;
                }
                goto LABEL_178;
              }
            }
            v76 = v8->channels * (__int64)silk_frame_size;
            if ( (int)v76 <= 0 )
              goto LABEL_146;
            if ( (unsigned int)v76 >= 8 )
            {
              v77 = v76 & 0xFFFFFFFFFFFFFFF8LL;
              if ( (v76 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
              {
                v79 = 0;
              }
              else
              {
                v78 = (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                    - ((((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                     + 1);
                v79 = 0;
                do
                {
                  v80 = _mm_loadl_epi64((const __m128i *)&v31[v79]);
                  v81 = _mm_loadl_epi64((const __m128i *)&v31[v79 + 4]);
                  v82 = _mm_add_ps(
                          *(__m128 *)&v61[v79],
                          _mm_mul_ps(
                            _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v80, v80), 0x10u)),
                            (__m128)xmmword_3E57D0));
                  v83 = _mm_add_ps(
                          *(__m128 *)&v61[v79 + 4],
                          _mm_mul_ps(
                            _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v81, v81), 0x10u)),
                            (__m128)xmmword_3E57D0));
                  v84 = *(__m128 *)&v61[v79 + 8];
                  v85 = *(__m128 *)&v61[v79 + 12];
                  *(__m128 *)&v61[v79] = v82;
                  *(__m128 *)&v61[v79 + 4] = v83;
                  v86 = _mm_loadl_epi64((const __m128i *)&v31[v79 + 8]);
                  v87 = _mm_loadl_epi64((const __m128i *)&v31[v79 + 12]);
                  *(__m128 *)&v61[v79 + 8] = _mm_add_ps(
                                               _mm_mul_ps(
                                                 _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v86, v86), 0x10u)),
                                                 (__m128)xmmword_3E57D0),
                                               v84);
                  *(__m128 *)&v61[v79 + 12] = _mm_add_ps(
                                                _mm_mul_ps(
                                                  _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v87, v87), 0x10u)),
                                                  (__m128)xmmword_3E57D0),
                                                v85);
                  v79 += 16;
                  v78 += 2LL;
                }
                while ( v78 );
              }
              if ( (((unsigned __int8)(((v76 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
              {
                v88 = _mm_loadl_epi64((const __m128i *)&v31[v79]);
                v89 = _mm_loadl_epi64((const __m128i *)&v31[v79 + 4]);
                v90 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v89, v89), 0x10u)),
                          (__m128)xmmword_3E57D0),
                        *(__m128 *)&v61[v79 + 4]);
                *(__m128 *)&v61[v79] = _mm_add_ps(
                                         _mm_mul_ps(
                                           _mm_cvtepi32_ps(_mm_srai_epi32(_mm_unpacklo_epi16(v88, v88), 0x10u)),
                                           (__m128)xmmword_3E57D0),
                                         *(__m128 *)&v61[v79]);
                *(__m128 *)&v61[v79 + 4] = v90;
              }
              if ( v77 == v76 )
                goto LABEL_146;
            }
            else
            {
              v77 = 0;
            }
            do
            {
              v61[v77] = (float)((float)v31[v77] * 0.000030517578) + v61[v77];
              ++v77;
            }
            while ( v77 < v76 );
            goto LABEL_146;
          }
          LODWORD(v185) = 0;
          LODWORD(bandwidth) = 0;
        }
        else
        {
          v71 = v174;
          samplesOut = (opus_int16 *)v174;
          LOBYTE(v71) = (_DWORD)window != 0;
          LODWORD(bandwidth) = (_DWORD)v71;
          LODWORD(v185) = 0;
        }
        v68 = v179;
        v66 = celt_dec;
        goto LABEL_114;
      }
      LODWORD(start_band) = 17;
      _BitScanReverse(&v48, dec.rng);
      v49 = ~(_BYTE)v48 | 0xFFFFFFE0;
      v32 = 0;
      v8 = v46;
      v50 = 20;
      if ( v46->mode != 1001 )
        v50 = 0;
      v33 = 1;
      v28 = pcm_transition;
      p_dec = v178;
      v24 = v185;
      if ( (int)(v50 + dec.nbits_total + v49 + 17) > 8 * (int)lena )
      {
        LODWORD(window) = 0;
        redundancy_bytes = 0;
        v196 = 1;
        v34 = celt_dec;
        v31 = samplesOut;
        goto LABEL_90;
      }
      v34 = celt_dec;
      v31 = samplesOut;
      if ( mode == 1001 )
      {
        v51 = ec_dec_bit_logp(&dec, 0xCu);
        if ( !v51 )
        {
          mode = 1001;
          LODWORD(window) = 0;
          redundancy_bytes = 0;
          v196 = 1;
          v28 = pcm_transition;
          v32 = 0;
LABEL_88:
          p_dec = v178;
          goto LABEL_89;
        }
        v32 = v51;
        LODWORD(window) = ec_dec_bit_logp(&dec, 1u);
        v52 = ec_dec_uint(&dec, 0x100u) + 2;
        nbits_total = dec.nbits_total;
        _BitScanReverse(&v54, dec.rng);
        v55 = ~(_BYTE)v54 | 0xFFFFFFE0;
        v56 = lena;
      }
      else
      {
        v32 = 1;
        LODWORD(window) = ec_dec_bit_logp(&dec, 1u);
        nbits_total = dec.nbits_total;
        _BitScanReverse(&v57, dec.rng);
        v55 = ~(_BYTE)v57 | 0xFFFFFFE0;
        v56 = lena;
        v52 = lena - ((int)(dec.nbits_total + v55 + 7) >> 3);
      }
      v58 = (unsigned int)(v56 - v52);
      if ( 8 * (int)v58 < (int)(nbits_total + v55) )
      {
        v52 = 0;
        v32 = 0;
        v58 = 0;
      }
      lena = v58;
      redundancy_bytes = v52;
      dec.storage -= v52;
      v196 = 1;
      v28 = pcm_transition;
      goto LABEL_88;
    }
    v17 = mode;
    goto LABEL_37;
  }
LABEL_15:
  v17 = v8->prev_mode;
  if ( v17 )
  {
    if ( v11 > (int)celt_frame_size )
    {
      v18 = v11;
      while ( 1 )
      {
        v19 = celt_frame_size;
        if ( v18 <= (int)celt_frame_size )
          v19 = v18;
        v20 = opus_decode_frame(v8, 0, 0, pcm, v19, 0);
        if ( v20 < 0 )
          break;
        pcm += v8->channels * (__int64)v20;
        v21 = v18 <= v20;
        v18 -= v20;
        if ( v21 )
          return v11;
      }
      return v20;
    }
    F2_5 = ((int)Fs / 50) >> 3;
    F5 = v13;
    if ( v11 >= (int)celt_frame_size )
    {
      bandwidth = 0;
      silk_frame_size = v11;
    }
    else if ( v11 <= v12 )
    {
      v29 = v11;
      if ( v17 != 1000 )
        v29 = v13;
      if ( v11 <= v13 )
        v29 = v11;
      if ( v11 >= v12 )
        v29 = v11;
      silk_frame_size = v29;
      bandwidth = 0;
    }
    else
    {
      bandwidth = 0;
      silk_frame_size = v12;
    }
    v181 = 0;
    v16 = 0;
    goto LABEL_46;
  }
  v22 = v11 * v8->channels;
  if ( v22 > 0 )
    memset(pcm, 0, 4LL * (unsigned int)v22);
  return v11;
}


// Address: 0x24a4910 | Name: opus_packet_get_bandwidth
int __fastcall opus_packet_get_bandwidth(const unsigned __int8 *data)
{
  unsigned int v1; // eax
  int result; // eax
  int v3; // eax
  int v4; // ecx
  bool v5; // zf

  v1 = *data;
  if ( (v1 & 0x80u) != 0 )
  {
    v3 = (v1 >> 5) & 3;
    v4 = v3 + 1102;
    v5 = v3 == 0;
    result = 1101;
    if ( !v5 )
      return v4;
  }
  else if ( (v1 & 0x60) == 0x60 )
  {
    return 1105 - ((v1 & 0x10) == 0);
  }
  else
  {
    return ((v1 >> 5) & 3) + 1101;
  }
  return result;
}


// Address: 0x24a4960 | Name: opus_packet_get_nb_channels
int __fastcall opus_packet_get_nb_channels(const unsigned __int8 *data)
{
  return 2 - ((*data & 4) == 0);
}


// Address: 0x24a4970 | Name: opus_decode
int __fastcall opus_decode(
        OpusDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_int16 *pcm,
        int frame_size,
        int decode_fec)
{
  int v6; // r12d
  opus_int32 Fs; // r13d
  int result; // eax
  int v10; // ecx
  int channels; // eax
  opus_val16 *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-40h] BYREF
  int decode_feca; // [rsp+8h] [rbp-38h]
  opus_int32 lena; // [rsp+Ch] [rbp-34h]
  unsigned __int64 v20; // [rsp+10h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  if ( frame_size <= 0 )
    return -1;
  v6 = frame_size;
  if ( data && len > 0 && !decode_fec )
  {
    Fs = st->Fs;
    if ( (*data & 3) != 0 )
    {
      if ( (*data & 3) == 3 )
      {
        result = -4;
        if ( len < 2 )
          return result;
        lena = len;
        decode_feca = 0;
        LODWORD(v17) = data[1] & 0x3F;
      }
      else
      {
        lena = len;
        decode_feca = 0;
        LODWORD(v17) = 2;
      }
    }
    else
    {
      lena = len;
      decode_feca = 0;
      LODWORD(v17) = 1;
    }
    v10 = v17 * opus_packet_get_samples_per_frame(data, Fs);
    result = -4;
    if ( v10 <= 0 )
      return result;
    decode_fec = decode_feca;
    len = lena;
    if ( 25 * v10 > 3 * Fs )
      return result;
    if ( v10 > v6 )
      v10 = v6;
    v6 = v10;
  }
  channels = st->channels;
  if ( (unsigned int)(channels - 1) >= 2 )
    celt_fatal(
      "assertion failed: st->channels == 1 || st->channels == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/src/opus_decoder.c",
      810);
  v17 = (__int64)&v17;
  v12 = (opus_val16 *)((char *)&v17 - ((4LL * (unsigned int)(v6 * channels) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  result = opus_decode_native(st, data, len, v12, v6, decode_fec, 0, 0, 1);
  if ( result > 0 )
  {
    v13 = st->channels * (__int64)result;
    if ( (int)v13 > 0 )
    {
      v14 = ((unsigned __int8)st->channels * (_BYTE)result) & 1;
      if ( (_DWORD)v13 == 1 )
      {
        v15 = 0;
LABEL_25:
        pcm[v15] = (int)fminf(fmaxf(v12[v15] * 32768.0, -32768.0), 32767.0);
        return result;
      }
      v16 = v13 - v14;
      v15 = 0;
      do
      {
        pcm[v15] = (int)fminf(fmaxf(v12[v15] * 32768.0, -32768.0), 32767.0);
        pcm[v15 + 1] = (int)fminf(fmaxf(v12[v15 + 1] * 32768.0, -32768.0), 32767.0);
        v15 += 2;
      }
      while ( v16 != v15 );
      if ( v14 )
        goto LABEL_25;
    }
  }
  return result;
}


// Address: 0x24a4ba0 | Name: opus_decoder_get_nb_samples
int __fastcall opus_decoder_get_nb_samples(const OpusDecoder *dec, const unsigned __int8 *packet, opus_int32 len)
{
  opus_int32 Fs; // ebx
  int result; // eax
  int v5; // ebp
  int v6; // ecx

  if ( len <= 0 )
    return -1;
  Fs = dec->Fs;
  if ( (*packet & 3) != 0 )
  {
    if ( (*packet & 3) == 3 )
    {
      result = -4;
      if ( len < 2 )
        return result;
      v5 = packet[1] & 0x3F;
    }
    else
    {
      v5 = 2;
    }
  }
  else
  {
    v5 = 1;
  }
  v6 = v5 * opus_packet_get_samples_per_frame(packet, Fs);
  result = -4;
  if ( 25 * v6 <= 3 * Fs )
    return v6;
  return result;
}


// Address: 0x24a4c10 | Name: opus_decode_float
int __fastcall opus_decode_float(
        OpusDecoder *st,
        const unsigned __int8 *data,
        opus_int32 len,
        opus_val16 *pcm,
        int frame_size,
        int decode_fec)
{
  if ( frame_size <= 0 )
    return -1;
  else
    return opus_decode_native(st, data, len, pcm, frame_size, decode_fec, 0, 0, 0);
}


// Address: 0x24a4c40 | Name: opus_decoder_ctl
int opus_decoder_ctl(OpusDecoder *st, int request, ...)
{
  __int64 silk_dec_offset; // rbx
  int v4; // ebp
  OpusCustomDecoder *v5; // rdi
  opus_uint32 **overflow_arg_area; // rax
  opus_uint32 **v7; // rax
  int *v8; // rax
  opus_uint32 **v9; // rax
  opus_uint32 **v10; // rax
  opus_uint32 **v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _DWORD *v14; // rax
  opus_uint32 *v15; // rax
  opus_uint32 bandwidth; // ecx
  int v17; // eax
  int v18; // eax
  va_list va; // [rsp+B0h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+C8h] [rbp-20h]

  va_start(va, request);
  v21 = __readfsqword(0x28u);
  silk_dec_offset = st->silk_dec_offset;
  v4 = -5;
  v5 = (OpusCustomDecoder *)((char *)st + st->celt_dec_offset);
  switch ( request )
  {
    case 4009:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        overflow_arg_area = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        overflow_arg_area = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v15 = *overflow_arg_area;
      if ( !v15 )
        goto LABEL_50;
      bandwidth = st->bandwidth;
      goto LABEL_39;
    case 4028:
      *(_OWORD *)&st->frame_size = 0;
      *(_OWORD *)&st->stream_channels = 0;
      *(_QWORD *)&st->softclip_mem[1] = 0;
      v4 = 0;
      opus_custom_decoder_ctl(v5, 4028);
      silk_InitDecoder((char *)st + silk_dec_offset);
      st->stream_channels = st->channels;
      st->frame_size = st->Fs / 400;
      return v4;
    case 4029:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v7 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v7 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v15 = *v7;
      if ( !v15 )
        goto LABEL_50;
      bandwidth = st->Fs;
      goto LABEL_39;
    case 4031:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v11 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v11 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v15 = *v11;
      if ( !v15 )
        goto LABEL_50;
      bandwidth = st->rangeFinal;
      goto LABEL_39;
    case 4033:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v12 = va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v12 = (char *)va[0].reg_save_area + (int)va[0].gp_offset;
        va[0].gp_offset += 8;
      }
      if ( !*v12 )
        goto LABEL_50;
      if ( st->prev_mode == 1002 )
      {
        v18 = opus_custom_decoder_ctl(v5, 4033);
        goto LABEL_47;
      }
      *(_DWORD *)*v12 = st->DecControl.prevPitchLag;
      v4 = 0;
      break;
    case 4034:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v8 = (int *)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v8 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v17 = *v8;
      if ( (__int16)v17 != v17 )
        goto LABEL_50;
      st->decode_gain = v17;
      return 0;
    case 4039:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v9 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v9 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v15 = *v9;
      if ( !v15 )
        goto LABEL_50;
      bandwidth = st->last_packet_duration;
      goto LABEL_39;
    case 4045:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v10 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v10 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v15 = *v10;
      if ( !v15 )
        goto LABEL_50;
      bandwidth = st->decode_gain;
LABEL_39:
      *v15 = bandwidth;
      return 0;
    case 4046:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v14 = va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v14 = (char *)va[0].reg_save_area + (int)va[0].gp_offset;
        va[0].gp_offset += 8;
      }
      if ( *v14 > 1u )
        goto LABEL_50;
      return opus_custom_decoder_ctl(v5, 4046);
    case 4047:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v13 = va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v13 = (char *)va[0].reg_save_area + (int)va[0].gp_offset;
        va[0].gp_offset += 8;
      }
      if ( *v13 )
      {
        v18 = opus_custom_decoder_ctl(v5, 4047);
LABEL_47:
        v4 = v18;
      }
      else
      {
LABEL_50:
        v4 = -1;
      }
      break;
    default:
      return v4;
  }
  return v4;
}


// Address: 0x24a50b0 | Name: opus_packet_get_nb_frames
int __fastcall opus_packet_get_nb_frames(const unsigned __int8 *packet, opus_int32 len)
{
  int result; // eax

  if ( len <= 0 )
    return -1;
  if ( (*packet & 3) == 0 )
    return 1;
  if ( (*packet & 3) != 3 )
    return 2;
  result = -4;
  if ( len >= 2 )
    return packet[1] & 0x3F;
  return result;
}


// Address: 0x24a50f0 | Name: opus_packet_get_nb_samples
int __fastcall opus_packet_get_nb_samples(const unsigned __int8 *packet, opus_int32 len, opus_int32 Fs_0)
{
  int result; // eax
  int v5; // ebp
  int v6; // ecx

  if ( len <= 0 )
    return -1;
  if ( (*packet & 3) != 0 )
  {
    if ( (*packet & 3) == 3 )
    {
      result = -4;
      if ( len < 2 )
        return result;
      v5 = packet[1] & 0x3F;
    }
    else
    {
      v5 = 2;
    }
  }
  else
  {
    v5 = 1;
  }
  v6 = v5 * opus_packet_get_samples_per_frame(packet, Fs_0);
  result = -4;
  if ( 25 * v6 <= 3 * Fs_0 )
    return v6;
  return result;
}


