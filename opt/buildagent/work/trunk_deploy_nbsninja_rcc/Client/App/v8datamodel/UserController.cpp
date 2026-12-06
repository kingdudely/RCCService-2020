// Address: 0x1bf57e0 | Name: _ZN3RBX10Controller10bindButtonENS0_6ButtonENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
unsigned __int64 __fastcall RBX::Controller::bindButton(
        __int64 a1,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Controller::Button,RBX::Controller::BoundButton> >,RBX::Controller::Button,RBX::Controller::BoundButton,boost::hash<RBX::Controller::Button>,std::equal_to<RBX::Controller::Button> > >::key_type a2,
        __int64 a3)
{
  char v3; // al
  void *v4; // rcx
  __int128 v6; // [rsp+10h] [rbp-68h] BYREF
  void *v7; // [rsp+20h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Controller::Button,RBX::Controller::BoundButton> >,RBX::Controller::Button,RBX::Controller::BoundButton,boost::hash<RBX::Controller::Button>,std::equal_to<RBX::Controller::Button> > >::key_type k[3]; // [rsp+28h] [rbp-50h] BYREF
  char v9; // [rsp+34h] [rbp-44h]
  char v10; // [rsp+38h] [rbp-40h]
  _BYTE v11[15]; // [rsp+39h] [rbp-3Fh]
  void *ptr; // [rsp+48h] [rbp-30h]
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF

  v13[2] = __readfsqword(0x28u);
  std::string::basic_string(&v6, a3);
  v3 = v6;
  *(_QWORD *)((char *)v13 + 7) = *((_QWORD *)&v6 + 1);
  v13[0] = *(_QWORD *)((char *)&v6 + 1);
  v4 = v7;
  v6 = 0;
  v7 = 0;
  k[0] = a2;
  k[2] = a2;
  v9 = 0;
  v10 = v3;
  *(_QWORD *)v11 = v13[0];
  *(_QWORD *)&v11[7] = *(_QWORD *)((char *)v13 + 7);
  ptr = v4;
  memset(v13, 0, 15);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Controller::Button const,RBX::Controller::BoundButton>>,RBX::Controller::Button,RBX::Controller::BoundButton,boost::hash<RBX::Controller::Button>,std::equal_to<RBX::Controller::Button>>>::emplace_impl<std::pair<RBX::Controller::Button const,RBX::Controller::BoundButton>>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Controller::Button,RBX::Controller::BoundButton> >,RBX::Controller::Button,RBX::Controller::BoundButton,boost::hash<RBX::Controller::Button>,std::equal_to<RBX::Controller::Button> > > *)(a1 + 160),
    k,
    (std::pair<const RBX::Controller::Button,RBX::Controller::BoundButton> *)k);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
  return __readfsqword(0x28u);
}


// Address: 0x1bf59e0 | Name: _ZN3RBX10Controller9getButtonENS0_6ButtonE
// attributes: thunk
bool __fastcall RBX::Controller::getButton(RBX::Controller *this, RBX::Controller::Button button)
{
  return _ZNK3RBX10Controller9getButtonENS0_6ButtonE(this, button);
}


// Address: 0x1bf59f0 | Name: _ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Controller::Button>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Controller::Button> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Button");
  *(_QWORD *)this = &off_2963D88;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2963DC0, 2);
}


// Address: 0x1bf5a40 | Name: _ZN3RBX10Reflection7Variant7convertINS_10Controller6ButtonEEERT_v
RBX::Controller::Button *__fastcall RBX::Reflection::Variant::convert<RBX::Controller::Button>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Controller::Button>(this);
}


// Address: 0x1bf5a50 | Name: _ZN3RBX15StringConverterINS_10Controller6ButtonEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Controller::Button>::convertToValue(
        const std::string *text,
        RBX::Controller::Button *value)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rbx
  char *v4; // r15
  RBX::Controller::Button v5; // r12d
  char *v6; // rbp
  __int64 v7; // rdx
  const void *v8; // rax
  size_t v9; // rdx
  char *v10; // rax
  const void *v11; // rax
  size_t v12; // rbx
  char *v13; // rax

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)text + 1);
    v4 = (char *)*((_QWORD *)text + 2);
  }
  else
  {
    v4 = (char *)text + 1;
    v3 = v2 >> 1;
  }
  v5 = RBX::Controller::Button::JUMP;
  if ( v3 >= 4 )
  {
    v6 = &v4[v3];
    v7 = v3;
    v8 = v4;
    do
    {
      v9 = v7 - 3;
      if ( !v9 )
        break;
      v10 = (char *)memchr(v8, 74, v9);
      if ( !v10 )
        break;
      if ( *(_DWORD *)v10 == 1886221642 )
      {
        if ( v10 != v6 && v10 == v4 )
        {
          v5 = RBX::Controller::Button::DISMOUNT;
          if ( v3 >= 8 )
          {
            v11 = v4;
            while ( 1 )
            {
              v12 = v3 - 7;
              if ( !v12 )
                break;
              v13 = (char *)memchr(v11, 68, v12);
              if ( !v13 )
                break;
              if ( *(_QWORD *)v13 == 0x746E756F6D736944LL )
              {
                if ( v13 != v6 && v13 == v4 )
                  return 0;
                goto LABEL_23;
              }
              v11 = v13 + 1;
              v3 = v6 - (_BYTE *)v11;
              if ( v6 - (_BYTE *)v11 < 8 )
                goto LABEL_23;
            }
          }
        }
        break;
      }
      v8 = v10 + 1;
      v7 = v6 - (_BYTE *)v8;
    }
    while ( v6 - (_BYTE *)v8 >= 4 );
  }
LABEL_23:
  *value = v5;
  return 1;
}


// Address: 0x1bf5b60 | Name: _ZNK3RBX10Controller17getHardwareDeviceEv
const RBX::UserInputBase *__fastcall RBX::Controller::getHardwareDevice(const RBX::Controller *this)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  parent = this->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::ControllerService *)this),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    return (const RBX::UserInputBase *)parent[1].weak_this_.px;
  }
  else
  {
    return 0;
  }
}


// Address: 0x1bf5bb0 | Name: _ZN3RBX10ControllerC2Ev
void __fastcall RBX::Controller::Controller(RBX::Controller *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2964718;
  this->descriptor = Class_getDescriptorPtr(this);
  this->stepType = RBX::IStepped::StepType::StepType_Controllers;
  *(_OWORD *)&this->steppedConnection.con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))&off_2963DF0;
  this->_vptr$IStepped = (int (**)(void))&off_2963F30;
  this->boundButtons.table_.current_ = 0;
  *(_OWORD *)&this->boundButtons.table_.bucket_count_ = 0x10u;
  this->boundButtons.table_.mlf_ = 1.0;
  *(_OWORD *)&this->boundButtons.table_.max_load_ = 0;
  this->buttonChangedSignal.head.px = 0;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Controller created - %p", this);
}


// Address: 0x1bf5d50 | Name: _ZThn128_N3RBX10ControllerD1Ev
void __fastcall `non-virtual thunk to'RBX::Controller::~Controller(RBX::Controller *this)
{
  RBX::Controller::~Controller((RBX::Controller *)((char *)this - 128));
}


// Address: 0x1bf5d60 | Name: _ZN3RBX10ControllerD0Ev
void __fastcall __noreturn RBX::Controller::~Controller(RBX::Controller *this)
{
  BUG();
}


// Address: 0x1bf5d70 | Name: _ZThn128_N3RBX10ControllerD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::Controller::~Controller(RBX::Controller *this)
{
  BUG();
}


// Address: 0x1bf5e40 | Name: _ZNK3RBX10Controller16getButtonCaptionENS0_6ButtonE
RBX::Controller *__fastcall RBX::Controller::getButtonCaption(RBX::Controller *this, _QWORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rbx
  std::runtime_error *exception; // rbx

  if ( !a2[22]
    || (v3 = 2147483649u
           * ((21
             * ((265
               * ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21))
                ^ ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21)) >> 24)))
              ^ ((265
                * ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21))
                 ^ ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21))
                 ^ ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21)) >> 24)))
               ^ ((265
                 * ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21))
                  ^ ((~(unsigned __int64)a3 + ((unsigned __int64)a3 << 21)) >> 24))) >> 14))) >> 28)),
        v4 = a2[21] - 1LL,
        (v5 = *(__int64 **)(a2[25] + 8 * (v3 & v4))) == 0) )
  {
LABEL_8:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Button has not been bound. Call BindButton first.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  do
  {
    while ( 1 )
    {
      v5 = (__int64 *)*v5;
      if ( !v5 )
        goto LABEL_8;
      v6 = v5[1];
      if ( v6 == v3 )
        break;
      if ( (v4 & v6) != (v3 & v4) )
        goto LABEL_8;
    }
  }
  while ( *((_DWORD *)v5 + 4) != a3 );
  std::string::basic_string(this, v5 + 4);
  return this;
}


// Address: 0x1bf5f50 | Name: _ZNK3RBX10Controller9getButtonENS0_6ButtonE
bool __fastcall RBX::Controller::getButton(const RBX::Controller *this, RBX::Controller::Button button)
{
  unsigned __int64 v2; // rax
  size_t v3; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rbx
  std::runtime_error *exception; // rbx

  if ( !this->boundButtons.table_.size_
    || (v2 = 2147483649u
           * ((21
             * ((265
               * ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21))
                ^ ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21)) >> 24)))
              ^ ((265
                * ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21))
                 ^ ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21))
                 ^ ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21)) >> 24)))
               ^ ((265
                 * ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21))
                  ^ ((~(unsigned __int64)(unsigned int)button + ((unsigned __int64)(unsigned int)button << 21)) >> 24))) >> 14))) >> 28)),
        v3 = this->boundButtons.table_.bucket_count_ - 1,
        (next = this->boundButtons.table_.buckets_[v2 & v3].next_) == 0) )
  {
LABEL_8:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Button has not been bound. Call BindButton first.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  do
  {
    while ( 1 )
    {
      next = next->next_;
      if ( !next )
        goto LABEL_8;
      v5 = next[1].next_;
      if ( v5 == (boost::unordered::detail::ptr_bucket::link_pointer)v2 )
        break;
      if ( (v3 & (unsigned __int64)v5) != (v2 & v3) )
        goto LABEL_8;
    }
  }
  while ( LODWORD(next[2].next_) != button );
  return BYTE4(next[3].next_);
}


// Address: 0x1bf6120 | Name: _ZN3RBX10Controller17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Controller::onAncestorChanged(RBX::Controller *this, const RBX::AncestorChanged *event)
{
  RBX::DataModel *v2; // rax

  RBX::Instance::onAncestorChanged(this, event);
  v2 = RBX::DataModel::get(this);
  if ( v2 != this->dataModel )
    this->dataModel = v2;
}


// Address: 0x1bf6150 | Name: _ZN3RBX17VehicleControllerC2Ev
void __fastcall RBX::VehicleController::VehicleController(RBX::VehicleController *this)
{
  RBX::Controller::Controller(this);
  this->_vptr$EventSource = (int (**)(void))&off_2964858;
  this->_vptr$IStepped = (int (**)(void))&off_2964998;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2963F58;
  this->_vptr$IStepped = (int (**)(void))&off_29640A0;
  this->vehicleSeat = 0;
}


// Address: 0x1bf61c0 | Name: _ZN3RBX17VehicleController14setVehicleSeatEPNS_11VehicleSeatE
void __fastcall RBX::VehicleController::setVehicleSeat(RBX::VehicleController *this, RBX::VehicleSeat *value)
{
  boost::shared_ptr<RBX::VehicleSeat> v3; // rax
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::VehicleSeat>::element_type *v6; // [rsp+8h] [rbp-20h]
  boost::detail::sp_counted_base *v7; // [rsp+10h] [rbp-18h]

  v3 = RBX::shared_from<RBX::VehicleSeat>(value);
  this->vehicleSeat.px = v6;
  v4 = (volatile signed __int32 *)v7;
  pi = this->vehicleSeat.pn.pi_;
  if ( v7 != pi )
  {
    if ( v7 )
    {
      _InterlockedAdd(&v7->weak_count_, 1u);
      pi = this->vehicleSeat.pn.pi_;
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::VehicleSeat *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        value,
        v3.pn.pi_);
    this->vehicleSeat.pn.pi_ = v7;
    v4 = (volatile signed __int32 *)v7;
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::VehicleSeat *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      value,
      v3.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1bf6260 | Name: _ZN3RBX17VehicleController22onSteppedKeyboardInputEN5boost10shared_ptrINS_11VehicleSeatEEE
void __fastcall RBX::VehicleController::onSteppedKeyboardInput(
        RBX::VehicleController *this,
        boost::shared_ptr<RBX::VehicleSeat> seat)
{
  RBX::Instance *parent; // rbx
  RBX::VehicleSeat **px; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::UserInputBase *v6; // rbx
  RBX::DataModel *v7; // rax
  bool SharedSuppressNavKeys; // al
  int v9; // eax
  int v10; // ebp
  int v11; // esi
  int v12; // esi
  int v13; // eax
  int v14; // ebp
  RBX::NavKeys navKeys; // [rsp+8h] [rbp-30h] BYREF

  parent = this->parent;
  if ( !parent )
    return;
  px = (RBX::VehicleSeat **)seat.px;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr((RBX::ControllerService *)this);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v6 = (const RBX::UserInputBase *)parent[1].weak_this_.px;
  if ( !v6 )
    return;
  *(_QWORD *)&navKeys.backward_asdw = 0;
  *(_QWORD *)&navKeys.forward_arrow = 0;
  v7 = RBX::DataModel::get(this);
  if ( !v7
    || (SharedSuppressNavKeys = RBX::DataModel::getSharedSuppressNavKeys(v7),
        RBX::UserInputBase::getNavKeys(v6, &navKeys, SharedSuppressNavKeys),
        v9 = 1,
        !navKeys.forward_arrow) )
  {
    v9 = (char)-navKeys.backward_arrow;
  }
  v10 = 1;
  v11 = 1;
  if ( !navKeys.forward_asdw )
  {
    v11 = (char)-navKeys.backward_asdw;
    if ( navKeys.left_arrow )
      goto LABEL_9;
LABEL_14:
    v10 = (char)-navKeys.right_arrow;
    goto LABEL_9;
  }
  if ( !navKeys.left_arrow )
    goto LABEL_14;
LABEL_9:
  v12 = v9 + v11;
  v13 = 1;
  if ( !navKeys.left_asdw )
    v13 = (char)-navKeys.right_asdw;
  v14 = v13 + v10;
  RBX::VehicleSeat::setThrottle(*px, v12);
  RBX::VehicleSeat::setSteer(*px, -v14);
}


// Address: 0x1bf6370 | Name: _ZN3RBX17VehicleController19onSteppedTouchInputEN5boost10shared_ptrINS_11VehicleSeatEEE
void __fastcall RBX::VehicleController::onSteppedTouchInput(
        RBX::VehicleController *this,
        boost::shared_ptr<RBX::VehicleSeat> seat)
{
  RBX::VehicleSeat **px; // r14
  RBX::VehicleController *v3; // rbx
  RBX::Humanoid *LocalHumanoidFromContext; // rax
  RBX::Humanoid *v5; // r15
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  bool v8; // al
  float v9; // xmm1_4
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rbx
  int (**v14)(void); // rdi
  int v15; // esi
  __m128i v16; // xmm0
  float v17; // xmm2_4
  float i; // [rsp+Ch] [rbp-2Ch]
  __m128i v19[2]; // [rsp+10h] [rbp-28h] BYREF

  px = (RBX::VehicleSeat **)seat.px;
  v3 = this;
  LocalHumanoidFromContext = RBX::Humanoid::getLocalHumanoidFromContext((RBX::VehicleSeat *)seat.px->_vptr$EventSource);
  if ( LocalHumanoidFromContext )
  {
    v5 = LocalHumanoidFromContext;
    RBX::VehicleSeat::setThrottle((RBX::VehicleSeat *)seat.px->_vptr$EventSource, 0);
    RBX::VehicleSeat::setSteer((RBX::VehicleSeat *)seat.px->_vptr$EventSource, 0);
    v6 = _mm_loadl_epi64((const __m128i *)((char *)v5 + 564));
    v7 = _mm_cvtsi32_si128(*((_DWORD *)v5 + 143));
    v8 = *(float *)v6.m128i_i32 != 0.0;
    v19[0] = v6;
    LODWORD(v9) = _mm_shuffle_epi32(v6, 229).m128i_u32[0];
    if ( this )
    {
      if ( v8 || v9 != 0.0 || *(float *)v7.m128i_i32 != 0.0 )
      {
        parent = this->parent;
        for ( i = COERCE_FLOAT(_mm_cvtsi128_si32(v7)); parent; parent = parent->parent )
          v3 = (RBX::VehicleController *)parent;
        descriptor = v3->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v13 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v3)->px;
          if ( v13 )
          {
            if ( i <= 0.0 )
            {
              if ( i >= 0.0 )
              {
LABEL_14:
                if ( RBX::UserInputService::getTouchEnabled((const RBX::UserInputService *)v13) )
                  v16 = _mm_cvtsi32_si128(0x3F4CCCCDu);
                else
                  v16 = _mm_cvtsi32_si128(0x3E4CCCCDu);
                v17 = *(float *)_mm_load_si128(v19).m128i_i32;
                if ( *(float *)_mm_xor_si128(_mm_load_si128((const __m128i *)&stru_3E4970), v16).m128i_i32 <= v17 )
                {
                  if ( v17 > *(float *)v16.m128i_i32 )
                    RBX::VehicleSeat::setSteer(*px, 1);
                }
                else
                {
                  RBX::VehicleSeat::setSteer(*px, -1);
                }
                return;
              }
              v14 = seat.px->_vptr$EventSource;
              v15 = 1;
            }
            else
            {
              v14 = seat.px->_vptr$EventSource;
              v15 = -1;
            }
            RBX::VehicleSeat::setThrottle((RBX::VehicleSeat *)v14, v15);
            goto LABEL_14;
          }
        }
      }
    }
  }
}


// Address: 0x1bf6510 | Name: _ZN3RBX17VehicleController9onSteppedERKNS_7SteppedE
void __fastcall RBX::VehicleController::onStepped(RBX::VehicleController *this, const RBX::Stepped *event)
{
  boost::detail::sp_counted_base *pi; // r12
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::shared_ptr<RBX::VehicleSeat>::element_type *px; // r13
  RBX::Instance *parent; // rax
  RBX::VehicleController *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::VehicleSeat> seat; // [rsp+10h] [rbp-38h] BYREF

  pi = this->vehicleSeat.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = this->vehicleSeat.px;
        if ( px )
        {
          parent = this->parent;
          if ( parent )
          {
            do
            {
              v7 = (RBX::VehicleController *)parent;
              parent = parent->parent;
            }
            while ( parent );
          }
          else
          {
            v7 = this;
          }
          descriptor = v7->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            v10 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v7)->px;
          else
            v10 = 0;
          if ( RBX::UserInputService::getTouchEnabled((const RBX::UserInputService *)v10) )
          {
            seat.px = px;
            seat.pn.pi_ = pi;
            _InterlockedAdd(&pi->use_count_, 1u);
            event = (const RBX::Stepped *)&seat;
            RBX::VehicleController::onSteppedTouchInput(
              this,
              (boost::shared_ptr<RBX::VehicleSeat>)__PAIR128__(v11, &seat));
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          if ( RBX::UserInputService::getKeyboardEnabled((const RBX::UserInputService *)v10) )
          {
            v13[0] = px;
            v13[1] = pi;
            _InterlockedAdd(&pi->use_count_, 1u);
            event = (const RBX::Stepped *)v13;
            RBX::VehicleController::onSteppedKeyboardInput(
              this,
              (boost::shared_ptr<RBX::VehicleSeat>)__PAIR128__(v12, v13));
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Stepped *))pi->_vptr$sp_counted_base + 2))(
            pi,
            event);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x1bf6740 | Name: _ZThn128_N3RBX17VehicleController9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::VehicleController::onStepped(
        RBX::VehicleController *this,
        const RBX::Stepped *event)
{
  RBX::VehicleController::onStepped((RBX::VehicleController *)((char *)this - 128), event);
}


// Address: 0x1bf6750 | Name: _ZN3RBX18HumanoidControllerC2Ev
void __fastcall RBX::HumanoidController::HumanoidController(RBX::HumanoidController *this)
{
  RBX::Controller::Controller(this);
  this->_vptr$EventSource = (int (**)(void))&off_29649C0;
  this->_vptr$IStepped = (int (**)(void))&off_2964B00;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2964128;
  this->_vptr$IStepped = (int (**)(void))&off_2964270;
  *(_QWORD *)&this->stepsRotating = 0x3D75C28F00000000LL;
}


// Address: 0x1bf67d0 | Name: _ZN3RBX18HumanoidController9rotateCamEiPNS_6CameraEf
void __fastcall RBX::HumanoidController::rotateCam(
        RBX::HumanoidController *this,
        int leftRight,
        RBX::Camera *camera,
        float gameStep)
{
  RBX::Camera::panRadians(
    camera,
    (float)(gameStep * (float)((float)leftRight * this->panSensitivity)) * 30.0,
    (float)leftRight * this->panSensitivity);
  ++this->stepsRotating;
}


// Address: 0x1bf6800 | Name: _ZN3RBX18HumanoidController15preventMovementEPNS_8HumanoidE
bool __fastcall RBX::HumanoidController::preventMovement(RBX::HumanoidController *this, RBX::Humanoid *humanoid)
{
  bool result; // al

  result = 1;
  if ( *((char *)humanoid + 704) <= 0 && *((char *)humanoid + 699) <= 0 )
    return **((_BYTE **)humanoid + 89) != (unsigned __int8)*((_QWORD *)humanoid + 89);
  return result;
}


// Address: 0x1bf6830 | Name: _ZN3RBX18HumanoidController12updateCameraERKNS_7SteppedERKNS_7NavKeysE
void __fastcall RBX::HumanoidController::updateCamera(
        RBX::HumanoidController *this,
        const RBX::Stepped *event,
        const RBX::NavKeys *nav)
{
  RBX::Workspace *WorkspaceNotWorldRoot; // rbx
  bool IsWorldModelRefactorEnabled; // al
  RBX::Camera *v6; // r15
  RBX::GameBasicSettings *v7; // rax
  __int64 v8; // rax
  float gameStep; // xmm1_4

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(this);
  IsWorldModelRefactorEnabled = RBX::WorldRoot::IsWorldModelRefactorEnabled();
  if ( !WorkspaceNotWorldRoot && IsWorldModelRefactorEnabled )
    return;
  v6 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)WorkspaceNotWorldRoot + 392LL))(WorkspaceNotWorldRoot);
  v7 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  if ( *((_DWORD *)v7 + 48) == 3 && !*((_BYTE *)v7 + 242) )
  {
    LODWORD(v8) = 1;
    if ( !nav->left_asdw )
    {
      v8 = (unsigned __int8)-nav->right_asdw;
      goto LABEL_9;
    }
  }
  else
  {
    LODWORD(v8) = 1;
    if ( !nav->left_arrow )
    {
      v8 = (unsigned __int8)-nav->right_arrow;
LABEL_9:
      LODWORD(v8) = (char)v8;
    }
  }
  if ( !(_DWORD)v8 || *((_DWORD *)v6 + 123) == 6 )
  {
    this->stepsRotating = 0;
  }
  else
  {
    gameStep = event->gameStep;
    RBX::Camera::panRadians(v6, (float)((float)((float)(int)v8 * this->panSensitivity) * gameStep) * 30.0, gameStep);
    ++this->stepsRotating;
  }
}


// Address: 0x1bf6910 | Name: _ZN3RBX17ControllerServiceC2Ev
void __fastcall RBX::ControllerService::ControllerService(RBX::ControllerService *this)
{
  RBX::Instance *v1; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v2; // [rsp+8h] [rbp-20h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2964B28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2964298;
  this->hardwareDevice = 0;
  RBX::Creatable<RBX::Instance>::create<RBX::HumanoidController>();
  RBX::Instance::setParentInternal(v1, this, 0);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v2 + 16LL))();
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v2 + 24LL))();
  }
}


// Address: 0x1bf69f0 | Name: _Z22Class_getDescriptorPtrPN3RBX17ControllerServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ControllerService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A8B188;
  if ( !qword_2A8B188 )
  {
    if ( !(_BYTE)byte_2A8B4C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A8B4C8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A8B190,
          v2,
          "ControllerService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ControllerService,false>::~ClassRegistrar,
          &unk_2A8B190,
          &dso_handle);
        __cxa_guard_release(&byte_2A8B4C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8B190;
    qword_2A8B188 = (RBX::Reflection::ClassDescriptor *)&unk_2A8B190;
  }
  return result;
}


// Address: 0x1bf6ae0 | Name: _Z16Class_getNamePtrPN3RBX17ControllerServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ControllerService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8B4D0;
  if ( !qword_2A8B4D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8B4D0 = result;
  }
  return result;
}


// Address: 0x1bf6b10 | Name: _Z22Class_getDescriptorPtrPN3RBX10ControllerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Controller *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A8B4E0;
  if ( !qword_2A8B4E0 )
  {
    if ( !(_BYTE)byte_2A8B820 )
    {
      if ( __cxa_guard_acquire(&byte_2A8B820) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8B4E8,
          v2,
          &stru_483548.mx.m.__size[12],
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Controller,false>::~ClassRegistrar,
          &unk_2A8B4E8,
          &dso_handle);
        __cxa_guard_release(&byte_2A8B820);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8B4E8;
    qword_2A8B4E0 = (RBX::Reflection::ClassDescriptor *)&unk_2A8B4E8;
  }
  return result;
}


// Address: 0x1bf6c00 | Name: _Z16Class_getNamePtrPN3RBX10ControllerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Controller *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8B828;
  if ( !qword_2A8B828 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8B828 = result;
  }
  return result;
}


// Address: 0x1bf6c30 | Name: _Z22Class_getDescriptorPtrPN3RBX18HumanoidControllerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HumanoidController *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8B838;
  if ( !qword_2A8B838 )
  {
    if ( !(_BYTE)byte_2A8BB80 )
    {
      if ( __cxa_guard_acquire(&byte_2A8BB80) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Controller *)&byte_2A8BB80);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8B840,
          DescriptorPtr,
          "HumanoidController",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8BB78._vptr$ICreator = (int (**)(void))&off_29645C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8B848, &stru_2A8BB78);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HumanoidController,true>::~ClassRegistrar,
          &unk_2A8B840,
          &dso_handle);
        __cxa_guard_release(&byte_2A8BB80);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8B840;
    qword_2A8B838 = (RBX::Reflection::ClassDescriptor *)&unk_2A8B840;
  }
  return result;
}


// Address: 0x1bf6d80 | Name: _Z16Class_getNamePtrPN3RBX18HumanoidControllerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HumanoidController *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8BB88;
  if ( !qword_2A8BB88 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8BB88 = (RBX::HumanoidController *)result;
  }
  return result;
}


// Address: 0x1bf6db0 | Name: _Z22Class_getDescriptorPtrPN3RBX17VehicleControllerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VehicleController *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8BB98;
  if ( !qword_2A8BB98 )
  {
    if ( !(_BYTE)byte_2A8BEE0 )
    {
      if ( __cxa_guard_acquire(&byte_2A8BEE0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Controller *)&byte_2A8BEE0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8BBA0,
          DescriptorPtr,
          "VehicleController",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8BED8._vptr$ICreator = (int (**)(void))&off_29645F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8BBA8, &stru_2A8BED8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VehicleController,true>::~ClassRegistrar,
          &unk_2A8BBA0,
          &dso_handle);
        __cxa_guard_release(&byte_2A8BEE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8BBA0;
    qword_2A8BB98 = (RBX::Reflection::ClassDescriptor *)&unk_2A8BBA0;
  }
  return result;
}


// Address: 0x1bf6f00 | Name: _Z16Class_getNamePtrPN3RBX17VehicleControllerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VehicleController *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A8BEE8;
  if ( !qword_2A8BEE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8BEE8 = (RBX::VehicleController *)result;
  }
  return result;
}


// Address: 0x1bf6f30 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10Controller6ButtonEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Controller::Button>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
}


// Address: 0x1bf6f40 | Name: j__ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10Controller6ButtonEE9singletonEv();
}


// Address: 0x1bf6f50 | Name: _ZN3RBX10ControllerD2Ev
void __fastcall RBX::Controller::~Controller(RBX::Controller *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Controller::Button,RBX::Controller::BoundButton> >,RBX::Controller::Button,RBX::Controller::BoundButton,boost::hash<RBX::Controller::Button>,std::equal_to<RBX::Controller::Button> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))&off_2963DF0;
  this->_vptr$IStepped = (int (**)(void))&off_2963F30;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Controller destroyed - %p", this);
  rbx::signals::signal_base::~signal_base(&this->buttonChangedSignal);
  buckets = this->boundButtons.table_.buckets_;
  if ( buckets )
  {
    if ( this->boundButtons.table_.size_ )
    {
      bucket_count = this->boundButtons.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[4].next_ & 1) != 0 )
          operator delete(next[6].next_);
        operator delete(next);
        --this->boundButtons.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->boundButtons.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->boundButtons.table_.max_load_ = 0;
  }
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
}


// Address: 0x1bf9870 | Name: _GLOBAL__sub_I_UserController.cpp
void __cdecl GLOBAL__sub_I_UserController_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  __int64 v3; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  const RBX::Reflection::Descriptor *v6; // [rsp+18h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8

  qword_2A8AEE0 = (__int64)boost::system::generic_category();
  qword_2A8AEE8 = (__int64)boost::system::generic_category();
  qword_2A8AEF0 = (__int64)boost::system::system_category();
  LOBYTE(v6) = 0;
  attributes.preferred = v6;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,void (RBX::Controller::Button,std::string),2> *)&unk_2A8AEF8,
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,void (RBX::Controller::Button,std::string),2>::FunctionPtr)RBX::Controller::bindButton,
    0,
    "BindButton",
    "button",
    "caption",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button,std::string),2>::~BoundFuncDesc,
    &unk_2A8AEF8,
    &dso_handle);
  LOBYTE(v6) = 1;
  attributesa.preferred = v6;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,void (RBX::Controller::Button,std::string),2> *)&unk_2A8AF80,
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,void (RBX::Controller::Button,std::string),2>::FunctionPtr)RBX::Controller::bindButton,
    0,
    "bindButton",
    "button",
    "caption",
    attributesa,
    (const RBX::Reflection::Descriptor *)&unk_2A8AEF8);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button,std::string),2>::~BoundFuncDesc,
    &unk_2A8AF80,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Controller *)RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button,std::string),2>::~BoundFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8B008,
    DescriptorPtr,
    "UnbindButton",
    RBX::Security::Permissions::None,
    v7);
  qword_2A8B008[0] = &off_2964528;
  qword_2A8B070 = (__int64)RBX::Controller::unbindButton;
  xmmword_2A8B078 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,void (RBX::Controller::Button),1> *)qword_2A8B008,
    "button");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button),1>::~BoundFuncDesc,
    qword_2A8B008,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Controller *)RBX::Reflection::BoundFuncDesc<RBX::Controller,void ()(RBX::Controller::Button),1>::~BoundFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8B088,
    v1,
    "GetButton",
    RBX::Security::Permissions::None,
    v8);
  qword_2A8B088[0] = &off_2964578;
  qword_2A8B0F0 = (__int64)RBX::Controller::getButton;
  xmmword_2A8B0F8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Controller,bool ()(RBX::Controller::Button),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,bool (RBX::Controller::Button),1> *)qword_2A8B088,
    "button");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Controller,bool ()(RBX::Controller::Button),1>::~BoundFuncDesc,
    qword_2A8B088,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Controller *)RBX::Reflection::BoundFuncDesc<RBX::Controller,bool ()(RBX::Controller::Button),1>::~BoundFuncDesc);
  v9.isDeprecated = 1;
  v9.preferred = (const RBX::Reflection::Descriptor *)qword_2A8B088;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A8B108,
    v2,
    "getButton",
    RBX::Security::Permissions::None,
    v9);
  qword_2A8B108[0] = &off_2964578;
  qword_2A8B170 = (__int64)RBX::Controller::getButton;
  xmmword_2A8B178 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Controller,bool ()(RBX::Controller::Button),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Controller,bool (RBX::Controller::Button),1> *)qword_2A8B108,
    "button");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Controller,bool ()(RBX::Controller::Button),1>::~BoundFuncDesc,
    qword_2A8B108,
    &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::Controller,void ()(RBX::Controller::Button),rbx::signal<void ()(RBX::Controller::Button)>,rbx::signal<void ()(RBX::Controller::Button)> RBX::Controller::*>::EventDesc(
    (RBX::Controller *)&unk_2866258,
    (rbx::signal<void (RBX::Controller::Button)> *)&inputbuff.encodingTable[10].bitLength,
    "ButtonChanged",
    "button",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v6);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2866258, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  dword_2A8BEF4 = 0;
  RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
  dword_2A8BEF8 = 0;
  RBX::Reflection::EnumDesc<RBX::Controller::Button>::singleton();
}


