// Address: 0x2711e60 | Name: Curl_socket_check
int __fastcall Curl_socket_check(
        curl_socket_t readfd0,
        curl_socket_t readfd1,
        curl_socket_t writefd,
        time_t timeout_ms)
{
  time_t v6; // rbx
  int result; // eax
  unsigned int v8; // r13d
  int v9; // r14d
  int v10; // ecx
  int *v11; // r15
  __time_t v12; // rax
  __syscall_slong_t v13; // rdx
  __int64 v14; // rax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // ecx
  __int16 v18; // dx
  int v19; // esi
  __int16 v20; // cx
  int v21; // edx
  curl_socket_t v22; // [rsp+Ch] [rbp-8Ch]
  struct timeval tv; // [rsp+10h] [rbp-88h] BYREF
  __suseconds_t tv_usec; // [rsp+30h] [rbp-68h]
  __time_t tv_sec; // [rsp+38h] [rbp-60h]
  curl_socket_t v26; // [rsp+44h] [rbp-54h]
  struct timespec tp; // [rsp+48h] [rbp-50h] BYREF
  struct timespec v28; // [rsp+58h] [rbp-40h] BYREF

  v6 = 0x7FFFFFFF;
  if ( timeout_ms < 0x80000000LL )
    v6 = timeout_ms;
  if ( (readfd0 & readfd1) == 0xFFFFFFFF && writefd == -1 )
    return Curl_wait_ms(v6);
  v8 = 0;
  if ( timeout_ms <= 0 )
  {
    v9 = 0;
    tv_sec = 0;
    tv_usec = 0;
    if ( readfd0 != -1 )
    {
LABEL_13:
      tv.tv_sec = (unsigned int)readfd0 | 0xC300000000LL;
      v8 = 1;
    }
  }
  else
  {
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      tv_usec = tv.tv_usec;
    }
    else
    {
      tv_sec = tp.tv_sec;
      tv_usec = tp.tv_nsec / 1000;
    }
    v9 = v6;
    if ( readfd0 != -1 )
      goto LABEL_13;
  }
  if ( readfd1 != -1 )
  {
    *((_DWORD *)&tv.tv_sec + 2 * v8) = readfd1;
    *((_DWORD *)&tv.tv_sec + 2 * v8++ + 1) = 195;
  }
  v22 = writefd;
  v26 = readfd0;
  if ( writefd != -1 )
  {
    *((_DWORD *)&tv.tv_sec + 2 * v8) = writefd;
    *((_DWORD *)&tv.tv_sec + 2 * v8++ + 1) = 260;
  }
  if ( !v6 )
    v9 = 0;
  if ( v6 < 0 )
    v9 = -1;
  v10 = poll((struct pollfd *)&tv, v8, v9);
  if ( v10 == -1 )
  {
    v11 = __errno_location();
    while ( 1 )
    {
      if ( *v11 )
      {
        result = -1;
        if ( *v11 != 4 || Curl_ack_eintr )
          break;
      }
      if ( timeout_ms > 0 )
      {
        if ( clock_gettime(1, &v28) )
        {
          gettimeofday((struct timeval *)&tp, 0);
          v12 = tp.tv_sec;
          LODWORD(v13) = tp.tv_nsec;
        }
        else
        {
          v12 = v28.tv_sec;
          v13 = v28.tv_nsec / 1000;
        }
        v14 = v12 - tv_sec;
        v15 = -1;
        if ( v14 <= 0x20C49BA5E353F6LL )
        {
          if ( v14 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v15 = 1000 * v14 + ((int)v13 - (int)tv_usec) / 1000;
          else
            v15 = 1;
        }
        v9 = v6 - v15;
        if ( (int)v6 - v15 <= 0 )
          return 0;
      }
      if ( !v6 )
        v9 = 0;
      if ( v6 < 0 )
        v9 = -1;
      v16 = poll((struct pollfd *)&tv, v8, v9);
      if ( v16 != -1 )
      {
        v10 = v16;
        goto LABEL_42;
      }
    }
  }
  else
  {
LABEL_42:
    result = -1;
    if ( v10 >= 0 )
    {
      if ( v10 )
      {
        if ( v26 == -1 )
        {
          result = 0;
          v17 = 0;
        }
        else
        {
          result = ((tv.tv_sec & 0x59000000000000LL) != 0) + 4;
          if ( (tv.tv_sec & 0xA2000000000000LL) == 0 )
            result = (tv.tv_sec & 0x59000000000000LL) != 0;
          v17 = 1;
        }
        if ( readfd1 != -1 )
        {
          v18 = *((_WORD *)&tv.tv_sec + 4 * v17 + 3);
          v19 = result + 8;
          if ( (v18 & 0x59) == 0 )
            v19 = result;
          result = v19 | 4;
          if ( (v18 & 0xA2) == 0 )
            result = v19;
          ++v17;
        }
        if ( v22 != -1 )
        {
          v20 = *((_WORD *)&tv.tv_sec + 4 * v17 + 3);
          v21 = result | 2;
          if ( (v20 & 0x104) == 0 )
            v21 = result;
          result = v21 | 4;
          if ( (v20 & 0x38) == 0 )
            return v21;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x2734990 | Name: Curl_poll
int __fastcall Curl_poll(pollfd *ufds, unsigned int nfds, int timeout_ms)
{
  __int64 v4; // rax
  int v6; // r15d
  __int64 v7; // r14
  int v8; // eax
  int *v9; // r12
  int v10; // ecx
  __time_t v11; // rax
  __syscall_slong_t v12; // rdx
  __int64 v13; // rax
  int v14; // ecx
  __int64 i; // rcx
  short revents; // bp
  int v17; // esi
  __syscall_slong_t v18; // [rsp+8h] [rbp-60h]
  __time_t tv_sec; // [rsp+10h] [rbp-58h]
  struct timespec tp; // [rsp+18h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+28h] [rbp-40h] BYREF

  if ( !ufds || !nfds )
    return Curl_wait_ms(timeout_ms);
  v4 = 0;
  while ( ufds[v4].fd == -1 )
  {
    if ( (unsigned int)++v4 >= nfds )
      return Curl_wait_ms(timeout_ms);
  }
  if ( timeout_ms <= 0 )
  {
    v6 = 0;
    tv_sec = 0;
    LODWORD(v18) = 0;
  }
  else
  {
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      LODWORD(v18) = tv.tv_usec;
    }
    else
    {
      tv_sec = tp.tv_sec;
      v18 = tp.tv_nsec / 1000;
    }
    v6 = timeout_ms;
  }
  if ( !timeout_ms )
    v6 = 0;
  if ( timeout_ms < 0 )
    v6 = -1;
  v7 = nfds;
  v8 = poll(ufds, nfds, v6);
  if ( v8 == -1 )
  {
    v9 = __errno_location();
    while ( 1 )
    {
      if ( *v9 )
      {
        v10 = -1;
        if ( *v9 != 4 || Curl_ack_eintr )
          break;
      }
      if ( timeout_ms > 0 )
      {
        if ( clock_gettime(1, &tp) )
        {
          gettimeofday(&tv, 0);
          v11 = tv.tv_sec;
          LODWORD(v12) = tv.tv_usec;
        }
        else
        {
          v11 = tp.tv_sec;
          v12 = tp.tv_nsec / 1000;
        }
        v13 = v11 - tv_sec;
        v14 = -1;
        if ( v13 <= 0x20C49BA5E353F6LL )
        {
          if ( v13 >= (__int64)0xFFDF3B645A1CAC0ALL )
            v14 = 1000 * v13 + ((int)v12 - (int)v18) / 1000;
          else
            v14 = 1;
        }
        v6 = timeout_ms - v14;
        if ( timeout_ms <= v14 )
          return 0;
      }
      if ( !timeout_ms )
        v6 = 0;
      if ( timeout_ms < 0 )
        v6 = -1;
      v8 = poll(ufds, nfds, v6);
      if ( v8 != -1 )
        goto LABEL_36;
    }
  }
  else
  {
LABEL_36:
    v10 = -1;
    if ( v8 >= 0 )
    {
      if ( v8 )
      {
        for ( i = 0; i != v7; ++i )
        {
          if ( ufds[i].fd != -1 )
          {
            revents = ufds[i].revents;
            if ( (revents & 0x18) != 0 )
            {
              v17 = (unsigned __int8)(revents & 0x10) >> 4;
              if ( (revents & 8) != 0 )
                LOWORD(v17) = 5;
              ufds[i].revents = revents | v17;
            }
          }
        }
        return v8;
      }
      else
      {
        return 0;
      }
    }
  }
  return v10;
}


// Address: 0x273b380 | Name: Curl_wait_ms
int __fastcall Curl_wait_ms(int timeout_ms)
{
  __time_t tv_sec; // rbp
  int v3; // edx
  int v4; // eax
  int v5; // ecx
  __time_t v6; // rax
  __syscall_slong_t v7; // rdx
  __int64 v8; // rax
  int v9; // ecx
  __syscall_slong_t v10; // [rsp+0h] [rbp-58h]
  struct timespec tp; // [rsp+8h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-40h] BYREF

  if ( !timeout_ms )
    return 0;
  if ( timeout_ms < 0 )
  {
    *__errno_location() = 22;
    return -1;
  }
  else
  {
    if ( clock_gettime(1, &tp) )
    {
      gettimeofday(&tv, 0);
      tv_sec = tv.tv_sec;
      LODWORD(v10) = tv.tv_usec;
    }
    else
    {
      tv_sec = tp.tv_sec;
      v10 = tp.tv_nsec / 1000;
    }
    v3 = timeout_ms;
    while ( 1 )
    {
      v4 = poll(0, 0, v3);
      if ( v4 != -1 )
        break;
      v5 = *__errno_location();
      if ( v5 )
      {
        v4 = -1;
        if ( v5 != 4 || Curl_ack_eintr )
          break;
      }
      if ( clock_gettime(1, &tp) )
      {
        gettimeofday(&tv, 0);
        v6 = tv.tv_sec;
        LODWORD(v7) = tv.tv_usec;
      }
      else
      {
        v6 = tp.tv_sec;
        v7 = tp.tv_nsec / 1000;
      }
      v8 = v6 - tv_sec;
      v9 = -1;
      if ( v8 <= 0x20C49BA5E353F6LL )
      {
        v9 = 1;
        if ( v8 >= (__int64)0xFFDF3B645A1CAC0ALL )
          v9 = 1000 * v8 + ((int)v7 - (int)v10) / 1000;
      }
      v3 = timeout_ms - v9;
      if ( timeout_ms <= v9 )
      {
        v4 = (v3 <= 0) - 1;
        return -(v4 != 0);
      }
    }
    return -(v4 != 0);
  }
}


