// Address: 0x1f8df60 | Name: _ZN3RBX16FrameRateManagerC2Ev
void __fastcall RBX::FrameRateManager::FrameRateManager(RBX::FrameRateManager_0 *this)
{
  double *v1; // rax
  double *v2; // rax
  double *v3; // rax
  double *v4; // rax
  double *v5; // rax
  float v6; // xmm0_4

  this->mAdjustmentOn = 1;
  *(_OWORD *)&this->mSettings = 0;
  *(_WORD *)&this->mBlockCullingEnabled = 1;
  this->mStableFramesCounter = 0;
  this->mThrottlingOn = 0;
  this->mCurrentQualityLevel = 0;
  *(_QWORD *)&this->mQualityDelayUp = 0x6400000064LL;
  this->mRecomputeDistanceDelay = dword_2869558;
  this->mWasQualityUp = 0;
  this->mSwitchCounter = 1;
  this->frameTimeAverage.buffer.m_size = 0;
  v1 = (double *)operator new(0x140u);
  this->frameTimeAverage.buffer.m_buff = v1;
  this->frameTimeAverage.buffer.m_end = v1 + 40;
  this->frameTimeAverage.buffer.m_last = v1;
  this->frameTimeAverage.buffer.m_first = v1;
  this->renderTimeAverage.buffer.m_size = 0;
  v2 = (double *)operator new(0x140u);
  this->renderTimeAverage.buffer.m_buff = v2;
  this->renderTimeAverage.buffer.m_end = v2 + 40;
  this->renderTimeAverage.buffer.m_last = v2;
  this->renderTimeAverage.buffer.m_first = v2;
  this->prepareTimeAverage.buffer.m_size = 0;
  v3 = (double *)operator new(0x140u);
  this->prepareTimeAverage.buffer.m_buff = v3;
  this->prepareTimeAverage.buffer.m_end = v3 + 40;
  this->prepareTimeAverage.buffer.m_last = v3;
  this->prepareTimeAverage.buffer.m_first = v3;
  this->frameTimeVarianceAverage.buffer.m_size = 0;
  v4 = (double *)operator new(0xA0u);
  this->frameTimeVarianceAverage.buffer.m_buff = v4;
  this->frameTimeVarianceAverage.buffer.m_end = v4 + 20;
  this->frameTimeVarianceAverage.buffer.m_last = v4;
  this->frameTimeVarianceAverage.buffer.m_first = v4;
  this->fastBackoffAverage.buffer.m_size = 0;
  v5 = (double *)operator new(0x50u);
  this->fastBackoffAverage.buffer.m_buff = v5;
  this->fastBackoffAverage.buffer.m_end = v5 + 10;
  this->fastBackoffAverage.buffer.m_last = v5;
  this->fastBackoffAverage.buffer.m_first = v5;
  this->mBadBackoffFrameCounter = 0;
  this->mSettleTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->mIsStable = 0;
  this->mBlockCounter = 0;
  this->mFPSCounter.timeSumSecSquared = 0.0;
  *(_OWORD *)&this->mLastBlockCounter = 0;
  this->LockstepTable = (RBX::THROTTLE_LOCKSTEP *)&unk_2869590;
  *(_OWORD *)&this->mQualityCount[16] = 0;
  *(_OWORD *)&this->mQualityCount[12] = 0;
  *(_OWORD *)&this->mQualityCount[8] = 0;
  *(_OWORD *)&this->mQualityCount[4] = 0;
  *(_OWORD *)this->mQualityCount = 0;
  *(_QWORD *)&this->mQualityCount[20] = 0;
  v6 = *(float *)&dword_2869598 * *(float *)&dword_2869598;
  this->mSqDistance = *(float *)&dword_2869598 * *(float *)&dword_2869598;
  this->mSqRenderDistance = v6;
}


// Address: 0x1f8e330 | Name: _ZN3RBX16FrameRateManager25configureFrameRateManagerENS_15CRenderSettings20FrameRateManagerModeEb
void __fastcall RBX::FrameRateManager::configureFrameRateManager(
        RBX::FrameRateManager_0 *this,
        RBX::CRenderSettings::FrameRateManagerMode mode,
        bool hasCharacter)
{
  bool v3; // cl

  v3 = mode != FrameRateManagerOff;
  if ( !hasCharacter )
    v3 = mode == FrameRateManagerOn;
  this->mBlockCullingEnabled = v3;
}


// Address: 0x1f8e350 | Name: _ZN3RBX16FrameRateManager5setVREb
void __fastcall RBX::FrameRateManager::setVR(RBX::FrameRateManager_0 *this, bool value)
{
  this->mVR = value;
}


// Address: 0x1f8e360 | Name: _ZN3RBX16FrameRateManagerD2Ev
void __fastcall RBX::FrameRateManager::~FrameRateManager(RBX::FrameRateManager_0 *this)
{
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_first; // rax
  signed __int64 m_size; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v6; // rax
  signed __int64 v7; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v8; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v9; // rax
  signed __int64 v10; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v11; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v12; // rax
  signed __int64 v13; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v14; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v15; // rax
  signed __int64 v16; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v17; // rdi

  m_end = this->fastBackoffAverage.buffer.m_end;
  m_first = this->fastBackoffAverage.buffer.m_first;
  m_size = this->fastBackoffAverage.buffer.m_size;
  m_buff = this->fastBackoffAverage.buffer.m_buff;
  if ( m_end - m_first <= m_size )
    m_size -= m_end - m_buff;
  this->fastBackoffAverage.buffer.m_first = &m_first[m_size];
  if ( m_buff )
    operator delete(m_buff);
  v6 = this->frameTimeVarianceAverage.buffer.m_first;
  v7 = this->frameTimeVarianceAverage.buffer.m_size;
  v8 = this->frameTimeVarianceAverage.buffer.m_buff;
  if ( this->frameTimeVarianceAverage.buffer.m_end - v6 <= v7 )
    v7 -= this->frameTimeVarianceAverage.buffer.m_end - v8;
  this->frameTimeVarianceAverage.buffer.m_first = &v6[v7];
  if ( v8 )
    operator delete(v8);
  v9 = this->prepareTimeAverage.buffer.m_first;
  v10 = this->prepareTimeAverage.buffer.m_size;
  v11 = this->prepareTimeAverage.buffer.m_buff;
  if ( this->prepareTimeAverage.buffer.m_end - v9 <= v10 )
    v10 -= this->prepareTimeAverage.buffer.m_end - v11;
  this->prepareTimeAverage.buffer.m_first = &v9[v10];
  if ( v11 )
    operator delete(v11);
  v12 = this->renderTimeAverage.buffer.m_first;
  v13 = this->renderTimeAverage.buffer.m_size;
  v14 = this->renderTimeAverage.buffer.m_buff;
  if ( this->renderTimeAverage.buffer.m_end - v12 <= v13 )
    v13 -= this->renderTimeAverage.buffer.m_end - v14;
  this->renderTimeAverage.buffer.m_first = &v12[v13];
  if ( v14 )
    operator delete(v14);
  v15 = this->frameTimeAverage.buffer.m_first;
  v16 = this->frameTimeAverage.buffer.m_size;
  v17 = this->frameTimeAverage.buffer.m_buff;
  if ( this->frameTimeAverage.buffer.m_end - v15 <= v16 )
    v16 -= this->frameTimeAverage.buffer.m_end - v17;
  this->frameTimeAverage.buffer.m_first = &v15[v16];
  if ( v17 )
    operator delete(v17);
}


// Address: 0x1f8e510 | Name: _ZN3RBX16FrameRateManager17GetAvarageQualityEv
float __fastcall RBX::FrameRateManager::GetAvarageQuality(RBX::FrameRateManager_0 *this)
{
  float v1; // xmm8_4
  float v2; // xmm9_4
  float v3; // xmm10_4
  float v4; // xmm11_4
  float v5; // xmm12_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v10; // xmm13_4
  float v11; // xmm14_4
  float v12; // xmm15_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float result; // xmm0_4
  float v16; // xmm0_4
  float v17; // [rsp+10h] [rbp-64h]
  float v18; // [rsp+14h] [rbp-60h]
  float v19; // [rsp+18h] [rbp-5Ch]
  float v20; // [rsp+1Ch] [rbp-58h]
  float v21; // [rsp+20h] [rbp-54h]
  float v22; // [rsp+24h] [rbp-50h]
  float v23; // [rsp+28h] [rbp-4Ch]
  float v24; // [rsp+2Ch] [rbp-48h]
  float v25; // [rsp+30h] [rbp-44h]

  v21 = (float)(int)this->mQualityCount[1];
  v22 = (float)(int)this->mQualityCount[2];
  v23 = (float)(int)this->mQualityCount[3];
  v24 = (float)(int)this->mQualityCount[4];
  v25 = (float)(int)this->mQualityCount[5];
  v19 = (float)(int)this->mQualityCount[6];
  v1 = (float)(int)this->mQualityCount[8];
  v18 = (float)(int)this->mQualityCount[7];
  v2 = (float)(int)this->mQualityCount[10];
  v3 = (float)(int)this->mQualityCount[11];
  v17 = (float)(int)this->mQualityCount[9];
  v4 = (float)(int)this->mQualityCount[12];
  v5 = (float)(int)this->mQualityCount[13];
  v6 = (float)(int)this->mQualityCount[14];
  v7 = (float)(int)this->mQualityCount[15];
  v8 = (float)(int)this->mQualityCount[16];
  v9 = (float)(int)this->mQualityCount[17];
  v10 = (float)(int)this->mQualityCount[18];
  v11 = (float)(int)this->mQualityCount[19];
  v12 = (float)(int)this->mQualityCount[20];
  v13 = (float)(int)this->mQualityCount[21];
  v14 = (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v21 + v22) + v23) + v24) + v25) + v19) + v18) + v1) + v17)
                                                                                              + v2)
                                                                                      + v3)
                                                                              + v4)
                                                                      + v5)
                                                              + v6)
                                                      + v7)
                                              + v8)
                                      + v9)
                              + v10)
                      + v11)
              + v12)
      + v13;
  result = 0.0;
  if ( v14 > 100.0 )
  {
    v16 = 1.0 / v14;
    return (float)((float)(v13 * 21.0) * v16)
         + (float)((float)((float)(v12 * 20.0) * v16)
                 + (float)((float)((float)(v11 * 19.0) * v16)
                         + (float)((float)((float)(v10 * 18.0) * v16)
                                 + (float)((float)((float)(v9 * 17.0) * v16)
                                         + (float)((float)((float)(v8 * 16.0) * v16)
                                                 + (float)((float)((float)(v7 * 15.0) * (float)(1.0 / v14))
                                                         + (float)((float)((float)(v6 * 14.0) * (float)(1.0 / v14))
                                                                 + (float)((float)((float)(v5 * 13.0)
                                                                                 * (float)(1.0 / v14))
                                                                         + (float)((float)((float)(v4 * 12.0)
                                                                                         * (float)(1.0 / v14))
                                                                                 + (float)((float)((float)(v3 * 11.0)
                                                                                                 * (float)(1.0 / v14))
                                                                                         + (float)((float)((float)(v2 * 10.0) * (float)(1.0 / v14))
                                                                                                 + (float)((float)((float)(v17 * 9.0) * (float)(1.0 / v14)) + (float)((float)((float)(v1 * 8.0) * (float)(1.0 / v14)) + (float)((float)((float)(v18 * 7.0) * (float)(1.0 / v14)) + (float)((float)((float)(v19 * 6.0) * (float)(1.0 / v14)) + (float)((float)((float)(v25 * 5.0) * (float)(1.0 / v14)) + (float)((float)((float)(v24 * 4.0) * (float)(1.0 / v14)) + (float)((float)((float)(v23 * 3.0) * (float)(1.0 / v14)) + (float)((float)((float)(v22 + v22) * (float)(1.0 / v14)) + (float)((float)(v21 * (float)(1.0 / v14)) + (float)((float)((float)(v20 * 0.0) * (float)(1.0 / v14)) + 0.0)))))))))))))))))))));
  }
  return result;
}


// Address: 0x1f8e8c0 | Name: _ZNK3RBX16FrameRateManager18GetTargetFrameTimeEi
float __fastcall RBX::FrameRateManager::GetTargetFrameTime(const RBX::FrameRateManager_0 *this, int level)
{
  if ( this->mVR )
    return 19.0;
  else
    return this->LockstepTable[level].framerate;
}


// Address: 0x1f8e8f0 | Name: _ZN3RBX16FrameRateManager13AddBlockQuotaEifb
void __fastcall RBX::FrameRateManager::AddBlockQuota(
        RBX::FrameRateManager_0 *this,
        int blocksInCluster,
        float sqDistanceToCamera,
        bool isInSpatialHash)
{
  int v4; // esi
  float distance; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float *v8; // rcx
  float v9; // xmm0_4
  float v10; // [rsp+0h] [rbp-8h] BYREF
  float v11; // [rsp+4h] [rbp-4h] BYREF

  if ( this->mIsGatheringDistance )
  {
    v4 = this->mBlockCounter + blocksInCluster;
    this->mBlockCounter = v4;
    if ( v4 >= this->mBlockTarget )
    {
      if ( isInSpatialHash )
      {
        distance = this->LockstepTable[this->mCurrentQualityLevel].distance;
        v6 = sqDistanceToCamera + 50.0;
        v7 = distance * distance;
        v8 = &v11;
        if ( v6 > v7 )
          v8 = &v10;
        v11 = v7;
        v10 = v6;
        this->mSqDistance = *v8;
      }
      else
      {
        v9 = this->LockstepTable[this->mCurrentQualityLevel].distance;
        this->mSqDistance = v9 * v9;
      }
      this->mIsGatheringDistance = 0;
    }
  }
}


// Address: 0x1f8e990 | Name: _ZN3RBX16FrameRateManager18SubmitCurrentFrameEdddd
void __fastcall RBX::FrameRateManager::SubmitCurrentFrame(
        RBX::FrameRateManager_0 *this,
        double a2,
        double frameTime,
        double renderTime,
        double prepareTime,
        double bonusTime)
{
  RBX::CRenderSettings *mSettings; // rax
  int mRecomputeDistanceDelay; // eax
  RBX::CRenderSettings *v9; // rax
  __int64 v10; // rcx
  RBX::THROTTLE_LOCKSTEP *v11; // rdx
  bool v12; // zf
  int *v13; // rax
  bool mAdjustmentOn; // al
  __int64 editQualityLevel; // rcx
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rdx
  int *p_blockCount; // rcx
  float distance; // xmm0_4
  RBX::CRenderSettings *v19; // rsi
  unsigned __int64 qualityLevel; // rdx
  int v21; // ecx
  int autoQualityLevel; // edi
  RBX::THROTTLE_LOCKSTEP *v23; // rcx
  __int64 mCurrentQualityLevel; // rax
  int *p_mBlockCounter; // rax

  RBX::FrameRateManager::UpdateStats(this, frameTime, renderTime, prepareTime);
  this->mSqRenderDistance = this->mSqDistance;
  mSettings = this->mSettings;
  if ( !mSettings->enableFRM )
  {
    this->mThrottlingOn = 0;
    editQualityLevel = mSettings->editQualityLevel;
    this->mCurrentQualityLevel = editQualityLevel;
    LockstepTable = this->LockstepTable;
    p_blockCount = &LockstepTable[editQualityLevel].blockCount;
    if ( mSettings->frameRateManagerMode == FrameRateManagerOff )
      p_blockCount = &LockstepTable->blockCount;
    this->mBlockTarget = *p_blockCount;
    this->mIsGatheringDistance = 1;
    distance = LockstepTable->distance;
    goto LABEL_30;
  }
  mRecomputeDistanceDelay = this->mRecomputeDistanceDelay;
  if ( mRecomputeDistanceDelay > 0 )
  {
    this->mRecomputeDistanceDelay = mRecomputeDistanceDelay - 1;
    if ( this->mThrottlingOn )
      goto LABEL_4;
    goto LABEL_16;
  }
  if ( byte_2A349FC )
    FLog::FastLog(byte_2A349FC, "Recomputing gathering distance on level %u", (const void *)this->mCurrentQualityLevel);
  this->mSqDistance = this->LockstepTable->distance * this->LockstepTable->distance;
  this->mRecomputeDistanceDelay = dword_2869558;
  this->mIsGatheringDistance = 1;
  if ( !this->mThrottlingOn )
  {
LABEL_16:
    this->mThrottlingOn = 1;
    v19 = this->mSettings;
    qualityLevel = (unsigned int)v19->qualityLevel;
    v21 = v19->qualityLevel;
    if ( !v21 )
    {
      autoQualityLevel = 21;
      if ( v19->autoQualityLevel < 22 )
        autoQualityLevel = v19->autoQualityLevel;
      v21 = 1;
      if ( autoQualityLevel > 0 )
        v21 = autoQualityLevel;
    }
    this->mCurrentQualityLevel = v21;
    if ( byte_2A349FC )
    {
      FLog::FastLog(
        byte_2A349FC,
        "Starting FRM, Quality setting: %u, starting level: %u",
        (const void *)qualityLevel,
        (const void *)v21,
        0);
      v19 = this->mSettings;
    }
    v23 = this->LockstepTable;
    if ( v19->frameRateManagerMode == FrameRateManagerOff )
      mCurrentQualityLevel = 0;
    else
      mCurrentQualityLevel = this->mCurrentQualityLevel;
    this->mBlockTarget = v23[mCurrentQualityLevel].blockCount;
    this->mIsGatheringDistance = 1;
    distance = v23->distance;
LABEL_30:
    this->mSqDistance = distance * distance;
    this->mRecomputeDistanceDelay = dword_2869558;
    p_mBlockCounter = &this->mBlockCounter;
    this->mLastBlockCounter = this->mBlockCounter;
    goto LABEL_31;
  }
LABEL_4:
  v9 = this->mSettings;
  v10 = v9->qualityLevel;
  if ( v9->qualityLevel )
  {
    if ( (_DWORD)v10 != this->mCurrentQualityLevel )
    {
      this->mCurrentQualityLevel = v10;
      v11 = this->LockstepTable;
      v12 = v9->frameRateManagerMode == FrameRateManagerOff;
      v13 = &v11[v10].blockCount;
      if ( v12 )
        v13 = &v11->blockCount;
      this->mBlockTarget = *v13;
      this->mIsGatheringDistance = 1;
      this->mSqDistance = v11->distance * v11->distance;
      this->mRecomputeDistanceDelay = dword_2869558;
    }
    mAdjustmentOn = 0;
  }
  else
  {
    mAdjustmentOn = this->mAdjustmentOn;
  }
  RBX::FrameRateManager::AdjustQuality(this, frameTime, prepareTime, mAdjustmentOn, prepareTime);
  v12 = !this->mIsGatheringDistance;
  this->mLastBlockCounter = this->mBlockCounter;
  if ( !v12 )
  {
    p_mBlockCounter = &this->mBlockCounter;
LABEL_31:
    *p_mBlockCounter = 0;
  }
}


// Address: 0x1f8ebf0 | Name: _ZN3RBX16FrameRateManager11UpdateStatsEddd
void __fastcall RBX::FrameRateManager::UpdateStats(
        RBX::FrameRateManager_0 *this,
        double a2,
        double frameTime,
        double renderTime,
        double prepareTime)
{
  double *m_buff; // r8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rdx
  double *v9; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v10; // rcx
  double *v11; // r8
  boost::circular_buffer<double,std::allocator<double> >::pointer v12; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v13; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v14; // rdx
  double *v15; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v16; // rcx
  double *v17; // r8
  boost::circular_buffer<double,std::allocator<double> >::pointer v18; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v19; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v20; // rdx
  double *v21; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v22; // rcx
  double *v23; // r8
  boost::circular_buffer<double,std::allocator<double> >::pointer v24; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v25; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v26; // rdx
  double *v27; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v28; // rcx
  __int64 mCurrentQualityLevel; // rax
  unsigned int v30; // ecx
  __m128i v31; // xmm1
  __m128i v32; // xmm2
  __m128i v33; // xmm3

  if ( fabs(a2) >= 0.001 && fabs(frameTime) >= 0.001 )
  {
    m_buff = this->frameTimeAverage.buffer.m_buff;
    m_end = this->frameTimeAverage.buffer.m_end;
    m_size = this->frameTimeAverage.buffer.m_size;
    if ( m_end - m_buff == m_size )
    {
      if ( this->frameTimeAverage.buffer.m_end != m_buff )
      {
        m_last = this->frameTimeAverage.buffer.m_last;
        *m_last = a2;
        v9 = m_last + 1;
        this->frameTimeAverage.buffer.m_last = v9;
        if ( v9 == m_end )
        {
          this->frameTimeAverage.buffer.m_last = m_buff;
          this->frameTimeAverage.buffer.m_first = m_buff;
        }
        else
        {
          this->frameTimeAverage.buffer.m_first = v9;
        }
      }
    }
    else
    {
      v10 = this->frameTimeAverage.buffer.m_last;
      *v10++ = a2;
      this->frameTimeAverage.buffer.m_last = v10;
      if ( v10 == m_end )
        this->frameTimeAverage.buffer.m_last = m_buff;
      this->frameTimeAverage.buffer.m_size = m_size + 1;
    }
    v11 = this->renderTimeAverage.buffer.m_buff;
    v12 = this->renderTimeAverage.buffer.m_end;
    v13 = this->renderTimeAverage.buffer.m_size;
    if ( v12 - v11 == v13 )
    {
      if ( this->renderTimeAverage.buffer.m_end != v11 )
      {
        v14 = this->renderTimeAverage.buffer.m_last;
        *v14 = frameTime;
        v15 = v14 + 1;
        this->renderTimeAverage.buffer.m_last = v15;
        if ( v15 == v12 )
        {
          this->renderTimeAverage.buffer.m_last = v11;
          this->renderTimeAverage.buffer.m_first = v11;
        }
        else
        {
          this->renderTimeAverage.buffer.m_first = v15;
        }
      }
    }
    else
    {
      v16 = this->renderTimeAverage.buffer.m_last;
      *v16++ = frameTime;
      this->renderTimeAverage.buffer.m_last = v16;
      if ( v16 == v12 )
        this->renderTimeAverage.buffer.m_last = v11;
      this->renderTimeAverage.buffer.m_size = v13 + 1;
    }
    v17 = this->prepareTimeAverage.buffer.m_buff;
    v18 = this->prepareTimeAverage.buffer.m_end;
    v19 = this->prepareTimeAverage.buffer.m_size;
    if ( v18 - v17 == v19 )
    {
      if ( this->prepareTimeAverage.buffer.m_end != v17 )
      {
        v20 = this->prepareTimeAverage.buffer.m_last;
        *v20 = renderTime;
        v21 = v20 + 1;
        this->prepareTimeAverage.buffer.m_last = v21;
        if ( v21 == v18 )
        {
          this->prepareTimeAverage.buffer.m_last = v17;
          this->prepareTimeAverage.buffer.m_first = v17;
        }
        else
        {
          this->prepareTimeAverage.buffer.m_first = v21;
        }
      }
    }
    else
    {
      v22 = this->prepareTimeAverage.buffer.m_last;
      *v22++ = renderTime;
      this->prepareTimeAverage.buffer.m_last = v22;
      if ( v22 == v18 )
        this->prepareTimeAverage.buffer.m_last = v17;
      this->prepareTimeAverage.buffer.m_size = v19 + 1;
    }
    v23 = this->fastBackoffAverage.buffer.m_buff;
    v24 = this->fastBackoffAverage.buffer.m_end;
    v25 = this->fastBackoffAverage.buffer.m_size;
    if ( v24 - v23 == v25 )
    {
      if ( this->fastBackoffAverage.buffer.m_end != v23 )
      {
        v26 = this->fastBackoffAverage.buffer.m_last;
        *v26 = a2;
        v27 = v26 + 1;
        this->fastBackoffAverage.buffer.m_last = v27;
        if ( v27 == v24 )
        {
          this->fastBackoffAverage.buffer.m_last = v23;
          this->fastBackoffAverage.buffer.m_first = v23;
        }
        else
        {
          this->fastBackoffAverage.buffer.m_first = v27;
        }
      }
    }
    else
    {
      v28 = this->fastBackoffAverage.buffer.m_last;
      *v28++ = a2;
      this->fastBackoffAverage.buffer.m_last = v28;
      if ( v28 == v24 )
        this->fastBackoffAverage.buffer.m_last = v23;
      this->fastBackoffAverage.buffer.m_size = v25 + 1;
    }
    if ( a2 < 1000.0 )
    {
      this->mFPSCounter.timeSumSec = a2 * 0.001 + this->mFPSCounter.timeSumSec;
      ++this->mFPSCounter.frameCnt;
      this->mFPSCounter.timeSumSecSquared = a2 * a2 * 0.001 + this->mFPSCounter.timeSumSecSquared;
    }
    mCurrentQualityLevel = this->mCurrentQualityLevel;
    if ( mCurrentQualityLevel > 0 )
    {
      v30 = this->mQualityCount[mCurrentQualityLevel];
      if ( v30 == -2 )
      {
        v31 = _mm_loadu_si128((const __m128i *)&this->mQualityCount[4]);
        v32 = _mm_loadu_si128((const __m128i *)&this->mQualityCount[8]);
        v33 = _mm_loadu_si128((const __m128i *)&this->mQualityCount[12]);
        *(__m128i *)this->mQualityCount = _mm_srli_epi32(_mm_loadu_si128((const __m128i *)this->mQualityCount), 1u);
        *(__m128i *)&this->mQualityCount[4] = _mm_srli_epi32(v31, 1u);
        *(__m128i *)&this->mQualityCount[8] = _mm_srli_epi32(v32, 1u);
        *(__m128i *)&this->mQualityCount[12] = _mm_srli_epi32(v33, 1u);
        *(__m128i *)&this->mQualityCount[16] = _mm_srli_epi32(
                                                 _mm_loadu_si128((const __m128i *)&this->mQualityCount[16]),
                                                 1u);
        this->mQualityCount[20] >>= 1;
        this->mQualityCount[21] >>= 1;
        v30 = this->mQualityCount[mCurrentQualityLevel];
      }
      this->mQualityCount[mCurrentQualityLevel] = v30 + 1;
    }
  }
}


// Address: 0x1f8ef30 | Name: _ZN3RBX16FrameRateManager21UpdateQualitySettingsEv
void __fastcall RBX::FrameRateManager::UpdateQualitySettings(RBX::FrameRateManager_0 *this)
{
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rax
  __int64 mCurrentQualityLevel; // rcx

  LockstepTable = this->LockstepTable;
  if ( this->mSettings->frameRateManagerMode == FrameRateManagerOff )
    mCurrentQualityLevel = 0;
  else
    mCurrentQualityLevel = this->mCurrentQualityLevel;
  this->mBlockTarget = LockstepTable[mCurrentQualityLevel].blockCount;
  this->mIsGatheringDistance = 1;
  this->mSqDistance = LockstepTable->distance * LockstepTable->distance;
  this->mRecomputeDistanceDelay = dword_2869558;
}


// Address: 0x1f8ef80 | Name: _ZN3RBX16FrameRateManager13AdjustQualityEddbd
void __fastcall RBX::FrameRateManager::AdjustQuality(
        RBX::FrameRateManager_0 *this,
        double a2,
        double frameTime,
        double renderTime,
        bool adjustmentOn,
        double bonusTime)
{
  int mQualityDelayDown; // r8d
  int mQualityDelayUp; // r9d
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rdx
  double v11; // xmm3_8
  double v12; // xmm5_8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rsi
  double v14; // xmm5_8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v16; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rcx
  __m128i v18; // xmm0
  boost::circular_buffer<double,std::allocator<double> >::size_type v19; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v20; // rsi
  double v21; // xmm3_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v22; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v23; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v24; // rcx
  __m128i v25; // xmm0
  boost::circular_buffer<double,std::allocator<double> >::size_type v26; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v27; // rsi
  double v28; // xmm2_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v29; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v30; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v31; // rcx
  __m128i v32; // xmm0
  double v33; // xmm2_8
  double *v34; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v35; // rdx
  boost::circular_buffer<double,std::allocator<double> >::size_type v36; // rsi
  boost::circular_buffer<double,std::allocator<double> >::pointer v37; // rcx
  double *v38; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v39; // rcx
  double v40; // xmm5_8
  boost::circular_buffer<double,std::allocator<double> >::size_type v41; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v42; // rcx
  double v43; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v44; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v45; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v46; // rdi
  __m128i v47; // xmm1
  double v48; // xmm0_8
  float framerate; // xmm0_4
  int mBadBackoffFrameCounter; // eax
  boost::circular_buffer<double,std::allocator<double> >::size_type v51; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v52; // rcx
  double v53; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v54; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v55; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v56; // rdi
  __m128i v57; // xmm1
  double v58; // xmm0_8
  double v59; // xmm1_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v60; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v61; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v62; // rdi
  __m128i v63; // xmm0
  bool v64; // bp
  size_t ThreadCount; // rax
  bool v66; // cl
  __int64 mCurrentQualityLevel; // rax
  float v68; // xmm0_4
  bool v69; // si
  __int64 v70; // rax
  bool mVR; // cl
  float v72; // xmm0_4
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rdx
  __int64 v74; // rax
  double v75; // xmm0_8
  float v76; // xmm0_4
  __int64 v77; // rdx
  bool v78; // cl
  RBX::THROTTLE_LOCKSTEP *v79; // rax
  double v80; // xmm0_8
  float v81; // xmm0_4
  float v82; // xmm0_4
  __int64 v83; // rdx
  float v84; // xmm0_4
  double v85; // xmm0_8
  float v86; // xmm0_4
  double v87; // [rsp+8h] [rbp-40h]
  double v88; // [rsp+10h] [rbp-38h]
  double StepHill; // [rsp+10h] [rbp-38h]
  double v90; // [rsp+18h] [rbp-30h]

  if ( fabs(a2) < 0.001 || fabs(frameTime) < 0.001 || !adjustmentOn )
    return;
  mQualityDelayDown = this->mQualityDelayDown;
  if ( mQualityDelayDown > 0 )
    this->mQualityDelayDown = --mQualityDelayDown;
  mQualityDelayUp = this->mQualityDelayUp;
  if ( mQualityDelayUp > 0 )
    this->mQualityDelayUp = --mQualityDelayUp;
  m_size = this->frameTimeAverage.buffer.m_size;
  v11 = 0.0;
  v12 = 0.0;
  if ( m_size )
  {
    m_buff = this->frameTimeAverage.buffer.m_buff;
    v14 = 0.0;
    m_end = 0;
    v16 = this->frameTimeAverage.buffer.m_size;
    while ( 1 )
    {
      m_last = m_end;
      if ( !m_end )
        break;
      if ( m_end == m_buff )
        goto LABEL_11;
LABEL_16:
      v14 = v14 + *(m_last - 1);
      if ( m_end )
      {
        if ( m_end != m_buff )
          goto LABEL_18;
LABEL_13:
        m_end = this->frameTimeAverage.buffer.m_end;
        goto LABEL_18;
      }
      m_end = this->frameTimeAverage.buffer.m_last;
      if ( m_end == m_buff )
        goto LABEL_13;
LABEL_18:
      --m_end;
      if ( !--v16 )
      {
        v18 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)m_size, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v12 = v14 / (*(double *)_mm_shuffle_epi32(v18, 78).m128i_i64 + *(double *)v18.m128i_i64);
        goto LABEL_20;
      }
    }
    m_last = this->frameTimeAverage.buffer.m_last;
    if ( m_last != m_buff )
      goto LABEL_16;
LABEL_11:
    m_last = this->frameTimeAverage.buffer.m_end;
    goto LABEL_16;
  }
LABEL_20:
  v19 = this->renderTimeAverage.buffer.m_size;
  if ( !v19 )
    goto LABEL_32;
  v20 = this->renderTimeAverage.buffer.m_buff;
  v21 = 0.0;
  v22 = 0;
  v23 = this->renderTimeAverage.buffer.m_size;
  do
  {
    v24 = v22;
    if ( !v22 )
    {
      v24 = this->renderTimeAverage.buffer.m_last;
      if ( v24 != v20 )
        goto LABEL_28;
LABEL_23:
      v24 = this->renderTimeAverage.buffer.m_end;
      goto LABEL_28;
    }
    if ( v22 == v20 )
      goto LABEL_23;
LABEL_28:
    v21 = v21 + *(v24 - 1);
    if ( !v22 )
    {
      v22 = this->renderTimeAverage.buffer.m_last;
      if ( v22 != v20 )
        goto LABEL_30;
LABEL_25:
      v22 = this->renderTimeAverage.buffer.m_end;
      goto LABEL_30;
    }
    if ( v22 == v20 )
      goto LABEL_25;
LABEL_30:
    --v22;
    --v23;
  }
  while ( v23 );
  v25 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v19, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v11 = v21 / (*(double *)_mm_shuffle_epi32(v25, 78).m128i_i64 + *(double *)v25.m128i_i64);
LABEL_32:
  v26 = this->prepareTimeAverage.buffer.m_size;
  if ( v26 )
  {
    v27 = this->prepareTimeAverage.buffer.m_buff;
    v28 = 0.0;
    v29 = 0;
    v30 = this->prepareTimeAverage.buffer.m_size;
    while ( 1 )
    {
      v31 = v29;
      if ( !v29 )
        break;
      if ( v29 == v27 )
        goto LABEL_35;
LABEL_40:
      v28 = v28 + *(v31 - 1);
      if ( v29 )
      {
        if ( v29 != v27 )
          goto LABEL_42;
LABEL_37:
        v29 = this->prepareTimeAverage.buffer.m_end;
        goto LABEL_42;
      }
      v29 = this->prepareTimeAverage.buffer.m_last;
      if ( v29 == v27 )
        goto LABEL_37;
LABEL_42:
      --v29;
      if ( !--v30 )
      {
        v32 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)v26, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v33 = v28 / (*(double *)_mm_shuffle_epi32(v32, 78).m128i_i64 + *(double *)v32.m128i_i64);
        goto LABEL_45;
      }
    }
    v31 = this->prepareTimeAverage.buffer.m_last;
    if ( v31 != v27 )
      goto LABEL_40;
LABEL_35:
    v31 = this->prepareTimeAverage.buffer.m_end;
    goto LABEL_40;
  }
  v33 = 0.0;
LABEL_45:
  v34 = this->frameTimeVarianceAverage.buffer.m_buff;
  v35 = this->frameTimeVarianceAverage.buffer.m_end;
  v36 = this->frameTimeVarianceAverage.buffer.m_size;
  if ( v35 - v34 == v36 )
  {
    if ( this->frameTimeVarianceAverage.buffer.m_end != v34 )
    {
      v37 = this->frameTimeVarianceAverage.buffer.m_last;
      *v37 = v12;
      v38 = v37 + 1;
      this->frameTimeVarianceAverage.buffer.m_last = v38;
      if ( v38 == v35 )
      {
        this->frameTimeVarianceAverage.buffer.m_last = v34;
        this->frameTimeVarianceAverage.buffer.m_first = v34;
      }
      else
      {
        this->frameTimeVarianceAverage.buffer.m_first = v38;
      }
    }
  }
  else
  {
    v39 = this->frameTimeVarianceAverage.buffer.m_last;
    *v39++ = v12;
    this->frameTimeVarianceAverage.buffer.m_last = v39;
    if ( v39 == v35 )
      this->frameTimeVarianceAverage.buffer.m_last = v34;
    this->frameTimeVarianceAverage.buffer.m_size = v36 + 1;
  }
  v40 = v12 - renderTime;
  v90 = renderTime;
  v88 = v40;
  if ( byte_2A349FC )
  {
    FLog::FastLogF(
      byte_2A349FC,
      "FRM status. Frame time average: %f, Delay up %f, Delay down %f",
      (float)mQualityDelayUp,
      (float)mQualityDelayDown,
      0.0,
      *(float *)&renderTime);
    v40 = v88;
    renderTime = v90;
  }
  v41 = this->fastBackoffAverage.buffer.m_size;
  if ( !v41 )
  {
    v48 = 0.0;
    goto LABEL_67;
  }
  v42 = this->fastBackoffAverage.buffer.m_buff;
  v43 = 0.0;
  v44 = 0;
  v45 = this->fastBackoffAverage.buffer.m_size;
  while ( 2 )
  {
    v46 = v44;
    if ( !v44 )
    {
      v46 = this->fastBackoffAverage.buffer.m_last;
      if ( v46 != v42 )
        goto LABEL_62;
      goto LABEL_57;
    }
    if ( v44 == v42 )
LABEL_57:
      v46 = this->fastBackoffAverage.buffer.m_end;
LABEL_62:
    v43 = v43 + *(v46 - 1);
    if ( !v44 )
    {
      v44 = this->fastBackoffAverage.buffer.m_last;
      if ( v44 != v42 )
        goto LABEL_64;
      goto LABEL_59;
    }
    if ( v44 == v42 )
LABEL_59:
      v44 = this->fastBackoffAverage.buffer.m_end;
LABEL_64:
    --v44;
    if ( --v45 )
      continue;
    break;
  }
  v47 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v41, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v48 = v43 / (*(double *)_mm_shuffle_epi32(v47, 78).m128i_i64 + *(double *)v47.m128i_i64);
LABEL_67:
  if ( v48 - renderTime > 60.0
    && (this->mVR || (framerate = this->LockstepTable[this->mCurrentQualityLevel - 1].framerate, framerate < 60.0)) )
  {
    mBadBackoffFrameCounter = this->mBadBackoffFrameCounter;
    this->mBadBackoffFrameCounter = mBadBackoffFrameCounter + 1;
    if ( mBadBackoffFrameCounter >= 4 && this->mCurrentQualityLevel >= 2 )
    {
      if ( byte_2A349FC )
        FLog::FastLog(byte_2A349FC, "FastBackoff, reducing quality", 0);
      RBX::FrameRateManager::StepQuality(this, 0, 1);
      renderTime = v90;
      v40 = v88;
      if ( this->mQualityDelayDown <= 0 )
        goto LABEL_79;
      goto LABEL_78;
    }
  }
  else
  {
    this->mBadBackoffFrameCounter = 0;
  }
  if ( this->mQualityDelayDown <= 0 )
    goto LABEL_79;
LABEL_78:
  if ( this->mQualityDelayUp > 0 )
    return;
LABEL_79:
  v51 = this->frameTimeVarianceAverage.buffer.m_size;
  if ( !v51 )
    goto LABEL_103;
  v52 = this->frameTimeVarianceAverage.buffer.m_buff;
  v53 = 0.0;
  v54 = 0;
  v55 = this->frameTimeVarianceAverage.buffer.m_size;
  while ( 2 )
  {
    v56 = v54;
    if ( !v54 )
    {
      v56 = this->frameTimeVarianceAverage.buffer.m_last;
      if ( v56 != v52 )
        goto LABEL_87;
      goto LABEL_82;
    }
    if ( v54 == v52 )
LABEL_82:
      v56 = this->frameTimeVarianceAverage.buffer.m_end;
LABEL_87:
    v53 = v53 + *(v56 - 1);
    if ( !v54 )
    {
      v54 = this->frameTimeVarianceAverage.buffer.m_last;
      if ( v54 != v52 )
        goto LABEL_89;
      goto LABEL_84;
    }
    if ( v54 == v52 )
LABEL_84:
      v54 = this->frameTimeVarianceAverage.buffer.m_end;
LABEL_89:
    --v54;
    if ( --v55 )
      continue;
    break;
  }
  v57 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v51, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v58 = v53 / (*(double *)_mm_shuffle_epi32(v57, 78).m128i_i64 + *(double *)v57.m128i_i64);
  v59 = 0.0;
  v60 = 0;
  v61 = this->frameTimeVarianceAverage.buffer.m_size;
  while ( 2 )
  {
    v62 = v60;
    if ( !v60 )
    {
      v62 = this->frameTimeVarianceAverage.buffer.m_last;
      if ( v62 != v52 )
        goto LABEL_95;
      goto LABEL_92;
    }
    if ( v60 == v52 )
LABEL_92:
      v62 = this->frameTimeVarianceAverage.buffer.m_end;
LABEL_95:
    if ( !v60 )
      v60 = this->frameTimeVarianceAverage.buffer.m_last;
    if ( v60 == v52 )
      v60 = this->frameTimeVarianceAverage.buffer.m_end;
    v59 = v59 + (v58 - *(v62 - 1)) * (v58 - *(v62 - 1));
    --v60;
    if ( --v61 )
      continue;
    break;
  }
  if ( v51 >= 2 )
  {
    v63 = (__m128i)_mm_sub_pd(
                     (__m128d)_mm_unpacklo_epi32((__m128i)(v51 - 1), (__m128i)xmmword_3E4930),
                     *(__m128d *)(&errorFunction.functor.data + 8));
    v59 = v59 / (*(double *)_mm_shuffle_epi32(v63, 78).m128i_i64 + *(double *)v63.m128i_i64);
  }
  if ( v59 <= 5.0 )
  {
LABEL_103:
    v87 = v11 - renderTime;
    v64 = v11 - renderTime > 0.625 * v40;
    ThreadCount = RBX::TaskScheduler::getThreadCount();
    v66 = v87 > 0.8 * v88;
    if ( ThreadCount <= 1 )
      v66 = v64;
    if ( !this->mQualityDelayDown )
    {
      mCurrentQualityLevel = this->mCurrentQualityLevel;
      if ( mCurrentQualityLevel >= 2 )
      {
        if ( this->mVR )
        {
          if ( v88 <= 19.0 )
            goto LABEL_114;
LABEL_112:
          if ( v66 )
          {
            v69 = 0;
            goto LABEL_135;
          }
        }
        else
        {
          v68 = this->LockstepTable[mCurrentQualityLevel].framerate;
          if ( v88 > v68 )
            goto LABEL_112;
        }
      }
    }
LABEL_114:
    if ( !this->mQualityDelayUp )
    {
      v70 = this->mCurrentQualityLevel;
      if ( v70 <= 20 )
      {
        mVR = this->mVR;
        if ( mVR )
        {
          if ( v88 >= 19.0 )
            goto LABEL_136;
LABEL_120:
          LockstepTable = this->LockstepTable;
          v74 = (int)v70 + 1;
          if ( mVR )
          {
            v75 = 15.2;
          }
          else
          {
            v76 = LockstepTable[v74].framerate;
            v75 = v76 * 0.8;
          }
          StepHill = LockstepTable[v74].StepHill;
          if ( RBX::TaskScheduler::getThreadCount() < 2 )
          {
            v81 = v75 - StepHill;
            if ( v81 <= v87 )
              goto LABEL_136;
LABEL_134:
            v69 = 1;
LABEL_135:
            RBX::FrameRateManager::StepQuality(this, v69, 0);
          }
          else
          {
            v77 = this->mCurrentQualityLevel + 1LL;
            v78 = this->mVR;
            v79 = this->LockstepTable;
            if ( v78 )
            {
              v80 = 15.2;
            }
            else
            {
              v82 = v79[v77].framerate;
              v80 = v82 * 0.8;
            }
            v83 = v77;
            v84 = v80 - v79[v83].StepHill;
            if ( v84 > v87 )
            {
              if ( v78 )
              {
                v85 = 5.7;
              }
              else
              {
                v86 = v79[v83].framerate;
                v85 = v86 * 0.3;
              }
              if ( v85 > v33 - v90 )
                goto LABEL_134;
            }
          }
        }
        else
        {
          v72 = this->LockstepTable[v70 + 1].framerate;
          if ( v72 > v88 )
            goto LABEL_120;
        }
      }
    }
LABEL_136:
    if ( !this->mIsStable && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->mSettleTimer.start.sec > 20.0 )
    {
      this->mIsStable = 1;
      ++this->mMetrics.NumberOfSettles;
    }
  }
}


// Address: 0x1f8f850 | Name: _ZN3RBX16FrameRateManager21StartCapturingMetricsEv
void __fastcall RBX::FrameRateManager::StartCapturingMetrics(RBX::FrameRateManager_0 *this)
{
  *(_OWORD *)&this->mMetrics.AverageSwitchesPerSettle = 0;
  *(_OWORD *)&this->mMetrics.AutoQuality = 0;
  this->mMetrics.FrameTimeVariance = 0.0;
  this->mIsStable = 0;
  this->mSettleTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1f8f890 | Name: _ZNK3RBX16FrameRateManager30GetTargetFrameTimeForNextLevelEv
float __fastcall RBX::FrameRateManager::GetTargetFrameTimeForNextLevel(const RBX::FrameRateManager_0 *this)
{
  if ( this->mVR )
    return 19.0;
  else
    return this->LockstepTable[this->mCurrentQualityLevel + 1].framerate;
}


// Address: 0x1f8f8c0 | Name: _ZNK3RBX16FrameRateManager31GetTargetRenderTimeForNextLevelEv
float __fastcall RBX::FrameRateManager::GetTargetRenderTimeForNextLevel(const RBX::FrameRateManager_0 *this)
{
  __int64 v1; // rax
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rcx
  double v3; // xmm0_8
  float framerate; // xmm0_4

  v1 = this->mCurrentQualityLevel + 1LL;
  LockstepTable = this->LockstepTable;
  if ( this->mVR )
  {
    v3 = 15.2;
  }
  else
  {
    framerate = LockstepTable[v1].framerate;
    v3 = framerate * 0.8;
  }
  return v3 - LockstepTable[v1].StepHill;
}


// Address: 0x1f8f910 | Name: _ZN3RBX16FrameRateManager11StepQualityEbb
void __fastcall RBX::FrameRateManager::StepQuality(RBX::FrameRateManager_0 *this, bool stepUp, bool isBackOff)
{
  double v3; // rax
  const void *mCurrentQualityLevel; // rdx
  char *v8; // rcx
  RBX::CRenderSettings *mSettings; // rdi
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rax
  __int64 v11; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_first; // rcx
  signed __int64 m_size; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v14; // rcx
  signed __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rsi
  int mSwitchCounter; // ecx
  __int64 v19; // rdx
  double v20; // xmm0_8
  int v21; // ecx
  double *p_MaxStepHill; // rbp
  double v23; // [rsp+0h] [rbp-28h] BYREF

  v23 = v3;
  mCurrentQualityLevel = (const void *)this->mCurrentQualityLevel;
  v8 = (char *)mCurrentQualityLevel + 2 * stepUp - 1;
  this->mCurrentQualityLevel = (int)v8;
  if ( byte_2A349FC )
    FLog::FastLog(byte_2A349FC, "Stepping FRM quality, old: %u, new : %u", mCurrentQualityLevel, v8, 0);
  mSettings = this->mSettings;
  LockstepTable = this->LockstepTable;
  if ( mSettings->frameRateManagerMode == FrameRateManagerOff )
    v11 = 0;
  else
    v11 = this->mCurrentQualityLevel;
  this->mBlockTarget = LockstepTable[v11].blockCount;
  this->mIsGatheringDistance = 1;
  this->mSqDistance = LockstepTable->distance * LockstepTable->distance;
  this->mRecomputeDistanceDelay = dword_2869558;
  m_first = this->frameTimeAverage.buffer.m_first;
  m_size = this->frameTimeAverage.buffer.m_size;
  if ( this->frameTimeAverage.buffer.m_end - m_first <= m_size )
    m_size -= this->frameTimeAverage.buffer.m_end - this->frameTimeAverage.buffer.m_buff;
  this->frameTimeAverage.buffer.m_first = &m_first[m_size];
  this->frameTimeAverage.buffer.m_size = 0;
  v14 = this->renderTimeAverage.buffer.m_first;
  v15 = this->renderTimeAverage.buffer.m_size;
  if ( this->renderTimeAverage.buffer.m_end - v14 <= v15 )
    v15 -= this->renderTimeAverage.buffer.m_end - this->renderTimeAverage.buffer.m_buff;
  this->renderTimeAverage.buffer.m_first = &v14[v15];
  this->renderTimeAverage.buffer.m_size = 0;
  this->mQualityDelayDown = 100;
  this->mBadBackoffFrameCounter = 0;
  v16 = 150;
  if ( !stepUp )
    v16 = 150 * this->mSwitchCounter;
  this->mQualityDelayUp = v16;
  v17 = this->mCurrentQualityLevel;
  if ( v17 > 1 )
  {
    mSwitchCounter = this->mSwitchCounter;
    if ( stepUp == this->mWasQualityUp )
    {
      if ( mSwitchCounter < 2 )
        goto LABEL_27;
    }
    else if ( mSwitchCounter <= 9 )
    {
      if ( !stepUp )
      {
        v19 = v17;
        if ( isBackOff )
          v20 = 0.1;
        else
          v20 = 1.0;
        v23 = v20 + LockstepTable[v19 + 1].StepHill;
        p_MaxStepHill = &v23;
        if ( LockstepTable[v19 + 1].MaxStepHill <= v23 )
          p_MaxStepHill = &LockstepTable[v19 + 1].MaxStepHill;
        LockstepTable[v19 + 1].StepHill = *p_MaxStepHill;
      }
      v21 = mSwitchCounter + 1;
      goto LABEL_26;
    }
    v21 = mSwitchCounter - 1;
LABEL_26:
    this->mSwitchCounter = v21;
  }
LABEL_27:
  this->mWasQualityUp = stepUp;
  (*(void (__fastcall **)(RBX::CRenderSettings *))mSettings->_vptr$CRenderSettings)(mSettings);
  this->mSettleTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->mIsStable = 0;
  this->mMetrics.AverageSwitchesPerSettle = this->mMetrics.AverageSwitchesPerSettle + 1.0;
}


// Address: 0x1f8fb40 | Name: _ZN3RBX16FrameRateManager10GetMetricsEv
RBX::FrameRateManager::Metrics *__fastcall RBX::FrameRateManager::GetMetrics(
        RBX::FrameRateManager::Metrics *__return_ptr retstr,
        RBX::FrameRateManager_0 *this)
{
  __int128 v2; // xmm0
  signed int frameCnt; // eax
  double v4; // xmm3_8
  double v5; // xmm1_8
  double v6; // xmm0_8
  int NumberOfSettles; // eax

  retstr->FrameTimeVariance = this->mMetrics.FrameTimeVariance;
  v2 = *(_OWORD *)&this->mMetrics.AutoQuality;
  *(_OWORD *)&retstr->AverageSwitchesPerSettle = *(_OWORD *)&this->mMetrics.AverageSwitchesPerSettle;
  *(_OWORD *)&retstr->AutoQuality = v2;
  retstr->AutoQuality = this->mSettings->qualityLevel == QualityAuto;
  *(float *)&v2 = RBX::FrameRateManager::GetAvarageQuality(this);
  retstr->QualityLevel = (int)(float)(*(float *)&v2 + flt_4907B0[*(float *)&v2 >= 0.0]);
  frameCnt = this->mFPSCounter.frameCnt;
  if ( frameCnt )
  {
    v4 = this->mFPSCounter.timeSumSec / (double)frameCnt;
    v5 = 1.0 / v4;
    v6 = this->mFPSCounter.timeSumSecSquared / (double)frameCnt - v4 * v4;
  }
  else
  {
    v5 = 0.0;
    v6 = 0.0;
  }
  retstr->AverageFps = v5;
  retstr->FrameTimeVariance = v6;
  NumberOfSettles = retstr->NumberOfSettles;
  if ( NumberOfSettles )
    retstr->AverageSwitchesPerSettle = retstr->AverageSwitchesPerSettle / (double)NumberOfSettles;
  return retstr;
}


// Address: 0x1f8fc20 | Name: _ZN3RBX16FrameRateManager14getMetricValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
double __fastcall RBX::FrameRateManager::getMetricValue(RBX::FrameRateManager_0 *this, const std::string *metric)
{
  unsigned __int64 v4; // rax
  char v5; // dl
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  double result; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::size_type v20; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v21; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v22; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v23; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v24; // rdi
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rcx
  double v27; // xmm3_8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v29; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v30; // rdi
  __m128i v31; // xmm1
  double v32; // xmm3_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v33; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v34; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rdi
  __m128i v36; // xmm2
  __int64 mCurrentQualityLevel; // rax

  v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  v5 = *(_BYTE *)metric & 1;
  v6 = *((_QWORD *)metric + 1);
  v7 = v6;
  if ( !v5 )
    v7 = v4;
  if ( v7 == 3 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM", 3) )
    {
      if ( !this->mBlockCullingEnabled )
        return 0.0;
      return 1.0;
    }
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v8 = v6;
  if ( !v5 )
    v8 = v4;
  if ( v8 == 10 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Target", 10) )
      return (double)this->mBlockTarget;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v9 = v6;
  if ( !v5 )
    v9 = v4;
  if ( v9 == 11 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Visible", 11) )
      return (double)this->mLastBlockCounter;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v10 = v6;
  if ( !v5 )
    v10 = v4;
  if ( v10 == 12 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Distance", 12) )
      return fsqrt(this->mSqDistance);
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v11 = v6;
  if ( !v5 )
    v11 = v4;
  if ( v11 == 11 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Quality", 11) )
      return (double)this->mCurrentQualityLevel;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v12 = v6;
  if ( !v5 )
    v12 = v4;
  if ( v12 == 16 )
  {
    if ( (unsigned int)std::string::compare(metric, 0, -1, "FRM Auto Quality", 16) )
    {
      v6 = *((_QWORD *)metric + 1);
      v5 = *(_BYTE *)metric & 1;
      v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      goto LABEL_31;
    }
    if ( this->mSettings->qualityLevel )
      return 0.0;
    return 1.0;
  }
LABEL_31:
  v13 = v6;
  if ( !v5 )
    v13 = v4;
  if ( v13 == 18 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Switch Counter", 18) )
      return (double)this->mSwitchCounter;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v14 = v6;
  if ( !v5 )
    v14 = v4;
  if ( v14 == 13 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Step Hill", 13) )
    {
      if ( this->mSettings->qualityLevel )
        return -1.0;
      mCurrentQualityLevel = this->mCurrentQualityLevel;
      result = 0.0;
      if ( mCurrentQualityLevel <= 20 )
        return this->LockstepTable[mCurrentQualityLevel + 1].StepHill;
      return result;
    }
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v15 = v6;
  if ( !v5 )
    v15 = v4;
  if ( v15 == 19 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Adjust Delay Up", 19) )
      return (double)this->mQualityDelayUp;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v16 = v6;
  if ( !v5 )
    v16 = v4;
  if ( v16 == 21 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Adjust Delay Down", 21) )
      return (double)this->mQualityDelayDown;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  v17 = v6;
  if ( !v5 )
    v17 = v4;
  if ( v17 == 12 )
  {
    if ( (unsigned int)std::string::compare(metric, 0, -1, "FRM Variance", 12) )
    {
      v6 = *((_QWORD *)metric + 1);
      v5 = *(_BYTE *)metric & 1;
      v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
      goto LABEL_56;
    }
    m_size = this->frameTimeVarianceAverage.buffer.m_size;
    if ( !m_size )
      return 0.0;
    m_buff = this->frameTimeVarianceAverage.buffer.m_buff;
    v27 = 0.0;
    m_end = 0;
    v29 = this->frameTimeVarianceAverage.buffer.m_size;
    while ( 1 )
    {
      v30 = m_end;
      if ( !m_end )
        break;
      if ( m_end == m_buff )
        goto LABEL_93;
LABEL_98:
      v27 = v27 + *(v30 - 1);
      if ( m_end )
      {
        if ( m_end != m_buff )
          goto LABEL_100;
LABEL_95:
        m_end = this->frameTimeVarianceAverage.buffer.m_end;
        goto LABEL_100;
      }
      m_end = this->frameTimeVarianceAverage.buffer.m_last;
      if ( m_end == m_buff )
        goto LABEL_95;
LABEL_100:
      --m_end;
      if ( !--v29 )
      {
        v31 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)m_size, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v32 = v27 / (*(double *)_mm_shuffle_epi32(v31, 78).m128i_i64 + *(double *)v31.m128i_i64);
        result = 0.0;
        v33 = 0;
        v34 = this->frameTimeVarianceAverage.buffer.m_size;
        while ( 1 )
        {
          m_last = v33;
          if ( v33 )
            break;
          m_last = this->frameTimeVarianceAverage.buffer.m_last;
          if ( m_last == m_buff )
            goto LABEL_103;
LABEL_106:
          if ( !v33 )
            v33 = this->frameTimeVarianceAverage.buffer.m_last;
          if ( v33 == m_buff )
            v33 = this->frameTimeVarianceAverage.buffer.m_end;
          result = result + (v32 - *(m_last - 1)) * (v32 - *(m_last - 1));
          --v33;
          if ( !--v34 )
          {
            if ( m_size >= 2 )
            {
              v20 = m_size - 1;
LABEL_113:
              v36 = (__m128i)_mm_sub_pd(
                               (__m128d)_mm_unpacklo_epi32((__m128i)v20, (__m128i)xmmword_3E4930),
                               *(__m128d *)(&errorFunction.functor.data + 8));
              return result / (*(double *)_mm_shuffle_epi32(v36, 78).m128i_i64 + *(double *)v36.m128i_i64);
            }
            return result;
          }
        }
        if ( v33 != m_buff )
          goto LABEL_106;
LABEL_103:
        m_last = this->frameTimeVarianceAverage.buffer.m_end;
        goto LABEL_106;
      }
    }
    v30 = this->frameTimeVarianceAverage.buffer.m_last;
    if ( v30 != m_buff )
      goto LABEL_98;
LABEL_93:
    v30 = this->frameTimeVarianceAverage.buffer.m_end;
    goto LABEL_98;
  }
LABEL_56:
  v18 = v6;
  if ( !v5 )
    v18 = v4;
  if ( v18 == 19 )
  {
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Backoff Counter", 19) )
      return (double)this->mBadBackoffFrameCounter;
    v6 = *((_QWORD *)metric + 1);
    v5 = *(_BYTE *)metric & 1;
    v4 = (unsigned __int64)*(unsigned __int8 *)metric >> 1;
  }
  if ( v5 )
    v4 = v6;
  result = -1.0;
  if ( v4 == 19 )
  {
    result = -1.0;
    if ( !(unsigned int)std::string::compare(metric, 0, -1, "FRM Backoff Average", 19) )
    {
      v20 = this->fastBackoffAverage.buffer.m_size;
      if ( v20 )
      {
        v21 = this->fastBackoffAverage.buffer.m_buff;
        result = 0.0;
        v22 = 0;
        v23 = this->fastBackoffAverage.buffer.m_size;
        while ( 1 )
        {
          v24 = v22;
          if ( !v22 )
            break;
          if ( v22 == v21 )
            goto LABEL_72;
LABEL_77:
          result = result + *(v24 - 1);
          if ( v22 )
          {
            if ( v22 != v21 )
              goto LABEL_79;
LABEL_74:
            v22 = this->fastBackoffAverage.buffer.m_end;
            goto LABEL_79;
          }
          v22 = this->fastBackoffAverage.buffer.m_last;
          if ( v22 == v21 )
            goto LABEL_74;
LABEL_79:
          --v22;
          if ( !--v23 )
            goto LABEL_113;
        }
        v24 = this->fastBackoffAverage.buffer.m_last;
        if ( v24 != v21 )
          goto LABEL_77;
LABEL_72:
        v24 = this->fastBackoffAverage.buffer.m_end;
        goto LABEL_77;
      }
      return 0.0;
    }
  }
  return result;
}


// Address: 0x1f902c0 | Name: _ZN3RBX16FrameRateManager21GetViewCullSqDistanceEv
float __fastcall RBX::FrameRateManager::GetViewCullSqDistance(RBX::FrameRateManager_0 *this)
{
  return this->mSqDistance;
}


// Address: 0x1f90510 | Name: _ZN3RBX16FrameRateManager17GetFrameTimeStatsEv
const RBX::WindowAverage<double,double> *__fastcall RBX::FrameRateManager::GetFrameTimeStats(
        RBX::FrameRateManager_0 *this)
{
  return &this->frameTimeAverage;
}


// Address: 0x1f90520 | Name: _ZN3RBX16FrameRateManager18GetRenderTimeStatsEv
const RBX::WindowAverage<double,double> *__fastcall RBX::FrameRateManager::GetRenderTimeStats(
        RBX::FrameRateManager_0 *this)
{
  return &this->renderTimeAverage;
}


// Address: 0x1f90530 | Name: _ZN3RBX16FrameRateManager23GetRenderCullSqDistanceEv
float __fastcall RBX::FrameRateManager::GetRenderCullSqDistance(RBX::FrameRateManager_0 *this)
{
  return this->mSqRenderDistance;
}


// Address: 0x1f90540 | Name: _ZNK3RBX16FrameRateManager18getShadingDistanceENS_18LightingTechnologyE
float __fastcall RBX::FrameRateManager::getShadingDistance(
        const RBX::FrameRateManager_0 *this,
        RBX::LightingTechnology_0 tech)
{
  float v2; // xmm0_4

  if ( RBX::Lighting::isShadowmap(tech) )
    v2 = 2.0;
  else
    v2 = 1.0;
  return v2 * this->LockstepTable[this->mCurrentQualityLevel].shadingDistance;
}


// Address: 0x1f90580 | Name: _ZNK3RBX16FrameRateManager20getShadingSqDistanceENS_18LightingTechnologyE
float __fastcall RBX::FrameRateManager::getShadingSqDistance(
        const RBX::FrameRateManager_0 *this,
        RBX::LightingTechnology_0 tech)
{
  float v2; // xmm0_4

  if ( RBX::Lighting::isShadowmap(tech) )
    v2 = 2.0;
  else
    v2 = 1.0;
  return (float)(v2 * this->LockstepTable[this->mCurrentQualityLevel].shadingDistance)
       * (float)(v2 * this->LockstepTable[this->mCurrentQualityLevel].shadingDistance);
}


// Address: 0x1f905c0 | Name: _ZNK3RBX16FrameRateManager20getTextureAnisotropyEv
int __fastcall RBX::FrameRateManager::getTextureAnisotropy(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].textureAnisotropy;
}


// Address: 0x1f905e0 | Name: _ZNK3RBX16FrameRateManager18getLightGridRadiusEv
float __fastcall RBX::FrameRateManager::getLightGridRadius(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].lightGridRadius;
}


// Address: 0x1f90600 | Name: _ZNK3RBX16FrameRateManager26getLightingNonFixedEnabledEv
bool __fastcall RBX::FrameRateManager::getLightingNonFixedEnabled(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].lightAllowNonFixed;
}


// Address: 0x1f90620 | Name: _ZNK3RBX16FrameRateManager22getLightingChunkBudgetEv
unsigned int __fastcall RBX::FrameRateManager::getLightingChunkBudget(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].lightChunkBudget;
}


// Address: 0x1f90640 | Name: _ZN3RBX16FrameRateManager26GetMaxNextViewCullDistanceEv
double __fastcall RBX::FrameRateManager::GetMaxNextViewCullDistance(RBX::FrameRateManager_0 *this)
{
  return fsqrt(this->mSqDistance) * 1.1;
}


// Address: 0x1f90660 | Name: _ZNK3RBX16FrameRateManager12getSSAOLevelEv
RBX::SSAOLevel __fastcall RBX::FrameRateManager::getSSAOLevel(const RBX::FrameRateManager_0 *this)
{
  RBX::SSAOLevel result; // eax

  result = RBX::SSAOLevel::ssaoFull;
  if ( !stru_2AB81E8.value )
    return this->LockstepTable[this->mCurrentQualityLevel].ssao;
  return result;
}


// Address: 0x1f90690 | Name: _ZNK3RBX16FrameRateManager14getPostFXLevelEv
RBX::PostFXLevel __fastcall RBX::FrameRateManager::getPostFXLevel(const RBX::FrameRateManager_0 *this)
{
  int mCurrentQualityLevel; // ecx
  __int64 v2; // rax

  mCurrentQualityLevel = this->mCurrentQualityLevel;
  LODWORD(v2) = 3;
  if ( mCurrentQualityLevel <= 15 )
  {
    LODWORD(v2) = 2;
    if ( mCurrentQualityLevel <= 11 )
      return mCurrentQualityLevel > 7;
  }
  return (int)v2;
}


// Address: 0x1f906b0 | Name: _ZNK3RBX16FrameRateManager12getMSAALevelEv
unsigned int __fastcall RBX::FrameRateManager::getMSAALevel(const RBX::FrameRateManager_0 *this)
{
  int v1; // eax
  int mCurrentQualityLevel; // ecx
  unsigned int v3; // esi
  bool v4; // cc
  unsigned int result; // eax

  v1 = 8 * !this->mVR + 9;
  mCurrentQualityLevel = this->mCurrentQualityLevel;
  v3 = 2 - (mCurrentQualityLevel < v1);
  v4 = mCurrentQualityLevel <= v1;
  result = 4;
  if ( v4 )
    return v3;
  return result;
}


// Address: 0x1f906e0 | Name: _ZNK3RBX16FrameRateManager16getSqLODdistanceEv
float __fastcall RBX::FrameRateManager::getSqLODdistance(const RBX::FrameRateManager_0 *this)
{
  float LODdistance; // xmm0_4

  LODdistance = this->LockstepTable[this->mCurrentQualityLevel].LODdistance;
  return LODdistance * LODdistance;
}


// Address: 0x1f90700 | Name: _ZNK3RBX16FrameRateManager24getLODDistanceMultiplierEv
float __fastcall RBX::FrameRateManager::getLODDistanceMultiplier(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].LODSwitchingDistanceMultiplier;
}


// Address: 0x1f90720 | Name: _ZNK3RBX16FrameRateManager15getMaxGrassDistEv
float __fastcall RBX::FrameRateManager::getMaxGrassDist(const RBX::FrameRateManager_0 *this)
{
  int mCurrentQualityLevel; // eax
  float v2; // xmm1_4

  mCurrentQualityLevel = this->mCurrentQualityLevel;
  if ( mCurrentQualityLevel )
    v2 = (float)mCurrentQualityLevel / 21.0;
  else
    v2 = 1.0;
  return (float)((float)(dword_2869568 - dword_2869578) * v2) + (float)dword_2869578;
}


// Address: 0x1f90760 | Name: _ZN3RBX16FrameRateManager9ConfigureEPKNS_10RenderCapsEPNS_15CRenderSettingsE
void __fastcall RBX::FrameRateManager::Configure(
        RBX::FrameRateManager_0 *this,
        const RBX::RenderCaps *renderCaps,
        RBX::CRenderSettings *settings)
{
  RBX::THROTTLE_LOCKSTEP *LockstepTable; // rax
  __int64 mCurrentQualityLevel; // rcx

  this->mSettings = settings;
  this->mRenderCaps = renderCaps;
  LockstepTable = this->LockstepTable;
  if ( settings->frameRateManagerMode == FrameRateManagerOff )
    mCurrentQualityLevel = 0;
  else
    mCurrentQualityLevel = this->mCurrentQualityLevel;
  this->mBlockTarget = LockstepTable[mCurrentQualityLevel].blockCount;
  this->mIsGatheringDistance = 1;
  this->mSqDistance = LockstepTable->distance * LockstepTable->distance;
  this->mRecomputeDistanceDelay = dword_2869558;
}


// Address: 0x1f907f0 | Name: _ZNK3RBX16FrameRateManager29GetParticleLightingSpriteSizeEv
int __fastcall RBX::FrameRateManager::GetParticleLightingSpriteSize(const RBX::FrameRateManager_0 *this)
{
  return this->LockstepTable[this->mCurrentQualityLevel].particleLightingSpriteSize;
}


// Address: 0x1f90810 | Name: _ZNK3RBX16FrameRateManager17getGBufferSettingEv
bool __fastcall RBX::FrameRateManager::getGBufferSetting(const RBX::FrameRateManager_0 *this)
{
  return this->mCurrentQualityLevel > 15;
}


// Address: 0x1f90820 | Name: _ZN3RBX16FrameRateManager19PauseAutoAdjustmentEv
void __fastcall RBX::FrameRateManager::PauseAutoAdjustment(RBX::FrameRateManager_0 *this)
{
  this->mAdjustmentOn = 0;
}


// Address: 0x1f90830 | Name: _ZN3RBX16FrameRateManager20ResumeAutoAdjustmentEv
void __fastcall RBX::FrameRateManager::ResumeAutoAdjustment(RBX::FrameRateManager_0 *this)
{
  this->mAdjustmentOn = 1;
}


// Address: 0x1f90840 | Name: _GLOBAL__sub_I_FrameRateManager.cpp
void __cdecl GLOBAL__sub_I_FrameRateManager_cpp()
{
  qword_2AB81D0 = (__int64)boost::system::generic_category();
  qword_2AB81D8 = (__int64)boost::system::generic_category();
  qword_2AB81E0 = (__int64)boost::system::system_category();
  stru_2AB81E8.value = 0;
  stru_2AB81E8.name = "DebugSSAOForce";
  dword_2AB81F8 = FLog::RegisterFlag("DebugSSAOForce", &stru_2AB81E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB81FC = FLog::RegisterInt("FRMRecomputeDistanceFrameDelay", &dword_2869558, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB8200 = FLog::RegisterInt("FRMMaxGrassDistance", &dword_2869568, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB8204 = FLog::RegisterInt("FRMMinGrassDistance", &dword_2869578, FastVarType::FASTVARTYPE_STATIC);
}


