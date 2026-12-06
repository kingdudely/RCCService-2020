// Address: 0xd9db50 | Name: _ZN3RBX9DataModel22SerializationExceptionD0Ev
void __fastcall RBX::DataModel::SerializationException::~SerializationException(
        RBX::DataModel::SerializationException *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


// Address: 0x1577760 | Name: _ZN3RBX9DataModel10gameLoadedEv
void __fastcall RBX::DataModel::gameLoaded(RBX::DataModel *this)
{
  if ( !*((_BYTE *)this + 1132) )
  {
    *((_BYTE *)this + 1132) = 1;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 53);
  }
}


// Address: 0x15811b0 | Name: _ZNK3RBX9DataModel15getPlaceVersionEv
int __fastcall RBX::DataModel::getPlaceVersion(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 466);
}


// Address: 0x15811c0 | Name: _ZNK3RBX9DataModel13getUniverseIdEv
int64_t __fastcall RBX::DataModel::getUniverseId(const RBX::DataModel *this)
{
  return *((_QWORD *)this + 231);
}


// Address: 0x15811f0 | Name: _ZNK3RBX9DataModel11getForceR15Ev
bool __fastcall RBX::DataModel::getForceR15(const RBX::DataModel *this)
{
  return *((_BYTE *)this + 1134);
}


// Address: 0x15814c0 | Name: _ZNK3RBX9DataModel26getAvatarJointPositionTypeEv
RBX::AvatarJointPositionType __fastcall RBX::DataModel::getAvatarJointPositionType(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 284);
}


// Address: 0x1581630 | Name: _ZNK3RBX9DataModel14getCreatorTypeEv
RBX::DataModel::CreatorType __fastcall RBX::DataModel::getCreatorType(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 470);
}


// Address: 0x1581790 | Name: _ZNK3RBX9DataModel8getGenreEv
RBX::DataModel::Genre __fastcall RBX::DataModel::getGenre(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 471);
}


// Address: 0x15818f0 | Name: _ZNK3RBX9DataModel19getGearGenreSettingEv
RBX::DataModel::GearGenreSetting __fastcall RBX::DataModel::getGearGenreSetting(const RBX::DataModel *this)
{
  return *((_DWORD *)this + 472);
}


// Address: 0x1581a80 | Name: _ZNK3RBX9DataModel8getJobIdEv
RBX::DataModel *__fastcall RBX::DataModel::getJobId(RBX::DataModel *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 1240);
  return this;
}


// Address: 0x1581bd0 | Name: _ZN3RBX9DataModel15getIsGameLoadedEv
bool __fastcall RBX::DataModel::getIsGameLoaded(RBX::DataModel *this)
{
  return *((_BYTE *)this + 1132);
}


// Address: 0x15843a0 | Name: _ZN3RBX9DataModel10MouseStatsC2Ev
void __fastcall RBX::DataModel::MouseStats::MouseStats(RBX::DataModel::MouseStats *this)
{
  this->osMouseMove.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->osMouseMove.firstTime = 1;
  this->osMouseMove.average.buffer = 0;
  this->osMouseMove.average.lerp = 0.5;
  *(_OWORD *)&this->osMouseMove.average.lastSampleValue = 0;
  this->osMouseMove.average.averageVariance = 0.0;
  this->osMouseMove.average.firstTime = 1;
  this->osMouseMove.ignoreTimeSinceLastSample = 0;
  this->mouseMove.timer.start = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  this->mouseMove.firstTime = 1;
  this->mouseMove.average.buffer = 0;
  this->mouseMove.average.lerp = 0.5;
  *(_OWORD *)&this->mouseMove.average.lastSampleValue = 0;
  this->mouseMove.average.averageVariance = 0.0;
  this->mouseMove.average.firstTime = 1;
  this->mouseMove.ignoreTimeSinceLastSample = 0;
}


// Address: 0x158b930 | Name: _ZN3RBX9DataModel8setDirtyEb
void __fastcall RBX::DataModel::setDirty(RBX::DataModel *this, bool dirty)
{
  *((_BYTE *)this + 848) = dirty;
}


// Address: 0x158b940 | Name: _ZNK3RBX9DataModel7isDirtyEv
bool __fastcall RBX::DataModel::isDirty(const RBX::DataModel *this)
{
  return *((_BYTE *)this + 848);
}


// Address: 0x158b950 | Name: _ZN3RBX9DataModel11arbiterNameEv
RBX::DataModel *__fastcall RBX::DataModel::arbiterName(RBX::DataModel *this, __int64 a2)
{
  std::string::basic_string(this, *(_QWORD *)(a2 + 200));
  return this;
}


// Address: 0x158b970 | Name: _ZThn8_N3RBX9DataModel8setDirtyEb
void __fastcall `non-virtual thunk to'RBX::DataModel::setDirty(RBX::DataModel *this, bool dirty)
{
  *((_BYTE *)this + 840) = dirty;
}


// Address: 0x158b980 | Name: _ZThn8_NK3RBX9DataModel7isDirtyEv
void __fastcall `non-virtual thunk to'RBX::DataModel::isDirty(const RBX::DataModel *this)
{
  ;
}


// Address: 0x158b990 | Name: _ZThn128_N3RBX9DataModel11arbiterNameEv
void __fastcall `non-virtual thunk to'RBX::DataModel::arbiterName(__int64 a1, RBX::DataModel *this)
{
  std::string::basic_string(a1, *((_QWORD *)this + 9));
}


// Address: 0x15a8700 | Name: _ZN3RBX9DataModel9FastValueC2EOS1_
void __fastcall RBX::DataModel::FastValue::FastValue(RBX::DataModel::FastValue *this, RBX::DataModel::FastValue *a2)
{
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v3; // rax
  const rbx::implementation::type_holder *v4; // rax
  const rbx::implementation::type_holder *v5; // rax
  const rbx::implementation::type_holder *v6; // rax
  const rbx::implementation::type_holder *v7; // rax
  const rbx::implementation::type_holder *v8; // rax
  const rbx::implementation::type_holder *v9; // rax

  this->testValueOverride._type = a2->testValueOverride._type;
  this->testValueOverride.value.holder = 0;
  holder = a2->testValueOverride.value.holder;
  if ( holder )
  {
    holder->moveConstruct(a2->testValueOverride.value.data, this->testValueOverride.value.data);
    v3 = a2->testValueOverride.value.holder;
  }
  else
  {
    v3 = 0;
  }
  this->testValueOverride.value.holder = v3;
  v4 = a2->testValueOverride.value.holder;
  if ( v4 )
  {
    v4->destruct(a2->testValueOverride.value.data);
    a2->testValueOverride.value.holder = 0;
  }
  a2->testValueOverride._type = RBX::Reflection::Type::getSingleton<void>();
  v5 = a2->testValueOverride.value.holder;
  if ( v5 )
  {
    v5->destruct(a2->testValueOverride.value.data);
    a2->testValueOverride.value.holder = 0;
  }
  this->defaultValue._type = a2->defaultValue._type;
  this->defaultValue.value.holder = 0;
  v6 = a2->defaultValue.value.holder;
  if ( v6 )
  {
    v6->moveConstruct(a2->defaultValue.value.data, this->defaultValue.value.data);
    v7 = a2->defaultValue.value.holder;
  }
  else
  {
    v7 = 0;
  }
  this->defaultValue.value.holder = v7;
  v8 = a2->defaultValue.value.holder;
  if ( v8 )
  {
    v8->destruct(a2->defaultValue.value.data);
    a2->defaultValue.value.holder = 0;
  }
  a2->defaultValue._type = RBX::Reflection::Type::getSingleton<void>();
  v9 = a2->defaultValue.value.holder;
  if ( v9 )
  {
    v9->destruct(a2->defaultValue.value.data);
    a2->defaultValue.value.holder = 0;
  }
  this->fastVarType = a2->fastVarType;
}


