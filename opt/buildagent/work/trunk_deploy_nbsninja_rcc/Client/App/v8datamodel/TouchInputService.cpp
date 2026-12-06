// Address: 0x1cd6190 | Name: _ZN3RBX17TouchInputServiceC2Ev
void __fastcall RBX::TouchInputService::TouchInputService(RBX::TouchInputService *this)
{
  const boost::unordered::detail::false_type *v2; // rcx
  __int64 v3; // rax
  const boost::unordered::detail::false_type *v4; // rdx
  __int64 v5; // rsi
  const boost::unordered::detail::false_type *v6; // rdx
  size_t *v7; // rsi
  __int64 v8; // rcx
  const boost::unordered::detail::false_type *v9; // rsi
  __int64 v10; // rdi
  const boost::unordered::detail::false_type *v11; // rcx
  size_t *v12; // rsi
  __int64 v13; // rdx
  const boost::unordered::detail::false_type *v14; // rsi
  __int64 v15; // rdi
  size_t *v16; // rdx
  void *v17[11]; // [rsp+10h] [rbp-58h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_298EDA8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_298EC30;
  boost::mutex::mutex(&this->touchBufferMutex);
  this->touchBufferMap.table_.current_ = 0;
  v2 = &stru_495510;
  v3 = 38;
  do
  {
    v4 = v2;
    v5 = v3 + ~(v3 / 2);
    if ( *(_QWORD *)&v2[8 * (v3 / 2)].gap0 >= 0xBu )
      v5 = v3 / 2;
    v2 += 8 * (v3 / 2) + 8;
    if ( *(_QWORD *)&v4[8 * (v3 / 2)].gap0 >= 0xBu )
      v2 = v4;
    v3 = v5;
  }
  while ( v5 );
  v6 = &stru_495510;
  v7 = (size_t *)&v2[-8];
  if ( v2 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v7 = (size_t *)v2;
  this->touchBufferMap.table_.bucket_count_ = *v7;
  this->touchBufferMap.table_.size_ = 0;
  this->touchBufferMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->touchBufferMap.table_.max_load_ = 0;
  this->touchIdToInputObjectMap.table_.current_ = 0;
  v8 = 38;
  do
  {
    v9 = v6;
    v10 = v8 + ~(v8 / 2);
    if ( *(_QWORD *)&v6[8 * (v8 / 2)].gap0 >= 0xBu )
      v10 = v8 / 2;
    v6 += 8 * (v8 / 2) + 8;
    if ( *(_QWORD *)&v9[8 * (v8 / 2)].gap0 >= 0xBu )
      v6 = v9;
    v8 = v10;
  }
  while ( v10 );
  v11 = &stru_495510;
  v12 = (size_t *)&v6[-8];
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v12 = (size_t *)v6;
  this->touchIdToInputObjectMap.table_.bucket_count_ = *v12;
  this->touchIdToInputObjectMap.table_.size_ = 0;
  this->touchIdToInputObjectMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->touchIdToInputObjectMap.table_.max_load_ = 0;
  this->inputObjectStartPosition.table_.current_ = 0;
  *(_OWORD *)&this->inputObjectStartPosition.table_.bucket_count_ = 0x10u;
  this->inputObjectStartPosition.table_.mlf_ = 1.0;
  *(_OWORD *)&this->inputObjectStartPosition.table_.max_load_ = 0;
  this->dragInputObjectMap.table_.current_ = 0;
  *(_OWORD *)&this->dragInputObjectMap.table_.bucket_count_ = 0x10u;
  this->dragInputObjectMap.table_.mlf_ = 1.0;
  this->touchToCountMap.table_.current_ = 0;
  *(_OWORD *)&this->dragInputObjectMap.table_.max_load_ = 0;
  this->touchCount = 0;
  v13 = 38;
  do
  {
    v14 = v11;
    v15 = v13 + ~(v13 / 2);
    if ( *(_QWORD *)&v11[8 * (v13 / 2)].gap0 >= 0xBu )
      v15 = v13 / 2;
    v11 += 8 * (v13 / 2) + 8;
    if ( *(_QWORD *)&v14[8 * (v13 / 2)].gap0 >= 0xBu )
      v11 = v14;
    v13 = v15;
  }
  while ( v15 );
  v16 = (size_t *)&v11[-8];
  if ( v11 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0"
                                                            "_5list1INS0_5valueIPS5_EEEEEE" )
    v16 = (size_t *)v11;
  this->touchToCountMap.table_.bucket_count_ = *v16;
  this->touchToCountMap.table_.size_ = 0;
  this->touchToCountMap.table_.mlf_ = 1.0;
  this->drawTouchFrame = 0;
  *(_OWORD *)&this->touchToCountMap.table_.max_load_ = 0;
  BYTE1(v17[2]) = 101;
  WORD1(v17[2]) = 0;
  HIDWORD(v17[2]) = 0;
  strcpy((char *)v17, "\"TouchInputServi");
  (*((void (__fastcall **)(RBX::TouchInputService *, void **))this->_vptr$EventSource + 14))(this, v17);
  if ( ((__int64)v17[0] & 1) != 0 )
    operator delete(v17[2]);
}


// Address: 0x1cd6610 | Name: _ZN3RBX17TouchInputService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TouchInputService::onServiceProvider(
        RBX::TouchInputService *this,
        RBX::ServiceProvider *oldSp,
        RBX::ServiceProvider *newSp)
{
  boost::shared_ptr<RBX::Frame> v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiObject *px; // rbx
  boost::shared_ptr<RBX::Frame> v7; // [rsp+0h] [rbp-38h]
  RBX::UDim2 value; // [rsp+18h] [rbp-20h] BYREF

  RBX::Instance::onServiceProvider(this, oldSp, newSp);
  if ( newSp && byte_2AA4188 )
  {
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::Frame>();
    pi = this->drawTouchFrame.pn.pi_;
    this->drawTouchFrame = v7;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::ServiceProvider *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        oldSp,
        v4.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    RBX::GuiObject::setBorderSizePixel((RBX::GuiObject *)this->drawTouchFrame.px, 0);
    px = (RBX::GuiObject *)this->drawTouchFrame.px;
    RBX::UDim2::UDim2(&value, 0.0, 4, 0.0, 4);
    RBX::GuiObject::setSize(px, value);
  }
}


// Address: 0x1cd6710 | Name: _ZN3RBX17TouchInputService16addTouchToBufferElN3G3D7Vector3ENS_11InputObject14UserInputStateE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TouchInputService::addTouchToBuffer(
        RBX::TouchInputService *this,
        unsigned __int64 touchId,
        RBX::Vector3 rbxLocation,
        RBX::InputObject::UserInputState newState)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rax
  std::pair<G3D::Vector3,RBX::InputObject::UserInputState> *v12; // rcx
  int touchCount; // ebp
  _QWORD *v14; // rax
  std::pair<G3D::Vector3,RBX::InputObject::UserInputState> *v15; // rcx
  std::pair<G3D::Vector3,RBX::InputObject::UserInputState> __x; // [rsp+10h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>> > >,long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+20h] [rbp-48h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,int> >,long,int,boost::hash<long>,std::equal_to<long> > >::key_type v18; // [rsp+28h] [rbp-40h] BYREF
  boost::unique_lock<boost::mutex> v19; // [rsp+30h] [rbp-38h] BYREF
  __m128 v20; // [rsp+40h] [rbp-28h]

  v20 = *(__m128 *)&rbxLocation.x;
  v18 = touchId;
  v19.m = &this->touchBufferMutex;
  v19.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v19);
  if ( newState == RBX::InputObject::UserInputState::INPUT_STATE_BEGIN )
  {
    v10 = this->touchCount + 1LL;
    this->touchCount = v10;
    k = v10;
    v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>>>,long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>,boost::hash<long>,std::equal_to<long>>>::operator[](
            &this->touchBufferMap.table_,
            &k);
    _mm_storel_ps((double *)&__x.first.x, v20);
    __x.first.z = rbxLocation.z;
    __x.second = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
    v12 = (std::pair<G3D::Vector3,RBX::InputObject::UserInputState> *)v11[2];
    if ( (unsigned __int64)v12 >= v11[3] )
    {
      std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>::__push_back_slow_path<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>(
        (std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>> *)(v11 + 1),
        &__x);
    }
    else
    {
      *v12 = __x;
      v11[2] += 16LL;
    }
    touchCount = this->touchCount;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,int>>,long,int,boost::hash<long>,std::equal_to<long>>>::operator[](
      &this->touchToCountMap.table_,
      &v18)->second = touchCount;
    goto LABEL_16;
  }
  bucket_count = this->touchToCountMap.table_.bucket_count_;
  if ( !this->touchToCountMap.table_.size_ )
    goto LABEL_16;
  next = this->touchToCountMap.table_.buckets_[touchId % bucket_count].next_;
  if ( !next )
    goto LABEL_16;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    goto LABEL_16;
  while ( p_next[1] != touchId )
  {
    if ( p_next[1] % bucket_count != touchId % bucket_count )
      goto LABEL_16;
LABEL_6:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_16;
  }
  if ( p_next[2] != touchId )
    goto LABEL_6;
  k = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,int>>,long,int,boost::hash<long>,std::equal_to<long>>>::operator[](
        &this->touchToCountMap.table_,
        &v18)->second;
  v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>>>,long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>,boost::hash<long>,std::equal_to<long>>>::operator[](
          &this->touchBufferMap.table_,
          &k);
  _mm_storel_ps((double *)&__x.first.x, v20);
  __x.first.z = rbxLocation.z;
  __x.second = newState;
  v15 = (std::pair<G3D::Vector3,RBX::InputObject::UserInputState> *)v14[2];
  if ( (unsigned __int64)v15 >= v14[3] )
  {
    std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>::__push_back_slow_path<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>(
      (std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>> *)(v14 + 1),
      &__x);
    if ( newState == RBX::InputObject::UserInputState::INPUT_STATE_END )
      goto LABEL_23;
  }
  else
  {
    *v15 = __x;
    v14[2] += 16LL;
    if ( newState == RBX::InputObject::UserInputState::INPUT_STATE_END )
LABEL_23:
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,int>>,long,int,boost::hash<long>,std::equal_to<long>>>::erase_key(
        &this->touchToCountMap.table_,
        &v18);
  }
LABEL_16:
  if ( v19.is_locked )
    boost::mutex::unlock(v19.m);
}


// Address: 0x1cd6950 | Name: _ZN3RBX17TouchInputService20debugDrawTouchEventsERKN5boost10shared_ptrINS_11InputObjectEEERKNS3_14UserInputStateE
void __fastcall RBX::TouchInputService::debugDrawTouchEvents(
        RBX::TouchInputService *this,
        const boost::shared_ptr<RBX::InputObject> *currentInputObj,
        const RBX::InputObject::UserInputState *inputState)
{
  __m128 v3; // xmm0
  unsigned __int64 v5; // rdx
  float v6; // eax
  float v7; // ecx
  float v8; // esi
  RBX::GuiObject *v9; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v12; // rsi
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::Instance *ConstFirstChildByName; // r14
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  char v17; // [rsp+0h] [rbp-88h] BYREF
  char v18[8]; // [rsp+1h] [rbp-87h] BYREF
  char v19[3]; // [rsp+9h] [rbp-7Fh] BYREF
  int v20; // [rsp+Ch] [rbp-7Ch]
  void *ptr; // [rsp+10h] [rbp-78h]
  __int64 v22; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-60h]
  RBX::GuiObject *v24; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v25; // [rsp+38h] [rbp-50h]
  RBX::UDim2 value; // [rsp+40h] [rbp-48h] BYREF
  __m128 v27; // [rsp+50h] [rbp-38h]

  v5 = *(int *)inputState;
  v6 = 1.0;
  v7 = 1.0;
  v8 = 1.0;
  if ( v5 <= 4 )
  {
    v6 = flt_566A50[v5];
    v7 = flt_566A70[v5];
    v8 = flt_566A90[v5];
  }
  stru_2AA4190.r = v6;
  stru_2AA4190.g = v7;
  stru_2AA4190.b = v8;
  RBX::Instance::clone((RBX::Instance *)this->drawTouchFrame.px, RBX::CreatorRole::ScriptingCreator);
  v9 = v24;
  if ( v24 )
  {
    descriptor = v24->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v9 = 0;
  }
  else
  {
    v9 = 0;
  }
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)currentInputObj->px);
  v27 = v3;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)currentInputObj->px);
  RBX::UDim2::UDim2(&value, 0.0, (int)v27.m128_f32[0], 0.0, (int)_mm_shuffle_ps(v3, v3, 229).m128_f32[0]);
  RBX::GuiObject::setPosition(v9, value);
  RBX::GuiObject::setBackgroundColor3(v9, stru_2AA4190);
  v12 = RBX::DataModel::get(this);
  RBX::shared_from<RBX::DataModel>(&v22, v12);
  px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)(v22 + 136))->px;
  if ( px )
  {
    strcpy(v19, "i");
    v19[2] = 0;
    v20 = 0;
    ptr = 0;
    v17 = 18;
    strcpy(v18, "RobloxG");
    ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(px, (const std::string *)&v17);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
    if ( ConstFirstChildByName )
      RBX::Instance::setParentInternal(v9, ConstFirstChildByName, 0);
  }
  v15 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v25;
  if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x1cd6be0 | Name: _ZN3RBX17TouchInputService18processTouchBufferEv
bool __fastcall RBX::TouchInputService::processTouchBuffer(RBX::TouchInputService *this)
{
  RBX::Instance *parent; // rax
  RBX::TouchInputService *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  bool v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const boost::unordered::detail::false_type *v6; // rax
  __int64 v7; // rcx
  const boost::unordered::detail::false_type *v8; // rdx
  __int64 v9; // rsi
  size_t *v10; // rdx
  size_t v11; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>> > >,long,std::vector<std::pair<G3D::Vector3,RBX::InputObject::UserInputState>>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // r14
  size_t size; // rbp
  _QWORD *p_next; // rbp
  signed __int64 v16; // rdi
  boost::mutex *v17; // rax
  boost::mutex *v18; // r12
  const void *v19; // rsi
  signed __int64 v20; // r13
  unsigned __int64 v21; // rcx
  RBX::TouchInputService *v22; // r12
  rbx::signals::slot_base *v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // rbp
  boost::unique_lock<boost::mutex> v26; // xmm0
  volatile signed __int32 *v27; // rbp
  volatile signed __int32 *v28; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::InputObject> > >,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long> > >::value_type *v29; // rax
  RBX::InputObject *v30; // rdx
  RBX::InputObject *v31; // rcx
  volatile signed __int32 *v32; // rbp
  boost::mutex *i; // rbp
  float v34; // r13d
  __m128 v35; // xmm0
  __m128 v36; // xmm3
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::value_type *v38; // rax
  unsigned int v39; // eax
  unsigned __int64 v40; // rcx
  volatile signed __int32 *v41; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::InputObject> > >,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long> > >::value_type *v42; // rax
  RBX::InputObject *v43; // rcx
  volatile signed __int32 *pi; // rax
  boost::unordered::detail::ptr_bucket *v46; // rbp
  boost::unordered::detail::ptr_bucket *v47; // rdi
  struct _Unwind_Exception *v48; // rax
  struct _Unwind_Exception *v49; // r15
  boost::unordered::detail::ptr_bucket *next; // rbp
  boost::unordered::detail::ptr_bucket *v51; // rdi
  RBX::InputObject *v52[2]; // [rsp+0h] [rbp-128h] BYREF
  float newPosition; // [rsp+1Ch] [rbp-10Ch]
  boost::unique_lock<boost::mutex> v54; // [rsp+20h] [rbp-108h] BYREF
  char *v55; // [rsp+30h] [rbp-F8h]
  boost::unique_lock<boost::mutex> v56; // [rsp+40h] [rbp-E8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::InputObject> > >,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long> > > *v57; // [rsp+50h] [rbp-D8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_ptr<RBX::InputObject> > >,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+58h] [rbp-D0h] BYREF
  float newDelta; // [rsp+64h] [rbp-C4h]
  RBX::InputObject::UserInputState v60; // [rsp+68h] [rbp-C0h] BYREF
  RBX::InputObject::UserInputType v61; // [rsp+6Ch] [rbp-BCh] BYREF
  __m128 v62; // [rsp+70h] [rbp-B8h]
  G3D::Vector3 v63; // [rsp+80h] [rbp-A8h] BYREF
  size_t v64; // [rsp+90h] [rbp-98h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *p_table; // [rsp+98h] [rbp-90h]
  __m128 align; // [rsp+A0h] [rbp-88h]
  RBX::Instance *context; // [rsp+B8h] [rbp-70h]
  _QWORD *v68; // [rsp+C0h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance> > >,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > > *v69; // [rsp+C8h] [rbp-60h]
  boost::mutex *p_touchBufferMutex; // [rsp+D0h] [rbp-58h]
  RBX::UserInputService *px; // [rsp+D8h] [rbp-50h]
  RBX::DataModel *args; // [rsp+E0h] [rbp-48h] BYREF
  G3D::Vector3 v73; // [rsp+E8h] [rbp-40h] BYREF
  G3D::Vector3 RawPosition; // 0:kr00_12.12
  G3D::Vector3 v75; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v76; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (RBX::TouchInputService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v4;
  px = (RBX::UserInputService *)RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v2)->px;
  if ( !px )
    return 0;
  v6 = &stru_495510;
  v7 = 38;
  do
  {
    v8 = v6;
    v9 = v7 + ~(v7 / 2);
    if ( *(_QWORD *)&v6[8 * (v7 / 2)].gap0 >= 0xBu )
      v9 = v7 / 2;
    v6 += 8 * (v7 / 2) + 8;
    if ( *(_QWORD *)&v8[8 * (v7 / 2)].gap0 >= 0xBu )
      v6 = v8;
    v7 = v9;
  }
  while ( v9 );
  v10 = (size_t *)&v6[-8];
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v10 = (size_t *)v6;
  v11 = *v10;
  p_touchBufferMutex = &this->touchBufferMutex;
  v54.m = &this->touchBufferMutex;
  v54.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v54);
  buckets = this->touchBufferMap.table_.buckets_;
  bucket_count = this->touchBufferMap.table_.bucket_count_;
  size = this->touchBufferMap.table_.size_;
  this->touchBufferMap.table_.bucket_count_ = v11;
  this->touchBufferMap.table_.size_ = 0;
  this->touchBufferMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->touchBufferMap.table_.max_load_ = 0;
  if ( v54.is_locked )
    boost::mutex::unlock(v54.m);
  v64 = size;
  if ( size && (p_next = &buckets[bucket_count].next_->next_) != 0 )
  {
    p_table = &this->inputObjectStartPosition.table_;
    v57 = &this->touchIdToInputObjectMap.table_;
    v69 = &this->dragInputObjectMap.table_;
    v62.m128_u64[0] = 0;
    context = this;
    do
    {
      v54 = 0;
      v55 = 0;
      v16 = p_next[4] - p_next[3];
      if ( v16 )
      {
        if ( (unsigned __int64)(v16 >> 4) >> 60 )
        {
          std::__vector_base_common<true>::__throw_length_error(&v54);
          v49 = v48;
          if ( v54.m )
          {
            *(_QWORD *)&v54.is_locked = v54.m;
            operator delete(v54.m);
          }
          if ( buckets )
          {
            if ( v64 )
            {
              next = buckets[bucket_count].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                v51 = next[3].next_;
                if ( v51 )
                {
                  next[4].next_ = v51;
                  operator delete(v51);
                }
                operator delete(next);
                next = buckets[bucket_count].next_;
              }
              while ( next );
            }
            operator delete(buckets);
          }
          _Unwind_Resume(v49);
        }
        v17 = (boost::mutex *)operator new(v16);
        v18 = v17;
        *(_QWORD *)&v54.is_locked = v17;
        v54.m = v17;
        v55 = (char *)v17 + 16 * (v16 >> 4);
        v19 = (const void *)p_next[3];
        v20 = p_next[4] - (_QWORD)v19;
        if ( v20 > 0 )
        {
          memcpy(v17, v19, v20);
          *(_QWORD *)&v54.is_locked = (char *)v18 + v20;
        }
      }
      v68 = p_next;
      v21 = p_next[2];
      k = v21;
      *(_OWORD *)v52 = 0;
      v22 = (RBX::TouchInputService *)context;
      v23 = context[1].ancestryChangedSignal.head.px;
      if ( context[1].propertyChangedSignal.head.px )
      {
        v24 = (_QWORD *)*((_QWORD *)&context[2].weak_this_.px->RBX::Reflection::DescribedBase::boost::enable_shared_from_this<RBX::Reflection::DescribedBase>::_vptr$EventSource
                        + v21 % (unsigned __int64)v23);
        if ( v24 )
        {
          v25 = (_QWORD *)*v24;
          if ( *v24 )
          {
            do
            {
              if ( v25[1] == v21 )
              {
                if ( v21 == v25[2] )
                {
                  v42 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::InputObject>>>,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long>>>::operator[](
                          v57,
                          &k);
                  v43 = (RBX::InputObject *)v42->second.px;
                  pi = (volatile signed __int32 *)v42->second.pn.pi_;
                  if ( pi )
                    _InterlockedAdd(pi + 2, 1u);
                  v52[0] = v43;
                  v32 = (volatile signed __int32 *)v52[1];
                  v52[1] = (RBX::InputObject *)pi;
                  if ( v32 )
                  {
                    if ( !_InterlockedSub(v32 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                      if ( !_InterlockedSub(v32 + 3, 1u) )
                        goto LABEL_46;
                    }
                  }
                  goto LABEL_47;
                }
              }
              else if ( v25[1] % (unsigned __int64)v23 != v21 % (unsigned __int64)v23 )
              {
                break;
              }
              v25 = (_QWORD *)*v25;
            }
            while ( v25 );
          }
        }
      }
      v61 = RBX::InputObject::UserInputType::TYPE_TOUCH;
      v60 = RBX::InputObject::UserInputState::INPUT_STATE_NONE;
      *(_QWORD *)&v63.x = 0;
      v63.z = 0.0;
      *(_QWORD *)&v73.x = 0;
      v73.z = 0.0;
      args = RBX::DataModel::get(context);
      RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
        (boost::shared_ptr<RBX::InputObject> *)&v56,
        &v61,
        &v60,
        &v63,
        &v73,
        &args);
      v26 = v56;
      v56 = 0;
      v27 = (volatile signed __int32 *)v52[1];
      *(boost::unique_lock<boost::mutex> *)v52 = v26;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      v28 = *(volatile signed __int32 **)&v56.is_locked;
      if ( *(_QWORD *)&v56.is_locked )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v56.is_locked + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      v29 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::InputObject>>>,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long>>>::operator[](
              v57,
              &k);
      v30 = v52[0];
      v31 = v52[1];
      if ( v52[1] )
        _InterlockedAdd((volatile signed __int32 *)v52[1] + 2, 1u);
      v29->second.px = v30;
      v32 = (volatile signed __int32 *)v29->second.pn.pi_;
      v29->second.pn.pi_ = (boost::detail::sp_counted_base *)v31;
      if ( v32 )
      {
        if ( !_InterlockedSub(v32 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
          if ( !_InterlockedSub(v32 + 3, 1u) )
LABEL_46:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
LABEL_47:
      for ( i = v54.m; i != *(boost::mutex **)&v54.is_locked; i = (boost::mutex *)((char *)i + 16) )
      {
        v34 = *(float *)&i->m.__data.__nusers;
        v63.x = v34;
        align = (__m128)(unsigned __int64)i->m.__align;
        newPosition = *(float *)&i->m.__data.__owner;
        v35 = (__m128)LODWORD(newPosition);
        RawPosition = RBX::InputObject::getRawPosition(v52[0]);
        v35.m128_i32[0] = LODWORD(RawPosition.x);
        v35.m128_i32[1] = LODWORD(RawPosition.y);
        v36 = _mm_sub_ps(align, v35);
        if ( (float)(newPosition - RawPosition.z) != 0.0
          || _mm_shuffle_ps(v36, v36, 229).m128_f32[0] != 0.0
          || LODWORD(v34) != 1
          || v36.m128_f32[0] != 0.0 )
        {
          newDelta = newPosition - RawPosition.z;
          v62 = v36;
          RBX::InputObject::setInputState(v52[0], SLODWORD(v34), 1);
          *(_QWORD *)&v75.x = v62.m128_u64[0];
          v75.z = newDelta;
          if ( v34 == 0.0 )
          {
            v38 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,G3D::Vector3>>,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
                    p_table,
                    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::key_type *)v52);
            _mm_storel_ps((double *)&v38->second.x, align);
            v38->second.z = newPosition;
          }
          else
          {
            RBX::InputObject::setDelta(v52[0], v75);
          }
          *(_QWORD *)&v76.x = align.m128_u64[0];
          v76.z = newPosition;
          RBX::InputObject::setPosition(v52[0], v76);
          if ( byte_2AA4188 )
            RBX::TouchInputService::debugDrawTouchEvents(
              v22,
              (const boost::shared_ptr<RBX::InputObject> *)v52,
              (const RBX::InputObject::UserInputState *)&v63);
          RBX::UserInputService::fireInputEventNoDMLock(px, (const boost::shared_ptr<RBX::InputObject> *)v52, 0);
          v39 = *((_DWORD *)v52[0] + 34) & 0xFFFFFFFE;
          LOBYTE(v40) = 1;
          v62.m128_u64[0] = v40;
          if ( v39 == 2 )
          {
            v56.m = p_touchBufferMutex;
            v56.is_locked = 0;
            boost::unique_lock<boost::mutex>::lock(&v56);
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::InputObject>>>,long,boost::shared_ptr<RBX::InputObject>,boost::hash<long>,std::equal_to<long>>>::erase_key(
              v57,
              &k);
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,G3D::Vector3>>,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::erase_key(
              p_table,
              (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::key_type *)v52);
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,boost::weak_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::erase_key(
              v69,
              (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance> > >,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::key_type *)v52);
            if ( v56.is_locked )
              boost::mutex::unlock(v56.m);
          }
        }
      }
      v41 = (volatile signed __int32 *)v52[1];
      if ( v52[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v52[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
          if ( !_InterlockedSub(v41 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
        }
      }
      if ( v54.m )
      {
        *(_QWORD *)&v54.is_locked = v54.m;
        operator delete(v54.m);
      }
      p_next = (_QWORD *)*v68;
    }
    while ( *v68 );
  }
  else
  {
    v62.m128_u64[0] = 0;
  }
  v4 = v62.m128_i8[0] & 1;
  if ( buckets )
  {
    if ( v64 )
    {
      v46 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v46->next_;
        v47 = v46[3].next_;
        if ( v47 )
        {
          v46[4].next_ = v47;
          operator delete(v47);
        }
        operator delete(v46);
        v46 = buckets[bucket_count].next_;
      }
      while ( v46 );
    }
    operator delete(buckets);
  }
  return v4;
}


// Address: 0x1cd7430 | Name: _ZN3RBX17TouchInputService32isTouchDistanceLongEnoughForDragERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::TouchInputService::isTouchDistanceLongEnoughForDrag(
        RBX::TouchInputService *this,
        const boost::shared_ptr<RBX::InputObject> *touchInput)
{
  __m128 v2; // xmm0
  const RBX::InputObject *px; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  size_t v8; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::value_type *v11; // rax
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  G3D::Vector3 v15; // [rsp+0h] [rbp-38h] BYREF
  __m128 v16; // [rsp+10h] [rbp-28h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  px = (const RBX::InputObject *)touchInput->px;
  if ( this->dragInputObjectMap.table_.size_ )
  {
    v6 = (21
        * ((265
          * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
           ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3)) + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
            ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
              + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
             ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
               + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v7 = 2147483649u * v6;
    v8 = this->dragInputObjectMap.table_.bucket_count_ - 1;
    next = this->dragInputObjectMap.table_.buckets_[v8 & v7].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v10 = next[1].next_;
        if ( v10 == (boost::unordered::detail::ptr_bucket::link_pointer)v7 )
        {
          if ( (const RBX::InputObject *)next[2].next_ == px )
            return 1;
        }
        else if ( (v8 & (unsigned __int64)v10) != (v8 & v7) )
        {
          break;
        }
      }
    }
  }
  RawPosition = RBX::InputObject::getRawPosition(px);
  v2.m128_i32[0] = LODWORD(RawPosition.x);
  v2.m128_i32[1] = LODWORD(RawPosition.y);
  _mm_storel_ps((double *)&v15.x, v2);
  v15.z = RawPosition.z;
  *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector3::xy(&v15);
  v16 = v2;
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,G3D::Vector3>>,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
          &this->inputObjectStartPosition.table_,
          touchInput);
  *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector3::xy(&v11->second);
  v12 = _mm_sub_ps(v16, v2);
  v13 = _mm_mul_ps(v12, v12);
  return fsqrt(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]) >= 11.5;
}


// Address: 0x1cd7560 | Name: _ZN3RBX17TouchInputService16isTouchDragEventERKN5boost10shared_ptrINS_11InputObjectEEEPNS_15TouchScrollableE
bool __fastcall RBX::TouchInputService::isTouchDragEvent(
        RBX::TouchInputService *this,
        const boost::shared_ptr<RBX::InputObject> *touchInput,
        RBX::TouchScrollable *touchScrollable)
{
  __m128 v3; // xmm0
  boost::unordered::detail::ptr_bucket::link_pointer px; // rcx
  int next; // edx
  bool result; // al
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  size_t v11; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v13; // rbp
  volatile signed __int32 *v14; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rcx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  bool v18; // bp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,G3D::Vector3> >,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::value_type *v19; // rax
  __m128 v20; // xmm1
  float v21; // xmm2_4
  char v22; // bl
  char v23; // al
  RBX::TouchScrollable::ScrollingDirection scrollingDirection; // ecx
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  bool v28; // zf
  __m128 v29; // [rsp+0h] [rbp-58h]
  G3D::Vector3 v30; // [rsp+10h] [rbp-48h] BYREF
  __m128 v31; // [rsp+20h] [rbp-38h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  px = (boost::unordered::detail::ptr_bucket::link_pointer)touchInput->px;
  if ( *((_DWORD *)touchInput->px + 32) != 7 )
    return 0;
  next = (int)px[17].next_;
  result = 0;
  if ( next )
  {
    if ( next != 3 )
    {
      if ( this->dragInputObjectMap.table_.size_ )
      {
        v9 = (21
            * ((265
              * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
               ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                 + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                  + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21))
                 ^ ((~((unsigned __int64)px + ((unsigned __int64)px >> 3))
                   + (((_QWORD)px + ((unsigned __int64)px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v10 = 2147483649u * v9;
        v11 = this->dragInputObjectMap.table_.bucket_count_ - 1;
        v12 = this->dragInputObjectMap.table_.buckets_[v11 & v10].next_;
        if ( v12 )
        {
          while ( 1 )
          {
            v12 = v12->next_;
            if ( !v12 )
              break;
            v13 = v12[1].next_;
            if ( v13 == (boost::unordered::detail::ptr_bucket::link_pointer)v10 )
            {
              if ( v12[2].next_ == px )
              {
                v14 = (volatile signed __int32 *)v12[5].next_;
                if ( v14 )
                {
                  v15 = v12[4].next_;
                  _InterlockedAdd(v14 + 3, 1u);
                  v16 = *((_DWORD *)v14 + 2);
                  do
                  {
                    if ( !v16 )
                    {
                      v18 = 0;
                      goto LABEL_20;
                    }
                    v17 = v16;
                    v16 = _InterlockedCompareExchange(v14 + 2, v16 + 1, v16);
                  }
                  while ( v17 != v16 );
                  v18 = v15 != 0;
                  if ( !_InterlockedSub(v14 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                    if ( !_InterlockedSub(v14 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                  }
LABEL_20:
                  if ( !_InterlockedSub(v14 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                  result = 1;
                  if ( v18 )
                    return result;
                }
                break;
              }
            }
            else if ( (v11 & (unsigned __int64)v13) != (v11 & v10) )
            {
              break;
            }
          }
        }
      }
      if ( !RBX::TouchInputService::isTouchDistanceLongEnoughForDrag(this, touchInput) )
        return 0;
      RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)touchInput->px);
      v3.m128_i32[0] = LODWORD(RawPosition.x);
      v3.m128_i32[1] = LODWORD(RawPosition.y);
      _mm_storel_ps((double *)&v30.x, v3);
      v30.z = RawPosition.z;
      *(G3D::Vector2 *)v3.m128_f32 = G3D::Vector3::xy(&v30);
      v29 = v3;
      v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,G3D::Vector3>>,boost::shared_ptr<RBX::InputObject>,G3D::Vector3,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
              &this->inputObjectStartPosition.table_,
              touchInput);
      *(G3D::Vector2 *)v3.m128_f32 = G3D::Vector3::xy(&v19->second);
      v20 = v29;
      v20.m128_f32[0] = v29.m128_f32[0] - v3.m128_f32[0];
      v31 = v20;
      v21 = _mm_shuffle_ps(v29, v29, 229).m128_f32[0] - _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
      if ( !(_BYTE)byte_2AA41A0 && __cxa_guard_acquire(&byte_2AA41A0) )
      {
        flt_2AA419C = 0.70710677;
        __cxa_guard_release(&byte_2AA41A0);
      }
      v22 = (*((__int64 (__fastcall **)(RBX::TouchScrollable *))touchScrollable->_vptr$TouchScrollable + 12))(touchScrollable);
      v23 = (*((__int64 (__fastcall **)(RBX::TouchScrollable *))touchScrollable->_vptr$TouchScrollable + 13))(touchScrollable);
      scrollingDirection = touchScrollable->scrollingDirection;
      v25 = 1.0 / fsqrt((float)(v21 * v21) + (float)(v31.m128_f32[0] * v31.m128_f32[0]));
      v26 = v31.m128_f32[0] * v25;
      v27 = v25 * v21;
      if ( fabs(v31.m128_f32[0]) <= 10.0
        || scrollingDirection != RBX::TouchScrollable::ScrollingDirection::XY
        && scrollingDirection != RBX::TouchScrollable::ScrollingDirection::X )
      {
        goto LABEL_41;
      }
      if ( fabs((float)(v27 * 0.0) + v26) <= flt_2AA419C || (v28 = v23 == 1, result = 1, !v28) )
      {
LABEL_41:
        if ( fabs(v21) <= 10.0
          || scrollingDirection != RBX::TouchScrollable::ScrollingDirection::XY
          && scrollingDirection != RBX::TouchScrollable::ScrollingDirection::Y )
        {
          return 0;
        }
        if ( fabs(v27 + (float)(v26 * 0.0)) <= flt_2AA419C )
          return 0;
        result = 1;
        if ( v22 != 1 )
          return 0;
      }
    }
  }
  return result;
}


// Address: 0x1cd7940 | Name: _ZN3RBX17TouchInputService19setTouchAsDragEventERKN5boost10shared_ptrINS_11InputObjectEEERKNS1_8weak_ptrINS_8InstanceEEE
void __fastcall RBX::TouchInputService::setTouchAsDragEvent(
        RBX::TouchInputService *this,
        const boost::shared_ptr<RBX::InputObject> *touchInput,
        const boost::weak_ptr<RBX::Instance> *instance)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::Instance>::element_type *px; // rbp
  signed __int32 v7; // ett
  RBX::GuiLayerCollector *v8; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance> > >,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject> >,std::equal_to<boost::shared_ptr<RBX::InputObject> > > >::value_type *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbp
  volatile signed __int32 *v13; // rdi

  pi = instance->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v7 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v7 == use_count )
      {
        px = instance->px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  v8 = 0;
  while ( 1 )
  {
    px = px->parent;
    if ( !px )
      break;
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = (RBX::GuiLayerCollector *)px;
      break;
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v8 )
    RBX::GuiLayerCollector::updateInputOverGuiObjects(v8, touchInput);
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::InputObject> const,boost::weak_ptr<RBX::Instance>>>,boost::shared_ptr<RBX::InputObject>,boost::weak_ptr<RBX::Instance>,boost::hash<boost::shared_ptr<RBX::InputObject>>,std::equal_to<boost::shared_ptr<RBX::InputObject>>>>::operator[](
          &this->dragInputObjectMap.table_,
          touchInput);
  v11->second.px = instance->px;
  v12 = instance->pn.pi_;
  v13 = (volatile signed __int32 *)v11->second.pn.pi_;
  if ( v12 != (boost::detail::sp_counted_base *)v13 )
  {
    if ( v12 )
    {
      _InterlockedAdd(&v12->weak_count_, 1u);
      v13 = (volatile signed __int32 *)v11->second.pn.pi_;
    }
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    v11->second.pn.pi_ = v12;
  }
}


// Address: 0x1cd7aa0 | Name: _ZN3RBX17TouchInputService19processTouchForDragERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TouchInputService::processTouchForDrag(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TouchInputService *this,
        const boost::shared_ptr<RBX::InputObject> *touchInput)
{
  __m128 v3; // xmm0
  int v4; // xmm1_4
  boost::unordered::detail::ptr_bucket::link_pointer px; // rax
  unsigned __int64 v8; // rcx
  size_t v9; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbp
  volatile signed __int32 *v12; // rdi
  _QWORD *p_next; // r12
  signed __int32 v14; // eax
  volatile signed __int32 *v15; // r14
  signed __int32 v16; // ett
  __int64 v17; // rbp
  int v18; // ebx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  char *v23; // rbp
  _DWORD *v24; // rax

  if ( this->dragInputObjectMap.table_.size_ )
  {
    px = (boost::unordered::detail::ptr_bucket::link_pointer)touchInput->px;
    v8 = 2147483649u
       * ((21
         * ((265
           * ((~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
             + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21))
            ^ ((unsigned __int64)(~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
                                + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
              + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
                                 + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
              + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
                                 + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
               + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21))
              ^ ((unsigned __int64)(~(__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3))
                                  + ((__int64)((__int64)touchInput->px + ((unsigned __int64)touchInput->px >> 3)) << 21)) >> 24))) >> 14))) >> 28));
    v9 = this->dragInputObjectMap.table_.bucket_count_ - 1;
    next = this->dragInputObjectMap.table_.buckets_[v9 & v8].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v11 = next[1].next_;
        if ( v11 == (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
        {
          if ( next[2].next_ == px )
          {
            v12 = (volatile signed __int32 *)next[5].next_;
            if ( v12 )
            {
              p_next = &next[4].next_->next_;
              _InterlockedAdd(v12 + 3, 1u);
              v14 = *((_DWORD *)v12 + 2);
              v15 = 0;
              while ( v14 )
              {
                v16 = v14;
                v14 = _InterlockedCompareExchange(v12 + 2, v14 + 1, v14);
                if ( v16 == v14 )
                {
                  v15 = v12;
                  if ( _InterlockedSub(v12 + 3, 1u) )
                    goto LABEL_17;
                  goto LABEL_16;
                }
              }
              p_next = 0;
              if ( _InterlockedSub(v12 + 3, 1u) )
                goto LABEL_17;
LABEL_16:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
LABEL_17:
              if ( p_next )
              {
                v17 = p_next[3];
                v18 = 0;
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                {
                  if ( v15 )
                    _InterlockedAdd(v15 + 2, 1u);
                  v20 = p_next;
                  while ( 1 )
                  {
                    v20 = (_QWORD *)v20[11];
                    if ( !v20 )
                      break;
                    v21 = v20[3];
                    v22 = Class_getDescriptorPtr(0);
                    if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364) )
                    {
                      v23 = (char *)touchInput->px;
                      *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD *, const boost::shared_ptr<RBX::InputObject> *))(*v20 + 536LL))(
                                                 v20,
                                                 touchInput);
                      _mm_storel_ps((double *)(v23 + 164), v3);
                      *((_DWORD *)v23 + 43) = v4;
                      break;
                    }
                  }
                  (*(void (__fastcall **)(RBX::GuiResponse *, _QWORD *, const boost::shared_ptr<RBX::InputObject> *))(*p_next + 304LL))(
                    retstr,
                    p_next,
                    touchInput);
                  v24 = touchInput->px;
                  _mm_storel_ps((double *)((char *)touchInput->px + 164), (__m128)0LL);
                  v24[43] = 0;
                  v18 = 1;
                  if ( v15 )
                  {
                    if ( !_InterlockedSub(v15 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                      if ( !_InterlockedSub(v15 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                    }
                  }
                }
              }
              else
              {
                v18 = 0;
              }
              if ( v15 )
              {
                if ( !_InterlockedSub(v15 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                  if ( !_InterlockedSub(v15 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                }
              }
              if ( v18 )
                return retstr;
            }
            break;
          }
        }
        else if ( (v9 & (unsigned __int64)v11) != (v9 & v8) )
        {
          break;
        }
      }
    }
  }
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1cd7d90 | Name: _Z22Class_getDescriptorPtrPN3RBX17TouchInputServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TouchInputService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA41A8;
  if ( !qword_2AA41A8 )
  {
    if ( !(_BYTE)byte_2AA44E8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA44E8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA41B0,
          v2,
          "TouchInputService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TouchInputService,false>::~ClassRegistrar,
          &unk_2AA41B0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA44E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA41B0;
    qword_2AA41A8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA41B0;
  }
  return result;
}


// Address: 0x1cd7e80 | Name: _Z16Class_getNamePtrPN3RBX17TouchInputServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TouchInputService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA44F0;
  if ( !qword_2AA44F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA44F0 = result;
  }
  return result;
}


// Address: 0x1cd9ff0 | Name: _GLOBAL__sub_I_TouchInputService.cpp
void __cdecl GLOBAL__sub_I_TouchInputService_cpp()
{
  qword_2AA4170 = (__int64)boost::system::generic_category();
  qword_2AA4178 = (__int64)boost::system::generic_category();
  qword_2AA4180 = (__int64)boost::system::system_category();
  *(_QWORD *)&stru_2AA4190.r = 1065353216;
  stru_2AA4190.b = 0.0;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::TouchInputService>)(&autoClassRegistrar_1);
}


