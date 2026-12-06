// Address: 0x27313f0 | Name: Curl_rand_hex
CURLcode __fastcall Curl_rand_hex(Curl_easy *data, unsigned __int8 *rnd, size_t num)
{
  CURLcode result; // eax
  size_t v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int8 v9; // al
  unsigned __int8 v10[136]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp-20h]

  v11 = __readfsqword(0x28u);
  result = CURLE_BAD_FUNCTION_ARGUMENT;
  if ( (num & 0xFFFFFFFFFFFFFF01LL) == 1 )
  {
    v6 = num - 1;
    result = Curl_rand(data, v10, (num - 1) >> 1);
    if ( result == CURLE_OK )
    {
      if ( v6 )
      {
        v7 = 0;
        v8 = 0;
        do
        {
          v9 = v10[v8];
          rnd[2 * v8] = a0123456789abcd[(unsigned __int64)v9 >> 4];
          rnd[2 * v8++ + 1] = a0123456789abcd[v9 & 0xF];
          v7 -= 2;
        }
        while ( 1 - num != v7 );
        rnd -= v7;
      }
      *rnd = 0;
      return CURLE_OK;
    }
  }
  return result;
}


// Address: 0x273b180 | Name: Curl_rand
CURLcode __fastcall Curl_rand(Curl_easy *data, unsigned __int8 *rnd, size_t num)
{
  size_t v3; // r14
  __int64 v5; // rbp
  CURLcode result; // eax
  int v7; // eax
  int tv_sec; // r12d
  __syscall_slong_t v9; // r13
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int8 *v15; // rax
  __int64 v16; // rsi
  unsigned int v17; // [rsp+4h] [rbp-54h] BYREF
  struct timespec tp; // [rsp+8h] [rbp-50h] BYREF
  struct timeval tv; // [rsp+18h] [rbp-40h] BYREF

  if ( num )
  {
    v3 = num;
    while ( 1 )
    {
      v5 = 4;
      if ( v3 < 4 )
        v5 = v3;
      result = Curl_ssl->random(data, (unsigned __int8 *)&v17, 4);
      if ( result )
      {
        if ( result != CURLE_NOT_BUILT_IN )
          return result;
        if ( byte_2B131A8 == 1 )
        {
          v7 = dword_2B131A4;
        }
        else
        {
          if ( clock_gettime(1, &tp) )
          {
            gettimeofday(&tv, 0);
            tv_sec = tv.tv_sec;
            LODWORD(v9) = tv.tv_usec;
          }
          else
          {
            tv_sec = tp.tv_sec;
            v9 = tp.tv_nsec / 1000;
          }
          Curl_infof(data, "WARNING: Using weak random seed\n");
          v7 = -2139243339 * (dword_2B131A4 + v9 + tv_sec) - 1492899873;
          dword_2B131A4 = v7;
          byte_2B131A8 = 1;
        }
        dword_2B131A4 = 1103515245 * v7 + 12345;
        v17 = __ROL4__(dword_2B131A4, 16);
      }
      v10 = ~v3;
      if ( ~v3 < 0xFFFFFFFFFFFFFFFBLL || v3 == 4 )
        v10 = -5;
      LOBYTE(v11) = v17;
      v12 = -2 - v10;
      if ( (v5 & 3) != 0 )
        break;
      v14 = v5;
      v15 = rnd;
      if ( v12 >= 3 )
        goto LABEL_22;
LABEL_25:
      rnd += v5;
      if ( !v3 )
        return CURLE_OK;
    }
    v13 = 0;
    do
    {
      rnd[v13] = v11;
      v11 = v17 >> 8;
      v17 >>= 8;
      ++v13;
    }
    while ( (v5 & 3) != v13 );
    v14 = v5 - v13;
    v3 -= v13;
    v15 = &rnd[v13];
    if ( v12 < 3 )
      goto LABEL_25;
LABEL_22:
    v16 = 0;
    do
    {
      v15[v16] = v11;
      v17 >>= 8;
      v15[v16 + 1] = v17;
      v17 >>= 8;
      v15[v16 + 2] = v17;
      v17 >>= 8;
      v15[v16 + 3] = v17;
      v11 = v17 >> 8;
      v17 >>= 8;
      v16 += 4;
    }
    while ( v14 != v16 );
    v3 -= v16;
    goto LABEL_25;
  }
  return CURLE_BAD_FUNCTION_ARGUMENT;
}


