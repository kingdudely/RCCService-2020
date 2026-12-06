// Address: 0x1cda040 | Name: _ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VibrationMotor");
  *(_QWORD *)this = &off_298EEE8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_298EF20, 6);
}


// Address: 0x1cda090 | Name: _ZN3RBX10Reflection7Variant7convertINS_13HapticService14VibrationMotorEEERT_v
enum : __int32 {MOTOR_LARGE = 0x0,MOTOR_SMALL = 0x1,MOTOR_LEFTTRIGGER = 0x2,MOTOR_RIGHTTRIGGER = 0x3,MOTOR_LEFTHAND = 0x4,MOTOR_RIGHTHAND = 0x5,MOTOR_COUNT = 0x6,} *__fastcall RBX::Reflection::Variant::convert<RBX::HapticService::VibrationMotor>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::HapticService::VibrationMotor>(this);
}


// Address: 0x1cda0a0 | Name: _ZN3RBX15StringConverterINS_13HapticService14VibrationMotorEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::HapticService::VibrationMotor>::convertToValue(
        const std::string *text,
        RBX::HapticService::VibrationMotor *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cda0e0 | Name: _ZN3RBX13HapticService20isVibrationSupportedENS_11InputObject13UserInputTypeE
bool __fastcall RBX::HapticService::isVibrationSupported(
        RBX::HapticService *this,
        RBX::InputObject::UserInputType inputType)
{
  return RBX::HapticService::isMotorSupported(this, inputType, MOTOR_LARGE)
      || RBX::HapticService::isMotorSupported(this, inputType, MOTOR_SMALL)
      || RBX::HapticService::isMotorSupported(this, inputType, MOTOR_LEFTTRIGGER)
      || RBX::HapticService::isMotorSupported(this, inputType, MOTOR_RIGHTTRIGGER)
      || RBX::HapticService::isMotorSupported(this, inputType, MOTOR_LEFTHAND)
      || RBX::HapticService::isMotorSupported(this, inputType, MOTOR_RIGHTHAND);
}


// Address: 0x1cda160 | Name: _ZN3RBX13HapticService16isMotorSupportedENS_11InputObject13UserInputTypeENS0_14VibrationMotorE
bool __fastcall RBX::HapticService::isMotorSupported(
        RBX::HapticService *this,
        RBX::InputObject::UserInputType inputType,
        RBX::HapticService::VibrationMotor vibrationMotor)
{
  unsigned __int64 v5; // rdx
  size_t v6; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rbx
  bool result; // al
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *p_next; // rax
  __int64 *v14; // rdi
  __int64 v15; // rax

  rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(&this->setEnabledVibrationMotorsSignal, inputType);
  if ( !this->vibrationMotorsEnabledMap.table_.size_ )
    return 0;
  v5 = 2147483649u
     * ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21))
          ^ ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21))
           ^ ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21))
           ^ ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21))
            ^ ((~(unsigned __int64)(unsigned int)inputType + ((unsigned __int64)(unsigned int)inputType << 21)) >> 24))) >> 14))) >> 28));
  v6 = this->vibrationMotorsEnabledMap.table_.bucket_count_ - 1;
  next = this->vibrationMotorsEnabledMap.table_.buckets_[v5 & v6].next_;
  if ( !next )
    return 0;
  v8 = next->next_;
  if ( !v8 )
    return 0;
  while ( 1 )
  {
    v9 = v8[1].next_;
    if ( v9 != (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
    {
      if ( (v6 & (unsigned __int64)v9) != (v5 & v6) )
        return 0;
      goto LABEL_8;
    }
    if ( LODWORD(v8[2].next_) == inputType )
      break;
LABEL_8:
    v8 = v8->next_;
    if ( !v8 )
      return 0;
  }
  if ( !v8[5].next_ )
    return 0;
  v11 = 2147483649u
      * ((21
        * ((265
          * ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21))
           ^ ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21))
            ^ ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21))
            ^ ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21)) >> 24)))
          ^ ((265
            * ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21))
             ^ ((~(unsigned __int64)(unsigned int)vibrationMotor + ((unsigned __int64)(unsigned int)vibrationMotor << 21)) >> 24))) >> 14))) >> 28));
  v12 = (__int64)&v8[4].next_[-1].next_ + 7;
  p_next = &v8[8].next_[v11 & v12].next_->next_;
  if ( !p_next )
    return 0;
  v14 = (__int64 *)*p_next;
  if ( !*p_next )
    return 0;
  while ( 1 )
  {
    v15 = v14[1];
    if ( v15 != v11 )
    {
      if ( (v12 & v15) != (v11 & v12) )
        return 0;
      goto LABEL_17;
    }
    if ( *((_DWORD *)v14 + 4) == vibrationMotor )
      return *((_BYTE *)v14 + 20) != 0;
LABEL_17:
    v14 = (__int64 *)*v14;
    result = 0;
    if ( !v14 )
      return result;
  }
}


// Address: 0x1cda2e0 | Name: _ZN3RBX13HapticService8setMotorENS_11InputObject13UserInputTypeENS0_14VibrationMotorEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::HapticService::setMotor(
        RBX::HapticService *this,
        RBX::InputObject::UserInputType inputType,
        __int64 vibrationMotor,
        boost::shared_ptr<const RBX::Reflection::Tuple> args)
{
  __int64 v4; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *px; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v6; // rax
  __int64 v7; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v8; // rdx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rdx
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *pi; // rbx
  $BA131178F225528B47DC407C4DEA18A5 v15; // [rsp+8h] [rbp-30h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+Ch] [rbp-2Ch] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> argsa; // [rsp+10h] [rbp-28h] BYREF

  k = inputType;
  v15 = (int)vibrationMotor;
  v4 = *(_QWORD *)args.px;
  if ( !*(_QWORD *)args.px
    || (px = args.px,
        args.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)v4,
        *(_QWORD *)v4 == *(_QWORD *)(v4 + 8)) )
  {
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Error in HapticService:SetMotor no values found for vibration.",
      vibrationMotor,
      args.px,
      args.pn.pi_);
  }
  else if ( inputType == RBX::InputObject::UserInputType::TYPE_NONE )
  {
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Error in HapticService:SetMotor inputType is not a valid type",
      vibrationMotor,
      args.px,
      args.pn.pi_);
  }
  else
  {
    v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>>>>,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
           &this->vibrationMotorsStateMap.table_,
           &k);
    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>>>::operator[](&v6->second.table_);
    v8 = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)px;
    v9 = *((_QWORD *)px + 1);
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    *(_QWORD *)(v7 + 8) = v8;
    v10 = *(volatile signed __int32 **)(v7 + 16);
    *(_QWORD *)(v7 + 16) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, $BA131178F225528B47DC407C4DEA18A5 *))(*(_QWORD *)v10 + 16LL))(
          v10,
          &v15);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (unsigned int)k;
    v12 = (unsigned int)v15;
    argsa.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)px;
    v13 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    argsa.pn.pi_ = v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
    rbx::signal<void ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()(
      &this->setVibrationMotorSignal,
      v11,
      v12,
      &argsa);
    pi = argsa.pn.pi_;
    if ( argsa.pn.pi_ && !_InterlockedSub(&argsa.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1cda450 | Name: _ZN3RBX13HapticService8getMotorENS_11InputObject13UserInputTypeENS0_14VibrationMotorE
boost::unordered::detail::ptr_bucket::link_pointer *__fastcall RBX::HapticService::getMotor(
        boost::unordered::detail::ptr_bucket::link_pointer *a1,
        RBX::HapticService *this,
        unsigned int inputType,
        unsigned int vibrationMotor)
{
  unsigned __int64 v5; // rdi
  size_t v6; // r8
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rax
  __int128 v16; // [rsp+0h] [rbp-28h]

  if ( !this->vibrationMotorsStateMap.table_.size_ )
    goto LABEL_9;
  v5 = 2147483649u
     * ((21
       * ((265
         * ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21))
          ^ ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21))
           ^ ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21))
           ^ ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21))
            ^ ((~(unsigned __int64)inputType + ((unsigned __int64)inputType << 21)) >> 24))) >> 14))) >> 28));
  v6 = this->vibrationMotorsStateMap.table_.bucket_count_ - 1;
  next = this->vibrationMotorsStateMap.table_.buckets_[v5 & v6].next_;
  if ( !next )
    goto LABEL_9;
  v8 = next->next_;
  if ( !v8 )
    goto LABEL_9;
  while ( 1 )
  {
    v9 = v8[1].next_;
    if ( v9 != (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
    {
      if ( (v6 & (unsigned __int64)v9) != (v5 & v6) )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( LODWORD(v8[2].next_) == inputType )
      break;
LABEL_8:
    v8 = v8->next_;
    if ( !v8 )
      goto LABEL_9;
  }
  if ( v8[5].next_ )
  {
    v11 = 2147483649u
        * ((21
          * ((265
            * ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21))
             ^ ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21)) >> 24)))
           ^ ((265
             * ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21))
              ^ ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21))
              ^ ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21)) >> 24)))
            ^ ((265
              * ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21))
               ^ ((~(unsigned __int64)vibrationMotor + ((unsigned __int64)vibrationMotor << 21)) >> 24))) >> 14))) >> 28));
    v12 = (__int64)&v8[4].next_[-1].next_ + 7;
    v13 = v8[8].next_[v11 & v12].next_;
    if ( v13 )
    {
      while ( 1 )
      {
        v13 = v13->next_;
        if ( !v13 )
          break;
        v14 = v13[1].next_;
        if ( v14 == (boost::unordered::detail::ptr_bucket::link_pointer)v11 )
        {
          if ( LODWORD(v13[2].next_) == vibrationMotor )
          {
            *a1 = v13[3].next_;
            v15 = v13[4].next_;
            a1[1] = v15;
            if ( v15 )
              _InterlockedAdd((volatile signed __int32 *)&v15[1], 1u);
            return a1;
          }
        }
        else if ( (v12 & (unsigned __int64)v14) != (v11 & v12) )
        {
          break;
        }
      }
    }
  }
LABEL_9:
  boost::make_shared<RBX::Reflection::Tuple>();
  *(_OWORD *)a1 = v16;
  return a1;
}


// Address: 0x1cda5d0 | Name: _ZN3RBX13HapticServiceC2Ev
void __fastcall RBX::HapticService::HapticService(RBX::HapticService *this)
{
  char v1; // [rsp+0h] [rbp-58h] BYREF
  char v2[15]; // [rsp+1h] [rbp-57h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_298F318;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_298EF90;
  this->vibrationMotorsEnabledMap.table_.current_ = 0;
  *(_OWORD *)&this->vibrationMotorsEnabledMap.table_.bucket_count_ = 0x10u;
  this->vibrationMotorsEnabledMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->vibrationMotorsEnabledMap.table_.max_load_ = 0;
  this->vibrationMotorsStateMap.table_.current_ = 0;
  *(_OWORD *)&this->vibrationMotorsStateMap.table_.bucket_count_ = 0x10u;
  this->vibrationMotorsStateMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->setVibrationMotorSignal.head.px = 0;
  *(_OWORD *)&this->vibrationMotorsStateMap.table_.max_load_ = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "HapticService");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1cda7b0 | Name: _ZN3RBX13HapticService25setEnabledVibrationMotorsENS_11InputObject13UserInputTypeENS0_14VibrationMotorEb
void __fastcall RBX::HapticService::setEnabledVibrationMotors(
        RBX::HapticService *this,
        RBX::InputObject::UserInputType inputType,
        RBX::HapticService::VibrationMotor vibrationMotor,
        bool isEnabled)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,bool> > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,bool> > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,bool> > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,bool> > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[3]; // [rsp+Ch] [rbp-Ch] BYREF

  k[0] = inputType;
  if ( inputType != RBX::InputObject::UserInputType::TYPE_NONE )
  {
    v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>>>,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
           &this->vibrationMotorsEnabledMap.table_,
           k);
    *(_BYTE *)(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::HapticService::VibrationMotor const,bool>>,RBX::HapticService::VibrationMotor,bool,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>>>::operator[](&v5->second.table_)
             + 4) = isEnabled;
  }
}


// Address: 0x1cda7f0 | Name: _ZN3RBX13HapticService24getVibrationMotorFromIntEi
RBX::HapticService::VibrationMotor __fastcall RBX::HapticService::getVibrationMotorFromInt(int motorId)
{
  RBX::HapticService::VibrationMotor result; // eax

  result = MOTOR_COUNT;
  if ( (unsigned int)motorId < 6 )
    return motorId;
  return result;
}


// Address: 0x1cda800 | Name: _ZN3RBX13HapticService24getIntFromVibrationMotorENS0_14VibrationMotorE
int __fastcall RBX::HapticService::getIntFromVibrationMotor(RBX::HapticService::VibrationMotor motor)
{
  int result; // eax

  result = -1;
  if ( (unsigned int)motor < MOTOR_COUNT )
    return motor;
  return result;
}


// Address: 0x1cda810 | Name: _ZN3RBX13HapticService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::HapticService::onServiceProvider(
        RBX::HapticService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // r13
  __int64 v5; // rbp
  __int64 v6; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  __int64 next_low; // rsi
  __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > > > >,RBX::InputObject::UserInputType,boost::unordered::unordered_map<RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>,std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > > >,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v14; // rbx
  size_t v15; // rdx
  boost::detail::sp_counted_base *v16; // rbx
  int args; // [rsp+4h] [rbp-64h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v18; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v19; // [rsp+18h] [rbp-50h] BYREF
  RBX::ServiceProvider *v20; // [rsp+28h] [rbp-40h]
  RBX::ServiceProvider *v21; // [rsp+30h] [rbp-38h]

  v4 = oldProvider;
  args = 1;
  boost::make_shared<RBX::Reflection::Tuple,int>(&v18, &args);
  v5 = *(_QWORD *)v18.px;
  *(_QWORD *)v5 = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  v6 = *(_QWORD *)(v5 + 8);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v6 == &xmmword_29FB6B8 )
  {
    *(_DWORD *)(v5 + 16) = 0;
    if ( !oldProvider )
      goto LABEL_26;
    goto LABEL_6;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(v6 + 16))(v5 + 16);
    *(_QWORD *)(v5 + 8) = 0;
  }
  *(_DWORD *)(v5 + 16) = 0;
  *(_QWORD *)(v5 + 8) = &xmmword_29FB6B8;
  if ( oldProvider )
  {
LABEL_6:
    if ( this->vibrationMotorsStateMap.table_.size_ )
    {
      next = this->vibrationMotorsStateMap.table_.buckets_[this->vibrationMotorsStateMap.table_.bucket_count_].next_;
      if ( !next )
        goto LABEL_21;
      v20 = oldProvider;
      v21 = newProvider;
      do
      {
        if ( next[5].next_ )
        {
          for ( i = next[8].next_[(__int64)next[4].next_].next_; i; i = i->next_ )
          {
            next_low = LODWORD(next[2].next_);
            v10 = LODWORD(i[2].next_);
            v19 = v18;
            if ( v18.pn.pi_ )
              _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
            rbx::signal<void ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()(
              &this->setVibrationMotorSignal,
              next_low,
              v10,
              &v19);
            pi = v19.pn.pi_;
            if ( v19.pn.pi_ )
            {
              if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
          }
        }
        next = next->next_;
      }
      while ( next );
      newProvider = v21;
      v4 = v20;
      if ( this->vibrationMotorsStateMap.table_.size_ )
      {
LABEL_21:
        bucket_count = this->vibrationMotorsStateMap.table_.bucket_count_;
        buckets = this->vibrationMotorsStateMap.table_.buckets_;
        v14 = buckets[bucket_count].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v14->next_;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::HapticService::VibrationMotor const,boost::shared_ptr<RBX::Reflection::Tuple const>>>,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple> > >,RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::hash<RBX::HapticService::VibrationMotor>,std::equal_to<RBX::HapticService::VibrationMotor> > > *)&v14[3]);
          operator delete(v14);
          --this->vibrationMotorsStateMap.table_.size_;
          v14 = buckets[bucket_count].next_;
        }
        while ( v14 );
        v15 = this->vibrationMotorsStateMap.table_.bucket_count_;
        if ( v15 )
          memset(this->vibrationMotorsStateMap.table_.buckets_, 0, 8 * v15);
      }
    }
  }
LABEL_26:
  RBX::Instance::onServiceProvider(this, v4, newProvider);
  v16 = v18.pn.pi_;
  if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
    if ( !_InterlockedSub(&v16->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
  }
}


// Address: 0x1cdab40 | Name: _Z22Class_getDescriptorPtrPN3RBX13HapticServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HapticService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA4738;
  if ( !qword_2AA4738 )
  {
    if ( !(_BYTE)byte_2AA4A80 )
    {
      if ( __cxa_guard_acquire(&byte_2AA4A80) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA4740,
          v2,
          "HapticService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA4A78._vptr$ICreator = (int (**)(void))&off_298F288;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA4748, &stru_2AA4A78);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HapticService,true>::~ClassRegistrar,
          &unk_2AA4740,
          &dso_handle);
        __cxa_guard_release(&byte_2AA4A80);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA4740;
    qword_2AA4738 = (RBX::Reflection::ClassDescriptor *)&unk_2AA4740;
  }
  return result;
}


// Address: 0x1cdaca0 | Name: _Z16Class_getNamePtrPN3RBX13HapticServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HapticService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA4A88;
  if ( !qword_2AA4A88 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA4A88 = (RBX::HapticService *)result;
  }
  return result;
}


// Address: 0x1cdacd0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13HapticService14VibrationMotorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HapticService::VibrationMotor>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
}


// Address: 0x1cdace0 | Name: j__ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13HapticService14VibrationMotorEE9singletonEv();
}


// Address: 0x1cde170 | Name: _GLOBAL__sub_I_HapticService.cpp
void __cdecl GLOBAL__sub_I_HapticService_cpp()
{
  RBX::HapticService *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+8h] [rbp-50h]
  const RBX::Reflection::Descriptor *v5; // [rsp+28h] [rbp-30h]
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8

  qword_2AA4500 = (__int64)boost::system::generic_category();
  qword_2AA4508 = (__int64)boost::system::generic_category();
  qword_2AA4510 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2AA4518,
    DescriptorPtr,
    "IsVibrationSupported",
    RBX::Security::Permissions::None,
    v6);
  qword_2AA4518 = &off_298F128;
  qword_2AA4580 = (__int64)RBX::HapticService::isVibrationSupported;
  xmmword_2AA4588 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool ()(RBX::InputObject::UserInputType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool (RBX::InputObject::UserInputType),1> *)&qword_2AA4518,
    "inputType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc,
    &qword_2AA4518,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::HapticService *)RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool ()(RBX::InputObject::UserInputType),1>::~BoundFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2AA4598,
    v2,
    "IsMotorSupported",
    RBX::Security::Permissions::None,
    v7);
  qword_2AA4598 = &off_298F198;
  qword_2AA4600 = (__int64)RBX::HapticService::isMotorSupported;
  xmmword_2AA4608 = 0;
  qword_2AA4618 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool (RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2> *)&qword_2AA4598,
    "inputType",
    "vibrationMotor");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HapticService,bool ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2>::~BoundFuncDesc,
    &qword_2AA4598,
    &dso_handle);
  LOBYTE(v5) = 0;
  attributes.preferred = v5;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HapticService,void ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HapticService,void (RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>),3> *)&unk_2AA4620,
    (RBX::Reflection::BoundFuncDesc<RBX::HapticService,void (RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<const RBX::Reflection::Tuple>),3>::FunctionPtr)RBX::HapticService::setMotor,
    0,
    "SetMotor",
    "inputType",
    "vibrationMotor",
    "vibrationValues",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HapticService,void ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>),3>::~BoundFuncDesc,
    &unk_2AA4620,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::HapticService *)RBX::Reflection::BoundFuncDesc<RBX::HapticService,void ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor,boost::shared_ptr<RBX::Reflection::Tuple const>),3>::~BoundFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA46B0,
    v3,
    "GetMotor",
    RBX::Security::Permissions::None,
    v8);
  qword_2AA46B0[0] = &off_298F238;
  qword_2AA4718 = (__int64)RBX::HapticService::getMotor;
  xmmword_2AA4720 = 0;
  qword_2AA4730 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HapticService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::HapticService,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2> *)qword_2AA46B0,
    "inputType",
    "vibrationMotor");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HapticService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::InputObject::UserInputType,RBX::HapticService::VibrationMotor),2>::~BoundFuncDesc,
    qword_2AA46B0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::HapticService>)(&autoClassRegistrar_0);
  dword_2AA4A94 = 0;
  RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
  dword_2AA4A98 = 0;
  RBX::Reflection::EnumDesc<RBX::HapticService::VibrationMotor>::singleton();
}


