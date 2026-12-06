// Address: 0x1ab0050 | Name: _ZN3RBX20SkateboardControllerC2Ev
void __fastcall RBX::SkateboardController::SkateboardController(RBX::SkateboardController *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Controller::Controller(this);
  this->_vptr$EventSource = (int (**)(void))&off_293FA78;
  this->_vptr$IStepped = (int (**)(void))&off_293FBB8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_293F690;
  this->_vptr$IStepped = (int (**)(void))&off_293F7D8;
  this->skateboardPlatform = 0;
  this->axisChangedSignal.head.px = 0;
  strcpy((char *)&v1[2] + 1, "ller");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(SkateboardContr");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1ab0150 | Name: _ZN3RBX20SkateboardController19onSteppedTouchInputEv
void __fastcall RBX::SkateboardController::onSteppedTouchInput(RBX::SkateboardController *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  boost::weak_ptr<RBX::SkateboardPlatform>::element_type *px; // rcx
  volatile signed __int32 *v5; // r14
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  char *v8; // rax
  __m128i v9; // xmm4
  float v10; // xmm0_4
  __int128 v11; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __m128i v13[2]; // [rsp+20h] [rbp-28h] BYREF

  pi = this->skateboardPlatform.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return;
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v3 != use_count );
    px = this->skateboardPlatform.px;
    if ( px )
    {
      v5 = (volatile signed __int32 *)px->weakHumanoid.pn.pi_;
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        do
        {
          if ( !v6 )
            goto LABEL_38;
          v7 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
        }
        while ( v7 != v6 );
        v8 = (char *)px->weakHumanoid.px;
        if ( !v8 )
          goto LABEL_35;
        v9 = _mm_loadl_epi64((const __m128i *)(v8 + 564));
        v10 = *((float *)v8 + 143);
        if ( v10 == 0.0 && *(float *)v9.m128i_i32 == 0.0 && *(float *)_mm_shuffle_epi32(v9, 229).m128i_i32 == 0.0 )
        {
          if ( this->throttle != 0.0 )
          {
            this->throttle = 0.0;
            *((_QWORD *)&v11 + 1) = 0;
            ptr = 0;
            LOBYTE(v11) = 16;
            *(_QWORD *)((char *)&v11 + 1) = 0x656C74746F726854LL;
            rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
            if ( (v11 & 1) != 0 )
              operator delete(ptr);
          }
          if ( this->steer == 0.0 )
            goto LABEL_35;
          this->steer = 0.0;
          v11 = 0;
          ptr = 0;
          strcpy((char *)&v11, "\nSteer");
          rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
          goto LABEL_33;
        }
        if ( v10 <= 0.0 )
        {
          if ( v10 >= 0.0 || this->throttle == 1.0 )
            goto LABEL_27;
          v13[0] = v9;
          this->throttle = 1.0;
          *((_QWORD *)&v11 + 1) = 0;
          ptr = 0;
          LOBYTE(v11) = 16;
          *(_QWORD *)((char *)&v11 + 1) = 0x656C74746F726854LL;
          rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
        }
        else
        {
          if ( this->throttle == -1.0 )
            goto LABEL_27;
          v13[0] = v9;
          this->throttle = -1.0;
          *((_QWORD *)&v11 + 1) = 0;
          ptr = 0;
          LOBYTE(v11) = 16;
          *(_QWORD *)((char *)&v11 + 1) = 0x656C74746F726854LL;
          rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
        }
        v9.m128i_i32[0] = _mm_load_si128(v13).m128i_u32[0];
        if ( (v11 & 1) != 0 )
        {
          operator delete(ptr);
          v9.m128i_i32[0] = _mm_load_si128(v13).m128i_u32[0];
        }
LABEL_27:
        if ( *(float *)v9.m128i_i32 >= -0.2 )
        {
          if ( *(float *)v9.m128i_i32 > 0.2 && this->steer != 1.0 )
          {
            this->steer = 1.0;
            v11 = 0;
            ptr = 0;
            strcpy((char *)&v11, "\nSteer");
            rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
LABEL_33:
            if ( (v11 & 1) != 0 )
              operator delete(ptr);
          }
        }
        else if ( this->steer != -1.0 )
        {
          this->steer = -1.0;
          v11 = 0;
          ptr = 0;
          strcpy((char *)&v11, "\nSteer");
          rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v11);
          goto LABEL_33;
        }
LABEL_35:
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
    }
LABEL_38:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1ab0570 | Name: _ZN3RBX20SkateboardController11setThrottleEf
void __fastcall RBX::SkateboardController::setThrottle(RBX::SkateboardController *this, float a2, float value)
{
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char v4[9]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v5; // [rsp+Ah] [rbp-1Eh]
  int v6; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( this->throttle != a2 )
  {
    this->throttle = a2;
    v4[8] = 0;
    v5 = 0;
    v6 = 0;
    ptr = 0;
    v3 = 16;
    strcpy(v4, "Throttl");
    rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v3);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ab0600 | Name: _ZN3RBX20SkateboardController8setSteerEf
void __fastcall RBX::SkateboardController::setSteer(RBX::SkateboardController *this, float a2, float value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( this->steer != a2 )
  {
    this->steer = a2;
    v3 = 0;
    ptr = 0;
    strcpy((char *)&v3, "\nSteer");
    rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v3);
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1ab0680 | Name: _ZN3RBX20SkateboardController22onSteppedKeyboardInputEv
void __fastcall RBX::SkateboardController::onSteppedKeyboardInput(RBX::SkateboardController *this)
{
  __int64 v1; // r13
  RBX::Instance *parent; // rax
  RBX::SkateboardController *v4; // rbx
  const RBX::UserInputBase *HardwareDevice; // rax
  const RBX::UserInputBase *v6; // rbx
  RBX::DataModel *v7; // rax
  bool SharedSuppressNavKeys; // al
  int v9; // eax
  int v10; // ecx
  int v11; // r14d
  int v12; // ebp
  int v13; // ebp
  int v14; // r14d
  bool v15; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v18; // ecx
  boost::shared_ptr<RBX::Instance> *v19; // rax
  RBX::UserInputService *px; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v21; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  __int64 v23; // rax
  _BOOL8 v24; // rax
  int v25; // ebp
  unsigned __int8 v26; // r13
  int v27; // r14d
  int v28; // eax
  float v29; // xmm0_4
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v32; // ett
  boost::weak_ptr<RBX::SkateboardPlatform>::element_type *v33; // rcx
  __int64 v34; // rsi
  volatile signed __int32 *v35; // r13
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  RBX::Humanoid *v38; // rdi
  boost::detail::sp_counted_base *v39; // rbx
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  boost::weak_ptr<RBX::SkateboardPlatform>::element_type *v42; // rcx
  volatile signed __int32 *v43; // r15
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  RBX::Humanoid *v46; // rdi
  __int128 v47; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BOOL8 v49; // [rsp+18h] [rbp-40h]
  __int64 v50; // [rsp+20h] [rbp-38h]

  if ( !RBX::KeyboardService::IsUsingNewKeyboardEvents() )
  {
    HardwareDevice = RBX::Controller::getHardwareDevice(this);
    if ( !HardwareDevice )
      return;
    v6 = HardwareDevice;
    *(_QWORD *)((char *)&v47 + 5) = 0;
    *(_QWORD *)&v47 = 0;
    v7 = RBX::DataModel::get(this);
    if ( !v7
      || (SharedSuppressNavKeys = RBX::DataModel::getSharedSuppressNavKeys(v7),
          RBX::UserInputBase::getNavKeys(v6, (RBX::NavKeys *)&v47, SharedSuppressNavKeys),
          v9 = 1,
          !(_BYTE)v47) )
    {
      v9 = (char)-BYTE1(v47);
    }
    v10 = 1;
    v11 = 1;
    if ( BYTE4(v47) )
    {
      if ( BYTE2(v47) )
      {
LABEL_12:
        v12 = 1;
        if ( !BYTE6(v47) )
          v12 = (char)-BYTE7(v47);
        v13 = v10 + v12;
        v14 = v9 + v11;
        LOBYTE(v1) = BYTE10(v47);
        v15 = BYTE11(v47) != 0;
        goto LABEL_24;
      }
    }
    else
    {
      v11 = (char)-BYTE5(v47);
      if ( BYTE2(v47) )
        goto LABEL_12;
    }
    v10 = (char)-BYTE3(v47);
    goto LABEL_12;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::SkateboardController *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    v15 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v18 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v1 = 0;
    v13 = 0;
    v14 = 0;
    if ( v18 > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_24;
    v19 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v4);
    px = (RBX::UserInputService *)v19->px;
    if ( v19->px )
    {
      v21 = v19->px;
      FocusedMainWindowTextBox = RBX::UserInputService::getFocusedMainWindowTextBox((RBX::UserInputService *)v19->px);
      if ( *((_QWORD *)&v47 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(_QWORD, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(**((_QWORD **)&v47 + 1) + 16LL))(
            *((_QWORD *)&v47 + 1),
            v21,
            FocusedMainWindowTextBox.pn.pi_);
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v47 + 1) + 12LL), 1u) )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v47 + 1) + 24LL))(*((_QWORD *)&v47 + 1));
        }
      }
      LOBYTE(v23) = ((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_SPACE);
      v50 = v23;
      LOBYTE(v24) = ((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_BACKSPACE);
      v49 = v24;
      v25 = ((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_a);
      v26 = ((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_d);
      v27 = ((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_w);
      v15 = v49;
      v14 = v27 - (((_QWORD)v47 == 0) & RBX::UserInputService::isKeyDown(px, RBX::KeyCode::SDLK_s));
      v28 = v26;
      v1 = v50;
      v13 = v25 - v28;
      goto LABEL_24;
    }
  }
  v15 = 0;
  v1 = 0;
  v13 = 0;
  v14 = 0;
LABEL_24:
  if ( this->throttle != (float)v14 )
  {
    this->throttle = (float)v14;
    *((_QWORD *)&v47 + 1) = 0;
    ptr = 0;
    LOBYTE(v47) = 16;
    *(_QWORD *)((char *)&v47 + 1) = 0x656C74746F726854LL;
    rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v47);
    if ( (v47 & 1) != 0 )
      operator delete(ptr);
  }
  v29 = (float)-v13;
  if ( this->steer != v29 )
  {
    this->steer = v29;
    v47 = 0;
    ptr = 0;
    strcpy((char *)&v47, "\nSteer");
    rbx::signal<void ()(std::string)>::operator()(&this->axisChangedSignal.head.px, (__int64)&v47);
    if ( (v47 & 1) != 0 )
      operator delete(ptr);
  }
  if ( RBX::Controller::isButtonBound(this, RBX::Controller::Button::JUMP) )
  {
    RBX::Controller::setButton(this, RBX::Controller::Button::JUMP, v1);
  }
  else
  {
    pi = this->skateboardPlatform.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v32 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v32 == use_count )
        {
          v33 = this->skateboardPlatform.px;
          if ( v33 )
          {
            v34 = v1;
            v35 = (volatile signed __int32 *)v33->weakHumanoid.pn.pi_;
            if ( v35 )
            {
              v36 = *((_DWORD *)v35 + 2);
              while ( v36 )
              {
                v37 = v36;
                v36 = _InterlockedCompareExchange(v35 + 2, v36 + 1, v36);
                if ( v37 == v36 )
                {
                  v38 = (RBX::Humanoid *)v33->weakHumanoid.px;
                  if ( v38 )
                  {
                    v34 = (unsigned __int8)v34;
                    RBX::Humanoid::setJump(v38, v34);
                  }
                  if ( !_InterlockedSub(v35 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v35 + 16LL))(v35, v34);
                    if ( !_InterlockedSub(v35 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                  }
                  break;
                }
              }
            }
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          break;
        }
      }
    }
  }
  RBX::Controller::setButton(this, RBX::Controller::Button::DISMOUNT, v15);
  if ( v15 )
  {
    v39 = this->skateboardPlatform.pn.pi_;
    if ( v39 )
    {
      v40 = v39->use_count_;
      while ( v40 )
      {
        v41 = v40;
        v40 = _InterlockedCompareExchange(&v39->use_count_, v40 + 1, v40);
        if ( v41 == v40 )
        {
          v42 = this->skateboardPlatform.px;
          if ( v42 )
          {
            v43 = (volatile signed __int32 *)v42->weakHumanoid.pn.pi_;
            if ( v43 )
            {
              v44 = *((_DWORD *)v43 + 2);
              while ( v44 )
              {
                v45 = v44;
                v44 = _InterlockedCompareExchange(v43 + 2, v44 + 1, v44);
                if ( v45 == v44 )
                {
                  v46 = (RBX::Humanoid *)v42->weakHumanoid.px;
                  if ( v46 )
                    RBX::Humanoid::setJump(v46, 1);
                  if ( !_InterlockedSub(v43 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                    if ( !_InterlockedSub(v43 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                  }
                  break;
                }
              }
            }
          }
          if ( !_InterlockedSub(&v39->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
            if ( !_InterlockedSub(&v39->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1ab0c70 | Name: _ZN3RBX20SkateboardController9onSteppedERKNS_7SteppedE
void __fastcall RBX::SkateboardController::onStepped(RBX::SkateboardController *this, const RBX::Stepped *event)
{
  RBX::Instance *parent; // rax
  RBX::SkateboardController *v3; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::SkateboardController *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v3)->px;
  }
  else
  {
    px = 0;
  }
  if ( RBX::UserInputService::getTouchEnabled((const RBX::UserInputService *)px) )
    RBX::SkateboardController::onSteppedTouchInput(this);
  if ( RBX::UserInputService::getKeyboardEnabled((const RBX::UserInputService *)px) )
    RBX::SkateboardController::onSteppedKeyboardInput(this);
}


// Address: 0x1ab0d20 | Name: _ZThn128_N3RBX20SkateboardController9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::SkateboardController::onStepped(
        RBX::SkateboardController *this,
        const RBX::Stepped *event)
{
  RBX::SkateboardController::onStepped((RBX::SkateboardController *)((char *)this - 128), event);
}


// Address: 0x1ab0d30 | Name: _ZN3RBX20SkateboardController21setSkateboardPlatformEPNS_18SkateboardPlatformE
void __fastcall RBX::SkateboardController::setSkateboardPlatform(
        RBX::SkateboardController *this,
        RBX::SkateboardPlatform *value)
{
  boost::shared_ptr<RBX::SkateboardPlatform> v3; // rax
  volatile signed __int32 *v4; // rbx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::SkateboardPlatform>::element_type *v6; // [rsp+8h] [rbp-20h]
  boost::detail::sp_counted_base *v7; // [rsp+10h] [rbp-18h]

  v3 = RBX::shared_from<RBX::SkateboardPlatform>(value);
  this->skateboardPlatform.px = v6;
  v4 = (volatile signed __int32 *)v7;
  pi = this->skateboardPlatform.pn.pi_;
  if ( v7 != pi )
  {
    if ( v7 )
    {
      _InterlockedAdd(&v7->weak_count_, 1u);
      pi = this->skateboardPlatform.pn.pi_;
    }
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::SkateboardPlatform *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        value,
        v3.pn.pi_);
    this->skateboardPlatform.pn.pi_ = v7;
    v4 = (volatile signed __int32 *)v7;
  }
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::SkateboardPlatform *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      value,
      v3.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1ab0dd0 | Name: _Z22Class_getDescriptorPtrPN3RBX20SkateboardControllerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SkateboardController *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A76A80;
  if ( !qword_2A76A80 )
  {
    if ( !(_BYTE)byte_2A76DC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A76DC8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A76A88,
          DescriptorPtr,
          "SkateboardController",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A76DC0._vptr$ICreator = (int (**)(void))&off_293F838;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A76A90, &stru_2A76DC0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SkateboardController,true>::~ClassRegistrar,
          &unk_2A76A88,
          &dso_handle);
        __cxa_guard_release(&byte_2A76DC8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A76A88;
    qword_2A76A80 = (RBX::Reflection::ClassDescriptor *)&unk_2A76A88;
  }
  return result;
}


// Address: 0x1ab0f30 | Name: _Z16Class_getNamePtrPN3RBX20SkateboardControllerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SkateboardController *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A76DD0;
  if ( !qword_2A76DD0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A76DD0 = (RBX::SkateboardController *)result;
  }
  return result;
}


// Address: 0x1ab1af0 | Name: _GLOBAL__sub_I_SkateboardController.cpp
void __cdecl GLOBAL__sub_I_SkateboardController_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-58h]
  unsigned __int64 v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+30h] [rbp-28h]

  qword_2A769B8 = (__int64)boost::system::generic_category();
  qword_2A769C0 = (__int64)boost::system::generic_category();
  qword_2A769C8 = (__int64)boost::system::system_category();
  LOBYTE(v3) = 0;
  LODWORD(v4) = 21;
  *(_QWORD *)&flags.flags = v4;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v3;
  RBX::Reflection::PropDescriptor<RBX::SkateboardController,float>::PropDescriptor<float (RBX::SkateboardController::*)(void)const,long>(
    &stru_2A769D0,
    "Throttle",
    "Axes",
    (int (**)(void))RBX::SkateboardController::getThrottle,
    0,
    RBX::Security::Permissions::None,
    flags,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A769D0,
    &dso_handle);
  LOBYTE(v3) = 0;
  LODWORD(v4) = 21;
  *(_QWORD *)&flagsa.flags = v4;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v3;
  RBX::Reflection::PropDescriptor<RBX::SkateboardController,float>::PropDescriptor<float (RBX::SkateboardController::*)(void)const,long>(
    &stru_2A76A28,
    "Steer",
    "Axes",
    (int (**)(void))RBX::SkateboardController::getSteer,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A76A28,
    &dso_handle);
  LOBYTE(v3) = 0;
  RBX::Reflection::EventDesc<RBX::SkateboardController,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::SkateboardController::*>::EventDesc(
    (RBX::SkateboardController *)&unk_2864E60,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[12].bitLength,
    "AxisChanged",
    (RBX::map_parameter_pack<const char *,std::string >)&stru_41D04A,
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)v3);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864E60, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


