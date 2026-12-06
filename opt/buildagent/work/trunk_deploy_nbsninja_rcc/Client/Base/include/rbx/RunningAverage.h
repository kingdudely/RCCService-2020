// Address: 0xecf500 | Name: _ZN3RBX14RunningAverageIidED2Ev
void __fastcall RBX::RunningAverage<int,double>::~RunningAverage(RBX::RunningAverage<int,double> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->buffer.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xecf540 | Name: _ZN3RBX14RunningAverageIddED2Ev
void __fastcall RBX::RunningAverage<double,double>::~RunningAverage(RBX::RunningAverage<double,double> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->buffer.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xecfb20 | Name: _ZN3RBX14RunningAverageIddE6sampleEd
void __fastcall RBX::RunningAverage<double,double>::sample(
        RBX::RunningAverage<double,double> *this,
        double a2,
        double value)
{
  double lerp; // xmm1_8
  double v4; // xmm2_8
  boost::shared_ptr<boost::circular_buffer<double,std::allocator<double> > >::element_type *px; // rax
  double *m_buff; // rcx
  double *m_end; // rbx
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rsi
  double *m_last; // rsi
  double *v10; // rsi
  double *v11; // rdx

  if ( RBX::isFinite(value) )
  {
    lerp = this->lerp;
    v4 = this->firstTime ? a2 : this->lerp * a2 + this->averageValue * (1.0 - lerp);
    this->averageValue = v4;
    this->lastSampleValue = a2;
    this->firstTime = 0;
    this->averageVariance = (1.0 - lerp) * this->averageVariance + (a2 - v4) * (a2 - v4) * lerp;
    px = this->buffer.px;
    if ( this->buffer.px )
    {
      m_buff = px->m_buff;
      m_end = px->m_end;
      m_size = px->m_size;
      if ( m_end - px->m_buff == m_size )
      {
        if ( px->m_end != px->m_buff )
        {
          m_last = px->m_last;
          *m_last = a2;
          v10 = m_last + 1;
          px->m_last = v10;
          if ( v10 == m_end )
          {
            px->m_last = m_buff;
            px->m_first = m_buff;
          }
          else
          {
            px->m_first = v10;
          }
        }
      }
      else
      {
        v11 = px->m_last;
        *v11++ = a2;
        px->m_last = v11;
        if ( v11 == m_end )
          px->m_last = m_buff;
        px->m_size = m_size + 1;
      }
    }
  }
}


// Address: 0xecfc40 | Name: _ZN3RBX14RunningAverageIidE6sampleEi
void __fastcall RBX::RunningAverage<int,double>::sample(RBX::RunningAverage<int,double> *this, int value)
{
  double v2; // xmm1_8
  double lerp; // xmm1_8
  double v5; // xmm2_8
  boost::shared_ptr<boost::circular_buffer<int,std::allocator<int> > >::element_type *px; // rax
  int *m_buff; // rcx
  boost::circular_buffer<int,std::allocator<int> >::pointer m_end; // rbx
  boost::circular_buffer<int,std::allocator<int> >::size_type m_size; // rsi
  boost::circular_buffer<int,std::allocator<int> >::pointer m_last; // rsi
  int *v11; // rsi
  boost::circular_buffer<int,std::allocator<int> >::pointer v12; // rdx
  double v13; // [rsp+0h] [rbp-18h]

  v13 = (double)value;
  if ( RBX::isFinite(v2) )
  {
    lerp = this->lerp;
    v5 = this->firstTime ? (double)value : this->lerp * v13 + this->averageValue * (1.0 - lerp);
    this->averageValue = v5;
    this->lastSampleValue = value;
    this->firstTime = 0;
    this->averageVariance = (1.0 - lerp) * this->averageVariance + (v13 - v5) * (v13 - v5) * lerp;
    px = this->buffer.px;
    if ( this->buffer.px )
    {
      m_buff = px->m_buff;
      m_end = px->m_end;
      m_size = px->m_size;
      if ( m_end - px->m_buff == m_size )
      {
        if ( px->m_end != px->m_buff )
        {
          m_last = px->m_last;
          *m_last = value;
          v11 = m_last + 1;
          px->m_last = v11;
          if ( v11 == m_end )
          {
            px->m_last = m_buff;
            px->m_first = m_buff;
          }
          else
          {
            px->m_first = v11;
          }
        }
      }
      else
      {
        v12 = px->m_last;
        *v12++ = value;
        px->m_last = v12;
        if ( v12 == m_end )
          px->m_last = m_buff;
        px->m_size = m_size + 1;
      }
    }
  }
}


// Address: 0xf3f530 | Name: _ZN3RBX14RunningAverageIfdE6sampleEf
void __fastcall RBX::RunningAverage<float,double>::sample(
        RBX::RunningAverage<float,double> *this,
        float a2,
        double value)
{
  double lerp; // xmm1_8
  double v4; // xmm2_8
  boost::shared_ptr<boost::circular_buffer<float,std::allocator<float> > >::element_type *px; // rax
  float *m_buff; // rcx
  float *m_end; // rbx
  boost::circular_buffer<float,std::allocator<float> >::size_type m_size; // rsi
  float *m_last; // rsi
  float *v10; // rsi
  float *v11; // rdx
  double v12; // [rsp+8h] [rbp-10h]

  v12 = a2;
  if ( RBX::isFinite(value) )
  {
    lerp = this->lerp;
    v4 = this->firstTime ? a2 : this->lerp * v12 + this->averageValue * (1.0 - lerp);
    this->averageValue = v4;
    this->lastSampleValue = a2;
    this->firstTime = 0;
    this->averageVariance = (1.0 - lerp) * this->averageVariance + (v12 - v4) * (v12 - v4) * lerp;
    px = this->buffer.px;
    if ( this->buffer.px )
    {
      m_buff = px->m_buff;
      m_end = px->m_end;
      m_size = px->m_size;
      if ( m_end - px->m_buff == m_size )
      {
        if ( px->m_end != px->m_buff )
        {
          m_last = px->m_last;
          *m_last = a2;
          v10 = m_last + 1;
          px->m_last = v10;
          if ( v10 == m_end )
          {
            px->m_last = m_buff;
            px->m_first = m_buff;
          }
          else
          {
            px->m_first = v10;
          }
        }
      }
      else
      {
        v11 = px->m_last;
        *v11++ = a2;
        px->m_last = v11;
        if ( v11 == m_end )
          px->m_last = m_buff;
        px->m_size = m_size + 1;
      }
    }
  }
}


// Address: 0xf4d3a0 | Name: _ZN3RBX7Network10Replicator21resetRakNetStatisticsEv
void __fastcall RBX::Network::Replicator::resetRakNetStatistics(RBX::Network::Replicator *this)
{
  _QWORD *v1; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx

  *((_DWORD *)this + 7500) = 0;
  *(_OWORD *)((char *)this + 30008) = 0;
  *((_BYTE *)this + 30024) = 1;
  v1 = (_QWORD *)*((_QWORD *)this + 3747);
  if ( v1 )
  {
    v2 = v1[2];
    v3 = v1[4];
    if ( (v1[1] - v2) >> 2 <= v3 )
      v3 -= (__int64)(v1[1] - *v1) >> 2;
    v1[2] = v2 + 4 * v3;
    v1[4] = 0;
  }
  *((_DWORD *)this + 7514) = 0;
  *((_OWORD *)this + 1879) = 0;
  *((_BYTE *)this + 30080) = 1;
  v4 = (_QWORD *)*((_QWORD *)this + 3754);
  if ( v4 )
  {
    v5 = v4[2];
    v6 = v4[4];
    if ( (v4[1] - v5) >> 2 <= v6 )
      v6 -= (__int64)(v4[1] - *v4) >> 2;
    v4[2] = v5 + 4 * v6;
    v4[4] = 0;
  }
  *((_DWORD *)this + 7528) = 0;
  *(_OWORD *)((char *)this + 30120) = 0;
  *((_BYTE *)this + 30136) = 1;
  v7 = (_QWORD *)*((_QWORD *)this + 3761);
  if ( v7 )
  {
    v8 = v7[2];
    v9 = v7[4];
    if ( (v7[1] - v8) >> 2 <= v9 )
      v9 -= (__int64)(v7[1] - *v7) >> 2;
    v7[2] = v8 + 4 * v9;
    v7[4] = 0;
  }
  *(_OWORD *)((char *)this + 30168) = 0;
  *((_QWORD *)this + 3773) = 0;
  *((_BYTE *)this + 30192) = 1;
  v10 = (_QWORD *)*((_QWORD *)this + 3768);
  if ( v10 )
  {
    v11 = v10[2];
    v12 = v10[4];
    if ( (v10[1] - v11) >> 3 <= v12 )
      v12 -= (__int64)(v10[1] - *v10) >> 3;
    v10[2] = v11 + 8 * v12;
    v10[4] = 0;
  }
  *((_DWORD *)this + 7558) = 0;
  *((_OWORD *)this + 1890) = 0;
  *((_BYTE *)this + 30256) = 1;
  v13 = (_QWORD *)*((_QWORD *)this + 3776);
  if ( v13 )
  {
    v14 = v13[2];
    v15 = v13[4];
    if ( (v13[1] - v14) >> 2 <= v15 )
      v15 -= (__int64)(v13[1] - *v13) >> 2;
    v13[2] = v14 + 4 * v15;
    v13[4] = 0;
  }
  *((_DWORD *)this + 7550) = 0;
  *((_DWORD *)this + 7576) = 0;
  *(_OWORD *)((char *)this + 30264) = 0;
  *(_OWORD *)((char *)this + 30312) = 0;
  *((_BYTE *)this + 30328) = 1;
  v16 = (_QWORD *)*((_QWORD *)this + 3785);
  if ( v16 )
  {
    v17 = v16[2];
    v18 = v16[4];
    if ( (v16[1] - v17) >> 2 <= v18 )
      v18 -= (__int64)(v16[1] - *v16) >> 2;
    v16[2] = v17 + 4 * v18;
    v16[4] = 0;
  }
  *((_DWORD *)this + 7590) = 0;
  *((_OWORD *)this + 1898) = 0;
  *((_BYTE *)this + 30384) = 1;
  v19 = (_QWORD *)*((_QWORD *)this + 3792);
  if ( v19 )
  {
    v20 = v19[2];
    v21 = v19[4];
    if ( (v19[1] - v20) >> 2 <= v21 )
      v21 -= (__int64)(v19[1] - *v19) >> 2;
    v19[2] = v20 + 4 * v21;
    v19[4] = 0;
  }
  *((_DWORD *)this + 7604) = 0;
  *(_OWORD *)((char *)this + 30424) = 0;
  *((_BYTE *)this + 30440) = 1;
  v22 = (_QWORD *)*((_QWORD *)this + 3799);
  if ( v22 )
  {
    v23 = v22[2];
    v24 = v22[4];
    if ( (v22[1] - v23) >> 2 <= v24 )
      v24 -= (__int64)(v22[1] - *v22) >> 2;
    v22[2] = v23 + 4 * v24;
    v22[4] = 0;
  }
  *((_DWORD *)this + 7618) = 0;
  *((_OWORD *)this + 1905) = 0;
  *((_BYTE *)this + 30496) = 1;
  v25 = (_QWORD *)*((_QWORD *)this + 3806);
  if ( v25 )
  {
    v26 = v25[2];
    v27 = v25[4];
    if ( (v25[1] - v26) >> 2 <= v27 )
      v27 -= (__int64)(v25[1] - *v25) >> 2;
    v25[2] = v26 + 4 * v27;
    v25[4] = 0;
  }
  *(_OWORD *)((char *)this + 30532) = 0;
  *(_OWORD *)((char *)this + 30520) = 0;
  *(_OWORD *)((char *)this + 30504) = 0;
}


// Address: 0xfbe9e0 | Name: _ZN3RBX26RunningAverageTimeIntervalILNS_4Time12SampleMethodE1EED2Ev
void __fastcall RBX::RunningAverageTimeInterval<(RBX::Time::SampleMethod)1>::~RunningAverageTimeInterval(
        RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->average.buffer.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xfe28b0 | Name: _ZN3RBX7Network16ServerReplicator17getClientFpsStatsERfS2_S2_
void __fastcall RBX::Network::ServerReplicator::getClientFpsStats(
        RBX::Network::ServerReplicator *this,
        float *outRenderFps,
        float *outPhysicsFps,
        float *outHeartbeatFps)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4

  v4 = *((double *)this + 3898);
  *outRenderFps = v4;
  v5 = *((double *)this + 3905);
  *outPhysicsFps = v5;
  v6 = *((double *)this + 3912);
  *outHeartbeatFps = v6;
}


// Address: 0xfe6030 | Name: _ZN3RBX14RunningAverageIfdED2Ev
void __fastcall RBX::RunningAverage<float,double>::~RunningAverage(RBX::RunningAverage<float,double> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->buffer.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x27bf360 | Name: _ZNK3RBX13TaskScheduler3Job27smoothAverageStepsPerSecondEv
double __fastcall RBX::TaskScheduler::Job::smoothAverageStepsPerSecond(const RBX::TaskScheduler::Job *this)
{
  double v1; // xmm1_8
  double result; // xmm0_8

  v1 = *((double *)this + 27);
  result = 0.0;
  if ( v1 > 0.0 )
    return 1.0 / v1;
  return result;
}


// Address: 0x27bf380 | Name: _ZNK3RBX13TaskScheduler3Job15averageStepTimeEv
double __fastcall RBX::TaskScheduler::Job::averageStepTime(const RBX::TaskScheduler::Job *this)
{
  return *((double *)this + 18);
}


// Address: 0x27bfe00 | Name: _ZN3RBX22WindowAverageDutyCycleILNS_4Time12SampleMethodE1EED2Ev
void __fastcall RBX::WindowAverageDutyCycle<(RBX::Time::SampleMethod)1>::~WindowAverageDutyCycle(
        RBX::WindowAverageDutyCycle<RBX::Time::Benchmark> *this)
{
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_first; // rax
  signed __int64 m_size; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v6; // rax
  signed __int64 v7; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v8; // rdi

  m_end = this->interval.average.buffer.m_end;
  m_first = this->interval.average.buffer.m_first;
  m_size = this->interval.average.buffer.m_size;
  m_buff = this->interval.average.buffer.m_buff;
  if ( m_end - m_first <= m_size )
    m_size -= m_end - m_buff;
  this->interval.average.buffer.m_first = &m_first[m_size];
  if ( m_buff )
    operator delete(m_buff);
  v6 = this->time.buffer.m_first;
  v7 = this->time.buffer.m_size;
  v8 = this->time.buffer.m_buff;
  if ( this->time.buffer.m_end - v6 <= v7 )
    v7 -= this->time.buffer.m_end - this->time.buffer.m_buff;
  this->time.buffer.m_first = &v6[v7];
  if ( v8 )
    operator delete(v8);
}


// Address: 0x27bfe90 | Name: _ZN3RBX23RunningAverageDutyCycleILNS_4Time12SampleMethodE1EED2Ev
void __fastcall RBX::RunningAverageDutyCycle<(RBX::Time::SampleMethod)1>::~RunningAverageDutyCycle(
        RBX::RunningAverageDutyCycle<RBX::Time::Benchmark> *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  pi = this->interval.average.buffer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->time.buffer.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x27bff80 | Name: _ZN3RBX14RunningAverageIddEC2Eddj
void __fastcall RBX::RunningAverage<double,double>::RunningAverage(
        RBX::RunningAverage<double,double> *this,
        double a2,
        double lerp,
        double initialValue,
        unsigned int bufferSize)
{
  boost::circular_buffer<double,std::allocator<double> > *v5; // r15
  double *v6; // rax
  __m128i v7; // xmm0
  volatile signed __int32 *v8; // xmm0_8
  __m128i v9; // [rsp+0h] [rbp-38h] BYREF

  this->buffer = 0;
  this->lerp = a2;
  this->lastSampleValue = lerp;
  this->averageValue = lerp;
  this->averageVariance = 0.0;
  this->firstTime = 1;
  if ( bufferSize )
  {
    v5 = (boost::circular_buffer<double,std::allocator<double> > *)operator new(0x30u);
    v5->m_size = 0;
    v6 = (double *)operator new(8LL * bufferSize);
    v5->m_buff = v6;
    v5->m_end = &v6[bufferSize];
    v5->m_last = v6;
    v5->m_first = v6;
    boost::shared_ptr<boost::circular_buffer<double,std::allocator<double>>>::shared_ptr<boost::circular_buffer<double,std::allocator<double>>>(
      (boost::shared_ptr<boost::circular_buffer<double,std::allocator<double> > > *)&v9,
      v5);
    v7 = _mm_loadu_si128((const __m128i *)this);
    this->buffer = (boost::shared_ptr<boost::circular_buffer<double,std::allocator<double> > >)v9;
    v9 = v7;
    v8 = (volatile signed __int32 *)_mm_shuffle_epi32(v7, 78).m128i_u64[0];
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v8 + 16LL))(v8, *(double *)&v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
}


// Address: 0x27c0290 | Name: _ZN3RBX25WindowAverageTimeIntervalILNS_4Time12SampleMethodE1EE6sampleEv
void __fastcall RBX::WindowAverageTimeInterval<(RBX::Time::SampleMethod)1>::sample(
        RBX::WindowAverageTimeInterval<RBX::Time::Benchmark> *this)
{
  bool firstTime; // bl
  RBX::Time v3; // xmm0_8
  double v4; // xmm2_8
  double v5; // xmm0_8
  double *m_buff; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rsi
  boost::circular_buffer<double,std::allocator<double> >::pointer v12; // rdx
  double *v13; // rdx

  firstTime = this->firstTime;
  v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
  if ( firstTime )
  {
    this->timer.start.sec = v3.sec;
    this->firstTime = 0;
    return;
  }
  v4 = v3.sec - this->timer.start.sec;
  this->timer.start.sec = v3.sec;
  v5 = this->currentWindow.sec + v4;
  this->currentWindow.sec = v5;
  m_buff = this->average.buffer.m_buff;
  m_end = this->average.buffer.m_end;
  v8 = (char *)m_end - (char *)m_buff;
  v9 = m_end - m_buff;
  m_size = this->average.buffer.m_size;
  if ( v9 == m_size )
  {
    if ( this->maxWindow.sec <= v5 )
    {
      this->currentWindow.sec = v5 - *this->average.buffer.m_first;
      goto LABEL_12;
    }
    boost::circular_buffer<double,std::allocator<double>>::set_capacity(&this->average.buffer, v8 >> 2);
    m_buff = this->average.buffer.m_buff;
    m_end = this->average.buffer.m_end;
    m_size = this->average.buffer.m_size;
    v8 = (char *)m_end - (char *)m_buff;
    v9 = m_end - m_buff;
  }
  if ( v9 != m_size )
  {
    m_last = this->average.buffer.m_last;
    *m_last++ = v4;
    this->average.buffer.m_last = m_last;
    if ( m_last == m_end )
      this->average.buffer.m_last = m_buff;
    this->average.buffer.m_size = m_size + 1;
    return;
  }
LABEL_12:
  if ( v8 )
  {
    v12 = this->average.buffer.m_last;
    *v12 = v4;
    v13 = v12 + 1;
    this->average.buffer.m_last = v13;
    if ( v13 == m_end )
    {
      this->average.buffer.m_last = m_buff;
      this->average.buffer.m_first = m_buff;
    }
    else
    {
      this->average.buffer.m_first = v13;
    }
  }
}


// Address: 0x27c37e0 | Name: _ZN3RBX23RunningAverageDutyCycleILNS_4Time12SampleMethodE2EED2Ev
void __fastcall RBX::RunningAverageDutyCycle<(RBX::Time::SampleMethod)2>::~RunningAverageDutyCycle(
        RBX::RunningAverageDutyCycle<RBX::Time::Precise> *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  pi = this->interval.average.buffer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->time.buffer.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


