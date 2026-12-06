// Address: 0x2712340 | Name: Curl_pgrsTime
void __fastcall Curl_pgrsTime(Curl_easy *data, timerid timer)
{
  time_t tv_sec; // rax
  __syscall_slong_t v3; // rdx
  time_t *p_t_nslookup; // rcx
  char v5; // bl
  __int64 v6; // rax
  __int64 v7; // rax
  time_t v8; // rcx
  __int64 v9; // rax
  struct timespec tp; // [rsp+8h] [rbp-30h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-20h] BYREF

  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v3) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v3 = tp.tv_nsec / 1000;
  }
  switch ( timer )
  {
    case TIMER_STARTOP:
      data->progress.t_startop.tv_sec = tv_sec;
      data->progress.t_startop.tv_usec = v3;
      return;
    case TIMER_STARTSINGLE:
      data->progress.t_startsingle.tv_sec = tv_sec;
      data->progress.t_startsingle.tv_usec = v3;
      *((_BYTE *)&data->progress + 388) &= ~2u;
      return;
    case TIMER_NAMELOOKUP:
      p_t_nslookup = &data->progress.t_nslookup;
      goto LABEL_13;
    case TIMER_CONNECT:
      p_t_nslookup = &data->progress.t_connect;
      goto LABEL_13;
    case TIMER_APPCONNECT:
      p_t_nslookup = &data->progress.t_appconnect;
      goto LABEL_13;
    case TIMER_PRETRANSFER:
      p_t_nslookup = &data->progress.t_pretransfer;
      goto LABEL_13;
    case TIMER_STARTTRANSFER:
      v5 = *((_BYTE *)&data->progress + 388);
      if ( (v5 & 2) != 0 )
        return;
      p_t_nslookup = &data->progress.t_starttransfer;
      *((_BYTE *)&data->progress + 388) = v5 | 2;
LABEL_13:
      v6 = tv_sec - data->progress.t_startsingle.tv_sec;
      if ( v6 <= 0x8637BD05AF5LL )
      {
        if ( v6 < (__int64)0xFFFFF79C842FA50BLL
          || (v7 = 1000000 * v6 + (int)v3 - data->progress.t_startsingle.tv_usec, v7 < 2) )
        {
          v7 = 1;
        }
      }
      else
      {
        v7 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *p_t_nslookup += v7;
      break;
    case TIMER_STARTACCEPT:
      data->progress.t_acceptdata.tv_sec = tv_sec;
      data->progress.t_acceptdata.tv_usec = v3;
      return;
    case TIMER_REDIRECT:
      v8 = 0x7FFFFFFFFFFFFFFFLL;
      v9 = tv_sec - data->progress.start.tv_sec;
      if ( v9 > 0x8637BD05AF5LL )
        goto LABEL_25;
      if ( v9 >= (__int64)0xFFFFF79C842FA50BLL )
      {
        v8 = 1000000 * v9 + (int)v3 - data->progress.start.tv_usec;
LABEL_25:
        data->progress.t_redirect = v8;
      }
      else
      {
        data->progress.t_redirect = 0x8000000000000001LL;
      }
      break;
    default:
      return;
  }
}


// Address: 0x27289b0 | Name: Curl_pgrsSetUploadCounter
void __fastcall Curl_pgrsSetUploadCounter(Curl_easy *data, curl_off_t size)
{
  data->progress.uploaded = size;
}


// Address: 0x272b740 | Name: Curl_pgrsSetUploadSize
void __fastcall Curl_pgrsSetUploadSize(Curl_easy *data, curl_off_t size)
{
  if ( size < 0 )
  {
    data->progress.size_ul = 0;
    LOBYTE(data->progress.flags) &= ~0x20u;
  }
  else
  {
    data->progress.size_ul = size;
    LOBYTE(data->progress.flags) |= 0x20u;
  }
}


// Address: 0x272ba10 | Name: Curl_pgrsUpdate
int __fastcall Curl_pgrsUpdate(connectdata *conn)
{
  Curl_easy *data; // r12
  int speeder_c; // r13d
  curl_off_t downloaded; // r15
  curl_off_t uploaded; // r14
  __time_t tv_sec; // r11
  __syscall_slong_t v6; // r10
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // r15
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // cl
  int v19; // r13d
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // r11
  __int64 v24; // rax
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rcx
  __int64 v28; // rax
  __int128 v29; // rtt
  int flags; // edi
  __int64 (__fastcall *fxferinfo)(void *, curl_off_t, curl_off_t, curl_off_t, curl_off_t, __int64); // rax
  Curl_multi *multi; // rcx
  int v33; // eax
  __int64 (__fastcall *fprogress)(void *, __int64, __int64, Curl_multi *, __int64, __int64, double, double, double, double); // rax
  Curl_multi *multi_easy; // rcx
  int v36; // ebp
  Curl_multi *v37; // rax
  __int64 v39; // rbx
  curl_off_t resume_from; // rdx
  __int64 ulspeed; // rcx
  __int64 size_ul; // rsi
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r14
  __int64 dlspeed; // rdi
  __int64 size_dl; // rsi
  __int64 v48; // r13
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rsi
  __int64 v52; // rbx
  unsigned __int64 v53; // rcx
  __int64 v54; // rbx
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rcx
  curl_off_t v57; // rdi
  curl_off_t v58; // rcx
  __int64 v59; // rax
  char *v60; // r15
  char *v61; // rbx
  char *v62; // r13
  char *v63; // rax
  __int64 v64; // [rsp+8h] [rbp-D0h]
  __int64 v65; // [rsp+10h] [rbp-C8h]
  char *v66; // [rsp+18h] [rbp-C0h]
  char *v67; // [rsp+20h] [rbp-B8h]
  FILE *whereto; // [rsp+28h] [rbp-B0h]
  struct timeval tv; // [rsp+30h] [rbp-A8h] BYREF
  char v70[10]; // [rsp+44h] [rbp-94h] BYREF
  char v71[10]; // [rsp+4Eh] [rbp-8Ah] BYREF
  char v72[10]; // [rsp+58h] [rbp-80h] BYREF
  char v73[14]; // [rsp+62h] [rbp-76h] BYREF
  char v74[16]; // [rsp+70h] [rbp-68h] BYREF
  char buffer[16]; // [rsp+80h] [rbp-58h] BYREF
  struct timespec tp; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int64 v77; // [rsp+A0h] [rbp-38h]

  v77 = __readfsqword(0x28u);
  data = conn->data;
  speeder_c = conn->data->progress.speeder_c;
  downloaded = conn->data->progress.downloaded;
  uploaded = conn->data->progress.uploaded;
  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v6) = tv.tv_usec;
  }
  else
  {
    tv_sec = tp.tv_sec;
    v6 = tp.tv_nsec / 1000;
  }
  v7 = tv_sec - data->progress.start.tv_sec;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 <= 0x8637BD05AF5LL )
  {
    if ( v7 >= (__int64)0xFFFFF79C842FA50BLL )
      v8 = 1000000 * v7 + (int)v6 - data->progress.start.tv_usec;
    else
      v8 = 0x8000000000000001LL;
  }
  v9 = 0x20C49BA5E353F7LL;
  data->progress.timespent = v8;
  v10 = v8 / 1000;
  v11 = 1000 * downloaded;
  v12 = 999999;
  if ( downloaded < 0x20C49BA5E353F7LL )
    v12 = 999;
  v13 = v8 / 1000000;
  if ( downloaded >= 0x20C49BA5E353F7LL )
    v11 = downloaded;
  else
    v13 = v8 / 1000;
  v14 = v8 / 1000000;
  if ( v8 <= v12 )
    v13 = 1;
  v15 = 999999;
  data->progress.dlspeed = v11 / v13;
  v16 = 1000 * uploaded;
  if ( uploaded >= 0x20C49BA5E353F7LL )
  {
    v10 = v8 / 1000000;
    v16 = uploaded;
  }
  else
  {
    v15 = 999;
  }
  if ( v8 <= v15 )
    v10 = 1;
  v17 = v16 % v10;
  data->progress.ulspeed = v16 / v10;
  if ( data->progress.lastshow == tv_sec )
  {
    v18 = 0;
  }
  else
  {
    v19 = speeder_c % 6;
    data->progress.lastshow = tv_sec;
    data->progress.speeder[v19] = data->progress.downloaded + data->progress.uploaded;
    v20 = v19;
    data->progress.speeder_time[v20].tv_sec = tv_sec;
    data->progress.speeder_time[v20].tv_usec = v6;
    v10 = (unsigned int)data->progress.speeder_c;
    v17 = (unsigned int)(v10 + 1);
    data->progress.speeder_c = v17;
    if ( (_DWORD)v10 )
    {
      v21 = 0;
      if ( (int)v10 >= 5 )
        v21 = (int)v17 % 6;
      v17 = v21;
      v22 = v21;
      v23 = tv_sec - data->progress.speeder_time[v22].tv_sec;
      v9 = 0x20C49BA5E353F6LL;
      if ( v23 <= 0x20C49BA5E353F6LL )
      {
        if ( v23 >= (__int64)0xFFDF3B645A1CAC0ALL )
        {
          v25 = ((int)v6 - data->progress.speeder_time[v22].tv_usec) / 1000;
          v26 = 1000 * v23 + v25 == 0;
          v27 = 1000 * v23 + v25;
          v10 = 1;
          if ( !v26 )
            v10 = v27;
        }
        else
        {
          v10 = 0x8000000000000001LL;
        }
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v28 = data->progress.speeder[v19] - data->progress.speeder[v21];
      if ( v28 < 4294968 )
      {
        v29 = 1000 * v28;
        v24 = 1000 * v28 / v10;
        v17 = v29 % v10;
      }
      else
      {
        v24 = (unsigned int)(int)((double)(int)v28 / ((double)(int)v10 / 1000.0));
      }
    }
    else
    {
      v24 = data->progress.ulspeed + data->progress.dlspeed;
    }
    data->progress.current_speed = v24;
    v18 = 1;
  }
  flags = data->progress.flags;
  if ( (flags & 0x10) != 0 )
    return 0;
  fxferinfo = (__int64 (__fastcall *)(void *, curl_off_t, curl_off_t, curl_off_t, curl_off_t, __int64))data->set.fxferinfo;
  if ( !fxferinfo )
  {
    fprogress = (__int64 (__fastcall *)(void *, __int64, __int64, Curl_multi *, __int64, __int64, double, double, double, double))data->set.fprogress;
    if ( fprogress )
    {
      multi_easy = data->multi_easy;
      if ( multi_easy || (multi_easy = data->multi) != 0 )
        multi_easy->in_callback = 1;
      v33 = fprogress(
              data->set.progress_client,
              v10,
              v17,
              multi_easy,
              v9,
              v8,
              (double)(int)data->progress.size_dl,
              (double)(int)data->progress.downloaded,
              (double)(int)data->progress.size_ul,
              (double)(int)data->progress.uploaded);
      goto LABEL_47;
    }
    v36 = 0;
    if ( !v18 )
      return v36;
    if ( (flags & 0x80u) == 0 )
    {
      v39 = v8;
      resume_from = data->state.resume_from;
      if ( resume_from )
        curl_mfprintf(data->set.err, "** Resuming transfer from byte position %ld\n", resume_from);
      curl_mfprintf(
        data->set.err,
        "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n"
        "                                 Dload  Upload   Total   Spent    Left  Speed\n");
      flags = data->progress.flags | 0x80;
      data->progress.flags = flags;
      v8 = v39;
    }
    if ( (flags & 0x20) != 0 && (ulspeed = data->progress.ulspeed, ulspeed > 0) )
    {
      size_ul = data->progress.size_ul;
      v43 = size_ul / ulspeed;
      if ( size_ul >= 10001 )
      {
        v44 = data->progress.uploaded;
        size_ul /= 0x64uLL;
        goto LABEL_69;
      }
      if ( size_ul > 0 )
      {
        v44 = 100 * data->progress.uploaded;
LABEL_69:
        v45 = v44 / size_ul;
        if ( (flags & 0x40) == 0 )
          goto LABEL_78;
        goto LABEL_70;
      }
      v45 = 0;
      if ( (flags & 0x40) == 0 )
        goto LABEL_78;
    }
    else
    {
      v45 = 0;
      v43 = 0;
      if ( (flags & 0x40) == 0 )
        goto LABEL_78;
    }
LABEL_70:
    dlspeed = data->progress.dlspeed;
    if ( dlspeed > 0 )
    {
      size_dl = data->progress.size_dl;
      v48 = size_dl / dlspeed;
      if ( size_dl < 10001 )
      {
        if ( size_dl <= 0 )
        {
          v50 = 0;
          goto LABEL_76;
        }
        v49 = 100 * data->progress.downloaded;
      }
      else
      {
        v49 = data->progress.downloaded;
        size_dl /= 0x64uLL;
      }
      v50 = v49 / size_dl;
LABEL_76:
      v64 = v50;
      goto LABEL_79;
    }
LABEL_78:
    v64 = 0;
    v48 = 0;
LABEL_79:
    if ( v43 >= v48 )
      v48 = v43;
    v51 = 0;
    if ( v48 > 0 )
      v51 = v48 - v14;
    if ( v51 <= 0 )
    {
      strcpy((char *)&tp, "--:--:--");
      if ( v48 > 0 )
        goto LABEL_92;
    }
    else
    {
      if ( v51 > 359999 )
      {
        v52 = v8;
        v53 = v51 / 0x15180uLL;
        if ( v51 > 86399999 )
          curl_msnprintf((char *)&tp, 9u, "%7ldd", v53);
        else
          curl_msnprintf((char *)&tp, 9u, "%3ldd %02ldh", v53, (__int64)(v51 % 0x15180uLL) / 3600);
      }
      else
      {
        v52 = v8;
        curl_msnprintf(
          (char *)&tp,
          9u,
          "%2ld:%02ld:%02ld",
          v51 / 0xE10uLL,
          (__int64)(v51 % 0xE10uLL) / 60,
          (__int64)(v51 % 0xE10uLL) % 60);
      }
      v8 = v52;
      if ( v48 > 0 )
      {
LABEL_92:
        if ( v48 > 359999 )
        {
          v54 = v8;
          v55 = v48 / 0x15180uLL;
          if ( v48 > 86399999 )
            curl_msnprintf(buffer, 9u, "%7ldd", v55);
          else
            curl_msnprintf(buffer, 9u, "%3ldd %02ldh", v55, (__int64)(v48 % 0x15180uLL) / 3600);
        }
        else
        {
          v54 = v8;
          curl_msnprintf(
            buffer,
            9u,
            "%2ld:%02ld:%02ld",
            v48 / 0xE10uLL,
            (__int64)(v48 % 0xE10uLL) / 60,
            (__int64)(v48 % 0xE10uLL) % 60);
        }
        v8 = v54;
        if ( v54 <= 999999 )
          goto LABEL_100;
        goto LABEL_101;
      }
    }
    strcpy(buffer, "--:--:--");
    if ( v8 <= 999999 )
    {
LABEL_100:
      strcpy(v74, "--:--:--");
      goto LABEL_106;
    }
LABEL_101:
    if ( v8 > 0x53D1AC0FFFLL )
    {
      v56 = v14 / 0x15180;
      if ( v8 > 0x4E94914EFFFFLL )
        curl_msnprintf(v74, 9u, "%7ldd", v56);
      else
        curl_msnprintf(v74, 9u, "%3ldd %02ldh", v56, (__int64)(v14 % 0x15180) / 3600);
    }
    else
    {
      curl_msnprintf(v74, 9u, "%2ld:%02ld:%02ld", v14 / 0xE10, (__int64)(v14 % 0xE10) / 60, (__int64)(v14 % 0xE10) % 60);
    }
LABEL_106:
    v57 = *(&data->progress.size_ul + 2 * ((data->progress.flags & 0x20) == 0))
        + *(&data->progress.size_dl + 2 * ((data->progress.flags & 0x40) == 0));
    v58 = data->progress.downloaded + data->progress.uploaded;
    if ( v57 < 10001 )
    {
      if ( v57 <= 0 )
        v59 = 0;
      else
        v59 = 100 * v58 / v57;
    }
    else
    {
      v59 = v58 / (__int64)(v57 / 0x64uLL);
    }
    v65 = v59;
    whereto = data->set.err;
    v67 = max5data(v57, v70);
    v60 = max5data(data->progress.downloaded, (char *)&tv);
    v66 = max5data(data->progress.uploaded, (char *)&tv.tv_usec + 2);
    v61 = max5data(data->progress.dlspeed, v71);
    v62 = max5data(data->progress.ulspeed, v72);
    v63 = max5data(data->progress.current_speed, v73);
    curl_mfprintf(
      whereto,
      "\r%3ld %s  %3ld %s  %3ld %s  %s  %s %s %s %s %s",
      v65,
      v67,
      v64,
      v60,
      v45,
      v66,
      v61,
      v62,
      buffer,
      v74,
      (const char *)&tp,
      v63);
    fflush(data->set.err);
    return 0;
  }
  multi = data->multi_easy;
  if ( multi || (multi = data->multi) != 0 )
    multi->in_callback = 1;
  v33 = fxferinfo(
          data->set.progress_client,
          data->progress.size_dl,
          data->progress.downloaded,
          data->progress.size_ul,
          data->progress.uploaded,
          v8);
LABEL_47:
  v36 = v33;
  v37 = data->multi_easy;
  if ( v37 || (v37 = data->multi) != 0 )
    v37->in_callback = 0;
  if ( !v36 )
    return 0;
  Curl_failf(data, "Callback aborted");
  return v36;
}


// Address: 0x272f0b0 | Name: Curl_pgrsSetDownloadSize
void __fastcall Curl_pgrsSetDownloadSize(Curl_easy *data, curl_off_t size)
{
  if ( size < 0 )
  {
    data->progress.size_dl = 0;
    LOBYTE(data->progress.flags) &= ~0x40u;
  }
  else
  {
    data->progress.size_dl = size;
    LOBYTE(data->progress.flags) |= 0x40u;
  }
}


// Address: 0x273ac20 | Name: Curl_pgrsDone
int __fastcall Curl_pgrsDone(connectdata *conn)
{
  Curl_easy *data; // r14
  int v2; // ebx

  data = conn->data;
  conn->data->progress.lastshow = 0;
  v2 = Curl_pgrsUpdate(conn);
  if ( !v2 )
  {
    if ( (data->progress.flags & 0x10) == 0 && (*((_BYTE *)&data->progress + 388) & 1) == 0 )
      curl_mfprintf(data->set.err, "\n");
    data->progress.speeder_c = 0;
  }
  return v2;
}


// Address: 0x273ac80 | Name: Curl_pgrsResetTransferSizes
void __fastcall Curl_pgrsResetTransferSizes(Curl_easy *data)
{
  *(_OWORD *)&data->progress.size_dl = 0;
  LOBYTE(data->progress.flags) &= 0x9Fu;
}


// Address: 0x273acf0 | Name: Curl_pgrsStartNow
void __fastcall Curl_pgrsStartNow(Curl_easy *data)
{
  time_t tv_sec; // rax
  __syscall_slong_t v2; // rdx
  struct timespec v3; // [rsp+0h] [rbp-28h] BYREF
  struct timeval tv; // [rsp+10h] [rbp-18h] BYREF

  data->progress.speeder_c = 0;
  if ( clock_gettime(1, &v3) )
  {
    gettimeofday(&tv, 0);
    tv_sec = tv.tv_sec;
    LODWORD(v2) = tv.tv_usec;
  }
  else
  {
    tv_sec = v3.tv_sec;
    v2 = v3.tv_nsec / 1000;
  }
  data->progress.start.tv_sec = tv_sec;
  data->progress.start.tv_usec = v2;
  *((_BYTE *)&data->progress + 388) &= ~2u;
  data->progress.ul_limit_start.tv_sec = 0;
  data->progress.ul_limit_start.tv_usec = 0;
  data->progress.dl_limit_start.tv_sec = 0;
  data->progress.dl_limit_start.tv_usec = 0;
  data->progress.flags &= 0x90u;
  if ( data->set.max_recv_speed > 0
    && (tv_sec > 0x20C49BA5E353F6LL || tv_sec >= (__int64)0xFFDF3B645A1CAC0ALL && 1000 * tv_sec + (int)v2 / 1000 >= 3000) )
  {
    data->progress.dl_limit_start.tv_sec = tv_sec;
    data->progress.dl_limit_start.tv_usec = v2;
    data->progress.dl_limit_size = data->progress.downloaded;
  }
  if ( data->set.max_send_speed > 0
    && (tv_sec > 0x20C49BA5E353F6LL || tv_sec >= (__int64)0xFFDF3B645A1CAC0ALL && 1000 * tv_sec + (int)v2 / 1000 >= 3000) )
  {
    data->progress.ul_limit_start.tv_sec = tv_sec;
    data->progress.ul_limit_start.tv_usec = v2;
    data->progress.ul_limit_size = data->progress.uploaded;
  }
}


// Address: 0x273ae70 | Name: Curl_ratelimit
void __fastcall Curl_ratelimit(Curl_easy *data, curltime now)
{
  time_t v2; // rcx
  time_t v3; // rcx

  if ( data->set.max_recv_speed > 0 )
  {
    v2 = now.tv_sec - data->progress.dl_limit_start.tv_sec;
    if ( v2 > 0x20C49BA5E353F6LL
      || v2 >= (__int64)0xFFDF3B645A1CAC0ALL
      && 1000 * v2 + (now.tv_usec - data->progress.dl_limit_start.tv_usec) / 1000 >= 3000 )
    {
      data->progress.dl_limit_start = now;
      data->progress.dl_limit_size = data->progress.downloaded;
    }
  }
  if ( data->set.max_send_speed > 0 )
  {
    v3 = now.tv_sec - data->progress.ul_limit_start.tv_sec;
    if ( v3 > 0x20C49BA5E353F6LL
      || v3 >= (__int64)0xFFDF3B645A1CAC0ALL
      && 1000 * v3 + (now.tv_usec - data->progress.ul_limit_start.tv_usec) / 1000 >= 3000 )
    {
      data->progress.ul_limit_start = now;
      data->progress.ul_limit_size = data->progress.uploaded;
    }
  }
}


// Address: 0x273af70 | Name: Curl_pgrsLimitWaitTime
timediff_t __fastcall Curl_pgrsLimitWaitTime(
        curl_off_t cursize,
        curl_off_t startsize,
        curl_off_t limit,
        __int64 a4,
        int a5,
        __int64 a6,
        curltime now)
{
  __int64 v7; // rdi
  __int64 v8; // r11
  __int64 v9; // rax
  signed __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // cc
  __int64 v14; // rax

  if ( !limit )
    return 0;
  v7 = cursize - startsize;
  if ( !v7 )
    return 0;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 >= 0x20C49BA5E353F7LL )
  {
    v9 = 1000 * (v7 / limit);
    if ( v7 / limit >= 0x20C49BA5E353F7LL )
      v9 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v9 = 1000 * v7 / limit;
  }
  v11 = now.tv_sec - a4;
  if ( now.tv_sec - a4 <= 0x20C49BA5E353F6LL )
  {
    if ( v11 >= (__int64)0xFFDF3B645A1CAC0ALL )
      v8 = 1000 * v11 + (now.tv_usec - a5) / 1000;
    else
      v8 = 0x8000000000000001LL;
  }
  v12 = 0;
  v13 = v9 <= v8;
  v14 = v9 - v8;
  if ( !v13 )
    return v14;
  return v12;
}


// Address: 0x273b030 | Name: Curl_pgrsSetDownloadCounter
void __fastcall Curl_pgrsSetDownloadCounter(Curl_easy *data, curl_off_t size)
{
  data->progress.downloaded = size;
}


// Address: 0x273b040 | Name: max5data
char *__fastcall max5data(curl_off_t bytes, char *max5)
{
  if ( bytes > 99999 )
  {
    if ( bytes > (__int64)&unk_9C3FFF )
    {
      if ( bytes > 104857599 )
      {
        if ( bytes > 0x270FFFFFFLL )
        {
          if ( bytes > 0x18FFFFFFFFLL )
          {
            if ( bytes > 0x9C3FFFFFFFFLL )
            {
              if ( bytes > 0x270FFFFFFFFFFFLL )
                curl_msnprintf(max5, 6u, "%4ldP", (unsigned __int64)bytes >> 50);
              else
                curl_msnprintf(max5, 6u, "%4ldT", (unsigned __int64)bytes >> 40);
            }
            else
            {
              curl_msnprintf(max5, 6u, "%4ldG", (unsigned __int64)bytes >> 30);
            }
          }
          else
          {
            curl_msnprintf(
              max5,
              6u,
              "%2ld.%0ldG",
              (unsigned __int64)bytes >> 30,
              ((unsigned int)bytes & 0x3FFFFFFE) / 0x6666666uLL);
          }
        }
        else
        {
          curl_msnprintf(max5, 6u, "%4ldM", (unsigned __int64)bytes >> 20);
        }
      }
      else
      {
        curl_msnprintf(max5, 6u, "%2ld.%0ldM", (unsigned int)bytes >> 20, ((unsigned int)bytes & 0xFFFFF) / 0x19999);
      }
    }
    else
    {
      curl_msnprintf(max5, 6u, "%4ldk", (unsigned int)bytes >> 10);
    }
  }
  else
  {
    curl_msnprintf(max5, 6u, "%5ld", bytes);
  }
  return max5;
}


