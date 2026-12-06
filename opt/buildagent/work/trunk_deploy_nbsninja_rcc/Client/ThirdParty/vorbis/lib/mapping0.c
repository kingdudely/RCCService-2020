// Address: 0x24dd730 | Name: mapping0_pack
void __fastcall mapping0_pack(vorbis_info *vi, vorbis_info_mapping *vm, oggpack_buffer *opb)
{
  unsigned __int64 v5; // rsi
  int v6; // edx
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  int v9; // eax
  unsigned __int64 v10; // r13
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rbx

  if ( *(int *)vm < 2 )
  {
    v5 = 0;
    v6 = 1;
  }
  else
  {
    oggpack_write(opb, 1u, 1);
    v5 = *(int *)vm - 1LL;
    v6 = 4;
  }
  oggpack_write(opb, v5, v6);
  if ( *((int *)vm + 289) <= 0 )
  {
    oggpack_write(opb, 0, 1);
  }
  else
  {
    oggpack_write(opb, 1u, 1);
    oggpack_write(opb, *((int *)vm + 289) - 1LL, 8);
    if ( *((int *)vm + 289) > 0 )
    {
      v7 = 0;
      do
      {
        v8 = *((int *)vm + v7 + 290);
        v9 = ov_ilog(vi->channels - 1);
        oggpack_write(opb, v8, v9);
        v10 = *((int *)vm + v7 + 546);
        v11 = ov_ilog(vi->channels - 1);
        oggpack_write(opb, v10, v11);
        ++v7;
      }
      while ( v7 < *((int *)vm + 289) );
    }
  }
  oggpack_write(opb, 0, 2);
  v12 = *(_DWORD *)vm;
  if ( *(int *)vm < 2 )
  {
LABEL_15:
    if ( v12 <= 0 )
      return;
    goto LABEL_16;
  }
  if ( vi->channels > 0 )
  {
    v13 = 0;
    do
      oggpack_write(opb, *((int *)vm + ++v13), 4);
    while ( v13 < vi->channels );
    v12 = *(_DWORD *)vm;
    goto LABEL_15;
  }
LABEL_16:
  v14 = 0;
  do
  {
    oggpack_write(opb, 0, 8);
    oggpack_write(opb, *((int *)vm + v14 + 257), 8);
    oggpack_write(opb, *((int *)vm + v14++ + 273), 8);
  }
  while ( v14 < *(int *)vm );
}


// Address: 0x24dd8d0 | Name: mapping0_unpack
vorbis_info_mapping *__fastcall mapping0_unpack(vorbis_info *vi, oggpack_buffer *opb)
{
  _DWORD *v3; // r13
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbp
  int channels; // edi
  __int64 v10; // r12
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbp
  int v19; // eax
  int v20; // eax
  int v21; // [rsp+8h] [rbp-40h]
  _DWORD *codec_setup; // [rsp+10h] [rbp-38h]

  v3 = calloc(1u, 0xC88u);
  if ( vi->channels <= 0 || (codec_setup = vi->codec_setup, v4 = oggpack_read(opb, 1), v4 < 0) )
  {
    if ( !v3 )
      return 0;
    goto LABEL_19;
  }
  if ( v4 )
  {
    v5 = oggpack_read(opb, 4) + 1;
    *v3 = v5;
    v21 = v5;
    if ( v5 <= 0 )
      goto LABEL_19;
  }
  else
  {
    *v3 = 1;
    v21 = 1;
  }
  v6 = oggpack_read(opb, 1);
  if ( v6 >= 0 )
  {
    if ( v6 )
    {
      v7 = oggpack_read(opb, 8) + 1;
      v3[289] = v7;
      if ( v7 > 0 )
      {
        v8 = v7;
        channels = vi->channels;
        v10 = 0;
        while ( 1 )
        {
          v11 = ov_ilog(channels - 1);
          v12 = oggpack_read(opb, v11);
          v3[v10 + 290] = v12;
          v13 = ov_ilog(vi->channels - 1);
          v14 = oggpack_read(opb, v13);
          v3[v10 + 546] = v14;
          if ( v12 == v14 )
            break;
          if ( (v12 | v14) < 0 )
            break;
          channels = vi->channels;
          if ( channels <= v12 || channels <= v14 )
            break;
          if ( ++v10 >= v8 )
            goto LABEL_18;
        }
      }
      goto LABEL_19;
    }
LABEL_18:
    if ( !oggpack_read(opb, 2) )
    {
      if ( v21 < 2 )
      {
LABEL_28:
        if ( v21 <= 0 )
          return v3;
      }
      else if ( vi->channels > 0 )
      {
        v16 = 0;
        while ( 1 )
        {
          v17 = oggpack_read(opb, 4);
          v3[v16 + 1] = v17;
          if ( v21 <= v17 || v17 < 0 )
            goto LABEL_19;
          if ( ++v16 >= vi->channels )
            goto LABEL_28;
        }
      }
      v18 = 0;
      while ( 1 )
      {
        oggpack_read(opb, 8);
        v19 = oggpack_read(opb, 8);
        v3[v18 + 257] = v19;
        if ( v19 < 0 )
          break;
        if ( codec_setup[6] <= v19 )
          break;
        v20 = oggpack_read(opb, 8);
        v3[v18 + 273] = v20;
        if ( v20 < 0 || codec_setup[7] <= v20 )
          break;
        if ( ++v18 >= v21 )
          return v3;
      }
    }
  }
LABEL_19:
  free(v3);
  return 0;
}


// Address: 0x24ddaf0 | Name: mapping0_free_info
void __fastcall mapping0_free_info(vorbis_info_mapping *i)
{
  if ( i )
    free(i);
}


// Address: 0x24ddb00 | Name: mapping0_forward
int __fastcall mapping0_forward(vorbis_block *vb)
{
  vorbis_dsp_state *vd; // rax
  vorbis_block_internal *internal; // r14
  vorbis_info *v3; // rbx
  codec_setup_info *codec_setup; // r13
  oggpack_buffer *pcmend; // r12
  __int64 channels; // rsi
  int ***v7; // rax
  __int64 v8; // rax
  __int64 blocktype; // rcx
  private_state *v10; // r14
  __int64 W; // rdx
  float *v12; // rsi
  vorbis_info_mapping0 *v13; // r15
  __m128i v14; // xmm1
  float v15; // xmm3_4
  char *v16; // rbx
  int *v17; // rdx
  vorbis_block *v18; // r14
  float *v19; // r13
  __int64 v20; // r12
  int *v21; // rax
  float *v22; // rax
  float **v23; // r12
  __int64 v24; // rax
  int *v25; // rdx
  float v26; // xmm3_4
  float v27; // xmm0_4
  __int64 v28; // rax
  float v29; // xmm1_4
  __m128 v30; // xmm0
  __m128i v31; // xmm2
  vorbis_info *v32; // rax
  float v33; // xmm0_4
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  int *v38; // rbx
  float *v39; // r12
  vorbis_block *v40; // rdi
  float *v41; // r14
  int **v42; // rax
  float *v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rcx
  float v46; // xmm0_4
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rbx
  float v51; // xmm0_4
  float v52; // xmm0_4
  float *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  __m128 v58; // xmm0
  vorbis_look_psy *v59; // rbx
  float *v60; // r13
  float v61; // xmm1_4
  float *v62; // r12
  __int64 v63; // rax
  int ***v64; // r12
  vorbis_look_floor1 *v65; // rsi
  vorbis_block *v66; // rbx
  vorbis_look_psy *v67; // rbx
  float *v68; // r13
  float *v69; // r14
  int *v70; // rbx
  _QWORD *v71; // r14
  int *v72; // r13
  vorbis_look_floor1 *v73; // rsi
  vorbis_block *v74; // rbx
  vorbis_block *v76; // r12
  int **v77; // r13
  __int64 v78; // rbx
  __int64 v79; // rcx
  oggpack_buffer *v80; // rbx
  vorbis_block *v81; // rcx
  __int64 v82; // rax
  int **v83; // r9
  unsigned __int64 v84; // rdi
  __int64 v85; // rbx
  oggpack_buffer *v86; // r14
  int v87; // eax
  __int64 i; // rbx
  __int64 v89; // r11
  vorbis_info *v90; // rsi
  int v91; // edi
  int v92; // r12d
  __int64 v93; // r8
  int *v94; // r9
  int **v95; // r10
  int *v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdi
  const vorbis_func_residue *v99; // rax
  vorbis_look_residue **residue; // rdx
  __int64 **v101; // rax
  __int64 v102; // rsi
  __int64 v103; // r8
  __int64 v104; // rcx
  __int64 v105; // rsi
  int **v106; // r9
  __int64 v107; // rdx
  __int64 v108; // rdi
  __int64 v109; // rdx
  bool v110; // zf
  unsigned __int64 v111; // rax
  unsigned __int64 value; // [rsp+0h] [rbp-140h] BYREF
  float *v113; // [rsp+8h] [rbp-138h]
  float *v114; // [rsp+10h] [rbp-130h]
  __int64 modenumber; // [rsp+18h] [rbp-128h]
  __int64 v116; // [rsp+20h] [rbp-120h]
  __int64 v117; // [rsp+28h] [rbp-118h]
  __int64 v118; // [rsp+30h] [rbp-110h]
  __int64 v119; // [rsp+38h] [rbp-108h]
  __int64 v120; // [rsp+40h] [rbp-100h]
  __int64 v121; // [rsp+48h] [rbp-F8h]
  __int64 v122; // [rsp+50h] [rbp-F0h]
  __int64 v123; // [rsp+58h] [rbp-E8h]
  vorbis_block_internal *vbi; // [rsp+60h] [rbp-E0h]
  int *nonzero; // [rsp+68h] [rbp-D8h]
  int ***floor_posts; // [rsp+70h] [rbp-D0h]
  float **gmdct; // [rsp+78h] [rbp-C8h]
  float *tone; // [rsp+80h] [rbp-C0h]
  __int64 v129; // [rsp+88h] [rbp-B8h]
  vorbis_look_psy *psy_look; // [rsp+90h] [rbp-B0h]
  __int64 v131; // [rsp+98h] [rbp-A8h]
  oggpack_buffer *opb; // [rsp+A0h] [rbp-A0h]
  int *winno; // [rsp+A8h] [rbp-98h]
  float *v134; // [rsp+B0h] [rbp-90h]
  int **iwork; // [rsp+B8h] [rbp-88h]
  codec_setup_info *ci; // [rsp+C0h] [rbp-80h]
  private_state *b; // [rsp+C8h] [rbp-78h]
  unsigned int v138; // [rsp+D4h] [rbp-6Ch]
  vorbis_info *vi; // [rsp+D8h] [rbp-68h]
  __int64 global_ampmax; // [rsp+E0h] [rbp-60h]
  float *noise; // [rsp+E8h] [rbp-58h]
  unsigned __int64 k; // [rsp+F0h] [rbp-50h]
  __int64 bytes; // [rsp+F8h] [rbp-48h]
  vorbis_block *vba; // [rsp+100h] [rbp-40h]
  int *zerobundle; // [rsp+108h] [rbp-38h]
  unsigned __int64 v146; // [rsp+110h] [rbp-30h]
  _BYTE v147[40]; // [rsp+118h] [rbp-28h] BYREF

  v146 = __readfsqword(0x28u);
  vd = vb->vd;
  internal = (vorbis_block_internal *)vb->internal;
  v3 = vd->vi;
  b = (private_state *)vd->backend_state;
  codec_setup = (codec_setup_info *)v3->codec_setup;
  pcmend = (oggpack_buffer *)vb->pcmend;
  channels = v3->channels;
  nonzero = (int *)((char *)&value - ((4 * channels + 15) & 0xFFFFFFFFFFFFFFF0LL));
  gmdct = (float **)vorbis_block_alloc(vb, 8 * channels);
  iwork = (int **)vorbis_block_alloc(vb, 8LL * v3->channels);
  v7 = (int ***)vorbis_block_alloc(vb, 8LL * v3->channels);
  vi = v3;
  floor_posts = v7;
  *(float *)&global_ampmax = internal->ampmax;
  v8 = v3->channels;
  k = (unsigned __int64)&value - ((4 * v8 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  vbi = internal;
  blocktype = internal->blocktype;
  v10 = b;
  W = vb->W;
  psy_look = &b->psy[blocktype];
  v12 = (float *)(&inputbuff + 160);
  if ( !W )
    v12 = 0;
  modenumber = W;
  ci = codec_setup;
  v13 = (vorbis_info_mapping0 *)codec_setup->map_param[(int)W];
  value = (int)W;
  vb->mode = W;
  vba = vb;
  opb = pcmend;
  if ( v8 <= 0 )
  {
    v138 = (int)pcmend / 2;
    v129 = (int)pcmend / 2;
    v35 = 4 * v129;
  }
  else
  {
    v134 = v12;
    v14 = (__m128i)0x40800000u;
    *(float *)v14.m128i_i32 = 4.0 / (float)(int)pcmend;
    v138 = (int)pcmend / 2;
    v129 = (int)pcmend / 2;
    bytes = 4 * v129;
    v15 = (float)((float)((float)(_mm_cvtsi128_si32(v14) & 0x7FFFFFFF) * 0.00000071771143) + -764.61621) + 0.345;
    winno = v10->window;
    v16 = (char *)&pcmend[-1].storage + 7;
    v17 = 0;
    *(float *)&noise = v15;
    do
    {
      zerobundle = v17;
      v18 = vba;
      v19 = vba->pcm[(_QWORD)v17];
      v20 = bytes;
      v21 = (int *)vorbis_block_alloc(vba, bytes);
      iwork[(_QWORD)zerobundle] = v21;
      v22 = (float *)vorbis_block_alloc(v18, v20);
      v23 = gmdct;
      gmdct[(_QWORD)zerobundle] = v22;
      vorbis_apply_window(v19, winno, ci->blocksizes, v18->lW, v18->W, v18->nW);
      mdct_forward(*(mdct_lookup **)b->transform[v18->W], v19, v23[(_QWORD)zerobundle]);
      v24 = v18->W;
      v10 = b;
      drft_forward(&b->fft_look[v24], v19);
      v25 = zerobundle;
      v26 = *(float *)&noise;
      v27 = (float)((float)((float)((float)(*(_DWORD *)v19 & 0x7FFFFFFF) * 0.00000071771143) + -764.61621)
                  + *(float *)&noise)
          + 0.345;
      *v19 = v27;
      *(float *)(k + 4LL * (_QWORD)v25) = v27;
      if ( (int)opb >= 3 )
      {
        v28 = 1;
        do
        {
          v29 = v27;
          v30 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v19[v28], (__m128)*(unsigned __int64 *)&v19[v28]);
          v31 = (__m128i)_mm_shuffle_ps(v30, v30, 229);
          *(float *)v31.m128i_i32 = *(float *)v31.m128i_i32 + v30.m128_f32[0];
          v30.m128_f32[0] = (float)((float)((float)((float)((float)(_mm_cvtsi128_si32(v31) & 0x7FFFFFFF)
                                                          * 0.00000071771143)
                                                  + -764.61621)
                                          * 0.5)
                                  + v26)
                          + 0.345;
          *(float *)((char *)v19 + 2 * v28 + 2) = v30.m128_f32[0];
          v27 = fmaxf(v30.m128_f32[0], v29);
          v28 += 2;
        }
        while ( v28 < (__int64)v16 );
        *(float *)(k + 4LL * (_QWORD)v25) = v27;
      }
      v32 = vi;
      if ( v27 > 0.0 )
      {
        *(_DWORD *)(k + 4LL * (_QWORD)v25) = 0;
        v27 = 0.0;
      }
      v33 = fmaxf(v27, *(float *)&global_ampmax);
      v17 = (int *)((char *)v25 + 1);
      v34 = v32->channels;
      *(float *)&global_ampmax = v33;
    }
    while ( (__int64)v17 < v34 );
    *(float *)&global_ampmax = v33;
    vb = vba;
    v12 = v134;
    v35 = bytes;
  }
  psy_look = (vorbis_look_psy *)((char *)psy_look + (_QWORD)v12);
  noise = (float *)vorbis_block_alloc(vb, v35);
  tone = (float *)vorbis_block_alloc(vb, v35);
  LODWORD(v36) = vi->channels;
  if ( (int)v36 > 0 )
  {
    bytes = (__int64)&v10->flr;
    v118 = v129 + v138;
    v119 = v138 & 0xFFFFFFFC;
    v120 = v119 - 4;
    v37 = (unsigned __int64)(v119 - 4) >> 2;
    v131 = v138;
    v116 = -(__int64)v138;
    v122 = v129 + 4;
    v121 = ((_BYTE)v37 + 1) & 1;
    v123 = v121 - v37 - 1;
    v117 = v129 + 1;
    zerobundle = 0;
    while ( 1 )
    {
      v38 = zerobundle;
      winno = (int *)v13->chmuxlist[(_QWORD)zerobundle];
      v39 = gmdct[(_QWORD)zerobundle];
      v40 = vba;
      v41 = vba->pcm[(_QWORD)zerobundle];
      vba->mode = modenumber;
      v42 = (int **)vorbis_block_alloc(v40, 120);
      v43 = &v41[v129];
      floor_posts[(_QWORD)v38] = v42;
      *((_OWORD *)v42 + 6) = 0;
      *((_OWORD *)v42 + 5) = 0;
      *((_OWORD *)v42 + 4) = 0;
      *((_OWORD *)v42 + 3) = 0;
      *((_OWORD *)v42 + 2) = 0;
      *((_OWORD *)v42 + 1) = 0;
      *(_OWORD *)v42 = 0;
      v42[14] = 0;
      if ( (int)opb < 2 )
        goto LABEL_33;
      if ( v138 < 4 || v43 < &v39[v131] && v39 < &v41[v118] )
      {
        v44 = 0;
LABEL_21:
        v45 = ~v44;
        if ( (v131 & 1) != 0 )
        {
          v46 = (float)((float)((float)(LODWORD(v39[v44]) & 0x7FFFFFFF) * 0.00000071771143) + -764.61621) + 0.345;
          v43[v44] = v46;
          v44 |= 1uLL;
        }
        if ( v45 != v116 )
        {
          v47 = v131 - v44;
          v48 = (__int64)&v41[v117 + v44];
          v49 = (__int64)&v39[v44 + 1];
          v50 = 0;
          do
          {
            v51 = (float)((float)((float)(*(_DWORD *)(v49 + 4 * v50 - 4) & 0x7FFFFFFF) * 0.00000071771143) + -764.61621)
                + 0.345;
            *(float *)(v48 + 4 * v50 - 4) = v51;
            v52 = (float)((float)((float)(*(_DWORD *)(v49 + 4 * v50) & 0x7FFFFFFF) * 0.00000071771143) + -764.61621)
                + 0.345;
            *(float *)(v48 + 4 * v50) = v52;
            v50 += 2;
          }
          while ( v47 != v50 );
        }
        goto LABEL_33;
      }
      if ( v120 )
      {
        v53 = &v41[v122];
        v54 = v123;
        v55 = 0;
        do
        {
          v56 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_cvtepi32_ps((__m128i)_mm_and_ps(*(__m128 *)&v39[v55], (__m128)xmmword_3E5B40)),
                    (__m128)xmmword_3E7190),
                  (__m128)xmmword_3E7C50);
          *(__m128d *)&v53[v55 - 4] = _mm_unpacklo_pd(
                                        (__m128d)_mm_cvtpd_ps(_mm_add_pd(_mm_cvtps_pd(v56), (__m128d)xmmword_3E4CF0)),
                                        (__m128d)_mm_cvtpd_ps(
                                                   _mm_add_pd(
                                                     _mm_cvtps_pd(_mm_movehl_ps(v56, v56)),
                                                     (__m128d)xmmword_3E4CF0)));
          v57 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_cvtepi32_ps((__m128i)_mm_and_ps(*(__m128 *)&v39[v55 + 4], (__m128)xmmword_3E5B40)),
                    (__m128)xmmword_3E7190),
                  (__m128)xmmword_3E7C50);
          *(__m128d *)&v53[v55] = _mm_unpacklo_pd(
                                    (__m128d)_mm_cvtpd_ps(_mm_add_pd(_mm_cvtps_pd(v57), (__m128d)xmmword_3E4CF0)),
                                    (__m128d)_mm_cvtpd_ps(
                                               _mm_add_pd(
                                                 _mm_cvtps_pd(_mm_movehl_ps(v57, v57)),
                                                 (__m128d)xmmword_3E4CF0)));
          v55 += 8;
          v54 += 2;
        }
        while ( v54 );
        if ( v121 )
        {
LABEL_31:
          v58 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_cvtepi32_ps((__m128i)_mm_and_ps(*(__m128 *)&v39[v55], (__m128)xmmword_3E5B40)),
                    (__m128)xmmword_3E7190),
                  (__m128)xmmword_3E7C50);
          *(__m128d *)&v43[v55] = _mm_unpacklo_pd(
                                    (__m128d)_mm_cvtpd_ps(_mm_add_pd(_mm_cvtps_pd(v58), (__m128d)xmmword_3E4CF0)),
                                    (__m128d)_mm_cvtpd_ps(
                                               _mm_add_pd(
                                                 _mm_cvtps_pd(_mm_movehl_ps(v58, v58)),
                                                 (__m128d)xmmword_3E4CF0)));
        }
      }
      else
      {
        v55 = 0;
        if ( v121 )
          goto LABEL_31;
      }
      v44 = v119;
      if ( v119 != v131 )
        goto LABEL_21;
LABEL_33:
      v59 = psy_look;
      v60 = v43;
      vp_noisemask(psy_look, v43, noise);
      v61 = *(float *)(k + 4LL * (_QWORD)zerobundle);
      v134 = v39;
      v62 = tone;
      vp_tonemask(v59, v41, tone, *(float *)&global_ampmax, v61);
      vp_offset_and_mix(v59, noise, v62, 1, v41, v134, v43);
      v63 = v13->floorsubmap[(_QWORD)winno];
      if ( ci->floor_type[v63] != 1 )
        return -1;
      v64 = &floor_posts[(_QWORD)zerobundle];
      v65 = *(vorbis_look_floor1 **)(*(_QWORD *)bytes + 8 * v63);
      v66 = vba;
      v114 = v60;
      v113 = v41;
      (*v64)[7] = floor1_fit(vba, v65, v60, v41);
      if ( vorbis_bitrate_managed(v66) && (*v64)[7] )
      {
        v67 = psy_look;
        v68 = v113;
        v69 = v114;
        vp_offset_and_mix(psy_look, noise, tone, 2, v113, v134, v114);
        (*v64)[14] = floor1_fit(
                       vba,
                       *(vorbis_look_floor1 **)(*(_QWORD *)bytes + 8LL * v13->floorsubmap[(_QWORD)winno]),
                       v69,
                       v68);
        vp_offset_and_mix(v67, noise, tone, 0, v68, v134, v69);
        v70 = winno;
        **v64 = floor1_fit(
                  vba,
                  *(vorbis_look_floor1 **)(*(_QWORD *)bytes + 8LL * v13->floorsubmap[(_QWORD)winno]),
                  v69,
                  v68);
        v71 = (_QWORD *)bytes;
        v72 = v70;
        v73 = *(vorbis_look_floor1 **)(*(_QWORD *)bytes + 8LL * v13->floorsubmap[(_QWORD)v70]);
        v74 = vba;
        (*v64)[1] = floor1_interpolate_fit(vba, v73, **v64, (*v64)[7], 9362);
        (*v64)[2] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      **v64,
                      (*v64)[7],
                      18724);
        (*v64)[3] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      **v64,
                      (*v64)[7],
                      28086);
        (*v64)[4] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      **v64,
                      (*v64)[7],
                      37449);
        (*v64)[5] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      **v64,
                      (*v64)[7],
                      46811);
        (*v64)[6] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      **v64,
                      (*v64)[7],
                      56173);
        (*v64)[8] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      (*v64)[7],
                      (*v64)[14],
                      9362);
        (*v64)[9] = floor1_interpolate_fit(
                      v74,
                      *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                      (*v64)[7],
                      (*v64)[14],
                      18724);
        (*v64)[10] = floor1_interpolate_fit(
                       v74,
                       *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                       (*v64)[7],
                       (*v64)[14],
                       28086);
        (*v64)[11] = floor1_interpolate_fit(
                       v74,
                       *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                       (*v64)[7],
                       (*v64)[14],
                       37449);
        (*v64)[12] = floor1_interpolate_fit(
                       v74,
                       *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                       (*v64)[7],
                       (*v64)[14],
                       46811);
        (*v64)[13] = floor1_interpolate_fit(
                       v74,
                       *(vorbis_look_floor1 **)(*v71 + 8LL * v13->floorsubmap[(_QWORD)v72]),
                       (*v64)[7],
                       (*v64)[14],
                       56173);
      }
      v36 = vi->channels;
      zerobundle = (int *)((char *)zerobundle + 1);
      v10 = b;
      if ( (__int64)zerobundle >= v36 )
      {
        v76 = vba;
        goto LABEL_43;
      }
    }
  }
  bytes = (__int64)&v10->flr;
  v76 = vb;
LABEL_43:
  LODWORD(vbi->ampmax) = global_ampmax;
  v77 = (int **)&v147[-((8LL * (int)v36 + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  zerobundle = (int *)&v147[-((4LL * (int)v36 + 15) & 0xFFFFFFFFFFFFFFF0LL)];
  v78 = 0;
  if ( !vorbis_bitrate_managed(v76) )
    v78 = 7;
  vorbis_bitrate_managed(v76);
  v79 = v78;
  noise = (float *)&ci->psy_g_param.eighth_octave_lines;
  do
  {
    k = v79;
    v80 = vbi->packetblob[v79];
    oggpack_write(v80, 0, 1);
    oggpack_write(v80, value, v10->modebits);
    v81 = v76;
    if ( v76->W )
    {
      oggpack_write(v80, v76->lW, 1);
      oggpack_write(v80, v76->nW, 1);
      v81 = v76;
    }
    opb = v80;
    LODWORD(v82) = vi->channels;
    v83 = iwork;
    v84 = k;
    if ( (int)v82 > 0 )
    {
      v85 = 0;
      v86 = opb;
      do
      {
        v87 = floor1_encode(
                v86,
                v76,
                *(vorbis_look_floor1 **)(*(_QWORD *)bytes + 8LL * v13->floorsubmap[v13->chmuxlist[v85]]),
                floor_posts[v85][k],
                v83[v85]);
        v83 = iwork;
        nonzero[v85++] = v87;
        v82 = vi->channels;
      }
      while ( v85 < v82 );
      v81 = v76;
      v10 = b;
      v84 = k;
    }
    vp_couple_quantize_normalize(
      v84,
      (vorbis_info_psy_global *)noise,
      psy_look,
      v13,
      gmdct,
      v83,
      nonzero,
      ci->psy_g_param.sliding_lowpass[v81->W][v84],
      v82);
    if ( v13->submaps > 0 )
    {
      for ( i = 0; i < v13->submaps; ++i )
      {
        v89 = v13->residuesubmap[i];
        v90 = vi;
        v91 = vi->channels;
        v92 = 0;
        v93 = 0;
        v94 = nonzero;
        v95 = iwork;
        v96 = zerobundle;
        if ( v91 > 0 )
        {
          v97 = 0;
          v93 = 0;
          do
          {
            if ( i == v13->chmuxlist[v97] )
            {
              v98 = (int)v93;
              v96[(int)v93] = v94[v97] != 0;
              v93 = (unsigned int)(v93 + 1);
              v77[v98] = v95[v97];
              v91 = v90->channels;
            }
            ++v97;
          }
          while ( v97 < v91 );
        }
        v99 = residue_P[ci->residue_type[v89]];
        residue = v10->residue;
        global_ampmax = v89;
        v101 = (__int64 **)((__int64 (__fastcall *)(vorbis_block *, vorbis_look_residue *, int **, int *, __int64, int *))v99->class)(
                             vba,
                             residue[v89],
                             v77,
                             v96,
                             v93,
                             v94);
        v102 = v90->channels;
        if ( v102 <= 0 )
          goto LABEL_71;
        v103 = v102 & 1;
        if ( (_DWORD)v102 == 1 )
        {
          v104 = 0;
          v92 = 0;
        }
        else
        {
          v105 = v102 - v103;
          v104 = 0;
          v92 = 0;
          v106 = iwork;
          do
          {
            if ( i == v13->chmuxlist[v104] )
            {
              v107 = v92++;
              v77[v107] = v106[v104];
            }
            if ( i == v13->chmuxlist[v104 + 1] )
            {
              v108 = v92++;
              v77[v108] = v106[v104 + 1];
            }
            v104 += 2;
          }
          while ( v105 != v104 );
          if ( !v103 )
            goto LABEL_71;
        }
        if ( i == v13->chmuxlist[v104] )
        {
          v109 = v92++;
          v77[v109] = iwork[v104];
        }
LABEL_71:
        v10 = b;
        residue_P[ci->residue_type[global_ampmax]]->forward(
          opb,
          vba,
          b->residue[global_ampmax],
          v77,
          zerobundle,
          v92,
          v101,
          i);
      }
    }
    v76 = vba;
    v110 = vorbis_bitrate_managed(vba) == 0;
    v111 = 14;
    if ( v110 )
      v111 = 7;
    v79 = k + 1;
  }
  while ( k < v111 );
  return 0;
}


// Address: 0x24dea40 | Name: mapping0_inverse
int __fastcall mapping0_inverse(vorbis_block *vb, vorbis_info_mapping *l)
{
  __int64 W; // rax
  vorbis_dsp_state *vd; // rcx
  vorbis_info *v5; // r10
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 channels; // rax
  float **v9; // rdx
  int *v10; // r9
  int *v11; // r13
  __int64 v12; // rbx
  codec_setup_info *v13; // r14
  __int64 v14; // rax
  float *v15; // rax
  __int64 v16; // r14
  __int64 i; // rcx
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // r14
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rax
  float **v25; // r12
  int *v26; // rbx
  __int64 v27; // r11
  private_state *v28; // r12
  codec_setup_info *v29; // r13
  float **pcm; // r9
  __int64 v31; // rcx
  __int64 v32; // rdx
  float *v33; // rbx
  float *v34; // rsi
  __int64 v35; // rax
  float v36; // xmm1_4
  float v37; // xmm2_4
  __int64 v39; // rbx
  codec_setup_info *v40; // r14
  float **v41; // r13
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v46; // [rsp+0h] [rbp-80h] BYREF
  __int64 v47; // [rsp+8h] [rbp-78h]
  float **pcmbundle; // [rsp+10h] [rbp-70h]
  int *zerobundle; // [rsp+18h] [rbp-68h]
  float **v50; // [rsp+20h] [rbp-60h]
  __int64 v51; // [rsp+28h] [rbp-58h]
  private_state *b; // [rsp+30h] [rbp-50h]
  codec_setup_info *ci; // [rsp+38h] [rbp-48h]
  vorbis_info *vi; // [rsp+40h] [rbp-40h]
  vorbis_block *vba; // [rsp+48h] [rbp-38h]
  unsigned __int64 v56; // [rsp+50h] [rbp-30h]

  v56 = __readfsqword(0x28u);
  W = vb->W;
  vd = vb->vd;
  v5 = vd->vi;
  b = (private_state *)vd->backend_state;
  ci = (codec_setup_info *)v5->codec_setup;
  v6 = ci->blocksizes[W];
  vb->pcmend = v6;
  v47 = v6;
  v7 = v6 << 32;
  channels = v5->channels;
  v9 = (float **)((char *)&v46 - ((8 * channels + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v10 = (int *)((char *)&v46 - ((4 * channels + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v11 = v10;
  vba = vb;
  vi = v5;
  v50 = v9;
  v51 = v7;
  if ( channels > 0 )
  {
    zerobundle = (int *)((char *)&v46 - ((4 * channels + 15) & 0xFFFFFFFFFFFFFFF0LL));
    pcmbundle = (float **)((char *)&v46 - ((8 * channels + 15) & 0xFFFFFFFFFFFFFFF0LL));
    v12 = 0;
    v13 = ci;
    do
    {
      v14 = *((int *)l + *((int *)l + v12 + 1) + 257);
      v15 = (float *)floor_P[v13->floor_type[v14]]->inverse1(vb, b->flr[v14]);
      v50[v12] = v15;
      v11[v12] = v15 != 0;
      memset(vba->pcm[v12], 0, (unsigned __int64)(v7 >> 30) >> 1);
      v5 = vi;
      vb = vba;
      ++v12;
      channels = vi->channels;
    }
    while ( v12 < channels );
    v9 = pcmbundle;
    v10 = zerobundle;
  }
  v16 = *((int *)l + 289);
  if ( v16 > 0 )
  {
    for ( i = 0; i < v16; ++i )
    {
      v18 = *((int *)l + i + 290);
      v19 = *((int *)l + i + 546);
      if ( v11[v18] || v11[v19] )
      {
        v11[v18] = 1;
        v11[v19] = 1;
      }
    }
  }
  if ( *(int *)l > 0 )
  {
    v20 = 0;
    while ( 1 )
    {
      v21 = 0;
      if ( (int)channels > 0 )
      {
        v22 = 0;
        v21 = 0;
        do
        {
          if ( v20 == *((_DWORD *)l + v22 + 1) )
          {
            v23 = (int)v21;
            v10[(int)v21] = v11[v22] != 0;
            v21 = (unsigned int)(v21 + 1);
            v9[v23] = vb->pcm[v22];
            LODWORD(channels) = v5->channels;
          }
          ++v22;
        }
        while ( v22 < (int)channels );
      }
      v24 = *((int *)l + v20 + 273);
      v25 = v9;
      v26 = v10;
      residue_P[ci->residue_type[v24]]->inverse(vb, b->residue[v24], v9, v10, v21);
      if ( ++v20 >= *(int *)l )
        break;
      v5 = vi;
      LODWORD(channels) = vi->channels;
      vb = vba;
      v9 = v25;
      v10 = v26;
    }
    LODWORD(v16) = *((_DWORD *)l + 289);
    vb = vba;
    v5 = vi;
  }
  v27 = v51;
  v28 = b;
  v29 = ci;
  if ( (int)v16 > 0 )
  {
    pcm = vb->pcm;
    v31 = (int)v47 / 2LL;
    v32 = (int)v16;
    do
    {
      if ( v27 >= 0x100000001LL )
      {
        v33 = pcm[*((int *)l + v32 + 289)];
        v34 = pcm[*((int *)l + v32 + 545)];
        v35 = 0;
        do
        {
          v36 = v33[v35];
          v37 = v34[v35];
          if ( v36 <= 0.0 )
          {
            if ( v37 <= 0.0 )
            {
              v34[v35] = v36;
              v33[v35] = v36 - v37;
            }
            else
            {
              v34[v35] = v36 + v37;
            }
          }
          else if ( v37 <= 0.0 )
          {
            v34[v35] = v36;
            v33[v35] = v37 + v36;
          }
          else
          {
            v34[v35] = v36 - v37;
          }
          ++v35;
        }
        while ( v31 > v35 );
      }
    }
    while ( v32-- > 1 );
  }
  if ( v5->channels > 0 )
  {
    v39 = 0;
    v40 = v29;
    v41 = v50;
    do
    {
      v42 = *((int *)l + *((int *)l + v39 + 1) + 257);
      floor_P[v40->floor_type[v42]]->inverse2(vb, v28->flr[v42], v41[v39], vb->pcm[v39]);
      vb = vba;
      ++v39;
      v43 = vi->channels;
    }
    while ( v39 < v43 );
    if ( (int)v43 > 0 )
    {
      v44 = 0;
      do
      {
        mdct_backward(*(mdct_lookup **)v28->transform[vb->W], vb->pcm[v44], vb->pcm[v44]);
        vb = vba;
        ++v44;
      }
      while ( v44 < vi->channels );
    }
  }
  return 0;
}


