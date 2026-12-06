// Address: 0x1c2b630 | Name: _ZNK3RBX10VideoFrame8getVideoEv
RBX::VideoFrame *__fastcall RBX::VideoFrame::getVideo(RBX::VideoFrame *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 1416);
  return this;
}


// Address: 0x1c2b650 | Name: _ZN3RBX10VideoFrame8setVideoENS_7VideoIdE
void __fastcall RBX::VideoFrame::setVideo(__int64 a1, const RBX::ContentId *a2)
{
  soap *v3; // r15
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  RBX::VideoStream *v8; // rdi
  volatile signed __int32 *v9; // r12
  __int64 v10; // rax
  _BYTE v11[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v3 = (soap *)(a1 + 1416);
  if ( RBX::operator!=((const RBX::ContentId *)(a1 + 1416), a2) )
  {
    v8 = *(RBX::VideoStream **)(a1 + 1472);
    if ( v8 && stru_2A1B9A0.value )
    {
      if ( RBX::VideoStream::close(v8) && byte_2A9211C )
        FLog::FastLog(byte_2A9211C, "Failed to close video", 0);
      RBX::Soundscape::SoundServiceClient::disconnectSoundService(*(RBX::Soundscape::SoundServiceClient **)(a1 + 1472));
      v9 = *(volatile signed __int32 **)(a1 + 1480);
      *(_OWORD *)(a1 + 1472) = 0;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A92180);
      if ( *(_BYTE *)(a1 + 1440) )
      {
        std::string::basic_string(v11, v3);
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)(a1 + 1352), (__int64)v11);
        if ( (v11[0] & 1) != 0 )
          operator delete(ptr);
      }
      std::mutex::lock(&stru_2A92530);
      v10 = *(_QWORD *)(a1 + 1592);
      if ( (*(_BYTE *)v10 & 1) != 0 )
      {
        **(_BYTE **)(v10 + 16) = 0;
        *(_QWORD *)(v10 + 8) = 0;
      }
      else
      {
        *(_WORD *)v10 = 0;
      }
      std::mutex::unlock(&stru_2A92530);
    }
    std::string::operator=(v3, (int)a2, v4, v5, v6, v7);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A92128);
  }
}


// Address: 0x1c2b7f0 | Name: _ZNK3RBX10VideoFrame10getPlayingEv
bool __fastcall RBX::VideoFrame::getPlaying(const RBX::VideoFrame *this)
{
  return *((_BYTE *)this + 1440);
}


// Address: 0x1c2b800 | Name: _ZN3RBX10VideoFrame19setPlayingFromLocalEb
void __fastcall RBX::VideoFrame::setPlayingFromLocal(RBX::VideoFrame *this, bool value)
{
  char v2; // bp
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v3; // [rsp+0h] [rbp-28h] BYREF

  RBX::VideoFrame::setPlaying(this, value);
  if ( *((_BYTE *)this + 1625) )
  {
    v2 = *((_BYTE *)this + 1440);
    v3.target = 0;
    v3.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)((char *)this + qword_2867800), v2);
    RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::VideoFrame::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::VideoFrame::*> *)&qword_28677A0,
      this,
      v2,
      &v3);
  }
}


// Address: 0x1c2b8a0 | Name: _ZN3RBX10VideoFrame24setTimePositionFromLocalEd
void __fastcall RBX::VideoFrame::setTimePositionFromLocal(const RBX::VideoStream **this, double a2, double value)
{
  const RBX::VideoStream *v4; // rdi
  double TimePosition; // xmm0_8
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-20h] BYREF

  RBX::VideoFrame::setTimePosition((RBX::VideoFrame *)this, value);
  if ( *((_BYTE *)this + 1625) )
  {
    v4 = *(this + 184);
    TimePosition = 0.0;
    if ( v4 )
    {
      if ( stru_2A1B9A0.value )
        TimePosition = RBX::VideoStream::getTimePosition(v4);
    }
    options.target = 0;
    options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    rbx::signal<void ()(double)>::operator()(
      (rbx::signal<void (double)> *)((char *)this + qword_2867870),
      TimePosition,
      value);
    RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void ()(double),rbx::remote_signal<void ()(double)>,rbx::remote_signal<void ()(double)> RBX::VideoFrame::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::VideoFrame,void (double),rbx::remote_signal<void (double)>,rbx::remote_signal<void (double)> RBX::VideoFrame::*> *)qword_2867810,
      (RBX::VideoFrame *)this,
      TimePosition,
      &options);
  }
}


// Address: 0x1c2b930 | Name: _ZNK3RBX10VideoFrame9getLoopedEv
bool __fastcall RBX::VideoFrame::getLooped(const RBX::VideoFrame *this)
{
  return *((_BYTE *)this + 1441);
}


// Address: 0x1c2b940 | Name: _ZN3RBX10VideoFrame9setLoopedEb
void __fastcall RBX::VideoFrame::setLooped(RBX::VideoFrame *this, bool value)
{
  if ( value != *((_BYTE *)this + 1441) )
  {
    *((_BYTE *)this + 1441) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A92338);
  }
}


// Address: 0x1c2b990 | Name: _ZNK3RBX10VideoFrame9getVolumeEv
float __fastcall RBX::VideoFrame::getVolume(const RBX::VideoFrame *this)
{
  return *((float *)this + 361);
}


// Address: 0x1c2b9a0 | Name: _ZN3RBX10VideoFrame9setVolumeEf
void __fastcall RBX::VideoFrame::setVolume(RBX::VideoFrame *this, float a2, float value)
{
  float v3; // xmm1_4
  float v4; // xmm0_4
  RBX::VideoStream *v6; // rdi

  v3 = fmaxf(0.0, a2);
  v4 = fminf(10.0, v3);
  if ( v4 != *((float *)this + 361) )
  {
    *((float *)this + 361) = v4;
    v6 = (RBX::VideoStream *)*((_QWORD *)this + 184);
    if ( v6 )
    {
      if ( stru_2A1B9A0.value )
        RBX::VideoStream::setVolume(v6, v4, v3);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A923E8);
  }
}


// Address: 0x1c2ba00 | Name: _ZN3RBX10VideoFrame4playEv
void __fastcall RBX::VideoFrame::play(RBX::VideoFrame *this)
{
  RBX::VideoFrame::setPlaying(this, 1);
}


// Address: 0x1c2ba10 | Name: _ZN3RBX10VideoFrame5pauseEv
void __fastcall RBX::VideoFrame::pause(RBX::VideoFrame *this)
{
  RBX::VideoFrame::setPlaying(this, 0);
}


// Address: 0x1c2ba20 | Name: _ZN3RBX17loadVideoCallbackERKN5boost8weak_ptrINS_10VideoFrame7LoadJobEEERKNS_9ContentIdERKNS_18InstanceIdentifierENS_17HttpRequestResultEPNSt3__113basic_istreamIcNSE_11char_traitsIcEEEERKNS0_10shared_ptrIKNSE_12basic_stringIcSH_NSE_9allocatorIcEEEEEE
void __fastcall RBX::loadVideoCallback(
        const boost::weak_ptr<RBX::VideoFrame::LoadJob> *pendingLoadJobWeak,
        const RBX::ContentId *id,
        const RBX::InstanceIdentifier *instanceIdentifier,
        RBX::HttpRequestResult result,
        std::istream *stream,
        const boost::shared_ptr<const std::string > *response)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  _QWORD *px; // r15
  boost::shared_ptr<const std::string >::element_type *v13; // rax
  boost::detail::sp_counted_base *v14; // rcx
  volatile signed __int32 *v15; // rbp
  const char *v16; // r14
  boost::detail::sp_if_not_array<std::string >::type v17; // rax
  volatile signed __int32 *v18; // rbp
  __int128 v20; // [rsp+10h] [rbp-58h]
  std::istreambuf_iterator<char> v21; // [rsp+28h] [rbp-40h] BYREF
  std::istreambuf_iterator<char> args; // [rsp+30h] [rbp-38h] BYREF

  std::mutex::lock(&stru_2A92530);
  pi = pendingLoadJobWeak->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v11 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v11 == use_count )
      {
        px = pendingLoadJobWeak->px;
        if ( !pendingLoadJobWeak->px )
          goto LABEL_16;
        if ( RBX::operator==((const RBX::ContentId *)px, id) )
        {
          if ( result == RBX::HttpRequestResult::Http_Succeeded )
          {
            v13 = response->px;
            if ( response->px )
            {
              v14 = response->pn.pi_;
              if ( v14 )
                _InterlockedAdd(&v14->use_count_, 1u);
              px[3] = v13;
              v15 = (volatile signed __int32 *)px[4];
              px[4] = v14;
              if ( v15 )
              {
                if ( !_InterlockedSub(v15 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                  if ( !_InterlockedSub(v15 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                }
              }
            }
            else if ( stream )
            {
              args.__sbuf_ = 0;
              v21.__sbuf_ = *(std::istreambuf_iterator<char>::streambuf_type **)((char *)stream
                                                                               + *(_QWORD *)(*(_QWORD *)stream - 24LL)
                                                                               + 40);
              v17 = boost::make_shared<std::string,std::istreambuf_iterator<char>,std::istreambuf_iterator<char>&>(
                      &v21,
                      &args);
              v18 = (volatile signed __int32 *)px[4];
              *(_OWORD *)(px + 3) = v20;
              if ( v18 )
              {
                if ( !_InterlockedSub(v18 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, std::istreambuf_iterator<char> *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
                    v18,
                    &v21,
                    v17.pn.pi_);
                  if ( !_InterlockedSub(v18 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
                }
              }
            }
            else
            {
              RBX::logVideoLoadError(id, instanceIdentifier, "Request failed, no data");
            }
          }
          else
          {
            RBX::logVideoLoadError(id, instanceIdentifier, "Request failed");
          }
        }
        goto LABEL_21;
      }
    }
  }
  pi = 0;
LABEL_16:
  if ( byte_2A92114 )
  {
    if ( (*(_BYTE *)id & 1) != 0 )
      v16 = (const char *)*((_QWORD *)id + 2);
    else
      v16 = (char *)id + 1;
    FLog::FastLogS(byte_2A92114, "Abandoning video %s because VideoFrame is dead", v16);
  }
LABEL_21:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::mutex::unlock(&stru_2A92530);
}


// Address: 0x1c2bca0 | Name: _ZN3RBXL17logVideoLoadErrorERKNS_9ContentIdERKNS_18InstanceIdentifierEPKc
void __fastcall RBX::logVideoLoadError(
        const RBX::ContentId *id,
        const RBX::InstanceIdentifier *instanceIdentifier,
        const char *error)
{
  const char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  size_t v9; // rax
  size_t v10; // rbx
  char *v11; // r12
  size_t v12; // rbp
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  __int128 v15; // [rsp+0h] [rbp-88h] BYREF
  void *v16; // [rsp+10h] [rbp-78h]
  __int128 dest; // [rsp+20h] [rbp-68h] BYREF
  void *v18; // [rsp+30h] [rbp-58h]
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  v19 = 0;
  ptr = 0;
  strcpy((char *)&v19, "\nVideo");
  if ( (*(_BYTE *)id & 1) != 0 )
    v4 = (const char *)*((_QWORD *)id + 2);
  else
    v4 = (char *)id + 1;
  dest = 0;
  v18 = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_25:
    std::__basic_string_common<true>::__throw_length_error(&v15);
    v14 = v13;
    if ( (dest & 1) != 0 )
    {
      operator delete(v18);
      if ( (v19 & 1) == 0 )
LABEL_27:
        _Unwind_Resume(v14);
    }
    else if ( (v19 & 1) == 0 )
    {
      goto LABEL_27;
    }
    operator delete(ptr);
    _Unwind_Resume(v14);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    v18 = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  v15 = 0;
  v16 = 0;
  v9 = strlen(error);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_25;
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    v16 = v11;
    *(_QWORD *)&v15 = v12 | 1;
    *((_QWORD *)&v15 + 1) = v10;
    goto LABEL_15;
  }
  LOBYTE(v15) = 2 * v9;
  v11 = (char *)&v15 + 1;
  if ( v9 )
LABEL_15:
    memcpy(v11, error, v10);
  v11[v10] = 0;
  RBX::StandardOut::printAssetLoadErrorWithIdentifierLink(
    (const std::string *)&v19,
    instanceIdentifier,
    (const std::string *)&dest,
    (const std::string *)&v15);
  if ( (v15 & 1) != 0 )
  {
    operator delete(v16);
    if ( (dest & 1) == 0 )
    {
LABEL_18:
      if ( (v19 & 1) == 0 )
        return;
      goto LABEL_19;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v18);
  if ( (v19 & 1) != 0 )
LABEL_19:
    operator delete(ptr);
}


// Address: 0x1c2bed0 | Name: _ZN3RBX10VideoFrame10setPlayingEb
void __fastcall RBX::VideoFrame::setPlaying(RBX::VideoFrame *this, bool value)
{
  RBX::VideoStream *v3; // rdi
  const char *v4; // r14
  const char *v5; // r14
  size_t v6; // rax
  size_t v7; // r15
  char *v8; // r13
  size_t v9; // rbp
  void *v10; // rdi
  size_t v11; // rax
  size_t v12; // r15
  char *v13; // r13
  size_t v14; // rbp
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 dest; // [rsp+20h] [rbp-48h] BYREF
  void *v20; // [rsp+30h] [rbp-38h]

  if ( value != *((_BYTE *)this + 1440) )
  {
    *((_BYTE *)this + 1440) = value;
    v3 = (RBX::VideoStream *)*((_QWORD *)this + 184);
    if ( !v3 || !stru_2A1B9A0.value )
      goto LABEL_28;
    RBX::VideoStream::setPlaying(v3, value);
    if ( *((_BYTE *)this + 1440) )
    {
      if ( (*((_BYTE *)this + 1416) & 1) != 0 )
        v4 = (const char *)*((_QWORD *)this + 179);
      else
        v4 = (char *)this + 1417;
      dest = 0;
      v20 = 0;
      v6 = strlen(v4);
      if ( v6 < 0xFFFFFFFFFFFFFFF0LL )
      {
        v7 = v6;
        if ( v6 >= 0x17 )
        {
          v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v8 = (char *)operator new(v9);
          v20 = v8;
          *(_QWORD *)&dest = v9 | 1;
          *((_QWORD *)&dest + 1) = v7;
        }
        else
        {
          LOBYTE(dest) = 2 * v6;
          v8 = (char *)&dest + 1;
          if ( !v6 )
          {
LABEL_16:
            v8[v7] = 0;
            rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 170, (__int64)&dest);
            if ( (dest & 1) != 0 )
            {
              v10 = v20;
LABEL_27:
              operator delete(v10);
              goto LABEL_28;
            }
            goto LABEL_28;
          }
        }
        memcpy(v8, v4, v7);
        goto LABEL_16;
      }
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_31:
      std::__basic_string_common<true>::__throw_length_error(&v17);
      v16 = v15;
      if ( (v17 & 1) != 0 )
        operator delete(ptr);
      _Unwind_Resume(v16);
    }
    if ( (*((_BYTE *)this + 1416) & 1) != 0 )
      v5 = (const char *)*((_QWORD *)this + 179);
    else
      v5 = (char *)this + 1417;
    v17 = 0;
    ptr = 0;
    v11 = strlen(v5);
    if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_31;
    v12 = v11;
    if ( v11 >= 0x17 )
    {
      v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v13 = (char *)operator new(v14);
      ptr = v13;
      *(_QWORD *)&v17 = v14 | 1;
      *((_QWORD *)&v17 + 1) = v12;
    }
    else
    {
      LOBYTE(v17) = 2 * v11;
      v13 = (char *)&v17 + 1;
      if ( !v11 )
      {
LABEL_25:
        v13[v12] = 0;
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 169, (__int64)&v17);
        if ( (v17 & 1) != 0 )
        {
          v10 = ptr;
          goto LABEL_27;
        }
LABEL_28:
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A921D8);
        return;
      }
    }
    memcpy(v13, v5, v12);
    goto LABEL_25;
  }
}


// Address: 0x1c2c110 | Name: _ZN3RBX10VideoFrame15setTimePositionEd
void __fastcall RBX::VideoFrame::setTimePosition(RBX::Instance *this, double a2, double value)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  const RBX::VideoStream *v6; // rdi
  bool v7; // al
  double TimePosition; // xmm1_8
  double v9; // xmm0_8

  if ( !(_BYTE)byte_2A92560 && __cxa_guard_acquire(&byte_2A92560) )
  {
    qword_2A92558 = RBX::Profiler::getToken("Video", "setTimePosition", -1);
    __cxa_guard_release(&byte_2A92560);
  }
  v4 = qword_2A92558;
  v5 = RBX::Profiler::enterRegion(qword_2A92558);
  v6 = (const RBX::VideoStream *)*((_QWORD *)this + 184);
  v7 = stru_2A1B9A0.value;
  TimePosition = 0.0;
  if ( v6 && stru_2A1B9A0.value )
  {
    TimePosition = RBX::VideoStream::getTimePosition(v6);
    v6 = (const RBX::VideoStream *)*((_QWORD *)this + 184);
    v7 = stru_2A1B9A0.value;
  }
  if ( v6 && v7 )
  {
    if ( (unsigned int)RBX::VideoStream::setTimePosition(v6, a2, TimePosition) )
    {
      if ( byte_2A9211C )
        FLog::FastLog(byte_2A9211C, "Failed to set TimePosition", 0);
      goto LABEL_16;
    }
    v6 = (const RBX::VideoStream *)*((_QWORD *)this + 184);
    v7 = stru_2A1B9A0.value;
  }
  v9 = 0.0;
  if ( v6 && v7 )
    v9 = RBX::VideoStream::getTimePosition(v6);
  if ( TimePosition != v9 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A92288);
LABEL_16:
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x1c2c290 | Name: _ZN3RBX10VideoFrame17onServiceProviderEPNS_15ServiceProviderES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::VideoFrame::onServiceProvider(
        RBX::VideoFrame *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v6; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rsi
  const RBX::ServiceProvider *v10; // rsi
  RBX::Soundscape::SoundServiceClient *v11; // rdi
  RBX::ServiceProvider *v12; // rsi
  RBX::VideoJob *v13; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // rdi
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  RBX::Soundscape::SoundService **v20; // rax
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> v22; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Job> job; // [rsp+20h] [rbp-38h] BYREF

  if ( stru_2A1B9A0.value )
  {
    job.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 201);
    v5 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 202);
    job.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    v6.px = &job;
    RBX::TaskScheduler::removeBlocking(v6);
    pi = job.pn.pi_;
    if ( job.pn.pi_ )
    {
      if ( !_InterlockedSub(&job.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 202);
    *(_OWORD *)((char *)this + 1608) = 0;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( v9 )
    {
      if ( RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v10)->px )
      {
        v11 = (RBX::Soundscape::SoundServiceClient *)*((_QWORD *)this + 184);
        if ( v11 )
          RBX::Soundscape::SoundServiceClient::disconnectSoundService(v11);
      }
    }
  }
  RBX::GuiObject::onServiceProvider((RBX::GuiObject *)this, v12, newProvider);
  if ( newProvider && stru_2A1B9A0.value )
  {
    v13 = (RBX::VideoJob *)operator new(0x1D8u);
    RBX::VideoJob::VideoJob(v13, this);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v13;
    pn[1].pi_ = 0;
    v14.pn.pi_ = (boost::detail::sp_counted_base *)v13;
    boost::detail::sp_pointer_construct<RBX::VideoJob,RBX::VideoJob>(
      (boost::shared_ptr<RBX::VideoJob> *)pn,
      v13,
      &pn[1]);
    v15 = *(_OWORD *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    v16 = (volatile signed __int32 *)*((_QWORD *)this + 202);
    *(_OWORD *)((char *)this + 1608) = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v17 = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    v22.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*((_QWORD *)this + 201);
    v18 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 202);
    v22.pn.pi_ = v18;
    if ( v18 )
      _InterlockedAdd(&v18->use_count_, 1u);
    v14.px = &v22;
    RBX::TaskScheduler::add(v14);
    v19 = v22.pn.pi_;
    if ( v22.pn.pi_ )
    {
      if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( *((_QWORD *)this + 184) )
    {
      v20 = (RBX::Soundscape::SoundService **)RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(newProvider);
      RBX::Soundscape::SoundServiceClient::connectSoundService(
        *((RBX::Soundscape::SoundServiceClient **)this + 184),
        *v20);
    }
  }
}


// Address: 0x1c2c5b0 | Name: _ZN3RBX26InstanceIsChildOfWorkspaceEPNS_8InstanceE
bool __fastcall RBX::InstanceIsChildOfWorkspace(RBX::Instance *inst)
{
  RBX::Instance *v1; // r15
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !inst )
    return 0;
  v1 = inst;
  parent = inst->parent;
  for ( i = inst; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)i)->px;
  if ( !px )
    return 0;
  while ( 1 )
  {
    v1 = v1->parent;
    if ( v1 == px )
      break;
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x1c2c650 | Name: _ZN3RBX24InstanceIsChildOfPlayersEPNS_8InstanceE
bool __fastcall RBX::InstanceIsChildOfPlayers(RBX::Instance *inst)
{
  RBX::Instance *v1; // r15
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !inst )
    return 0;
  v1 = inst;
  parent = inst->parent;
  for ( i = inst; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)i)->px;
  if ( !px )
    return 0;
  while ( 1 )
  {
    v1 = v1->parent;
    if ( v1 == px )
      break;
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x1c2c6f0 | Name: _ZN3RBX10VideoFrame17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::VideoFrame::onAncestorChanged(RBX::VideoFrame *this, const RBX::AncestorChanged *event)
{
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // r13
  RBX::VideoFrame *v5; // rax
  RBX::VideoFrame *v6; // rbp
  __int64 v7; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::VideoFrame *v9; // rax
  RBX::VideoFrame *v10; // rbp
  __int64 v11; // r14
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::VideoFrame *v14; // rcx
  RBX::VideoFrame *v15; // rax
  RBX::VideoFrame *v16; // rbp
  __int64 v17; // r14
  RBX::Reflection::ClassDescriptor *v18; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v19; // rax
  RBX::VideoFrame *v20; // rcx
  int v21; // ebp
  bool isCloudEdit; // al
  unsigned int v23; // r12d
  unsigned int v24; // r13d
  void *v25; // rbp
  rbx::signals::slot_base *p; // rdi
  unsigned int v27; // r15d
  void *v28; // rbp
  rbx::signals::slot_base *v29; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  rbx::signals::connection *v31; // [rsp+10h] [rbp-38h]

  RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, event);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 181);
  v31 = (rbx::signals::connection *)((char *)this + 1456);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 182);
  *((_BYTE *)this + 1624) = 0;
  v3 = RBX::DataModel::get(event->newParent);
  if ( !this )
    goto LABEL_12;
  v4 = v3;
  v5 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::VideoFrame *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && v4
    && event->newParent )
  {
    v9 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
    if ( v9 )
    {
      do
      {
        v10 = v9;
        v9 = (RBX::VideoFrame *)*((_QWORD *)v9 + 11);
      }
      while ( v9 );
    }
    else
    {
      v10 = this;
    }
    v11 = *((_QWORD *)v10 + 3);
    v12 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v10)->px;
      if ( px )
      {
        v14 = this;
        while ( 1 )
        {
          v14 = (RBX::VideoFrame *)*((_QWORD *)v14 + 11);
          if ( v14 == (RBX::VideoFrame *)px )
            break;
          if ( !v14 )
            goto LABEL_22;
        }
        *((_BYTE *)this + 1624) = 1;
      }
    }
LABEL_22:
    v15 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
    if ( v15 )
    {
      do
      {
        v16 = v15;
        v15 = (RBX::VideoFrame *)*((_QWORD *)v15 + 11);
      }
      while ( v15 );
    }
    else
    {
      v16 = this;
    }
    v17 = *((_QWORD *)v16 + 3);
    v18 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                              + 364) )
    {
      v19 = RBX::ServiceProvider::refByClass<RBX::Players>(v16)->px;
      if ( v19 )
      {
        v20 = this;
        while ( 1 )
        {
          v20 = (RBX::VideoFrame *)*((_QWORD *)v20 + 11);
          if ( v20 == (RBX::VideoFrame *)v19 )
            break;
          if ( !v20 )
            goto LABEL_33;
        }
        *((_BYTE *)this + 1624) = 1;
      }
    }
LABEL_33:
    v21 = *((_DWORD *)v4 + 492);
    isCloudEdit = RBX::Players::isCloudEdit(event->newParent);
    *((_BYTE *)this + 1625) = isCloudEdit || v21 == 2;
    if ( v21 == 1 || isCloudEdit )
    {
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 174);
      v23 = dword_2CE45C8;
      v24 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v25 = operator new(0x30u);
      *(_QWORD *)v25 = 0x100000000LL;
      *((_QWORD *)v25 + 1) = rbx::signals::slot_with_functor<RBX::VideoFrame::onAncestorChanged(RBX::AncestorChanged const&)::$_0,bool>::do_call;
      *((_QWORD *)v25 + 2) = rbx::signals::slot_with_functor<RBX::VideoFrame::onAncestorChanged(RBX::AncestorChanged const&)::$_0,bool>::do_dtor;
      *((_QWORD *)v25 + 3) = 0;
      *((_QWORD *)v25 + 4) = (char *)this + 1384;
      *((_QWORD *)v25 + 5) = this;
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 173, (rbx::signals::slot_base *)v25);
      con.weak_slot.p_ = (rbx::signals::slot_base *)v25;
      _InterlockedAdd((volatile signed __int32 *)v25 + 1, 1u);
      RBX::Memory::setCurrentCategory(v24);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 181, &con);
      p = con.weak_slot.p_;
      if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 176);
      v27 = RBX::Memory::setCurrentCategory(v23);
      v28 = operator new(0x30u);
      *(_QWORD *)v28 = 0x100000000LL;
      *((_QWORD *)v28 + 1) = rbx::signals::slot_with_functor<RBX::VideoFrame::onAncestorChanged(RBX::AncestorChanged const&)::$_1,double>::do_call;
      *((_QWORD *)v28 + 2) = rbx::signals::slot_with_functor<RBX::VideoFrame::onAncestorChanged(RBX::AncestorChanged const&)::$_1,double>::do_dtor;
      *((_QWORD *)v28 + 3) = 0;
      *((_QWORD *)v28 + 4) = (char *)this + 1400;
      *((_QWORD *)v28 + 5) = this;
      rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 175, (rbx::signals::slot_base *)v28);
      con.weak_slot.p_ = (rbx::signals::slot_base *)v28;
      _InterlockedAdd((volatile signed __int32 *)v28 + 1, 1u);
      RBX::Memory::setCurrentCategory(v27);
      rbx::signals::connection::operator=(v31, &con);
      v29 = con.weak_slot.p_;
      if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
        operator delete(v29);
    }
  }
  else
  {
LABEL_12:
    *((_BYTE *)this + 1625) = 0;
  }
  RBX::VideoFrame::synchronize3DSound(this);
}


// Address: 0x1c2caa0 | Name: _ZN3RBX10VideoFrame18synchronize3DSoundEv
void __fastcall RBX::VideoFrame::synchronize3DSound(RBX::VideoFrame *this)
{
  __int64 v1; // xmm2_8
  float v2; // xmm3_4
  __int64 v3; // r14
  __int64 *v4; // rbx
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v7; // rbx
  const RBX::PartInstance *v8; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v10; // bl
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Vector3 v13; // 0:kr00_12.12

  if ( *((_QWORD *)this + 184) && stru_2A1B9A0.value )
  {
    v3 = *((_QWORD *)this + 11);
    if ( !v3 )
      goto LABEL_12;
    v4 = (__int64 *)((char *)this + 88);
    while ( 1 )
    {
      v5 = *(_QWORD *)(v3 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v7 = *v4;
      v3 = *(_QWORD *)(v7 + 88);
      v4 = (__int64 *)(v7 + 88);
      if ( !v3 )
        goto LABEL_12;
    }
    v8 = *(const RBX::PartInstance **)(v3 + 88);
    if ( v8 )
    {
      descriptor = v8->descriptor;
      v10 = 0;
      v11 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364) )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v8);
        *(_QWORD *)&v13.x = v1;
        v13.z = v2;
        RBX::VideoStream::set3DPosition(
          *((RBX::VideoStream **)this + 184),
          (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
          CoordinateFrame->translation.z,
          v13);
        v10 = 1;
      }
    }
    else
    {
LABEL_12:
      v10 = 0;
    }
    RBX::VideoStream::setAudioIs3D(*((RBX::VideoStream **)this + 184), v10);
  }
}


// Address: 0x1c2cba0 | Name: _ZN3RBX10VideoFrame4stepEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::VideoFrame::step(RBX::VideoFrame *this)
{
  double v1; // xmm1_8
  RBX::Profiler::Token v3; // r15
  _BYTE *v4; // r12
  const char *v5; // rsi
  FLog::Channel v6; // bl
  int v7; // eax
  RBX::VideoFrame *v8; // rax
  RBX::VideoFrame *v9; // rbp
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::VideoStream *v13; // rdi
  unsigned __int64 v14; // rax
  const char *v15; // r12
  boost::detail::sp_if_not_array<RBX::VideoStream>::type v16; // rax
  size_t v17; // r8
  const void *v18; // r9
  __int128 v19; // xmm0
  volatile signed __int32 *v20; // rbp
  RBX::VideoStream *v21; // rdi
  boost::shared_ptr<const std::string >::element_type *v22; // rcx OVERLAPPED
  boost::shared_ptr<const std::string > *p_videoData; // rdx
  int v24; // r12d
  boost::detail::sp_counted_base *pi; // rbp
  int v26; // r12d
  volatile signed __int32 *v27; // rbp
  const char *v28; // r12
  size_t v29; // rax
  size_t v30; // rbx
  char *v31; // rax
  size_t v32; // rbp
  char *v33; // rbp
  void *v34; // rdi
  size_t v35; // rax
  size_t v36; // rbx
  char *v37; // rax
  size_t v38; // rbp
  char *v39; // rbp
  float v40; // xmm4_4
  FLog::Channel v41; // bp
  const RBX::VideoStream *v42; // rdi
  struct _Unwind_Exception *v43; // rax
  struct _Unwind_Exception *v44; // rbx
  __int128 v45; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int128 dest; // [rsp+20h] [rbp-88h] BYREF
  void *v48; // [rsp+30h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  boost::shared_ptr<const std::string > v50; // [rsp+40h] [rbp-68h]
  boost::shared_ptr<const std::string > videoData; // [rsp+50h] [rbp-58h] BYREF
  __int128 v52; // [rsp+60h] [rbp-48h]

  if ( stru_2A1B9A0.value )
  {
    if ( !(_BYTE)byte_2A92570 && __cxa_guard_acquire(&byte_2A92570) )
    {
      qword_2A92568 = RBX::Profiler::getToken("Video", (const char *)&stru_435F60.xmlId.px + 3, -1);
      __cxa_guard_release(&byte_2A92570);
    }
    v3 = qword_2A92568;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2A92568);
    if ( !(_BYTE)byte_2A92580 && __cxa_guard_acquire(&byte_2A92580) )
    {
      qword_2A92578 = RBX::Profiler::getLabelToken("Video");
      __cxa_guard_release(&byte_2A92580);
    }
    v4 = (char *)this + 1416;
    if ( (*((_BYTE *)this + 1416) & 1) != 0 )
      v5 = (const char *)*((_QWORD *)this + 179);
    else
      v5 = (char *)this + 1417;
    RBX::Profiler::addLabel(qword_2A92578, v5);
    v6 = byte_2A92114;
    if ( byte_2A92114 )
    {
      v7 = RBX::Time::epochTimeMs();
      FLog::FastLog(v6, "VideoFrame::step() %ims", (const void *)v7);
    }
    if ( !*((_BYTE *)this + 1624) )
      goto LABEL_89;
    v8 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
    if ( v8 )
    {
      do
      {
        v9 = v8;
        v8 = (RBX::VideoFrame *)*((_QWORD *)v8 + 11);
      }
      while ( v8 );
    }
    else
    {
      v9 = this;
    }
    v10 = *((_QWORD *)v9 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_89;
    px = RBX::ServiceProvider::refByClass<RBX::RunService>(v9)->px;
    if ( !px || LODWORD(px[1].registry.px) != 1 )
      goto LABEL_89;
    v13 = (RBX::VideoStream *)*((_QWORD *)this + 184);
    if ( v13 )
    {
      if ( RBX::VideoStream::renderStep(v13) )
      {
        if ( byte_2A9211C )
          FLog::FastLog(byte_2A9211C, "Failed to step video", 0);
LABEL_89:
        RBX::Profiler::leaveRegion(v3, enterTimestamp);
        return;
      }
      if ( RBX::VideoStream::isEnded(*((RBX::VideoStream **)this + 184)) )
      {
        RBX::VideoFrame::setTimePosition((RBX::Instance *)this, 0.0, v1);
        if ( *((_BYTE *)this + 1441) )
        {
          RBX::VideoStream::setPlaying(*((RBX::VideoStream **)this + 184), *((_BYTE *)this + 1440));
          if ( (*v4 & 1) != 0 )
            v15 = (const char *)*((_QWORD *)this + 179);
          else
            v15 = (char *)this + 1417;
          dest = 0;
          v48 = 0;
          v29 = strlen(v15);
          if ( v29 < 0xFFFFFFFFFFFFFFF0LL )
          {
            v30 = v29;
            if ( v29 >= 0x17 )
            {
              v32 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v31 = (char *)operator new(v32);
              v48 = v31;
              *(_QWORD *)&dest = v32 | 1;
              *((_QWORD *)&dest + 1) = v30;
            }
            else
            {
              LOBYTE(dest) = 2 * v29;
              v31 = (char *)&dest + 1;
              if ( !v30 )
                goto LABEL_72;
            }
            v33 = v31;
            memcpy(v31, v15, v30);
            v31 = v33;
LABEL_72:
            v31[v30] = 0;
            rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 168, (__int64)&dest);
            if ( (dest & 1) == 0 )
              goto LABEL_84;
            v34 = v48;
LABEL_83:
            operator delete(v34);
            goto LABEL_84;
          }
          std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_96:
          std::__basic_string_common<true>::__throw_length_error(&v45);
          v44 = v43;
          __cxa_guard_abort(&byte_2A92580);
          RBX::Profiler::leaveRegion(v3, enterTimestamp);
          _Unwind_Resume(v44);
        }
        RBX::VideoFrame::setPlaying(this, 0);
        if ( (*v4 & 1) != 0 )
          v28 = (const char *)*((_QWORD *)this + 179);
        else
          v28 = (char *)this + 1417;
        v45 = 0;
        ptr = 0;
        v35 = strlen(v28);
        if ( v35 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_96;
        v36 = v35;
        if ( v35 >= 0x17 )
        {
          v38 = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v37 = (char *)operator new(v38);
          ptr = v37;
          *(_QWORD *)&v45 = v38 | 1;
          *((_QWORD *)&v45 + 1) = v36;
        }
        else
        {
          LOBYTE(v45) = 2 * v35;
          v37 = (char *)&v45 + 1;
          if ( !v36 )
            goto LABEL_81;
        }
        v39 = v37;
        memcpy(v37, v28, v36);
        v37 = v39;
LABEL_81:
        v37[v36] = 0;
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 171, (__int64)&v45);
        if ( (v45 & 1) == 0 )
          goto LABEL_84;
        v34 = ptr;
        goto LABEL_83;
      }
LABEL_84:
      RBX::VideoFrame::synchronize3DSound(this);
      v41 = byte_2A92114;
      if ( byte_2A92114 )
      {
        v42 = (const RBX::VideoStream *)*((_QWORD *)this + 184);
        if ( v42 && stru_2A1B9A0.value )
          RBX::VideoStream::getTimePosition(v42);
        FLog::FastLogF(v41, "TIME_POS %f", 0.0, 0.0, 0.0, v40);
      }
      goto LABEL_89;
    }
    v14 = (unsigned __int8)*v4;
    if ( (v14 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 178) )
        goto LABEL_84;
    }
    else if ( !(v14 >> 1) )
    {
      goto LABEL_84;
    }
    if ( stru_2A1B9A0.value )
      RBX::VideoFrame::startDownloadIfNeeded(this);
    RBX::VideoFrame::getDownloadResultIfFinished(this);
    if ( v50.px )
    {
      v16 = boost::make_shared<RBX::VideoStream>();
      v19 = v52;
      v52 = 0;
      v20 = (volatile signed __int32 *)*((_QWORD *)this + 185);
      *((_OWORD *)this + 92) = v19;
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::VideoFrame *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
            v20,
            this,
            v16.pn.pi_);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      if ( *((_QWORD *)&v52 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(_QWORD, RBX::VideoFrame *, boost::detail::sp_counted_base *))(**((_QWORD **)&v52 + 1)
                                                                                              + 16LL))(
            *((_QWORD *)&v52 + 1),
            this,
            v16.pn.pi_);
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v52 + 1) + 24LL))(*((_QWORD *)&v52 + 1));
        }
      }
      v21 = (RBX::VideoStream *)*((_QWORD *)this + 184);
      v22 = v50.px;
      videoData = v50;
      if ( v50.pn.pi_ )
        _InterlockedAdd(&v50.pn.pi_->use_count_, 1u);
      p_videoData = &videoData;
      v24 = RBX::VideoStream::open(
              v21,
              (RBX::VideoFrame *)((char *)this + 1416),
              *(boost::shared_ptr<const std::string > *)(&v22 - 1),
              v17,
              v18);
      pi = videoData.pn.pi_;
      if ( videoData.pn.pi_ )
      {
        if ( !_InterlockedSub(&videoData.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      if ( v24 )
      {
        if ( byte_2A9211C )
          FLog::FastLog(byte_2A9211C, "Failed to open video", 0);
        v26 = 1;
        if ( stru_2A92100.value )
        {
          RBX::Soundscape::SoundServiceClient::disconnectSoundService(*((RBX::Soundscape::SoundServiceClient **)this
                                                                      + 184));
          v27 = (volatile signed __int32 *)*((_QWORD *)this + 185);
          *((_OWORD *)this + 92) = 0;
          if ( v27 )
          {
            if ( !_InterlockedSub(v27 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
        }
      }
      else
      {
        v26 = 0;
        if ( *((_QWORD *)this + 184) )
          RBX::VideoFrame::onLoaded(this);
      }
    }
    else
    {
      v26 = 0;
    }
    if ( v50.pn.pi_ )
    {
      if ( !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50.pn.pi_->_vptr$sp_counted_base + 2))(v50.pn.pi_);
        if ( !_InterlockedSub(&v50.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50.pn.pi_->_vptr$sp_counted_base + 3))(v50.pn.pi_);
      }
    }
    if ( v26 )
      goto LABEL_89;
    goto LABEL_84;
  }
}


// Address: 0x1c2d2d0 | Name: _ZN3RBX10VideoFrame15processDownloadEv
__int64 __fastcall RBX::VideoFrame::processDownload(__int64 a1, RBX::VideoFrame *this)
{
  if ( stru_2A1B9A0.value )
    RBX::VideoFrame::startDownloadIfNeeded(this);
  RBX::VideoFrame::getDownloadResultIfFinished(this);
  return a1;
}


// Address: 0x1c2d310 | Name: _ZN3RBX10VideoFrame8onLoadedEv
void __fastcall RBX::VideoFrame::onLoaded(RBX::VideoFrame *this)
{
  float v1; // xmm1_4
  RBX::VideoFrame *v3; // rax
  RBX::VideoFrame *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  RBX::VideoStream *v8; // rdi
  const char *v9; // r14
  size_t v10; // rax
  size_t v11; // r15
  rbx::signals::slot_base **v12; // r12
  char *v13; // r13
  size_t v14; // rbx
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *v18; // [rsp+10h] [rbp-48h]
  _BYTE v19[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  if ( *((_QWORD *)this + 184) && stru_2A1B9A0.value )
  {
    v3 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::VideoFrame *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4 )
    {
      if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(v4)->px;
        if ( px )
          RBX::Soundscape::SoundServiceClient::connectSoundService(
            *((RBX::Soundscape::SoundServiceClient **)this + 184),
            (RBX::Soundscape::SoundService *)px);
      }
    }
    v8 = (RBX::VideoStream *)*((_QWORD *)this + 184);
    if ( v8 && stru_2A1B9A0.value )
    {
      RBX::VideoStream::setPlaying(v8, *((_BYTE *)this + 1440));
      RBX::VideoStream::setVolume(*((RBX::VideoStream **)this + 184), *((float *)this + 361), v1);
    }
    RBX::VideoFrame::synchronize3DSound(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A92180);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A92390);
    std::string::basic_string(v19, (char *)this + 1416);
    rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 172, (__int64)v19);
    if ( (v19[0] & 1) != 0 )
      operator delete(ptr);
    if ( *((_BYTE *)this + 1440) )
    {
      if ( (*((_BYTE *)this + 1416) & 1) != 0 )
        v9 = (const char *)*((_QWORD *)this + 179);
      else
        v9 = (char *)this + 1417;
      dest = 0;
      v18 = 0;
      v10 = strlen(v9);
      if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v16 = v15;
        if ( (dest & 1) != 0 )
          operator delete(v18);
        _Unwind_Resume(v16);
      }
      v11 = v10;
      v12 = (rbx::signals::slot_base **)((char *)this + 1360);
      if ( v10 >= 0x17 )
      {
        v14 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v13 = (char *)operator new(v14);
        v18 = v13;
        *(_QWORD *)&dest = v14 | 1;
        *((_QWORD *)&dest + 1) = v11;
      }
      else
      {
        LOBYTE(dest) = 2 * v10;
        v13 = (char *)&dest + 1;
        if ( !v10 )
        {
LABEL_26:
          v13[v11] = 0;
          rbx::signal<void ()(std::string)>::operator()(v12, (__int64)&dest);
          if ( (dest & 1) != 0 )
            operator delete(v18);
          return;
        }
      }
      memcpy(v13, v9, v11);
      goto LABEL_26;
    }
  }
}


// Address: 0x1c2d550 | Name: _ZN3RBX10VideoFrame11renderImageERNS_12GuiDrawImageEPNS_5AdornERKNS_9TextureIdEN3G3D7Vector2E
void __fastcall RBX::VideoFrame::renderImage(
        RBX::VideoFrame *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        const RBX::TextureId *activeTexture,
        __m128 imageSize,
        __m128 a6)
{
  RBX::Profiler::Token v7; // r15
  uint64_t v8; // r14
  const G3D::Color3 *v9; // rax
  __m128 v10; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rbp
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Rect v13; // xmm0
  RBX::Rect2D v14; // kr10_16
  RBX::Vector2 v15; // [rsp+0h] [rbp-78h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-70h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-68h] BYREF
  RBX::Rect rect; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-48h] BYREF
  RBX::Rect clipRect; // [rsp+38h] [rbp-40h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  if ( !(_BYTE)byte_2A92590 && __cxa_guard_acquire(&byte_2A92590) )
  {
    qword_2A92588 = RBX::Profiler::getToken("Video", "renderImage", -1);
    __cxa_guard_release(&byte_2A92590);
  }
  v7 = qword_2A92588;
  v8 = RBX::Profiler::enterRegion(qword_2A92588);
  uvtl = 0;
  v15 = 0;
  RBX::GuiDrawImage::computeUV(
    guiDrawImage,
    &uvtl,
    &v15,
    (const RBX::Vector2 *)((char *)this + 1572),
    (const RBX::Vector2 *)((char *)this + 1580),
    &imageSizea);
  v9 = G3D::Color3::white();
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = 1.0 - *((float *)this + 392);
  color.r = v9->r;
  color.g = v9->g;
  color.b = v9->b;
  LODWORD(color.a) = v10.m128_i32[0];
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( AncestorClipping && (v10 = (__m128)*((unsigned int *)this + 56), a6 = 0, v10.m128_f32[0] == 0.0) )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)a6.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v10.m128_f32 = Rect2D.min;
    v13 = (RBX::Rect)_mm_movelh_ps(v10, a6);
    rect = v13;
    *(double *)&v13.low = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    clipRect = (RBX::Rect)_mm_movelh_ps((__m128)v13, a6);
    RBX::GuiDrawImage::render2d(guiDrawImage, adorn, 1, &rect, &uvtl, &v15, &color, &clipRect, 0, 0);
  }
  else
  {
    v14 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)a6.m128_f32 = v14.max;
    *(G3D::Vector2 *)v10.m128_f32 = v14.min;
    rect = (RBX::Rect)_mm_movelh_ps(v10, a6);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      &v15,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      0);
  }
  (*(void (__fastcall **)(RBX::VideoFrame *, RBX::Adorn *))(*(_QWORD *)this + 560LL))(this, adorn);
  RBX::Profiler::leaveRegion(v7, v8);
}


// Address: 0x1c2d760 | Name: _ZN3RBX10VideoFrameC2Ev
void __fastcall RBX::VideoFrame::VideoFrame(RBX::VideoFrame *this)
{
  boost::detail::sp_if_not_array<RBX::VideoFrame::LoadJob>::type v1; // rax
  volatile signed __int32 *v2; // r14
  __int128 v3; // [rsp+10h] [rbp-48h]

  RBX::GuiObject::GuiObject((RBX::GuiObject *)this, "VideoFrame", 0);
  *(_QWORD *)this = &off_296EF98;
  *((_QWORD *)this + 16) = &off_296F228;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_296E1A0;
  *((_QWORD *)this + 16) = &off_296E430;
  *((_OWORD *)this + 89) = 0;
  *((_OWORD *)this + 88) = 0;
  *((_OWORD *)this + 87) = 0;
  *((_OWORD *)this + 86) = 0;
  *((_OWORD *)this + 85) = 0;
  *((_OWORD *)this + 84) = 0;
  *((_WORD *)this + 720) = 0;
  *((_DWORD *)this + 361) = 1065353216;
  *(_OWORD *)((char *)this + 1572) = 0;
  *(_OWORD *)((char *)this + 1560) = 0;
  *(_OWORD *)((char *)this + 1544) = 0;
  *(_OWORD *)((char *)this + 1528) = 0;
  *(_OWORD *)((char *)this + 1512) = 0;
  *(_OWORD *)((char *)this + 1496) = 0;
  *(_OWORD *)((char *)this + 1480) = 0;
  *(_OWORD *)((char *)this + 1464) = 0;
  *(_OWORD *)((char *)this + 1448) = 0;
  *(_OWORD *)((char *)this + 1608) = 0;
  *(_OWORD *)((char *)this + 1592) = 0;
  *((_WORD *)this + 812) = 0;
  v1 = boost::make_shared<RBX::VideoFrame::LoadJob>();
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 200);
  *(_OWORD *)((char *)this + 1592) = v3;
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v2 + 16LL))(
      v2,
      "VideoFrame",
      v1.pn.pi_);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1c2dab0 | Name: _ZN3RBX10VideoFrameD2Ev
void __fastcall RBX::VideoFrame::~VideoFrame(RBX::VideoFrame *this)
{
  volatile signed __int32 **v2; // r14
  volatile signed __int32 **v3; // r15
  RBX::VideoStream *v4; // rdi
  volatile signed __int32 *v5; // r12
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rdi

  *(_QWORD *)this = off_296E1A0;
  *((_QWORD *)this + 16) = &off_296E430;
  v2 = (volatile signed __int32 **)((char *)this + 1448);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 181);
  v3 = (volatile signed __int32 **)((char *)this + 1456);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 182);
  v4 = (RBX::VideoStream *)*((_QWORD *)this + 184);
  if ( v4 )
  {
    if ( stru_2A1B9A0.value )
    {
      RBX::VideoStream::close(v4);
      v5 = (volatile signed __int32 *)*((_QWORD *)this + 185);
      *((_OWORD *)this + 92) = 0;
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 202);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 200);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::GuiDrawImage::~GuiDrawImage((RBX::VideoFrame *)((char *)this + 1488));
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 185);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 183);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 183);
  if ( v9 && !_InterlockedSub(v9 + 1, 1u) )
    operator delete((void *)v9);
  v10 = *v3;
  if ( *v3 && !_InterlockedSub(v10 + 1, 1u) )
    operator delete((void *)v10);
  v11 = *v2;
  if ( *v2 && !_InterlockedSub(v11 + 1, 1u) )
    operator delete((void *)v11);
  if ( (*((_BYTE *)this + 1416) & 1) != 0 )
    operator delete(*((void **)this + 179));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 176);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 175);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 174);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 173);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 172);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 171);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 170);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 169);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 168);
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x1c2ddd0 | Name: _ZN3RBX10VideoFrameD0Ev
void __fastcall RBX::VideoFrame::~VideoFrame(RBX::VideoFrame *this)
{
  RBX::VideoFrame::~VideoFrame(this);
  operator delete(this);
}


// Address: 0x1c2de10 | Name: _ZN3RBX10VideoFrame22synchronizeVideoStreamEv
void __fastcall RBX::VideoFrame::synchronizeVideoStream(RBX::VideoFrame *this)
{
  float v1; // xmm1_4
  RBX::VideoStream *v3; // rdi

  v3 = (RBX::VideoStream *)*((_QWORD *)this + 184);
  if ( v3 && stru_2A1B9A0.value )
  {
    RBX::VideoStream::setPlaying(v3, *((_BYTE *)this + 1440));
    RBX::VideoStream::setVolume(*((RBX::VideoStream **)this + 184), *((float *)this + 361), v1);
  }
  RBX::VideoFrame::synchronize3DSound(this);
}


// Address: 0x1c2de60 | Name: _ZN3RBX10VideoFrame21startDownloadIfNeededEv
void __fastcall RBX::VideoFrame::startDownloadIfNeeded(RBX::VideoFrame *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r15
  volatile signed __int32 *v8; // r12
  RBX::VideoFrame *v9; // rax
  RBX::VideoFrame *v10; // rbx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rbx
  _QWORD *v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  const std::string *AssetTypeVideo; // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v23; // rdi
  void *v24[3]; // [rsp+38h] [rbp-400h] BYREF
  void *v25[3]; // [rsp+50h] [rbp-3E8h] BYREF
  void *v26[3]; // [rsp+68h] [rbp-3D0h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-3B8h] BYREF
  void *v28; // [rsp+90h] [rbp-3A8h]
  int v29; // [rsp+98h] [rbp-3A0h]
  __int128 v30; // [rsp+A0h] [rbp-398h] BYREF
  void *ptr[3]; // [rsp+B0h] [rbp-388h] BYREF
  _BYTE v32[16]; // [rsp+C8h] [rbp-370h] BYREF
  void *v33; // [rsp+D8h] [rbp-360h]
  _BYTE v34[16]; // [rsp+E0h] [rbp-358h] BYREF
  void *v35; // [rsp+F0h] [rbp-348h]
  _BYTE v36[16]; // [rsp+F8h] [rbp-340h] BYREF
  void *v37; // [rsp+108h] [rbp-330h]
  int v38; // [rsp+110h] [rbp-328h]
  _BYTE v39[16]; // [rsp+120h] [rbp-318h] BYREF
  void *v40; // [rsp+130h] [rbp-308h]
  __int128 v41; // [rsp+138h] [rbp-300h]
  _BYTE v42[16]; // [rsp+148h] [rbp-2F0h] BYREF
  void *v43; // [rsp+158h] [rbp-2E0h]
  _BYTE v44[16]; // [rsp+160h] [rbp-2D8h] BYREF
  void *v45; // [rsp+170h] [rbp-2C8h]
  _BYTE v46[16]; // [rsp+178h] [rbp-2C0h] BYREF
  void *v47; // [rsp+188h] [rbp-2B0h]
  _BYTE v48[16]; // [rsp+190h] [rbp-2A8h] BYREF
  void *v49; // [rsp+1A0h] [rbp-298h]
  int v50; // [rsp+1A8h] [rbp-290h]
  __int128 v51; // [rsp+1B0h] [rbp-288h]
  _BYTE v52[16]; // [rsp+1C0h] [rbp-278h] BYREF
  void *v53; // [rsp+1D0h] [rbp-268h]
  _BYTE v54[16]; // [rsp+1D8h] [rbp-260h] BYREF
  void *v55; // [rsp+1E8h] [rbp-250h]
  _BYTE v56[16]; // [rsp+1F0h] [rbp-248h] BYREF
  void *v57; // [rsp+200h] [rbp-238h]
  _BYTE v58[16]; // [rsp+208h] [rbp-230h] BYREF
  void *v59; // [rsp+218h] [rbp-220h]
  int v60; // [rsp+220h] [rbp-218h]
  __int128 v61; // [rsp+228h] [rbp-210h]
  _BYTE v62[16]; // [rsp+238h] [rbp-200h] BYREF
  void *v63; // [rsp+248h] [rbp-1F0h]
  _BYTE v64[16]; // [rsp+250h] [rbp-1E8h] BYREF
  void *v65; // [rsp+260h] [rbp-1D8h]
  _BYTE v66[16]; // [rsp+268h] [rbp-1D0h] BYREF
  void *v67; // [rsp+278h] [rbp-1C0h]
  _BYTE v68[16]; // [rsp+280h] [rbp-1B8h] BYREF
  void *v69; // [rsp+290h] [rbp-1A8h]
  int v70; // [rsp+298h] [rbp-1A0h]
  __int128 v71; // [rsp+2A0h] [rbp-198h]
  _BYTE v72[16]; // [rsp+2B0h] [rbp-188h] BYREF
  void *v73; // [rsp+2C0h] [rbp-178h]
  _BYTE v74[16]; // [rsp+2C8h] [rbp-170h] BYREF
  void *v75; // [rsp+2D8h] [rbp-160h]
  _BYTE v76[16]; // [rsp+2E0h] [rbp-158h] BYREF
  void *v77; // [rsp+2F0h] [rbp-148h]
  _BYTE v78[16]; // [rsp+2F8h] [rbp-140h] BYREF
  void *v79; // [rsp+308h] [rbp-130h]
  int v80; // [rsp+310h] [rbp-128h]
  __int128 v81; // [rsp+318h] [rbp-120h]
  _BYTE v82[16]; // [rsp+328h] [rbp-110h] BYREF
  void *v83; // [rsp+338h] [rbp-100h]
  _BYTE v84[16]; // [rsp+340h] [rbp-F8h] BYREF
  void *v85; // [rsp+350h] [rbp-E8h]
  _BYTE v86[16]; // [rsp+358h] [rbp-E0h] BYREF
  void *v87; // [rsp+368h] [rbp-D0h]
  _BYTE v88[16]; // [rsp+370h] [rbp-C8h] BYREF
  void *v89; // [rsp+380h] [rbp-B8h]
  int v90; // [rsp+388h] [rbp-B0h]
  RBX::HttpRequestCallback callback; // [rsp+390h] [rbp-A8h] BYREF
  __int128 v92; // [rsp+3B0h] [rbp-88h] BYREF
  void *v93; // [rsp+3C0h] [rbp-78h]
  char v94[16]; // [rsp+3C8h] [rbp-70h] BYREF
  void *v95; // [rsp+3D8h] [rbp-60h]
  char v96[16]; // [rsp+3E0h] [rbp-58h] BYREF
  void *v97; // [rsp+3F0h] [rbp-48h]
  int v98; // [rsp+3F8h] [rbp-40h]
  unsigned __int64 v99; // [rsp+400h] [rbp-38h]

  v99 = __readfsqword(0x28u);
  if ( !stru_2A1B9A0.value )
    return;
  std::string::basic_string(v39, (char *)this + 1416);
  std::mutex::lock(&stru_2A92530);
  if ( RBX::operator==((const RBX::ContentId *)v39, *((const RBX::ContentId **)this + 199)) )
  {
    std::mutex::unlock(&stru_2A92530);
    if ( (v39[0] & 1) == 0 )
      return;
LABEL_137:
    operator delete(v40);
    return;
  }
  std::string::operator=(*((soap **)this + 199), (int)v39, v1, v2, v3, v4);
  v5 = *((_QWORD *)this + 199);
  v6 = *(volatile signed __int32 **)(v5 + 32);
  *(_OWORD *)(v5 + 24) = 0;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = *((_QWORD *)this + 199);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 200);
  if ( v8 )
    _InterlockedAdd(v8 + 3, 1u);
  std::mutex::unlock(&stru_2A92530);
  v9 = (RBX::VideoFrame *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::VideoFrame *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = *((_QWORD *)v10 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(v10)->px;
    if ( px )
    {
      v30 = 0;
      ptr[0] = 0;
      strcpy((char *)&v30, "\nVideo");
      RBX::InstanceIdentifier::InstanceIdentifier(
        (RBX::InstanceIdentifier *)&v92,
        (const RBX::Instance *)this,
        (const std::string *)&v30);
      if ( (v30 & 1) != 0 )
        operator delete(ptr[0]);
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      std::string::basic_string(v24, v39);
      std::string::basic_string(v25, &v92);
      std::string::basic_string(v26, v94);
      std::string::basic_string(v27, v96);
      v29 = v98;
      *(_QWORD *)&v41 = v7;
      *((_QWORD *)&v41 + 1) = v8;
      if ( v8 )
        _InterlockedAdd(v8 + 3, 1u);
      std::string::basic_string(v42, v24);
      std::string::basic_string(v44, v25);
      std::string::basic_string(v46, v26);
      std::string::basic_string(v48, v27);
      v50 = v29;
      v51 = v41;
      if ( *((_QWORD *)&v41 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 12LL), 1u);
      std::string::basic_string(v52, v42);
      std::string::basic_string(v54, v44);
      std::string::basic_string(v56, v46);
      std::string::basic_string(v58, v48);
      v60 = v50;
      callback.vtable = 0;
      v61 = v51;
      if ( *((_QWORD *)&v51 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 12LL), 1u);
      std::string::basic_string(v62, v52);
      std::string::basic_string(v64, v54);
      std::string::basic_string(v66, v56);
      std::string::basic_string(v68, v58);
      v70 = v60;
      v71 = v61;
      if ( *((_QWORD *)&v61 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 12LL), 1u);
      std::string::basic_string(v72, v62);
      std::string::basic_string(v74, v64);
      std::string::basic_string(v76, v66);
      std::string::basic_string(v78, v68);
      v80 = v70;
      v81 = v71;
      if ( *((_QWORD *)&v71 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 12LL), 1u);
      std::string::basic_string(v82, v72);
      std::string::basic_string(v84, v74);
      std::string::basic_string(v86, v76);
      std::string::basic_string(v88, v78);
      v90 = v80;
      v30 = v81;
      if ( *((_QWORD *)&v81 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v81 + 1) + 12LL), 1u);
      std::string::basic_string(ptr, v82);
      std::string::basic_string(v32, v84);
      std::string::basic_string(v34, v86);
      std::string::basic_string(v36, v88);
      v38 = v90;
      v14 = operator new(0x78u);
      *v14 = v30;
      v15 = *((_QWORD *)&v30 + 1);
      v14[1] = *((_QWORD *)&v30 + 1);
      if ( v15 )
        _InterlockedAdd((volatile signed __int32 *)(v15 + 12), 1u);
      std::string::basic_string(v14 + 2, ptr);
      std::string::basic_string(v14 + 5, v32);
      std::string::basic_string(v14 + 8, v34);
      std::string::basic_string(v14 + 11, v36);
      *((_DWORD *)v14 + 28) = v38;
      callback.functor.obj_ptr = v14;
      if ( (v36[0] & 1) != 0 )
      {
        operator delete(v37);
        if ( (v34[0] & 1) == 0 )
        {
LABEL_37:
          if ( (v32[0] & 1) == 0 )
            goto LABEL_38;
          goto LABEL_104;
        }
      }
      else if ( (v34[0] & 1) == 0 )
      {
        goto LABEL_37;
      }
      operator delete(v35);
      if ( (v32[0] & 1) == 0 )
      {
LABEL_38:
        if ( ((__int64)ptr[0] & 1) == 0 )
        {
LABEL_40:
          v16 = *((_QWORD *)&v30 + 1);
          if ( *((_QWORD *)&v30 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
          if ( (v88[0] & 1) != 0 )
          {
            operator delete(v89);
            if ( (v86[0] & 1) == 0 )
            {
LABEL_45:
              if ( (v84[0] & 1) == 0 )
                goto LABEL_46;
              goto LABEL_108;
            }
          }
          else if ( (v86[0] & 1) == 0 )
          {
            goto LABEL_45;
          }
          operator delete(v87);
          if ( (v84[0] & 1) == 0 )
          {
LABEL_46:
            if ( (v82[0] & 1) == 0 )
            {
LABEL_48:
              v17 = *((_QWORD *)&v81 + 1);
              if ( *((_QWORD *)&v81 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v81 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
              }
              if ( (v78[0] & 1) != 0 )
              {
                operator delete(v79);
                if ( (v76[0] & 1) == 0 )
                {
LABEL_53:
                  if ( (v74[0] & 1) == 0 )
                    goto LABEL_54;
                  goto LABEL_112;
                }
              }
              else if ( (v76[0] & 1) == 0 )
              {
                goto LABEL_53;
              }
              operator delete(v77);
              if ( (v74[0] & 1) == 0 )
              {
LABEL_54:
                if ( (v72[0] & 1) == 0 )
                {
LABEL_56:
                  v18 = *((_QWORD *)&v71 + 1);
                  if ( *((_QWORD *)&v71 + 1)
                    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
                  }
                  callback.vtable = (boost::detail::function::vtable_base *)&off_296E4E8;
                  if ( (v68[0] & 1) != 0 )
                  {
                    operator delete(v69);
                    if ( (v66[0] & 1) == 0 )
                    {
LABEL_61:
                      if ( (v64[0] & 1) == 0 )
                        goto LABEL_62;
                      goto LABEL_116;
                    }
                  }
                  else if ( (v66[0] & 1) == 0 )
                  {
                    goto LABEL_61;
                  }
                  operator delete(v67);
                  if ( (v64[0] & 1) == 0 )
                  {
LABEL_62:
                    if ( (v62[0] & 1) == 0 )
                    {
LABEL_64:
                      v19 = *((_QWORD *)&v61 + 1);
                      if ( *((_QWORD *)&v61 + 1)
                        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 12LL), 1u) )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
                      }
                      if ( (v58[0] & 1) != 0 )
                      {
                        operator delete(v59);
                        if ( (v56[0] & 1) == 0 )
                        {
LABEL_69:
                          if ( (v54[0] & 1) == 0 )
                            goto LABEL_70;
                          goto LABEL_120;
                        }
                      }
                      else if ( (v56[0] & 1) == 0 )
                      {
                        goto LABEL_69;
                      }
                      operator delete(v57);
                      if ( (v54[0] & 1) == 0 )
                      {
LABEL_70:
                        if ( (v52[0] & 1) == 0 )
                        {
LABEL_72:
                          v20 = *((_QWORD *)&v51 + 1);
                          if ( *((_QWORD *)&v51 + 1)
                            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 12LL), 1u) )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
                          }
                          AssetTypeVideo = RBX::ContentProvider::getAssetTypeVideo();
                          RBX::ContentProvider::getContent(
                            px,
                            (const RBX::ContentId *)v39,
                            55.0,
                            &callback,
                            AssetTypeVideo,
                            (const std::string *)&xmmword_2A11CA0,
                            RBX::HttpResultJob::Http_AsyncInline,
                            1,
                            !stru_2A11470.value);
                          if ( callback.vtable )
                          {
                            if ( ((__int64)callback.vtable & 1) == 0 )
                            {
                              v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
                              if ( v22 )
                                v22(&callback.functor, &callback.functor, 2);
                            }
                            callback.vtable = 0;
                          }
                          if ( (v48[0] & 1) != 0 )
                          {
                            operator delete(v49);
                            if ( (v46[0] & 1) == 0 )
                            {
LABEL_82:
                              if ( (v44[0] & 1) == 0 )
                                goto LABEL_83;
                              goto LABEL_124;
                            }
                          }
                          else if ( (v46[0] & 1) == 0 )
                          {
                            goto LABEL_82;
                          }
                          operator delete(v47);
                          if ( (v44[0] & 1) == 0 )
                          {
LABEL_83:
                            if ( (v42[0] & 1) == 0 )
                            {
LABEL_85:
                              v23 = *((_QWORD *)&v41 + 1);
                              if ( *((_QWORD *)&v41 + 1)
                                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 12LL), 1u) )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
                              }
                              if ( (v27[0] & 1) != 0 )
                              {
                                operator delete(v28);
                                if ( ((__int64)v26[0] & 1) == 0 )
                                {
LABEL_90:
                                  if ( ((__int64)v25[0] & 1) == 0 )
                                    goto LABEL_91;
                                  goto LABEL_128;
                                }
                              }
                              else if ( ((__int64)v26[0] & 1) == 0 )
                              {
                                goto LABEL_90;
                              }
                              operator delete(v26[2]);
                              if ( ((__int64)v25[0] & 1) == 0 )
                              {
LABEL_91:
                                if ( ((__int64)v24[0] & 1) == 0 )
                                {
LABEL_93:
                                  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
                                  if ( (v96[0] & 1) != 0 )
                                  {
                                    operator delete(v97);
                                    if ( (v94[0] & 1) == 0 )
                                    {
LABEL_98:
                                      if ( (v92 & 1) == 0 )
                                        goto LABEL_133;
LABEL_132:
                                      operator delete(v93);
                                      goto LABEL_133;
                                    }
                                  }
                                  else if ( (v94[0] & 1) == 0 )
                                  {
                                    goto LABEL_98;
                                  }
                                  operator delete(v95);
                                  if ( (v92 & 1) == 0 )
                                    goto LABEL_133;
                                  goto LABEL_132;
                                }
LABEL_92:
                                operator delete(v24[2]);
                                goto LABEL_93;
                              }
LABEL_128:
                              operator delete(v25[2]);
                              if ( ((__int64)v24[0] & 1) == 0 )
                                goto LABEL_93;
                              goto LABEL_92;
                            }
LABEL_84:
                            operator delete(v43);
                            goto LABEL_85;
                          }
LABEL_124:
                          operator delete(v45);
                          if ( (v42[0] & 1) == 0 )
                            goto LABEL_85;
                          goto LABEL_84;
                        }
LABEL_71:
                        operator delete(v53);
                        goto LABEL_72;
                      }
LABEL_120:
                      operator delete(v55);
                      if ( (v52[0] & 1) == 0 )
                        goto LABEL_72;
                      goto LABEL_71;
                    }
LABEL_63:
                    operator delete(v63);
                    goto LABEL_64;
                  }
LABEL_116:
                  operator delete(v65);
                  if ( (v62[0] & 1) == 0 )
                    goto LABEL_64;
                  goto LABEL_63;
                }
LABEL_55:
                operator delete(v73);
                goto LABEL_56;
              }
LABEL_112:
              operator delete(v75);
              if ( (v72[0] & 1) == 0 )
                goto LABEL_56;
              goto LABEL_55;
            }
LABEL_47:
            operator delete(v83);
            goto LABEL_48;
          }
LABEL_108:
          operator delete(v85);
          if ( (v82[0] & 1) == 0 )
            goto LABEL_48;
          goto LABEL_47;
        }
LABEL_39:
        operator delete(ptr[2]);
        goto LABEL_40;
      }
LABEL_104:
      operator delete(v33);
      if ( ((__int64)ptr[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
  }
  if ( byte_2A9211C )
    FLog::FastLog(byte_2A9211C, "Fetching remote assets is not available", 0);
LABEL_133:
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( (v39[0] & 1) != 0 )
    goto LABEL_137;
}


// Address: 0x1c2f900 | Name: _ZN3RBX10VideoFrame27getDownloadResultIfFinishedEv
__int64 __fastcall RBX::VideoFrame::getDownloadResultIfFinished(__int64 a1, RBX::VideoFrame *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx

  *(_OWORD *)a1 = 0;
  if ( stru_2A1B9A0.value )
  {
    std::mutex::lock(&stru_2A92530);
    if ( RBX::operator==((RBX::VideoFrame *)((char *)this + 1416), *((const RBX::ContentId **)this + 199)) )
    {
      v2 = *((_QWORD *)this + 199);
      v3 = *(_QWORD *)(v2 + 24);
      if ( v3 )
      {
        v4 = *(_QWORD *)(v2 + 32);
        if ( v4 )
          _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
        *(_QWORD *)a1 = v3;
        *(_QWORD *)(a1 + 8) = v4;
        v5 = *((_QWORD *)this + 199);
        v6 = *(volatile signed __int32 **)(v5 + 32);
        *(_OWORD *)(v5 + 24) = 0;
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
      }
    }
    std::mutex::unlock(&stru_2A92530);
  }
  return a1;
}


// Address: 0x1c2f9e0 | Name: _ZN3RBX10VideoFrame8render2dEPNS_5AdornE
void __fastcall RBX::VideoFrame::render2d(RBX::VideoFrame *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  bool v6; // bp
  const RBX::TextureId *v7; // rcx
  RBX::Color4 v8; // kr10_16
  __m128 v9; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  RBX::Vector2 outSize; // [rsp+18h] [rbp-30h] BYREF

  if ( byte_2A92114 )
    FLog::FastLog(byte_2A92114, "VideoFrame::render2d", 0);
  if ( stru_2A1B9A0.value )
  {
    v4 = (__m128)0x3F800000u;
    if ( *((float *)this + 335) < 1.0 )
    {
      RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
      v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
      v4.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
      v9 = _mm_movelh_ps(v4, v3);
      RBX::GuiObject::render2dImpl((RBX::GuiObject *)this, adorn, (const RBX::Color4 *)&v9);
      v4.m128_i32[0] = 1065353216;
    }
    if ( v4.m128_f32[0] > *((float *)this + 392) )
    {
      outSize = 0;
      std::string::basic_string(&v9, (char *)this + 1416);
      v6 = RBX::GuiDrawImage::setVideo(
             (RBX::VideoFrame *)((char *)this + 1488),
             adorn,
             (const RBX::VideoId *)&v9,
             (boost::shared_ptr<RBX::VideoStream> *)this + 92,
             &outSize,
             1);
      if ( (v9.m128_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( v6 )
      {
        std::string::basic_string(&v9, (char *)this + 1416);
        RBX::VideoFrame::renderImage(
          this,
          (RBX::VideoFrame *)((char *)this + 1488),
          adorn,
          v7,
          (__m128)*(unsigned __int64 *)&outSize,
          v3);
        if ( (v9.m128_i8[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  else
  {
    v8 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
    v3.m128_u64[0] = *(_QWORD *)&v8.b;
    v2.m128_u64[0] = *(_QWORD *)&v8.r;
    v9 = _mm_movelh_ps(v2, v3);
    RBX::GuiObject::render2dImpl((RBX::GuiObject *)this, adorn, (const RBX::Color4 *)&v9);
  }
}


// Address: 0x1c2fb40 | Name: _ZThn128_N3RBX10VideoFrame8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::VideoFrame::render2d(RBX::VideoFrame *this, RBX::Adorn *adorn)
{
  RBX::VideoFrame::render2d((RBX::VideoFrame *)((char *)this - 128), adorn);
}


// Address: 0x1c2fb50 | Name: _ZN3RBX8VideoJobC2EPNS_10VideoFrameE
void __fastcall RBX::VideoJob::VideoJob(RBX::VideoJob *this, RBX::VideoFrame *vf)
{
  RBX::DataModel *v3; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v4; // rsi
  boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *v5; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v6; // r8
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  RBX::JobPriority priority[4]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+10h] [rbp-28h] BYREF

  v3 = RBX::DataModel::get((RBX::Instance *)vf);
  v4 = (boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)((char *)v3 + 144);
  if ( !v3 )
    v4 = 0;
  RBX::shared_from_dynamic_cast<RBX::DataModel,RBX::Reflection::DescribedBase>((__int64)priority, v4);
  v5 = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)(*(_QWORD *)priority + 128LL);
  if ( !*(_QWORD *)priority )
    v5 = 0;
  arbiter.px = v5;
  arbiter.pn.pi_ = *(boost::detail::sp_counted_base **)&priority[2];
  *(_OWORD *)priority = 0;
  v6.px = (boost::shared_ptr<RBX::TaskScheduler::Arbiter>::element_type *)&arbiter;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 3);
  RBX::DataModelJob::DataModelJob(this, "Video", Write, 0, v6);
  pi = arbiter.pn.pi_;
  if ( arbiter.pn.pi_ )
  {
    if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = *(volatile signed __int32 **)&priority[2];
  if ( *(_QWORD *)&priority[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&priority[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)this = off_296E480;
  *((_QWORD *)this + 58) = vf;
}


// Address: 0x1c2fcc0 | Name: _ZN3RBX8VideoJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::VideoJob::stepDataModelJob(
        RBX::VideoJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  unsigned int v2; // ebp
  RBX::DataModel::scoped_write_request v4; // [rsp+8h] [rbp-20h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2B0E800);
  RBX::DataModel::scoped_write_request::scoped_write_request(&v4, *((RBX::Instance **)this + 58));
  RBX::VideoFrame::step(*((RBX::VideoFrame **)this + 58));
  RBX::DataModel::scoped_write_request::~scoped_write_request(&v4);
  RBX::Memory::setCurrentCategory(v2);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0x1c2fd50 | Name: _Z22Class_getDescriptorPtrPN3RBX10VideoFrameE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VideoFrame *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A92598;
  if ( !qword_2A92598 )
  {
    if ( !(_BYTE)byte_2A928E0 )
    {
      if ( __cxa_guard_acquire(&byte_2A928E0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A925A0,
          DescriptorPtr,
          "VideoFrame",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A928D8._vptr$ICreator = (int (**)(void))&off_296E5F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A925A8, &stru_2A928D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VideoFrame,true>::~ClassRegistrar,
          &unk_2A925A0,
          &dso_handle);
        __cxa_guard_release(&byte_2A928E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A925A0;
    qword_2A92598 = (RBX::Reflection::ClassDescriptor *)&unk_2A925A0;
  }
  return result;
}


// Address: 0x1c2feb0 | Name: _Z16Class_getNamePtrPN3RBX10VideoFrameE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VideoFrame *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A928E8;
  if ( !qword_2A928E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A928E8 = result;
  }
  return result;
}


// Address: 0x1c2fee0 | Name: _ZN3RBX15StringConverterINS_7VideoIdEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::VideoId>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1c2fef0 | Name: _ZN3RBX15StringConverterINS_7VideoIdEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::VideoId>::convertToValue(const std::string *text, RBX::VideoId *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v3, text);
  RBX::ContentId::CorrectBackslash((std::string *)&v3);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v4;
  *(_OWORD *)value = v3;
  return 1;
}


// Address: 0x1c2ff80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7VideoIdEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::VideoId>()
{
  return RBX::Reflection::Type::getSingleton<RBX::ContentId>();
}


// Address: 0x1c2ff90 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v5 = 0;
    v6 = 0;
    if ( XmlNameValuePair::getValue(&element->XmlNameValuePair, (RBX::ContentId *)&v5) )
    {
      std::string::basic_string(v7, &v5);
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        v7);
      if ( (v7[0] & 1) != 0 )
        operator delete(ptr);
    }
    if ( (v5 & 1) != 0 )
      operator delete(v6);
  }
}


// Address: 0x1c30070 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // rbx
  void *v5; // rbx
  __int128 v6; // [rsp+0h] [rbp-48h] BYREF
  void *v7; // [rsp+10h] [rbp-38h]
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = &element->XmlNameValuePair;
  (*((void (__fastcall **)(__int128 *, RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    &v6,
    this->getset.__ptr_.__value_,
    instance);
  ptr = v7;
  v8 = v6;
  v6 = 0;
  v7 = 0;
  XmlNameValuePair::clearValue(v4);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, &v8);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 3;
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
}


// Address: 0x1c30160 | Name: _ZN3RBX10Reflection7Variant7convertINS_7VideoIdEEERT_v
RBX::VideoId *__fastcall RBX::Reflection::Variant::convert<RBX::VideoId>(RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  char *data; // rsi
  _BYTE v5[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    v2 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
      RBX::throw_runtime_error("Variant cast failed");
    data = this->value.data;
    if ( !this->value.holder )
      data = 0;
    std::string::basic_string(v5, data);
    RBX::ContentId::CorrectBackslash((std::string *)v5);
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::VideoId,(RBX::VideoId*)0>(
      &this->value,
      (RBX::VideoId *)v5);
    if ( (v5[0] & 1) != 0 )
      operator delete(ptr);
    this->_type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  }
  return RBX::Reflection::Variant::genericConvert<RBX::VideoId>(this);
}


// Address: 0x1c30210 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+8h] [rbp-20h] BYREF
  int v6; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v5,
    this->getset.__ptr_.__value_,
    instance);
  if ( (v5[0] & 1) != 0 )
    LODWORD(v2) = v6;
  else
    v2 = (unsigned __int64)v5[0] >> 1;
  v3 = v2 + 24;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x1c30260 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this)
{
  return 1;
}


// Address: 0x1c30270 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::getStringValue(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1c302d0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_7VideoIdEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  RBX::StringConverter<RBX::VideoId>::convertToValue(text, (RBX::VideoId *)&v4);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    &v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1c336a0 | Name: _GLOBAL__sub_I_VideoFrame.cpp
void __cdecl GLOBAL__sub_I_VideoFrame_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v30; // [rsp+28h] [rbp-70h] BYREF
  _OWORD flags[5]; // [rsp+40h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v32; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8

  qword_2A920B0 = (__int64)boost::system::generic_category();
  qword_2A920B8 = (__int64)boost::system::generic_category();
  qword_2A920C0 = (__int64)boost::system::system_category();
  xmmword_2A920D0 = 0;
  qword_2A920E0 = 0;
  qword_2A920E0 = (__int64)operator new(0x30u);
  xmmword_2A920D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A920E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A920D0, &dso_handle);
  stru_2A920E8.value = 0;
  stru_2A920E8.name = "VideoUISupport";
  dword_2A920F8 = FLog::RegisterFlag("VideoUISupport", &stru_2A920E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A92100.value = 0;
  stru_2A92100.name = "VideoBetterCleanupOnOpenFailure";
  dword_2A92110 = FLog::RegisterFlag("VideoBetterCleanupOnOpenFailure", &stru_2A92100, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A92118 = FLog::RegisterLogGroup("VideoFrameTrace", &byte_2A92114, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A92120 = FLog::RegisterLogGroup("VideoFrame", &byte_2A9211C, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::VideoFrame *)"VideoFrame");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_296E748;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::VideoFrame::getVideo;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::VideoFrame::setVideo;
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v30.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v30);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A92128,
    DescriptorPtr,
    v2,
    "Video",
    "Video",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A92128._vptr$Descriptor = (int (**)(void))&off_296E538;
  qword_2A92178 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A92128.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A92128._vptr$Descriptor + 3))(&stru_2A92128) )
    *((_BYTE *)&stru_2A92128.security + 4) &= 0xF3u;
  stru_2A92128._vptr$Descriptor = (int (**)(void))&off_296E688;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::~TypedPropertyDescriptor,
    &stru_2A92128,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::VideoFrame *)RBX::Reflection::TypedPropertyDescriptor<RBX::VideoId>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_296E878;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::VideoFrame::isLoaded;
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v30.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v30);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A92180,
    v3,
    v5,
    "IsLoaded",
    "Video",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A92180._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A921D0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A92180.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A92180._vptr$Descriptor + 3))(&stru_2A92180) )
    *((_BYTE *)&stru_2A92180.security + 4) &= 0xF3u;
  stru_2A92180._vptr$Descriptor = (int (**)(void))&off_296E7B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A92180,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  flags[1] = (unsigned __int64)RBX::VideoFrame::setPlayingFromLocal;
  flags[0] = (unsigned __int64)RBX::VideoFrame::setPlayingFromLocal;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v30.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VideoFrame::setPlayingFromLocal;
  RBX::Reflection::PropDescriptor<RBX::VideoFrame,bool>::PropDescriptor<bool (RBX::VideoFrame::*)(void)const,void (RBX::VideoFrame::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::VideoFrame,bool> *)&stru_2A921D8,
    (const char *)&stru_435F60.guid.index,
    "Video",
    RBX::VideoFrame::getPlaying,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v30.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A921D8,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = flags[1];
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v30.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::VideoFrame,bool>::PropDescriptor<bool (RBX::VideoFrame::*)(void)const,void (RBX::VideoFrame::*)(bool)>(
    &stru_2A92230,
    "PlayingReplicating",
    "Video",
    RBX::VideoFrame::getPlaying,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v30.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A92230,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_REPLICATE;
  flags[1] = (unsigned __int64)RBX::VideoFrame::setTimePositionFromLocal;
  flags[0] = (unsigned __int64)RBX::VideoFrame::setTimePositionFromLocal;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v30.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VideoFrame::setTimePositionFromLocal;
  RBX::Reflection::PropDescriptor<RBX::VideoFrame,double>::PropDescriptor<double (RBX::VideoFrame::*)(void)const,void (RBX::VideoFrame::*)(double)>(
    (RBX::Reflection::PropDescriptor<RBX::VideoFrame,double> *)&stru_2A92288,
    "TimePosition",
    "Video",
    RBX::VideoFrame::getTimePosition,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v30.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A92288,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  flags[0] = flags[1];
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v30.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::VideoFrame,double>::PropDescriptor<double (RBX::VideoFrame::*)(void)const,void (RBX::VideoFrame::*)(double)>(
    &stru_2A922E0,
    "TimePositionReplicating",
    "Video",
    RBX::VideoFrame::getTimePosition,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v30.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A922E0,
    &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::VideoFrame::setLooped;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v30.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VideoFrame::setLooped;
  RBX::Reflection::PropDescriptor<RBX::VideoFrame,bool>::PropDescriptor<bool (RBX::VideoFrame::*)(void)const,void (RBX::VideoFrame::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::VideoFrame,bool> *)&stru_2A92338,
    "Looped",
    "Video",
    RBX::VideoFrame::getLooped,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v30.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A92338,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::VideoFrame *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x18u);
  *(_QWORD *)v7 = &off_296EA58;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::VideoFrame::getTimeLength;
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = RBX::Reflection::Type::getSingleton<double>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v30.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v30);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A92390,
    v6,
    v8,
    "TimeLength",
    "Video",
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A92390._vptr$Descriptor = (int (**)(void))&off_2882C08;
  qword_2A923E0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A92390.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A92390._vptr$Descriptor + 3))(&stru_2A92390) )
    *((_BYTE *)&stru_2A92390.security + 4) &= 0xF3u;
  stru_2A92390._vptr$Descriptor = (int (**)(void))&off_296E938;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &stru_2A92390,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::VideoFrame *)RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_296EB78;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::VideoFrame::getVolume;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::VideoFrame::setVolume;
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v30.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v30);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A923E8,
    v9,
    v11,
    "Volume",
    "Video",
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None,
    0);
  stru_2A923E8._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A92438 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A923E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A923E8._vptr$Descriptor + 3))(&stru_2A923E8) )
    *((_BYTE *)&stru_2A923E8.security + 4) &= 0xF3u;
  stru_2A923E8._vptr$Descriptor = (int (**)(void))&off_296EAB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A923E8,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::VideoFrame *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A92440,
    v12,
    "Play",
    RBX::Security::Permissions::None,
    v32);
  qword_2A92440 = &off_296EBD8;
  xmmword_2A924A8 = (unsigned __int64)RBX::VideoFrame::play;
  qword_2A92480 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A92440, &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::VideoFrame *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A924B8,
    v13,
    "Pause",
    RBX::Security::Permissions::None,
    v33);
  qword_2A924B8[0] = &off_296EBD8;
  xmmword_2A92520 = (unsigned __int64)RBX::VideoFrame::pause;
  qword_2A924F8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A924B8, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::VideoFrame::*> *)&unk_2867598,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[81].bitLength,
    "DidLoop",
    "video",
    RBX::Security::Permissions::None,
    v14,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867598, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::VideoFrame::*> *)&unk_2867600,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[82],
    "Paused",
    "video",
    RBX::Security::Permissions::None,
    v15,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867600, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::VideoFrame::*> *)&unk_2867668,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[82].bitLength,
    "Played",
    "video",
    RBX::Security::Permissions::None,
    v16,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867668, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::VideoFrame::*> *)&unk_28676D0,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[83],
    "Ended",
    "video",
    RBX::Security::Permissions::None,
    v17,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28676D0, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::VideoFrame::*> *)&unk_2867738,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[83].bitLength,
    "Loaded",
    "video",
    RBX::Security::Permissions::None,
    v18,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2867738, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(bool),rbx::remote_signal<void ()(bool)>,rbx::remote_signal<void ()(bool)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (bool),rbx::remote_signal<void (bool)>,rbx::remote_signal<void (bool)> RBX::VideoFrame::*> *)&qword_28677A0,
    (rbx::remote_signal<void (bool)> *)&inputbuff.encodingTable[84],
    "PlayingUpdatedFromServer",
    "value",
    RBX::Security::Permissions::RobloxEngine,
    v19,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  qword_28677A0 = (__int64)&off_296ECD8;
  dword_2867808 = 0;
  dword_286780C = v30.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_28677A0, &dso_handle);
  v30.isDeprecated = 0;
  v30.preferred = 0;
  v30.flags = 0;
  RBX::Reflection::EventDesc<RBX::VideoFrame,void ()(double),rbx::remote_signal<void ()(double)>,rbx::remote_signal<void ()(double)> RBX::VideoFrame::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::VideoFrame,void (double),rbx::remote_signal<void (double)>,rbx::remote_signal<void (double)> RBX::VideoFrame::*> *)qword_2867810,
    (rbx::remote_signal<void (double)> *)&inputbuff.encodingTable[85],
    (const char *)&stru_435F60.ancestorPermissionMask + 1,
    "value",
    RBX::Security::Permissions::RobloxEngine,
    v20,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v30.isDeprecated);
  qword_2867810[0] = (__int64)&off_296EDD8;
  dword_2867878 = 0;
  dword_286787C = v30.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2867810, &dso_handle);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2A92530, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


