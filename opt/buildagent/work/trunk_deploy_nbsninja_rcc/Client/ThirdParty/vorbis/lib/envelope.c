// Address: 0x24d1910 | Name: _ve_envelope_init
void __fastcall ve_envelope_init(envelope_lookup *e, vorbis_info *vi)
{
  float *codec_setup; // rax
  __int64 channels; // rdx
  float *mdct_win; // rbx
  __int64 i; // rbp
  float v6; // xmm0_4
  float v7; // xmm0_4
  envelope_lookup *v8; // r15
  int end; // r14d
  __int64 v10; // r12
  float *v11; // rax
  envelope_lookup *v12; // rcx
  float *v13; // rbx
  double v14; // xmm0_8
  float total; // xmm1_4
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbp
  float *p_total; // r15
  __int64 v20; // r14
  __int64 v21; // r15
  float v22; // xmm1_4
  float v23; // xmm0_4
  double v24; // xmm0_8
  envelope_lookup *v25; // rbx
  float v26; // [rsp+Ch] [rbp-4Ch]
  double v27; // [rsp+18h] [rbp-40h]
  __int64 v28; // [rsp+20h] [rbp-38h]

  codec_setup = (float *)vi->codec_setup;
  channels = vi->channels;
  *(_QWORD *)&e->winlength = 0x4000000080LL;
  e->minenergy = codec_setup[1252];
  v28 = channels;
  e->ch = channels;
  e->storage = 128;
  e->cursor = *((_QWORD *)codec_setup + 1) / 2LL;
  e->mdct_win = (float *)calloc(0x80u, 4u);
  mdct_init(&e->mdct, 128);
  mdct_win = e->mdct_win;
  for ( i = 0; i != 128; i += 2 )
  {
    v6 = sin((double)(int)i / 127.0 * 3.141592653589793);
    mdct_win[i] = v6 * v6;
    v7 = sin((double)((int)i + 1) / 127.0 * 3.141592653589793);
    mdct_win[i + 1] = v7 * v7;
  }
  v8 = e;
  *(_QWORD *)&e->band[0].begin = 0x400000002LL;
  *(_QWORD *)&e->band[1].begin = 0x500000004LL;
  *(_QWORD *)&e->band[2].begin = 0x600000006LL;
  *(_QWORD *)&e->band[3].begin = 0x800000009LL;
  *(_QWORD *)&e->band[4].begin = 0x80000000DLL;
  *(_QWORD *)&e->band[5].begin = 0x800000011LL;
  *(_QWORD *)&e->band[6].begin = 0x800000016LL;
  end = 4;
  v10 = 0;
  while ( 1 )
  {
    v11 = (float *)malloc(4LL * end);
    v8->band[v10].window = v11;
    v12 = v8;
    if ( end <= 0 )
    {
      p_total = &v8->band[v10].total;
      total = v12->band[v10].total;
    }
    else
    {
      v13 = v11;
      v14 = (double)end;
      total = v8->band[v10].total;
      v16 = (unsigned int)end;
      v17 = end & 1;
      if ( end == 1 )
      {
        v18 = 0;
      }
      else
      {
        v20 = end & 1;
        v21 = v16 - v17;
        v18 = 0;
        v27 = v14;
        do
        {
          v26 = total;
          v22 = sin(((double)(int)v18 + 0.5) / v27 * 3.141592653589793);
          v13[v18] = v22;
          v23 = sin(((double)((int)v18 + 1) + 0.5) / v27 * 3.141592653589793);
          v13[v18 + 1] = v23;
          total = (float)(v26 + v22) + v23;
          v18 += 2;
        }
        while ( v21 != v18 );
        v12 = e;
        v14 = v27;
        v17 = v20;
      }
      p_total = &v12->band[v10].total;
      if ( v17 )
      {
        v24 = sin(((double)(int)v18 + 0.5) / v14 * 3.141592653589793);
        v12 = e;
        *(float *)&v24 = v24;
        v13[v18] = *(float *)&v24;
        total = total + *(float *)&v24;
      }
      *p_total = total;
    }
    *p_total = 1.0 / total;
    if ( ++v10 == 7 )
      break;
    end = v12->band[v10].end;
    v8 = v12;
  }
  v25 = v12;
  v12->filter = (envelope_filter_state *)calloc(7 * v28, 0x90u);
  v25->mark = (int *)calloc(v25->storage, 4u);
}


// Address: 0x24d1c80 | Name: _ve_envelope_clear
void __fastcall ve_envelope_clear(envelope_lookup *e)
{
  mdct_clear(&e->mdct);
  free(e->band[0].window);
  free(e->band[1].window);
  free(e->band[2].window);
  free(e->band[3].window);
  free(e->band[4].window);
  free(e->band[5].window);
  free(e->band[6].window);
  free(e->mdct_win);
  free(e->filter);
  free(e->mark);
  memset(e, 0, sizeof(envelope_lookup));
}


// Address: 0x24d1d10 | Name: _ve_envelope_search
__int64 __fastcall ve_envelope_search(vorbis_dsp_state *v)
{
  envelope_lookup *v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rax
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // rsi
  envelope_band *band; // rbx
  int stretch; // eax
  int v10; // edx
  __int64 v11; // r14
  __int64 v12; // r15
  char v13; // r13
  char v14; // al
  int *mark; // rax
  __int64 searchstep; // rbx
  __int64 cursor; // rsi
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 centerW; // r10
  __int64 v21; // rcx
  envelope_lookup *v23; // [rsp+0h] [rbp-58h]
  char *codec_setup; // [rsp+8h] [rbp-50h]
  __int64 v25; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+18h] [rbp-40h]
  __int64 v27; // [rsp+20h] [rbp-38h]

  codec_setup = (char *)v->vi->codec_setup;
  v2 = *(envelope_lookup **)v->backend_state;
  v3 = v2->current / v2->searchstep;
  v4 = v->pcm_current / v2->searchstep;
  v5 = v4 - 4;
  v6 = v4 + 2;
  v23 = v2;
  if ( v2->storage < v6 )
  {
    v2->storage = v6;
    v2->mark = (int *)realloc(v2->mark, 4LL * v6);
  }
  v7 = 0;
  if ( (int)v3 >= 0 )
    v7 = (int)v3;
  v25 = v5;
  v26 = (int)v5;
  if ( v7 < (int)v5 )
  {
    band = v2->band;
    do
    {
      stretch = v2->stretch;
      v10 = stretch + 1;
      if ( stretch > 23 )
        v10 = 24;
      v2->stretch = v10;
      if ( v2->ch <= 0 )
      {
        v2->mark[v7 + 2] = 0;
      }
      else
      {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v27 = v7;
        do
        {
          v14 = ve_amp(
                  v23,
                  (vorbis_info_psy_global *)(codec_setup + 4944),
                  &v->pcm[v12][v7 * v2->searchstep],
                  band,
                  &v23->filter[v11]);
          v2 = v23;
          v7 = v27;
          v13 |= v14;
          ++v12;
          v11 += 7;
        }
        while ( v12 < v23->ch );
        mark = v23->mark;
        mark[v27 + 2] = 0;
        if ( (v13 & 1) != 0 )
          *(_QWORD *)&mark[v27] = 0x100000001LL;
        if ( (v13 & 2) != 0 )
        {
          mark[v27] = 1;
          if ( v27 )
            mark[v27 - 1] = 1;
        }
        if ( (v13 & 4) != 0 )
          v23->stretch = -1;
      }
      ++v7;
    }
    while ( v7 < v26 );
  }
  searchstep = v2->searchstep;
  v2->current = searchstep * v25;
  cursor = v2->cursor;
  v18 = searchstep * v25 - searchstep;
  v19 = -1;
  if ( cursor < v18 )
  {
    centerW = v->centerW;
    v21 = centerW
        + *(_QWORD *)&codec_setup[8 * v->W] / 4LL
        + *((_QWORD *)codec_setup + 1) / 2LL
        + *(_QWORD *)codec_setup / 4LL;
    while ( 1 )
    {
      if ( cursor >= v21 )
        return 1;
      v23->cursor = cursor;
      if ( cursor > centerW )
      {
        if ( v23->mark[cursor / searchstep] )
          break;
      }
      cursor += searchstep;
      if ( cursor >= v18 )
        return v19;
    }
    v23->curmark = cursor;
    return 0;
  }
  return v19;
}


// Address: 0x24d1fb0 | Name: _ve_amp
int __fastcall ve_amp(
        envelope_lookup *ve,
        vorbis_info_psy_global *gi,
        float *data,
        envelope_band *bands,
        envelope_filter_state *filters)
{
  __int64 winlength; // r15
  float minenergy; // xmm5_4
  float *v9; // r12
  int stretch; // eax
  __int64 v11; // r10
  float stretch_penalty; // xmm4_4
  float v13; // xmm0_4
  float *mdct_win; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rax
  float *v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  bool v24; // r9
  bool v25; // si
  unsigned __int64 v26; // rbx
  __int64 v27; // rsi
  __m128 v28; // xmm1
  __m128 v29; // xmm1
  __m128 v30; // xmm1
  float v31; // xmm0_4
  float v32; // xmm2_4
  __int64 nearptr; // rax
  __m128i nearDC_acc_low; // xmm1
  float v35; // xmm8_4
  int v36; // ecx
  __int64 v37; // r11
  float v38; // xmm9_4
  float v39; // xmm7_4
  __int64 i; // rcx
  __m128i v41; // xmm6
  float v42; // xmm9_4
  int result; // eax
  __int64 j; // r15
  __int64 end; // rdi
  __int64 begin; // r8
  float *window; // rbx
  __int64 v48; // rdx
  float v49; // xmm2_4
  __int64 v50; // r10
  float *v51; // r11
  __int64 v52; // rdi
  __int64 v53; // r8
  __int64 v54; // rdx
  unsigned __int64 v55; // rcx
  float v56; // xmm2_4
  envelope_filter_state *v57; // r8
  __int64 ampptr; // rdx
  int v59; // r9d
  int v60; // r9d
  float v61; // xmm4_4
  float v62; // xmm3_4
  float v63; // xmm6_4
  float v64; // xmm5_4
  __int64 v65; // rbx
  int v66; // ecx
  __int64 v67; // rcx
  float v68; // xmm0_4
  float v69; // xmm7_4
  int v70; // r9d
  int v71; // ecx
  float v72; // xmm4_4
  float v73; // xmm3_4
  int v74; // ecx
  int v75; // ecx
  __int64 v76; // [rsp+0h] [rbp-60h] BYREF
  vorbis_info_psy_global *gia; // [rsp+8h] [rbp-58h]
  __int64 v78; // [rsp+10h] [rbp-50h]
  __int64 v79; // [rsp+18h] [rbp-48h]
  __int64 minV; // [rsp+20h] [rbp-40h]
  float *penalty; // [rsp+28h] [rbp-38h]
  unsigned __int64 v82; // [rsp+30h] [rbp-30h]

  v82 = __readfsqword(0x28u);
  winlength = ve->winlength;
  minenergy = ve->minenergy;
  v9 = (float *)((char *)&v76 - ((4 * winlength + 15) & 0xFFFFFFFFFFFFFFF0LL));
  stretch = ve->stretch;
  v11 = 2;
  if ( stretch > 5 )
    v11 = (unsigned int)ve->stretch >> 1;
  gia = gi;
  stretch_penalty = gi->stretch_penalty;
  v13 = (float)(stretch / 2 - 2);
  if ( winlength <= 0 )
    goto LABEL_21;
  mdct_win = ve->mdct_win;
  if ( (unsigned int)winlength < 8 )
  {
    v15 = 0;
LABEL_6:
    v16 = winlength + ~v15;
    if ( (winlength & 3) != 0 )
    {
      v17 = -(winlength & 3);
      do
      {
        v9[v15] = data[v15] * mdct_win[v15];
        ++v15;
        ++v17;
      }
      while ( v17 );
    }
    if ( v16 >= 3 )
    {
      v18 = winlength - v15;
      v19 = (__int64)&v9[v15 + 3];
      v20 = (__int64)&mdct_win[v15 + 3];
      v21 = &data[v15 + 3];
      v22 = 0;
      do
      {
        *(float *)(v19 + 4 * v22 - 12) = v21[v22 - 3] * *(float *)(v20 + 4 * v22 - 12);
        *(float *)(v19 + 4 * v22 - 8) = v21[v22 - 2] * *(float *)(v20 + 4 * v22 - 8);
        *(float *)(v19 + 4 * v22 - 4) = v21[v22 - 1] * *(float *)(v20 + 4 * v22 - 4);
        *(float *)(v19 + 4 * v22) = v21[v22] * *(float *)(v20 + 4 * v22);
        v22 += 4;
      }
      while ( v18 != v22 );
    }
    goto LABEL_21;
  }
  v23 = (unsigned __int64)&v9[winlength];
  v24 = v23 > (unsigned __int64)data;
  v25 = (unsigned __int64)mdct_win < v23;
  v15 = 0;
  if ( v24 && v9 < &data[winlength] || v25 && v9 < &mdct_win[winlength] )
    goto LABEL_6;
  v15 = winlength & 0x7FFFFFF8;
  if ( (winlength & 0xFFFFFFFFFFFFFFF8LL) == 8 )
  {
    v27 = 0;
    if ( (((unsigned __int8)(((winlength & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
    {
LABEL_19:
      v30 = _mm_mul_ps(*(__m128 *)&mdct_win[v27 + 4], *(__m128 *)&data[v27 + 4]);
      *(__m128 *)&v9[v27] = _mm_mul_ps(*(__m128 *)&mdct_win[v27], *(__m128 *)&data[v27]);
      *(__m128 *)&v9[v27 + 4] = v30;
    }
  }
  else
  {
    v26 = (((unsigned __int8)(((winlength & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
        - ((((winlength & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
         + 1);
    v27 = 0;
    do
    {
      v28 = _mm_mul_ps(*(__m128 *)&mdct_win[v27 + 4], *(__m128 *)&data[v27 + 4]);
      *(__m128 *)&v9[v27] = _mm_mul_ps(*(__m128 *)&mdct_win[v27], *(__m128 *)&data[v27]);
      *(__m128 *)&v9[v27 + 4] = v28;
      v29 = _mm_mul_ps(*(__m128 *)&mdct_win[v27 + 12], *(__m128 *)&data[v27 + 12]);
      *(__m128 *)&v9[v27 + 8] = _mm_mul_ps(*(__m128 *)&mdct_win[v27 + 8], *(__m128 *)&data[v27 + 8]);
      *(__m128 *)&v9[v27 + 12] = v29;
      v27 += 16;
      v26 += 2LL;
    }
    while ( v26 );
    if ( (((unsigned __int8)(((winlength & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      goto LABEL_19;
  }
  if ( v15 != winlength )
    goto LABEL_6;
LABEL_21:
  *(float *)&minV = minenergy;
  v78 = v11;
  *(float *)&v79 = stretch_penalty;
  *(float *)&penalty = stretch_penalty - v13;
  mdct_forward(
    &ve->mdct,
    (float *)((char *)&v76 - ((4 * winlength + 15) & 0xFFFFFFFFFFFFFFF0LL)),
    (float *)((char *)&v76 - ((4 * winlength + 15) & 0xFFFFFFFFFFFFFFF0LL)));
  v31 = *v9;
  v32 = 0.2 * v9[2] * v9[2] + 0.7 * v9[1] * v9[1] + (float)(v31 * v31);
  nearptr = filters->nearptr;
  if ( filters->nearptr )
  {
    nearDC_acc_low = (__m128i)LODWORD(filters->nearDC_acc);
    *(float *)nearDC_acc_low.m128i_i32 = *(float *)nearDC_acc_low.m128i_i32 + v32;
    LODWORD(filters->nearDC_acc) = nearDC_acc_low.m128i_i32[0];
    filters->nearDC_partialacc = filters->nearDC_partialacc + v32;
  }
  else
  {
    nearDC_acc_low = (__m128i)LODWORD(filters->nearDC_partialacc);
    *(float *)nearDC_acc_low.m128i_i32 = *(float *)nearDC_acc_low.m128i_i32 + v32;
    LODWORD(filters->nearDC_acc) = nearDC_acc_low.m128i_i32[0];
    filters->nearDC_partialacc = v32;
  }
  v35 = fmaxf(0.0, *(float *)&penalty);
  filters->nearDC_acc = *(float *)nearDC_acc_low.m128i_i32 - filters->nearDC[nearptr];
  filters->nearDC[nearptr] = v32;
  v36 = nearptr + 1;
  if ( (int)nearptr > 13 )
    v36 = 0;
  filters->nearptr = v36;
  v37 = v78;
  v38 = *(float *)&v79;
  v39 = *(float *)&minV;
  if ( (int)winlength >= 2 )
  {
    *(float *)nearDC_acc_low.m128i_i32 = *(float *)nearDC_acc_low.m128i_i32 * 0.0625;
    *(float *)nearDC_acc_low.m128i_i32 = (float)((float)((float)(_mm_cvtsi128_si32(nearDC_acc_low) & 0x7FFFFFFF)
                                                       * 0.00000071771143)
                                               + -764.61621)
                                       * 0.5
                                       + -15.0;
    for ( i = 2; ; i += 2 )
    {
      v41 = (__m128i)LODWORD(v9[i - 1]);
      *(float *)v41.m128i_i32 = (float)(*(float *)v41.m128i_i32 * *(float *)v41.m128i_i32) + (float)(v31 * v31);
      v9[(unsigned __int64)i / 2 - 1] = fmaxf(
                                          v39,
                                          fmaxf(
                                            *(float *)nearDC_acc_low.m128i_i32,
                                            (float)((float)((float)(_mm_cvtsi128_si32(v41) & 0x7FFFFFFF)
                                                          * 0.00000071771143)
                                                  + -764.61621)
                                          * 0.5));
      if ( i >= winlength / 2 )
        break;
      *(float *)nearDC_acc_low.m128i_i32 = *(float *)nearDC_acc_low.m128i_i32 + -8.0;
      v31 = v9[i];
    }
  }
  v42 = fminf(v38, v35);
  penalty = v9 + 3;
  v79 = v37 & 1;
  minV = v79 - v37;
  result = 0;
  for ( j = 0; j != 7; ++j )
  {
    end = bands[j].end;
    if ( end <= 0 )
    {
      v49 = 0.0;
    }
    else
    {
      begin = bands[j].begin;
      window = bands[j].window;
      v48 = end & 3;
      if ( (unsigned __int64)(end - 1) >= 3 )
      {
        v52 = end - v48;
        v49 = 0.0;
        v50 = 0;
        do
        {
          v51 = &penalty[begin];
          v49 = (float)(v51[v50] * window[v50 + 3])
              + (float)((float)(v51[v50 - 1] * window[v50 + 2])
                      + (float)((float)(v51[v50 - 2] * window[v50 + 1])
                              + (float)((float)(v51[v50 - 3] * window[v50]) + v49)));
          v50 += 4;
        }
        while ( v52 != v50 );
      }
      else
      {
        v49 = 0.0;
        v50 = 0;
      }
      LODWORD(v37) = v78;
      if ( v48 )
      {
        v53 = v50 + begin;
        v54 = 4 * v48;
        v55 = 0;
        do
        {
          v49 = v49 + (float)(v9[v53 + v55 / 4] * window[v50 + v55 / 4]);
          v55 += 4LL;
        }
        while ( v54 != v55 );
      }
    }
    v56 = v49 * bands[j].total;
    v57 = &filters[j];
    ampptr = v57->ampptr;
    v59 = -1;
    if ( ampptr <= 0 )
      v59 = 16;
    v60 = ampptr + v59;
    v61 = fmaxf(v57->ampbuf[v60], v56);
    v62 = fminf(v57->ampbuf[v60], v56);
    v63 = -99999.0;
    v64 = 99999.0;
    if ( (_DWORD)v37 )
    {
      if ( (_DWORD)v37 == 1 )
      {
        v64 = 99999.0;
        v63 = -99999.0;
        if ( !v79 )
          goto LABEL_56;
LABEL_53:
        v71 = -1;
        if ( v60 <= 0 )
          v71 = 16;
        v63 = fmaxf(v57->ampbuf[v60 + v71], v63);
        v64 = fminf(v57->ampbuf[v60 + v71], v64);
        goto LABEL_56;
      }
      v65 = minV;
      v64 = 99999.0;
      v63 = -99999.0;
      do
      {
        v66 = -1;
        if ( v60 <= 0 )
          v66 = 16;
        v67 = v60 + v66;
        v68 = fmaxf(v57->ampbuf[v67], v63);
        v69 = fminf(v57->ampbuf[v67], v64);
        v70 = -1;
        if ( (int)v67 <= 0 )
          v70 = 16;
        v60 = v67 + v70;
        v63 = fmaxf(v57->ampbuf[v60], v68);
        v64 = fminf(v57->ampbuf[v60], v69);
        v65 += 2;
      }
      while ( v65 );
      if ( v79 )
        goto LABEL_53;
    }
LABEL_56:
    v72 = v61 - v63;
    v73 = v62 - v64;
    v57->ampbuf[ampptr] = v56;
    v74 = ampptr + 1;
    if ( (int)ampptr > 15 )
      v74 = 0;
    filters[j].ampptr = v74;
    v75 = result | 5;
    if ( v72 <= (float)(gia->preecho_thresh[j] + v42) )
      v75 = result;
    result = v75 | 2;
    if ( (float)(gia->postecho_thresh[j] - v42) <= v73 )
      result = v75;
  }
  return result;
}


// Address: 0x24d26c0 | Name: _ve_envelope_mark
int __fastcall ve_envelope_mark(vorbis_dsp_state *v)
{
  __int64 v1; // r8
  __int64 W; // rsi
  _QWORD *codec_setup; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax

  v1 = *(_QWORD *)v->backend_state;
  W = v->W;
  codec_setup = v->vi->codec_setup;
  v4 = codec_setup[W] / 4LL;
  v5 = v->centerW - v4;
  v6 = v->centerW + v4;
  if ( W )
  {
    v7 = codec_setup[v->lW] / 4LL;
    v8 = codec_setup[v->nW] / 4LL;
  }
  else
  {
    v8 = *codec_setup / 4LL;
    v7 = v8;
  }
  v9 = v8 + v6;
  v10 = v5 - v7;
  v11 = *(_QWORD *)(v1 + 264);
  if ( v11 >= v10 && v11 < v9 )
    return 1;
  v12 = v10 / *(int *)(v1 + 8);
  v13 = v9 / *(int *)(v1 + 8);
  if ( v12 < v13 )
  {
    while ( !*(_DWORD *)(*(_QWORD *)(v1 + 240) + 4 * v12) )
    {
      if ( ++v12 >= v13 )
        return 0;
    }
    return 1;
  }
  return 0;
}


// Address: 0x24d27c0 | Name: _ve_envelope_shift
void __fastcall ve_envelope_shift(envelope_lookup *e, __int64 shift)
{
  __int64 v2; // rax
  __int64 curmark; // rax

  v2 = (int)(shift / e->searchstep);
  memmove(e->mark, &e->mark[v2], 4LL * (int)(e->current / e->searchstep + 2 - v2));
  e->current -= shift;
  curmark = e->curmark;
  if ( curmark >= 0 )
    e->curmark = curmark - shift;
  e->cursor -= shift;
}


