// Address: 0xf93c00 | Name: _ZN3RBX7Network16ClientReplicator5GCJobC2ERNS0_10ReplicatorE
void __fastcall RBX::Network::ClientReplicator::GCJob::GCJob(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator *v2; // r14
  RBX::Network::Replicator *i; // rax
  __int64 v5; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  RBX::SpatialFilter *v9; // rdi
  __int64 v10; // rdi

  v2 = replicator;
  RBX::Network::ReplicatorJob::ReplicatorJob(
    this,
    "Replicator GC Job",
    replicator,
    Write,
    RBX::JobPriority::JobPriority_Default);
  *(_QWORD *)this = off_2886440;
  *((_QWORD *)this + 60) = &off_2886488;
  *((_BYTE *)this + 504) = 0;
  *((_OWORD *)this + 32) = 0x10u;
  *((_DWORD *)this + 132) = 1065353216;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_OWORD *)this + 35) = 0;
  *((_QWORD *)this + 69) = (char *)this + 560;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_QWORD *)this + 72) = (char *)this + 584;
  *((_OWORD *)this + 38) = 0;
  *((_QWORD *)this + 75) = (char *)this + 608;
  *((_OWORD *)this + 39) = 0;
  *((_QWORD *)this + 80) = 0;
  *((_DWORD *)this + 162) = (char)-stru_29FED28.value;
  *(_OWORD *)((char *)this + 652) = xmmword_3E88C0;
  *((_DWORD *)this + 167) = 0x7FFF;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    qword_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    dword_29FEDE0 = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  *((_DWORD *)this + 170) = dword_29FEDE0;
  *((_QWORD *)this + 84) = qword_29FEDD8;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    qword_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    dword_29FEDE0 = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  *((_DWORD *)this + 173) = dword_29FEDE0;
  *(_QWORD *)((char *)this + 684) = qword_29FEDD8;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    qword_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    dword_29FEDE0 = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  *((_DWORD *)this + 176) = dword_29FEDE0;
  *((_QWORD *)this + 87) = qword_29FEDD8;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    qword_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    dword_29FEDE0 = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  *((_DWORD *)this + 179) = dword_29FEDE0;
  *(_QWORD *)((char *)this + 708) = qword_29FEDD8;
  *((_OWORD *)this + 45) = 0;
  *((_QWORD *)this + 92) = 0;
  *((RBX::Time *)this + 93) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 188) = 0;
  *((RBX::Time *)this + 95) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 96) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((RBX::Time *)this + 97) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_OWORD *)this + 49) = 0;
  *((_QWORD *)this + 100) = 0;
  for ( i = (RBX::Network::Replicator *)*((_QWORD *)replicator + 11); i; i = (RBX::Network::Replicator *)*((_QWORD *)i + 11) )
    v2 = i;
  v5 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
    if ( px )
    {
      parent = px[3].parent;
      if ( parent )
      {
        *((_QWORD *)this + 61) = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
        v9 = (RBX::SpatialFilter *)parent[6].parent;
        *((_QWORD *)this + 62) = v9;
        RBX::SpatialFilter::shouldCheckClientMaxSimulationRadius(v9, 1);
      }
    }
  }
  v10 = *((_QWORD *)this + 61);
  if ( v10 )
    (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v10 + 160LL))(v10, (char *)this + 480, 5);
}


// Address: 0xf94140 | Name: _ZN3RBX7Network16ClientReplicator5GCJobD2Ev
void __fastcall RBX::Network::ClientReplicator::GCJob::~GCJob(RBX::Network::ClientReplicator::GCJob *this)
{
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  int (**v8)(void); // rdi
  __int64 v9; // r15
  __int64 v10; // rbx
  volatile signed __int32 *v11; // r12
  void *v12; // rdi
  _QWORD *v13; // r15
  __int64 v14; // rbx
  _QWORD *v15; // rdi
  volatile signed __int32 *v16; // rbx

  *(_QWORD *)this = off_2886440;
  *((_QWORD *)this + 60) = &off_2886488;
  v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 58);
  if ( v2 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        parent = px[3].parent;
        if ( parent )
        {
          v8 = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
          *((_QWORD *)this + 61) = v8;
          if ( v8 )
            (*((void (__fastcall **)(int (**)(void), char *))*v8 + 21))(v8, (char *)this + 480);
        }
      }
    }
  }
  v9 = *((_QWORD *)this + 98);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 99);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 98);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = (void *)*((_QWORD *)this + 98);
    }
    *((_QWORD *)this + 99) = v9;
    operator delete(v12);
  }
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    (std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > > *)this
  + 25,
    *((std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > >::__node_pointer *)this
    + 76));
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    (std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > > *)this
  + 24,
    *((std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > >::__node_pointer *)this
    + 73));
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::destroy(
    (std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > > *)this
  + 23,
    *((std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int> > >::__node_pointer *)this
    + 70));
  v13 = (_QWORD *)*((_QWORD *)this + 68);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 65) )
    {
      v14 = *((_QWORD *)this + 64);
      v15 = (_QWORD *)v13[v14];
      do
      {
        v13[v14] = *v15;
        operator delete(v15);
        --*((_QWORD *)this + 65);
        v15 = (_QWORD *)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 68);
    }
    operator delete(v13);
    *(_OWORD *)((char *)this + 536) = 0;
  }
  *(_QWORD *)this = &off_2884398;
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xf943a0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob26unregisterMovementCallbackEv
void __fastcall RBX::Network::ClientReplicator::GCJob::unregisterMovementCallback(
        RBX::Network::ClientReplicator::GCJob *this)
{
  const RBX::ServiceProvider *v1; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  int (**v8)(void); // rdi

  v1 = (const RBX::ServiceProvider *)*((_QWORD *)this + 58);
  if ( v1 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v1 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v1 = i;
    v4 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px;
      if ( px )
      {
        parent = px[3].parent;
        if ( parent )
        {
          v8 = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
          *((_QWORD *)this + 61) = v8;
          if ( v8 )
            (*((void (__fastcall **)(int (**)(void), char *))*v8 + 21))(v8, (char *)this + 480);
        }
      }
    }
  }
}


// Address: 0xf94460 | Name: _ZN3RBX7Network16ClientReplicator5GCJobD0Ev
void __fastcall RBX::Network::ClientReplicator::GCJob::~GCJob(RBX::Network::ClientReplicator::GCJob *this)
{
  RBX::Network::ClientReplicator::GCJob::~GCJob(this);
  operator delete(this);
}


// Address: 0xf94480 | Name: _ZN3RBX7Network16ClientReplicator5GCJob21evaluateNumRegionToGCEi
void __fastcall RBX::Network::ClientReplicator::GCJob::evaluateNumRegionToGC(
        RBX::Network::ClientReplicator::GCJob *this,
        int furthestAxisRegionsStreamedIn)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  int v4; // r15d
  __int64 j; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *v7; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v8; // rax
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // rcx
  __int64 i; // rax
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v18; // r15
  unsigned __int64 v19; // r12
  __int64 v20; // rbp
  RBX::Reflection::ClassDescriptor *v21; // rax
  unsigned __int64 v22; // rax

  v2 = *((_QWORD *)this + 58);
  if ( (*(_BYTE *)(v2 + 29474) & 1) != 0 )
  {
    if ( !v2 )
      goto LABEL_27;
    for ( i = *(_QWORD *)(v2 + 88); i; i = *(_QWORD *)(i + 88) )
      v2 = i;
    v15 = *(_QWORD *)(v2 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_27;
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v2)->px;
    if ( !px || (signed int)px[8].guid.scope.peerId.peerId / 64 >= furthestAxisRegionsStreamedIn )
      goto LABEL_27;
  }
  if ( *((int *)this + 161) > 0 )
    return;
  v3 = *((_QWORD *)this + 58);
  if ( (*(_BYTE *)(v3 + 29474) & 1) != 0 )
  {
    v18 = *((_QWORD *)this + 65);
    v19 = dword_284B978;
    v20 = *(_QWORD *)(v3 + 24);
    v21 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21
                                                                                             + 364) )
      v3 = 0;
    if ( dword_284B988 <= dword_284B978 && v3 && *(int *)(v3 + 31168) < 3 )
      v19 = dword_284B988;
    if ( *((_BYTE *)this + 670) )
    {
      *((_DWORD *)this + 161) = v18;
      return;
    }
    if ( v19 < (int)v18 )
    {
      *((_DWORD *)this + 161) = (int)v18 / v19;
      return;
    }
    goto LABEL_42;
  }
  v4 = 27;
  if ( v3 )
  {
    for ( j = *(_QWORD *)(v3 + 88); j; j = *(_QWORD *)(j + 88) )
      v3 = j;
    v6 = *(_QWORD *)(v3 + 24);
    v7 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
    {
      v8 = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
      if ( v8 )
        v4 = ((signed int)v8[8].guid.scope.peerId.peerId / 32 + 1)
           * ((signed int)v8[8].guid.scope.peerId.peerId / 32 + 1)
           * ((signed int)v8[8].guid.scope.peerId.peerId / 32 + 1);
    }
  }
  v9 = dword_284B978;
  v10 = *((_QWORD *)this + 58);
  v11 = *(_QWORD *)(v10 + 24);
  v12 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                           + 364) )
    v10 = 0;
  if ( dword_284B988 <= dword_284B978 && v10 && *(int *)(v10 + 31168) < 3 )
    v9 = dword_284B988;
  v13 = *((_QWORD *)this + 65);
  if ( (int)v13 <= (unsigned __int64)(unsigned int)v4 )
  {
LABEL_27:
    *((_DWORD *)this + 161) = 0;
    return;
  }
  if ( *((_BYTE *)this + 670) )
  {
LABEL_19:
    *((_DWORD *)this + 161) = v13 - v4;
    return;
  }
  if ( v9 >= (int)v13 )
  {
LABEL_42:
    *((_DWORD *)this + 161) = 1;
    return;
  }
  v22 = (int)v13 / v9;
  *((_DWORD *)this + 161) = v22;
  if ( (int)v13 - (int)v22 < v4 )
    goto LABEL_19;
}


// Address: 0xf94740 | Name: _ZN3RBX7Network16ClientReplicator5GCJob18triggerEmergencyGCEv
void __fastcall RBX::Network::ClientReplicator::GCJob::triggerEmergencyGC(RBX::Network::ClientReplicator::GCJob *this)
{
  *((_BYTE *)this + 670) = 1;
}


// Address: 0xf94750 | Name: _ZN3RBX7Network16ClientReplicator5GCJob16updatePauseStateEPNS_6PlayerE
void __fastcall RBX::Network::ClientReplicator::GCJob::updatePauseState(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Player *player)
{
  __int64 v3; // r13
  __int64 v4; // rbx
  int v5; // r12d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *ReplicationFocusCFrame2; // rax
  const RBX::PartInstance *v8; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  __int64 v11; // rax
  __m128 v12; // xmm0
  float v13; // xmm2_4
  float v14; // xmm0_4
  int v15; // eax
  int v16; // edx
  const void *v17; // rcx
  const void *v18; // r8
  int v19; // r12d
  RBX::SpatialFilter *v20; // rdi
  RBX::SpatialFilter *v21; // rdi
  RBX::Network::Replicator *v22; // rbx
  RBX::Time v23; // xmm0_8
  const RBX::Player *v24; // rax
  boost::shared_ptr<RBX::Instance> ReplicationFocus; // rax
  const char *v26; // rsi
  FLog::Channel v27; // bl
  volatile signed __int32 *v28; // rbx
  _BYTE focusOut[120]; // [rsp+10h] [rbp-78h] BYREF
  RBX::Vector3 LatestNetworkedLinearVelocity; // 0:kr00_12.12

  v3 = *((_QWORD *)this + 58);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v3 = 0;
  if ( !player || dword_29FECA4 <= 0 || !*((_BYTE *)this + 625) )
    goto LABEL_23;
  if ( !v3 || !stru_29FECB0.value )
    goto LABEL_10;
  if ( stru_29FECC8.value )
  {
    if ( *(int *)(v3 + 31240) > 0 )
      goto LABEL_10;
LABEL_23:
    *((_DWORD *)this + 166) = 0;
    goto LABEL_24;
  }
  if ( RBX::Network::ClientReplicator::needGC((RBX::Network::ClientReplicator *)v3) )
    goto LABEL_23;
LABEL_10:
  *(_OWORD *)focusOut = 0x3F800000u;
  *(_OWORD *)&focusOut[16] = 0x3F800000u;
  *(_DWORD *)&focusOut[32] = 1065353216;
  _mm_storel_ps((double *)&focusOut[36], (__m128)0LL);
  *(_DWORD *)&focusOut[44] = 0;
  ReplicationFocusCFrame2 = RBX::Player::getReplicationFocusCFrame2(player, (RBX::CoordinateFrame *)focusOut);
  if ( ReplicationFocusCFrame2 )
  {
    v8 = (const RBX::PartInstance *)ReplicationFocusCFrame2;
    descriptor = ReplicationFocusCFrame2->descriptor;
    v10 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
    {
      v11 = *((_QWORD *)this + 58);
      if ( v11 )
      {
        *(_QWORD *)&focusOut[56] = *(_QWORD *)(v11 + 3128);
        v12 = (__m128)*(unsigned __int64 *)&focusOut[56];
        LatestNetworkedLinearVelocity = RBX::PartInstance::getLatestNetworkedLinearVelocity(v8);
        v12.m128_i32[0] = LODWORD(LatestNetworkedLinearVelocity.x);
        v12.m128_i32[1] = LODWORD(LatestNetworkedLinearVelocity.y);
        v13 = v12.m128_f32[0] * v12.m128_f32[0];
        v12.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
        v14 = fsqrt(
                (float)(LatestNetworkedLinearVelocity.z * LatestNetworkedLinearVelocity.z)
              + (float)((float)(v12.m128_f32[0] * v12.m128_f32[0]) + v13));
        if ( v3 )
        {
          if ( stru_29FEDA0.value )
          {
            v15 = *(_DWORD *)(v3 + 31240);
            if ( v15 < dword_284AE58 )
              v14 = v14 * (float)(v15 / dword_284AE58);
          }
        }
        v16 = *((_DWORD *)this + 165) - *((_DWORD *)this + 164);
        if ( v16 > (int)(*(double *)&focusOut[56] / 1000.0 * ((double)dword_29FECA4 / 100.0 * v14)) )
          v16 = (int)(*(double *)&focusOut[56] / 1000.0 * ((double)dword_29FECA4 / 100.0 * v14));
        *((_DWORD *)this + 166) = v16;
        if ( byte_29FB450 )
          FLog::FastLogFormatted(
            byte_29FB450,
            "Setting pause exit buffer to %i studs. Ping: %.2f ms. Velocity %.2f",
            *(double *)(*((_QWORD *)this + 58) + 3128LL));
      }
    }
  }
  v5 = *((_DWORD *)this + 166);
LABEL_24:
  v17 = (const void *)*((int *)this + 163);
  v18 = (const void *)*((int *)this + 164);
  v19 = (_DWORD)v18 + v5;
  if ( *((_BYTE *)this + 625) )
  {
    if ( stru_2A69178.value )
    {
      if ( (int)v17 < v19 )
        goto LABEL_47;
    }
    else if ( (int)v17 < v19 || *((_BYTE *)this + 624) )
    {
LABEL_47:
      if ( byte_29FB450 )
      {
        FLog::FastLog(
          byte_29FB450,
          "Still in paused state. Outside is: %i Streamed in radius is: %i minimum is %i",
          (const void *)*((unsigned __int8 *)this + 624),
          v17,
          v18);
        if ( byte_29FB450 )
        {
          FLog::FastLog(
            byte_29FB450,
            "Character at region %i, %i, %i",
            (const void *)*((int *)this + 171),
            (const void *)*((int *)this + 172),
            (const void *)*((int *)this + 173));
          if ( byte_29FB450 )
          {
            FLog::FastLog(
              byte_29FB450,
              "Center is at region %i, %i, %i",
              (const void *)*((int *)this + 168),
              (const void *)*((int *)this + 169),
              (const void *)*((int *)this + 170));
            if ( byte_29FB450 )
              FLog::FastLog(
                byte_29FB450,
                "Last known server center at region %i, %i, %i with radius %i",
                (const void *)*((int *)this + 183),
                (const void *)*((int *)this + 184),
                (const void *)*((int *)this + 185),
                (const void *)*((int *)this + 162),
                0);
          }
        }
        v24 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58));
        if ( v24 )
        {
          ReplicationFocus = RBX::Player::getReplicationFocus(v24);
          v26 = *(const char **)&focusOut[64];
          v27 = byte_29FB450;
          if ( *(_QWORD *)&focusOut[64] )
          {
            if ( byte_29FB450 )
            {
              RBX::Instance::getFullName((RBX::Instance *)focusOut);
              v26 = "Player replication focus is %s";
              FLog::FastLogS(v27, "Player replication focus is %s", (const std::string *)focusOut);
              if ( (focusOut[0] & 1) != 0 )
                operator delete(*(void **)&focusOut[16]);
            }
          }
          else if ( byte_29FB450 )
          {
            v26 = "No replication focus";
            FLog::FastLog(byte_29FB450, "No replication focus", 0);
          }
          v28 = *(volatile signed __int32 **)&focusOut[72];
          if ( *(_QWORD *)&focusOut[72]
            && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&focusOut[72] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
              v28,
              v26,
              ReplicationFocus.pn.pi_);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        else if ( byte_29FB450 )
        {
          FLog::FastLog(byte_29FB450, "No player found", 0);
        }
      }
      return;
    }
    if ( byte_29FB450 )
      FLog::FastLog(byte_29FB450, "Leaving paused state", 0);
    v21 = (RBX::SpatialFilter *)*((_QWORD *)this + 62);
    if ( v21 )
      RBX::SpatialFilter::forceNoClientPhysics(v21, 0);
    if ( player )
      RBX::Player::setGameplayPaused(player, 0);
    *((_BYTE *)this + 625) = 0;
    if ( stru_29FECF8.value )
    {
      v22 = (RBX::Network::Replicator *)*((_QWORD *)this + 58);
      v23.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      RBX::Network::Replicator::updateGCPauseStats(v22, COERCE_RBX_TIME_INTERVAL(v23.sec - *((double *)this + 96)));
    }
  }
  else if ( (int)v17 < v19 || !stru_2A69178.value && *((_BYTE *)this + 624) )
  {
    if ( byte_29FB450 )
      FLog::FastLog(
        byte_29FB450,
        "Entering paused state. Outside is: %i Streamed in radius is: %i",
        (const void *)*((unsigned __int8 *)this + 624),
        v17,
        0);
    v20 = (RBX::SpatialFilter *)*((_QWORD *)this + 62);
    if ( v20 )
      RBX::SpatialFilter::forceNoClientPhysics(v20, 1);
    if ( player )
      RBX::Player::setGameplayPaused(player, 1);
    *((_BYTE *)this + 625) = 1;
    if ( stru_29FECF8.value )
      *((RBX::Time *)this + 96) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
}


// Address: 0xf94cc0 | Name: _ZNK3RBX7Network16ClientReplicator5GCJob34isCurrentStreamedRadiusLessThanMinEi
bool __fastcall RBX::Network::ClientReplicator::GCJob::isCurrentStreamedRadiusLessThanMin(
        const RBX::Network::ClientReplicator::GCJob *this,
        int bufferInStuds)
{
  return *((_DWORD *)this + 163) < *((_DWORD *)this + 164) + bufferInStuds;
}


// Address: 0xf94cd0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob16stepDataModelJobERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::ClientReplicator::GCJob::stepDataModelJob(
        RBX::Network::ClientReplicator::GCJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::Network::ClientReplicator::GCJob *v2; // r15
  unsigned int v3; // eax
  RBX::Instance *v4; // rsi
  RBX::TaskSchedulerStepResult v5; // r12d
  RBX::Instance *v6; // r13
  RBX::DataModel *v7; // rax
  unsigned __int8 v8; // r15
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // bl
  void *v14; // rbp
  std::__tree<std::string>::size_type_0 v15; // rbp
  std::ios_base::openmode v16; // edx
  const char *v17; // rsi
  std::filebuf *v18; // rax
  std::ios_base *v19; // r14
  RBX::MemoryStats::memsize_t v20; // rbp
  std::ostream *v21; // rax
  __int64 v22; // rbp
  __int64 v23; // rax
  char v24; // r14
  std::ostream *v25; // rbp
  RBX::MemoryStats::memsize_t v26; // rax
  __int64 v27; // rbp
  __int64 v28; // rax
  char v29; // r14
  std::ostream *v30; // rbp
  double v31; // xmm0_8
  __int64 v32; // rbp
  __int64 v33; // rax
  char v34; // r14
  std::ostream *v35; // rax
  const char *v36; // rsi
  std::ostream *v37; // rbp
  __int64 v38; // rax
  char v39; // r14
  RBX::Memory::DeveloperTag i; // r13d
  size_t UsageByTag; // r12
  const char *size; // rsi
  size_t bucket_count; // rdx
  std::ostream *v44; // rax
  std::ostream *v45; // rax
  size_t v46; // rsi
  __int64 v47; // rbp
  __int64 v48; // rax
  char v49; // r12
  unsigned int j; // r14d
  const char *CategoryName; // r15
  size_t v52; // rax
  size_t v53; // r13
  char *v54; // r12
  size_t v55; // rbp
  size_t CategoryTotalForAllTypes; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer m; // rbx
  unsigned __int64 next_low; // rdx
  const char *next; // rsi
  size_t v60; // rdx
  std::ostream *v61; // rax
  std::ostream *v62; // rax
  __int64 v63; // rbp
  __int64 v64; // rax
  char v65; // r14
  FILE *v66; // rbp
  int v67; // r14d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t v69; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v70; // rbp
  const RBX::Instance *ReplicationFocusCFrame2; // rax
  std::string *px; // rdi
  const RBX::PartInstance *v73; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Network::ClientReplicator *v75; // rbp
  __int64 v76; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v78; // al
  char v79; // r14
  __m128 v80; // xmm0
  __m128 v81; // xmm1
  int v82; // ebx
  __m128 v83; // xmm1
  int v84; // ebp
  __m128 v85; // xmm1
  __m128 v86; // xmm0
  __m128 v87; // xmm1
  int v88; // ebx
  __m128 v89; // xmm1
  int v90; // r13d
  __m128 v91; // xmm1
  char v92; // bp
  char v93; // r14
  __int64 v94; // r13
  char v95; // r15
  __m128 v96; // xmm1
  int v97; // ebx
  __m128 v98; // xmm1
  int v99; // r12d
  __m128 v100; // xmm1
  char v101; // cl
  __int64 v102; // rbx
  char v103; // cl
  unsigned __int64 v104; // rbx
  unsigned int v105; // r12d
  float v106; // xmm4_4
  boost::shared_ptr<RBX::Instance> ReplicationFocus; // rax
  _BYTE *v108; // rbp
  __int64 v109; // rbx
  RBX::Reflection::ClassDescriptor *v110; // rax
  __int64 v111; // rcx
  _BYTE *v112; // rdi
  volatile signed __int32 *v113; // rbp
  int v114; // ebx
  int v115; // edi
  int v116; // eax
  int v117; // edx
  bool v118; // al
  const char *v119; // rdx
  __m128 v120; // xmm0
  __m128 v121; // xmm0
  bool v122; // al
  __m128 v123; // xmm0
  __m128 v124; // xmm1
  int v125; // ebx
  __m128 v126; // xmm1
  int v127; // ebp
  __m128 v128; // xmm1
  int FurthestPlaneFromRegion; // ebx
  int v130; // ebx
  float v131; // ebp
  float v132; // r13d
  bool v133; // bp
  bool v134; // bl
  int v135; // ebx
  RBX::Player *v136; // rax
  float v138; // edx
  float v139; // esi
  RBX::Time v140; // xmm0_8
  float v141; // xmm1_4
  double sec; // xmm0_8
  char v143; // r12
  char v144; // al
  int v145; // edi
  int v146; // edx
  int v147; // eax
  int v148; // edx
  int v149; // edx
  int v150; // edx
  __int64 v151; // r14
  __int64 v152; // r15
  RBX::Reflection::ClassDescriptor *v153; // rax
  bool v154; // cc
  __int64 v155; // rbx
  const RBX::ServiceProvider *v156; // rax
  const RBX::ServiceProvider *v157; // rbp
  float v158; // xmm0_4
  __int64 v159; // r15
  RBX::Reflection::ClassDescriptor *v160; // rax
  unsigned int v161; // ecx
  boost::shared_ptr<RBX::Instance>::element_type *v162; // rdi
  __int64 v163; // rbx
  RBX::Network::ClientReplicator *v164; // rbp
  RBX::Instance *v165; // rdi
  volatile signed __int32 *v166; // r15
  __int64 v167; // r14
  __int64 n; // r15
  volatile signed __int32 *v169; // rbp
  int v170; // ebp
  struct _Unwind_Exception *v171; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v172; // r15
  size_t v173; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v174; // rbx
  char v175; // [rsp+14h] [rbp-3B4h]
  RBX::Instance *instance; // [rsp+20h] [rbp-3A8h]
  float v178; // [rsp+28h] [rbp-3A0h]
  char v179; // [rsp+2Ch] [rbp-39Ch]
  __int16 v180; // [rsp+2Ch] [rbp-39Ch]
  __int16 v181; // [rsp+2Ch] [rbp-39Ch]
  float y; // [rsp+30h] [rbp-398h]
  int v183; // [rsp+30h] [rbp-398h]
  RBX::Network::StreamedInRegions *v184; // [rsp+30h] [rbp-398h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > > __str; // [rsp+38h] [rbp-390h] BYREF
  int v186; // [rsp+6Ch] [rbp-35Ch]
  __m128i k; // [rsp+70h] [rbp-358h] BYREF
  void *v188; // [rsp+80h] [rbp-348h]
  size_t v189; // [rsp+88h] [rbp-340h]
  __m128 x; // [rsp+90h] [rbp-338h]
  char __s[16]; // [rsp+A0h] [rbp-328h] BYREF
  void *v192; // [rsp+B0h] [rbp-318h]
  RBX::Network::ClientReplicator *v193; // [rsp+B8h] [rbp-310h]
  unsigned int category; // [rsp+C4h] [rbp-304h]
  float v195; // [rsp+C8h] [rbp-300h]
  int v196; // [rsp+CCh] [rbp-2FCh]
  RBX::CoordinateFrame focusOut; // [rsp+D0h] [rbp-2F8h] BYREF
  RBX::Vector3 *v198; // [rsp+100h] [rbp-2C8h]
  double v199; // [rsp+108h] [rbp-2C0h]
  __int128 dest; // [rsp+110h] [rbp-2B8h] BYREF
  void *v201; // [rsp+120h] [rbp-2A8h]
  __int32 v202; // [rsp+12Ch] [rbp-29Ch]
  unsigned __int8 v203; // [rsp+130h] [rbp-298h] BYREF
  char v204; // [rsp+131h] [rbp-297h] BYREF
  unsigned __int64 v205; // [rsp+138h] [rbp-290h]
  void *v206; // [rsp+140h] [rbp-288h]
  RBX::DataModel::scoped_write_request v207; // [rsp+148h] [rbp-280h] BYREF
  RBX::MemoryUsageByDeveloperTag v208; // [rsp+150h] [rbp-278h] BYREF
  _BYTE v209[16]; // [rsp+208h] [rbp-1C0h] BYREF
  void *v210; // [rsp+218h] [rbp-1B0h]
  __m128i v211; // [rsp+220h] [rbp-1A8h] BYREF
  void *v212; // [rsp+230h] [rbp-198h]
  size_t v213; // [rsp+238h] [rbp-190h]
  RBX::Extents fromRegion[5]; // [rsp+248h] [rbp-180h] BYREF
  FILE *stream; // [rsp+2C8h] [rbp-100h]
  _QWORD v216[18]; // [rsp+2F8h] [rbp-D0h] BYREF
  int v217; // [rsp+388h] [rbp-40h]
  unsigned __int64 v218; // [rsp+390h] [rbp-38h]
  RBX::Vector3 v219; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v220; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v221; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v222; // 0:xmm0_8.8,8:xmm1_4.4
  RBX::Vector3 v223; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = this;
  v218 = __readfsqword(0x28u);
  v3 = RBX::Memory::setCurrentCategory(dword_29FEDB4);
  v4 = (RBX::Instance *)*((_QWORD *)this + 58);
  if ( !v4 )
  {
    v5 = RBX::TaskSchedulerStepResult::TaskSchedulerDone;
    goto LABEL_195;
  }
  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( *((_BYTE *)this + 626) )
  {
    category = v3;
    RBX::DataModel::scoped_write_request::scoped_write_request(&v207, v4);
    *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
    focusOut.rotation.elt[2][2] = 1.0;
    x = 0;
    _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
    focusOut.translation.z = 0.0;
    v6 = (RBX::Instance *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58));
    LODWORD(v199) = 0;
    instance = v6;
    if ( !v6 )
    {
      v186 = 0;
      goto LABEL_88;
    }
    if ( !stru_29FEC90.value || RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 97) <= 1.0 )
      goto LABEL_85;
    v7 = RBX::DataModel::get(v6);
    LODWORD(fromRegion[0].low.y) = *(_DWORD *)(*((_QWORD *)v7 + 230) + 4LL) - *((_QWORD *)v7 + 230);
    LODWORD(fromRegion[0].low.x) = **((_DWORD **)v7 + 230) - *((_QWORD *)v7 + 230);
    RBX::StringConverter<long>::convertToString(v209, fromRegion);
    std::string::basic_string(&v203, v209);
    v8 = *((_BYTE *)this + 671);
    *(_QWORD *)&fromRegion[0].low.x = &off_2879458;
    v216[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v216, &fromRegion[0].low.z);
    v216[17] = 0;
    v217 = -1;
    *(_QWORD *)&fromRegion[0].low.x = &off_28793E0;
    v216[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)&fromRegion[0].low.z);
    *(_OWORD *)__s = 0;
    v192 = 0;
    if ( !(_BYTE)byte_29FEDD0 && __cxa_guard_acquire(&byte_29FEDD0) )
    {
      *(_OWORD *)&stru_29FEDB8.__pair1_.__value_.__left_ = 0;
      stru_29FEDB8.__begin_node_ = &stru_29FEDB8.__pair1_.__value_;
      __cxa_atexit((void (*)(void *))std::set<std::string>::~set, &stru_29FEDB8, &dso_handle);
      __cxa_guard_release(&byte_29FEDD0);
    }
    RBX::FileSystem::getUserDirectory((RBX::FileSystem *)&k, 1, RBX::FileSystemDir::DirAppData, "logs");
    std::operator+<char>((__int64)&__str, (unsigned __int8 *)&k, "/MemoryDump");
    if ( (v203 & 1) != 0 )
    {
      v9 = (char *)v206;
      v10 = v205;
    }
    else
    {
      v10 = (unsigned __int64)v203 >> 1;
      v9 = &v204;
    }
    v11 = std::string::append(&__str, v9, v10);
    v208.memoryByDeveloperTag[2] = *(_QWORD *)(v11 + 16);
    *(_OWORD *)v208.memoryByDeveloperTag = *(_OWORD *)v11;
    *(_OWORD *)v11 = 0;
    *(_QWORD *)(v11 + 16) = 0;
    v12 = std::string::append(&v208, ".csv");
    v13 = *(_BYTE *)v12;
    *(__int64 *)((char *)v211.m128i_i64 + 7) = *(_QWORD *)(v12 + 8);
    v211.m128i_i64[0] = *(_QWORD *)(v12 + 1);
    v14 = *(void **)(v12 + 16);
    *(_OWORD *)v12 = 0;
    *(_QWORD *)(v12 + 16) = 0;
    if ( (__s[0] & 1) != 0 )
    {
      *(_BYTE *)v192 = 0;
      *(_QWORD *)&__s[8] = 0;
    }
    else
    {
      *(_WORD *)__s = 0;
    }
    std::string::reserve(__s, 0);
    __s[0] = v13;
    *(_QWORD *)&__s[1] = v211.m128i_i64[0];
    *(_QWORD *)&__s[8] = *(__int64 *)((char *)v211.m128i_i64 + 7);
    v192 = v14;
    v211.m128i_i64[0] = 0;
    *(__int64 *)((char *)v211.m128i_i64 + 7) = 0;
    if ( (v208.memoryByDeveloperTag[0] & 1) != 0 )
      operator delete((void *)v208.memoryByDeveloperTag[2]);
    if ( __str.current_ )
      operator delete((void *)__str.size_);
    if ( (k.m128i_i8[0] & 1) != 0 )
      operator delete(v188);
    v15 = std::__tree<std::string>::__count_unique<std::string>(&stru_29FEDB8, (const std::string *)&v203);
    v16 = 17;
    if ( !v15 )
      v16 = 48;
    if ( (__s[0] & 1) != 0 )
      v17 = (const char *)v192;
    else
      v17 = &__s[1];
    v18 = std::filebuf::open((std::filebuf *)&fromRegion[0].low.z, v17, v16);
    v19 = (std::ios_base *)((char *)fromRegion + *(_QWORD *)(*(_QWORD *)&fromRegion[0].low.x - 24LL));
    if ( v18 )
      std::ios_base::clear(v19, 0);
    else
      std::ios_base::clear(v19, *((_DWORD *)v19 + 8) | 4);
    if ( !v15 )
      std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
        &stru_29FEDB8,
        (const std::string *)&v203,
        (const std::string *)&v203);
    v20 = RBX::MemoryStats::usedMemoryBytes();
    v21 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, "Total MB, ", 0xAu);
    v22 = std::ostream::operator<<(v21, v20 >> 20);
    std::ios_base::getloc((std::ios_base *)&v208);
    v23 = std::locale::use_facet((std::locale *)&v208, &std::ctype<char>::id);
    v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 56LL))(v23, 10);
    std::locale::~locale((std::locale *)&v208);
    std::ostream::put(v22, (unsigned int)v24);
    std::ostream::flush(v22);
    v25 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, "Free MB, ", 9u);
    v26 = RBX::MemoryStats::freeMemoryBytes();
    v27 = std::ostream::operator<<(v25, v26 >> 20);
    std::ios_base::getloc((std::ios_base *)&v208);
    v28 = std::locale::use_facet((std::locale *)&v208, &std::ctype<char>::id);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 56LL))(v28, 10);
    std::locale::~locale((std::locale *)&v208);
    std::ostream::put(v27, (unsigned int)v29);
    std::ostream::flush(v27);
    v30 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, "Time, ", 6u);
    v31 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v32 = std::ostream::operator<<(v30, v31);
    std::ios_base::getloc((std::ios_base *)&v208);
    v33 = std::locale::use_facet((std::locale *)&v208, &std::ctype<char>::id);
    v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 56LL))(v33, 10);
    std::locale::~locale((std::locale *)&v208);
    std::ostream::put(v32, (unsigned int)v34);
    std::ostream::flush(v32);
    v35 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, "GCHappened, ", 0xCu);
    v36 = "false";
    if ( v8 )
      v36 = "true";
    v37 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v36, v8 ^ 5LL);
    std::ios_base::getloc((std::ios_base *)&v208);
    v38 = std::locale::use_facet((std::locale *)&v208, &std::ctype<char>::id);
    v39 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 56LL))(v38, 10);
    std::locale::~locale((std::locale *)&v208);
    std::ostream::put(v37, (unsigned int)v39);
    std::ostream::flush(v37);
    RBX::MemoryUsageByDeveloperTag::MemoryUsageByDeveloperTag(&v208);
    for ( i = RBX::Memory::DeveloperTag::DeveloperTag_Internal;
          (unsigned int)i < RBX::Memory::DeveloperTag::NUM_DEVELOPER_TAGS;
          ++i )
    {
      if ( i )
      {
        UsageByTag = RBX::MemoryUsageByDeveloperTag::getUsageByTag(&v208, i);
        DeveloperTagUtils::getLabelForTag((DeveloperTagUtils *)&__str, i);
        if ( __str.current_ )
        {
          size = (const char *)__str.size_;
          bucket_count = __str.bucket_count_;
        }
        else
        {
          bucket_count = (unsigned __int64)__str.current_ >> 1;
          size = __str.funcs_[0].data_.buf;
        }
        v44 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, size, bucket_count);
        v45 = std::__put_character_sequence<char,std::char_traits<char>>(v44, " MB, ", 5u);
        v46 = 0;
        if ( UsageByTag <= 0x7D0FFFFF )
          v46 = UsageByTag >> 20;
        v47 = std::ostream::operator<<(v45, v46);
        std::ios_base::getloc((std::ios_base *)&k);
        v48 = std::locale::use_facet((std::locale *)&k, &std::ctype<char>::id);
        v49 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 56LL))(v48, 10);
        std::locale::~locale((std::locale *)&k);
        std::ostream::put(v47, (unsigned int)v49);
        std::ostream::flush(v47);
        if ( __str.current_ )
          operator delete((void *)__str.size_);
      }
    }
    __str.current_ = 0;
    *(_OWORD *)&__str.bucket_count_ = 0x10u;
    __str.mlf_ = 1.0;
    *(_OWORD *)&__str.max_load_ = 0;
    for ( j = 0; ; ++j )
    {
      if ( j >= RBX::Memory::getCategoryCount() )
      {
        if ( __str.size_ )
        {
          for ( m = __str.buckets_[__str.bucket_count_].next_; m; m = m->next_ )
          {
            if ( m[5].next_ >= (boost::unordered::detail::ptr_bucket::link_pointer)0x7D100000 )
              m[5].next_ = 0;
            next_low = LOBYTE(m[2].next_);
            if ( (next_low & 1) != 0 )
            {
              next = (const char *)m[4].next_;
              v60 = (size_t)m[3].next_;
            }
            else
            {
              next = (char *)&m[2].next_ + 1;
              v60 = next_low >> 1;
            }
            v61 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)fromRegion, next, v60);
            v62 = std::__put_character_sequence<char,std::char_traits<char>>(v61, " MB, ", 5u);
            v63 = std::ostream::operator<<(v62, (unsigned __int64)m[5].next_ >> 20);
            std::ios_base::getloc((std::ios_base *)&k);
            v64 = std::locale::use_facet((std::locale *)&k, &std::ctype<char>::id);
            v65 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 56LL))(v64, 10);
            std::locale::~locale((std::locale *)&k);
            std::ostream::put(v63, (unsigned int)v65);
            std::ostream::flush(v63);
          }
        }
        v66 = stream;
        v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
        v2 = this;
        v6 = instance;
        if ( !stream
          || (v67 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)&fromRegion[0].low.z + 48LL))(&fromRegion[0].low.z),
              fclose(v66))
          || (stream = 0, v67) )
        {
          std::ios_base::clear(
            (std::ios_base *)((char *)fromRegion + *(_QWORD *)(*(_QWORD *)&fromRegion[0].low.x - 24LL)),
            *(_DWORD *)((char *)&fromRegion[1].low.z + *(_QWORD *)(*(_QWORD *)&fromRegion[0].low.x - 24LL)) | 4);
        }
        buckets = __str.buckets_;
        if ( __str.buckets_ )
        {
          if ( __str.size_ )
          {
            v69 = __str.bucket_count_;
            v70 = __str.buckets_[__str.bucket_count_].next_;
            do
            {
              buckets[v69] = (boost::unordered::detail::ptr_bucket)v70->next_;
              if ( ((__int64)v70[2].next_ & 1) != 0 )
                operator delete(v70[4].next_);
              operator delete(v70);
              --__str.size_;
              v70 = buckets[v69].next_;
            }
            while ( v70 );
            buckets = __str.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&__str.max_load_ = 0;
        }
        if ( (__s[0] & 1) != 0 )
          operator delete(v192);
        *(_QWORD *)&fromRegion[0].low.x = &off_28793E0;
        v216[0] = off_2879408;
        std::filebuf::~filebuf((std::filebuf *)&fromRegion[0].low.z);
        std::ostream::~ostream(fromRegion, off_2879428);
        std::ios::~ios(v216);
        if ( (v203 & 1) != 0 )
          operator delete(v206);
        *((RBX::Time *)this + 97) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
        *((_BYTE *)this + 671) = 0;
        if ( (v209[0] & 1) != 0 )
          operator delete(v210);
LABEL_85:
        ReplicationFocusCFrame2 = RBX::Player::getReplicationFocusCFrame2((const RBX::Player *)v6, &focusOut);
        LOBYTE(ReplicationFocusCFrame2) = ReplicationFocusCFrame2 != 0;
        v186 = (int)ReplicationFocusCFrame2;
        px = v6[1].xmlId.px;
        if ( px && (*(__int64 (__fastcall **)(std::string *))(*(_QWORD *)px + 312LL))(px) )
        {
          v73 = (const RBX::PartInstance *)(*(__int64 (__fastcall **)(std::string *))(*(_QWORD *)v6[1].xmlId.px + 312LL))(v6[1].xmlId.px);
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v73);
          x = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
          *(float *)&v199 = CoordinateFrame->translation.z;
        }
LABEL_88:
        v75 = (RBX::Network::ClientReplicator *)*((_QWORD *)v2 + 58);
        v76 = *((_QWORD *)v75 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v76 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          v75 = 0;
        RBX::Network::ClientReplicator::updateMemoryStats(v75);
        if ( stru_29FED70.value )
          RBX::Network::ClientReplicator::updateClientCapacity(v75);
        v193 = v75;
        if ( (_BYTE)v186 )
        {
          v175 = 1;
          if ( *((int *)v75 + 7792) <= 0 )
          {
            v78 = 1;
          }
          else
          {
            v78 = 1;
            if ( !*((_BYTE *)v2 + 670) )
            {
              if ( stru_29FED40.value )
              {
                v78 = RBX::Network::ClientReplicator::needGC(v75);
                v175 = 0;
              }
              else
              {
                v175 = 0;
                v78 = 0;
              }
            }
          }
          v179 = v78;
          y = focusOut.translation.y;
          v86.m128_f32[0] = floorf(focusOut.translation.x);
          v87 = _mm_cmple_ss((__m128)0LL, v86);
          v88 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v87, (__m128)0xBF000000).m128_u32[0] | v87.m128_i32[0]
                                                                                             & 0x3F000000)
                           + v86.m128_f32[0]);
          v86.m128_f32[0] = floorf(y);
          v89 = _mm_cmple_ss((__m128)0LL, v86);
          v90 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v89, (__m128)0xBF000000).m128_u32[0] | v89.m128_i32[0]
                                                                                             & 0x3F000000)
                           + v86.m128_f32[0]);
          v86.m128_f32[0] = floorf(focusOut.translation.z);
          v91 = _mm_cmple_ss((__m128)0LL, v86);
          v92 = qword_29FEC14;
          LODWORD(v198) = v88 >> qword_29FEC14;
          v93 = BYTE4(qword_29FEC14);
          v94 = (unsigned int)(v90 >> SBYTE4(qword_29FEC14));
          v95 = dword_29FEC1C;
          v183 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v91, (__m128)0xBF000000).m128_u32[0] | v91.m128_i32[0]
                                                                                              & 0x3F000000)
                            + v86.m128_f32[0]) >> dword_29FEC1C;
          v86.m128_f32[0] = floorf(x.m128_f32[0]);
          v96 = _mm_cmple_ss((__m128)0LL, v86);
          v97 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v96, (__m128)0xBF000000).m128_u32[0] | v96.m128_i32[0]
                                                                                             & 0x3F000000)
                           + v86.m128_f32[0]);
          v86.m128_f32[0] = floorf(_mm_shuffle_ps(x, x, 229).m128_f32[0]);
          v98 = _mm_cmple_ss((__m128)0LL, v86);
          v99 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v98, (__m128)0xBF000000).m128_u32[0] | v98.m128_i32[0]
                                                                                             & 0x3F000000)
                           + v86.m128_f32[0]);
          v86.m128_f32[0] = floorf(*(float *)&v199);
          v100 = _mm_cmple_ss((__m128)0LL, v86);
          v101 = v92;
          v75 = v193;
          v102 = (unsigned int)(v97 >> v101);
          v103 = v95;
          v2 = this;
          v104 = ((unsigned __int64)(unsigned int)(v99 >> v93) << 32) | v102;
          v105 = (unsigned int)v198;
          v208.memoryByDeveloperTag[0] = v104;
          LODWORD(v208.memoryByDeveloperTag[1]) = (int)(float)(COERCE_FLOAT(
                                                                 _mm_andnot_ps(v100, (__m128)0xBF000000).m128_u32[0]
                                                               | v100.m128_i32[0] & 0x3F000000)
                                                             + v86.m128_f32[0]) >> v103;
          if ( RBX::Network::MegaReplicator::isPropertyPending(
                 *((RBX::Network::MegaReplicator **)v193 + 980),
                 instance,
                 &RBX::Player::prop_ReplicationFocus,
                 0)
            || RBX::Network::MegaReplicator::isPropertyPending(
                 *((RBX::Network::MegaReplicator **)v75 + 980),
                 instance,
                 &RBX::Player::prop_Character,
                 0) )
          {
            *(_QWORD *)&v220.x = 0x7F7FFFFF7F7FFFFFLL;
            v220.z = 3.4028235e38;
            RBX::Player::setCharacterRegionPosition((RBX::Player *)instance, v220);
            goto LABEL_131;
          }
          ReplicationFocus = RBX::Player::getReplicationFocus((const RBX::Player *)instance);
          v108 = *(_BYTE **)&fromRegion[0].low.x;
          if ( *(_QWORD *)&fromRegion[0].low.x )
          {
            v109 = *(_QWORD *)(*(_QWORD *)&fromRegion[0].low.x + 24LL);
            v110 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v109 + 726) - (unsigned int)*((unsigned __int16 *)v110 + 363) > *((unsigned __int16 *)v110 + 364) )
              goto LABEL_113;
            if ( stru_29FDC70.value )
            {
              if ( v108[336] )
                goto LABEL_113;
LABEL_125:
              *(_QWORD *)&v223.x = 0x7F7FFFFF7F7FFFFFLL;
              v223.z = 3.4028235e38;
              RBX::Player::setCharacterRegionPosition((RBX::Player *)instance, v223);
            }
            else
            {
              if ( !(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v108 + 312LL))(v108) )
                goto LABEL_125;
LABEL_113:
              v221.z = (float)v183;
              *(_QWORD *)&v221.x = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v105), _mm_cvtsi32_si128(v94))).m128_u64[0];
              RBX::Player::setCharacterRegionPosition((RBX::Player *)instance, v221);
            }
          }
          else
          {
            v111 = 160;
            if ( !stru_2A66780.value )
              v111 = 1056;
            v112 = *(int (***)(void))((char *)&instance->_vptr$EventSource + v111);
            if ( v112 )
            {
              if ( stru_29FDC70.value )
              {
                if ( !v112[336] )
                  goto LABEL_125;
              }
              else if ( !(*(__int64 (__fastcall **)(_BYTE *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v112 + 312LL))(
                           v112,
                           instance,
                           ReplicationFocus.pn.pi_) )
              {
                goto LABEL_125;
              }
            }
            v222.z = (float)SLODWORD(v208.memoryByDeveloperTag[1]);
            *(_QWORD *)&v222.x = _mm_cvtepi32_ps((__m128i)v208.memoryByDeveloperTag[0]).m128_u64[0];
            RBX::Player::setCharacterRegionPosition((RBX::Player *)instance, v222);
          }
          v113 = *(volatile signed __int32 **)&fromRegion[0].low.z;
          if ( *(_QWORD *)&fromRegion[0].low.z )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&fromRegion[0].low.z + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 16LL))(v113);
              if ( !_InterlockedSub(v113 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 24LL))(v113);
            }
          }
          v75 = v193;
LABEL_131:
          v79 = v179;
          if ( *(_QWORD *)((char *)this + 684) == v208.memoryByDeveloperTag[0]
            && *((_DWORD *)this + 173) == LODWORD(v208.memoryByDeveloperTag[1]) )
          {
            goto LABEL_157;
          }
          v114 = *((unsigned __int8 *)this + 624);
          if ( (*(_BYTE *)(*((_QWORD *)this + 58) + 29474LL) & 1) != 0 )
          {
            v115 = LODWORD(v208.memoryByDeveloperTag[0]) - *(_QWORD *)((char *)this + 732);
            if ( v115 < 1 )
              v115 = *(_QWORD *)((char *)this + 732) - LODWORD(v208.memoryByDeveloperTag[0]);
            v116 = HIDWORD(v208.memoryByDeveloperTag[0]) - HIDWORD(*(_QWORD *)((char *)this + 732));
            if ( v116 < 1 )
              v116 = HIDWORD(*(_QWORD *)((char *)this + 732)) - HIDWORD(v208.memoryByDeveloperTag[0]);
            v117 = LODWORD(v208.memoryByDeveloperTag[1]) - *((_DWORD *)this + 185);
            if ( v117 < 1 )
              v117 = *((_DWORD *)this + 185) - LODWORD(v208.memoryByDeveloperTag[1]);
            if ( v116 < v115 )
              v116 = v115;
            if ( v117 >= v116 )
              v116 = v117;
            if ( v116 <= *((_DWORD *)this + 162) )
            {
              v118 = 0;
              goto LABEL_151;
            }
            if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
                   (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
                   (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v208).node_ )
              goto LABEL_148;
          }
          else if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
                      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
                      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v208).node_ )
          {
LABEL_148:
            v118 = !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v208)->second;
LABEL_151:
            *((_BYTE *)this + 624) = v118;
            if ( v118 != v114 && byte_29FB450 )
            {
              v119 = "false";
              if ( v118 )
                v119 = "true";
              FLog::FastLogS(byte_29FB450, "outsideStreamedArea changed to %s", v119);
            }
            *((_DWORD *)this + 173) = v208.memoryByDeveloperTag[1];
            *(_QWORD *)((char *)this + 684) = v208.memoryByDeveloperTag[0];
            v75 = v193;
LABEL_157:
            if ( *((_DWORD *)this + 168) != v105
              || *((_DWORD *)this + 169) != (_DWORD)v94
              || *((_DWORD *)this + 170) != v183 )
            {
              if ( v175
                || (v120 = _mm_sub_ps(
                             _mm_unpacklo_ps(
                               (__m128)LODWORD(focusOut.translation.x),
                               (__m128)LODWORD(focusOut.translation.z)),
                             _mm_unpacklo_ps(
                               (__m128)*((unsigned int *)this + 157),
                               (__m128)*((unsigned int *)this + 159))),
                    v121 = _mm_mul_ps(v120, v120),
                    (float)(_mm_shuffle_ps(v121, v121, 229).m128_f32[0]
                          + (float)((float)((float)(focusOut.translation.y - *((float *)this + 158))
                                          * (float)(focusOut.translation.y - *((float *)this + 158)))
                                  + v121.m128_f32[0])) >= 4096.0) )
              {
                if ( byte_29FB450 )
                  FLog::FastLogF(byte_29FB450, "Last player pos translation squared: %.0f", 0.0, 0.0, 0.0, v106);
                *(G3D::Vector3 *)((char *)this + 628) = focusOut.translation;
                *((_QWORD *)this + 84) = (v94 << 32) | v105;
                *((_DWORD *)this + 170) = v183;
                v79 = 1;
              }
            }
            v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
            v6 = instance;
            if ( *((int *)this + 161) > 0 )
            {
LABEL_166:
              v79 = 1;
              if ( !dword_29FEC84 )
                goto LABEL_167;
LABEL_100:
              if ( !*((_DWORD *)v2 + 130) )
                goto LABEL_167;
              x.m128_i32[0] = LODWORD(focusOut.translation.y);
              v80.m128_f32[0] = floorf(focusOut.translation.x);
              v81 = _mm_cmple_ss((__m128)0LL, v80);
              v82 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v81, (__m128)0xBF000000).m128_u32[0] | v81.m128_i32[0]
                                                                                                 & 0x3F000000)
                               + v80.m128_f32[0]);
              v80.m128_f32[0] = floorf(x.m128_f32[0]);
              v83 = _mm_cmple_ss((__m128)0LL, v80);
              v84 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v83, (__m128)0xBF000000).m128_u32[0] | v83.m128_i32[0]
                                                                                                 & 0x3F000000)
                               + v80.m128_f32[0]);
              v80.m128_f32[0] = floorf(focusOut.translation.z);
              v85 = _mm_cmple_ss((__m128)0LL, v80);
              LODWORD(fromRegion[0].low.y) = v84 >> SBYTE4(qword_29FEC14);
              LODWORD(fromRegion[0].low.x) = v82 >> qword_29FEC14;
              LODWORD(fromRegion[0].low.z) = (int)(float)(COERCE_FLOAT(
                                                            _mm_andnot_ps(v85, (__m128)0xBF000000).m128_u32[0]
                                                          | v85.m128_i32[0] & 0x3F000000)
                                                        + v80.m128_f32[0]) >> dword_29FEC1C;
              v208.memoryByDeveloperTag[0] = 0;
              LODWORD(v208.memoryByDeveloperTag[1]) = 0;
              if ( RBX::Network::StreamedInRegions::getRegionLongestStreamedDistance(
                     (const RBX::Network::StreamedInRegions *)((char *)v2 + 552),
                     (const RBX::StreamRegion::Id *)fromRegion,
                     (RBX::StreamRegion::Id *)&v208) > dword_29FEC84 )
              {
                *((_WORD *)v2 + 334) = dword_29FEC84;
                v175 = 1;
                v79 = 1;
              }
              v75 = v193;
              if ( !v79 )
                goto LABEL_182;
LABEL_168:
              v122 = RBX::Network::ClientReplicator::needGC(v75);
              if ( !v175 && !v122 )
              {
                RBX::Network::ClientReplicator::GCJob::updateGcRegionDistance(v2);
                goto LABEL_182;
              }
              *((_BYTE *)v2 + 671) = 1;
              *((_DWORD *)v2 + 188) = 0;
              x.m128_i32[0] = LODWORD(focusOut.translation.y);
              v123.m128_f32[0] = floorf(focusOut.translation.x);
              v124 = _mm_cmple_ss((__m128)0LL, v123);
              v125 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v124, (__m128)0xBF000000).m128_u32[0] | v124.m128_i32[0] & 0x3F000000)
                                + v123.m128_f32[0]);
              v123.m128_f32[0] = floorf(x.m128_f32[0]);
              v126 = _mm_cmple_ss((__m128)0LL, v123);
              v127 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v126, (__m128)0xBF000000).m128_u32[0] | v126.m128_i32[0] & 0x3F000000)
                                + v123.m128_f32[0]);
              v123.m128_f32[0] = floorf(focusOut.translation.z);
              v128 = _mm_cmple_ss((__m128)0LL, v123);
              HIDWORD(v208.memoryByDeveloperTag[0]) = v127 >> SBYTE4(qword_29FEC14);
              LODWORD(v208.memoryByDeveloperTag[0]) = v125 >> qword_29FEC14;
              LODWORD(v208.memoryByDeveloperTag[1]) = (int)(float)(COERCE_FLOAT(
                                                                     _mm_andnot_ps(v128, (__m128)0xBF000000).m128_u32[0]
                                                                   | v128.m128_i32[0] & 0x3F000000)
                                                                 + v123.m128_f32[0]) >> dword_29FEC1C;
              *(_QWORD *)&__str.current_ = 0;
              LODWORD(__str.bucket_count_) = 0;
              k.m128i_i64[0] = 0;
              k.m128i_i32[2] = 0;
              FurthestPlaneFromRegion = 0;
              if ( (*(_BYTE *)(*((_QWORD *)v2 + 58) + 29474LL) & 1) != 0 )
                FurthestPlaneFromRegion = RBX::Network::StreamedInRegions::getFurthestPlaneFromRegion(
                                            (const RBX::Network::StreamedInRegions *)((char *)v2 + 552),
                                            (const RBX::StreamRegion::Id *)&v208,
                                            (RBX::StreamRegion::Id *)&__str,
                                            (RBX::StreamRegion::Id *)&k);
              RBX::Network::ClientReplicator::GCJob::evaluateNumRegionToGC(v2, FurthestPlaneFromRegion);
              if ( *((int *)v2 + 161) > 0 )
              {
                if ( (*(_BYTE *)(*((_QWORD *)v2 + 58) + 29474LL) & 1) == 0 )
                  LOWORD(FurthestPlaneFromRegion) = RBX::Network::StreamedInRegions::getFurthestPlaneFromRegion(
                                                      (const RBX::Network::StreamedInRegions *)((char *)v2 + 552),
                                                      (const RBX::StreamRegion::Id *)&v208,
                                                      (RBX::StreamRegion::Id *)&__str,
                                                      (RBX::StreamRegion::Id *)&k);
                v180 = FurthestPlaneFromRegion;
                v130 = k.m128i_i32[0];
                if ( k.m128i_i32[0] == *((_DWORD *)v2 + 174)
                  && *(__int64 *)((char *)k.m128i_i64 + 4) == *(_QWORD *)((char *)v2 + 700)
                  && (v178 = *(float *)&__str.current_, *(_DWORD *)&__str.current_ == *((_DWORD *)v2 + 177))
                  && *(_DWORD *)(&__str.allocators_ + 1) == *((_DWORD *)v2 + 178)
                  && (v195 = *(float *)&__str.bucket_count_, LODWORD(__str.bucket_count_) == *((_DWORD *)v2 + 179)) )
                {
                  v131 = *((float *)v2 + 180);
                  x.m128_u64[0] = *((unsigned int *)v2 + 181);
                  v132 = *((float *)v2 + 182);
                }
                else
                {
                  v138 = *(float *)&__str.current_;
                  x.m128_u64[0] = *(_DWORD *)(&__str.allocators_ + 1);
                  v139 = *(float *)&__str.bucket_count_;
                  *((_DWORD *)v2 + 179) = __str.bucket_count_;
                  *(_QWORD *)((char *)v2 + 708) = *(_QWORD *)&__str.current_;
                  *((_DWORD *)v2 + 176) = k.m128i_i32[2];
                  *((_QWORD *)v2 + 87) = k.m128i_i64[0];
                  v195 = v139;
                  v132 = v139;
                  v178 = v138;
                  v131 = v138;
                }
                *((_DWORD *)v2 + 182) = __str.bucket_count_;
                *((_QWORD *)v2 + 90) = *(_QWORD *)&__str.current_;
                if ( v175 && dword_29FEC74 > 0 )
                {
                  v140.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
                  v141 = (float)dword_29FEC74;
                  goto LABEL_202;
                }
                if ( dword_284B960 )
                {
                  v140.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
                  v141 = (float)dword_284B960;
LABEL_202:
                  sec = v140.sec + (float)(v141 / 1000000.0);
                }
                else
                {
                  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 0.004166666883975267;
                }
                v202 = k.m128i_i32[1];
                if ( x.m128_i32[0] <= k.m128i_i32[1] )
                {
                  v198 = (RBX::Vector3 *)((char *)v2 + 720);
                  v196 = k.m128i_i32[2];
                  v184 = (RBX::Network::StreamedInRegions *)((char *)v2 + 552);
                  v181 = v180 - 1;
                  v143 = 0;
                  v199 = sec;
                  do
                  {
                    v144 = v143;
                    if ( (v143 & 1) == 0 && SLODWORD(v132) <= v196 )
                    {
                      do
                      {
                        v144 = v143;
                        if ( (v143 & 1) == 0 && SLODWORD(v131) <= v130 )
                        {
                          do
                          {
                            fromRegion[0].low.x = v131;
                            LODWORD(fromRegion[0].low.y) = x.m128_i32[0];
                            fromRegion[0].low.z = v132;
                            if ( RBX::Network::ClientReplicator::GCJob::deleteRegion(
                                   v2,
                                   (const RBX::StreamRegion::Id *)fromRegion) )
                            {
                              if ( byte_29FB450 )
                                FLog::FastLogFormatted(
                                  byte_29FB450,
                                  "Deleted region (%d,%d,%d), gcdist = %d, currentRad = %d",
                                  LODWORD(fromRegion[0].low.x),
                                  LODWORD(fromRegion[0].low.y),
                                  LODWORD(fromRegion[0].low.z),
                                  *((__int16 *)this + 334),
                                  *((_DWORD *)this + 163));
                              if ( stru_29FED58.value )
                              {
                                v145 = LODWORD(fromRegion[0].low.x) - *(_QWORD *)((char *)this + 732);
                                if ( v145 < 1 )
                                  v145 = *(_QWORD *)((char *)this + 732) - LODWORD(fromRegion[0].low.x);
                                v146 = LODWORD(fromRegion[0].low.y) - HIDWORD(*(_QWORD *)((char *)this + 732));
                                if ( v146 < 1 )
                                  v146 = HIDWORD(*(_QWORD *)((char *)this + 732)) - LODWORD(fromRegion[0].low.y);
                                v147 = LODWORD(fromRegion[0].low.z) - *((_DWORD *)this + 185);
                                if ( v147 < 1 )
                                  v147 = *((_DWORD *)this + 185) - LODWORD(fromRegion[0].low.z);
                                if ( v146 < v145 )
                                  v146 = v145;
                                if ( v147 >= v146 )
                                  v146 = v147;
                                if ( v146 <= *((_DWORD *)this + 162) )
                                {
                                  v148 = v146 - 1;
                                  *((_DWORD *)this + 162) = v148;
                                  if ( byte_29FB450 )
                                    FLog::FastLogFormatted(
                                      byte_29FB450,
                                      "Shrank current streamed in radius to %d regions due to region removal",
                                      v148);
                                }
                              }
                              else
                              {
                                v149 = *((__int16 *)this + 334);
                                if ( *((_DWORD *)this + 163) / 64 > v149 )
                                {
                                  v150 = v149 << 6;
                                  *((_DWORD *)this + 163) = v150;
                                  if ( byte_29FB450 )
                                    FLog::FastLogFormatted(
                                      byte_29FB450,
                                      "Shrank current streamed in radius to %d due to region removal",
                                      v150);
                                }
                              }
                              if ( RBX::Network::StreamedInRegions::removeStreamedInRegionNotifyEmpty(
                                     v184,
                                     (const RBX::StreamRegion::Id *)fromRegion) )
                              {
                                *((_WORD *)this + 334) = v181;
                              }
                              --*((_DWORD *)this + 161);
                              if ( v175 && !*((_BYTE *)this + 670) )
                              {
                                v151 = *((_QWORD *)this + 58);
                                v152 = *(_QWORD *)(v151 + 24);
                                v153 = Class_getDescriptorPtr(0);
                                if ( *(unsigned __int16 *)(v152 + 726) - (unsigned int)*((unsigned __int16 *)v153 + 363) > *((unsigned __int16 *)v153 + 364) )
                                  v151 = 0;
                                RBX::Network::ClientReplicator::updateMemoryStats((RBX::Network::ClientReplicator *)v151);
                                if ( *(int *)(v151 + 31168) >= 4 )
                                {
                                  *v198 = fromRegion[0].low;
                                  v143 = 1;
                                }
                              }
                            }
                            sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
                            if ( sec > v199 )
                            {
                              *v198 = fromRegion[0].low;
                              v143 = 1;
                            }
                            v2 = this;
                            if ( *((int *)this + 161) <= 0 )
                            {
                              *((_BYTE *)this + 670) = 0;
                              v143 = 1;
                            }
                            v144 = v143;
                            if ( (v143 & 1) != 0 )
                              break;
                            v154 = LODWORD(v131)++ < v130;
                          }
                          while ( v154 );
                        }
                        if ( v144 )
                          break;
                        v131 = v178;
                        v154 = LODWORD(v132)++ < v196;
                      }
                      while ( v154 );
                      v131 = v178;
                    }
                    if ( v144 )
                      break;
                    v132 = v195;
                    v154 = x.m128_i32[0] < v202;
                    x.m128_u64[0] = (unsigned int)(x.m128_i32[0] + 1);
                  }
                  while ( v154 );
                }
                v133 = 1;
                if ( *((_QWORD *)v2 + 99) != *((_QWORD *)v2 + 98) )
                {
                  v155 = *((_QWORD *)v2 + 58);
                  v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
                  v6 = instance;
                  if ( v155 )
                  {
                    v156 = *(const RBX::ServiceProvider **)(v155 + 88);
                    if ( v156 )
                    {
                      do
                      {
                        v157 = v156;
                        v156 = (const RBX::ServiceProvider *)*((_QWORD *)v156 + 11);
                      }
                      while ( v156 );
                    }
                    else
                    {
                      v157 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 58);
                    }
                    v159 = *((_QWORD *)v157 + 3);
                    v160 = Class_getDescriptorPtr(0);
                    v161 = *(unsigned __int16 *)(v159 + 726) - *((unsigned __int16 *)v160 + 363);
                    v2 = this;
                    if ( v161 <= *((unsigned __int16 *)v160 + 364) )
                    {
                      v162 = RBX::ServiceProvider::refByClass<RBX::JointsService>(v157)->px;
                      v2 = this;
                      if ( v162 )
                      {
                        *(_QWORD *)&fromRegion[0].low.x = v155;
                        *(_QWORD *)&fromRegion[0].low.z = this;
                        RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::stepDataModelJob(RBX::TaskScheduler::Job::Stats const&)::$_0>(
                          v162,
                          (const const struct __cppobj {RBX::Network::ClientReplicator *cRep;RBX::Network::ClientReplicator::GCJob *this;} *)fromRegion);
                      }
                    }
                  }
                  v163 = *((_QWORD *)v2 + 98);
                  if ( v163 != *((_QWORD *)v2 + 99) )
                  {
                    v164 = v193;
                    do
                    {
                      v165 = *(RBX::Instance **)v163;
                      v166 = *(volatile signed __int32 **)(v163 + 8);
                      if ( v166 )
                        _InterlockedAdd(v166 + 2, 1u);
                      if ( v165 )
                      {
                        v167 = *((_QWORD *)v164 + 30);
                        *((_QWORD *)v164 + 30) = v165;
                        RBX::Instance::setParentInternal(v165, 0, 0);
                        *((_QWORD *)v164 + 30) = v167;
                      }
                      if ( v166 )
                      {
                        if ( !_InterlockedSub(v166 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v166 + 16LL))(
                            v166,
                            sec);
                          if ( !_InterlockedSub(v166 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v166 + 24LL))(v166);
                        }
                      }
                      v163 += 16;
                    }
                    while ( v163 != *((_QWORD *)this + 99) );
                    for ( n = *((_QWORD *)this + 98); n != v163; v163 -= 16 )
                    {
                      v169 = *(volatile signed __int32 **)(v163 - 8);
                      if ( v169 )
                      {
                        if ( !_InterlockedSub(v169 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v169 + 16LL))(
                            v169,
                            sec);
                          if ( !_InterlockedSub(v169 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v169 + 24LL))(v169);
                        }
                      }
                    }
                    v163 = n;
                    v2 = this;
                  }
                  *((_QWORD *)v2 + 99) = v163;
                  v133 = 1;
                  if ( (_BYTE)v186 )
                    goto LABEL_183;
LABEL_250:
                  if ( byte_29FB450 && *((_BYTE *)v2 + 625) )
                    FLog::FastLog(byte_29FB450, "Player is paused, but has no streaming focus.", 0);
                  goto LABEL_192;
                }
                v5 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
                v6 = instance;
                if ( !(_BYTE)v186 )
                  goto LABEL_250;
LABEL_183:
                v134 = v133;
                *(_QWORD *)&fromRegion[0].low.x = 0x7F7FFFFF7F7FFFFFLL;
                fromRegion[0].low.z = 3.4028235e38;
                *(_QWORD *)&fromRegion[0].high.x = 0xFF7FFFFFFF7FFFFFLL;
                fromRegion[0].high.z = -3.4028235e38;
                RBX::Network::ClientReplicator::GCJob::getExtentsOfImmediateStreamedInArea(v2, fromRegion);
                if ( focusOut.translation.x < fromRegion[0].low.x
                  || focusOut.translation.y < fromRegion[0].low.y
                  || focusOut.translation.z < fromRegion[0].low.z
                  || fromRegion[0].high.x < focusOut.translation.x
                  || fromRegion[0].high.y < focusOut.translation.y
                  || fromRegion[0].high.z < focusOut.translation.z )
                {
                  *((_DWORD *)v2 + 163) = 0;
                }
                else
                {
                  v158 = 1.0;
                  switch ( RBX::Extents::closestFace(fromRegion, &focusOut.translation) )
                  {
                    case RBX::NormalId::NORM_X:
                      v158 = fromRegion[0].high.x - focusOut.translation.x;
                      break;
                    case RBX::NormalId::NORM_Y:
                      v158 = fromRegion[0].high.y - focusOut.translation.y;
                      break;
                    case RBX::NormalId::NORM_Z:
                      v158 = fromRegion[0].high.z - focusOut.translation.z;
                      break;
                    case RBX::NormalId::NORM_X_NEG:
                      v158 = focusOut.translation.x - fromRegion[0].low.x;
                      break;
                    case RBX::NormalId::NORM_Y_NEG:
                      v158 = focusOut.translation.y - fromRegion[0].low.y;
                      break;
                    case RBX::NormalId::NORM_Z_NEG:
                      v158 = focusOut.translation.z - fromRegion[0].low.z;
                      break;
                    default:
                      break;
                  }
                  v170 = (int)v158;
                  if ( *((_DWORD *)v2 + 163) != (int)v158 )
                  {
                    if ( byte_29FB450 )
                      FLog::FastLogFormatted(
                        byte_29FB450,
                        "Changed streamed in radius to %d based on server metadata",
                        v170);
                    *((_DWORD *)v2 + 163) = v170;
                    if ( !*((_BYTE *)v2 + 627) )
                    {
LABEL_189:
                      if ( *((_BYTE *)v2 + 625) )
                        goto LABEL_190;
LABEL_191:
                      v133 = v134;
LABEL_192:
                      v135 = *((__int16 *)v2 + 334);
                      v136 = (RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 58) + 328LL))(*((_QWORD *)v2 + 58));
                      if ( v136 )
                        RBX::Player::setMaxSimulationRadius(v136, (float)((float)v135 + -2.5) * 64.0);
                      RBX::Network::Replicator::updateGCStatsStep(
                        *((RBX::Network::Replicator **)v2 + 58),
                        *((_BYTE *)v2 + 624),
                        *((_DWORD *)v2 + 163) < *((_DWORD *)v2 + 164),
                        v133);
                      RBX::DataModel::scoped_write_request::~scoped_write_request(&v207);
                      v3 = category;
                      goto LABEL_195;
                    }
LABEL_190:
                    RBX::Network::ClientReplicator::GCJob::updatePauseState(v2, (RBX::Player *)v6);
                    goto LABEL_191;
                  }
                }
                if ( !*((_BYTE *)v2 + 627) )
                  goto LABEL_189;
                goto LABEL_190;
              }
LABEL_182:
              v133 = 0;
              if ( !(_BYTE)v186 )
                goto LABEL_250;
              goto LABEL_183;
            }
LABEL_98:
            if ( *((_BYTE *)v2 + 670) )
              goto LABEL_166;
            if ( dword_29FEC84 )
              goto LABEL_100;
LABEL_167:
            if ( v79 )
              goto LABEL_168;
            goto LABEL_182;
          }
          v118 = 1;
          goto LABEL_151;
        }
        *(_QWORD *)&v219.x = 0x7F7FFFFF7F7FFFFFLL;
        v219.z = 3.4028235e38;
        RBX::Player::setCharacterRegionPosition((RBX::Player *)v6, v219);
        v175 = 0;
        v79 = 0;
        if ( *((int *)v2 + 161) > 0 )
          goto LABEL_166;
        goto LABEL_98;
      }
      if ( RBX::Memory::getCategoryDeveloperTag(j) == RBX::Memory::DeveloperTag::DeveloperTag_Internal )
        break;
LABEL_43:
      ;
    }
    CategoryName = RBX::Memory::getCategoryName(j);
    dest = 0;
    v201 = 0;
    v52 = strlen(CategoryName);
    if ( v52 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v171 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
      v172 = __str.buckets_;
      if ( __str.buckets_ )
      {
        if ( __str.size_ )
        {
          v173 = __str.bucket_count_;
          v174 = __str.buckets_[__str.bucket_count_].next_;
          do
          {
            v172[v173] = (boost::unordered::detail::ptr_bucket)v174->next_;
            if ( ((__int64)v174[2].next_ & 1) != 0 )
              operator delete(v174[4].next_);
            operator delete(v174);
            --__str.size_;
            v174 = v172[v173].next_;
          }
          while ( v174 );
          v172 = __str.buckets_;
        }
        operator delete(v172);
        *(_OWORD *)&__str.max_load_ = 0;
        if ( (__s[0] & 1) == 0 )
        {
LABEL_309:
          *(_QWORD *)&fromRegion[0].low.x = &off_28793E0;
          v216[0] = off_2879408;
          std::filebuf::~filebuf((std::filebuf *)&fromRegion[0].low.z);
          std::ostream::~ostream(fromRegion, off_2879428);
          std::ios::~ios(v216);
          if ( (v203 & 1) != 0 )
            operator delete(v206);
          if ( (v209[0] & 1) != 0 )
            operator delete(v210);
          RBX::DataModel::scoped_write_request::~scoped_write_request(&v207);
          RBX::Memory::setCurrentCategory(category);
          _Unwind_Resume(v171);
        }
      }
      else if ( (__s[0] & 1) == 0 )
      {
        goto LABEL_309;
      }
      operator delete(v192);
      goto LABEL_309;
    }
    v53 = v52;
    if ( v52 >= 0x17 )
    {
      v55 = (v52 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v54 = (char *)operator new(v55);
      v201 = v54;
      *(_QWORD *)&dest = v55 | 1;
      *((_QWORD *)&dest + 1) = v53;
    }
    else
    {
      LOBYTE(dest) = 2 * v52;
      v54 = (char *)&dest + 1;
      if ( !v52 )
      {
LABEL_52:
        v54[v53] = 0;
        CategoryTotalForAllTypes = RBX::Memory::getCategoryTotalForAllTypes(j);
        std::string::basic_string(&v211, &dest);
        v213 = CategoryTotalForAllTypes;
        k = _mm_load_si128(&v211);
        v188 = v212;
        v211 = 0;
        v212 = 0;
        v189 = CategoryTotalForAllTypes;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned long>>,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,unsigned long>>(
          &__str,
          &k,
          (std::pair<const std::string,unsigned long> *)&k);
        if ( (k.m128i_i8[0] & 1) != 0 )
        {
          operator delete(v188);
          if ( (v211.m128i_i8[0] & 1) == 0 )
          {
LABEL_54:
            if ( (dest & 1) == 0 )
              goto LABEL_43;
LABEL_58:
            operator delete(v201);
            goto LABEL_43;
          }
        }
        else if ( (v211.m128i_i8[0] & 1) == 0 )
        {
          goto LABEL_54;
        }
        operator delete(v212);
        if ( (dest & 1) == 0 )
          goto LABEL_43;
        goto LABEL_58;
      }
    }
    memcpy(v54, CategoryName, v53);
    goto LABEL_52;
  }
LABEL_195:
  RBX::Memory::setCurrentCategory(v3);
  return v5;
}


// Address: 0xf97210 | Name: _ZNK3RBX7Network17StreamedInRegions32getRegionLongestStreamedDistanceERKNS_12StreamRegion2IdERS3_
int __fastcall RBX::Network::StreamedInRegions::getRegionLongestStreamedDistance(
        const RBX::Network::StreamedInRegions *this,
        const RBX::StreamRegion::Id *fromRegion,
        RBX::StreamRegion::Id *gcTargetRegion)
{
  int result; // eax
  __int64 v4; // r13
  int z; // r11d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r12
  int left_high; // r8d
  __int64 v8; // r10
  int v9; // r9d
  __int64 v10; // r14
  int v11; // ecx
  int v12; // r15d
  int v13; // esi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v16; // rsi
  std::__tree_node_base<void *> *v17; // rax
  int v18; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v20; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v22; // rbp
  std::__tree_node_base<void *> *v23; // rax
  int v24; // r8d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v26; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v27; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v28; // r9
  std::__tree_node_base<void *> *v29; // rax
  int v30; // r13d
  int v31; // edx
  int v32; // r14d
  int v33; // r11d
  int v34; // r8d
  std::__tree_node_base<void *> *v35; // rdx
  __int64 v36; // rcx
  std::__tree_node_base<void *> *v37; // rdx
  std::__tree_node_base<void *> *v38; // rdx
  int v39; // edx
  int v40; // [rsp+0h] [rbp-48h]
  int v41; // [rsp+4h] [rbp-44h]
  __int64 v43; // [rsp+10h] [rbp-38h]

  result = 0;
  if ( this->xA.__tree_.__pair3_.__value_ && this->yA.__tree_.__pair3_.__value_ && this->zA.__tree_.__pair3_.__value_ )
  {
    v4 = *(_QWORD *)&fromRegion->internalValue.x;
    z = fromRegion->internalValue.z;
    left = this->xA.__tree_.__pair1_.__value_.__left_;
    left_high = HIDWORD(this->xA.__tree_.__begin_node_[3].__left_);
    v8 = HIDWORD(this->yA.__tree_.__begin_node_[3].__left_);
    v9 = HIDWORD(this->zA.__tree_.__begin_node_[3].__left_);
    v10 = HIDWORD(*(_QWORD *)&fromRegion->internalValue.x);
    v11 = left_high - *(_QWORD *)&fromRegion->internalValue.x;
    if ( v11 < 1 )
      v11 = *(_QWORD *)&fromRegion->internalValue.x - left_high;
    v12 = v8 - v10;
    if ( (int)v8 - (int)v10 < 1 )
      v12 = v10 - v8;
    v13 = v9 - z;
    if ( v9 - z < 1 )
      v13 = z - v9;
    if ( v12 < v11 )
      v12 = v11;
    if ( v13 >= v12 )
      v12 = v13;
    p_pair1 = &this->xA.__tree_.__pair1_;
    if ( left )
    {
      v15 = this->xA.__tree_.__pair1_.__value_.__left_;
      do
      {
        v16 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v15;
        v15 = v15->__right_;
      }
      while ( v15 );
    }
    else
    {
      v16 = &this->xA.__tree_.__pair1_;
      do
      {
        v17 = (std::__tree_node_base<void *> *)v16;
        v16 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v16[2].__value_.__left_;
      }
      while ( v16->__value_.__left_ == v17 );
    }
    v18 = HIDWORD(v16[3].__value_.__left_);
    v19 = &this->yA.__tree_.__pair1_;
    v20 = this->yA.__tree_.__pair1_.__value_.__left_;
    v43 = HIDWORD(this->xA.__tree_.__begin_node_[3].__left_);
    v41 = v18;
    if ( v20 )
    {
      v21 = this->yA.__tree_.__pair1_.__value_.__left_;
      do
      {
        v22 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v21;
        v21 = v21->__right_;
      }
      while ( v21 );
    }
    else
    {
      v22 = &this->yA.__tree_.__pair1_;
      do
      {
        v23 = (std::__tree_node_base<void *> *)v22;
        v22 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v22[2].__value_.__left_;
      }
      while ( v22->__value_.__left_ == v23 );
    }
    v24 = HIDWORD(v22[3].__value_.__left_);
    v25 = this->zA.__tree_.__pair1_.__value_.__left_;
    v26 = &this->zA.__tree_.__pair1_;
    v40 = v9;
    if ( v25 )
    {
      v27 = v25;
      do
      {
        v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v27;
        v27 = v27->__right_;
      }
      while ( v27 );
    }
    else
    {
      v28 = v26;
      do
      {
        v29 = (std::__tree_node_base<void *> *)v28;
        v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v28[2].__value_.__left_;
      }
      while ( v28->__value_.__left_ == v29 );
    }
    v30 = v4 - v41;
    v31 = -v30;
    if ( -v30 < 1 )
      v31 = v30;
    v32 = v10 - v24;
    result = -v32;
    if ( -v32 < 1 )
      result = v32;
    v33 = z - HIDWORD(v28[3].__value_.__left_);
    v34 = -v33;
    if ( -v33 < 1 )
      v34 = v33;
    if ( result < v31 )
      result = v31;
    if ( v34 >= result )
      result = v34;
    if ( v12 <= result )
    {
      if ( left )
      {
        do
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          left = left->__right_;
        }
        while ( left );
      }
      else
      {
        do
        {
          v35 = (std::__tree_node_base<void *> *)p_pair1;
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1[2].__value_.__left_;
        }
        while ( p_pair1->__value_.__left_ == v35 );
      }
      v36 = HIDWORD(p_pair1[3].__value_.__left_);
      if ( v20 )
      {
        do
        {
          v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v20;
          v20 = v20->__right_;
        }
        while ( v20 );
      }
      else
      {
        do
        {
          v37 = (std::__tree_node_base<void *> *)v19;
          v19 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v19[2].__value_.__left_;
        }
        while ( v19->__value_.__left_ == v37 );
      }
      if ( v25 )
      {
        do
        {
          v26 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v25;
          v25 = v25->__right_;
        }
        while ( v25 );
      }
      else
      {
        do
        {
          v38 = (std::__tree_node_base<void *> *)v26;
          v26 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v26[2].__value_.__left_;
        }
        while ( v26->__value_.__left_ == v38 );
      }
      v39 = HIDWORD(v26[3].__value_.__left_);
      *(_QWORD *)&gcTargetRegion->internalValue.x = v36 | ((unsigned __int64)HIDWORD(v19[3].__value_.__left_) << 32);
      gcTargetRegion->internalValue.z = v39;
    }
    else
    {
      *(_QWORD *)&gcTargetRegion->internalValue.x = v43 + (v8 << 32);
      gcTargetRegion->internalValue.z = v40;
      return v12;
    }
  }
  return result;
}


// Address: 0xf976a0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob12deleteRegionERKNS_12StreamRegion2IdE
int __fastcall RBX::Network::ClientReplicator::GCJob::deleteRegion(
        RBX::Network::ClientReplicator::GCJob *this,
        const RBX::StreamRegion::Id *id)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // r14d
  int v6; // r12d
  char *v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rcx
  int z; // edx

  v2 = *((_QWORD *)this + 58);
  v3 = *(_QWORD *)(v2 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  v5 = RBX::Memory::setCurrentCategory(dword_29FEDB4);
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::erase_key(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
         id);
  if ( v6 )
  {
    if ( !*((_BYTE *)this + 624)
      && id->internalValue.x == *((_DWORD *)this + 171)
      && id->internalValue.y == *((_DWORD *)this + 172)
      && id->internalValue.z == *((_DWORD *)this + 173) )
    {
      *((_BYTE *)this + 624) = 1;
      if ( byte_29FB450 )
        FLog::FastLog(byte_29FB450, "characterOutsideStreamedArea changed to true.", 0);
    }
    v7 = (char *)operator new(0x58u);
    v8 = *((_QWORD *)this + 58);
    v9 = *(_QWORD *)&id->internalValue.x;
    z = id->internalValue.z;
    *(_OWORD *)(v7 + 8) = 0;
    *((_QWORD *)v7 + 3) = v8;
    v7[32] = 0;
    *((_QWORD *)v7 + 5) = 0;
    *(_QWORD *)v7 = off_28864E8;
    *((_QWORD *)v7 + 6) = v9;
    *((_DWORD *)v7 + 14) = z;
    *((_OWORD *)v7 + 4) = 0;
    *((_QWORD *)v7 + 10) = 0;
    RBX::Network::ClientReplicator::GCJob::gcRegion(
      this,
      id,
      (RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *)v7);
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v2 + 7976), (RBX::Network::Item *)v7);
  }
  RBX::Memory::setCurrentCategory(v5);
  return v6;
}


// Address: 0xf97820 | Name: _ZN3RBX7Network17StreamedInRegions33removeStreamedInRegionNotifyEmptyERKNS_12StreamRegion2IdE
bool __fastcall RBX::Network::StreamedInRegions::removeStreamedInRegionNotifyEmpty(
        RBX::Network::StreamedInRegions *this,
        const RBX::StreamRegion::Id *removeRegion)
{
  unsigned int v3; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  int x; // ecx
  char *i; // rbx
  int v9; // edx
  char *v10; // rdx
  std::__tree_node_base<void *> *v11; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v12; // rax
  std::__tree_node_base<void *> *v13; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_right; // rbp
  int v15; // ecx
  int v16; // edx
  std::__tree_node_base<void *> *right; // rdx
  std::__tree_node_base<void *> *v18; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rax
  std::__tree_node_base<void *> *v20; // rsi
  int *p_y; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v22; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v24; // rbx
  int v25; // ecx
  char *j; // rbp
  int v27; // edx
  char *v28; // rdx
  std::__tree_node_base<void *> *v29; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v30; // rax
  std::__tree_node_base<void *> *v31; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v32; // rbp
  int v33; // ecx
  int v34; // edx
  std::__tree_node_base<void *> *v35; // rdx
  std::__tree_node_base<void *> *v36; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v37; // rax
  std::__tree_node_base<void *> *v38; // rsi
  int *p_z; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v40; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v41; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v42; // rbp
  int v43; // ecx
  char *k; // rbx
  int v45; // edx
  char *v46; // rdx
  RBX::Network::axisReference *p_zA; // r14
  std::__tree_node_base<void *> *v48; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v49; // rax
  std::__tree_node_base<void *> *v50; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v51; // rbp
  int v52; // ecx
  int v53; // edx
  std::__tree_node_base<void *> *v54; // rdx
  std::__tree_node_base<void *> *v55; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v56; // rax
  std::__tree_node_base<void *> *v57; // rsi
  const RBX::StreamRegion::Id *__k; // [rsp+0h] [rbp-48h]
  int *__ka; // [rsp+0h] [rbp-48h]
  bool v61; // [rsp+8h] [rbp-40h]
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  RBX::Network::axisReference *p_yA; // [rsp+10h] [rbp-38h]

  v3 = RBX::Memory::setCurrentCategory(dword_29FEDB4);
  p_pair1 = &this->xA.__tree_.__pair1_;
  left = this->xA.__tree_.__pair1_.__value_.__left_;
  category = v3;
  if ( left )
  {
    v6 = &this->xA.__tree_.__pair1_;
    x = removeRegion->internalValue.x;
    for ( i = (char *)this->xA.__tree_.__pair1_.__value_.__left_; ; i = v10 )
    {
      v9 = *((_DWORD *)i + 7);
      if ( x >= v9 )
      {
        if ( v9 >= x )
          goto LABEL_11;
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(i + 8);
        v10 = (char *)*((_QWORD *)i + 1);
        if ( !v10 )
          goto LABEL_11;
      }
      else
      {
        v10 = *(char **)i;
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)i;
        if ( !*(_QWORD *)i )
        {
          v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)i;
          goto LABEL_11;
        }
      }
    }
  }
  i = (char *)&this->xA.__tree_.__pair1_;
  v6 = &this->xA.__tree_.__pair1_;
LABEL_11:
  v11 = v6->__value_.__left_;
  __k = removeRegion;
  if ( !v6->__value_.__left_ )
  {
    v11 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v11->__is_black_ + 1) = removeRegion->internalValue.x;
    LODWORD(v11[1].__left_) = 0;
    *(_OWORD *)&v11->__left_ = 0;
    v11->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)i;
    v6->__value_.__left_ = v11;
    v12 = this->xA.__tree_.__begin_node_->__left_;
    if ( v12 )
    {
      this->xA.__tree_.__begin_node_ = v12;
      v13 = v6->__value_.__left_;
    }
    else
    {
      v13 = v11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->xA.__tree_.__pair1_.__value_.__left_, v13);
    ++this->xA.__tree_.__pair3_.__value_;
    left = this->xA.__tree_.__pair1_.__value_.__left_;
  }
  --LODWORD(v11[1].__left_);
  if ( left )
  {
    p_right = &this->xA.__tree_.__pair1_;
    v15 = removeRegion->internalValue.x;
    while ( 1 )
    {
      v16 = *((_DWORD *)&left->__is_black_ + 1);
      if ( v15 >= v16 )
      {
        if ( v16 >= v15
          || (p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&left->__right_,
              (right = left->__right_) == 0) )
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          goto LABEL_26;
        }
      }
      else
      {
        right = left->__left_;
        p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
        if ( !left->__left_ )
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          goto LABEL_26;
        }
      }
      left = right;
    }
  }
  p_right = &this->xA.__tree_.__pair1_;
LABEL_26:
  if ( p_right->__value_.__left_ )
  {
    if ( SLODWORD(p_right->__value_.__left_[1].__left_) > 0 )
    {
LABEL_28:
      v61 = 0;
      goto LABEL_34;
    }
  }
  else
  {
    v18 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v18->__is_black_ + 1) = removeRegion->internalValue.x;
    LODWORD(v18[1].__left_) = 0;
    *(_OWORD *)&v18->__left_ = 0;
    v18->__parent_ = &p_pair1->__value_;
    p_right->__value_.__left_ = v18;
    v19 = this->xA.__tree_.__begin_node_->__left_;
    if ( v19 )
    {
      this->xA.__tree_.__begin_node_ = v19;
      v20 = p_right->__value_.__left_;
    }
    else
    {
      v20 = v18;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->xA.__tree_.__pair1_.__value_.__left_, v20);
    ++this->xA.__tree_.__pair3_.__value_;
    if ( SLODWORD(v18[1].__left_) > 0 )
      goto LABEL_28;
  }
  v61 = 1;
  std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::__erase_unique<int>(
    &this->xA.__tree_,
    &removeRegion->internalValue.x);
LABEL_34:
  p_y = &removeRegion->internalValue.y;
  v22 = &this->yA.__tree_.__pair1_;
  v23 = this->yA.__tree_.__pair1_.__value_.__left_;
  if ( v23 )
  {
    v24 = &this->yA.__tree_.__pair1_;
    v25 = *p_y;
    for ( j = (char *)this->yA.__tree_.__pair1_.__value_.__left_; ; j = v28 )
    {
      v27 = *((_DWORD *)j + 7);
      if ( v25 >= v27 )
      {
        if ( v27 >= v25 )
          goto LABEL_44;
        v24 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(j + 8);
        v28 = (char *)*((_QWORD *)j + 1);
        if ( !v28 )
          goto LABEL_44;
      }
      else
      {
        v28 = *(char **)j;
        v24 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)j;
        if ( !*(_QWORD *)j )
        {
          v24 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)j;
          goto LABEL_44;
        }
      }
    }
  }
  j = (char *)&this->yA.__tree_.__pair1_;
  v24 = &this->yA.__tree_.__pair1_;
LABEL_44:
  p_yA = &this->yA;
  v29 = v24->__value_.__left_;
  if ( !v24->__value_.__left_ )
  {
    v29 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v29->__is_black_ + 1) = *p_y;
    LODWORD(v29[1].__left_) = 0;
    *(_OWORD *)&v29->__left_ = 0;
    v29->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)j;
    v24->__value_.__left_ = v29;
    v30 = p_yA->__tree_.__begin_node_->__left_;
    if ( v30 )
    {
      p_yA->__tree_.__begin_node_ = v30;
      v31 = v24->__value_.__left_;
    }
    else
    {
      v31 = v29;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->yA.__tree_.__pair1_.__value_.__left_, v31);
    ++this->yA.__tree_.__pair3_.__value_;
    v23 = this->yA.__tree_.__pair1_.__value_.__left_;
    p_y = &__k->internalValue.y;
  }
  --LODWORD(v29[1].__left_);
  if ( v23 )
  {
    v32 = &this->yA.__tree_.__pair1_;
    v33 = *p_y;
    while ( 1 )
    {
      v34 = *((_DWORD *)&v23->__is_black_ + 1);
      if ( v33 >= v34 )
      {
        if ( v34 >= v33
          || (v32 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v23->__right_,
              (v35 = v23->__right_) == 0) )
        {
          v22 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v23;
          goto LABEL_59;
        }
      }
      else
      {
        v35 = v23->__left_;
        v32 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v23;
        if ( !v23->__left_ )
        {
          v22 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v23;
          v32 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v23;
          goto LABEL_59;
        }
      }
      v23 = v35;
    }
  }
  v32 = &this->yA.__tree_.__pair1_;
LABEL_59:
  if ( v32->__value_.__left_ )
  {
    if ( SLODWORD(v32->__value_.__left_[1].__left_) > 0 )
      goto LABEL_67;
    goto LABEL_66;
  }
  v36 = (std::__tree_node_base<void *> *)operator new(0x28u);
  *((_DWORD *)&v36->__is_black_ + 1) = __k->internalValue.y;
  LODWORD(v36[1].__left_) = 0;
  *(_OWORD *)&v36->__left_ = 0;
  v36->__parent_ = &v22->__value_;
  v32->__value_.__left_ = v36;
  v37 = p_yA->__tree_.__begin_node_->__left_;
  if ( v37 )
  {
    p_yA->__tree_.__begin_node_ = v37;
    v38 = v32->__value_.__left_;
  }
  else
  {
    v38 = v36;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->yA.__tree_.__pair1_.__value_.__left_, v38);
  ++this->yA.__tree_.__pair3_.__value_;
  p_y = &__k->internalValue.y;
  if ( SLODWORD(v36[1].__left_) <= 0 )
  {
LABEL_66:
    v61 = 1;
    std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::__erase_unique<int>(
      &p_yA->__tree_,
      p_y);
  }
LABEL_67:
  p_z = &__k->internalValue.z;
  v40 = &this->zA.__tree_.__pair1_;
  v41 = this->zA.__tree_.__pair1_.__value_.__left_;
  __ka = &__k->internalValue.z;
  if ( v41 )
  {
    v42 = &this->zA.__tree_.__pair1_;
    v43 = *p_z;
    for ( k = (char *)this->zA.__tree_.__pair1_.__value_.__left_; ; k = v46 )
    {
      v45 = *((_DWORD *)k + 7);
      if ( v43 >= v45 )
      {
        if ( v45 >= v43 )
          goto LABEL_77;
        v42 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(k + 8);
        v46 = (char *)*((_QWORD *)k + 1);
        if ( !v46 )
          goto LABEL_77;
      }
      else
      {
        v46 = *(char **)k;
        v42 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)k;
        if ( !*(_QWORD *)k )
        {
          v42 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)k;
          goto LABEL_77;
        }
      }
    }
  }
  k = (char *)&this->zA.__tree_.__pair1_;
  v42 = &this->zA.__tree_.__pair1_;
LABEL_77:
  p_zA = &this->zA;
  v48 = v42->__value_.__left_;
  if ( !v42->__value_.__left_ )
  {
    v48 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v48->__is_black_ + 1) = *__ka;
    LODWORD(v48[1].__left_) = 0;
    *(_OWORD *)&v48->__left_ = 0;
    v48->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)k;
    v42->__value_.__left_ = v48;
    v49 = p_zA->__tree_.__begin_node_->__left_;
    if ( v49 )
    {
      p_zA->__tree_.__begin_node_ = v49;
      v50 = v42->__value_.__left_;
    }
    else
    {
      v50 = v48;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->zA.__tree_.__pair1_.__value_.__left_, v50);
    ++this->zA.__tree_.__pair3_.__value_;
    v41 = this->zA.__tree_.__pair1_.__value_.__left_;
  }
  --LODWORD(v48[1].__left_);
  if ( v41 )
  {
    v51 = &this->zA.__tree_.__pair1_;
    v52 = *__ka;
    while ( 1 )
    {
      v53 = *((_DWORD *)&v41->__is_black_ + 1);
      if ( v52 >= v53 )
      {
        if ( v53 >= v52
          || (v51 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v41->__right_,
              (v54 = v41->__right_) == 0) )
        {
          v40 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41;
          goto LABEL_92;
        }
      }
      else
      {
        v54 = v41->__left_;
        v51 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41;
        if ( !v41->__left_ )
        {
          v40 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41;
          v51 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41;
          goto LABEL_92;
        }
      }
      v41 = v54;
    }
  }
  v51 = &this->zA.__tree_.__pair1_;
LABEL_92:
  if ( v51->__value_.__left_ )
  {
    if ( SLODWORD(v51->__value_.__left_[1].__left_) <= 0 )
    {
LABEL_99:
      v61 = 1;
      std::__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>::__erase_unique<int>(
        &this->zA.__tree_,
        __ka);
    }
  }
  else
  {
    v55 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v55->__is_black_ + 1) = *__ka;
    LODWORD(v55[1].__left_) = 0;
    *(_OWORD *)&v55->__left_ = 0;
    v55->__parent_ = &v40->__value_;
    v51->__value_.__left_ = v55;
    v56 = p_zA->__tree_.__begin_node_->__left_;
    if ( v56 )
    {
      p_zA->__tree_.__begin_node_ = v56;
      v57 = v51->__value_.__left_;
    }
    else
    {
      v57 = v55;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->zA.__tree_.__pair1_.__value_.__left_, v57);
    ++this->zA.__tree_.__pair3_.__value_;
    if ( SLODWORD(v55[1].__left_) <= 0 )
      goto LABEL_99;
  }
  RBX::Memory::setCurrentCategory(category);
  return v61;
}


// Address: 0xf97d90 | Name: _ZN3RBX7Network16ClientReplicator5GCJob17isMemoryRecoveredEv
bool __fastcall RBX::Network::ClientReplicator::GCJob::isMemoryRecovered(RBX::Network::ClientReplicator::GCJob *this)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 58);
  v2 = *(_QWORD *)(v1 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v1 = 0;
  RBX::Network::ClientReplicator::updateMemoryStats((RBX::Network::ClientReplicator *)v1);
  return *(_DWORD *)(v1 + 31168) > 3;
}


// Address: 0xf97de0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob16isTimeBudgetOverERKNS_4TimeE
bool __fastcall RBX::Network::ClientReplicator::GCJob::isTimeBudgetOver(
        RBX::Network::ClientReplicator::GCJob *this,
        const RBX::Time *targetTime)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec > targetTime->sec;
}


// Address: 0xf98000 | Name: _ZN3RBX7Network16ClientReplicator5GCJob22updateGcRegionDistanceEv
bool __fastcall RBX::Network::ClientReplicator::GCJob::updateGcRegionDistance(
        RBX::Network::ClientReplicator::GCJob *this)
{
  RBX::Network::ClientReplicator *v2; // r14
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v5; // eax
  __int16 v6; // cx
  int v7; // ecx

  if ( dword_29FEC84 )
    *((_WORD *)this + 334) = dword_29FEC84;
  if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 93) <= (double)dword_284B9F8 / 1000.0 )
    return 0;
  *((RBX::Time *)this + 93) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( *((_WORD *)this + 334) == 0x7FFF )
    return 0;
  v2 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 58);
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v2 = 0;
  if ( stru_29FED88.value && v2 && RBX::Network::ClientReplicator::hasEnoughMemoryToReceiveInstances(v2) )
  {
    v5 = *((__int16 *)this + 334);
    v6 = 0x7FFF;
    if ( *((_DWORD *)this + 165) / 64 >= v5 )
    {
      v7 = *((_DWORD *)this + 188);
      *((_DWORD *)this + 188) = v7 + 1;
      v6 = v5 + v7 + 1;
    }
    *((_WORD *)this + 334) = v6;
    return (_WORD)v5 != (unsigned __int16)v6;
  }
  else
  {
    ++*((_WORD *)this + 334);
    return 1;
  }
}


// Address: 0xf98110 | Name: _ZN3RBX7Network16ClientReplicator5GCJob35getExtentsOfImmediateStreamedInAreaERNS_7ExtentsE
void __fastcall RBX::Network::ClientReplicator::GCJob::getExtentsOfImmediateStreamedInArea(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Extents *returnExtents)
{
  int v2; // r12d
  int v3; // r15d
  int v4; // ebp
  int v5; // eax
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm5_4

  v2 = *((_DWORD *)this + 183) << qword_29FEC14;
  v3 = *((_DWORD *)this + 184) << SBYTE4(qword_29FEC14);
  v4 = *((_DWORD *)this + 185) << dword_29FEC1C;
  if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
  {
    qword_29FEDF0 = 0x100000001LL;
    dword_29FEDF8 = 1;
    __cxa_guard_release(&byte_29FEE00);
  }
  v5 = *((_DWORD *)this + 162) << 6;
  v6 = (float)(v2 + ((_DWORD)qword_29FEDF0 << qword_29FEC14)) + (float)v5;
  v7 = (float)(v3 + (HIDWORD(qword_29FEDF0) << SBYTE4(qword_29FEC14))) + (float)v5;
  v8 = (float)(v4 + (dword_29FEDF8 << dword_29FEC1C)) + (float)v5;
  returnExtents->low.x = (float)v2 - (float)v5;
  returnExtents->low.y = (float)v3 - (float)v5;
  returnExtents->low.z = (float)v4 - (float)v5;
  returnExtents->high.x = v6;
  returnExtents->high.y = v7;
  returnExtents->high.z = v8;
}


// Address: 0xf98240 | Name: _ZN3RBX7Network16ClientReplicator5GCJob42getShortestDistanceFromPointToEdgeOfExtentERNS_7ExtentsERN3G3D7Vector3E
float __fastcall RBX::Network::ClientReplicator::GCJob::getShortestDistanceFromPointToEdgeOfExtent(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Extents *extents,
        RBX::Vector3 *point)
{
  float result; // xmm0_4

  switch ( RBX::Extents::closestFace(extents, point) )
  {
    case RBX::NormalId::NORM_X:
      result = extents->high.x - point->x;
      break;
    case RBX::NormalId::NORM_Y:
      result = extents->high.y - point->y;
      break;
    case RBX::NormalId::NORM_Z:
      result = extents->high.z - point->z;
      break;
    case RBX::NormalId::NORM_X_NEG:
      result = point->x - extents->low.x;
      break;
    case RBX::NormalId::NORM_Y_NEG:
      result = point->y - extents->low.y;
      break;
    case RBX::NormalId::NORM_Z_NEG:
      result = point->z - extents->low.z;
      break;
    default:
      result = 1.0;
      break;
  }
  return result;
}


// Address: 0xf982d0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob22setMaxSimulationRadiusEf
void __fastcall RBX::Network::ClientReplicator::GCJob::setMaxSimulationRadius(
        RBX::Network::ClientReplicator::GCJob *this,
        double a2,
        float radius)
{
  RBX::Player *v3; // rax

  v3 = (RBX::Player *)(*(__int64 (__fastcall **)(_QWORD, double, float))(**((_QWORD **)this + 58) + 328LL))(
                        *((_QWORD *)this + 58),
                        a2,
                        radius);
  if ( v3 )
    RBX::Player::setMaxSimulationRadius(v3, radius);
}


// Address: 0xf98300 | Name: _ZN3RBX7Network16ClientReplicator5GCJob8gcRegionERKNS_12StreamRegion2IdEPNS2_17RegionRemovalItemE
void __fastcall RBX::Network::ClientReplicator::GCJob::gcRegion(
        RBX::Network::ClientReplicator::GCJob *this,
        const RBX::StreamRegion::Id *regionId,
        RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  int v5; // ebp
  __int64 v6; // r14
  float v7; // xmm2_4
  __m128 v8; // xmm3
  RBX::OnDemandInstance *px; // rax
  signed __int64 v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  char *v13; // rax
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *v14; // rbx
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *v15; // r12
  const RBX::Extents *FastFuzzyExtents; // rax
  boost::detail::sp_counted_base *v17; // rbp
  int px_high; // r14d
  RBX::Instance *pi_low; // rbx
  bool v20; // cc
  FLog::Channel v21; // r12
  boost::detail::sp_counted_base *v22; // rdx
  signed int pi; // r13d
  signed int v24; // r12d
  int v25; // ebp
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rsi
  RBX::Network::ClientReplicator *v28; // rbx
  __int64 v29; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance v31; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+80h] [rbp-48h]
  RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *v33; // [rsp+90h] [rbp-38h]

  memset(&v31.onDemandPtr, 0, 32);
  v32 = 0;
  v3 = regionId->internalValue.x << qword_29FEC14;
  v4 = regionId->internalValue.y << SBYTE4(qword_29FEC14);
  v31.name.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)regionId;
  v5 = regionId->internalValue.z << dword_29FEC1C;
  v33 = removeItem;
  v31.descriptor = this;
  v6 = *((_QWORD *)this + 61);
  if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
  {
    qword_29FEDF0 = 0x100000001LL;
    dword_29FEDF8 = 1;
    __cxa_guard_release(&byte_29FEE00);
  }
  v7 = (float)(v5 + (dword_29FEDF8 << dword_29FEC1C));
  v8 = _mm_cvtepi32_ps(
         _mm_unpacklo_epi32(
           _mm_cvtsi32_si128(v3 + ((_DWORD)qword_29FEDF0 << qword_29FEC14)),
           _mm_cvtsi32_si128(v4 + (HIDWORD(qword_29FEDF0) << SBYTE4(qword_29FEC14)))));
  _mm_storel_ps((double *)&v31, _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v4))));
  *(float *)&v31.weak_this_.px = (float)v5;
  _mm_storel_ps((double *)((char *)&v31.weak_this_.px + 4), v8);
  *((float *)&v31.weak_this_.pn.pi_ + 1) = v7;
  (*(void (__fastcall **)(__int64, RBX::Instance *, boost::scoped_ptr<RBX::OnDemandInstance> *))(*(_QWORD *)v6 + 120LL))(
    v6,
    &v31,
    &v31.onDemandPtr);
  px = v31.onDemandPtr.px;
  v10 = (char *)v31.ancestryChangedSignal.head.px - (char *)v31.onDemandPtr.px;
  if ( v31.ancestryChangedSignal.head.px == (rbx::signals::slot_base *)v31.onDemandPtr.px )
  {
    v11 = 0;
    if ( v10 >> 3 )
      goto LABEL_10;
LABEL_9:
    v13 = (char *)v31.descriptor + 464;
    goto LABEL_35;
  }
  v12 = v10 >> 3;
  v11 = 0;
  do
  {
    if ( *((_QWORD *)v31.onDemandPtr.px + v11) != v32 )
      break;
    ++v11;
  }
  while ( v11 < v12 );
  if ( v11 == v12 )
    goto LABEL_9;
LABEL_10:
  v31.children.object.px = (char *)v31.descriptor + 464;
  v14 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)v31.descriptor + 504);
  do
  {
    v15 = v14;
    FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(*((RBX::Primitive **)px + v11));
    RBX::StreamRegion::regionExtentsFromPrimitiveExtents((RBX::StreamRegion::IdExtents *)&v31, FastFuzzyExtents);
    *(_QWORD *)&v31.archivable = LODWORD(v31._vptr$EventSource);
    v17 = (boost::detail::sp_counted_base *)HIDWORD(v31._vptr$EventSource);
    v31.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)LODWORD(v31.weak_this_.px);
    px_high = HIDWORD(v31.weak_this_.px);
    pi_low = (RBX::Instance *)LODWORD(v31.weak_this_.pn.pi_);
    v31.guid = (RBX::Guid)HIDWORD(v31.weak_this_.pn.pi_);
    v31.xmlId.px = (std::string *)RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)v31.onDemandPtr.px + v11));
    v31.children.object.pn.pi_ = v17;
    v31.parent = pi_low;
    v20 = (int)v17 <= (int)pi_low;
    v14 = v15;
    if ( v20 )
    {
      pi = (signed int)v31.children.object.pn.pi_;
      while ( SLODWORD(v31.registry.px) > (int)v31.guid.scope.peerId.peerId )
      {
LABEL_28:
        v20 = pi++ < SLODWORD(v31.parent);
        if ( !v20 )
          goto LABEL_12;
      }
      v24 = (signed int)v31.registry.px;
      while ( *(int *)&v31.archivable > px_high )
      {
LABEL_25:
        v20 = v24++ < (signed int)v31.guid.scope.peerId.peerId;
        if ( !v20 )
          goto LABEL_28;
      }
      v25 = *(_DWORD *)&v31.archivable;
      while ( 1 )
      {
        v31._vptr$EventSource = (int (**)(void))__PAIR64__(pi, v25);
        LODWORD(v31.weak_this_.px) = v24;
        if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
               v14,
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v31).node_ )
          break;
        v20 = v25++ < px_high;
        if ( !v20 )
          goto LABEL_25;
      }
    }
    else
    {
LABEL_12:
      if ( !RBX::Network::Replicator::isInstanceAChildOfClientsCharacterModel(
              *(const RBX::Network::Replicator **)v31.children.object.px,
              (const RBX::Instance *)v31.xmlId.px) )
      {
        v21 = byte_29FB450;
        if ( byte_29FB450 )
        {
          RBX::Instance::getFullName(&v31);
          v22 = (boost::detail::sp_counted_base *)((char *)&v31._vptr$EventSource + 1);
          if ( ((__int64)v31._vptr$EventSource & 1) != 0 )
            v22 = v31.weak_this_.pn.pi_;
          FLog::FastLogFormatted(
            v21,
            "GCing instance %s as part of gcing region (%d,%d,%d), extents=(%d,%d,%d)-(%d,%d,%d)",
            (const char *)v22,
            *(_DWORD *)v31.name.h.h,
            *((_DWORD *)v31.name.h.h + 1),
            *((_DWORD *)v31.name.h.h + 2),
            *(_DWORD *)&v31.archivable,
            LODWORD(v31.children.object.pn.pi_),
            LODWORD(v31.registry.px),
            px_high,
            LODWORD(v31.parent),
            v31.guid.scope.peerId.peerId);
          if ( ((__int64)v31._vptr$EventSource & 1) != 0 )
            operator delete(v31.weak_this_.pn.pi_);
        }
        RBX::Network::ClientReplicator::GCJob::gcPartInstance(v31.descriptor, (RBX::PartInstance *)v31.xmlId.px, v33);
      }
    }
    px = v31.onDemandPtr.px;
    v26 = ((char *)v31.ancestryChangedSignal.head.px - (char *)v31.onDemandPtr.px) >> 3;
    v27 = v11 + 1;
    do
    {
      v11 = v27;
      if ( v27 >= v26 )
        break;
      ++v27;
    }
    while ( *((_QWORD *)v31.onDemandPtr.px + v11) == v32 );
  }
  while ( v26 != v11 );
  v13 = (char *)v31.children.object.px;
LABEL_35:
  v28 = *(RBX::Network::ClientReplicator **)v13;
  v29 = *(_QWORD *)(*(_QWORD *)v13 + 24LL);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v28 = 0;
  RBX::Network::ClientReplicator::streamOutTerrain(v28, (const RBX::StreamRegion::Id *)v31.name.h.h);
  if ( v31.onDemandPtr.px )
  {
    v31.ancestryChangedSignal.head.px = (rbx::signals::slot_base *)v31.onDemandPtr.px;
    operator delete(v31.onDemandPtr.px);
  }
}


// Address: 0xf98740 | Name: _ZN3RBX7Network16ClientReplicator5GCJob12insertRegionERKNS_12StreamRegion2IdEb
void __fastcall RBX::Network::ClientReplicator::GCJob::insertRegion(
        RBX::Network::ClientReplicator::GCJob *this,
        const RBX::StreamRegion::Id *id,
        bool streamed)
{
  unsigned int v4; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::emplace_return v5; // rax
  std::pair<const RBX::StreamRegion::Id,bool> args; // [rsp+8h] [rbp-30h] BYREF

  v4 = RBX::Memory::setCurrentCategory(dword_29FEDB4);
  if ( !stru_29F5548.value && streamed )
  {
    if ( *((_BYTE *)this + 624) )
    {
      if ( *((_DWORD *)this + 171) == id->internalValue.x
        && *((_DWORD *)this + 172) == id->internalValue.y
        && *((_DWORD *)this + 173) == id->internalValue.z )
      {
        *((_BYTE *)this + 624) = 0;
        if ( byte_29FB450 )
          FLog::FastLog(byte_29FB450, "characterOutsideStreamedArea changed to false.", 0);
      }
    }
  }
  args.first = *id;
  args.second = streamed;
  v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::emplace_impl<std::pair<RBX::StreamRegion::Id const,bool>>(
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
         &args.first,
         &args);
  if ( v5.second )
    RBX::Network::StreamedInRegions::addStreamedInRegion((RBX::Network::StreamedInRegions *)((char *)this + 552), id);
  else
    v5.first.node_->value_base_.data_.data_.buf[12] |= streamed;
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0xf98840 | Name: _ZN3RBX7Network17StreamedInRegions19addStreamedInRegionERKNS_12StreamRegion2IdE
void __fastcall RBX::Network::StreamedInRegions::addStreamedInRegion(
        RBX::Network::StreamedInRegions *this,
        const RBX::StreamRegion::Id *addRegion)
{
  unsigned int v3; // r14d
  char *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  int x; // eax
  int v7; // ecx
  char *v8; // rcx
  std::__tree_node_base<void *> *v9; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rax
  std::__tree_node_base<void *> *v11; // rsi
  char *v12; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // rbp
  int y; // eax
  int v15; // ecx
  char *v16; // rcx
  std::__tree_node_base<void *> *v17; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rax
  std::__tree_node_base<void *> *v19; // rsi
  char *v20; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v21; // rbp
  int z; // eax
  int v23; // ecx
  char *v24; // rcx
  std::__tree_node_base<void *> *v25; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rax
  std::__tree_node_base<void *> *v27; // rsi

  v3 = RBX::Memory::setCurrentCategory(dword_29FEDB4);
  left = (char *)this->xA.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->xA.__tree_.__pair1_;
    x = addRegion->internalValue.x;
    while ( 1 )
    {
      v7 = *((_DWORD *)left + 7);
      if ( x >= v7 )
      {
        if ( v7 >= x )
          goto LABEL_12;
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(left + 8);
        v8 = (char *)*((_QWORD *)left + 1);
        if ( !v8 )
          goto LABEL_12;
      }
      else
      {
        v8 = *(char **)left;
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
        if ( !*(_QWORD *)left )
          goto LABEL_11;
      }
      left = v8;
    }
  }
  left = (char *)&this->xA.__tree_.__pair1_;
LABEL_11:
  p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
LABEL_12:
  v9 = p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v9 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v9->__is_black_ + 1) = addRegion->internalValue.x;
    LODWORD(v9[1].__left_) = 0;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)left;
    p_pair1->__value_.__left_ = v9;
    v10 = this->xA.__tree_.__begin_node_->__left_;
    if ( v10 )
    {
      this->xA.__tree_.__begin_node_ = v10;
      v11 = p_pair1->__value_.__left_;
    }
    else
    {
      v11 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->xA.__tree_.__pair1_.__value_.__left_, v11);
    ++this->xA.__tree_.__pair3_.__value_;
  }
  ++LODWORD(v9[1].__left_);
  v12 = (char *)this->yA.__tree_.__pair1_.__value_.__left_;
  if ( v12 )
  {
    v13 = &this->yA.__tree_.__pair1_;
    y = addRegion->internalValue.y;
    while ( 1 )
    {
      v15 = *((_DWORD *)v12 + 7);
      if ( y >= v15 )
      {
        if ( v15 >= y )
          goto LABEL_28;
        v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(v12 + 8);
        v16 = (char *)*((_QWORD *)v12 + 1);
        if ( !v16 )
          goto LABEL_28;
      }
      else
      {
        v16 = *(char **)v12;
        v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12;
        if ( !*(_QWORD *)v12 )
          goto LABEL_27;
      }
      v12 = v16;
    }
  }
  v12 = (char *)&this->yA.__tree_.__pair1_;
LABEL_27:
  v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12;
LABEL_28:
  v17 = v13->__value_.__left_;
  if ( !v13->__value_.__left_ )
  {
    v17 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v17->__is_black_ + 1) = addRegion->internalValue.y;
    LODWORD(v17[1].__left_) = 0;
    *(_OWORD *)&v17->__left_ = 0;
    v17->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v12;
    v13->__value_.__left_ = v17;
    v18 = this->yA.__tree_.__begin_node_->__left_;
    if ( v18 )
    {
      this->yA.__tree_.__begin_node_ = v18;
      v19 = v13->__value_.__left_;
    }
    else
    {
      v19 = v17;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->yA.__tree_.__pair1_.__value_.__left_, v19);
    ++this->yA.__tree_.__pair3_.__value_;
  }
  ++LODWORD(v17[1].__left_);
  v20 = (char *)this->zA.__tree_.__pair1_.__value_.__left_;
  if ( v20 )
  {
    v21 = &this->zA.__tree_.__pair1_;
    z = addRegion->internalValue.z;
    while ( 1 )
    {
      v23 = *((_DWORD *)v20 + 7);
      if ( z >= v23 )
      {
        if ( v23 >= z )
          goto LABEL_44;
        v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(v20 + 8);
        v24 = (char *)*((_QWORD *)v20 + 1);
        if ( !v24 )
          goto LABEL_44;
      }
      else
      {
        v24 = *(char **)v20;
        v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v20;
        if ( !*(_QWORD *)v20 )
          goto LABEL_43;
      }
      v20 = v24;
    }
  }
  v20 = (char *)&this->zA.__tree_.__pair1_;
LABEL_43:
  v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v20;
LABEL_44:
  v25 = v21->__value_.__left_;
  if ( !v21->__value_.__left_ )
  {
    v25 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v25->__is_black_ + 1) = addRegion->internalValue.z;
    LODWORD(v25[1].__left_) = 0;
    *(_OWORD *)&v25->__left_ = 0;
    v25->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v20;
    v21->__value_.__left_ = v25;
    v26 = this->zA.__tree_.__begin_node_->__left_;
    if ( v26 )
    {
      this->zA.__tree_.__begin_node_ = v26;
      v27 = v21->__value_.__left_;
    }
    else
    {
      v27 = v25;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(this->zA.__tree_.__pair1_.__value_.__left_, v27);
    ++this->zA.__tree_.__pair3_.__value_;
  }
  ++LODWORD(v25[1].__left_);
  RBX::Memory::setCurrentCategory(v3);
}


// Address: 0xf98ae0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob26setServerStreamingMetadataERNS_12StreamRegion2IdERi
void __fastcall RBX::Network::ClientReplicator::GCJob::setServerStreamingMetadata(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::StreamRegion::Id *serverStreamCenter,
        int *serverCompletedRadius)
{
  int z; // r9d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  int v7; // eax
  unsigned __int64 v8; // r8
  int v9; // ecx
  int v10; // esi
  int v11; // eax
  int v12; // r9d
  int v13; // esi
  int v14; // edx
  char v15; // cl

  z = serverStreamCenter->internalValue.z;
  *((_DWORD *)this + 185) = z;
  v4 = *(_QWORD *)&serverStreamCenter->internalValue.x;
  *(_QWORD *)((char *)this + 732) = *(_QWORD *)&serverStreamCenter->internalValue.x;
  v5 = *(_QWORD *)((char *)this + 684);
  v6 = HIDWORD(v4);
  v7 = v4 - v5;
  v8 = HIDWORD(v5);
  v9 = -v7;
  if ( -v7 < 1 )
    v9 = v7;
  v10 = v6 - v8;
  v11 = -v10;
  if ( -v10 < 1 )
    v11 = v10;
  v12 = z - *((_DWORD *)this + 173);
  v13 = -v12;
  if ( -v12 < 1 )
    v13 = v12;
  v14 = *serverCompletedRadius;
  if ( v11 < v9 )
    v11 = v9;
  v15 = *((_BYTE *)this + 624);
  if ( v13 >= v11 )
    v11 = v13;
  *((_BYTE *)this + 624) = v11 > v14;
  *((_DWORD *)this + 162) = v14;
  if ( v15 && byte_29FB450 && v11 <= v14 )
    FLog::FastLog(byte_29FB450, "characterOutsideStreamedArea changed to false.", 0);
}


// Address: 0xf98b80 | Name: _ZN3RBX7Network16ClientReplicator5GCJob19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall RBX::Network::ClientReplicator::GCJob::onPrimitiveMovement(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::PartInstance *v3; // rax
  int y; // r13d
  int v5; // ecx
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  float v7; // xmm0_4
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  int v10; // r12d
  __m128 v11; // xmm1
  int v12; // ebx
  __m128 v13; // xmm1
  int z; // eax
  int v15; // ebp
  bool v16; // cc
  int v17; // ebx
  volatile signed __int32 *v18; // rbx
  RBX::StreamRegion::Id v19; // [rsp+0h] [rbp-88h] BYREF
  RBX::StreamRegion::IdExtents newExtents; // [rsp+10h] [rbp-78h] BYREF
  float x; // [rsp+2Ch] [rbp-5Ch]
  RBX::PartInstance *v22; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-50h]
  RBX::StreamRegion::IdExtents oldExtents; // [rsp+40h] [rbp-48h] BYREF

  memset(&oldExtents, 0, sizeof(oldExtents));
  memset(&newExtents, 0, sizeof(newExtents));
  if ( RBX::StreamRegion::coarseMovementCausesStreamRegionChange(info, &oldExtents, &newExtents) )
  {
    v3 = RBX::PartInstance::fromPrimitive(p);
    RBX::shared_from<RBX::PartInstance>(&v22, v3);
    y = newExtents.low.internalValue.y;
    v5 = newExtents.high.internalValue.y;
    if ( newExtents.low.internalValue.y <= newExtents.high.internalValue.y )
    {
      z = newExtents.high.internalValue.z;
      while ( 1 )
      {
        v17 = newExtents.low.internalValue.z;
        if ( newExtents.low.internalValue.z <= z )
          break;
LABEL_12:
        v16 = y++ < v5;
        if ( !v16 )
          goto LABEL_3;
      }
      while ( 1 )
      {
        v15 = newExtents.low.internalValue.x;
        if ( newExtents.low.internalValue.x <= newExtents.high.internalValue.x )
          break;
LABEL_9:
        v16 = v17++ < z;
        if ( !v16 )
        {
          v5 = newExtents.high.internalValue.y;
          goto LABEL_12;
        }
      }
      while ( 1 )
      {
        v19.internalValue.x = v15;
        v19.internalValue.y = y;
        v19.internalValue.z = v17;
        if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,bool>>,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,bool> >,RBX::StreamRegion::Id,bool,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 504),
               &v19).node_ )
          break;
        v16 = v15++ < newExtents.high.internalValue.x;
        if ( !v16 )
        {
          z = newExtents.high.internalValue.z;
          goto LABEL_9;
        }
      }
    }
    else
    {
LABEL_3:
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v22);
      v7 = CoordinateFrame->translation.x;
      x = CoordinateFrame->translation.y;
      v8.m128_f32[0] = floorf(v7);
      v9 = _mm_cmple_ss((__m128)0LL, v8);
      v10 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v9, (__m128)0xBF000000).m128_u32[0] | v9.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(x);
      v11 = _mm_cmple_ss((__m128)0LL, v8);
      v12 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(CoordinateFrame->translation.z);
      v13 = _mm_cmple_ss((__m128)0LL, v8);
      v19.internalValue.y = v12 >> SBYTE4(qword_29FEC14);
      v19.internalValue.x = v10 >> qword_29FEC14;
      v19.internalValue.z = (int)(float)(COERCE_FLOAT(
                                           _mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0]
                                         | v13.m128_i32[0] & 0x3F000000)
                                       + v8.m128_f32[0]) >> dword_29FEC1C;
      RBX::Network::ClientReplicator::GCJob::insertRegion(this, &v19, 0);
    }
    v18 = v23;
    if ( v23 && !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
}


// Address: 0xf98df0 | Name: _ZThn480_N3RBX7Network16ClientReplicator5GCJob19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall `non-virtual thunk to'RBX::Network::ClientReplicator::GCJob::onPrimitiveMovement(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::Network::ClientReplicator::GCJob::onPrimitiveMovement(
    (RBX::Network::ClientReplicator::GCJob *)((char *)this - 480),
    p,
    info);
}


// Address: 0xf98e00 | Name: _ZN3RBX7Network16ClientReplicator5GCJob14gcPartInstanceEPNS_12PartInstanceEPNS2_17RegionRemovalItemE
void __fastcall RBX::Network::ClientReplicator::GCJob::gcPartInstance(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::PartInstance *part,
        RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem)
{
  boost::shared_ptr<RBX::PartInstance> *v4; // rax
  boost::shared_ptr<RBX::PartInstance> v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v7; // kr00_16
  RBX::Guid *v8; // rbx
  RBX::Guid *v9; // r14
  char v10; // bp
  boost::detail::sp_counted_base *v11; // rbx
  bool v12; // zf
  RBX::Instance *v13; // rbp
  RBX::Network::ClientReplicator *v14; // rbx
  __int64 v15; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::PartInstance> v17; // [rsp+0h] [rbp-58h] BYREF
  RBX::Guid other; // [rsp+18h] [rbp-40h] BYREF
  RBX::Instance *instance; // [rsp+20h] [rbp-38h]

  RBX::shared_from<RBX::PartInstance>(&v17.px, part);
  v4 = (boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 99);
  if ( (unsigned __int64)v4 >= *((_QWORD *)this + 100) )
  {
    std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance>>(
      (RBX::Network::ClientReplicator::GCJob *)((char *)this + 784),
      &v17);
  }
  else
  {
    v4->pn.pi_ = 0;
    v5 = v17;
    v17.pn.pi_ = 0;
    *v4 = v5;
    v17.px = 0;
    *((_QWORD *)this + 99) = v4 + 1;
  }
  pi = v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  instance = part;
  RBX::shared_from<RBX::PartInstance>(&v17.px, part);
  v7 = v17;
  v17 = 0;
  other = v7.px->guid;
  v8 = (RBX::Guid *)*((_QWORD *)removeItem + 8);
  v9 = (RBX::Guid *)*((_QWORD *)removeItem + 9);
  if ( v8 == v9 )
    goto LABEL_15;
  while ( !RBX::Guid::operator==(v8, &other) )
  {
    if ( v9 == ++v8 )
    {
      v8 = v9;
      break;
    }
  }
  if ( v8 == *((RBX::Guid **)removeItem + 9) )
  {
LABEL_15:
    if ( v8 == *((RBX::Guid **)removeItem + 10) )
    {
      v10 = 1;
      std::vector<RBX::Guid>::__push_back_slow_path<RBX::Guid const&>(
        (RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *)((char *)removeItem + 64),
        &other);
      if ( !v7.pn.pi_ )
        goto LABEL_22;
    }
    else
    {
      *v8 = other;
      *((_QWORD *)removeItem + 9) += 8LL;
      v10 = 1;
      if ( !v7.pn.pi_ )
        goto LABEL_22;
    }
  }
  else
  {
    v10 = 0;
    if ( !v7.pn.pi_ )
      goto LABEL_22;
  }
  if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 2))(v7.pn.pi_);
    if ( !_InterlockedSub(&v7.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 3))(v7.pn.pi_);
  }
LABEL_22:
  v11 = v17.pn.pi_;
  if ( v17.pn.pi_ )
  {
    if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = v10 == 0;
  v13 = instance;
  if ( !v12 )
  {
    v17.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)removeItem;
    RBX::Instance::visitDescendants<RBX::Network::ClientReplicator::GCJob::gcPartInstance(RBX::PartInstance *,RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *)::$_1>(
      instance,
      (const const struct __cppobj {RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *removeItem;} *)&v17);
    v14 = (RBX::Network::ClientReplicator *)*((_QWORD *)this + 58);
    v15 = *((_QWORD *)v14 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v14 = 0;
    RBX::Network::ClientReplicator::streamOutInstance(v14, v13, 0);
  }
}


// Address: 0xf992a0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob13render3dAdornEPNS_5AdornE
void __fastcall RBX::Network::ClientReplicator::GCJob::render3dAdorn(
        RBX::Network::ClientReplicator::GCJob *this,
        RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  _BYTE *v3; // rbp
  const G3D::Color3 *v4; // rax
  double v5; // xmm0_8
  const RBX::Player *v6; // rax
  RBX::Instance *v7; // rbx
  const RBX::DataModel *v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  int v11; // r13d
  const G3D::Color3 *v12; // rax
  const G3D::Color3 *v13; // rax
  int v14; // eax
  const G3D::Color3 *v15; // rax
  float b; // r14d
  float r; // ebp
  float g; // ebx
  const G3D::Color3 *v19; // rax
  const G3D::Color3 *v20; // rax
  unsigned int v21; // r15d
  unsigned int v22; // ebp
  int v23; // r14d
  int v24; // r8d
  const G3D::Color3 *v25; // rax
  RBX::Player *v26; // rbx
  const G3D::Color3 *v27; // rax
  const G3D::Color3 *v28; // rax
  __int64 v29; // rdx
  const char *v30; // rdx
  char v31; // bp
  const G3D::Color3 *v32; // rax
  const G3D::Color3 *v33; // rax
  double v34; // xmm0_8
  volatile signed __int32 *max; // rbp
  volatile signed __int32 *v36; // rbp
  __int64 *i; // r14
  __int64 v38; // rbp
  int v39; // eax
  int v40; // ebx
  int v41; // ecx
  int v42; // edx
  float v43; // xmm1_4
  RBX::Color4 outline; // [rsp+0h] [rbp-158h] BYREF
  RBX::AABox rotation; // [rsp+10h] [rbp-148h] BYREF
  RBX::Rect2D clippingRect; // [rsp+30h] [rbp-128h] BYREF
  RBX::Rotation2D color; // [rsp+40h] [rbp-118h] BYREF
  RBX::Adorn *v48; // [rsp+60h] [rbp-F8h]
  RBX::Color4 availableSpace; // [rsp+68h] [rbp-F0h] BYREF
  RBX::Vector2 position[2]; // [rsp+78h] [rbp-E0h] BYREF
  float v51; // [rsp+8Ch] [rbp-CCh]
  float v52; // [rsp+90h] [rbp-C8h]
  float v53; // [rsp+94h] [rbp-C4h]
  float v54; // [rsp+98h] [rbp-C0h]
  int v55; // [rsp+9Ch] [rbp-BCh]
  RBX::CoordinateFrame focusOut; // [rsp+A0h] [rbp-B8h] BYREF
  RBX::Vector2 v57[2]; // [rsp+D0h] [rbp-88h] BYREF
  float v58; // [rsp+E4h] [rbp-74h]
  RBX::Player *v59; // [rsp+E8h] [rbp-70h]
  __m128 v60; // [rsp+F0h] [rbp-68h]
  __m128 v61; // [rsp+100h] [rbp-58h]
  RBX::Vector2 v62; // [rsp+118h] [rbp-40h] BYREF
  RBX::Vector2 v63; // [rsp+120h] [rbp-38h] BYREF

  v48 = adorn;
  if ( !*((_QWORD *)this + 58) )
    goto LABEL_49;
  *(_QWORD *)&focusOut.rotation.elt[1][1] = operator new(0x20u);
  *(_OWORD *)&focusOut.rotation.elt[0][0] = *(_OWORD *)&stru_3EB180.vtable;
  strcpy(*(char **)&focusOut.rotation.elt[1][1], "Streaming Enabled Debugger: ");
  position[0] = (RBX::Vector2)0x4248000041200000LL;
  color.angle = (RBX::RotationAngle)*G3D::Color3::green();
  color.center.x = 1.0;
  v2 = G3D::Color3::black();
  outline.r = v2->r;
  outline.g = v2->g;
  outline.b = v2->b;
  outline.a = 1.0;
  _mm_storel_ps((double *)&availableSpace.r, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&rotation.lo.x = xmmword_3E4990;
  rotation.hi.y = 0.0;
  RBX::Adorn::drawFont2D(
    v48,
    (const std::string *)&focusOut,
    position,
    8.0,
    1,
    (const RBX::Color4 *)&color,
    &outline,
    RBX::Text::Font::FONT_LEGACY,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    (const RBX::Vector2 *)&availableSpace,
    &clippingRect,
    (const RBX::Rotation2D *)&rotation,
    1);
  if ( (LOBYTE(focusOut.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&focusOut.rotation.elt[1][1]);
  v3 = operator new(0x130u);
  *(_QWORD *)&focusOut.rotation.elt[1][1] = v3;
  *(_OWORD *)&focusOut.rotation.elt[0][0] = xmmword_3E88D0;
  memcpy(
    v3,
    "Highlighted Space : Last Known Server Streaming Center\n"
    "Blue Star : Regions Streamed In outside of Min Guaranteed Region\n"
    "Colored Box: Minimum Guaranteed Streamed In Area : Red (< StreamingMinRadius), Yellow (>= StreamingMinRadius and < S"
    "treamingTargetRadius), Green (> StreamingTargetRadius) ",
    0x123u);
  v3[291] = 0;
  position[0] = (RBX::Vector2)0x4284000041200000LL;
  color.angle = (RBX::RotationAngle)*G3D::Color3::yellow();
  color.center.x = 1.0;
  v4 = G3D::Color3::black();
  outline.r = v4->r;
  outline.g = v4->g;
  outline.b = v4->b;
  outline.a = 1.0;
  _mm_storel_ps((double *)&availableSpace.r, (__m128)0LL);
  clippingRect = (RBX::Rect2D)xmmword_3E7230;
  *(_OWORD *)&rotation.lo.x = xmmword_3E4990;
  rotation.hi.y = 0.0;
  *(RBX::Vector2 *)&v5 = RBX::Adorn::drawFont2D(
                           v48,
                           (const std::string *)&focusOut,
                           position,
                           8.0,
                           1,
                           (const RBX::Color4 *)&color,
                           &outline,
                           RBX::Text::Font::FONT_LEGACY,
                           RBX::Text::XAlign::XALIGN_LEFT,
                           RBX::Text::YAlign::YALIGN_TOP,
                           (const RBX::Vector2 *)&availableSpace,
                           &clippingRect,
                           (const RBX::Rotation2D *)&rotation,
                           1);
  if ( (LOBYTE(focusOut.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&focusOut.rotation.elt[1][1]);
  v6 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD, double))(**((_QWORD **)this + 58) + 328LL))(
                              *((_QWORD *)this + 58),
                              v5);
  if ( !v6 )
  {
LABEL_49:
    if ( !*((_QWORD *)this + 65) )
      return;
    goto LABEL_50;
  }
  v7 = (RBX::Instance *)v6;
  *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
  focusOut.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
  focusOut.translation.z = 0.0;
  if ( RBX::Player::getReplicationFocusCFrame2(v6, &focusOut) )
  {
    v8 = RBX::DataModel::get(v7);
    v9 = 0;
    if ( v8 )
    {
      v10 = *((_QWORD *)v8 + 99);
      v11 = 0;
      if ( v10 )
      {
        v9 = *(_DWORD *)(v10 + 1068);
        v11 = *(_DWORD *)(v10 + 1072);
      }
    }
    else
    {
      v11 = 0;
    }
    v14 = *((_DWORD *)this + 163);
    v59 = (RBX::Player *)v7;
    v55 = v9;
    v54 = focusOut.translation.x + (float)v14;
    v53 = focusOut.translation.y + (float)v14;
    v61.m128_f32[0] = focusOut.translation.z + (float)v14;
    v60.m128_f32[0] = focusOut.translation.x - (float)v14;
    v52 = focusOut.translation.y - (float)v14;
    v51 = focusOut.translation.z - (float)v14;
    if ( v14 >= v11 )
    {
      if ( v14 >= v9 )
        v15 = G3D::Color3::green();
      else
        v15 = G3D::Color3::yellow();
    }
    else
    {
      v15 = G3D::Color3::red();
    }
    b = v15->b;
    r = v15->r;
    g = v15->g;
    LODWORD(rotation.lo.x) = v60.m128_i32[0];
    rotation.lo.y = v52;
    rotation.lo.z = v51;
    rotation.hi.x = v54;
    rotation.hi.y = v53;
    LODWORD(rotation.hi.z) = v61.m128_i32[0];
    color.angle.value = r;
    color.angle.sin = g;
    color.angle.cos = b;
    color.center.x = 0.5;
    RBX::DrawAdorn::outlineBox(v48, &rotation, (const RBX::Color4 *)&color);
    RBX::format(
      (RBX *)&rotation,
      "Replication Focus Position: x: %.2f y: %.2f z : %.2f\nLast Known Server Stream Center : x: %.0f  y: %.0f z: %.0f",
      focusOut.translation.x,
      focusOut.translation.y,
      focusOut.translation.z,
      (float)((float)((float)*((int *)this + 183) + 0.5) * 64.0),
      (float)((float)((float)*((int *)this + 184) + 0.5) * 64.0),
      (float)((float)((float)*((int *)this + 185) + 0.5) * 64.0));
    *(_QWORD *)&availableSpace.r = 0x42D4000041200000LL;
    v19 = G3D::Color3::green();
    v52 = r;
    outline.r = v19->r;
    outline.g = v19->g;
    outline.b = v19->b;
    outline.a = 1.0;
    v20 = G3D::Color3::black();
    clippingRect.min.x = v20->r;
    clippingRect.min.y = v20->g;
    clippingRect.max.x = v20->b;
    clippingRect.max.y = 1.0;
    _mm_storel_ps((double *)v57, (__m128)0LL);
    *(_OWORD *)&position[0].x = xmmword_3E7230;
    *(_OWORD *)&color.angle.value = xmmword_3E4990;
    color.center.y = 0.0;
    RBX::Adorn::drawFont2D(
      v48,
      (const std::string *)&rotation,
      (const RBX::Vector2 *)&availableSpace,
      8.0,
      1,
      &outline,
      (const RBX::Color4 *)&clippingRect,
      RBX::Text::Font::FONT_LEGACY,
      RBX::Text::XAlign::XALIGN_LEFT,
      RBX::Text::YAlign::YALIGN_TOP,
      v57,
      (const RBX::Rect2D *)position,
      &color,
      1);
    v58 = g;
    v51 = b;
    if ( (LOBYTE(rotation.lo.x) & 1) != 0 )
      operator delete(*(void **)&rotation.hi.y);
    v21 = *((_DWORD *)this + 183) << qword_29FEC14;
    v22 = *((_DWORD *)this + 184) << SBYTE4(qword_29FEC14);
    v23 = *((_DWORD *)this + 185) << dword_29FEC1C;
    if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
    {
      qword_29FEDF0 = 0x100000001LL;
      dword_29FEDF8 = 1;
      __cxa_guard_release(&byte_29FEE00);
    }
    v54 = (float)v23;
    v61 = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v21), _mm_cvtsi32_si128(v22)));
    v53 = (float)(v23 + (dword_29FEDF8 << dword_29FEC1C));
    v60 = _mm_cvtepi32_ps(
            _mm_unpacklo_epi32(
              _mm_cvtsi32_si128(v21 + ((_DWORD)qword_29FEDF0 << qword_29FEC14)),
              _mm_cvtsi32_si128(v22 + (HIDWORD(qword_29FEDF0) << SBYTE4(qword_29FEC14)))));
    color.angle = (RBX::RotationAngle)*G3D::Color3::white();
    color.center.x = 0.075000003;
    _mm_storel_ps((double *)&rotation.lo.x, v61);
    rotation.lo.z = v54;
    _mm_storel_ps((double *)&rotation.hi.x, v60);
    rotation.hi.z = v53;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::AABox *, RBX::Rotation2D *))(*(_QWORD *)v48 + 184LL))(
      v48,
      &rotation,
      &color);
    v24 = *((_DWORD *)this + 166);
    if ( v24 <= 0 )
      RBX::format((RBX *)&rotation, "Streaming Radius : Min : %d Target : %d", v11, v55);
    else
      RBX::format((RBX *)&rotation, "Streaming Radius : Min : %d Target : %d  Pause buffer: %d", v11, v55, v24);
    *(_QWORD *)&availableSpace.r = 0x4302000041200000LL;
    v25 = G3D::Color3::green();
    v26 = v59;
    outline.r = v25->r;
    outline.g = v25->g;
    outline.b = v25->b;
    outline.a = 1.0;
    v27 = G3D::Color3::black();
    clippingRect.min.x = v27->r;
    clippingRect.min.y = v27->g;
    clippingRect.max.x = v27->b;
    clippingRect.max.y = 1.0;
    _mm_storel_ps((double *)v57, (__m128)0LL);
    *(_OWORD *)&position[0].x = xmmword_3E7230;
    *(_OWORD *)&color.angle.value = xmmword_3E4990;
    color.center.y = 0.0;
    RBX::Adorn::drawFont2D(
      v48,
      (const std::string *)&rotation,
      (const RBX::Vector2 *)&availableSpace,
      8.0,
      1,
      &outline,
      (const RBX::Color4 *)&clippingRect,
      RBX::Text::Font::FONT_LEGACY,
      RBX::Text::XAlign::XALIGN_LEFT,
      RBX::Text::YAlign::YALIGN_TOP,
      v57,
      (const RBX::Rect2D *)position,
      &color,
      1);
    if ( (LOBYTE(rotation.lo.x) & 1) != 0 )
      operator delete(*(void **)&rotation.hi.y);
    RBX::format(
      (RBX *)&rotation,
      "Current Streamed In Radius (Could be over target radius) : %d",
      *((_DWORD *)this + 163));
    *(_QWORD *)&availableSpace.r = 0x430E000041200000LL;
    outline.r = v52;
    outline.g = v58;
    outline.b = v51;
    outline.a = 1.0;
    v28 = G3D::Color3::black();
    clippingRect.min.x = v28->r;
    clippingRect.min.y = v28->g;
    clippingRect.max.x = v28->b;
    clippingRect.max.y = 1.0;
    _mm_storel_ps((double *)v57, (__m128)0LL);
    *(_OWORD *)&position[0].x = xmmword_3E7230;
    *(_OWORD *)&color.angle.value = xmmword_3E4990;
    color.center.y = 0.0;
    RBX::Adorn::drawFont2D(
      v48,
      (const std::string *)&rotation,
      (const RBX::Vector2 *)&availableSpace,
      8.0,
      1,
      &outline,
      (const RBX::Color4 *)&clippingRect,
      RBX::Text::Font::FONT_LEGACY,
      RBX::Text::XAlign::XALIGN_LEFT,
      RBX::Text::YAlign::YALIGN_TOP,
      v57,
      (const RBX::Rect2D *)position,
      &color,
      1);
    if ( (LOBYTE(rotation.lo.x) & 1) != 0 )
      operator delete(*(void **)&rotation.hi.y);
    if ( stru_2A2C850.value )
    {
      RBX::Player::getReplicationFocus(v26);
      if ( *(_QWORD *)&outline.r )
      {
        RBX::Player::getReplicationFocus(v26);
        v29 = *(_QWORD *)(*(_QWORD *)&clippingRect.min + 64LL);
        if ( (*(_BYTE *)v29 & 1) != 0 )
          v30 = *(const char **)(v29 + 16);
        else
          v30 = (const char *)(v29 + 1);
        v31 = 1;
      }
      else
      {
        v30 = "nil";
        v31 = 0;
      }
      RBX::format((RBX *)&rotation, "Current Replication Focus (if known on client) : %s", v30);
      v63 = (RBX::Vector2)0x431E000041200000LL;
      v32 = G3D::Color3::white();
      position[0].x = v32->r;
      position[0].y = v32->g;
      position[1].x = v32->b;
      position[1].y = 1.0;
      v33 = G3D::Color3::black();
      availableSpace.r = v33->r;
      availableSpace.g = v33->g;
      availableSpace.b = v33->b;
      availableSpace.a = 1.0;
      _mm_storel_ps((double *)&v62, (__m128)0LL);
      *(_OWORD *)&v57[0].x = xmmword_3E7230;
      *(_OWORD *)&color.angle.value = xmmword_3E4990;
      color.center.y = 0.0;
      *(RBX::Vector2 *)&v34 = RBX::Adorn::drawFont2D(
                                v48,
                                (const std::string *)&rotation,
                                &v63,
                                8.0,
                                1,
                                (const RBX::Color4 *)position,
                                &availableSpace,
                                RBX::Text::Font::FONT_LEGACY,
                                RBX::Text::XAlign::XALIGN_LEFT,
                                RBX::Text::YAlign::YALIGN_TOP,
                                &v62,
                                (const RBX::Rect2D *)v57,
                                &color,
                                1);
      if ( (LOBYTE(rotation.lo.x) & 1) != 0 )
        operator delete(*(void **)&rotation.hi.y);
      if ( v31 )
      {
        max = (volatile signed __int32 *)clippingRect.max;
        if ( clippingRect.max )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&clippingRect.max + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)max + 16LL))(max, v34);
            if ( !_InterlockedSub(max + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)max + 24LL))(max);
          }
        }
      }
      v36 = *(volatile signed __int32 **)&outline.b;
      if ( *(_QWORD *)&outline.b )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&outline.b + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v36 + 16LL))(v36, v34);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
    }
    goto LABEL_49;
  }
  if ( !stru_2A2C850.value )
    goto LABEL_49;
  RBX::format(
    (RBX *)&rotation,
    "The specified replication focus has not been streamed in to the client. This may cause streaming to function incorrectly.");
  *(_QWORD *)&availableSpace.r = 0x42D4000041200000LL;
  v12 = G3D::Color3::red();
  outline.r = v12->r;
  outline.g = v12->g;
  outline.b = v12->b;
  outline.a = 1.0;
  v13 = G3D::Color3::black();
  clippingRect.min.x = v13->r;
  clippingRect.min.y = v13->g;
  clippingRect.max.x = v13->b;
  clippingRect.max.y = 1.0;
  _mm_storel_ps((double *)v57, (__m128)0LL);
  *(_OWORD *)&position[0].x = xmmword_3E7230;
  *(_OWORD *)&color.angle.value = xmmword_3E4990;
  color.center.y = 0.0;
  RBX::Adorn::drawFont2D(
    v48,
    (const std::string *)&rotation,
    (const RBX::Vector2 *)&availableSpace,
    8.0,
    1,
    &outline,
    (const RBX::Color4 *)&clippingRect,
    RBX::Text::Font::FONT_LEGACY,
    RBX::Text::XAlign::XALIGN_LEFT,
    RBX::Text::YAlign::YALIGN_TOP,
    v57,
    (const RBX::Rect2D *)position,
    &color,
    1);
  if ( (LOBYTE(rotation.lo.x) & 1) == 0 )
    goto LABEL_49;
  operator delete(*(void **)&rotation.hi.y);
  if ( !*((_QWORD *)this + 65) )
    return;
LABEL_50:
  for ( i = *(__int64 **)(*((_QWORD *)this + 68) + 8LL * *((_QWORD *)this + 64)); i; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 28) )
    {
      v38 = i[2];
      v39 = *((_DWORD *)i + 6);
      v40 = v38 - *(_QWORD *)((char *)this + 732);
      if ( v40 < 1 )
        v40 = *(_QWORD *)((char *)this + 732) - v38;
      v41 = HIDWORD(v38) - HIDWORD(*(_QWORD *)((char *)this + 732));
      if ( v41 < 1 )
        v41 = HIDWORD(*(_QWORD *)((char *)this + 732)) - HIDWORD(v38);
      v42 = v39 - *((_DWORD *)this + 185);
      if ( v42 < 1 )
        v42 = *((_DWORD *)this + 185) - v39;
      if ( v41 < v40 )
        v41 = v40;
      if ( v42 >= v41 )
        v41 = v42;
      if ( v41 > *((_DWORD *)this + 163) )
      {
        v43 = (float)((float)*((int *)i + 5) + 0.5) * 64.0;
        outline.r = (float)((float)(int)v38 + 0.5) * 64.0;
        outline.g = v43;
        outline.b = (float)((float)v39 + 0.5) * 64.0;
        *(G3D::Color3 *)&focusOut.rotation.elt[0][0] = *G3D::Color3::blue();
        focusOut.rotation.elt[1][0] = 1.0;
        rotation.lo = (G3D::Vector3)*G3D::Color3::blue();
        rotation.hi.x = 1.0;
        color.angle = (RBX::RotationAngle)*G3D::Color3::blue();
        color.center.x = 1.0;
        RBX::DrawAdorn::star(
          v48,
          (const RBX::Vector3 *)&outline,
          1.0,
          (const RBX::Color4 *)&focusOut,
          (const RBX::Color4 *)&rotation,
          (const RBX::Color4 *)&color);
      }
    }
  }
}


// Address: 0xf9a240 | Name: _ZN3RBX7Network16ClientReplicator5GCJob23updateMaxRegionDistanceEv
bool __fastcall RBX::Network::ClientReplicator::GCJob::updateMaxRegionDistance(
        RBX::Network::ClientReplicator::GCJob *this)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 58);
  v2 = *(_QWORD *)(v1 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v1 = 0;
  return *(int *)(v1 + 31168) > 0 && RBX::Network::ClientReplicator::GCJob::updateGcRegionDistance(this);
}


// Address: 0xf9a2b0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob14setReadyToWorkEv
void __fastcall RBX::Network::ClientReplicator::GCJob::setReadyToWork(RBX::Network::ClientReplicator::GCJob *this)
{
  const RBX::ServiceProvider *v1; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  signed int peerId; // ecx
  unsigned int px_high; // edx
  bool v8; // zf
  RBX::Player *v9; // rax

  *((_BYTE *)this + 626) = 1;
  v1 = (const RBX::ServiceProvider *)*((_QWORD *)this + 58);
  if ( v1 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v1 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v1 = i;
    v3 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px;
      if ( px )
      {
        peerId = px[8].guid.scope.peerId.peerId;
        if ( stru_29FECE0.value )
        {
          px_high = (HIDWORD(px[8].registry.px) + ((unsigned int)(SHIDWORD(px[8].registry.px) >> 31) >> 26))
                  & 0xFFFFFFC0;
          peerId = (peerId + ((unsigned int)(peerId >> 31) >> 26)) & 0xFFFFFFC0;
        }
        else
        {
          px_high = HIDWORD(px[8].registry.px);
        }
        *((_DWORD *)this + 164) = peerId;
        *((_DWORD *)this + 165) = px_high;
        v8 = px[8].guid.index == 2;
        *((_BYTE *)this + 627) = v8;
        if ( stru_2A69178.value )
          *(_BYTE *)(*((_QWORD *)this + 62) + 97LL) = v8;
      }
    }
  }
  if ( stru_29FED10.value )
  {
    v9 = (RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58));
    if ( *((_BYTE *)this + 627) )
    {
      RBX::Network::ClientReplicator::GCJob::updatePauseState(this, v9);
    }
    else if ( v9 )
    {
      RBX::Player::setGameplayPaused(v9, 0);
    }
  }
}


// Address: 0xf9a3f0 | Name: _ZN3RBX7Network16ClientReplicator5GCJob39notifyServerGcingInstanceAndDescendantsEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::ClientReplicator::GCJob::notifyServerGcingInstanceAndDescendants(
        RBX::Network::ClientReplicator::GCJob *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  __int64 v2; // rbp
  char *v3; // r12
  __int64 v4; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v7; // rdx
  __int64 *v8; // rax
  volatile signed __int32 *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rbp
  boost::detail::sp_counted_base *v12; // r13
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+8h] [rbp-40h] BYREF

  v2 = *((_QWORD *)instance.px->_vptr$EventSource + 6);
  v3 = (char *)operator new(0x38u);
  v4 = *((_QWORD *)this + 58);
  *(_OWORD *)(v3 + 8) = 0;
  *((_QWORD *)v3 + 3) = v4;
  v3[32] = 0;
  *((_QWORD *)v3 + 5) = 0;
  *(_QWORD *)v3 = &off_2886548;
  *((_QWORD *)v3 + 6) = v2;
  v5 = *(_QWORD *)(v4 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    v4 = 0;
  RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v4 + 7976), (RBX::Network::Item *)v3);
  v8 = (__int64 *)*((_QWORD *)instance.px->_vptr$EventSource + 9);
  if ( v8 )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)instance.px->_vptr$EventSource + 10);
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v10 = *v8;
    v11 = v8[1];
    if ( *v8 != v11 )
    {
      do
      {
        instancea.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v10;
        v12 = *(boost::detail::sp_counted_base **)(v10 + 8);
        instancea.pn.pi_ = v12;
        if ( v12 )
          _InterlockedAdd(&v12->use_count_, 1u);
        RBX::Network::ClientReplicator::GCJob::notifyServerGcingInstanceAndDescendants(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v7, &instancea));
        if ( v12 )
        {
          if ( !_InterlockedSub(&v12->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
        }
        v10 += 16;
      }
      while ( v10 != v11 );
    }
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
}


// Address: 0xf9a5d0 | Name: _ZNK3RBX7Network16ClientReplicator5GCJob19getGCTargetDistanceERKNS_12StreamRegion2IdE
int __fastcall RBX::Network::ClientReplicator::GCJob::getGCTargetDistance(
        const RBX::Network::ClientReplicator::GCJob *this,
        const RBX::StreamRegion::Id *characterRegionId)
{
  RBX::StreamRegion::Id maxExtent; // [rsp+8h] [rbp-20h] BYREF
  RBX::StreamRegion::Id minExtent; // [rsp+18h] [rbp-10h] BYREF

  *(_QWORD *)&minExtent.internalValue.x = 0;
  minExtent.internalValue.z = 0;
  *(_QWORD *)&maxExtent.internalValue.x = 0;
  maxExtent.internalValue.z = 0;
  return RBX::Network::StreamedInRegions::getFurthestPlaneFromRegion(
           (const RBX::Network::StreamedInRegions *)((char *)this + 552),
           characterRegionId,
           &minExtent,
           &maxExtent);
}


// Address: 0xf9a620 | Name: _ZN3RBX7Network16ClientReplicator5GCJob20getMaxRegionDistanceEv
short __fastcall RBX::Network::ClientReplicator::GCJob::getMaxRegionDistance(
        RBX::Network::ClientReplicator::GCJob *this)
{
  short result; // ax

  result = dword_29FEC84;
  if ( !dword_29FEC84 )
    return *((_WORD *)this + 334);
  return result;
}


// Address: 0xf9b520 | Name: _ZN3RBX7Network16ClientReplicator5GCJob17RegionRemovalItemD2Ev
void __fastcall RBX::Network::ClientReplicator::GCJob::RegionRemovalItem::~RegionRemovalItem(
        RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *this)
{
  void *v1; // rax

  *(_QWORD *)this = off_28864E8;
  v1 = (void *)*((_QWORD *)this + 8);
  if ( v1 )
  {
    *((_QWORD *)this + 9) = v1;
    operator delete(v1);
  }
}


// Address: 0xf9b540 | Name: _ZN3RBX7Network16ClientReplicator5GCJob17RegionRemovalItemD0Ev
void __fastcall RBX::Network::ClientReplicator::GCJob::RegionRemovalItem::~RegionRemovalItem(
        RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_28864E8;
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 9) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0xf9b570 | Name: _ZN3RBX7Network16ClientReplicator5GCJob17RegionRemovalItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::ClientReplicator::GCJob::RegionRemovalItem::write(
        RBX::Network::ClientReplicator::GCJob::RegionRemovalItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // rbp
  __int64 v3; // rax
  unsigned int v4; // ebp
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ebp
  unsigned __int64 v8; // rcx
  unsigned __int8 outByteArray[4]; // [rsp+4h] [rbp-64h] BYREF
  unsigned __int8 inByteArray[24]; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  void *v13; // [rsp+28h] [rbp-40h]

  RBX::Network::Item::writeItemType(
    (RBX::Network::Item *)this,
    bitStream,
    RBX::Network::Item::ItemType::ItemTypeRegionRemoval);
  RBX::Network::NetworkStream::writeStreamRegionId(bitStream, (const RBX::StreamRegion::Id *)this + 4);
  v2 = (*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
  *(_DWORD *)inByteArray = v2;
  RBX::Network::NetworkStream::ReverseBytes(inByteArray, outByteArray, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
  LOBYTE(v2) = dword_284B940 >= 0 && dword_284B940 < (unsigned int)v2;
  inByteArray[0] = v2;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  if ( (_BYTE)v2 )
  {
    RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)inByteArray);
    v3 = *((_QWORD *)this + 8);
    if ( *((_QWORD *)this + 9) != v3 )
    {
      v4 = 1;
      v5 = 0;
      do
      {
        RBX::Network::IdSerializer::serializeId(
          *((RBX::Network::IdSerializer **)this + 3),
          (RBX::Network::NetworkStream *)inByteArray,
          (const RBX::Guid *)(v3 + 8 * v5));
        v5 = v4;
        v3 = *((_QWORD *)this + 8);
        ++v4;
      }
      while ( (*((_QWORD *)this + 9) - v3) >> 3 > v5 );
    }
    RBX::Network::Replicator::compressBitStream(
      (const RBX::Network::NetworkStream *)inByteArray,
      bitStream,
      byte_284B950);
    *(_QWORD *)inByteArray = off_287FE18;
    if ( ptr )
    {
      v13 = ptr;
      operator delete(ptr);
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 8);
    if ( *((_QWORD *)this + 9) != v6 )
    {
      v7 = 1;
      v8 = 0;
      do
      {
        RBX::Network::IdSerializer::serializeId(
          *((RBX::Network::IdSerializer **)this + 3),
          bitStream,
          (const RBX::Guid *)(v6 + 8 * v8));
        v8 = v7;
        v6 = *((_QWORD *)this + 8);
        ++v7;
      }
      while ( (*((_QWORD *)this + 9) - v6) >> 3 > v8 );
    }
  }
  return 1;
}


// Address: 0xf9b860 | Name: _ZN3RBX7Network16ClientReplicator5GCJob19InstanceRemovalItemD0Ev
// Alternative name is 'j__ZdlPv_169'
// attributes: thunk
void __fastcall RBX::Network::ClientReplicator::GCJob::InstanceRemovalItem::~InstanceRemovalItem(
        RBX::Network::ClientReplicator::GCJob::InstanceRemovalItem *this)
{
  operator delete(this);
}


// Address: 0xf9b870 | Name: _ZN3RBX7Network16ClientReplicator5GCJob19InstanceRemovalItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::ClientReplicator::GCJob::InstanceRemovalItem::write(
        RBX::Network::ClientReplicator::GCJob::InstanceRemovalItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeInstanceRemoval);
  RBX::Network::IdSerializer::serializeId((RBX::Network::IdSerializer *)this->replicator, bitStream, &this->id);
  return 1;
}


// Address: 0xf9c690 | Name: _GLOBAL__sub_I_Replicator.GCJob.cpp
void __cdecl GLOBAL__sub_I_Replicator_GCJob_cpp()
{
  qword_29FEBF0 = (__int64)boost::system::generic_category();
  qword_29FEBF8 = (__int64)boost::system::generic_category();
  qword_29FEC00 = (__int64)boost::system::system_category();
  qword_29FEC08 = 0x400000004LL;
  dword_29FEC10 = 4;
  qword_29FEC14 = 0x600000006LL;
  dword_29FEC1C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEC20);
  qword_29FEC40 = -1;
  word_29FEC48 = -1;
  xmmword_29FEC50 = 0;
  qword_29FEC60 = 0;
  qword_29FEC60 = (__int64)operator new(0x30u);
  xmmword_29FEC50 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEC60, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEC50, &dso_handle);
  dword_29FEC68 = FLog::RegisterInt(
                    "StreamOutCompressionIdListLengthThreshold",
                    &dword_284B940,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_29FEC6C = FLog::RegisterInt("JoinDataCompressionLevel", &byte_284B950, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEC70 = FLog::RegisterInt(
                    "NetworkStreamingGCMaxMicroSecondLimit",
                    &dword_284B960,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEC78 = FLog::RegisterInt(
                    "NetworkStreamingGCUrgentMaxMicroSecondLimit",
                    &dword_29FEC74,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEC7C = FLog::RegisterInt("StreamedRegionGCFactor", &dword_284B978, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEC80 = FLog::RegisterInt("StreamedRegionGCUrgentFactor", &dword_284B988, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEC88 = FLog::RegisterInt("DebugRestrictGCDistance", &dword_29FEC84, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FEC90.value = 0;
  stru_29FEC90.name = "DebugGCDumpMemoryStats";
  dword_29FECA0 = FLog::RegisterFlag("DebugGCDumpMemoryStats", &stru_29FEC90, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FECA8 = FLog::RegisterInt(
                    "StreamPauseVelBufFactorHundredths",
                    &dword_29FECA4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FECB0.value = 0;
  stru_29FECB0.name = "AvoidVelBufWhenGC";
  dword_29FECC0 = FLog::RegisterFlag("AvoidVelBufWhenGC", &stru_29FECB0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FECC8.value = 0;
  stru_29FECC8.name = "AvoidVelBufWhenGC2";
  dword_29FECD8 = FLog::RegisterFlag("AvoidVelBufWhenGC2", &stru_29FECC8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FECE0.value = 0;
  stru_29FECE0.name = "ClientStreamingRadiusRoundConsistency";
  dword_29FECF0 = FLog::RegisterFlag(
                    "ClientStreamingRadiusRoundConsistency",
                    &stru_29FECE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FECF8.value = 0;
  stru_29FECF8.name = "ReportStatsPauseDuration";
  dword_29FED08 = FLog::RegisterFlag("ReportStatsPauseDuration", &stru_29FECF8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FED10.value = 0;
  stru_29FED10.name = "StreamingUISkipFirstPause";
  dword_29FED20 = FLog::RegisterFlag("StreamingUISkipFirstPause", &stru_29FED10, FastVarType::FASTVARTYPE_STATIC);
  stru_29FED28.value = 0;
  stru_29FED28.name = "GCJobInitNegativeLastSentServerRadius";
  dword_29FED38 = FLog::RegisterFlag(
                    "GCJobInitNegativeLastSentServerRadius",
                    &stru_29FED28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FED40.value = 0;
  stru_29FED40.name = "TryGCifNeedGC";
  dword_29FED50 = FLog::RegisterFlag("TryGCifNeedGC", &stru_29FED40, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FED58.value = 0;
  stru_29FED58.name = "UpdateStreamingInfoWhenGC";
  dword_29FED68 = FLog::RegisterFlag("UpdateStreamingInfoWhenGC", &stru_29FED58, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FED70.value = 0;
  stru_29FED70.name = "UpdateQuotaAfterMemoryUpdate";
  dword_29FED80 = FLog::RegisterFlag("UpdateQuotaAfterMemoryUpdate", &stru_29FED70, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FED84 = FLog::RegisterInt("MaxRegionExpansionTimerLimitMS", &dword_284B9F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FED88.value = 0;
  stru_29FED88.name = "StreamingFasterTargetRadiusIncreaseAfterGC";
  dword_29FED98 = FLog::RegisterFlag(
                    "StreamingFasterTargetRadiusIncreaseAfterGC",
                    &stru_29FED88,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FEDA0.value = 0;
  stru_29FEDA0.name = "StreamingScaleBufByQuota";
  dword_29FEDB0 = FLog::RegisterFlag("StreamingScaleBufByQuota", &stru_29FEDA0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FEDB4 = RBX::Memory::registerCategory("network/streamingGC", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


