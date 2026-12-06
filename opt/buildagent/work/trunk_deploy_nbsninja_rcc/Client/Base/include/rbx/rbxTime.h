// Address: 0xf40c40 | Name: _ZN3RBX7Network15PhysicsSenderS219timeUpToSendPhysicsENS_4TimeE
char __fastcall RBX::Network::PhysicsSenderS2::timeUpToSendPhysics(RBX::Network::PhysicsSenderS2 *this, RBX::Time now)
{
  if ( now.sec - *((double *)this + 21) < 1.0 / (double)dword_284B3E0 )
    return 0;
  *((double *)this + 21) = now.sec;
  return 1;
}


// Address: 0xf50520 | Name: _ZN3RBX7Network10Replicator18updateGCPauseStatsENS_4Time8IntervalE
void __fastcall RBX::Network::Replicator::updateGCPauseStats(
        RBX::Network::Replicator *this,
        RBX::Time::Interval pauseDuration)
{
  *((double *)this + 3815) = pauseDuration.sec * 1000.0 + *((double *)this + 3815);
  ++*((_DWORD *)this + 7632);
}


// Address: 0x13210e0 | Name: _ZN3RBX10Soundscape19FMODPlaybackChannel21incrementTimePositionERKNS_4Time8IntervalE
void __fastcall RBX::Soundscape::FMODPlaybackChannel::incrementTimePosition(
        RBX::Soundscape::FMODPlaybackChannel *this,
        const RBX::Time::Interval *timeSinceLastStep)
{
  *((double *)this + 7) = timeSinceLastStep->sec * *((double *)this + 9) + *((double *)this + 7);
}


// Address: 0x27bfa50 | Name: _ZN3RBX13TaskScheduler3Job5StatsC2ERS1_NS_4TimeE
void __fastcall RBX::TaskScheduler::Job::Stats::Stats(
        RBX::TaskScheduler::Job::Stats *this,
        RBX::TaskScheduler::Job *job,
        RBX::Time now)
{
  *(_OWORD *)&this->timespanSinceLastStep.sec = 0;
  this->timeNow.sec = now.sec;
  this->timespanSinceLastStep.sec = now.sec - *((double *)job + 12);
  this->timespanOfLastStep.sec = *((double *)job + 13);
}


