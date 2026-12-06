// Address: 0x24c0430 | Name: quant_coarse_energy
void __fastcall quant_coarse_energy(
        const OpusCustomMode *m,
        int start,
        int end,
        int effEnd,
        const opus_val16 *eBands,
        opus_val16 *oldEBands,
        opus_uint32 budget,
        opus_val16 *error,
        ec_enc *enc,
        int C,
        int LM,
        int nbAvailableBytes,
        int force_intra,
        opus_val32 *delayedIntra,
        int two_pass,
        int loss_rate,
        int lfe)
{
  const opus_val16 *v17; // r13
  int v19; // edx
  __int64 nbEBands; // rsi
  __int64 v21; // r14
  char v22; // bl
  __int64 v23; // r12
  opus_val16 *v24; // rax
  float v25; // xmm2_4
  __int64 v26; // r11
  __int64 v27; // rsi
  int v28; // r8d
  __int64 v29; // r10
  float v30; // xmm0_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  int nbits_total; // eax
  unsigned int v34; // r12d
  unsigned int v35; // r12d
  int v36; // ecx
  int v37; // ecx
  const OpusCustomMode *v38; // rbx
  opus_int32 v39; // r12d
  __int128 v40; // xmm0
  char *v41; // r13
  __int64 v42; // rdx
  __int64 v43; // rdx
  opus_val16 *v44; // r14
  int v45; // eax
  const OpusCustomMode *v46; // rbx
  __int64 v47; // r15
  opus_val32 *v48; // rax
  float v49; // xmm0_4
  unsigned __int8 *buf; // rdx
  opus_uint32 offs; // ecx
  opus_uint32 *v52; // rbx
  opus_uint32 v53; // r15d
  unsigned __int8 *v54; // rsi
  size_t v55; // rdx
  __int64 v56; // rax
  int v57; // eax
  opus_uint32 *v58; // rcx
  const OpusCustomMode *v59; // rbx
  __int64 v60; // r15
  int v61; // ebx
  opus_uint32 v62; // eax
  __int64 v63; // [rsp+0h] [rbp-150h] BYREF
  __int64 nstart_bytes; // [rsp+8h] [rbp-148h]
  void *v65; // [rsp+10h] [rbp-140h]
  size_t n; // [rsp+18h] [rbp-138h]
  unsigned __int8 *intra_buf; // [rsp+20h] [rbp-130h]
  void *src; // [rsp+28h] [rbp-128h]
  unsigned __int8 *v69; // [rsp+30h] [rbp-120h]
  opus_uint32 *p_rng; // [rsp+38h] [rbp-118h]
  float v71; // [rsp+44h] [rbp-10Ch]
  opus_uint32 nintra_bytes; // [rsp+48h] [rbp-108h]
  opus_int32 tell_intra; // [rsp+4Ch] [rbp-104h]
  opus_val16 *v74; // [rsp+50h] [rbp-100h]
  int v75; // [rsp+5Ch] [rbp-F4h]
  opus_val16 *oldEBandsa; // [rsp+60h] [rbp-F0h]
  __int64 v77; // [rsp+68h] [rbp-E8h]
  const OpusCustomMode *ma; // [rsp+70h] [rbp-E0h]
  int badness1; // [rsp+7Ch] [rbp-D4h]
  __int64 new_distortion; // [rsp+80h] [rbp-D0h]
  int two_pass_0; // [rsp+8Ch] [rbp-C4h]
  int enda; // [rsp+90h] [rbp-C0h]
  opus_val16 max_decay; // [rsp+94h] [rbp-BCh]
  _BYTE *intra; // [rsp+98h] [rbp-B8h]
  __int128 v85; // [rsp+A0h] [rbp-B0h]
  int v86; // [rsp+B0h] [rbp-A0h]
  __int128 v87; // [rsp+C0h] [rbp-90h]
  __int64 v88; // [rsp+D0h] [rbp-80h]
  __int128 v89; // [rsp+E0h] [rbp-70h]
  __int64 v90; // [rsp+F0h] [rbp-60h]
  _BYTE v91[28]; // [rsp+100h] [rbp-50h]
  unsigned __int64 v92; // [rsp+120h] [rbp-30h]
  _BYTE v93[40]; // [rsp+128h] [rbp-28h] BYREF

  v17 = eBands;
  enda = end;
  two_pass_0 = two_pass;
  v92 = __readfsqword(0x28u);
  LODWORD(intra) = 1;
  if ( !force_intra )
  {
    LODWORD(intra) = 0;
    if ( !two_pass )
    {
      v19 = C * (enda - start);
      if ( *delayedIntra > (float)(2 * v19) )
        LODWORD(intra) = v19 < nbAvailableBytes;
    }
  }
  v71 = (float)((float)loss_rate * (float)((float)(int)budget * *delayedIntra)) / (float)(C << 9);
  ma = m;
  nbEBands = m->nbEBands;
  v21 = start;
  v22 = effEnd - start;
  v23 = ~(__int64)start;
  new_distortion = start + 1LL;
  oldEBandsa = oldEBands;
  v24 = oldEBands + 1;
  v25 = 0.0;
  v77 = nbEBands;
  v26 = 4 * nbEBands;
  v27 = 0;
  v74 = (opus_val16 *)eBands;
  v28 = start;
  do
  {
    if ( v28 < effEnd )
    {
      if ( (v22 & 1) != 0 )
      {
        v30 = v74[v21 + v77 * v27] - oldEBandsa[v21 + v77 * v27];
        v25 = v25 + (float)(v30 * v30);
        v29 = new_distortion;
      }
      else
      {
        v29 = v21;
      }
      v31 = v25;
      if ( v23 != -(__int64)effEnd )
      {
        do
        {
          v32 = v17[v29] - v24[v29 - 1];
          v25 = (float)((float)(v17[v29 + 1] - v24[v29]) * (float)(v17[v29 + 1] - v24[v29]))
              + (float)((float)(v32 * v32) + v31);
          v29 += 2;
          v31 = v25;
        }
        while ( effEnd != v29 );
      }
    }
    ++v27;
    v24 = (opus_val16 *)((char *)v24 + v26);
    v17 = (const opus_val16 *)((char *)v17 + v26);
  }
  while ( v27 < C );
  nbits_total = enc->nbits_total;
  _BitScanReverse(&v34, enc->rng);
  v35 = ~(_BYTE)v34 | 0xFFFFFFE0;
  v36 = (int)intra;
  if ( v35 + nbits_total + 3 > budget )
    v36 = 0;
  LODWORD(intra) = v36;
  v37 = two_pass_0;
  if ( v35 + nbits_total + 3 > budget )
    v37 = 0;
  two_pass_0 = v37;
  if ( enda - v28 < 11 )
    max_decay = 16.0;
  else
    max_decay = fminf(16.0, (float)nbAvailableBytes * 0.125);
  v38 = ma;
  badness1 = LODWORD(v25);
  v75 = v28;
  if ( lfe )
    max_decay = 3.0;
  v63 = (__int64)&v63;
  v39 = nbits_total + v35;
  v40 = *(_OWORD *)&enc->buf;
  *(_OWORD *)&v91[12] = *(_OWORD *)&enc->end_offs;
  *(_OWORD *)v91 = v40;
  nstart_bytes = enc->offs;
  v90 = *(_QWORD *)&enc->error;
  LODWORD(new_distortion) = 1128792064;
  p_rng = &enc->rng;
  v89 = *(_OWORD *)&enc->rng;
  v41 = (char *)&v63 - ((4LL * (unsigned int)(C * v77) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v42 = ma->nbEBands;
  v77 = C;
  v43 = C * v42;
  v44 = (opus_val16 *)((char *)&v63 - ((4LL * (unsigned int)v43 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  memcpy(v41, oldEBandsa, 4 * v43);
  if ( (unsigned int)intra | two_pass_0 )
    v45 = quant_coarse_energy_impl(
            v38,
            v75,
            enda,
            v74,
            (opus_val16 *)v41,
            budget,
            v39,
            e_prob_model[LM][1],
            v44,
            enc,
            C,
            LM,
            1,
            max_decay,
            lfe);
  else
    v45 = 0;
  LODWORD(new_distortion) = fminf(*(float *)&new_distortion, *(float *)&badness1);
  if ( (_DWORD)intra )
  {
    v46 = ma;
    v47 = v77;
    memcpy(oldEBandsa, v41, 4 * v77 * ma->nbEBands);
    memcpy(error, v44, 4 * v47 * v46->nbEBands);
  }
  else
  {
    badness1 = v45;
    v65 = v44;
    tell_intra = ec_tell_frac(enc);
    intra = v93;
    buf = enc->buf;
    v86 = enc->nbits_total;
    v85 = *(_OWORD *)&enc->storage;
    offs = enc->offs;
    v52 = p_rng;
    v88 = *((_QWORD *)p_rng + 2);
    v87 = *(_OWORD *)p_rng;
    v53 = nstart_bytes;
    v69 = buf;
    v54 = &buf[nstart_bytes];
    nintra_bytes = offs;
    v55 = offs - (unsigned int)nstart_bytes;
    v56 = 1;
    if ( offs != (_DWORD)nstart_bytes )
      v56 = (unsigned int)v55;
    src = &v93[-((v56 + 15) & 0xFFFFFFFFFFFFFFF0LL)];
    intra_buf = v54;
    n = offs - (unsigned int)nstart_bytes;
    memcpy(src, v54, v55);
    *(_OWORD *)&enc->end_offs = *(_OWORD *)&v91[12];
    *(_OWORD *)&enc->buf = *(_OWORD *)v91;
    enc->offs = v53;
    *(_OWORD *)v52 = v89;
    *((_QWORD *)v52 + 2) = v90;
    v57 = quant_coarse_energy_impl(
            ma,
            v75,
            enda,
            v74,
            oldEBandsa,
            budget,
            v39,
            e_prob_model[LM][0],
            error,
            enc,
            C,
            LM,
            0,
            max_decay,
            lfe);
    if ( !two_pass_0
      || badness1 >= v57
      && (badness1 != v57 || (v61 = (int)v71, v62 = ec_tell_frac(enc), (int)(v61 + v62) <= tell_intra)) )
    {
      v48 = delayedIntra;
      v49 = *(float *)&new_distortion + (float)((float)(pred_coef[LM] * pred_coef[LM]) * *delayedIntra);
      goto LABEL_36;
    }
    enc->buf = v69;
    enc->nbits_total = v86;
    *(_OWORD *)&enc->storage = v85;
    enc->offs = nintra_bytes;
    v58 = p_rng;
    *((_QWORD *)p_rng + 2) = v88;
    *(_OWORD *)v58 = v87;
    memcpy(intra_buf, src, n);
    v59 = ma;
    v60 = v77;
    memcpy(oldEBandsa, v41, 4 * v77 * ma->nbEBands);
    memcpy(error, v65, 4 * v60 * v59->nbEBands);
  }
  v48 = delayedIntra;
  v49 = *(float *)&new_distortion;
LABEL_36:
  *v48 = v49;
}


// Address: 0x24c0ad0 | Name: quant_coarse_energy_impl
__int64 __fastcall quant_coarse_energy_impl(
        const OpusCustomMode *m,
        int start,
        int end,
        const opus_val16 *eBands,
        opus_val16 *oldEBands,
        opus_int32 budget,
        opus_val16 max_decay,
        opus_int32 tell,
        const unsigned __int8 *prob_model,
        opus_val16 *error,
        ec_enc *enc,
        int C,
        int LM,
        int intra,
        int lfe)
{
  unsigned int v17; // r14d
  int nbEBands; // eax
  int v19; // r13d
  int v20; // ecx
  __int64 v21; // rbp
  __int64 v22; // rax
  int v23; // r12d
  float v24; // xmm0_4
  unsigned int v25; // ecx
  signed int v26; // eax
  int v27; // esi
  int v28; // ecx
  float v29; // xmm0_4
  __int64 v30; // rdx
  int v31; // r12d
  int v32; // ecx
  __int64 result; // rax
  float v34; // [rsp+8h] [rbp-A0h]
  float v35; // [rsp+Ch] [rbp-9Ch]
  float v37; // [rsp+14h] [rbp-94h]
  float v38; // [rsp+18h] [rbp-90h]
  int v39; // [rsp+20h] [rbp-88h]
  int v40; // [rsp+24h] [rbp-84h]
  float v43; // [rsp+30h] [rbp-78h]
  float v44; // [rsp+34h] [rbp-74h]
  __int64 v45; // [rsp+40h] [rbp-68h]
  __int64 v46; // [rsp+48h] [rbp-60h]
  __int64 v47; // [rsp+50h] [rbp-58h]
  __int64 v48; // [rsp+58h] [rbp-50h]
  const opus_val16 *v49; // [rsp+60h] [rbp-48h]
  int value; // [rsp+6Ch] [rbp-3Ch] BYREF
  unsigned __int64 v51; // [rsp+70h] [rbp-38h]

  v49 = eBands;
  v51 = __readfsqword(0x28u);
  v45 = 0;
  if ( tell + 3 <= budget )
    ec_enc_bit_logp(enc, intra, 3u);
  if ( intra )
  {
    v37 = 0.0;
    v38 = 0.1499939;
  }
  else
  {
    v38 = beta_coef[LM];
    v37 = pred_coef[LM];
  }
  v17 = 0;
  if ( start < end )
  {
    v48 = C;
    nbEBands = m->nbEBands;
    v17 = 0;
    v19 = start;
    v39 = end;
    do
    {
      v40 = 3 * C * (end - v19);
      v20 = 20;
      if ( v19 < 21 )
        v20 = v19;
      v47 = 2LL * v20;
      v46 = (int)v47 | 1LL;
      v21 = 0;
      do
      {
        v22 = v19 + nbEBands * (int)v21;
        v43 = v49[v22];
        v44 = oldEBands[v22];
        v34 = fmaxf(-9.0, v44) * v37;
        v35 = *((float *)&v45 + v21);
        v23 = (int)floorf((float)((float)(v43 - v34) - v35) + 0.5);
        v24 = fmaxf(-28.0, v44) - max_decay;
        if ( v24 > v43 && v23 < 0 )
          v23 = (((int)(float)(v24 - v43) + v23) >> 31) & ((int)(float)(v24 - v43) + v23);
        value = v23;
        _BitScanReverse(&v25, enc->rng);
        v26 = budget - enc->nbits_total - (~(_BYTE)v25 | 0xFFFFFFE0);
        v27 = v23;
        if ( v19 != start )
        {
          v27 = v23;
          if ( v26 - v40 <= 23 )
          {
            v27 = v23;
            if ( v23 >= 2 )
              v27 = 1;
            value = v27;
            if ( v26 - v40 <= 15 )
            {
              if ( v27 <= -2 )
                v27 = -1;
              value = v27;
            }
          }
        }
        if ( lfe != 0 && v19 > 1 )
        {
          value = v27 & (v27 >> 31);
          v27 = value;
        }
        if ( v26 < 15 )
        {
          if ( v26 < 2 )
          {
            if ( v26 == 1 )
            {
              value = v27 & (v27 >> 31);
              ec_enc_bit_logp(enc, -value, 1u);
            }
            else
            {
              value = -1;
            }
          }
          else
          {
            if ( v27 >= 2 )
              v27 = 1;
            if ( v27 <= -2 )
              v27 = -1;
            value = v27;
            ec_enc_icdf(enc, (2 * v27) ^ (v27 >> 31), small_energy_icdf, 2u);
          }
        }
        else
        {
          ec_laplace_encode(enc, &value, prob_model[v47] << 7, prob_model[v46] << 6);
        }
        v28 = value;
        v29 = (float)value;
        nbEBands = m->nbEBands;
        v30 = v19 + nbEBands * (int)v21;
        error[v30] = (float)((float)(v43 - v34) - v35) - (float)value;
        v31 = v23 - v28;
        v32 = -v31;
        if ( -v31 < 1 )
          v32 = v31;
        v17 += v32;
        oldEBands[v30] = (float)(v34 + v35) + v29;
        *((float *)&v45 + v21++) = (float)(v35 + v29) - (float)(v29 * v38);
      }
      while ( v21 < v48 );
      ++v19;
      end = v39;
    }
    while ( v19 != v39 );
  }
  result = 0;
  if ( !lfe )
    return v17;
  return result;
}


// Address: 0x24c0eb0 | Name: quant_fine_energy
void __fastcall quant_fine_energy(
        const OpusCustomMode *m,
        int start,
        int end,
        opus_val16 *oldEBands,
        opus_val16 *error,
        int *fine_quant,
        ec_enc *enc,
        int C)
{
  __int64 v10; // r14
  signed int v11; // r12d
  int v12; // eax
  int nbEBands; // eax
  int v14; // ebp
  signed int v15; // r13d
  float v16; // xmm1_4
  __int64 v17; // rcx
  signed int v19; // [rsp+8h] [rbp-50h]
  float v20; // [rsp+Ch] [rbp-4Ch]
  signed int v22; // [rsp+20h] [rbp-38h]

  if ( start < end )
  {
    v10 = start;
    do
    {
      v11 = fine_quant[v10];
      if ( v11 > 0 )
      {
        v12 = 0x10000 << v11 >> 16;
        v20 = (float)v12;
        v22 = v12;
        v19 = v12 - 1;
        nbEBands = m->nbEBands;
        v14 = 0;
        do
        {
          v15 = (int)floorf((float)(error[(int)v10 + v14 * nbEBands] + 0.5) * v20);
          if ( v22 <= v15 )
            v15 = v19;
          if ( v15 < 0 )
            v15 = 0;
          ec_enc_bits(enc, v15, v11);
          v11 = fine_quant[v10];
          v16 = (float)((float)((float)(1 << (14 - v11)) * (float)((float)v15 + 0.5)) * 0.000061035156) + -0.5;
          nbEBands = m->nbEBands;
          v17 = (int)v10 + v14 * nbEBands;
          oldEBands[v17] = oldEBands[v17] + v16;
          error[v17] = error[v17] - v16;
          ++v14;
        }
        while ( v14 < C );
      }
      ++v10;
    }
    while ( (_DWORD)v10 != end );
  }
}


// Address: 0x24c1030 | Name: quant_energy_finalise
void __fastcall quant_energy_finalise(
        const OpusCustomMode *m,
        int start,
        int end,
        opus_val16 *oldEBands,
        opus_val16 *error,
        int *fine_quant,
        int *fine_priority,
        int bits_left,
        ec_enc *enc,
        int C)
{
  int v13; // ecx
  int v14; // eax
  int *v15; // r8
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // r13
  int *v19; // rbp
  int nbEBands; // eax
  int v21; // r12d
  __int64 v22; // rax
  float v23; // xmm0_4
  float v24; // xmm0_4
  __int64 v25; // rcx
  int v26; // eax
  int v27; // ebp
  __int64 v28; // rax
  float v29; // xmm0_4
  float v30; // xmm0_4
  __int64 v31; // rcx
  int v32; // [rsp+8h] [rbp-50h]
  int v33; // [rsp+8h] [rbp-50h]
  __int64 v35; // [rsp+20h] [rbp-38h]

  v13 = C;
  v14 = bits_left;
  v15 = fine_priority;
  v16 = start;
  v17 = end;
  v35 = end;
  if ( start < end && bits_left >= C )
  {
    v18 = start;
    do
    {
      if ( fine_quant[v18] <= 7 && !v15[v18] )
      {
        v32 = v14;
        v19 = fine_quant;
        nbEBands = m->nbEBands;
        v21 = 0;
        do
        {
          v22 = (int)v18 + v21 * nbEBands;
          v23 = 1.0;
          if ( error[v22] < 0.0 )
            v23 = 0.0;
          ec_enc_bits(enc, error[v22] >= 0.0, 1u);
          v24 = (float)((float)(1 << (13 - LOBYTE(v19[v18]))) * (float)(v23 + -0.5)) * 0.000061035156;
          nbEBands = m->nbEBands;
          v25 = (int)v18 + v21 * nbEBands;
          oldEBands[v25] = oldEBands[v25] + v24;
          error[v25] = error[v25] - v24;
          ++v21;
          v13 = C;
        }
        while ( v21 < C );
        v14 = v32 - v21;
        fine_quant = v19;
        v15 = fine_priority;
        v17 = v35;
      }
      ++v18;
    }
    while ( v18 < v17 && v14 >= v13 );
  }
  if ( start < end )
  {
    do
    {
      if ( v14 < v13 )
        break;
      if ( fine_quant[v16] <= 7 && v15[v16] == 1 )
      {
        v33 = v14;
        v26 = m->nbEBands;
        v27 = 0;
        do
        {
          v28 = (int)v16 + v27 * v26;
          v29 = 1.0;
          if ( error[v28] < 0.0 )
            v29 = 0.0;
          ec_enc_bits(enc, error[v28] >= 0.0, 1u);
          v30 = (float)((float)(1 << (13 - LOBYTE(fine_quant[v16]))) * (float)(v29 + -0.5)) * 0.000061035156;
          v26 = m->nbEBands;
          v31 = (int)v16 + v27 * v26;
          oldEBands[v31] = oldEBands[v31] + v30;
          error[v31] = error[v31] - v30;
          ++v27;
          v13 = C;
        }
        while ( v27 < C );
        v14 = v33 - v27;
        v15 = fine_priority;
        v17 = v35;
      }
      ++v16;
    }
    while ( v16 < v17 );
  }
}


// Address: 0x24c12a0 | Name: unquant_coarse_energy
void __fastcall unquant_coarse_energy(
        const OpusCustomMode *m,
        int start,
        int end,
        opus_val16 *oldEBands,
        int intra,
        ec_dec *dec,
        int C,
        int LM)
{
  int v10; // ebp
  opus_uint32 v11; // r15d
  int v12; // eax
  __int64 v13; // r12
  unsigned int v14; // eax
  signed int v15; // ecx
  int v16; // eax
  int v17; // eax
  float v18; // xmm0_4
  __int64 v19; // rax
  float v20; // xmm2_4
  float v22; // [rsp+8h] [rbp-60h]
  float v23; // [rsp+Ch] [rbp-5Ch]
  __int64 v24; // [rsp+10h] [rbp-58h]
  const unsigned __int8 *v25; // [rsp+18h] [rbp-50h]
  const unsigned __int8 *v26; // [rsp+20h] [rbp-48h]
  const unsigned __int8 *v27; // [rsp+28h] [rbp-40h]
  const OpusCustomMode *v28; // [rsp+30h] [rbp-38h]

  v10 = start;
  v28 = m;
  v24 = 0;
  if ( intra )
  {
    v22 = 0.0;
    v23 = 0.1499939;
    if ( start >= end )
      return;
  }
  else
  {
    v23 = beta_coef[LM];
    v22 = pred_coef[LM];
    if ( start >= end )
      return;
  }
  v11 = 8 * dec->storage;
  v25 = e_prob_model[LM][intra];
  do
  {
    v12 = 20;
    if ( v10 < 21 )
      v12 = v10;
    v27 = &v25[2 * v12];
    v26 = &v25[2 * v12 + 1];
    v13 = 0;
    do
    {
      _BitScanReverse(&v14, dec->rng);
      v15 = v11 - dec->nbits_total - (~(_BYTE)v14 | 0xFFFFFFE0);
      if ( v15 < 15 )
      {
        if ( v15 < 2 )
        {
          v16 = -1;
          if ( v15 == 1 )
            v16 = -ec_dec_bit_logp(dec, 1u);
        }
        else
        {
          v17 = ec_dec_icdf(dec, small_energy_icdf, 2u);
          v16 = (v17 >> 1) ^ -(v17 & 1);
        }
      }
      else
      {
        v16 = ec_laplace_decode(dec, *v27 << 7, *v26 << 6);
      }
      v18 = (float)v16;
      v19 = v10 + (int)v13 * v28->nbEBands;
      v20 = *((float *)&v24 + v13);
      oldEBands[v19] = (float)((float)(fmaxf(-9.0, oldEBands[v19]) * v22) + v20) + v18;
      *((float *)&v24 + v13++) = (float)(v20 + v18) - (float)(v18 * v23);
    }
    while ( v13 < C );
    ++v10;
  }
  while ( v10 != end );
}


// Address: 0x24c14a0 | Name: unquant_fine_energy
void __fastcall unquant_fine_energy(
        const OpusCustomMode *m,
        int start,
        int end,
        opus_val16 *oldEBands,
        int *fine_quant,
        ec_dec *dec,
        int C)
{
  __int64 v10; // r14
  signed int v11; // esi
  int v12; // r13d
  signed int v13; // eax
  float v14; // xmm1_4
  __int64 v15; // rax

  if ( start < end )
  {
    v10 = start;
    do
    {
      v11 = fine_quant[v10];
      if ( v11 > 0 )
      {
        v12 = 0;
        do
        {
          v13 = ec_dec_bits(dec, v11);
          v11 = fine_quant[v10];
          v14 = (float)((float)((float)(1 << (14 - v11)) * (float)((float)v13 + 0.5)) * 0.000061035156) + -0.5;
          v15 = (int)v10 + v12 * m->nbEBands;
          oldEBands[v15] = v14 + oldEBands[v15];
          ++v12;
        }
        while ( v12 < C );
      }
      ++v10;
    }
    while ( (_DWORD)v10 != end );
  }
}


// Address: 0x24c1580 | Name: unquant_energy_finalise
void __fastcall unquant_energy_finalise(
        const OpusCustomMode *m,
        int start,
        int end,
        opus_val16 *oldEBands,
        int *fine_quant,
        int *fine_priority,
        int bits_left,
        ec_dec *dec,
        int C)
{
  int v11; // eax
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // ebp
  float v16; // xmm1_4
  __int64 v17; // rax
  int v18; // ebp
  float v19; // xmm1_4
  __int64 v20; // rax
  int v21; // [rsp+Ch] [rbp-4Ch]
  int v22; // [rsp+Ch] [rbp-4Ch]
  __int64 v24; // [rsp+18h] [rbp-40h]
  int *v25; // [rsp+20h] [rbp-38h]

  v11 = bits_left;
  v12 = start;
  v13 = end;
  v25 = fine_priority;
  v24 = end;
  if ( start < end && bits_left >= C )
  {
    v14 = start;
    do
    {
      if ( fine_quant[v14] <= 7 && !fine_priority[v14] )
      {
        v21 = v11;
        v15 = 0;
        do
        {
          v16 = (float)((float)(1 << (13 - LOBYTE(fine_quant[v14]))) * (float)((float)(int)ec_dec_bits(dec, 1u) + -0.5))
              * 0.000061035156;
          v17 = (int)v14 + v15 * m->nbEBands;
          oldEBands[v17] = v16 + oldEBands[v17];
          ++v15;
        }
        while ( v15 < C );
        v11 = v21 - v15;
        fine_priority = v25;
        v13 = v24;
      }
      ++v14;
    }
    while ( v14 < v13 && v11 >= C );
  }
  if ( start < end )
  {
    do
    {
      if ( v11 < C )
        break;
      if ( fine_quant[v12] <= 7 && fine_priority[v12] == 1 )
      {
        v22 = v11;
        v18 = 0;
        do
        {
          v19 = (float)((float)(1 << (13 - LOBYTE(fine_quant[v12]))) * (float)((float)(int)ec_dec_bits(dec, 1u) + -0.5))
              * 0.000061035156;
          v20 = (int)v12 + v18 * m->nbEBands;
          oldEBands[v20] = v19 + oldEBands[v20];
          ++v18;
        }
        while ( v18 < C );
        v11 = v22 - v18;
        fine_priority = v25;
        v13 = v24;
      }
      ++v12;
    }
    while ( v12 < v13 );
  }
}


// Address: 0x24c1770 | Name: amp2Log2
void __fastcall amp2Log2(const OpusCustomMode *m, int effEnd, int end, celt_ener *bandE, opus_val16 *bandLogE, int C)
{
  __int64 v6; // r9
  __int64 v7; // rbp
  __int64 v8; // r11
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int128 v13; // xmm0
  int v14; // ebp
  __int64 v15; // rbp
  __int128 v16; // xmm1
  int v17; // eax
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rbx
  float v21; // xmm0_4
  __int64 v22; // r15
  celt_ener *v23; // r14
  opus_val16 *v24; // r15
  __int64 v25; // rbp
  float v26; // xmm0_4
  float v27; // xmm0_4
  opus_val16 *v28; // r13
  celt_ener *v29; // rbx
  __int64 v30; // r12
  __m128d v31; // xmm0
  __m128 v32; // xmm0
  __m128 v33; // xmm0
  __m128d v34; // xmm0
  __m128 v35; // xmm0
  __m128 v36; // xmm0
  __m128d v37; // xmm0
  __m128 v38; // xmm0
  __m128 v39; // xmm0
  int nbEBands; // eax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdi
  opus_val16 *v44; // rdx
  unsigned __int64 v45; // rsi
  __int64 v46; // rcx
  __int64 v47; // rdx
  opus_val16 *v48; // rax
  bool v49; // [rsp+Bh] [rbp-14Dh]
  __m128 x; // [rsp+10h] [rbp-148h]
  __m128 xa; // [rsp+10h] [rbp-148h]
  __m128 xb; // [rsp+10h] [rbp-148h]
  __m128 xc; // [rsp+10h] [rbp-148h]
  __m128 xd; // [rsp+10h] [rbp-148h]
  __m128 xe; // [rsp+10h] [rbp-148h]
  __m128 v57; // [rsp+20h] [rbp-138h]
  __m128d v58; // [rsp+20h] [rbp-138h]
  __m128 v59; // [rsp+20h] [rbp-138h]
  __m128d v60; // [rsp+20h] [rbp-138h]
  __m128 v61; // [rsp+20h] [rbp-138h]
  __m128d v62; // [rsp+20h] [rbp-138h]
  __m128 v64; // [rsp+40h] [rbp-118h]
  __m128 v65; // [rsp+40h] [rbp-118h]
  __m128 v66; // [rsp+40h] [rbp-118h]
  __int64 v67; // [rsp+58h] [rbp-100h]
  __int64 v70; // [rsp+68h] [rbp-F0h]
  opus_val16 *v71; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v73; // [rsp+80h] [rbp-D8h]
  int v75; // [rsp+90h] [rbp-C8h]
  celt_ener *v76; // [rsp+98h] [rbp-C0h]
  opus_val16 *v77; // [rsp+A0h] [rbp-B8h]
  __int64 v78; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v79; // [rsp+B0h] [rbp-A8h]
  __int64 v80; // [rsp+B8h] [rbp-A0h]
  __int64 v81; // [rsp+C8h] [rbp-90h]
  __int64 v82; // [rsp+D0h] [rbp-88h]
  unsigned __int64 v83; // [rsp+D8h] [rbp-80h]
  __int64 v84; // [rsp+E0h] [rbp-78h]
  unsigned __int64 v85; // [rsp+E8h] [rbp-70h]
  opus_val16 *v86; // [rsp+F0h] [rbp-68h]
  celt_ener *v87; // [rsp+F8h] [rbp-60h]
  const opus_val16 *v88; // [rsp+100h] [rbp-58h]
  opus_val16 *v89; // [rsp+108h] [rbp-50h]
  __int64 v90; // [rsp+110h] [rbp-48h]
  __int64 v91; // [rsp+118h] [rbp-40h]
  __int64 v92; // [rsp+120h] [rbp-38h]

  v6 = effEnd;
  v7 = (unsigned int)effEnd;
  v8 = end - (__int64)effEnd;
  v81 = effEnd & 0xFFFFFFFC;
  v9 = (unsigned __int64)(v81 - 4) >> 2;
  v85 = v8 - 8;
  v10 = (unsigned __int64)(v8 - 8) >> 3;
  v89 = &bandLogE[v7];
  v80 = ((_BYTE)v9 + 1) & 1;
  v11 = v80 - v9;
  v12 = ((_BYTE)v10 + 1) & 3;
  v79 = v12 - 1 - v10;
  v49 = &bandE[v7] > bandLogE && v89 > bandE;
  v73 = v8;
  v91 = -v7;
  v78 = v11 - 1;
  v84 = v12;
  v70 = 32 * v12;
  v13 = 0x3FF71547652B82FEuLL;
  v67 = v7;
  v88 = &eMeans[v7];
  v83 = v8 & 0xFFFFFFFFFFFFFFF8LL;
  v82 = (v8 & 0xFFFFFFFFFFFFFFF8LL) + v6;
  v77 = bandLogE + 4;
  v76 = bandE + 4;
  v87 = bandE + 1;
  v86 = bandLogE + 1;
  v90 = v6;
  v71 = &bandLogE[v6 + 28];
  v14 = 0;
  v92 = end;
  do
  {
    v75 = v14;
    v16 = v13;
    if ( effEnd <= 0 )
      goto LABEL_20;
    v17 = v14 * m->nbEBands;
    v18 = v17;
    if ( (unsigned int)effEnd > 3 && !v49 && (&bandLogE[v17] >= v88 || &v89[v17] <= eMeans) )
    {
      if ( v81 == 4 )
      {
        v15 = 0;
        if ( v80 )
        {
LABEL_18:
          v66 = (__m128)_mm_cvtps_pd(*(__m64 *)&bandE[v18 + v15]);
          v37 = _mm_cvtps_pd(*(__m64 *)&bandE[v18 + 2 + v15]);
          xd = (__m128)v37;
          v37.m128d_f64[0] = log(v37.m128d_f64[0]);
          v61 = (__m128)v37;
          v38 = _mm_movehl_ps(xd, xd);
          *(double *)v38.m128_u64 = log(*(double *)v38.m128_u64);
          v62 = (__m128d)_mm_movelh_ps(v61, v38);
          v38.m128_u64[1] = v66.m128_u64[1];
          *(double *)v38.m128_u64 = log(*(double *)v66.m128_u64);
          xe = v38;
          v39 = _mm_movehl_ps(v66, v66);
          *(double *)v39.m128_u64 = log(*(double *)v39.m128_u64);
          *(__m128 *)&bandLogE[v18 + v15] = _mm_sub_ps(
                                              (__m128)_mm_unpacklo_pd(
                                                        (__m128d)_mm_cvtpd_ps(
                                                                   _mm_mul_pd(
                                                                     (__m128d)_mm_movelh_ps(xe, v39),
                                                                     (__m128d)xmmword_3E8F10)),
                                                        (__m128d)_mm_cvtpd_ps(_mm_mul_pd(v62, (__m128d)xmmword_3E8F10))),
                                              *(__m128 *)&eMeans[v15]);
        }
      }
      else
      {
        v28 = &v77[v17];
        v29 = &v76[v17];
        v30 = v78;
        v15 = 0;
        do
        {
          v64 = (__m128)_mm_cvtps_pd(*(__m64 *)&v29[v15 - 4]);
          v31 = _mm_cvtps_pd(*(__m64 *)&v29[v15 - 2]);
          x = (__m128)v31;
          v31.m128d_f64[0] = log(v31.m128d_f64[0]);
          v57 = (__m128)v31;
          v32 = _mm_movehl_ps(x, x);
          *(double *)v32.m128_u64 = log(*(double *)v32.m128_u64);
          v58 = (__m128d)_mm_movelh_ps(v57, v32);
          v32.m128_u64[1] = v64.m128_u64[1];
          *(double *)v32.m128_u64 = log(*(double *)v64.m128_u64);
          xa = v32;
          v33 = _mm_movehl_ps(v64, v64);
          *(double *)v33.m128_u64 = log(*(double *)v33.m128_u64);
          *(__m128 *)&v28[v15 - 4] = _mm_sub_ps(
                                       (__m128)_mm_unpacklo_pd(
                                                 (__m128d)_mm_cvtpd_ps(
                                                            _mm_mul_pd(
                                                              (__m128d)_mm_movelh_ps(xa, v33),
                                                              (__m128d)xmmword_3E8F10)),
                                                 (__m128d)_mm_cvtpd_ps(_mm_mul_pd(v58, (__m128d)xmmword_3E8F10))),
                                       *(__m128 *)&eMeans[v15]);
          v65 = (__m128)_mm_cvtps_pd(*(__m64 *)&v29[v15]);
          v34 = _mm_cvtps_pd(*(__m64 *)&v29[v15 + 2]);
          xb = (__m128)v34;
          v34.m128d_f64[0] = log(v34.m128d_f64[0]);
          v59 = (__m128)v34;
          v35 = _mm_movehl_ps(xb, xb);
          *(double *)v35.m128_u64 = log(*(double *)v35.m128_u64);
          v60 = (__m128d)_mm_movelh_ps(v59, v35);
          v35.m128_u64[1] = v65.m128_u64[1];
          *(double *)v35.m128_u64 = log(*(double *)v65.m128_u64);
          xc = v35;
          v36 = _mm_movehl_ps(v65, v65);
          *(double *)v36.m128_u64 = log(*(double *)v36.m128_u64);
          *(__m128 *)&v28[v15] = _mm_sub_ps(
                                   (__m128)_mm_unpacklo_pd(
                                             (__m128d)_mm_cvtpd_ps(
                                                        _mm_mul_pd(
                                                          (__m128d)_mm_movelh_ps(xc, v36),
                                                          (__m128d)xmmword_3E8F10)),
                                             (__m128d)_mm_cvtpd_ps(_mm_mul_pd(v60, (__m128d)xmmword_3E8F10))),
                                   *(__m128 *)&eMeans[v15 + 4]);
          v15 += 8;
          v30 += 2;
        }
        while ( v30 );
        if ( v80 )
          goto LABEL_18;
      }
      v19 = v81;
      v16 = 0x3FF71547652B82FEuLL;
      if ( v81 == v67 )
        goto LABEL_20;
      goto LABEL_8;
    }
    v19 = 0;
LABEL_8:
    v20 = ~v19;
    if ( (v67 & 1) != 0 )
    {
      v21 = log(bandE[v19 + v18]) * 1.442695040888963;
      bandLogE[v19 + v18] = v21 - eMeans[v19];
      v19 |= 1uLL;
    }
    v16 = 0x3FF71547652B82FEuLL;
    if ( v20 != v91 )
    {
      v22 = v19 + v18;
      v23 = &v87[v22];
      v24 = &v86[v22];
      v25 = 0;
      do
      {
        v26 = log(v23[v25 - 1]) * 1.442695040888963;
        v24[v25 - 1] = v26 - eMeans[v19 + v25];
        v16 = 0x3FF71547652B82FEuLL;
        v27 = log(v23[v25]) * 1.442695040888963;
        v24[v25] = v27 - eMeans[v19 + 1 + v25];
        v25 += 2;
      }
      while ( v67 - v19 != v25 );
    }
LABEL_20:
    v13 = v16;
    if ( effEnd >= end )
      goto LABEL_33;
    nbEBands = m->nbEBands;
    v41 = v90;
    if ( v73 > 7 )
    {
      if ( v85 >= 0x18 )
      {
        v44 = &v71[v75 * nbEBands];
        v45 = v79;
        v42 = 0;
        v43 = v70;
        do
        {
          *(_OWORD *)&v44[v42 - 28] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 24] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 20] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 16] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 12] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 8] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42 - 4] = xmmword_3E57F0;
          *(_OWORD *)&v44[v42] = xmmword_3E57F0;
          v42 += 32;
          v45 += 4LL;
        }
        while ( v45 );
        if ( !v84 )
        {
LABEL_30:
          v41 = v82;
          if ( v73 == v83 )
            goto LABEL_33;
          goto LABEL_31;
        }
      }
      else
      {
        v42 = 0;
        v43 = v70;
        if ( !v84 )
          goto LABEL_30;
      }
      v46 = (__int64)&v71[v75 * nbEBands - 24 + v42];
      v47 = 0;
      do
      {
        *(_OWORD *)(v46 + v47 - 16) = xmmword_3E57F0;
        *(_OWORD *)(v46 + v47) = xmmword_3E57F0;
        v47 += 32;
      }
      while ( v43 != v47 );
      goto LABEL_30;
    }
LABEL_31:
    v48 = &bandLogE[v75 * nbEBands];
    do
      v48[v41++] = -14.0;
    while ( v92 != v41 );
LABEL_33:
    v14 = v75 + 1;
  }
  while ( v75 + 1 < C );
}


