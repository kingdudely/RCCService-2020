// Address: 0x1727770 | Name: _ZN3RBX14GamepadServiceC2Ev
void __fastcall RBX::GamepadService::GamepadService(RBX::GamepadService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  size_t *v5; // rdx
  char v6; // [rsp+10h] [rbp-48h] BYREF
  char v7[15]; // [rsp+11h] [rbp-47h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DB898;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28DB720;
  this->gamepads.table_.current_ = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v5 = (size_t *)&v1[-8];
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = (size_t *)v1;
  this->gamepads.table_.bucket_count_ = *v5;
  this->gamepads.table_.size_ = 0;
  this->gamepads.table_.mlf_ = 1.0;
  *(_OWORD *)&this->gamepads.table_.max_load_ = 0;
  this->gamepadNavigationEnabledMap.table_.current_ = 0;
  *(_OWORD *)&this->gamepadNavigationEnabledMap.table_.bucket_count_ = 0x10u;
  this->gamepadNavigationEnabledMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->gamepadNavigationEnabledMap.table_.max_load_ = 0;
  this->repeatGuiSelectionTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->fastRepeatGuiSelectionTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->autoGuiSelectionAllowed = 1;
  this->lastGuiSelectionDirection = 0;
  *(_OWORD *)&this->inputChangedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->updateInputConnection.con.weak_slot.p_ = 0;
  ptr = 0;
  v6 = 28;
  strcpy(v7, "GamepadService");
  (*((void (__fastcall **)(RBX::GamepadService *, char *))this->_vptr$EventSource + 14))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1727ad0 | Name: _ZN3RBX14GamepadServiceD2Ev
void __fastcall RBX::GamepadService::~GamepadService(RBX::GamepadService *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi
  rbx::signals::slot_base *v4; // rdi
  rbx::signals::slot_base *v5; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > > >,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > >,boost::hash<int>,std::equal_to<int> > >::bucket_pointer v9; // r15
  size_t v10; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28DB720;
  rbx::signals::connection::disconnect(&this->cameraCframeUpdateConnection.con);
  p = this->cameraCframeUpdateConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->inputChangedConnection.con);
  v3 = this->inputChangedConnection.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  rbx::signals::connection::disconnect(&this->inputEndedConnection.con);
  v4 = this->inputEndedConnection.con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  rbx::signals::connection::disconnect(&this->updateInputConnection.con);
  v5 = this->updateInputConnection.con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  buckets = this->gamepadNavigationEnabledMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->gamepadNavigationEnabledMap.table_.size_ )
    {
      bucket_count = this->gamepadNavigationEnabledMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->gamepadNavigationEnabledMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->gamepadNavigationEnabledMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->gamepadNavigationEnabledMap.table_.max_load_ = 0;
  }
  v9 = this->gamepads.table_.buckets_;
  if ( v9 )
  {
    if ( this->gamepads.table_.size_ )
    {
      v10 = this->gamepads.table_.bucket_count_;
      v11 = v9[v10].next_;
      do
      {
        v9[v10] = (boost::unordered::detail::ptr_bucket)v11->next_;
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&v11[3]);
        operator delete(v11);
        --this->gamepads.table_.size_;
        v11 = v9[v10].next_;
      }
      while ( v11 );
      v9 = this->gamepads.table_.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&this->gamepads.table_.max_load_ = 0;
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1727c70 | Name: _ZN3RBX14GamepadServiceD0Ev
void __fastcall RBX::GamepadService::~GamepadService(RBX::GamepadService *this)
{
  RBX::GamepadService::~GamepadService(this);
  operator delete(this);
}


// Address: 0x1727c90 | Name: _ZN3RBX14GamepadService20getGamepadIntForEnumENS_11InputObject13UserInputTypeE
int __fastcall RBX::GamepadService::getGamepadIntForEnum(RBX::InputObject::UserInputType gamepadEnum)
{
  unsigned int v1; // edi
  int result; // eax

  v1 = gamepadEnum - 12;
  result = -1;
  if ( v1 < 8 )
    return v1;
  return result;
}


// Address: 0x1727ca0 | Name: _ZN3RBX14GamepadService20getGamepadEnumForIntEi
RBX::InputObject::UserInputType __fastcall RBX::GamepadService::getGamepadEnumForInt(int controllerIndex)
{
  if ( (unsigned int)controllerIndex > 7 )
    return RBX::InputObject::UserInputType::TYPE_NONE;
  else
    return controllerIndex + 12;
}


// Address: 0x1727cc0 | Name: _ZN3RBX14GamepadService34createInputObjectForGamepadKeyCodeENS_7KeyCodeENS_11InputObject13UserInputTypeE
__int64 __fastcall RBX::GamepadService::createInputObjectForGamepadKeyCode(
        __int64 a1,
        RBX::GamepadService *this,
        RBX::KeyCode keyCode,
        RBX::InputObject::UserInputType gamepadType)
{
  RBX::InputObject::UserInputState v5; // [rsp+Ch] [rbp-2Ch] BYREF
  RBX::InputObject::UserInputType v6; // [rsp+10h] [rbp-28h] BYREF
  RBX::KeyCode v7; // [rsp+14h] [rbp-24h] BYREF
  RBX::DataModel *args; // [rsp+18h] [rbp-20h] BYREF
  G3D::Vector3 v9; // [rsp+20h] [rbp-18h] BYREF

  v7 = keyCode;
  v6 = gamepadType;
  v5 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  _mm_storel_ps((double *)&v9.x, (__m128)0LL);
  v9.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v6,
    &v5,
    &v9,
    &v7,
    &args);
  return a1;
}


// Address: 0x1727d20 | Name: _ZN3RBX14GamepadService35createControllerKeyMapForControllerEi
void __fastcall RBX::GamepadService::createControllerKeyMapForController(
        RBX::GamepadService *this,
        int controllerIndex)
{
  RBX::InputObject::UserInputType v2; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v3; // rax
  __m128i v4; // xmm0
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v6; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v7; // rax
  __m128i v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v11; // rax
  __m128i v12; // xmm0
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v15; // rax
  __m128i v16; // xmm0
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v19; // rax
  __m128i v20; // xmm0
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v23; // rax
  __m128i v24; // xmm0
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v27; // rax
  __m128i v28; // xmm0
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v31; // rax
  __m128i v32; // xmm0
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v35; // rax
  __m128i v36; // xmm0
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v39; // rax
  __m128i v40; // xmm0
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v43; // rax
  __m128i v44; // xmm0
  volatile signed __int32 *v45; // rbx
  volatile signed __int32 *v46; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v47; // rax
  __m128i v48; // xmm0
  volatile signed __int32 *v49; // rbx
  volatile signed __int32 *v50; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v51; // rax
  __m128i v52; // xmm0
  volatile signed __int32 *v53; // rbx
  volatile signed __int32 *v54; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v55; // rax
  __m128i v56; // xmm0
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v59; // rax
  __m128i v60; // xmm0
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v63; // rax
  __m128i v64; // xmm0
  volatile signed __int32 *v65; // rbx
  volatile signed __int32 *v66; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v67; // rax
  __m128i v68; // xmm0
  volatile signed __int32 *v69; // rbx
  volatile signed __int32 *v70; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v71; // rax
  __m128i v72; // xmm0
  volatile signed __int32 *v73; // rbx
  volatile signed __int32 *v74; // rbx
  boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > *p_second; // rax
  boost::unordered::detail::false_type v76; // dl
  RBX::InputObject::UserInputState v77; // [rsp+4h] [rbp-94h] BYREF
  RBX::InputObject::UserInputType v78; // [rsp+8h] [rbp-90h] BYREF
  RBX::KeyCode v79; // [rsp+Ch] [rbp-8Ch] BYREF
  G3D::Vector3 v80; // [rsp+10h] [rbp-88h] BYREF
  __m128i v81; // [rsp+20h] [rbp-78h] BYREF
  RBX::DataModel *args; // [rsp+38h] [rbp-60h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > v83; // [rsp+40h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > > >,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > >,boost::hash<int>,std::equal_to<int> > >::key_type k[9]; // [rsp+74h] [rbp-24h] BYREF

  k[0] = controllerIndex;
  v2 = RBX::InputObject::UserInputType::TYPE_NONE;
  if ( (unsigned int)controllerIndex < 8 )
    v2 = controllerIndex + 12;
  v83.current_ = 0;
  *(_OWORD *)&v83.bucket_count_ = 0x10u;
  v83.mlf_ = 1.0;
  *(_OWORD *)&v83.max_load_ = 0;
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONA;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1002;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
         &v83,
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v4 = _mm_load_si128(&v81);
  v81 = 0;
  pi = (volatile signed __int32 *)v3->second.pn.pi_;
  v3->second = (boost::shared_ptr<RBX::InputObject>)v4;
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  v6 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONB;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1003;
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
         &v83,
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v8 = _mm_load_si128(&v81);
  v81 = 0;
  v9 = (volatile signed __int32 *)v7->second.pn.pi_;
  v7->second = (boost::shared_ptr<RBX::InputObject>)v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONX;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1000;
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v12 = _mm_load_si128(&v81);
  v81 = 0;
  v13 = (volatile signed __int32 *)v11->second.pn.pi_;
  v11->second = (boost::shared_ptr<RBX::InputObject>)v12;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONY;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1001;
  v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v16 = _mm_load_si128(&v81);
  v81 = 0;
  v17 = (volatile signed __int32 *)v15->second.pn.pi_;
  v15->second = (boost::shared_ptr<RBX::InputObject>)v16;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONSTART;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1010;
  v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v20 = _mm_load_si128(&v81);
  v81 = 0;
  v21 = (volatile signed __int32 *)v19->second.pn.pi_;
  v19->second = (boost::shared_ptr<RBX::InputObject>)v20;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONSELECT;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1011;
  v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v24 = _mm_load_si128(&v81);
  v81 = 0;
  v25 = (volatile signed __int32 *)v23->second.pn.pi_;
  v23->second = (boost::shared_ptr<RBX::InputObject>)v24;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v26 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONL1;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1005;
  v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v28 = _mm_load_si128(&v81);
  v81 = 0;
  v29 = (volatile signed __int32 *)v27->second.pn.pi_;
  v27->second = (boost::shared_ptr<RBX::InputObject>)v28;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v30 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONR1;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1004;
  v31 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v32 = _mm_load_si128(&v81);
  v81 = 0;
  v33 = (volatile signed __int32 *)v31->second.pn.pi_;
  v31->second = (boost::shared_ptr<RBX::InputObject>)v32;
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONL2;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1007;
  v35 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v36 = _mm_load_si128(&v81);
  v81 = 0;
  v37 = (volatile signed __int32 *)v35->second.pn.pi_;
  v35->second = (boost::shared_ptr<RBX::InputObject>)v36;
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v38 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONR2;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1006;
  v39 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v40 = _mm_load_si128(&v81);
  v81 = 0;
  v41 = (volatile signed __int32 *)v39->second.pn.pi_;
  v39->second = (boost::shared_ptr<RBX::InputObject>)v40;
  if ( v41 )
  {
    if ( !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  v42 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONL3;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1009;
  v43 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v44 = _mm_load_si128(&v81);
  v81 = 0;
  v45 = (volatile signed __int32 *)v43->second.pn.pi_;
  v43->second = (boost::shared_ptr<RBX::InputObject>)v44;
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  v46 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_BUTTONR3;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1008;
  v47 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v48 = _mm_load_si128(&v81);
  v81 = 0;
  v49 = (volatile signed __int32 *)v47->second.pn.pi_;
  v47->second = (boost::shared_ptr<RBX::InputObject>)v48;
  if ( v49 )
  {
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
  v50 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_DPADUP;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1014;
  v51 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v52 = _mm_load_si128(&v81);
  v81 = 0;
  v53 = (volatile signed __int32 *)v51->second.pn.pi_;
  v51->second = (boost::shared_ptr<RBX::InputObject>)v52;
  if ( v53 )
  {
    if ( !_InterlockedSub(v53 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  v54 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
      if ( !_InterlockedSub(v54 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_DPADDOWN;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1015;
  v55 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v56 = _mm_load_si128(&v81);
  v81 = 0;
  v57 = (volatile signed __int32 *)v55->second.pn.pi_;
  v55->second = (boost::shared_ptr<RBX::InputObject>)v56;
  if ( v57 )
  {
    if ( !_InterlockedSub(v57 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
      if ( !_InterlockedSub(v57 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
    }
  }
  v58 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
      if ( !_InterlockedSub(v58 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_DPADLEFT;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1012;
  v59 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v60 = _mm_load_si128(&v81);
  v81 = 0;
  v61 = (volatile signed __int32 *)v59->second.pn.pi_;
  v59->second = (boost::shared_ptr<RBX::InputObject>)v60;
  if ( v61 )
  {
    if ( !_InterlockedSub(v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
      if ( !_InterlockedSub(v61 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
    }
  }
  v62 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
      if ( !_InterlockedSub(v62 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_DPADRIGHT;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1013;
  v63 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v64 = _mm_load_si128(&v81);
  v81 = 0;
  v65 = (volatile signed __int32 *)v63->second.pn.pi_;
  v63->second = (boost::shared_ptr<RBX::InputObject>)v64;
  if ( v65 )
  {
    if ( !_InterlockedSub(v65 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
      if ( !_InterlockedSub(v65 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
    }
  }
  v66 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
      if ( !_InterlockedSub(v66 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_THUMBSTICK1;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1016;
  v67 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v68 = _mm_load_si128(&v81);
  v81 = 0;
  v69 = (volatile signed __int32 *)v67->second.pn.pi_;
  v67->second = (boost::shared_ptr<RBX::InputObject>)v68;
  if ( v69 )
  {
    if ( !_InterlockedSub(v69 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
      if ( !_InterlockedSub(v69 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    }
  }
  v70 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
      if ( !_InterlockedSub(v70 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
    }
  }
  v79 = RBX::KeyCode::SDLK_GAMEPAD_THUMBSTICK2;
  v78 = v2;
  v77 = RBX::InputObject::UserInputState::INPUT_STATE_END;
  *(_QWORD *)&v80.x = 0;
  v80.z = 0.0;
  args = RBX::DataModel::get(this);
  RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType &,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode &,RBX::DataModel *>(
    &v78,
    &v77,
    &v80,
    &v79,
    &args);
  LODWORD(v80.x) = 1017;
  v71 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
          &v83,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v80);
  v72 = _mm_load_si128(&v81);
  v81 = 0;
  v73 = (volatile signed __int32 *)v71->second.pn.pi_;
  v71->second = (boost::shared_ptr<RBX::InputObject>)v72;
  if ( v73 )
  {
    if ( !_InterlockedSub(v73 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
      if ( !_InterlockedSub(v73 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
    }
  }
  v74 = (volatile signed __int32 *)v81.m128i_i64[1];
  if ( v81.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v81.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
      if ( !_InterlockedSub(v74 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
    }
  }
  p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>>>>,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>>,boost::hash<int>,std::equal_to<int>>>::operator[](
                &this->gamepads.table_,
                k)->second;
  if ( &v83 != (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)p_second )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::assign(
      &p_second->table_,
      &v83,
      v76);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table(&v83);
}


// Address: 0x17292d0 | Name: _ZN3RBX14GamepadService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::GamepadService::onServiceProvider(
        RBX::GamepadService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v7; // rdi
  rbx::signals::slot_base *v8; // rdi
  RBX::Instance *parent; // rax
  RBX::GamepadService *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Camera>)> *v13; // rbx
  rbx::signal<void (G3D::CoordinateFrame)> *v14; // rax
  rbx::signals::slot_base *v15; // rdi
  void *v16; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >,boost::_bi::list2<boost::_bi::value<RBX::GamepadService *>,boost::arg<1> > > k; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect(&this->inputChangedConnection.con);
    rbx::signals::connection::disconnect(&this->inputEndedConnection.con);
    rbx::signals::connection::disconnect(&this->updateInputConnection.con);
    rbx::signals::connection::disconnect(&this->cameraCframeUpdateConnection.con);
  }
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    RBX::GamepadService::createControllerKeyMapForController(this, 0);
    LODWORD(k.f_.f_) = 12;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 1);
    LODWORD(k.f_.f_) = 13;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 2);
    LODWORD(k.f_.f_) = 14;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 3);
    LODWORD(k.f_.f_) = 15;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 4);
    LODWORD(k.f_.f_) = 16;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 5);
    LODWORD(k.f_.f_) = 17;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 6);
    LODWORD(k.f_.f_) = 18;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    RBX::GamepadService::createControllerKeyMapForController(this, 7);
    LODWORD(k.f_.f_) = 19;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&k)->second = 1;
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(newProvider)->px;
    if ( px )
    {
      k.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >)(unsigned __int64)RBX::GamepadService::updateOnInputStep;
      k.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GamepadService>,boost::_bi::list1<boost::_bi::value<RBX::GamepadService*>>>>(
        (rbx::signal<void ()> *)&px[3].name,
        (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GamepadService>,boost::_bi::list1<boost::_bi::value<RBX::GamepadService *> > > *)&k);
      if ( rbx::signals::connection::operator!=(&this->updateInputConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->updateInputConnection.con);
        rbx::signals::connection::operator=(&this->updateInputConnection.con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      k.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >)(unsigned __int64)RBX::GamepadService::onInputEnded;
      k.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)&px[2].RBX::GuidItem<RBX::Instance>,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService *>,boost::arg<1> > > *)&k);
      if ( rbx::signals::connection::operator!=(&this->inputEndedConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->inputEndedConnection.con);
        rbx::signals::connection::operator=(&this->inputEndedConnection.con, &other);
      }
      v7 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v7);
      k.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >)(unsigned __int64)RBX::GamepadService::onInputChanged;
      k.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)&px[2].descriptor,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService *>,boost::arg<1> > > *)&k);
      if ( rbx::signals::connection::operator!=(&this->inputChangedConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->inputChangedConnection.con);
        rbx::signals::connection::operator=(&this->inputChangedConnection.con, &other);
      }
      v8 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v8);
    }
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v10 = (RBX::GamepadService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v10 = this;
      }
      descriptor = v10->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v13 = (rbx::signal<void (boost::shared_ptr<RBX::Camera>)> *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v10)->px;
        if ( v13 )
        {
          v14 = (rbx::signal<void (G3D::CoordinateFrame)> *)((__int64 (__fastcall *)(rbx::signal<void (boost::shared_ptr<RBX::Camera>)> *))v13->head.px[9].owner)(v13);
          k.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >)(unsigned __int64)RBX::GamepadService::cameraCframeChanged;
          k.l_.a1_.t_ = this;
          rbx::signal<void ()(G3D::CoordinateFrame)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,G3D::CoordinateFrame>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService*>,boost::arg<1>>>>(
            v14 + 20,
            (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,G3D::CoordinateFrame>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService *>,boost::arg<1> > > *)&k);
          if ( rbx::signals::connection::operator!=(&this->cameraCframeUpdateConnection.con, &other) )
          {
            rbx::signals::connection::disconnect(&this->cameraCframeUpdateConnection.con);
            rbx::signals::connection::operator=(&this->cameraCframeUpdateConnection.con, &other);
          }
          v15 = other.weak_slot.p_;
          if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(v15);
          k.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera> >)(unsigned __int64)RBX::GamepadService::currentCameraChanged;
          k.l_.a1_.t_ = this;
          rbx::signal<void ()(boost::shared_ptr<RBX::Camera>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,boost::shared_ptr<RBX::Camera>>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService*>,boost::arg<1>>>>(
            v13 + 140,
            &k);
          v16 = ptr;
          if ( ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
              operator delete(v16);
          }
        }
      }
    }
  }
}


// Address: 0x1729730 | Name: _ZN3RBX14GamepadService17updateOnInputStepEv
void __fastcall RBX::GamepadService::updateOnInputStep(RBX::GamepadService *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  RBX::GuiResponse v2; // [rsp+0h] [rbp-28h] BYREF

  if ( (this->lastGuiSelectionDirection.x != 0.0 || this->lastGuiSelectionDirection.y != 0.0)
    && (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->repeatGuiSelectionTimer.start.sec) * 1000.0 >= 500.0
    && (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->fastRepeatGuiSelectionTimer.start.sec) * 1000.0 >= 120.0 )
  {
    this->fastRepeatGuiSelectionTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    RBX::GamepadService::trySelectGuiObject(&v2, this, &this->lastGuiSelectionDirection);
    pi = v2.target.pn.pi_;
    if ( v2.target.pn.pi_ )
    {
      if ( !_InterlockedSub(&v2.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x17297e0 | Name: _ZN3RBX14GamepadService12onInputEndedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GamepadService::onInputEnded(
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::Instance> *event)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  double v5; // xmm0_8
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::InputObject> v7; // [rsp+0h] [rbp-28h] BYREF

  px = event->px;
  if ( event->px )
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::InputObject>((RBX::InputObject *)px);
      *(RBX::Vector2 *)&v5 = RBX::GamepadService::getGuiSelectionDirection(this, &v7);
      pi = v7.pn.pi_;
      if ( v7.pn.pi_ )
      {
        if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, v5);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x17298b0 | Name: _ZN3RBX14GamepadService14onInputChangedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::GamepadService::onInputChanged(
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::Instance> *event)
{
  __m128 v2; // xmm0
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::InputObject> *v6; // rsi
  boost::shared_ptr<RBX::InputObject> v7; // rax
  float v8; // xmm1_4
  float v9; // xmm2_4
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::InputObject> v11[2]; // [rsp+0h] [rbp-28h] BYREF

  px = event->px;
  if ( event->px )
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (boost::shared_ptr<RBX::InputObject> *)px;
      v7 = RBX::shared_from<RBX::InputObject>((RBX::InputObject *)px);
      if ( *((_DWORD *)v11[0].px + 56) == 1016 )
      {
        *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)v11[0].px);
        v8 = 0.0;
        v9 = 0.0;
        if ( fabs(v2.m128_f32[0]) >= 0.6 )
        {
          if ( v2.m128_f32[0] >= -0.60000002 )
            LODWORD(v9) = _mm_cmplt_ss((__m128)0x3F19999Au, v2).m128_u32[0] & 0x3F800000;
          else
            v9 = -1.0;
        }
        v2.m128_f32[0] = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
        if ( fabs(v2.m128_f32[0]) >= 0.6 )
        {
          if ( v2.m128_f32[0] >= -0.60000002 )
            LODWORD(v8) = _mm_cmplt_ss((__m128)0x3F19999Au, v2).m128_u32[0] & 0x3F800000;
          else
            v8 = -1.0;
        }
        if ( fabs(v9) < 0.14 && fabs(v8) < 0.14 )
        {
          v6 = v11;
          RBX::GamepadService::getGuiSelectionDirection(this, v11);
        }
      }
      pi = v11[0].pn.pi_;
      if ( v11[0].pn.pi_ && !_InterlockedSub(&v11[0].pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::InputObject> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v6,
          v7.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1729a60 | Name: _ZN3RBX14GamepadService19cameraCframeChangedEN3G3D15CoordinateFrameE
void __fastcall RBX::GamepadService::cameraCframeChanged(RBX::GamepadService *this)
{
  RBX::Instance *parent; // rax
  RBX::GamepadService *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Instance *v7; // rax
  RBX::GamepadService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  RBX::DataModel *v12; // rax

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::GamepadService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v3)->px;
      if ( px )
      {
        if ( (unsigned int)(RBX::UserInputService::getLastInputType((RBX::UserInputService *)px) - 12) <= 7 )
        {
          v7 = this->parent;
          if ( v7 )
          {
            do
            {
              v8 = (RBX::GamepadService *)v7;
              v7 = v7->parent;
            }
            while ( v7 );
          }
          else
          {
            v8 = this;
          }
          v9 = v8->descriptor;
          v10 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
          {
            v11 = RBX::ServiceProvider::refByClass<RBX::MouseService>((const RBX::ServiceProvider *)v8)->px;
            if ( v11 )
            {
              v12 = RBX::DataModel::get(this);
              if ( v12 )
                *((_BYTE *)v12 + 824) = RBX::MouseService::isMouseOverGui((RBX::MouseService *)v11);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1729b70 | Name: _ZN3RBX14GamepadService20currentCameraChangedEN5boost10shared_ptrINS_6CameraEEE
void __fastcall RBX::GamepadService::currentCameraChanged(
        RBX::GamepadService *this,
        boost::shared_ptr<RBX::Camera> newCurrentCamera)
{
  rbx::signals::scoped_connection *p_cameraCframeUpdateConnection; // r14
  rbx::signal<void (G3D::CoordinateFrame)> *v3; // rsi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,G3D::CoordinateFrame>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( *(_QWORD *)newCurrentCamera.px )
  {
    p_cameraCframeUpdateConnection = &this->cameraCframeUpdateConnection;
    rbx::signals::connection::disconnect(&this->cameraCframeUpdateConnection.con);
    v3 = (rbx::signal<void (G3D::CoordinateFrame)> *)(*(_QWORD *)newCurrentCamera.px + 160LL);
    function.f_ = (boost::_mfi::mf1<void,RBX::GamepadService,G3D::CoordinateFrame>)(unsigned __int64)RBX::GamepadService::cameraCframeChanged;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(G3D::CoordinateFrame)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::GamepadService,G3D::CoordinateFrame>,boost::_bi::list2<boost::_bi::value<RBX::GamepadService*>,boost::arg<1>>>>(
      v3,
      &function);
    if ( rbx::signals::connection::operator!=(&this->cameraCframeUpdateConnection.con, &other) )
    {
      rbx::signals::connection::disconnect(&p_cameraCframeUpdateConnection->con);
      rbx::signals::connection::operator=(&p_cameraCframeUpdateConnection->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1729c30 | Name: _ZN3RBX14GamepadService18trySelectGuiObjectERKN3G3D7Vector2E
RBX::GuiResponse *__fastcall RBX::GamepadService::trySelectGuiObject(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this,
        const RBX::Vector2 *inputVector)
{
  RBX::GuiResponse *v4; // r15
  RBX::Instance *parent; // rax
  RBX::GamepadService *v6; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v10; // rax
  RBX::GamepadService *v11; // rbx
  const RBX::Reflection::ClassDescriptor *v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rax
  RBX::OnDemandInstance *v15; // rax
  RBX::BasePlayerGui ***v16; // rax
  RBX::BasePlayerGui **v17; // rbx
  RBX::BasePlayerGui *v18; // r13
  RBX::GuiResponse *v19; // rbp
  const RBX::Vector2 *v20; // r15
  __int64 v21; // r14
  RBX::Reflection::ClassDescriptor *v22; // rax
  unsigned int v23; // ecx
  boost::weak_ptr<RBX::Instance> target; // xmm0
  volatile signed __int32 *pi; // rdi
  boost::detail::sp_counted_base *v27; // rdi
  boost::detail::sp_counted_base *v28; // rbx
  RBX::GuiResponse v29; // [rsp+0h] [rbp-78h] BYREF
  RBX::BasePlayerGui **v30; // [rsp+28h] [rbp-50h]
  boost::shared_ptr<RBX::InputObject> event; // [rsp+30h] [rbp-48h] BYREF

  v4 = retstr;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v6 = (RBX::GamepadService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v6 = this;
    }
    descriptor = v6->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v6)->px;
  }
  else
  {
    px = 0;
  }
  *(_OWORD *)&v29.response = 0;
  RBX::GamepadService::trySelectGuiObject(
    retstr,
    this,
    inputVector,
    (const boost::shared_ptr<RBX::InputObject> *)&v29,
    (RBX::BasePlayerGui *)px);
  if ( this && retstr->response != RBX::GuiResponse::ResponseType::SUNK )
  {
    v10 = this->parent;
    if ( v10 )
    {
      do
      {
        v11 = (RBX::GamepadService *)v10;
        v10 = v10->parent;
      }
      while ( v10 );
    }
    else
    {
      v11 = this;
    }
    v12 = v11->descriptor;
    v13 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
    {
      v14 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v11)->px;
      if ( v14 )
      {
        v15 = v14[2].onDemandPtr.px;
        if ( v15 )
        {
          v16 = (RBX::BasePlayerGui ***)*((_QWORD *)v15 + 9);
          if ( v16 )
          {
            v17 = *v16;
            v30 = v16[1];
            if ( v17 != v30 )
            {
              while ( 1 )
              {
                v18 = *v17;
                if ( *v17 )
                {
                  v19 = v4;
                  v20 = inputVector;
                  v21 = *((_QWORD *)v18 + 3);
                  v22 = Class_getDescriptorPtr(0);
                  v23 = *(unsigned __int16 *)(v21 + 726) - *((unsigned __int16 *)v22 + 363);
                  inputVector = v20;
                  v4 = v19;
                  if ( v23 <= *((unsigned __int16 *)v22 + 364) )
                    break;
                }
                v17 += 2;
                if ( v30 == v17 )
                  return v4;
              }
              event = 0;
              RBX::GamepadService::trySelectGuiObject(&v29, this, inputVector, &event, v18);
              v19->mouseWasOver = v29.mouseWasOver;
              *(_QWORD *)&v19->response = *(_QWORD *)&v29.response;
              target = v29.target;
              v29.target = 0;
              pi = (volatile signed __int32 *)v19->target.pn.pi_;
              v19->target = target;
              if ( pi && !_InterlockedSub(pi + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
              v27 = v29.target.pn.pi_;
              if ( v29.target.pn.pi_ && !_InterlockedSub(&v29.target.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
              v28 = event.pn.pi_;
              if ( event.pn.pi_ )
              {
                if ( !_InterlockedSub(&event.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
                  if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}


// Address: 0x1729eb0 | Name: _ZN3RBX14GamepadService24getGuiSelectionDirectionERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector2 __fastcall RBX::GamepadService::getGuiSelectionDirection(
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v2; // xmm0
  _DWORD *px; // rbx
  __m128 v4; // xmm1
  __m128 v5; // xmm2
  bool isGamepadEvent; // al
  __m128 v7; // xmm5
  __m128i v8; // xmm0
  __m128 v9; // xmm1
  __m128i v10; // xmm0
  RBX::Time v11; // xmm0_8
  __int64 v13; // rax
  unsigned __int64 v14; // [rsp+0h] [rbp-28h]

  px = event->px;
  if ( *((_DWORD *)event->px + 56) == 1016 )
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    v4 = 0;
    v5 = 0;
    if ( fabs(v2.m128_f32[0]) >= 0.6 )
    {
      if ( v2.m128_f32[0] >= -0.60000002 )
        v5 = _mm_and_ps((__m128)0x3F800000u, _mm_cmplt_ss((__m128)0x3F19999Au, v2));
      else
        v5 = (__m128)0xBF800000;
    }
    v2.m128_f32[0] = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
    if ( fabs(v2.m128_f32[0]) >= 0.6 )
    {
      if ( v2.m128_f32[0] >= -0.60000002 )
        v4 = _mm_and_ps((__m128)0x3F800000u, _mm_cmplt_ss((__m128)0x3F19999Au, v2));
      else
        v4 = (__m128)0xBF800000;
    }
    v9 = _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x);
    v10 = _mm_cvtsi32_si128(LODWORD(this->lastGuiSelectionDirection.x));
    v7.m128_u64[0] = 0;
    if ( *(float *)_mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E5B40), v10).m128i_i32 < 0.14
      && *(float *)_mm_and_si128(_mm_cvtsi32_si128(LODWORD(this->lastGuiSelectionDirection.y)), (__m128i)xmmword_3E5B40).m128i_i32 < 0.14 )
    {
      v7.m128_u64[0] = _mm_unpacklo_ps(v5, v9).m128_u64[0];
    }
    if ( *(float *)v10.m128i_i32 != v5.m128_f32[0] || this->lastGuiSelectionDirection.y != v9.m128_f32[0] )
    {
      LODWORD(this->lastGuiSelectionDirection.x) = v5.m128_i32[0];
      LODWORD(this->lastGuiSelectionDirection.y) = v9.m128_i32[0];
      goto LABEL_22;
    }
  }
  else
  {
    isGamepadEvent = RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px);
    v7.m128_u64[0] = 0;
    if ( isGamepadEvent && (px[56] & 0xFFFFFFFC) == 0x3F4 )
    {
      v8 = 0;
      v7 = 0;
      if ( !*((_DWORD *)event->px + 34) )
      {
        switch ( *((_DWORD *)event->px + 56) )
        {
          case 0x3F4:
            v7 = (__m128)0xBF800000;
            v13 = 3212836864LL;
            goto LABEL_28;
          case 0x3F5:
            v7 = (__m128)0x3F800000u;
            v13 = 1065353216;
LABEL_28:
            v8 = (__m128i)(unsigned __int64)v13;
            break;
          case 0x3F6:
            v8 = _mm_slli_si128((__m128i)0xBF800000uLL, 8);
            v7 = (__m128)xmmword_3EA080;
            break;
          case 0x3F7:
            v8 = _mm_slli_si128((__m128i)0x3F800000uLL, 8);
            v7 = *(__m128 *)&up.x;
            break;
          default:
            v8 = 0;
            v7 = 0;
            break;
        }
      }
      if ( v7.m128_f32[0] != this->lastGuiSelectionDirection.x
        || _mm_shuffle_ps(v7, v7, 229).m128_f32[0] != this->lastGuiSelectionDirection.y )
      {
        LODWORD(this->lastGuiSelectionDirection.x) = v7.m128_i32[0];
        LODWORD(this->lastGuiSelectionDirection.y) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v8, 78));
LABEL_22:
        v14 = v7.m128_u64[0];
        v11.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        v7.m128_u64[0] = v14;
        this->repeatGuiSelectionTimer.start = v11;
      }
    }
  }
  return (RBX::Vector2)v7.m128_u64[0];
}


// Address: 0x172a120 | Name: _ZN3RBX14GamepadService15getGamepadStateEi
RBX::Gamepad *__fastcall RBX::GamepadService::getGamepadState(
        RBX::Gamepad *__return_ptr retstr,
        RBX::GamepadService *this,
        int controllerIndex)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > > >,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > >,boost::hash<int>,std::equal_to<int> > >::value_type *v3; // rax
  __m128i v4; // xmm1
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *p_table; // r14
  double v6; // xmm0_8
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  size_t v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  float mlf; // [rsp+0h] [rbp-18h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > > >,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > >,boost::hash<int>,std::equal_to<int> > >::key_type k[5]; // [rsp+4h] [rbp-14h] BYREF

  k[0] = controllerIndex;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>>>>,int,boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>>,boost::hash<int>,std::equal_to<int>>>::operator[](
         &this->gamepads.table_,
         k);
  retstr->table_.current_ = 0;
  v4 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)v3->second.table_.size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  p_table = &v3->second.table_;
  mlf = v3->second.table_.mlf_;
  v6 = floor((*(double *)_mm_shuffle_epi32(v4, 78).m128i_i64 + *(double *)v4.m128i_i64) / mlf) + 1.0;
  v7 = (unsigned int)(int)v6;
  if ( v6 >= 9.223372036854776e18 )
    v7 = (unsigned int)(int)(v6 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v8 = -1;
  if ( v6 < 1.844674407370955e19 )
    v8 = v7;
  if ( v8 >= 5 )
  {
    v10 = (v8 - 1) | ((v8 - 1) >> 1) | (((v8 - 1) | ((v8 - 1) >> 1)) >> 2);
    v11 = v10 | (v10 >> 4) | ((v10 | (v10 >> 4)) >> 8);
    v9 = (v11 | (v11 >> 16) | ((v11 | (v11 >> 16)) >> 32)) + 1;
  }
  else
  {
    v9 = 4;
  }
  retstr->table_.bucket_count_ = v9;
  retstr->table_.size_ = 0;
  retstr->table_.mlf_ = mlf;
  *(_OWORD *)&retstr->table_.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::init(
    &retstr->table_,
    p_table);
  return retstr;
}


// Address: 0x172a260 | Name: _ZN3RBX14GamepadService22getIsGamepadButtonDownEiNS_7KeyCodeE
bool __fastcall RBX::GamepadService::getIsGamepadButtonDown(
        RBX::GamepadService *this,
        const int controllerIndex,
        const RBX::KeyCode keyCode)
{
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdi
  unsigned int v7; // ebp
  __m128i v9; // xmm1
  double v10; // xmm0_8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  size_t v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  size_t v17; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v18; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v19; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v20; // rbp
  unsigned __int32 v21; // r15d
  float v22; // [rsp+4h] [rbp-54h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > v23; // [rsp+8h] [rbp-50h] BYREF

  bucket_count = this->gamepads.table_.bucket_count_;
  if ( !this->gamepads.table_.size_ )
    goto LABEL_9;
  next = this->gamepads.table_.buckets_[controllerIndex % bucket_count].next_;
  if ( !next )
    goto LABEL_9;
  v6 = next->next_;
  if ( !next->next_ )
    goto LABEL_9;
  while ( 1 )
  {
    if ( v6[1].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)controllerIndex )
    {
      if ( (size_t)v6[1].next_ % bucket_count != controllerIndex % bucket_count )
        goto LABEL_9;
      goto LABEL_8;
    }
    if ( LODWORD(v6[2].next_) == controllerIndex )
      break;
LABEL_8:
    v6 = v6->next_;
    if ( !v6 )
      goto LABEL_9;
  }
  v23.current_ = 0;
  v9 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)v6[5].next_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  v22 = *(float *)&v6[6].next_;
  v10 = floor((*(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64) / v22) + 1.0;
  v11 = (unsigned int)(int)v10;
  if ( v10 >= 9.223372036854776e18 )
    v11 = (unsigned int)(int)(v10 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v12 = -1;
  if ( v10 < 1.844674407370955e19 )
    v12 = v11;
  if ( v12 >= 5 )
  {
    v14 = (v12 - 1) | ((v12 - 1) >> 1) | (((v12 - 1) | ((v12 - 1) >> 1)) >> 2);
    v15 = v14 | (v14 >> 4) | ((v14 | (v14 >> 4)) >> 8);
    v13 = (v15 | (v15 >> 16) | ((v15 | (v15 >> 16)) >> 32)) + 1;
  }
  else
  {
    v13 = 4;
  }
  v23.bucket_count_ = v13;
  v23.size_ = 0;
  v23.mlf_ = v22;
  *(_OWORD *)&v23.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::init(
    &v23,
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&v6[3]);
  if ( v23.size_ )
  {
    v16 = 2147483649u
        * ((21
          * ((265
            * ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21))
             ^ ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21)) >> 24)))
           ^ ((265
             * ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21))
              ^ ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21))
              ^ ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21)) >> 24)))
            ^ ((265
              * ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21))
               ^ ((~(unsigned __int64)(unsigned int)keyCode + ((unsigned __int64)(unsigned int)keyCode << 21)) >> 24))) >> 14))) >> 28));
    v17 = v16 & (v23.bucket_count_ - 1);
    v18 = v23.buckets_[v17].next_;
    if ( v18 )
    {
      while ( 1 )
      {
        v18 = v18->next_;
        if ( !v18 )
          break;
        v19 = v18[1].next_;
        if ( v19 == (boost::unordered::detail::ptr_bucket::link_pointer)v16 )
        {
          if ( LODWORD(v18[2].next_) == keyCode )
          {
            v20 = v18[3].next_;
            if ( RBX::InputObject::isGamepadEvent((const RBX::InputObject *)v18[3].next_)
              && !LODWORD(v20[17].next_)
              && LODWORD(v20[28].next_) == keyCode
              && (v21 = keyCode - 1000, v21 < 0x10) )
            {
              v7 = (0xFF3Fu >> v21) & 1;
            }
            else
            {
              LOBYTE(v7) = 0;
            }
            boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table(&v23);
            return v7;
          }
        }
        else if ( ((v23.bucket_count_ - 1) & (unsigned __int64)v19) != v17 )
        {
          break;
        }
      }
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table(&v23);
LABEL_9:
  LOBYTE(v7) = 0;
  return v7;
}


// Address: 0x172a500 | Name: _ZN3RBX14GamepadService26setAutoGuiSelectionAllowedEb
bool __fastcall RBX::GamepadService::setAutoGuiSelectionAllowed(RBX::GamepadService *this, bool value)
{
  if ( value == this->autoGuiSelectionAllowed )
    return 0;
  this->autoGuiSelectionAllowed = value;
  return 1;
}


// Address: 0x172a520 | Name: _ZN3RBX23getUserIntentThumbstickEf
float __fastcall RBX::getUserIntentThumbstick(__m128 a1, float pos)
{
  float v2; // xmm1_4

  v2 = 0.0;
  if ( fabs(a1.m128_f32[0]) >= 0.6 )
  {
    if ( a1.m128_f32[0] < -0.60000002 )
      return -1.0;
    LODWORD(v2) = _mm_cmplt_ss((__m128)0x3F19999Au, a1).m128_u32[0] & 0x3F800000;
  }
  return v2;
}


// Address: 0x172a580 | Name: _ZN3RBX31getCorrectedThumbstickDirectionERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector2 __fastcall RBX::getCorrectedThumbstickDirection(const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  double v3; // xmm2_8
  __m128 v4; // xmm0
  bool v5; // cc
  __m128 v6; // xmm2

  *(G3D::Vector2 *)v1.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  v2 = v1;
  v3 = fabs(v1.m128_f32[0]);
  v4 = 0;
  v5 = v3 >= 0.6;
  v6 = 0;
  if ( v5 )
  {
    if ( v2.m128_f32[0] >= -0.60000002 )
      v6 = _mm_and_ps((__m128)0x3F800000u, _mm_cmplt_ss((__m128)0x3F19999Au, v2));
    else
      v6 = (__m128)0xBF800000;
  }
  v2.m128_f32[0] = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  if ( fabs(v2.m128_f32[0]) >= 0.6 )
  {
    if ( v2.m128_f32[0] >= -0.60000002 )
      v4 = _mm_and_ps((__m128)0x3F800000u, _mm_cmplt_ss((__m128)0x3F19999Au, v2));
    else
      v4 = (__m128)0xBF800000;
  }
  return (RBX::Vector2)_mm_shuffle_ps(_mm_shuffle_ps(_mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x), v6, 0), v6, 226).m128_u64[0];
}


// Address: 0x172a640 | Name: _ZNK3RBX14GamepadService18isVectorInDeadzoneERKN3G3D7Vector2E
bool __fastcall RBX::GamepadService::isVectorInDeadzone(
        const RBX::GamepadService *this,
        const RBX::Vector2 *correctGuiDirection)
{
  return fabs(correctGuiDirection->x) < 0.14 && fabs(correctGuiDirection->y) < 0.14;
}


// Address: 0x172a670 | Name: _ZN3RBX14GamepadService18trySelectGuiObjectERKN3G3D7Vector2ERKN5boost10shared_ptrINS_11InputObjectEEEPNS_13BasePlayerGuiE
RBX::GuiResponse *__fastcall RBX::GamepadService::trySelectGuiObject(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this,
        const RBX::Vector2 *inputVector,
        const boost::shared_ptr<RBX::InputObject> *event,
        RBX::BasePlayerGui *guiToProcess)
{
  RBX::GamepadService *v8; // r15
  RBX::Instance *parent; // rax
  RBX::GamepadService *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Instance *v14; // rax
  RBX::GamepadService *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v18; // rdi
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *v20; // r14
  __int64 v21; // rbx
  RBX::BasePlayerGui *v22; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::BasePlayerGui *v24; // rax
  RBX::BasePlayerGui *v25; // rax
  RBX::GuiObject *v26; // rbx
  const RBX::Reflection::ClassDescriptor *v27; // rbp
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::Instance *v29; // rax
  __int64 **v30; // rax
  __int64 *v31; // r12
  __int64 *v32; // rax
  __int64 *v33; // rbp
  __int64 v34; // r15
  __int64 v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  const RBX::InputObject **v37; // r14
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rsi
  _QWORD *p_next; // rdi
  __int64 *v42; // rdi
  RBX::BasePlayerGui *v43; // rbx
  __int64 v44; // rbp
  bool v45; // al
  RBX::BasePlayerGui *v46; // r13
  RBX::Instance *v47; // rax
  RBX::GamepadService *v48; // rbp
  const RBX::Reflection::ClassDescriptor *v49; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v50; // r15
  RBX::Reflection::ClassDescriptor *v51; // rax
  RBX::GuiObject *v52; // rax
  RBX::ServiceProvider *v53; // rbp
  RBX::ServiceProvider *i; // rax
  __int64 v55; // rbx
  RBX::Reflection::ClassDescriptor *v56; // rax
  RBX::Players *v57; // rax
  __int64 v58; // rax
  boost::shared_ptr<RBX::Instance>::element_type ***v59; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v60; // rbp
  boost::shared_ptr<RBX::Instance>::element_type **v61; // r12
  const RBX::Reflection::ClassDescriptor *v62; // rbx
  RBX::Reflection::ClassDescriptor *v63; // rax
  bool second; // al
  const RBX::InputObject *v66; // rbx
  const RBX::InputObject *v67; // rbx
  RBX::GuiResponse *v68; // [rsp+8h] [rbp-70h]
  RBX::GuiResponse *v69; // [rsp+8h] [rbp-70h]
  RBX::ServiceProvider *v70; // [rsp+10h] [rbp-68h]
  RBX::Vector2 *direction; // [rsp+18h] [rbp-60h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+2Ch] [rbp-4Ch] BYREF
  RBX::BasePlayerGui *v73; // [rsp+30h] [rbp-48h]
  RBX::GuiObject *v74; // [rsp+38h] [rbp-40h]
  const boost::shared_ptr<RBX::InputObject> *v75; // [rsp+40h] [rbp-38h]

  v75 = event;
  if ( !this )
    goto LABEL_112;
  v8 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v10 = (RBX::GamepadService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v10 = this;
  }
  descriptor = v10->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)v10)->px;
    if ( px )
    {
      if ( RBX::VRService::useGazeSelection((const RBX::VRService *)px) )
        goto LABEL_112;
    }
  }
  v14 = this->parent;
  if ( v14 )
  {
    do
    {
      v15 = (RBX::GamepadService *)v14;
      v14 = v14->parent;
    }
    while ( v14 );
  }
  else
  {
    v15 = this;
  }
  v16 = v15->descriptor;
  v17 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17
                                                                                           + 364) )
    goto LABEL_112;
  v18 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v15)->px;
  if ( !v18 )
    goto LABEL_112;
  direction = (RBX::Vector2 *)inputVector;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)v18);
  v20 = SelectedGuiObject;
  if ( guiToProcess )
  {
    v21 = *((_QWORD *)guiToProcess + 3);
    v22 = 0;
    v23 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                              + 364) )
      v22 = guiToProcess;
    if ( !v20 )
      goto LABEL_112;
  }
  else
  {
    v22 = 0;
    if ( !SelectedGuiObject )
      goto LABEL_112;
  }
  if ( !RBX::GuiObject::isCurrentlyVisible(v20) )
  {
    v73 = v22;
    v74 = 0;
    v26 = v20;
    while ( 1 )
    {
      v26 = (RBX::GuiObject *)v26->parent;
      if ( !v26 )
        break;
      v27 = v26->descriptor;
      v28 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                                + 364) )
      {
        v74 = v26;
        break;
      }
    }
    v29 = v20->parent;
    if ( v29 )
    {
      v30 = (__int64 **)v29->children.object.px;
      if ( v30 )
      {
        v68 = retstr;
        v31 = *v30;
        v32 = v30[1];
        if ( v31 == v32 )
        {
LABEL_44:
          v34 = 0;
        }
        else
        {
          v33 = v32;
          while ( 1 )
          {
            v34 = *v31;
            if ( *v31 )
            {
              v35 = *(_QWORD *)(v34 + 24);
              v36 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v35 + 726) - (unsigned int)*((unsigned __int16 *)v36 + 363) <= *((unsigned __int16 *)v36 + 364) )
                break;
            }
            v31 += 2;
            if ( v33 == v31 )
              goto LABEL_44;
          }
        }
        retstr = v68;
      }
      else
      {
        v34 = 0;
      }
      v45 = v34 != 0;
      v8 = this;
    }
    else
    {
      v45 = 0;
    }
    v22 = v73;
    if ( !v74 && !v45 )
    {
      while ( 1 )
      {
        v20 = (RBX::GuiObject *)v20->parent;
        if ( v20 == (RBX::GuiObject *)guiToProcess )
          break;
        if ( !v20 )
          goto LABEL_112;
      }
      if ( v73 )
        RBX::GuiService::setSelectedCoreGuiObjectLua((RBX::GuiService *)v18, 0);
      else
        RBX::GuiService::setSelectedGuiObjectLua((RBX::GuiService *)v18, 0);
      goto LABEL_112;
    }
  }
  if ( v22 )
  {
    if ( !BYTE1(v18[4].registry.px) )
    {
      v24 = (RBX::BasePlayerGui *)v20;
      while ( 1 )
      {
        v24 = (RBX::BasePlayerGui *)*((_QWORD *)v24 + 11);
        if ( v24 == guiToProcess )
          goto LABEL_112;
        if ( !v24 )
          goto LABEL_27;
      }
    }
  }
  else
  {
LABEL_27:
    if ( !v22 && !LOBYTE(v18[4].registry.px) )
      goto LABEL_112;
  }
  v25 = (RBX::BasePlayerGui *)v20;
  while ( 1 )
  {
    v25 = (RBX::BasePlayerGui *)*((_QWORD *)v25 + 11);
    if ( v25 == guiToProcess )
      break;
    if ( !v25 )
      goto LABEL_112;
  }
  if ( direction->x != 0.0 || direction->y != 0.0 )
  {
    v46 = v22;
    v47 = v8->parent;
    v70 = (RBX::ServiceProvider *)v8;
    if ( v47 )
    {
      do
      {
        v48 = (RBX::GamepadService *)v47;
        v47 = v47->parent;
      }
      while ( v47 );
    }
    else
    {
      v48 = v8;
    }
    v49 = v48->descriptor;
    v50 = 0;
    v69 = retstr;
    v51 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v49 + 363) - (unsigned int)*((unsigned __int16 *)v51 + 363) <= *((unsigned __int16 *)v51
                                                                                              + 364) )
      v50 = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v48)->px;
    if ( v46 )
    {
      v52 = v20;
      while ( 1 )
      {
        v52 = (RBX::GuiObject *)v52->parent;
        if ( v52 == v50 )
          break;
        if ( !v52 )
          goto LABEL_79;
      }
    }
    else
    {
LABEL_79:
      v53 = v70;
      for ( i = (RBX::ServiceProvider *)*((_QWORD *)v70 + 11); i; i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
        v53 = i;
      v55 = *((_QWORD *)v53 + 3);
      v56 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v55 + 726) - (unsigned int)*((unsigned __int16 *)v56 + 363) > *((unsigned __int16 *)v56
                                                                                               + 364) )
        goto LABEL_94;
      v57 = RBX::ServiceProvider::create<RBX::Players>(v53);
      if ( !v57 )
        goto LABEL_94;
      v58 = *((_QWORD *)v57 + 44);
      if ( !v58 )
        goto LABEL_94;
      v59 = *(boost::shared_ptr<RBX::Instance>::element_type ****)(v58 + 72);
      if ( !v59 )
        goto LABEL_94;
      v60 = *v59;
      v61 = v59[1];
      if ( *v59 == v61 )
        goto LABEL_94;
      while ( 1 )
      {
        v50 = *v60;
        if ( *v60 )
        {
          v62 = v50->descriptor;
          v63 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v62 + 363) - (unsigned int)*((unsigned __int16 *)v63 + 363) <= *((unsigned __int16 *)v63 + 364) )
            break;
        }
        v60 += 2;
        if ( v61 == v60 )
          goto LABEL_94;
      }
      while ( 1 )
      {
        v20 = (RBX::GuiObject *)v20->parent;
        if ( v20 == v50 )
          break;
        if ( !v20 )
          goto LABEL_94;
      }
    }
    RBX::BasePlayerGui::selectNewGuiObject((RBX::BasePlayerGui *)v50, direction);
LABEL_94:
    *(_QWORD *)&v69->response = 1;
    v69->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    v69->target = 0;
    return v69;
  }
  v37 = (const RBX::InputObject **)v75;
  if ( !v75->px )
    goto LABEL_112;
  v38 = *((unsigned int *)v75->px + 32);
  k = *((_DWORD *)v75->px + 32);
  if ( v8->gamepadNavigationEnabledMap.table_.size_
    && (v39 = v8->gamepadNavigationEnabledMap.table_.bucket_count_ - 1,
        v40 = v39
            & (2147483649u
             * ((21
               * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                 ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14))) >> 28))),
        (p_next = &v8->gamepadNavigationEnabledMap.table_.buckets_[v40].next_->next_) != 0)
    && (v42 = (__int64 *)*p_next) != 0 )
  {
    v43 = v22;
    do
    {
      v44 = v42[1];
      if ( v44 == 2147483649u
                * ((21
                  * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                   ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24)))
                    ^ ((265 * ((~v38 + (v38 << 21)) ^ ((unsigned __int64)(~v38 + (v38 << 21)) >> 24))) >> 14))) >> 28)) )
      {
        if ( *((_DWORD *)v42 + 4) == (_DWORD)v38 )
        {
          second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                     &v8->gamepadNavigationEnabledMap.table_,
                     &k)->second;
          goto LABEL_98;
        }
      }
      else if ( (v39 & v44) != v40 )
      {
        break;
      }
      v42 = (__int64 *)*v42;
    }
    while ( v42 );
    second = 0;
LABEL_98:
    if ( !v43 )
    {
LABEL_99:
      if ( !second )
        goto LABEL_103;
    }
  }
  else
  {
    second = 0;
    if ( !v22 )
      goto LABEL_99;
  }
  v66 = *v37;
  if ( *((_DWORD *)*v37 + 56) == 1016
    || RBX::InputObject::isGamepadEvent(*v37) && (*((_DWORD *)v66 + 56) & 0xFFFFFFFC) == 0x3F4 )
  {
    goto LABEL_106;
  }
LABEL_103:
  v67 = *v37;
  if ( !*v37 )
    goto LABEL_112;
  if ( *((_DWORD *)v67 + 32) != 8 )
  {
LABEL_108:
    if ( *((_DWORD *)v67 + 56) == 1016
      || RBX::InputObject::isGamepadEvent(v67) && (*((_DWORD *)v67 + 56) & 0xFFFFFFFC) == 0x3F4 )
    {
      v8->lastGuiSelectionDirection = 0;
    }
    goto LABEL_112;
  }
  if ( !RBX::InputObject::isNavigationKey(*v37) )
  {
    v67 = *v37;
    if ( *v37 )
      goto LABEL_108;
LABEL_112:
    *(_QWORD *)&retstr->response = 0;
    goto LABEL_113;
  }
LABEL_106:
  *(_QWORD *)&retstr->response = 1;
LABEL_113:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x172ace0 | Name: _ZN3RBX14GamepadService19isNavigationGamepadENS_11InputObject13UserInputTypeE
bool __fastcall RBX::GamepadService::isNavigationGamepad(
        RBX::GamepadService *this,
        RBX::InputObject::UserInputType gamepadType)
{
  unsigned __int64 v2; // rax
  size_t v3; // r9
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+0h] [rbp-4h] BYREF

  k = gamepadType;
  if ( !this->gamepadNavigationEnabledMap.table_.size_ )
    return 0;
  v2 = 2147483649u
     * ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
          ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
           ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
           ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21))
            ^ ((~(unsigned __int64)(unsigned int)gamepadType + ((unsigned __int64)(unsigned int)gamepadType << 21)) >> 24))) >> 14))) >> 28));
  v3 = v2 & (this->gamepadNavigationEnabledMap.table_.bucket_count_ - 1);
  next = this->gamepadNavigationEnabledMap.table_.buckets_[v3].next_;
  if ( !next )
    return 0;
  v5 = next->next_;
  if ( !v5 )
    return 0;
  while ( 1 )
  {
    v6 = v5[1].next_;
    if ( v6 == (boost::unordered::detail::ptr_bucket::link_pointer)v2 )
    {
      if ( LODWORD(v5[2].next_) == gamepadType )
        return boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                 &this->gamepadNavigationEnabledMap.table_,
                 &k)->second;
      goto LABEL_8;
    }
    if ( ((this->gamepadNavigationEnabledMap.table_.bucket_count_ - 1) & (unsigned __int64)v6) != v3 )
      return 0;
LABEL_8:
    v5 = v5->next_;
    if ( !v5 )
      return 0;
  }
}


// Address: 0x172adc0 | Name: _ZN3RBX14GamepadService23getRandomShownGuiObjectEPNS_8InstanceE
RBX::GuiObject *__fastcall RBX::GamepadService::getRandomShownGuiObject(
        RBX::GamepadService *this,
        RBX::Instance *object)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbp
  RBX::GuiObject *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r15
  RBX::Instance **v9; // rbp
  RBX::Instance **v10; // r13
  int v11; // r12d
  RBX::GuiObject *RandomShownGuiObject; // rax

  if ( object )
  {
    descriptor = object->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = (RBX::GuiObject *)object;
    }
    else
    {
      v4 = object->descriptor;
      v5 = 0;
      v6 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                              + 364) )
        v5 = (RBX::GuiObject *)object;
      if ( !v5 )
        goto LABEL_11;
    }
    if ( RBX::GuiObject::isCurrentlyVisible(v5) && v5->selectable )
      return v5;
    goto LABEL_11;
  }
  v5 = 0;
LABEL_11:
  px = (RBX::Instance ***)object->children.object.px;
  if ( !px || px[1] == *px )
    return 0;
  pi = object->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v9 = *px;
  v10 = px[1];
  v11 = 0;
  if ( *px == v10 )
  {
    if ( pi )
    {
LABEL_21:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    while ( 1 )
    {
      RandomShownGuiObject = RBX::GamepadService::getRandomShownGuiObject(this, *v9);
      v5 = RandomShownGuiObject;
      if ( RandomShownGuiObject )
      {
        if ( RBX::GuiObject::isCurrentlyVisible(RandomShownGuiObject) && v5->selectable )
          break;
      }
      v9 += 2;
      if ( v10 == v9 )
      {
        if ( !pi )
          goto LABEL_25;
        goto LABEL_21;
      }
    }
    v11 = 1;
    if ( pi )
      goto LABEL_21;
  }
LABEL_25:
  if ( !v11 )
    return 0;
  return v5;
}


// Address: 0x172af60 | Name: _ZN3RBX14GamepadService13autoSelectGuiEv
RBX::GuiResponse *__fastcall RBX::GamepadService::autoSelectGui(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this)
{
  RBX::GamepadService *v3; // r12
  RBX::Instance *parent; // rax
  RBX::GamepadService *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService **v8; // rax
  RBX::GuiService *v9; // r15
  RBX::GuiObject *SelectedGuiObject; // rbx
  RBX::Instance *v11; // rax
  RBX::GamepadService *v12; // rbx
  const RBX::Reflection::ClassDescriptor *v13; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::GuiObject *v16; // rsi
  RBX::GuiService *v17; // rdi
  const RBX::Reflection::ClassDescriptor *v18; // rbp
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Players *v20; // rax
  __int64 v21; // rax
  RBX::Instance ***v22; // rax
  RBX::Instance **v23; // rbx
  RBX::Instance *v24; // r13
  const RBX::Reflection::ClassDescriptor *v25; // rbp
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::GuiObject *RandomShownGuiObject; // rax
  RBX::Instance **v29; // [rsp+0h] [rbp-38h]

  if ( !this )
    goto LABEL_29;
  v3 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = (RBX::GamepadService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_29;
  v8 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v5);
  v9 = *v8;
  if ( !*v8 )
    goto LABEL_29;
  SelectedGuiObject = RBX::GuiService::getSelectedGuiObject(*v8);
  v11 = this->parent;
  if ( SelectedGuiObject )
  {
    while ( v11 )
    {
      v3 = (RBX::GamepadService *)v11;
      v11 = v11->parent;
    }
    v13 = v3->descriptor;
    px = 0;
    v15 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                              + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v3)->px;
    while ( 1 )
    {
      SelectedGuiObject = (RBX::GuiObject *)SelectedGuiObject->parent;
      if ( SelectedGuiObject == px )
        goto LABEL_29;
      if ( !SelectedGuiObject )
      {
        v16 = 0;
        v17 = v9;
        goto LABEL_19;
      }
    }
  }
  if ( v11 )
  {
    do
    {
      v12 = (RBX::GamepadService *)v11;
      v11 = v11->parent;
    }
    while ( v11 );
  }
  else
  {
    v12 = this;
  }
  v18 = v12->descriptor;
  v19 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v18 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) > *((unsigned __int16 *)v19
                                                                                           + 364) )
    goto LABEL_29;
  v20 = RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)v12);
  if ( !v20 )
    goto LABEL_29;
  v21 = *((_QWORD *)v20 + 44);
  if ( !v21 )
    goto LABEL_29;
  v22 = *(RBX::Instance ****)(v21 + 72);
  if ( !v22 )
    goto LABEL_29;
  v23 = *v22;
  v29 = v22[1];
  if ( *v22 == v29 )
    goto LABEL_29;
  while ( 1 )
  {
    v24 = *v23;
    if ( *v23 )
    {
      v25 = v24->descriptor;
      v26 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v25 + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26
                                                                                                + 364) )
        break;
    }
    v23 += 2;
    if ( v29 == v23 )
      goto LABEL_29;
  }
  RandomShownGuiObject = RBX::GamepadService::getRandomShownGuiObject(this, v24);
  if ( !RandomShownGuiObject )
  {
LABEL_29:
    *(_QWORD *)&retstr->response = 0;
    goto LABEL_30;
  }
  v17 = v9;
  v16 = RandomShownGuiObject;
LABEL_19:
  RBX::GuiService::setSelectedGuiObjectLua(v17, v16);
  *(_QWORD *)&retstr->response = 1;
LABEL_30:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x172b180 | Name: _ZN3RBX14GamepadService11processCoreERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GamepadService::processCore(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::Instance *parent; // rax
  RBX::GamepadService *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v8; // rax
  RBX::GamepadService *v9; // rbx
  const RBX::Reflection::ClassDescriptor *v11; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  RBX::Reflection::ClassDescriptor *v13; // rax

  if ( !this )
    goto LABEL_11;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = (RBX::GamepadService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v5)->px )
  {
    v8 = this->parent;
    if ( v8 )
    {
      do
      {
        v9 = (RBX::GamepadService *)v8;
        v8 = v8->parent;
      }
      while ( v8 );
    }
    else
    {
      v9 = this;
    }
    v11 = v9->descriptor;
    px = 0;
    v13 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v9)->px;
    RBX::GamepadService::process(retstr, this, event, (RBX::BasePlayerGui *)px);
  }
  else
  {
LABEL_11:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x172b2a0 | Name: _ZN3RBX14GamepadService7processERKN5boost10shared_ptrINS_11InputObjectEEEPNS_13BasePlayerGuiE
RBX::GuiResponse *__fastcall RBX::GamepadService::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        RBX::BasePlayerGui *guiToProcess)
{
  __m128 v4; // xmm0
  RBX::Instance *parent; // rax
  RBX::GamepadService *v10; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // rax
  size_t v17; // rdx
  unsigned __int64 v18; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v20; // rbp
  RBX::Instance *v21; // rax
  RBX::GamepadService *v22; // rbp
  const RBX::Reflection::ClassDescriptor *v23; // r13
  RBX::Reflection::ClassDescriptor *v24; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v25; // rdi
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::GuiObject *v27; // rcx
  RBX::GuiObject *v28; // r13
  RBX::GuiObject *v29; // rbp
  const RBX::Reflection::ClassDescriptor *v30; // rbx
  RBX::Reflection::ClassDescriptor *v31; // rax
  __int64 v32; // rbx
  RBX::Reflection::ClassDescriptor *v33; // rax
  boost::shared_ptr<RBX::InputObject> *v34; // rbx
  bool v36; // [rsp+3h] [rbp-45h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+4h] [rbp-44h] BYREF
  boost::shared_ptr<RBX::InputObject> *v38; // [rsp+8h] [rbp-40h]
  RBX::Vector2 inputVector; // [rsp+10h] [rbp-38h] BYREF

  v36 = 1;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v10 = (RBX::GamepadService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v10 = this;
    }
    descriptor = v10->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)v10)->px;
      if ( px )
      {
        if ( LOBYTE(px[1].guid.scope.peerId.peerId) )
          v36 = !RBX::VRService::useGazeSelection((const RBX::VRService *)px);
      }
    }
  }
  if ( !guiToProcess
    || (v14 = *((_QWORD *)guiToProcess + 3),
        v15 = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                            + 364)) )
  {
    v16 = *((unsigned int *)event->px + 32);
    k = *((_DWORD *)event->px + 32);
    if ( this->gamepadNavigationEnabledMap.table_.size_ )
    {
      v17 = this->gamepadNavigationEnabledMap.table_.bucket_count_ - 1;
      v18 = v17
          & (2147483649u
           * ((21
             * ((265 * ((~v16 + (v16 << 21)) ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24)))
              ^ ((265 * ((~v16 + (v16 << 21)) ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265 * ((~v16 + (v16 << 21)) ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24)))
               ^ ((265 * ((~v16 + (v16 << 21)) ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28)));
      next = this->gamepadNavigationEnabledMap.table_.buckets_[v18].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v20 = next[1].next_;
          if ( v20 == (boost::unordered::detail::ptr_bucket::link_pointer)(2147483649u
                                                                         * ((21
                                                                           * ((265
                                                                             * ((~v16 + (v16 << 21))
                                                                              ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24)))
                                                                            ^ ((265
                                                                              * ((~v16 + (v16 << 21))
                                                                               ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24))) >> 14)))
                                                                          ^ ((21
                                                                            * ((265
                                                                              * ((~v16 + (v16 << 21))
                                                                               ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24)))
                                                                             ^ ((265
                                                                               * ((~v16 + (v16 << 21))
                                                                                ^ ((unsigned __int64)(~v16 + (v16 << 21)) >> 24))) >> 14))) >> 28))) )
          {
            if ( LODWORD(next[2].next_) == (_DWORD)v16 )
            {
              if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                      &this->gamepadNavigationEnabledMap.table_,
                      &k)->second )
                goto LABEL_41;
              goto LABEL_21;
            }
          }
          else if ( (v17 & (unsigned __int64)v20) != v18 )
          {
            goto LABEL_41;
          }
        }
      }
    }
    goto LABEL_41;
  }
LABEL_21:
  v38 = (boost::shared_ptr<RBX::InputObject> *)event;
  if ( this )
  {
    v21 = this->parent;
    if ( v21 )
    {
      do
      {
        v22 = (RBX::GamepadService *)v21;
        v21 = v21->parent;
      }
      while ( v21 );
    }
    else
    {
      v22 = this;
    }
    v23 = v22->descriptor;
    v24 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v23 + 363) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                              + 364) )
    {
      v25 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v22)->px;
      if ( v25 )
      {
        SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)v25);
        if ( SelectedGuiObject )
        {
          v27 = SelectedGuiObject;
          while ( 1 )
          {
            v27 = (RBX::GuiObject *)v27->parent;
            if ( v27 == (RBX::GuiObject *)guiToProcess )
              break;
            if ( !v27 )
              goto LABEL_41;
          }
          v28 = SelectedGuiObject;
          v29 = SelectedGuiObject;
          while ( 1 )
          {
            v29 = (RBX::GuiObject *)v29->parent;
            if ( !v29 )
              break;
            v30 = v29->descriptor;
            v31 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v30 + 363) - (unsigned int)*((unsigned __int16 *)v31 + 363) <= *((unsigned __int16 *)v31 + 364) )
            {
              if ( stru_2A74AD0.value && !v36 )
              {
                (*((void (__fastcall **)(RBX::GuiResponse *, RBX::GuiObject *, boost::shared_ptr<RBX::InputObject> *))v28->_vptr$EventSource
                 + 38))(
                  retstr,
                  v28,
                  v38);
                return retstr;
              }
              break;
            }
          }
          v32 = *((_QWORD *)guiToProcess + 3);
          v33 = Class_getDescriptorPtr(0);
          if ( (*(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)v33 + 363) > *((unsigned __int16 *)v33 + 364)
             || guiToProcess == 0)
            && !v36 )
          {
LABEL_41:
            *(_QWORD *)&retstr->response = 0;
            retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
            retstr->target = 0;
            return retstr;
          }
        }
      }
    }
  }
  v34 = v38;
  *(RBX::Vector2 *)v4.m128_f32 = RBX::GamepadService::getGuiSelectionDirection(this, v38);
  _mm_storel_ps((double *)&inputVector, v4);
  RBX::GamepadService::trySelectGuiObject(retstr, this, &inputVector, v34, guiToProcess);
  return retstr;
}


// Address: 0x172b5d0 | Name: _ZN3RBX14GamepadService10processDevERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::GamepadService::processDev(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::GamepadService *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::Instance *parent; // rax
  RBX::GamepadService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players *v7; // rax
  __int64 v8; // rax
  RBX::BasePlayerGui ***v9; // rax
  RBX::BasePlayerGui **v10; // rbx
  RBX::BasePlayerGui **v11; // rbp
  RBX::BasePlayerGui *v12; // r13
  __int64 v13; // r15
  RBX::Reflection::ClassDescriptor *v14; // rax

  if ( this->autoGuiSelectionAllowed && *((_DWORD *)event->px + 56) == 1011 && !*((_DWORD *)event->px + 34) )
  {
    RBX::GamepadService::autoSelectGui(retstr, this);
  }
  else
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::GamepadService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v7 = RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)v4)) != 0
      && (v8 = *((_QWORD *)v7 + 44)) != 0
      && (v9 = *(RBX::BasePlayerGui ****)(v8 + 72)) != 0
      && (v10 = *v9, v11 = v9[1], *v9 != v11) )
    {
      while ( 1 )
      {
        v12 = *v10;
        if ( *v10 )
        {
          v13 = *((_QWORD *)v12 + 3);
          v14 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14 + 364) )
            break;
        }
        v10 += 2;
        if ( v11 == v10 )
          goto LABEL_17;
      }
      RBX::GamepadService::process(retstr, this, event, v12);
    }
    else
    {
LABEL_17:
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      retstr->target = 0;
    }
  }
  return retstr;
}


// Address: 0x172b720 | Name: _ZN3RBX14GamepadService20setNavigationGamepadENS_11InputObject13UserInputTypeEb
void __fastcall RBX::GamepadService::setNavigationGamepad(
        RBX::GamepadService *this,
        RBX::InputObject::UserInputType gamepadType,
        bool enabled)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,bool> >,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[3]; // [rsp+Ch] [rbp-Ch] BYREF

  k[0] = gamepadType;
  if ( (unsigned int)(gamepadType - 12) <= 7 )
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,bool>>,RBX::InputObject::UserInputType,bool,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
      &this->gamepadNavigationEnabledMap.table_,
      k)->second = enabled;
}


// Address: 0x172b750 | Name: _Z22Class_getDescriptorPtrPN3RBX14GamepadServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GamepadService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3C370;
  if ( !qword_2A3C370 )
  {
    if ( !(_BYTE)byte_2A3C6B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A3C6B0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 19;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3C378,
          v2,
          "GamepadService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3C378, &dso_handle);
        __cxa_guard_release(&byte_2A3C6B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3C378;
    qword_2A3C370 = (RBX::Reflection::ClassDescriptor *)&unk_2A3C378;
  }
  return result;
}


// Address: 0x172b840 | Name: _Z16Class_getNamePtrPN3RBX14GamepadServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GamepadService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3C6B8;
  if ( !qword_2A3C6B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3C6B8 = result;
  }
  return result;
}


// Address: 0x172d590 | Name: _GLOBAL__sub_I_GamepadService.cpp
void __cdecl GLOBAL__sub_I_GamepadService_cpp()
{
  qword_2A3C358 = (__int64)boost::system::generic_category();
  qword_2A3C360 = (__int64)boost::system::generic_category();
  qword_2A3C368 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


