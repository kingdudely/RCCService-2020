// Address: 0x1341190 | Name: _ZN3RBX10Soundscape12SoundService18on3DSettingChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Soundscape::SoundService::on3DSettingChanged(
        RBX::Soundscape::SoundService *this,
        const RBX::Reflection::PropertyDescriptor *a2)
{
  float v2; // xmm3_4
  FMOD::System *v4; // rdi
  FMOD_RESULT_1 v5; // eax

  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundService::update3DSettings(%p)", this);
  v4 = (FMOD::System *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = FMOD::System::set3DSettings(v4, *((float *)this + 48), *((float *)this + 49), v2);
    RBX::Soundscape::SoundService::checkResultNoThrow(v5, "set3DSettings", this, *((const void **)this + 21));
  }
}


// Address: 0x1341200 | Name: _ZNK3RBX10Soundscape12SoundService16getAmbientReverbEv
RBX::Soundscape::ReverbType __fastcall RBX::Soundscape::SoundService::getAmbientReverb(
        const RBX::Soundscape::SoundService *this)
{
  return *((_DWORD *)this + 88);
}


// Address: 0x1341b00 | Name: _ZN3RBX10Soundscape21SoundServiceStatsItem6createEPKNS0_12SoundServiceE
RBX::Stats::Item **__fastcall RBX::Soundscape::SoundServiceStatsItem::create(
        RBX::Stats::Item **a1,
        const RBX::Soundscape::SoundService *service)
{
  boost::shared_ptr<RBX::Stats::Item> BoundPercentChildItem; // rax
  volatile signed __int32 *v3; // rbx
  boost::shared_ptr<RBX::Stats::Item> v4; // rax
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Stats::Item> v6; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Stats::Item> v8; // rax
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RBX::Stats::Item *v11; // rsi
  boost::shared_ptr<RBX::Stats::Item> BoundMemChildItem; // rax
  volatile signed __int32 *v13; // rbx
  RBX::Stats::Item *v14; // rsi
  boost::shared_ptr<RBX::Stats::Item> v15; // rax
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::Stats::Item *v20; // [rsp+8h] [rbp-C0h]
  volatile signed __int32 *v21; // [rsp+10h] [rbp-B8h]
  RBX::Soundscape::SoundService *args; // [rsp+18h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+20h] [rbp-A8h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-A0h]
  __int64 v25; // [rsp+30h] [rbp-98h] BYREF
  volatile signed __int32 *v26; // [rsp+38h] [rbp-90h]
  volatile signed __int32 *v27; // [rsp+48h] [rbp-80h]
  volatile signed __int32 *v28; // [rsp+58h] [rbp-70h]
  __int64 v29; // [rsp+60h] [rbp-68h] BYREF
  volatile signed __int32 *v30; // [rsp+68h] [rbp-60h]
  volatile signed __int32 *v31; // [rsp+78h] [rbp-50h]
  volatile signed __int32 *v32; // [rsp+88h] [rbp-40h]
  volatile signed __int32 *v33; // [rsp+98h] [rbp-30h]
  volatile signed __int32 *v34; // [rsp+A8h] [rbp-20h]

  args = service;
  RBX::Creatable<RBX::Instance>::create<RBX::Soundscape::SoundServiceStatsItem,RBX::Soundscape::SoundService const*&>(&args);
  RBX::Stats::Item::createBoundPercentChildItem(*a1, "CPU", (const float *)*a1 + 49);
  BoundPercentChildItem = RBX::Stats::Item::createBoundPercentChildItem(v20, "Dsp", (const float *)*a1 + 50);
  v3 = v34;
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        v20,
        BoundPercentChildItem.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = RBX::Stats::Item::createBoundPercentChildItem(v20, "Stream", (const float *)*a1 + 51);
  v5 = v33;
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v20,
        v4.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = RBX::Stats::Item::createBoundPercentChildItem(v20, "Geometry", (const float *)*a1 + 52);
  v7 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        v20,
        v6.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = RBX::Stats::Item::createBoundPercentChildItem(v20, "Update", (const float *)*a1 + 53);
  v9 = v31;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v20,
        v8.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  RBX::Stats::Item::createBoundChildItem<int>(&v29, (RBX::Instance *)*a1, "ChannelsPlaying", (int *)*a1 + 48);
  v10 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = *a1;
  BoundMemChildItem = RBX::Stats::Item::createBoundMemChildItem(*a1, "Current", (const size_t *)*a1 + 21);
  v13 = v28;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v11,
        BoundMemChildItem.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = *a1;
  v15 = RBX::Stats::Item::createBoundMemChildItem(*a1, "Max", (const size_t *)*a1 + 22);
  v16 = v27;
  if ( v27 )
  {
    if ( !_InterlockedSub(v27 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Stats::Item *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        v14,
        v15.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(&v25, (RBX::Instance *)*a1, "# Sounds", (unsigned int *)*a1 + 46);
  v17 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  RBX::Stats::Item::createBoundChildItem<unsigned int>(&v23, (RBX::Instance *)*a1, "# Unused", (unsigned int *)*a1 + 47);
  v18 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v21 + 16LL))();
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v21 + 24LL))();
    }
  }
  return a1;
}


// Address: 0x1343060 | Name: _ZN3RBX10Soundscape21SoundServiceStatsItemD0Ev
void __fastcall RBX::Soundscape::SoundServiceStatsItem::~SoundServiceStatsItem(
        RBX::Soundscape::SoundServiceStatsItem *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x13430d0 | Name: _ZN3RBX10Soundscape8SoundJobD0Ev
void __fastcall RBX::Soundscape::SoundJob::~SoundJob(RBX::Soundscape::SoundJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x13445e0 | Name: _ZN3RBX10Soundscape21SoundServiceStatsItemC2EPKNS0_12SoundServiceE
void __fastcall RBX::Soundscape::SoundServiceStatsItem::SoundServiceStatsItem(
        RBX::Soundscape::SoundServiceStatsItem *this,
        const RBX::Soundscape::SoundService *service)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_28AD5C0;
  *((_QWORD *)this + 20) = service;
  *(_OWORD *)((char *)this + 168) = 0;
  v2 = 0;
  ptr = 0;
  strcpy((char *)&v2, "\nSound");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


