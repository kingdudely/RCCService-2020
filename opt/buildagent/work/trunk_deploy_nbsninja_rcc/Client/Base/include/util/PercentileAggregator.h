// Address: 0x150b4f0 | Name: _ZN20PercentileAggregatorIfEC2Em
void __fastcall PercentileAggregator<float>::PercentileAggregator(PercentileAggregator<float> *this, size_t maxSamples)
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
  std::vector<float>::reserve((PercentileAggregator<float> *)((char *)this + 16), v2);
}


// Address: 0x150b590 | Name: _ZN20PercentileAggregatorIfE9addSampleERKf
void __fastcall PercentileAggregator<float>::addSample(PercentileAggregator<float> *this, const float *sample)
{
  float *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  boost::unique_lock<boost::mutex> v9; // [rsp+8h] [rbp-20h] BYREF

  v9.m = (boost::mutex *)((char *)this + 64);
  v9.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v9);
  v3 = (float *)*((_QWORD *)this + 3);
  v4 = *(_QWORD *)this;
  v5 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(((__int64)v3 - v5) >> 2) < *(_QWORD *)this )
  {
    if ( *((float **)this + 4) == v3 )
    {
      std::vector<float>::__push_back_slow_path<float const&>(
        (PercentileAggregator<float> *)((char *)this + 16),
        sample);
      if ( !v9.is_locked )
        return;
    }
    else
    {
      *v3 = *sample;
      *((_QWORD *)this + 3) = v3 + 1;
      if ( !v9.is_locked )
        return;
    }
LABEL_10:
    boost::mutex::unlock(v9.m);
    return;
  }
  v6 = *((_QWORD *)this + 1);
  *(float *)(v5 + 4 * v6) = *sample;
  v7 = v6 + 1;
  v8 = 0;
  if ( v7 != v4 )
    v8 = v7;
  *((_QWORD *)this + 1) = v8;
  if ( v9.is_locked )
    goto LABEL_10;
}


// Address: 0x150b670 | Name: _ZN20PercentileAggregatorIfE13prepareReportEv
void __fastcall PercentileAggregator<float>::prepareReport(PercentileAggregator<float> *this)
{
  _BYTE *v2; // rsi
  _BYTE *v3; // rdx
  unsigned __int64 v4; // rcx
  void **v5; // r14
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  size_t v8; // rdx
  __int64 v9; // [rsp+0h] [rbp-28h] BYREF
  boost::unique_lock<boost::mutex> v10; // [rsp+8h] [rbp-20h] BYREF

  v10.m = (boost::mutex *)((char *)this + 64);
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v2 = (_BYTE *)*((_QWORD *)this + 2);
  v3 = (_BYTE *)*((_QWORD *)this + 3);
  if ( v3 == v2 )
    goto LABEL_10;
  v4 = (v3 - v2) >> 2;
  v5 = (void **)((char *)this + 40);
  v6 = *((_QWORD *)this + 5);
  v7 = (*((_QWORD *)this + 6) - v6) >> 2;
  if ( v4 == v7 )
  {
LABEL_8:
    v8 = v3 - v2;
    if ( !v8 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v4 <= v7 )
  {
    if ( v4 < v7 )
      *((_QWORD *)this + 6) = v6 + 4 * v4;
    goto LABEL_8;
  }
  std::vector<float>::__append((PercentileAggregator<float> *)((char *)this + 40), v4 - v7);
  v2 = (_BYTE *)*((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 3) - (_QWORD)v2;
  if ( v8 )
LABEL_9:
    memmove(*v5, v2, v8);
LABEL_10:
  boost::unique_lock<boost::mutex>::unlock(&v10);
  std::__sort<std::__less<float,float> &,float *>(*((_QWORD *)this + 5), *((_QWORD *)this + 6), &v9);
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0x150b760 | Name: _ZN20PercentileAggregatorIfE13getPercentileEj
float __fastcall PercentileAggregator<float>::getPercentile(PercentileAggregator<float> *this, uint32_t percentile)
{
  _BYTE *v4; // rsi
  _BYTE *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rbp
  float result; // xmm0_4
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  size_t v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  char v16[8]; // [rsp+8h] [rbp-40h] BYREF
  boost::unique_lock<boost::mutex> v17; // [rsp+10h] [rbp-38h] BYREF
  float v18; // [rsp+24h] [rbp-24h]

  v17.m = (boost::mutex *)((char *)this + 64);
  v17.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v17);
  v4 = (_BYTE *)*((_QWORD *)this + 2);
  v5 = (_BYTE *)*((_QWORD *)this + 3);
  v6 = v5 - v4;
  if ( v5 != v4 )
  {
    v7 = *((_QWORD *)this + 5);
    v8 = *((_QWORD *)this + 6) - v7;
    if ( v8 == v6 )
    {
      boost::unique_lock<boost::mutex>::unlock(&v17);
      goto LABEL_15;
    }
    v10 = v6 >> 2;
    v11 = v8 >> 2;
    if ( v10 != v11 )
    {
      if ( v10 > v11 )
      {
        std::vector<float>::__append((PercentileAggregator<float> *)((char *)this + 40), v10 - v11);
        v4 = (_BYTE *)*((_QWORD *)this + 2);
        v12 = *((_QWORD *)this + 3) - (_QWORD)v4;
        if ( !v12 )
          goto LABEL_14;
        goto LABEL_13;
      }
      if ( v10 < v11 )
        *((_QWORD *)this + 6) = v7 + 4 * v10;
    }
    v12 = v5 - v4;
    if ( !v12 )
    {
LABEL_14:
      boost::unique_lock<boost::mutex>::unlock(&v17);
      std::__sort<std::__less<float,float> &,float *>(*((_QWORD *)this + 5), *((_QWORD *)this + 6), v16);
LABEL_15:
      v13 = *((_QWORD *)this + 5);
      v14 = (*((_QWORD *)this + 6) - v13) >> 2;
      v15 = (unsigned int)(v14 - 1);
      if ( v14 * percentile / 0x64 < v14 )
        v15 = v14 * percentile / 0x64;
      result = *(float *)(v13 + 4 * v15);
      if ( v17.is_locked )
        goto LABEL_18;
      return result;
    }
LABEL_13:
    memmove(*((void **)this + 5), v4, v12);
    goto LABEL_14;
  }
  result = 0.0;
  if ( v17.is_locked )
  {
LABEL_18:
    v18 = result;
    boost::mutex::unlock(v17.m);
    return v18;
  }
  return result;
}


