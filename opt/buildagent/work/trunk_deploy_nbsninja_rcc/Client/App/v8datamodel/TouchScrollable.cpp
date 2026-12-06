// Address: 0x1aa3b40 | Name: _ZN3RBX15TouchScrollableC2EPNS_8InstanceE
void __fastcall RBX::TouchScrollable::TouchScrollable(RBX::TouchScrollable *this, RBX::Instance *self)
{
  RBX::TouchScrollable::InertialData *v2; // rax

  this->_vptr$TouchScrollable = (int (**)(void))&off_293B5B8;
  this->scrollingDirection = RBX::TouchScrollable::ScrollingDirection::XY;
  *(_WORD *)&this->scrollDragging = 0;
  *(_OWORD *)&this->elasticBehavior = 0;
  this->lastElasticBounding.y = 0.0;
  *(_OWORD *)((char *)&this->touchInput.pn.pi_ + 4) = 0;
  this->touchInput = 0;
  this->self = self;
  this->touchScrolling = 0;
  this->touchInertialBuffer.m_size = 0;
  v2 = (RBX::TouchScrollable::InertialData *)operator new(0x3Cu);
  this->touchInertialBuffer.m_buff = v2;
  this->touchInertialBuffer.m_end = v2 + 5;
  this->touchInertialBuffer.m_last = v2;
  this->touchInertialBuffer.m_first = v2;
  this->timeInertialStarted = 0.0;
  this->touchDeltaTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)&this->lastInputPosition.x = 0;
  this->touchInputBeginDelta = 0;
  this->selectionTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->wheelUpTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->wheelDownTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  _mm_storel_ps((double *)&this->accumulatedGamepadScroll, (__m128)0LL);
}


// Address: 0x1aa3cf0 | Name: _ZN3RBX15TouchScrollable15selectionGainedEv
void __fastcall RBX::TouchScrollable::selectionGained(RBX::TouchScrollable *this)
{
  this->selectionTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1aa3d10 | Name: _ZN3RBX15TouchScrollable18newServiceProviderEv
void __fastcall RBX::TouchScrollable::newServiceProvider(RBX::TouchScrollable *this)
{
  this->wheelDownTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->wheelUpTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
}


// Address: 0x1aa3d30 | Name: _ZN3RBX15TouchScrollable16globalInputEndedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::TouchScrollable::globalInputEnded(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::Instance> *event)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v5; // rax
  float GameTime; // xmm0_4
  boost::detail::sp_counted_base *pi; // r14

  px = event->px;
  if ( event->px )
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && this->touchInput.px == px )
    {
      v5 = RBX::DataModel::get(this->self);
      if ( v5 )
      {
        GameTime = RBX::DataModel::getGameTime(v5);
        this->lastScrollInteractionTime = GameTime;
      }
      pi = this->touchInput.pn.pi_;
      this->touchInput = 0;
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      this->touchScrolling = 0;
      RBX::TouchScrollable::setScrollingInertia(this);
    }
  }
}


// Address: 0x1aa3de0 | Name: _ZN3RBX15TouchScrollable30resetLastScrollInteractionTimeEv
void __fastcall RBX::TouchScrollable::resetLastScrollInteractionTime(RBX::TouchScrollable *this)
{
  RBX::DataModel *v1; // rax
  float GameTime; // xmm0_4

  v1 = RBX::DataModel::get(this->self);
  if ( v1 )
  {
    GameTime = RBX::DataModel::getGameTime(v1);
    this->lastScrollInteractionTime = GameTime;
  }
}


// Address: 0x1aa3e10 | Name: _ZN3RBX15TouchScrollable19setScrollingInertiaEv
void __fastcall RBX::TouchScrollable::setScrollingInertia(RBX::TouchScrollable *this)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 v4; // xmm0
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdi
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rax
  RBX::TouchScrollable::InertialData *m_first; // rcx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type v8; // rsi
  RBX::TouchScrollable::InertialData *m_buff; // rcx
  RBX::TouchScrollable::InertialData *v10; // rcx
  RBX::DataModel *v11; // rax
  float GameTime; // xmm0_4
  __int64 v13; // rdx
  __m128 v14; // xmm6
  __m128 v15; // xmm7
  char v16; // cl
  float x; // xmm1_4
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 x_low; // xmm4
  __m128 v21; // xmm5
  __m128 v22; // xmm5
  __m128 v23; // xmm3
  __m128 v24; // xmm0
  char v25; // al
  float y; // xmm3_4
  float v27; // xmm1_4
  __m128 v28; // xmm5
  __m128 v29; // xmm1
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  __m128 v32; // xmm2
  int numOfSamplesUsed; // [rsp+4h] [rbp-54h] BYREF
  RBX::Vector2 currentTouchVelocity; // [rsp+8h] [rbp-50h] BYREF
  __m128 v35; // [rsp+10h] [rbp-48h]
  __m128 v36; // [rsp+20h] [rbp-38h]
  __m128 v37; // [rsp+30h] [rbp-28h]
  __m128 v38; // [rsp+40h] [rbp-18h]

  numOfSamplesUsed = 0;
  currentTouchVelocity = 0;
  RBX::TouchScrollable::getCurrentTouchVelocity(this, &currentTouchVelocity, &numOfSamplesUsed);
  if ( numOfSamplesUsed <= 0
    || (v2 = _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&currentTouchVelocity,
               (__m128)*(unsigned __int64 *)&currentTouchVelocity),
        v3 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0] + v2.m128_f32[0],
        v4 = 0,
        fsqrt(v3) < 100.0) )
  {
    this->sampledInertialVelocity = 0;
    goto LABEL_4;
  }
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 4))(this);
  v38 = v4;
  *(double *)v4.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
  v14 = _mm_shuffle_ps(v4, v4, 229);
  v15 = _mm_shuffle_ps(v38, v38, 229);
  v16 = 0;
  if ( v4.m128_f32[0] == fminf(v38.m128_f32[0], fmaxf(0.0, v4.m128_f32[0]))
    && v14.m128_f32[0] == fminf(v15.m128_f32[0], fmaxf(0.0, v14.m128_f32[0])) )
  {
    v35 = v4;
    v36 = v15;
    v37 = v14;
    if ( (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *, RBX::Vector2 *, __int64, _QWORD))this->_vptr$TouchScrollable
          + 15))(
           this,
           &currentTouchVelocity,
           v13,
           0) )
    {
      x = currentTouchVelocity.x;
      v18.m128_i32[0] = LODWORD(this->sampledInertialVelocity.x);
      if ( currentTouchVelocity.x <= 0.0 || v18.m128_f32[0] >= 0.0 )
      {
        v19.m128_i32[0] = fabs(currentTouchVelocity.x);
        x_low = (__m128)LODWORD(currentTouchVelocity.x);
        x_low.m128_f32[0] = currentTouchVelocity.x + v18.m128_f32[0];
        v21 = _mm_cmplt_ss((__m128)0x44FA0000u, v19);
        v22 = _mm_or_ps(_mm_andnot_ps(v21, (__m128)LODWORD(currentTouchVelocity.x)), _mm_and_ps(x_low, v21));
        v23 = _mm_cmpge_ss((__m128)LODWORD(currentTouchVelocity.x), (__m128)0LL);
        v24 = _mm_cmpge_ss((__m128)0LL, v18);
        LODWORD(x) = _mm_andnot_ps(
                       v24,
                       _mm_or_ps(_mm_andnot_ps(v23, (__m128)LODWORD(currentTouchVelocity.x)), _mm_and_ps(v22, v23))).m128_u32[0]
                   | v24.m128_i32[0] & v22.m128_i32[0];
      }
      this->sampledInertialVelocity.x = x;
    }
    v25 = (*((__int64 (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 14))(this);
    v16 = 1;
    if ( v25 )
    {
      y = currentTouchVelocity.y;
      v27 = this->sampledInertialVelocity.y;
      if ( (currentTouchVelocity.y <= 0.0 || v27 >= 0.0) && (currentTouchVelocity.y >= 0.0 || v27 <= 0.0) )
      {
        v14.m128_i32[0] = v37.m128_i32[0];
        v15 = v36;
        v4.m128_i32[0] = v35.m128_i32[0];
        if ( fabs(currentTouchVelocity.y) > 2000.0 )
          y = currentTouchVelocity.y + v27;
        this->sampledInertialVelocity.y = y;
        goto LABEL_34;
      }
      this->sampledInertialVelocity.y = currentTouchVelocity.y;
    }
    v14.m128_i32[0] = v37.m128_i32[0];
    v15 = v36;
    v4.m128_i32[0] = v35.m128_i32[0];
  }
LABEL_34:
  v28.m128_i32[0] = LODWORD(this->sampledInertialVelocity.x);
  v29.m128_i32[0] = LODWORD(this->sampledInertialVelocity.y);
  this->maxInertialScrollTime = fsqrt(
                                  (float)(v29.m128_f32[0] * v29.m128_f32[0])
                                + (float)(v28.m128_f32[0] * v28.m128_f32[0]))
                              * 0.016000001;
  if ( v28.m128_f32[0] != 0.0 || v29.m128_f32[0] != 0.0 )
  {
    if ( this->elasticBehavior == RBX::TouchScrollable::ElasticBehavior::Never )
    {
      this->elasticTouchDelta = 0;
    }
    else if ( v16 )
    {
      v30 = v38;
      v30.m128_f32[0] = v38.m128_f32[0] - v4.m128_f32[0];
      v31 = _mm_cmplt_ss((__m128)0LL, v28);
      v31.m128_i32[0] = v31.m128_i32[0] & v4.m128_i32[0]
                      | _mm_andnot_ps(v31, _mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x)).m128_u32[0];
      v15.m128_f32[0] = v15.m128_f32[0] - v14.m128_f32[0];
      v32 = _mm_cmplt_ss((__m128)0LL, v29);
      v30.m128_f32[0] = _mm_andnot_ps(v32, _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x)).m128_f32[0];
      this->elasticTouchDelta.x = (float)(v28.m128_f32[0] - (float)(v31.m128_f32[0] + v31.m128_f32[0])) * 0.16;
      this->elasticTouchDelta.y = (float)(v29.m128_f32[0]
                                        - (float)(COERCE_FLOAT(v32.m128_i32[0] & v14.m128_i32[0] | v30.m128_i32[0])
                                                + COERCE_FLOAT(v32.m128_i32[0] & v14.m128_i32[0] | v30.m128_i32[0])))
                                * 0.16;
      this->lastElasticBounding = 0;
      (*((void (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 10))(this);
    }
  }
LABEL_4:
  m_size = this->touchInertialBuffer.m_size;
  if ( m_size )
  {
    m_end = this->touchInertialBuffer.m_end;
    m_first = this->touchInertialBuffer.m_first;
    if ( m_size != 1 )
    {
      v8 = (this->touchInertialBuffer.m_size & 1) - m_size;
      do
      {
        while ( 1 )
        {
          m_buff = m_first + 1;
          this->touchInertialBuffer.m_first = m_buff;
          if ( m_buff == m_end )
          {
            m_buff = this->touchInertialBuffer.m_buff;
            this->touchInertialBuffer.m_first = m_buff;
          }
          m_first = m_buff + 1;
          this->touchInertialBuffer.m_first = m_first;
          if ( m_first == m_end )
            break;
          v8 += 2LL;
          if ( !v8 )
            goto LABEL_13;
        }
        m_first = this->touchInertialBuffer.m_buff;
        this->touchInertialBuffer.m_first = m_first;
        v8 += 2LL;
      }
      while ( v8 );
    }
LABEL_13:
    if ( (m_size & 1) != 0 )
    {
      v10 = m_first + 1;
      this->touchInertialBuffer.m_first = v10;
      if ( v10 == m_end )
        this->touchInertialBuffer.m_first = this->touchInertialBuffer.m_buff;
    }
  }
  this->touchInertialBuffer.m_size = 0;
  v11 = RBX::DataModel::get(this->self);
  if ( v11 )
    GameTime = RBX::DataModel::getGameTime(v11);
  else
    GameTime = G3D::finf();
  this->timeInertialStarted = GameTime;
}


// Address: 0x1aa4190 | Name: _ZN3RBX15TouchScrollable19doProcessTouchEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::TouchScrollable::doProcessTouchEvent(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned __int64 v5; // xmm2_8
  unsigned __int64 v6; // xmm3_8
  char v8; // r12
  RBX::Instance *self; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TouchInputService *px; // r13
  char v14; // bp
  double v15; // xmm4_8
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::atomic_int_least32_t use_count; // eax
  RBX::TouchScrollable *v18; // rbx
  boost::detail::atomic_int_least32_t v19; // ett
  boost::detail::sp_counted_base *v20; // rdi
  _DWORD *v21; // rax
  float v22; // xmm1_4
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdi
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rax
  RBX::TouchScrollable::InertialData *m_first; // rcx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type v26; // rsi
  RBX::TouchScrollable::InertialData *m_buff; // rcx
  RBX::TouchScrollable::InertialData *v28; // rcx
  int v29; // ebx
  bool result; // al
  bool v31; // al
  bool v32; // al
  __m128 v33; // [rsp+0h] [rbp-68h]
  __m128 v34; // [rsp+0h] [rbp-68h]
  __m128 v35; // [rsp+0h] [rbp-68h]
  __m128 v36; // [rsp+10h] [rbp-58h]
  __m128 v37; // [rsp+10h] [rbp-58h]
  __m128 v38; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::InputObject> newTouchInput; // [rsp+20h] [rbp-48h] BYREF

  v8 = (*((__int64 (__fastcall **)(RBX::TouchScrollable *, const boost::shared_ptr<RBX::InputObject> *, const bool))this->_vptr$TouchScrollable
        + 7))(
         this,
         event,
         inputOver);
  self = this->self;
  if ( !self )
    return v8;
  for ( i = self->parent; i; i = i->parent )
    self = i;
  descriptor = self->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v8;
  px = (RBX::TouchInputService *)RBX::ServiceProvider::refByClass<RBX::TouchInputService>((const RBX::ServiceProvider *)self)->px;
  if ( !px )
    return v8;
  v14 = v8;
  (*((void (__fastcall **)(boost::shared_ptr<RBX::InputObject> *, RBX::TouchScrollable *))this->_vptr$TouchScrollable
   + 16))(
    &newTouchInput,
    this);
  pi = newTouchInput.pn.pi_;
  if ( !newTouchInput.pn.pi_ )
  {
    pi = 0;
LABEL_42:
    v29 = 0;
    goto LABEL_43;
  }
  use_count = newTouchInput.pn.pi_->use_count_;
  v18 = 0;
  while ( use_count )
  {
    v19 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v19 == use_count )
    {
      v18 = (RBX::TouchScrollable *)newTouchInput.px;
      goto LABEL_14;
    }
  }
  pi = 0;
LABEL_14:
  v20 = newTouchInput.pn.pi_;
  if ( newTouchInput.pn.pi_ && !_InterlockedSub(&newTouchInput.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
  if ( !v18 )
    goto LABEL_42;
  if ( v14 )
  {
    if ( !*((_DWORD *)event->px + 34) )
    {
      *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *))v18->_vptr$TouchScrollable + 5))(v18);
      v36 = v3;
      v33 = v4;
      *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
      v6 = v36.m128_u64[0];
      v15 = *(double *)v4.m128_u64;
      if ( v3.m128_f32[0] >= v36.m128_f32[0] )
      {
        v4.m128_u64[0] = _mm_shuffle_ps(v3, v3, 229).m128_u64[0];
        v5 = _mm_shuffle_ps(v33, v33, 229).m128_u64[0];
        if ( *(float *)&v5 >= v4.m128_f32[0] && v33.m128_f32[0] >= v3.m128_f32[0] )
        {
          v6 = _mm_shuffle_ps(v36, v36, 229).m128_u64[0];
          if ( v4.m128_f32[0] >= *(float *)&v6 )
          {
            if ( v18->touchScrolling && (v21 = v18->touchInput.px) != 0 && v21[34] == 1
              || (v3 = _mm_mul_ps(
                         (__m128)(unsigned __int64)v18->sampledInertialVelocity,
                         (__m128)(unsigned __int64)v18->sampledInertialVelocity),
                  v22 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0],
                  v3.m128_i32[1] = 0,
                  v3.m128_f32[0] = fsqrt(v22),
                  v4.m128_u64[0] = 0,
                  v3.m128_f32[0] > 0.0) )
            {
              v18->touchScrolling = 0;
              m_size = v18->touchInertialBuffer.m_size;
              if ( m_size )
              {
                m_end = v18->touchInertialBuffer.m_end;
                m_first = v18->touchInertialBuffer.m_first;
                if ( m_size != 1 )
                {
                  v26 = (v18->touchInertialBuffer.m_size & 1) - m_size;
                  do
                  {
                    m_buff = m_first + 1;
                    v18->touchInertialBuffer.m_first = m_buff;
                    if ( m_buff == m_end )
                    {
                      m_buff = v18->touchInertialBuffer.m_buff;
                      v18->touchInertialBuffer.m_first = m_buff;
                    }
                    m_first = m_buff + 1;
                    v18->touchInertialBuffer.m_first = m_first;
                    if ( m_first == m_end )
                    {
                      m_first = v18->touchInertialBuffer.m_buff;
                      v18->touchInertialBuffer.m_first = m_first;
                    }
                    v26 += 2LL;
                  }
                  while ( v26 );
                }
                if ( (m_size & 1) != 0 )
                {
                  v28 = m_first + 1;
                  v18->touchInertialBuffer.m_first = v28;
                  if ( v28 == m_end )
                    v18->touchInertialBuffer.m_first = v18->touchInertialBuffer.m_buff;
                }
              }
              v18->touchInertialBuffer.m_size = 0;
              v18->sampledInertialVelocity = 0;
              v3.m128_u64[0] = 0;
              newTouchInput = 0;
              RBX::TouchScrollable::setTouchInput(this, &newTouchInput);
            }
          }
        }
      }
    }
    goto LABEL_42;
  }
  if ( !RBX::TouchInputService::isTouchDragEvent(px, event, v18) )
    goto LABEL_42;
  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 5))(this);
  v37 = v3;
  v34 = v4;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  v6 = v37.m128_u64[0];
  v15 = *(double *)v4.m128_u64;
  if ( v3.m128_f32[0] < v37.m128_f32[0] )
    goto LABEL_42;
  v4 = _mm_shuffle_ps(v3, v3, 229);
  v5 = _mm_shuffle_ps(v34, v34, 229).m128_u64[0];
  if ( *(float *)&v5 < v4.m128_f32[0] )
    goto LABEL_42;
  if ( v34.m128_f32[0] < v3.m128_f32[0] )
    goto LABEL_42;
  v6 = _mm_shuffle_ps(v37, v37, 229).m128_u64[0];
  if ( v4.m128_f32[0] < *(float *)&v6 )
    goto LABEL_42;
  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *, double, double, double, double, double))v18->_vptr$TouchScrollable
                            + 5))(
                             v18,
                             *(double *)v3.m128_u64,
                             *(double *)v4.m128_u64,
                             *(double *)&v5,
                             *(double *)&v6,
                             v15);
  v38 = v3;
  v35 = v4;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  v5 = v38.m128_u64[0];
  if ( v3.m128_f32[0] >= v38.m128_f32[0] )
  {
    v4.m128_u64[0] = _mm_shuffle_ps(v3, v3, 229).m128_u64[0];
    v5 = _mm_shuffle_ps(v38, v38, 229).m128_u64[0];
    v31 = 0;
    if ( v4.m128_f32[0] >= *(float *)&v5 )
    {
      v5 = v35.m128_u64[0];
      if ( v35.m128_f32[0] >= v3.m128_f32[0] )
      {
        v3.m128_u64[0] = _mm_shuffle_ps(v35, v35, 229).m128_u64[0];
        v31 = v3.m128_f32[0] >= v4.m128_f32[0];
      }
    }
  }
  else
  {
    v31 = 0;
  }
  v32 = RBX::TouchScrollable::doProcessTouchEvent(v18, event, v31);
  v29 = 1;
  if ( !v32 )
    goto LABEL_42;
LABEL_43:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double, double))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      *(double *)v3.m128_u64,
      *(double *)v4.m128_u64,
      *(double *)&v5,
      *(double *)&v6,
      v15);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  result = 1;
  v8 = v14;
  if ( !v29 )
    return v8;
  return result;
}


// Address: 0x1aa4550 | Name: _ZNK3RBX15TouchScrollable35isTouchScrollingOrInertialScrollingEv
bool __fastcall RBX::TouchScrollable::isTouchScrollingOrInertialScrolling(const RBX::TouchScrollable *this)
{
  _DWORD *px; // rcx
  bool result; // al
  __m128 v3; // xmm0

  if ( !this->touchScrolling || (px = this->touchInput.px) == 0 || (result = 1, px[34] != 1) )
  {
    v3 = _mm_mul_ps(
           (__m128)(unsigned __int64)this->sampledInertialVelocity,
           (__m128)(unsigned __int64)this->sampledInertialVelocity);
    return fsqrt(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] + v3.m128_f32[0]) > 0.0;
  }
  return result;
}


// Address: 0x1aa4590 | Name: _ZN3RBX15TouchScrollable22clearInertialScrollingEv
void __fastcall RBX::TouchScrollable::clearInertialScrolling(RBX::TouchScrollable *this)
{
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rax
  RBX::TouchScrollable::InertialData *m_first; // rcx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type v4; // rsi
  RBX::TouchScrollable::InertialData *m_buff; // rcx
  RBX::TouchScrollable::InertialData *v6; // rcx

  this->touchScrolling = 0;
  m_size = this->touchInertialBuffer.m_size;
  if ( m_size )
  {
    m_end = this->touchInertialBuffer.m_end;
    m_first = this->touchInertialBuffer.m_first;
    if ( m_size != 1 )
    {
      v4 = (this->touchInertialBuffer.m_size & 1) - m_size;
      do
      {
        while ( 1 )
        {
          m_buff = m_first + 1;
          this->touchInertialBuffer.m_first = m_buff;
          if ( m_buff == m_end )
          {
            m_buff = this->touchInertialBuffer.m_buff;
            this->touchInertialBuffer.m_first = m_buff;
          }
          m_first = m_buff + 1;
          this->touchInertialBuffer.m_first = m_first;
          if ( m_first == m_end )
            break;
          v4 += 2LL;
          if ( !v4 )
            goto LABEL_10;
        }
        m_first = this->touchInertialBuffer.m_buff;
        this->touchInertialBuffer.m_first = m_first;
        v4 += 2LL;
      }
      while ( v4 );
    }
LABEL_10:
    if ( (m_size & 1) != 0 )
    {
      v6 = m_first + 1;
      this->touchInertialBuffer.m_first = v6;
      if ( v6 == m_end )
        this->touchInertialBuffer.m_first = this->touchInertialBuffer.m_buff;
    }
  }
  this->touchInertialBuffer.m_size = 0;
  this->sampledInertialVelocity = 0;
}


// Address: 0x1aa4630 | Name: _ZN3RBX15TouchScrollable13setTouchInputERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::TouchScrollable::setTouchInput(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *newTouchInput)
{
  boost::shared_ptr<RBX::InputObject>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v5; // r14
  __m128 v6; // xmm0
  const RBX::InputObject *v7; // rdi
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdi
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rax
  RBX::TouchScrollable::InertialData *m_first; // rcx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type v11; // rsi
  RBX::TouchScrollable::InertialData *m_buff; // rcx
  RBX::TouchScrollable::InertialData *v13; // rcx

  px = newTouchInput->px;
  pi = newTouchInput->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->touchInput.px = px;
  v5 = this->touchInput.pn.pi_;
  this->touchInput.pn.pi_ = pi;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = 0;
  this->touchInputBeginDelta.x = this->touchInputBeginDelta.x * 0.0;
  this->touchInputBeginDelta.y = 0.0 * this->touchInputBeginDelta.y;
  v7 = (const RBX::InputObject *)this->touchInput.px;
  if ( v7 )
  {
    *(G3D::Vector2 *)v6.m128_f32 = RBX::InputObject::get2DPosition(v7);
    LODWORD(this->lastInputPosition.x) = v6.m128_i32[0];
    v6 = _mm_shuffle_ps(v6, v6, 77);
    LODWORD(this->lastInputPosition.y) = v6.m128_i32[0];
    *(_WORD *)&this->scrollDragging = 1;
  }
  this->touchDeltaTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  this->touchScrolling = 0;
  m_size = this->touchInertialBuffer.m_size;
  if ( m_size )
  {
    m_end = this->touchInertialBuffer.m_end;
    m_first = this->touchInertialBuffer.m_first;
    if ( m_size != 1 )
    {
      v11 = (this->touchInertialBuffer.m_size & 1) - m_size;
      do
      {
        while ( 1 )
        {
          m_buff = m_first + 1;
          this->touchInertialBuffer.m_first = m_buff;
          if ( m_buff == m_end )
          {
            m_buff = this->touchInertialBuffer.m_buff;
            this->touchInertialBuffer.m_first = m_buff;
          }
          m_first = m_buff + 1;
          this->touchInertialBuffer.m_first = m_first;
          if ( m_first == m_end )
            break;
          v11 += 2LL;
          if ( !v11 )
            goto LABEL_18;
        }
        m_first = this->touchInertialBuffer.m_buff;
        this->touchInertialBuffer.m_first = m_first;
        v11 += 2LL;
      }
      while ( v11 );
    }
LABEL_18:
    if ( (m_size & 1) != 0 )
    {
      v13 = m_first + 1;
      this->touchInertialBuffer.m_first = v13;
      if ( v13 == m_end )
        this->touchInertialBuffer.m_first = this->touchInertialBuffer.m_buff;
    }
  }
  this->touchInertialBuffer.m_size = 0;
  this->sampledInertialVelocity = 0;
  *(double *)v6.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 11))(this);
  LODWORD(this->elasticTouchDelta.x) = v6.m128_i32[0];
  LODWORD(this->elasticTouchDelta.y) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
}


// Address: 0x1aa4790 | Name: _ZN3RBX15TouchScrollable11scrollToTopEv
void __fastcall RBX::TouchScrollable::scrollToTop(RBX::TouchScrollable *this)
{
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rax
  RBX::TouchScrollable::InertialData *m_first; // rcx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type v4; // rsi
  RBX::TouchScrollable::InertialData *m_buff; // rcx
  RBX::TouchScrollable::InertialData *v6; // rcx

  if ( !this->scrollingToTop )
  {
    this->touchScrolling = 0;
    m_size = this->touchInertialBuffer.m_size;
    if ( m_size )
    {
      m_end = this->touchInertialBuffer.m_end;
      m_first = this->touchInertialBuffer.m_first;
      if ( m_size != 1 )
      {
        v4 = (this->touchInertialBuffer.m_size & 1) - m_size;
        do
        {
          while ( 1 )
          {
            m_buff = m_first + 1;
            this->touchInertialBuffer.m_first = m_buff;
            if ( m_buff == m_end )
            {
              m_buff = this->touchInertialBuffer.m_buff;
              this->touchInertialBuffer.m_first = m_buff;
            }
            m_first = m_buff + 1;
            this->touchInertialBuffer.m_first = m_first;
            if ( m_first == m_end )
              break;
            v4 += 2LL;
            if ( !v4 )
              goto LABEL_11;
          }
          m_first = this->touchInertialBuffer.m_buff;
          this->touchInertialBuffer.m_first = m_first;
          v4 += 2LL;
        }
        while ( v4 );
      }
LABEL_11:
      if ( (m_size & 1) != 0 )
      {
        v6 = m_first + 1;
        this->touchInertialBuffer.m_first = v6;
        if ( v6 == m_end )
          this->touchInertialBuffer.m_first = this->touchInertialBuffer.m_buff;
      }
    }
    this->touchInertialBuffer.m_size = 0;
    this->sampledInertialVelocity = 0;
    *(_OWORD *)&this->elasticTouchDelta.x = 0;
    *(_WORD *)&this->scrollDragging = 257;
  }
}


// Address: 0x1aa4840 | Name: _ZN3RBX15TouchScrollable19doProcessMouseEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::TouchScrollable::doProcessMouseEvent(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  bool v5; // r12
  volatile signed __int32 *v7; // r14
  signed __int32 v8; // eax
  RBX::TouchScrollable *v9; // r15
  signed __int32 v10; // ett
  __int64 v11; // rdi
  bool v12; // al
  float v13; // xmm1_4
  RBX::TouchScrollable *v14; // [rsp+0h] [rbp-58h] BYREF
  __int64 v15; // [rsp+8h] [rbp-50h]
  __m128 v16; // [rsp+10h] [rbp-48h]
  __m128 v17; // [rsp+20h] [rbp-38h]

  if ( *((_DWORD *)event->px + 34) == 3 )
    return 0;
  v5 = 1;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *, const boost::shared_ptr<RBX::InputObject> *, const bool))this->_vptr$TouchScrollable
        + 8))(
         this,
         event,
         inputOver) )
  {
    return v5;
  }
  if ( *((_DWORD *)event->px + 34) )
    return 0;
  (*((void (__fastcall **)(RBX::TouchScrollable **, RBX::TouchScrollable *))this->_vptr$TouchScrollable + 16))(
    &v14,
    this);
  v7 = (volatile signed __int32 *)v15;
  if ( !v15 )
    return 0;
  v8 = *(_DWORD *)(v15 + 8);
  v9 = 0;
  while ( v8 )
  {
    v10 = v8;
    v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
    if ( v10 == v8 )
    {
      v9 = v14;
      goto LABEL_12;
    }
  }
  v7 = 0;
LABEL_12:
  v11 = v15;
  if ( v15 && !_InterlockedSub((volatile signed __int32 *)(v15 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
  if ( !v9 )
    goto LABEL_32;
  *(double *)v3.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *))v9->_vptr$TouchScrollable + 5))(v9);
  v17 = v3;
  v16 = v4;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  if ( v3.m128_f32[0] >= v17.m128_f32[0] )
  {
    v13 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    v12 = 0;
    if ( v13 >= _mm_shuffle_ps(v17, v17, 229).m128_f32[0] && v16.m128_f32[0] >= v3.m128_f32[0] )
      v12 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0] >= v13;
  }
  else
  {
    v12 = 0;
  }
  if ( !RBX::TouchScrollable::doProcessMouseEvent(v9, event, v12) )
  {
LABEL_32:
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    return 0;
  }
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return v5;
}


// Address: 0x1aa4a10 | Name: _ZN3RBX15TouchScrollable23doProcessTouchEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
// attributes: thunk
bool __fastcall RBX::TouchScrollable::doProcessTouchEventBase(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  return RBX::TouchScrollable::doProcessTouchScrollEvent(this, event, inputOver);
}


// Address: 0x1aa4a20 | Name: _ZN3RBX15TouchScrollable25doProcessTouchScrollEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::TouchScrollable::doProcessTouchScrollEvent(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  __m128 v3; // xmm0
  RBX::Instance *self; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TouchInputService **v11; // rax
  RBX::TouchInputService *v12; // rbx
  boost::shared_ptr<RBX::InputObject> *p_touchInput; // r15
  const RBX::InputObject *px; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rax
  int v16; // ecx
  bool touchScrolling; // bl
  boost::detail::sp_counted_base *v18; // r14
  char v19; // bp
  boost::detail::sp_counted_base *pi; // rbx
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  float x; // xmm1_4
  float v25; // xmm0_4
  __m128 v26; // xmm0
  RBX::DataModel *v27; // rax
  float GameTime; // xmm0_4
  boost::detail::sp_counted_base *v29; // rbx
  int v30; // r10d
  int v31; // r9d
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // rdi
  RBX::TouchScrollable::InertialData *m_buff; // rsi
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_last; // rax
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // rdx
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer v36; // r8
  RBX::TouchScrollable::InertialData *v37; // rax
  RBX::Instance *v38; // rbx
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v40; // rbp
  RBX::Reflection::ClassDescriptor *v41; // rax
  RBX::TouchInputService *v42; // rbx
  boost::detail::sp_counted_base *v43; // rdi
  RBX::TouchScrollable::InertialData *v44; // rax
  boost::shared_ptr<RBX::Instance> v45; // [rsp+8h] [rbp-80h] BYREF
  float v46; // [rsp+1Ch] [rbp-6Ch]
  __m128i k; // [rsp+20h] [rbp-68h] BYREF
  __m128i v48; // [rsp+30h] [rbp-58h] BYREF
  G3D::Vector2 v49; // [rsp+40h] [rbp-48h] BYREF

  self = this->self;
  if ( !self )
    goto LABEL_21;
  for ( i = self->parent; i; i = i->parent )
    self = i;
  descriptor = self->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_21:
    p_touchInput = &this->touchInput;
    goto LABEL_22;
  }
  v11 = (RBX::TouchInputService **)RBX::ServiceProvider::refByClass<RBX::TouchInputService>((const RBX::ServiceProvider *)self);
  v12 = *v11;
  p_touchInput = &this->touchInput;
  if ( !*v11 )
  {
LABEL_22:
    p_touchInput->px = 0;
    pi = this->touchInput.pn.pi_;
    this->touchInput.pn.pi_ = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    return 0;
  }
  if ( !p_touchInput->px && inputOver && RBX::TouchInputService::isTouchDragEvent(*v11, event, this) )
    RBX::TouchScrollable::setTouchInput(this, event);
  px = (const RBX::InputObject *)p_touchInput->px;
  if ( inputOver && !px )
  {
    if ( !*((_DWORD *)event->px + 34) )
    {
      RBX::TouchScrollable::setTouchInput(this, event);
      return 1;
    }
    v15 = (boost::shared_ptr<RBX::Instance>::element_type *)p_touchInput->px;
    px = 0;
    if ( event->px )
      return 0;
  }
  else
  {
    v15 = (boost::shared_ptr<RBX::Instance>::element_type *)p_touchInput->px;
    if ( px != event->px )
      return 0;
  }
  v16 = *((_DWORD *)px + 34);
  if ( (unsigned int)(v16 - 2) >= 2 )
  {
    v19 = 1;
    if ( v16 != 1 )
      return v19;
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(px);
    v22 = _mm_sub_ps(v3, (__m128)(unsigned __int64)this->lastInputPosition);
    _mm_storel_ps((double *)&v49, v22);
    v23 = _mm_shuffle_ps(v22, v22, 229);
    this->touchInputBeginDelta.x = this->touchInputBeginDelta.x + v22.m128_f32[0];
    this->touchInputBeginDelta.y = this->touchInputBeginDelta.y + v23.m128_f32[0];
    x = this->elasticTouchDelta.x;
    v48 = (__m128i)v22;
    this->elasticTouchDelta.x = x + v22.m128_f32[0];
    v22.m128_i32[0] = LODWORD(this->elasticTouchDelta.y);
    k = (__m128i)v23;
    this->elasticTouchDelta.y = v22.m128_f32[0] + v23.m128_f32[0];
    (*((void (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 10))(this);
    v19 = 1;
    if ( !RBX::TouchInputService::isTouchDistanceLongEnoughForDrag(v12, &this->touchInput) )
      return v19;
    if ( RBX::TouchInputService::isTouchDragEvent(v12, &this->touchInput, this) )
    {
      v25 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - this->touchDeltaTimer.start.sec;
      v46 = v25;
      this->touchDeltaTimer.start = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v26 = (__m128)LODWORD(v46);
      if ( v46 <= 0.001 || *(float *)v48.m128i_i32 == 0.0 && *(float *)k.m128i_i32 == 0.0 )
        goto LABEL_73;
      *(G3D::Vector2 *)v26.m128_f32 = G3D::Vector2::operator/(&v49, *(float *)k.m128i_i32);
      v48 = (__m128i)v26;
      v26 = _mm_shuffle_ps(v26, v26, 77);
      k = (__m128i)v26;
      v27 = RBX::DataModel::get(this->self);
      if ( v27 )
        GameTime = RBX::DataModel::getGameTime(v27);
      else
        GameTime = G3D::finf();
      v30 = _mm_cvtsi128_si32(_mm_load_si128(&v48));
      v31 = _mm_cvtsi128_si32(_mm_load_si128(&k));
      m_size = this->touchInertialBuffer.m_size;
      if ( m_size )
      {
        m_buff = this->touchInertialBuffer.m_buff;
        m_last = this->touchInertialBuffer.m_last;
        m_end = m_last;
        if ( m_last == m_buff )
          m_end = this->touchInertialBuffer.m_end;
        if ( (float)(GameTime - m_end[-1].touchTime) <= 0.001 )
          goto LABEL_73;
        v36 = this->touchInertialBuffer.m_end;
        if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v36 - (char *)m_buff) >> 2) == m_size )
        {
          if ( this->touchInertialBuffer.m_end != m_buff )
          {
            LODWORD(m_last->touchVelocity.x) = v30;
            LODWORD(m_last->touchVelocity.y) = v31;
            m_last->touchTime = GameTime;
            v37 = m_last + 1;
            this->touchInertialBuffer.m_last = v37;
            if ( v37 == v36 )
            {
              this->touchInertialBuffer.m_last = m_buff;
              this->touchInertialBuffer.m_first = m_buff;
              if ( !this->touchScrolling )
                goto LABEL_53;
            }
            else
            {
              this->touchInertialBuffer.m_first = v37;
              if ( !this->touchScrolling )
              {
LABEL_53:
                this->touchScrolling = RBX::TouchInputService::isTouchDistanceLongEnoughForDrag(v12, &this->touchInput);
                if ( (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 12))(this) )
                {
                  v26 = _mm_and_ps((__m128)LODWORD(this->touchInputBeginDelta.y), (__m128)xmmword_3E5B40);
                  this->touchScrolling = v26.m128_f32[0] > 10.0;
                }
                if ( (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 13))(this) )
                {
                  v26 = _mm_and_ps((__m128)LODWORD(this->touchInputBeginDelta.x), (__m128)xmmword_3E5B40);
                  this->touchScrolling = v26.m128_f32[0] > 10.0;
                  if ( v26.m128_f32[0] <= 10.0 )
                    return 1;
LABEL_59:
                  *(G3D::Vector2 *)v26.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
                  LODWORD(this->lastInputPosition.x) = v26.m128_i32[0];
                  LODWORD(this->lastInputPosition.y) = _mm_shuffle_ps(v26, v26, 77).m128_u32[0];
                  v38 = this->self;
                  if ( v38 )
                  {
                    for ( j = v38->parent; j; j = j->parent )
                      v38 = j;
                    v40 = v38->descriptor;
                    v41 = Class_getDescriptorPtr(0);
                    if ( *((unsigned __int16 *)v40 + 363) - (unsigned int)*((unsigned __int16 *)v41 + 363) <= *((unsigned __int16 *)v41 + 364) )
                    {
                      v42 = (RBX::TouchInputService *)RBX::ServiceProvider::refByClass<RBX::TouchInputService>((const RBX::ServiceProvider *)v38)->px;
                      if ( v42 )
                      {
                        RBX::weak_from<RBX::Instance>(&v45.px, this->self);
                        RBX::TouchInputService::setTouchAsDragEvent(
                          v42,
                          event,
                          (const boost::weak_ptr<RBX::Instance> *)&v45);
                        v43 = v45.pn.pi_;
                        if ( v45.pn.pi_ )
                        {
                          if ( !_InterlockedSub(&v45.pn.pi_->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
                        }
                      }
                    }
                  }
                  return 1;
                }
                if ( this->touchScrolling )
                  goto LABEL_59;
                return 1;
              }
            }
LABEL_74:
            if ( (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 12))(this)
              || (*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 13))(this) )
            {
              *(G3D::Vector2 *)v26.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
              _mm_storel_ps((double *)&v45, v26);
              RBX::TouchScrollable::handleInputDrag(this, (const RBX::Vector2 *)&v45, event);
            }
            return 1;
          }
LABEL_73:
          if ( !this->touchScrolling )
            goto LABEL_53;
          goto LABEL_74;
        }
      }
      else
      {
        if ( this->touchInertialBuffer.m_end == this->touchInertialBuffer.m_buff )
          goto LABEL_73;
        m_last = this->touchInertialBuffer.m_last;
      }
      LODWORD(m_last->touchVelocity.x) = v30;
      LODWORD(m_last->touchVelocity.y) = v31;
      m_last->touchTime = GameTime;
      v44 = this->touchInertialBuffer.m_last + 1;
      this->touchInertialBuffer.m_last = v44;
      if ( v44 == this->touchInertialBuffer.m_end )
        this->touchInertialBuffer.m_last = this->touchInertialBuffer.m_buff;
      ++this->touchInertialBuffer.m_size;
      goto LABEL_73;
    }
    v29 = this->touchInput.pn.pi_;
    this->touchInput = 0;
    if ( v29 )
    {
      if ( !_InterlockedSub(&v29->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    return 0;
  }
  this->elasticTouchDelta = 0;
  touchScrolling = this->touchScrolling;
  v45.px = v15;
  v18 = this->touchInput.pn.pi_;
  v45.pn.pi_ = v18;
  if ( v18 )
    _InterlockedAdd(&v18->use_count_, 1u);
  RBX::TouchScrollable::globalInputEnded(this, &v45);
  v19 = touchScrolling;
  if ( v18 )
  {
    if ( !_InterlockedSub(&v18->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  return v19;
}


// Address: 0x1aa5080 | Name: _ZN3RBX15TouchScrollable23doProcessMouseEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::TouchScrollable::doProcessMouseEventBase(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  return 0;
}


// Address: 0x1aa5090 | Name: _ZN3RBX15TouchScrollable17stepScrollInertiaERKNS_7SteppedE
void __fastcall RBX::TouchScrollable::stepScrollInertia(RBX::TouchScrollable *this, const RBX::Stepped *event)
{
  __m128 v2; // xmm2
  double v3; // xmm3_8
  double v4; // xmm1_8
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  int v8; // r14d
  float v9; // xmm4_4
  __m128 v10; // xmm0
  __m128 v11; // xmm5
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm1
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  __m128 v17; // xmm1
  __m128 v18; // xmm6
  __m128 v19; // xmm0
  __m128 v20; // xmm3
  __m128 v21; // xmm6
  __m128 v22; // xmm2
  __m128 v23; // xmm6
  __m128 v24; // xmm0
  __m128 sampledInertialVelocity; // xmm1
  int v26; // eax
  __m128 v27; // xmm2
  int v28; // ecx
  __m128 v29; // xmm4
  __m128 v30; // xmm1
  __m128 v31; // xmm2
  __m128 v32; // xmm1
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  int v35; // eax
  __m128 v36; // xmm4
  float v37; // xmm1_4
  __m128 v38; // xmm0
  RBX::TouchScrollable::ScrollingDirection scrollingDirection; // eax
  __m128 v40; // xmm1
  __m128 v41; // xmm1
  __m128 v42; // xmm0
  __m128 v43; // xmm0
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __m128 v47; // xmm0
  __m128 v48; // xmm1
  double v49; // [rsp+8h] [rbp-70h] BYREF
  __m128 v50; // [rsp+10h] [rbp-68h]
  __m128 v51; // [rsp+20h] [rbp-58h]
  __m128 v52; // [rsp+30h] [rbp-48h]
  __m128 v53; // [rsp+40h] [rbp-38h]
  __m128 v54; // [rsp+50h] [rbp-28h]

  *(_QWORD *)&v4 = LODWORD(this->sampledInertialVelocity.x);
  if ( this->scrollingToTop )
  {
    v5 = 0;
    if ( *(float *)&v4 == 0.0 )
    {
      v2.m128_u64[0] = LODWORD(this->sampledInertialVelocity.y);
      if ( v2.m128_f32[0] == 0.0 )
      {
        *(double *)v5.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
        v2.m128_u64[0] = 1084227584;
        HIDWORD(v4) = v5.m128_i32[1];
        *(float *)&v4 = v5.m128_f32[0] * 5.0;
        this->sampledInertialVelocity.x = v5.m128_f32[0] * 5.0;
        this->sampledInertialVelocity.y = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] * 5.0;
      }
    }
  }
  v6 = 0;
  if ( *(float *)&v4 != 0.0 || (*(_QWORD *)&v4 = LODWORD(this->sampledInertialVelocity.y), *(float *)&v4 != 0.0) )
  {
    if ( this->touchInput.px )
      return;
    *(double *)v6.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
    v54 = v6;
    v7 = (__m128)*(unsigned __int64 *)&event->gameStep;
    v7.m128_f32[0] = *(double *)v7.m128_u64;
    v50 = v7;
    v7.m128_f32[0] = v7.m128_f32[0] / 0.0085000005;
    v8 = (int)v7.m128_f32[0];
    v9 = floorf(v7.m128_f32[0]) * 0.0085000005;
    v10 = (__m128)xmmword_3E8FD0;
    if ( this->elasticBehavior == RBX::TouchScrollable::ElasticBehavior::Never )
    {
      v11 = v50;
    }
    else
    {
      v11 = v50;
      if ( !this->scrollingToTop )
      {
        v52.m128_f32[0] = v9;
        *(double *)v10.m128_u64 = (*((double (__fastcall **)(RBX::TouchScrollable *, double, double, double, double, float, double))this->_vptr$TouchScrollable
                                   + 4))(
                                    this,
                                    5.599999429099261,
                                    v4,
                                    *(double *)v2.m128_u64,
                                    v3,
                                    v9,
                                    *(double *)v50.m128_u64);
        v51 = v10;
        ((void (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
        v2.m128_i32[0] = 0;
        if ( v10.m128_f32[0] <= 0.0 )
        {
          v17 = (__m128)0x40166666u;
        }
        else
        {
          v12 = (__m128)0x40166666u;
          v12.m128_f32[0] = fmaxf(
                              2.3499999,
                              (float)((float)((float)(v10.m128_f32[0] / v51.m128_f32[0]) + -0.5)
                                    * (float)((float)(v10.m128_f32[0] / v51.m128_f32[0]) + -0.5))
                            * 28.199999);
          v13 = _mm_cmplt_ss(v51, v10);
          v14 = _mm_andnot_ps(v13, v12);
          v12.m128_f32[0] = v12.m128_f32[0] + v12.m128_f32[0];
          v15 = _mm_or_ps(_mm_and_ps(v13, v12), v14);
          v16 = _mm_cmplt_ss(v10, v2);
          v17 = _mm_or_ps(_mm_and_ps(v16, v12), _mm_andnot_ps(v16, v15));
        }
        v18 = _mm_shuffle_ps(v51, v51, 229);
        v11 = v50;
        v9 = v52.m128_f32[0];
        if ( v18.m128_f32[0] <= 0.0 )
        {
          v10 = (__m128)xmmword_3E9D50;
          v10.m128_f32[0] = v17.m128_f32[0];
        }
        else
        {
          v19 = _mm_shuffle_ps(v10, v10, 229);
          v20 = (__m128)0x40166666u;
          v20.m128_f32[0] = fmaxf(
                              2.3499999,
                              (float)((float)((float)(v19.m128_f32[0] / v18.m128_f32[0]) + -0.5)
                                    * (float)((float)(v19.m128_f32[0] / v18.m128_f32[0]) + -0.5))
                            * 28.199999);
          v21 = _mm_cmplt_ss(v18, v19);
          v22 = _mm_andnot_ps(v21, v20);
          v20.m128_f32[0] = v20.m128_f32[0] + v20.m128_f32[0];
          v23 = _mm_or_ps(_mm_and_ps(v21, v20), v22);
          v22.m128_i32[0] = 0;
          v24 = _mm_cmplt_ss(v19, v22);
          v10 = _mm_shuffle_ps(
                  _mm_shuffle_ps(_mm_or_ps(_mm_and_ps(v24, v20), _mm_andnot_ps(v24, v23)), v17, 0),
                  v17,
                  226);
        }
      }
    }
    v11.m128_f32[0] = v11.m128_f32[0] - v9;
    sampledInertialVelocity = (__m128)(unsigned __int64)this->sampledInertialVelocity;
    if ( v8 <= 0 )
    {
      v27 = 0;
LABEL_30:
      v36 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), sampledInertialVelocity), v27);
      this->sampledInertialVelocity.x = sampledInertialVelocity.m128_f32[0]
                                      - (float)((float)(v10.m128_f32[0] * sampledInertialVelocity.m128_f32[0])
                                              * v11.m128_f32[0]);
      v37 = _mm_shuffle_ps(sampledInertialVelocity, sampledInertialVelocity, 229).m128_f32[0];
      v38 = _mm_shuffle_ps(v10, v10, 229);
      this->sampledInertialVelocity.y = v37 - (float)((float)(v38.m128_f32[0] * v37) * v11.m128_f32[0]);
      scrollingDirection = this->scrollingDirection;
      if ( scrollingDirection == RBX::TouchScrollable::ScrollingDirection::XY )
      {
        v40 = *(__m128 *)&stru_3E5440.x;
      }
      else
      {
        v38 = (__m128)0x3F800000u;
        v41 = (__m128)0x3F800000u;
        if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::X )
          v41 = 0;
        if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::Y )
          v38 = 0;
        v40 = _mm_unpacklo_ps(v41, v38);
      }
      v51 = v36;
      v52 = _mm_mul_ps(v40, v36);
      *(double *)v38.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
      v50 = v38;
      v42 = _mm_sub_ps(v38, v52);
      _mm_storel_ps(&v49, v42);
      if ( this->scrollingToTop )
      {
        v43 = _mm_max_ps(v42, (__m128)0LL);
        LODWORD(v49) = v43.m128_i32[0];
        HIDWORD(v49) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
        v44 = _mm_cmpeq_ps(v43, (__m128)0LL);
        v42 = _mm_shuffle_ps(v44, v44, 212);
        v53 = v42;
        if ( (v42.m128_i8[0] & 1) != 0 && (v53.m128_i8[8] & 1) != 0 )
        {
          this->sampledInertialVelocity = 0;
          *(_WORD *)&this->scrollDragging = 0;
        }
      }
      (*((void (__fastcall **)(RBX::TouchScrollable *, double *))this->_vptr$TouchScrollable + 1))(this, &v49);
      *(double *)v42.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
      v45 = _mm_sub_ps(v50, v42);
      v46 = _mm_mul_ps(v45, v45);
      v47 = _mm_shuffle_ps(v46, v46, 229);
      if ( fsqrt(v47.m128_f32[0] + v46.m128_f32[0]) > 0.0 )
        this->touchScrolling = 1;
      v47.m128_f32[0] = ((float (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
      if ( v54.m128_f32[0] == v47.m128_f32[0]
        && _mm_shuffle_ps(v54, v54, 229).m128_f32[0] == _mm_shuffle_ps(v47, v47, 229).m128_f32[0]
        || (v48 = _mm_mul_ps(v51, v51), fsqrt(_mm_shuffle_ps(v48, v48, 229).m128_f32[0] + v48.m128_f32[0]) < 0.30000001) )
      {
        this->sampledInertialVelocity = 0;
        this->scrollDragging = 0;
      }
      return;
    }
    v26 = v8 & 3;
    if ( (unsigned int)(v8 - 1) >= 3 )
    {
      v28 = v26 - v8;
      v27 = 0;
      do
      {
        v29 = _mm_add_ps(_mm_mul_ps(sampledInertialVelocity, (__m128)xmmword_3E9300), v27);
        v30 = _mm_sub_ps(
                sampledInertialVelocity,
                _mm_mul_ps(_mm_mul_ps(v10, sampledInertialVelocity), (__m128)xmmword_3E9300));
        v31 = _mm_add_ps(_mm_mul_ps(v30, (__m128)xmmword_3E9300), v29);
        v32 = _mm_sub_ps(v30, _mm_mul_ps(_mm_mul_ps(v10, v30), (__m128)xmmword_3E9300));
        v33 = _mm_add_ps(_mm_mul_ps(v32, (__m128)xmmword_3E9300), v31);
        v34 = _mm_sub_ps(v32, _mm_mul_ps(_mm_mul_ps(v10, v32), (__m128)xmmword_3E9300));
        v27 = _mm_add_ps(_mm_mul_ps(v34, (__m128)xmmword_3E9300), v33);
        sampledInertialVelocity = _mm_sub_ps(v34, _mm_mul_ps(_mm_mul_ps(v10, v34), (__m128)xmmword_3E9300));
        v28 += 4;
      }
      while ( v28 );
      if ( (v8 & 3) == 0 )
        goto LABEL_29;
    }
    else
    {
      v27 = 0;
      if ( (v8 & 3) == 0 )
      {
LABEL_29:
        LODWORD(this->sampledInertialVelocity.y) = _mm_shuffle_ps(sampledInertialVelocity, sampledInertialVelocity, 229).m128_u32[0];
        LODWORD(this->sampledInertialVelocity.x) = sampledInertialVelocity.m128_i32[0];
        goto LABEL_30;
      }
    }
    v35 = -v26;
    do
    {
      v27 = _mm_add_ps(v27, _mm_mul_ps(sampledInertialVelocity, (__m128)xmmword_3E9300));
      sampledInertialVelocity = _mm_sub_ps(
                                  sampledInertialVelocity,
                                  _mm_mul_ps(_mm_mul_ps(v10, sampledInertialVelocity), (__m128)xmmword_3E9300));
      ++v35;
    }
    while ( v35 );
    goto LABEL_29;
  }
  if ( !this->touchInput.px )
    this->touchScrolling = 0;
}


// Address: 0x1aa54e0 | Name: _ZN3RBX15TouchScrollable20handleTouchDragDeltaERKN3G3D7Vector2E
void __fastcall RBX::TouchScrollable::handleTouchDragDelta(RBX::TouchScrollable *this, const RBX::Vector2 *inputDelta)
{
  RBX::TouchScrollable::ScrollingDirection scrollingDirection; // eax
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm1
  double v11; // [rsp+8h] [rbp-40h] BYREF
  __m128 v12; // [rsp+10h] [rbp-38h]
  __m128 v13; // [rsp+20h] [rbp-28h]
  __m128 v14; // [rsp+30h] [rbp-18h]

  scrollingDirection = this->scrollingDirection;
  if ( scrollingDirection == RBX::TouchScrollable::ScrollingDirection::XY )
  {
    v3 = *(__m128 *)&stru_3E5440.x;
  }
  else
  {
    v4 = (__m128)0x3F800000u;
    v5 = (__m128)0x3F800000u;
    if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::X )
      v5 = 0;
    if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::Y )
      v4 = 0;
    v3 = _mm_unpacklo_ps(v5, v4);
  }
  v13 = _mm_mul_ps((__m128)*(_QWORD *)inputDelta, v3);
  *(double *)v3.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
  v14 = v3;
  v6 = _mm_sub_ps(v3, v13);
  _mm_storel_ps(&v11, v6);
  if ( this->scrollingToTop )
  {
    v7 = _mm_max_ps(v6, (__m128)0LL);
    LODWORD(v11) = v7.m128_i32[0];
    HIDWORD(v11) = _mm_shuffle_ps(v7, v7, 229).m128_u32[0];
    v8 = _mm_cmpeq_ps(v7, (__m128)0LL);
    v6 = _mm_shuffle_ps(v8, v8, 212);
    v12 = v6;
    if ( (v6.m128_i8[0] & 1) != 0 && (v12.m128_i8[8] & 1) != 0 )
    {
      this->sampledInertialVelocity = 0;
      *(_WORD *)&this->scrollDragging = 0;
    }
  }
  (*((void (__fastcall **)(RBX::TouchScrollable *, double *))this->_vptr$TouchScrollable + 1))(this, &v11);
  *(double *)v6.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
  v9 = _mm_sub_ps(v14, v6);
  v10 = _mm_mul_ps(v9, v9);
  if ( fsqrt(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]) > 0.0 )
    this->touchScrolling = 1;
}


// Address: 0x1aa55d0 | Name: _ZN3RBX15TouchScrollable17stepGamepadScrollERKNS_7SteppedE
void __fastcall RBX::TouchScrollable::stepGamepadScroll(RBX::TouchScrollable *this, const RBX::Stepped *event)
{
  float x; // xmm1_4
  float y; // xmm0_4
  float gameStep; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4

  x = this->lastGamepadScrollDelta.x;
  y = this->lastGamepadScrollDelta.y;
  if ( x != 0.0 || y != 0.0 )
  {
    gameStep = event->gameStep;
    v5 = (float)((float)(x * gameStep) * 80.0) + this->accumulatedGamepadScroll.x;
    this->accumulatedGamepadScroll.x = v5;
    v6 = (float)((float)(y * gameStep) * 80.0) + this->accumulatedGamepadScroll.y;
    this->accumulatedGamepadScroll.y = v6;
    if ( fabs(v5) >= 1.0 || fabs(v6) > 1.0 )
    {
      if ( !(*((unsigned __int8 (__fastcall **)(RBX::TouchScrollable *, RBX::Vector2 *, _QWORD))this->_vptr$TouchScrollable
             + 2))(
              this,
              &this->accumulatedGamepadScroll,
              0) )
        this->lastGamepadScrollDelta = 0;
      this->accumulatedGamepadScroll = 0;
    }
  }
}


// Address: 0x1aa5690 | Name: _ZNK3RBX15TouchScrollable18getDragCoefficientEv
RBX::Vector2 __fastcall RBX::TouchScrollable::getDragCoefficient(const RBX::TouchScrollable *this)
{
  RBX::TouchScrollable::ScrollingDirection scrollingDirection; // eax
  __m128 v3; // xmm0

  scrollingDirection = this->scrollingDirection;
  if ( scrollingDirection == RBX::TouchScrollable::ScrollingDirection::XY )
    return (RBX::Vector2)0x3F8000003F800000LL;
  v3 = (__m128)0x3F800000u;
  if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::X
    && (v3 = 0, scrollingDirection == RBX::TouchScrollable::ScrollingDirection::Y) )
  {
    return (RBX::Vector2)_mm_unpacklo_ps((__m128)0LL, (__m128)0x3F800000u).m128_u64[0];
  }
  else
  {
    return (RBX::Vector2)_mm_unpacklo_ps(v3, (__m128)0LL).m128_u64[0];
  }
}


// Address: 0x1aa56d0 | Name: _ZN3RBX15TouchScrollable15handleInputDragERKN3G3D7Vector2ERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::TouchScrollable::handleInputDrag(
        RBX::TouchScrollable *this,
        const RBX::Vector2 *inputPosition,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 x_low; // xmm2
  __m128 v6; // xmm0
  RBX::TouchScrollable::ScrollingDirection scrollingDirection; // eax
  __m128 v8; // xmm3
  __m128 v9; // xmm1
  __m128 v10; // xmm3
  const RBX::InputObject *px; // rdi
  bool isGamepadEvent; // al
  float *p_y; // r15
  float v14; // xmm0_4
  float *v15; // r12
  _DWORD *v16; // rax
  __m128 y_low; // xmm1
  __m128 v18; // xmm2
  RBX::TouchScrollable::ScrollingDirection v19; // eax
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128 v23; // xmm0
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  double v27; // [rsp+8h] [rbp-60h] BYREF
  __m128 v28; // [rsp+10h] [rbp-58h]
  __m128 v29; // [rsp+20h] [rbp-48h]
  __m128 v30; // [rsp+30h] [rbp-38h]

  if ( this->scrollDragging )
  {
    x_low = (__m128)LODWORD(inputPosition->x);
    v6 = (__m128)LODWORD(this->lastInputPosition.x);
    if ( x_low.m128_f32[0] != v6.m128_f32[0] || inputPosition->y != this->lastInputPosition.y )
    {
      scrollingDirection = this->scrollingDirection;
      if ( scrollingDirection == RBX::TouchScrollable::ScrollingDirection::XY )
      {
        v8 = *(__m128 *)&stru_3E5440.x;
      }
      else
      {
        v9 = (__m128)0x3F800000u;
        v10 = (__m128)0x3F800000u;
        if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::X )
          v10 = 0;
        if ( scrollingDirection != RBX::TouchScrollable::ScrollingDirection::Y )
          v9 = 0;
        v8 = _mm_unpacklo_ps(v10, v9);
      }
      px = (const RBX::InputObject *)event->px;
      if ( event->px )
      {
        v28 = v8;
        isGamepadEvent = RBX::InputObject::isGamepadEvent(px);
        x_low = (__m128)LODWORD(inputPosition->x);
        if ( isGamepadEvent )
        {
          p_y = &inputPosition->y;
          v14 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0] * inputPosition->y;
          this->lastGamepadScrollDelta.x = x_low.m128_f32[0] * v28.m128_f32[0];
          this->lastGamepadScrollDelta.y = v14;
          (*((void (__fastcall **)(RBX::TouchScrollable *, RBX::Vector2 *, _QWORD))this->_vptr$TouchScrollable + 2))(
            this,
            &this->lastGamepadScrollDelta,
            0);
          v15 = &this->lastInputPosition.y;
LABEL_33:
          this->lastInputPosition.x = inputPosition->x;
          *v15 = *p_y;
          return;
        }
        v6 = (__m128)LODWORD(this->lastInputPosition.x);
        v16 = event->px;
        v8 = v28;
      }
      else
      {
        v16 = 0;
      }
      p_y = &inputPosition->y;
      v15 = &this->lastInputPosition.y;
      y_low = (__m128)LODWORD(this->lastInputPosition.y);
      v18 = _mm_sub_ps(_mm_unpacklo_ps(x_low, (__m128)LODWORD(inputPosition->y)), _mm_unpacklo_ps(v6, y_low));
      if ( v16 && (v16[32] == 7 || v16[33] == 7) )
      {
        v19 = this->scrollingDirection;
        if ( v19 == RBX::TouchScrollable::ScrollingDirection::XY )
        {
          v20 = *(__m128 *)&stru_3E5440.x;
        }
        else
        {
          y_low = (__m128)0x3F800000u;
          v21 = (__m128)0x3F800000u;
          if ( v19 != RBX::TouchScrollable::ScrollingDirection::X )
            v21 = 0;
          if ( v19 != RBX::TouchScrollable::ScrollingDirection::Y )
            y_low = 0;
          v20 = _mm_unpacklo_ps(v21, y_low);
        }
        v30 = _mm_mul_ps(v18, v20);
        *(double *)v20.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *, double, double, double, double))*this->_vptr$TouchScrollable)(
                                    this,
                                    *(double *)v20.m128_u64,
                                    *(double *)y_low.m128_u64,
                                    *(double *)v30.m128_u64,
                                    *(double *)v8.m128_u64);
        v28 = v20;
        v22 = _mm_sub_ps(v20, v30);
        _mm_storel_ps(&v27, v22);
        if ( this->scrollingToTop )
        {
          v23 = _mm_max_ps(v22, (__m128)0LL);
          LODWORD(v27) = v23.m128_i32[0];
          HIDWORD(v27) = _mm_shuffle_ps(v23, v23, 229).m128_u32[0];
          v24 = _mm_cmpeq_ps(v23, (__m128)0LL);
          v22 = _mm_shuffle_ps(v24, v24, 212);
          v29 = v22;
          if ( (v22.m128_i8[0] & 1) != 0 && (v29.m128_i8[8] & 1) != 0 )
          {
            this->sampledInertialVelocity = 0;
            *(_WORD *)&this->scrollDragging = 0;
          }
        }
        (*((void (__fastcall **)(RBX::TouchScrollable *, double *))this->_vptr$TouchScrollable + 1))(this, &v27);
        *(double *)v22.m128_u64 = ((double (__fastcall *)(RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
        v25 = _mm_sub_ps(v28, v22);
        v26 = _mm_mul_ps(v25, v25);
        if ( fsqrt(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + v26.m128_f32[0]) > 0.0 )
          this->touchScrolling = 1;
      }
      else
      {
        _mm_storel_ps(&v27, _mm_xor_ps(_mm_mul_ps(v8, v18), *(__m128 *)&stru_3E4970.x));
        (*((void (__fastcall **)(RBX::TouchScrollable *, double *, _QWORD))this->_vptr$TouchScrollable + 2))(
          this,
          &v27,
          0);
      }
      goto LABEL_33;
    }
  }
}


// Address: 0x1aa5930 | Name: _ZNK3RBX15TouchScrollable26getSampledInertialVelocityEv
RBX::Vector2 __fastcall RBX::TouchScrollable::getSampledInertialVelocity(const RBX::TouchScrollable *this)
{
  return this->sampledInertialVelocity;
}


// Address: 0x1aa5940 | Name: _ZN3RBX15TouchScrollable20findScrollableParentEv
void __fastcall RBX::TouchScrollable::findScrollableParent(RBX::TouchScrollable *this)
{
  RBX::Instance *parent; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance ***px; // rax
  RBX::Instance **v5; // rbx
  RBX::Instance **v6; // r13
  RBX::Instance *v7; // r12
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::weak_ptr<RBX::UIPageLayout> v10; // rax
  signed __int32 v11; // eax
  __int64 v12; // r15
  signed __int32 v13; // ett
  __int64 v14; // rdi
  volatile signed __int32 *v15; // rbx
  signed __int32 v16; // eax
  __int64 v17; // r15
  signed __int32 v18; // ett
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int128 v22; // [rsp+0h] [rbp-78h] BYREF
  __int64 v23; // [rsp+10h] [rbp-68h] BYREF
  __int64 v24; // [rsp+18h] [rbp-60h]
  __int64 v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h]
  __int128 v27; // [rsp+30h] [rbp-48h] BYREF

  parent = this->self->parent;
  if ( parent )
  {
    while ( 1 )
    {
      descriptor = parent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      px = (RBX::Instance ***)parent->children.object.px;
      if ( px )
      {
        v5 = *px;
        v6 = px[1];
        if ( *px != v6 )
        {
          while ( 1 )
          {
            v7 = *v5;
            if ( *v5 )
            {
              v8 = v7->descriptor;
              v9 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9 + 364) )
                break;
            }
            v5 += 2;
            if ( v6 == v5 )
              goto LABEL_3;
          }
          if ( v7 != this->self )
          {
            v10 = RBX::weak_from<RBX::UIPageLayout>((RBX::UIPageLayout *)v7);
            if ( *((_QWORD *)&v22 + 1) )
            {
              v11 = *(_DWORD *)(*((_QWORD *)&v22 + 1) + 8LL);
              v12 = 0;
              while ( v11 )
              {
                v13 = v11;
                v11 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL),
                        v11 + 1,
                        v11);
                if ( v13 == v11 )
                {
                  v12 = v22 + 280;
                  if ( !(_QWORD)v22 )
                    v12 = 0;
                  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(_QWORD, RBX::Instance *, boost::detail::sp_counted_base *))(**((_QWORD **)&v22 + 1) + 16LL))(
                      *((_QWORD *)&v22 + 1),
                      v7,
                      v10.pn.pi_);
                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 12LL), 1u) )
                      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v22 + 1) + 24LL))(*((_QWORD *)&v22 + 1));
                  }
                  break;
                }
              }
            }
            else
            {
              v12 = 0;
            }
            v23 = v12;
            v24 = *((_QWORD *)&v22 + 1);
            v22 = 0;
            (*((void (__fastcall **)(RBX::TouchScrollable *, __int64 *, boost::detail::sp_counted_base *))this->_vptr$TouchScrollable
             + 17))(
              this,
              &v23,
              v10.pn.pi_);
            v21 = v24;
            if ( v24 && !_InterlockedSub((volatile signed __int32 *)(v24 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
            if ( *((_QWORD *)&v22 + 1)
              && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 12LL), 1u) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v22 + 1) + 24LL))(*((_QWORD *)&v22 + 1));
            }
            return;
          }
        }
      }
LABEL_3:
      parent = parent->parent;
      if ( !parent )
        goto LABEL_21;
    }
    RBX::weak_from<RBX::ScrollingFrame>(&v22, (RBX::ScrollingFrame *)parent);
    v15 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) )
    {
      v16 = *(_DWORD *)(*((_QWORD *)&v22 + 1) + 8LL);
      v17 = 0;
      while ( v16 )
      {
        v18 = v16;
        v16 = _InterlockedCompareExchange(v15 + 2, v16 + 1, v16);
        if ( v18 == v16 )
        {
          v17 = v22 + 1368;
          if ( !(_QWORD)v22 )
            v17 = 0;
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
          break;
        }
      }
    }
    else
    {
      v17 = 0;
    }
    v25 = v17;
    v26 = *((_QWORD *)&v22 + 1);
    v22 = 0;
    (*((void (__fastcall **)(RBX::TouchScrollable *, __int64 *))this->_vptr$TouchScrollable + 17))(this, &v25);
    v19 = v26;
    if ( v26 && !_InterlockedSub((volatile signed __int32 *)(v26 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    v20 = *((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  }
  else
  {
LABEL_21:
    v27 = 0;
    (*((void (__fastcall **)(RBX::TouchScrollable *, __int128 *))this->_vptr$TouchScrollable + 17))(this, &v27);
    v14 = *((_QWORD *)&v27 + 1);
    if ( *((_QWORD *)&v27 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x1aa5ce0 | Name: _ZNK3RBX15TouchScrollable23getCurrentTouchVelocityERN3G3D7Vector2ERi
void __fastcall RBX::TouchScrollable::getCurrentTouchVelocity(
        const RBX::TouchScrollable *this,
        RBX::Vector2 *currentTouchVelocity,
        int *numOfSamplesUsed)
{
  float v3; // xmm1_4
  RBX::DataModel *v6; // rax
  double GameTime; // xmm0_8
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::size_type m_size; // r10
  float v9; // xmm0_4
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_end; // r9
  boost::circular_buffer<RBX::TouchScrollable::InertialData,std::allocator<RBX::TouchScrollable::InertialData> >::pointer m_first; // rdx
  unsigned int v12; // edi
  signed __int64 v13; // rcx
  __int64 v14; // rcx
  float y; // xmm4_4

  *numOfSamplesUsed = 0;
  *currentTouchVelocity = 0;
  v6 = RBX::DataModel::get(this->self);
  if ( v6 )
  {
    GameTime = RBX::DataModel::getGameTime(v6);
    m_size = this->touchInertialBuffer.m_size;
    if ( m_size )
    {
      v9 = GameTime;
      m_end = this->touchInertialBuffer.m_end;
      m_first = this->touchInertialBuffer.m_first;
      v12 = 1;
      v13 = 0;
      v3 = 0.30000001;
      do
      {
        if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_first) >> 2)) <= v13 )
          v13 -= 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)this->touchInertialBuffer.m_buff) >> 2);
        v14 = v13;
        if ( (float)(v9 - m_first[v14].touchTime) <= 0.30000001 )
        {
          y = m_first[v14].touchVelocity.y;
          currentTouchVelocity->x = (float)(m_first[v14].touchVelocity.x * 1.3) + currentTouchVelocity->x;
          currentTouchVelocity->y = (float)(y * 1.3) + currentTouchVelocity->y;
          ++*numOfSamplesUsed;
        }
        v13 = v12++;
      }
      while ( m_size > v13 );
    }
    if ( *numOfSamplesUsed > 0 )
      G3D::Vector2::operator/=(currentTouchVelocity, v3);
  }
}


// Address: 0x1aa5de0 | Name: _ZN3RBX19addInertialVelocityERKfRf
void __fastcall RBX::addInertialVelocity(const float *newVelocity, float *currentVelocity)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm4
  __m128 v6; // xmm5
  __m128 v7; // xmm5
  __m128 v8; // xmm3
  __m128 v9; // xmm0

  v2 = (__m128)*(unsigned int *)newVelocity;
  v3.m128_f32[0] = *currentVelocity;
  if ( v2.m128_f32[0] <= 0.0 || v3.m128_f32[0] >= 0.0 )
  {
    v4.m128_i32[0] = fabs(v2.m128_f32[0]);
    v5 = (__m128)*(unsigned int *)newVelocity;
    v5.m128_f32[0] = v2.m128_f32[0] + v3.m128_f32[0];
    v6 = _mm_cmplt_ss((__m128)0x44FA0000u, v4);
    v7 = _mm_or_ps(_mm_andnot_ps(v6, v2), _mm_and_ps(v5, v6));
    v8 = _mm_cmpge_ss(v2, (__m128)0LL);
    v9 = _mm_cmpge_ss((__m128)0LL, v3);
    *(_DWORD *)currentVelocity = _mm_andnot_ps(v9, _mm_or_ps(_mm_andnot_ps(v8, v2), _mm_and_ps(v7, v8))).m128_u32[0]
                               | v9.m128_i32[0] & v7.m128_i32[0];
  }
  else
  {
    *currentVelocity = v2.m128_f32[0];
  }
}


// Address: 0x1aa5e50 | Name: _ZNK3RBX15TouchScrollable20canScrollInDirectionEN3G3D7Vector2E
bool __fastcall RBX::TouchScrollable::canScrollInDirection(const RBX::TouchScrollable *this, __m128 direction)
{
  __m128 v2; // xmm2
  __m128 v4; // [rsp+0h] [rbp-48h]
  __m128 v5; // [rsp+10h] [rbp-38h]
  __m128 v6; // [rsp+20h] [rbp-28h]
  __m128 v7; // [rsp+30h] [rbp-18h]

  v7 = direction;
  *(double *)direction.m128_u64 = (*((double (__fastcall **)(const RBX::TouchScrollable *))this->_vptr$TouchScrollable
                                   + 4))(this);
  v5 = direction;
  *(double *)direction.m128_u64 = ((double (__fastcall *)(const RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
  v6 = direction;
  *(double *)direction.m128_u64 = ((double (__fastcall *)(const RBX::TouchScrollable *))*this->_vptr$TouchScrollable)(this);
  v2 = _mm_cmpneq_ps(_mm_min_ps(_mm_max_ps(v5, (__m128)0LL), _mm_max_ps((__m128)0LL, _mm_add_ps(direction, v7))), v6);
  v4 = _mm_shuffle_ps(v2, v2, 212);
  return (v4.m128_i8[8] | v4.m128_i8[0]) & 1;
}


// Address: 0x1aa5eb0 | Name: _ZN3RBX15TouchScrollable27doProcessGamepadScrollEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::TouchScrollable::doProcessGamepadScrollEvent(
        RBX::TouchScrollable *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  __m128 v3; // xmm0
  RBX::Instance *self; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  bool v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GamepadService *px; // r12
  RBX::Instance *v11; // rbx
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbp
  bool v14; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v16; // rax
  RBX::Instance *v17; // rbx
  RBX::Instance *k; // rax
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v21; // rdi
  RBX::GuiObject *SelectedGuiObject; // rax
  RBX::Instance *v23; // rcx
  __m128i si128; // xmm1
  __m128i v25; // xmm2
  __m128 v26; // xmm3
  __m128i v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm3
  __m128 v31; // xmm1
  float v32; // xmm0_4
  __m128 v33; // xmm3
  float v34; // xmm0_4
  float v35; // xmm2_4
  RBX::Vector2 inputPosition; // [rsp+8h] [rbp-50h] BYREF
  __m128 v37; // [rsp+10h] [rbp-48h]

  self = this->self;
  if ( !self )
    return 0;
  for ( i = self->parent; i; i = i->parent )
    self = i;
  descriptor = self->descriptor;
  v8 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = (RBX::GamepadService *)RBX::ServiceProvider::refByClass<RBX::GamepadService>((const RBX::ServiceProvider *)self)->px;
    if ( !px )
      return 0;
    v11 = this->self;
    if ( v11 )
    {
      for ( j = v11->parent; j; j = j->parent )
        v11 = j;
      v13 = v11->descriptor;
      v14 = 0;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                                + 364) )
      {
        v16 = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)v11)->px;
        v14 = 0;
        if ( v16 )
        {
          if ( stru_2A74AD0.value )
            v14 = LOBYTE(v16[1].guid.scope.peerId.peerId) != 0;
        }
      }
    }
    else
    {
      v14 = 0;
    }
    if ( !RBX::GamepadService::isNavigationGamepad(px, *((RBX::InputObject::UserInputType *)event->px + 32)) )
      return 0;
    v17 = this->self;
    if ( !v17 )
      return 0;
    for ( k = v17->parent; k; k = k->parent )
      v17 = k;
    v19 = v17->descriptor;
    v8 = 0;
    v20 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                              + 364) )
    {
      v21 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)v17)->px;
      if ( v21 )
      {
        SelectedGuiObject = RBX::GuiService::getSelectedGuiObject((RBX::GuiService *)v21);
        if ( stru_2A74AD0.value )
        {
          if ( !SelectedGuiObject )
            return 0;
          v23 = this->self;
          if ( SelectedGuiObject != v23 )
          {
            if ( !v14 )
              return 0;
            while ( 1 )
            {
              SelectedGuiObject = (RBX::GuiObject *)SelectedGuiObject->parent;
              if ( SelectedGuiObject == v23 )
                break;
              v8 = 0;
              if ( !SelectedGuiObject )
                return v8;
            }
          }
        }
        else if ( !SelectedGuiObject || SelectedGuiObject != this->self )
        {
          return 0;
        }
        if ( *((_DWORD *)event->px + 56) == 1017 )
        {
          *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
          v25 = _mm_and_si128((__m128i)v3, si128);
          if ( *(float *)v25.m128i_i32 > *(float *)_mm_shuffle_epi32(v25, 229).m128i_i32 )
          {
            v26 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v3, 0), v3, 226);
          }
          else
          {
            v3.m128_f32[0] = 0.0;
            v26 = v3;
          }
          v28 = _mm_and_si128(si128, (__m128i)v26);
          v29 = (__m128)_mm_shuffle_epi32(v28, 229);
          if ( *(float *)v28.m128i_i32 <= v29.m128_f32[0] )
          {
            v30 = _mm_shuffle_ps(_mm_shuffle_ps(v26, (__m128)0LL, 1), (__m128)0LL, 226);
            if ( v29.m128_f32[0] < 0.2 )
              v30 = _mm_shuffle_ps(v30, v30, 224);
          }
          else
          {
            v29 = 0;
            v30 = (__m128)_mm_unpacklo_epi32((__m128i)v26, (__m128i)0LL);
            if ( *(float *)v28.m128i_i32 < 0.2 )
              v30 = _mm_shuffle_ps(_mm_shuffle_ps(v30, (__m128)0LL, 1), (__m128)0LL, 226);
          }
          v37 = v30;
          v29.m128_f32[0] = (*((float (__fastcall **)(RBX::TouchScrollable *))this->_vptr$TouchScrollable + 4))(this);
          v31 = v30;
          if ( v29.m128_f32[0] == 0.0 )
          {
            v31 = v37;
            v31.m128_f32[0] = 0.0;
          }
          if ( v37.m128_f32[0] == 0.0 )
            v31 = v37;
          LODWORD(v32) = _mm_shuffle_ps(v29, v29, 229).m128_u32[0];
          v33 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v31, 0), v31, 226);
          if ( _mm_shuffle_ps(v31, v31, 229).m128_f32[0] == 0.0 )
            v33 = v31;
          if ( v32 == 0.0 )
            v31 = v33;
          v34 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
          v35 = fsqrt((float)(v34 * v34) + (float)(v31.m128_f32[0] * v31.m128_f32[0]));
          this->scrollDragging = v35 > 0.30000001;
          if ( v35 <= 0.30000001 )
          {
            this->lastGamepadScrollDelta = 0;
          }
          else
          {
            inputPosition.x = -v31.m128_f32[0];
            inputPosition.y = v34;
            RBX::TouchScrollable::handleInputDrag(this, &inputPosition, event);
          }
          return 1;
        }
      }
      return 0;
    }
  }
  return v8;
}


// Address: 0x1aa6300 | Name: _GLOBAL__sub_I_TouchScrollable.cpp
void __cdecl GLOBAL__sub_I_TouchScrollable_cpp()
{
  qword_2A758E0 = (__int64)boost::system::generic_category();
  qword_2A758E8 = (__int64)boost::system::generic_category();
  qword_2A758F0 = (__int64)boost::system::system_category();
}


