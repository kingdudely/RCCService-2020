// Address: 0x1f907c0 | Name: _ZN3RBX16FrameRateManager25GetParticleThrottleFactorEv
double __fastcall RBX::FrameRateManager::GetParticleThrottleFactor(RBX::FrameRateManager_0 *this)
{
  int mCurrentQualityLevel; // eax

  mCurrentQualityLevel = this->mCurrentQualityLevel;
  if ( mCurrentQualityLevel )
    return fmax(fmin((double)mCurrentQualityLevel / 22.0, 1.0), 0.0);
  else
    return 1.0;
}


