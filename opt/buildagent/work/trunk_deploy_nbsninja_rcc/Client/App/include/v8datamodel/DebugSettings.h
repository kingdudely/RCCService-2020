// Address: 0x16179c0 | Name: _ZNK3RBX13DebugSettings19getRobloxVersionLuaEv
RBX::DebugSettings *__fastcall RBX::DebugSettings::getRobloxVersionLua(RBX::DebugSettings *this)
{
  std::string::basic_string(this, &RBX::DebugSettings::robloxVersionSafe);
  return this;
}


// Address: 0x1617b30 | Name: _ZNK3RBX21TaskSchedulerSettings14threadPoolSizeEv
// attributes: thunk
unsigned int __fastcall RBX::TaskSchedulerSettings::threadPoolSize(const RBX::TaskSchedulerSettings *this)
{
  return RBX::TaskScheduler::getThreadCount();
}


// Address: 0x1617b40 | Name: _ZNK3RBX21TaskSchedulerSettings13schedulerRateEv
// attributes: thunk
double __fastcall RBX::TaskSchedulerSettings::schedulerRate(const RBX::TaskSchedulerSettings *this)
{
  return RBX::TaskScheduler::schedulerRate();
}


// Address: 0x1617c80 | Name: _ZNK3RBX21TaskSchedulerSettings27schedulerDutyCyclePerThreadEv
// attributes: thunk
double __fastcall RBX::TaskSchedulerSettings::schedulerDutyCyclePerThread(const RBX::TaskSchedulerSettings *this)
{
  return RBX::TaskScheduler::getSchedulerDutyCyclePerThread();
}


// Address: 0x1617ee0 | Name: _ZNK3RBX13DebugSettings27getTickCountPreciseOverrideEv
RBX::Time::SampleMethod __fastcall RBX::DebugSettings::getTickCountPreciseOverride(const RBX::DebugSettings *this)
{
  return dword_2870EE0;
}


// Address: 0x1617ef0 | Name: _ZN3RBX13DebugSettings27setTickCountPreciseOverrideENS_4Time12SampleMethodE
void __fastcall RBX::DebugSettings::setTickCountPreciseOverride(
        RBX::DebugSettings *this,
        RBX::Time::SampleMethod value)
{
  dword_2870EE0 = value;
}


// Address: 0x1618580 | Name: _ZN3RBX21TaskSchedulerSettingsD0Ev
void __fastcall RBX::TaskSchedulerSettings::~TaskSchedulerSettings(RBX::TaskSchedulerSettings *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28CCA48;
  qword_29F1540 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


