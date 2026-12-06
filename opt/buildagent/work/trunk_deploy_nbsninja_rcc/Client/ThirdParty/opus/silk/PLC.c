// Address: 0x24ac500 | Name: silk_PLC_Reset
void __fastcall silk_PLC_Reset(silk_decoder_state *psDec)
{
  psDec->sPLC.pitchL_Q8 = psDec->frame_length << 7;
  *(_QWORD *)psDec->sPLC.prevGain_Q16 = 0x1000000010000LL;
  *(_QWORD *)&psDec->sPLC.nb_subfr = 0x1400000002LL;
}


// Address: 0x24ac540 | Name: silk_PLC
void __fastcall silk_PLC(
        silk_decoder_state *psDec,
        silk_decoder_control *psDecCtrl,
        opus_int16 *frame,
        int lost,
        int arch)
{
  int fs_kHz; // eax
  int signalType; // ecx
  __int64 nb_subfr; // r15
  int v10; // r10d
  int v11; // r11d
  opus_int16 *LTPCoef_Q14; // r8
  int v13; // esi
  int v14; // edi
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ecx

  fs_kHz = psDec->fs_kHz;
  if ( fs_kHz != psDec->sPLC.fs_kHz )
  {
    psDec->sPLC.pitchL_Q8 = psDec->frame_length << 7;
    *(_QWORD *)psDec->sPLC.prevGain_Q16 = 0x1000000010000LL;
    *(_QWORD *)&psDec->sPLC.nb_subfr = 0x1400000002LL;
    psDec->sPLC.fs_kHz = fs_kHz;
  }
  if ( lost )
  {
    silk_PLC_conceal(psDec, psDecCtrl, frame, arch);
    ++psDec->lossCnt;
    return;
  }
  signalType = psDec->indices.signalType;
  psDec->prevSignalType = signalType;
  if ( signalType == 2 )
  {
    nb_subfr = psDec->nb_subfr;
    v10 = 0;
    if ( psDec->nb_subfr )
    {
      v11 = psDecCtrl->pitchL[nb_subfr - 1];
      if ( v11 > 0 )
      {
        LTPCoef_Q14 = psDec->sPLC.LTPCoef_Q14;
        v13 = nb_subfr - 1;
        v14 = 5 * nb_subfr - 5;
        v15 = 0;
        v10 = 0;
        do
        {
          v16 = psDecCtrl->LTPCoef_Q14[v14]
              + psDecCtrl->LTPCoef_Q14[v14 + 1]
              + psDecCtrl->LTPCoef_Q14[v14 + 2]
              + psDecCtrl->LTPCoef_Q14[v14 + 3]
              + psDecCtrl->LTPCoef_Q14[v14 + 4];
          if ( v16 > v10 )
          {
            v17 = 5 * (__int16)(nb_subfr + ~(_WORD)v15);
            psDec->sPLC.LTPCoef_Q14[4] = psDecCtrl->LTPCoef_Q14[v17 + 4];
            *(_QWORD *)LTPCoef_Q14 = *(_QWORD *)&psDecCtrl->LTPCoef_Q14[v17];
            psDec->sPLC.pitchL_Q8 = psDecCtrl->pitchL[v13] << 8;
            v11 = psDecCtrl->pitchL[nb_subfr - 1];
            v10 = v16;
          }
          if ( (unsigned int)nb_subfr - 1LL == v15 )
            break;
          ++v15;
          --v13;
          v14 -= 5;
        }
        while ( (int)v15 * psDec->subfr_length < v11 );
      }
    }
    *(_QWORD *)psDec->sPLC.LTPCoef_Q14 = 0;
    psDec->sPLC.LTPCoef_Q14[4] = 0;
    psDec->sPLC.LTPCoef_Q14[2] = v10;
    if ( v10 <= 11468 )
    {
      v18 = 1;
      if ( v10 > 0 )
        v18 = v10;
      *(_DWORD *)psDec->sPLC.LTPCoef_Q14 = 0;
      v19 = (unsigned int)((__int16)((unsigned int)&unk_B33400 / v18) * (__int16)v10) >> 10;
      goto LABEL_20;
    }
    if ( v10 >= 15566 )
    {
      *(_DWORD *)psDec->sPLC.LTPCoef_Q14 = 0;
      v19 = (unsigned int)((__int16)(0xF334000u / v10) * (__int16)v10) >> 14;
LABEL_20:
      psDec->sPLC.LTPCoef_Q14[2] = v19;
      *(_DWORD *)&psDec->sPLC.LTPCoef_Q14[3] = 0;
    }
  }
  else
  {
    psDec->sPLC.pitchL_Q8 = 4608 * (__int16)fs_kHz;
    psDec->sPLC.LTPCoef_Q14[4] = 0;
    *(_QWORD *)psDec->sPLC.LTPCoef_Q14 = 0;
    LODWORD(nb_subfr) = psDec->nb_subfr;
  }
  memcpy(psDec->sPLC.prevLPC_Q12, psDecCtrl->PredCoef_Q12[1], 2LL * psDec->LPC_order);
  psDec->sPLC.prevLTP_scale_Q14 = psDecCtrl->LTP_scale_Q14;
  *(_QWORD *)psDec->sPLC.prevGain_Q16 = *(_QWORD *)&psDecCtrl->pitchL[(int)nb_subfr + 2];
  psDec->sPLC.subfr_length = psDec->subfr_length;
  psDec->sPLC.nb_subfr = nb_subfr;
}


// Address: 0x24ac7b0 | Name: silk_PLC_conceal
// bad sp value at call has been detected, the output may be wrong!
void __fastcall silk_PLC_conceal(
        silk_decoder_state *psDec,
        silk_decoder_control *psDecCtrl,
        opus_int16 *frame,
        int arch)
{
  silk_decoder_state *v4; // r15
  char *v5; // r12
  __int64 v6; // rdx
  unsigned int randScale_Q14; // r13d
  int lossCnt; // ecx
  const opus_int16 *v9; // rdx
  __int64 v10; // rbx
  __int64 LPC_order; // r8
  unsigned __int16 v12; // cx
  opus_int32 v13; // eax
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // r14d
  __int64 ltp_mem_length; // rcx
  int v18; // eax
  unsigned int rand_seed; // ebx
  opus_int32 v20; // edi
  signed int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // esi
  char *v24; // r9
  int v25; // r8d
  signed int v26; // edx
  int v27; // eax
  char v28; // cl
  int v29; // eax
  signed int v30; // esi
  unsigned int v31; // r8d
  int v32; // edx
  opus_int32 *v33; // rsi
  int v34; // eax
  __int64 v35; // rcx
  opus_int32 *v36; // r8
  unsigned __int64 v37; // rdx
  __int64 v38; // rsi
  __int64 v39; // rsi
  int subfr_length; // r8d
  unsigned int v41; // edx
  unsigned int v42; // esi
  unsigned int v43; // edi
  unsigned int v44; // r11d
  unsigned int v45; // r10d
  __int64 v46; // rcx
  __int16 v47; // r12
  char *v48; // rcx
  char *v49; // r13
  __int64 v50; // r15
  int v51; // r14d
  __int64 v52; // rax
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm2
  char *v56; // rdx
  opus_int32 *sLPC_Q14_buf; // rcx
  __int64 v58; // r11
  signed int v59; // r9d
  int v60; // eax
  int v61; // r8d
  int v62; // r15d
  int v63; // r10d
  int v64; // r12d
  __int64 v65; // r13
  int v66; // ecx
  __int64 v67; // r9
  int v68; // eax
  __int64 v69; // r8
  int v70; // eax
  __int64 v71; // r10
  int v72; // r15d
  int v73; // eax
  __int64 v74; // rcx
  int v75; // edi
  int v76; // eax
  int v77; // eax
  int v78; // r15d
  unsigned __int64 v79; // rax
  int v80; // ecx
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm2
  __int64 v84; // [rsp+0h] [rbp-120h] BYREF
  opus_int16 *framea; // [rsp+8h] [rbp-118h]
  silk_decoder_control *psDecCtrla; // [rsp+10h] [rbp-110h]
  __int64 *v87; // [rsp+18h] [rbp-108h]
  silk_decoder_state *v88; // [rsp+20h] [rbp-100h]
  __int64 v89; // [rsp+28h] [rbp-F8h]
  __int64 v90; // [rsp+30h] [rbp-F0h]
  __int64 v91; // [rsp+38h] [rbp-E8h]
  __int64 v92; // [rsp+40h] [rbp-E0h]
  __int64 harm_Gain_Q15; // [rsp+48h] [rbp-D8h]
  __int64 v94; // [rsp+50h] [rbp-D0h]
  __int64 v95; // [rsp+58h] [rbp-C8h]
  __int64 v96; // [rsp+60h] [rbp-C0h]
  opus_int32 *v97; // [rsp+68h] [rbp-B8h]
  __int64 v98; // [rsp+70h] [rbp-B0h]
  __int64 v99; // [rsp+78h] [rbp-A8h]
  __int64 rand_Gain_Q15; // [rsp+80h] [rbp-A0h]
  __int64 v101; // [rsp+88h] [rbp-98h]
  char *v102; // [rsp+90h] [rbp-90h]
  opus_int32 *rand_ptr; // [rsp+98h] [rbp-88h]
  __int64 LPC_pred_Q10; // [rsp+A0h] [rbp-80h]
  int order[3]; // [rsp+A8h] [rbp-78h]
  int v106; // [rsp+B4h] [rbp-6Ch]
  opus_int32 energy2; // [rsp+B8h] [rbp-68h] BYREF
  opus_int32 energy1; // [rsp+BCh] [rbp-64h] BYREF
  int shift2; // [rsp+C0h] [rbp-60h] BYREF
  int shift1; // [rsp+C4h] [rbp-5Ch] BYREF
  opus_int32 prevGain_Q10[2]; // [rsp+C8h] [rbp-58h] BYREF
  opus_int16 A_Q12[16]; // [rsp+D0h] [rbp-50h] BYREF
  unsigned __int64 v113; // [rsp+F0h] [rbp-30h]

  LODWORD(rand_ptr) = arch;
  framea = frame;
  psDecCtrla = psDecCtrl;
  v4 = psDec;
  v87 = &v84;
  v113 = __readfsqword(0x28u);
  v102 = (char *)&v84
       - ((4LL * (unsigned int)(psDec->ltp_mem_length + psDec->frame_length) + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v5 = (char *)&v84 - ((2LL * (unsigned int)psDec->ltp_mem_length + 15) & 0xFFFFFFFFFFFFFFF0LL);
  prevGain_Q10[0] = psDec->sPLC.prevGain_Q16[0] >> 6;
  LODWORD(v96) = psDec->sPLC.prevGain_Q16[1] >> 6;
  prevGain_Q10[1] = v96;
  if ( psDec->first_frame_after_reset )
  {
    *(_OWORD *)&psDec->sPLC.prevLPC_Q12[8] = 0;
    *(_OWORD *)psDec->sPLC.prevLPC_Q12 = 0;
  }
  silk_PLC_energy(
    &energy1,
    &shift1,
    &energy2,
    &shift2,
    psDec->exc_Q14,
    prevGain_Q10,
    psDec->subfr_length,
    psDec->nb_subfr);
  v6 = psDec->sPLC.subfr_length * (psDec->sPLC.nb_subfr - (unsigned int)(energy1 >> shift2 < energy2 >> shift1)) - 128;
  if ( (int)v6 < 0 )
    v6 = 0;
  v99 = v6;
  randScale_Q14 = (unsigned __int16)psDec->sPLC.randScale_Q14;
  lossCnt = 1;
  if ( psDec->lossCnt < 2 )
    lossCnt = psDec->lossCnt;
  v9 = PLC_RAND_ATTENUATE_UV_Q15;
  if ( psDec->prevSignalType == 2 )
    v9 = PLC_RAND_ATTENUATE_V_Q15;
  v101 = lossCnt;
  v10 = (unsigned int)v9[lossCnt];
  silk_bwexpander(psDec->sPLC.prevLPC_Q12, psDec->LPC_order, 64881);
  *(_QWORD *)order = psDec->LPC_order;
  memcpy(A_Q12, psDec->sPLC.prevLPC_Q12, 2LL * *(_QWORD *)order);
  if ( psDec->lossCnt )
  {
    LPC_order = *(_QWORD *)order;
  }
  else if ( psDec->prevSignalType == 2 )
  {
    v12 = 3277;
    if ( (__int16)(0x4000
                 - psDec->sPLC.LTPCoef_Q14[0]
                 - psDec->sPLC.LTPCoef_Q14[1]
                 - psDec->sPLC.LTPCoef_Q14[2]
                 - psDec->sPLC.LTPCoef_Q14[3]
                 - psDec->sPLC.LTPCoef_Q14[4]) > 3276 )
      v12 = 0x4000
          - psDec->sPLC.LTPCoef_Q14[0]
          - psDec->sPLC.LTPCoef_Q14[1]
          - psDec->sPLC.LTPCoef_Q14[2]
          - psDec->sPLC.LTPCoef_Q14[3]
          - psDec->sPLC.LTPCoef_Q14[4];
    randScale_Q14 = ((unsigned int)v12 * psDec->sPLC.prevLTP_scale_Q14) >> 14;
    LPC_order = *(_QWORD *)order;
  }
  else
  {
    v13 = silk_LPC_inverse_pred_gain_c(psDec->sPLC.prevLPC_Q12, order[0]);
    v14 = 0x8000000;
    if ( v13 < 134217729 )
      v14 = v13;
    v15 = 0x400000;
    if ( v14 > 0x3FFFFF )
      v15 = v14;
    v10 = (unsigned int)((int)((unsigned __int64)(8 * v15 * (__int64)(int)v10) >> 16) >> 14);
    LPC_order = (unsigned int)psDec->LPC_order;
    LOWORD(randScale_Q14) = 0x4000;
  }
  rand_Gain_Q15 = v10;
  v16 = ((psDec->sPLC.pitchL_Q8 >> 7) + 1) >> 1;
  ltp_mem_length = (unsigned int)psDec->ltp_mem_length;
  v18 = psDec->ltp_mem_length - v16 - LPC_order;
  if ( v18 <= 2 )
    celt_fatal(
      "assertion failed: idx > 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/PLC.c",
      294);
  rand_seed = psDec->sPLC.rand_seed;
  v106 = v18 - 2;
  LPC_pred_Q10 = ltp_mem_length;
  *(_QWORD *)order = LPC_order;
  silk_LPC_analysis_filter(
    (opus_int16 *)&v5[2 * v18 - 4],
    (const opus_int16 *)&psDec->sLPC_Q14_buf[15] + v18,
    A_Q12,
    ltp_mem_length - (v18 - 2),
    LPC_order,
    (int)rand_ptr);
  v20 = psDec->sPLC.prevGain_Q16[1];
  v21 = -v4->sPLC.prevGain_Q16[1];
  if ( v21 < 1 )
    v21 = v20;
  if ( v21 )
  {
    _BitScanReverse(&v22, v21);
    v23 = v22 ^ 0x1F;
  }
  else
  {
    v23 = 32;
  }
  v24 = v102;
  v25 = 0;
  v26 = ((0x1FFFFFFF / (v20 << (v23 - 1) >> 16)) << 16)
      + ((unsigned __int64)(((__int64)(-524288LL
                                     * (((v20 << (v23 - 1)) * (__int64)(0x1FFFFFFF / (v20 << (v23 - 1) >> 16)))
                                      & 0xFFFFFFFFFFFF0000LL)) >> 32)
                          * (0x1FFFFFFF
                           / (v20 << (v23 - 1) >> 16))) >> 16);
  v27 = 62 - v23;
  if ( (int)(62 - v23) <= 46 )
  {
    v28 = 46 - v27;
    v29 = (int)0x80000000 >> (46 - v27);
    v30 = 0x7FFFFFFFu >> v28;
    if ( v29 <= (int)(0x7FFFFFFFu >> v28) )
    {
      v31 = 0x7FFFFFFFu >> v28;
      if ( v26 <= v30 )
      {
        if ( v26 < v29 )
          v26 = v29;
        goto LABEL_38;
      }
    }
    else
    {
      v31 = v29;
      if ( v26 <= v29 )
      {
        if ( v26 < v30 )
          v26 = 0x7FFFFFFFu >> v28;
LABEL_38:
        v31 = v26;
      }
    }
    v25 = v31 << v28;
    goto LABEL_40;
  }
  v32 = v26 >> (v27 - 46);
  if ( v27 < 78 )
    v25 = v32;
LABEL_40:
  v98 = (unsigned int)v4->LPC_order;
  v33 = (opus_int32 *)v4->ltp_mem_length;
  if ( (int)v98 + v106 < (int)v33 )
  {
    v34 = 0x3FFFFFFF;
    if ( v25 < 0x40000000 )
      v34 = v25;
    v35 = (int)(LPC_pred_Q10 + v98 - 2 - v16 - order[0]);
    v36 = (opus_int32 *)v4->ltp_mem_length;
    v37 = (unsigned __int64)v33 + ~v35;
    v38 = ((_BYTE)v33 - ((_BYTE)LPC_pred_Q10 + (_BYTE)v98 - 2 - (_BYTE)v16 - LOBYTE(order[0]))) & 3;
    if ( v38 )
    {
      v39 = -v38;
      do
      {
        *(_DWORD *)&v24[4 * v35] = (unsigned __int64)(v34 * (__int64)*(__int16 *)&v5[2 * v35]) >> 16;
        ++v35;
        ++v39;
      }
      while ( v39 );
    }
    v33 = v36;
    if ( v37 >= 3 )
    {
      do
      {
        *(_DWORD *)&v24[4 * v35] = (unsigned __int64)(v34 * (__int64)*(__int16 *)&v5[2 * v35]) >> 16;
        *(_DWORD *)&v24[4 * v35 + 4] = (unsigned __int64)(v34 * (__int64)*(__int16 *)&v5[2 * v35 + 2]) >> 16;
        *(_DWORD *)&v24[4 * v35 + 8] = (unsigned __int64)(v34 * (__int64)*(__int16 *)&v5[2 * v35 + 4]) >> 16;
        *(_DWORD *)&v24[4 * v35 + 12] = (unsigned __int64)(v34 * (__int64)*(__int16 *)&v5[2 * v35 + 6]) >> 16;
        v35 += 4;
      }
      while ( v35 < (__int64)v36 );
    }
  }
  LODWORD(v92) = v4->nb_subfr;
  v88 = v4;
  if ( (int)v92 <= 0 )
  {
    v52 = v98;
  }
  else
  {
    v97 = v33;
    rand_ptr = &v4->exc_Q14[v99];
    LODWORD(harm_Gain_Q15) = HARM_ATT_Q15[v101];
    LOBYTE(v94) = v4->indices.signalType;
    LODWORD(v95) = (__int16)rand_Gain_Q15;
    subfr_length = v4->subfr_length;
    v41 = (unsigned __int16)v4->sPLC.LTPCoef_Q14[0];
    v42 = (unsigned __int16)v4->sPLC.LTPCoef_Q14[1];
    v43 = (unsigned __int16)v4->sPLC.LTPCoef_Q14[2];
    v44 = (unsigned __int16)v4->sPLC.LTPCoef_Q14[3];
    v45 = (unsigned __int16)v4->sPLC.LTPCoef_Q14[4];
    v46 = 0;
    order[0] = subfr_length;
    do
    {
      if ( subfr_length > 0 )
      {
        v91 = v46;
        v47 = randScale_Q14;
        v48 = &v24[4 * (int)(LPC_pred_Q10 + 2 - v16)];
        LODWORD(v99) = v41;
        LODWORD(rand_Gain_Q15) = v42;
        LODWORD(v101) = v43;
        LODWORD(v89) = v44;
        LODWORD(v90) = v45;
        v106 = randScale_Q14;
        v49 = &v24[4 * (int)LPC_pred_Q10];
        v50 = 0;
        do
        {
          rand_seed = 196314165 * rand_seed + 907633515;
          *(_DWORD *)&v49[4 * v50] = 4
                                   * (((((unsigned __int64)((unsigned int)((unsigned __int64)((__int16)v41
                                                                                            * (__int64)*(int *)&v48[4 * v50]) >> 16)
                                                          + (unsigned int)((unsigned __int64)((__int16)v42
                                                                                            * (__int64)*(int *)&v48[4 * v50 - 4]) >> 16)
                                                          + (unsigned int)((unsigned __int64)((__int16)v43
                                                                                            * (__int64)*(int *)&v48[4 * v50 - 8]) >> 16)
                                                          + (unsigned int)((unsigned __int64)((__int16)v44
                                                                                            * (__int64)*(int *)&v48[4 * v50 - 12]) >> 16)
                                                          + (unsigned int)((unsigned __int64)((__int16)v45
                                                                                            * (__int64)*(int *)&v48[4 * v50 - 16]) >> 16)) << 32)
                                      + 0x200000000LL) >> 32)
                                    + ((unsigned __int64)(v47 * (__int64)rand_ptr[rand_seed >> 25]) >> 16));
          ++v50;
        }
        while ( (int)v50 < order[0] );
        LPC_pred_Q10 = (unsigned int)(v50 + LPC_pred_Q10);
        v4 = v88;
        randScale_Q14 = v106;
        v24 = v102;
        LOWORD(v41) = v99;
        LOWORD(v42) = rand_Gain_Q15;
        LOWORD(v43) = v101;
        LOWORD(v44) = v89;
        LOWORD(v45) = v90;
        subfr_length = order[0];
        LODWORD(v46) = v91;
      }
      v41 = (unsigned int)(harm_Gain_Q15 * (__int16)v41) >> 15;
      v42 = (unsigned int)(harm_Gain_Q15 * (__int16)v42) >> 15;
      v43 = (unsigned int)(harm_Gain_Q15 * (__int16)v43) >> 15;
      v44 = (unsigned int)(harm_Gain_Q15 * (__int16)v44) >> 15;
      v45 = (unsigned int)(harm_Gain_Q15 * (__int16)v45) >> 15;
      if ( (_BYTE)v94 )
        randScale_Q14 = (unsigned int)(v95 * (__int16)randScale_Q14) >> 15;
      v51 = v4->sPLC.pitchL_Q8 + ((unsigned __int64)(655LL * v4->sPLC.pitchL_Q8) >> 16);
      if ( v51 > 4608 * SLOWORD(v4->fs_kHz) )
        v51 = 4608 * SLOWORD(v4->fs_kHz);
      v4->sPLC.pitchL_Q8 = v51;
      v16 = ((v51 >> 7) + 1) >> 1;
      v46 = (unsigned int)(v46 + 1);
    }
    while ( (int)v46 < (int)v92 );
    v4->sPLC.LTPCoef_Q14[0] = v41;
    v4->sPLC.LTPCoef_Q14[1] = v42;
    v4->sPLC.LTPCoef_Q14[2] = v43;
    v4->sPLC.LTPCoef_Q14[3] = v44;
    v4->sPLC.LTPCoef_Q14[4] = v45;
    v52 = v98;
    v33 = v97;
  }
  v53 = *(_OWORD *)v4->sLPC_Q14_buf;
  v54 = *(_OWORD *)&v4->sLPC_Q14_buf[4];
  v55 = *(_OWORD *)&v4->sLPC_Q14_buf[8];
  *(_OWORD *)&v24[4 * (_QWORD)v33 - 16] = *(_OWORD *)&v4->sLPC_Q14_buf[12];
  *(_OWORD *)&v24[4 * (_QWORD)v33 - 32] = v55;
  *(_OWORD *)&v24[4 * (_QWORD)v33 - 48] = v54;
  *(_OWORD *)&v24[4 * (_QWORD)v33 - 64] = v53;
  if ( (int)v52 < 10 )
    celt_fatal(
      "assertion failed: psDec->LPC_order >= 10",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/silk/PLC.c",
      350);
  v56 = &v24[4 * (_QWORD)v33 - 64];
  sLPC_Q14_buf = v4->sLPC_Q14_buf;
  rand_ptr = (opus_int32 *)v4->frame_length;
  if ( (__int64)rand_ptr > 0 )
  {
    v97 = v4->sLPC_Q14_buf;
    v106 = randScale_Q14;
    LODWORD(LPC_pred_Q10) = (unsigned int)v52 >> 1;
    v99 = A_Q12[0];
    rand_Gain_Q15 = A_Q12[1];
    v101 = A_Q12[2];
    v89 = A_Q12[3];
    v90 = A_Q12[4];
    v91 = A_Q12[5];
    v92 = A_Q12[6];
    harm_Gain_Q15 = A_Q12[7];
    v94 = A_Q12[8];
    v102 = (char *)(int)v96;
    v96 = v52 & 1;
    v58 = v52 - v96;
    v95 = A_Q12[9];
    v59 = *((_DWORD *)v56 + 15);
    v60 = *((_DWORD *)v56 + 13);
    v61 = *((_DWORD *)v56 + 11);
    v62 = *((_DWORD *)v56 + 7);
    v63 = *((_DWORD *)v56 + 9);
    v64 = 4;
    v65 = 0;
    do
    {
      v66 = LPC_pred_Q10 + ((unsigned __int64)(v99 * v59) >> 16);
      v67 = *(int *)&v56[4 * v65 + 56];
      v68 = v66
          + ((unsigned __int64)(v67 * rand_Gain_Q15) >> 16)
          + ((unsigned __int64)(v101 * v60) >> 16)
          + ((unsigned __int64)(*(int *)&v56[4 * v65 + 48] * v89) >> 16)
          + ((unsigned __int64)(v90 * v61) >> 16);
      v69 = *(int *)&v56[4 * v65 + 40];
      v70 = v68 + ((unsigned __int64)(v69 * v91) >> 16) + ((unsigned __int64)(v92 * v63) >> 16);
      v71 = *(int *)&v56[4 * v65 + 32];
      v72 = v70
          + ((unsigned __int64)(v71 * harm_Gain_Q15) >> 16)
          + ((unsigned __int64)(v94 * v62) >> 16)
          + ((unsigned __int64)(v95 * *(int *)&v56[4 * v65 + 24]) >> 16);
      *(_QWORD *)order = *(int *)&v56[4 * v65 + 48];
      if ( (int)v98 < 11 )
      {
        v75 = v67;
      }
      else
      {
        if ( (_DWORD)v98 == 11 )
        {
          v73 = 10;
          v74 = 10;
        }
        else
        {
          v76 = v64;
          v74 = 10;
          do
          {
            v72 += ((unsigned __int64)(*(int *)&v56[4 * v76 + 4] * (__int64)A_Q12[v74]) >> 16)
                 + ((unsigned __int64)(*(int *)&v56[4 * v76] * (__int64)A_Q12[v74 + 1]) >> 16);
            v74 += 2;
            v76 -= 2;
          }
          while ( v58 != v74 );
          v73 = v74;
        }
        v75 = v67;
        if ( (_DWORD)v96 )
          v72 += (unsigned __int64)(A_Q12[v74] * (__int64)*(int *)&v56[4 * (int)v65 + 64 + 4 * ~v73]) >> 16;
      }
      v77 = *(_DWORD *)&v56[4 * v65 + 64];
      if ( v72 <= -134217729 )
        v72 = -134217728;
      if ( v72 >= 0x8000000 )
        v72 = 0x7FFFFFF;
      v78 = 16 * v72;
      v59 = v78 + v77;
      if ( v78 + v77 < 0 )
      {
        if ( (v78 | v77) >= 0 )
          v59 = 0x7FFFFFFF;
      }
      else if ( (v78 & v77) < 0 )
      {
        v59 = 0x80000000;
      }
      v79 = (unsigned __int64)((_QWORD)v102 * v59) >> 16;
      v80 = (((int)v79 >> 7) + 1) >> 1;
      if ( (int)v79 < -8388736 )
        v80 = -32768;
      if ( (int)v79 > (int)&unk_7FFF7F )
        v80 = 0x7FFF;
      if ( v80 <= -32769 )
        v80 = -32768;
      *(_DWORD *)&v56[4 * v65 + 64] = v59;
      if ( v80 >= 0x7FFF )
        LOWORD(v80) = 0x7FFF;
      framea[v65++] = v80;
      ++v64;
      v62 = v71;
      v63 = v69;
      v61 = order[0];
      v60 = v75;
    }
    while ( v65 < (__int64)rand_ptr );
    v4 = v88;
    LOWORD(randScale_Q14) = v106;
    sLPC_Q14_buf = v97;
  }
  v81 = *(_OWORD *)&v56[4 * (_QWORD)rand_ptr];
  v82 = *(_OWORD *)&v56[4 * (_QWORD)rand_ptr + 16];
  v83 = *(_OWORD *)&v56[4 * (_QWORD)rand_ptr + 32];
  *((_OWORD *)sLPC_Q14_buf + 3) = *(_OWORD *)&v56[4 * (_QWORD)rand_ptr + 48];
  *((_OWORD *)sLPC_Q14_buf + 2) = v83;
  *((_OWORD *)sLPC_Q14_buf + 1) = v82;
  *(_OWORD *)sLPC_Q14_buf = v81;
  v4->sPLC.rand_seed = rand_seed;
  v4->sPLC.randScale_Q14 = randScale_Q14;
  *(__m128i *)psDecCtrla->pitchL = _mm_shuffle_epi32(_mm_cvtsi32_si128(v16), 0);
}


// Address: 0x24ad320 | Name: silk_PLC_glue_frames
void __fastcall silk_PLC_glue_frames(silk_decoder_state *psDec, opus_int16 *frame, int length)
{
  int conc_energy_shift; // ecx
  int v6; // edx
  opus_int32 conc_energy; // eax
  unsigned int v8; // esi
  unsigned int v9; // esi
  opus_int32 v10; // eax
  int v11; // ecx
  int v12; // esi
  int v13; // edx
  int v14; // ecx
  signed int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // edx
  int v18; // esi
  __int16 v19; // ax
  unsigned int v20; // esi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rsi
  opus_int32 v25; // [rsp+0h] [rbp-28h] BYREF
  int shift; // [rsp+4h] [rbp-24h] BYREF
  unsigned __int64 v27; // [rsp+8h] [rbp-20h]

  v27 = __readfsqword(0x28u);
  if ( psDec->lossCnt )
  {
    silk_sum_sqr_shift(&psDec->sPLC.conc_energy, &psDec->sPLC.conc_energy_shift, frame, length);
    psDec->sPLC.last_frame_lost = 1;
  }
  else
  {
    if ( psDec->sPLC.last_frame_lost )
    {
      silk_sum_sqr_shift(&v25, &shift, frame, length);
      conc_energy_shift = psDec->sPLC.conc_energy_shift;
      if ( shift <= conc_energy_shift )
      {
        if ( shift < conc_energy_shift )
          v25 >>= conc_energy_shift - shift;
      }
      else
      {
        psDec->sPLC.conc_energy >>= shift - conc_energy_shift;
      }
      v6 = v25;
      conc_energy = psDec->sPLC.conc_energy;
      if ( v25 > conc_energy )
      {
        if ( conc_energy )
        {
          _BitScanReverse(&v8, conc_energy);
          v9 = v8 ^ 0x1F;
        }
        else
        {
          v9 = 32;
        }
        v10 = conc_energy << (v9 - 1);
        psDec->sPLC.conc_energy = v10;
        v11 = 25 - v9;
        v12 = 0;
        if ( v11 <= 0 )
          LOBYTE(v11) = 0;
        v13 = v6 >> v11;
        v14 = 1;
        if ( v13 > 0 )
          v14 = v13;
        v25 = v13;
        v15 = v10 / v14;
        if ( v15 > 0 )
        {
          _BitScanReverse(&v16, v15);
          v17 = v16 ^ 0x1F;
          v18 = 24 - v17;
          if ( v17 != 24 )
          {
            if ( v18 < 0 )
              v15 = (v15 << (v17 - 24)) | ((unsigned int)v15 >> (v18 + 32));
            else
              LOBYTE(v15) = __ROR4__(v15, v18);
          }
          v19 = v15 & 0x7F;
          v20 = 0x8000;
          if ( (v17 & 1) == 0 )
            v20 = 46214;
          v12 = 16
              * ((((int)(v20 >> (v17 >> 1)) * (unsigned __int64)(unsigned __int16)(213 * v19)) >> 16)
               + (v20 >> (v17 >> 1)));
        }
        if ( length > 0 )
        {
          v21 = 4 * ((0x10000 - v12) / length);
          v22 = v12;
          v23 = 1;
          do
          {
            frame[v23 - 1] = (unsigned int)(v22 * frame[v23 - 1]) >> 16;
            v22 += v21;
            if ( v22 > 0x10000 )
              break;
          }
          while ( v23++ < length );
        }
      }
    }
    psDec->sPLC.last_frame_lost = 0;
  }
}


// Address: 0x24ad4f0 | Name: silk_PLC_energy
void __fastcall silk_PLC_energy(
        opus_int32 *energy1,
        int *shift1,
        opus_int32 *energy2,
        int *shift2,
        const opus_int32 *exc_Q14,
        const opus_int32 *prevGain_Q10,
        int subfr_length,
        int nb_subfr)
{
  int *v8; // r14
  const opus_int16 *v10; // rdx
  unsigned __int64 v11; // r13
  __int64 v12; // r11
  __int64 v13; // rax
  const opus_int16 *v14; // r13
  __m128i v15; // xmm4
  __int64 v16; // rcx
  __m128i v17; // xmm1
  __m128i si128; // xmm8
  __m128i v19; // xmm3
  __m128i v20; // xmm9
  __m128i v21; // xmm5
  __m128i v22; // xmm6
  __m128i v23; // xmm7
  __m128i v24; // xmm6
  __m128i v25; // xmm7
  __m128i v26; // xmm7
  __m128i v27; // xmm6
  __m128i v28; // xmm0
  __m128i v29; // xmm2
  __m128i v30; // xmm0
  const opus_int32 *v31; // r11
  unsigned __int64 v32; // rcx
  int v33; // r15d
  __int16 v34; // bx
  int v35; // r10d
  unsigned __int64 v36; // r11
  __int64 v37; // r9
  __int64 v38; // rax
  __m128i v39; // xmm4
  __int64 v40; // rcx
  __m128i v41; // xmm1
  __m128i v42; // xmm8
  __m128i v43; // xmm3
  __m128i v44; // xmm9
  __m128i v45; // xmm5
  __m128i v46; // xmm6
  __m128i v47; // xmm7
  __m128i v48; // xmm6
  __m128i v49; // xmm7
  __m128i v50; // xmm7
  __m128i v51; // xmm6
  __m128i v52; // xmm0
  __m128i v53; // xmm2
  __m128i v54; // xmm0
  __int64 v55; // r14
  const opus_int16 *v56; // r10
  const opus_int32 *v57; // r8
  __int64 v58; // rbx
  unsigned __int64 v59; // rax
  int v60; // r9d
  __int16 v61; // cx
  int *shift2a; // [rsp+0h] [rbp-40h] BYREF
  opus_int32 *energy2a; // [rsp+8h] [rbp-38h]
  unsigned __int64 v64; // [rsp+10h] [rbp-30h]

  v8 = shift2;
  v64 = __readfsqword(0x28u);
  v10 = (const opus_int16 *)((char *)&shift2a - ((2LL * (unsigned int)(2 * subfr_length) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  if ( subfr_length > 0 )
  {
    energy2a = energy2;
    shift2a = shift2;
    v11 = *prevGain_Q10;
    v12 = subfr_length * (nb_subfr - 2);
    if ( (unsigned int)subfr_length >= 4 )
    {
      v13 = subfr_length & 0xFFFFFFFC;
      v15 = _mm_shuffle_epi32((__m128i)v11, 68);
      v16 = 0;
      v17 = _mm_srli_epi64(v15, 0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E5000);
      v19 = _mm_load_si128((const __m128i *)&xmmword_3E7160);
      v20 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
      v21 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
      do
      {
        v22 = _mm_loadu_si128((const __m128i *)&exc_Q14[v12 + v16]);
        v23 = _mm_shuffle_epi32(v22, 78);
        v24 = _mm_unpacklo_epi32(v22, _mm_srai_epi32(v22, 0x1Fu));
        v25 = _mm_unpacklo_epi32(v23, _mm_srai_epi32(v23, 0x1Fu));
        v26 = _mm_add_epi64(
                _mm_slli_epi64(
                  _mm_add_epi64(_mm_mul_epu32(_mm_srli_epi64(v25, 0x20u), v15), _mm_mul_epu32(v17, v25)),
                  0x20u),
                _mm_mul_epu32(v15, v25));
        v27 = _mm_add_epi64(
                _mm_slli_epi64(
                  _mm_add_epi64(_mm_mul_epu32(_mm_srli_epi64(v24, 0x20u), v15), _mm_mul_epu32(v17, v24)),
                  0x20u),
                _mm_mul_epu32(v15, v24));
        v28 = (__m128i)_mm_shuffle_ps((__m128)_mm_srli_epi64(v27, 0x10u), (__m128)_mm_srli_epi64(v26, 0x10u), 136);
        v29 = _mm_cmpgt_epi32(v19, v28);
        v30 = _mm_cmpgt_epi32(v28, si128);
        *(_QWORD *)&v10[v16] = _mm_shuffle_epi32(
                                 _mm_shufflehi_epi16(
                                   _mm_shufflelo_epi16(
                                     _mm_or_si128(
                                       _mm_and_si128(v30, v21),
                                       _mm_andnot_si128(
                                         v30,
                                         _mm_or_si128(
                                           _mm_and_si128(v29, v20),
                                           _mm_andnot_si128(
                                             v29,
                                             (__m128i)_mm_shuffle_ps(
                                                        (__m128)_mm_srli_epi64(v27, 0x18u),
                                                        (__m128)_mm_srli_epi64(v26, 0x18u),
                                                        136))))),
                                     232),
                                   232),
                                 232).m128i_u64[0];
        v16 += 4;
      }
      while ( v13 != v16 );
      if ( v13 == subfr_length )
        goto LABEL_14;
    }
    else
    {
      v13 = 0;
    }
    v31 = &exc_Q14[v12];
    do
    {
      v32 = (v11 * v31[v13]) >> 16;
      LOWORD(v33) = 0x8000;
      if ( (int)v32 >= -8388608 )
        v33 = (v11 * v31[v13]) >> 24;
      v34 = 0x7FFF;
      if ( (int)v32 <= (int)&unk_7FFFFF )
        v34 = v33;
      v10[v13++] = v34;
    }
    while ( subfr_length != v13 );
LABEL_14:
    v14 = &v10[subfr_length];
    v35 = subfr_length * (nb_subfr - 1);
    v36 = prevGain_Q10[1];
    v37 = v35;
    if ( (unsigned int)subfr_length >= 4 )
    {
      v38 = subfr_length & 0xFFFFFFFC;
      v39 = _mm_shuffle_epi32((__m128i)v36, 68);
      v40 = 0;
      v41 = _mm_srli_epi64(v39, 0x20u);
      v42 = _mm_load_si128((const __m128i *)&xmmword_3E5000);
      v43 = _mm_load_si128((const __m128i *)&xmmword_3E7160);
      v44 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
      v45 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
      do
      {
        v46 = _mm_loadu_si128((const __m128i *)&exc_Q14[v35 + v40]);
        v47 = _mm_shuffle_epi32(v46, 78);
        v48 = _mm_unpacklo_epi32(v46, _mm_srai_epi32(v46, 0x1Fu));
        v49 = _mm_unpacklo_epi32(v47, _mm_srai_epi32(v47, 0x1Fu));
        v50 = _mm_add_epi64(
                _mm_slli_epi64(
                  _mm_add_epi64(_mm_mul_epu32(_mm_srli_epi64(v49, 0x20u), v39), _mm_mul_epu32(v41, v49)),
                  0x20u),
                _mm_mul_epu32(v39, v49));
        v51 = _mm_add_epi64(
                _mm_slli_epi64(
                  _mm_add_epi64(_mm_mul_epu32(_mm_srli_epi64(v48, 0x20u), v39), _mm_mul_epu32(v41, v48)),
                  0x20u),
                _mm_mul_epu32(v39, v48));
        v52 = (__m128i)_mm_shuffle_ps((__m128)_mm_srli_epi64(v51, 0x10u), (__m128)_mm_srli_epi64(v50, 0x10u), 136);
        v53 = _mm_cmpgt_epi32(v43, v52);
        v54 = _mm_cmpgt_epi32(v52, v42);
        *(_QWORD *)&v14[v40] = _mm_shuffle_epi32(
                                 _mm_shufflehi_epi16(
                                   _mm_shufflelo_epi16(
                                     _mm_or_si128(
                                       _mm_and_si128(v54, v45),
                                       _mm_andnot_si128(
                                         v54,
                                         _mm_or_si128(
                                           _mm_and_si128(v53, v44),
                                           _mm_andnot_si128(
                                             v53,
                                             (__m128i)_mm_shuffle_ps(
                                                        (__m128)_mm_srli_epi64(v51, 0x18u),
                                                        (__m128)_mm_srli_epi64(v50, 0x18u),
                                                        136))))),
                                     232),
                                   232),
                                 232).m128i_u64[0];
        v40 += 4;
      }
      while ( v38 != v40 );
      if ( v38 == subfr_length )
      {
LABEL_26:
        v8 = shift2a;
        energy2 = energy2a;
        goto LABEL_27;
      }
    }
    else
    {
      v38 = 0;
    }
    v55 = (unsigned int)subfr_length - v38;
    v56 = &v10[v38 + subfr_length];
    v57 = &exc_Q14[v38 + v37];
    v58 = 0;
    do
    {
      v59 = (v36 * v57[v58]) >> 16;
      LOWORD(v60) = 0x8000;
      if ( (int)v59 >= -8388608 )
        v60 = (v36 * v57[v58]) >> 24;
      v61 = 0x7FFF;
      if ( (int)v59 <= (int)&unk_7FFFFF )
        v61 = v60;
      v56[v58++] = v61;
    }
    while ( v55 != v58 );
    goto LABEL_26;
  }
  v14 = &v10[subfr_length];
LABEL_27:
  silk_sum_sqr_shift(energy1, shift1, v10, subfr_length);
  silk_sum_sqr_shift(energy2, v8, v14, subfr_length);
}


