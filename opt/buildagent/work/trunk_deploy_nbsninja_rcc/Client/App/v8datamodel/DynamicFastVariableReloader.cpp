// Address: 0x161ceb0 | Name: _ZN3RBX35updateFlagsByFiltersVariableVisitorERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_RKNS0_6vectorIS6_NS4_IS6_EEEESD_Pv
void __fastcall RBX::updateFlagsByFiltersVariableVisitor(
        const std::string *name,
        const std::string *varValue,
        const std::vector<std::string> *placeValues,
        const std::vector<std::string> *dataCenterValues,
        void *fastVariableFilterTargetIdsPtr)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  bool v8; // bp
  __int64 v9; // r13
  __int64 v10; // rbp
  __int64 v11; // rbp
  bool v12; // bl
  bool v13; // zf
  _BYTE v14[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  const std::vector<std::string> *v16; // [rsp+20h] [rbp-38h]

  v16 = placeValues;
  if ( fastVariableFilterTargetIdsPtr )
  {
    if ( *((int *)fastVariableFilterTargetIdsPtr + 2) < 0
      || (v6 = *(_QWORD *)dataCenterValues, v7 = *((_QWORD *)dataCenterValues + 1), *(_QWORD *)dataCenterValues == v7) )
    {
LABEL_8:
      if ( *(__int64 *)fastVariableFilterTargetIdsPtr >= 0 )
      {
        v9 = *(_QWORD *)v16;
        v10 = *((_QWORD *)v16 + 1);
        if ( *(_QWORD *)v16 != v10 )
        {
          v11 = v10 - 24;
          do
          {
            std::string::basic_string(v14, v9);
            v12 = FLog::ParseAndSetFilterValue(
                    name,
                    (const std::string *)v14,
                    *(_QWORD *)fastVariableFilterTargetIdsPtr);
            if ( (v14[0] & 1) != 0 )
              operator delete(ptr);
            v13 = v11 == v9;
            v9 += 24;
          }
          while ( !v13 && !v12 );
        }
      }
    }
    else
    {
      while ( 1 )
      {
        std::string::basic_string(v14, v6);
        v8 = FLog::ParseAndSetFilterValue(name, (const std::string *)v14, *((int *)fastVariableFilterTargetIdsPtr + 2));
        if ( (v14[0] & 1) != 0 )
          operator delete(ptr);
        if ( v8 )
          break;
        v6 += 24;
        if ( v7 == v6 )
          goto LABEL_8;
      }
    }
  }
}


// Address: 0x161cfc0 | Name: _ZN3RBX27DynamicFastVariableReloader9singletonEv
RBX::DynamicFastVariableReloader *__cdecl RBX::DynamicFastVariableReloader::singleton()
{
  RBX::DynamicFastVariableReloader *v1; // rbx

  if ( !(_BYTE)byte_2A34560 && __cxa_guard_acquire(&byte_2A34560) )
  {
    v1 = (RBX::DynamicFastVariableReloader *)operator new(0x190u);
    RBX::DynamicFastVariableReloader::DynamicFastVariableReloader(v1);
    qword_2A34558 = v1;
    __cxa_guard_release(&byte_2A34560);
  }
  return qword_2A34558;
}


// Address: 0x161d040 | Name: _ZN3RBX27DynamicFastVariableReloader9timerLoopEv
void __fastcall RBX::DynamicFastVariableReloader::timerLoop(RBX::DynamicFastVariableReloader *this)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // ebp
  RBX::DynamicFastVariableReloader *v11; // r12
  bool SettingsFile; // bl
  _OWORD *v13; // rax
  _BYTE *px; // rbx
  bool v15; // bl
  char *v16; // rsi
  size_t len; // rdx
  RBX::HttpRequest *v18; // rdi
  RBX::HttpRequest *v19; // rcx
  RBX::HttpRequest *v20; // rax
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  const char *v24; // rdx
  const char *v25; // rdx
  unsigned __int8 v26; // cl
  size_t v27; // rdx
  RBX::HttpRequest *v28; // rsi
  char *v29; // rsi
  __int64 v30; // rcx
  int v31; // edx
  void *v32; // rcx
  size_t v33; // r8
  const void *v34; // r9
  boost::detail::sp_counted_base *pi; // rbx
  RBX::HttpRequest *v36[2]; // [rsp+0h] [rbp-118h] BYREF
  void *s2; // [rsp+10h] [rbp-108h]
  int v38; // [rsp+1Ch] [rbp-FCh]
  boost::string_view newUrl; // [rsp+20h] [rbp-F8h] BYREF
  void *v40; // [rsp+30h] [rbp-E8h]
  __int128 v41; // [rsp+40h] [rbp-D8h] BYREF
  void *ptr; // [rsp+50h] [rbp-C8h]
  int v43[4]; // [rsp+60h] [rbp-B8h] BYREF
  void *v44; // [rsp+70h] [rbp-A8h]
  boost::shared_ptr<(anonymous namespace)::DynamicSettingsPicker> picker; // [rsp+80h] [rbp-98h] BYREF
  RBX::HttpCallback cb; // [rsp+90h] [rbp-88h] BYREF
  char v47[8]; // [rsp+E0h] [rbp-38h]

  *(_QWORD *)v47 = __readfsqword(0x28u);
  newUrl = 0;
  v40 = 0;
  *(_OWORD *)v43 = 0;
  v44 = 0;
  std::mutex::lock((std::mutex *)this);
  ExecutableConfigurationUrlConstruction::constructClientSettingsFetchUrl((RBX::Url *)&cb);
  std::string::operator=((soap *)&newUrl, (int)&cb, v2, v3, v4, v5);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&cb.__buf_.__lx[16]);
  v10 = *((_DWORD *)this + 72);
  std::string::operator=((soap *)v43, (_DWORD)this + 296, v6, v7, v8, v9);
  std::mutex::unlock((std::mutex *)this);
  v38 = v10;
  while ( !RBX::CEvent::Wait((RBX::CEvent *)((char *)this + 56), 1000 * dword_285DF28) )
  {
    std::mutex::lock((std::mutex *)this);
    if ( stru_2CE46E0.value )
    {
      *((RBX::Time *)this + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      std::mutex::unlock((std::mutex *)this);
      if ( v10 == 1 && stru_2A34540.value )
      {
        v11 = RBX::DynamicFastVariableReloader::singleton();
        if ( !*((_BYTE *)v11 + 384) )
        {
          *(_OWORD *)v36 = 0;
          s2 = 0;
          SettingsFile = readSettingsFile((const boost::filesystem::path *)v43, (std::string *)v36);
          v13 = operator new(0x58u);
          v13[2] = 0;
          v13[3] = 0;
          v13[1] = 0;
          v13[4] = 0;
          *((_QWORD *)v13 + 10) = 0;
          *((_QWORD *)v13 + 1) = v13 + 1;
          *((_BYTE *)v13 + 32) = 0;
          *(_OWORD *)((char *)v13 + 40) = 0;
          *((_QWORD *)v13 + 7) = 0;
          *(_QWORD *)v13 = off_28CD940;
          boost::shared_ptr<`anonymous namespace'::DynamicSettingsPicker>::shared_ptr<`anonymous namespace'::DynamicSettingsPicker>(
            &picker,
            (`anonymous namespace'::DynamicSettingsPicker *)v13);
          if ( SettingsFile )
          {
            px = picker.px;
            SimpleJSON::readFromCdnStream((SimpleJSON *)picker.px, (const std::string *)v36);
            v15 = px[32] == 0;
          }
          else
          {
            v15 = 0;
          }
          std::mutex::lock((std::mutex *)v11);
          if ( v15 )
          {
            if ( (*((_BYTE *)v11 + 240) & 1) != 0 )
              v24 = (const char *)*((_QWORD *)v11 + 32);
            else
              v24 = (char *)v11 + 241;
            RBX::format((RBX *)&cb, "DynamicVariableFileReloadSuccess-%s", v24);
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&cb, 1, 0);
            if ( (cb.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&cb.__buf_.__lx[16]);
            v26 = *((_BYTE *)v11 + 264);
            v27 = (unsigned __int64)v26 >> 1;
            if ( (v26 & 1) != 0 )
              v27 = *((_QWORD *)v11 + 34);
            if ( ((__int64)v36[0] & 1) != 0 )
              v28 = v36[1];
            else
              v28 = (RBX::HttpRequest *)((unsigned __int64)LOBYTE(v36[0]) >> 1);
            if ( (RBX::HttpRequest *)v27 != v28 )
              goto LABEL_70;
            v29 = (char *)v36 + 1;
            if ( ((__int64)v36[0] & 1) != 0 )
              v29 = (char *)s2;
            if ( (v26 & 1) != 0 )
            {
              if ( v27 && memcmp(*((const void **)v11 + 35), v29, v27) )
                goto LABEL_70;
            }
            else if ( v27 )
            {
              v30 = 0;
              while ( *((_BYTE *)v11 + v30 + 265) == v29[v30] )
              {
                if ( (unsigned __int64)*((unsigned __int8 *)v11 + 264) >> 1 == ++v30 )
                  goto LABEL_71;
              }
LABEL_70:
              `anonymous namespace'::DynamicSettingsPicker::applyVariables(
                &picker,
                (const RBX::FilterTargetIds *)v11 + 12,
                (const std::function<void ()> *)((char *)v11 + 320));
              std::string::operator=((soap *)((char *)v11 + 264), (int)v36, v31, v32, v33, v34);
            }
          }
          else
          {
            if ( (*((_BYTE *)v11 + 240) & 1) != 0 )
              v25 = (const char *)*((_QWORD *)v11 + 32);
            else
              v25 = (char *)v11 + 241;
            RBX::format((RBX *)&cb, "DynamicVariableFileReloadFailure-%s", v25);
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&cb, 1, 0);
            if ( (cb.__buf_.__lx[0] & 1) != 0 )
              operator delete(*(void **)&cb.__buf_.__lx[16]);
            if ( dword_2A34534 )
            {
              RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&cb, -1);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)&cb,
                "FilePath",
                (const std::string *)v43);
              RBX::Analytics::InfluxDb::Points::addPoint(
                (RBX::Analytics::InfluxDb::Points *)&cb,
                "Datacenter",
                unk_2869228);
              v41 = 0;
              ptr = 0;
              ptr = operator new(0x30u);
              v41 = xmmword_3E9940;
              strcpy((char *)ptr, "DynamicVariableFileReloadRequestErrorInfo");
              RBX::Analytics::InfluxDb::Points::report(
                (RBX::Analytics::InfluxDb::Points *)&cb,
                (const std::string *)&v41,
                dword_2A34534,
                0);
              if ( (v41 & 1) != 0 )
                operator delete(ptr);
              RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&cb);
            }
          }
LABEL_71:
          std::mutex::unlock((std::mutex *)v11);
          pi = picker.pn.pi_;
          if ( picker.pn.pi_ )
          {
            if ( !_InterlockedSub(&picker.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v10 = v38;
          if ( ((__int64)v36[0] & 1) != 0 )
            operator delete(s2);
        }
      }
      else
      {
        RBX::HttpRequest::create();
        if ( ((__int64)newUrl.ptr_ & 1) != 0 )
        {
          v16 = (char *)v40;
          len = newUrl.len_;
        }
        else
        {
          len = (unsigned __int64)LOBYTE(newUrl.ptr_) >> 1;
          v16 = (char *)&newUrl.ptr_ + 1;
        }
        RBX::HttpRequest::setUrl(v36[0], (boost::string_view)__PAIR128__(len, (unsigned __int64)v16));
        v18 = v36[0];
        *((_DWORD *)v36[0] + 90) = 0;
        RBX::HttpRequest::setMethodGet(v18);
        *(_QWORD *)cb.__buf_.__lx = &off_28CDA28;
        *(_QWORD *)&cb.__buf_.__lx[8] = RBX::DynamicFastVariableReloader::asyncRequestHandler;
        cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&cb;
        RBX::HttpRequest::send(v36[0], &cb);
        if ( &cb == (RBX::HttpCallback *)cb.__f_ )
        {
          (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
           + 4))(cb.__f_);
        }
        else if ( cb.__f_ )
        {
          (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
        }
        std::mutex::lock((std::mutex *)this);
        v19 = v36[0];
        v20 = v36[1];
        if ( v36[1] )
          _InterlockedAdd((volatile signed __int32 *)v36[1] + 2, 1u);
        *((_QWORD *)this + 46) = v19;
        v21 = (volatile signed __int32 *)*((_QWORD *)this + 47);
        *((_QWORD *)this + 47) = v20;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        std::mutex::unlock((std::mutex *)this);
        if ( !RBX::HttpRequest::wait(v36[0], dword_285DF48) )
          RBX::HttpRequest::abort(v36[0]);
        std::mutex::lock((std::mutex *)this);
        v22 = (volatile signed __int32 *)*((_QWORD *)this + 47);
        *((_OWORD *)this + 23) = 0;
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        std::mutex::unlock((std::mutex *)this);
        v23 = (volatile signed __int32 *)v36[1];
        if ( v36[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v36[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
        }
      }
    }
    else
    {
      if ( (*((_BYTE *)this + 264) & 1) != 0 )
      {
        **((_BYTE **)this + 35) = 0;
        *((_QWORD *)this + 34) = 0;
      }
      else
      {
        *((_WORD *)this + 132) = 0;
      }
      std::mutex::unlock((std::mutex *)this);
    }
  }
  if ( (v43[0] & 1) != 0 )
    operator delete(v44);
  if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    operator delete(v40);
}


// Address: 0x161d980 | Name: _ZN12_GLOBAL__N_121DynamicSettingsPicker14applyVariablesERKN5boost10shared_ptrIS0_EERKN3RBX15FilterTargetIdsERKNSt3__18functionIFvvEEE
void __fastcall `anonymous namespace'::DynamicSettingsPicker::applyVariables(
        const boost::shared_ptr<(anonymous namespace)::DynamicSettingsPicker> *picker,
        const RBX::FilterTargetIds *latestFilters,
        const std::function<void ()> *onSettingsUpdatedHandler)
{
  boost::detail::sp_counted_base *pi; // rax
  std::function<void ()>::__base *f; // rdi
  RBX::FilterTargetIds *v5; // r14
  volatile signed __int32 *v6; // rcx
  _BYTE *v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  void (__fastcall *v13)(_QWORD, _QWORD, _QWORD); // rax
  volatile signed __int32 *v14; // rbx
  RBX::Task v15; // [rsp+0h] [rbp-248h] BYREF
  boost::shared_ptr<(anonymous namespace)::DynamicSettingsPicker>::element_type *px; // [rsp+30h] [rbp-218h]
  volatile signed __int32 *v17; // [rsp+38h] [rbp-210h]
  RBX::FilterTargetIds v18; // [rsp+40h] [rbp-208h]
  _BYTE v19[32]; // [rsp+50h] [rbp-1F8h] BYREF
  _BYTE *v20; // [rsp+70h] [rbp-1D8h]
  boost::shared_ptr<(anonymous namespace)::DynamicSettingsPicker>::element_type *v21; // [rsp+80h] [rbp-1C8h]
  volatile signed __int32 *v22; // [rsp+88h] [rbp-1C0h]
  RBX::FilterTargetIds v23; // [rsp+90h] [rbp-1B8h]
  _BYTE v24[32]; // [rsp+A0h] [rbp-1A8h] BYREF
  _BYTE *v25; // [rsp+C0h] [rbp-188h]
  int64_t v26; // [rsp+D0h] [rbp-178h]
  volatile signed __int32 *v27; // [rsp+D8h] [rbp-170h]
  RBX::FilterTargetIds v28; // [rsp+E0h] [rbp-168h]
  _BYTE v29[32]; // [rsp+F0h] [rbp-158h] BYREF
  _BYTE *v30; // [rsp+110h] [rbp-138h]
  int64_t v31; // [rsp+120h] [rbp-128h]
  volatile signed __int32 *v32; // [rsp+128h] [rbp-120h]
  RBX::FilterTargetIds v33; // [rsp+130h] [rbp-118h]
  _BYTE v34[32]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE *v35; // [rsp+160h] [rbp-E8h]
  int64_t v36; // [rsp+170h] [rbp-D8h]
  volatile signed __int32 *v37; // [rsp+178h] [rbp-D0h]
  RBX::FilterTargetIds v38; // [rsp+180h] [rbp-C8h]
  _BYTE v39[32]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE *v40; // [rsp+1B0h] [rbp-98h]
  int64_t v41; // [rsp+1C0h] [rbp-88h]
  volatile signed __int32 *v42; // [rsp+1C8h] [rbp-80h]
  RBX::FilterTargetIds v43; // [rsp+1D0h] [rbp-78h]
  _BYTE v44[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE *v45; // [rsp+200h] [rbp-48h]
  unsigned __int64 v46; // [rsp+210h] [rbp-38h]

  v46 = __readfsqword(0x28u);
  px = picker->px;
  pi = picker->pn.pi_;
  v17 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v18 = *latestFilters;
  f = onSettingsUpdatedHandler->__f_;
  if ( f )
  {
    if ( onSettingsUpdatedHandler == (const std::function<void ()> *)f )
    {
      v20 = v19;
      (*((void (__fastcall **)(std::function<void ()>::__base *, _BYTE *))f->_vptr$__base + 3))(f, v19);
    }
    else
    {
      v20 = (_BYTE *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    v20 = 0;
  }
  v21 = px;
  v22 = v17;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  v23 = v18;
  if ( v20 )
  {
    if ( v19 == v20 )
    {
      v25 = v24;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v20 + 24LL))(v20, v24);
    }
    else
    {
      v25 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v20 + 16LL))();
    }
  }
  else
  {
    v25 = 0;
  }
  *((_QWORD *)&v15.functor.data + 1) = 0;
  v26 = v21;
  v27 = v22;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v28 = v23;
  if ( v25 )
  {
    if ( v24 == v25 )
    {
      v30 = v29;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v25 + 24LL))(v25, v29);
    }
    else
    {
      v30 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v25 + 16LL))();
    }
  }
  else
  {
    v30 = 0;
  }
  v31 = (int64_t)v26;
  v32 = v27;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  v33 = v28;
  if ( v30 )
  {
    if ( v29 == v30 )
    {
      v35 = v34;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v30 + 24LL))(v30, v34);
    }
    else
    {
      v35 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v30 + 16LL))();
    }
  }
  else
  {
    v35 = 0;
  }
  v36 = v31;
  v37 = v32;
  if ( v32 )
    _InterlockedAdd(v32 + 2, 1u);
  v38 = v33;
  if ( v35 )
  {
    if ( v34 == v35 )
    {
      v40 = v39;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v35 + 24LL))(v35, v39);
    }
    else
    {
      v40 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v35 + 16LL))();
    }
  }
  else
  {
    v40 = 0;
  }
  v41 = v36;
  v42 = v37;
  if ( v37 )
    _InterlockedAdd(v37 + 2, 1u);
  v43 = v38;
  if ( v40 )
  {
    if ( v39 == v40 )
    {
      v45 = v44;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v40 + 24LL))(v40, v44);
    }
    else
    {
      v45 = (_BYTE *)(*(__int64 (**)(void))(*(_QWORD *)v40 + 16LL))();
    }
  }
  else
  {
    v45 = 0;
  }
  v5 = (RBX::FilterTargetIds *)operator new(0x50u);
  v5->placeFilterId = v41;
  v6 = v42;
  *(_QWORD *)&v5->datacenterFilterId = v42;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v5[1] = v43;
  v7 = v45;
  if ( v45 )
  {
    if ( v44 == v45 )
    {
      v5[4].placeFilterId = (int64_t)&v5[2];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 24LL))(v7);
    }
    else
    {
      v5[4].placeFilterId = (*(__int64 (**)(void))(*(_QWORD *)v45 + 16LL))();
    }
  }
  else
  {
    v5[4].placeFilterId = 0;
  }
  v15.functor.bound_memfunc_ptr.obj_ptr = v5;
  if ( v44 == v45 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v45 + 32LL))(v45);
  }
  else if ( v45 )
  {
    (*(void (**)(void))(*(_QWORD *)v45 + 40LL))();
  }
  v8 = v42;
  if ( v42 )
  {
    if ( !_InterlockedSub(v42 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v39 == v40 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v40 + 32LL))(v40);
  }
  else if ( v40 )
  {
    (*(void (**)(void))(*(_QWORD *)v40 + 40LL))();
  }
  v9 = v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v34 == v35 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v35 + 32LL))(v35);
  }
  else if ( v35 )
  {
    (*(void (**)(void))(*(_QWORD *)v35 + 40LL))();
  }
  v10 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  *((_QWORD *)&v15.functor.data + 1) = off_28CD978;
  if ( v29 == v30 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v30 + 32LL))(v30);
  }
  else if ( v30 )
  {
    (*(void (**)(void))(*(_QWORD *)v30 + 40LL))();
  }
  v11 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( v24 == v25 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v25 + 32LL))(v25);
  }
  else if ( v25 )
  {
    (*(void (**)(void))(*(_QWORD *)v25 + 40LL))();
  }
  v12 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  RBX::TaskScheduler::submitGloballyExclusiveTask(v15);
  if ( *((_QWORD *)&v15.functor.data + 1) )
  {
    if ( !v15.functor.type.const_qualified )
    {
      v13 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*((_QWORD *)&v15.functor.data + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v15.functor.data + 16, &v15.functor.data + 16, 2);
    }
    *((_QWORD *)&v15.functor.data + 1) = 0;
  }
  if ( v19 == v20 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 32LL))(v20);
  }
  else if ( v20 )
  {
    (*(void (**)(void))(*(_QWORD *)v20 + 40LL))();
  }
  v14 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x161e420 | Name: _ZN3RBX27DynamicFastVariableReloader19asyncRequestHandlerENS_13HttpErrorCodeERNS_12HttpResponseE
void __fastcall RBX::DynamicFastVariableReloader::asyncRequestHandler(RBX::HttpErrorCode err, RBX::HttpResponse *res)
{
  double v2; // xmm1_8
  RBX::DynamicFastVariableReloader *v4; // rax
  RBX::DynamicFastVariableReloader *v5; // r12
  _OWORD *v6; // rax
  bool v7; // bl
  bool v8; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  bool v11; // bp
  const char *v12; // rdx
  const char *v13; // rdx
  RBX::Time v14; // xmm0_8
  unsigned __int8 v15; // cl
  size_t v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  char *v19; // rsi
  _BYTE *px; // rbp
  __int64 v21; // rcx
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v27; // [rsp+0h] [rbp-A8h] BYREF
  void *v28; // [rsp+10h] [rbp-98h]
  boost::shared_ptr<(anonymous namespace)::DynamicSettingsPicker> picker; // [rsp+18h] [rbp-90h] BYREF
  _BYTE v30[16]; // [rsp+28h] [rbp-80h] BYREF
  void *ptr; // [rsp+38h] [rbp-70h]

  v4 = RBX::DynamicFastVariableReloader::singleton();
  if ( *((_BYTE *)v4 + 384) )
    return;
  v5 = v4;
  v6 = operator new(0x58u);
  v6[2] = 0;
  v6[3] = 0;
  v6[1] = 0;
  v6[4] = 0;
  *((_QWORD *)v6 + 10) = 0;
  *((_QWORD *)v6 + 1) = v6 + 1;
  *((_BYTE *)v6 + 32) = 0;
  *(_OWORD *)((char *)v6 + 40) = 0;
  *((_QWORD *)v6 + 7) = 0;
  *(_QWORD *)v6 = off_28CD940;
  boost::shared_ptr<`anonymous namespace'::DynamicSettingsPicker>::shared_ptr<`anonymous namespace'::DynamicSettingsPicker>(
    &picker,
    (`anonymous namespace'::DynamicSettingsPicker *)v6);
  v7 = (unsigned int)(*((_DWORD *)res + 6) - 200) < 0x64 && *((_DWORD *)res + 6) != 202;
  v8 = !v7;
  if ( err
    || ((v9 = *((unsigned __int8 *)res + 80), (v9 & 1) == 0) ? (v10 = v9 >> 1) : (v10 = *((_QWORD *)res + 11)),
        v8 || v10 == 0) )
  {
    v11 = 0;
  }
  else
  {
    px = picker.px;
    SimpleJSON::readFromCdnStream((SimpleJSON *)picker.px, (RBX::HttpResponse *)((char *)res + 80));
    v11 = px[32] == 0;
  }
  std::mutex::lock((std::mutex *)v5);
  if ( !v11 )
  {
    if ( (*((_BYTE *)v5 + 240) & 1) != 0 )
      v13 = (const char *)*((_QWORD *)v5 + 32);
    else
      v13 = (char *)v5 + 241;
    RBX::format((RBX *)v30, "DynamicVariableReloadError-%s", v13);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v30, 1, 0);
    if ( (v30[0] & 1) != 0 )
      operator delete(ptr);
    if ( dword_2A3452C )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v30, -1);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v30,
        "ApplicationName",
        (RBX::DynamicFastVariableReloader *)((char *)v5 + 240));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v30,
        "TransportFailure",
        err != RBX::HttpErrorCode::HttpError_OK);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v30, "StatusFailure", v8);
      if ( err )
      {
        std::string::basic_string(&v27, (char *)res + 136);
      }
      else if ( v7 )
      {
        std::string::basic_string(&v27, (char *)picker.px + 40);
      }
      else
      {
        std::string::basic_string(&v27, (char *)res + 32);
      }
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v30,
        "Error",
        (const std::string *)&v27);
      if ( (v27 & 1) != 0 )
        operator delete(v28);
      std::string::basic_string(&v27, (char *)res + 80, 0, 128, (char *)res + 80);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)v30,
        "Body",
        (const std::string *)&v27);
      if ( (v27 & 1) != 0 )
        operator delete(v28);
      RBX::Time::now<(RBX::Time::SampleMethod)2>();
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v30, "LatencyMs", v2);
      v27 = 0;
      v28 = 0;
      v28 = operator new(0x30u);
      v27 = xmmword_3E6A90;
      strcpy((char *)v28, "DynamicVariableReloadRequestErrorInfo");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v30,
        (const std::string *)&v27,
        dword_2A3452C,
        0);
      if ( (v27 & 1) != 0 )
        operator delete(v28);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v30);
    }
    goto LABEL_52;
  }
  if ( (*((_BYTE *)v5 + 240) & 1) != 0 )
    v12 = (const char *)*((_QWORD *)v5 + 32);
  else
    v12 = (char *)v5 + 241;
  RBX::format((RBX *)v30, "DynamicVariableReloadSuccess-%s", v12);
  v14.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::Analytics::EphemeralCounter::reportStats(
    (const std::string *)v30,
    (v14.sec - *((double *)v5 + 26)) * 1000.0,
    v2,
    0);
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  v15 = *((_BYTE *)v5 + 264);
  v16 = (unsigned __int64)v15 >> 1;
  if ( (v15 & 1) != 0 )
    v16 = *((_QWORD *)v5 + 34);
  v17 = *((unsigned __int8 *)res + 80);
  if ( (v17 & 1) != 0 )
    v18 = *((_QWORD *)res + 11);
  else
    v18 = v17 >> 1;
  if ( v16 != v18 )
    goto LABEL_41;
  if ( (v17 & 1) != 0 )
    v19 = (char *)*((_QWORD *)res + 12);
  else
    v19 = (char *)res + 81;
  if ( (v15 & 1) != 0 )
  {
    if ( v16 && memcmp(*((const void **)v5 + 35), v19, v16) )
    {
LABEL_41:
      `anonymous namespace'::DynamicSettingsPicker::applyVariables(
        &picker,
        (const RBX::FilterTargetIds *)v5 + 12,
        (const std::function<void ()> *)((char *)v5 + 320));
      std::string::operator=((soap *)((char *)v5 + 264), (_DWORD)res + 80, v22, v23, v24, v25);
    }
  }
  else if ( v16 )
  {
    v21 = 0;
    while ( *((_BYTE *)v5 + v21 + 265) == v19[v21] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)v5 + 264) >> 1 == ++v21 )
        goto LABEL_52;
    }
    goto LABEL_41;
  }
LABEL_52:
  std::mutex::unlock((std::mutex *)v5);
  pi = picker.pn.pi_;
  if ( picker.pn.pi_ && !_InterlockedSub(&picker.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x161e960 | Name: _ZN3RBX27DynamicFastVariableReloaderC2Ev
void __fastcall RBX::DynamicFastVariableReloader::DynamicFastVariableReloader(RBX::DynamicFastVariableReloader *this)
{
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  boost::thread::thread((boost::thread *)((char *)this + 40));
  RBX::CEvent::CEvent((RBX::CEvent *)((char *)this + 56), 1);
  *((_QWORD *)this + 24) = -1;
  *((_DWORD *)this + 50) = -1;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_BYTE *)this + 384) = 0;
}


// Address: 0x161ea70 | Name: _ZN3RBX27DynamicFastVariableReloader12setFilterIdsEli
void __fastcall RBX::DynamicFastVariableReloader::setFilterIds(int64_t placeFilterId, int datacenterFilterId)
{
  std::mutex *v2; // rbp

  v2 = (std::mutex *)RBX::DynamicFastVariableReloader::singleton();
  std::mutex::lock(v2);
  v2[4].__m_.__data.__list.__next = (__pthread_internal_list *)placeFilterId;
  v2[5].__m_.__data.__lock = datacenterFilterId;
  std::mutex::unlock(v2);
}


// Address: 0x161eab0 | Name: _ZN3RBX27DynamicFastVariableReloader23startWebReloadingThreadERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::DynamicFastVariableReloader::startWebReloadingThread(
        const std::string *webApplicationName,
        const std::string *analyticsName,
        const std::string *lastFlagValues)
{
  int v3; // r15d
  RBX::DynamicFastVariableReloader *v4; // r14
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  int v13; // edx
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  boost::detail::sp_counted_base *pi; // rbx
  boost::thread v18[3]; // [rsp+0h] [rbp-38h] BYREF

  v3 = (int)lastFlagValues;
  v4 = RBX::DynamicFastVariableReloader::singleton();
  std::mutex::lock((std::mutex *)v4);
  *((RBX::Time *)v4 + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  std::string::operator=((soap *)((char *)v4 + 216), (int)webApplicationName, v5, v6, v7, v8);
  std::string::operator=((soap *)((char *)v4 + 240), (int)analyticsName, v9, v10, v11, v12);
  std::string::operator=((soap *)((char *)v4 + 264), v3, v13, v14, v15, v16);
  *((_DWORD *)v4 + 72) = 0;
  if ( !boost::thread::joinable((const boost::thread *)((char *)v4 + 40)) )
  {
    boost::thread::thread<void (RBX::DynamicFastVariableReloader::*)(void),RBX::DynamicFastVariableReloader*>(
      v18,
      RBX::DynamicFastVariableReloader::timerLoop,
      0,
      v4);
    boost::thread::operator=((boost::thread *)((char *)v4 + 40), v18);
    boost::thread::detach(v18);
    pi = v18[0].thread_info.pn.pi_;
    if ( v18[0].thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&v18[0].thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  std::mutex::unlock((std::mutex *)v4);
}


// Address: 0x161ebd0 | Name: _ZN3RBX27DynamicFastVariableReloader24startFileReloadingThreadERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_SE_
void __fastcall RBX::DynamicFastVariableReloader::startFileReloadingThread(
        const boost::filesystem::path *filePath,
        const std::string *analyticsName,
        const std::string *lastFlagValues,
        const std::string *fallbackApplicationName)
{
  int v4; // r15d
  int v5; // r13d
  RBX::DynamicFastVariableReloader *v6; // r14
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  boost::detail::sp_counted_base *pi; // rbx
  boost::thread other; // [rsp+8h] [rbp-40h] BYREF

  v4 = (int)fallbackApplicationName;
  v5 = (int)lastFlagValues;
  v6 = RBX::DynamicFastVariableReloader::singleton();
  std::mutex::lock((std::mutex *)v6);
  *((RBX::Time *)v6 + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  std::string::operator=((soap *)((char *)v6 + 240), (int)analyticsName, v7, v8, v9, v10);
  std::string::operator=((soap *)((char *)v6 + 264), v5, v11, v12, v13, v14);
  std::string::operator=((soap *)((char *)v6 + 296), (int)filePath, v15, v16, v17, v18);
  *((_DWORD *)v6 + 72) = 1;
  std::string::operator=((soap *)((char *)v6 + 216), v4, v19, v20, v21, v22);
  if ( !boost::thread::joinable((const boost::thread *)((char *)v6 + 40)) )
  {
    boost::thread::thread<void (RBX::DynamicFastVariableReloader::*)(void),RBX::DynamicFastVariableReloader*>(
      &other,
      RBX::DynamicFastVariableReloader::timerLoop,
      0,
      v6);
    boost::thread::operator=((boost::thread *)((char *)v6 + 40), &other);
    boost::thread::detach(&other);
    pi = other.thread_info.pn.pi_;
    if ( other.thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  std::mutex::unlock((std::mutex *)v6);
}


// Address: 0x161ed10 | Name: _ZN3RBX27DynamicFastVariableReloader19joinReloadingThreadEv
void __cdecl RBX::DynamicFastVariableReloader::joinReloadingThread()
{
  RBX::DynamicFastVariableReloader *v0; // rbx
  RBX::HttpRequest *v1; // r15
  volatile signed __int32 *v2; // r14
  boost::thread *v3; // rbx

  v0 = RBX::DynamicFastVariableReloader::singleton();
  *((_BYTE *)v0 + 384) = 1;
  std::mutex::lock((std::mutex *)v0);
  v1 = (RBX::HttpRequest *)*((_QWORD *)v0 + 46);
  v2 = (volatile signed __int32 *)*((_QWORD *)v0 + 47);
  if ( v2 )
    _InterlockedAdd(v2 + 2, 1u);
  std::mutex::unlock((std::mutex *)v0);
  if ( v1 )
    RBX::HttpRequest::abort(v1);
  RBX::CEvent::Set((RBX::CEvent *)((char *)v0 + 56));
  v3 = (boost::thread *)((char *)v0 + 40);
  if ( boost::thread::joinable(v3) )
    boost::thread::join(v3);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x161ee00 | Name: _ZN3RBX27DynamicFastVariableReloader32registerOnSettingsUpdatedHandlerERKNSt3__18functionIFvvEEE
void __fastcall RBX::DynamicFastVariableReloader::registerOnSettingsUpdatedHandler(
        const std::function<void ()> *handler)
{
  RBX::DynamicFastVariableReloader *v2; // r14
  std::function<void ()>::__base *f; // rdi
  std::function<void ()>_0 v4; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = __readfsqword(0x28u);
  v2 = RBX::DynamicFastVariableReloader::singleton();
  std::mutex::lock((std::mutex *)v2);
  f = handler->__f_;
  if ( f )
  {
    if ( handler == (const std::function<void ()> *)f )
    {
      v4.__f_ = (std::function<void ()>::__base *)&v4;
      (*((void (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 3))(f);
    }
    else
    {
      v4.__f_ = (std::function<void ()>::__base *)(*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base
                                                   + 2))(f);
    }
  }
  else
  {
    v4.__f_ = 0;
  }
  std::function<void ()(void)>::swap(&v4, (std::function<void ()>_0 *)((char *)v2 + 320));
  if ( &v4 == (std::function<void ()>_0 *)v4.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
  }
  else if ( v4.__f_ )
  {
    (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
  }
  std::mutex::unlock((std::mutex *)v2);
}


// Address: 0x161eed0 | Name: _ZN12_GLOBAL__N_121DynamicSettingsPickerD2Ev
void __fastcall `anonymous namespace'::DynamicSettingsPicker::~DynamicSettingsPicker(
        `anonymous namespace'::DynamicSettingsPicker *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // r12
  void *v5; // rdi

  *(_QWORD *)this = off_28CD940;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v4 = v3 - 48;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 -= 48;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v2;
    operator delete(v5);
  }
  *(_QWORD *)this = off_2876038;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::destroy(
    (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)this + 8),
    *((std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > >::__node_pointer *)this
    + 2));
}


// Address: 0x161ef80 | Name: _ZN12_GLOBAL__N_121DynamicSettingsPickerD0Ev
void __fastcall `anonymous namespace'::DynamicSettingsPicker::~DynamicSettingsPicker(
        `anonymous namespace'::DynamicSettingsPicker *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // r12
  void *v5; // rdi

  *(_QWORD *)this = off_28CD940;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 8);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v4 = v3 - 48;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 -= 48;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 8);
    }
    *((_QWORD *)this + 9) = v2;
    operator delete(v5);
  }
  *(_QWORD *)this = off_2876038;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::destroy(
    (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)this + 8),
    *((std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > >::__node_pointer *)this
    + 2));
  operator delete(this);
}


// Address: 0x161f030 | Name: _ZN12_GLOBAL__N_121DynamicSettingsPicker15ProcessVariableERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_11FastVarType
void __fastcall `anonymous namespace'::DynamicSettingsPicker::ProcessVariable(
        `anonymous namespace'::DynamicSettingsPicker *this,
        const std::string *valueName,
        const std::string *valueData,
        FastVarType fastVarType)
{
  unsigned __int64 v5; // r14

  if ( fastVarType == FastVarType::FASTVARTYPE_DYNAMIC )
  {
    v5 = *((_QWORD *)this + 9);
    if ( v5 >= *((_QWORD *)this + 10) )
    {
      std::vector<std::pair<std::string,std::string>>::__emplace_back_slow_path<std::string const&,std::string const&>(
        (`anonymous namespace'::DynamicSettingsPicker *)((char *)this + 64),
        valueName,
        valueData);
    }
    else
    {
      std::string::basic_string(*((_QWORD *)this + 9), valueName);
      std::string::basic_string(v5 + 24, valueData);
      *((_QWORD *)this + 9) += 48LL;
    }
  }
}


// Address: 0x161fff0 | Name: _GLOBAL__sub_I_DynamicFastVariableReloader.cpp
void __cdecl GLOBAL__sub_I_DynamicFastVariableReloader_cpp()
{
  qword_2A34510 = (__int64)boost::system::generic_category();
  qword_2A34518 = (__int64)boost::system::generic_category();
  qword_2A34520 = (__int64)boost::system::system_category();
  dword_2A34528 = FLog::RegisterInt(
                    (const char *)&dataStoreService.legacyDataStore.pn.pi_ + 7,
                    &dword_285DF28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A34530 = FLog::RegisterInt(
                    "DynamicReloaderFailureInfluxHundrethsPercentage",
                    &dword_2A3452C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A34538 = FLog::RegisterInt(
                    "DynamicReloaderFileFailureInfluxHundrethsPercentage",
                    &dword_2A34534,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3453C = FLog::RegisterInt(
                    "DynamicFastVariableReloaderTimeoutMs",
                    &dword_285DF48,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A34540.value = 0;
  stru_2A34540.name = "DynamicFastVariableSupportFileSource";
  dword_2A34550 = FLog::RegisterFlag(
                    "DynamicFastVariableSupportFileSource",
                    &stru_2A34540,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


