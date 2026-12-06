// Address: 0x1269540 | Name: _ZN3RBX18ContentProviderJobC2EN5boost10shared_ptrINS_9DataModelEEEPKcNS1_8functionIFNS_23TaskSchedulerStepResultENSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS2_IKSF_EEEEENS7_IFvSF_EEE
void __fastcall RBX::ContentProviderJob::ContentProviderJob(
        RBX::ContentProviderJob *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        const char *name,
        __int64 *a4)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v7; // rdx
  boost::detail::sp_counted_base *v8; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v9; // r8
  boost::detail::sp_counted_base *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  RBX::JobPriority v13; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+8h] [rbp-30h] BYREF

  pi = dataModel.pn.pi_;
  v7 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)dataModel.px + 128LL);
  if ( !*(_QWORD *)dataModel.px )
    v7 = 0;
  arbiter.px = v7;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)dataModel.px + 1);
  arbiter.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  v9.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v9.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, (const char *)pi, None, 0, v9, v13);
  v10 = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  *(_QWORD *)this = off_28A4970;
  *((_QWORD *)this + 58) = 0;
  v11 = *(_QWORD *)name;
  if ( *(_QWORD *)name )
  {
    *((_QWORD *)this + 58) = v11;
    if ( (v11 & 1) != 0 )
    {
      *((_QWORD *)this + 61) = *((_QWORD *)name + 3);
      *(_OWORD *)((char *)this + 472) = *(_OWORD *)(name + 8);
    }
    else
    {
      (*(void (__fastcall **)(const char *, char *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        name + 8,
        (char *)this + 472,
        0);
    }
  }
  *((_QWORD *)this + 62) = 0;
  v12 = *a4;
  if ( *a4 )
  {
    *((_QWORD *)this + 62) = v12;
    if ( (v12 & 1) != 0 )
    {
      *((_QWORD *)this + 65) = a4[3];
      *(_OWORD *)((char *)this + 504) = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, char *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, (char *)this + 504, 0);
    }
  }
  *((_BYTE *)this + 528) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_DWORD *)this + 146) = 0;
  *((_DWORD *)this + 148) = 0;
}


// Address: 0x1269770 | Name: _ZN3RBX18ContentProviderJob16setExecutionModeENS0_13ExecutionModeE
void __fastcall RBX::ContentProviderJob::setExecutionMode(
        RBX::ContentProviderJob *this,
        RBX::ContentProviderJob::ExecutionMode execMode)
{
  *((_DWORD *)this + 148) = execMode;
}


// Address: 0x1269780 | Name: _ZN3RBX18ContentProviderJob5abortEv
void __fastcall RBX::ContentProviderJob::abort(RBX::ContentProviderJob *this)
{
  *((_BYTE *)this + 528) = 1;
}


// Address: 0x1269790 | Name: _ZN3RBX18ContentProviderJob7addTaskERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_17HttpRequestResultEPNS1_13basic_istreamIcS4_EEN5boost10shared_ptrIS8_EE
void __fastcall RBX::ContentProviderJob::addTask(
        RBX::ContentProviderJob *this,
        const std::string *id,
        __int64 result,
        std::istream *filestream,
        boost::shared_ptr<const std::string > data)
{
  __m128i *px; // rbx
  std::string *v7; // rbp
  boost::shared_ptr<const std::string > v8; // xmm0
  volatile signed __int32 *v9; // xmm0_8
  volatile signed __int32 *v10; // rbp
  void *v11; // rcx
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  int v14; // eax
  volatile signed __int32 *v15; // rbx
  boost::shared_ptr<const std::string > v16; // [rsp+20h] [rbp-148h] BYREF
  __int128 v17; // [rsp+30h] [rbp-138h] BYREF
  void *v18[2]; // [rsp+40h] [rbp-128h]
  volatile signed __int32 *v19; // [rsp+50h] [rbp-118h]
  __int128 v20; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v22; // [rsp+98h] [rbp-D0h]
  _QWORD v23[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v24; // [rsp+130h] [rbp-38h]

  px = (__m128i *)data.px;
  if ( (_DWORD)result == 1 )
  {
    if ( !*(_QWORD *)data.px )
    {
      v23[0] = &off_2876B60;
      std::ios_base::init((std::ios_base *)v23, (char *)&v17 + 8);
      v23[17] = 0;
      v24 = -1;
      *(_QWORD *)&v17 = &off_2876AC8;
      v23[0] = off_2876AF0;
      std::streambuf::basic_streambuf((char *)&v17 + 8);
      *((_QWORD *)&v17 + 1) = &off_28753A8;
      *(_OWORD *)ptr = 0;
      v20 = 0;
      v22 = 16;
      std::ostream::operator<<(&v17, *(_QWORD *)((char *)filestream + *(_QWORD *)(*(_QWORD *)filestream - 24LL) + 40));
      v7 = (std::string *)operator new(0x18u);
      std::stringbuf::str((__int64)v7, (__int64)&v17 + 8);
      boost::shared_ptr<std::string const>::shared_ptr<std::string>(&v16, v7);
      v8 = (boost::shared_ptr<const std::string >)_mm_loadu_si128(px);
      *(boost::shared_ptr<const std::string > *)px = v16;
      v16 = v8;
      v9 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v8, 78).m128i_u64[0];
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v9 + 16LL))(v9, *(double *)&v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      *(_QWORD *)&v17 = &off_2876AC8;
      v23[0] = off_2876AF0;
      *((_QWORD *)&v17 + 1) = &off_28753A8;
      if ( (v20 & 1) != 0 )
        operator delete(ptr[0]);
      std::streambuf::~streambuf((char *)&v17 + 8);
      std::ostream::~ostream(&v17, ::data);
      std::ios::~ios(v23);
    }
  }
  else
  {
    v10 = (volatile signed __int32 *)*((_QWORD *)data.px + 1);
    *(_OWORD *)data.px = 0;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, __int64, std::istream *, boost::shared_ptr<const std::string >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
          v10,
          id,
          result,
          filestream,
          data.px,
          data.pn.pi_);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
  *(_OWORD *)v18 = 0;
  v17 = 0;
  v19 = 0;
  std::string::operator=((soap *)&v17, (int)id, result, filestream, (size_t)data.px, data.pn.pi_);
  v11 = (void *)px->m128i_i64[0];
  v12 = px->m128i_i64[1];
  if ( v12 )
    _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
  v18[1] = v11;
  v13 = v19;
  v19 = (volatile signed __int32 *)v12;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = *((_DWORD *)this + 148);
  if ( v14 )
  {
    if ( v14 == 1 )
      RBX::ContentProviderJob::processTask(this, (const RBX::ContentProviderJob::ContentProviderTask *)&v17);
  }
  else
  {
    rbx::safe_queue<RBX::ContentProviderJob::ContentProviderTask>::push(
      (rbx::safe_queue<RBX::ContentProviderJob::ContentProviderTask> *)((char *)this + 536),
      (const RBX::ContentProviderJob::ContentProviderTask *)&v17);
  }
  v15 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( (v17 & 1) != 0 )
    operator delete(v18[0]);
}


// Address: 0x1269c20 | Name: _ZN3RBX18ContentProviderJob11processTaskERKNS0_19ContentProviderTaskE
RBX::TaskSchedulerStepResult __fastcall RBX::ContentProviderJob::processTask(
        RBX::ContentProviderJob *this,
        const RBX::ContentProviderJob::ContentProviderTask *task)
{
  char *v2; // rdi
  volatile signed __int32 *v3; // rax
  int v4; // ebp
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-60h]
  _BYTE v9[16]; // [rsp+28h] [rbp-40h] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]

  std::string::basic_string(v9, task);
  v2 = (char *)this + 464;
  v7 = *((_QWORD *)task + 3);
  v3 = (volatile signed __int32 *)*((_QWORD *)task + 4);
  v8 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  v4 = boost::function2<RBX::TaskSchedulerStepResult,std::string,boost::shared_ptr<std::string const>>::operator()(
         v2,
         v9,
         &v7);
  v5 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  return v4 != 0;
}


// Address: 0x1269e00 | Name: _ZN3RBX18ContentProviderJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::ContentProviderJob::stepDataModelJob(
        RBX::ContentProviderJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Time v2; // r8
  RBX::Time v3; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // r13
  unsigned __int64 v6; // rcx
  __int64 v7; // rbp
  void *v8; // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbp
  RBX::Profiler::Token v11; // rbp
  const RBX::TaskScheduler::Job::Stats *v12; // r13
  FLog::Channel v13; // bp
  char *v14; // r14
  __int64 v15; // rbx
  RBX::Time v16; // xmm0_8
  volatile signed __int32 *v17; // rbx
  RBX::Time v19; // [rsp+8h] [rbp-70h]
  __int128 v20; // [rsp+10h] [rbp-68h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-58h]
  volatile signed __int32 *v22; // [rsp+30h] [rbp-48h]
  void *arg1; // [rsp+40h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v20 = 0;
  v22 = 0;
  if ( *((_QWORD *)this + 72) )
  {
    arg1 = (void *)*((_QWORD *)this + 72);
    v19.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    while ( !*((_BYTE *)this + 528)
         && (double)dword_285AF90 > (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v19.sec) * 1000.0 * 1000.0 )
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 146, 1, 0) )
        ;
      if ( !*((_QWORD *)this + 72) )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)this + 146, 0, 1);
        break;
      }
      v4 = *((_QWORD *)this + 71) / 0x66uLL;
      v5 = *(_QWORD *)(*((_QWORD *)this + 68) + 8 * v4);
      v6 = *((_QWORD *)this + 71) % 0x66uLL;
      v7 = 5 * v6;
      std::string::operator=((soap *)&v20, v5 + 40 * v6, v4, (void *)v6, (size_t)v2.sec, (const void *)v3.sec);
      v8 = *(void **)(v5 + 8 * v7 + 24);
      v9 = *(volatile signed __int32 **)(v5 + 8 * v7 + 32);
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      ptr[1] = v8;
      v10 = v22;
      v22 = v9;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      std::deque<RBX::ContentProviderJob::ContentProviderTask>::pop_front((std::deque<RBX::ContentProviderJob::ContentProviderTask> *)((char *)this + 536));
      _InterlockedCompareExchange((volatile signed __int32 *)this + 146, 0, 1);
      if ( !(_BYTE)byte_2A12690 )
      {
        if ( __cxa_guard_acquire(&byte_2A12690) )
        {
          qword_2A12688 = RBX::Profiler::getToken("Content", "processTask", -1);
          __cxa_guard_release(&byte_2A12690);
        }
      }
      v11 = qword_2A12688;
      v12 = (const RBX::TaskScheduler::Job::Stats *)RBX::Profiler::enterRegion(qword_2A12688);
      RBX::ContentProviderJob::processTask(this, (const RBX::ContentProviderJob::ContentProviderTask *)&v20);
      stats = v12;
      RBX::Profiler::leaveRegion(v11, (uint64_t)v12);
    }
    v13 = byte_29FD9C8;
    v14 = (char *)arg1;
    if ( byte_29FD9C8 )
    {
      v15 = *((_QWORD *)this + 72);
      v16.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      stats = (const RBX::TaskScheduler::Job::Stats *)"Content Provider: Ran %d/%d tasks in %d/%d microseconds";
      FLog::FastLog(
        v13,
        "Content Provider: Ran %d/%d tasks in %d/%d microseconds",
        &v14[-v15],
        v14,
        (const void *)(int)((v16.sec - v19.sec) * 1000.0 * 1000.0),
        (const void *)dword_285AF90,
        0);
    }
  }
  v17 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::TaskScheduler::Job::Stats *))(*(_QWORD *)v17 + 16LL))(
        v17,
        stats);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( (v20 & 1) != 0 )
    operator delete(ptr[0]);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x126a150 | Name: _ZN3RBX6Hasher11goldStep2_0Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_0(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // ebx
  uint32_t v6; // eax
  int v7; // r8d
  unsigned __int32 v8; // r11d
  int v9; // r9d
  unsigned __int32 v10; // r10d

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v7 = 0;
    v6 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v7 + __ROL4__(__ROL4__(v5, 15) ^ (rccOffset - *(char *)base), 5);
      v6 = ~*(char *)(base + 1) + v8 + rccOffset + __ROL4__(v6, 10);
      v10 = v6 ^ _byteswap_ulong(__ROL4__(v8, 15) + (rccOffset ^ *(char *)(base + 2)));
      v7 = v9 + _byteswap_ulong(*(char *)(base + 3) + __ROL4__(v7, 15) - rccOffset);
      base += 16LL;
      v5 = v9;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return ((v7 + v10) ^ (v6 - v9)) - nonce;
}


// Address: 0x126bec0 | Name: _GLOBAL__sub_I_ContentProviderJob.cpp
void __cdecl GLOBAL__sub_I_ContentProviderJob_cpp()
{
  qword_2A12660 = (__int64)boost::system::generic_category();
  qword_2A12668 = (__int64)boost::system::generic_category();
  qword_2A12670 = (__int64)boost::system::system_category();
  dword_2A12678 = FLog::RegisterInt("MaxContentProviderRunsPerStep", &dword_285AF70, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1267C = FLog::RegisterInt(
                    "MaxContentProviderRunsAccumulated",
                    &dword_285AF80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A12680 = FLog::RegisterInt(
                    "ContentProviderJobDutyCycleMicroseconds",
                    &dword_285AF90,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


