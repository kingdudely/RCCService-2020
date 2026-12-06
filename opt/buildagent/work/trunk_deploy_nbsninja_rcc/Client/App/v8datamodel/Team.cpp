// Address: 0x1b4a4b0 | Name: _ZNK3RBX4Team8getScoreEv
int __fastcall RBX::Team::getScore(const RBX::Team *this)
{
  return this->score;
}


// Address: 0x1b4a4c0 | Name: _ZN3RBX4Team8setScoreEi
void __fastcall RBX::Team::setScore(RBX::Team *this, int score)
{
  if ( this->score != score )
  {
    this->score = score;
    RBX::Instance::raisePropertyChanged(this, &stru_2A818C0);
  }
}


// Address: 0x1b4a4e0 | Name: _ZNK3RBX4Team12getTeamColorEv
RBX::BrickColor __fastcall RBX::Team::getTeamColor(const RBX::Team *this)
{
  return (RBX::BrickColor)this->color.number;
}


// Address: 0x1b4a510 | Name: _ZNK3RBX4Team17getAutoAssignableEv
bool __fastcall RBX::Team::getAutoAssignable(const RBX::Team *this)
{
  return this->autoAssignable;
}


// Address: 0x1b4a520 | Name: _ZN3RBX4Team17setAutoAssignableEb
void __fastcall RBX::Team::setAutoAssignable(RBX::Team *this, bool autoAssign)
{
  if ( this->autoAssignable != autoAssign )
  {
    this->autoAssignable = autoAssign;
    RBX::Instance::raisePropertyChanged(this, &stru_2A81970);
  }
}


// Address: 0x1b4a540 | Name: _ZN3RBX4Team10getPlayersEv
boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::Team::getPlayers(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *a1,
        RBX::Team *this)
{
  RBX::Instance *parent; // rax
  RBX::Team *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rax
  _QWORD *v8; // rax
  RBX::Instance *v9; // rax
  RBX::Team *v10; // rbx
  const RBX::Reflection::ClassDescriptor *v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v13; // rax
  _QWORD **v14; // r13
  volatile signed __int32 *h; // rbp
  _QWORD *v16; // r15
  __int64 v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  __int64 v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  std::vector<boost::shared_ptr<RBX::Instance>> *v21; // rdi
  _QWORD *v22; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v24; // rbp
  RBX *exception; // rbx
  volatile signed __int32 *v27; // [rsp+8h] [rbp-60h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > ppx; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+28h] [rbp-40h] BYREF

  if ( !this )
    goto LABEL_46;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v4 = (RBX::Team *)parent;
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
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::Teams>((const RBX::ServiceProvider *)v4)->px) == 0
    || px != this->parent )
  {
LABEL_46:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Team:GetPlayers() failed because team must be a child of the Teams service");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v8 = operator new(0x18u);
  *(_OWORD *)v8 = 0;
  v8[2] = 0;
  ppx.px = v8;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>>(
    &ppx,
    (std::vector<boost::shared_ptr<RBX::Instance>> *)v8,
    &ppx.pn);
  v9 = this->parent;
  if ( v9 )
  {
    do
    {
      v10 = (RBX::Team *)v9;
      v9 = v9->parent;
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = v10->descriptor;
  v12 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                            + 364) )
  {
    v13 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v10)->px;
    if ( v13 )
    {
      v14 = *(_QWORD ***)&v13[2].archivable;
      h = (volatile signed __int32 *)v13[2].name.h.h;
      if ( h )
        _InterlockedAdd(h + 2, 1u);
      v16 = *v14;
      if ( *v14 != v14[1] )
      {
        v27 = h;
        do
        {
          if ( *v16 )
          {
            v17 = *(_QWORD *)(*v16 + 24LL);
            v18 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18 + 364) )
            {
              v19 = *v16;
              v20 = (boost::detail::sp_counted_base *)v16[1];
              if ( v20 )
                _InterlockedAdd(&v20->use_count_, 1u);
              if ( v19 && !*(_BYTE *)(v19 + 264) && *(_DWORD *)(v19 + 236) == this->color.number )
              {
                v21 = (std::vector<boost::shared_ptr<RBX::Instance>> *)ppx.px;
                __x.px = (boost::shared_ptr<RBX::Instance>::element_type *)v19;
                __x.pn.pi_ = v20;
                if ( v20 )
                  _InterlockedAdd(&v20->use_count_, 1u);
                v22 = (_QWORD *)*((_QWORD *)v21 + 1);
                if ( (unsigned __int64)v22 >= *((_QWORD *)v21 + 2) )
                {
                  std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                    v21,
                    &__x);
                }
                else
                {
                  *v22 = v19;
                  v22[1] = 0;
                  pi = __x.pn.pi_;
                  __x.pn.pi_ = 0;
                  v22[1] = pi;
                  __x.px = 0;
                  *((_QWORD *)v21 + 1) = v22 + 2;
                }
                v24 = __x.pn.pi_;
                if ( __x.pn.pi_ )
                {
                  if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
                    if ( !_InterlockedSub(&v24->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                  }
                }
                h = v27;
              }
              if ( v20 )
              {
                if ( !_InterlockedSub(&v20->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
                  if ( !_InterlockedSub(&v20->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
                }
              }
            }
          }
          v16 += 2;
        }
        while ( v16 != v14[1] );
      }
      if ( h )
      {
        if ( !_InterlockedSub(h + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 16LL))(h);
          if ( !_InterlockedSub(h + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
        }
      }
    }
  }
  *a1 = ppx;
  return a1;
}


// Address: 0x1b4a9b0 | Name: _ZN3RBX4TeamC2Ev
void __fastcall RBX::Team::Team(RBX::Team *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_2955DE8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2955780;
  *(_QWORD *)&this->score = 0xC200000000LL;
  *(_WORD *)&this->autoAssignable = 257;
  *(_OWORD *)&this->playerAddedSignal.head.px = 0;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1835099476;
  BYTE5(v1) = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  this->color.number = RBX::BrickColor::Number::brick_1;
}


// Address: 0x1b4aaa0 | Name: _ZN3RBX4TeamD2Ev
void __fastcall RBX::Team::~Team(RBX::Team *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2955780;
  rbx::signals::signal_base::~signal_base(&this->playerRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->playerAddedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1b4aad0 | Name: _ZN3RBX4TeamD0Ev
void __fastcall RBX::Team::~Team(RBX::Team *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2955780;
  rbx::signals::signal_base::~signal_base(&this->playerRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->playerAddedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1b4ab10 | Name: _ZNK3RBX4Team12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Team::askSetParent(const RBX::Team *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1b4ab50 | Name: _ZN3RBX4Team11playerAddedEPNS_6PlayerE
void __fastcall RBX::Team::playerAdded(RBX::Team *this, RBX::Player *player)
{
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::Player>(&v5, player);
  args = v5;
  v5 = 0;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    &this->playerAddedSignal,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = (volatile signed __int32 *)v5.pn.pi_;
  if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1b4ac70 | Name: _ZN3RBX4Team13playerRemovedEPNS_6PlayerE
void __fastcall RBX::Team::playerRemoved(RBX::Team *this, RBX::Player *player)
{
  unsigned __int64 v2; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v4; // rbx
  boost::shared_ptr<RBX::Instance> v5; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  RBX::shared_from<RBX::Player>(&v5, player);
  args = v5;
  v5 = 0;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    &this->playerRemovedSignal,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(v2, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = (volatile signed __int32 *)v5.pn.pi_;
  if ( v5.pn.pi_ && !_InterlockedSub(&v5.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1b4ad90 | Name: _Z22Class_getDescriptorPtrPN3RBX4TeamE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Team *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A81A98;
  if ( !qword_2A81A98 )
  {
    if ( !(_BYTE)byte_2A81DE0 )
    {
      if ( __cxa_guard_acquire(&byte_2A81DE0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A81AA0,
          v2,
          "Team",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A81DD8._vptr$ICreator = (int (**)(void))&off_29558F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A81AA8, &stru_2A81DD8);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Team,true>::~ClassRegistrar, &unk_2A81AA0, &dso_handle);
        __cxa_guard_release(&byte_2A81DE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A81AA0;
    qword_2A81A98 = (RBX::Reflection::ClassDescriptor *)&unk_2A81AA0;
  }
  return result;
}


// Address: 0x1b4aee0 | Name: _Z16Class_getNamePtrPN3RBX4TeamE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Team *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A81DE8;
  if ( !qword_2A81DE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A81DE8 = (RBX::Team *)result;
  }
  return result;
}


// Address: 0x1b4ba00 | Name: _GLOBAL__sub_I_Team.cpp
void __cdecl GLOBAL__sub_I_Team_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+30h] [rbp-78h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v16; // [rsp+50h] [rbp-58h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v17; // [rsp+70h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8

  qword_2A818A8 = (__int64)boost::system::generic_category();
  qword_2A818B0 = (__int64)boost::system::generic_category();
  qword_2A818B8 = (__int64)boost::system::system_category();
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v17,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v16 = v17;
  DescriptorPtr = Class_getDescriptorPtr((RBX::Team *)&v17);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_29559E8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Team::getScore;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Team::setScore;
  *(_QWORD *)&flags.flags = *(_QWORD *)&v16.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v16);
  v2 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A818C0,
    DescriptorPtr,
    v2,
    "Score",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A818C0._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A81910 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A818C0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A818C0._vptr$Descriptor + 3))(&stru_2A818C0) )
    *((_BYTE *)&stru_2A818C0.security + 4) &= 0xF3u;
  stru_2A818C0._vptr$Descriptor = (int (**)(void))&off_2955928;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A818C0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Team *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2955B08;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Team::getTeamColor;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Team::setTeamColor;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A81918,
    v3,
    v5,
    "TeamColor",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A81918._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A81968 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A81918.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A81918._vptr$Descriptor + 3))(&stru_2A81918) )
    *((_BYTE *)&stru_2A81918.security + 4) &= 0xF3u;
  stru_2A81918._vptr$Descriptor = (int (**)(void))&off_2955A48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A81918,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Team *)RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2955C28;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Team::getAutoAssignable;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::Team::setAutoAssignable;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A81970,
    v6,
    v8,
    "AutoAssignable",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A81970._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A819C0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A81970.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A81970._vptr$Descriptor + 3))(&stru_2A81970) )
    *((_BYTE *)&stru_2A81970.security + 4) &= 0xF3u;
  stru_2A81970._vptr$Descriptor = (int (**)(void))&off_2955B68;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A81970,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &flags,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Team>(
    &stru_2A819C8,
    "AutoColorCharacters",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[6].encoding + 1,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A819C8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Team *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A81A20,
    v9,
    "GetPlayers",
    RBX::Security::Permissions::None,
    v18);
  qword_2A81A20[0] = &off_2955CE8;
  xmmword_2A81A88 = (unsigned __int64)RBX::Team::getPlayers;
  qword_2A81A60 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A81A20, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Team,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Team::*>::EventDesc(
    (RBX::Team *)&unk_2865A48,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6].bitLength,
    "PlayerAdded",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v10,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865A48, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Team,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::Team::*>::EventDesc(
    (RBX::Team *)&unk_2865AB0,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[7],
    "PlayerRemoved",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::None,
    v11,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865AB0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


