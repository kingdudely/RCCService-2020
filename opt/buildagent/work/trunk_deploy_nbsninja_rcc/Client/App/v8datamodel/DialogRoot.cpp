// Address: 0x17e2d40 | Name: _ZN3RBX10DialogRoot16setInitialPromptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DialogRoot::setInitialPrompt(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 160);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 21);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 161);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 22), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 160), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A463D0);
  }
}


// Address: 0x17e2e10 | Name: _ZN3RBX10DialogRoot16setGoodbyeDialogENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DialogRoot::setGoodbyeDialog(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi

  v8 = *((unsigned __int8 *)this + 184);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 24);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 185);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 25), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 184), (int)a2, v10, (void *)v8, a5, a6);
    RBX::Instance::raisePropertyChanged(this, &stru_2A46428);
  }
}


// Address: 0x17e2ee0 | Name: _ZN3RBX10DialogRoot22setGoodbyeChoiceActiveEb
void __fastcall RBX::DialogRoot::setGoodbyeChoiceActive(RBX::DialogRoot *this, bool value)
{
  if ( *((_BYTE *)this + 136) != value )
  {
    *((_BYTE *)this + 136) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46480);
  }
}


// Address: 0x17e2f00 | Name: _ZN3RBX10DialogRoot16setDialogPurposeENS0_13DialogPurposeE
void __fastcall RBX::DialogRoot::setDialogPurpose(RBX::DialogRoot *this, RBX::DialogRoot::DialogPurpose value)
{
  if ( *((_DWORD *)this + 52) != value )
  {
    *((_DWORD *)this + 52) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A464D8);
  }
}


// Address: 0x17e2f20 | Name: _ZN3RBX10DialogRoot13setDialogToneENS0_10DialogToneE
void __fastcall RBX::DialogRoot::setDialogTone(RBX::DialogRoot *this, RBX::DialogRoot::DialogTone value)
{
  if ( *((_DWORD *)this + 53) != value )
  {
    *((_DWORD *)this + 53) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46540);
  }
}


// Address: 0x17e2f40 | Name: _ZN3RBX10DialogRoot15setBehaviorTypeENS0_18DialogBehaviorTypeE
void __fastcall RBX::DialogRoot::setBehaviorType(RBX::DialogRoot *this, RBX::DialogRoot::DialogBehaviorType value)
{
  if ( *((_DWORD *)this + 35) != value )
  {
    *((_DWORD *)this + 35) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A465A8);
  }
}


// Address: 0x17e2f60 | Name: _ZN3RBX10DialogRoot23setConversationDistanceEf
void __fastcall RBX::DialogRoot::setConversationDistance(RBX::DialogRoot *this, float a2, float value)
{
  if ( *((float *)this + 33) != a2 )
  {
    *((float *)this + 33) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46610);
  }
}


// Address: 0x17e2f90 | Name: _ZN3RBX10DialogRoot8setInUseEb
void __fastcall RBX::DialogRoot::setInUse(RBX::DialogRoot *this, bool value)
{
  if ( *((_BYTE *)this + 128) != value )
  {
    *((_BYTE *)this + 128) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46668);
  }
}


// Address: 0x17e2fb0 | Name: _ZN3RBX10DialogRoot16setPlayerIsUsingEN5boost10shared_ptrINS_8InstanceEEEb
void __fastcall RBX::DialogRoot::setPlayerIsUsing(
        RBX::DialogRoot *this,
        boost::shared_ptr<RBX::Instance> player,
        bool isUsing)
{
  char pi; // r14
  RBX::DialogRoot *v5; // rax
  RBX::DialogRoot *v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v9; // rax
  int (**v10)(void); // rdx
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rdi
  __int64 v12; // r12
  int (***v13)(void); // rbx
  int (****v14)(void); // rcx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v16; // r15
  int (****v17)(void); // r14
  int (***v18)(void); // rbx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  volatile signed __int32 *v21; // rbp
  volatile signed __int32 *v22; // rbp
  std::runtime_error *exception; // rbx

  if ( this )
  {
    pi = (char)player.pn.pi_;
    v5 = (RBX::DialogRoot *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::DialogRoot *)*((_QWORD *)v5 + 11);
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
      if ( !RBX::Players::backendProcessing((const RBX::Instance *)this, 1) )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Can only use setPlayerIsUsing from backend");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v9 = RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write((RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)this + 9);
      px = (std::vector<boost::shared_ptr<RBX::Instance>> *)v9->px;
      v12 = *(_QWORD *)v9->px;
      v13 = (int (***)(void))*((_QWORD *)v9->px + 1);
      v14 = (int (****)(void))((char *)v9->px + 8);
      if ( pi )
      {
        if ( (int (***)(void))v12 != v13 )
        {
          while ( *(int (***)(void))v12 != player.px->_vptr$EventSource )
          {
            v12 += 16;
            if ( v13 == (int (***)(void))v12 )
              goto LABEL_19;
          }
        }
        if ( (int (***)(void))v12 == v13 )
        {
LABEL_19:
          if ( v13 == *((int (****)(void))px + 2) )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              px,
              (const boost::shared_ptr<RBX::Instance> *)player.px);
            if ( *((_BYTE *)this + 128) != 1 )
            {
LABEL_44:
              *((_BYTE *)this + 128) = 1;
              goto LABEL_45;
            }
          }
          else
          {
            *v13 = player.px->_vptr$EventSource;
            v15 = player.px->weak_this_.px;
            v13[1] = (int (**)(void))v15;
            if ( v15 )
            {
              _InterlockedAdd(
                (volatile signed __int32 *)&v15->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                1u);
              v13 = *v14;
            }
            *v14 = v13 + 2;
            if ( *((_BYTE *)this + 128) != 1 )
              goto LABEL_44;
          }
        }
      }
      else
      {
        if ( (int (***)(void))v12 != v13 )
        {
          v10 = player.px->_vptr$EventSource;
          while ( *(int (***)(void))v12 != v10 )
          {
            v12 += 16;
            if ( v13 == (int (***)(void))v12 )
              goto LABEL_39;
          }
        }
        if ( (int (***)(void))v12 != v13 )
        {
          v16 = v9;
          v17 = (int (****)(void))((char *)v9->px + 8);
          if ( (int (***)(void))(v12 + 16) == v13 )
            goto LABEL_49;
          v18 = v13 - 2;
          v19 = 0;
          do
          {
            v20 = *(_OWORD *)(v12 + 16);
            *(_OWORD *)(v12 + 16) = v19;
            v21 = *(volatile signed __int32 **)(v12 + 8);
            *(_OWORD *)v12 = v20;
            if ( v21 )
            {
              if ( !_InterlockedSub(v21 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int64, int (**)(void), int (****)(void)))(*(_QWORD *)v21 + 16LL))(
                  v21,
                  1,
                  v10,
                  v14);
                v19 = 0;
                if ( !_InterlockedSub(v21 + 3, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v21 + 24LL))(
                    v21,
                    *(double *)&v20,
                    0.0);
                  v19 = 0;
                }
              }
            }
            v12 += 16;
          }
          while ( v18 != (int (***)(void))v12 );
          v13 = *v17;
          if ( *v17 != (int (***)(void))v12 )
          {
LABEL_49:
            do
            {
              v22 = (volatile signed __int32 *)*(v13 - 1);
              if ( v22 )
              {
                if ( !_InterlockedSub(v22 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int64, int (**)(void), int (****)(void)))(*(_QWORD *)v22 + 16LL))(
                    v22,
                    1,
                    v10,
                    v14);
                  if ( !_InterlockedSub(v22 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
                }
              }
              v13 -= 2;
            }
            while ( (int (***)(void))v12 != v13 );
          }
          *v17 = (int (***)(void))v12;
          px = (std::vector<boost::shared_ptr<RBX::Instance>> *)v16->px;
          v14 = (int (****)(void))((char *)v16->px + 8);
        }
LABEL_39:
        if ( *v14 == *(int (****)(void))px && *((_BYTE *)this + 128) )
        {
          *((_BYTE *)this + 128) = 0;
LABEL_45:
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46668);
        }
      }
    }
  }
}


// Address: 0x17e3270 | Name: _ZN3RBX10DialogRoot18signalDialogChoiceEN5boost10shared_ptrINS_8InstanceEEES4_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DialogRoot::signalDialogChoice(
        int (**this)(void),
        boost::shared_ptr<RBX::Instance> player,
        boost::shared_ptr<RBX::Instance> dialogChoice)
{
  boost::detail::sp_counted_base *pi; // r14
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *v7; // rax
  __int64 v8; // r8 OVERLAPPED
  int (**v10)(void); // rax
  int (**v11)(void); // rcx
  boost::detail::sp_counted_base *px; // rcx
  volatile signed __int32 *v13; // rax
  boost::shared_ptr<RBX::Instance> v14; // rdx
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  std::runtime_error *exception; // rbx
  int (**args)(void); // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v19; // [rsp+10h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> v20; // [rsp+18h] [rbp-30h] BYREF

  if ( !player.px->_vptr$EventSource
    || (pi = player.pn.pi_,
        v4 = *((_QWORD *)player.px->_vptr$EventSource + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Player object expected as first argument");
    goto LABEL_22;
  }
  if ( !pi->_vptr$sp_counted_base
    || (v6 = *((_QWORD *)pi->_vptr$sp_counted_base + 3),
        v7 = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "DialogChoice object expected as second argument");
LABEL_22:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v10 = pi->_vptr$sp_counted_base;
  v11 = pi->_vptr$sp_counted_base;
  do
  {
    if ( !v11 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "DialogChoice must be a child of this dialog root");
      goto LABEL_22;
    }
    v11 = (int (**)(void))v11[11];
  }
  while ( v11 != this );
  v20.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  v20.pn.pi_ = px;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    v10 = pi->_vptr$sp_counted_base;
  }
  args = v10;
  v13 = *(volatile signed __int32 **)&pi->use_count_;
  v19 = v13;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  v14.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v20;
  v14.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::Reflection::RemoteEventDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*> *)&qword_28604A0,
    (RBX::DialogRoot *)this,
    v14,
    *(boost::shared_ptr<RBX::Instance> *)&v8);
  v15 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = v20.pn.pi_;
  if ( v20.pn.pi_ && !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
    if ( !_InterlockedSub(&v16->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
  }
}


// Address: 0x17e34d0 | Name: _ZNK3RBX10DialogRoot18getTriggerDistanceEv
float __fastcall RBX::DialogRoot::getTriggerDistance(const RBX::DialogRoot *this)
{
  return *((float *)this + 56);
}


// Address: 0x17e34e0 | Name: _ZN3RBX10DialogRoot18setTriggerDistanceEf
void __fastcall RBX::DialogRoot::setTriggerDistance(RBX::DialogRoot *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(400.0, fmaxf(0.0, a2));
  if ( *((float *)this + 56) != v3 )
  {
    *((float *)this + 56) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A46848);
  }
}


// Address: 0x17e3520 | Name: _ZNK3RBX10DialogRoot16getTriggerOffsetEv
RBX::Vector3 __fastcall RBX::DialogRoot::getTriggerOffset(const RBX::DialogRoot *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 228);
  result.z = *((float *)this + 59);
  return result;
}


// Address: 0x17e3540 | Name: _ZN3RBX10DialogRoot16setTriggerOffsetEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DialogRoot::setTriggerOffset(RBX::Vector3 *this, RBX::Vector3 value)
{
  RBX::Vector3 v2[2]; // [rsp+0h] [rbp-18h] BYREF

  _mm_storel_ps((double *)&v2[0].x, *(__m128 *)&value.x);
  v2[0].z = value.z;
  if ( !RBX::Math::isNanInfVector3(v2)
    && (*((float *)this + 57) != v2[0].x || *((float *)this + 58) != v2[0].y || *((float *)this + 59) != v2[0].z) )
  {
    *(this + 19) = v2[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A468A0);
  }
}


// Address: 0x17e35c0 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DialogPurpose");
  *(_QWORD *)this = &off_28E6EF8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E6F30, 3);
}


// Address: 0x17e3610 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DialogTone");
  *(_QWORD *)this = &off_28E7118;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E6F60, 3);
}


// Address: 0x17e3660 | Name: _ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DialogBehaviorType");
  *(_QWORD *)this = &off_28E7158;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E6F90, 2);
}


// Address: 0x17e36b0 | Name: _ZN3RBX10DialogRootC2Ev
void __fastcall RBX::DialogRoot::DialogRoot(RBX::DialogRoot *this)
{
  char v1; // [rsp+8h] [rbp-30h] BYREF
  char v2[7]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28E7D28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28E6FC0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 33) = 1103626240;
  *((_BYTE *)this + 136) = 1;
  *(_OWORD *)((char *)this + 188) = 0;
  *(_OWORD *)((char *)this + 172) = 0;
  *(_OWORD *)((char *)this + 156) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *(_QWORD *)((char *)this + 204) = 0x100000000LL;
  *((_OWORD *)this + 15) = 0;
  *(_OWORD *)((char *)this + 228) = 0;
  *(_OWORD *)((char *)this + 212) = 0;
  *(_OWORD *)ptr = 0;
  v1 = 12;
  strcpy(v2, "Dialog");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr[1]);
}


// Address: 0x17e3840 | Name: _ZN3RBX10DialogRootD2Ev
void __fastcall RBX::DialogRoot::~DialogRoot(RBX::DialogRoot *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_28E6FC0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
    operator delete(*((void **)this + 25));
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x17e38f0 | Name: _ZN3RBX10DialogRootD0Ev
void __fastcall RBX::DialogRoot::~DialogRoot(RBX::DialogRoot *this)
{
  RBX::DialogRoot::~DialogRoot(this);
  operator delete(this);
}


// Address: 0x17e3910 | Name: _ZN3RBX10DialogRoot17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::DialogRoot::onServiceProvider(
        RBX::DialogRoot *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::CollectionService *v4; // rbx
  boost::shared_ptr<RBX::DialogRoot> v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::CollectionService *v7; // rbx
  boost::shared_ptr<RBX::DialogRoot> v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> v10; // [rsp+0h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v11; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+20h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    v4 = RBX::ServiceProvider::create<RBX::CollectionService>(oldProvider);
    v5 = RBX::shared_from<RBX::DialogRoot>(this);
    instance = v10;
    v10 = 0;
    RBX::CollectionService::removeInstance(
      v4,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v5.pn.pi_, &instance));
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v7 = RBX::ServiceProvider::create<RBX::CollectionService>(newProvider);
    v8 = RBX::shared_from<RBX::DialogRoot>(this);
    v11 = v10;
    RBX::CollectionService::addInstance(
      v7,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v11));
    v9 = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
        if ( !_InterlockedSub(&v9->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
      }
    }
  }
}


// Address: 0x17e3b60 | Name: _ZNK3RBX10DialogRoot12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::DialogRoot::askSetParent(const RBX::DialogRoot *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x17e3ba0 | Name: _Z22Class_getDescriptorPtrPN3RBX10DialogRootE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DialogRoot *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A468F8;
  if ( !qword_2A468F8 )
  {
    if ( !(_BYTE)byte_2A46C40 )
    {
      if ( __cxa_guard_acquire(&byte_2A46C40) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A46900,
          v2,
          "Dialog",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A46C38._vptr$ICreator = (int (**)(void))&off_28E7578;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A46908, &stru_2A46C38);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::DialogRoot,true>::~ClassRegistrar,
          &unk_2A46900,
          &dso_handle);
        __cxa_guard_release(&byte_2A46C40);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A46900;
    qword_2A468F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A46900;
  }
  return result;
}


// Address: 0x17e3cf0 | Name: _Z16Class_getNamePtrPN3RBX10DialogRootE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DialogRoot *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A46C48;
  if ( !qword_2A46C48 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A46C48 = result;
  }
  return result;
}


// Address: 0x17e3d20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10DialogRoot13DialogPurposeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DialogRoot::DialogPurpose>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton();
}


// Address: 0x17e3d30 | Name: j__ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10DialogRoot13DialogPurposeEE9singletonEv();
}


// Address: 0x17e3d40 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10DialogRoot10DialogToneEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DialogRoot::DialogTone>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton();
}


// Address: 0x17e3d50 | Name: j__ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10DialogRoot10DialogToneEE9singletonEv();
}


// Address: 0x17e3d60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10DialogRoot18DialogBehaviorTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DialogRoot::DialogBehaviorType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton();
}


// Address: 0x17e3d70 | Name: j__ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_10DialogRoot18DialogBehaviorTypeEE9singletonEv();
}


// Address: 0x17e8d70 | Name: _GLOBAL__sub_I_DialogRoot.cpp
void __cdecl GLOBAL__sub_I_DialogRoot_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h]
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8

  qword_2A463B8 = (__int64)boost::system::generic_category();
  qword_2A463C0 = (__int64)boost::system::generic_category();
  qword_2A463C8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setInitialPrompt;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,std::string>::PropDescriptor<std::string (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,std::string > *)&stru_2A463D0,
    "InitialPrompt",
    &stru_458781.gap0,
    (std::string (*)(const RBX::DialogRoot *))RBX::DialogRoot::getInitialPrompt,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A463D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setGoodbyeDialog;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,std::string>::PropDescriptor<std::string (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(std::string)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,std::string > *)&stru_2A46428,
    "GoodbyeDialog",
    &stru_458781.gap0,
    (std::string (*)(const RBX::DialogRoot *))RBX::DialogRoot::getGoodbyeDialog,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A46428,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setGoodbyeChoiceActive;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,bool>::PropDescriptor<bool (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,bool> *)&stru_2A46480,
    "GoodbyeChoiceActive",
    &stru_458781.gap0,
    RBX::DialogRoot::getGoodbyeChoiceActive,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A46480,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setDialogPurpose;
  RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogPurpose>::EnumPropDescriptor<RBX::DialogRoot::DialogPurpose (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(RBX::DialogRoot::DialogPurpose)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogPurpose> *)&stru_2A464D8,
    "Purpose",
    &stru_458781.gap0,
    RBX::DialogRoot::getDialogPurpose,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogPurpose>::~EnumPropDescriptor,
    &stru_2A464D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setDialogTone;
  RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogTone>::EnumPropDescriptor<RBX::DialogRoot::DialogTone (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(RBX::DialogRoot::DialogTone)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogTone> *)&stru_2A46540,
    "Tone",
    &stru_458781.gap0,
    RBX::DialogRoot::getDialogTone,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogTone>::~EnumPropDescriptor,
    &stru_2A46540,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setBehaviorType;
  RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogBehaviorType>::EnumPropDescriptor<RBX::DialogRoot::DialogBehaviorType (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(RBX::DialogRoot::DialogBehaviorType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogBehaviorType> *)&stru_2A465A8,
    "BehaviorType",
    &stru_458781.gap0,
    RBX::DialogRoot::getBehaviorType,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::DialogRoot,RBX::DialogRoot::DialogBehaviorType>::~EnumPropDescriptor,
    &stru_2A465A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setConversationDistance;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,float>::PropDescriptor<float (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,float> *)&stru_2A46610,
    "ConversationDistance",
    &stru_458781.gap0,
    RBX::DialogRoot::getConversationDistance,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A46610,
    &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 19;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setInUse;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,bool>::PropDescriptor<bool (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,bool> *)&stru_2A46668,
    "InUse",
    &stru_458781.gap0,
    RBX::DialogRoot::getInUse,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A46668,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::DialogRoot *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A466C0,
    DescriptorPtr,
    "GetCurrentPlayers",
    RBX::Security::Permissions::None,
    v19);
  qword_2A466C0 = &off_28E7AB8;
  xmmword_2A46728 = (unsigned __int64)RBX::DialogRoot::getCurrentPlayers;
  qword_2A46700 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A466C0, &dso_handle);
  attributes.isDeprecated = 0;
  flagsh.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsh.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,bool),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,bool),2> *)&unk_2A46738,
    RBX::DialogRoot::setPlayerIsUsing,
    0,
    "SetPlayerIsUsing",
    (const char *)&stru_446962.character.px + 7,
    "isUsing",
    flagsh,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,bool),2>::~BoundFuncDesc,
    &unk_2A46738,
    &dso_handle);
  attributes.isDeprecated = 0;
  flagsi.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsi.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A467C0,
    (RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::DialogRoot::signalDialogChoice,
    0,
    "SignalDialogChoiceSelected",
    (const char *)&stru_446962.character.px + 7,
    "dialogChoice",
    flagsi,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A467C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::DialogRoot,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::DialogRoot,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> RBX::DialogRoot::*> *)&qword_28604A0,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[12].bitLength,
    "DialogChoiceSelected",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "dialogChoice",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_28604A0 = (__int64)&off_28E7B08;
  dword_2860508 = 1;
  dword_286050C = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_28604A0, &dso_handle);
  attributes.isDeprecated = 0;
  LODWORD(v17) = 31;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setTriggerDistance;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::DialogRoot::setTriggerDistance;
  RBX::Reflection::PropDescriptor<RBX::DialogRoot,float>::PropDescriptor<float (RBX::DialogRoot::*)(void)const,void (RBX::DialogRoot::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::DialogRoot,float> *)&stru_2A46848,
    "TriggerDistance",
    &stru_458781.gap0,
    RBX::DialogRoot::getTriggerDistance,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A46848,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::DialogRoot *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28E7CC8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::DialogRoot::getTriggerOffset;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::DialogRoot::setTriggerOffset;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v17) = 31;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsk.flags = v17;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A468A0,
    v1,
    v3,
    "TriggerOffset",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsk,
    RBX::Security::Permissions::None,
    0);
  stru_2A468A0._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A468F0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A468A0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A468A0._vptr$Descriptor + 3))(&stru_2A468A0) )
    *((_BYTE *)&stru_2A468A0.security + 4) &= 0xF3u;
  stru_2A468A0._vptr$Descriptor = (int (**)(void))&off_28E7C08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A468A0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A46C54 = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton();
  dword_2A46C58 = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogPurpose>::singleton();
  dword_2A46C5C = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton();
  dword_2A46C60 = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogTone>::singleton();
  dword_2A46C64 = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton();
  dword_2A46C68 = 0;
  RBX::Reflection::EnumDesc<RBX::DialogRoot::DialogBehaviorType>::singleton();
}


