// Address: 0x2743d90 | Name: Curl_speedinit
void __fastcall Curl_speedinit(Curl_easy *data)
{
  data->state.keeps_speed = 0;
}


// Address: 0x2743da0 | Name: Curl_speedcheck
CURLcode __fastcall Curl_speedcheck(Curl_easy *data, curltime now)
{
  curl_off_t current_speed; // rbx
  __int64 low_speed_time; // rcx
  int tv_usec; // eax
  __int64 low_speed_limit; // rdx
  time_t tv_sec; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  CURLcode v10; // ebx

  current_speed = data->progress.current_speed;
  if ( current_speed >= 0 )
  {
    low_speed_time = data->set.low_speed_time;
    if ( low_speed_time )
    {
      tv_usec = now.tv_usec;
      low_speed_limit = data->set.low_speed_limit;
      if ( current_speed >= low_speed_limit )
      {
        data->state.keeps_speed.tv_sec = 0;
      }
      else
      {
        tv_sec = data->state.keeps_speed.tv_sec;
        if ( tv_sec )
        {
          v7 = now.tv_sec - tv_sec;
          if ( v7 > 0x20C49BA5E353F6LL
            || (v7 >= (__int64)0xFFDF3B645A1CAC0ALL
              ? (v9 = 274877907LL * (tv_usec - data->state.keeps_speed.tv_usec),
                 v8 = 1000 * v7 + (int)(((unsigned __int64)v9 >> 63) + (v9 >> 38)))
              : (v8 = 0x8000000000000001LL),
                v8 >= 1000 * low_speed_time) )
          {
            Curl_failf(
              data,
              "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
              low_speed_limit,
              low_speed_time);
            return CURLE_OPERATION_TIMEDOUT;
          }
        }
        else
        {
          data->state.keeps_speed.tv_sec = now.tv_sec;
          data->state.keeps_speed.tv_usec = tv_usec;
        }
      }
    }
  }
  v10 = CURLE_OK;
  if ( data->set.low_speed_limit )
    Curl_expire(data, 1000, EXPIRE_SPEEDCHECK);
  return v10;
}


