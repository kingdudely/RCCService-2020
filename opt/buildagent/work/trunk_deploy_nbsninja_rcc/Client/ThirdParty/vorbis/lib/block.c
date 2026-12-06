// Address: 0x24c59e0 | Name: vorbis_block_init
int __fastcall vorbis_block_init(vorbis_dsp_state *v, vorbis_block *vb)
{
  void *v2; // r14
  __int64 i; // rbx
  oggpack_buffer *p_opb; // rdi

  *(_OWORD *)&vb->sequence = 0;
  *(_OWORD *)&vb->localalloc = 0;
  *(_OWORD *)&vb->localstore = 0;
  *(_OWORD *)&vb->res_bits = 0;
  *(_OWORD *)&vb->time_bits = 0;
  *(_OWORD *)&vb->reap = 0;
  *(_OWORD *)&vb->eofflag = 0;
  *(_OWORD *)&vb->nW = 0;
  *(_OWORD *)&vb->lW = 0;
  *(_OWORD *)&vb->opb.ptr = 0;
  *(_OWORD *)&vb->opb.endbit = 0;
  *(_OWORD *)&vb->pcm = 0;
  vb->vd = v;
  vb->localalloc = 0;
  vb->localstore = 0;
  if ( v->analysisp )
  {
    v2 = calloc(1u, 0x88u);
    vb->internal = v2;
    *((_DWORD *)v2 + 2) = -971228160;
    for ( i = 0; i != 15; ++i )
    {
      if ( i == 7 )
      {
        *((_QWORD *)v2 + 9) = &vb->opb;
        p_opb = &vb->opb;
      }
      else
      {
        p_opb = (oggpack_buffer *)calloc(1u, 0x28u);
        *((_QWORD *)v2 + i + 2) = p_opb;
      }
      oggpack_writeinit(p_opb);
    }
  }
  return 0;
}


// Address: 0x24c5ab0 | Name: _vorbis_block_alloc
void *__fastcall vorbis_block_alloc(vorbis_block *vb, __int64 bytes)
{
  unsigned __int64 v2; // rbx
  char *localstore; // r15
  __int64 localtop; // r12
  alloc_chain *v5; // rax

  v2 = (bytes + 7) & 0xFFFFFFFFFFFFFFF8LL;
  localstore = (char *)vb->localstore;
  localtop = vb->localtop;
  if ( (signed __int64)(localtop + v2) > vb->localalloc )
  {
    if ( localstore )
    {
      v5 = (alloc_chain *)malloc(0x10u);
      vb->totaluse += localtop;
      v5->next = vb->reap;
      v5->ptr = localstore;
      vb->reap = v5;
    }
    vb->localalloc = v2;
    localstore = (char *)malloc((bytes + 7) & 0xFFFFFFFFFFFFFFF8LL);
    vb->localstore = localstore;
    vb->localtop = 0;
    localtop = 0;
  }
  vb->localtop = localtop + v2;
  return &localstore[localtop];
}


// Address: 0x24c5b40 | Name: _vorbis_block_ripcord
void __fastcall vorbis_block_ripcord(vorbis_block *vb)
{
  alloc_chain *reap; // rbx
  alloc_chain *next; // r15
  __int64 totaluse; // rsi

  reap = vb->reap;
  if ( reap )
  {
    do
    {
      next = reap->next;
      free(reap->ptr);
      free(reap);
      reap = next;
    }
    while ( next );
  }
  totaluse = vb->totaluse;
  if ( totaluse )
  {
    vb->localstore = realloc(vb->localstore, vb->localalloc + totaluse);
    vb->localalloc += vb->totaluse;
    vb->totaluse = 0;
  }
  vb->localtop = 0;
  vb->reap = 0;
}


// Address: 0x24c5bd0 | Name: vorbis_block_clear
int __fastcall vorbis_block_clear(vorbis_block *vb)
{
  alloc_chain *reap; // rbx
  oggpack_buffer **internal; // r15
  alloc_chain *next; // r12
  void *localstore; // rdi
  __int64 totaluse; // rsi
  __int64 i; // rbx

  reap = vb->reap;
  internal = (oggpack_buffer **)vb->internal;
  if ( reap )
  {
    do
    {
      next = reap->next;
      free(reap->ptr);
      free(reap);
      reap = next;
    }
    while ( next );
  }
  localstore = vb->localstore;
  totaluse = vb->totaluse;
  if ( totaluse )
  {
    localstore = realloc(localstore, vb->localalloc + totaluse);
    vb->localstore = localstore;
    vb->localalloc += vb->totaluse;
    vb->totaluse = 0;
  }
  vb->localtop = 0;
  vb->reap = 0;
  if ( localstore )
    free(localstore);
  if ( internal )
  {
    for ( i = 2; i != 17; ++i )
    {
      oggpack_writeclear(internal[i]);
      if ( i != 9 )
        free(internal[i]);
    }
    free(internal);
  }
  *(_OWORD *)&vb->res_bits = 0;
  *(_OWORD *)&vb->time_bits = 0;
  *(_OWORD *)&vb->reap = 0;
  *(_OWORD *)&vb->localalloc = 0;
  *(_OWORD *)&vb->localstore = 0;
  *(_OWORD *)&vb->sequence = 0;
  *(_OWORD *)&vb->eofflag = 0;
  *(_OWORD *)&vb->nW = 0;
  *(_OWORD *)&vb->lW = 0;
  *(_OWORD *)&vb->opb.ptr = 0;
  *(_OWORD *)&vb->opb.endbit = 0;
  *(_OWORD *)&vb->pcm = 0;
  return 0;
}


// Address: 0x24c5d00 | Name: vorbis_analysis_init
int __fastcall vorbis_analysis_init(vorbis_dsp_state *v, vorbis_info *vi)
{
  int v2; // ebp
  char *backend_state; // rbp
  envelope_lookup *v4; // rax

  v2 = 1;
  if ( !vds_shared_init(v, vi, 1) )
  {
    backend_state = (char *)v->backend_state;
    *((_QWORD *)backend_state + 14) = vp_global_look(vi);
    v4 = (envelope_lookup *)calloc(1u, 0x118u);
    *(_QWORD *)backend_state = v4;
    ve_envelope_init(v4, vi);
    vorbis_bitrate_init(vi, (bitrate_manager_state *)(backend_state + 144));
    v->sequence = 3;
    return 0;
  }
  return v2;
}


// Address: 0x24c5d80 | Name: _vds_shared_init
int __fastcall vds_shared_init(vorbis_dsp_state *v, vorbis_info *vi, int encp)
{
  int *codec_setup; // r13
  int v4; // ebp
  char *v7; // r14
  _QWORD *v8; // rbx
  mdct_lookup *v9; // rbp
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rbx
  __int64 i; // r15
  __int64 v14; // r15
  __int64 channels; // rbx
  int v16; // eax
  __int64 v17; // r15
  size_t v18; // rbp
  __int64 j; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rbx
  codebook *v24; // rax
  __int64 v25; // rbp
  __int64 v26; // rbx
  bool v27; // cc
  __int64 v28; // rax
  const static_codebook *v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int64 v32; // rbx
  static_codebook *v33; // rdi
  char v34; // [rsp+7h] [rbp-41h]
  _QWORD *v36; // [rsp+10h] [rbp-38h]

  codec_setup = (int *)vi->codec_setup;
  v4 = 1;
  if ( !codec_setup
    || codec_setup[4] <= 0
    || *(__int64 *)codec_setup < 64
    || *((_QWORD *)codec_setup + 1) < *(_QWORD *)codec_setup )
  {
    return v4;
  }
  v34 = *((_BYTE *)codec_setup + 5776);
  *(_OWORD *)&v->time_bits = 0;
  *(_OWORD *)&v->sequence = 0;
  *(_OWORD *)&v->centerW = 0;
  *(_OWORD *)&v->W = 0;
  *(_OWORD *)&v->eofflag = 0;
  *(_OWORD *)&v->pcm_storage = 0;
  *(_OWORD *)&v->pcm = 0;
  *(_OWORD *)&v->analysisp = 0;
  v->res_bits = 0;
  v7 = (char *)calloc(1u, 0xE8u);
  v->backend_state = v7;
  v->vi = vi;
  *((_DWORD *)v7 + 20) = ov_ilog(codec_setup[4] - 1);
  v8 = calloc(1u, 8u);
  *((_QWORD *)v7 + 2) = v8;
  v36 = calloc(1u, 8u);
  *((_QWORD *)v7 + 3) = v36;
  v9 = (mdct_lookup *)calloc(1u, 0x20u);
  *v8 = v9;
  *v36 = calloc(1u, 0x20u);
  mdct_init(v9, *(__int64 *)codec_setup >> v34);
  mdct_init(**((mdct_lookup ***)v7 + 3), *((__int64 *)codec_setup + 1) >> v34);
  *((_DWORD *)v7 + 2) = ov_ilog(*codec_setup) - 7;
  *((_DWORD *)v7 + 3) = ov_ilog(codec_setup[2]) - 7;
  if ( encp )
  {
    drft_init((drft_lookup *)(v7 + 32), *codec_setup);
    drft_init((drft_lookup *)(v7 + 56), codec_setup[2]);
    if ( !*((_QWORD *)codec_setup + 613) )
    {
      v24 = (codebook *)calloc(codec_setup[8], 0x60u);
      *((_QWORD *)codec_setup + 613) = v24;
      if ( codec_setup[8] > 0 )
      {
        vorbis_book_init_encode(v24, *((const static_codebook **)codec_setup + 357));
        if ( codec_setup[8] >= 2 )
        {
          v25 = 358;
          v26 = 96;
          do
          {
            vorbis_book_init_encode(
              (codebook *)(v26 + *((_QWORD *)codec_setup + 613)),
              *(const static_codebook **)&codec_setup[2 * v25]);
            v26 += 96;
            v27 = v25 - 356 < codec_setup[8];
            ++v25;
          }
          while ( v27 );
        }
      }
    }
    v10 = (char *)calloc(codec_setup[9], 0x60u);
    *((_QWORD *)v7 + 13) = v10;
    if ( codec_setup[9] > 0 )
    {
      v11 = v10;
      v12 = 0;
      for ( i = 614; ; ++i )
      {
        vp_psy_init(
          (vorbis_look_psy *)&v11[v12],
          *(vorbis_info_psy **)&codec_setup[2 * i],
          (vorbis_info_psy_global *)(codec_setup + 1236),
          *(_QWORD *)&codec_setup[2 * **(int **)&codec_setup[2 * i]] / 2LL,
          vi->rate);
        if ( i - 613 >= codec_setup[9] )
          break;
        v11 = (char *)*((_QWORD *)v7 + 13);
        v12 += 96;
      }
    }
    v->analysisp = 1;
    goto LABEL_13;
  }
  if ( *((_QWORD *)codec_setup + 613)
    || (*((_QWORD *)codec_setup + 613) = calloc(codec_setup[8], 0x60u), LODWORD(v28) = codec_setup[8], (int)v28 <= 0) )
  {
LABEL_13:
    v14 = *((_QWORD *)codec_setup + 1);
    v->pcm_storage = v14;
    channels = vi->channels;
    v->pcm = (float **)malloc(8 * channels);
    v->pcmret = (float **)malloc(8 * channels);
    if ( channels > 0 )
    {
      v16 = v14;
      v17 = (unsigned int)channels;
      v18 = v16;
      for ( j = 0; j != v17; ++j )
        v->pcm[j] = (float *)calloc(v18, 4u);
    }
    *(_OWORD *)&v->lW = 0;
    v20 = *((_QWORD *)codec_setup + 1) / 2LL;
    v->centerW = v20;
    v->pcm_current = v20;
    *((_QWORD *)v7 + 11) = calloc(codec_setup[6], 8u);
    *((_QWORD *)v7 + 12) = calloc(codec_setup[7], 8u);
    if ( codec_setup[6] > 0 )
    {
      v21 = 0;
      do
      {
        *(_QWORD *)(*((_QWORD *)v7 + 11) + 8 * v21) = floor_P[codec_setup[v21 + 330]]->look(
                                                        v,
                                                        *(_QWORD *)&codec_setup[2 * v21 + 394]);
        ++v21;
      }
      while ( v21 < codec_setup[6] );
    }
    if ( codec_setup[7] <= 0 )
      return 0;
    v4 = 0;
    v22 = 0;
    do
    {
      *(_QWORD *)(*((_QWORD *)v7 + 12) + 8 * v22) = residue_P[codec_setup[v22 + 522]]->look(
                                                      v,
                                                      *(_QWORD *)&codec_setup[2 * v22 + 586]);
      ++v22;
    }
    while ( v22 < codec_setup[7] );
    return v4;
  }
  v29 = (const static_codebook *)*((_QWORD *)codec_setup + 357);
  if ( v29 )
  {
    v30 = 357;
    v31 = 0;
    while ( !vorbis_book_init_decode((codebook *)(v31 + *((_QWORD *)codec_setup + 613)), v29) )
    {
      vorbis_staticbook_destroy(*(static_codebook **)&codec_setup[2 * v30]);
      *(_QWORD *)&codec_setup[2 * v30] = 0;
      v28 = codec_setup[8];
      if ( v30 - 356 >= v28 )
        goto LABEL_13;
      v29 = *(const static_codebook **)&codec_setup[2 * v30++ + 2];
      v31 += 96;
      if ( !v29 )
        goto LABEL_38;
    }
    LODWORD(v28) = codec_setup[8];
  }
LABEL_38:
  if ( (int)v28 > 0 )
  {
    v32 = 0;
    do
    {
      v33 = *(static_codebook **)&codec_setup[2 * v32 + 714];
      if ( v33 )
      {
        vorbis_staticbook_destroy(v33);
        *(_QWORD *)&codec_setup[2 * v32 + 714] = 0;
        LODWORD(v28) = codec_setup[8];
      }
      ++v32;
    }
    while ( v32 < (int)v28 );
  }
  vorbis_dsp_clear(v);
  return -1;
}


// Address: 0x24c6250 | Name: vorbis_dsp_clear
void __fastcall vorbis_dsp_clear(vorbis_dsp_state *v)
{
  vorbis_info *vi; // rbp
  int *codec_setup; // r15
  char *backend_state; // r14
  mdct_lookup **v5; // rax
  mdct_lookup **v6; // rax
  vorbis_look_floor **v7; // rdi
  __int64 v8; // rbx
  bool v9; // cc
  vorbis_look_residue **v10; // rdi
  __int64 v11; // rbx
  vorbis_look_psy *v12; // rdi
  vorbis_info *v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rbp
  vorbis_look_psy_global *v16; // rdi
  float **pcm; // rdi
  int channels; // eax
  __int64 i; // rbx
  float *v20; // rdi
  float **pcmret; // rdi
  void *v22; // rdi
  void *v23; // rdi
  void *v24; // rdi

  if ( v )
  {
    vi = v->vi;
    if ( vi )
      codec_setup = (int *)vi->codec_setup;
    else
      codec_setup = 0;
    backend_state = (char *)v->backend_state;
    if ( backend_state )
    {
      if ( *(_QWORD *)backend_state )
      {
        ve_envelope_clear(*(envelope_lookup **)backend_state);
        free(*(void **)backend_state);
      }
      v5 = (mdct_lookup **)*((_QWORD *)backend_state + 2);
      if ( v5 )
      {
        mdct_clear(*v5);
        free(**((void ***)backend_state + 2));
        free(*((void **)backend_state + 2));
      }
      v6 = (mdct_lookup **)*((_QWORD *)backend_state + 3);
      if ( v6 )
      {
        mdct_clear(*v6);
        free(**((void ***)backend_state + 3));
        free(*((void **)backend_state + 3));
      }
      v7 = (vorbis_look_floor **)*((_QWORD *)backend_state + 11);
      if ( v7 )
      {
        if ( codec_setup && codec_setup[6] > 0 )
        {
          floor_P[codec_setup[330]]->free_look(*v7);
          if ( codec_setup[6] >= 2 )
          {
            v8 = 0;
            do
            {
              floor_P[codec_setup[v8 + 331]]->free_look(*(vorbis_look_floor **)(*((_QWORD *)backend_state + 11)
                                                                              + 8 * v8
                                                                              + 8));
              v9 = v8 + 2 < codec_setup[6];
              ++v8;
            }
            while ( v9 );
          }
          v7 = (vorbis_look_floor **)*((_QWORD *)backend_state + 11);
        }
        free(v7);
      }
      v10 = (vorbis_look_residue **)*((_QWORD *)backend_state + 12);
      if ( v10 )
      {
        if ( codec_setup && codec_setup[7] > 0 )
        {
          residue_P[codec_setup[522]]->free_look(*v10);
          if ( codec_setup[7] >= 2 )
          {
            v11 = 0;
            do
            {
              residue_P[codec_setup[v11 + 523]]->free_look(*(vorbis_look_residue **)(*((_QWORD *)backend_state + 12)
                                                                                   + 8 * v11
                                                                                   + 8));
              v9 = v11 + 2 < codec_setup[7];
              ++v11;
            }
            while ( v9 );
          }
          v10 = (vorbis_look_residue **)*((_QWORD *)backend_state + 12);
        }
        free(v10);
      }
      v12 = (vorbis_look_psy *)*((_QWORD *)backend_state + 13);
      if ( v12 )
      {
        if ( codec_setup && codec_setup[9] > 0 )
        {
          v13 = vi;
          vp_psy_clear(v12);
          if ( codec_setup[9] >= 2 )
          {
            v14 = 1;
            v15 = 96;
            do
            {
              vp_psy_clear((vorbis_look_psy *)(v15 + *((_QWORD *)backend_state + 13)));
              ++v14;
              v15 += 96;
            }
            while ( v14 < codec_setup[9] );
          }
          v12 = (vorbis_look_psy *)*((_QWORD *)backend_state + 13);
          vi = v13;
        }
        free(v12);
      }
      v16 = (vorbis_look_psy_global *)*((_QWORD *)backend_state + 14);
      if ( v16 )
        vp_global_free(v16);
      vorbis_bitrate_clear((bitrate_manager_state *)(backend_state + 144));
      drft_clear((drft_lookup *)(backend_state + 32));
      drft_clear((drft_lookup *)(backend_state + 56));
    }
    pcm = v->pcm;
    if ( pcm )
    {
      if ( vi )
      {
        channels = vi->channels;
        if ( channels > 0 )
        {
          for ( i = 1; ; ++i )
          {
            v20 = pcm[i - 1];
            if ( v20 )
            {
              free(v20);
              channels = vi->channels;
            }
            if ( i >= channels )
              break;
            pcm = v->pcm;
          }
          pcm = v->pcm;
        }
      }
      free(pcm);
      pcmret = v->pcmret;
      if ( pcmret )
        free(pcmret);
    }
    if ( backend_state )
    {
      v22 = (void *)*((_QWORD *)backend_state + 15);
      if ( v22 )
        free(v22);
      v23 = (void *)*((_QWORD *)backend_state + 16);
      if ( v23 )
        free(v23);
      v24 = (void *)*((_QWORD *)backend_state + 17);
      if ( v24 )
        free(v24);
      free(backend_state);
    }
    *(_OWORD *)&v->res_bits = 0;
    *(_OWORD *)&v->time_bits = 0;
    *(_OWORD *)&v->sequence = 0;
    *(_OWORD *)&v->centerW = 0;
    *(_OWORD *)&v->W = 0;
    *(_OWORD *)&v->eofflag = 0;
    *(_OWORD *)&v->pcm_storage = 0;
    *(_OWORD *)&v->pcm = 0;
    *(_OWORD *)&v->analysisp = 0;
  }
}


// Address: 0x24c6560 | Name: vorbis_analysis_buffer
float **__fastcall vorbis_analysis_buffer(vorbis_dsp_state *v, int vals)
{
  vorbis_info *vi; // r15
  _QWORD *backend_state; // r12
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  int pcm_current; // eax
  __int64 channels; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  float ***p_pcmret; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // r8

  vi = v->vi;
  backend_state = v->backend_state;
  v5 = (void *)backend_state[15];
  if ( v5 )
    free(v5);
  backend_state[15] = 0;
  v6 = (void *)backend_state[16];
  if ( v6 )
    free(v6);
  backend_state[16] = 0;
  v7 = (void *)backend_state[17];
  if ( v7 )
    free(v7);
  backend_state[17] = 0;
  pcm_current = v->pcm_current;
  if ( pcm_current + vals >= v->pcm_storage )
  {
    v10 = pcm_current + 2 * vals;
    v->pcm_storage = v10;
    if ( vi->channels <= 0 )
      goto LABEL_17;
    *v->pcm = (float *)realloc(*(void **)v->pcm, 4LL * v10);
    LODWORD(channels) = vi->channels;
    if ( (int)channels >= 2 )
    {
      v11 = 1;
      do
      {
        v->pcm[v11] = (float *)realloc(v->pcm[v11], 4LL * v->pcm_storage);
        ++v11;
        channels = vi->channels;
      }
      while ( v11 < channels );
    }
    if ( (int)channels <= 0 )
      goto LABEL_17;
  }
  else
  {
    LODWORD(channels) = vi->channels;
    if ( (int)channels <= 0 )
    {
LABEL_17:
      p_pcmret = &v->pcmret;
      return *p_pcmret;
    }
  }
  v12 = v->pcm_current;
  v13 = (int)channels;
  v14 = (int)channels - 1LL;
  v15 = channels & 3;
  if ( v14 >= 3 )
  {
    v18 = v13 - v15;
    v16 = 0;
    v19 = v12;
    do
    {
      v->pcmret[v16] = &v->pcm[v16][v19];
      v->pcmret[v16 + 1] = &v->pcm[v16 + 1][v19];
      v->pcmret[v16 + 2] = &v->pcm[v16 + 2][v19];
      v->pcmret[v16 + 3] = &v->pcm[v16 + 3][v19];
      v16 += 4;
    }
    while ( v18 != v16 );
  }
  else
  {
    v16 = 0;
  }
  p_pcmret = &v->pcmret;
  if ( v15 )
  {
    v20 = -v15;
    v21 = v12;
    do
    {
      v->pcmret[v16] = &v->pcm[v16][v21];
      ++v16;
      ++v20;
    }
    while ( v20 );
  }
  return *p_pcmret;
}


// Address: 0x24c6720 | Name: vorbis_analysis_wrote
int __fastcall vorbis_analysis_wrote(vorbis_dsp_state *v, int vals)
{
  __int64 v2; // rax
  vorbis_info *vi; // r12
  _DWORD *codec_setup; // r15
  __int64 v5; // rax
  int v6; // r14d
  int pcm_current; // eax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 eofflag; // rdx
  float *v11; // rcx
  _QWORD v13[6]; // [rsp-8h] [rbp-30h] BYREF

  v13[0] = v2;
  vi = v->vi;
  codec_setup = vi->codec_setup;
  if ( vals <= 0 )
  {
    if ( !v->preextrapolate )
      preextrapolate_helper(v);
    vorbis_analysis_buffer(v, 3 * codec_setup[2]);
    pcm_current = v->pcm_current;
    v->eofflag = pcm_current;
    v->pcm_current = pcm_current + 3 * codec_setup[2];
    if ( vi->channels > 0 )
    {
      v8 = 1;
      if ( pcm_current >= 65 )
        goto LABEL_12;
LABEL_10:
      memset(&v->pcm[v8 - 1][pcm_current], 0, 4 * (v->pcm_current - (__int64)pcm_current));
      while ( v8 < vi->channels )
      {
        pcm_current = v->eofflag;
        ++v8;
        if ( pcm_current < 65 )
          goto LABEL_10;
LABEL_12:
        v9 = *((_QWORD *)codec_setup + 1);
        if ( v9 > pcm_current )
          v9 = pcm_current;
        vorbis_lpc_from_data(&v->pcm[v8 - 1][pcm_current - v9], (float *)&v13[-16], v9, 32);
        eofflag = v->eofflag;
        v11 = &v->pcm[v8 - 1][eofflag];
        vorbis_lpc_predict((float *)&v13[-16], v11 - 32, 32, v11, v->pcm_current - eofflag);
      }
    }
    return 0;
  }
  else
  {
    v5 = v->pcm_current + (__int64)vals;
    v6 = -131;
    if ( (int)v5 <= v->pcm_storage )
    {
      v->pcm_current = v5;
      v6 = 0;
      if ( !v->preextrapolate && v5 - v->centerW > *((_QWORD *)codec_setup + 1) )
        preextrapolate_helper(v);
    }
  }
  return v6;
}


// Address: 0x24c68a0 | Name: _preextrapolate_helper
// bad sp value at call has been detected, the output may be wrong!
void __fastcall preextrapolate_helper(vorbis_dsp_state *v)
{
  __int64 pcm_current; // rdx
  float *v2; // r12
  __int64 v4; // r13
  signed __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __m128i *v9; // rax
  __m128i v10; // xmm0
  __m128i v11; // xmm0
  __int64 v12; // rdi
  __int64 v13; // rax
  __m128i v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  __m128i *v19; // rax
  __m128i v20; // xmm1
  __m128i v21; // xmm1
  __int64 v22; // rdi
  __int64 v23; // rax
  __m128i v24; // xmm1
  float *v25; // r9
  float *v26; // rax
  __int64 centerW; // r8
  float *v28; // rcx
  float *v29; // r9
  float *v30; // rax
  float lpc[18]; // [rsp+0h] [rbp-80h] BYREF
  __m128i *v32; // [rsp+48h] [rbp-38h]
  unsigned __int64 v33; // [rsp+50h] [rbp-30h]

  v33 = __readfsqword(0x28u);
  pcm_current = v->pcm_current;
  v2 = (float *)((char *)lpc - ((4 * pcm_current + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v->preextrapolate = 1;
  if ( pcm_current - v->centerW >= 33 && v->vi->channels > 0 )
  {
    v32 = (__m128i *)(v2 + 12);
    v4 = 0;
    while ( 1 )
    {
      if ( (int)pcm_current <= 0 )
        goto LABEL_29;
      v25 = v->pcm[v4];
      if ( (unsigned int)pcm_current >= 8 && (v2 >= &v25[(int)pcm_current] || v25 >= &v2[(int)pcm_current]) )
        break;
      v5 = 0;
LABEL_27:
      v26 = &v25[(int)pcm_current - v5 - 1];
      do
        v2[v5++] = *v26--;
      while ( v5 < (int)pcm_current );
LABEL_29:
      vorbis_lpc_from_data(v2, lpc, pcm_current - LODWORD(v->centerW), 16);
      centerW = v->centerW;
      v28 = &v2[v->pcm_current - centerW];
      vorbis_lpc_predict(lpc, v28 - 16, 16, v28, centerW);
      pcm_current = v->pcm_current;
      if ( pcm_current <= 0 )
        goto LABEL_36;
      v29 = v->pcm[v4];
      if ( (unsigned int)pcm_current < 8 || v29 < &v2[pcm_current] && v2 < &v29[pcm_current] )
      {
        v15 = 0;
LABEL_34:
        v30 = &v29[pcm_current - v15 - 1];
        do
          *v30-- = v2[v15++];
        while ( v15 < pcm_current );
        goto LABEL_36;
      }
      v15 = pcm_current & 0x7FFFFFF8;
      if ( (pcm_current & 0xFFFFFFFFFFFFFFF8LL) == 8 )
      {
        v22 = 0;
        if ( (((unsigned __int8)(((pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
          goto LABEL_15;
      }
      else
      {
        v16 = (__int64)&v29[pcm_current - 4];
        v17 = (((unsigned __int8)(((pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
            - ((((pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
             + 1);
        v18 = 0;
        v19 = v32;
        do
        {
          v20 = _mm_shuffle_epi32(v19[-2], 27);
          *(__m128i *)(v16 + 4 * v18) = _mm_shuffle_epi32(v19[-3], 27);
          *(__m128i *)(v16 + 4 * v18 - 16) = v20;
          v21 = _mm_shuffle_epi32(*v19, 27);
          *(__m128i *)(v16 + 4 * v18 - 32) = _mm_shuffle_epi32(v19[-1], 27);
          *(__m128i *)(v16 + 4 * v18 - 48) = v21;
          v19 += 4;
          v18 -= 16;
          v17 += 2LL;
        }
        while ( v17 );
        v22 = -v18;
        if ( (((unsigned __int8)(((pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        {
LABEL_15:
          v23 = pcm_current + ~v22;
          v24 = _mm_shuffle_epi32(*(__m128i *)&v2[v22 + 4], 27);
          *(__m128i *)&v29[v23 - 3] = _mm_shuffle_epi32(*(__m128i *)&v2[v22], 27);
          *(__m128i *)&v29[v23 - 7] = v24;
        }
      }
      if ( v15 != pcm_current )
        goto LABEL_34;
LABEL_36:
      if ( ++v4 >= v->vi->channels )
        return;
    }
    v5 = (int)pcm_current & 0xFFFFFFFFFFFFFFF8LL;
    if ( v5 == 8 )
    {
      v12 = 0;
      if ( (((unsigned __int8)((((int)pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_8:
        v13 = (int)pcm_current + ~v12;
        v14 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v25[v13 - 7]), 27);
        *(__m128i *)&v2[v12] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v25[v13 - 3]), 27);
        *(__m128i *)&v2[v12 + 4] = v14;
      }
    }
    else
    {
      v6 = (__int64)&v25[(int)pcm_current - 4];
      v7 = (((unsigned __int8)((((int)pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
         - (((((int)pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
          + 1);
      v8 = 0;
      v9 = v32;
      do
      {
        v10 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v6 + 4 * v8 - 16)), 27);
        v9[-3] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v6 + 4 * v8)), 27);
        v9[-2] = v10;
        v11 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v6 + 4 * v8 - 48)), 27);
        v9[-1] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v6 + 4 * v8 - 32)), 27);
        *v9 = v11;
        v9 += 4;
        v8 -= 16;
        v7 += 2LL;
      }
      while ( v7 );
      v12 = -v8;
      if ( (((unsigned __int8)((((int)pcm_current & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_8;
    }
    if ( v5 == (int)pcm_current )
      goto LABEL_29;
    goto LABEL_27;
  }
}


// Address: 0x24c6c00 | Name: vorbis_analysis_blockout
int __fastcall vorbis_analysis_blockout(vorbis_dsp_state *v, vorbis_block *vb)
{
  int v2; // r13d
  _QWORD *codec_setup; // rbp
  void *backend_state; // r14
  float *v6; // r12
  __int64 v7; // rax
  __int64 v8; // rax
  alloc_chain *reap; // rbx
  alloc_chain *next; // rbp
  __int64 totaluse; // rsi
  __int64 lW; // rax
  __int64 W; // rdx
  __int64 nW; // rcx
  _QWORD *v15; // rdx
  float *v16; // rcx
  int v17; // eax
  __m128i v18; // xmm0
  float v19; // xmm1_4
  float *v20; // rbp
  float v21; // xmm0_4
  __int64 channels; // rcx
  char *localstore; // r13
  __int64 localtop; // rbp
  __int64 v25; // rbx
  __int64 localalloc; // rax
  alloc_chain *v27; // rax
  __int64 v28; // r12
  __int64 v29; // rbx
  alloc_chain *v30; // rax
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 v33; // r14
  __int64 v34; // rbp
  __int64 v35; // rbx
  size_t v36; // rbp
  unsigned __int64 v37; // rbx
  alloc_chain *v38; // rax
  __int64 v39; // r14
  int v40; // ebp
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // rbp
  float *v44; // rdi
  int eofflag; // eax
  int v46; // eax
  int v47; // ecx
  ogg_int64_t granulepos; // rax
  float *internal; // [rsp+8h] [rbp-70h]
  vorbis_info *vi; // [rsp+10h] [rbp-68h]
  __int64 v52; // [rsp+18h] [rbp-60h]
  int v53; // [rsp+18h] [rbp-60h]
  _QWORD *v54; // [rsp+20h] [rbp-58h]
  __int64 centerW; // [rsp+30h] [rbp-48h]
  __int64 v57; // [rsp+30h] [rbp-48h]
  envelope_lookup **v58; // [rsp+38h] [rbp-40h]
  __int64 v59; // [rsp+40h] [rbp-38h]

  v2 = 0;
  if ( !v->preextrapolate || v->eofflag == -1 )
    return v2;
  vi = v->vi;
  codec_setup = vi->codec_setup;
  backend_state = v->backend_state;
  v6 = (float *)*((_QWORD *)backend_state + 14);
  centerW = v->centerW;
  v59 = codec_setup[v->W];
  internal = (float *)vb->internal;
  v7 = ve_envelope_search(v);
  if ( v7 == -1 )
  {
    if ( !v->eofflag )
      return v2;
  }
  else if ( *codec_setup != codec_setup[1] )
  {
    v->nW = v7;
    goto LABEL_8;
  }
  v->nW = 0;
  v7 = 0;
LABEL_8:
  v8 = codec_setup[v7];
  if ( v->centerW + codec_setup[v->W] / 4LL + v8 / 4 + v8 / 2 > v->pcm_current )
    return v2;
  v54 = codec_setup;
  v52 = v->centerW + codec_setup[v->W] / 4LL + v8 / 4;
  reap = vb->reap;
  if ( reap )
  {
    do
    {
      next = reap->next;
      free(reap->ptr);
      free(reap);
      reap = next;
    }
    while ( next );
  }
  totaluse = vb->totaluse;
  if ( totaluse )
  {
    vb->localstore = realloc(vb->localstore, vb->localalloc + totaluse);
    vb->localalloc += vb->totaluse;
    vb->totaluse = 0;
  }
  vb->localtop = 0;
  vb->reap = 0;
  lW = v->lW;
  vb->lW = lW;
  W = v->W;
  vb->W = W;
  nW = v->nW;
  vb->nW = nW;
  if ( W )
  {
    v15 = v54;
    if ( lW && nW )
      goto LABEL_16;
LABEL_18:
    v16 = internal;
    internal[3] = 0.0;
    goto LABEL_19;
  }
  v17 = ve_envelope_mark(v);
  v15 = v54;
  if ( v17 )
    goto LABEL_18;
LABEL_16:
  v16 = internal;
  *((_DWORD *)internal + 3) = 1;
LABEL_19:
  v58 = (envelope_lookup **)backend_state;
  vb->vd = v;
  v18 = _mm_loadu_si128((const __m128i *)&v->granulepos);
  v->sequence = _mm_shuffle_epi32(v18, 78).m128i_u64[0] + 1;
  *(__m128i *)&vb->granulepos = v18;
  vb->pcmend = v15[v->W];
  v19 = v16[2];
  v20 = v16;
  if ( v19 > *v6 )
    *v6 = v19;
  v21 = vp_ampmax_decay(v19, v);
  *v6 = v21;
  v20[2] = v21;
  channels = vi->channels;
  localstore = (char *)vb->localstore;
  localtop = vb->localtop;
  v25 = 8 * channels;
  localalloc = vb->localalloc;
  if ( localtop + 8 * channels <= localalloc )
  {
    v28 = 8LL * vi->channels;
  }
  else
  {
    if ( localstore )
    {
      v27 = (alloc_chain *)malloc(0x10u);
      vb->totaluse += localtop;
      v27->next = vb->reap;
      v27->ptr = localstore;
      vb->reap = v27;
    }
    vb->localalloc = v25;
    localstore = (char *)malloc(v25);
    vb->localstore = localstore;
    vb->localtop = 0;
    LODWORD(channels) = vi->channels;
    v28 = 8LL * (int)channels;
    localtop = 0;
    localalloc = v25;
  }
  v29 = localtop + v25;
  vb->localtop = v29;
  vb->pcm = (float **)&localstore[localtop];
  if ( v28 + v29 > localalloc )
  {
    if ( localstore )
    {
      v30 = (alloc_chain *)malloc(0x10u);
      vb->totaluse += v29;
      v30->next = vb->reap;
      v30->ptr = localstore;
      vb->reap = v30;
    }
    vb->localalloc = v28;
    localstore = (char *)malloc(v28);
    vb->localstore = localstore;
    vb->localtop = 0;
    LODWORD(channels) = vi->channels;
    v29 = 0;
    localalloc = v28;
  }
  v31 = v29 + v28;
  vb->localtop = v31;
  *(_QWORD *)internal = &localstore[v29];
  if ( (int)channels > 0 )
  {
    v32 = centerW - v59 / 2;
    v33 = 1;
    v57 = v32;
    while ( 1 )
    {
      v34 = v32 + vb->pcmend;
      v35 = 4 * v34 + 7;
      v36 = 4 * v34;
      v37 = v35 & 0xFFFFFFFFFFFFFFF8LL;
      if ( (__int64)(v37 + v31) > localalloc )
      {
        if ( localstore )
        {
          v38 = (alloc_chain *)malloc(0x10u);
          vb->totaluse += v31;
          v38->next = vb->reap;
          v38->ptr = localstore;
          vb->reap = v38;
        }
        vb->localalloc = v37;
        localstore = (char *)malloc(v37);
        vb->localstore = localstore;
        vb->localtop = 0;
        v31 = 0;
      }
      vb->localtop = v31 + v37;
      *(_QWORD *)(*(_QWORD *)internal + 8 * v33 - 8) = &localstore[v31];
      memcpy(*(void **)(*(_QWORD *)internal + 8 * v33 - 8), v->pcm[v33 - 1], v36);
      v32 = v57;
      vb->pcm[v33 - 1] = (float *)(*(_QWORD *)(*(_QWORD *)internal + 8 * v33 - 8) + 4 * v57);
      if ( v33 >= vi->channels )
        break;
      localstore = (char *)vb->localstore;
      v31 = vb->localtop;
      localalloc = vb->localalloc;
      ++v33;
    }
  }
  if ( v->eofflag && v->centerW >= v->eofflag )
  {
    v->eofflag = -1;
    vb->eofflag = 1;
    return 1;
  }
  else
  {
    v39 = (int)(v54[1] / 2LL);
    v40 = v52 - v54[1] / 2LL;
    v2 = 1;
    if ( v40 > 0 )
    {
      v41 = v40;
      ve_envelope_shift(*v58, v40);
      v53 = v40;
      v42 = v->pcm_current - (__int64)v40;
      v->pcm_current = v42;
      if ( vi->channels > 0 )
      {
        memmove(*(void **)v->pcm, &(*v->pcm)[v40], 4 * v42);
        if ( vi->channels >= 2 )
        {
          v43 = 1;
          do
          {
            v44 = v->pcm[v43];
            memmove(v44, &v44[v41], 4LL * v->pcm_current);
            ++v43;
          }
          while ( v43 < vi->channels );
        }
      }
      v->lW = v->W;
      v->W = v->nW;
      v->centerW = v39;
      eofflag = v->eofflag;
      if ( eofflag )
      {
        v46 = eofflag - v53;
        v47 = -1;
        if ( v46 > 0 )
          v47 = v46;
        v->eofflag = v47;
        granulepos = v->granulepos;
        if ( v39 >= v47 )
          v->granulepos = granulepos + v47 + v41 - v39;
        else
          v->granulepos = v41 + granulepos;
      }
      else
      {
        v->granulepos += v41;
      }
    }
  }
  return v2;
}


// Address: 0x24c71b0 | Name: vorbis_synthesis_restart
int __fastcall vorbis_synthesis_restart(vorbis_dsp_state *v)
{
  vorbis_info *vi; // rcx
  int result; // eax
  _QWORD *backend_state; // rdx
  __int64 *codec_setup; // rcx
  int v5; // eax
  __int64 v6; // rsi

  vi = v->vi;
  result = -1;
  if ( vi )
  {
    backend_state = v->backend_state;
    if ( backend_state )
    {
      codec_setup = (__int64 *)vi->codec_setup;
      if ( codec_setup )
      {
        v5 = *((_DWORD *)codec_setup + 1444);
        v6 = codec_setup[1] >> ((unsigned __int8)v5 + 1);
        v->centerW = v6;
        v->pcm_current = v6 >> v5;
        v->pcm_returned = -1;
        *(_OWORD *)&v->granulepos = -1;
        v->eofflag = 0;
        backend_state[28] = -1;
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x24c7220 | Name: vorbis_synthesis_init
int __fastcall vorbis_synthesis_init(vorbis_dsp_state *v, vorbis_info *vi)
{
  int v2; // ebp
  vorbis_info *v4; // rax
  _QWORD *backend_state; // rdx
  __int64 *codec_setup; // rcx
  int v7; // eax
  __int64 v8; // rsi

  v2 = 0;
  if ( vds_shared_init(v, vi, 0) )
  {
    vorbis_dsp_clear(v);
    return 1;
  }
  else
  {
    v4 = v->vi;
    if ( v4 )
    {
      backend_state = v->backend_state;
      if ( backend_state )
      {
        codec_setup = (__int64 *)v4->codec_setup;
        if ( codec_setup )
        {
          v7 = *((_DWORD *)codec_setup + 1444);
          v8 = codec_setup[1] >> ((unsigned __int8)v7 + 1);
          v->centerW = v8;
          v->pcm_current = v8 >> v7;
          v->pcm_returned = -1;
          *(_OWORD *)&v->granulepos = -1;
          v->eofflag = 0;
          backend_state[28] = -1;
        }
      }
    }
  }
  return v2;
}


// Address: 0x24c72b0 | Name: vorbis_synthesis_blockin
int __fastcall vorbis_synthesis_blockin(vorbis_dsp_state *v, vorbis_block *vb)
{
  int result; // eax
  vorbis_dsp_state *v3; // rbx
  __int64 *codec_setup; // r9
  int pcm_current; // edx
  int pcm_returned; // r10d
  __int64 W; // rax
  ogg_int64_t sequence; // rcx
  __int64 v9; // rbp
  ogg_int64_t v10; // rcx
  ogg_int64_t v11; // rdi
  __int64 v12; // r14
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 centerW; // rcx
  int v16; // r11d
  int v17; // ebp
  __int64 v18; // r12
  __int64 v19; // rbp
  __int64 v20; // r15
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  const float *v25; // rax
  float *v26; // r8
  float *v27; // r10
  __int64 v28; // rbp
  int v29; // r11d
  unsigned __int64 v30; // rsi
  const float *v31; // rax
  __int64 v32; // rbp
  __int64 v33; // r12
  const float *v34; // rax
  float *v35; // rdx
  __int64 v36; // rdi
  __int64 v37; // rbp
  __int64 v38; // rcx
  __int64 v39; // rax
  vorbis_dsp_state *v40; // r9
  __int64 v41; // rax
  __int64 v42; // rsi
  float *v43; // rcx
  float *v44; // rbx
  __int64 v45; // rbp
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __m128i v49; // xmm1
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rbp
  __m128i v53; // xmm1
  float *v54; // rax
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rcx
  __int64 v58; // rbp
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rbp
  float *v62; // rcx
  float *v63; // rdi
  __int64 v64; // rbp
  __m128i v65; // xmm1
  __int64 v66; // rax
  __int128 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  ogg_int64_t granulepos; // rcx
  __int64 v71; // rax
  ogg_int64_t v72; // rdi
  __int64 v73; // rax
  unsigned __int64 v74; // rbp
  ogg_int64_t v75; // rcx
  bool v76; // cc
  __int64 v77; // rax
  __int64 v78; // rdi
  int v79; // r10d
  int v80; // [rsp+18h] [rbp-180h]
  _QWORD *backend_state; // [rsp+20h] [rbp-178h]
  int v82; // [rsp+2Ch] [rbp-16Ch]
  vorbis_dsp_state *v83; // [rsp+30h] [rbp-168h]
  __int64 v84; // [rsp+38h] [rbp-160h]
  vorbis_block *v85; // [rsp+40h] [rbp-158h]
  __int64 v86; // [rsp+48h] [rbp-150h]
  int v87; // [rsp+50h] [rbp-148h]
  int v88; // [rsp+60h] [rbp-138h]
  int v89; // [rsp+64h] [rbp-134h]
  __int64 v90; // [rsp+68h] [rbp-130h]
  unsigned __int64 v91; // [rsp+70h] [rbp-128h]
  __int64 v92; // [rsp+78h] [rbp-120h]
  __int64 v93; // [rsp+80h] [rbp-118h]
  vorbis_info *vi; // [rsp+88h] [rbp-110h]
  __int64 v95; // [rsp+90h] [rbp-108h]
  __int64 v96; // [rsp+98h] [rbp-100h]
  __int64 v97; // [rsp+A0h] [rbp-F8h]
  __int64 v98; // [rsp+A8h] [rbp-F0h]
  __int64 v99; // [rsp+B0h] [rbp-E8h]
  __int64 v100; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v101; // [rsp+C0h] [rbp-D8h]
  unsigned __int64 v102; // [rsp+D0h] [rbp-C8h]
  __int64 *v103; // [rsp+D8h] [rbp-C0h]
  __int64 v104; // [rsp+E0h] [rbp-B8h]
  __int64 v105; // [rsp+E8h] [rbp-B0h]
  __int64 v106; // [rsp+F0h] [rbp-A8h]
  __int64 v107; // [rsp+F8h] [rbp-A0h]
  __int64 v108; // [rsp+100h] [rbp-98h]
  __int64 v109; // [rsp+108h] [rbp-90h]
  __int64 v110; // [rsp+110h] [rbp-88h]
  __int64 v111; // [rsp+128h] [rbp-70h]
  __int64 v112; // [rsp+148h] [rbp-50h]

  result = -131;
  if ( !vb )
    return result;
  v3 = v;
  backend_state = v->backend_state;
  vi = v->vi;
  codec_setup = (__int64 *)vi->codec_setup;
  v80 = *((_DWORD *)codec_setup + 1444);
  pcm_current = v->pcm_current;
  pcm_returned = v->pcm_returned;
  if ( pcm_current > pcm_returned && pcm_returned != -1 )
    return result;
  W = v->W;
  sequence = v->sequence;
  v->lW = W;
  v9 = vb->W;
  v->W = v9;
  v->nW = -1;
  if ( sequence == -1 )
  {
    v11 = vb->sequence;
  }
  else
  {
    v10 = sequence + 1;
    v11 = vb->sequence;
    if ( v10 == v11 )
      goto LABEL_9;
  }
  v3->granulepos = -1;
  backend_state[28] = -1;
  v10 = v11;
LABEL_9:
  v3->sequence = v10;
  if ( vb->pcm )
  {
    v106 = v9;
    v12 = codec_setup[v9] >> ((unsigned __int8)v80 + 1);
    v13 = *codec_setup >> ((unsigned __int8)v80 + 1);
    v14 = codec_setup[1] >> ((unsigned __int8)v80 + 1);
    *(__m128i *)&v3->glue_bits = _mm_add_epi64(
                                   _mm_loadu_si128((const __m128i *)&v3->glue_bits),
                                   _mm_loadu_si128((const __m128i *)&vb->glue_bits));
    *(__m128i *)&v3->floor_bits = _mm_add_epi64(
                                    _mm_loadu_si128((const __m128i *)&v3->floor_bits),
                                    _mm_loadu_si128((const __m128i *)&vb->floor_bits));
    centerW = v3->centerW;
    v16 = 0;
    v17 = 0;
    if ( centerW )
      v16 = v14;
    else
      v17 = v14;
    if ( vi->channels > 0 )
    {
      v103 = codec_setup;
      v88 = v17;
      v84 = v17;
      v93 = (int)v14 / 2;
      v18 = (int)v13 / 2;
      LODWORD(v19) = (int)v13 / 2 + v93;
      v20 = 0;
      v82 = v16;
      v21 = 0;
      if ( (int)v13 > 0 )
        v21 = (unsigned int)v13;
      v89 = (int)v13 / 2 + v93;
      v19 = (int)v19;
      v22 = v21 + 1;
      if ( v21 + 1 < (int)v19 )
        v22 = (int)v19;
      v87 = v14;
      v102 = v22 - v21 - 8;
      v23 = ((unsigned __int8)(v102 >> 3) + 1) & 3;
      v97 = v23 - 1 - (v102 >> 3);
      v105 = v21 + v93 - v18;
      v104 = v22 + v84;
      v108 = v93 + v22 - v18;
      v109 = v84 + v93 - v18;
      v96 = v21 + v93 + 28 - v18;
      v99 = v21 + v93 + 4 - v18;
      v91 = v22 - v21;
      v90 = 32 * v23;
      v111 = (unsigned int)v12 + (__int64)v16;
      v107 = v21 + v84;
      v101 = (v22 - v21) & 0xFFFFFFFFFFFFFFF8LL;
      v100 = v21 + v101;
      v95 = v21 + v84 + 28;
      v92 = v21;
      v98 = v21 + v84 + 4;
      v110 = v16 + 4LL;
      v112 = v16 + 7LL;
      v85 = vb;
      v86 = (int)v19;
      v24 = v106;
      v83 = v3;
      if ( !W )
        goto LABEL_30;
      while ( 1 )
      {
        if ( !v24 )
        {
          v31 = vorbis_window_get(*((_DWORD *)backend_state + 2) - v80);
          v26 = v3->pcm[v20];
          v27 = v85->pcm[v20];
          if ( (int)v13 > 0 )
          {
            v32 = 0;
            do
            {
              v26[v109 + v32] = (float)(v27[v32] * v31[v32]) + (float)(v26[v109 + v32] * v31[~(_DWORD)v32 + (int)v13]);
              ++v32;
            }
            while ( (unsigned int)v13 != v32 );
          }
LABEL_28:
          LOBYTE(v29) = v12;
          v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
          if ( (int)v12 > 0 )
            goto LABEL_55;
          goto LABEL_65;
        }
        v25 = vorbis_window_get(*((_DWORD *)backend_state + 3) - v80);
        v26 = v3->pcm[v20];
        v27 = v85->pcm[v20];
        if ( v87 <= 0 )
          goto LABEL_28;
        v28 = 0;
        LOBYTE(v29) = v12;
        v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
        do
        {
          v26[v84 + v28] = (float)(v27[v28] * v25[v28]) + (float)(v26[v84 + v28] * v25[v87 + ~(_DWORD)v28]);
          ++v28;
        }
        while ( v87 != v28 );
        if ( (int)v12 > 0 )
        {
LABEL_55:
          v54 = &v26[v82];
          v55 = (unsigned __int64)&v27[(int)v12];
          if ( (unsigned int)v12 < 8uLL
            || v54 < &v27[(int)v12 + (unsigned __int64)(unsigned int)v12] && v55 < (unsigned __int64)&v26[v111] )
          {
            v56 = 0;
            goto LABEL_59;
          }
          v62 = &v27[(int)v12 + 4];
          v63 = &v26[v110];
          v64 = 0;
          do
          {
            v65 = _mm_loadu_si128((const __m128i *)&v62[v64]);
            *(__m128i *)&v63[v64 - 4] = _mm_loadu_si128((const __m128i *)&v62[v64 - 4]);
            *(__m128i *)&v63[v64] = v65;
            v64 += 8;
          }
          while ( v30 != v64 );
          v56 = v30;
          if ( (v12 & 7) != 0 )
          {
LABEL_59:
            v57 = (unsigned int)v12 + ~v56;
            if ( (((_BYTE)v29 - (_BYTE)v56) & 7) != 0 )
            {
              v58 = -(__int64)(((_BYTE)v29 - (_BYTE)v56) & 7);
              do
              {
                v54[v56] = *(float *)(v55 + 4 * v56);
                ++v56;
                ++v58;
              }
              while ( v58 );
            }
            if ( v57 >= 7 )
            {
              v59 = (__int64)&v26[v112 + v56];
              v60 = (__int64)&v27[(int)v12 + 7 + v56];
              v61 = 0;
              do
              {
                *(_DWORD *)(v59 + 4 * v61 - 28) = *(_DWORD *)(v60 + 4 * v61 - 28);
                *(_DWORD *)(v59 + 4 * v61 - 24) = *(_DWORD *)(v60 + 4 * v61 - 24);
                *(_DWORD *)(v59 + 4 * v61 - 20) = *(_DWORD *)(v60 + 4 * v61 - 20);
                *(_DWORD *)(v59 + 4 * v61 - 16) = *(_DWORD *)(v60 + 4 * v61 - 16);
                *(_DWORD *)(v59 + 4 * v61 - 12) = *(_DWORD *)(v60 + 4 * v61 - 12);
                *(_DWORD *)(v59 + 4 * v61 - 8) = *(_DWORD *)(v60 + 4 * v61 - 8);
                *(_DWORD *)(v59 + 4 * v61 - 4) = *(_DWORD *)(v60 + 4 * v61 - 4);
                *(_DWORD *)(v59 + 4 * v61) = *(_DWORD *)(v60 + 4 * v61);
                v61 += 8;
              }
              while ( (unsigned int)v12 - v56 != v61 );
            }
          }
        }
        while ( 1 )
        {
LABEL_65:
          if ( ++v20 >= vi->channels )
          {
            centerW = v3->centerW;
            pcm_returned = v3->pcm_returned;
            codec_setup = v103;
            v17 = v88;
            v16 = v82;
            LODWORD(v14) = v87;
            vb = v85;
            goto LABEL_73;
          }
          v24 = v3->W;
          v19 = v86;
          if ( v3->lW )
            break;
LABEL_30:
          v33 = v24;
          v34 = vorbis_window_get(*((_DWORD *)backend_state + 2) - v80);
          v26 = v3->pcm[v20];
          v35 = &v26[v84];
          v27 = v85->pcm[v20];
          if ( v33 )
          {
            v36 = (__int64)&v27[v93 + (int)v13 / -2];
            if ( (int)v13 <= 0 )
            {
              v29 = v12;
              v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
              v3 = v83;
              if ( v89 > 0 )
                goto LABEL_42;
            }
            else
            {
              v37 = 0;
              do
              {
                v35[v37] = (float)(*(float *)(v36 + 4 * v37) * v34[v37])
                         + (float)(v35[v37] * v34[~(_DWORD)v37 + (int)v13]);
                ++v37;
              }
              while ( (unsigned int)v13 != v37 );
              v29 = v12;
              v19 = v86;
              v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
              v3 = v83;
              if ( (int)v13 < v89 )
              {
LABEL_42:
                v39 = v92;
                if ( v91 <= 7 )
                  goto LABEL_109;
                if ( &v26[v107] < &v27[v108] )
                {
                  v39 = v92;
                  v19 = v86;
                  if ( &v27[v105] < &v26[v104] )
                    goto LABEL_109;
                }
                v40 = v3;
                if ( v102 >= 0x18 )
                {
                  v43 = &v26[v95];
                  v44 = &v27[v96];
                  v45 = v97;
                  v41 = 0;
                  v42 = v90;
                  do
                  {
                    v46 = *(_OWORD *)&v44[v41 - 24];
                    *(_OWORD *)&v43[v41 - 28] = *(_OWORD *)&v44[v41 - 28];
                    *(_OWORD *)&v43[v41 - 24] = v46;
                    v47 = *(_OWORD *)&v44[v41 - 16];
                    *(_OWORD *)&v43[v41 - 20] = *(_OWORD *)&v44[v41 - 20];
                    *(_OWORD *)&v43[v41 - 16] = v47;
                    v48 = *(_OWORD *)&v44[v41 - 8];
                    *(_OWORD *)&v43[v41 - 12] = *(_OWORD *)&v44[v41 - 12];
                    *(_OWORD *)&v43[v41 - 8] = v48;
                    v49 = _mm_loadu_si128((const __m128i *)&v44[v41]);
                    *(__m128i *)&v43[v41 - 4] = _mm_loadu_si128((const __m128i *)&v44[v41 - 4]);
                    *(__m128i *)&v43[v41] = v49;
                    v41 += 32;
                    v45 += 4;
                  }
                  while ( v45 );
                }
                else
                {
                  v41 = 0;
                  v42 = v90;
                }
                v3 = v40;
                if ( (((unsigned __int8)(v102 >> 3) + 1) & 3) != 0 )
                {
                  v50 = (__int64)&v26[v98 + v41];
                  v51 = (__int64)&v27[v99 + v41];
                  v52 = 0;
                  do
                  {
                    v53 = _mm_loadu_si128((const __m128i *)(v51 + v52));
                    *(__m128i *)(v50 + v52 - 16) = _mm_loadu_si128((const __m128i *)(v51 + v52 - 16));
                    *(__m128i *)(v50 + v52) = v53;
                    v52 += 32;
                  }
                  while ( v42 != v52 );
                }
                v39 = v100;
                v19 = v86;
                v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
                if ( v91 != v101 )
                {
LABEL_109:
                  do
                  {
                    v35[v39] = *(float *)(v36 + 4 * v39);
                    ++v39;
                  }
                  while ( v39 < v19 );
                }
              }
            }
            if ( v29 > 0 )
              goto LABEL_55;
          }
          else
          {
            if ( (int)v13 > 0 )
            {
              v38 = 0;
              do
              {
                v35[v38] = (float)(v27[v38] * v34[v38]) + (float)(v35[v38] * v34[~(_DWORD)v38 + (int)v13]);
                ++v38;
              }
              while ( (unsigned int)v13 != v38 );
            }
            LOBYTE(v29) = v12;
            v30 = (unsigned int)v12 - (unsigned __int64)(v12 & 7);
            v3 = v83;
            if ( (int)v12 > 0 )
              goto LABEL_55;
          }
        }
      }
    }
LABEL_73:
    v66 = 0;
    if ( !centerW )
      v66 = (int)v14;
    v3->centerW = v66;
    if ( pcm_returned == -1 )
    {
      v3->pcm_returned = v16;
      pcm_current = v16;
    }
    else
    {
      v3->pcm_returned = v17;
      v67 = codec_setup[v3->W];
      pcm_current = v17 + ((codec_setup[v3->lW] / 4 + ((__int64)(v67 + (*((_QWORD *)&v67 + 1) >> 62)) >> 2)) >> v80);
      v16 = v17;
    }
    v3->pcm_current = pcm_current;
    pcm_returned = v16;
  }
  v68 = backend_state[28];
  if ( v68 == -1 )
    v69 = 0;
  else
    v69 = codec_setup[v3->W] / 4 + v68 + codec_setup[v3->lW] / 4;
  backend_state[28] = v69;
  granulepos = v3->granulepos;
  if ( granulepos == -1 )
  {
    v75 = vb->granulepos;
    if ( v75 != -1 )
    {
      v3->granulepos = v75;
      v76 = v69 <= v75;
      v77 = v69 - v75;
      if ( !v76 )
      {
        v78 = 0;
        if ( v77 >= 0 )
          v78 = v77;
        if ( vb->eofflag )
        {
          if ( v78 > (pcm_current - pcm_returned) << v80 )
            v78 = (pcm_current - pcm_returned) << v80;
          v3->pcm_current = pcm_current - (v78 >> v80);
        }
        else
        {
          v79 = ((unsigned __int64)v78 >> v80) + pcm_returned;
          if ( v79 > pcm_current )
            v79 = pcm_current;
          v3->pcm_returned = v79;
        }
      }
    }
  }
  else
  {
    v71 = codec_setup[v3->W] / 4 + granulepos + codec_setup[v3->lW] / 4;
    v3->granulepos = v71;
    v72 = vb->granulepos;
    if ( v72 != -1 && v71 != v72 )
    {
      if ( v71 > v72 )
      {
        v73 = v71 - v72;
        if ( v73 )
        {
          if ( vb->eofflag )
          {
            if ( v73 > (pcm_current - pcm_returned) << v80 )
              v73 = (pcm_current - pcm_returned) << v80;
            v74 = 0;
            if ( v73 >= 0 )
              v74 = v73;
            v3->pcm_current = pcm_current - (v74 >> v80);
          }
        }
      }
      v3->granulepos = v72;
    }
  }
  result = 0;
  if ( vb->eofflag )
    v3->eofflag = 1;
  return result;
}


// Address: 0x24c7e00 | Name: vorbis_synthesis_pcmout
int __fastcall vorbis_synthesis_pcmout(vorbis_dsp_state *v, float ***pcm)
{
  __int64 pcm_returned; // r9
  int result; // eax
  int pcm_current; // r8d
  __int64 channels; // r10
  __int64 v6; // rax
  __int64 v7; // rdx
  float ***p_pcmret; // r10
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rax

  pcm_returned = v->pcm_returned;
  result = 0;
  if ( pcm_returned >= 0 )
  {
    pcm_current = v->pcm_current;
    if ( pcm_current > (int)pcm_returned )
    {
      if ( pcm )
      {
        channels = v->vi->channels;
        if ( channels <= 0 )
        {
          p_pcmret = &v->pcmret;
        }
        else
        {
          v6 = channels & 3;
          if ( (unsigned __int64)(channels - 1) >= 3 )
          {
            v9 = channels - v6;
            v7 = 0;
            v10 = pcm_returned;
            do
            {
              v->pcmret[v7] = &v->pcm[v7][v10];
              v->pcmret[v7 + 1] = &v->pcm[v7 + 1][v10];
              v->pcmret[v7 + 2] = &v->pcm[v7 + 2][v10];
              v->pcmret[v7 + 3] = &v->pcm[v7 + 3][v10];
              v7 += 4;
            }
            while ( v9 != v7 );
          }
          else
          {
            v7 = 0;
          }
          p_pcmret = &v->pcmret;
          if ( v6 )
          {
            v11 = -v6;
            do
            {
              v->pcmret[v7] = &v->pcm[v7][pcm_returned];
              ++v7;
              ++v11;
            }
            while ( v11 );
          }
        }
        *pcm = *p_pcmret;
      }
      return pcm_current - pcm_returned;
    }
  }
  return result;
}


// Address: 0x24c7f10 | Name: vorbis_synthesis_read
int __fastcall vorbis_synthesis_read(vorbis_dsp_state *v, int n)
{
  int v2; // ecx
  int result; // eax

  v2 = n + v->pcm_returned;
  if ( !n || (result = -131, v2 <= v->pcm_current) )
  {
    v->pcm_returned = v2;
    return 0;
  }
  return result;
}


// Address: 0x24c7f30 | Name: vorbis_synthesis_lapout
int __fastcall vorbis_synthesis_lapout(vorbis_dsp_state *v, float ***pcm)
{
  vorbis_info *vi; // rdx
  __int64 *codec_setup; // rax
  __int64 W; // rbp
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r15
  int pcm_returned; // r10d
  __int64 v9; // r14
  __int64 channels; // r12
  float **v11; // r8
  unsigned __int64 v12; // r13
  __int64 v13; // r11
  __int64 i; // r14
  __int128 *v15; // rax
  __int64 v16; // rdx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm3
  __int64 v20; // r10
  unsigned __int64 v21; // rbp
  __int64 v22; // rcx
  char v23; // r9
  unsigned __int64 v24; // r15
  __int64 v25; // r9
  unsigned __int64 v26; // rax
  __int64 v27; // r9
  int v28; // edx
  bool v29; // cf
  __int64 v30; // rax
  __int64 v31; // rbp
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  __int64 lW; // rax
  __int64 v38; // r11
  float **v39; // r12
  int v40; // ebx
  __int64 v41; // r9
  __int64 v42; // rdx
  unsigned __int64 v43; // r10
  __int64 v44; // r14
  __int64 v45; // r13
  unsigned __int64 v46; // rbp
  unsigned __int64 v47; // rsi
  __int64 v48; // r15
  __int64 v49; // rbp
  __int64 v50; // rdx
  float *v51; // rbp
  float *v52; // r12
  unsigned __int64 v53; // r13
  __int64 v54; // r14
  __int128 v55; // xmm0
  __int128 v56; // xmm0
  __int64 v57; // r14
  float *v58; // rcx
  __int64 v59; // r14
  __int128 v60; // xmm0
  float *v61; // r8
  __int64 v62; // rbp
  int v63; // ecx
  __int64 v65; // r9
  unsigned __int64 v66; // r11
  __int64 v67; // rcx
  unsigned __int64 v68; // r12
  unsigned __int64 v69; // rsi
  unsigned __int64 v70; // rax
  __int64 v71; // r15
  float **v72; // r13
  __int64 v73; // r10
  unsigned __int64 v74; // rbp
  unsigned __int64 v75; // rsi
  unsigned __int64 v76; // rbx
  float *v77; // rbp
  float *v78; // r14
  unsigned __int64 v79; // r8
  __int64 v80; // r12
  __int128 v81; // xmm0
  __int128 v82; // xmm0
  __int64 v83; // r12
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // r12
  __int128 v86; // xmm0
  float *v87; // rdx
  __int64 v88; // rbp
  __int64 v89; // r11
  __int64 v90; // rcx
  __int64 v91; // rdx
  float ***p_pcmret; // rbx
  __int64 v93; // r11
  __int64 v94; // rbp
  __int64 v95; // rcx
  int v97; // [rsp+0h] [rbp-CCh]
  int v98; // [rsp+0h] [rbp-CCh]
  int v99; // [rsp+0h] [rbp-CCh]
  unsigned __int64 v100; // [rsp+4h] [rbp-C8h]
  bool v101; // [rsp+4h] [rbp-C8h]
  bool v102; // [rsp+4h] [rbp-C8h]
  __int64 v103; // [rsp+Ch] [rbp-C0h]
  int v104; // [rsp+Ch] [rbp-C0h]
  int v105; // [rsp+Ch] [rbp-C0h]
  __int64 v106; // [rsp+14h] [rbp-B8h]
  __int64 v107; // [rsp+14h] [rbp-B8h]
  __int64 v108; // [rsp+1Ch] [rbp-B0h]
  unsigned __int64 v109; // [rsp+1Ch] [rbp-B0h]
  __int64 v110; // [rsp+1Ch] [rbp-B0h]
  __int64 v111; // [rsp+24h] [rbp-A8h]
  __int64 v112; // [rsp+24h] [rbp-A8h]
  __int64 v113; // [rsp+24h] [rbp-A8h]
  __int64 v114; // [rsp+2Ch] [rbp-A0h]
  unsigned __int64 v115; // [rsp+2Ch] [rbp-A0h]
  int v116; // [rsp+2Ch] [rbp-A0h]
  __int64 v117; // [rsp+34h] [rbp-98h]
  __int64 v118; // [rsp+34h] [rbp-98h]
  __int64 v119; // [rsp+3Ch] [rbp-90h]
  __int64 v120; // [rsp+3Ch] [rbp-90h]
  __int64 v121; // [rsp+44h] [rbp-88h]
  int v122; // [rsp+4Ch] [rbp-80h]
  unsigned __int64 v123; // [rsp+4Ch] [rbp-80h]
  __int64 v124; // [rsp+54h] [rbp-78h]
  __int64 v125; // [rsp+5Ch] [rbp-70h]
  unsigned __int64 v126; // [rsp+64h] [rbp-68h]
  unsigned __int64 v127; // [rsp+64h] [rbp-68h]
  float **v128; // [rsp+6Ch] [rbp-60h]
  unsigned __int64 v129; // [rsp+6Ch] [rbp-60h]
  __int64 v130; // [rsp+74h] [rbp-58h]
  __int64 v131; // [rsp+74h] [rbp-58h]
  unsigned __int64 v132; // [rsp+7Ch] [rbp-50h]
  vorbis_info *v133; // [rsp+84h] [rbp-48h]
  float ***v134; // [rsp+8Ch] [rbp-40h]
  __int64 v135; // [rsp+94h] [rbp-38h]

  vi = v->vi;
  codec_setup = (__int64 *)vi->codec_setup;
  W = v->W;
  v5 = codec_setup[W] >> (*((_BYTE *)codec_setup + 5776) + 1);
  v6 = *codec_setup >> (*((_BYTE *)codec_setup + 5776) + 1);
  v7 = codec_setup[1] >> (*((_BYTE *)codec_setup + 5776) + 1);
  pcm_returned = v->pcm_returned;
  if ( pcm_returned < 0 )
    return 0;
  v9 = (int)v7;
  v135 = codec_setup[W] >> (*((_BYTE *)codec_setup + 5776) + 1);
  v134 = pcm;
  v133 = v->vi;
  if ( v->centerW == (int)v7 )
  {
    v108 = v->W;
    v111 = (int)v7;
    v114 = *codec_setup >> (*((_BYTE *)codec_setup + 5776) + 1);
    v97 = v->pcm_returned;
    channels = vi->channels;
    if ( channels > 0 )
    {
      v11 = v->pcm;
      v12 = (unsigned int)v7;
      v100 = (int)v7 + (unsigned __int64)(unsigned int)v7;
      v117 = (int)v7;
      v103 = (codec_setup[1] >> (*((_BYTE *)codec_setup + 5776) + 1)) & 7;
      v106 = (unsigned int)v7 - v103;
      v13 = (int)v7;
      v119 = (int)v7 + 3LL;
      for ( i = 0; i < channels; ++i )
      {
        if ( (int)v7 > 0 )
        {
          v21 = (unsigned __int64)v11[i];
          if ( v12 < 8 || v21 < v21 + 4 * v100 && v21 + 4 * v117 < v21 + 4 * v12 )
          {
            v20 = 0;
LABEL_14:
            v22 = v7;
            v23 = v7 - v20;
            v24 = v12 + ~v20;
            v25 = v23 & 3;
            if ( v25 )
            {
              v26 = v21 + 4 * v13;
              v27 = -v25;
              do
              {
                v28 = *(_DWORD *)(v21 + 4 * v20);
                *(_DWORD *)(v21 + 4 * v20) = *(_DWORD *)(v26 + 4 * v20);
                *(_DWORD *)(v26 + 4 * v20++) = v28;
                ++v27;
              }
              while ( v27 );
            }
            v29 = v24 < 3;
            v7 = v22;
            if ( !v29 )
            {
              v30 = v21 + 4 * v119 + 4 * v20;
              v31 = v21 + 4 * v20 + 12;
              v32 = 0;
              do
              {
                v33 = *(_DWORD *)(v31 + 4 * v32 - 12);
                *(_DWORD *)(v31 + 4 * v32 - 12) = *(_DWORD *)(v30 + 4 * v32 - 12);
                *(_DWORD *)(v30 + 4 * v32 - 12) = v33;
                v34 = *(_DWORD *)(v31 + 4 * v32 - 8);
                *(_DWORD *)(v31 + 4 * v32 - 8) = *(_DWORD *)(v30 + 4 * v32 - 8);
                *(_DWORD *)(v30 + 4 * v32 - 8) = v34;
                v35 = *(_DWORD *)(v31 + 4 * v32 - 4);
                *(_DWORD *)(v31 + 4 * v32 - 4) = *(_DWORD *)(v30 + 4 * v32 - 4);
                *(_DWORD *)(v30 + 4 * v32 - 4) = v35;
                v36 = *(_DWORD *)(v31 + 4 * v32);
                *(_DWORD *)(v31 + 4 * v32) = *(_DWORD *)(v30 + 4 * v32);
                *(_DWORD *)(v30 + 4 * v32) = v36;
                v32 += 4;
              }
              while ( v12 - v20 != v32 );
            }
            continue;
          }
          v15 = (__int128 *)(v21 + 16);
          v16 = v106;
          do
          {
            v17 = *(v15 - 1);
            v18 = *v15;
            v19 = *(__int128 *)((char *)v15 + 4 * v13);
            *(v15 - 1) = *(__int128 *)((char *)v15 + 4 * v13 - 16);
            *v15 = v19;
            *(__int128 *)((char *)v15 + 4 * v13 - 16) = v17;
            *(__int128 *)((char *)v15 + 4 * v13) = v18;
            v15 += 2;
            v16 -= 8;
          }
          while ( v16 );
          v20 = v106;
          if ( v103 )
            goto LABEL_14;
        }
      }
    }
    v->pcm_current -= v7;
    pcm_returned = v97 - v7;
    v->pcm_returned = v97 - v7;
    v->centerW = 0;
    LODWORD(v5) = v135;
    vi = v133;
    LODWORD(v6) = v114;
    v9 = v111;
    W = v108;
  }
  lW = v->lW;
  if ( (lW ^ W) == 1 )
  {
    v38 = vi->channels;
    if ( v38 > 0 )
    {
      v98 = pcm_returned;
      v39 = v->pcm;
      v122 = ((int)v7 - (int)v6) / 2;
      v104 = v7;
      v40 = v7 + v6;
      v41 = ((int)v7 + (int)v6) / 2;
      v42 = ~v41;
      if ( ~v41 < -3 || v41 == 2 )
        v42 = -2;
      v43 = v42 + v41 + 2;
      v44 = v122 - 2LL - v42;
      v45 = -2 - v42;
      v46 = (unsigned __int64)(v42 + v41 - 6) >> 3;
      v47 = 4 * (v42 + v41 + 1);
      v101 = (4 * (unsigned __int128)(unsigned __int64)(v42 + v41 + 1)) >> 64 != 0;
      v109 = v43 & 0xFFFFFFFFFFFFFFF8LL;
      v112 = ((_BYTE)v46 + 1) & 1;
      v115 = v46;
      v126 = v112 - 1 - v46;
      v48 = 0;
      v130 = -2 - v42;
      v128 = v->pcm;
      while ( 1 )
      {
        if ( v40 < 2 )
          goto LABEL_44;
        v61 = v39[v48];
        v49 = v41;
        if ( v43 < 8
          || (v49 = v41, v101 || v47 > (unsigned __int64)&v61[v122 - 1 + v41])
          || (v49 = v41, v101 || v47 > (unsigned __int64)&v61[v41 - 1])
          || &v61[v44] < &v61[v41] && (v49 = v41, &v61[v45] < &v61[v122 + v41]) )
        {
LABEL_42:
          v62 = v49 + 1;
          do
          {
            v61[v122 - 2 + v62] = v61[v62 - 2];
            --v62;
          }
          while ( v62 > 1 );
          goto LABEL_44;
        }
        v50 = v44;
        if ( v115 )
        {
          v51 = &v61[v122 - 4 + v41];
          v52 = &v61[v41 - 4];
          v53 = v126;
          v54 = 0;
          do
          {
            v55 = *(_OWORD *)&v52[v54 - 4];
            *(_OWORD *)&v51[v54] = *(_OWORD *)&v52[v54];
            *(_OWORD *)&v51[v54 - 4] = v55;
            v56 = *(_OWORD *)&v52[v54 - 12];
            *(_OWORD *)&v51[v54 - 8] = *(_OWORD *)&v52[v54 - 8];
            *(_OWORD *)&v51[v54 - 12] = v56;
            v54 -= 16;
            v53 += 2LL;
          }
          while ( v53 );
          v57 = -v54;
          v39 = v128;
          v45 = v130;
          if ( v112 )
          {
LABEL_35:
            v58 = &v61[v122];
            v59 = v41 + ~v57;
            v60 = *(_OWORD *)&v61[v59 - 7];
            *(_OWORD *)&v58[v59 - 3] = *(_OWORD *)&v61[v59 - 3];
            *(_OWORD *)&v58[v59 - 7] = v60;
          }
        }
        else
        {
          v57 = 0;
          if ( v112 )
            goto LABEL_35;
        }
        v49 = v41 - v109;
        v44 = v50;
        if ( v43 != v109 )
          goto LABEL_42;
LABEL_44:
        if ( ++v48 >= v38 )
        {
          LODWORD(v5) = v135;
          LODWORD(v7) = v104;
          pcm_returned = v98;
          vi = v133;
          v63 = v122;
          pcm = v134;
          goto LABEL_72;
        }
      }
    }
    v63 = ((int)v7 - (int)v6) / 2;
    goto LABEL_72;
  }
  if ( !lW )
  {
    v99 = pcm_returned;
    v105 = v7;
    v65 = vi->channels;
    if ( v65 <= 0 )
    {
LABEL_70:
      LODWORD(v7) = v105;
      v63 = v105 - v6;
      LODWORD(v5) = v135;
      pcm_returned = v99;
      pcm = v134;
      vi = v133;
LABEL_72:
      pcm_returned += v63;
      v->pcm_returned = pcm_returned;
      v->pcm_current += v63;
      goto LABEL_73;
    }
    v66 = (int)v6;
    v121 = -(__int64)(int)v6;
    v67 = ~(__int64)(int)v6;
    if ( v67 < -3 || (int)v6 == 2 )
      v67 = -2;
    v68 = v67 + (int)v6 + 2;
    v107 = (int)v7 - 1LL;
    v118 = (int)v7 - 2LL - (v67 + (int)v6);
    v110 = -2 - v67;
    v69 = (unsigned __int64)(v67 + (int)v6 - 6) >> 3;
    v70 = 4 * (v67 + (int)v6 + 1);
    v102 = (4 * (unsigned __int128)(unsigned __int64)(v67 + (int)v6 + 1)) >> 64 != 0;
    v125 = (int)v7 - 4LL;
    v124 = (int)v6 - 4LL;
    v71 = 4LL * (int)v7 - 4LL * (int)v6;
    v129 = v68 & 0xFFFFFFFFFFFFFFF8LL;
    v127 = (int)v6 - (v68 & 0xFFFFFFFFFFFFFFF8LL);
    v131 = ((_BYTE)v69 + 1) & 1;
    v132 = v69;
    v123 = v131 - 1 - v69;
    v72 = v->pcm;
    v120 = (int)v6 - 1LL;
    v73 = 0;
    v116 = v6;
    v113 = v9;
    while ( 1 )
    {
      if ( (int)v6 <= 0 )
        goto LABEL_69;
      v87 = v72[v73];
      v74 = v66;
      if ( v68 < 8
        || (v74 = v66, v102 || v70 > (unsigned __int64)&v87[v107])
        || (v74 = v66, v102 || v70 > (unsigned __int64)&v87[v120])
        || (v75 = (unsigned __int64)&v87[v9], &v87[v118] < &v87[v66]) && (v74 = v66, (unsigned __int64)&v87[v110] < v75) )
      {
LABEL_67:
        v88 = v74 + 1;
        do
        {
          *(float *)((char *)&v87[v88 - 2] + v71) = v87[v88 - 2];
          --v88;
        }
        while ( v88 > 1 );
        goto LABEL_69;
      }
      v76 = v68;
      if ( v132 )
      {
        v77 = &v87[v125];
        v78 = &v87[v124];
        v79 = v123;
        v80 = 0;
        do
        {
          v81 = *(_OWORD *)&v78[v80 - 4];
          *(_OWORD *)&v77[v80] = *(_OWORD *)&v78[v80];
          *(_OWORD *)&v77[v80 - 4] = v81;
          v82 = *(_OWORD *)&v78[v80 - 12];
          *(_OWORD *)&v77[v80 - 8] = *(_OWORD *)&v78[v80 - 8];
          *(_OWORD *)&v77[v80 - 12] = v82;
          v80 -= 16;
          v79 += 2LL;
        }
        while ( v79 );
        v83 = -v80;
        LODWORD(v6) = v116;
        v9 = v113;
        if ( v131 )
        {
LABEL_60:
          v84 = v75 + 4 * v121;
          v85 = v66 + ~v83;
          v86 = *(_OWORD *)&v87[v85 - 7];
          *(_OWORD *)(v84 + 4 * v85 - 12) = *(_OWORD *)&v87[v85 - 3];
          *(_OWORD *)(v84 + 4 * v85 - 28) = v86;
        }
      }
      else
      {
        v83 = 0;
        if ( v131 )
          goto LABEL_60;
      }
      v74 = v127;
      v68 = v76;
      if ( v76 != v129 )
        goto LABEL_67;
LABEL_69:
      if ( ++v73 >= v65 )
        goto LABEL_70;
    }
  }
LABEL_73:
  if ( pcm )
  {
    v89 = vi->channels;
    if ( v89 <= 0 )
    {
      p_pcmret = &v->pcmret;
    }
    else
    {
      v90 = v89 & 3;
      if ( (unsigned __int64)(v89 - 1) >= 3 )
      {
        v93 = v89 - v90;
        v91 = 0;
        v94 = pcm_returned;
        do
        {
          v->pcmret[v91] = &v->pcm[v91][v94];
          v->pcmret[v91 + 1] = &v->pcm[v91 + 1][v94];
          v->pcmret[v91 + 2] = &v->pcm[v91 + 2][v94];
          v->pcmret[v91 + 3] = &v->pcm[v91 + 3][v94];
          v91 += 4;
        }
        while ( v93 != v91 );
      }
      else
      {
        v91 = 0;
      }
      p_pcmret = &v->pcmret;
      if ( v90 )
      {
        v95 = -v90;
        do
        {
          v->pcmret[v91] = &v->pcm[v91][pcm_returned];
          ++v91;
          ++v95;
        }
        while ( v95 );
      }
    }
    *pcm = *p_pcmret;
  }
  return v7 + v5 - pcm_returned;
}


// Address: 0x24c8800 | Name: vorbis_window
const float *__fastcall vorbis_window(vorbis_dsp_state *v, int W)
{
  int v3; // edi

  v3 = *((_DWORD *)v->backend_state + W + 2);
  if ( v3 <= 0 )
    return 0;
  else
    return vorbis_window_get(v3 - *((_DWORD *)v->vi->codec_setup + 1444));
}


