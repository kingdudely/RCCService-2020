// Address: 0xf07720 | Name: _ZN3RBX15GamePerfMonitorD2Ev
void __fastcall RBX::GamePerfMonitor::~GamePerfMonitor(RBX::GamePerfMonitor *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0xf07790 | Name: _ZN3RBX15GamePerfMonitor19collectAndPostStatsEN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::collectAndPostStats(
        RBX::GamePerfMonitor *this,
        boost::weak_ptr<RBX::DataModel> dataModel)
{
  boost::detail::sp_counted_base *v2; // rbx
  boost::weak_ptr<RBX::DataModel>::element_type *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  __int64 v6; // r12
  RBX::TimerService *v7; // r12
  void *v8; // rax
  volatile signed __int32 *v9; // r14
  void (__fastcall *v10)(char *, char *, __int64); // rax
  boost::function0<void>_0 v11; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::DataModel> dataModela; // [rsp+28h] [rbp-30h] BYREF

  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)dataModel.px + 1);
  if ( v2 )
  {
    px = dataModel.px;
    use_count = v2->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        v6 = *(_QWORD *)dataModel.px;
        if ( *(_QWORD *)dataModel.px && *(_BYTE *)(v6 + 849) )
        {
          dataModela.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)dataModel.px;
          dataModela.pn.pi_ = v2;
          _InterlockedAdd(&v2->use_count_, 1u);
          dataModel.px = &dataModela;
          RBX::GamePerfMonitor::postDiagStats(
            this,
            (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)dataModel.pn.pi_, &dataModela));
          if ( !_InterlockedSub(&v2->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
            if ( !_InterlockedSub(&v2->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
          }
          v7 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v6 + 136));
          if ( v7 )
          {
            v8 = *(void **)px;
            v9 = (volatile signed __int32 *)*((_QWORD *)px + 1);
            if ( v9 )
            {
              _InterlockedAdd(v9 + 3, 1u);
              v11.functor.obj_ptr = 0;
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              *((_QWORD *)&v11.functor.data + 1) = this;
              v11.functor.bound_memfunc_ptr.obj_ptr = v8;
              v12 = v9;
              _InterlockedAdd(v9 + 3, 1u);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              v11.functor.obj_ptr = off_28821D8;
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
            else
            {
              *((_QWORD *)&v11.functor.data + 1) = this;
              v11.functor.bound_memfunc_ptr.obj_ptr = v8;
              v12 = 0;
              v11.functor.obj_ptr = off_28821D8;
            }
            dataModel.px = &v11.functor;
            RBX::TimerService::delay(v7, v11, (double)(60 * dword_284B170));
            if ( v11.functor.obj_ptr )
            {
              if ( (v11.functor.data & 1) == 0 )
              {
                v10 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v11.functor.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v10 )
                {
                  dataModel.px = &v11.functor.data + 8;
                  v10(v11.functor.bound_memfunc_ptr.gap8, v11.functor.bound_memfunc_ptr.gap8, 2);
                }
              }
              v11.functor.obj_ptr = 0;
            }
            if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::DataModel>::element_type *))(*(_QWORD *)v9 + 24LL))(
                v9,
                dataModel.px);
          }
        }
        if ( !_InterlockedSub(&v2->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base
           + 2))(
            v2,
            dataModel.px,
            dataModel.pn.pi_);
          if ( !_InterlockedSub(&v2->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xf07aa0 | Name: _ZN3RBX15GamePerfMonitor13postDiagStatsEN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::postDiagStats(
        RBX::GamePerfMonitor *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        double a3,
        double a4)
{
  boost::shared_ptr<RBX::DataModel>::element_type *px; // r14
  RBX::GamePerfMonitor *v5; // r13
  RBX::MemoryStats::memsize_t v6; // rax
  int v7; // edx
  RBX::MemoryStats::memsize_t v8; // rcx
  int v9; // r8d
  int v10; // r9d
  float v11; // xmm1_4
  char *v12; // rsi
  void *v13; // rdx
  __int64 v14; // rax
  size_t size; // rsi
  char *v16; // rdx
  char *v17; // rsi
  void *v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  char *v21; // rsi
  __int64 v22; // rax
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  char *v27; // rsi
  void *v28; // rdx
  char *v29; // rsi
  void *v30; // rdx
  char *v31; // rsi
  void *v32; // rdx
  __int64 v33; // rax
  const char *v34; // rsi
  char *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  const RBX::DataModel *v38; // rdi
  bool v39; // zf
  char *v40; // rsi
  void *v41; // rdx
  const RBX::DataModel *v42; // rdi
  __int64 v43; // rax
  char v44; // cl
  size_t v45; // rdx
  _QWORD *v46; // rax
  _BYTE *v47; // r15
  _BYTE *v48; // rax
  unsigned __int64 v49; // rbp
  __int64 v50; // r14
  int v51; // edx
  int v52; // ecx
  int v53; // r8d
  int v54; // r9d
  char *v55; // rsi
  unsigned __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rax
  char *v59; // rsi
  unsigned __int64 v60; // rdx
  __int64 v61; // rax
  char v62; // cl
  size_t v63; // rdx
  _QWORD *v64; // rax
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // r9
  char v68; // cl
  size_t v69; // rdx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  _QWORD *v72; // rax
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // r9
  char v76; // cl
  size_t v77; // rdx
  _QWORD *v78; // rax
  __int64 v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // r9
  char v84; // cl
  size_t v85; // rdx
  _QWORD *v86; // rax
  __int64 v87; // rcx
  _QWORD *v88; // rax
  __int64 v89; // rax
  __int64 v90; // r8
  __int64 v91; // r9
  char v92; // cl
  size_t v93; // rdx
  _QWORD *v94; // rax
  __int64 v95; // rcx
  _QWORD *v96; // rax
  size_t CategoryTotalForAllTypes; // rbx
  __int64 v98; // rax
  __m128i v99; // xmm0
  double v100; // xmm1_8
  char v101; // cl
  size_t v102; // rdx
  _QWORD *v103; // rax
  __int64 v104; // rax
  char v105; // cl
  size_t v106; // rdx
  _QWORD *v107; // rax
  __int64 v108; // rax
  __m128i si128; // xmm0
  char *v110; // rdi
  const __m128i *v111; // rax
  __int64 v112; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  __m128i v114; // xmm0
  double *v115; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v118; // rbp
  void **v119; // rbx
  void **v120; // rax
  void **v121; // rbp
  const RBX::DataModel *v122; // rbp
  volatile signed __int32 *v123; // rbx
  unsigned __int64 v124; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v125; // r15
  const RBX::Instance *ConstFirstChildByName; // rbx
  _QWORD *v127; // rcx
  const RBX::Instance *v128; // r14
  const RBX::Instance *v129; // rax
  const RBX::Instance *v130; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v133; // rax
  const RBX::Instance *v134; // rbp
  const RBX::Reflection::ClassDescriptor *v135; // rbx
  RBX::Reflection::ClassDescriptor *v136; // rax
  const RBX::Instance *v137; // rax
  const RBX::Instance *v138; // rbx
  const RBX::Reflection::ClassDescriptor *v139; // rbp
  RBX::Reflection::ClassDescriptor *v140; // rax
  const __m128i *v141; // rax
  const RBX::Instance *v142; // r14
  const RBX::Instance *v143; // rax
  RBX::Instance *v144; // rbp
  const RBX::Reflection::ClassDescriptor *v145; // rbx
  RBX::Reflection::ClassDescriptor *v146; // rax
  double v147; // xmm0_8
  const RBX::Instance *v148; // rax
  const RBX::Instance *v149; // rbp
  const RBX::Reflection::ClassDescriptor *v150; // rbx
  RBX::Reflection::ClassDescriptor *v151; // rax
  const RBX::Instance *v152; // r12
  __m128i *v153; // rax
  const RBX::Instance *v154; // rax
  double *v155; // rbp
  const RBX::Reflection::ClassDescriptor *v156; // rbx
  RBX::Reflection::ClassDescriptor *v157; // rax
  int v158; // r14d
  const RBX::Instance *v159; // rax
  unsigned __int8 **v160; // rbp
  const RBX::Reflection::ClassDescriptor *v161; // rbx
  RBX::Reflection::ClassDescriptor *v162; // rax
  char *v163; // rax
  __m128i *v164; // rax
  __m128i *v165; // rax
  const RBX::Instance *v166; // rax
  unsigned __int8 **v167; // rbp
  const RBX::Reflection::ClassDescriptor *v168; // rbx
  RBX::Reflection::ClassDescriptor *v169; // rax
  char *v170; // rax
  float v171; // xmm0_4
  __m128i *v172; // rax
  const RBX::Instance *v173; // rax
  unsigned __int8 **v174; // rbx
  const RBX::Reflection::ClassDescriptor *v175; // rbp
  RBX::Reflection::ClassDescriptor *v176; // rax
  char *v177; // rax
  __m128i *v178; // rax
  void **v179; // rbx
  void **v180; // rax
  void **v181; // rbp
  void *v182; // rdi
  const RBX::Instance **v183; // r14
  const RBX::Instance *v184; // rdi
  RBX::Instance *v185; // rsi
  __m128i v186; // xmm0
  volatile signed __int32 *v187; // rbp
  volatile signed __int32 *v188; // rbp
  const RBX::Instance *v189; // rax
  RBX::Instance *v190; // rbp
  const RBX::Reflection::ClassDescriptor *v191; // rbx
  RBX::Reflection::ClassDescriptor *v192; // rax
  const __m128i *v193; // rax
  double v194; // xmm0_8
  const RBX::Instance *v195; // rdi
  const RBX::Instance *v196; // rax
  const RBX::Instance *v197; // rbp
  const RBX::Reflection::ClassDescriptor *v198; // rbx
  RBX::Reflection::ClassDescriptor *v199; // rax
  const __m128i *v200; // rax
  const RBX::Instance *v201; // rdi
  const RBX::Instance *v202; // rax
  const RBX::Instance *v203; // rbp
  const RBX::Reflection::ClassDescriptor *v204; // rbx
  RBX::Reflection::ClassDescriptor *v205; // rax
  __int64 v206; // rax
  void **v207; // rbx
  void **v208; // rax
  void **v209; // rbp
  void *v210; // rdi
  boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > action; // [rsp+0h] [rbp-178h] BYREF
  void *v212[2]; // [rsp+30h] [rbp-148h] BYREF
  char *label; // [rsp+40h] [rbp-138h]
  double v214; // [rsp+48h] [rbp-130h]
  void *v215[2]; // [rsp+50h] [rbp-128h] BYREF
  void *ptr; // [rsp+60h] [rbp-118h]
  double WorldUnthrottledMarkReported; // [rsp+68h] [rbp-110h]
  float v218; // [rsp+74h] [rbp-104h]
  int v219; // [rsp+78h] [rbp-100h] BYREF
  unsigned __int64 v220; // [rsp+80h] [rbp-F8h]
  void *v221; // [rsp+88h] [rbp-F0h]
  int v222; // [rsp+90h] [rbp-E8h] BYREF
  unsigned __int64 v223; // [rsp+98h] [rbp-E0h]
  void *v224; // [rsp+A0h] [rbp-D8h]
  int v225; // [rsp+ACh] [rbp-CCh] BYREF
  boost::shared_ptr<RBX::DataModel>::element_type *v226; // [rsp+B0h] [rbp-C8h]
  RBX::GamePerfMonitor *v227; // [rsp+B8h] [rbp-C0h]
  double avgOut; // [rsp+C0h] [rbp-B8h] BYREF
  size_t countOut; // [rsp+C8h] [rbp-B0h] BYREF
  int v230[4]; // [rsp+D0h] [rbp-A8h] BYREF
  void *v231; // [rsp+E0h] [rbp-98h]
  _QWORD v232[2]; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v233; // [rsp+100h] [rbp-78h] BYREF
  void *v234; // [rsp+110h] [rbp-68h]
  void *v235[2]; // [rsp+120h] [rbp-58h] BYREF
  void *v236; // [rsp+130h] [rbp-48h]
  unsigned __int64 v237; // [rsp+140h] [rbp-38h]

  v237 = __readfsqword(0x28u);
  if ( !*((_BYTE *)this + 56) )
    return;
  px = dataModel.px;
  v5 = this;
  v6 = RBX::MemoryStats::usedMemoryBytes();
  if ( (v6 & 0x8000000000000000LL) != 0LL )
  {
    v8 = v6 >> 1;
    v11 = (float)(int)((v6 >> 1) | v6 & 1) + (float)(int)((v6 >> 1) | v6 & 1);
  }
  else
  {
    v11 = (float)(int)v6;
  }
  *(float *)&a4 = v11 / 1000000.0;
  v218 = *(float *)&a4;
  if ( stru_29FBEA8.value && *(_QWORD *)dataModel.px && *(float *)&a4 > (float)dword_284B198 )
  {
    HIDWORD(v212[1]) = 0;
    label = 0;
    LOBYTE(v212[0]) = 22;
    *(void **)((char *)v212 + 1) = (void *)0x624179726F6D654DLL;
    *(_DWORD *)((char *)&v212[1] + 1) = (_DWORD)&unk_65766F;
    RBX::StringConverter<int>::convertToString((int)v215, (int)&dword_284B198, v7, v8, v9, v10, action.table_.current_);
    if ( ((__int64)v215[0] & 1) != 0 )
    {
      v12 = (char *)ptr;
      v13 = v215[1];
    }
    else
    {
      v13 = (void *)((unsigned __int64)LOBYTE(v215[0]) >> 1);
      v12 = (char *)v215 + 1;
    }
    v14 = std::string::append(v212, v12, v13);
    action.table_.size_ = *(_QWORD *)(v14 + 16);
    *(_OWORD *)&action.table_.current_ = *(_OWORD *)v14;
    *(_OWORD *)v14 = 0;
    *(_QWORD *)(v14 + 16) = 0;
    if ( ((__int64)v215[0] & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v212[0] & 1) != 0 )
      operator delete(label);
    HIDWORD(v215[0]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)px + 1840LL) + 4LL) - *(_QWORD *)(*(_QWORD *)px + 1840LL);
    LODWORD(v215[0]) = **(_DWORD **)(*(_QWORD *)px + 1840LL) - *(_QWORD *)(*(_QWORD *)px + 1840LL);
    RBX::StringConverter<long>::convertToString(v212, v215);
    if ( action.table_.current_ )
    {
      size = action.table_.size_;
      if ( ((__int64)v212[0] & 1) == 0 )
      {
LABEL_17:
        v16 = (char *)v212 + 1;
LABEL_20:
        RBX::Analytics::Event::trackEvent("Game", (const char *)size, v16, 0, 0);
        if ( ((__int64)v212[0] & 1) != 0 )
          operator delete(label);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        goto LABEL_24;
      }
    }
    else
    {
      size = (size_t)action.table_.funcs_;
      if ( ((__int64)v212[0] & 1) == 0 )
        goto LABEL_17;
    }
    v16 = label;
    goto LABEL_20;
  }
LABEL_24:
  if ( !RBX::DataModel::getWorldUnthrottledReadyToReport(*(const RBX::DataModel **)px) )
    goto LABEL_76;
  WorldUnthrottledMarkReported = RBX::DataModel::getWorldUnthrottledMarkReported(*(const RBX::DataModel **)px);
  std::operator+<char>((__int64)v212, (unsigned __int8 *)this + 24, "UnthrottledWorldStepFrac_");
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v215);
  if ( ((__int64)v215[0] & 1) != 0 )
  {
    v17 = (char *)ptr;
    v18 = v215[1];
  }
  else
  {
    v18 = (void *)((unsigned __int64)LOBYTE(v215[0]) >> 1);
    v17 = (char *)v215 + 1;
  }
  v19 = std::string::append(v212, v17, v18);
  action.table_.size_ = *(_QWORD *)(v19 + 16);
  *(_OWORD *)&action.table_.current_ = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  if ( ((__int64)v215[0] & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v212[0] & 1) != 0 )
    operator delete(label);
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, a4, 0);
  if ( stru_29FBF80.value )
  {
    std::operator+<char>((__int64)v215, (unsigned __int8 *)this + 24, "UnthrottledWorldStepFrac_");
    if ( (xmmword_2AB7600 & 1) != 0 )
    {
      v20 = *((_QWORD *)&xmmword_2AB7600 + 1);
      v21 = (char *)qword_2AB7610;
    }
    else
    {
      v20 = (unsigned __int64)(unsigned __int8)xmmword_2AB7600 >> 1;
      v21 = (char *)&xmmword_2AB7600 + 1;
    }
    v22 = std::string::append(v215, v21, v20);
    label = *(char **)(v22 + 16);
    *(_OWORD *)v212 = *(_OWORD *)v22;
    *(_OWORD *)v22 = 0;
    *(_QWORD *)(v22 + 16) = 0;
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v212, a4, 0);
    if ( ((__int64)v212[0] & 1) != 0 )
      operator delete(label);
    if ( ((__int64)v215[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( stru_29FBFB0.value )
  {
    *(float *)v230 = (float)dword_284B200 / 100.0;
    *(float *)&v222 = (float)dword_284B210 / 100.0;
    *(float *)&v219 = (float)dword_284B220 / 100.0;
    HIDWORD(v215[0]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)px + 1840LL) + 4LL) - *(_QWORD *)(*(_QWORD *)px + 1840LL);
    LODWORD(v215[0]) = **(_DWORD **)(*(_QWORD *)px + 1840LL) - *(_QWORD *)(*(_QWORD *)px + 1840LL);
    RBX::StringConverter<long>::convertToString(v212, v215);
    if ( *(float *)v230 > WorldUnthrottledMarkReported )
    {
      RBX::StringConverter<float>::convertToString((int)v215, (int)v230, v23, v24, v25, v26, action.table_.current_);
      std::operator+<char>((__int64)&v233, (unsigned __int8 *)&action, "_");
      if ( ((__int64)v215[0] & 1) != 0 )
      {
        v27 = (char *)ptr;
        v28 = v215[1];
      }
      else
      {
        v28 = (void *)((unsigned __int64)LOBYTE(v215[0]) >> 1);
        v27 = (char *)v215 + 1;
      }
      v33 = std::string::append(&v233, v27, v28);
      v236 = *(void **)(v33 + 16);
      *(_OWORD *)v235 = *(_OWORD *)v33;
      *(_OWORD *)v33 = 0;
      *(_QWORD *)(v33 + 16) = 0;
      if ( ((__int64)v235[0] & 1) != 0 )
      {
        v34 = (const char *)v236;
        if ( ((__int64)v212[0] & 1) == 0 )
        {
LABEL_53:
          v35 = (char *)v212 + 1;
          goto LABEL_68;
        }
      }
      else
      {
        v34 = (char *)v235 + 1;
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_53;
      }
      v35 = label;
LABEL_68:
      RBX::Analytics::Event::trackEvent("Game", v34, v35, 0, 0);
      if ( ((__int64)v235[0] & 1) != 0 )
      {
        operator delete(v236);
        if ( (v233 & 1) == 0 )
        {
LABEL_70:
          if ( ((__int64)v215[0] & 1) == 0 )
            goto LABEL_72;
          goto LABEL_71;
        }
      }
      else if ( (v233 & 1) == 0 )
      {
        goto LABEL_70;
      }
      operator delete(v234);
      if ( ((__int64)v215[0] & 1) == 0 )
      {
LABEL_72:
        if ( ((__int64)v212[0] & 1) != 0 )
          operator delete(label);
        goto LABEL_74;
      }
LABEL_71:
      operator delete(ptr);
      goto LABEL_72;
    }
    if ( *(float *)&v222 > WorldUnthrottledMarkReported )
    {
      RBX::StringConverter<float>::convertToString((int)v215, (int)&v222, v23, v24, v25, v26, action.table_.current_);
      std::operator+<char>((__int64)&v233, (unsigned __int8 *)&action, "_");
      if ( ((__int64)v215[0] & 1) != 0 )
      {
        v29 = (char *)ptr;
        v30 = v215[1];
      }
      else
      {
        v30 = (void *)((unsigned __int64)LOBYTE(v215[0]) >> 1);
        v29 = (char *)v215 + 1;
      }
      v36 = std::string::append(&v233, v29, v30);
      v236 = *(void **)(v36 + 16);
      *(_OWORD *)v235 = *(_OWORD *)v36;
      *(_OWORD *)v36 = 0;
      *(_QWORD *)(v36 + 16) = 0;
      if ( ((__int64)v235[0] & 1) != 0 )
      {
        v34 = (const char *)v236;
        if ( ((__int64)v212[0] & 1) == 0 )
        {
LABEL_59:
          v35 = (char *)v212 + 1;
          goto LABEL_68;
        }
      }
      else
      {
        v34 = (char *)v235 + 1;
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_59;
      }
      v35 = label;
      goto LABEL_68;
    }
    if ( *(float *)&v219 <= WorldUnthrottledMarkReported )
      goto LABEL_72;
    RBX::StringConverter<float>::convertToString((int)v215, (int)&v219, v23, v24, v25, v26, action.table_.current_);
    std::operator+<char>((__int64)&v233, (unsigned __int8 *)&action, "_");
    if ( ((__int64)v215[0] & 1) != 0 )
    {
      v31 = (char *)ptr;
      v32 = v215[1];
    }
    else
    {
      v32 = (void *)((unsigned __int64)LOBYTE(v215[0]) >> 1);
      v31 = (char *)v215 + 1;
    }
    v37 = std::string::append(&v233, v31, v32);
    v236 = *(void **)(v37 + 16);
    *(_OWORD *)v235 = *(_OWORD *)v37;
    *(_OWORD *)v37 = 0;
    *(_QWORD *)(v37 + 16) = 0;
    if ( ((__int64)v235[0] & 1) != 0 )
    {
      v34 = (const char *)v236;
      if ( ((__int64)v212[0] & 1) != 0 )
      {
LABEL_65:
        v35 = label;
        goto LABEL_68;
      }
    }
    else
    {
      v34 = (char *)v235 + 1;
      if ( ((__int64)v212[0] & 1) != 0 )
        goto LABEL_65;
    }
    v35 = (char *)v212 + 1;
    goto LABEL_68;
  }
LABEL_74:
  if ( action.table_.current_ )
    operator delete((void *)action.table_.size_);
LABEL_76:
  *(_OWORD *)v215 = 0;
  ptr = 0;
  v38 = *(const RBX::DataModel **)px;
  v39 = *(_QWORD *)px == 0;
  v226 = px;
  if ( v39 )
  {
    v42 = 0;
    goto LABEL_120;
  }
  RBX::DataModel::getInterpolationAverageDt(v38, &avgOut, &countOut);
  *(_QWORD *)&WorldUnthrottledMarkReported = (char *)v5 + 24;
  std::operator+<char>((__int64)v212, (unsigned __int8 *)v5 + 24, "InterpolationAvgFrameTime_");
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v235);
  if ( ((__int64)v235[0] & 1) != 0 )
  {
    v40 = (char *)v236;
    v41 = v235[1];
  }
  else
  {
    v41 = (void *)((unsigned __int64)LOBYTE(v235[0]) >> 1);
    v40 = (char *)v235 + 1;
  }
  v43 = std::string::append(v212, v40, v41);
  v44 = *(_BYTE *)v43;
  *(_QWORD *)((char *)&v233 + 7) = *(_QWORD *)(v43 + 8);
  *(_QWORD *)&v233 = *(_QWORD *)(v43 + 1);
  v45 = *(_QWORD *)(v43 + 16);
  *(_OWORD *)v43 = 0;
  *(_QWORD *)(v43 + 16) = 0;
  action.table_.current_ = v44;
  *(_QWORD *)action.table_.funcs_[0].data_.buf = v233;
  action.table_.bucket_count_ = *(_QWORD *)((char *)&v233 + 7);
  action.table_.size_ = v45;
  *(_QWORD *)((char *)&v233 + 7) = 0;
  *(_QWORD *)&v233 = 0;
  *(double *)&action.table_.mlf_ = avgOut;
  v46 = v215[1];
  if ( v215[1] >= ptr )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)v215,
      (std::pair<std::string,double> *)&action);
    if ( action.table_.current_ )
    {
      operator delete((void *)action.table_.size_);
      if ( ((__int64)v235[0] & 1) == 0 )
        goto LABEL_87;
    }
    else if ( ((__int64)v235[0] & 1) == 0 )
    {
      goto LABEL_87;
    }
LABEL_83:
    operator delete(v236);
    if ( ((__int64)v212[0] & 1) == 0 )
      goto LABEL_89;
    goto LABEL_88;
  }
  *((_QWORD *)v215[1] + 2) = action.table_.size_;
  *(_OWORD *)v46 = *(_OWORD *)&action.table_.current_;
  memset(&action, 0, 24);
  v46[3] = *(_QWORD *)&action.table_.mlf_;
  v215[1] = (char *)v215[1] + 32;
  if ( ((__int64)v235[0] & 1) != 0 )
    goto LABEL_83;
LABEL_87:
  if ( ((__int64)v212[0] & 1) != 0 )
LABEL_88:
    operator delete(label);
LABEL_89:
  *(_OWORD *)v212 = 0;
  label = 0;
  RBX::DataModel::getInterpolationWorkloadBucketsAverageDtReset(
    *(const RBX::DataModel **)px,
    (std::vector<RBX::ExponentialAverageStat> *)v212);
  v47 = v212[0];
  v48 = v212[1];
  if ( v212[1] == v212[0] )
    goto LABEL_117;
  v227 = v5;
  v49 = 0;
  v50 = 8;
  do
  {
    if ( *(_QWORD *)&v47[v50] <= (unsigned __int64)dword_2867B28 )
      goto LABEL_115;
    std::operator+<char>(
      (__int64)v230,
      *(unsigned __int8 **)&WorldUnthrottledMarkReported,
      "InterpolationAvgFrameTime_LoadLevel_");
    v225 = v49;
    RBX::StringConverter<int>::convertToString((int)&v222, (int)&v225, v51, v52, v53, v54, action.table_.current_);
    if ( (v222 & 1) != 0 )
    {
      v55 = (char *)v224;
      v56 = v223;
    }
    else
    {
      v56 = (unsigned __int64)(unsigned __int8)v222 >> 1;
      v55 = (char *)&v222 + 1;
    }
    v57 = std::string::append(v230, v55, v56);
    v234 = *(void **)(v57 + 16);
    v233 = *(_OWORD *)v57;
    *(_OWORD *)v57 = 0;
    *(_QWORD *)(v57 + 16) = 0;
    v58 = std::string::append(&v233, "_");
    v236 = *(void **)(v58 + 16);
    *(_OWORD *)v235 = *(_OWORD *)v58;
    *(_OWORD *)v58 = 0;
    *(_QWORD *)(v58 + 16) = 0;
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v219);
    if ( (v219 & 1) != 0 )
    {
      v59 = (char *)v221;
      v60 = v220;
    }
    else
    {
      v60 = (unsigned __int64)(unsigned __int8)v219 >> 1;
      v59 = (char *)&v219 + 1;
    }
    v61 = std::string::append(v235, v59, v60);
    v62 = *(_BYTE *)v61;
    *(_QWORD *)((char *)v232 + 7) = *(_QWORD *)(v61 + 8);
    v232[0] = *(_QWORD *)(v61 + 1);
    v63 = *(_QWORD *)(v61 + 16);
    *(_OWORD *)v61 = 0;
    *(_QWORD *)(v61 + 16) = 0;
    action.table_.current_ = v62;
    action.table_.bucket_count_ = *(_QWORD *)((char *)v232 + 7);
    *(_QWORD *)action.table_.funcs_[0].data_.buf = v232[0];
    action.table_.size_ = v63;
    memset(v232, 0, 15);
    *(_QWORD *)&action.table_.mlf_ = *(_QWORD *)&v47[v50 - 8];
    v64 = v215[1];
    if ( v215[1] >= ptr )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)v215,
        (std::pair<std::string,double> *)&action);
      if ( action.table_.current_ )
      {
        operator delete((void *)action.table_.size_);
        if ( (v219 & 1) != 0 )
          goto LABEL_102;
      }
      else if ( (v219 & 1) != 0 )
      {
LABEL_102:
        operator delete(v221);
        if ( ((__int64)v235[0] & 1) != 0 )
          goto LABEL_103;
        goto LABEL_110;
      }
    }
    else
    {
      *((_QWORD *)v215[1] + 2) = action.table_.size_;
      *(_OWORD *)v64 = *(_OWORD *)&action.table_.current_;
      memset(&action, 0, 24);
      v64[3] = *(_QWORD *)&action.table_.mlf_;
      v215[1] = (char *)v215[1] + 32;
      if ( (v219 & 1) != 0 )
        goto LABEL_102;
    }
    if ( ((__int64)v235[0] & 1) != 0 )
    {
LABEL_103:
      operator delete(v236);
      if ( (v233 & 1) != 0 )
        goto LABEL_104;
      goto LABEL_111;
    }
LABEL_110:
    if ( (v233 & 1) != 0 )
    {
LABEL_104:
      operator delete(v234);
      if ( (v222 & 1) != 0 )
        goto LABEL_105;
      goto LABEL_112;
    }
LABEL_111:
    if ( (v222 & 1) != 0 )
    {
LABEL_105:
      operator delete(v224);
      if ( (v230[0] & 1) == 0 )
        goto LABEL_114;
LABEL_113:
      operator delete(v231);
      goto LABEL_114;
    }
LABEL_112:
    if ( (v230[0] & 1) != 0 )
      goto LABEL_113;
LABEL_114:
    v47 = v212[0];
    v48 = v212[1];
LABEL_115:
    ++v49;
    v50 += 16;
  }
  while ( v49 < (v48 - v47) >> 4 );
  v5 = v227;
  px = v226;
LABEL_117:
  if ( v47 )
  {
    v212[1] = v47;
    operator delete(v47);
  }
  v42 = *(const RBX::DataModel **)px;
LABEL_120:
  WorldUnthrottledMarkReported = RBX::DataModel::getRealTimeFps(v42);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
  v65 = std::string::insert(v212, 0, "ClientRealtimePhysicsFPS_");
  v68 = *(_BYTE *)v65;
  *(void **)((char *)v235 + 7) = *(void **)(v65 + 8);
  v235[0] = *(void **)(v65 + 1);
  v69 = *(_QWORD *)(v65 + 16);
  *(_OWORD *)v65 = 0;
  *(_QWORD *)(v65 + 16) = 0;
  action.table_.current_ = v68;
  *(void **)action.table_.funcs_[0].data_.buf = v235[0];
  action.table_.bucket_count_ = *(size_t *)((char *)v235 + 7);
  action.table_.size_ = v69;
  *(void **)((char *)v235 + 7) = 0;
  v235[0] = 0;
  *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
  v70 = v215[1];
  if ( v215[1] >= ptr )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)v215,
      (std::pair<std::string,double> *)&action);
    if ( action.table_.current_ )
    {
      operator delete((void *)action.table_.size_);
      if ( ((__int64)v212[0] & 1) == 0 )
        goto LABEL_126;
    }
    else if ( ((__int64)v212[0] & 1) == 0 )
    {
      goto LABEL_126;
    }
LABEL_122:
    operator delete(label);
    if ( stru_29FBF80.value )
    {
LABEL_127:
      std::operator+<char>(
        v212,
        "ClientRealtimePhysicsFPS_",
        &xmmword_2AB7600,
        v71,
        v66,
        v67,
        *(_QWORD *)&action.table_.current_,
        action.table_.bucket_count_,
        action.table_.size_);
      action.table_.size_ = (size_t)label;
      *(_OWORD *)&action.table_.current_ = *(_OWORD *)v212;
      *(_OWORD *)v212 = 0;
      label = 0;
      *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
      v72 = v215[1];
      if ( v215[1] >= ptr )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)v215,
          (std::pair<std::string,double> *)&action);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_134;
      }
      else
      {
        *((_QWORD *)v215[1] + 2) = action.table_.size_;
        *(_OWORD *)v72 = *(_OWORD *)&action.table_.current_;
        memset(&action, 0, 24);
        v72[3] = *(_QWORD *)&action.table_.mlf_;
        v215[1] = (char *)v215[1] + 32;
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_134;
      }
      operator delete(label);
    }
  }
  else
  {
    *((_QWORD *)v215[1] + 2) = action.table_.size_;
    *(_OWORD *)v70 = *(_OWORD *)&action.table_.current_;
    memset(&action, 0, 24);
    v71 = *(_QWORD *)&action.table_.mlf_;
    v70[3] = *(_QWORD *)&action.table_.mlf_;
    v215[1] = (char *)v215[1] + 32;
    if ( ((__int64)v212[0] & 1) != 0 )
      goto LABEL_122;
LABEL_126:
    if ( stru_29FBF80.value )
      goto LABEL_127;
  }
LABEL_134:
  WorldUnthrottledMarkReported = RBX::DataModel::getAveWorldStepDt(*(const RBX::DataModel **)px);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
  v73 = std::string::insert(v212, 0, "ClientWorldStepDtAveMS_");
  v76 = *(_BYTE *)v73;
  *(void **)((char *)v235 + 7) = *(void **)(v73 + 8);
  v235[0] = *(void **)(v73 + 1);
  v77 = *(_QWORD *)(v73 + 16);
  *(_OWORD *)v73 = 0;
  *(_QWORD *)(v73 + 16) = 0;
  action.table_.current_ = v76;
  *(void **)action.table_.funcs_[0].data_.buf = v235[0];
  action.table_.bucket_count_ = *(size_t *)((char *)v235 + 7);
  action.table_.size_ = v77;
  *(void **)((char *)v235 + 7) = 0;
  v235[0] = 0;
  *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
  v78 = v215[1];
  if ( v215[1] >= ptr )
  {
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)v215,
      (std::pair<std::string,double> *)&action);
    if ( action.table_.current_ )
    {
      operator delete((void *)action.table_.size_);
      if ( ((__int64)v212[0] & 1) == 0 )
        goto LABEL_140;
    }
    else if ( ((__int64)v212[0] & 1) == 0 )
    {
      goto LABEL_140;
    }
LABEL_136:
    operator delete(label);
    if ( stru_29FBF80.value )
    {
LABEL_141:
      std::operator+<char>(
        v212,
        "ClientWorldStepDtAveMS_",
        &xmmword_2AB7600,
        v79,
        v74,
        v75,
        *(_QWORD *)&action.table_.current_,
        action.table_.bucket_count_,
        action.table_.size_);
      action.table_.size_ = (size_t)label;
      *(_OWORD *)&action.table_.current_ = *(_OWORD *)v212;
      *(_OWORD *)v212 = 0;
      label = 0;
      *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
      v80 = v215[1];
      if ( v215[1] >= ptr )
      {
        std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
          (std::vector<std::pair<std::string,double>> *)v215,
          (std::pair<std::string,double> *)&action);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_148;
      }
      else
      {
        *((_QWORD *)v215[1] + 2) = action.table_.size_;
        *(_OWORD *)v80 = *(_OWORD *)&action.table_.current_;
        memset(&action, 0, 24);
        v80[3] = *(_QWORD *)&action.table_.mlf_;
        v215[1] = (char *)v215[1] + 32;
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_148;
      }
      operator delete(label);
    }
  }
  else
  {
    *((_QWORD *)v215[1] + 2) = action.table_.size_;
    *(_OWORD *)v78 = *(_OWORD *)&action.table_.current_;
    memset(&action, 0, 24);
    v79 = *(_QWORD *)&action.table_.mlf_;
    v78[3] = *(_QWORD *)&action.table_.mlf_;
    v215[1] = (char *)v215[1] + 32;
    if ( ((__int64)v212[0] & 1) != 0 )
      goto LABEL_136;
LABEL_140:
    if ( stru_29FBF80.value )
      goto LABEL_141;
  }
LABEL_148:
  if ( stru_29FBF98.value )
  {
    WorldUnthrottledMarkReported = RBX::DataModel::getAveUpdateBroadphaseDt(*(const RBX::DataModel **)px);
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
    v81 = std::string::insert(v212, 0, "ClientUpdateBroadphaseDtAveMS_");
    v84 = *(_BYTE *)v81;
    *(void **)((char *)v235 + 7) = *(void **)(v81 + 8);
    v235[0] = *(void **)(v81 + 1);
    v85 = *(_QWORD *)(v81 + 16);
    *(_OWORD *)v81 = 0;
    *(_QWORD *)(v81 + 16) = 0;
    action.table_.current_ = v84;
    *(void **)action.table_.funcs_[0].data_.buf = v235[0];
    action.table_.bucket_count_ = *(size_t *)((char *)v235 + 7);
    action.table_.size_ = v85;
    *(void **)((char *)v235 + 7) = 0;
    v235[0] = 0;
    *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
    v86 = v215[1];
    if ( v215[1] >= ptr )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)v215,
        (std::pair<std::string,double> *)&action);
      if ( action.table_.current_ )
      {
        operator delete((void *)action.table_.size_);
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_155;
      }
      else if ( ((__int64)v212[0] & 1) == 0 )
      {
        goto LABEL_155;
      }
LABEL_151:
      operator delete(label);
      if ( stru_29FBF80.value )
      {
LABEL_156:
        std::operator+<char>(
          v212,
          "ClientUpdateBroadphaseDtAveMS_",
          &xmmword_2AB7600,
          v87,
          v82,
          v83,
          *(_QWORD *)&action.table_.current_,
          action.table_.bucket_count_,
          action.table_.size_);
        action.table_.size_ = (size_t)label;
        *(_OWORD *)&action.table_.current_ = *(_OWORD *)v212;
        *(_OWORD *)v212 = 0;
        label = 0;
        *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
        v88 = v215[1];
        if ( v215[1] >= ptr )
        {
          std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
            (std::vector<std::pair<std::string,double>> *)v215,
            (std::pair<std::string,double> *)&action);
          if ( action.table_.current_ )
            operator delete((void *)action.table_.size_);
          if ( ((__int64)v212[0] & 1) == 0 )
            goto LABEL_167;
        }
        else
        {
          *((_QWORD *)v215[1] + 2) = action.table_.size_;
          *(_OWORD *)v88 = *(_OWORD *)&action.table_.current_;
          memset(&action, 0, 24);
          v88[3] = *(_QWORD *)&action.table_.mlf_;
          v215[1] = (char *)v215[1] + 32;
          if ( ((__int64)v212[0] & 1) == 0 )
            goto LABEL_167;
        }
        operator delete(label);
      }
    }
    else
    {
      *((_QWORD *)v215[1] + 2) = action.table_.size_;
      *(_OWORD *)v86 = *(_OWORD *)&action.table_.current_;
      memset(&action, 0, 24);
      v87 = *(_QWORD *)&action.table_.mlf_;
      v86[3] = *(_QWORD *)&action.table_.mlf_;
      v215[1] = (char *)v215[1] + 32;
      if ( ((__int64)v212[0] & 1) != 0 )
        goto LABEL_151;
LABEL_155:
      if ( stru_29FBF80.value )
        goto LABEL_156;
    }
LABEL_167:
    WorldUnthrottledMarkReported = RBX::DataModel::getAveStepContactsDt(*(const RBX::DataModel **)px);
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
    v89 = std::string::insert(v212, 0, "ClientStepContactsDtAveMS_");
    v92 = *(_BYTE *)v89;
    *(void **)((char *)v235 + 7) = *(void **)(v89 + 8);
    v235[0] = *(void **)(v89 + 1);
    v93 = *(_QWORD *)(v89 + 16);
    *(_OWORD *)v89 = 0;
    *(_QWORD *)(v89 + 16) = 0;
    action.table_.current_ = v92;
    *(void **)action.table_.funcs_[0].data_.buf = v235[0];
    action.table_.bucket_count_ = *(size_t *)((char *)v235 + 7);
    action.table_.size_ = v93;
    *(void **)((char *)v235 + 7) = 0;
    v235[0] = 0;
    *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
    v94 = v215[1];
    if ( v215[1] >= ptr )
    {
      std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
        (std::vector<std::pair<std::string,double>> *)v215,
        (std::pair<std::string,double> *)&action);
      if ( action.table_.current_ )
      {
        operator delete((void *)action.table_.size_);
        if ( ((__int64)v212[0] & 1) == 0 )
          goto LABEL_173;
      }
      else if ( ((__int64)v212[0] & 1) == 0 )
      {
        goto LABEL_173;
      }
LABEL_169:
      operator delete(label);
      if ( stru_29FBF80.value )
      {
LABEL_174:
        std::operator+<char>(
          v212,
          "ClientStepContactsDtAveMS_",
          &xmmword_2AB7600,
          v95,
          v90,
          v91,
          *(_QWORD *)&action.table_.current_,
          action.table_.bucket_count_,
          action.table_.size_);
        action.table_.size_ = (size_t)label;
        *(_OWORD *)&action.table_.current_ = *(_OWORD *)v212;
        *(_OWORD *)v212 = 0;
        label = 0;
        *(double *)&action.table_.mlf_ = WorldUnthrottledMarkReported;
        v96 = v215[1];
        if ( v215[1] >= ptr )
        {
          std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
            (std::vector<std::pair<std::string,double>> *)v215,
            (std::pair<std::string,double> *)&action);
          if ( action.table_.current_ )
            operator delete((void *)action.table_.size_);
          if ( ((__int64)v212[0] & 1) == 0 )
            goto LABEL_181;
        }
        else
        {
          *((_QWORD *)v215[1] + 2) = action.table_.size_;
          *(_OWORD *)v96 = *(_OWORD *)&action.table_.current_;
          memset(&action, 0, 24);
          v96[3] = *(_QWORD *)&action.table_.mlf_;
          v215[1] = (char *)v215[1] + 32;
          if ( ((__int64)v212[0] & 1) == 0 )
            goto LABEL_181;
        }
        operator delete(label);
      }
    }
    else
    {
      *((_QWORD *)v215[1] + 2) = action.table_.size_;
      *(_OWORD *)v94 = *(_OWORD *)&action.table_.current_;
      memset(&action, 0, 24);
      v95 = *(_QWORD *)&action.table_.mlf_;
      v94[3] = *(_QWORD *)&action.table_.mlf_;
      v215[1] = (char *)v215[1] + 32;
      if ( ((__int64)v212[0] & 1) != 0 )
        goto LABEL_169;
LABEL_173:
      if ( stru_29FBF80.value )
        goto LABEL_174;
    }
  }
LABEL_181:
  CategoryTotalForAllTypes = RBX::Memory::getCategoryTotalForAllTypes(dword_29FC080);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
  v98 = std::string::insert(v212, 0, "ClientTextureMemoryUsage_");
  v99 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)CategoryTotalForAllTypes, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v100 = (*(double *)_mm_shuffle_epi32(v99, 78).m128i_i64 + *(double *)v99.m128i_i64) * 0.00000095367431640625;
  v101 = *(_BYTE *)v98;
  *(void **)((char *)v235 + 7) = *(void **)(v98 + 8);
  v235[0] = *(void **)(v98 + 1);
  v102 = *(_QWORD *)(v98 + 16);
  *(_OWORD *)v98 = 0;
  *(_QWORD *)(v98 + 16) = 0;
  action.table_.current_ = v101;
  *(void **)action.table_.funcs_[0].data_.buf = v235[0];
  action.table_.bucket_count_ = *(size_t *)((char *)v235 + 7);
  action.table_.size_ = v102;
  *(void **)((char *)v235 + 7) = 0;
  v235[0] = 0;
  *(double *)&action.table_.mlf_ = v100;
  v103 = v215[1];
  if ( v215[1] < ptr )
  {
    *((_QWORD *)v215[1] + 2) = action.table_.size_;
    v100 = *(double *)&action.table_.current_;
    *(_OWORD *)v103 = *(_OWORD *)&action.table_.current_;
    memset(&action, 0, 24);
    v103[3] = *(_QWORD *)&action.table_.mlf_;
    v215[1] = (char *)v215[1] + 32;
    if ( ((__int64)v212[0] & 1) == 0 )
      goto LABEL_188;
LABEL_187:
    operator delete(label);
    goto LABEL_188;
  }
  std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
    (std::vector<std::pair<std::string,double>> *)v215,
    (std::pair<std::string,double> *)&action);
  if ( action.table_.current_ )
    operator delete((void *)action.table_.size_);
  if ( ((__int64)v212[0] & 1) != 0 )
    goto LABEL_187;
LABEL_188:
  RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v215, 0);
  if ( stru_29FBEC0.value )
  {
    *(_OWORD *)v235 = 0;
    v236 = 0;
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
    v104 = std::string::insert(v212, 0, "ClientMemory_");
    v105 = *(_BYTE *)v104;
    *(_QWORD *)((char *)&v230[1] + 3) = *(_QWORD *)(v104 + 8);
    *(_QWORD *)v230 = *(_QWORD *)(v104 + 1);
    v106 = *(_QWORD *)(v104 + 16);
    *(_OWORD *)v104 = 0;
    *(_QWORD *)(v104 + 16) = 0;
    *(_QWORD *)((char *)&v233 + 7) = *(_QWORD *)((char *)&v230[1] + 3);
    *(_QWORD *)&v233 = *(_QWORD *)v230;
    *(_QWORD *)((char *)&v230[1] + 3) = 0;
    *(_QWORD *)v230 = 0;
    action.table_.current_ = v105;
    *(_QWORD *)action.table_.funcs_[0].data_.buf = v233;
    action.table_.bucket_count_ = *(_QWORD *)((char *)&v233 + 7);
    action.table_.size_ = v106;
    *(_QWORD *)&v233 = 0;
    *(_QWORD *)((char *)&v233 + 7) = 0;
    v100 = v218;
    *(double *)&action.table_.mlf_ = v218;
    v107 = v235[1];
    if ( v235[1] < v236 )
    {
      *((_QWORD *)v235[1] + 2) = action.table_.size_;
      v100 = *(double *)&action.table_.current_;
      *(_OWORD *)v107 = *(_OWORD *)&action.table_.current_;
      memset(&action, 0, 24);
      v107[3] = *(_QWORD *)&action.table_.mlf_;
      v235[1] = (char *)v235[1] + 32;
      if ( ((__int64)v212[0] & 1) == 0 )
        goto LABEL_200;
LABEL_199:
      operator delete(label);
      goto LABEL_200;
    }
    std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
      (std::vector<std::pair<std::string,double>> *)v235,
      (std::pair<std::string,double> *)&action);
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    if ( ((__int64)v212[0] & 1) != 0 )
      goto LABEL_199;
LABEL_200:
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
    v111 = (const __m128i *)std::string::insert(v212, 0, "ClientMemoryCat");
    action.table_.size_ = v111[1].m128i_u64[0];
    *(__m128i *)&action.table_.current_ = _mm_loadu_si128(v111);
    *v111 = 0;
    v111[1].m128i_i64[0] = 0;
    v112 = std::string::append(&action, "_");
    v234 = *(void **)(v112 + 16);
    v233 = *(_OWORD *)v112;
    *(_OWORD *)v112 = 0;
    *(_QWORD *)(v112 + 16) = 0;
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    if ( ((__int64)v212[0] & 1) != 0 )
      operator delete(label);
    action.table_.current_ = 0;
    *(_OWORD *)&action.table_.bucket_count_ = 0x10u;
    si128.m128i_i64[0] = 0;
    action.table_.mlf_ = 1.0;
    *(_OWORD *)&action.table_.max_load_ = 0;
    RBX::MemoryStats::getGroupedMemoryUsage(&action);
    if ( action.table_.size_ )
    {
      next = action.table_.buckets_[action.table_.bucket_count_].next_;
      if ( next )
      {
        while ( 2 )
        {
          std::operator+<char>((__int64)v230, (unsigned __int8 *)&v233, (unsigned __int8 *)&next[2]);
          v114 = (__m128i)_mm_sub_pd(
                            (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)next[5].next_, (__m128)xmmword_3E4930),
                            *(__m128d *)(&errorFunction.functor.data + 8));
          v100 = (*(double *)_mm_shuffle_epi32(v114, 78).m128i_i64 + *(double *)v114.m128i_i64) * 0.00000095367431640625;
          label = (char *)v231;
          si128 = _mm_load_si128((const __m128i *)v230);
          *(__m128i *)v212 = si128;
          *(_OWORD *)v230 = 0;
          v231 = 0;
          v214 = v100;
          v115 = (double *)v235[1];
          if ( v235[1] >= v236 )
          {
            std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
              (std::vector<std::pair<std::string,double>> *)v235,
              (std::pair<std::string,double> *)v212);
            if ( ((__int64)v212[0] & 1) != 0 )
              operator delete(label);
            if ( (v230[0] & 1) == 0 )
            {
LABEL_213:
              next = next->next_;
              if ( !next )
                goto LABEL_214;
              continue;
            }
          }
          else
          {
            *((_QWORD *)v235[1] + 2) = label;
            si128 = _mm_load_si128((const __m128i *)v212);
            *(__m128i *)v115 = si128;
            *(_OWORD *)v212 = 0;
            label = 0;
            v115[3] = v214;
            v235[1] = (char *)v235[1] + 32;
            if ( (v230[0] & 1) == 0 )
              goto LABEL_213;
          }
          break;
        }
        operator delete(v231);
        goto LABEL_213;
      }
    }
LABEL_214:
    RBX::Analytics::EphemeralCounter::bulkReportStats((const RBX::Analytics::EphemeralCounter::StatsVector *)v235, 0);
    buckets = action.table_.buckets_;
    if ( action.table_.buckets_ )
    {
      if ( action.table_.size_ )
      {
        bucket_count = action.table_.bucket_count_;
        v118 = action.table_.buckets_[action.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v118->next_;
          if ( ((__int64)v118[2].next_ & 1) != 0 )
            operator delete(v118[4].next_);
          operator delete(v118);
          --action.table_.size_;
          v118 = buckets[bucket_count].next_;
        }
        while ( v118 );
        buckets = action.table_.buckets_;
      }
      operator delete(buckets);
      si128.m128i_i64[0] = 0;
      *(_OWORD *)&action.table_.max_load_ = 0;
    }
    if ( (v233 & 1) != 0 )
      operator delete(v234);
    v119 = (void **)v235[0];
    px = v226;
    if ( v235[0] )
    {
      v120 = (void **)v235[1];
      if ( v235[1] == v235[0] )
      {
        v110 = (char *)v235[0];
      }
      else
      {
        do
        {
          v121 = v120 - 4;
          if ( (*(_BYTE *)(v120 - 4) & 1) != 0 )
            operator delete(*(v120 - 2));
          v120 = v121;
        }
        while ( v119 != v121 );
        v110 = (char *)v235[0];
      }
      v235[1] = v119;
LABEL_238:
      operator delete(v110);
    }
  }
  else
  {
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
    v108 = std::string::insert(v212, 0, "ClientMemory_");
    action.table_.size_ = *(_QWORD *)(v108 + 16);
    *(_OWORD *)&action.table_.current_ = *(_OWORD *)v108;
    *(_OWORD *)v108 = 0;
    *(_QWORD *)(v108 + 16) = 0;
    *(double *)si128.m128i_i64 = v218;
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    if ( ((__int64)v212[0] & 1) != 0 )
    {
      v110 = label;
      goto LABEL_238;
    }
  }
  v122 = *(const RBX::DataModel **)px;
  v123 = (volatile signed __int32 *)*((_QWORD *)px + 1);
  if ( v123 )
    _InterlockedAdd(v123 + 2, 1u);
  if ( boost::thread_detail::enter_once_region(&stru_29FC084) )
  {
    *(_QWORD *)&action.table_.current_ = v122;
    action.table_.bucket_count_ = (size_t)v123;
    if ( v123 )
      _InterlockedAdd(v123 + 2, 1u);
    RBX::GamePerfMonitor::postPrimStateGAStats(
      (RBX::GamePerfMonitor *)&stru_29FC084,
      (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v124, &action));
    if ( v123 )
    {
      if ( !_InterlockedSub(v123 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v123 + 16LL))(
          v123,
          *(double *)si128.m128i_i64);
        if ( !_InterlockedSub(v123 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 24LL))(v123);
      }
      if ( !_InterlockedSub(v123 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v123 + 16LL))(
          v123,
          *(double *)si128.m128i_i64);
        if ( !_InterlockedSub(v123 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 24LL))(v123);
      }
    }
    boost::thread_detail::commit_once_region(&stru_29FC084);
  }
  else if ( v123 )
  {
    if ( !_InterlockedSub(v123 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v123 + 16LL))(
        v123,
        *(double *)si128.m128i_i64);
      if ( !_InterlockedSub(v123 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 24LL))(v123);
    }
  }
  v125 = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(*(_QWORD *)px + 136LL))->px;
  if ( v125 )
  {
    action.table_.bucket_count_ = 0;
    action.table_.size_ = 0;
    action.table_.current_ = 14;
    strcpy(action.table_.funcs_[0].data_.buf, "Network");
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v125, (const std::string *)&action);
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    if ( ConstFirstChildByName )
    {
      v127 = ConstFirstChildByName->children.object.px;
      if ( v127 )
      {
        if ( (unsigned __int64)((__int64)(v127[1] - *v127) >> 4) >= 2 )
        {
          v128 = *(const RBX::Instance **)(*v127 + 16LL);
          BYTE1(action.table_.bucket_count_) = 103;
          WORD1(action.table_.bucket_count_) = 0;
          HIDWORD(action.table_.bucket_count_) = 0;
          action.table_.size_ = 0;
          action.table_.current_ = 18;
          strcpy(action.table_.funcs_[0].data_.buf, "Data Pi");
          v129 = RBX::Instance::findConstFirstChildByName(v128, (const std::string *)&action);
          v130 = v129;
          if ( v129 )
          {
            descriptor = v129->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
              v130 = 0;
            if ( action.table_.current_ )
LABEL_266:
              operator delete((void *)action.table_.size_);
          }
          else
          {
            v130 = 0;
            if ( action.table_.current_ )
              goto LABEL_266;
          }
          if ( v130 )
          {
            action.table_.size_ = 0;
            action.table_.current_ = 28;
            strcpy(action.table_.funcs_[0].data_.buf, "ClientDataPing");
            (*((void (__fastcall **)(const RBX::Instance *))v130->_vptr$EventSource + 38))(v130);
            RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
            if ( action.table_.current_ )
              operator delete((void *)action.table_.size_);
          }
          memset(&action, 0, 24);
          action.table_.current_ = 8;
          strcpy(action.table_.funcs_[0].data_.buf, "Ping");
          v133 = RBX::Instance::findConstFirstChildByName(v128, (const std::string *)&action);
          v134 = v133;
          if ( v133 )
          {
            v135 = v133->descriptor;
            v136 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v135 + 363) - (unsigned int)*((unsigned __int16 *)v136 + 363) > *((unsigned __int16 *)v136 + 364) )
              v134 = 0;
            if ( action.table_.current_ )
LABEL_274:
              operator delete((void *)action.table_.size_);
          }
          else
          {
            v134 = 0;
            if ( action.table_.current_ )
              goto LABEL_274;
          }
          if ( v134 )
          {
            HIDWORD(action.table_.bucket_count_) = 0;
            action.table_.size_ = 0;
            action.table_.current_ = 20;
            strcpy(action.table_.funcs_[0].data_.buf, "ClientPing");
            (*((void (__fastcall **)(const RBX::Instance *))v134->_vptr$EventSource + 38))(v134);
            RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
            if ( action.table_.current_ )
              operator delete((void *)action.table_.size_);
          }
          HIBYTE(action.table_.bucket_count_) = 0;
          action.table_.size_ = 0;
          action.table_.current_ = 26;
          strcpy(action.table_.funcs_[0].data_.buf, "MaxPacketLoss");
          v137 = RBX::Instance::findConstFirstChildByName(v128, (const std::string *)&action);
          v138 = v137;
          if ( v137 )
          {
            v139 = v137->descriptor;
            v140 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v139 + 363) - (unsigned int)*((unsigned __int16 *)v140 + 363) > *((unsigned __int16 *)v140 + 364) )
              v138 = 0;
            if ( action.table_.current_ )
LABEL_282:
              operator delete((void *)action.table_.size_);
          }
          else
          {
            v138 = 0;
            if ( action.table_.current_ )
              goto LABEL_282;
          }
          if ( v138 )
          {
            RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
            v141 = (const __m128i *)std::string::insert(v212, 0, "ClientPacketLossPercent_");
            action.table_.size_ = v141[1].m128i_u64[0];
            *(__m128i *)&action.table_.current_ = _mm_loadu_si128(v141);
            *v141 = 0;
            v141[1].m128i_i64[0] = 0;
            (*((void (__fastcall **)(const RBX::Instance *))v138->_vptr$EventSource + 38))(v138);
            RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
            if ( action.table_.current_ )
              operator delete((void *)action.table_.size_);
            if ( ((__int64)v212[0] & 1) != 0 )
              operator delete(label);
          }
        }
      }
    }
    BYTE1(action.table_.bucket_count_) = 101;
    WORD1(action.table_.bucket_count_) = 0;
    HIDWORD(action.table_.bucket_count_) = 0;
    action.table_.size_ = 0;
    action.table_.current_ = 18;
    strcpy(action.table_.funcs_[0].data_.buf, "Workspa");
    v142 = RBX::Instance::findConstFirstChildByName(v125, (const std::string *)&action);
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    if ( v142 )
    {
      memset(&action, 0, 24);
      action.table_.current_ = 6;
      strcpy(action.table_.funcs_[0].data_.buf, "FPS");
      v143 = RBX::Instance::findConstFirstChildByName(v142, (const std::string *)&action);
      v144 = (RBX::Instance *)v143;
      if ( v143 )
      {
        v145 = v143->descriptor;
        v146 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v145 + 363) - (unsigned int)*((unsigned __int16 *)v146 + 363) > *((unsigned __int16 *)v146 + 364) )
          v144 = 0;
        if ( action.table_.current_ )
LABEL_295:
          operator delete((void *)action.table_.size_);
      }
      else
      {
        v144 = 0;
        if ( action.table_.current_ )
          goto LABEL_295;
      }
      if ( v144 )
      {
        action.table_.size_ = 0;
        action.table_.current_ = 32;
        *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_3FC51B);
        (*((void (__fastcall **)(RBX::Instance *))v144->_vptr$EventSource + 38))(v144);
        v147 = *(double *)&v144[1]._vptr$EventSource;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        std::operator+<char>(&action, "ClientPhysicsFPS_Country_", &xmmword_2AB75D0, v147);
        (*((void (__fastcall **)(RBX::Instance *))v144->_vptr$EventSource + 38))(v144);
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
      }
      action.table_.size_ = 622879744;
      action.table_.current_ = 38;
      *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128(&xmmword_45D3D9);
      v148 = RBX::Instance::findConstFirstChildByName(v142, (const std::string *)&action);
      v149 = v148;
      if ( v148 )
      {
        v150 = v148->descriptor;
        v151 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v150 + 363) - (unsigned int)*((unsigned __int16 *)v151 + 363) > *((unsigned __int16 *)v151 + 364) )
          v149 = 0;
        if ( action.table_.current_ )
LABEL_305:
          operator delete((void *)action.table_.size_);
      }
      else
      {
        v149 = 0;
        if ( action.table_.current_ )
          goto LABEL_305;
      }
      if ( v149 )
      {
        HIBYTE(action.table_.size_) = 0;
        action.table_.current_ = 42;
        *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_4203BD);
        strcpy((char *)&action.table_.bucket_count_ + 6, "EnvSpeed");
        (*((void (__fastcall **)(const RBX::Instance *))v149->_vptr$EventSource + 38))(v149);
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
      }
      if ( stru_2A93E20.value )
      {
        memset(&action, 0, 24);
        strcpy((char *)&action.table_.current_, "\nWorld");
        v152 = RBX::Instance::findConstFirstChildByName(v142, (const std::string *)&action);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        if ( v152 )
        {
          memset(&action, 0, 24);
          v153 = (__m128i *)operator new(0x20u);
          action.table_.size_ = (size_t)v153;
          *(_OWORD *)&action.table_.current_ = *(_OWORD *)&errorFunction.vtable;
          strcpy(&v153->m128i_i8[10], "lated Assemblies");
          *v153 = _mm_loadu_si128((const __m128i *)&xmmword_4254A5);
          v154 = RBX::Instance::findConstFirstChildByName(v152, (const std::string *)&action);
          v155 = (double *)v154;
          if ( v154 )
          {
            v156 = v154->descriptor;
            v157 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v156 + 363) - (unsigned int)*((unsigned __int16 *)v157 + 363) > *((unsigned __int16 *)v157 + 364) )
              v155 = 0;
          }
          else
          {
            v155 = 0;
          }
          (*(void (__fastcall **)(double *))(*(_QWORD *)v155 + 304LL))(v155);
          v158 = (int)v155[16];
          if ( action.table_.current_ )
            operator delete((void *)action.table_.size_);
          if ( v158 > 0 )
          {
            *(_OWORD *)v212 = 0;
            label = 0;
            action.table_.size_ = 1936025856;
            action.table_.current_ = 38;
            *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128(&xmmword_467405);
            v159 = RBX::Instance::findConstFirstChildByName(v152, (const std::string *)&action);
            v160 = (unsigned __int8 **)v159;
            if ( v159 )
            {
              v161 = v159->descriptor;
              v162 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v161 + 363) - (unsigned int)*((unsigned __int16 *)v162 + 363) > *((unsigned __int16 *)v162 + 364) )
                v160 = 0;
              if ( action.table_.current_ )
LABEL_332:
                operator delete((void *)action.table_.size_);
            }
            else
            {
              v160 = 0;
              if ( action.table_.current_ )
                goto LABEL_332;
            }
            if ( v160 )
            {
              (*((void (__fastcall **)(unsigned __int8 **))*v160 + 38))(v160);
              WorldUnthrottledMarkReported = *((double *)v160 + 16);
              memset(&action, 0, 24);
              v163 = (char *)operator new(0x20u);
              HIDWORD(v100) = HIDWORD(WorldUnthrottledMarkReported);
              *(float *)&v100 = WorldUnthrottledMarkReported;
              *(float *)&v100 = *(float *)&v100 / (float)v158;
              action.table_.size_ = (size_t)v163;
              *(_OWORD *)&action.table_.current_ = xmmword_3E71E0;
              strcpy(v163, "ClientPercentAssembliesSleeping");
              *(double *)&action.table_.mlf_ = *(float *)&v100;
              v164 = (__m128i *)v212[1];
              if ( v212[1] >= label )
              {
                std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                  (std::vector<std::pair<std::string,double>> *)v212,
                  (std::pair<std::string,double> *)&action);
                if ( action.table_.current_ )
                  operator delete((void *)action.table_.size_);
              }
              else
              {
                *((_QWORD *)v212[1] + 2) = action.table_.size_;
                *v164 = _mm_load_si128((const __m128i *)&action);
                memset(&action, 0, 24);
                v164[1].m128i_i64[1] = *(_QWORD *)&action.table_.mlf_;
                v212[1] = (char *)v212[1] + 32;
              }
            }
            memset(&action, 0, 24);
            v165 = (__m128i *)operator new(0x20u);
            action.table_.size_ = (size_t)v165;
            *(_OWORD *)&action.table_.current_ = xmmword_3E5070;
            strcpy(&v165->m128i_i8[9], "cking Assemblies");
            *v165 = _mm_loadu_si128((const __m128i *)&xmmword_4586CA);
            v166 = RBX::Instance::findConstFirstChildByName(v152, (const std::string *)&action);
            v167 = (unsigned __int8 **)v166;
            if ( v166 )
            {
              v168 = v166->descriptor;
              v169 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v168 + 363) - (unsigned int)*((unsigned __int16 *)v169 + 363) > *((unsigned __int16 *)v169 + 364) )
                v167 = 0;
              if ( action.table_.current_ )
LABEL_350:
                operator delete((void *)action.table_.size_);
            }
            else
            {
              v167 = 0;
              if ( action.table_.current_ )
                goto LABEL_350;
            }
            if ( v167 )
            {
              (*((void (__fastcall **)(unsigned __int8 **))*v167 + 38))(v167);
              WorldUnthrottledMarkReported = *((double *)v167 + 16);
              memset(&action, 0, 24);
              v170 = (char *)operator new(0x30u);
              v171 = WorldUnthrottledMarkReported;
              action.table_.size_ = (size_t)v170;
              *(_OWORD *)&action.table_.current_ = *(_OWORD *)xmmword_3E71D0;
              v100 = 1.066867003915216e180;
              strcpy(v170, "ClientPercentAssembliesSleepChecking");
              *(double *)&action.table_.mlf_ = (float)(v171 / (float)v158);
              v172 = (__m128i *)v212[1];
              if ( v212[1] >= label )
              {
                std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                  (std::vector<std::pair<std::string,double>> *)v212,
                  (std::pair<std::string,double> *)&action);
                if ( action.table_.current_ )
                  operator delete((void *)action.table_.size_);
              }
              else
              {
                *((_QWORD *)v212[1] + 2) = action.table_.size_;
                *v172 = _mm_load_si128((const __m128i *)&action);
                memset(&action, 0, 24);
                v172[1].m128i_i64[1] = *(_QWORD *)&action.table_.mlf_;
                v212[1] = (char *)v212[1] + 32;
              }
            }
            action.table_.size_ = 0;
            action.table_.current_ = 32;
            *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_410D5F);
            v173 = RBX::Instance::findConstFirstChildByName(v152, (const std::string *)&action);
            v174 = (unsigned __int8 **)v173;
            if ( v173 )
            {
              v175 = v173->descriptor;
              v176 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v175 + 363) - (unsigned int)*((unsigned __int16 *)v176 + 363) > *((unsigned __int16 *)v176 + 364) )
                v174 = 0;
              if ( action.table_.current_ )
LABEL_362:
                operator delete((void *)action.table_.size_);
            }
            else
            {
              v174 = 0;
              if ( action.table_.current_ )
                goto LABEL_362;
            }
            if ( v174 )
            {
              (*((void (__fastcall **)(unsigned __int8 **))*v174 + 38))(v174);
              WorldUnthrottledMarkReported = *((double *)v174 + 16);
              memset(&action, 0, 24);
              v177 = (char *)operator new(0x20u);
              HIDWORD(v100) = HIDWORD(WorldUnthrottledMarkReported);
              *(float *)&v100 = WorldUnthrottledMarkReported;
              *(float *)&v100 = *(float *)&v100 / (float)v158;
              action.table_.size_ = (size_t)v177;
              *(_OWORD *)&action.table_.current_ = *(_OWORD *)&stru_3EB180.vtable;
              strcpy(v177, "ClientPercentAssembliesAwake");
              *(double *)&action.table_.mlf_ = *(float *)&v100;
              v178 = (__m128i *)v212[1];
              if ( v212[1] >= label )
              {
                std::vector<std::pair<std::string,double>>::__push_back_slow_path<std::pair<std::string,double>>(
                  (std::vector<std::pair<std::string,double>> *)v212,
                  (std::pair<std::string,double> *)&action);
                if ( action.table_.current_ )
                  operator delete((void *)action.table_.size_);
              }
              else
              {
                *((_QWORD *)v212[1] + 2) = action.table_.size_;
                *v178 = _mm_load_si128((const __m128i *)&action);
                memset(&action, 0, 24);
                v178[1].m128i_i64[1] = *(_QWORD *)&action.table_.mlf_;
                v212[1] = (char *)v212[1] + 32;
              }
            }
            RBX::Analytics::EphemeralCounter::bulkReportStats(
              (const RBX::Analytics::EphemeralCounter::StatsVector *)v212,
              0);
            v179 = (void **)v212[0];
            if ( v212[0] )
            {
              v180 = (void **)v212[1];
              if ( v212[1] == v212[0] )
              {
                v182 = v212[0];
              }
              else
              {
                do
                {
                  v181 = v180 - 4;
                  if ( (*(_BYTE *)(v180 - 4) & 1) != 0 )
                    operator delete(*(v180 - 2));
                  v180 = v181;
                }
                while ( v179 != v181 );
                v182 = v212[0];
              }
              v212[1] = v179;
              operator delete(v182);
            }
          }
        }
      }
    }
    v183 = (const RBX::Instance **)((char *)v5 + 64);
    v184 = (const RBX::Instance *)*((_QWORD *)v5 + 8);
    if ( v184 )
      goto LABEL_390;
    action.table_.size_ = 0;
    action.table_.current_ = 32;
    *(__m128i *)action.table_.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)&xmmword_43F76B);
    v185 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v125, (const std::string *)&action);
    RBX::shared_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v212, v185);
    v186 = _mm_load_si128((const __m128i *)v212);
    v100 = 0.0;
    *(_OWORD *)v212 = 0;
    v187 = (volatile signed __int32 *)*((_QWORD *)v5 + 9);
    *((__m128i *)v5 + 4) = v186;
    if ( v187 )
    {
      if ( !_InterlockedSub(v187 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v187 + 16LL))(v187);
        if ( !_InterlockedSub(v187 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v187 + 24LL))(v187);
      }
    }
    v188 = (volatile signed __int32 *)v212[1];
    if ( v212[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v212[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v188 + 16LL))(v188);
        if ( !_InterlockedSub(v188 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v188 + 24LL))(v188);
      }
    }
    if ( action.table_.current_ )
      operator delete((void *)action.table_.size_);
    v184 = *v183;
    if ( *v183 )
    {
LABEL_390:
      HIDWORD(action.table_.bucket_count_) = 0;
      action.table_.size_ = 0;
      action.table_.current_ = 20;
      strcpy(action.table_.funcs_[0].data_.buf, "AverageFPS");
      v189 = RBX::Instance::findConstFirstChildByName(v184, (const std::string *)&action);
      v190 = (RBX::Instance *)v189;
      if ( v189 )
      {
        v191 = v189->descriptor;
        v192 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v191 + 363) - (unsigned int)*((unsigned __int16 *)v192 + 363) > *((unsigned __int16 *)v192 + 364) )
          v190 = 0;
        if ( action.table_.current_ )
LABEL_394:
          operator delete((void *)action.table_.size_);
      }
      else
      {
        v190 = 0;
        if ( action.table_.current_ )
          goto LABEL_394;
      }
      if ( v190 )
      {
        BYTE1(action.table_.bucket_count_) = 83;
        WORD1(action.table_.bucket_count_) = 0;
        HIDWORD(action.table_.bucket_count_) = 0;
        action.table_.size_ = 0;
        action.table_.current_ = 18;
        strcpy(action.table_.funcs_[0].data_.buf, "ClientF");
        (*((void (__fastcall **)(RBX::Instance *))v190->_vptr$EventSource + 38))(v190);
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
        v193 = (const __m128i *)std::string::insert(v212, 0, "ClientFPS_");
        action.table_.size_ = v193[1].m128i_u64[0];
        *(__m128i *)&action.table_.current_ = _mm_loadu_si128(v193);
        *v193 = 0;
        v193[1].m128i_i64[0] = 0;
        (*((void (__fastcall **)(RBX::Instance *))v190->_vptr$EventSource + 38))(v190);
        v194 = *(double *)&v190[1]._vptr$EventSource;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
        if ( ((__int64)v212[0] & 1) != 0 )
          operator delete(label);
        std::operator+<char>(&action, "ClientFPS_Country_", &xmmword_2AB75D0, v194);
        (*((void (__fastcall **)(RBX::Instance *))v190->_vptr$EventSource + 38))(v190);
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
        if ( action.table_.current_ )
          operator delete((void *)action.table_.size_);
      }
      if ( stru_29FBED8.value )
      {
        v195 = *v183;
        action.table_.size_ = 0;
        action.table_.current_ = 28;
        strcpy(action.table_.funcs_[0].data_.buf, "AveragePresent");
        v196 = RBX::Instance::findConstFirstChildByName(v195, (const std::string *)&action);
        v197 = v196;
        if ( v196 )
        {
          v198 = v196->descriptor;
          v199 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v198 + 363) - (unsigned int)*((unsigned __int16 *)v199 + 363) > *((unsigned __int16 *)v199 + 364) )
            v197 = 0;
          if ( action.table_.current_ )
LABEL_409:
            operator delete((void *)action.table_.size_);
        }
        else
        {
          v197 = 0;
          if ( action.table_.current_ )
            goto LABEL_409;
        }
        if ( v197 )
        {
          RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
          v200 = (const __m128i *)std::string::insert(v212, 0, "ClientRenderPresent_");
          action.table_.size_ = v200[1].m128i_u64[0];
          *(__m128i *)&action.table_.current_ = _mm_loadu_si128(v200);
          *v200 = 0;
          v200[1].m128i_i64[0] = 0;
          (*((void (__fastcall **)(const RBX::Instance *))v197->_vptr$EventSource + 38))(v197);
          RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
          if ( action.table_.current_ )
            operator delete((void *)action.table_.size_);
          if ( ((__int64)v212[0] & 1) != 0 )
            operator delete(label);
        }
        v201 = *v183;
        HIDWORD(action.table_.bucket_count_) = 0;
        action.table_.size_ = 0;
        action.table_.current_ = 20;
        strcpy(action.table_.funcs_[0].data_.buf, "AverageGPU");
        v202 = RBX::Instance::findConstFirstChildByName(v201, (const std::string *)&action);
        v203 = v202;
        if ( v202 )
        {
          v204 = v202->descriptor;
          v205 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v204 + 363) - (unsigned int)*((unsigned __int16 *)v205 + 363) > *((unsigned __int16 *)v205 + 364) )
            v203 = 0;
          if ( action.table_.current_ )
LABEL_419:
            operator delete((void *)action.table_.size_);
        }
        else
        {
          v203 = 0;
          if ( action.table_.current_ )
            goto LABEL_419;
        }
        if ( v203 )
        {
          RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v212);
          v206 = std::string::insert(v212, 0, "ClientRenderGPU_");
          action.table_.size_ = *(_QWORD *)(v206 + 16);
          *(_OWORD *)&action.table_.current_ = *(_OWORD *)v206;
          *(_OWORD *)v206 = 0;
          *(_QWORD *)(v206 + 16) = 0;
          (*((void (__fastcall **)(const RBX::Instance *))v203->_vptr$EventSource + 38))(v203);
          RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&action, v100, 0);
          if ( action.table_.current_ )
            operator delete((void *)action.table_.size_);
          if ( ((__int64)v212[0] & 1) != 0 )
            operator delete(label);
        }
      }
      reportRenderMsFrameMetrics((const boost::shared_ptr<RBX::Instance> *)v5 + 4);
    }
  }
  v207 = (void **)v215[0];
  if ( v215[0] )
  {
    v208 = (void **)v215[1];
    if ( v215[1] == v215[0] )
    {
      v210 = v215[0];
    }
    else
    {
      do
      {
        v209 = v208 - 4;
        if ( (*(_BYTE *)(v208 - 4) & 1) != 0 )
          operator delete(*(v208 - 2));
        v208 = v209;
      }
      while ( v207 != v209 );
      v210 = v215[0];
    }
    v215[1] = v207;
    operator delete(v210);
  }
}


// Address: 0xf0ade0 | Name: _ZN3RBX15GamePerfMonitor24collectEventStreamReportEN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::collectEventStreamReport(
        RBX::GamePerfMonitor *this,
        boost::weak_ptr<RBX::DataModel> dataModel)
{
  boost::detail::sp_counted_base *v2; // rbx
  boost::weak_ptr<RBX::DataModel>::element_type *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  __int64 v6; // r12
  RBX::TimerService *v7; // r12
  void *v8; // rax
  volatile signed __int32 *v9; // r14
  void (__fastcall *v10)(char *, char *, __int64); // rax
  boost::function0<void>_0 v11; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::DataModel> dataModela; // [rsp+28h] [rbp-30h] BYREF

  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)dataModel.px + 1);
  if ( v2 )
  {
    px = dataModel.px;
    use_count = v2->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        v6 = *(_QWORD *)dataModel.px;
        if ( *(_QWORD *)dataModel.px && *(_BYTE *)(v6 + 849) )
        {
          dataModela.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)dataModel.px;
          dataModela.pn.pi_ = v2;
          _InterlockedAdd(&v2->use_count_, 1u);
          dataModel.px = &dataModela;
          RBX::GamePerfMonitor::eventStreamReport(
            this,
            (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)dataModel.pn.pi_, &dataModela));
          if ( !_InterlockedSub(&v2->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
            if ( !_InterlockedSub(&v2->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
          }
          v7 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v6 + 136));
          if ( v7 )
          {
            v8 = *(void **)px;
            v9 = (volatile signed __int32 *)*((_QWORD *)px + 1);
            if ( v9 )
            {
              _InterlockedAdd(v9 + 3, 1u);
              v11.functor.obj_ptr = 0;
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              _InterlockedAdd(v9 + 3, 1u);
              *((_QWORD *)&v11.functor.data + 1) = this;
              v11.functor.bound_memfunc_ptr.obj_ptr = v8;
              v12 = v9;
              _InterlockedAdd(v9 + 3, 1u);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
              v11.functor.obj_ptr = off_28821F8;
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
            else
            {
              *((_QWORD *)&v11.functor.data + 1) = this;
              v11.functor.bound_memfunc_ptr.obj_ptr = v8;
              v12 = 0;
              v11.functor.obj_ptr = off_28821F8;
            }
            dataModel.px = &v11.functor;
            RBX::TimerService::delay(v7, v11, (double)dword_284B2A8);
            if ( v11.functor.obj_ptr )
            {
              if ( (v11.functor.data & 1) == 0 )
              {
                v10 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v11.functor.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v10 )
                {
                  dataModel.px = &v11.functor.data + 8;
                  v10(v11.functor.bound_memfunc_ptr.gap8, v11.functor.bound_memfunc_ptr.gap8, 2);
                }
              }
              v11.functor.obj_ptr = 0;
            }
            if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::DataModel>::element_type *))(*(_QWORD *)v9 + 24LL))(
                v9,
                dataModel.px);
          }
        }
        if ( !_InterlockedSub(&v2->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base
           + 2))(
            v2,
            dataModel.px,
            dataModel.pn.pi_);
          if ( !_InterlockedSub(&v2->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xf0b0e0 | Name: _ZN3RBX15GamePerfMonitor17eventStreamReportEN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::eventStreamReport(
        RBX::GamePerfMonitor *this,
        boost::shared_ptr<RBX::DataModel> dataModel)
{
  const RBX::DataModel **px; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v3; // r15
  RBX::Instance *ConstFirstChildByName; // rsi
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  const char *size; // r12
  int v9; // ebp
  char v10; // r13
  const char *v11; // rbx
  const char *v12; // r9
  const char *buf; // r12
  uint64_t CPUCoreCount; // r13
  uint64_t CPULogicalCount; // rbx
  uint64_t CPUPhysicalCount; // rax
  char *v17; // rax
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  char *v22; // rax
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  char *v27; // rax
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  char *v32; // rax
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  char *v37; // rax
  char *v38; // rbx
  char *v39; // rax
  int v40; // edx
  void *v41; // rcx
  size_t v42; // r8
  const void *v43; // r9
  __int64 v44; // rax
  char *v45; // rax
  char *v46; // rbx
  RBX::MemoryStats::memsize_t v47; // rbx
  uint64_t MBSysRAM; // rax
  __m128i v49; // xmm1
  char *v50; // rax
  char *v51; // rbx
  const RBX::Instance *v52; // rbx
  _QWORD *v53; // rcx
  const RBX::Instance *v54; // rdi
  const RBX::Instance *v55; // rax
  double *v56; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *v59; // rax
  char *v60; // rbx
  double RealTimeFps; // xmm0_8
  char *v62; // rax
  char *v63; // rbx
  unsigned int i; // r12d
  const RBX::Instance *v65; // rax
  double *v66; // r15
  const RBX::Reflection::ClassDescriptor *v67; // r13
  RBX::Reflection::ClassDescriptor *v68; // rax
  double v69; // xmm0_8
  unsigned __int64 v70; // rdx
  const char *v71; // rcx
  _BYTE *v72; // rsi
  unsigned __int64 v73; // rdx
  char *v74; // rax
  int v75; // edx
  void *v76; // rcx
  size_t v77; // r8
  const void *v78; // r9
  const RBX::Instance *v79; // rdi
  const RBX::Instance *v80; // rax
  double *v81; // rbx
  const RBX::Reflection::ClassDescriptor *v82; // rbp
  RBX::Reflection::ClassDescriptor *v83; // rax
  char *v84; // rax
  char *v85; // rbx
  const RBX::Instance *v86; // rdi
  const RBX::Instance *v87; // rax
  double *v88; // rbx
  const RBX::Reflection::ClassDescriptor *v89; // rbp
  RBX::Reflection::ClassDescriptor *v90; // rax
  char *v91; // rax
  char *v92; // rbx
  const RBX::Instance *v93; // rdi
  const RBX::Instance *v94; // rax
  double *v95; // rbx
  const RBX::Reflection::ClassDescriptor *v96; // rbp
  RBX::Reflection::ClassDescriptor *v97; // rax
  char *v98; // rax
  char *v99; // rbx
  const RBX::Instance *v100; // rdi
  const RBX::Instance *v101; // rax
  double *v102; // rbx
  const RBX::Reflection::ClassDescriptor *v103; // rbp
  RBX::Reflection::ClassDescriptor *v104; // rax
  char *v105; // rax
  char *v106; // rbx
  const char *v107; // r14
  size_t v108; // rax
  size_t v109; // rbp
  char *v110; // r15
  size_t v111; // rbx
  const char *v112; // r14
  size_t v113; // rax
  size_t v114; // rbp
  char *v115; // r15
  size_t v116; // rbx
  const char *v117; // r14
  size_t v118; // rax
  size_t v119; // rbp
  char *v120; // r15
  size_t v121; // rbx
  __m128i v122; // xmm1
  double v123; // xmm0_8
  unsigned __int64 v124; // rdx
  unsigned __int64 v125; // rax
  size_t v126; // rax
  unsigned __int64 v127; // rax
  unsigned __int64 v128; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v132; // r14
  size_t v133; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v134; // rbp
  void *v135; // rax
  __int128 v136; // [rsp+0h] [rbp-1B8h] BYREF
  void *v137; // [rsp+10h] [rbp-1A8h]
  __int128 k; // [rsp+20h] [rbp-198h] BYREF
  void *ptr; // [rsp+30h] [rbp-188h]
  unsigned __int8 v140; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v141[23]; // [rsp+41h] [rbp-177h] BYREF
  RBX::GamePerfMonitor *v142; // [rsp+58h] [rbp-160h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v143; // [rsp+60h] [rbp-158h] BYREF
  char v144; // [rsp+98h] [rbp-120h] BYREF
  char v145; // [rsp+99h] [rbp-11Fh] BYREF
  void *v146; // [rsp+A8h] [rbp-110h]
  __int128 v147; // [rsp+B0h] [rbp-108h] BYREF
  void *v148; // [rsp+C0h] [rbp-F8h]
  __int128 v149; // [rsp+D0h] [rbp-E8h] BYREF
  void *v150; // [rsp+E0h] [rbp-D8h]
  __int128 dest; // [rsp+F0h] [rbp-C8h] BYREF
  void *v152; // [rsp+100h] [rbp-B8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v153; // [rsp+110h] [rbp-A8h] BYREF
  __int128 v154; // [rsp+140h] [rbp-78h] BYREF
  void *v155; // [rsp+150h] [rbp-68h]
  _BYTE v156[16]; // [rsp+158h] [rbp-60h] BYREF
  void *v157; // [rsp+168h] [rbp-50h]
  _BYTE v158[16]; // [rsp+170h] [rbp-48h] BYREF
  void *v159; // [rsp+180h] [rbp-38h]

  px = (const RBX::DataModel **)dataModel.px;
  v142 = this;
  v3 = RBX::ServiceProvider::refByClass<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(*(_QWORD *)dataModel.px
                                                                                               + 136LL))->px;
  if ( v3 && !*((_QWORD *)v142 + 8) )
  {
    BYTE1(v143.size_) = 0;
    WORD1(v143.size_) = 0;
    HIDWORD(v143.size_) = 0;
    strcpy((char *)&v143.current_, " FrameRateManage");
    ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v3, (const std::string *)&v143);
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v154,
      ConstFirstChildByName);
    v5 = v154;
    v154 = 0;
    v6 = (volatile signed __int32 *)*((_QWORD *)v142 + 9);
    *((_OWORD *)v142 + 4) = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = (volatile signed __int32 *)*((_QWORD *)&v154 + 1);
    if ( *((_QWORD *)&v154 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v154 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    if ( v143.current_ )
      operator delete((void *)v143.size_);
  }
  RBX::format(
    (RBX *)&v154,
    "%lld",
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)*px + 230) + 4LL) - (unsigned int)*((_QWORD *)*px + 230)) << 32)
  | (**((_DWORD **)*px + 230) - (unsigned int)*((_QWORD *)*px + 230)));
  RBX::format((RBX *)v158, "%lld", *((_QWORD *)*px + 231));
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v143);
  if ( v143.current_ )
    size = (const char *)v143.size_;
  else
    size = v143.funcs_[0].data_.buf;
  v9 = RBX::SystemUtil::osPlatformId();
  RBX::SystemUtil::osVer((RBX::SystemUtil *)&v144);
  v10 = v144;
  v11 = (const char *)v146;
  RBX::SystemUtil::deviceName((RBX::SystemUtil *)&k);
  if ( (v10 & 1) == 0 )
    v11 = &v145;
  if ( (k & 1) != 0 )
    v12 = (const char *)ptr;
  else
    v12 = (char *)&k + 1;
  RBX::format((RBX *)v156, "%s/%d/%s/%s", size, v9, v11, v12);
  if ( (k & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v144 & 1) == 0 )
    {
LABEL_23:
      if ( !v143.current_ )
        goto LABEL_25;
      goto LABEL_24;
    }
  }
  else if ( (v144 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v146);
  if ( v143.current_ )
LABEL_24:
    operator delete((void *)v143.size_);
LABEL_25:
  RBX::SystemUtil::getCPUMake((RBX::SystemUtil *)&v143);
  if ( v143.current_ )
    buf = (const char *)v143.size_;
  else
    buf = v143.funcs_[0].data_.buf;
  CPUCoreCount = RBX::SystemUtil::getCPUCoreCount();
  CPULogicalCount = RBX::SystemUtil::getCPULogicalCount();
  CPUPhysicalCount = RBX::SystemUtil::getCPUPhysicalCount();
  RBX::format((RBX *)&v144, "%s/#cores:%llu/%llu/%llu", buf, CPUCoreCount, CPULogicalCount, CPUPhysicalCount);
  if ( v143.current_ )
    operator delete((void *)v143.size_);
  v143.current_ = 0;
  *(_OWORD *)&v143.bucket_count_ = 0x10u;
  v143.mlf_ = 1.0;
  *(_OWORD *)&v143.max_load_ = 0;
  *((_QWORD *)&k + 1) = 0;
  ptr = 0;
  LOBYTE(k) = 14;
  *(_QWORD *)((char *)&k + 1) = 0x64696563616C70LL;
  v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &k);
  std::string::operator=((soap *)(v17 + 24), (int)&v154, v18, v19, v20, v21);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  HIDWORD(k) = 0;
  ptr = 0;
  LOBYTE(k) = 20;
  *(_QWORD *)((char *)&k + 1) = 0x6573726576696E75LL;
  *(_WORD *)((char *)&k + 9) = 25705;
  BYTE11(k) = 0;
  v22 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &k);
  std::string::operator=((soap *)(v22 + 24), (int)v158, v23, v24, v25, v26);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  k = 0;
  ptr = 0;
  LOBYTE(k) = 4;
  *(_WORD *)((char *)&k + 1) = 29551;
  BYTE3(k) = 0;
  v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &k);
  std::string::operator=((soap *)(v27 + 24), (int)v156, v28, v29, v30, v31);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  k = 0;
  ptr = 0;
  LOBYTE(k) = 6;
  *(_DWORD *)((char *)&k + 1) = (_DWORD)&unk_757063;
  v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &k);
  std::string::operator=((soap *)(v32 + 24), (int)&v144, v33, v34, v35, v36);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  RBX::SystemUtil::getGPUMake((RBX::SystemUtil *)&k);
  *((_QWORD *)&v136 + 1) = 0;
  v137 = 0;
  LOBYTE(v136) = 16;
  *(_QWORD *)((char *)&v136 + 1) = 0x6F666E695F757067LL;
  v37 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &v136);
  v38 = v37 + 24;
  if ( (v37[24] & 1) != 0 )
  {
    **((_BYTE **)v37 + 5) = 0;
    *((_QWORD *)v37 + 4) = 0;
  }
  else
  {
    *(_WORD *)v38 = 0;
  }
  std::string::reserve(v37 + 24, 0);
  *((_QWORD *)v38 + 2) = ptr;
  *(_OWORD *)v38 = k;
  k = 0;
  ptr = 0;
  if ( (v136 & 1) != 0 )
  {
    operator delete(v137);
    if ( (k & 1) != 0 )
      operator delete(ptr);
  }
  *((_QWORD *)&k + 1) = 0;
  ptr = 0;
  LOBYTE(k) = 14;
  *(_QWORD *)((char *)&k + 1) = 0x6E6F6973726576LL;
  v39 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &k);
  std::string::operator=((soap *)(v39 + 24), (int)&xmmword_2AB75A0, v40, v41, v42, v43);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  v44 = RBX::Time::epochTimeMs();
  RBX::Time::createISO8601Timestamp((RBX::Time *)&k, v44);
  v136 = 0;
  v137 = 0;
  LOBYTE(v136) = 8;
  *(_DWORD *)((char *)&v136 + 1) = 1701669236;
  BYTE5(v136) = 0;
  v45 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &v136);
  v46 = v45 + 24;
  if ( (v45[24] & 1) != 0 )
  {
    **((_BYTE **)v45 + 5) = 0;
    *((_QWORD *)v45 + 4) = 0;
  }
  else
  {
    *(_WORD *)v46 = 0;
  }
  std::string::reserve(v45 + 24, 0);
  *((_QWORD *)v46 + 2) = ptr;
  *(_OWORD *)v46 = k;
  k = 0;
  ptr = 0;
  if ( (v136 & 1) != 0 )
  {
    operator delete(v137);
    if ( (k & 1) != 0 )
      operator delete(ptr);
  }
  v47 = RBX::MemoryStats::usedMemoryBytes();
  MBSysRAM = RBX::SystemUtil::getMBSysRAM();
  v49 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v47, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  RBX::format(
    (RBX *)&k,
    "%.2f/%llu",
    (*(double *)_mm_shuffle_epi32(v49, 78).m128i_i64 + *(double *)v49.m128i_i64) * 0.00000095367431640625,
    MBSysRAM);
  v136 = 0;
  v137 = 0;
  strcpy((char *)&v136, "\nmemMB");
  v50 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &v136);
  v51 = v50 + 24;
  if ( (v50[24] & 1) != 0 )
  {
    **((_BYTE **)v50 + 5) = 0;
    *((_QWORD *)v50 + 4) = 0;
  }
  else
  {
    *(_WORD *)v51 = 0;
  }
  std::string::reserve(v50 + 24, 0);
  *((_QWORD *)v51 + 2) = ptr;
  *(_OWORD *)v51 = k;
  k = 0;
  ptr = 0;
  if ( (v136 & 1) != 0 )
  {
    operator delete(v137);
    if ( (k & 1) != 0 )
      operator delete(ptr);
  }
  *((_QWORD *)&k + 1) = 0;
  ptr = 0;
  LOBYTE(k) = 14;
  *(_QWORD *)((char *)&k + 1) = 0x6B726F7774654ELL;
  v52 = RBX::Instance::findConstFirstChildByName(v3, (const std::string *)&k);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  if ( v52 )
  {
    v53 = v52->children.object.px;
    if ( v53 )
    {
      if ( (unsigned __int64)((__int64)(v53[1] - *v53) >> 4) >= 2 )
      {
        v54 = *(const RBX::Instance **)(*v53 + 16LL);
        *((_QWORD *)&k + 1) = 26368;
        ptr = 0;
        LOBYTE(k) = 18;
        *(_QWORD *)((char *)&k + 1) = 0x6E69502061746144LL;
        v55 = RBX::Instance::findConstFirstChildByName(v54, (const std::string *)&k);
        v56 = (double *)v55;
        if ( v55 )
        {
          descriptor = v55->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            v56 = 0;
          if ( (k & 1) == 0 )
            goto LABEL_71;
        }
        else
        {
          v56 = 0;
          if ( (k & 1) == 0 )
            goto LABEL_71;
        }
        operator delete(ptr);
LABEL_71:
        if ( v56 )
        {
          (*(void (__fastcall **)(double *))(*(_QWORD *)v56 + 304LL))(v56);
          RBX::format((RBX *)&k, "%.2f", v56[16]);
          *((_QWORD *)&v136 + 1) = 0;
          v137 = 0;
          LOBYTE(v136) = 14;
          *(_QWORD *)((char *)&v136 + 1) = 0x676E6950677661LL;
          v59 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v143,
                          &v136);
          v60 = v59 + 24;
          if ( (v59[24] & 1) != 0 )
          {
            **((_BYTE **)v59 + 5) = 0;
            *((_QWORD *)v59 + 4) = 0;
          }
          else
          {
            *(_WORD *)v60 = 0;
          }
          std::string::reserve(v59 + 24, 0);
          *((_QWORD *)v60 + 2) = ptr;
          *(_OWORD *)v60 = k;
          k = 0;
          ptr = 0;
          if ( (v136 & 1) != 0 )
          {
            operator delete(v137);
            if ( (k & 1) != 0 )
              operator delete(ptr);
          }
        }
      }
    }
  }
  RealTimeFps = RBX::DataModel::getRealTimeFps(*px);
  RBX::format((RBX *)&k, "%.2f", RealTimeFps);
  HIDWORD(v136) = 0;
  v137 = 0;
  LOBYTE(v136) = 20;
  *(_QWORD *)((char *)&v136 + 1) = 0x4673636973796870LL;
  *(_WORD *)((char *)&v136 + 9) = 21328;
  BYTE11(v136) = 0;
  v62 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v143,
                  &v136);
  v63 = v62 + 24;
  if ( (v62[24] & 1) != 0 )
  {
    **((_BYTE **)v62 + 5) = 0;
    *((_QWORD *)v62 + 4) = 0;
  }
  else
  {
    *(_WORD *)v63 = 0;
  }
  std::string::reserve(v62 + 24, 0);
  *((_QWORD *)v63 + 2) = ptr;
  *(_OWORD *)v63 = k;
  k = 0;
  ptr = 0;
  if ( (v136 & 1) != 0 )
  {
    operator delete(v137);
    if ( (k & 1) != 0 )
      operator delete(ptr);
  }
  if ( *((_QWORD *)v142 + 8) )
  {
    k = 0;
    ptr = 0;
    std::string::reserve(&k, 48);
    for ( i = 0; i < 0xC; ++i )
    {
      RBX::format((RBX *)&v136, "MsFrame%d", i);
      v65 = RBX::Instance::findConstFirstChildByName(*((const RBX::Instance **)v142 + 8), (const std::string *)&v136);
      v66 = (double *)v65;
      if ( v65 )
      {
        v67 = v65->descriptor;
        v68 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v67 + 363) - (unsigned int)*((unsigned __int16 *)v68 + 363) <= *((unsigned __int16 *)v68
                                                                                                  + 364) )
        {
          (*(void (__fastcall **)(double *))(*(_QWORD *)v66 + 304LL))(v66);
          v69 = v66[16];
          v70 = (unsigned int)(int)v69;
          if ( v69 >= 9.223372036854776e18 )
            v70 = (unsigned int)(int)(v66[16] - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v71 = (const char *)&uri_string;
          if ( i + 1 < 0xC )
            v71 = "+";
          RBX::format((RBX *)&v140, "%llu%s", v70, v71);
          if ( (v140 & 1) != 0 )
          {
            v72 = *(_BYTE **)&v141[15];
            v73 = *(_QWORD *)&v141[7];
          }
          else
          {
            v73 = (unsigned __int64)v140 >> 1;
            v72 = v141;
          }
          std::string::append(&k, v72, v73);
          if ( (v140 & 1) != 0 )
            operator delete(*(void **)&v141[15]);
        }
      }
      if ( (v136 & 1) != 0 )
        operator delete(v137);
    }
    *((_QWORD *)&v136 + 1) = 0;
    v137 = 0;
    LOBYTE(v136) = 16;
    *(_QWORD *)((char *)&v136 + 1) = 0x73656D617246734DLL;
    v74 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v143,
                    &v136);
    std::string::operator=((soap *)(v74 + 24), (int)&k, v75, v76, v77, v78);
    if ( (v136 & 1) != 0 )
      operator delete(v137);
    v79 = (const RBX::Instance *)*((_QWORD *)v142 + 8);
    HIDWORD(v136) = 0;
    v137 = 0;
    LOBYTE(v136) = 20;
    *(_QWORD *)((char *)&v136 + 1) = 0x4665676172657641LL;
    *(_WORD *)((char *)&v136 + 9) = 21328;
    BYTE11(v136) = 0;
    v80 = RBX::Instance::findConstFirstChildByName(v79, (const std::string *)&v136);
    v81 = (double *)v80;
    if ( v80 )
    {
      v82 = v80->descriptor;
      v83 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v82 + 363) - (unsigned int)*((unsigned __int16 *)v83 + 363) > *((unsigned __int16 *)v83
                                                                                               + 364) )
        v81 = 0;
      if ( (v136 & 1) == 0 )
      {
LABEL_109:
        if ( v81 )
        {
          (*(void (__fastcall **)(double *))(*(_QWORD *)v81 + 304LL))(v81);
          RBX::format((RBX *)&v136, "%.2f", v81[16]);
          *(_DWORD *)&v141[11] = 0;
          *(_QWORD *)&v141[15] = 0;
          v140 = 20;
          strcpy(v141, "averageFPS");
          v84 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v143,
                          &v140);
          v85 = v84 + 24;
          if ( (v84[24] & 1) != 0 )
          {
            **((_BYTE **)v84 + 5) = 0;
            *((_QWORD *)v84 + 4) = 0;
          }
          else
          {
            *(_WORD *)v85 = 0;
          }
          std::string::reserve(v84 + 24, 0);
          *((_QWORD *)v85 + 2) = v137;
          *(_OWORD *)v85 = v136;
          v136 = 0;
          v137 = 0;
          if ( (v140 & 1) != 0 )
          {
            operator delete(*(void **)&v141[15]);
            if ( (v136 & 1) != 0 )
              operator delete(v137);
          }
        }
        v86 = (const RBX::Instance *)*((_QWORD *)v142 + 8);
        v137 = 0;
        LOBYTE(v136) = 28;
        *(_QWORD *)((char *)&v136 + 7) = 0x746E657365725065LL;
        *(_QWORD *)((char *)&v136 + 1) = 0x5065676172657641LL;
        HIBYTE(v136) = 0;
        v87 = RBX::Instance::findConstFirstChildByName(v86, (const std::string *)&v136);
        v88 = (double *)v87;
        if ( v87 )
        {
          v89 = v87->descriptor;
          v90 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v89 + 363) - (unsigned int)*((unsigned __int16 *)v90 + 363) > *((unsigned __int16 *)v90 + 364) )
            v88 = 0;
          if ( (v136 & 1) == 0 )
          {
LABEL_123:
            if ( v88 )
            {
              (*(void (__fastcall **)(double *))(*(_QWORD *)v88 + 304LL))(v88);
              RBX::format((RBX *)&v136, "%.2f", v88[16]);
              v141[16] = 0;
              *(_WORD *)&v141[17] = 0;
              *(_DWORD *)&v141[19] = 0;
              v140 = 30;
              strcpy(v141, "renderPresentMs");
              v91 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                              &v143,
                              &v140);
              v92 = v91 + 24;
              if ( (v91[24] & 1) != 0 )
              {
                **((_BYTE **)v91 + 5) = 0;
                *((_QWORD *)v91 + 4) = 0;
              }
              else
              {
                *(_WORD *)v92 = 0;
              }
              std::string::reserve(v91 + 24, 0);
              *((_QWORD *)v92 + 2) = v137;
              *(_OWORD *)v92 = v136;
              v136 = 0;
              v137 = 0;
              if ( (v140 & 1) != 0 )
              {
                operator delete(*(void **)&v141[15]);
                if ( (v136 & 1) != 0 )
                  operator delete(v137);
              }
            }
            v93 = (const RBX::Instance *)*((_QWORD *)v142 + 8);
            HIDWORD(v136) = 0;
            v137 = 0;
            LOBYTE(v136) = 20;
            *(_QWORD *)((char *)&v136 + 1) = 0x4765676172657641LL;
            *(_WORD *)((char *)&v136 + 9) = 21840;
            BYTE11(v136) = 0;
            v94 = RBX::Instance::findConstFirstChildByName(v93, (const std::string *)&v136);
            v95 = (double *)v94;
            if ( v94 )
            {
              v96 = v94->descriptor;
              v97 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v96 + 363) - (unsigned int)*((unsigned __int16 *)v97 + 363) > *((unsigned __int16 *)v97 + 364) )
                v95 = 0;
              if ( (v136 & 1) == 0 )
              {
LABEL_137:
                if ( v95 )
                {
                  (*(void (__fastcall **)(double *))(*(_QWORD *)v95 + 304LL))(v95);
                  RBX::format((RBX *)&v136, "%.2f", v95[16]);
                  *(_DWORD *)&v141[11] = 0;
                  *(_QWORD *)&v141[15] = 0;
                  v140 = 22;
                  *(_QWORD *)v141 = 0x50477265646E6572LL;
                  *(_DWORD *)&v141[8] = (_DWORD)&unk_734D55;
                  v98 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                  &v143,
                                  &v140);
                  v99 = v98 + 24;
                  if ( (v98[24] & 1) != 0 )
                  {
                    **((_BYTE **)v98 + 5) = 0;
                    *((_QWORD *)v98 + 4) = 0;
                  }
                  else
                  {
                    *(_WORD *)v99 = 0;
                  }
                  std::string::reserve(v98 + 24, 0);
                  *((_QWORD *)v99 + 2) = v137;
                  *(_OWORD *)v99 = v136;
                  v136 = 0;
                  v137 = 0;
                  if ( (v140 & 1) != 0 )
                  {
                    operator delete(*(void **)&v141[15]);
                    if ( (v136 & 1) != 0 )
                      operator delete(v137);
                  }
                }
                v100 = (const RBX::Instance *)*((_QWORD *)v142 + 8);
                HIWORD(v136) = 0;
                v137 = 0;
                LOBYTE(v136) = 24;
                *(_QWORD *)((char *)&v136 + 1) = 0x4C7974696C617551LL;
                *(_DWORD *)((char *)&v136 + 9) = 1818588773;
                BYTE13(v136) = 0;
                v101 = RBX::Instance::findConstFirstChildByName(v100, (const std::string *)&v136);
                v102 = (double *)v101;
                if ( v101 )
                {
                  v103 = v101->descriptor;
                  v104 = Class_getDescriptorPtr(0);
                  if ( *((unsigned __int16 *)v103 + 363) - (unsigned int)*((unsigned __int16 *)v104 + 363) > *((unsigned __int16 *)v104 + 364) )
                    v102 = 0;
                  if ( (v136 & 1) == 0 )
                    goto LABEL_151;
                }
                else
                {
                  v102 = 0;
                  if ( (v136 & 1) == 0 )
                  {
LABEL_151:
                    if ( v102 )
                    {
                      (*(void (__fastcall **)(double *))(*(_QWORD *)v102 + 304LL))(v102);
                      RBX::format((RBX *)&v136, "%.1f", v102[16]);
                      *(_WORD *)&v141[13] = 0;
                      *(_QWORD *)&v141[15] = 0;
                      v140 = 24;
                      strcpy(v141, "qualityLevel");
                      v105 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                       &v143,
                                       &v140);
                      v106 = v105 + 24;
                      if ( (v105[24] & 1) != 0 )
                      {
                        **((_BYTE **)v105 + 5) = 0;
                        *((_QWORD *)v105 + 4) = 0;
                      }
                      else
                      {
                        *(_WORD *)v106 = 0;
                      }
                      std::string::reserve(v105 + 24, 0);
                      *((_QWORD *)v106 + 2) = v137;
                      *(_OWORD *)v106 = v136;
                      v136 = 0;
                      v137 = 0;
                      if ( (v140 & 1) != 0 )
                      {
                        operator delete(*(void **)&v141[15]);
                        if ( (v136 & 1) != 0 )
                          operator delete(v137);
                      }
                    }
                    if ( (k & 1) != 0 )
                      operator delete(ptr);
                    goto LABEL_162;
                  }
                }
                operator delete(v137);
                goto LABEL_151;
              }
            }
            else
            {
              v95 = 0;
              if ( (v136 & 1) == 0 )
                goto LABEL_137;
            }
            operator delete(v137);
            goto LABEL_137;
          }
        }
        else
        {
          v88 = 0;
          if ( (v136 & 1) == 0 )
            goto LABEL_123;
        }
        operator delete(v137);
        goto LABEL_123;
      }
    }
    else
    {
      v81 = 0;
      if ( (v136 & 1) == 0 )
        goto LABEL_109;
    }
    operator delete(v137);
    goto LABEL_109;
  }
LABEL_162:
  v107 = kESGamePerfMonitorTarget;
  dest = 0;
  v152 = 0;
  v108 = strlen(kESGamePerfMonitorTarget);
  if ( v108 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_225;
  }
  v109 = v108;
  if ( v108 >= 0x17 )
  {
    v111 = (v108 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v110 = (char *)operator new(v111);
    v152 = v110;
    *(_QWORD *)&dest = v111 | 1;
    *((_QWORD *)&dest + 1) = v109;
    goto LABEL_167;
  }
  LOBYTE(dest) = 2 * v108;
  v110 = (char *)&dest + 1;
  if ( v108 )
LABEL_167:
    memcpy(v110, v107, v109);
  v110[v109] = 0;
  v112 = kESGamePerfMonitorEventContext;
  v149 = 0;
  v150 = 0;
  v113 = strlen(kESGamePerfMonitorEventContext);
  if ( v113 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_225:
    std::__basic_string_common<true>::__throw_length_error(&v149);
LABEL_226:
    v135 = (void *)std::__basic_string_common<true>::__throw_length_error(&v147);
    sub_D9C950(v135);
  }
  v114 = v113;
  if ( v113 >= 0x17 )
  {
    v116 = (v113 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v115 = (char *)operator new(v116);
    v150 = v115;
    *(_QWORD *)&v149 = v116 | 1;
    *((_QWORD *)&v149 + 1) = v114;
    goto LABEL_173;
  }
  LOBYTE(v149) = 2 * v113;
  v115 = (char *)&v149 + 1;
  if ( v113 )
LABEL_173:
    memcpy(v115, v112, v114);
  v115[v114] = 0;
  v117 = kESGamePerfMonitorEventName;
  v147 = 0;
  v148 = 0;
  v118 = strlen(kESGamePerfMonitorEventName);
  if ( v118 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_226;
  v119 = v118;
  if ( v118 >= 0x17 )
  {
    v121 = (v118 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v120 = (char *)operator new(v121);
    v148 = v120;
    *(_QWORD *)&v147 = v121 | 1;
    *((_QWORD *)&v147 + 1) = v119;
    goto LABEL_179;
  }
  LOBYTE(v147) = 2 * v118;
  v120 = (char *)&v147 + 1;
  if ( v118 )
LABEL_179:
    memcpy(v120, v117, v119);
  v120[v119] = 0;
  v153.current_ = 0;
  v122 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)v143.size_, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)&v142 = v143.mlf_;
  v123 = floor((*(double *)_mm_shuffle_epi32(v122, 78).m128i_i64 + *(double *)v122.m128i_i64) / v143.mlf_) + 1.0;
  v124 = (unsigned int)(int)v123;
  if ( v123 >= 9.223372036854776e18 )
    v124 = (unsigned int)(int)(v123 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v125 = -1;
  if ( v123 < 1.844674407370955e19 )
    v125 = v124;
  if ( v125 >= 5 )
  {
    v127 = (v125 - 1) | ((v125 - 1) >> 1) | (((v125 - 1) | ((v125 - 1) >> 1)) >> 2);
    v128 = v127 | (v127 >> 4) | ((v127 | (v127 >> 4)) >> 8);
    v126 = (v128 | (v128 >> 16) | ((v128 | (v128 >> 16)) >> 32)) + 1;
  }
  else
  {
    v126 = 4;
  }
  v153.bucket_count_ = v126;
  v153.size_ = 0;
  LODWORD(v153.mlf_) = (_DWORD)v142;
  *(_OWORD *)&v153.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v153,
    &v143);
  RBX::Analytics::EventIngest::setRBXEvent(&dest, &v149, &v147, &v153);
  buckets = v153.buckets_;
  if ( v153.buckets_ )
  {
    if ( v153.size_ )
    {
      bucket_count = v153.bucket_count_;
      next = v153.buckets_[v153.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v153.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v153.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v153.max_load_ = 0;
  }
  if ( (v147 & 1) != 0 )
  {
    operator delete(v148);
    if ( (v149 & 1) == 0 )
    {
LABEL_199:
      if ( (dest & 1) == 0 )
        goto LABEL_201;
      goto LABEL_200;
    }
  }
  else if ( (v149 & 1) == 0 )
  {
    goto LABEL_199;
  }
  operator delete(v150);
  if ( (dest & 1) != 0 )
LABEL_200:
    operator delete(v152);
LABEL_201:
  v132 = v143.buckets_;
  if ( v143.buckets_ )
  {
    if ( v143.size_ )
    {
      v133 = v143.bucket_count_;
      v134 = v143.buckets_[v143.bucket_count_].next_;
      do
      {
        v132[v133] = (boost::unordered::detail::ptr_bucket)v134->next_;
        if ( ((__int64)v134[5].next_ & 1) != 0 )
          operator delete(v134[7].next_);
        if ( ((__int64)v134[2].next_ & 1) != 0 )
          operator delete(v134[4].next_);
        operator delete(v134);
        --v143.size_;
        v134 = v132[v133].next_;
      }
      while ( v134 );
      v132 = v143.buckets_;
    }
    operator delete(v132);
    *(_OWORD *)&v143.max_load_ = 0;
  }
  if ( (v144 & 1) != 0 )
  {
    operator delete(v146);
    if ( (v156[0] & 1) == 0 )
    {
LABEL_213:
      if ( (v158[0] & 1) == 0 )
        goto LABEL_214;
      goto LABEL_222;
    }
  }
  else if ( (v156[0] & 1) == 0 )
  {
    goto LABEL_213;
  }
  operator delete(v157);
  if ( (v158[0] & 1) == 0 )
  {
LABEL_214:
    if ( (v154 & 1) == 0 )
      return;
    goto LABEL_215;
  }
LABEL_222:
  operator delete(v159);
  if ( (v154 & 1) != 0 )
LABEL_215:
    operator delete(v155);
}


// Address: 0xf0cc30 | Name: _ZN3RBX15GamePerfMonitor21doCollectAndPostStatsEN5boost10shared_ptrIS0_EENS1_8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::doCollectAndPostStats(
        boost::shared_ptr<RBX::GamePerfMonitor> monitor,
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        double a3,
        double a4)
{
  boost::detail::sp_counted_base *v4; // r13
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  int (**v9)(void); // r15
  RBX::TimerService *v10; // rax
  __int64 v11; // rbp
  volatile signed __int32 *v12; // r14
  int (**v13)(void); // r12
  volatile signed __int32 *v14; // r15
  RBX::TimerService *v15; // rbx
  _QWORD *v16; // rax
  void (__fastcall *v17)(char *, char *, __int64); // rax
  boost::function0<void>_0 v18; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(boost::detail::sp_counted_base **)&monitor.pn.pi_->use_count_;
  if ( v4 )
  {
    pi = monitor.pn.pi_;
    px = (__int64 *)monitor.px;
    use_count = v4->use_count_;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        v9 = monitor.pn.pi_->_vptr$sp_counted_base;
        if ( monitor.pn.pi_->_vptr$sp_counted_base && *((_BYTE *)v9 + 849) )
        {
          monitor.px = *(boost::shared_ptr<RBX::GamePerfMonitor>::element_type **)monitor.px;
          dataModel.px = monitor.pn.pi_->_vptr$sp_counted_base;
          dataModel.pn.pi_ = v4;
          _InterlockedAdd(&v4->use_count_, 1u);
          monitor.pn.pi_ = (boost::detail::sp_counted_base *)&dataModel;
          RBX::GamePerfMonitor::postDiagStats(
            (RBX::GamePerfMonitor *)monitor.px,
            (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)weakDataModel.px, &dataModel),
            a3,
            a4);
          if ( !_InterlockedSub(&v4->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
            if ( !_InterlockedSub(&v4->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
          }
          v10 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v9 + 17));
          if ( v10 )
          {
            v11 = *px;
            v12 = (volatile signed __int32 *)px[1];
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            v13 = pi->_vptr$sp_counted_base;
            v14 = *(volatile signed __int32 **)&pi->use_count_;
            if ( v14 )
              _InterlockedAdd(v14 + 3, 1u);
            v18.functor.obj_ptr = 0;
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( v14 )
              _InterlockedAdd(v14 + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( v14 )
              _InterlockedAdd(v14 + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            if ( v14 )
              _InterlockedAdd(v14 + 3, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            v15 = v10;
            if ( v14 )
              _InterlockedAdd(v14 + 3, 1u);
            v16 = operator new(0x20u);
            *v16 = v11;
            v16[1] = v12;
            if ( v12 )
              _InterlockedAdd(v12 + 2, 1u);
            v16[2] = v13;
            v16[3] = v14;
            if ( v14 )
            {
              _InterlockedAdd(v14 + 3, 1u);
              *((_QWORD *)&v18.functor.data + 1) = v16;
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
            else
            {
              *((_QWORD *)&v18.functor.data + 1) = v16;
            }
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            v18.functor.obj_ptr = off_2882218;
            if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
            monitor.pn.pi_ = (boost::detail::sp_counted_base *)&v18.functor;
            RBX::TimerService::delay(v15, v18, (double)(60 * dword_284B170));
            if ( v18.functor.obj_ptr )
            {
              if ( (v18.functor.data & 1) == 0 )
              {
                v17 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v18.functor.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
                if ( v17 )
                {
                  monitor.pn.pi_ = (boost::detail::sp_counted_base *)(&v18.functor.data + 8);
                  v17(v18.functor.bound_memfunc_ptr.gap8, v18.functor.bound_memfunc_ptr.gap8, 2);
                }
              }
              v18.functor.obj_ptr = 0;
            }
            if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 24LL))(
                v14,
                monitor.pn.pi_);
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
                  v12,
                  monitor.pn.pi_);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
          }
        }
        if ( !_InterlockedSub(&v4->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *))v4->_vptr$sp_counted_base
           + 2))(
            v4,
            monitor.pn.pi_,
            weakDataModel.px);
          if ( !_InterlockedSub(&v4->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
        }
        return;
      }
    }
  }
}


// Address: 0xf0d220 | Name: _ZN3RBX15GamePerfMonitor19doEventStreamReportEN5boost10shared_ptrIS0_EENS1_8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::doEventStreamReport(
        boost::shared_ptr<RBX::GamePerfMonitor> monitor,
        boost::weak_ptr<RBX::DataModel> weakDataModel)
{
  boost::detail::sp_counted_base *v2; // r13
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *px; // r14
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  int (**v7)(void); // r15
  RBX::TimerService *v8; // rax
  __int64 v9; // rbp
  volatile signed __int32 *v10; // r14
  int (**v11)(void); // r12
  volatile signed __int32 *v12; // r15
  _QWORD *v13; // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 func; // [rsp+0h] [rbp-68h] BYREF
  RBX::TimerService *v16; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::DataModel> dataModel; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(boost::detail::sp_counted_base **)&monitor.pn.pi_->use_count_;
  if ( v2 )
  {
    pi = monitor.pn.pi_;
    px = (__int64 *)monitor.px;
    use_count = v2->use_count_;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        v7 = monitor.pn.pi_->_vptr$sp_counted_base;
        if ( monitor.pn.pi_->_vptr$sp_counted_base && *((_BYTE *)v7 + 849) )
        {
          monitor.px = *(boost::shared_ptr<RBX::GamePerfMonitor>::element_type **)monitor.px;
          dataModel.px = monitor.pn.pi_->_vptr$sp_counted_base;
          dataModel.pn.pi_ = v2;
          _InterlockedAdd(&v2->use_count_, 1u);
          monitor.pn.pi_ = (boost::detail::sp_counted_base *)&dataModel;
          RBX::GamePerfMonitor::eventStreamReport(
            (RBX::GamePerfMonitor *)monitor.px,
            (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)weakDataModel.px, &dataModel));
          if ( !_InterlockedSub(&v2->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
            if ( !_InterlockedSub(&v2->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
          }
          v8 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)(v7 + 17));
          if ( v8 )
          {
            v9 = *px;
            v10 = (volatile signed __int32 *)px[1];
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            v11 = pi->_vptr$sp_counted_base;
            v12 = *(volatile signed __int32 **)&pi->use_count_;
            if ( v12 )
              _InterlockedAdd(v12 + 3, 1u);
            func.vtable = 0;
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 3, 1u);
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 3, 1u);
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            if ( v12 )
              _InterlockedAdd(v12 + 3, 1u);
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            v16 = v8;
            if ( v12 )
              _InterlockedAdd(v12 + 3, 1u);
            v13 = operator new(0x20u);
            *v13 = v9;
            v13[1] = v10;
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            v13[2] = v11;
            v13[3] = v12;
            if ( v12 )
            {
              _InterlockedAdd(v12 + 3, 1u);
              func.functor.obj_ptr = v13;
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
            else
            {
              func.functor.obj_ptr = v13;
            }
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
            func.vtable = (boost::detail::function::vtable_base *)&::func;
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
            monitor.pn.pi_ = (boost::detail::sp_counted_base *)&func;
            RBX::TimerService::delay(v16, func, (double)dword_284B2A8);
            if ( func.vtable )
            {
              if ( ((__int64)func.vtable & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)func.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                {
                  monitor.pn.pi_ = (boost::detail::sp_counted_base *)&func.functor;
                  v14(&func.functor, &func.functor, 2);
                }
              }
              func.vtable = 0;
            }
            if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 24LL))(
                v12,
                monitor.pn.pi_);
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
                  v10,
                  monitor.pn.pi_);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
          }
        }
        if ( !_InterlockedSub(&v2->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *))v2->_vptr$sp_counted_base
           + 2))(
            v2,
            monitor.pn.pi_,
            weakDataModel.px);
          if ( !_InterlockedSub(&v2->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xf0d810 | Name: _ZN3RBX15GamePerfMonitor20postPrimStateGAStatsEN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::postPrimStateGAStats(
        RBX::GamePerfMonitor *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        __int64 a3,
        int a4,
        int a5)
{
  __int64 v5; // rax
  _DWORD *v6; // rcx
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  float v10; // xmm0_4
  bool v11; // bl
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  const char *v16; // rdx
  char *v17; // rbx
  char *v18; // rdx
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  const char *v21; // rdx
  char v22; // [rsp+0h] [rbp-88h]
  char v23; // [rsp+0h] [rbp-88h]
  int v24; // [rsp+8h] [rbp-80h] BYREF
  int v25; // [rsp+Ch] [rbp-7Ch] BYREF
  char label[16]; // [rsp+10h] [rbp-78h] BYREF
  void *ptr; // [rsp+20h] [rbp-68h]
  char v28[16]; // [rsp+30h] [rbp-58h] BYREF
  void *v29; // [rsp+40h] [rbp-48h]
  unsigned __int8 v30; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v31[15]; // [rsp+51h] [rbp-37h] BYREF
  char *v32; // [rsp+60h] [rbp-28h]
  _BYTE v33[16]; // [rsp+68h] [rbp-20h] BYREF
  void *v34; // [rsp+78h] [rbp-10h]

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)dataModel.px + 792LL) + 472LL);
  v6 = *(_DWORD **)(v5 + 856);
  v7 = v6[78] + v6[72] + v6[66] + v6[60] + v6[54] + v6[48] + v6[42] + v6[36] + v6[30];
  v8 = v7 + v6[100];
  v9 = *(_DWORD *)(v5 + 192);
  v10 = (float)v7 / (float)v8;
  if ( v9 > 99 )
  {
    v8 = dword_284B180;
    if ( v9 >= dword_284B180 )
    {
      v7 = 2 * dword_284B180;
      if ( v9 >= 2 * dword_284B180 )
      {
        v8 = 3 * dword_284B180;
        v11 = v9 >= 3 * dword_284B180;
        v25 = 3 * dword_284B180;
      }
      else
      {
        v25 = 2 * dword_284B180;
        v11 = 0;
      }
    }
    else
    {
      v25 = dword_284B180;
      v11 = 0;
    }
  }
  else
  {
    v25 = 100;
    v11 = 0;
  }
  if ( v10 >= 0.25 )
  {
    if ( v10 >= 0.5 )
    {
      if ( v10 >= 0.75 )
        v24 = 100;
      else
        v24 = 75;
    }
    else
    {
      v24 = 50;
    }
  }
  else
  {
    v24 = 25;
  }
  RBX::StringConverter<int>::convertToString((int)label, (int)&v25, v7, v8, a4, a5, v22);
  RBX::StringConverter<int>::convertToString((int)&v30, (int)&v24, v12, v13, v14, v15, v23);
  if ( v11 )
  {
    std::operator+<char>(v28, ">", label);
    if ( (label[0] & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      *(_QWORD *)&label[8] = 0;
    }
    else
    {
      *(_WORD *)label = 0;
    }
    std::string::reserve(label, 0);
    ptr = v29;
    *(_OWORD *)label = *(_OWORD *)v28;
  }
  if ( (label[0] & 1) != 0 )
    v16 = (const char *)ptr;
  else
    v16 = &label[1];
  RBX::Analytics::Event::trackEvent("Game", "PlacePrimitives", v16, 0, 0);
  v17 = v31;
  v18 = v31;
  if ( (v30 & 1) != 0 )
    v18 = v32;
  RBX::Analytics::Event::trackEvent("Game", "PlacePercentDynamicAssemblies", v18, 0, 0);
  std::operator+<char>((__int64)v33, (unsigned __int8 *)label, "_");
  if ( (v30 & 1) != 0 )
  {
    v17 = v32;
    v19 = *(_QWORD *)&v31[7];
  }
  else
  {
    v19 = (unsigned __int64)v30 >> 1;
  }
  v20 = std::string::append(v33, v17, v19);
  v29 = *(void **)(v20 + 16);
  *(_OWORD *)v28 = *(_OWORD *)v20;
  *(_OWORD *)v20 = 0;
  *(_QWORD *)(v20 + 16) = 0;
  if ( (v28[0] & 1) != 0 )
    v21 = (const char *)v29;
  else
    v21 = &v28[1];
  RBX::Analytics::Event::trackEvent("Game", "Place_Prims_PercDynamicAssemblies", v21, 0, 0);
  if ( (v28[0] & 1) != 0 )
  {
    operator delete(v29);
    if ( (v33[0] & 1) == 0 )
    {
LABEL_33:
      if ( (v30 & 1) == 0 )
        goto LABEL_34;
      goto LABEL_39;
    }
  }
  else if ( (v33[0] & 1) == 0 )
  {
    goto LABEL_33;
  }
  operator delete(v34);
  if ( (v30 & 1) == 0 )
  {
LABEL_34:
    if ( (label[0] & 1) == 0 )
      return;
    goto LABEL_35;
  }
LABEL_39:
  operator delete(v32);
  if ( (label[0] & 1) == 0 )
    return;
LABEL_35:
  operator delete(ptr);
}


// Address: 0xf0db60 | Name: _ZL26reportRenderMsFrameMetricsRKN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall reportRenderMsFrameMetrics(const boost::shared_ptr<RBX::Instance> *frmStats)
{
  double v1; // xmm1_8
  unsigned int i; // ebp
  const RBX::Instance *ConstFirstChildByName; // rax
  double *v4; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v7; // bl
  const char *p_label; // r12
  unsigned int j; // ebx
  const RBX::Instance *v10; // rax
  const RBX::Instance *v11; // rbp
  const RBX::Reflection::ClassDescriptor *v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax
  char v14; // r15
  const char *v15; // r14
  char name[16]; // [rsp+0h] [rbp-98h] BYREF
  void *v17; // [rsp+10h] [rbp-88h]
  char v18; // [rsp+18h] [rbp-80h] BYREF
  char label; // [rsp+19h] [rbp-7Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]

  if ( stru_29FBEF0.value )
  {
    for ( i = 0; i < 0xC; ++i )
    {
      RBX::format((RBX *)&v18, "MsFrame%d", i);
      ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(frmStats->px, (const std::string *)&v18);
      v4 = (double *)ConstFirstChildByName;
      if ( ConstFirstChildByName )
      {
        descriptor = ConstFirstChildByName->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v7 = v18;
          p_label = (const char *)ptr;
          (*(void (__fastcall **)(double *))(*(_QWORD *)v4 + 304LL))(v4);
          if ( (v7 & 1) == 0 )
            p_label = &label;
          RBX::Analytics::Event::trackEvent("Game", "RenderMsFrame", p_label, (unsigned int)(int)v4[16], 0);
        }
      }
      if ( (v18 & 1) != 0 )
        operator delete(ptr);
    }
  }
  if ( stru_29FBF08.value && dword_29FBFD0 > 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v18, -1);
    for ( j = 0; j < 0xC; ++j )
    {
      RBX::format((RBX *)name, "MsFrame%d", j);
      v10 = RBX::Instance::findConstFirstChildByName(frmStats->px, (const std::string *)name);
      v11 = v10;
      if ( v10 )
      {
        v12 = v10->descriptor;
        v13 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                                  + 364) )
        {
          v14 = name[0];
          v15 = (const char *)v17;
          (*((void (__fastcall **)(const RBX::Instance *))v11->_vptr$EventSource + 38))(v11);
          if ( (v14 & 1) == 0 )
            v15 = &name[1];
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v18, v15, v1);
        }
      }
      if ( (name[0] & 1) != 0 )
        operator delete(v17);
    }
    RBX::SystemUtil::getCPUMake((RBX::SystemUtil *)name);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v18,
      "CPU",
      (const std::string *)name);
    if ( (name[0] & 1) != 0 )
      operator delete(v17);
    RBX::SystemUtil::getGPUMake((RBX::SystemUtil *)name);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)&v18,
      "GPU",
      (const std::string *)name);
    if ( (name[0] & 1) != 0 )
      operator delete(v17);
    name[15] = 0;
    v17 = 0;
    name[0] = 26;
    strcpy(&name[1], "RenderMsFrame");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)&v18,
      (const std::string *)name,
      dword_29FBFD0,
      0);
    if ( (name[0] & 1) != 0 )
      operator delete(v17);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v18);
  }
}


// Address: 0xf0de40 | Name: _ZN3RBX15GamePerfMonitor11onGameCloseEN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::onGameClose(
        RBX::GamePerfMonitor *this,
        boost::weak_ptr<RBX::DataModel> dataModel,
        double a3,
        double a4)
{
  volatile signed __int32 *v4; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // r13
  const RBX::Instance *v9; // rdi
  const RBX::Instance *ConstFirstChildByName; // rax
  const RBX::Instance *v11; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  const boost::shared_ptr<RBX::Instance> *v17; // r15
  const RBX::Instance *v18; // rdi
  const RBX::Instance *v19; // rax
  const RBX::Instance *v20; // r12
  const RBX::Reflection::ClassDescriptor *v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  char *v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  const RBX::Instance *v26; // rdi
  const RBX::Instance *v27; // rax
  const RBX::Instance *v28; // r12
  const RBX::Reflection::ClassDescriptor *v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax
  char *v31; // rsi
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  const RBX::Instance *v34; // rdi
  const RBX::Instance *v35; // rax
  const RBX::Instance *v36; // r12
  const RBX::Reflection::ClassDescriptor *v37; // rbp
  RBX::Reflection::ClassDescriptor *v38; // rax
  char *v39; // rsi
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  const RBX::Lighting *px; // r14
  const char *v43; // rdx
  const RBX::Lighting *v44; // r14
  bool Outlines; // al
  const char *v46; // rdx
  const char *v47; // rdx
  _QWORD v48[3]; // [rsp+0h] [rbp-B8h] BYREF
  char label[8]; // [rsp+18h] [rbp-A0h] BYREF
  void *v50; // [rsp+28h] [rbp-90h]
  char v51[16]; // [rsp+30h] [rbp-88h] BYREF
  void *ptr; // [rsp+40h] [rbp-78h]

  v4 = (volatile signed __int32 *)*((_QWORD *)dataModel.px + 1);
  if ( v4 )
  {
    v6 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = v6;
      v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
    }
    while ( v7 != v6 );
    v8 = *(_QWORD *)dataModel.px;
    if ( !*(_QWORD *)dataModel.px )
    {
LABEL_109:
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
          v4,
          dataModel.px,
          dataModel.pn.pi_);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      return;
    }
    v9 = (const RBX::Instance *)*((_QWORD *)this + 8);
    if ( !v9 )
    {
LABEL_80:
      if ( stru_29FBF20.value )
      {
        px = (const RBX::Lighting *)RBX::ServiceProvider::refByClass<RBX::Lighting>((const RBX::ServiceProvider *)(v8 + 136))->px;
        if ( px )
        {
          if ( !(_BYTE)byte_29FC140 && __cxa_guard_acquire(&byte_29FC140) )
          {
            RBX::Reflection::EnumDesc<RBX::LightingTechnology>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LightingTechnology> *)qword_29FC088);
            __cxa_atexit(
              (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LightingTechnology>::~EnumDesc,
              qword_29FC088,
              &dso_handle);
            __cxa_guard_release(&byte_29FC140);
          }
          RBX::Lighting::getTechnology(px);
          dataModel.px = qword_29FC088;
          RBX::Reflection::EnumDescriptor::_convertToString(
            (RBX::Reflection::EnumDescriptor *)label,
            (int)qword_29FC088);
          if ( stru_29FBF38.value )
          {
            if ( (label[0] & 1) != 0 )
              v43 = (const char *)v50;
            else
              v43 = &label[1];
            dataModel.px = (boost::weak_ptr<RBX::DataModel>::element_type *)"LightingTechnology";
            RBX::Analytics::Event::trackEvent("Game", "LightingTechnology", v43, 0, 0);
          }
          if ( stru_29FBF50.value && dword_284B238 > 0 )
          {
            RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v51, -1);
            RBX::Analytics::InfluxDb::Points::addPoint(
              (RBX::Analytics::InfluxDb::Points *)v51,
              "Technology",
              (const std::string *)label);
            strcpy((char *)&v48[2] + 1, "gy");
            HIDWORD(v48[2]) = 0;
            strcpy((char *)v48, "$LightingTechnol");
            dataModel.px = v48;
            RBX::Analytics::InfluxDb::Points::report(
              (RBX::Analytics::InfluxDb::Points *)v51,
              (const std::string *)v48,
              dword_284B238,
              0);
            if ( (v48[0] & 1) != 0 )
              operator delete((void *)v48[2]);
            RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v51);
          }
          if ( (label[0] & 1) != 0 )
            operator delete(v50);
        }
      }
      if ( stru_29FBF68.value )
      {
        v44 = (const RBX::Lighting *)RBX::ServiceProvider::refByClass<RBX::Lighting>((const RBX::ServiceProvider *)(v8 + 136))->px;
        if ( v44 )
        {
          *(_DWORD *)&label[4] = *(_DWORD *)(*(_QWORD *)(v8 + 1840) + 4LL) - *(_QWORD *)(v8 + 1840);
          *(_DWORD *)label = **(_DWORD **)(v8 + 1840) - *(_QWORD *)(v8 + 1840);
          RBX::StringConverter<long>::convertToString(v51, label);
          Outlines = RBX::Lighting::getOutlines(v44);
          v46 = "Disabled";
          if ( Outlines )
            v46 = "Enabled";
          dataModel.px = (boost::weak_ptr<RBX::DataModel>::element_type *)"Outlines";
          RBX::Analytics::Event::trackEvent("Game", "Outlines", v46, 0, 0);
          if ( RBX::Lighting::getOutlines(v44) )
          {
            if ( (v51[0] & 1) != 0 )
              v47 = (const char *)ptr;
            else
              v47 = &v51[1];
            dataModel.px = (boost::weak_ptr<RBX::DataModel>::element_type *)"OutlinesEnabled";
            RBX::Analytics::Event::trackEvent("Game", "OutlinesEnabled", v47, 0, 0);
          }
          if ( (v51[0] & 1) != 0 )
            operator delete(ptr);
        }
      }
      goto LABEL_109;
    }
    *(_DWORD *)&v51[12] = 0;
    ptr = 0;
    v51[0] = 20;
    strcpy(&v51[1], "AverageFPS");
    ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v9, (const std::string *)v51);
    v11 = ConstFirstChildByName;
    if ( ConstFirstChildByName )
    {
      descriptor = ConstFirstChildByName->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v11 = 0;
      if ( (v51[0] & 1) != 0 )
        goto LABEL_11;
    }
    else
    {
      v11 = 0;
      if ( (v51[0] & 1) != 0 )
LABEL_11:
        operator delete(ptr);
    }
    if ( !v11 )
      goto LABEL_24;
    std::operator+<char>((__int64)v51, (unsigned __int8 *)this + 24, "FPS");
    (*((void (__fastcall **)(const RBX::Instance *))v11->_vptr$EventSource + 38))(v11);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v51, a4, 0);
    if ( (v51[0] & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>((__int64)label, (unsigned __int8 *)this + 24, "FPS_");
    RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v48);
    if ( (v48[0] & 1) != 0 )
    {
      v14 = (char *)v48[2];
      v15 = v48[1];
    }
    else
    {
      v15 = (unsigned __int64)LOBYTE(v48[0]) >> 1;
      v14 = (char *)v48 + 1;
    }
    v16 = std::string::append(label, v14, v15);
    ptr = *(void **)(v16 + 16);
    *(_OWORD *)v51 = *(_OWORD *)v16;
    *(_OWORD *)v16 = 0;
    *(_QWORD *)(v16 + 16) = 0;
    (*((void (__fastcall **)(const RBX::Instance *))v11->_vptr$EventSource + 38))(v11);
    RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v51, a4, 0);
    if ( (v51[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v48[0] & 1) == 0 )
      {
LABEL_22:
        if ( (label[0] & 1) == 0 )
          goto LABEL_24;
        goto LABEL_23;
      }
    }
    else if ( (v48[0] & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete((void *)v48[2]);
    if ( (label[0] & 1) == 0 )
    {
LABEL_24:
      v17 = (const boost::shared_ptr<RBX::Instance> *)((char *)this + 64);
      v18 = (const RBX::Instance *)*((_QWORD *)this + 8);
      *(_WORD *)&v51[14] = 0;
      ptr = 0;
      v51[0] = 24;
      strcpy(&v51[1], "QualityLevel");
      dataModel.px = v51;
      v19 = RBX::Instance::findConstFirstChildByName(v18, (const std::string *)v51);
      v20 = v19;
      if ( v19 )
      {
        v21 = v19->descriptor;
        v22 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22
                                                                                                 + 364) )
          v20 = 0;
        if ( (v51[0] & 1) != 0 )
          goto LABEL_28;
      }
      else
      {
        v20 = 0;
        if ( (v51[0] & 1) != 0 )
LABEL_28:
          operator delete(ptr);
      }
      if ( !v20 )
        goto LABEL_42;
      std::operator+<char>((__int64)label, (unsigned __int8 *)this + 24, "AvgFrm_");
      RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v48);
      if ( (v48[0] & 1) != 0 )
      {
        v23 = (char *)v48[2];
        v24 = v48[1];
      }
      else
      {
        v24 = (unsigned __int64)LOBYTE(v48[0]) >> 1;
        v23 = (char *)v48 + 1;
      }
      v25 = std::string::append(label, v23, v24);
      ptr = *(void **)(v25 + 16);
      *(_OWORD *)v51 = *(_OWORD *)v25;
      *(_OWORD *)v25 = 0;
      *(_QWORD *)(v25 + 16) = 0;
      (*((void (__fastcall **)(const RBX::Instance *))v20->_vptr$EventSource + 38))(v20);
      dataModel.px = 0;
      RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v51, a4, 0);
      if ( (v51[0] & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v48[0] & 1) == 0 )
        {
LABEL_40:
          if ( (label[0] & 1) == 0 )
            goto LABEL_42;
          goto LABEL_41;
        }
      }
      else if ( (v48[0] & 1) == 0 )
      {
        goto LABEL_40;
      }
      operator delete((void *)v48[2]);
      if ( (label[0] & 1) == 0 )
      {
LABEL_42:
        if ( !stru_29FBED8.value )
          goto LABEL_79;
        v26 = v17->px;
        ptr = 0;
        v51[0] = 28;
        strcpy(&v51[1], "AveragePresent");
        v27 = RBX::Instance::findConstFirstChildByName(v26, (const std::string *)v51);
        v28 = v27;
        if ( v27 )
        {
          v29 = v27->descriptor;
          v30 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v29 + 363) - (unsigned int)*((unsigned __int16 *)v30 + 363) > *((unsigned __int16 *)v30 + 364) )
            v28 = 0;
          if ( (v51[0] & 1) != 0 )
            goto LABEL_47;
        }
        else
        {
          v28 = 0;
          if ( (v51[0] & 1) != 0 )
LABEL_47:
            operator delete(ptr);
        }
        if ( !v28 )
          goto LABEL_61;
        std::operator+<char>((__int64)label, (unsigned __int8 *)this + 24, "RenderPresent_");
        RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v48);
        if ( (v48[0] & 1) != 0 )
        {
          v31 = (char *)v48[2];
          v32 = v48[1];
        }
        else
        {
          v32 = (unsigned __int64)LOBYTE(v48[0]) >> 1;
          v31 = (char *)v48 + 1;
        }
        v33 = std::string::append(label, v31, v32);
        ptr = *(void **)(v33 + 16);
        *(_OWORD *)v51 = *(_OWORD *)v33;
        *(_OWORD *)v33 = 0;
        *(_QWORD *)(v33 + 16) = 0;
        (*((void (__fastcall **)(const RBX::Instance *))v28->_vptr$EventSource + 38))(v28);
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v51, a4, 0);
        if ( (v51[0] & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v48[0] & 1) == 0 )
          {
LABEL_59:
            if ( (label[0] & 1) == 0 )
              goto LABEL_61;
            goto LABEL_60;
          }
        }
        else if ( (v48[0] & 1) == 0 )
        {
          goto LABEL_59;
        }
        operator delete((void *)v48[2]);
        if ( (label[0] & 1) == 0 )
        {
LABEL_61:
          v34 = v17->px;
          *(_DWORD *)&v51[12] = 0;
          ptr = 0;
          v51[0] = 20;
          strcpy(&v51[1], "AverageGPU");
          dataModel.px = v51;
          v35 = RBX::Instance::findConstFirstChildByName(v34, (const std::string *)v51);
          v36 = v35;
          if ( v35 )
          {
            v37 = v35->descriptor;
            v38 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v37 + 363) - (unsigned int)*((unsigned __int16 *)v38 + 363) > *((unsigned __int16 *)v38 + 364) )
              v36 = 0;
            if ( (v51[0] & 1) != 0 )
              goto LABEL_65;
          }
          else
          {
            v36 = 0;
            if ( (v51[0] & 1) != 0 )
LABEL_65:
              operator delete(ptr);
          }
          if ( !v36 )
            goto LABEL_79;
          std::operator+<char>((__int64)label, (unsigned __int8 *)this + 24, "RenderGPU_");
          RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v48);
          if ( (v48[0] & 1) != 0 )
          {
            v39 = (char *)v48[2];
            v40 = v48[1];
          }
          else
          {
            v40 = (unsigned __int64)LOBYTE(v48[0]) >> 1;
            v39 = (char *)v48 + 1;
          }
          v41 = std::string::append(label, v39, v40);
          ptr = *(void **)(v41 + 16);
          *(_OWORD *)v51 = *(_OWORD *)v41;
          *(_OWORD *)v41 = 0;
          *(_QWORD *)(v41 + 16) = 0;
          (*((void (__fastcall **)(const RBX::Instance *))v36->_vptr$EventSource + 38))(v36);
          dataModel.px = 0;
          RBX::Analytics::EphemeralCounter::reportStats((const std::string *)v51, a4, 0);
          if ( (v51[0] & 1) != 0 )
          {
            operator delete(ptr);
            if ( (v48[0] & 1) == 0 )
            {
LABEL_77:
              if ( (label[0] & 1) != 0 )
LABEL_78:
                operator delete(v50);
LABEL_79:
              reportRenderMsFrameMetrics(v17);
              goto LABEL_80;
            }
          }
          else if ( (v48[0] & 1) == 0 )
          {
            goto LABEL_77;
          }
          operator delete((void *)v48[2]);
          if ( (label[0] & 1) == 0 )
            goto LABEL_79;
          goto LABEL_78;
        }
LABEL_60:
        operator delete(v50);
        goto LABEL_61;
      }
LABEL_41:
      operator delete(v50);
      goto LABEL_42;
    }
LABEL_23:
    operator delete(v50);
    goto LABEL_24;
  }
}


// Address: 0xf0e8a0 | Name: _ZN3RBX15GamePerfMonitor22eventStreamOnGameCloseEN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::GamePerfMonitor::eventStreamOnGameClose(
        RBX::GamePerfMonitor *this,
        boost::weak_ptr<RBX::DataModel> dataModel)
{
  boost::detail::sp_counted_base *v2; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::shared_ptr<RBX::DataModel> dataModela; // [rsp+8h] [rbp-20h] BYREF

  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)dataModel.px + 1);
  if ( v2 )
  {
    use_count = v2->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        if ( *(_QWORD *)dataModel.px )
        {
          dataModela.px = *(boost::shared_ptr<RBX::DataModel>::element_type **)dataModel.px;
          dataModela.pn.pi_ = v2;
          _InterlockedAdd(&v2->use_count_, 1u);
          dataModel.px = &dataModela;
          RBX::GamePerfMonitor::eventStreamReport(
            this,
            (boost::shared_ptr<RBX::DataModel>)__PAIR128__((unsigned __int64)dataModel.pn.pi_, &dataModela));
          if ( !_InterlockedSub(&v2->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
            if ( !_InterlockedSub(&v2->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
          }
        }
        if ( !_InterlockedSub(&v2->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base
           + 2))(
            v2,
            dataModel.px,
            dataModel.pn.pi_);
          if ( !_InterlockedSub(&v2->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0xf0e9b0 | Name: _ZN3RBX15GamePerfMonitor12start_UNSAFEEPNS_9DataModelE
void __fastcall RBX::GamePerfMonitor::start_UNSAFE(RBX::GamePerfMonitor *this, RBX::DataModel *dataModel)
{
  double v2; // xmm1_8
  const RBX::ServiceProvider *v5; // r13
  RBX::Stats::StatsService *v6; // rax
  RBX::Instance *ConstFirstChildByName; // rsi
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  __m128i si128; // xmm0
  bool v12; // bl
  __int64 v13; // rbp
  int v14; // r15d
  uint32_t v15; // eax
  bool v16; // sf
  bool v17; // of
  char v18; // r15
  __int64 v19; // rax
  int v20; // eax
  RBX::TimerService *v21; // rax
  RBX::TimerService *v22; // r13
  RBX::GamePerfMonitor *v23; // rcx
  __int64 v24; // rax
  volatile signed __int32 *v25; // rbx
  __int64 (__fastcall ***v26)(); // rsi
  void (__fastcall *v27)(RBX::GamePerfMonitor **, RBX::GamePerfMonitor **, __int64); // rax
  volatile signed __int32 *v28; // rdi
  unsigned int v29; // ebx
  char *v30; // rax
  rbx::signals::slot_base *v31; // rbp
  __int64 v32; // rax
  __int64 v33; // rdi
  RBX::TimerService *v34; // r15
  boost::detail::function::vtable_base *vtable; // rax
  volatile signed __int32 *obj_ptr; // rbx
  void **p_obj_ptr; // rsi
  void (__fastcall *v38)(RBX::GamePerfMonitor **, RBX::GamePerfMonitor **, __int64); // rax
  boost::detail::function::vtable_base *v39; // r13
  volatile signed __int32 *v40; // rbx
  unsigned int v41; // r15d
  char *v42; // rbp
  rbx::signals::signal_base *v43; // r12
  void *v44; // rdi
  boost::function0<void>_0 func; // [rsp+0h] [rbp-B8h] BYREF
  RBX::GamePerfMonitor *v46; // [rsp+20h] [rbp-98h] BYREF
  boost::detail::function::vtable_base *v47; // [rsp+28h] [rbp-90h]
  volatile signed __int32 *v48; // [rsp+30h] [rbp-88h]
  unsigned __int64 v49; // [rsp+38h] [rbp-80h] BYREF
  RBX::GamePerfMonitor *v50; // [rsp+40h] [rbp-78h] BYREF
  __int64 v51; // [rsp+48h] [rbp-70h]
  volatile signed __int32 *v52; // [rsp+50h] [rbp-68h]
  RBX::GamePerfMonitor *v53; // [rsp+58h] [rbp-60h]
  __int64 v54; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v55; // [rsp+68h] [rbp-50h]
  __int128 v56; // [rsp+70h] [rbp-48h] BYREF
  const RBX::ServiceProvider *v57; // [rsp+80h] [rbp-38h]

  if ( !dataModel )
    return;
  v5 = (RBX::DataModel *)((char *)dataModel + 136);
  v6 = RBX::ServiceProvider::create<RBX::Stats::StatsService>((RBX::DataModel *)((char *)dataModel + 136));
  if ( v6 )
  {
    *((_QWORD *)&func.functor.data + 1) = 0;
    LOBYTE(func.vtable) = 32;
    *(__m128i *)((char *)&func.vtable + 1) = _mm_loadu_si128((const __m128i *)&xmmword_43F76B);
    ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                               (const RBX::Instance *)v6,
                                               (const std::string *)&func);
    RBX::shared_from<RBX::Instance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v56,
      ConstFirstChildByName);
    v8 = v56;
    v2 = 0.0;
    v56 = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 9);
    *((_OWORD *)this + 4) = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v10 = (volatile signed __int32 *)*((_QWORD *)&v56 + 1);
    if ( *((_QWORD *)&v56 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    if ( ((__int64)func.vtable & 1) != 0 )
      operator delete(*((void **)&func.functor.data + 1));
  }
  si128.m128i_i64[0] = 0x403E000000000000LL;
  RBX::DataModel::setJobsExtendedStatsWindow(dataModel, v2);
  v12 = shouldPostByUserId(*((_QWORD *)this + 6));
  v13 = *((_QWORD *)this + 6);
  v14 = dword_284B298;
  v15 = dword_284B2D0;
  if ( dword_284B2D0 == -1 )
  {
    v15 = RBX::globalRand() % 0x2710;
    dword_284B2D0 = v15;
    if ( stru_29FC048.value )
    {
LABEL_15:
      if ( stru_29FC060.value )
      {
        v17 = __OFSUB__(v15, v14);
        v16 = (int)(v15 - v14) < 0;
      }
      else
      {
        v19 = -v13;
        if ( -v13 < 1 )
          LODWORD(v19) = v13;
        v20 = (int)v19 % 10000;
        v17 = __OFSUB__(v20, v14);
        v16 = v20 - v14 < 0;
      }
      v18 = v16 ^ v17;
      if ( !v12 )
        goto LABEL_50;
      goto LABEL_24;
    }
  }
  else if ( stru_29FC048.value )
  {
    goto LABEL_15;
  }
  v18 = 0;
  if ( v12 )
  {
LABEL_24:
    v57 = v5;
    v21 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
    if ( v21 )
    {
      v22 = v21;
      v53 = this;
      RBX::weak_from<RBX::DataModel>(&v54, dataModel);
      v49 = 0;
      v23 = v53;
      v24 = v54;
      v25 = v55;
      if ( v55 )
      {
        _InterlockedAdd(v55 + 3, 1u);
        _InterlockedAdd(v25 + 3, 1u);
        _InterlockedAdd(v25 + 3, 1u);
        _InterlockedAdd(v25 + 3, 1u);
        v50 = v23;
        v51 = v24;
        v52 = v25;
        _InterlockedAdd(v25 + 3, 1u);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v25 + 24LL))(v25, 30.0);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v25 + 24LL))(v25, 30.0);
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v25 + 24LL))(v25, 30.0);
        v49 = (unsigned __int64)off_2882258;
        if ( !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v25 + 24LL))(v25, 30.0);
      }
      else
      {
        v50 = v53;
        v51 = v54;
        v52 = 0;
        v49 = (unsigned __int64)off_2882258;
      }
      v26 = (__int64 (__fastcall ***)())&v49;
      RBX::TimerService::delay(v22, func, 60.0);
      if ( v49 )
      {
        if ( (v49 & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(RBX::GamePerfMonitor **, RBX::GamePerfMonitor **, __int64))(v49
                                                                                                 & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
          {
            v26 = (__int64 (__fastcall ***)())&v50;
            v27(&v50, &v50, 2);
          }
        }
        v49 = 0;
      }
      v28 = v55;
      if ( v55 && !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v28 + 24LL))(
          v28,
          v26);
    }
    func.vtable = (boost::detail::function::vtable_base *)this;
    RBX::weak_from<RBX::DataModel>(&func.functor.obj_ptr, dataModel);
    v29 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v30 = (char *)operator new(0x40u);
    v5 = v57;
    v31 = (rbx::signals::slot_base *)v30;
    *(_QWORD *)v30 = 0x100000000LL;
    *(__m128i *)(v30 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start_UNSAFE(RBX::DataModel *)::$_6>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start_UNSAFE(RBX::DataModel *)::$_6>::do_dtor);
    *((_QWORD *)v30 + 3) = 0;
    *((_QWORD *)v30 + 4) = (char *)dataModel + 312;
    si128 = _mm_load_si128((const __m128i *)&func);
    *(__m128i *)(v30 + 40) = si128;
    v32 = *((_QWORD *)&func.functor.data + 1);
    v31[1].dtor = (rbx::signals::slot_base::delegate_func)*((_QWORD *)&func.functor.data + 1);
    if ( v32 )
      _InterlockedAdd((volatile signed __int32 *)(v32 + 12), 1u);
    rbx::signals::signal_base::insert((rbx::signals::signal_base *)dataModel + 39, v31);
    _InterlockedAdd(&v31->weak.v, 1u);
    RBX::Memory::setCurrentCategory(v29);
    if ( !_InterlockedSub(&v31->weak.v, 1u) )
      operator delete(v31);
    v33 = *((_QWORD *)&func.functor.data + 1);
    if ( *((_QWORD *)&func.functor.data + 1)
      && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&func.functor.data + 1) + 12LL), 1u) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
LABEL_50:
  if ( v18 )
  {
    RBX::weak_from<RBX::DataModel>(&func, dataModel);
    v34 = RBX::ServiceProvider::create<RBX::TimerService>(v5);
    if ( v34 )
    {
      vtable = func.vtable;
      obj_ptr = (volatile signed __int32 *)func.functor.obj_ptr;
      if ( func.functor.obj_ptr )
      {
        _InterlockedAdd((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u);
        func.functor.bound_memfunc_ptr.obj_ptr = 0;
        _InterlockedAdd(obj_ptr + 3, 1u);
        _InterlockedAdd(obj_ptr + 3, 1u);
        _InterlockedAdd(obj_ptr + 3, 1u);
        _InterlockedAdd(obj_ptr + 3, 1u);
        v46 = this;
        v47 = vtable;
        v48 = obj_ptr;
        _InterlockedAdd(obj_ptr + 3, 1u);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)obj_ptr + 24LL))(
            obj_ptr,
            *(double *)si128.m128i_i64);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)obj_ptr + 24LL))(
            obj_ptr,
            *(double *)si128.m128i_i64);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)obj_ptr + 24LL))(
            obj_ptr,
            *(double *)si128.m128i_i64);
        func.functor.bound_memfunc_ptr.obj_ptr = off_2882278;
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)obj_ptr + 24LL))(
            obj_ptr,
            *(double *)si128.m128i_i64);
      }
      else
      {
        v46 = this;
        v47 = func.vtable;
        v48 = 0;
        func.functor.bound_memfunc_ptr.obj_ptr = off_2882278;
      }
      p_obj_ptr = &func.functor.bound_memfunc_ptr.obj_ptr;
      RBX::TimerService::delay(v34, func, (double)dword_284B288);
      if ( func.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( (*(&func.functor.data + 16) & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(RBX::GamePerfMonitor **, RBX::GamePerfMonitor **, __int64))((unsigned __int64)func.functor.bound_memfunc_ptr.obj_ptr
                                                                                                 & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
          {
            p_obj_ptr = (void **)&v46;
            v38(&v46, &v46, 2);
          }
        }
        func.functor.bound_memfunc_ptr.obj_ptr = 0;
      }
      if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, void **))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr, p_obj_ptr);
    }
    v39 = func.vtable;
    v40 = (volatile signed __int32 *)func.functor.obj_ptr;
    if ( func.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u);
    v41 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v42 = (char *)operator new(0x40u);
    v43 = (rbx::signals::signal_base *)((char *)dataModel + 312);
    *(_QWORD *)v42 = 0x100000000LL;
    *(__m128i *)(v42 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start_UNSAFE(RBX::DataModel *)::$_8>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start_UNSAFE(RBX::DataModel *)::$_8>::do_dtor);
    *((_QWORD *)v42 + 3) = 0;
    *((_QWORD *)v42 + 4) = v43;
    *((_QWORD *)v42 + 5) = this;
    *((_QWORD *)v42 + 6) = v39;
    *((_QWORD *)v42 + 7) = v40;
    if ( v40 )
      _InterlockedAdd(v40 + 3, 1u);
    rbx::signals::signal_base::insert(v43, (rbx::signals::slot_base *)v42);
    _InterlockedAdd((volatile signed __int32 *)v42 + 1, 1u);
    RBX::Memory::setCurrentCategory(v41);
    if ( !_InterlockedSub((volatile signed __int32 *)v42 + 1, 1u) )
      operator delete(v42);
    if ( v40 && !_InterlockedSub(v40 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    v44 = func.functor.obj_ptr;
    if ( func.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
}


// Address: 0xf0f1b0 | Name: _ZL18shouldPostByUserIdl
bool __fastcall shouldPostByUserId(int64_t userId)
{
  int v1; // r14d
  int PairIntValue; // ebp
  unsigned __int64 v3; // rcx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v1 = dword_284B160;
  if ( (xmmword_29FBFE0 & 1) != 0 )
  {
    if ( !*(&xmmword_29FBFE0 + 1) )
      goto LABEL_9;
  }
  else if ( !((unsigned __int64)xmmword_29FBFE0 >> 1) )
  {
    goto LABEL_9;
  }
  v5 = 0;
  ptr = 0;
  LOWORD(v5) = 11266;
  BYTE2(v5) = 0;
  PairIntValue = RBX::Network::getPairIntValue(
                   (const std::string *)&xmmword_2AB75D0,
                   (const std::string *)&xmmword_29FBFE0,
                   (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( PairIntValue != -1 )
    v1 = PairIntValue;
LABEL_9:
  v3 = -userId;
  if ( -userId < 1 )
    v3 = userId;
  return v1 > (int)(v3 % 0x64);
}


// Address: 0xf0f280 | Name: _ZN3RBX15GamePerfMonitor5startEN5boost8weak_ptrINS_9DataModelEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEl
void __fastcall RBX::GamePerfMonitor::start(
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        __int64 baseUrl,
        int64_t userId,
        double a4,
        double a5)
{
  volatile signed __int32 *v5; // r14
  boost::weak_ptr<RBX::DataModel>::element_type *px; // r15
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int v10; // ecx
  bool v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  bool v14; // sf
  bool v15; // of
  uint32_t v16; // eax
  __int64 v17; // rax
  int v18; // eax
  char *v19; // rbx
  const RBX::ServiceProvider *v20; // r12
  RBX::Stats::StatsService *v21; // rax
  char v22; // bl
  RBX::Instance *ConstFirstChildByName; // rsi
  __m128i v24; // xmm0
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  RBX::TimerService *v27; // rax
  __int128 v28; // kr00_16
  __int64 v29; // r12
  volatile signed __int32 *v30; // rbp
  _QWORD *v31; // rax
  __int64 (__fastcall ***v32)(); // rsi
  void (__fastcall *v33)(_QWORD *, _QWORD *, __int64); // rax
  __int128 v34; // kr10_16
  volatile signed __int32 *v35; // rbx
  char *v36; // r12
  rbx::signals::signal_base *v37; // rdi
  RBX::TimerService *v38; // rax
  __int128 v39; // kr20_16
  RBX::TimerService *v40; // r13
  volatile signed __int32 *v41; // rbp
  _QWORD *v42; // rax
  __int64 (__fastcall ***v43)(); // rsi
  void (__fastcall *v44)(_QWORD *, _QWORD *, __int64); // rax
  __int128 v45; // kr30_16
  volatile signed __int32 *v46; // rbx
  unsigned int v47; // r15d
  char *v48; // rbp
  rbx::signals::signal_base *v49; // rdi
  volatile signed __int32 *obj_ptr; // rbx
  boost::function0<void>_0 v51; // [rsp+0h] [rbp-E8h] BYREF
  RBX::TimerService *v52; // [rsp+20h] [rbp-C8h]
  RBX::TimerService *v53; // [rsp+28h] [rbp-C0h]
  char v54; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v55[23]; // [rsp+31h] [rbp-B7h]
  unsigned __int64 v56; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v57[3]; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int64 v58; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v59[3]; // [rsp+78h] [rbp-70h] BYREF
  __m128i v60; // [rsp+90h] [rbp-58h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-40h]
  const RBX::ServiceProvider *v62; // [rsp+B0h] [rbp-38h]

  v5 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
  if ( v5 )
  {
    px = weakDataModel.px;
    v8 = *((_DWORD *)v5 + 2);
    do
    {
      if ( !v8 )
        return;
      v9 = v8;
      v8 = _InterlockedCompareExchange(v5 + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    v51.functor.obj_ptr = *(void **)weakDataModel.px;
    if ( !*(_QWORD *)weakDataModel.px )
    {
LABEL_199:
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
      return;
    }
    v11 = shouldPostByUserId(baseUrl);
    v12 = dword_284B298;
    v13 = dword_284B2D0;
    if ( dword_284B2D0 == -1 )
    {
      v16 = RBX::globalRand();
      v10 = 10000 * (v16 / 0x2710);
      v13 = v16 % 0x2710;
      dword_284B2D0 = v13;
      if ( stru_29FC048.value )
        goto LABEL_8;
    }
    else if ( stru_29FC048.value )
    {
LABEL_8:
      if ( stru_29FC060.value )
      {
        v15 = __OFSUB__(v13, v12);
        v14 = (int)(v13 - v12) < 0;
      }
      else
      {
        v17 = -baseUrl;
        if ( -baseUrl < 1 )
          LODWORD(v17) = baseUrl;
        v10 = 10000 * ((int)v17 / 10000);
        v18 = (int)v17 % 10000;
        v15 = __OFSUB__(v18, v12);
        v14 = v18 - v12 < 0;
      }
      LOBYTE(v10) = v14 ^ v15;
      goto LABEL_16;
    }
    v10 = 0;
LABEL_16:
    if ( ((unsigned __int8)v10 | v11) == 1 )
    {
      LODWORD(v52) = v10;
      v19 = (char *)operator new(0x50u);
      std::string::basic_string(v19, weakDataModel.pn.pi_);
      *((_OWORD *)v19 + 2) = 0;
      v19[24] = 12;
      strcpy(v19 + 25, "Client");
      *((_QWORD *)v19 + 6) = baseUrl;
      v19[56] = 0;
      *((_OWORD *)v19 + 4) = 0;
      *(_OWORD *)(&v51.functor.data + 8) = (unsigned __int64)v19;
      boost::detail::sp_pointer_construct<RBX::GamePerfMonitor,RBX::GamePerfMonitor>(
        (boost::shared_ptr<RBX::GamePerfMonitor> *)(&v51.functor.data + 8),
        (RBX::GamePerfMonitor *)v19,
        (boost::detail::shared_count *)&v51.functor.data + 2);
      *(_BYTE *)(*((_QWORD *)&v51.functor.data + 1) + 56LL) = 1;
      v20 = (const RBX::ServiceProvider *)((char *)v51.functor.obj_ptr + 136);
      v21 = RBX::ServiceProvider::create<RBX::Stats::StatsService>((const RBX::ServiceProvider *)((char *)v51.functor.obj_ptr
                                                                                                + 136));
      v22 = (char)v52;
      if ( v21 )
      {
        *(_QWORD *)&v55[15] = 0;
        v54 = 32;
        *(__m128i *)v55 = _mm_loadu_si128((const __m128i *)&xmmword_43F76B);
        ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                                   (const RBX::Instance *)v21,
                                                   (const std::string *)&v54);
        RBX::shared_from<RBX::Instance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v60,
          ConstFirstChildByName);
        v24 = _mm_load_si128(&v60);
        a5 = 0.0;
        v60 = 0;
        v25 = *(volatile signed __int32 **)(*((_QWORD *)&v51.functor.data + 1) + 72LL);
        *(__m128i *)(*((_QWORD *)&v51.functor.data + 1) + 64LL) = v24;
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v26 = (volatile signed __int32 *)v60.m128i_i64[1];
        if ( v60.m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v60.m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        if ( (v54 & 1) != 0 )
          operator delete(*(void **)&v55[15]);
        v22 = (char)v52;
      }
      if ( stru_29FC030.value )
        RBX::DataModel::setJobsExtendedStatsWindow((RBX::DataModel *)v51.functor.obj_ptr, a5);
      if ( v11 )
      {
        v27 = RBX::ServiceProvider::create<RBX::TimerService>(v20);
        v62 = v20;
        if ( v27 )
        {
          v28 = *(_OWORD *)(&v51.functor.data + 8);
          if ( v51.functor.bound_memfunc_ptr.obj_ptr )
            _InterlockedAdd((volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
          v29 = *(_QWORD *)weakDataModel.px;
          v30 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
          if ( v30 )
            _InterlockedAdd(v30 + 3, 1u);
          v58 = 0;
          if ( *((_QWORD *)&v28 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u);
          if ( v30 )
            _InterlockedAdd(v30 + 3, 1u);
          if ( *((_QWORD *)&v28 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u);
          if ( v30 )
            _InterlockedAdd(v30 + 3, 1u);
          if ( *((_QWORD *)&v28 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u);
          if ( v30 )
            _InterlockedAdd(v30 + 3, 1u);
          if ( *((_QWORD *)&v28 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u);
          v53 = v27;
          if ( v30 )
            _InterlockedAdd(v30 + 3, 1u);
          v31 = operator new(0x20u);
          *(_OWORD *)v31 = v28;
          if ( *((_QWORD *)&v28 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u);
          v31[2] = v29;
          v31[3] = v30;
          if ( v30 )
          {
            _InterlockedAdd(v30 + 3, 1u);
            v59[0] = v31;
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
          else
          {
            v59[0] = v31;
          }
          if ( *((_QWORD *)&v28 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 16LL))(*((_QWORD *)&v28 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 24LL))(*((_QWORD *)&v28 + 1));
            }
          }
          if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          if ( *((_QWORD *)&v28 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 16LL))(*((_QWORD *)&v28 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 24LL))(*((_QWORD *)&v28 + 1));
            }
          }
          if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          if ( *((_QWORD *)&v28 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 16LL))(*((_QWORD *)&v28 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 24LL))(*((_QWORD *)&v28 + 1));
            }
          }
          v58 = (unsigned __int64)off_2882298;
          if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          if ( *((_QWORD *)&v28 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 16LL))(*((_QWORD *)&v28 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 24LL))(*((_QWORD *)&v28 + 1));
            }
          }
          v32 = (__int64 (__fastcall ***)())&v58;
          RBX::TimerService::delay(v53, v51, (double)dword_284B268);
          if ( v58 )
          {
            if ( (v58 & 1) == 0 )
            {
              v33 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
              if ( v33 )
              {
                v32 = (__int64 (__fastcall ***)())v59;
                v33(v59, v59, 2);
              }
            }
            v58 = 0;
          }
          if ( v30 && !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v30 + 24LL))(
              v30,
              v32);
          if ( *((_QWORD *)&v28 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)()))(**((_QWORD **)&v28 + 1) + 16LL))(
                *((_QWORD *)&v28 + 1),
                v32);
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v28 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v28 + 1) + 24LL))(*((_QWORD *)&v28 + 1));
            }
          }
        }
        v34 = *(_OWORD *)(&v51.functor.data + 8);
        if ( v51.functor.bound_memfunc_ptr.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
        v61 = *(_QWORD *)weakDataModel.px;
        v35 = (volatile signed __int32 *)*((_QWORD *)weakDataModel.px + 1);
        if ( v35 )
          _InterlockedAdd(v35 + 3, 1u);
        LODWORD(v53) = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v36 = (char *)operator new(0x48u);
        v37 = (rbx::signals::signal_base *)((char *)v51.functor.obj_ptr + 312);
        *(_QWORD *)v36 = 0x100000000LL;
        *(__m128i *)(v36 + 8) = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start(boost::weak_ptr<RBX::DataModel>,std::string const&,long)::$_10>::do_call,
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start(boost::weak_ptr<RBX::DataModel>,std::string const&,long)::$_10>::do_dtor);
        *((_QWORD *)v36 + 3) = 0;
        *((_QWORD *)v36 + 4) = (char *)v51.functor.obj_ptr + 312;
        *(_OWORD *)(v36 + 40) = v34;
        if ( *((_QWORD *)&v34 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 8LL), 1u);
        *((_QWORD *)v36 + 7) = v61;
        *((_QWORD *)v36 + 8) = v35;
        if ( v35 )
          _InterlockedAdd(v35 + 3, 1u);
        rbx::signals::signal_base::insert(v37, (rbx::signals::slot_base *)v36);
        _InterlockedAdd((volatile signed __int32 *)v36 + 1, 1u);
        RBX::Memory::setCurrentCategory((unsigned int)v53);
        if ( !_InterlockedSub((volatile signed __int32 *)v36 + 1, 1u) )
          operator delete(v36);
        if ( v35 && !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
        v22 = (char)v52;
        v20 = v62;
        if ( *((_QWORD *)&v34 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v34 + 1) + 16LL))(*((_QWORD *)&v34 + 1));
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 12LL), 1u) )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v34 + 1) + 24LL))(*((_QWORD *)&v34 + 1));
          }
        }
      }
      if ( v22 )
      {
        v38 = RBX::ServiceProvider::create<RBX::TimerService>(v20);
        if ( v38 )
        {
          v39 = *(_OWORD *)(&v51.functor.data + 8);
          if ( v51.functor.bound_memfunc_ptr.obj_ptr )
            _InterlockedAdd((volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
          v40 = *(RBX::TimerService **)px;
          v41 = (volatile signed __int32 *)*((_QWORD *)px + 1);
          if ( v41 )
            _InterlockedAdd(v41 + 3, 1u);
          v56 = 0;
          if ( *((_QWORD *)&v39 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u);
          if ( v41 )
            _InterlockedAdd(v41 + 3, 1u);
          if ( *((_QWORD *)&v39 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u);
          if ( v41 )
            _InterlockedAdd(v41 + 3, 1u);
          if ( *((_QWORD *)&v39 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u);
          if ( v41 )
            _InterlockedAdd(v41 + 3, 1u);
          if ( *((_QWORD *)&v39 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u);
          v52 = v38;
          if ( v41 )
            _InterlockedAdd(v41 + 3, 1u);
          v42 = operator new(0x20u);
          *(_OWORD *)v42 = v39;
          if ( *((_QWORD *)&v39 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u);
          v42[2] = v40;
          v42[3] = v41;
          if ( v41 )
          {
            _InterlockedAdd(v41 + 3, 1u);
            v57[0] = v42;
            if ( !_InterlockedSub(v41 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          }
          else
          {
            v57[0] = v42;
          }
          if ( *((_QWORD *)&v39 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 16LL))(*((_QWORD *)&v39 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 24LL))(*((_QWORD *)&v39 + 1));
            }
          }
          if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          if ( *((_QWORD *)&v39 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 16LL))(*((_QWORD *)&v39 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 24LL))(*((_QWORD *)&v39 + 1));
            }
          }
          if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          if ( *((_QWORD *)&v39 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 16LL))(*((_QWORD *)&v39 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 24LL))(*((_QWORD *)&v39 + 1));
            }
          }
          v56 = (unsigned __int64)off_28822B8;
          if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          if ( *((_QWORD *)&v39 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 16LL))(*((_QWORD *)&v39 + 1));
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 24LL))(*((_QWORD *)&v39 + 1));
            }
          }
          v43 = (__int64 (__fastcall ***)())&v56;
          RBX::TimerService::delay(v52, v51, (double)dword_284B288);
          if ( v56 )
          {
            if ( (v56 & 1) == 0 )
            {
              v44 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
              if ( v44 )
              {
                v43 = (__int64 (__fastcall ***)())v57;
                v44(v57, v57, 2);
              }
            }
            v56 = 0;
          }
          if ( v41 && !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall ***)()))(*(_QWORD *)v41 + 24LL))(
              v41,
              v43);
          if ( *((_QWORD *)&v39 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD, __int64 (__fastcall ***)()))(**((_QWORD **)&v39 + 1) + 16LL))(
                *((_QWORD *)&v39 + 1),
                v43);
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v39 + 1) + 12LL), 1u) )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v39 + 1) + 24LL))(*((_QWORD *)&v39 + 1));
            }
          }
        }
        v45 = *(_OWORD *)(&v51.functor.data + 8);
        if ( v51.functor.bound_memfunc_ptr.obj_ptr )
          _InterlockedAdd((volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
        v52 = *(RBX::TimerService **)px;
        v46 = (volatile signed __int32 *)*((_QWORD *)px + 1);
        if ( v46 )
          _InterlockedAdd(v46 + 3, 1u);
        v47 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v48 = (char *)operator new(0x48u);
        *(_QWORD *)v48 = 0x100000000LL;
        *(__m128i *)(v48 + 8) = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start(boost::weak_ptr<RBX::DataModel>,std::string const&,long)::$_12>::do_call,
                                  (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::GamePerfMonitor::start(boost::weak_ptr<RBX::DataModel>,std::string const&,long)::$_12>::do_dtor);
        *((_QWORD *)v48 + 3) = 0;
        v49 = (rbx::signals::signal_base *)((char *)v51.functor.obj_ptr + 312);
        *((_QWORD *)v48 + 4) = (char *)v51.functor.obj_ptr + 312;
        *(_OWORD *)(v48 + 40) = v45;
        if ( *((_QWORD *)&v45 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 8LL), 1u);
        *((_QWORD *)v48 + 7) = v52;
        *((_QWORD *)v48 + 8) = v46;
        if ( v46 )
          _InterlockedAdd(v46 + 3, 1u);
        rbx::signals::signal_base::insert(v49, (rbx::signals::slot_base *)v48);
        _InterlockedAdd((volatile signed __int32 *)v48 + 1, 1u);
        RBX::Memory::setCurrentCategory(v47);
        if ( !_InterlockedSub((volatile signed __int32 *)v48 + 1, 1u) )
          operator delete(v48);
        if ( v46 && !_InterlockedSub(v46 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        if ( *((_QWORD *)&v45 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v45 + 1) + 16LL))(*((_QWORD *)&v45 + 1));
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v45 + 1) + 12LL), 1u) )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v45 + 1) + 24LL))(*((_QWORD *)&v45 + 1));
          }
        }
      }
      obj_ptr = (volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr;
      if ( v51.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v51.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
          if ( !_InterlockedSub(obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
        }
      }
    }
    goto LABEL_199;
  }
}


// Address: 0xf11fa0 | Name: _GLOBAL__sub_I_GamePerfMonitor.cpp
void __cdecl GLOBAL__sub_I_GamePerfMonitor_cpp()
{
  qword_29FBE20 = (__int64)boost::system::generic_category();
  qword_29FBE28 = (__int64)boost::system::generic_category();
  qword_29FBE30 = (__int64)boost::system::system_category();
  qword_29FBE38 = 0x400000004LL;
  dword_29FBE40 = 4;
  qword_29FBE44 = 0x600000006LL;
  dword_29FBE4C = 6;
  xmmword_29FBE50 = 0;
  qword_29FBE60 = 0;
  qword_29FBE60 = (__int64)operator new(0x30u);
  xmmword_29FBE50 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FBE60, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FBE50, &dso_handle);
  RakNet::SystemAddress::SystemAddress(&stru_29FBE68);
  qword_29FBE88 = -1;
  word_29FBE90 = -1;
  dword_29FBE98 = FLog::RegisterInt("GamePerfMonitorPercentage", &dword_284B160, FastVarType::FASTVARTYPE_STATIC);
  dword_29FBE9C = FLog::RegisterInt("GamePerfMonitorReportTimer", &dword_284B170, FastVarType::FASTVARTYPE_STATIC);
  dword_29FBEA0 = FLog::RegisterInt("PrimStatsGANumDelimited", &dword_284B180, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBEA8.value = 0;
  stru_29FBEA8.name = "DebugEnableReportPlaceIDAboveMemory";
  dword_29FBEB8 = FLog::RegisterFlag(
                    "DebugEnableReportPlaceIDAboveMemory",
                    &stru_29FBEA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBEBC = FLog::RegisterInt("MemoryPlaceIDReportThreshold", &dword_284B198, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBEC0.value = 0;
  stru_29FBEC0.name = "ReportClientMemoryCat";
  dword_29FBED0 = FLog::RegisterFlag("ReportClientMemoryCat", &stru_29FBEC0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBED8.value = 0;
  stru_29FBED8.name = "ReportGPUMetrics";
  dword_29FBEE8 = FLog::RegisterFlag("ReportGPUMetrics", &stru_29FBED8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBEF0.value = 0;
  stru_29FBEF0.name = "ReportGARenderMsFrameMetrics2";
  dword_29FBF00 = FLog::RegisterFlag("ReportGARenderMsFrameMetrics2", &stru_29FBEF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF08.value = 0;
  stru_29FBF08.name = "ReportInfluxRenderMsFrameMetrics2";
  dword_29FBF18 = FLog::RegisterFlag(
                    "ReportInfluxRenderMsFrameMetrics2",
                    &stru_29FBF08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF20.value = 0;
  stru_29FBF20.name = "ReportLightingTechnology";
  dword_29FBF30 = FLog::RegisterFlag("ReportLightingTechnology", &stru_29FBF20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF38.value = 0;
  stru_29FBF38.name = "ReportGALightingTechnology";
  dword_29FBF48 = FLog::RegisterFlag("ReportGALightingTechnology", &stru_29FBF38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF50.value = 0;
  stru_29FBF50.name = "ReportInfluxLightingTechnology";
  dword_29FBF60 = FLog::RegisterFlag("ReportInfluxLightingTechnology", &stru_29FBF50, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF68.value = 0;
  stru_29FBF68.name = "ReportOutlines";
  dword_29FBF78 = FLog::RegisterFlag("ReportOutlines", &stru_29FBF68, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF80.value = 0;
  stru_29FBF80.name = "ReportPhysicsFPSStatsPlaceSpecific";
  dword_29FBF90 = FLog::RegisterFlag(
                    "ReportPhysicsFPSStatsPlaceSpecific",
                    &stru_29FBF80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBF98.value = 0;
  stru_29FBF98.name = "ReportCollisionDetectionTime";
  dword_29FBFA8 = FLog::RegisterFlag("ReportCollisionDetectionTime", &stru_29FBF98, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FBFB0.value = 0;
  stru_29FBFB0.name = "DebugGAReportThrottledSessions";
  dword_29FBFC0 = FLog::RegisterFlag("DebugGAReportThrottledSessions", &stru_29FBFB0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBFC4 = FLog::RegisterInt(
                    "GAThrottlingEventThresholdHundredthCat3",
                    &dword_284B200,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBFC8 = FLog::RegisterInt(
                    "GAThrottlingEventThresholdHundredthCat2",
                    &dword_284B210,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBFCC = FLog::RegisterInt(
                    "GAThrottlingEventThresholdHundredthCat1",
                    &dword_284B220,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBFD4 = FLog::RegisterInt(
                    "RenderMsFrameInfluxHundredthsPercentage",
                    &dword_29FBFD0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FBFD8 = FLog::RegisterInt(
                    "LightingTechnologyInfluxHundredthsPercentage2",
                    &dword_284B238,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29FBFE0 = 0;
  qword_29FBFF0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FBFE0, &dso_handle);
  dword_29FBFF8 = FLog::RegisterString(
                    "GamePerfMonitorPercentageCountryOverride",
                    (std::string *)&xmmword_29FBFE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC000.value = 0;
  stru_29FC000.name = "TenaciousGamePerfMonitor";
  dword_29FC010 = FLog::RegisterFlag("TenaciousGamePerfMonitor", &stru_29FC000, FastVarType::FASTVARTYPE_STATIC);
  stru_29FC018.value = 0;
  stru_29FC018.name = "GamePerfMonitorGameCloseFix";
  dword_29FC028 = FLog::RegisterFlag("GamePerfMonitorGameCloseFix", &stru_29FC018, FastVarType::FASTVARTYPE_STATIC);
  stru_29FC030.value = 0;
  stru_29FC030.name = "GamePerfMonitorStatsWindowFix";
  dword_29FC040 = FLog::RegisterFlag("GamePerfMonitorStatsWindowFix", &stru_29FC030, FastVarType::FASTVARTYPE_STATIC);
  dword_29FC044 = FLog::RegisterInt("DelayBeforeFirstPostStatsSeconds", &dword_284B268, FastVarType::FASTVARTYPE_STATIC);
  stru_29FC048.value = 0;
  stru_29FC048.name = "ESGamePerfMonitorEnabled";
  dword_29FC058 = FLog::RegisterFlag("ESGamePerfMonitorEnabled", &stru_29FC048, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FC060.value = 0;
  stru_29FC060.name = "ESGamePerfMonitorUseRandomSelection";
  dword_29FC070 = FLog::RegisterFlag(
                    "ESGamePerfMonitorUseRandomSelection",
                    &stru_29FC060,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FC074 = FLog::RegisterInt(
                    "ESGamePerfMonitorDelayBeforeFirstReportInSeconds",
                    &dword_284B288,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FC078 = FLog::RegisterInt(
                    "ESGamePerfMonitorHundredthsPercentage",
                    &dword_284B298,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FC07C = FLog::RegisterInt(
                    "ESGamePerfMonitorReportTimerInSeconds",
                    &dword_284B2A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FC080 = RBX::Memory::registerCategory(
                    "render/texture/asset",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTexture);
}


