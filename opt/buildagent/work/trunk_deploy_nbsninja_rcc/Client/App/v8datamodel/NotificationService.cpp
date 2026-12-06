// Address: 0x1906920 | Name: _ZN3RBX11RobloxEventC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::RobloxEvent::RobloxEvent(
        RBX::RobloxEvent *this,
        const std::string *eventNamespace,
        const std::string *detail,
        const std::string *detailType)
{
  std::string::basic_string(this, eventNamespace);
  std::string::basic_string((char *)this + 24, detail);
  std::string::basic_string((char *)this + 48, detailType);
}


// Address: 0x19069b0 | Name: _ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ConnectionState");
  *(_QWORD *)this = &off_29089C8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2908A00, 2);
}


// Address: 0x1906a00 | Name: _ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::AppShellActionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::AppShellActionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AppShellActionType");
  *(_QWORD *)this = &off_2908AE0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2908A20, 11);
}


// Address: 0x1906a50 | Name: _ZN3RBX10Reflection7Variant7convertINS_18AppShellActionTypeEEERT_v
RBX::AppShellActionType *__fastcall RBX::Reflection::Variant::convert<RBX::AppShellActionType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::AppShellActionType>(this);
}


// Address: 0x1906a60 | Name: _ZN3RBX15StringConverterINS_18AppShellActionTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::AppShellActionType>::convertToValue(
        const std::string *text,
        RBX::AppShellActionType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1906aa0 | Name: _ZN3RBX19NotificationService10doNothing1EliNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
// attributes: thunk
void __fastcall RBX::NotificationService::doNothing1(RBX::NotificationService *context)
{
  RBX::NotificationService::warnDisabled(context);
}


// Address: 0x1906ab0 | Name: _ZN3RBX19NotificationService10doNothing2Eli
// attributes: thunk
void __fastcall RBX::NotificationService::doNothing2(RBX::NotificationService *this, int64_t a2, int a3)
{
  RBX::NotificationService::warnDisabled(this);
}


// Address: 0x1906ac0 | Name: _ZN3RBX19NotificationService10doNothing3El
// attributes: thunk
void __fastcall RBX::NotificationService::doNothing3(RBX::NotificationService *this, int64_t a2)
{
  RBX::NotificationService::warnDisabled(this);
}


// Address: 0x1906ad0 | Name: _ZN3RBX19NotificationService10doNothing4ElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::NotificationService::doNothing4(
        RBX::NotificationService *this,
        int64_t a2,
        __int64 a3,
        _QWORD *a4)
{
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::NotificationService::warnDisabled(this);
  ptr = operator new(0x30u);
  v5 = xmmword_3EB1A0;
  strcpy((char *)ptr, "Notification Service Not Available");
  boost::function1<void,std::string>::operator()(a4, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1906b60 | Name: _ZN3RBX19NotificationService13actionEnabledENS_18AppShellActionTypeE
void __fastcall RBX::NotificationService::actionEnabled(
        RBX::NotificationService *this,
        RBX::AppShellActionType actionType)
{
  if ( byte_2A5CC98 )
    FLog::FastLog(byte_2A5CC98, "Firing actionEnabledSignal with type %d", (const void *)(unsigned int)actionType);
  rbx::signal<void ()(RBX::AppShellActionType)>::operator()(
    (rbx::signal<void (RBX::AppShellActionType)> *)this + 19,
    actionType);
}


// Address: 0x1906ba0 | Name: _ZN3RBX19NotificationService11actionTakenENS_18AppShellActionTypeE
void __fastcall RBX::NotificationService::actionTaken(
        RBX::NotificationService *this,
        RBX::AppShellActionType actionType)
{
  if ( byte_2A5CC98 )
    FLog::FastLog(byte_2A5CC98, "Firing actionTakenSignal with type %d", (const void *)(unsigned int)actionType);
  rbx::signal<void ()(RBX::AppShellActionType)>::operator()(
    (rbx::signal<void (RBX::AppShellActionType)> *)this + 20,
    actionType);
}


// Address: 0x1906be0 | Name: _ZN3RBX19NotificationService16setSelectedThemeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::NotificationService::setSelectedTheme(RBX::NotificationService *this, const std::string *value)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi

  v6 = *(unsigned __int8 *)value;
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)value + 1);
  v9 = *((unsigned __int8 *)this + 200);
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 26);
  else
    v10 = v9 >> 1;
  if ( v8 != v10 )
    goto LABEL_18;
  if ( (v9 & 1) != 0 )
    v11 = (char *)*((_QWORD *)this + 27);
  else
    v11 = (char *)this + 201;
  if ( (v6 & 1) == 0 )
  {
    if ( !v8 )
      return;
    v6 = 0;
    while ( 1 )
    {
      LODWORD(v8) = *((unsigned __int8 *)value + v6 + 1);
      if ( (_BYTE)v8 != v11[v6] )
        break;
      if ( v7 == (void *)++v6 )
        return;
    }
    goto LABEL_18;
  }
  if ( v8 && memcmp(*((const void **)value + 2), v11, v8) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 200), (int)value, v8, (void *)v6, v2, v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5D080);
  }
}


// Address: 0x1906cb0 | Name: _ZN3RBX19NotificationServiceC2Ev
void __fastcall RBX::NotificationService::NotificationService(RBX::NotificationService *this)
{
  void *v1[11]; // [rsp+0h] [rbp-58h] BYREF

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_29091F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2908B20;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *(_OWORD *)((char *)this + 178) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  strcpy((char *)&v1[2] + 1, "ice");
  BYTE5(v1[2]) = 0;
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "&NotificationSer");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1906e80 | Name: _ZN3RBX19NotificationService25registerRobloxEventSignalERN3rbx6signalIFvN5boost10shared_ptrIKNS_11RobloxEventEEEEEE
void __fastcall RBX::NotificationService::registerRobloxEventSignal(
        RBX::NotificationService *this,
        rbx::signal<void (boost::shared_ptr<const RBX::RobloxEvent>)> *signal)
{
  unsigned int v2; // r14d
  void *v3; // rbp
  rbx::signals::connection *v4; // rbx
  void *v5; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v3 = operator new(0x30u);
  *(_QWORD *)v3 = 0x100000000LL;
  *((_QWORD *)v3 + 1) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxEventSignal(rbx::signal<void ()(boost::shared_ptr<RBX::RobloxEvent const>)> &)::$_0,boost::shared_ptr<RBX::RobloxEvent const>>::do_call;
  *((_QWORD *)v3 + 2) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxEventSignal(rbx::signal<void ()(boost::shared_ptr<RBX::RobloxEvent const>)> &)::$_0,boost::shared_ptr<RBX::RobloxEvent const>>::do_dtor;
  *((_QWORD *)v3 + 3) = 0;
  *((_QWORD *)v3 + 4) = signal;
  *((_QWORD *)v3 + 5) = this;
  rbx::signals::signal_base::insert(signal, (rbx::signals::slot_base *)v3);
  ptr[0] = v3;
  _InterlockedAdd((volatile signed __int32 *)v3 + 1, 1u);
  RBX::Memory::setCurrentCategory(v2);
  v4 = (rbx::signals::connection *)((char *)this + 168);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 21,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(v4);
    rbx::signals::connection::operator=(v4, (const rbx::signals::connection *)ptr);
  }
  v5 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v5);
  }
}


// Address: 0x1906f90 | Name: _ZN3RBX19NotificationService35registerRobloxConnectionEventSignalERN3rbx6signalIFvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS0_15ConnectionStateESB_EEE
void __fastcall RBX::NotificationService::registerRobloxConnectionEventSignal(
        RBX::NotificationService *this,
        rbx::signal<void (const std::string &,RBX::NotificationService::ConnectionState,const std::string &)> *signal)
{
  unsigned int v2; // r14d
  void *v3; // rbp
  rbx::signals::connection *v4; // rbx
  void *v5; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v3 = operator new(0x30u);
  *(_QWORD *)v3 = 0x100000000LL;
  *((_QWORD *)v3 + 1) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxConnectionEventSignal(rbx::signal<void ()(std::string const&,RBX::NotificationService::ConnectionState,std::string const&)> &)::$_1,std::string const&,RBX::NotificationService::ConnectionState,std::string const&>::do_call;
  *((_QWORD *)v3 + 2) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxConnectionEventSignal(rbx::signal<void ()(std::string const&,RBX::NotificationService::ConnectionState,std::string const&)> &)::$_1,std::string const&,RBX::NotificationService::ConnectionState,std::string const&>::do_dtor;
  *((_QWORD *)v3 + 3) = 0;
  *((_QWORD *)v3 + 4) = signal;
  *((_QWORD *)v3 + 5) = this;
  rbx::signals::signal_base::insert(signal, (rbx::signals::slot_base *)v3);
  ptr[0] = v3;
  _InterlockedAdd((volatile signed __int32 *)v3 + 1, 1u);
  RBX::Memory::setCurrentCategory(v2);
  v4 = (rbx::signals::connection *)((char *)this + 176);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 22,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(v4);
    rbx::signals::connection::operator=(v4, (const rbx::signals::connection *)ptr);
  }
  v5 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v5);
  }
}


// Address: 0x19070a0 | Name: _ZN3RBX19NotificationService37registerRobloxConnectionEventSignalV2ERN3rbx6signalIFvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS0_15ConnectionStateESB_SB_EEE
void __fastcall RBX::NotificationService::registerRobloxConnectionEventSignalV2(
        RBX::NotificationService *this,
        rbx::signal<void (const std::string &,RBX::NotificationService::ConnectionState,const std::string &,const std::string &)> *signal)
{
  unsigned int v2; // r14d
  void *v3; // rbp
  rbx::signals::connection *v4; // rbx
  void *v5; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v3 = operator new(0x30u);
  *(_QWORD *)v3 = 0x100000000LL;
  *((_QWORD *)v3 + 1) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxConnectionEventSignalV2(rbx::signal<void ()(std::string const&,RBX::NotificationService::ConnectionState,std::string const&,std::string const&)> &)::$_2,std::string const&,RBX::NotificationService::ConnectionState,std::string const&,std::string const&>::do_call;
  *((_QWORD *)v3 + 2) = rbx::signals::slot_with_functor<RBX::NotificationService::registerRobloxConnectionEventSignalV2(rbx::signal<void ()(std::string const&,RBX::NotificationService::ConnectionState,std::string const&,std::string const&)> &)::$_2,std::string const&,RBX::NotificationService::ConnectionState,std::string const&,std::string const&>::do_dtor;
  *((_QWORD *)v3 + 3) = 0;
  *((_QWORD *)v3 + 4) = signal;
  *((_QWORD *)v3 + 5) = this;
  rbx::signals::signal_base::insert(signal, (rbx::signals::slot_base *)v3);
  ptr[0] = v3;
  _InterlockedAdd((volatile signed __int32 *)v3 + 1, 1u);
  RBX::Memory::setCurrentCategory(v2);
  v4 = (rbx::signals::connection *)((char *)this + 184);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 23,
         (const rbx::signals::connection *)ptr) )
  {
    rbx::signals::connection::disconnect(v4);
    rbx::signals::connection::operator=(v4, (const rbx::signals::connection *)ptr);
  }
  v5 = ptr[0];
  if ( ptr[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
      operator delete(v5);
  }
}


// Address: 0x19071b0 | Name: _ZN3RBX19NotificationService12warnDisabledEv
void __fastcall RBX::NotificationService::warnDisabled(RBX::NotificationService *this)
{
  RBX::NotificationService *v2; // rax
  RBX::NotificationService *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  RBX::StandardOut::printf(MESSAGE_WARNING, "Sorry, NotificationService is currently off.");
  if ( this )
  {
    v2 = (RBX::NotificationService *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::NotificationService *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px;
      if ( px )
      {
        if ( !RBX::UserInputService::getTouchEnabled((const RBX::UserInputService *)px) )
          RBX::StandardOut::printf(MESSAGE_WARNING, "Sorry, NotificationService only works on touch devices currently.");
      }
    }
  }
  if ( !RBX::Players::frontendProcessing((const RBX::Instance *)this, 1) )
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "NotificationService:ScheduleNotification must be called from a local script!");
}


// Address: 0x1907280 | Name: _ZN3RBX19NotificationService20invokeNewRobloxEventEN5boost10shared_ptrIKNS_11RobloxEventEEE
void __fastcall RBX::NotificationService::invokeNewRobloxEvent(
        rbx::signal<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> *this,
        boost::shared_ptr<const RBX::RobloxEvent> rbEvent)
{
  char *v2; // rax
  __int64 v3; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v4; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer ptr; // rbx
  std::__tree_node_base<void *> *v6; // rax
  __int64 v7; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v8; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v9; // rbx
  std::__tree_node_base<void *> *v10; // rax
  __int64 v11; // rbx
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>,bool> v12; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::Reflection::Variant>,std::__tree_node<std::__value_type<std::string,RBX::Reflection::Variant>,void *> *,long>::__iter_pointer v13; // rbx
  std::__tree_node_base<void *> *v14; // rax
  unsigned __int64 v15; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-F0h] BYREF
  char v19; // [rsp+10h] [rbp-E8h] BYREF
  _BYTE v20[23]; // [rsp+11h] [rbp-E7h] BYREF
  std::tuple<std::string &&> v21; // [rsp+28h] [rbp-D0h] BYREF
  boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> > v22; // [rsp+30h] [rbp-C8h] BYREF
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > args; // [rsp+40h] [rbp-B8h] BYREF
  std::__tree_node_base<void *> *v24; // [rsp+50h] [rbp-A8h] BYREF
  std::__tree_node_base<void *> *v25; // [rsp+58h] [rbp-A0h]
  _BYTE v26[96]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+C0h] [rbp-38h]

  v27 = __readfsqword(0x28u);
  v2 = (char *)operator new(0x18u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = v2 + 8;
  boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>::shared_ptr<std::map<std::string,RBX::Reflection::Variant>>(
    &v22,
    (std::map<std::string,RBX::Reflection::Variant> *)v2);
  v3 = *(_QWORD *)rbEvent.px;
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<std::string>();
  v25 = 0;
  std::string::basic_string(v26, v3);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v25 = (std::__tree_node_base<void *> *)&xmmword_29F1EE8;
  strcpy(&v20[8], "e");
  v20[10] = 0;
  *(_DWORD *)&v20[11] = 0;
  *(_QWORD *)&v20[15] = 0;
  v19 = 18;
  strcpy(v20, "namespa");
  v21.__base_.__value_ = (std::string *)&v19;
  v4 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
         &v22.px->__tree_,
         (const std::string *)&v19,
         &stru_5267F8,
         &v21,
         &__args);
  ptr = v4.first.__ptr_;
  v4.first.__ptr_[7].__left_ = v24;
  if ( &v24 != &v4.first.__ptr_[7].__left_ )
  {
    v4.first.__ptr_ = v4.first.__ptr_[8].__left_;
    if ( v4.first.__ptr_ )
    {
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, char *, _QWORD))v4.first.__ptr_[2].__left_)(
        &ptr[9],
        &v19,
        *(_QWORD *)&v4.second);
      ptr[8].__left_ = 0;
    }
    if ( v25 )
    {
      ((void (__fastcall *)(_BYTE *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v25->__right_)(
        v26,
        &ptr[9],
        *(_QWORD *)&v4.second);
      v6 = v25;
      ptr[8].__left_ = v25;
      if ( v6 )
      {
        ((void (__fastcall *)(_BYTE *))v6->__parent_)(v26);
        v25 = 0;
      }
    }
  }
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<void>();
  if ( v25 )
  {
    ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
    v25 = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(*(void **)&v20[15]);
    if ( v25 )
      ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
  }
  v7 = *(_QWORD *)rbEvent.px;
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<std::string>();
  v25 = 0;
  std::string::basic_string(v26, v7 + 24);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v25 = (std::__tree_node_base<void *> *)&xmmword_29F1EE8;
  *(_OWORD *)&v20[7] = 0;
  v19 = 12;
  strcpy(v20, "detail");
  v21.__base_.__value_ = (std::string *)&v19;
  v8 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
         &v22.px->__tree_,
         (const std::string *)&v19,
         &stru_5267F8,
         &v21,
         &__args);
  v9 = v8.first.__ptr_;
  v8.first.__ptr_[7].__left_ = v24;
  if ( &v24 != &v8.first.__ptr_[7].__left_ )
  {
    v8.first.__ptr_ = v8.first.__ptr_[8].__left_;
    if ( v8.first.__ptr_ )
    {
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, char *, _QWORD))v8.first.__ptr_[2].__left_)(
        &v9[9],
        &v19,
        *(_QWORD *)&v8.second);
      v9[8].__left_ = 0;
    }
    if ( v25 )
    {
      ((void (__fastcall *)(_BYTE *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v25->__right_)(
        v26,
        &v9[9],
        *(_QWORD *)&v8.second);
      v10 = v25;
      v9[8].__left_ = v25;
      if ( v10 )
      {
        ((void (__fastcall *)(_BYTE *))v10->__parent_)(v26);
        v25 = 0;
      }
    }
  }
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<void>();
  if ( v25 )
  {
    ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
    v25 = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(*(void **)&v20[15]);
    if ( v25 )
      ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
  }
  v11 = *(_QWORD *)rbEvent.px;
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<std::string>();
  v25 = 0;
  std::string::basic_string(v26, v11 + 48);
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v25 = (std::__tree_node_base<void *> *)&xmmword_29F1EE8;
  *(_DWORD *)&v20[11] = 0;
  *(_QWORD *)&v20[15] = 0;
  v19 = 20;
  strcpy(v20, "detailType");
  v21.__base_.__value_ = (std::string *)&v19;
  v12 = std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string&&>,std::tuple<>>(
          &v22.px->__tree_,
          (const std::string *)&v19,
          &stru_5267F8,
          &v21,
          &__args);
  v13 = v12.first.__ptr_;
  v12.first.__ptr_[7].__left_ = v24;
  if ( &v24 != &v12.first.__ptr_[7].__left_ )
  {
    v12.first.__ptr_ = v12.first.__ptr_[8].__left_;
    if ( v12.first.__ptr_ )
    {
      ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *> *, char *, _QWORD))v12.first.__ptr_[2].__left_)(
        &v13[9],
        &v19,
        *(_QWORD *)&v12.second);
      v13[8].__left_ = 0;
    }
    if ( v25 )
    {
      ((void (__fastcall *)(_BYTE *, std::__tree_end_node<std::__tree_node_base<void *> *> *, _QWORD))v25->__right_)(
        v26,
        &v13[9],
        *(_QWORD *)&v12.second);
      v14 = v25;
      v13[8].__left_ = v25;
      if ( v14 )
      {
        ((void (__fastcall *)(_BYTE *))v14->__parent_)(v26);
        v25 = 0;
      }
    }
  }
  v24 = (std::__tree_node_base<void *> *)RBX::Reflection::Type::getSingleton<void>();
  if ( v25 )
  {
    ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
    v25 = 0;
  }
  if ( (v19 & 1) != 0 )
  {
    operator delete(*(void **)&v20[15]);
    if ( v25 )
      ((void (__fastcall *)(_BYTE *))v25->__parent_)(v26);
  }
  args = (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)v22;
  if ( v22.pn.pi_ )
    _InterlockedAdd(&v22.pn.pi_->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>::operator()(
    this + 17,
    (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(v15, &args));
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
  v17 = v22.pn.pi_;
  if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
    if ( !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  }
}


// Address: 0x1907980 | Name: _ZN3RBX19NotificationService30invokeNewRobloxConnectionEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS0_15ConnectionStateES9_S9_
void __fastcall RBX::NotificationService::invokeNewRobloxConnectionEvent(
        RBX::NotificationService *this,
        const std::string *connectionHubName,
        RBX::NotificationService::ConnectionState connectionState,
        const std::string *seqNum,
        const std::string *namedSeqNum)
{
  _BYTE v8[16]; // [rsp+0h] [rbp-68h] BYREF
  void *v9; // [rsp+10h] [rbp-58h]
  _BYTE v10[16]; // [rsp+18h] [rbp-50h] BYREF
  void *v11; // [rsp+28h] [rbp-40h]
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF
  void *ptr; // [rsp+40h] [rbp-28h]

  std::string::basic_string(v12, connectionHubName);
  std::string::basic_string(v10, seqNum);
  std::string::basic_string(v8, namedSeqNum);
  rbx::signal<void ()(std::string,RBX::NotificationService::ConnectionState,std::string,std::string)>::operator()(
    (char *)this + 144,
    v12,
    (unsigned int)connectionState,
    v10,
    v8);
  if ( (v8[0] & 1) != 0 )
  {
    operator delete(v9);
    if ( (v10[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v12[0] & 1) == 0 )
        return;
      goto LABEL_4;
    }
  }
  else if ( (v10[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v11);
  if ( (v12[0] & 1) == 0 )
    return;
LABEL_4:
  operator delete(ptr);
}


// Address: 0x1907a90 | Name: _ZN3RBX19NotificationService17setLuaChatEnabledEb
void __fastcall RBX::NotificationService::setLuaChatEnabled(RBX::NotificationService *this, bool value)
{
  if ( value != *((_BYTE *)this + 192) )
  {
    *((_BYTE *)this + 192) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5CFD0);
  }
}


// Address: 0x1907ab0 | Name: _ZN3RBX19NotificationService24setLuaGameDetailsEnabledEb
void __fastcall RBX::NotificationService::setLuaGameDetailsEnabled(RBX::NotificationService *this, bool value)
{
  if ( value != *((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5D028);
  }
}


// Address: 0x1907ad0 | Name: _Z22Class_getDescriptorPtrPN3RBX19NotificationServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::NotificationService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A5D0D8;
  if ( !qword_2A5D0D8 )
  {
    if ( !(_BYTE)byte_2A5D418 )
    {
      if ( __cxa_guard_acquire(&byte_2A5D418) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A5D0E0,
          v2,
          "NotificationService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A5D0E0, &dso_handle);
        __cxa_guard_release(&byte_2A5D418);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5D0E0;
    qword_2A5D0D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A5D0E0;
  }
  return result;
}


// Address: 0x1907bc0 | Name: _Z16Class_getNamePtrPN3RBX19NotificationServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::NotificationService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5D420;
  if ( !qword_2A5D420 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5D420 = result;
  }
  return result;
}


// Address: 0x1907bf0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_19NotificationService15ConnectionStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NotificationService::ConnectionState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton();
}


// Address: 0x1907c00 | Name: j__ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_19NotificationService15ConnectionStateEE9singletonEv();
}


// Address: 0x1907c10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18AppShellActionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::AppShellActionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
}


// Address: 0x1907c20 | Name: j__ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18AppShellActionTypeEE9singletonEv();
}


// Address: 0x190e600 | Name: _GLOBAL__sub_I_NotificationService.cpp
void __cdecl GLOBAL__sub_I_NotificationService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  __int64 v3; // r9
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::PropertyDescriptor::Attributes arg4Name; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes arg4Namea; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes arg4Nameb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8

  qword_2A5CC80 = (__int64)boost::system::generic_category();
  qword_2A5CC88 = (__int64)boost::system::generic_category();
  qword_2A5CC90 = (__int64)boost::system::system_category();
  dword_2A5CC9C = FLog::RegisterLogGroup("AppShellReporter", &byte_2A5CC98, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5CCA0.value = 0;
  stru_2A5CCA0.name = "ChinaLicensingApp";
  dword_2A5CCB0 = FLog::RegisterFlag("ChinaLicensingApp", &stru_2A5CCA0, FastVarType::FASTVARTYPE_STATIC);
  v13.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v13.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int,std::string,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (long,int,std::string,int),4> *)&unk_2A5CCB8,
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (long,int,std::string,int),4>::FunctionPtr)RBX::NotificationService::doNothing1,
    0,
    "ScheduleNotification",
    "userId",
    "alertId",
    "alertMsg",
    "minutesToFire",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int,std::string,int),4>::~BoundFuncDesc,
    &unk_2A5CCB8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int,std::string,int),4>::~BoundFuncDesc);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5CD50,
    DescriptorPtr,
    "CancelNotification",
    RBX::Security::Permissions::LocalUser,
    v15);
  qword_2A5CD50[0] = &off_2908D48;
  qword_2A5CDB8 = (__int64)RBX::NotificationService::doNothing2;
  xmmword_2A5CDC0 = 0;
  qword_2A5CDD0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (long,int),2> *)qword_2A5CD50,
    "userId",
    "alertId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int),2>::~BoundFuncDesc,
    qword_2A5CD50,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long,int),2>::~BoundFuncDesc);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5CDD8,
    v1,
    "CancelAllNotification",
    RBX::Security::Permissions::LocalUser,
    v16);
  qword_2A5CDD8[0] = &off_2908D98;
  qword_2A5CE40 = (__int64)RBX::NotificationService::doNothing3;
  xmmword_2A5CE48 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (long),1> *)qword_2A5CDD8,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long),1>::~BoundFuncDesc,
    qword_2A5CDD8,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(long),1>::~BoundFuncDesc);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A5CE58,
    v2,
    "GetScheduledNotifications",
    RBX::Security::Permissions::LocalUser,
    v17);
  qword_2A5CE58[0] = &off_2908DE8;
  qword_2A5CEB8 = (__int64)RBX::NotificationService::doNothing4;
  xmmword_2A5CEC0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::NotificationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::NotificationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A5CE58,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::NotificationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A5CE58,
    &dso_handle);
  v13.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::NotificationService,void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>),rbx::signal<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)>,rbx::signal<void ()(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>)> RBX::NotificationService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::NotificationService,void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >),rbx::signal<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)>,rbx::signal<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> RBX::NotificationService::*> *)&unk_28627F0,
    (rbx::signal<void (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)> *)&inputbuff.encodingTable[6],
    "RobloxEventReceived",
    "eventData",
    RBX::Security::Permissions::RobloxScript,
    v3,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v13.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28627F0, &dso_handle);
  v13.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::NotificationService,void ()(std::string,RBX::NotificationService::ConnectionState,std::string,std::string),rbx::signal<void ()(std::string,RBX::NotificationService::ConnectionState,std::string,std::string)>,rbx::signal<void ()(std::string,RBX::NotificationService::ConnectionState,std::string,std::string)> RBX::NotificationService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::NotificationService,void (std::string,RBX::NotificationService::ConnectionState,std::string,std::string),rbx::signal<void (std::string,RBX::NotificationService::ConnectionState,std::string,std::string)>,rbx::signal<void (std::string,RBX::NotificationService::ConnectionState,std::string,std::string)> RBX::NotificationService::*> *)&unk_2862858,
    (rbx::signal<void (std::string,RBX::NotificationService::ConnectionState,std::string,std::string)> *)&inputbuff.encodingTable[6].bitLength,
    "RobloxConnectionChanged",
    "connectionName",
    "connectionState",
    "sequenceNumber",
    "namespaceSequenceNumbers",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v13.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862858, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5CED0,
    v4,
    "ActionEnabled",
    RBX::Security::Permissions::RobloxScript,
    v18);
  qword_2A5CED0[0] = &off_2908E48;
  qword_2A5CF38 = (__int64)RBX::NotificationService::actionEnabled;
  xmmword_2A5CF40 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(RBX::AppShellActionType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (RBX::AppShellActionType),1> *)qword_2A5CED0,
    "actionType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(RBX::AppShellActionType),1>::~BoundFuncDesc,
    qword_2A5CED0,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(RBX::AppShellActionType),1>::~BoundFuncDesc);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5CF50,
    v5,
    "ActionTaken",
    RBX::Security::Permissions::RobloxScript,
    v19);
  qword_2A5CF50[0] = &off_2908E48;
  qword_2A5CFB8 = (__int64)RBX::NotificationService::actionTaken;
  xmmword_2A5CFC0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(RBX::AppShellActionType),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void (RBX::AppShellActionType),1> *)qword_2A5CF50,
    "actionType");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::NotificationService,void ()(RBX::AppShellActionType),1>::~BoundFuncDesc,
    qword_2A5CF50,
    &dso_handle);
  v13.isDeprecated = 0;
  LODWORD(v14) = 21;
  *(_QWORD *)&arg4Name.flags = v14;
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v13.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::NotificationService,bool>::PropDescriptor<bool (RBX::NotificationService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::NotificationService,bool> *)&stru_2A5CFD0,
    "IsLuaChatEnabled",
    "Behavior",
    (int (**)(void))RBX::NotificationService::getLuaChatEnabled,
    0,
    RBX::Security::Permissions::None,
    arg4Name,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5CFD0,
    &dso_handle);
  v13.isDeprecated = 0;
  LODWORD(v14) = 21;
  *(_QWORD *)&arg4Namea.flags = v14;
  arg4Namea.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v13.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::NotificationService,bool>::PropDescriptor<bool (RBX::NotificationService::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::NotificationService,bool> *)&stru_2A5D028,
    "IsLuaGameDetailsEnabled",
    "Behavior",
    (int (**)(void))RBX::NotificationService::getLuaGameDetailsEnabled,
    0,
    RBX::Security::Permissions::None,
    arg4Namea,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5D028,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::NotificationService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2909198;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::NotificationService::getSelectedTheme;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::NotificationService::setSelectedTheme;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  LODWORD(v14) = 21;
  v8 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&arg4Nameb.flags = v14;
  arg4Nameb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5D080,
    v6,
    v8,
    "SelectedTheme",
    "Behavior",
    RBX::Security::Permissions::RobloxScript,
    arg4Nameb,
    RBX::Security::Permissions::RobloxScript,
    0);
  stru_2A5D080._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A5D0D0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A5D080.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5D080._vptr$Descriptor + 3))(&stru_2A5D080) )
    *((_BYTE *)&stru_2A5D080.security + 4) &= 0xF3u;
  stru_2A5D080._vptr$Descriptor = (int (**)(void))&off_29090D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A5D080,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A5D42C = 0;
  RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton();
  dword_2A5D430 = 0;
  RBX::Reflection::EnumDesc<RBX::NotificationService::ConnectionState>::singleton();
  dword_2A5D434 = 0;
  RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
  dword_2A5D438 = 0;
  RBX::Reflection::EnumDesc<RBX::AppShellActionType>::singleton();
}


