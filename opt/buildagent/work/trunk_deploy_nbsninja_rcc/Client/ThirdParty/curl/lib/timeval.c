// Address: 0x270d3d0 | Name: Curl_timediff
// local variable allocation has failed, the output may be wrong!
timediff_t __fastcall Curl_timediff(curltime newer, curltime older)
{
  timediff_t result; // rax

  result = 0x7FFFFFFFFFFFFFFFLL;
  newer.tv_sec -= older.tv_sec;
  if ( newer.tv_sec <= 0x20C49BA5E353F6LL )
  {
    if ( newer.tv_sec >= (__int64)0xFFDF3B645A1CAC0ALL )
      return 1000 * newer.tv_sec + (newer.tv_usec - older.tv_usec) / 1000;
    else
      return 0x8000000000000001LL;
  }
  return result;
}


// Address: 0x270d430 | Name: Curl_now
curltime __cdecl Curl_now()
{
  struct timespec tp; // [rsp+8h] [rbp-20h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-10h] BYREF
  curltime result; // 0:rax.12

  if ( clock_gettime(1, &tp) )
  {
    gettimeofday(&tv, 0);
    result.tv_sec = tv.tv_sec;
    result.tv_usec = tv.tv_usec;
  }
  else
  {
    result.tv_sec = tp.tv_sec;
    *(_QWORD *)&result.tv_usec = tp.tv_nsec / 1000;
  }
  return result;
}


// Address: 0x273aca0 | Name: Curl_timediff_us
// local variable allocation has failed, the output may be wrong!
timediff_t __fastcall Curl_timediff_us(curltime newer, curltime older)
{
  timediff_t result; // rax

  result = 0x7FFFFFFFFFFFFFFFLL;
  newer.tv_sec -= older.tv_sec;
  if ( newer.tv_sec <= 0x8637BD05AF5LL )
  {
    if ( newer.tv_sec >= (__int64)0xFFFFF79C842FA50BLL )
      return 1000000 * newer.tv_sec + newer.tv_usec - older.tv_usec;
    else
      return 0x8000000000000001LL;
  }
  return result;
}


