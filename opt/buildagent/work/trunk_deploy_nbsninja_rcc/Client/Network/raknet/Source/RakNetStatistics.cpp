// Address: 0xf91dc0 | Name: _ZN6RakNet18StatisticsToStringEPKNS_16RakNetStatisticsEPci
void __fastcall RakNet::StatisticsToString(const RakNet::RakNetStatistics *s, char *buffer, int verbosityLevel)
{
  uint64_t v3; // r12
  uint64_t v4; // r13
  uint64_t v5; // r15
  RakNet::TimeUS TimeUS; // rax
  signed __int64 BPSLimitByCongestionControl; // rdx
  __int64 v8; // rax
  float v9; // xmm0_4
  uint64_t v10; // r14
  unsigned int messagesInResendBuffer; // r12d
  uint64_t bytesInResendBuffer; // r13
  RakNet::TimeUS v13; // rax
  signed __int64 v14; // rdx
  __int64 v15; // rax
  float v16; // xmm0_4
  uint64_t v17; // rax
  float v18; // xmm0_4
  float v19; // xmm1_4
  uint64_t v20; // rax
  float v21; // xmm0_4
  float v22; // xmm1_4
  uint64_t v23; // rcx
  signed __int64 BPSLimitByOutgoingBandwidthLimit; // rdx
  __int64 v25; // rax
  float v26; // xmm0_4
  uint64_t v27; // rcx
  __int64 v28; // rax
  float v29; // xmm0_4
  uint64_t v30; // rax
  float v31; // xmm0_4
  float v32; // xmm1_4
  uint64_t v33; // rax
  uint64_t v34; // rcx
  uint64_t v35; // rcx
  double v36; // [rsp+8h] [rbp-170h]
  uint64_t v37; // [rsp+8h] [rbp-170h]
  double v38; // [rsp+10h] [rbp-168h]
  uint64_t v39; // [rsp+10h] [rbp-168h]
  uint64_t v40; // [rsp+18h] [rbp-160h]
  uint64_t v41; // [rsp+18h] [rbp-160h]
  uint64_t v42; // [rsp+20h] [rbp-158h]
  uint64_t v43; // [rsp+20h] [rbp-158h]
  uint64_t v44; // [rsp+28h] [rbp-150h]
  double v45; // [rsp+30h] [rbp-148h]
  double v46; // [rsp+38h] [rbp-140h]
  int v47; // [rsp+40h] [rbp-138h]
  int v48; // [rsp+48h] [rbp-130h]
  unsigned int v49; // [rsp+50h] [rbp-128h]
  unsigned int v50; // [rsp+58h] [rbp-120h]
  unsigned int v51; // [rsp+60h] [rbp-118h]
  int v52; // [rsp+68h] [rbp-110h]
  uint64_t v53; // [rsp+70h] [rbp-108h]
  uint64_t v54; // [rsp+78h] [rbp-100h]
  int v55; // [rsp+80h] [rbp-F8h]
  unsigned int v56; // [rsp+88h] [rbp-F0h]
  uint64_t v57; // [rsp+90h] [rbp-E8h]
  uint64_t v58; // [rsp+98h] [rbp-E0h]
  uint64_t v59; // [rsp+A0h] [rbp-D8h]
  uint64_t v60; // [rsp+A8h] [rbp-D0h]
  uint64_t v61; // [rsp+B0h] [rbp-C8h]
  uint64_t v62; // [rsp+B8h] [rbp-C0h]
  char v63[128]; // [rsp+C0h] [rbp-B8h] BYREF
  unsigned __int64 v64; // [rsp+140h] [rbp-38h]

  v64 = __readfsqword(0x28u);
  if ( !s )
  {
    strcpy(buffer, "stats is a NULL pointer in statsToString\n");
    return;
  }
  if ( !verbosityLevel )
  {
    sprintf(
      buffer,
      "Bytes per second sent     %llu\nBytes per second received %llu\nCurrent packetloss        %.1f%%\n",
      s->valueOverLastSecond[5],
      s->valueOverLastSecond[6],
      (float)(s->packetlossLastSecond * 100.0));
    return;
  }
  v3 = s->valueOverLastSecond[5];
  v44 = s->valueOverLastSecond[6];
  if ( verbosityLevel == 1 )
  {
    v4 = s->runningTotal[5];
    v42 = s->runningTotal[6];
    v5 = s->valueOverLastSecond[0];
    v40 = s->runningTotal[0];
    v38 = (float)(s->packetlossLastSecond * 100.0);
    v36 = (float)(100.0 * s->packetlossTotal);
    TimeUS = RakNet::GetTimeUS();
    sprintf(
      buffer,
      "Actual bytes per second sent       %llu\n"
      "Actual bytes per second received   %llu\n"
      "Message bytes per second pushed    %llu\n"
      "Total actual bytes sent            %llu\n"
      "Total actual bytes received        %llu\n"
      "Total message bytes pushed         %llu\n"
      "Current packetloss                 %.1f%%\n"
      "Average packetloss                 %.1f%%\n"
      "Elapsed connection time in seconds %llu\n",
      v3,
      v44,
      v5,
      v4,
      v42,
      v40,
      v38,
      v36,
      (TimeUS - s->connectionStartTime) / 0xF4240);
    BPSLimitByCongestionControl = s->BPSLimitByCongestionControl;
    if ( BPSLimitByCongestionControl )
    {
      v8 = s->valueOverLastSecond[5];
      if ( v8 < 0 )
      {
        v17 = (s->valueOverLastSecond[5] >> 1) | s->valueOverLastSecond[5] & 1;
        v9 = (float)(int)v17 + (float)(int)v17;
      }
      else
      {
        v9 = (float)(int)v8;
      }
      v18 = v9 * 100.0;
      if ( BPSLimitByCongestionControl < 0 )
      {
        v23 = (s->BPSLimitByCongestionControl >> 1) | s->BPSLimitByCongestionControl & 1;
        v19 = (float)(int)v23 + (float)(int)v23;
      }
      else
      {
        v19 = (float)(int)BPSLimitByCongestionControl;
      }
      sprintf(
        v63,
        "Send capacity                    %llu bytes per second (%.0f%%)\n",
        BPSLimitByCongestionControl,
        (float)(v18 / v19));
      __strcat_chk(buffer, v63, -1);
    }
    BPSLimitByOutgoingBandwidthLimit = s->BPSLimitByOutgoingBandwidthLimit;
    if ( BPSLimitByOutgoingBandwidthLimit )
    {
      v25 = s->valueOverLastSecond[5];
      if ( v25 < 0 )
      {
        v30 = (s->valueOverLastSecond[5] >> 1) | s->valueOverLastSecond[5] & 1;
        v26 = (float)(int)v30 + (float)(int)v30;
      }
      else
      {
        v26 = (float)(int)v25;
      }
      v31 = v26 * 100.0;
      if ( BPSLimitByOutgoingBandwidthLimit < 0 )
      {
        v34 = (s->BPSLimitByOutgoingBandwidthLimit >> 1) | s->BPSLimitByOutgoingBandwidthLimit & 1;
        v32 = (float)(int)v34 + (float)(int)v34;
      }
      else
      {
        v32 = (float)(int)BPSLimitByOutgoingBandwidthLimit;
      }
LABEL_36:
      sprintf(
        v63,
        "Send limit                       %llu (%.0f%%)\n",
        BPSLimitByOutgoingBandwidthLimit,
        (float)(v31 / v32));
      __strcat_chk(buffer, v63, -1);
    }
  }
  else
  {
    v43 = s->valueOverLastSecond[0];
    v54 = s->valueOverLastSecond[1];
    v53 = s->valueOverLastSecond[2];
    v41 = s->valueOverLastSecond[3];
    v39 = s->valueOverLastSecond[4];
    v37 = s->runningTotal[5];
    v62 = s->runningTotal[6];
    v61 = s->runningTotal[1];
    v60 = s->runningTotal[2];
    v59 = s->runningTotal[0];
    v55 = (int)s->bytesInSendBuffer[0];
    v58 = s->runningTotal[3];
    v52 = (int)s->bytesInSendBuffer[1];
    v57 = s->runningTotal[4];
    v56 = s->messageInSendBuffer[0];
    v46 = (float)(s->packetlossLastSecond * 100.0);
    v45 = (float)(100.0 * s->packetlossTotal);
    v48 = (int)s->bytesInSendBuffer[2];
    v51 = s->messageInSendBuffer[1];
    v47 = (int)s->bytesInSendBuffer[3];
    v50 = s->messageInSendBuffer[2];
    v49 = s->messageInSendBuffer[3];
    v10 = s->valueOverLastSecond[5];
    messagesInResendBuffer = s->messagesInResendBuffer;
    bytesInResendBuffer = s->bytesInResendBuffer;
    v13 = RakNet::GetTimeUS();
    sprintf(
      buffer,
      "Actual bytes per second sent         %llu\n"
      "Actual bytes per second received     %llu\n"
      "Message bytes per second sent        %llu\n"
      "Message bytes per second resent      %llu\n"
      "Message bytes per second pushed      %llu\n"
      "Message bytes per second processed   %llu\n"
      "Message bytes per second ignored     %llu\n"
      "Total bytes sent                     %llu\n"
      "Total bytes received                 %llu\n"
      "Total message bytes sent             %llu\n"
      "Total message bytes resent           %llu\n"
      "Total message bytes pushed           %llu\n"
      "Total message bytes received         %llu\n"
      "Total message bytes ignored          %llu\n"
      "Messages in send buffer, by priority %i,%i,%i,%i\n"
      "Bytes in send buffer, by priority    %i,%i,%i,%i\n"
      "Messages in resend buffer            %i\n"
      "Bytes in resend buffer               %llu\n"
      "Current packetloss                   %.1f%%\n"
      "Average packetloss                   %.1f%%\n"
      "Elapsed connection time in seconds   %llu\n",
      v10,
      v44,
      v54,
      v53,
      v43,
      v41,
      v39,
      v37,
      v62,
      v61,
      v60,
      v59,
      v58,
      v57,
      v56,
      v51,
      v50,
      v49,
      v55,
      v52,
      v48,
      v47,
      messagesInResendBuffer,
      bytesInResendBuffer,
      v46,
      v45,
      (v13 - s->connectionStartTime) / 0xF4240);
    v14 = s->BPSLimitByCongestionControl;
    if ( v14 )
    {
      v15 = s->valueOverLastSecond[5];
      if ( v15 < 0 )
      {
        v20 = (s->valueOverLastSecond[5] >> 1) | s->valueOverLastSecond[5] & 1;
        v16 = (float)(int)v20 + (float)(int)v20;
      }
      else
      {
        v16 = (float)(int)v15;
      }
      v21 = v16 * 100.0;
      if ( v14 < 0 )
      {
        v27 = (s->BPSLimitByCongestionControl >> 1) | s->BPSLimitByCongestionControl & 1;
        v22 = (float)(int)v27 + (float)(int)v27;
      }
      else
      {
        v22 = (float)(int)v14;
      }
      sprintf(v63, "Send capacity                    %llu bytes per second (%.0f%%)\n", v14, (float)(v21 / v22));
      __strcat_chk(buffer, v63, -1);
    }
    BPSLimitByOutgoingBandwidthLimit = s->BPSLimitByOutgoingBandwidthLimit;
    if ( BPSLimitByOutgoingBandwidthLimit )
    {
      v28 = s->valueOverLastSecond[5];
      if ( v28 < 0 )
      {
        v33 = (s->valueOverLastSecond[5] >> 1) | s->valueOverLastSecond[5] & 1;
        v29 = (float)(int)v33 + (float)(int)v33;
      }
      else
      {
        v29 = (float)(int)v28;
      }
      v31 = v29 * 100.0;
      if ( BPSLimitByOutgoingBandwidthLimit < 0 )
      {
        v35 = (s->BPSLimitByOutgoingBandwidthLimit >> 1) | s->BPSLimitByOutgoingBandwidthLimit & 1;
        v32 = (float)(int)v35 + (float)(int)v35;
      }
      else
      {
        v32 = (float)(int)BPSLimitByOutgoingBandwidthLimit;
      }
      goto LABEL_36;
    }
  }
}


// Address: 0xf923c0 | Name: _GLOBAL__sub_I_RakNetStatistics.cpp
void __cdecl GLOBAL__sub_I_RakNetStatistics_cpp()
{
  qword_29FEA80 = (__int64)boost::system::generic_category();
  qword_29FEA88 = (__int64)boost::system::generic_category();
  qword_29FEA90 = (__int64)boost::system::system_category();
  qword_29FEA98 = 0x400000004LL;
  dword_29FEAA0 = 4;
  qword_29FEAA4 = 0x600000006LL;
  dword_29FEAAC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEAB0);
  qword_29FEAD0 = -1;
  word_29FEAD8 = -1;
}


