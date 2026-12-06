// Address: 0x27bc2c0 | Name: _ZN13EmaAggregatorIfEC2Em
void __fastcall EmaAggregator<float>::EmaAggregator(EmaAggregator<float> *this, size_t maxSamples)
{
  std::vector<float>::size_type v2; // r15

  v2 = 1;
  if ( maxSamples )
    v2 = maxSamples;
  *(_QWORD *)this = v2;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 64));
  *((_QWORD *)this + 13) = 0xBF80000000000000LL;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 14) = 0;
  std::vector<float>::reserve((EmaAggregator<float> *)((char *)this + 16), v2);
}


// Address: 0x27bc380 | Name: _ZN13EmaAggregatorIjEC2Em
void __fastcall EmaAggregator<unsigned int>::EmaAggregator(EmaAggregator<unsigned int> *this, size_t maxSamples)
{
  std::vector<unsigned int>::size_type v2; // r15

  v2 = 1;
  if ( maxSamples )
    v2 = maxSamples;
  *(_QWORD *)this = v2;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 64));
  *((_QWORD *)this + 13) = 0xBF80000000000000LL;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 14) = 0;
  std::vector<unsigned int>::reserve((EmaAggregator<unsigned int> *)((char *)this + 16), v2);
}


// Address: 0x27bc440 | Name: _ZN13EmaAggregatorIfE9addSampleERKf
void __fastcall EmaAggregator<float>::addSample(EmaAggregator<float> *this, const float *sample)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm1_4
  unsigned int v5; // eax
  unsigned int v6; // ecx
  float *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  boost::unique_lock<boost::mutex> v13; // [rsp+8h] [rbp-20h] BYREF

  v13.m = (boost::mutex *)((char *)this + 64);
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v2 = *((float *)this + 27);
  if ( v2 >= 0.0 && v2 < 1.0 )
  {
    v3 = *sample;
    if ( *((_BYTE *)this + 120) )
    {
      v4 = (float)(v2 * *((float *)this + 26)) + (float)((float)(1.0 - v2) * v3);
      *((float *)this + 26) = v4;
      v3 = v4;
    }
    else
    {
      *((float *)this + 26) = v3;
      *((_BYTE *)this + 120) = 1;
    }
    v5 = *((_DWORD *)this + 28);
    if ( v5 )
    {
      v6 = *((_DWORD *)this + 29) + 1;
      *((_DWORD *)this + 29) = v6;
      if ( v6 >= v5 )
      {
        v7 = (float *)*((_QWORD *)this + 3);
        v8 = *(_QWORD *)this;
        v9 = *((_QWORD *)this + 2);
        if ( (unsigned __int64)(((__int64)v7 - v9) >> 2) >= *(_QWORD *)this )
        {
          v10 = *((_QWORD *)this + 1);
          *(float *)(v9 + 4 * v10) = v3;
          v11 = v10 + 1;
          v12 = 0;
          if ( v11 != v8 )
            v12 = v11;
          *((_QWORD *)this + 1) = v12;
        }
        else if ( *((float **)this + 4) == v7 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(
            (EmaAggregator<float> *)((char *)this + 16),
            (const float *)this + 26);
        }
        else
        {
          *v7 = v3;
          *((_QWORD *)this + 3) = v7 + 1;
        }
        *((_DWORD *)this + 29) = 0;
      }
    }
  }
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x27bc570 | Name: _ZN13EmaAggregatorIjE9addSampleERKj
void __fastcall EmaAggregator<unsigned int>::addSample(EmaAggregator<unsigned int> *this, const unsigned int *sample)
{
  float v2; // xmm0_4
  signed int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  signed int *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  boost::unique_lock<boost::mutex> v12; // [rsp+8h] [rbp-20h] BYREF

  v12.m = (boost::mutex *)((char *)this + 64);
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  v2 = *((float *)this + 27);
  if ( v2 >= 0.0 && v2 < 1.0 )
  {
    v3 = *sample;
    if ( *((_BYTE *)this + 120) )
    {
      v3 = (int)(float)((float)((float)*((int *)this + 26) * v2) + (float)((float)(1.0 - v2) * (float)v3));
      *((_DWORD *)this + 26) = v3;
    }
    else
    {
      *((_DWORD *)this + 26) = v3;
      *((_BYTE *)this + 120) = 1;
    }
    v4 = *((_DWORD *)this + 28);
    if ( v4 )
    {
      v5 = *((_DWORD *)this + 29) + 1;
      *((_DWORD *)this + 29) = v5;
      if ( v5 >= v4 )
      {
        v6 = (signed int *)*((_QWORD *)this + 3);
        v7 = *(_QWORD *)this;
        v8 = *((_QWORD *)this + 2);
        if ( (unsigned __int64)(((__int64)v6 - v8) >> 2) >= *(_QWORD *)this )
        {
          v9 = *((_QWORD *)this + 1);
          *(_DWORD *)(v8 + 4 * v9) = v3;
          v10 = v9 + 1;
          v11 = 0;
          if ( v10 != v7 )
            v11 = v10;
          *((_QWORD *)this + 1) = v11;
        }
        else if ( *((signed int **)this + 4) == v6 )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
            (EmaAggregator<unsigned int> *)((char *)this + 16),
            (const unsigned int *)this + 26);
        }
        else
        {
          *v6 = v3;
          *((_QWORD *)this + 3) = v6 + 1;
        }
        *((_DWORD *)this + 29) = 0;
      }
    }
  }
  if ( v12.is_locked )
    boost::mutex::unlock(v12.m);
}


// Address: 0x27bca20 | Name: _ZN13EmaAggregatorIfE9getReportEv
const std::vector<float> *__fastcall EmaAggregator<float>::getReport(EmaAggregator<float> *this)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+0h] [rbp-18h] BYREF

  v2.m = (boost::mutex *)((char *)this + 64);
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  EmaAggregator<float>::copyData(this);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  return (EmaAggregator<float> *)((char *)this + 40);
}


// Address: 0x27bca90 | Name: _ZN13EmaAggregatorIfE8copyDataEv
void __fastcall EmaAggregator<float>::copyData(EmaAggregator<float> *this)
{
  char *v2; // rsi
  char *v3; // rdx
  unsigned __int64 v4; // rcx
  void **v5; // r14
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  char *v9; // rsi
  size_t v10; // rdx
  size_t v11; // rdx

  v2 = (char *)*((_QWORD *)this + 2);
  v3 = (char *)*((_QWORD *)this + 3);
  if ( v3 == v2 )
  {
    *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    return;
  }
  v4 = (v3 - v2) >> 2;
  v5 = (void **)((char *)this + 40);
  v6 = *((_QWORD *)this + 5);
  v7 = (*((_QWORD *)this + 6) - v6) >> 2;
  if ( v4 == v7 )
  {
LABEL_9:
    if ( v4 != *(_QWORD *)this )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( v4 <= v7 )
  {
    if ( v4 < v7 )
      *((_QWORD *)this + 6) = v6 + 4 * v4;
    goto LABEL_9;
  }
  std::vector<float>::__append((EmaAggregator<float> *)((char *)this + 40), v4 - v7);
  v2 = (char *)*((_QWORD *)this + 2);
  v3 = (char *)*((_QWORD *)this + 3);
  if ( (v3 - v2) >> 2 != *(_QWORD *)this )
  {
LABEL_14:
    v11 = v3 - v2;
    if ( v11 )
      memmove(*v5, v2, v11);
    return;
  }
LABEL_10:
  v8 = *((_QWORD *)this + 1);
  if ( !v8 )
    goto LABEL_14;
  v9 = &v2[4 * v8];
  v10 = v3 - v9;
  if ( !v10 || (memmove(*((void **)this + 5), v9, v10), (v8 = *((_QWORD *)this + 1)) != 0) )
    memmove((void *)(*((_QWORD *)this + 6) - 4 * v8), *((const void **)this + 2), 4 * v8);
}


// Address: 0x27bcb60 | Name: _ZN13EmaAggregatorIjE9getReportEv
const std::vector<unsigned int> *__fastcall EmaAggregator<unsigned int>::getReport(EmaAggregator<unsigned int> *this)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+0h] [rbp-18h] BYREF

  v2.m = (boost::mutex *)((char *)this + 64);
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  EmaAggregator<unsigned int>::copyData(this);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  return (EmaAggregator<unsigned int> *)((char *)this + 40);
}


// Address: 0x27bcbd0 | Name: _ZN13EmaAggregatorIjE8copyDataEv
void __fastcall EmaAggregator<unsigned int>::copyData(EmaAggregator<unsigned int> *this)
{
  char *v2; // rsi
  char *v3; // rdx
  unsigned __int64 v4; // rcx
  void **v5; // r14
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  char *v9; // rsi
  size_t v10; // rdx
  size_t v11; // rdx

  v2 = (char *)*((_QWORD *)this + 2);
  v3 = (char *)*((_QWORD *)this + 3);
  if ( v3 == v2 )
  {
    *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    return;
  }
  v4 = (v3 - v2) >> 2;
  v5 = (void **)((char *)this + 40);
  v6 = *((_QWORD *)this + 5);
  v7 = (*((_QWORD *)this + 6) - v6) >> 2;
  if ( v4 == v7 )
  {
LABEL_9:
    if ( v4 != *(_QWORD *)this )
      goto LABEL_14;
    goto LABEL_10;
  }
  if ( v4 <= v7 )
  {
    if ( v4 < v7 )
      *((_QWORD *)this + 6) = v6 + 4 * v4;
    goto LABEL_9;
  }
  std::vector<unsigned int>::__append((EmaAggregator<unsigned int> *)((char *)this + 40), v4 - v7);
  v2 = (char *)*((_QWORD *)this + 2);
  v3 = (char *)*((_QWORD *)this + 3);
  if ( (v3 - v2) >> 2 != *(_QWORD *)this )
  {
LABEL_14:
    v11 = v3 - v2;
    if ( v11 )
      memmove(*v5, v2, v11);
    return;
  }
LABEL_10:
  v8 = *((_QWORD *)this + 1);
  if ( !v8 )
    goto LABEL_14;
  v9 = &v2[4 * v8];
  v10 = v3 - v9;
  if ( !v10 || (memmove(*((void **)this + 5), v9, v10), (v8 = *((_QWORD *)this + 1)) != 0) )
    memmove((void *)(*((_QWORD *)this + 6) - 4 * v8), *((const void **)this + 2), 4 * v8);
}


