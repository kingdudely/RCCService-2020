// Address: 0x1d11540 | Name: _ZN3RBX15KeyboardServiceC2Ev
void __fastcall RBX::KeyboardService::KeyboardService(RBX::KeyboardService *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_29972B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2997140;
  boost::mutex::mutex((boost::mutex *)((char *)this + 136));
  boost::mutex::mutex((boost::mutex *)((char *)this + 176));
  *((_QWORD *)this + 39) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_BYTE *)this + 288) = 0;
  *(_OWORD *)((char *)this + 292) = 0;
}


// Address: 0x1d11600 | Name: _ZN3RBX15KeyboardServiceD2Ev
void __fastcall RBX::KeyboardService::~KeyboardService(RBX::KeyboardService *this)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r12
  void *v7; // rdi

  *(_QWORD *)this = &off_2997140;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  v2 = *((_QWORD *)this + 30);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 248, (char *)this + 248, 2);
    }
    *((_QWORD *)this + 30) = 0;
  }
  v4 = *((_QWORD *)this + 27);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 27);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 16);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v5 -= 24;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 27);
    }
    *((_QWORD *)this + 28) = v4;
    operator delete(v7);
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 176)) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 136)) == 4 )
    ;
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1d11730 | Name: _ZN3RBX15KeyboardServiceD0Ev
void __fastcall RBX::KeyboardService::~KeyboardService(RBX::KeyboardService *this)
{
  RBX::KeyboardService::~KeyboardService(this);
  operator delete(this);
}


// Address: 0x1d11750 | Name: _ZN3RBX15KeyboardService24IsUsingNewKeyboardEventsEv
bool __cdecl RBX::KeyboardService::IsUsingNewKeyboardEvents()
{
  return 1;
}


// Address: 0x1d11760 | Name: _ZN3RBX15KeyboardService10getNavKeysERNS_7NavKeysEb
void __fastcall RBX::KeyboardService::getNavKeys(
        RBX::KeyboardService *this,
        RBX::NavKeys *navKeys,
        bool shouldSuppressNavKeys)
{
  bool isKeyDown; // cl
  char v4; // al

  if ( !shouldSuppressNavKeys )
  {
    navKeys->forward_arrow = RBX::KeyboardService::isKeyDown(
                               this,
                               (const std::string *)&xmmword_2A50F20,
                               RBX::KeyCode::SDLK_UP);
    navKeys->backward_arrow = RBX::KeyboardService::isKeyDown(
                                this,
                                (const std::string *)&xmmword_2A50F20,
                                RBX::KeyCode::SDLK_DOWN);
    navKeys->left_arrow = RBX::KeyboardService::isKeyDown(
                            this,
                            (const std::string *)&xmmword_2A50F20,
                            RBX::KeyCode::SDLK_LEFT);
    navKeys->right_arrow = RBX::KeyboardService::isKeyDown(
                             this,
                             (const std::string *)&xmmword_2A50F20,
                             RBX::KeyCode::SDLK_RIGHT);
    navKeys->strafe_right_e = RBX::KeyboardService::isKeyDown(
                                this,
                                (const std::string *)&xmmword_2A50F20,
                                RBX::KeyCode::SDLK_e);
    navKeys->strafe_left_q = RBX::KeyboardService::isKeyDown(
                               this,
                               (const std::string *)&xmmword_2A50F20,
                               RBX::KeyCode::SDLK_q);
    navKeys->strafe_right_e = RBX::KeyboardService::isKeyDown(
                                this,
                                (const std::string *)&xmmword_2A50F20,
                                RBX::KeyCode::SDLK_e);
    navKeys->strafe_left_q = RBX::KeyboardService::isKeyDown(
                               this,
                               (const std::string *)&xmmword_2A50F20,
                               RBX::KeyCode::SDLK_q);
    navKeys->forward_asdw = RBX::KeyboardService::isKeyDown(
                              this,
                              (const std::string *)&xmmword_2A50F20,
                              RBX::KeyCode::SDLK_w);
    navKeys->backward_asdw = RBX::KeyboardService::isKeyDown(
                               this,
                               (const std::string *)&xmmword_2A50F20,
                               RBX::KeyCode::SDLK_s);
    navKeys->left_asdw = RBX::KeyboardService::isKeyDown(
                           this,
                           (const std::string *)&xmmword_2A50F20,
                           RBX::KeyCode::SDLK_a);
    navKeys->right_asdw = RBX::KeyboardService::isKeyDown(
                            this,
                            (const std::string *)&xmmword_2A50F20,
                            RBX::KeyCode::SDLK_d);
    navKeys->space = RBX::KeyboardService::isKeyDown(
                       this,
                       (const std::string *)&xmmword_2A50F20,
                       RBX::KeyCode::SDLK_SPACE);
    navKeys->backspace = RBX::KeyboardService::isKeyDown(
                           this,
                           (const std::string *)&xmmword_2A50F20,
                           RBX::KeyCode::SDLK_BACKSPACE);
    isKeyDown = RBX::KeyboardService::isKeyDown(this, (const std::string *)&xmmword_2A50F20, RBX::KeyCode::SDLK_LSHIFT);
    v4 = 1;
    if ( !isKeyDown )
      v4 = RBX::KeyboardService::isKeyDown(this, (const std::string *)&xmmword_2A50F20, RBX::KeyCode::SDLK_RSHIFT);
    navKeys->shift = v4;
  }
}


// Address: 0x1d118d0 | Name: _ZN3RBX15KeyboardService21isKeyDownInMainWindowENS_7KeyCodeE
bool __fastcall RBX::KeyboardService::isKeyDownInMainWindow(RBX::KeyboardService *this, RBX::KeyCode keyCode)
{
  return RBX::KeyboardService::isKeyDown(this, (const std::string *)&xmmword_2A50F20, keyCode);
}


// Address: 0x1d118e0 | Name: _ZN3RBX15KeyboardService40processMainWindowTextboxFinishedInternalEv
void __fastcall RBX::KeyboardService::processMainWindowTextboxFinishedInternal(RBX::KeyboardService *this)
{
  double v1; // xmm1_8
  __m128 v2; // xmm2
  char *v3; // r15
  char *v4; // r12
  RBX::KeyboardService *v5; // rax
  RBX::KeyboardService *v6; // rbp
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *v9; // rbx
  _BYTE *v10; // rsi
  const char *v11; // rsi
  char v12; // al
  boost::detail::sp_counted_base *pi; // r13
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  boost::shared_ptr<RBX::InputObject> v16; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::InputObject> v17; // [rsp+10h] [rbp-68h] BYREF
  RBX::KeyCode v18; // [rsp+2Ch] [rbp-4Ch] BYREF
  RBX::InputObject::UserInputState v19; // [rsp+30h] [rbp-48h] BYREF
  RBX::InputObject::UserInputType v20; // [rsp+34h] [rbp-44h] BYREF
  rbx::signal<void (const char *,bool,const boost::shared_ptr<RBX::InputObject> &)> *px; // [rsp+38h] [rbp-40h]
  RBX::DataModel *args; // [rsp+40h] [rbp-38h] BYREF

  v16.px = (char *)this + 136;
  LOBYTE(v16.pn.pi_) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v16);
  v3 = (char *)*((_QWORD *)this + 27);
  v4 = (char *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 14) = 0;
  if ( LOBYTE(v16.pn.pi_) )
    boost::mutex::unlock((boost::mutex *)v16.px);
  if ( v4 != v3 )
  {
    v5 = (RBX::KeyboardService *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::KeyboardService *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = this;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (rbx::signal<void (const char *,bool,const boost::shared_ptr<RBX::InputObject> &)> *)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v6)->px;
      if ( px )
      {
        if ( v3 != v4 )
        {
          px += 46;
          v9 = v3;
          do
          {
            v20 = RBX::InputObject::UserInputType::TYPE_KEYBOARD;
            v19 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
            _mm_storel_ps((double *)&v17, (__m128)0LL);
            LODWORD(v17.pn.pi_) = 0;
            v18 = RBX::KeyCode::SDLK_RETURN;
            args = RBX::DataModel::get((RBX::Instance *)this);
            RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
              &v16,
              &v20,
              &v19,
              (G3D::Vector3 *)&v17,
              &v18,
              &args,
              0.0,
              v1,
              v2);
            v10 = *(_BYTE **)v9;
            if ( (**(_BYTE **)v9 & 1) != 0 )
              v11 = (const char *)*((_QWORD *)v10 + 2);
            else
              v11 = v10 + 1;
            v12 = v9[16];
            if ( v12 )
            {
              v17 = v16;
              if ( v16.pn.pi_ )
                _InterlockedAdd(&v16.pn.pi_->use_count_, 1u);
            }
            else
            {
              v17 = 0;
            }
            rbx::signal<void ()(char const*,bool,boost::shared_ptr<RBX::InputObject> const&)>::operator()(
              px,
              v11,
              v12,
              &v17);
            pi = v17.pn.pi_;
            if ( v17.pn.pi_ )
            {
              if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            v14 = (volatile signed __int32 *)v16.pn.pi_;
            if ( v16.pn.pi_ )
            {
              if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                if ( !_InterlockedSub(v14 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
              }
            }
            v9 += 24;
          }
          while ( v9 != v4 );
        }
      }
    }
  }
  if ( v3 )
  {
    for ( ; v3 != v4; v4 -= 24 )
    {
      v15 = (volatile signed __int32 *)*((_QWORD *)v4 - 2);
      if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    operator delete(v3);
  }
}


// Address: 0x1d11c50 | Name: _ZN3RBX15KeyboardService33mainWindowTextboxDidFinishEditingEPKcb
void __fastcall RBX::KeyboardService::mainWindowTextboxDidFinishEditing(
        RBX::KeyboardService *this,
        const char *text,
        bool shouldReturn)
{
  _QWORD *v4; // r13
  size_t v5; // rax
  size_t v6; // rbx
  void *v7; // rbp
  size_t v8; // r14
  boost::shared_ptr<std::string >::element_type *px; // rax
  unsigned __int64 v10; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  void *v14; // rax
  bool v15; // [rsp+Ch] [rbp-6Ch]
  boost::unique_lock<boost::mutex> v16; // [rsp+10h] [rbp-68h] BYREF
  std::pair<boost::shared_ptr<std::string >,bool> __x; // [rsp+20h] [rbp-58h] BYREF
  boost::shared_ptr<std::string > v18; // [rsp+38h] [rbp-40h] BYREF

  v4 = operator new(0x18u);
  *(_OWORD *)v4 = 0;
  v4[2] = 0;
  v5 = strlen(text);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v4);
    sub_D9C950(v14);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v15 = shouldReturn;
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = operator new(v8);
    v4[2] = v7;
    *v4 = v8 | 1;
    v4[1] = v6;
    shouldReturn = v15;
    goto LABEL_6;
  }
  *(_BYTE *)v4 = 2 * v5;
  v7 = (char *)v4 + 1;
  if ( v5 )
LABEL_6:
    memcpy(v7, text, v6);
  *((_BYTE *)v7 + v6) = 0;
  boost::shared_ptr<std::string>::shared_ptr<std::string>(&v18, (std::string *)v4);
  v16.m = (boost::mutex *)((char *)this + 136);
  v16.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v16);
  px = v18.px;
  __x.first = v18;
  if ( v18.pn.pi_ )
    _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
  __x.second = shouldReturn;
  v10 = *((_QWORD *)this + 28);
  if ( v10 >= *((_QWORD *)this + 29) )
  {
    std::vector<std::pair<boost::shared_ptr<std::string>,bool>>::__push_back_slow_path<std::pair<boost::shared_ptr<std::string>,bool>>(
      (RBX::KeyboardService *)((char *)this + 216),
      &__x);
  }
  else
  {
    *(_QWORD *)v10 = px;
    *(_QWORD *)(v10 + 8) = 0;
    pi = __x.first.pn.pi_;
    __x.first.pn.pi_ = 0;
    *(_QWORD *)(v10 + 8) = pi;
    __x.first.px = 0;
    *(_BYTE *)(v10 + 16) = shouldReturn;
    *((_QWORD *)this + 28) = v10 + 24;
  }
  v12 = __x.first.pn.pi_;
  if ( __x.first.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.first.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  if ( v16.is_locked )
    boost::mutex::unlock(v16.m);
  v13 = v18.pn.pi_;
  if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x1d11ee0 | Name: _ZN3RBX15KeyboardService27setFocusedMainWindowTextBoxEN5boost10shared_ptrINS_7TextBoxEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::KeyboardService::setFocusedMainWindowTextBox(
        RBX::KeyboardService *this,
        boost::shared_ptr<RBX::TextBox> target,
        __int64 a3)
{
  boost::detail::sp_counted_base *v3; // rbx
  boost::shared_ptr<RBX::TextBox> *p_targeta; // rdx
  boost::shared_ptr<RBX::TextBox> targeta; // [rsp+8h] [rbp-20h] BYREF

  targeta.px = *(boost::shared_ptr<RBX::TextBox>::element_type **)target.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)target.px + 1);
  targeta.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  p_targeta = &targeta;
  RBX::KeyboardService::setFocusedTextBox(
    this,
    (const std::string *)&xmmword_2A50F20,
    *(boost::shared_ptr<RBX::TextBox> *)(&a3 - 1));
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x1d11f80 | Name: _ZN3RBX15KeyboardService17setFocusedTextBoxERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_7TextBoxEEE
void __fastcall RBX::KeyboardService::setFocusedTextBox(
        RBX::KeyboardService *this,
        const std::string *windowId,
        boost::shared_ptr<RBX::TextBox> target)
{
  boost::shared_ptr<RBX::Instance>::element_type **px; // r14
  RBX::KeyboardService *v6; // rax
  RBX::KeyboardService *v7; // rbx
  __int64 v8; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // r12
  boost::shared_ptr<RBX::Instance>::element_type *v12; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v16; // rcx
  boost::detail::sp_counted_base *v17; // rax
  volatile signed __int32 *v18; // rbx
  char *v19; // r13
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rbx
  size_t v22; // rdx
  char *v23; // rsi
  __int64 v24; // rcx
  rbx::signal<void (boost::shared_ptr<RBX::TextBox>)> *v25; // r13
  volatile signed __int32 *v26; // rax
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v28; // [rsp+0h] [rbp-78h] BYREF
  volatile signed __int32 *v29; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::Instance>::element_type *v30; // [rsp+10h] [rbp-68h] BYREF
  volatile signed __int32 *v31; // [rsp+18h] [rbp-60h]
  boost::shared_ptr<RBX::InputObject> inputThatCausedFocusLoss; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v33[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  if ( !this )
    return;
  px = (boost::shared_ptr<RBX::Instance>::element_type **)target.px;
  v6 = (RBX::KeyboardService *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (RBX::KeyboardService *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = this;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  v10 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v7)->px;
  if ( !v10 )
    return;
  WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                  (RBX::UserInputService *)v10,
                                  windowId);
  if ( stru_2A8C040.value )
  {
    if ( *px )
    {
      v12 = WindowInputStateForWindowId->currentTextBox.px;
      if ( v12 )
      {
        descriptor = v12->descriptor;
        v14 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14 + 364) )
        {
          inputThatCausedFocusLoss = 0;
          RBX::TextBox::releaseFocus((RBX::TextBox *)v12, 0, &inputThatCausedFocusLoss, 0);
          pi = inputThatCausedFocusLoss.pn.pi_;
          if ( inputThatCausedFocusLoss.pn.pi_ )
          {
            if ( !_InterlockedSub(&inputThatCausedFocusLoss.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
      }
    }
  }
  v16 = *px;
  v17 = (boost::detail::sp_counted_base *)px[1];
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  WindowInputStateForWindowId->currentTextBox.px = v16;
  v18 = (volatile signed __int32 *)WindowInputStateForWindowId->currentTextBox.pn.pi_;
  WindowInputStateForWindowId->currentTextBox.pn.pi_ = v17;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( stru_2AAB450.value )
  {
    v19 = (char *)this + 280;
    std::string::basic_string(v33, windowId);
    v30 = *px;
    v20 = (volatile signed __int32 *)px[1];
    v31 = v20;
    if ( v20 )
      _InterlockedAdd(v20 + 2, 1u);
    rbx::signal<void ()(std::string,boost::shared_ptr<RBX::TextBox>)>::operator()(v19, v33, &v30);
    v21 = v31;
    if ( v31 )
    {
      if ( !_InterlockedSub(v31 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    if ( (v33[0] & 1) != 0 )
      operator delete(ptr);
    return;
  }
  v22 = (unsigned __int64)*(unsigned __int8 *)windowId >> 1;
  if ( (*(_BYTE *)windowId & 1) != 0 )
    v22 = *((_QWORD *)windowId + 1);
  if ( (xmmword_2A50F20 & 1) != 0 )
  {
    if ( v22 != *((_QWORD *)&xmmword_2A50F20 + 1) )
      return;
  }
  else if ( v22 != (unsigned __int64)(unsigned __int8)xmmword_2A50F20 >> 1 )
  {
    return;
  }
  if ( (xmmword_2A50F20 & 1) != 0 )
    v23 = (char *)qword_2A50F30;
  else
    v23 = (char *)&xmmword_2A50F20 + 1;
  if ( (*(_BYTE *)windowId & 1) != 0 )
  {
    if ( v22 && memcmp(*((const void **)windowId + 2), v23, v22) )
      return;
    goto LABEL_48;
  }
  if ( !v22 )
  {
LABEL_48:
    v25 = (rbx::signal<void (boost::shared_ptr<RBX::TextBox>)> *)((char *)this + 272);
    v28 = *px;
    v26 = (volatile signed __int32 *)px[1];
    v29 = v26;
    if ( v26 )
      _InterlockedAdd(v26 + 2, 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::TextBox>)>::operator()(
      v25,
      (boost::shared_ptr<RBX::TextBox>)__PAIR128__(v22, &v28));
    v27 = v29;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    return;
  }
  v24 = 0;
  while ( 1 )
  {
    v22 = *((unsigned __int8 *)windowId + v24 + 1);
    if ( (_BYTE)v22 != v23[v24] )
      break;
    if ( (unsigned __int64)*(unsigned __int8 *)windowId >> 1 == ++v24 )
      goto LABEL_48;
  }
}


// Address: 0x1d12350 | Name: _ZN3RBX15KeyboardService27getFocusedMainWindowTextBoxEv
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::KeyboardService::getFocusedMainWindowTextBox(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        RBX::KeyboardService **this)
{
  RBX::KeyboardService *v3; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  boost::detail::sp_counted_base *pi; // rax

  if ( !this )
    goto LABEL_9;
  v3 = (RBX::KeyboardService *)this;
  for ( i = *(this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v3 = i;
  v5 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px) != 0 )
  {
    WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                    (RBX::UserInputService *)px,
                                    (const std::string *)&xmmword_2A50F20);
    *a1 = WindowInputStateForWindowId->currentTextBox.px;
    pi = WindowInputStateForWindowId->currentTextBox.pn.pi_;
    a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
  }
  else
  {
LABEL_9:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d123f0 | Name: _ZN3RBX15KeyboardService17getFocusedTextBoxERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::shared_ptr<RBX::Instance>::element_type **__fastcall RBX::KeyboardService::getFocusedTextBox(
        boost::shared_ptr<RBX::Instance>::element_type **a1,
        RBX::KeyboardService **this,
        const std::string *windowId)
{
  RBX::KeyboardService *v5; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  boost::detail::sp_counted_base *pi; // rax

  if ( !this )
    goto LABEL_9;
  v5 = (RBX::KeyboardService *)this;
  for ( i = *(this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v5 = i;
  v7 = *((_QWORD *)v5 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v5)->px) != 0 )
  {
    WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                    (RBX::UserInputService *)px,
                                    windowId);
    *a1 = WindowInputStateForWindowId->currentTextBox.px;
    pi = WindowInputStateForWindowId->currentTextBox.pn.pi_;
    a1[1] = (boost::shared_ptr<RBX::Instance>::element_type *)pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
  }
  else
  {
LABEL_9:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1d124a0 | Name: _ZN3RBX15KeyboardService28dep_mainWindowTextboxFocusedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::KeyboardService::dep_mainWindowTextboxFocused(
        RBX::KeyboardService **this,
        boost::shared_ptr<RBX::Instance> textBox)
{
  RBX::KeyboardService *v2; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  int (**v8)(void); // rdx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v9; // rcx
  volatile signed __int32 *pi; // rbx

  if ( this )
  {
    v2 = (RBX::KeyboardService *)this;
    for ( i = *(this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
      if ( px )
      {
        WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                        (RBX::UserInputService *)px,
                                        (const std::string *)&xmmword_2A50F20);
        v8 = textBox.px->_vptr$EventSource;
        v9 = textBox.px->weak_this_.px;
        if ( v9 )
          _InterlockedAdd(
            (volatile signed __int32 *)&v9->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u);
        WindowInputStateForWindowId->currentTextBox.px = (boost::shared_ptr<RBX::Instance>::element_type *)v8;
        pi = (volatile signed __int32 *)WindowInputStateForWindowId->currentTextBox.pn.pi_;
        WindowInputStateForWindowId->currentTextBox.pn.pi_ = (boost::detail::sp_counted_base *)v9;
        if ( pi && !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
    }
  }
}


// Address: 0x1d12570 | Name: _ZN3RBX15KeyboardService34dep_mainWindowTextboxFocusReleasedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::KeyboardService::dep_mainWindowTextboxFocusReleased(
        RBX::KeyboardService **this,
        boost::shared_ptr<RBX::Instance> textBox)
{
  RBX::KeyboardService *v2; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  volatile signed __int32 *pi; // rbx

  if ( this )
  {
    v2 = (RBX::KeyboardService *)this;
    for ( i = *(this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
      if ( px )
      {
        WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                        (RBX::UserInputService *)px,
                                        (const std::string *)&xmmword_2A50F20);
        pi = (volatile signed __int32 *)WindowInputStateForWindowId->currentTextBox.pn.pi_;
        WindowInputStateForWindowId->currentTextBox = 0;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
          }
        }
      }
    }
  }
}


// Address: 0x1d12650 | Name: _ZN3RBX15KeyboardService12setPasteTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::KeyboardService::setPasteText(RBX::KeyboardService *this, const std::string *text)
{
  ;
}


// Address: 0x1d12680 | Name: _ZN3RBX15KeyboardService9isKeyDownERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_7KeyCodeE
bool __fastcall RBX::KeyboardService::isKeyDown(
        RBX::KeyboardService *this,
        const std::string *windowId,
        RBX::KeyCode keyCode)
{
  RBX::KeyboardService *v4; // rbp
  RBX::KeyboardService *i; // rax
  __int64 v6; // r12
  bool v7; // bl
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *p_next; // rax
  __int64 *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax

  if ( !this )
    return 0;
  v4 = this;
  for ( i = (RBX::KeyboardService *)*((_QWORD *)this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v4 = i;
  v6 = *((_QWORD *)v4 + 3);
  v7 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
    if ( !px )
      return 0;
    WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                    (RBX::UserInputService *)px,
                                    windowId);
    if ( !WindowInputStateForWindowId->newKeyState.table_.size_ )
      return 0;
    v11 = 2147483649u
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
    v12 = WindowInputStateForWindowId->newKeyState.table_.bucket_count_ - 1;
    p_next = &WindowInputStateForWindowId->newKeyState.table_.buckets_[v11 & v12].next_->next_;
    if ( !p_next )
      return 0;
    v14 = (__int64 *)*p_next;
    if ( !v14 )
      return 0;
    do
    {
      v15 = v14[1];
      if ( v15 == v11 )
      {
        if ( *((_DWORD *)v14 + 4) == keyCode )
        {
          v16 = v14[3];
          if ( v16 )
            return *(_DWORD *)(v16 + 136) == 0;
          return 0;
        }
      }
      else if ( (v12 & v15) != (v11 & v12) )
      {
        return 0;
      }
      v14 = (__int64 *)*v14;
      v7 = 0;
    }
    while ( v14 );
  }
  return v7;
}


// Address: 0x1d127f0 | Name: _ZN3RBX15KeyboardService24isCapsLockedInMainWindowEv
bool __fastcall RBX::KeyboardService::isCapsLockedInMainWindow(RBX::KeyboardService *this)
{
  RBX::KeyboardService *v1; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v3; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (RBX::KeyboardService *)*((_QWORD *)this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v1)->px;
    if ( px )
      return RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
               (RBX::UserInputService *)px,
               (const std::string *)&xmmword_2A50F20)->capsLocked;
    return 0;
  }
  return v4;
}


// Address: 0x1d12880 | Name: _ZN3RBX15KeyboardService12isCapsLockedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::KeyboardService::isCapsLocked(RBX::KeyboardService *this, const std::string *windowId)
{
  RBX::KeyboardService *v2; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v4; // r12
  bool v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( !this )
    return 0;
  v2 = this;
  for ( i = (RBX::KeyboardService *)*((_QWORD *)this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
    if ( px )
      return RBX::UserInputService::getOrMakeWindowInputStateForWindowId((RBX::UserInputService *)px, windowId)->capsLocked;
    return 0;
  }
  return v5;
}


// Address: 0x1d12910 | Name: _ZN3RBX15KeyboardService25resetKeyStateInMainWindowEv
void __fastcall RBX::KeyboardService::resetKeyStateInMainWindow(RBX::KeyboardService *this)
{
  RBX::KeyboardService::resetKeyState(this, (const std::string *)&xmmword_2A50F20);
}


// Address: 0x1d12920 | Name: _ZN3RBX15KeyboardService13resetKeyStateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::KeyboardService::resetKeyState(RBX::KeyboardService *this, const std::string *windowId)
{
  RBX::KeyboardService *v2; // rbx
  RBX::KeyboardService *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v6; // rax
  RBX::UserInputService *v7; // r14
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // r15
  __m128i v9; // xmm1
  double v10; // xmm0_8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  size_t v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbx
  RBX::InputObject *next; // rdi
  size_t bucket_count; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::bucket_pointer buckets; // r13
  boost::unordered::detail::ptr_bucket *v20; // rbx
  volatile signed __int32 *v21; // r14
  size_t v22; // rdx
  float mlf; // [rsp+Ch] [rbp-5Ch]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > v24; // [rsp+10h] [rbp-58h] BYREF

  if ( this )
  {
    v2 = this;
    for ( i = (RBX::KeyboardService *)*((_QWORD *)this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2);
      v7 = *v6;
      if ( *v6 )
      {
        WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(*v6, windowId);
        v24.current_ = 0;
        v9 = (__m128i)_mm_sub_pd(
                        (__m128d)_mm_unpacklo_ps(
                                   (__m128)WindowInputStateForWindowId->newKeyState.table_.size_,
                                   (__m128)xmmword_3E4930),
                        *(__m128d *)(&errorFunction.functor.data + 8));
        mlf = WindowInputStateForWindowId->newKeyState.table_.mlf_;
        v10 = floor((*(double *)_mm_shuffle_epi32(v9, 78).m128i_i64 + *(double *)v9.m128i_i64) / mlf) + 1.0;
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
        v24.bucket_count_ = v13;
        v24.size_ = 0;
        v24.mlf_ = mlf;
        *(_OWORD *)&v24.max_load_ = 0;
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::init(
          &v24,
          &WindowInputStateForWindowId->newKeyState.table_);
        if ( v24.size_ )
        {
          for ( j = v24.buckets_[v24.bucket_count_].next_; j; j = j->next_ )
          {
            next = (RBX::InputObject *)j[3].next_;
            if ( *((_DWORD *)next + 34) <= 1u )
            {
              RBX::InputObject::setInputState(next, RBX::InputObject::UserInputState::INPUT_STATE_END, 1);
              RBX::UserInputService::fireInputEventNoDMLock(v7, (const boost::shared_ptr<RBX::InputObject> *)&j[3], 0);
            }
          }
        }
        if ( WindowInputStateForWindowId->newKeyState.table_.size_ )
        {
          bucket_count = WindowInputStateForWindowId->newKeyState.table_.bucket_count_;
          buckets = WindowInputStateForWindowId->newKeyState.table_.buckets_;
          v20 = buckets[bucket_count].next_;
          do
          {
            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v20->next_;
            v21 = (volatile signed __int32 *)v20[4].next_;
            if ( v21 )
            {
              if ( !_InterlockedSub(v21 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                if ( !_InterlockedSub(v21 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              }
            }
            operator delete(v20);
            --WindowInputStateForWindowId->newKeyState.table_.size_;
            v20 = buckets[bucket_count].next_;
          }
          while ( v20 );
          v22 = WindowInputStateForWindowId->newKeyState.table_.bucket_count_;
          if ( v22 )
            memset(WindowInputStateForWindowId->newKeyState.table_.buckets_, 0, 8 * v22);
        }
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table(&v24);
      }
    }
  }
}


// Address: 0x1d12be0 | Name: _ZN3RBX15KeyboardService26getMainWindowKeyboardStateEv
_OWORD *__fastcall RBX::KeyboardService::getMainWindowKeyboardState(_OWORD *a1, RBX::KeyboardService **this)
{
  RBX::KeyboardService *v2; // rbx
  boost::detail::sp_if_not_array<std::vector<RBX::Reflection::Variant> >::type v4; // rax
  RBX::KeyboardService *i; // rax
  __int64 v6; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  _QWORD *p_next; // r13
  volatile signed __int32 *v10; // r15
  unsigned __int64 v11; // r12
  const rbx::implementation::type_holder *holder; // rax
  __int64 v13; // rbx
  std::vector<RBX::Reflection::Variant> *v15[2]; // [rsp+0h] [rbp-C8h]
  __m128i v16; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp-38h]

  v2 = (RBX::KeyboardService *)this;
  v18 = __readfsqword(0x28u);
  v4 = boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  if ( !this )
    goto LABEL_34;
  for ( i = *(this + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
    v2 = i;
  v6 = *((_QWORD *)v2 + 3);
  v4.px = Class_getDescriptorPtr(0);
  v4.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v4.px + 363);
  if ( (unsigned int)*(unsigned __int16 *)(v6 + 726) - LODWORD(v4.pn.pi_) <= *((unsigned __int16 *)v4.px + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px) != 0 )
  {
    WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(
                                    (RBX::UserInputService *)px,
                                    (const std::string *)&xmmword_2A50F20);
    if ( WindowInputStateForWindowId->newKeyState.table_.size_ )
    {
      p_next = &WindowInputStateForWindowId->newKeyState.table_.buckets_[WindowInputStateForWindowId->newKeyState.table_.bucket_count_].next_->next_;
      if ( p_next )
      {
        v16 = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
        do
        {
          v13 = p_next[3];
          if ( !*(_DWORD *)(v13 + 136) )
          {
            v10 = (volatile signed __int32 *)p_next[4];
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
            __x.value.holder = 0;
            *(_QWORD *)__x.value.data = v13;
            *(_QWORD *)&__x.value.data[8] = v10;
            if ( v10 )
              _InterlockedAdd(v10 + 2, 1u);
            if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
            {
              *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128(&v16);
              qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
              __cxa_guard_release(&byte_29FB3C8);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
            v11 = *((_QWORD *)v15[0] + 1);
            if ( v11 >= *((_QWORD *)v15[0] + 2) )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v15[0], &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)v11 = __x._type;
              *(_QWORD *)(v11 + 8) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, (char *)(v11 + 16));
                holder = __x.value.holder;
              }
              else
              {
                holder = 0;
              }
              *(_QWORD *)(v11 + 8) = holder;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              *((_QWORD *)v15[0] + 1) += 112LL;
            }
            if ( v10 )
            {
              if ( !_InterlockedSub(v10 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                if ( !_InterlockedSub(v10 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
              }
            }
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
    *a1 = *(_OWORD *)v15;
  }
  else
  {
LABEL_34:
    *a1 = 0;
    if ( v15[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v15[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(std::vector<RBX::Reflection::Variant> *, RBX::KeyboardService **, boost::detail::sp_counted_base *))(*(_QWORD *)v15[1] + 16LL))(
          v15[1],
          this,
          v4.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)v15[1] + 3, 1u) )
          (*(void (__fastcall **)())(*(_QWORD *)v15[1] + 24LL))();
      }
    }
  }
  return a1;
}


// Address: 0x1d13030 | Name: _ZN3RBX15KeyboardService27sendScreenInputKeyboardSizeEbRKNS0_23ScreenInputKeyboardSizeEd
void __fastcall RBX::KeyboardService::sendScreenInputKeyboardSize(
        RBX::KeyboardService **this,
        bool keyboardVisible,
        const RBX::KeyboardService::ScreenInputKeyboardSize *_keyboardSize,
        double keyboardAnimationDuration)
{
  RBX::KeyboardService *v5; // rbx
  float y; // ecx
  float *v7; // rax
  __m128i v8; // xmm1
  RBX::KeyboardService *v9; // rax
  RBX::KeyboardService *v10; // rbp
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rdi
  float width; // xmm0_4
  float height; // ecx
  float *v16; // rax
  __m128i v17; // xmm1
  RBX::KeyboardService *v18; // rax
  RBX::KeyboardService *v19; // rbp
  __int64 v20; // r15
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Instance *v22; // rdi
  RBX::KeyboardService *i; // rax
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Instance *v26; // rdi

  v5 = (RBX::KeyboardService *)this;
  *((double *)this + 39) = keyboardAnimationDuration;
  if ( _keyboardSize->x == *((float *)this + 73) )
  {
    v8 = _mm_cvtsi32_si128(LODWORD(_keyboardSize->y));
    if ( *(float *)v8.m128i_i32 == *((float *)this + 74) )
      goto LABEL_13;
    v7 = (float *)(this + 37);
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v8));
  }
  else
  {
    y = _keyboardSize->y;
    v7 = (float *)(this + 37);
  }
  *((_DWORD *)this + 73) = LODWORD(_keyboardSize->x);
  *v7 = y;
  v9 = *(this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::KeyboardService *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = (RBX::KeyboardService *)this;
  }
  v11 = *((_QWORD *)v10 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v10 )
  {
    if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v10)->px;
      if ( px )
        RBX::Instance::raisePropertyChanged(px, &stru_2A8D5B8);
    }
  }
LABEL_13:
  width = _keyboardSize->width;
  if ( width == *((float *)v5 + 75) )
  {
    v17 = _mm_cvtsi32_si128(LODWORD(_keyboardSize->height));
    if ( *(float *)v17.m128i_i32 == *((float *)v5 + 76) )
      goto LABEL_25;
    v16 = (float *)((char *)v5 + 304);
    height = COERCE_FLOAT(_mm_cvtsi128_si32(v17));
  }
  else
  {
    height = _keyboardSize->height;
    v16 = (float *)((char *)v5 + 304);
  }
  *((float *)v5 + 75) = width;
  *v16 = height;
  v18 = (RBX::KeyboardService *)*((_QWORD *)v5 + 11);
  if ( v18 )
  {
    do
    {
      v19 = v18;
      v18 = (RBX::KeyboardService *)*((_QWORD *)v18 + 11);
    }
    while ( v18 );
  }
  else
  {
    v19 = v5;
  }
  v20 = *((_QWORD *)v19 + 3);
  v21 = Class_getDescriptorPtr(0);
  if ( v19 )
  {
    if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) <= *((unsigned __int16 *)v21
                                                                                              + 364) )
    {
      v22 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v19)->px;
      if ( v22 )
        RBX::Instance::raisePropertyChanged(v22, &stru_2A8D560);
    }
  }
LABEL_25:
  if ( *((_BYTE *)v5 + 288) != keyboardVisible )
  {
    *((_BYTE *)v5 + 288) = keyboardVisible;
    for ( i = (RBX::KeyboardService *)*((_QWORD *)v5 + 11); i; i = (RBX::KeyboardService *)*((_QWORD *)i + 11) )
      v5 = i;
    v24 = *((_QWORD *)v5 + 3);
    v25 = Class_getDescriptorPtr(0);
    if ( v5
      && *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                              + 364) )
    {
      v26 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v5)->px;
      if ( v26 )
        RBX::Instance::raisePropertyChanged(v26, &stru_2A8D610);
    }
  }
}


// Address: 0x1d13240 | Name: _ZNK3RBX15KeyboardService29getScreenInputKeyboardVisibleEv
bool __fastcall RBX::KeyboardService::getScreenInputKeyboardVisible(const RBX::KeyboardService *this)
{
  return *((_BYTE *)this + 288);
}


// Address: 0x1d13250 | Name: _ZNK3RBX15KeyboardService26getScreenInputKeyboardSizeEv
RBX::Vector2 __fastcall RBX::KeyboardService::getScreenInputKeyboardSize(const RBX::KeyboardService *this)
{
  return *(RBX::Vector2 *)((char *)this + 300);
}


// Address: 0x1d13260 | Name: _ZNK3RBX15KeyboardService30getScreenInputKeyboardPositionEv
RBX::Vector2 __fastcall RBX::KeyboardService::getScreenInputKeyboardPosition(const RBX::KeyboardService *this)
{
  return *(RBX::Vector2 *)((char *)this + 292);
}


// Address: 0x1d13270 | Name: _ZNK3RBX15KeyboardService39getScreenInputKeyboardAnimationDurationEv
double __fastcall RBX::KeyboardService::getScreenInputKeyboardAnimationDuration(const RBX::KeyboardService *this)
{
  return *((double *)this + 39);
}


// Address: 0x1d13280 | Name: _ZN3RBX15KeyboardService26getDisplayStringForKeyCodeENS_7KeyCodeE
RBX::KeyboardService *__fastcall RBX::KeyboardService::getDisplayStringForKeyCode(
        RBX::KeyboardService *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rax
  void (__fastcall *v5)(boost::function1<std::string,RBX::KeyCode>::dummy *); // rcx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a2 + 240);
  v5 = boost::function1<std::string,RBX::KeyCode>::dummy::nonnull;
  if ( !v4 )
    v5 = 0;
  if ( v5 )
  {
    if ( !v4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
      v7[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
    }
    (*(void (__fastcall **)(RBX::KeyboardService *, __int64, _QWORD))((v4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      this,
      a2 + 248,
      a3);
  }
  else
  {
    if ( !(_BYTE)byte_2A30518 && __cxa_guard_acquire(&byte_2A30518) )
    {
      RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)qword_2A30460);
      __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, qword_2A30460, &dso_handle);
      __cxa_guard_release(&byte_2A30518);
    }
    RBX::Reflection::EnumDescriptor::_convertToString(this, qword_2A30460, a3);
  }
  return this;
}


// Address: 0x1d13380 | Name: _ZN3RBX15KeyboardService31setKeyCodeDisplayStringCallbackEN5boost8functionIFNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS_7KeyCodeEEEE
void __fastcall RBX::KeyboardService::setKeyCodeDisplayStringCallback(
        RBX::KeyboardService *this,
        const boost::function<std::string (RBX::KeyCode)>::self_type *a2)
{
  boost::function<std::string ()(RBX::KeyCode)>::operator=(
    (boost::function<std::string (RBX::KeyCode)> *)((char *)this + 240),
    a2);
}


// Address: 0x1d13390 | Name: _ZN3RBX15KeyboardService17fireKeyboardEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEjNS_7KeyCodeENS_7ModCodeEbb
void __fastcall RBX::KeyboardService::fireKeyboardEvent(
        RBX::Instance *this,
        const std::string *windowId,
        RBX::SDL_Scancode scanCode,
        unsigned int keyCode,
        unsigned int modCode,
        bool isDown,
        bool isRepeatedKey)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v11; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v14; // rax
  RBX::UserInputService *px; // rbp
  RBX::UserInputService *v16; // rdi
  RBX::UserInputService::WindowInputState *WindowInputStateForWindowId; // rax
  RBX::UserInputService::WindowInputState *v18; // r12
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v22; // rdi
  boost::shared_ptr<RBX::InputObject> v23; // rax
  __int128 v24; // xmm0
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v27; // rax
  size_t v28; // r8
  const void *v29; // r9
  boost::shared_ptr<RBX::InputObject>::element_type *v30; // rdx
  boost::detail::sp_counted_base *v31; // rcx
  volatile signed __int32 *v32; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v33; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v34; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v36; // rbx
  RBX::InputObject *v37; // rbx
  volatile signed __int32 *v38; // rbx
  _BYTE args[21]; // [rsp+Bh] [rbp-7Dh] BYREF
  unsigned int newModCodes; // [rsp+20h] [rbp-68h] BYREF
  RBX::SDL_Scancode newScanCode; // [rsp+24h] [rbp-64h] BYREF
  RBX::KeyCode v42; // [rsp+28h] [rbp-60h] BYREF
  RBX::InputObject::UserInputState v43; // [rsp+2Ch] [rbp-5Ch] BYREF
  RBX::InputObject::UserInputType v44[4]; // [rsp+30h] [rbp-58h] BYREF
  const std::string *v45; // [rsp+48h] [rbp-40h]
  RBX::DataModel *v46; // [rsp+50h] [rbp-38h]

  newScanCode = scanCode;
  *(_DWORD *)&args[1] = keyCode;
  newModCodes = modCode;
  args[0] = isRepeatedKey;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v11 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v11 = this;
    }
    descriptor = v11->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v14 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v11);
      px = (RBX::UserInputService *)v14->px;
      if ( v14->px )
      {
        v16 = (RBX::UserInputService *)v14->px;
        v45 = windowId;
        WindowInputStateForWindowId = RBX::UserInputService::getOrMakeWindowInputStateForWindowId(v16, windowId);
        v18 = WindowInputStateForWindowId;
        if ( keyCode == 301 && isDown )
          WindowInputStateForWindowId->capsLocked ^= 1u;
        *(_OWORD *)&args[5] = 0;
        if ( WindowInputStateForWindowId->newKeyState.table_.size_ )
        {
          v19 = 2147483649u
              * ((21
                * ((265
                  * ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21))
                   ^ ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21)) >> 24)))
                 ^ ((265
                   * ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21))
                    ^ ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265
                   * ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21))
                    ^ ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21)) >> 24)))
                  ^ ((265
                    * ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21))
                     ^ ((~(unsigned __int64)keyCode + ((unsigned __int64)keyCode << 21)) >> 24))) >> 14))) >> 28));
          v20 = v19 & (v18->newKeyState.table_.bucket_count_ - 1);
          next = v18->newKeyState.table_.buckets_[v20].next_;
          if ( next )
          {
            while ( 1 )
            {
              next = next->next_;
              if ( !next )
                break;
              v22 = next[1].next_;
              if ( v22 == (boost::unordered::detail::ptr_bucket::link_pointer)v19 )
              {
                if ( LODWORD(next[2].next_) == keyCode )
                {
                  v33 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                          &v18->newKeyState.table_,
                          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&args[1]);
                  v34 = v33->second.px;
                  pi = v33->second.pn.pi_;
                  if ( pi )
                    _InterlockedAdd(&pi->use_count_, 1u);
                  *(_QWORD *)&args[5] = v34;
                  v36 = *(volatile signed __int32 **)&args[13];
                  *(_QWORD *)&args[13] = pi;
                  if ( v36 )
                  {
                    if ( !_InterlockedSub(v36 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                      if ( !_InterlockedSub(v36 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
                    }
                  }
                  RBX::InputObject::setInputState(
                    *(RBX::InputObject **)&args[5],
                    (RBX::InputObject::UserInputState)(2 * !isDown),
                    1);
                  RBX::InputObject::setRepeatedKey(*(RBX::InputObject **)&args[5], args[0]);
                  RBX::InputObject::setScanCode(*(RBX::InputObject **)&args[5], newScanCode);
                  RBX::InputObject::setKeyCode(*(RBX::InputObject **)&args[5], *(RBX::KeyCode *)&args[1]);
                  RBX::InputObject::setModCodes(*(RBX::InputObject **)&args[5], newModCodes);
                  goto LABEL_39;
                }
              }
              else if ( ((v18->newKeyState.table_.bucket_count_ - 1) & (unsigned __int64)v22) != v20 )
              {
                break;
              }
            }
          }
        }
        v43 = 8;
        v42 = 2 * !isDown;
        v46 = RBX::DataModel::get(this);
        v23 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,RBX::KeyCode &,RBX::ModCode &,unsigned int &,char const(&)[1],bool &,RBX::DataModel *>(
                v44,
                &v43,
                &v42,
                (RBX::ModCode *)&args[1],
                &newModCodes,
                (const char (*)[1])&newScanCode,
                (bool *)&uri_string,
                (RBX::DataModel **)args);
        v24 = *(_OWORD *)v44;
        *(_OWORD *)v44 = 0;
        v25 = *(volatile signed __int32 **)&args[13];
        *(_OWORD *)&args[5] = v24;
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputState *, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
              v25,
              &v43,
              v23.pn.pi_);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v26 = *(volatile signed __int32 **)&v44[2];
        if ( *(_QWORD *)&v44[2] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v44[2] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputState *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
              v26,
              &v43,
              v23.pn.pi_);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                &v18->newKeyState.table_,
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&args[1]);
        v30 = *(boost::shared_ptr<RBX::InputObject>::element_type **)&args[5];
        v31 = *(boost::detail::sp_counted_base **)&args[13];
        if ( *(_QWORD *)&args[13] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&args[13] + 8LL), 1u);
        v27->second.px = v30;
        v32 = (volatile signed __int32 *)v27->second.pn.pi_;
        v27->second.pn.pi_ = v31;
        if ( v32 )
        {
          if ( !_InterlockedSub(v32 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
            if ( !_InterlockedSub(v32 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
          }
        }
LABEL_39:
        v37 = *(RBX::InputObject **)&args[5];
        std::string::operator=((soap *)(*(_QWORD *)&args[5] + 248LL), (int)v45, (int)v30, v31, v28, v29);
        RBX::InputObject::setPosition(v37, v18->mousePosition);
        RBX::UserInputService::fireInputEventNoDMLock(px, (const boost::shared_ptr<RBX::InputObject> *)&args[5], 0);
        v38 = *(volatile signed __int32 **)&args[13];
        if ( *(_QWORD *)&args[13] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&args[13] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
          if ( !_InterlockedSub(v38 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
        }
      }
    }
  }
}


// Address: 0x1d137c0 | Name: _Z22Class_getDescriptorPtrPN3RBX15KeyboardServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::KeyboardService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AAB468;
  if ( !qword_2AAB468 )
  {
    if ( !(_BYTE)byte_2AAB7A8 )
    {
      if ( __cxa_guard_acquire(&byte_2AAB7A8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AAB470,
          v2,
          "KeyboardService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::KeyboardService,false>::~ClassRegistrar,
          &unk_2AAB470,
          &dso_handle);
        __cxa_guard_release(&byte_2AAB7A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAB470;
    qword_2AAB468 = (RBX::Reflection::ClassDescriptor *)&unk_2AAB470;
  }
  return result;
}


// Address: 0x1d138b0 | Name: _Z16Class_getNamePtrPN3RBX15KeyboardServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::KeyboardService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AAB7B0;
  if ( !qword_2AAB7B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAB7B0 = result;
  }
  return result;
}


// Address: 0x1d14470 | Name: _GLOBAL__sub_I_KeyboardService.cpp
void __cdecl GLOBAL__sub_I_KeyboardService_cpp()
{
  qword_2AAB420 = (__int64)boost::system::generic_category();
  qword_2AAB428 = (__int64)boost::system::generic_category();
  qword_2AAB430 = (__int64)boost::system::system_category();
  stru_2AAB438.value = 0;
  stru_2AAB438.name = "IsUsingNewKeyboardEventsAlwaysTrue2";
  dword_2AAB448 = FLog::RegisterFlag(
                    "IsUsingNewKeyboardEventsAlwaysTrue2",
                    &stru_2AAB438,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AAB450.value = 0;
  stru_2AAB450.name = "ImplementIMEInStudio";
  dword_2AAB460 = FLog::RegisterFlag("ImplementIMEInStudio", &stru_2AAB450, FastVarType::FASTVARTYPE_STATIC);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::KeyboardService>)(&autoClassRegistrar_1);
}


