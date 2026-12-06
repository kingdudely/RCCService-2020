// Address: 0x271a690 | Name: Curl_thread_create
pthread_t *__fastcall Curl_thread_create(unsigned int (*func)(void *), void *arg)
{
  void *v2; // rbx
  unsigned int (**v3)(void *); // rax
  unsigned int (**v4)(void *); // r14

  v2 = Curl_cmalloc(8u);
  v3 = (unsigned int (**)(void *))Curl_cmalloc(0x10u);
  v4 = v3;
  if ( !v2
    || !v3
    || (*v3 = func,
        v3[1] = (unsigned int (*)(void *))arg,
        pthread_create((pthread_t *)v2, 0, curl_thread_create_thunk, v3)) )
  {
    Curl_cfree(v2);
    Curl_cfree(v4);
    return 0;
  }
  return (pthread_t *)v2;
}


// Address: 0x271a710 | Name: curl_thread_create_thunk
void *__fastcall curl_thread_create_thunk(void *arg)
{
  void (__fastcall *v1)(__int64); // r14
  __int64 v2; // rbx

  v1 = *(void (__fastcall **)(__int64))arg;
  v2 = *((_QWORD *)arg + 1);
  Curl_cfree(arg);
  v1(v2);
  return 0;
}


// Address: 0x271a740 | Name: Curl_thread_destroy
void __fastcall Curl_thread_destroy(pthread_t *hnd)
{
  if ( hnd )
  {
    pthread_detach(*hnd);
    Curl_cfree(hnd);
  }
}


// Address: 0x271a760 | Name: Curl_thread_join
int __fastcall Curl_thread_join(pthread_t **hnd)
{
  _BOOL4 v1; // ebp

  v1 = pthread_join(**hnd, 0) == 0;
  Curl_cfree(*hnd);
  *hnd = 0;
  return v1;
}


