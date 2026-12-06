// Address: 0x1cdb3d0 | Name: _ZN3RBX13HapticServiceD2Ev
void __fastcall RBX::HapticService::~HapticService(RBX::HapticService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx

  this->_vptr$EventSource = (int (**)(void))off_298EF90;
  rbx::signals::signal_base::~signal_base(&this->setEnabledVibrationMotorsSignal);
  rbx::signals::signal_base::~signal_base(&this->setVibrationMotorSignal);
  buckets = this->vibrationMotorsStateMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->vibrationMotorsStateMap.table_.size_ )
    {
      bucket_count = this->vibrationMotorsStateMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > >,RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor> > > *)&next[3]);
        operator delete(next);
        --this->vibrationMotorsStateMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->vibrationMotorsStateMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->vibrationMotorsStateMap.table_.max_load_ = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>>>,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::~table(&this->vibrationMotorsEnabledMap.table_);
  RBX::Instance::~Instance(this);
}


// Address: 0x1cdb490 | Name: _ZN3RBX13HapticServiceD0Ev
void __fastcall RBX::HapticService::~HapticService(RBX::HapticService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx

  this->_vptr$EventSource = (int (**)(void))off_298EF90;
  rbx::signals::signal_base::~signal_base(&this->setEnabledVibrationMotorsSignal);
  rbx::signals::signal_base::~signal_base(&this->setVibrationMotorSignal);
  buckets = this->vibrationMotorsStateMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->vibrationMotorsStateMap.table_.size_ )
    {
      bucket_count = this->vibrationMotorsStateMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > >,RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor> > > *)&next[3]);
        operator delete(next);
        --this->vibrationMotorsStateMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->vibrationMotorsStateMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->vibrationMotorsStateMap.table_.max_load_ = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>>>,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::~table(&this->vibrationMotorsEnabledMap.table_);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


