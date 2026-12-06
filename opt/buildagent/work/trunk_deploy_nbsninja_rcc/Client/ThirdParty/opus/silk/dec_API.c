// Address: 0x24a5f90 | Name: silk_Get_Decoder_Size
int __fastcall silk_Get_Decoder_Size(int *decSizeBytes)
{
  *decSizeBytes = 8600;
  return 0;
}


// Address: 0x24a5fa0 | Name: silk_InitDecoder
int __fastcall silk_InitDecoder(void *decState)
{
  int result; // eax

  silk_init_decoder((silk_decoder_state *)decState);
  result = silk_init_decoder((silk_decoder_state *)decState + 1);
  *((_DWORD *)decState + 2146) = 0;
  *((_QWORD *)decState + 1072) = 0;
  *((_DWORD *)decState + 2149) = 0;
  return result;
}


// Address: 0x24a5fe0 | Name: silk_Decode
int __fastcall silk_Decode(
        void *decState,
        silk_DecControlStruct *decControl,
        int lostFlag,
        int newPacketFlag,
        ec_dec *psRangeDec,
        opus_int16 *samplesOut,
        opus_int32 *nSamplesOut,
        int arch)
{
  __int64 nChannelsInternal; // rdx
  silk_DecControlStruct *v12; // r9
  char *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rsi
  _DWORD *v17; // rcx
  __int64 v18; // rax
  bool v19; // cc
  int inited; // eax
  int v21; // eax
  __int64 v22; // r15
  int v23; // r12d
  silk_decoder_state *v24; // rbx
  int payloadSize_ms; // edx
  int v26; // eax
  int v27; // ecx
  unsigned int v28; // esi
  int v29; // eax
  int nChannelsAPI; // eax
  int result; // eax
  char *v32; // r13
  __int64 v33; // rax
  __int64 v34; // rbx
  int v35; // r15d
  int v36; // eax
  char *v37; // rbx
  __int64 v38; // r14
  ec_dec *v39; // r15
  __int64 v40; // r12
  char *v41; // r12
  char *v42; // r13
  __int64 v43; // r15
  __int64 v44; // rsi
  __m128i v45; // xmm1
  __int64 v46; // rbx
  __int64 v47; // rax
  int v48; // eax
  __m128i si128; // xmm12
  __m128i v50; // xmm11
  __m128i v51; // xmm10
  __m128i v52; // xmm8
  __m128i v53; // xmm7
  __int64 v54; // rdx
  unsigned int v55; // eax
  __int64 i; // rcx
  __m128i v57; // xmm9
  unsigned __int64 v58; // rdi
  __m128i v59; // xmm2
  __m128i v60; // xmm3
  __m128i v61; // xmm4
  __m128d v62; // xmm6
  __m128d v63; // xmm5
  __m128i v64; // xmm3
  __m128i v65; // xmm4
  __m128d v66; // xmm6
  __m128d v67; // xmm2
  __m128i v68; // xmm5
  __m128i v69; // xmm2
  __m128i v70; // xmm1
  double v71; // xmm3_8
  __m128d v72; // xmm4
  __m128d v73; // xmm5
  __int64 v74; // r15
  silk_decoder_state *v75; // r12
  __int64 v76; // rbx
  char *v77; // r13
  int v78; // r8d
  ec_dec *v79; // r14
  __int64 v80; // rax
  int v81; // ebx
  _DWORD *v82; // r15
  ec_dec *v83; // r12
  int v84; // eax
  int v85; // edx
  int *v86; // rcx
  _DWORD *v87; // r12
  opus_int16 *v88; // rcx
  int v89; // eax
  char v90; // r15
  bool v91; // zf
  int v92; // r12d
  __int64 v93; // r13
  unsigned __int8 v94; // r15
  __int64 v95; // rbx
  int v96; // eax
  int v97; // r9d
  int v98; // eax
  __int64 v99; // rax
  opus_int16 *v100; // rbx
  __int16 *v101; // r15
  ec_dec *v102; // r10
  const opus_int16 *v103; // rsi
  unsigned int v104; // eax
  opus_int32 v105; // r8d
  opus_int16 *v106; // r13
  opus_int32 v107; // r12d
  char *v108; // r15
  opus_int32 v109; // r14d
  int v110; // eax
  char *v111; // r15
  __int64 v112; // r14
  opus_int16 *v113; // r12
  const opus_int16 *v114; // rdx
  int v115; // eax
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rsi
  __int64 v119; // rdx
  opus_int16 *v120; // rdx
  opus_int16 *v121; // rsi
  __int64 v122; // rdi
  opus_int16 *v123; // rsi
  opus_int32 v124; // ecx
  int v125; // eax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rsi
  int v129; // r8d
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rdx
  __int64 v134; // rdx
  opus_int16 *v135; // rsi
  __int64 v136; // rdi
  __int64 v137; // rcx
  opus_int16 v138; // di
  __int64 v139; // rcx
  __int64 v140; // rdx
  int v141; // ecx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rsi
  _BYTE *v145; // rdi
  __int64 v146; // rdx
  char *v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // [rsp+0h] [rbp-330h] BYREF
  opus_int16 *x2; // [rsp+8h] [rbp-328h]
  _DWORD *v151; // [rsp+10h] [rbp-320h]
  int v152; // [rsp+1Ch] [rbp-314h]
  void *src; // [rsp+20h] [rbp-310h]
  __int64 v154; // [rsp+28h] [rbp-308h]
  int v155; // [rsp+34h] [rbp-2FCh]
  char *v156; // [rsp+38h] [rbp-2F8h]
  __m128i n; // [rsp+40h] [rbp-2F0h] BYREF
  ec_dec *_this; // [rsp+58h] [rbp-2D8h]
  silk_DecControlStruct *v159; // [rsp+60h] [rbp-2D0h]
  int ret; // [rsp+68h] [rbp-2C8h]
  int v161; // [rsp+6Ch] [rbp-2C4h]
  opus_int32 MS_pred_Q13[2]; // [rsp+70h] [rbp-2C0h] BYREF
  opus_int32 nSamplesOutDec; // [rsp+78h] [rbp-2B8h] BYREF
  int decode_only_middle; // [rsp+7Ch] [rbp-2B4h] BYREF
  opus_int16 pulses[320]; // [rsp+80h] [rbp-2B0h] BYREF
  unsigned __int64 v166; // [rsp+300h] [rbp-30h]

  v166 = __readfsqword(0x28u);
  decode_only_middle = 0;
  *(_QWORD *)MS_pred_Q13 = 0;
  nChannelsInternal = (unsigned int)decControl->nChannelsInternal;
  if ( (unsigned int)(nChannelsInternal - 1) >= 2 )
    celt_fatal(
      "assertion failed: decControl->nChannelsInternal == 1 || decControl->nChannelsInternal == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/dec_API.c",
      107);
  v12 = decControl;
  v13 = (char *)decState;
  if ( newPacketFlag )
  {
    v14 = nChannelsInternal & 3;
    if ( (unsigned __int64)(nChannelsInternal - 1) < 3 )
    {
      v15 = 0;
      if ( (nChannelsInternal & 3) == 0 )
        goto LABEL_11;
      goto LABEL_9;
    }
    v16 = (char *)decState + 15264;
    v15 = 0;
    do
    {
      *(v16 - 3216) = 0;
      *(v16 - 2144) = 0;
      *(v16 - 1072) = 0;
      *v16 = 0;
      v15 += 4;
      v16 += 4288;
    }
    while ( nChannelsInternal - v14 != v15 );
    if ( (nChannelsInternal & 3) != 0 )
    {
LABEL_9:
      v17 = (char *)decState + 4288 * v15 + 2400;
      v18 = -v14;
      do
      {
        *v17 = 0;
        v17 += 1072;
        ++v18;
      }
      while ( v18 );
    }
  }
LABEL_11:
  ret = 0;
  v19 = (int)nChannelsInternal <= *((_DWORD *)decState + 2148);
  v159 = v12;
  if ( !v19 )
  {
    inited = silk_init_decoder((silk_decoder_state *)decState + 1);
    v12 = v159;
    ret = inited;
    LODWORD(nChannelsInternal) = v159->nChannelsInternal;
  }
  if ( (_DWORD)nChannelsInternal == 1 && *((_DWORD *)decState + 2148) == 2 )
  {
    v21 = 1000 * *((_DWORD *)decState + 579);
    LOBYTE(v21) = v12->internalSampleRate == v21;
    v155 = v21;
  }
  else
  {
    v155 = 0;
  }
  v91 = *((_DWORD *)decState + 600) == 0;
  src = samplesOut;
  _this = psRangeDec;
  if ( v91 && (int)nChannelsInternal > 0 )
  {
    v22 = 0;
    v23 = 34944;
    v24 = (silk_decoder_state *)decState;
    do
    {
      payloadSize_ms = v12->payloadSize_ms;
      v26 = 1;
      if ( payloadSize_ms <= 19 )
      {
        v27 = 2;
        if ( payloadSize_ms && payloadSize_ms != 10 )
LABEL_190:
          celt_fatal(
            "assertion failed: 0",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/dec_API.c",
            146);
      }
      else
      {
        switch ( payloadSize_ms )
        {
          case 60:
            v27 = 4;
            v26 = 3;
            break;
          case 40:
            v27 = 4;
            v26 = 2;
            break;
          case 20:
            v27 = 4;
            break;
          default:
            goto LABEL_190;
        }
      }
      v24->nFramesPerPacket = v26;
      v24->nb_subfr = v27;
      v28 = v12->internalSampleRate >> 10;
      if ( v28 > 0xF || !_bittest(&v23, v28) )
        celt_fatal(
          "assertion failed: 0",
          "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/dec_API.c",
          152);
      v29 = silk_decoder_set_fs(v24, v28 + 1, v12->API_sampleRate);
      v12 = v159;
      ret += v29;
      ++v22;
      nChannelsInternal = v159->nChannelsInternal;
      ++v24;
    }
    while ( v22 < nChannelsInternal );
  }
  nChannelsAPI = v12->nChannelsAPI;
  if ( v12->nChannelsAPI == 2 )
  {
    nChannelsAPI = 2;
    if ( (_DWORD)nChannelsInternal == 2 )
    {
      if ( *((_DWORD *)decState + 2147) == 1
        || (LODWORD(nChannelsInternal) = 2, nChannelsAPI = 2, *((_DWORD *)decState + 2148) == 1) )
      {
        *((_DWORD *)decState + 2144) = 0;
        *((_DWORD *)decState + 2146) = 0;
        memcpy((char *)decState + 6736, (char *)decState + 2448, 0x130u);
        v12 = v159;
        nChannelsAPI = v159->nChannelsAPI;
        LODWORD(nChannelsInternal) = v159->nChannelsInternal;
      }
    }
  }
  *((_DWORD *)decState + 2147) = nChannelsAPI;
  *((_DWORD *)decState + 2148) = nChannelsInternal;
  result = -200;
  if ( (unsigned int)(v12->API_sampleRate - 8000) > 0x9C40 )
    return result;
  v156 = (char *)decState;
  v161 = lostFlag;
  if ( lostFlag != 1 && !*((_DWORD *)decState + 600) )
  {
    if ( (int)nChannelsInternal > 0 )
    {
      v32 = (char *)decState + 2416;
      v33 = 0;
      do
      {
        n.m128i_i64[0] = v33;
        v34 = 4288 * v33;
        v35 = *(_DWORD *)&v13[4288 * v33 + 2404];
        v36 = ec_dec_bit_logp(_this, 1u);
        v154 = v34;
        if ( v35 > 0 )
        {
          v37 = &v13[v34 + 2404];
          v38 = 0;
          v39 = _this;
          do
          {
            *(_DWORD *)&v32[4 * v38++] = v36;
            v40 = *(int *)v37;
            v36 = ec_dec_bit_logp(v39, 1u);
          }
          while ( v38 < v40 );
        }
        v13 = v156;
        *(_DWORD *)&v156[v154 + 2428] = v36;
        v33 = n.m128i_i64[0] + 1;
        v12 = v159;
        nChannelsInternal = v159->nChannelsInternal;
        v32 += 4288;
      }
      while ( n.m128i_i64[0] + 1 < nChannelsInternal );
      lostFlag = v161;
      if ( (int)nChannelsInternal > 0 )
      {
        v41 = v13 + 2456;
        v42 = v13 + 2432;
        v43 = 0;
        n = _mm_slli_si128((__m128i)1uLL, 8);
        while ( 1 )
        {
          v46 = 4288 * v43;
          *(_DWORD *)&v13[v46 + 2440] = 0;
          *(_QWORD *)&v13[v46 + 2432] = 0;
          if ( !*(_DWORD *)&v13[4288 * v43 + 2428] )
            goto LABEL_64;
          v47 = *(int *)&v13[v46 + 2404];
          if ( v47 == 1 )
          {
            *(_DWORD *)&v13[v46 + 2432] = 1;
            goto LABEL_64;
          }
          v48 = ec_dec_icdf(_this, silk_LBRR_flags_iCDF_ptr[v47 - 2], 8u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3EAE40);
          v50 = _mm_load_si128((const __m128i *)&xmmword_3EA510);
          v51 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
          v52 = _mm_load_si128((const __m128i *)&xmmword_3EA880);
          v53 = _mm_load_si128((const __m128i *)&xmmword_3E85C0);
          v12 = v159;
          v54 = *(int *)&v156[v46 + 2404];
          v13 = v156;
          if ( v54 <= 0 )
            goto LABEL_64;
          v55 = v48 + 1;
          if ( (unsigned int)v54 < 4 )
          {
            for ( i = 0; i < v54; ++i )
LABEL_63:
              *(_DWORD *)&v42[4 * i] = (v55 >> i) & 1;
            goto LABEL_64;
          }
          i = v54 & 0x7FFFFFFC;
          v57 = _mm_cvtsi32_si128(v55);
          if ( (v54 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
          {
            v44 = 0;
            v45 = _mm_load_si128(&n);
            if ( (((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
              goto LABEL_61;
          }
          else
          {
            v58 = (((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                - ((((v54 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
                 + 1);
            v45 = _mm_slli_si128((__m128i)1uLL, 8);
            v44 = 0;
            do
            {
              v59 = _mm_and_si128(_mm_shuffle_epi32(v57, 68), v53);
              v60 = _mm_and_si128(_mm_add_epi64(v45, v52), v53);
              v61 = _mm_and_si128(v45, v53);
              v62 = (__m128d)_mm_srl_epi64(v59, _mm_shuffle_epi32(v61, 78));
              *(_QWORD *)&v62.m128d_f64[0] = (unsigned __int64)v59.m128i_i64[0] >> v61.m128i_i8[0];
              v63 = (__m128d)_mm_srl_epi64(v59, _mm_shuffle_epi32(v60, 78));
              *(_QWORD *)&v63.m128d_f64[0] = (unsigned __int64)v59.m128i_i64[0] >> v60.m128i_i8[0];
              *(__m128i *)&v41[4 * v44 - 24] = _mm_unpacklo_epi64(
                                                 _mm_shuffle_epi32(
                                                   (__m128i)_mm_and_pd(v62, (__m128d)xmmword_3E95F0),
                                                   232),
                                                 _mm_shuffle_epi32(
                                                   (__m128i)_mm_and_pd(v63, (__m128d)xmmword_3E95F0),
                                                   232));
              v64 = _mm_and_si128(_mm_add_epi64(v45, v51), v53);
              v65 = _mm_and_si128(_mm_add_epi64(v45, v50), v53);
              v66 = (__m128d)_mm_srl_epi64(v59, _mm_shuffle_epi32(v64, 78));
              *(_QWORD *)&v66.m128d_f64[0] = (unsigned __int64)v59.m128i_i64[0] >> v64.m128i_i8[0];
              v64.m128i_i64[0] = (unsigned __int64)v59.m128i_i64[0] >> v65.m128i_i8[0];
              v67 = (__m128d)_mm_srl_epi64(v59, _mm_shuffle_epi32(v65, 78));
              v67.m128d_f64[0] = *(double *)v64.m128i_i64;
              *(__m128i *)&v41[4 * v44 - 8] = _mm_unpacklo_epi64(
                                                _mm_shuffle_epi32(
                                                  (__m128i)_mm_and_pd(v66, (__m128d)xmmword_3E95F0),
                                                  232),
                                                _mm_shuffle_epi32(
                                                  (__m128i)_mm_and_pd(v67, (__m128d)xmmword_3E95F0),
                                                  232));
              v44 += 8;
              v45 = _mm_add_epi64(v45, si128);
              v58 += 2LL;
            }
            while ( v58 );
            if ( (((unsigned __int8)(((v54 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
            {
LABEL_61:
              v68 = _mm_and_si128(_mm_shuffle_epi32(v57, 68), v53);
              v69 = _mm_and_si128(_mm_add_epi64(v45, v52), v53);
              v70 = _mm_and_si128(v45, v53);
              *(_QWORD *)&v71 = (unsigned __int64)v68.m128i_i64[0] >> v70.m128i_i8[0];
              v72 = (__m128d)_mm_srl_epi64(v68, _mm_shuffle_epi32(v70, 78));
              v70.m128i_i64[0] = (unsigned __int64)v68.m128i_i64[0] >> v69.m128i_i8[0];
              v72.m128d_f64[0] = v71;
              v73 = (__m128d)_mm_srl_epi64(v68, _mm_shuffle_epi32(v69, 78));
              v73.m128d_f64[0] = *(double *)v70.m128i_i64;
              *(__m128i *)&v13[4 * v44 + 2432 + v46] = _mm_unpacklo_epi64(
                                                         _mm_shuffle_epi32(
                                                           (__m128i)_mm_and_pd(v72, (__m128d)xmmword_3E95F0),
                                                           232),
                                                         _mm_shuffle_epi32(
                                                           (__m128i)_mm_and_pd(v73, (__m128d)xmmword_3E95F0),
                                                           232));
            }
          }
          if ( i != v54 )
            goto LABEL_63;
LABEL_64:
          ++v43;
          nChannelsInternal = v12->nChannelsInternal;
          v41 += 4288;
          v42 += 4288;
          if ( v43 >= nChannelsInternal )
          {
            lostFlag = v161;
            break;
          }
        }
      }
    }
    if ( !lostFlag && *((int *)v13 + 601) > 0 )
    {
      v74 = 0;
      n.m128i_i64[0] = 2432;
      do
      {
        if ( (int)nChannelsInternal > 0 )
        {
          v75 = (silk_decoder_state *)v13;
          v76 = 0;
          do
          {
            if ( *(opus_int32 *)((char *)&v75->prev_gain_Q16 + n.m128i_i64[0]) )
            {
              if ( !v76 && (_DWORD)nChannelsInternal == 2 )
              {
                silk_stereo_decode_pred(_this, MS_pred_Q13);
                if ( !*(_DWORD *)&v13[4 * v74 + 6720] )
                  silk_stereo_decode_mid_only(_this, &decode_only_middle);
              }
              v77 = v13;
              if ( !v74 || (v78 = 2, !*(_DWORD *)((char *)v75 + n.m128i_i64[0] - 4)) )
                v78 = 0;
              v79 = _this;
              silk_decode_indices(v75, _this, v74, 1, v78);
              silk_decode_pulses(v79, pulses, v75->indices.signalType, v75->indices.quantOffsetType, v75->frame_length);
              v12 = v159;
              LODWORD(nChannelsInternal) = v159->nChannelsInternal;
              v13 = v77;
            }
            ++v76;
            ++v75;
          }
          while ( v76 < (int)nChannelsInternal );
        }
        ++v74;
        v80 = *((int *)v13 + 601);
        n.m128i_i64[0] += 4;
      }
      while ( v74 < v80 );
    }
  }
  v81 = v161;
  v82 = src;
  if ( (_DWORD)nChannelsInternal == 2 )
  {
    if ( !v161 )
    {
      v83 = _this;
      silk_stereo_decode_pred(_this, MS_pred_Q13);
      if ( !*(_DWORD *)&v13[4 * *((int *)v13 + 600) + 6704] )
        goto LABEL_87;
      goto LABEL_90;
    }
    if ( v161 == 2 && *(_DWORD *)&v13[4 * *((int *)v13 + 600) + 2432] == 1 )
    {
      v83 = _this;
      silk_stereo_decode_pred(_this, MS_pred_Q13);
      if ( !*(_DWORD *)&v13[4 * *((int *)v13 + 600) + 6720] )
      {
LABEL_87:
        silk_stereo_decode_mid_only(v83, &decode_only_middle);
LABEL_91:
        v12 = v159;
        goto LABEL_92;
      }
LABEL_90:
      decode_only_middle = 0;
      goto LABEL_91;
    }
    MS_pred_Q13[0] = *((__int16 *)v13 + 4288);
    MS_pred_Q13[1] = *((__int16 *)v13 + 4289);
  }
LABEL_92:
  v84 = v12->nChannelsInternal;
  if ( v84 == 2 && !decode_only_middle )
  {
    v84 = 2;
    if ( *((_DWORD *)v13 + 2149) == 1 )
    {
      memset(v13 + 5572, 0, 0x400u);
      v12 = v159;
      *((_DWORD *)v13 + 1649) = 100;
      v13[6600] = 10;
      *((_DWORD *)v13 + 2119) = 0;
      *((_DWORD *)v13 + 1666) = 1;
      v84 = v12->nChannelsInternal;
    }
  }
  v85 = v12->API_sampleRate * v12->nChannelsAPI;
  LODWORD(v154) = v84 * v12->internalSampleRate;
  v152 = v85;
  n.m128i_i64[0] = (__int64)&v149;
  if ( (int)v154 >= v85 )
  {
    v86 = (int *)(v13 + 2328);
    v87 = (_DWORD *)((char *)&v149
                   - ((2LL * (unsigned int)(v84 * (*((_DWORD *)v13 + 582) + 2)) + 15) & 0xFFFFFFFFFFFFFFF0LL));
    *(_QWORD *)pulses = v87;
  }
  else
  {
    *(_QWORD *)pulses = v82;
    v86 = (int *)(v13 + 2328);
    v87 = v82;
  }
  v88 = (opus_int16 *)v87 + *v86 + 2;
  *(_QWORD *)&pulses[4] = v88;
  if ( !v81 )
  {
    v91 = decode_only_middle == 0;
    goto LABEL_105;
  }
  if ( !*((_DWORD *)v13 + 2149) )
  {
    v90 = 1;
    goto LABEL_107;
  }
  v89 = v12->nChannelsInternal;
  v90 = 0;
  if ( v81 == 2 && v89 == 2 )
  {
    v91 = *(_DWORD *)&v13[4 * *((int *)v13 + 1672) + 6720] == 1;
LABEL_105:
    v90 = v91;
LABEL_107:
    v89 = v12->nChannelsInternal;
  }
  if ( v89 <= 0 )
  {
    v100 = (opus_int16 *)src;
  }
  else
  {
    x2 = v88;
    v151 = v87;
    v92 = -1;
    v93 = 0;
    v94 = ~v90;
    v95 = 0;
    do
    {
      if ( ((v93 != 0) & v94) != 0 )
      {
        memset((void *)(*(_QWORD *)&pulses[4 * v95] + 4LL), 0, 2LL * nSamplesOutDec);
      }
      else
      {
        v96 = *((_DWORD *)v13 + 600);
        if ( v92 + v96 + 1 <= 0 )
        {
          v97 = 0;
        }
        else if ( v161 == 2 )
        {
          v97 = 2 * (*(_DWORD *)&v13[4 * v92 + 2432 + 4 * v96 + v93] != 0);
        }
        else if ( !v93 || (v97 = 1, !*((_DWORD *)v13 + 2149)) )
        {
          v97 = 2;
        }
        v98 = silk_decode_frame(
                (silk_decoder_state *)&v13[v93],
                _this,
                (opus_int16 *)(*(_QWORD *)&pulses[4 * v95] + 4LL),
                &nSamplesOutDec,
                v161,
                v97,
                arch);
        ret += v98;
      }
      ++*(_DWORD *)&v13[v93 + 2400];
      ++v95;
      v12 = v159;
      v99 = v159->nChannelsInternal;
      v93 += 4288;
      --v92;
    }
    while ( v95 < v99 );
    v100 = (opus_int16 *)src;
    if ( (_DWORD)v99 == 2 )
    {
      v87 = v151;
      if ( v159->nChannelsAPI == 2 )
      {
        v87 = *(_DWORD **)pulses;
        v101 = (__int16 *)(v13 + 2316);
        silk_stereo_MS_to_LR(
          (stereo_dec_state *)(v13 + 8576),
          *(opus_int16 **)pulses,
          x2,
          MS_pred_Q13,
          *((_DWORD *)v13 + 579),
          nSamplesOutDec);
        v12 = v159;
        v102 = (ec_dec *)(unsigned int)nSamplesOutDec;
        goto LABEL_127;
      }
    }
    else
    {
      v87 = v151;
    }
  }
  *v87 = *((_DWORD *)v13 + 2145);
  v102 = (ec_dec *)nSamplesOutDec;
  *((_DWORD *)v13 + 2145) = *(_DWORD *)((char *)v87 + 2 * nSamplesOutDec);
  v101 = (__int16 *)(v13 + 2316);
LABEL_127:
  v103 = (const opus_int16 *)v87;
  v104 = (int)v102 * v12->API_sampleRate / (1000 * *v101);
  *nSamplesOut = v104;
  v105 = v12->nChannelsAPI;
  v106 = v100;
  if ( v12->nChannelsAPI == 2 )
    v106 = (opus_int16 *)((char *)&v149 - ((2LL * v104 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v107 = v12->nChannelsInternal;
  if ( (int)v154 < v152 )
  {
    v154 = *((int *)v156 + 582);
    v108 = (char *)&v149 - ((2LL * (unsigned int)(v107 * (v154 + 2)) + 15) & 0xFFFFFFFFFFFFFFF0LL);
    v109 = v105;
    _this = v102;
    memcpy(v108, v100, 2 * v107 * (v154 + 2));
    LODWORD(v102) = (_DWORD)_this;
    v105 = v109;
    v12 = v159;
    *(_QWORD *)pulses = v108;
    v103 = (const opus_int16 *)v108;
    v13 = v156;
    *(_QWORD *)&pulses[4] = &v108[2 * v154 + 4];
  }
  v110 = v107;
  if ( v105 <= v107 )
    v110 = v105;
  if ( v110 > 0 )
  {
    v111 = (char *)(v100 + 6);
    v112 = 0;
    v113 = v100;
    v114 = v103;
    while ( 1 )
    {
      v115 = silk_resampler((silk_resampler_state_struct *)&v156[4288 * v112 + 2448], v106, v114 + 1, (opus_int32)v102);
      v12 = v159;
      v105 = v159->nChannelsAPI;
      if ( v159->nChannelsAPI == 2 )
      {
        v116 = *nSamplesOut;
        if ( v116 > 0 )
        {
          v117 = v116 & 3;
          if ( (unsigned __int64)(v116 - 1) < 3 )
          {
            v118 = 0;
            if ( (v116 & 3) == 0 )
              goto LABEL_146;
LABEL_144:
            v120 = &v113[2 * v118];
            v121 = &v106[v118];
            v122 = 0;
            do
            {
              v120[2 * v122] = v121[v122];
              ++v122;
            }
            while ( v117 != v122 );
            goto LABEL_146;
          }
          v119 = v116 - v117;
          v118 = 0;
          do
          {
            *(_WORD *)&v111[4 * v118 - 12] = v106[v118];
            *(_WORD *)&v111[4 * v118 - 8] = v106[v118 + 1];
            *(_WORD *)&v111[4 * v118 - 4] = v106[v118 + 2];
            *(_WORD *)&v111[4 * v118] = v106[v118 + 3];
            v118 += 4;
          }
          while ( v119 != v118 );
          if ( v117 )
            goto LABEL_144;
        }
      }
LABEL_146:
      v123 = v113;
      ret += v115;
      v107 = v12->nChannelsInternal;
      v124 = v107;
      if ( v105 <= v107 )
        v124 = v105;
      if ( v112 + 1 >= v124 )
      {
        v13 = v156;
        v100 = (opus_int16 *)src;
        break;
      }
      v114 = *(const opus_int16 **)&pulses[4 * v112 + 4];
      LODWORD(v102) = nSamplesOutDec;
      v111 += 2;
      v113 = v123 + 1;
      ++v112;
    }
  }
  if ( v105 != 2 || v107 != 1 )
  {
    result = ret;
    v129 = v161;
    goto LABEL_175;
  }
  if ( (_BYTE)v155 )
  {
    v125 = silk_resampler(
             (silk_resampler_state_struct *)(v13 + 6736),
             v106,
             (const opus_int16 *)(*(_QWORD *)pulses + 2LL),
             nSamplesOutDec);
    result = ret + v125;
    v126 = *nSamplesOut;
    if ( v126 <= 0 )
    {
      v129 = v161;
      v12 = v159;
      goto LABEL_175;
    }
    v127 = v126 & 3;
    v12 = v159;
    if ( (unsigned __int64)(v126 - 1) >= 3 )
    {
      v133 = v126 - v127;
      v128 = 0;
      do
      {
        v100[2 * v128 + 1] = v106[v128];
        v100[2 * v128 + 3] = v106[v128 + 1];
        v100[2 * v128 + 5] = v106[v128 + 2];
        v100[2 * v128 + 7] = v106[v128 + 3];
        v128 += 4;
      }
      while ( v133 != v128 );
      if ( !v127 )
        goto LABEL_168;
    }
    else
    {
      v128 = 0;
      if ( (v126 & 3) == 0 )
      {
LABEL_168:
        v129 = v161;
        goto LABEL_175;
      }
    }
    v134 = (__int64)&v100[2 * v128 + 1];
    v135 = &v106[v128];
    v136 = 0;
    do
    {
      *(_WORD *)(v134 + 4 * v136) = v135[v136];
      ++v136;
    }
    while ( v127 != v136 );
    goto LABEL_168;
  }
  v130 = *nSamplesOut;
  v129 = v161;
  if ( v130 > 0 )
  {
    v131 = v130 & 3;
    if ( (unsigned __int64)(v130 - 1) >= 3 )
    {
      v137 = v130 - v131;
      v132 = 0;
      do
      {
        v138 = v100[2 * v132 + 2];
        v100[2 * v132 + 1] = v100[2 * v132];
        v100[2 * v132 + 3] = v138;
        v100[2 * v132 + 5] = v100[2 * v132 + 4];
        v100[2 * v132 + 7] = v100[2 * v132 + 6];
        v132 += 4;
      }
      while ( v137 != v132 );
      if ( !v131 )
        goto LABEL_174;
    }
    else
    {
      v132 = 0;
      if ( (v130 & 3) == 0 )
        goto LABEL_174;
    }
    v139 = (__int64)&v100[2 * v132 + 1];
    v140 = 0;
    do
    {
      *(_WORD *)(v139 + 4 * v140) = *(_WORD *)(v139 + 4 * v140 - 2);
      ++v140;
    }
    while ( v131 != v140 );
  }
LABEL_174:
  result = ret;
LABEL_175:
  v141 = 0;
  if ( *((_DWORD *)v13 + 1047) == 2 )
    v141 = *((_DWORD *)v13 + 577) * dword_5AC9CC[(*((_DWORD *)v13 + 579) - 8) >> 2];
  v12->prevPitchLag = v141;
  if ( v129 != 1 )
  {
    *((_DWORD *)v13 + 2149) = decode_only_middle;
    return result;
  }
  v142 = *((int *)v13 + 2148);
  if ( v142 > 0 )
  {
    v143 = v142 & 3;
    if ( (unsigned __int64)(v142 - 1) < 3 )
    {
      v144 = 0;
      if ( (v142 & 3) == 0 )
        return result;
      goto LABEL_186;
    }
    v145 = v13 + 15176;
    v146 = v142 - v143;
    v144 = 0;
    do
    {
      *(v145 - 12864) = 10;
      *(v145 - 8576) = 10;
      *(v145 - 4288) = 10;
      *v145 = 10;
      v144 += 4;
      v145 += 17152;
    }
    while ( v146 != v144 );
    if ( v143 )
    {
LABEL_186:
      v147 = &v13[4288 * v144 + 2312];
      v148 = -v143;
      do
      {
        *v147 = 10;
        v147 += 4288;
        ++v148;
      }
      while ( v148 );
    }
  }
  return result;
}


