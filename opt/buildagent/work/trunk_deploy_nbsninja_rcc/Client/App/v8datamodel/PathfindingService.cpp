// Address: 0x1cbe900 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_4Path10PathStatusEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Path::PathStatus>()
{
  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  return (const RBX::Reflection::Type *)&unk_2AA0F08;
}


// Address: 0x1cbe970 | Name: _Z30_EnumRegistrar_Path_PathStatusv
void __cdecl _EnumRegistrar_Path_PathStatus()
{
  if ( !(_BYTE)byte_2AA0FC0 )
  {
    if ( __cxa_guard_acquire(&byte_2AA0FC0) )
    {
      RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
        &unk_2AA0F08,
        &dso_handle);
      __cxa_guard_release(&byte_2AA0FC0);
    }
  }
}


// Address: 0x1cbe9e0 | Name: _ZN3RBX18PathfindingService10createPathEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::PathfindingService *__fastcall RBX::PathfindingService::createPath(
        RBX::PathfindingService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > agentParams)
{
  void *buckets; // rsi
  volatile signed __int32 *v3; // rax
  boost::shared_ptr<RBX::NavigationPath> Path; // rax
  volatile signed __int32 *v5; // rbx
  __int128 v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  int (**v9)(void); // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v10; // [rsp+8h] [rbp-40h]
  boost::shared_ptr<RBX::NavigationPath> args; // [rsp+10h] [rbp-38h] BYREF
  __int128 v12; // [rsp+20h] [rbp-28h]

  buckets = agentParams.px[2].table_.buckets_;
  v9 = agentParams.pn.pi_->_vptr$sp_counted_base;
  v3 = *(volatile signed __int32 **)&agentParams.pn.pi_->use_count_;
  v10 = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  Path = RBX::NavigationService::createPath(
           (RBX::NavigationService *)&args,
           (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&v9, (unsigned __int64)buckets));
  v5 = v10;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        buckets,
        Path.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( args.px )
  {
    buckets = &args;
    Path = (boost::shared_ptr<RBX::NavigationPath>)RBX::Creatable<RBX::Instance>::create<RBX::Path,boost::shared_ptr<RBX::NavigationPath> &>(&args);
    v6 = v12;
  }
  else
  {
    v6 = 0;
  }
  *(_OWORD *)&this->_vptr$EventSource = v6;
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        buckets,
        Path.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return this;
}


// Address: 0x1cbeb20 | Name: _ZN3RBX18PathfindingService13findPathAsyncEN3G3D7Vector3ES2_N5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PathfindingService::findPathAsync(
        RBX::PathfindingService *this,
        RBX::Vector3 start,
        RBX::Vector3 finish,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__fastcall *v8)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  char *px; // rdi
  _BYTE v11[72]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int128 v13; // [rsp+50h] [rbp-38h]
  __int128 v14; // [rsp+60h] [rbp-28h]

  *(_QWORD *)&v11[48] = 0;
  v6 = *a4;
  if ( *a4 )
  {
    *(_QWORD *)&v11[48] = *a4;
    if ( (v6 & 1) != 0 )
    {
      v12 = a4[3];
      *(_OWORD *)&v11[56] = *(_OWORD *)(a4 + 1);
    }
    else
    {
      *(float *)&v11[12] = finish.z;
      v14 = *(_OWORD *)&finish.x;
      *(float *)&v11[8] = start.z;
      v13 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v11[56], 0);
      *(_OWORD *)&start.x = v13;
      *(_OWORD *)&finish.x = v14;
    }
  }
  *(_QWORD *)&v11[16] = 0;
  v7 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&v11[16] = *a5;
    if ( (v7 & 1) != 0 )
    {
      *(_QWORD *)&v11[40] = a5[3];
      *(_OWORD *)&v11[24] = *(_OWORD *)(a5 + 1);
    }
    else
    {
      *(float *)&v11[12] = finish.z;
      v14 = *(_OWORD *)&finish.x;
      *(float *)&v11[8] = start.z;
      v13 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v11[24], 0);
      *(_QWORD *)&start.x = v13;
      *(_QWORD *)&finish.x = v14;
    }
  }
  RBX::PathfindingService::computePathAsyncImpl(
    this,
    start,
    finish,
    1,
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v11,
    *(boost::function<void (std::string)>_0 *)&v11[32]);
  if ( *(_QWORD *)&v11[16] )
  {
    if ( (v11[16] & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v11[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v11[24], &v11[24], 2);
    }
    *(_QWORD *)&v11[16] = 0;
  }
  if ( *(_QWORD *)&v11[48] )
  {
    if ( (v11[48] & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v11[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v11[56], &v11[56], 2);
    }
    *(_QWORD *)&v11[48] = 0;
  }
  px = (char *)this->navigationService.px;
  if ( px )
    RBX::NavigationAnalytics::reportPathRequest((RBX::NavigationAnalytics *)(px + 200), 1);
}


// Address: 0x1cbed50 | Name: _ZN3RBX18PathfindingService19computeRawPathAsyncEN3G3D7Vector3ES2_fN5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PathfindingService::computeRawPathAsync(
        RBX::PathfindingService *this,
        RBX::Vector3 start,
        RBX::Vector3 finish,
        __m128 maxDistance,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v10)(_BYTE *, _BYTE *, __int64); // rax
  char *px; // rdi
  _BYTE v12[72]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h]
  __int128 v14; // [rsp+50h] [rbp-38h]
  __int128 v15; // [rsp+60h] [rbp-28h]

  *(_QWORD *)&v12[48] = 0;
  v7 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&v12[48] = *a5;
    if ( (v7 & 1) != 0 )
    {
      v13 = a5[3];
      maxDistance = *(__m128 *)(a5 + 1);
      *(__m128 *)&v12[56] = maxDistance;
    }
    else
    {
      *(float *)&v12[12] = finish.z;
      v15 = *(_OWORD *)&finish.x;
      *(float *)&v12[8] = start.z;
      v14 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, double, double, double, double, float))(v7
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v12[56],
        0,
        *(double *)&start.x,
        *(double *)&start.z,
        *(double *)&finish.x,
        *(double *)&finish.z,
        maxDistance.m128_f32[0]);
      *(_OWORD *)&start.x = v14;
      *(_QWORD *)&start.z = LODWORD(start.z);
      *(_OWORD *)&finish.x = v15;
      *(_QWORD *)&finish.z = LODWORD(finish.z);
    }
  }
  *(_QWORD *)&v12[16] = 0;
  v8 = *a6;
  if ( *a6 )
  {
    *(_QWORD *)&v12[16] = *a6;
    if ( (v8 & 1) != 0 )
    {
      *(_QWORD *)&v12[40] = a6[3];
      *(_OWORD *)&v12[24] = *(_OWORD *)(a6 + 1);
    }
    else
    {
      *(float *)&v12[12] = finish.z;
      v15 = *(_OWORD *)&finish.x;
      *(float *)&v12[8] = start.z;
      v14 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, double, double, double, double, double))(v8
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
        a6 + 1,
        &v12[24],
        0,
        *(double *)&start.x,
        *(double *)&start.z,
        *(double *)&finish.x,
        *(double *)&finish.z,
        *(double *)maxDistance.m128_u64);
      *(_QWORD *)&start.x = v14;
      *(_QWORD *)&finish.x = v15;
    }
  }
  RBX::PathfindingService::computePathAsyncImpl(
    this,
    start,
    finish,
    0,
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v12,
    *(boost::function<void (std::string)>_0 *)&v12[32]);
  if ( *(_QWORD *)&v12[16] )
  {
    if ( (v12[16] & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v12[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v12[24], &v12[24], 2);
    }
    *(_QWORD *)&v12[16] = 0;
  }
  if ( *(_QWORD *)&v12[48] )
  {
    if ( (v12[48] & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v12[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v12[56], &v12[56], 2);
    }
    *(_QWORD *)&v12[48] = 0;
  }
  px = (char *)this->navigationService.px;
  if ( px )
    RBX::NavigationAnalytics::reportPathRequest((RBX::NavigationAnalytics *)(px + 200), 0);
}


// Address: 0x1cbef70 | Name: _ZN3RBX18PathfindingService22computeSmoothPathAsyncEN3G3D7Vector3ES2_fN5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PathfindingService::computeSmoothPathAsync(
        RBX::PathfindingService *this,
        RBX::Vector3 start,
        RBX::Vector3 finish,
        __m128 maxDistance,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v10)(_BYTE *, _BYTE *, __int64); // rax
  char *px; // rdi
  _BYTE v12[72]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h]
  __int128 v14; // [rsp+50h] [rbp-38h]
  __int128 v15; // [rsp+60h] [rbp-28h]

  *(_QWORD *)&v12[48] = 0;
  v7 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&v12[48] = *a5;
    if ( (v7 & 1) != 0 )
    {
      v13 = a5[3];
      maxDistance = *(__m128 *)(a5 + 1);
      *(__m128 *)&v12[56] = maxDistance;
    }
    else
    {
      *(float *)&v12[12] = finish.z;
      v15 = *(_OWORD *)&finish.x;
      *(float *)&v12[8] = start.z;
      v14 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, double, double, double, double, float))(v7
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v12[56],
        0,
        *(double *)&start.x,
        *(double *)&start.z,
        *(double *)&finish.x,
        *(double *)&finish.z,
        maxDistance.m128_f32[0]);
      *(_OWORD *)&start.x = v14;
      *(_QWORD *)&start.z = LODWORD(start.z);
      *(_OWORD *)&finish.x = v15;
      *(_QWORD *)&finish.z = LODWORD(finish.z);
    }
  }
  *(_QWORD *)&v12[16] = 0;
  v8 = *a6;
  if ( *a6 )
  {
    *(_QWORD *)&v12[16] = *a6;
    if ( (v8 & 1) != 0 )
    {
      *(_QWORD *)&v12[40] = a6[3];
      *(_OWORD *)&v12[24] = *(_OWORD *)(a6 + 1);
    }
    else
    {
      *(float *)&v12[12] = finish.z;
      v15 = *(_OWORD *)&finish.x;
      *(float *)&v12[8] = start.z;
      v14 = *(_OWORD *)&start.x;
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, double, double, double, double, double))(v8
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
        a6 + 1,
        &v12[24],
        0,
        *(double *)&start.x,
        *(double *)&start.z,
        *(double *)&finish.x,
        *(double *)&finish.z,
        *(double *)maxDistance.m128_u64);
      *(_QWORD *)&start.x = v14;
      *(_QWORD *)&finish.x = v15;
    }
  }
  RBX::PathfindingService::computePathAsyncImpl(
    this,
    start,
    finish,
    0,
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v12,
    *(boost::function<void (std::string)>_0 *)&v12[32]);
  if ( *(_QWORD *)&v12[16] )
  {
    if ( (v12[16] & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v12[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v12[24], &v12[24], 2);
    }
    *(_QWORD *)&v12[16] = 0;
  }
  if ( *(_QWORD *)&v12[48] )
  {
    if ( (v12[48] & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v12[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v12[56], &v12[56], 2);
    }
    *(_QWORD *)&v12[48] = 0;
  }
  px = (char *)this->navigationService.px;
  if ( px )
    RBX::NavigationAnalytics::reportPathRequest((RBX::NavigationAnalytics *)(px + 200), 0);
}


// Address: 0x1cbf190 | Name: _ZN3RBX10Reflection8EnumDescINS_4Path10PathStatusEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *this)
{
  RBX::Reflection::Descriptor::Attributes v1; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v2; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v3; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v4; // 0:cl.1,8:r8.8

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PathStatus");
  *(_QWORD *)this = &off_2987430;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Success");
  v1.isDeprecated = 1;
  v1.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "ClosestNoPath", v1);
  v2.isDeprecated = 1;
  v2.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, 2, "ClosestOutOfRange", v2);
  v3.isDeprecated = 1;
  v3.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, 3, "FailStartNotEmpty", v3);
  v4.isDeprecated = 1;
  v4.preferred = 0;
  RBX::Reflection::EnumDescriptor::_addPair(this, 4, "FailFinishNotEmpty", v4);
  RBX::Reflection::EnumDescriptor::_addPair(this, 5, (const char *)&stru_483BBB.table_.size_);
}


// Address: 0x1cbf280 | Name: _ZN3RBX4Path12getWaypointsEv
__int64 __fastcall RBX::Path::getWaypoints(__int64 a1, RBX::Path *this)
{
  RBX::NavigationPath::getWaypointsLua(this->navigationPath.px);
  return a1;
}


// Address: 0x1cbf2a0 | Name: _ZN3RBX4Path19getPointCoordinatesEv
__int64 __fastcall RBX::Path::getPointCoordinates(__int64 a1, RBX::Path *this)
{
  RBX::NavigationPath::getPointCoordinatesLua(this->navigationPath.px);
  return a1;
}


// Address: 0x1cbf2c0 | Name: _ZN3RBX4Path12computeAsyncEN3G3D7Vector3ES2_N5boost8functionIFvvEEENS4_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Path::computeAsync(RBX::Path *this, RBX::Vector3 from, RBX::Vector3 to, __int64 a4, __int64 a5)
{
  RBX::NavigationPath *px; // rbx
  boost::detail::function::vtable_base *v7; // rcx
  boost::detail::function::vtable_base *v8; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void ()>_0 v11; // [rsp+0h] [rbp-88h] BYREF
  boost::function<void (std::string)>_0 v12; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  RBX::Vector3 toa; // [rsp+58h] [rbp-30h] BYREF
  RBX::Vector3 froma; // [rsp+68h] [rbp-20h] BYREF

  _mm_storel_ps((double *)&froma.x, *(__m128 *)&from.x);
  froma.z = from.z;
  _mm_storel_ps((double *)&toa.x, *(__m128 *)&to.x);
  toa.z = to.z;
  px = this->navigationPath.px;
  if ( px )
  {
    v12.vtable = 0;
    v7 = *(boost::detail::function::vtable_base **)a4;
    if ( *(_QWORD *)a4 )
    {
      v12.vtable = *(boost::detail::function::vtable_base **)a4;
      if ( ((unsigned __int8)v7 & 1) != 0 )
        v12.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &v12.functor,
          0);
    }
    v11.vtable = 0;
    v8 = *(boost::detail::function::vtable_base **)a5;
    if ( *(_QWORD *)a5 )
    {
      v11.vtable = *(boost::detail::function::vtable_base **)a5;
      if ( ((unsigned __int8)v8 & 1) != 0 )
        v11.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a5 + 8,
          &v11.functor,
          0);
    }
    RBX::NavigationPath::computeAsync(px, &froma, &toa, v11, v12);
    if ( v11.vtable )
    {
      if ( ((__int64)v11.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v11.functor, &v11.functor, 2);
      }
      v11.vtable = 0;
    }
    if ( v12.vtable && ((__int64)v12.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v12.functor, &v12.functor, 2);
    }
  }
  else
  {
    ptr = operator new(0x40u);
    v13 = xmmword_3E67B0;
    strcpy((char *)ptr, "The API Path.ComputeAsync() is not supported yet");
    boost::function1<void,std::string>::operator()((_QWORD *)a5, &v13);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1cbf510 | Name: _ZN3RBX4Path19checkOcclusionAsyncEiN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::Path::checkOcclusionAsync(RBX::Path *this, int startPoint, __int64 a3, __int64 a4)
{
  RBX::NavigationPath *px; // rbx
  boost::detail::function::vtable_base *v6; // rcx
  boost::detail::function::vtable_base *v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (int)>_0 v10; // [rsp+0h] [rbp-58h] BYREF
  boost::function<void (std::string)>_0 v11; // [rsp+20h] [rbp-38h] BYREF

  px = this->navigationPath.px;
  v11.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v11.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v11.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v11.functor,
        0);
  }
  v10.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v10.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      v10.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v10.functor,
        0);
  }
  RBX::NavigationPath::checkOcclusionAsync(px, startPoint, v10, v11);
  if ( v10.vtable )
  {
    if ( ((__int64)v10.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v10.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v10.functor, &v10.functor, 2);
    }
    v10.vtable = 0;
  }
  if ( v11.vtable && ((__int64)v11.vtable & 1) == 0 )
  {
    v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v11.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v9 )
      v9(&v11.functor, &v11.functor, 2);
  }
}


// Address: 0x1cbf6d0 | Name: _ZN3RBX18PathfindingServiceC2Ev
void __fastcall RBX::PathfindingService::PathfindingService(RBX::PathfindingService *this)
{
  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2987D58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2987470;
  this->navigationService = 0;
}


// Address: 0x1cbf730 | Name: _ZN3RBX18PathfindingServiceD2Ev
void __fastcall RBX::PathfindingService::~PathfindingService(RBX::PathfindingService *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2987470;
  pi = this->navigationService.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1cbf790 | Name: _ZN3RBX18PathfindingServiceD0Ev
void __fastcall RBX::PathfindingService::~PathfindingService(RBX::PathfindingService *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_2987470;
  pi = this->navigationService.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1cbf850 | Name: _ZN3RBX18PathfindingService20computePathAsyncImplEN3G3D7Vector3ES2_bN5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::PathfindingService::computePathAsyncImpl(
        RBX::PathfindingService *this,
        RBX::Vector3 start,
        RBX::Vector3 finish,
        bool allowJump,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int64 obj_ptr; // rcx
  RBX::NavigationService *px; // r12
  char *v9; // rbp
  unsigned __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(char *, char *, __int64); // rax
  void (__fastcall *v15)(char *, char *, __int64); // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v19)(char *, char *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::NavigationPath>)> v21; // [rsp+0h] [rbp-178h] BYREF
  boost::function<void (std::string)>_0 v22; // [rsp+20h] [rbp-158h] BYREF
  boost::detail::function::vtable_base *vtable; // [rsp+40h] [rbp-138h]
  unsigned __int64 v24; // [rsp+48h] [rbp-130h]
  __int128 v25; // [rsp+50h] [rbp-128h] BYREF
  boost::detail::function::vtable_base *v26; // [rsp+60h] [rbp-118h]
  unsigned __int64 v27; // [rsp+68h] [rbp-110h]
  __int128 v28; // [rsp+70h] [rbp-108h] BYREF
  boost::detail::function::vtable_base *v29; // [rsp+80h] [rbp-F8h]
  float starta; // [rsp+88h] [rbp-F0h]
  float finisha; // [rsp+8Ch] [rbp-ECh]
  unsigned __int64 v32; // [rsp+90h] [rbp-E8h]
  __int128 v33; // [rsp+98h] [rbp-E0h] BYREF
  boost::function<void (std::string)>_0 v34; // [rsp+A8h] [rbp-D0h] BYREF
  boost::detail::function::vtable_base *v35; // [rsp+C8h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-A8h]
  __int128 v37; // [rsp+D8h] [rbp-A0h] BYREF
  boost::detail::function::vtable_base *v38; // [rsp+E8h] [rbp-90h]
  __int64 v39; // [rsp+F0h] [rbp-88h]
  __int128 v40; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v41; // [rsp+108h] [rbp-70h]
  unsigned __int64 v42; // [rsp+110h] [rbp-68h]
  _QWORD v43[3]; // [rsp+118h] [rbp-60h] BYREF
  __int128 v44; // [rsp+130h] [rbp-48h]
  __int128 v45; // [rsp+140h] [rbp-38h]
  RBX::Vector3 v48; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v49; // 0:xmm2_8.8,8:xmm3_4.4

  finisha = finish.z;
  v45 = *(_OWORD *)&finish.x;
  starta = start.z;
  v44 = *(_OWORD *)&start.x;
  v32 = 0;
  obj_ptr = *(_QWORD *)a5;
  if ( !*(_QWORD *)a5 )
  {
    px = (RBX::NavigationService *)this->navigationService.px;
    v21.functor.obj_ptr = 0;
LABEL_6:
    v22.functor.obj_ptr = 0;
    obj_ptr = 0;
    goto LABEL_15;
  }
  v32 = *(_QWORD *)a5;
  if ( (obj_ptr & 1) != 0 )
  {
    v34.vtable = *(boost::detail::function::vtable_base **)(a5 + 24);
    v33 = *(_OWORD *)(a5 + 8);
    px = (RBX::NavigationService *)this->navigationService.px;
    v21.functor.obj_ptr = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(a5 + 8, &v33, 0);
    obj_ptr = v32;
    px = (RBX::NavigationService *)this->navigationService.px;
    v21.functor.obj_ptr = 0;
    if ( !v32 )
      goto LABEL_6;
  }
  v21.functor.obj_ptr = (void *)obj_ptr;
  if ( (obj_ptr & 1) != 0 )
  {
    v22.vtable = v34.vtable;
    *(_OWORD *)(&v21.functor.data + 8) = v33;
    v22.functor.obj_ptr = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, bool *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
      &v33,
      &v21.functor.type.const_qualified,
      0);
    obj_ptr = (unsigned __int64)v21.functor.obj_ptr;
    v22.functor.obj_ptr = 0;
    if ( !v21.functor.obj_ptr )
    {
      obj_ptr = 0;
      goto LABEL_15;
    }
  }
  v22.functor.obj_ptr = (void *)obj_ptr;
  if ( (obj_ptr & 1) != 0 )
  {
    vtable = v22.vtable;
    *(_OWORD *)(&v22.functor.data + 8) = *(_OWORD *)(&v21.functor.data + 8);
  }
  else
  {
    (*(void (__fastcall **)(bool *, bool *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
      &v21.functor.type.const_qualified,
      &v22.functor.type.const_qualified,
      0);
    obj_ptr = (unsigned __int64)v22.functor.obj_ptr;
  }
LABEL_15:
  v42 = 0;
  v34.functor.obj_ptr = 0;
  if ( obj_ptr )
  {
    v34.functor.obj_ptr = (void *)obj_ptr;
    if ( (obj_ptr & 1) != 0 )
    {
      v35 = vtable;
      *(_OWORD *)(&v34.functor.data + 8) = *(_OWORD *)(&v22.functor.data + 8);
      v24 = 0;
    }
    else
    {
      (*(void (__fastcall **)(bool *, bool *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
        &v22.functor.type.const_qualified,
        &v34.functor.type.const_qualified,
        0);
      obj_ptr = (unsigned __int64)v34.functor.obj_ptr;
      v24 = 0;
      if ( !v34.functor.obj_ptr )
      {
        obj_ptr = 0;
        goto LABEL_24;
      }
    }
    v24 = obj_ptr;
    if ( (obj_ptr & 1) != 0 )
    {
      v26 = v35;
      v25 = *(_OWORD *)(&v34.functor.data + 8);
    }
    else
    {
      (*(void (__fastcall **)(bool *, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
        &v34.functor.type.const_qualified,
        &v25,
        0);
      obj_ptr = v24;
    }
  }
  else
  {
    v24 = 0;
    obj_ptr = 0;
  }
LABEL_24:
  v36 = 0;
  if ( !obj_ptr )
  {
    v27 = 0;
    goto LABEL_33;
  }
  v36 = obj_ptr;
  if ( (obj_ptr & 1) != 0 )
  {
    v38 = v26;
    v37 = v25;
    v27 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v25, &v37, 0);
    obj_ptr = v36;
    v27 = 0;
    if ( !v36 )
      goto LABEL_33;
  }
  v27 = obj_ptr;
  if ( (obj_ptr & 1) != 0 )
  {
    v29 = v38;
    v28 = v37;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v37, &v28, 0);
  }
LABEL_33:
  v9 = (char *)operator new(0x20u);
  *(_QWORD *)v9 = 0;
  v10 = v27;
  if ( v27 )
  {
    *(_QWORD *)v9 = v27;
    if ( (v10 & 1) != 0 )
    {
      *((_QWORD *)v9 + 3) = v29;
      *(_OWORD *)(v9 + 8) = v28;
      v43[0] = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(&v28, v9 + 8, 0);
      v43[0] = v9;
      if ( !v27 )
        goto LABEL_43;
      if ( (v27 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v28, &v28, 2);
      }
    }
    v27 = 0;
  }
  else
  {
    v43[0] = v9;
  }
LABEL_43:
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v25, &v25, 2);
    }
    v24 = 0;
  }
  v42 = (unsigned __int64)off_29875B8;
  if ( v34.functor.obj_ptr )
  {
    if ( (v34.functor.data & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v34.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v34.functor.bound_memfunc_ptr.gap8, v34.functor.bound_memfunc_ptr.gap8, 2);
    }
    v34.functor.obj_ptr = 0;
  }
  if ( v22.functor.obj_ptr )
  {
    if ( (v22.functor.data & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v22.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v22.functor.bound_memfunc_ptr.gap8, v22.functor.bound_memfunc_ptr.gap8, 2);
    }
    v22.functor.obj_ptr = 0;
  }
  v39 = 0;
  v16 = *a6;
  if ( *a6 )
  {
    v39 = *a6;
    if ( (v16 & 1) != 0 )
    {
      v41 = a6[3];
      v40 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v40, 0);
    }
  }
  *(_QWORD *)&v48.x = v44;
  v48.z = starta;
  *(_QWORD *)&v49.x = v45;
  v49.z = finisha;
  RBX::NavigationService::findPath(px, v48, v49, allowJump, v21, v22);
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(v43, v43, 2);
    }
    v42 = 0;
  }
  if ( v21.functor.obj_ptr )
  {
    if ( (v21.functor.data & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v21.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(v21.functor.bound_memfunc_ptr.gap8, v21.functor.bound_memfunc_ptr.gap8, 2);
    }
    v21.functor.obj_ptr = 0;
  }
  if ( v32 && (v32 & 1) == 0 )
  {
    v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
    if ( v20 )
      v20(&v33, &v33, 2);
  }
}


// Address: 0x1cc0130 | Name: _ZN3RBX18PathfindingService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PathfindingService::onServiceProvider(
        RBX::PathfindingService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::DataModel *v5; // rax
  RBX::NavigationService *px; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::NavigationService>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::NavigationService> v10; // [rsp+0h] [rbp-38h]
  RBX::DataModel *args[4]; // [rsp+18h] [rbp-20h] BYREF

  if ( oldProvider )
  {
    v5 = RBX::DataModel::get((RBX::Instance *)oldProvider);
    px = (RBX::NavigationService *)this->navigationService.px;
    if ( px )
      RBX::NavigationService::shutdownService(px, v5);
    pi = this->navigationService.pn.pi_;
    this->navigationService = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( newProvider )
  {
    args[0] = RBX::DataModel::get((RBX::Instance *)newProvider);
    v8 = boost::make_shared<RBX::NavigationService,RBX::DataModel *&>(args);
    v9 = this->navigationService.pn.pi_;
    this->navigationService = v10;
    if ( v9 && !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::DataModel **, boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base
       + 2))(
        v9,
        args,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
    RBX::NavigationService::initializeService((RBX::NavigationService *)this->navigationService.px);
  }
}


// Address: 0x1cc0260 | Name: _ZN3RBX4PathC2ERKN5boost10shared_ptrINS_14NavigationPathEEE
void __fastcall RBX::Path::Path(RBX::Path *this, const boost::shared_ptr<RBX::NavigationPath> *navPath)
{
  boost::detail::sp_counted_base *pi; // rax

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2987F58;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29875E8;
  this->navigationPath.px = navPath->px;
  pi = navPath->pn.pi_;
  this->navigationPath.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->status = 5 * (navPath->px->status != RBX::NavigationPath::NavigationStatus::Success);
}


// Address: 0x1cc02e0 | Name: _Z22Class_getDescriptorPtrPN3RBX18PathfindingServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PathfindingService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA0830;
  if ( !qword_2AA0830 )
  {
    if ( !(_BYTE)byte_2AA0B78 )
    {
      if ( __cxa_guard_acquire(&byte_2AA0B78) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA0838,
          v2,
          "PathfindingService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA0B70._vptr$ICreator = (int (**)(void))&off_2987A38;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA0840, &stru_2AA0B70);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PathfindingService,true>::~ClassRegistrar,
          &unk_2AA0838,
          &dso_handle);
        __cxa_guard_release(&byte_2AA0B78);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA0838;
    qword_2AA0830 = (RBX::Reflection::ClassDescriptor *)&unk_2AA0838;
  }
  return result;
}


// Address: 0x1cc0440 | Name: _Z16Class_getNamePtrPN3RBX18PathfindingServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PathfindingService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA0B80;
  if ( !qword_2AA0B80 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA0B80 = (RBX::PathfindingService *)result;
  }
  return result;
}


// Address: 0x1cc0470 | Name: _Z22Class_getDescriptorPtrPN3RBX4PathE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Path *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA0B90;
  if ( !qword_2AA0B90 )
  {
    if ( !(_BYTE)byte_2AA0ED0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA0ED0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA0B98,
          v2,
          "Path",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Path,false>::~ClassRegistrar, &unk_2AA0B98, &dso_handle);
        __cxa_guard_release(&byte_2AA0ED0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA0B98;
    qword_2AA0B90 = (RBX::Reflection::ClassDescriptor *)&unk_2AA0B98;
  }
  return result;
}


// Address: 0x1cc0560 | Name: _Z16Class_getNamePtrPN3RBX4PathE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Path *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA0ED8;
  if ( !qword_2AA0ED8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA0ED8 = result;
  }
  return result;
}


// Address: 0x1cc5130 | Name: _GLOBAL__sub_I_PathfindingService.cpp
void __cdecl GLOBAL__sub_I_PathfindingService_cpp()
{
  std::tuple<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > v0; // r8
  volatile signed __int32 *preferred; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v3; // r15
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes security; // [rsp+0h] [rbp-B8h]
  RBX::Security::Permissions security_8[4]; // [rsp+8h] [rbp-B0h]
  RBX::Reflection::Descriptor::Attributes security_8a; // [rsp+8h] [rbp-B0h]
  RBX::Reflection::PropertyDescriptor::Attributes defaults; // [rsp+30h] [rbp-88h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+50h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v15; // [rsp+70h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8

  qword_2AA02D0 = (__int64)boost::system::generic_category();
  qword_2AA02D8 = (__int64)boost::system::generic_category();
  qword_2AA02E0 = (__int64)boost::system::system_category();
  dword_2AA02EC = FLog::RegisterLogGroup("PathfindingDetail", &byte_2AA02E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AA02F4 = FLog::RegisterLogGroup("PathfindingPerf", &byte_2AA02F0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AA02F8 = 0;
  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  dword_2AA02FC = 0;
  if ( !(_BYTE)byte_2AA0FC0 && __cxa_guard_acquire(&byte_2AA0FC0) )
  {
    RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Path::PathStatus> *)&unk_2AA0F08);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Path::PathStatus>::~EnumDesc,
      &unk_2AA0F08,
      &dso_handle);
    __cxa_guard_release(&byte_2AA0FC0);
  }
  dword_2AA0300 = RBX::Memory::registerCategory("pathfinding", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  defaults.RBX::Reflection::Descriptor::Attributes = 0;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  v0.__base_.__value_.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)&stru_483BBB;
  v0.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&defaults;
  RBX::Reflection::BoundFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundFuncDesc(
    (RBX::PathfindingService *)&unk_2AA0308,
    (rbx::signals::slot_base *)RBX::PathfindingService::createPath,
    0,
    "CreatePath",
    v0,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  preferred = (volatile signed __int32 *)defaults.preferred;
  if ( defaults.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&defaults.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc,
    &unk_2AA0308,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PathfindingService *)RBX::Reflection::BoundFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)&qword_2AA0388,
    DescriptorPtr,
    "FindPathAsync",
    RBX::Security::Permissions::None,
    v16);
  qword_2AA0388 = &off_2987818;
  qword_2AA03E8 = (__int64)RBX::PathfindingService::findPathAsync;
  xmmword_2AA03F0 = 0;
  qword_2AA0400 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> (G3D::Vector3,G3D::Vector3),2> *)&qword_2AA0388,
    "start",
    "finish");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3),2>::~BoundYieldFuncDesc,
    &qword_2AA0388,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v15,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  attributes = v15;
  v3 = Class_getDescriptorPtr((RBX::PathfindingService *)&v15);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2987B88;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::PathfindingService::getEmptyCutoff_dep;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::PathfindingService::setEmptyCutoff_dep;
  defaults = attributes;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA0408,
    v3,
    v5,
    "EmptyCutoff",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    defaults,
    RBX::Security::Permissions::None,
    0);
  stru_2AA0408._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2AA0458 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2AA0408.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA0408._vptr$Descriptor + 3))(&stru_2AA0408) )
    *((_BYTE *)&stru_2AA0408.security + 4) &= 0xF3u;
  stru_2AA0408._vptr$Descriptor = (int (**)(void))&off_2987AC8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA0408,
    &dso_handle);
  defaults.isDeprecated = 1;
  defaults.preferred = (const RBX::Reflection::Descriptor *)&qword_2AA0388;
  *(_QWORD *)&security_8[2] = *(_QWORD *)&defaults.isDeprecated;
  security_8[0] = RBX::Security::Permissions::None;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3,float),3>::BoundYieldFuncDesc(
    (RBX::PathfindingService *)&unk_2AA0460,
    (RBX::OnDemandInstance *)RBX::PathfindingService::computeRawPathAsync,
    0,
    "ComputeRawPathAsync",
    "start",
    "finish",
    "maxDistance",
    *(RBX::Reflection::Descriptor::Attributes *)security_8,
    (const RBX::Reflection::Descriptor *)&qword_2AA0388);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3,float),3>::~BoundYieldFuncDesc,
    &unk_2AA0460,
    &dso_handle);
  defaults.isDeprecated = 1;
  defaults.preferred = (const RBX::Reflection::Descriptor *)&qword_2AA0388;
  security_8a.preferred = *(const RBX::Reflection::Descriptor **)&defaults.isDeprecated;
  *(_DWORD *)&security_8a.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3,float),3>::BoundYieldFuncDesc(
    (RBX::PathfindingService *)&unk_2AA04E8,
    (RBX::OnDemandInstance *)RBX::PathfindingService::computeSmoothPathAsync,
    0,
    "ComputeSmoothPathAsync",
    "start",
    "finish",
    "maxDistance",
    security_8a,
    (const RBX::Reflection::Descriptor *)&qword_2AA0388);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PathfindingService,boost::shared_ptr<RBX::Instance> ()(G3D::Vector3,G3D::Vector3,float),3>::~BoundYieldFuncDesc,
    &unk_2AA04E8,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  defaults.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&security.flags = *(_QWORD *)&defaults.flags;
  security.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::Path,RBX::Path::PathStatus>::EnumPropDescriptor<RBX::Path::PathStatus (RBX::Path::*)(void)const,long>(
    &stru_2AA0570,
    "Status",
    &stru_458781.gap0,
    (int (**)(void))RBX::Path::getStatus,
    0,
    RBX::Security::Permissions::None,
    security,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Path,RBX::Path::PathStatus>::~EnumPropDescriptor,
    &stru_2AA0570,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Path *)RBX::Reflection::EnumPropDescriptor<RBX::Path,RBX::Path::PathStatus>::~EnumPropDescriptor);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA05D8,
    v6,
    "GetWaypoints",
    RBX::Security::Permissions::None,
    v17);
  qword_2AA05D8[0] = &off_2987C58;
  xmmword_2AA0640 = (unsigned __int64)RBX::Path::getWaypoints;
  qword_2AA0618 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA05D8, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Path *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v18.isDeprecated = 1;
  v18.preferred = (const RBX::Reflection::Descriptor *)qword_2AA05D8;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA0650,
    v7,
    "GetPointCoordinates",
    RBX::Security::Permissions::None,
    v18);
  qword_2AA0650[0] = &off_2987C58;
  xmmword_2AA06B8 = (unsigned __int64)RBX::Path::getPointCoordinates;
  qword_2AA0690 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA0650, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Path *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2AA06C8,
    v8,
    "ComputeAsync",
    RBX::Security::Permissions::None,
    v19);
  qword_2AA06C8[0] = &off_2987998;
  qword_2AA0728 = (__int64)RBX::Path::computeAsync;
  xmmword_2AA0730 = 0;
  qword_2AA0740 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Path,void ()(G3D::Vector3,G3D::Vector3),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Path,void (G3D::Vector3,G3D::Vector3),2> *)qword_2AA06C8,
    "start",
    "finish");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Path,void ()(G3D::Vector3,G3D::Vector3),2>::~BoundYieldFuncDesc,
    qword_2AA06C8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Path *)RBX::Reflection::BoundYieldFuncDesc<RBX::Path,void ()(G3D::Vector3,G3D::Vector3),2>::~BoundYieldFuncDesc);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2AA0748,
    v9,
    "CheckOcclusionAsync",
    RBX::Security::Permissions::None,
    v20);
  qword_2AA0748[0] = &off_29879F8;
  qword_2AA07A8 = (__int64)RBX::Path::checkOcclusionAsync;
  xmmword_2AA07B0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Path,int ()(int),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Path,int (int),1> *)qword_2AA0748,
    "start");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Path,int ()(int),1>::~BoundYieldFuncDesc,
    qword_2AA0748,
    &dso_handle);
  defaults.isDeprecated = 0;
  defaults.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Path,void ()(int),rbx::signal<void ()(int)>,rbx::signal<void ()(int)>* (RBX::Path::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Path,void (int),rbx::signal<void (int)>,rbx::signal<void (int)> *(RBX::Path::*)(bool)> *)&unk_2AA07C0,
    RBX::Path::getOrCreateBlockedSignal,
    0,
    "Blocked",
    (RBX::Security::Permissions)"blockedWaypointIdx",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&defaults.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2AA07C0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::PathfindingService>)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Path>)(&autoClassRegistrar_2);
}


