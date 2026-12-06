// Address: 0x1a2f930 | Name: _ZNK3RBX6Plugin20getHostGameStateTypeEv
RBX::StudioGameStateType __fastcall RBX::Plugin::getHostGameStateType(const RBX::Plugin *this)
{
  const RBX::DataModel *v1; // rdi
  RBX *exception; // rbx

  if ( !stru_2A2C738.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "HostGameStateType is not supported yet");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = (const RBX::DataModel *)*((_QWORD *)this + 19);
  if ( v1 )
    return RBX::DataModel::getStudioGameStateType(v1);
  else
    return RBX::StudioGameStateType::NumStudioGameStateTypes;
}


// Address: 0x1a2f9b0 | Name: _ZNK3RBX6Plugin26hostDataModelTypeIsCurrentEv
bool __fastcall RBX::Plugin::hostDataModelTypeIsCurrent(const RBX::Plugin *this)
{
  RBX::DataModelSession *FocusedDataModelSession; // rax
  RBX::StudioGameStateType CurrentStudioGameStateType; // eax
  RBX::StudioGameStateType v3; // ebp
  const RBX::DataModel *v4; // rdi
  RBX::StudioGameStateType StudioGameStateType; // eax
  RBX *exception; // rbx

  if ( !stru_2A2C738.value || !stru_2A6CA78.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "HostDataModelTypeIsCurrent is not supported yet");
    goto LABEL_12;
  }
  FocusedDataModelSession = RBX::MultipleDocumentInterfaceInstance::getFocusedDataModelSession(*((const RBX::MultipleDocumentInterfaceInstance **)this
                                                                                               + 16));
  if ( !FocusedDataModelSession )
    return 0;
  CurrentStudioGameStateType = RBX::DataModelSession::getCurrentStudioGameStateType(FocusedDataModelSession);
  if ( !stru_2A2C738.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "HostGameStateType is not supported yet");
LABEL_12:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = CurrentStudioGameStateType;
  v4 = (const RBX::DataModel *)*((_QWORD *)this + 19);
  if ( v4 )
    StudioGameStateType = RBX::DataModel::getStudioGameStateType(v4);
  else
    StudioGameStateType = RBX::StudioGameStateType::NumStudioGameStateTypes;
  return v3 == StudioGameStateType;
}


// Address: 0x1a2fa80 | Name: _ZN3RBX6Plugin7setItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
void __fastcall RBX::Plugin::setItem(
        RBX::Plugin *this,
        const std::string *key,
        const RBX::Reflection::Variant *variant)
{
  const RBX::Reflection::Type *type; // rbp
  RBX::MemStorageService *v5; // rbx
  __int64 v6; // rax
  RBX::MemStorageService *v7; // r14
  __int64 v8; // rax
  RBX *exception; // r14
  __m128i v10; // [rsp+0h] [rbp-188h] BYREF
  void *ptr; // [rsp+10h] [rbp-178h]
  __m128i v12; // [rsp+20h] [rbp-168h] BYREF
  void *v13; // [rsp+30h] [rbp-158h]
  __int128 v14; // [rsp+40h] [rbp-148h] BYREF
  int *stream; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v16[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v17; // [rsp+98h] [rbp-F0h]
  void *v18[2]; // [rsp+A8h] [rbp-E0h]
  int v19; // [rsp+B8h] [rbp-D0h]
  _QWORD v20[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v21; // [rsp+150h] [rbp-38h]

  if ( !stru_2A6CA60.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SetItem is not enabled yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  type = variant->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
  {
    v7 = (RBX::MemStorageService *)*((_QWORD *)this + 22);
    RBX::Plugin::getPluginId((RBX::Plugin *)&v14);
    v8 = std::string::insert(&v14, 0, "setitem_");
    ptr = *(void **)(v8 + 16);
    v10 = _mm_loadu_si128((const __m128i *)v8);
    *(_OWORD *)v8 = 0;
    *(_QWORD *)(v8 + 16) = 0;
    if ( (v14 & 1) != 0 )
      operator delete(stream);
    RBX::MemStorageService::channelRemoveItem(v7, (const std::string *)&v10, key);
    if ( (v10.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v20[0] = &off_2875320;
    v14 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v20, v16);
    v20[17] = 0;
    v21 = -1;
    *(_QWORD *)&v14 = &off_28751B0;
    v20[0] = off_2875200;
    stream = &off_28751D8;
    std::streambuf::basic_streambuf(v16);
    v16[0] = &off_28753A8;
    *(_OWORD *)v18 = 0;
    v17 = 0;
    v19 = 24;
    RBX::VariantSerializer::serialize(&stream, variant, 0);
    v5 = (RBX::MemStorageService *)*((_QWORD *)this + 22);
    RBX::Plugin::getPluginId((RBX::Plugin *)&v10);
    v6 = std::string::insert(&v10, 0, "setitem_");
    v13 = *(void **)(v6 + 16);
    v12 = _mm_loadu_si128((const __m128i *)v6);
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    if ( (v10.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    std::stringbuf::str((__int64)&v10, (__int64)v16);
    RBX::MemStorageService::channelSetItem(v5, (const std::string *)&v12, key, (const std::string *)&v10);
    if ( (v10.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v12.m128i_i8[0] & 1) != 0 )
      operator delete(v13);
    *(_QWORD *)&v14 = &off_28751B0;
    v20[0] = off_2875200;
    stream = &off_28751D8;
    v16[0] = &off_28753A8;
    if ( (v17 & 1) != 0 )
      operator delete(v18[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v14, off_2875218);
    std::ios::~ios();
  }
}


// Address: 0x1a2fe40 | Name: _ZN3RBX6Plugin6invokeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::Plugin::invoke(
        RBX::Plugin *this,
        const std::string *key,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  const RBX::Reflection::ValueArray **px; // r13
  RBX::MemStorageService *v4; // r13
  __int64 v5; // rax
  RBX *exception; // rbx
  _BYTE v7[16]; // [rsp+8h] [rbp-180h] BYREF
  void *ptr; // [rsp+18h] [rbp-170h]
  __m128i v9; // [rsp+20h] [rbp-168h] BYREF
  void *v10; // [rsp+30h] [rbp-158h]
  __int128 v11; // [rsp+40h] [rbp-148h] BYREF
  int *stream; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v13[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v14; // [rsp+98h] [rbp-F0h]
  void *v15[2]; // [rsp+A8h] [rbp-E0h]
  int v16; // [rsp+B8h] [rbp-D0h]
  _QWORD v17[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v18; // [rsp+150h] [rbp-38h]

  if ( !stru_2A6CA60.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Invoke is not enabled yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = (const RBX::Reflection::ValueArray **)arguments.px;
  v17[0] = &off_2875320;
  v11 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  stream = &off_28751D8;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  v16 = 24;
  RBX::VariantSerializer::serializeArray(&stream, *px, 0);
  v4 = (RBX::MemStorageService *)*((_QWORD *)this + 22);
  RBX::Plugin::getPluginId((RBX::Plugin *)v7);
  v5 = std::string::insert(v7, 0, "invoke_");
  v10 = *(void **)(v5 + 16);
  v9 = _mm_loadu_si128((const __m128i *)v5);
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  std::stringbuf::str((__int64)v7, (__int64)v13);
  RBX::MemStorageService::channelFire(v4, (const std::string *)&v9, key, (const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9.m128i_i8[0] & 1) != 0 )
    operator delete(v10);
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  stream = &off_28751D8;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(v15[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v11, off_2875218);
  std::ios::~ios();
}


// Address: 0x1a30140 | Name: _ZN3RBX6Plugin7getItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
RBX::Reflection::Variant *__fastcall RBX::Plugin::getItem(
        RBX::Reflection::Variant *__return_ptr retstr,
        RBX::Plugin *this,
        const std::string *key,
        const RBX::Reflection::Variant *defaultValue)
{
  __int64 v6; // r12
  __int64 v7; // rax
  __int128 v8; // xmm0
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v11; // rax
  RBX *exception; // rbx
  _BYTE v13[8]; // [rsp+8h] [rbp-180h] BYREF
  __int64 v14; // [rsp+10h] [rbp-178h]
  void *v15; // [rsp+18h] [rbp-170h]
  __m128i v16; // [rsp+20h] [rbp-168h] BYREF
  void *v17; // [rsp+30h] [rbp-158h]
  __int128 v18; // [rsp+40h] [rbp-148h] BYREF
  void *ptr; // [rsp+50h] [rbp-138h]
  _QWORD v20[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v21; // [rsp+98h] [rbp-F0h]
  void *v22[2]; // [rsp+A8h] [rbp-E0h]
  int v23; // [rsp+B8h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v25; // [rsp+150h] [rbp-38h]

  if ( !stru_2A6CA60.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "GetItem is not enabled yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = *((_QWORD *)this + 22);
  RBX::Plugin::getPluginId((RBX::Plugin *)&v18);
  v7 = std::string::insert(&v18, 0, "setitem_");
  v17 = *(void **)(v7 + 16);
  v16 = _mm_loadu_si128((const __m128i *)v7);
  v8 = 0;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v18 & 1) != 0 )
  {
    operator delete(ptr);
    v8 = 0;
  }
  v18 = v8;
  ptr = 0;
  RBX::MemStorageService::channelGetItem(v13, v6, &v16, key, &v18);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  if ( (v16.m128i_i8[0] & 1) != 0 )
    operator delete(v17);
  if ( (v13[0] & 1) != 0 )
  {
    if ( v14 )
      goto LABEL_10;
  }
  else if ( (unsigned __int64)v13[0] >> 1 )
  {
LABEL_10:
    ptr = &off_28751D8;
    v24[0] = &off_2875320;
    v18 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v24, v20);
    v24[17] = 0;
    v25 = -1;
    *(_QWORD *)&v18 = &off_28751B0;
    v24[0] = off_2875200;
    ptr = &off_28751D8;
    std::streambuf::basic_streambuf(v20);
    v20[0] = &off_28753A8;
    *(_OWORD *)v22 = 0;
    v21 = 0;
    v23 = 24;
    std::stringbuf::str((std::stringbuf *)v20, (const std::stringbuf::string_type *)v13);
    retstr->_type = RBX::Reflection::Type::getSingleton<void>();
    retstr->value.holder = 0;
    RBX::VariantSerializer::deserialize((std::istream *)&v18, retstr, 0);
    *(_QWORD *)&v18 = &off_28751B0;
    v24[0] = off_2875200;
    ptr = &off_28751D8;
    v20[0] = &off_28753A8;
    if ( (v21 & 1) != 0 )
      operator delete(v22[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v18, off_2875218);
    std::ios::~ios();
    if ( (v13[0] & 1) != 0 )
      goto LABEL_13;
    return retstr;
  }
  retstr->_type = defaultValue->_type;
  retstr->value.holder = 0;
  holder = defaultValue->value.holder;
  if ( holder )
  {
    holder->construct(defaultValue->value.data, retstr->value.data);
    v11 = defaultValue->value.holder;
  }
  else
  {
    v11 = 0;
  }
  retstr->value.holder = v11;
  if ( (v13[0] & 1) != 0 )
LABEL_13:
    operator delete(v15);
  return retstr;
}


// Address: 0x1a30520 | Name: _ZN3RBX6Plugin8onInvokeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::Plugin::onInvoke(
        RBX::MemStorageService *this,
        const std::string *key,
        __int64 a3,
        const RBX::Lua::WeakFunctionRef *a4)
{
  const std::string *v6; // r12
  __int64 v7; // rax
  char *v8; // rbp
  boost::shared_ptr<RBX::Instance> v9; // rax
  RBX *exception; // rbx
  RBX::MemStorageService::BoundCallback callback; // [rsp+0h] [rbp-E8h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-B8h] BYREF
  void *ptr; // [rsp+40h] [rbp-A8h]
  RBX::Lua::WeakFunctionRef other; // [rsp+48h] [rbp-A0h] BYREF
  char v16; // [rsp+80h] [rbp-68h] BYREF
  char *v17; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v18; // [rsp+B0h] [rbp-38h]

  v18 = __readfsqword(0x28u);
  if ( !stru_2A6CA60.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "OnInvoke is not enabled yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = (const std::string *)*((_QWORD *)key + 22);
  RBX::Plugin::getPluginId((RBX::Plugin *)&callback.__buf_.__lx[24]);
  v7 = std::string::insert(&callback.__buf_.__lx[24], 0, "invoke_");
  *(_QWORD *)&callback.__buf_.__lx[16] = *(_QWORD *)(v7 + 16);
  *(_OWORD *)callback.__buf_.__lx = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (callback.__buf_.__lx[24] & 1) != 0 )
    operator delete((&callback.__f_)[1]);
  std::string::basic_string(v13, a3);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&other, a4);
  v17 = 0;
  v8 = (char *)operator new(0x58u);
  *(_QWORD *)v8 = &off_2930188;
  std::string::basic_string(v8 + 8, v13);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v8 + 32), &other);
  v17 = v8;
  v9 = RBX::MemStorageService::channelBind(this, v6, (const std::string *)&callback, callback);
  if ( &v16 == v17 )
  {
    (*(void (__fastcall **)(char *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 32LL))(
      v17,
      v6,
      v9.pn.pi_);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(char *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 40LL))(
      v17,
      v6,
      v9.pn.pi_);
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&callback.__buf_.__lx[16]);
  return this;
}


// Address: 0x1a307b0 | Name: _ZN3RBX6Plugin9onSetItemERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
RBX::MemStorageService *__fastcall RBX::Plugin::onSetItem(
        RBX::MemStorageService *this,
        const std::string *key,
        __int64 a3,
        const RBX::Lua::WeakFunctionRef *a4)
{
  const std::string *v5; // r12
  __int64 v6; // rax
  char *v7; // rbx
  boost::shared_ptr<RBX::Instance> v8; // rax
  RBX *exception; // rbx
  RBX::MemStorageService::BoundCallback callback; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+30h] [rbp-A8h]
  RBX::Lua::WeakFunctionRef other; // [rsp+38h] [rbp-A0h] BYREF
  char v14; // [rsp+70h] [rbp-68h] BYREF
  char *v15; // [rsp+90h] [rbp-48h]
  unsigned __int64 v16; // [rsp+A8h] [rbp-30h]

  v16 = __readfsqword(0x28u);
  if ( !stru_2A6CA60.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "OnSetItem is not enabled yet.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = (const std::string *)*((_QWORD *)key + 22);
  RBX::Plugin::getPluginId((RBX::Plugin *)&callback.__f_);
  v6 = std::string::insert(&callback.__f_, 0, "setitem_");
  *(_QWORD *)&callback.__buf_.__lx[16] = *(_QWORD *)(v6 + 16);
  *(_OWORD *)callback.__buf_.__lx = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  if ( ((__int64)callback.__f_ & 1) != 0 )
    operator delete(ptr);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&other, a4);
  v15 = 0;
  v7 = (char *)operator new(0x40u);
  *(_QWORD *)v7 = &off_29300C8;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)(v7 + 8), &other);
  v15 = v7;
  v8 = RBX::MemStorageService::channelBind(this, v5, (const std::string *)&callback, callback);
  if ( &v14 == v15 )
  {
    (*(void (__fastcall **)(char *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 32LL))(
      v15,
      v5,
      v8.pn.pi_);
  }
  else if ( v15 )
  {
    (*(void (__fastcall **)(char *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 40LL))(
      v15,
      v5,
      v8.pn.pi_);
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  if ( (callback.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&callback.__buf_.__lx[16]);
  return this;
}


// Address: 0x1a309d0 | Name: _ZN3RBX6Plugin25createDockWidgetPluginGuiERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_23DockWidgetPluginGuiInfoEN5boost8functionIFvNSD_10shared_ptrINS_8InstanceEEEEEENSE_IFvS7_EEE
void __fastcall RBX::Plugin::createDockWidgetPluginGui(
        RBX::Plugin *this,
        const std::string *pluginGuiId,
        const RBX::DockWidgetPluginGuiInfo *dockWidgetPluginGuiInfo,
        __int64 *a4,
        __int64 a5)
{
  boost::detail::sp_counted_base *pi; // r12
  __int64 v9; // rax
  boost::detail::function::vtable_base *v10; // rax
  boost::shared_ptr<RBX::PluginGui> v11; // rdx
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v14; // rbx
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 v15; // [rsp+0h] [rbp-C8h]
  boost::function<void (std::string)>_0 v16; // [rsp+20h] [rbp-A8h] BYREF
  __int64 pluginGui; // [rsp+40h] [rbp-88h] BYREF
  __int128 v18; // [rsp+48h] [rbp-80h] BYREF
  __int64 v19; // [rsp+58h] [rbp-70h]
  boost::shared_ptr<RBX::PluginGui> v20; // [rsp+60h] [rbp-68h]
  boost::shared_ptr<RBX::PluginGui> v21; // [rsp+70h] [rbp-58h] BYREF
  RBX::DockWidgetPluginGuiInfo v22; // [rsp+80h] [rbp-48h]

  RBX::Creatable<RBX::Instance>::create<RBX::DockWidgetPluginGui>();
  v22 = *dockWidgetPluginGuiInfo;
  RBX::DockWidgetPluginGui::setDockWidgetPluginGuiInfo((RBX::DockWidgetPluginGui *)v20.px, v22);
  pi = v20.pn.pi_;
  v21 = v20;
  if ( v20.pn.pi_ )
    _InterlockedAdd(&v20.pn.pi_->use_count_, 1u);
  pluginGui = 0;
  v9 = *a4;
  if ( *a4 )
  {
    pluginGui = *a4;
    if ( (v9 & 1) != 0 )
    {
      v19 = a4[3];
      v18 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v18, 0);
    }
  }
  v16.vtable = 0;
  v10 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    v16.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v10 & 1) != 0 )
      v16.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v16.functor,
        0);
  }
  v11.px = &v21;
  v11.pn.pi_ = (boost::detail::sp_counted_base *)&pluginGui;
  RBX::Plugin::initializePluginGui(this, pluginGuiId, v11, v15, v16);
  if ( v16.vtable )
  {
    if ( ((__int64)v16.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v16.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v16.functor, &v16.functor, 2);
    }
    v16.vtable = 0;
  }
  if ( pluginGui )
  {
    if ( (pluginGui & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(pluginGui & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v18, &v18, 2);
    }
    pluginGui = 0;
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
  v14 = v20.pn.pi_;
  if ( v20.pn.pi_ && !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x1a30ce0 | Name: _ZN3RBX6Plugin22createQWidgetPluginGuiERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIKNSA_9unordered13unordered_mapIS7_NS_10Reflection7VariantENSA_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIS8_SF_EEEEEEEENSA_8functionIFvNSB_INS_8InstanceEEEEEENSQ_IFvS7_EEE
void __fastcall RBX::Plugin::createQWidgetPluginGui(
        RBX::Plugin *this,
        const std::string *pluginGuiId,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > pluginGuiOptions,
        __int64 a4)
{
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  boost::shared_ptr<RBX::QWidgetPluginGui> v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // r12
  int (**v10)(void); // rax
  unsigned __int64 v11; // rax
  boost::shared_ptr<RBX::PluginGui> v12; // rdx
  void (__fastcall *v13)(char *, char *, __int64); // rax
  void (__fastcall *v14)(char *, char *, __int64); // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 v16; // [rsp+0h] [rbp-A8h] BYREF
  boost::function<void (std::string)>_0 v17; // [rsp+20h] [rbp-88h] BYREF
  __int64 v18; // [rsp+40h] [rbp-68h]
  boost::shared_ptr<RBX::PluginGui> v19; // [rsp+48h] [rbp-60h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > pluginGuiOptionsa; // [rsp+58h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::PluginGui> v21; // [rsp+68h] [rbp-40h] BYREF

  pi = pluginGuiOptions.pn.pi_;
  px = pluginGuiOptions.px;
  v7 = RBX::Creatable<RBX::Instance>::create<RBX::QWidgetPluginGui>();
  pluginGuiOptionsa.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&px->table_.current_;
  v7.px = (boost::shared_ptr<RBX::QWidgetPluginGui>::element_type *)px->table_.bucket_count_;
  pluginGuiOptionsa.pn.pi_ = (boost::detail::sp_counted_base *)v7.px;
  if ( v7.px )
    _InterlockedAdd((volatile signed __int32 *)v7.px + 2, 1u);
  RBX::QWidgetPluginGui::setPluginGuiOptions(
    (RBX::QWidgetPluginGui *)v19.px,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v7.pn.pi_, &pluginGuiOptionsa));
  v8 = pluginGuiOptionsa.pn.pi_;
  if ( pluginGuiOptionsa.pn.pi_ )
  {
    if ( !_InterlockedSub(&pluginGuiOptionsa.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = v19.pn.pi_;
  v21 = v19;
  if ( v19.pn.pi_ )
    _InterlockedAdd(&v19.pn.pi_->use_count_, 1u);
  v17.functor.obj_ptr = 0;
  v10 = pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v17.functor.obj_ptr = pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v18 = *(_QWORD *)&pi[1].use_count_;
      *(boost::detail::sp_counted_base *)(&v17.functor.data + 8) = *(boost::detail::sp_counted_base *)&pi->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, bool *, _QWORD))((unsigned __int64)v10
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v17.functor.type.const_qualified,
        0);
    }
  }
  v16.functor.obj_ptr = 0;
  v11 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v16.functor.obj_ptr = *(void **)a4;
    if ( (v11 & 1) != 0 )
    {
      v17.vtable = *(boost::detail::function::vtable_base **)(a4 + 24);
      *(_OWORD *)(&v16.functor.data + 8) = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v16.functor.type.const_qualified,
        0);
    }
  }
  v12.px = &v21;
  v12.pn.pi_ = (boost::detail::sp_counted_base *)&v17.functor;
  RBX::Plugin::initializePluginGui(this, pluginGuiId, v12, v16, v17);
  if ( v16.functor.obj_ptr )
  {
    if ( (v16.functor.data & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v16.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(v16.functor.bound_memfunc_ptr.gap8, v16.functor.bound_memfunc_ptr.gap8, 2);
    }
    v16.functor.obj_ptr = 0;
  }
  if ( v17.functor.obj_ptr )
  {
    if ( (v17.functor.data & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v17.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v17.functor.bound_memfunc_ptr.gap8, v17.functor.bound_memfunc_ptr.gap8, 2);
    }
    v17.functor.obj_ptr = 0;
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v15 = v19.pn.pi_;
  if ( v19.pn.pi_ && !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
    if ( !_InterlockedSub(&v15->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x1a31040 | Name: _ZN3RBX6Plugin18createPluginActionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_b
RBX::Plugin *__fastcall RBX::Plugin::createPluginAction(
        RBX::Plugin *this,
        RBX::Instance *actionId,
        const std::string *text,
        const std::string *statusTip,
        const std::string *iconName,
        bool *allowBinding)
{
  boost::shared_ptr<RBX::PluginManager> v9; // rax
  __int64 v10; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rdx
  __int64 v12; // rsi
  const std::string *v13; // r12
  bool *v14; // r15
  RBX::Instance *v15; // rbx
  volatile signed __int32 *v16; // rbp
  boost::shared_ptr<RBX::PluginManager> v17; // rax
  volatile signed __int32 *v18; // rbp
  __int64 v19; // rbx
  RBX *exception; // r14
  int v22; // [rsp+0h] [rbp-98h]
  char *v23; // [rsp+8h] [rbp-90h]
  const char *v24; // [rsp+8h] [rbp-90h]
  RBX::Instance *v25[2]; // [rsp+10h] [rbp-88h] BYREF
  void *v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  volatile signed __int32 *v28; // [rsp+30h] [rbp-68h]
  int v29[4]; // [rsp+38h] [rbp-60h] BYREF
  void *ptr; // [rsp+48h] [rbp-50h]
  std::string *args; // [rsp+50h] [rbp-48h]
  __int64 v32; // [rsp+58h] [rbp-40h] BYREF
  RBX::IStudioPluginHost *v33; // [rsp+60h] [rbp-38h] BYREF

  args = statusTip;
  RBX::Plugin::generateDeterministicActionId(
    (int)v29,
    (int)actionId,
    (int)text,
    (int)statusTip,
    (int)iconName,
    (int)allowBinding,
    v22,
    text,
    (char)v25[0],
    (int)v25[1],
    v26);
  v9 = RBX::PluginManager::singleton();
  v10 = *(_QWORD *)(v27 + 136);
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v28 + 16LL))(
        v28,
        actionId,
        v9.pn.pi_);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  descriptor = actionId[1].descriptor;
  v12 = v10;
  (*(void (__fastcall **)(RBX::Instance **, __int64, const RBX::Reflection::ClassDescriptor *, int *))(*(_QWORD *)v10 + 40LL))(
    v25,
    v10,
    descriptor,
    v29);
  v13 = iconName;
  v14 = allowBinding;
  v15 = v25[0];
  v16 = (volatile signed __int32 *)v25[1];
  if ( v25[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v25[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( v15 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*v23 & 1) != 0 )
      v24 = (const char *)*((_QWORD *)v23 + 2);
    else
      v24 = v23 + 1;
    RBX::runtime_error(exception, "This plugin cannot create more than one PluginAction with id: \"%s\"", v24);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v33 = (RBX::IStudioPluginHost *)actionId;
  v17 = RBX::PluginManager::singleton();
  v18 = v28;
  v19 = *(_QWORD *)(v27 + 136);
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        v12,
        v17.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v32 = v19;
  RBX::Creatable<RBX::Instance>::create<RBX::PluginAction,RBX::Plugin *,RBX::IStudioPluginHost *,std::string &,std::string const&,std::string const&,std::string const&,bool &>(
    (RBX::Plugin **)v25,
    &v33,
    (std::string *)&v32,
    (const std::string *)v29,
    args,
    v13,
    v14);
  RBX::Instance::setParentInternal(v25[0], actionId, 0);
  *(_OWORD *)this = *(_OWORD *)v25;
  if ( (v29[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a312b0 | Name: _ZN3RBX6Plugin16createPluginMenuERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
_OWORD *__fastcall RBX::Plugin::createPluginMenu(
        _OWORD *a1,
        RBX::Instance *this,
        const std::string *menuId,
        const std::string *title,
        const std::string *icon)
{
  boost::shared_ptr<RBX::PluginManager> v6; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  void (__fastcall ***v10)(RBX::Instance **, _QWORD, _QWORD, int *); // rbp
  RBX::Instance *v11; // rbx
  volatile signed __int32 *v12; // rbp
  boost::shared_ptr<RBX::PluginMenu> v13; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX *exception; // rbp
  RBX *v17; // rbp
  const char *v18; // r14
  RBX::Instance *v19[2]; // [rsp+0h] [rbp-78h] BYREF
  int v20[2]; // [rsp+10h] [rbp-68h] BYREF
  volatile signed __int32 *v21; // [rsp+18h] [rbp-60h]
  void *ptr; // [rsp+20h] [rbp-58h]
  std::string *v23; // [rsp+28h] [rbp-50h]
  std::string *args; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<RBX::Plugin> v25; // [rsp+38h] [rbp-40h] BYREF

  args = icon;
  v23 = title;
  v6 = RBX::PluginManager::singleton();
  v10 = *(void (__fastcall ****)(RBX::Instance **, _QWORD, _QWORD, int *))(*(_QWORD *)v20 + 144LL);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        this,
        v6.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( !v10 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unable to create PluginMenu: PluginElementHost is null");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Plugin::generateDeterministicMenuId(
    (int)v20,
    (int)this,
    (int)menuId,
    v7,
    v8,
    v9,
    (int)v19[0],
    v19[1],
    v20[0],
    (int)v21,
    ptr);
  (**v10)(v19, v10, *((_QWORD *)this + 19), v20);
  v11 = v19[0];
  v12 = (volatile signed __int32 *)v19[1];
  if ( v19[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v19[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( v11 )
  {
    v17 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)menuId & 1) != 0 )
      v18 = (const char *)*((_QWORD *)menuId + 2);
    else
      v18 = (char *)menuId + 1;
    RBX::runtime_error(v17, "This plugin cannot create more than one PluginMenu with id: \"%s\"", v18);
    __cxa_throw(
      v17,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::shared_from<RBX::Plugin>((RBX::Plugin *)this);
  v13 = RBX::Creatable<RBX::Instance>::create<RBX::PluginMenu,boost::shared_ptr<RBX::Plugin>,std::string &,std::string const&,std::string const&>(
          &v25,
          (std::string *)v20,
          v23,
          args);
  pi = v25.pn.pi_;
  if ( v25.pn.pi_ )
  {
    if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Plugin> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &v25,
        v13.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  (*((void (__fastcall **)(RBX::Instance *, const std::string *, boost::detail::sp_counted_base *))v19[0]->_vptr$EventSource
   + 14))(
    v19[0],
    menuId,
    v13.pn.pi_);
  RBX::Instance::setParentInternal(v19[0], this, 0);
  *a1 = *(_OWORD *)v19;
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1a31580 | Name: _ZN3RBX6Plugin12openWikiPageENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::openWikiPage(__int64 a1, __int64 a2)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v5; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v6; // [rsp+8h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        a2,
        v2.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 168LL))(
           v3,
           a2,
           v2.pn.pi_);
}


// Address: 0x1a315f0 | Name: _ZN3RBX6Plugin18fbxRigImportPromptEbN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Plugin::fbxRigImportPrompt(RBX::Plugin *this, __int64 isR15, __int64 *a3, __int64 *a4)
{
  boost::shared_ptr<RBX::PluginManager> v6; // rax
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  __int64 v12; // [rsp+0h] [rbp-98h] BYREF
  __int128 v13; // [rsp+8h] [rbp-90h] BYREF
  __int64 v14; // [rsp+18h] [rbp-80h]
  __int64 v15; // [rsp+20h] [rbp-78h] BYREF
  __int128 v16; // [rsp+28h] [rbp-70h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  __int64 v20; // [rsp+60h] [rbp-38h]
  volatile signed __int32 *v21; // [rsp+68h] [rbp-30h]

  if ( stru_2A6CA30.value || stru_2A6CA18.value )
  {
    v6 = RBX::PluginManager::singleton();
    v7 = *(_QWORD *)(v20 + 136);
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
          v21,
          isR15,
          v6.pn.pi_);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    v15 = 0;
    v8 = *a3;
    if ( *a3 )
    {
      v15 = *a3;
      if ( (v8 & 1) != 0 )
      {
        v17 = a3[3];
        v16 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v16, 0);
      }
    }
    v12 = 0;
    v9 = *a4;
    if ( *a4 )
    {
      v12 = *a4;
      if ( (v9 & 1) != 0 )
      {
        v14 = a4[3];
        v13 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v13, 0);
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v7 + 176LL))(
      v7,
      (unsigned __int8)isR15,
      &v15,
      &v12);
    if ( v12 )
    {
      if ( (v12 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v13, &v13, 2);
      }
      v12 = 0;
    }
    if ( v15 && (v15 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v16, &v16, 2);
    }
  }
  else
  {
    ptr = operator new(0x30u);
    v18 = *(_OWORD *)&xmmword_3E5060;
    strcpy((char *)ptr, "Studio FBX Rig Importing is not enabled!");
    boost::function1<void,std::string>::operator()(a4, &v18);
    if ( (v18 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1a31890 | Name: _ZN3RBX6Plugin24fbxAnimationImportPromptEN5boost10shared_ptrINS_8InstanceEEEbNS1_8functionIFvS4_EEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::Plugin::fbxAnimationImportPrompt(
        RBX::Plugin *this,
        boost::shared_ptr<RBX::Instance> animRig,
        __int64 *isR15,
        __int64 *a4)
{
  unsigned __int8 pi; // r14
  boost::shared_ptr<RBX::PluginManager> v7; // rax
  __int64 v8; // r12
  int (**v9)(void); // r15
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int64 v14; // [rsp+8h] [rbp-80h] BYREF
  __int128 v15; // [rsp+10h] [rbp-78h] BYREF
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h] BYREF
  __int128 v18; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v21; // [rsp+50h] [rbp-38h]

  pi = (unsigned __int8)animRig.pn.pi_;
  v7 = RBX::PluginManager::singleton();
  v8 = *(_QWORD *)(v20 + 136);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        animRig.px,
        v7.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v9 = animRig.px->_vptr$EventSource;
  v17 = 0;
  v10 = *isR15;
  if ( *isR15 )
  {
    v17 = *isR15;
    if ( (v10 & 1) != 0 )
    {
      v19 = isR15[3];
      v18 = *(_OWORD *)(isR15 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(isR15 + 1, &v18, 0);
    }
  }
  v14 = 0;
  v11 = *a4;
  if ( *a4 )
  {
    v14 = *a4;
    if ( (v11 & 1) != 0 )
    {
      v16 = a4[3];
      v15 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v15, 0);
    }
  }
  (*(void (__fastcall **)(__int64, int (**)(void), _QWORD, __int64 *, __int64 *))(*(_QWORD *)v8 + 184LL))(
    v8,
    v9,
    pi,
    &v17,
    &v14);
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v15, &v15, 2);
    }
    v14 = 0;
  }
  if ( v17 && (v17 & 1) == 0 )
  {
    v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
    if ( v13 )
      v13(&v18, &v18, 2);
  }
}


// Address: 0x1a31ae0 | Name: _ZN3RBX6Plugin11isActivatedEv
bool __fastcall RBX::Plugin::isActivated(RBX::Plugin *this)
{
  return RBX::PluginManager::getActivePlugin(*((RBX::PluginManager **)this + 18), *((RBX::DataModel **)this + 19)) == this;
}


// Address: 0x1a31b00 | Name: _ZN3RBX6Plugin29isActivatedWithExclusiveMouseEv
bool __fastcall RBX::Plugin::isActivatedWithExclusiveMouse(RBX::Plugin *this)
{
  return RBX::PluginManager::getActivePlugin(*((RBX::PluginManager **)this + 18), *((RBX::DataModel **)this + 19)) == this
      && *((_BYTE *)this + 193) != 0;
}


// Address: 0x1a31b30 | Name: _ZN3RBX6Plugin8activateEb
void __fastcall RBX::Plugin::activate(RBX::Plugin *this, bool exclusiveMouse)
{
  (*(void (__fastcall **)(_QWORD, RBX::Plugin *, _QWORD))(**((_QWORD **)this + 18) + 312LL))(
    *((_QWORD *)this + 18),
    this,
    *((_QWORD *)this + 19));
  *((_BYTE *)this + 192) = 1;
  if ( exclusiveMouse )
  {
    *((_BYTE *)this + 193) = 1;
    RBX::Workspace::setNullMouseCommand(*(RBX::Workspace **)(*((_QWORD *)this + 19) + 792LL));
  }
}


// Address: 0x1a31b90 | Name: _ZN3RBX6Plugin10deactivateEv
void __fastcall RBX::Plugin::deactivate(RBX::Plugin *this)
{
  char v1; // bp

  if ( RBX::PluginManager::getActivePlugin(*((RBX::PluginManager **)this + 18), *((RBX::DataModel **)this + 19)) == this )
  {
    v1 = *((_BYTE *)this + 193);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 312LL))(
      *((_QWORD *)this + 18),
      0,
      *((_QWORD *)this + 19));
    if ( v1 )
      RBX::PluginManager::toolPluginSelfDeactivated(*((RBX::PluginManager **)this + 18));
  }
}


// Address: 0x1a31bf0 | Name: _ZN3RBX6Plugin13createToolbarENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::createToolbar(
        __int64 a1,
        RBX::Plugin *a2,
        const std::string *a3,
        int a4,
        int a5,
        int a6)
{
  boost::shared_ptr<RBX::PluginManager> v8; // rax
  __int64 v9; // r13
  boost::shared_ptr<RBX::PluginToolbar> v10; // rax
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  RBX::PluginUIElement *v14; // rbx
  boost::weak_ptr<RBX::Plugin> v15; // rax
  boost::detail::sp_counted_base *pi; // rdi
  const std::string *v17; // rsi
  boost::shared_ptr<RBX::PluginManager> v18; // rax
  volatile signed __int32 *v19; // rbx
  __int64 v20; // r14
  volatile signed __int32 *v21; // rbx
  RBX::PluginUIElement *v22; // rcx
  RBX::PluginUIElement *v24[2]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v25; // [rsp+10h] [rbp-78h]
  void *v26; // [rsp+20h] [rbp-68h]
  RBX::PluginUIElement *v27; // [rsp+28h] [rbp-60h] BYREF
  RBX::PluginUIElement *v28; // [rsp+30h] [rbp-58h]
  int v29[4]; // [rsp+38h] [rbp-50h] BYREF
  void *ptr; // [rsp+48h] [rbp-40h]
  boost::weak_ptr<RBX::Plugin> wpp; // [rsp+50h] [rbp-38h] BYREF

  RBX::Plugin::generateDeterministicToolbarId(
    (int)v29,
    (int)a2,
    (int)a3,
    a4,
    a5,
    a6,
    (int)v24[0],
    v24[1],
    v25,
    SDWORD2(v25),
    v26);
  v8 = RBX::PluginManager::singleton();
  v9 = *(_QWORD *)(v25 + 136);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::Plugin *, boost::detail::sp_counted_base *))(**((_QWORD **)&v25 + 1) + 16LL))(
        *((_QWORD *)&v25 + 1),
        a2,
        v8.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v25 + 1) + 24LL))(*((_QWORD *)&v25 + 1));
    }
  }
  (*(void (__fastcall **)(RBX::PluginUIElement **, __int64, _QWORD, int *))(*(_QWORD *)v9 + 48LL))(
    v24,
    v9,
    *((_QWORD *)a2 + 19),
    v29);
  if ( v24[0] )
  {
    *(RBX::PluginUIElement **)a1 = v24[0];
  }
  else
  {
    v10 = RBX::Creatable<RBX::Instance>::create<RBX::PluginToolbar>();
    v11 = v25;
    v25 = 0;
    v12 = (volatile signed __int32 *)v24[1];
    *(_OWORD *)v24 = v11;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
          v12,
          v9,
          v10.pn.pi_);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v13 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
    if ( *((_QWORD *)&v25 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
          v13,
          v9,
          v10.pn.pi_);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    RBX::PluginUIElement::setDeterministicId(v24[0], (const std::string *)v29);
    v14 = v24[0];
    v15 = RBX::weak_from<RBX::Plugin>(a2);
    RBX::PluginUIElement::setWeakParentPlugin(
      v14,
      (boost::weak_ptr<RBX::Plugin>)__PAIR128__((unsigned __int64)v15.pn.pi_, &wpp));
    pi = wpp.pn.pi_;
    if ( wpp.pn.pi_ && !_InterlockedSub(&wpp.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v17 = a3;
    RBX::PluginToolbar::setText(v24[0], a3);
    v18 = RBX::PluginManager::singleton();
    v19 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
    v20 = *(_QWORD *)(v25 + 136);
    if ( *((_QWORD *)&v25 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
          v19,
          v17,
          v18.pn.pi_);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v27 = v24[0];
    v28 = v24[1];
    if ( v24[1] )
      _InterlockedAdd((volatile signed __int32 *)v24[1] + 2, 1u);
    (*(void (__fastcall **)(__int64, RBX::PluginUIElement **, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 24LL))(
      v20,
      &v27,
      v18.pn.pi_);
    v21 = (volatile signed __int32 *)v28;
    if ( v28 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    *(RBX::PluginUIElement **)a1 = v24[0];
  }
  v22 = v24[1];
  v24[1] = 0;
  *(_QWORD *)(a1 + 8) = v22;
  if ( (v29[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1a31f00 | Name: _ZN3RBX6Plugin10setSettingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantE
__int64 __fastcall RBX::Plugin::setSetting(__int64 a1, __int64 a2, __int64 a3)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r13
  __int64 v7; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]

  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v7 + 136);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        a2,
        v4.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v5 + 112LL))(
           v5,
           *(_QWORD *)(a1 + 200),
           a2,
           a3);
}


// Address: 0x1a31f90 | Name: _ZN3RBX6Plugin10getSettingENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Reflection::Type **__fastcall RBX::Plugin::getSetting(
        const RBX::Reflection::Type **a1,
        __int64 a2,
        __int64 a3)
{
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r13
  __int64 v7; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]

  *a1 = RBX::Reflection::Type::getSingleton<void>();
  a1[1] = 0;
  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v7 + 136);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        a2,
        v4.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  (*(void (__fastcall **)(__int64, _QWORD, __int64, const RBX::Reflection::Type **))(*(_QWORD *)v5 + 120LL))(
    v5,
    *(_QWORD *)(a2 + 200),
    a3,
    a1);
  return a1;
}


// Address: 0x1a32050 | Name: _ZN3RBX6Plugin15getStudioUserIdEv
int64_t __fastcall RBX::Plugin::getStudioUserId(RBX::Plugin *this)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  RBX::StudioService *px; // rdi
  boost::shared_ptr<RBX::PluginManager> v5; // rax
  __int64 v6; // r14
  int64_t v7; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v8; // [rsp+10h] [rbp-18h]

  if ( stru_2A6CA90.value )
  {
    v2 = *((_QWORD *)this + 19);
    if ( v2 )
    {
      px = (RBX::StudioService *)RBX::ServiceProvider::refByClass<RBX::StudioService>((const RBX::ServiceProvider *)(v2 + 136))->px;
      if ( px )
        return RBX::StudioService::getUserId(px);
    }
  }
  else
  {
    v5 = RBX::PluginManager::singleton();
    v6 = *(_QWORD *)(v7 + 136);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          v1,
          v5.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, int64_t *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 128LL))(
           v6,
           &v7,
           v5.pn.pi_) )
    {
      return v7;
    }
  }
  return 0;
}


// Address: 0x1a32100 | Name: _ZN3RBX6Plugin23publishSelectedToRobloxEv
void __fastcall RBX::Plugin::publishSelectedToRoblox(RBX::Plugin *this)
{
  __int64 v1; // rsi
  bool value; // bp
  boost::shared_ptr<RBX::PluginManager> v3; // rax
  __int64 v4; // r14
  void *v5; // rdi
  _QWORD v6[4]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  void *v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  volatile signed __int32 *v10; // [rsp+48h] [rbp-20h]

  value = stru_2A6CAA8.value;
  v3 = RBX::PluginManager::singleton();
  v4 = *(_QWORD *)(v9 + 136);
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
      v10,
      v1,
      v3.pn.pi_);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
  if ( value )
  {
    v8 = operator new(0x20u);
    v7 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)v8, "publishSelectionToRobloxAction");
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 136LL))(v4, &v7);
    if ( (v7 & 1) == 0 )
      return;
    v5 = v8;
  }
  else
  {
    strcpy((char *)&v6[2] + 1, "on");
    HIDWORD(v6[2]) = 0;
    strcpy((char *)v6, "$saveToRobloxAct");
    (*(void (__fastcall **)(__int64, _QWORD *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 136LL))(
      v4,
      v6,
      v3.pn.pi_);
    if ( (v6[0] & 1) == 0 )
      return;
    v5 = (void *)v6[2];
  }
  operator delete(v5);
}


// Address: 0x1a32230 | Name: _ZN3RBX6Plugin8csgUnionEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
RBX::Plugin *__fastcall RBX::Plugin::csgUnion(
        RBX::Plugin *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::PluginManager> v3; // rax
  __int64 v4; // r12
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int (**v8)(void); // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-40h]
  __int64 v10; // [rsp+10h] [rbp-38h]
  volatile signed __int32 *v11; // [rsp+18h] [rbp-30h]

  pi = instances.pn.pi_;
  v3 = RBX::PluginManager::singleton();
  v4 = *(_QWORD *)(v10 + 136);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        instances.px,
        v3.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v8 = pi->_vptr$sp_counted_base;
  v5 = *(volatile signed __int32 **)&pi->use_count_;
  v9 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  (*(void (__fastcall **)(RBX::Plugin *, __int64, int (***)(void), _QWORD))(*(_QWORD *)v4 + 192LL))(
    this,
    v4,
    &v8,
    *((_QWORD *)instances.px + 19));
  v6 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  return this;
}


// Address: 0x1a32350 | Name: _ZN3RBX6Plugin9csgNegateEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
RBX::Plugin *__fastcall RBX::Plugin::csgNegate(
        RBX::Plugin *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::PluginManager> v3; // rax
  __int64 v4; // r12
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int (**v8)(void); // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-40h]
  __int64 v10; // [rsp+10h] [rbp-38h]
  volatile signed __int32 *v11; // [rsp+18h] [rbp-30h]

  pi = instances.pn.pi_;
  v3 = RBX::PluginManager::singleton();
  v4 = *(_QWORD *)(v10 + 136);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        instances.px,
        v3.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v8 = pi->_vptr$sp_counted_base;
  v5 = *(volatile signed __int32 **)&pi->use_count_;
  v9 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  (*(void (__fastcall **)(RBX::Plugin *, __int64, int (***)(void), _QWORD))(*(_QWORD *)v4 + 200LL))(
    this,
    v4,
    &v8,
    *((_QWORD *)instances.px + 19));
  v6 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  return this;
}


// Address: 0x1a32470 | Name: _ZN3RBX6Plugin11csgSeparateEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
RBX::Plugin *__fastcall RBX::Plugin::csgSeparate(
        RBX::Plugin *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances)
{
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::PluginManager> v3; // rax
  __int64 v4; // r12
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int (**v8)(void); // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v9; // [rsp+8h] [rbp-40h]
  __int64 v10; // [rsp+10h] [rbp-38h]
  volatile signed __int32 *v11; // [rsp+18h] [rbp-30h]

  pi = instances.pn.pi_;
  v3 = RBX::PluginManager::singleton();
  v4 = *(_QWORD *)(v10 + 136);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        instances.px,
        v3.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v8 = pi->_vptr$sp_counted_base;
  v5 = *(volatile signed __int32 **)&pi->use_count_;
  v9 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  (*(void (__fastcall **)(RBX::Plugin *, __int64, int (***)(void), _QWORD))(*(_QWORD *)v4 + 208LL))(
    this,
    v4,
    &v8,
    *((_QWORD *)instances.px + 19));
  v6 = v9;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  return this;
}


// Address: 0x1a32590 | Name: _ZN3RBX6Plugin13openScriptDocEN5boost10shared_ptrINS_8InstanceEEEi
void __fastcall RBX::Plugin::openScriptDoc(RBX::Plugin *this, boost::shared_ptr<RBX::Instance> script, int lineNumber)
{
  unsigned int pi; // r14d
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v7; // rbx
  int (**v8)(void); // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v9; // [rsp+10h] [rbp-38h]
  __int64 v10; // [rsp+18h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+20h] [rbp-28h]

  pi = (unsigned int)script.pn.pi_;
  v4 = RBX::PluginManager::singleton();
  v5 = *(_QWORD *)(v10 + 136);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        script.px,
        v4.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v8 = script.px->_vptr$EventSource;
  px = script.px->weak_this_.px;
  v9 = (volatile signed __int32 *)px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  (*(void (__fastcall **)(__int64, int (***)(void), _QWORD))(*(_QWORD *)v5 + 144LL))(v5, &v8, pi);
  v7 = v9;
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x1a326a0 | Name: _ZN3RBX6Plugin16selectRibbonToolENS_10RibbonToolENS_5UDim2E
void __fastcall RBX::Plugin::selectRibbonTool(RBX::Plugin *this, RBX::RibbonTool tool, RBX::UDim2 position)
{
  RBX::UDim y; // r14
  RBX::UDim x; // r15
  boost::shared_ptr<RBX::PluginManager> v5; // rax
  __int64 v6; // rbx
  __int64 v7; // [rsp+0h] [rbp-38h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]

  y = position.y;
  x = position.x;
  v5 = RBX::PluginManager::singleton();
  v6 = *(_QWORD *)(v7 + 136);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::RibbonTool, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
        v8,
        tool,
        v5.pn.pi_);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
  (*(void (__fastcall **)(__int64, _QWORD, RBX::UDim, RBX::UDim))(*(_QWORD *)v6 + 264LL))(v6, (unsigned int)tool, x, y);
}


// Address: 0x1a32720 | Name: _ZN3RBX6Plugin21getSelectedRibbonToolEv
RBX::RibbonTool __fastcall RBX::Plugin::getSelectedRibbonTool(RBX::Plugin *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r14
  __int64 v5; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v5 + 136);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return (*(RBX::RibbonTool (__fastcall **)(__int64, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 272LL))(
           v3,
           v1,
           v2.pn.pi_);
}


// Address: 0x1a32790 | Name: _ZN3RBX6Plugin19promptSaveSelectionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
void __fastcall RBX::Plugin::promptSaveSelection(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  boost::shared_ptr<RBX::PluginManager> v6; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  __int64 v12; // [rsp+8h] [rbp-90h] BYREF
  __int128 v13; // [rsp+10h] [rbp-88h] BYREF
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h] BYREF
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  _BYTE v18[16]; // [rsp+48h] [rbp-50h] BYREF
  void *ptr; // [rsp+58h] [rbp-40h]
  __int64 v20; // [rsp+60h] [rbp-38h]
  volatile signed __int32 *v21; // [rsp+68h] [rbp-30h]

  v6 = RBX::PluginManager::singleton();
  v7 = *(_QWORD *)(v20 + 136);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v21 + 16LL))(
        v21,
        a2,
        v6.pn.pi_);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  std::string::basic_string(v18, a2);
  v15 = 0;
  v8 = *a3;
  if ( *a3 )
  {
    v15 = *a3;
    if ( (v8 & 1) != 0 )
    {
      v17 = a3[3];
      v16 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v16, 0);
    }
  }
  v12 = 0;
  v9 = *a4;
  if ( *a4 )
  {
    v12 = *a4;
    if ( (v9 & 1) != 0 )
    {
      v14 = a4[3];
      v13 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v13, 0);
    }
  }
  (*(void (__fastcall **)(__int64, _BYTE *, __int64 *, __int64 *))(*(_QWORD *)v7 + 256LL))(v7, v18, &v15, &v12);
  if ( v12 )
  {
    if ( (v12 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13, &v13, 2);
    }
    v12 = 0;
  }
  if ( v15 )
  {
    if ( (v15 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v16, &v16, 2);
    }
    v15 = 0;
  }
  if ( (v18[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a329e0 | Name: _ZNK3RBX6Plugin13isCollisionOnEv
bool __fastcall RBX::Plugin::isCollisionOn(const RBX::Plugin *this)
{
  return unk_285C049;
}


// Address: 0x1a329f0 | Name: j__ZN3RBX13DragUtilities18getDraggerGridSizeEv
// attributes: thunk
float __fastcall RBX::DragUtilities::getDraggerGridSize(const RBX::Plugin *this)
{
  return _ZN3RBX13DragUtilities18getDraggerGridSizeEv();
}


// Address: 0x1a32a00 | Name: j__ZN3RBX16AdvArrowToolBase20getJointCreationModeEv
// attributes: thunk
RBX::AdvArrowToolJointCreationMode __fastcall RBX::AdvArrowToolBase::getJointCreationMode(RBX::Plugin *this)
{
  return _ZN3RBX16AdvArrowToolBase20getJointCreationModeEv();
}


// Address: 0x1a32a10 | Name: _ZN3RBX6Plugin9playSoundEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Plugin::playSound(RBX::Plugin *this, boost::shared_ptr<RBX::Instance> soundChannel)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v4; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 v8; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v9; // [rsp+18h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v8 + 136);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        soundChannel.px,
        v2.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( soundChannel.px->_vptr$EventSource
    && (v4 = *((_QWORD *)soundChannel.px->_vptr$EventSource + 3),
        v2.px = (boost::shared_ptr<RBX::PluginManager>::element_type *)Class_getDescriptorPtr(0),
        v2.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)&v2.px[2].mx.m.__align + 7),
        (unsigned int)*(unsigned __int16 *)(v4 + 726) - LODWORD(v2.pn.pi_) <= *((unsigned __int16 *)&v2.px[2].mx.m.__align
                                                                              + 8)) )
  {
    *(_QWORD *)&v7 = soundChannel.px->_vptr$EventSource;
    px = soundChannel.px->weak_this_.px;
    *((_QWORD *)&v7 + 1) = px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
  }
  else
  {
    v7 = 0;
  }
  (*(void (__fastcall **)(__int64, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 320LL))(
    v3,
    &v7,
    v2.pn.pi_);
  v6 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1a32b40 | Name: _ZN3RBX6Plugin11resumeSoundEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Plugin::resumeSound(RBX::Plugin *this, boost::shared_ptr<RBX::Instance> soundChannel)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v4; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 v8; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v9; // [rsp+18h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v8 + 136);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        soundChannel.px,
        v2.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( soundChannel.px->_vptr$EventSource
    && (v4 = *((_QWORD *)soundChannel.px->_vptr$EventSource + 3),
        v2.px = (boost::shared_ptr<RBX::PluginManager>::element_type *)Class_getDescriptorPtr(0),
        v2.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)&v2.px[2].mx.m.__align + 7),
        (unsigned int)*(unsigned __int16 *)(v4 + 726) - LODWORD(v2.pn.pi_) <= *((unsigned __int16 *)&v2.px[2].mx.m.__align
                                                                              + 8)) )
  {
    *(_QWORD *)&v7 = soundChannel.px->_vptr$EventSource;
    px = soundChannel.px->weak_this_.px;
    *((_QWORD *)&v7 + 1) = px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
  }
  else
  {
    v7 = 0;
  }
  (*(void (__fastcall **)(__int64, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 328LL))(
    v3,
    &v7,
    v2.pn.pi_);
  v6 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1a32c70 | Name: _ZN3RBX6Plugin10pauseSoundEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Plugin::pauseSound(RBX::Plugin *this, boost::shared_ptr<RBX::Instance> soundChannel)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  __int64 v4; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 v8; // [rsp+10h] [rbp-28h]
  volatile signed __int32 *v9; // [rsp+18h] [rbp-20h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v8 + 136);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        soundChannel.px,
        v2.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( soundChannel.px->_vptr$EventSource
    && (v4 = *((_QWORD *)soundChannel.px->_vptr$EventSource + 3),
        v2.px = (boost::shared_ptr<RBX::PluginManager>::element_type *)Class_getDescriptorPtr(0),
        v2.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)&v2.px[2].mx.m.__align + 7),
        (unsigned int)*(unsigned __int16 *)(v4 + 726) - LODWORD(v2.pn.pi_) <= *((unsigned __int16 *)&v2.px[2].mx.m.__align
                                                                              + 8)) )
  {
    *(_QWORD *)&v7 = soundChannel.px->_vptr$EventSource;
    px = soundChannel.px->weak_this_.px;
    *((_QWORD *)&v7 + 1) = px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
  }
  else
  {
    v7 = 0;
  }
  (*(void (__fastcall **)(__int64, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 336LL))(
    v3,
    &v7,
    v2.pn.pi_);
  v6 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1a32da0 | Name: _ZN3RBX6Plugin13stopAllSoundsEv
void __fastcall RBX::Plugin::stopAllSounds(RBX::Plugin *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r14
  __int64 v4; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v4 + 136);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  (*(void (__fastcall **)(__int64, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 344LL))(
    v3,
    v1,
    v2.pn.pi_);
}


// Address: 0x1a32e10 | Name: _ZN3RBX6Plugin12startDragLuaEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::Plugin::startDragLua(
        RBX::Plugin *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > data)
{
  boost::shared_ptr<RBX::Plugin> v2; // rax
  volatile signed __int32 *cntrl; // r15
  boost::shared_ptr<RBX::PluginManager> v4; // rax
  __int64 v5; // r12
  boost::detail::sp_counted_base *bucket_count; // rax
  std::__shared_weak_count *v7; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  std::__shared_weak_count *v9; // rdi
  RBX::PluginDrag v10; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > dataa; // [rsp+10h] [rbp-48h] BYREF
  RBX::PluginDrag v12; // [rsp+20h] [rbp-38h] BYREF

  v2 = RBX::shared_from<RBX::Plugin>(this);
  cntrl = (volatile signed __int32 *)v10.impl.__cntrl_;
  if ( v10.impl.__cntrl_ )
  {
    _InterlockedAdd((volatile signed __int32 *)v10.impl.__cntrl_ + 3, 1u);
    if ( !_InterlockedSub((volatile signed __int32 *)v10.impl.__cntrl_ + 2, 1u) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, RBX::Plugin *, boost::detail::sp_counted_base *))(*(_QWORD *)v10.impl.__cntrl_ + 16LL))(
        v10.impl.__cntrl_,
        this,
        v2.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)v10.impl.__cntrl_ + 3, 1u) )
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10.impl.__cntrl_ + 24LL))(v10.impl.__cntrl_);
    }
  }
  v4 = RBX::PluginManager::singleton();
  v5 = *((_QWORD *)v10.impl.__ptr_ + 17);
  if ( v10.impl.__cntrl_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v10.impl.__cntrl_ + 2, 1u) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *, RBX::Plugin *, boost::detail::sp_counted_base *))(*(_QWORD *)v10.impl.__cntrl_ + 16LL))(
        v10.impl.__cntrl_,
        this,
        v4.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)v10.impl.__cntrl_ + 3, 1u) )
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v10.impl.__cntrl_ + 24LL))(v10.impl.__cntrl_);
    }
  }
  v12 = v10;
  if ( v10.impl.__cntrl_ )
    _InterlockedAdd((volatile signed __int32 *)v10.impl.__cntrl_ + 3, 1u);
  dataa.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&data.px->table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)data.px->table_.bucket_count_;
  dataa.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  RBX::PluginDrag::PluginDrag(
    &v10,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v4.pn.pi_, &dataa));
  (*(void (__fastcall **)(__int64, RBX::PluginDrag *, RBX::PluginDrag *))(*(_QWORD *)v5 + 352LL))(v5, &v12, &v10);
  v7 = v10.impl.__cntrl_;
  if ( v10.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  pi = dataa.pn.pi_;
  if ( dataa.pn.pi_ )
  {
    if ( !_InterlockedSub(&dataa.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = v12.impl.__cntrl_;
  if ( v12.impl.__cntrl_ && !_InterlockedSub((volatile signed __int32 *)v12.impl.__cntrl_ + 3, 1u) )
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( cntrl )
  {
    if ( !_InterlockedSub(cntrl + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)cntrl + 24LL))(cntrl);
  }
}


// Address: 0x1a33070 | Name: _ZNK3RBX6Plugin25getUsesAssetInsertionDragEv
bool __fastcall RBX::Plugin::getUsesAssetInsertionDrag(const RBX::Plugin *this)
{
  return *((_BYTE *)this + 208);
}


// Address: 0x1a33080 | Name: _ZN3RBX6Plugin25setUsesAssetInsertionDragEb
void __fastcall RBX::Plugin::setUsesAssetInsertionDrag(RBX::Plugin *this, bool usesAssetInsertionDrag)
{
  *((_BYTE *)this + 208) = usesAssetInsertionDrag;
}


// Address: 0x1a33090 | Name: _ZN3RBX6Plugin14startDecalDragEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Plugin::startDecalDrag(RBX::Plugin *this, boost::shared_ptr<RBX::Instance> instance)
{
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  __int64 v3; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  volatile signed __int32 *v5; // rbx
  int (**v6)(void); // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v7; // [rsp+10h] [rbp-38h]
  __int64 v8; // [rsp+18h] [rbp-30h]
  volatile signed __int32 *v9; // [rsp+20h] [rbp-28h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(_QWORD *)(v8 + 136);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        instance.px,
        v2.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v6 = instance.px->_vptr$EventSource;
  px = instance.px->weak_this_.px;
  v7 = (volatile signed __int32 *)px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  (*(void (__fastcall **)(__int64, int (***)(void), _QWORD))(*(_QWORD *)v3 + 360LL))(v3, &v6, *((_QWORD *)this + 19));
  v5 = v7;
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x1a331a0 | Name: _ZNK3RBX6Plugin14getMDIInstanceEv
RBX::MultipleDocumentInterfaceInstance *__fastcall RBX::Plugin::getMDIInstance(const RBX::Plugin *this)
{
  RBX *exception; // rbx

  if ( !stru_2A6CA78.value )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, (const char *)&stru_3EF239.registry.px + 6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return (RBX::MultipleDocumentInterfaceInstance *)*((_QWORD *)this + 16);
}


// Address: 0x1a33210 | Name: _ZN3RBX10Reflection8EnumDescINS_19StudioGameStateTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::StudioGameStateType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "StudioDataModelType");
  *(_QWORD *)this = &off_292FEC8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_292FF00, 6);
}


// Address: 0x1a33260 | Name: _ZN3RBX6PluginC2Ev
void __fastcall RBX::Plugin::Plugin(RBX::Plugin *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29311B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_292FF70;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_BYTE *)this + 193) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_BYTE *)this + 217) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_DWORD *)this + 66) = 3;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
}


// Address: 0x1a33320 | Name: _ZN3RBX6PluginD2Ev
void __fastcall RBX::Plugin::~Plugin(RBX::Plugin *this)
{
  volatile signed __int32 *v1; // r14
  RBX::Lua::WeakThreadRef::Node *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &off_292FF70;
  if ( stru_2A6CA78.value )
  {
    v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = 0;
    if ( v1 )
    {
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
    }
  }
  *((_OWORD *)this + 9) = 0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 36);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  v2 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 34);
  if ( v2 && !_InterlockedSub(&v2->refs.v, 1u) )
  {
    RBX::Lua::WeakThreadRef::Node::~Node(v2);
    operator delete(v2);
  }
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
    operator delete(*((void **)this + 32));
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
    operator delete(*((void **)this + 29));
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1a33470 | Name: _ZN3RBX6PluginD0Ev
void __fastcall RBX::Plugin::~Plugin(RBX::Plugin *this)
{
  RBX::Plugin::~Plugin(this);
  operator delete(this);
}


// Address: 0x1a33490 | Name: _ZN3RBX6Plugin7setTypeENS0_10PluginTypeE
void __fastcall RBX::Plugin::setType(RBX::Plugin *this, RBX::Plugin::PluginType type)
{
  *((_DWORD *)this + 66) = type;
}


// Address: 0x1a334a0 | Name: _ZNK3RBX6Plugin15getCompletePathEv
RBX::Plugin *__fastcall RBX::Plugin::getCompletePath(RBX::Plugin *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 240);
  return this;
}


// Address: 0x1a334d0 | Name: _ZNK3RBX6Plugin19getStudioPluginHostEv
RBX::IStudioPluginHost *__fastcall RBX::Plugin::getStudioPluginHost(const RBX::Plugin *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  RBX::IStudioPluginHost *v3; // r14
  __int64 v5; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(RBX::IStudioPluginHost **)(v5 + 136);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return v3;
}


// Address: 0x1a33530 | Name: _ZNK3RBX6Plugin20getPluginElementHostEv
RBX::IPluginElementHost *__fastcall RBX::Plugin::getPluginElementHost(const RBX::Plugin *this)
{
  __int64 v1; // rsi
  boost::shared_ptr<RBX::PluginManager> v2; // rax
  RBX::IPluginElementHost *v3; // r14
  __int64 v5; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  v2 = RBX::PluginManager::singleton();
  v3 = *(RBX::IPluginElementHost **)(v5 + 144);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return v3;
}


// Address: 0x1a33590 | Name: _ZN3RBX6Plugin12setDataModelEPNS_9DataModelE
void __fastcall RBX::Plugin::setDataModel(RBX::Plugin *this, RBX::DataModel *dm)
{
  boost::shared_ptr<RBX::PluginMouse> v4; // rax
  volatile signed __int32 *v5; // rbx
  RBX::Mouse *v6; // rdi
  RBX::Workspace *v7; // rsi
  boost::shared_ptr<RBX::MultipleDocumentInterfaceInstance> v8; // rax
  volatile signed __int32 *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-28h]

  *((_QWORD *)this + 19) = dm;
  v4 = RBX::Creatable<RBX::Instance>::create<RBX::PluginMouse>();
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  *((_OWORD *)this + 10) = v10;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataModel *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        dm,
        v4.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (RBX::Mouse *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 23) = v6;
  v7 = (RBX::Workspace *)*((_QWORD *)dm + 99);
  RBX::Mouse::setWorkspace(v6, v7);
  if ( stru_2A6CA60.value )
    *((_QWORD *)this + 22) = RBX::ServiceProvider::create<RBX::MemStorageService>((RBX::DataModel *)((char *)dm + 136));
  if ( stru_2A6CA78.value )
  {
    v8 = RBX::Creatable<RBX::Instance>::create<RBX::MultipleDocumentInterfaceInstance>();
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = 0;
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v7,
        v8.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    RBX::MultipleDocumentInterfaceInstance::setDataModel(*((RBX::MultipleDocumentInterfaceInstance **)this + 16), dm);
    RBX::Instance::setParentInternal(*((RBX::Instance **)this + 16), (RBX::Instance *)this, 0);
    RBX::MultipleDocumentInterfaceInstance::setupDataModelSessionConnections(*((RBX::MultipleDocumentInterfaceInstance **)this
                                                                             + 16));
  }
}


// Address: 0x1a33730 | Name: _ZNK3RBX6Plugin30generateDeterministicToolbarIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::generateDeterministicToolbarId(__int64 a1, int a2, unsigned __int8 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v12[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-20h]

  RBX::Plugin::getPluginId((RBX::Plugin *)v12);
  v4 = std::string::append(v12, "_");
  ptr = *(void **)(v4 + 16);
  v10 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)a3 + 1);
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v7 = a3 + 1;
    v6 = v5 >> 1;
  }
  v8 = std::string::append(&v10, v7, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  return a1;
}


// Address: 0x1a33830 | Name: _ZNK3RBX6Plugin11getPluginIdEv
RBX::Plugin *__fastcall RBX::Plugin::getPluginId(RBX::Plugin *this, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rax
  _BYTE v5[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(_DWORD *)(a2 + 264);
  if ( v2 == 2 )
  {
    RBX::format((RBX *)v5, "%lld", *(_QWORD *)(a2 + 200));
    v3 = std::string::insert(v5, 0, "cloud_");
    *((_QWORD *)this + 2) = *(_QWORD *)(v3 + 16);
    *(_OWORD *)this = *(_OWORD *)v3;
    *(_OWORD *)v3 = 0;
    *(_QWORD *)(v3 + 16) = 0;
    if ( (v5[0] & 1) == 0 )
      return this;
LABEL_9:
    operator delete(ptr);
    return this;
  }
  if ( v2 == 1 )
  {
    boost::filesystem::path::filename((boost::filesystem::path *)v5);
    std::operator+<char>(this, "user_", v5);
  }
  else
  {
    if ( v2 )
    {
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      return this;
    }
    boost::filesystem::path::filename((boost::filesystem::path *)v5);
    std::operator+<char>(this, "builtin_", v5);
  }
  if ( (v5[0] & 1) != 0 )
    goto LABEL_9;
  return this;
}


// Address: 0x1a33940 | Name: _ZNK3RBX6Plugin29generateDeterministicActionIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::generateDeterministicActionId(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v12[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-20h]

  RBX::Plugin::getPluginId((RBX::Plugin *)v12, a2);
  v4 = std::string::append(v12, "_");
  ptr = *(void **)(v4 + 16);
  v10 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)a3 + 1);
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v7 = a3 + 1;
    v6 = v5 >> 1;
  }
  v8 = std::string::append(&v10, v7, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  return a1;
}


// Address: 0x1a33a40 | Name: _ZNK3RBX6Plugin27generateDeterministicMenuIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::generateDeterministicMenuId(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v12[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-20h]

  RBX::Plugin::getPluginId((RBX::Plugin *)v12, a2);
  v4 = std::string::append(v12, "_");
  ptr = *(void **)(v4 + 16);
  v10 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)a3 + 1);
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v7 = a3 + 1;
    v6 = v5 >> 1;
  }
  v8 = std::string::append(&v10, v7, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  return a1;
}


// Address: 0x1a33b40 | Name: _ZNK3RBX6Plugin12getDataModelEv
RBX::DataModel *__fastcall RBX::Plugin::getDataModel(const RBX::Plugin *this)
{
  return (RBX::DataModel *)*((_QWORD *)this + 19);
}


// Address: 0x1a33b50 | Name: _ZN3RBX6Plugin19initializePluginGuiERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9PluginGuiEEENSA_8functionIFvNSB_INS_8InstanceEEEEEENSE_IFvS7_EEE
void __fastcall RBX::Plugin::initializePluginGui(
        RBX::Plugin *this,
        const char **pluginGuiId,
        boost::shared_ptr<RBX::PluginGui> pluginGui,
        __int64 a4)
{
  boost::detail::sp_counted_base *pi; // r12
  RBX::PluginGui **px; // r13
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  bool v11; // al
  __int64 v12; // rcx
  const RBX::ServiceProvider *v13; // rdi
  boost::shared_ptr<RBX::Instance> *v14; // rax
  RBX::Instance *v15; // rax
  __int64 PluginGuiById; // rbp
  RBX::PluginGui *v17; // rbp
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  RBX::PluginGui *v22; // rbx
  boost::detail::function::vtable_base *v23; // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::PluginGui *v25; // rbx
  boost::detail::function::vtable_base *v26; // rax
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX *exception; // r14
  RBX::Instance *newParent; // [rsp+10h] [rbp-E8h]
  boost::function<void (std::string)>::self_type v30; // [rsp+18h] [rbp-E0h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>)>::self_type_1 v31; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v32[16]; // [rsp+58h] [rbp-A0h] BYREF
  void *v33; // [rsp+68h] [rbp-90h]
  _BYTE v34[16]; // [rsp+70h] [rbp-88h] BYREF
  void *v35; // [rsp+80h] [rbp-78h]
  unsigned __int8 v36[16]; // [rsp+88h] [rbp-70h] BYREF
  void *v37; // [rsp+98h] [rbp-60h]
  _BYTE v38[16]; // [rsp+A0h] [rbp-58h] BYREF
  void *ptr; // [rsp+B0h] [rbp-48h]
  RBX::Security::Identity identity; // [rsp+B8h] [rbp-40h] BYREF

  pi = pluginGui.pn.pi_;
  px = (RBX::PluginGui **)pluginGui.px;
  std::string::basic_string(v38, pluginGuiId);
  RBX::Plugin::generateFullyQualifiedPluginGuiId((unsigned int)v32, (_DWORD)this, (unsigned int)v38, v8, v9, v10);
  if ( (v38[0] & 1) != 0 )
    operator delete(ptr);
  identity = RBX::Security::Context::current().identity;
  v11 = RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript);
  v12 = *((_QWORD *)this + 19);
  v13 = (const RBX::ServiceProvider *)(v12 + 136);
  if ( !v12 )
    v13 = 0;
  if ( v11 )
  {
    if ( v12 )
    {
      v14 = RBX::ServiceProvider::refByClass<RBX::RobloxPluginGuiService>(v13);
LABEL_10:
      v15 = v14->px;
      goto LABEL_12;
    }
  }
  else if ( v12 )
  {
    v14 = RBX::ServiceProvider::refByClass<RBX::PluginGuiService>(v13);
    goto LABEL_10;
  }
  v15 = 0;
LABEL_12:
  newParent = v15;
  std::string::basic_string(v36, v32);
  PluginGuiById = RBX::PluginGuiServiceBase::findPluginGuiById((__int64)newParent, v36);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  if ( PluginGuiById )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)pluginGuiId & 1) != 0 )
      RBX::runtime_error(exception, "This plugin cannot create more than one PluginGui with id: \"%s\"", pluginGuiId[2]);
    else
      RBX::runtime_error(
        exception,
        "This plugin cannot create more than one PluginGui with id: \"%s\"",
        (const char *)pluginGuiId + 1);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v17 = *px;
  std::string::basic_string(v34, v32);
  RBX::PluginGui::setPluginGuiId((__int64)v17, (int)v34, v18, v19, v20, v21);
  if ( (v34[0] & 1) != 0 )
    operator delete(v35);
  RBX::PluginGui::setSourcePlugin(*px, this);
  v22 = *px;
  v31.vtable = 0;
  v23 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v31.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v23 & 1) != 0 )
      v31.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v31.functor,
        0);
  }
  RBX::PluginGui::setOnHostedSuccessFunction(v22, &v31);
  if ( v31.vtable )
  {
    if ( ((__int64)v31.vtable & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v31.functor, &v31.functor, 2);
    }
    v31.vtable = 0;
  }
  v25 = *px;
  v30.vtable = 0;
  v26 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    v30.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v26 & 1) != 0 )
      v30.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v26
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v30.functor,
        0);
  }
  RBX::PluginGui::setOnHostedErrorFunction(v25, &v30);
  if ( v30.vtable )
  {
    if ( ((__int64)v30.vtable & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v30.functor, &v30.functor, 2);
    }
    v30.vtable = 0;
  }
  RBX::Instance::setParentInternal((RBX::Instance *)*px, newParent, 0);
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
}


// Address: 0x1a33f70 | Name: _ZNK3RBX6Plugin33generateFullyQualifiedPluginGuiIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Plugin::generateFullyQualifiedPluginGuiId(__int64 a1, _DWORD a2, unsigned __int8 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *v11; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  _BYTE v14[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  RBX::Plugin::getFullyQualifiedPluginId((RBX::Plugin *)v14);
  v10 = 0;
  v11 = 0;
  *(_WORD *)((char *)&v10 + 1) = 95;
  v4 = std::string::append(v14, (char *)&v10 + 1, 1);
  v13 = *(void **)(v4 + 16);
  v12 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = *((_QWORD *)a3 + 1);
    v7 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
  }
  else
  {
    v7 = a3 + 1;
    v6 = v5 >> 1;
  }
  v8 = std::string::append(&v12, v7, v6);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1a340d0 | Name: _ZN3RBX6Plugin21setLocalFileDirectoryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Plugin::setLocalFileDirectory(RBX::Plugin *this, const std::string *localFileDirectory)
{
  _WORD *v2; // r14
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  std::operator+<char>((__int64)&v3, (unsigned __int8 *)localFileDirectory, "\\");
  v2 = (_WORD *)((char *)this + 216);
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
  {
    **((_BYTE **)this + 29) = 0;
    *((_QWORD *)this + 28) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 216, 0);
  *((_QWORD *)this + 29) = v4;
  *(_OWORD *)v2 = v3;
}


// Address: 0x1a34150 | Name: _ZNK3RBX6Plugin21getLocalFileDirectoryEv
RBX::Plugin *__fastcall RBX::Plugin::getLocalFileDirectory(RBX::Plugin *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 216);
  return this;
}


// Address: 0x1a34170 | Name: _ZNK3RBX6Plugin25getFullyQualifiedPluginIdEv
RBX::Plugin *__fastcall RBX::Plugin::getFullyQualifiedPluginId(RBX::Plugin *this, __int64 a2)
{
  char *v2; // rdx
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  __int128 v9; // [rsp+0h] [rbp-78h] BYREF
  void *v10; // [rsp+10h] [rbp-68h]
  unsigned __int8 v11; // [rsp+20h] [rbp-58h] BYREF
  char v12; // [rsp+21h] [rbp-57h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-50h]
  void *v14; // [rsp+30h] [rbp-48h]
  unsigned __int8 v15; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+39h] [rbp-3Fh] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-38h]
  void *ptr; // [rsp+48h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  void *v20; // [rsp+60h] [rbp-18h]

  (*(void (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a2 + 144) + 136LL) + 312LL))(
    &v15,
    *(_QWORD *)(*(_QWORD *)(a2 + 144) + 136LL),
    *(_QWORD *)(a2 + 152));
  RBX::Plugin::getPluginId((RBX::Plugin *)&v11, a2);
  v9 = 0;
  v10 = 0;
  LOWORD(v9) = 24322;
  BYTE2(v9) = 0;
  if ( (v15 & 1) != 0 )
  {
    v2 = (char *)ptr;
    v3 = v17;
  }
  else
  {
    v3 = (unsigned __int64)v15 >> 1;
    v2 = &v16;
  }
  v4 = std::string::insert(&v9, 0, v2, v3);
  v20 = *(void **)(v4 + 16);
  v19 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  if ( (v11 & 1) != 0 )
  {
    v5 = (char *)v14;
    v6 = v13;
  }
  else
  {
    v6 = (unsigned __int64)v11 >> 1;
    v5 = &v12;
  }
  v7 = std::string::append(&v19, v5, v6);
  *((_QWORD *)this + 2) = *(_QWORD *)(v7 + 16);
  *(_OWORD *)this = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v9 & 1) == 0 )
    {
LABEL_9:
      if ( (v11 & 1) == 0 )
        goto LABEL_10;
LABEL_15:
      operator delete(v14);
      if ( (v15 & 1) == 0 )
        return this;
      goto LABEL_11;
    }
  }
  else if ( (v9 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v10);
  if ( (v11 & 1) != 0 )
    goto LABEL_15;
LABEL_10:
  if ( (v15 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x1a34340 | Name: _ZN3RBX6Plugin9setActiveEb
void __fastcall RBX::Plugin::setActive(RBX::Plugin *this, bool state)
{
  *((_BYTE *)this + 192) = state;
  if ( !state )
    *((_BYTE *)this + 193) = 0;
}


// Address: 0x1a34360 | Name: _ZN3RBX6Plugin10setAssetIdEl
void __fastcall RBX::Plugin::setAssetId(RBX::Plugin *this, int64_t assetId)
{
  *((_QWORD *)this + 25) = assetId;
}


// Address: 0x1a34370 | Name: _ZN3RBX6Plugin38generateUserFacingPluginNameForAssetIdEl
RBX::Plugin *__fastcall RBX::Plugin::generateUserFacingPluginNameForAssetId(RBX::Plugin *this, __int64 a2)
{
  RBX::format(this, "Plugin_%lld", a2);
  return this;
}


// Address: 0x1a34390 | Name: _ZN3RBX6Plugin39generateUserFacingPluginNameForFileNameENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX *__fastcall RBX::Plugin::generateUserFacingPluginNameForFileName(RBX *a1, __int64 a2)
{
  const char *v2; // rcx

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  RBX::format(a1, "Plugin_%s", v2);
  return a1;
}


// Address: 0x1a343c0 | Name: _ZN3RBX6Plugin24promptForExistingAssetIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvlEEENS9_IFvS7_EEE
__int64 (__fastcall *__fastcall RBX::Plugin::promptForExistingAssetId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4))(__int128 *, __int128 *, __int64)
{
  boost::shared_ptr<RBX::PluginManager> v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  __int64 (__fastcall *result)(__int128 *, __int128 *, __int64); // rax
  __int64 v12; // [rsp+0h] [rbp-78h] BYREF
  __int128 v13; // [rsp+8h] [rbp-70h] BYREF
  __int64 v14; // [rsp+18h] [rbp-60h]
  unsigned __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  volatile signed __int32 *v19; // [rsp+48h] [rbp-30h]

  v6 = RBX::PluginManager::singleton();
  v7 = *(_QWORD *)(v18 + 136);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        a2,
        v6.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v15 = 0;
  v8 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v15 = *(_QWORD *)a3;
    if ( (v8 & 1) != 0 )
    {
      v17 = *(_QWORD *)(a3 + 24);
      v16 = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v16, 0);
    }
  }
  v12 = 0;
  v9 = *a4;
  if ( *a4 )
  {
    v12 = *a4;
    if ( (v9 & 1) != 0 )
    {
      v14 = a4[3];
      v13 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v13, 0);
    }
  }
  (*(void (__fastcall **)(__int64, __int64, unsigned __int64 *, __int64 *))(*(_QWORD *)v7 + 232LL))(v7, a2, &v15, &v12);
  if ( v12 )
  {
    if ( (v12 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13, &v13, 2);
    }
    v12 = 0;
  }
  result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))v15;
  if ( v15 && (v15 & 1) == 0 )
  {
    result = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))result(&v16, &v16, 2);
  }
  return result;
}


// Address: 0x1a345c0 | Name: _ZN3RBX6Plugin19setWeakTheadRefNodeEN5boost13intrusive_ptrINS_3Lua13WeakThreadRef4NodeEEE
void __fastcall RBX::Plugin::setWeakTheadRefNode(
        RBX::Plugin *this,
        boost::intrusive_ptr<RBX::Lua::WeakThreadRef::Node> node)
{
  volatile signed __int32 *v2; // rax
  RBX::Lua::WeakThreadRef::Node *v3; // rbx

  v2 = *(volatile signed __int32 **)&node.px->refs.v;
  if ( *(_QWORD *)&node.px->refs.v )
    _InterlockedAdd(v2, 1u);
  v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->refs.v, 1u) )
    {
      RBX::Lua::WeakThreadRef::Node::~Node(v3);
      operator delete(v3);
    }
  }
}


// Address: 0x1a34600 | Name: _ZN3RBX6Plugin21clearWeakTheadRefNodeEv
void __fastcall RBX::Plugin::clearWeakTheadRefNode(RBX::Plugin *this)
{
  RBX::Lua::WeakThreadRef::Node *v2; // rdi
  RBX::Lua::WeakThreadRef::Node *v3; // r14

  v2 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    RBX::Lua::WeakThreadRef::Node::eraseAllRefs(v2);
    v3 = (RBX::Lua::WeakThreadRef::Node *)*((_QWORD *)this + 34);
    *((_QWORD *)this + 34) = 0;
    if ( v3 )
    {
      if ( !_InterlockedSub(&v3->refs.v, 1u) )
      {
        RBX::Lua::WeakThreadRef::Node::~Node(v3);
        operator delete(v3);
      }
    }
  }
}


// Address: 0x1a34660 | Name: _ZNK3RBX6Plugin18getInvokeChannelIdEv
RBX::Plugin *__fastcall RBX::Plugin::getInvokeChannelId(RBX::Plugin *this, __int64 a2)
{
  __int64 v2; // rax
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Plugin::getPluginId((RBX::Plugin *)v4, a2);
  v2 = std::string::insert(v4, 0, "invoke_");
  *((_QWORD *)this + 2) = *(_QWORD *)(v2 + 16);
  *(_OWORD *)this = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a346e0 | Name: _ZNK3RBX6Plugin19getSetItemChannelIdEv
RBX::Plugin *__fastcall RBX::Plugin::getSetItemChannelId(RBX::Plugin *this, __int64 a2)
{
  __int64 v2; // rax
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Plugin::getPluginId((RBX::Plugin *)v4, a2);
  v2 = std::string::insert(v4, 0, "setitem_");
  *((_QWORD *)this + 2) = *(_QWORD *)(v2 + 16);
  *(_OWORD *)this = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a34760 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_19StudioGameStateTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::StudioGameStateType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton();
}


// Address: 0x1a34770 | Name: _Z22Class_getDescriptorPtrPN3RBX6PluginE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Plugin *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6DF88;
  if ( !qword_2A6DF88 )
  {
    if ( !(_BYTE)byte_2A6E2C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A6E2C8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6DF90,
          v2,
          "Plugin",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6DF90, &dso_handle);
        __cxa_guard_release(&byte_2A6E2C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6DF90;
    qword_2A6DF88 = (RBX::Reflection::ClassDescriptor *)&unk_2A6DF90;
  }
  return result;
}


// Address: 0x1a34860 | Name: _Z16Class_getNamePtrPN3RBX6PluginE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Plugin *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6E2D0;
  if ( !qword_2A6E2D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6E2D0 = result;
  }
  return result;
}


// Address: 0x1a34e30 | Name: _ZNSt3__110__function6__funcIZN3RBX6Plugin9onSetItemERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS2_3Lua15WeakFunctionRefEE3$_0NS7_ISE_EEFvS9_EE7destroyEv
void __fastcall std::__function::__func<RBX::Plugin::onSetItem(std::string const&,RBX::Lua::WeakFunctionRef)::$_0,std::allocator<RBX::Plugin::onSetItem(std::string const&,RBX::Lua::WeakFunctionRef)::$_0>,void ()(std::string)>::destroy(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_studio_Plugin_cpp:831:75),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_studio_Plugin_cpp:831:75)>,void (std::string)> *this)
{
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&this->__f_.__value_.luaFunction);
}


// Address: 0x1a42860 | Name: _GLOBAL__sub_I_Plugin.cpp
void __cdecl GLOBAL__sub_I_Plugin_cpp()
{
  __m128i v0; // xmm0
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // rbx
  const RBX::Reflection::Type *v19; // rax
  char *v20; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags[8]; // [rsp+0h] [rbp-168h] BYREF
  _BYTE attributes[32]; // [rsp+C0h] [rbp-A8h] BYREF
  void *ptr[2]; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v24; // [rsp+130h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v30; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v31; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v32; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8

  v24 = __readfsqword(0x28u);
  qword_2A6C9E8 = (__int64)boost::system::generic_category();
  qword_2A6C9F0 = (__int64)boost::system::generic_category();
  qword_2A6C9F8 = (__int64)boost::system::system_category();
  stru_2A6CA00.value = 0;
  stru_2A6CA00.name = "DebugAvatarImporterBundleConfiguration";
  dword_2A6CA10 = FLog::RegisterFlag(
                    "DebugAvatarImporterBundleConfiguration",
                    &stru_2A6CA00,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA18.value = 0;
  stru_2A6CA18.name = "DebugStudioRigImporter";
  dword_2A6CA28 = FLog::RegisterFlag("DebugStudioRigImporter", &stru_2A6CA18, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA30.value = 0;
  stru_2A6CA30.name = "StudioEnableAvatarImporter";
  dword_2A6CA40 = FLog::RegisterFlag("StudioEnableAvatarImporter", &stru_2A6CA30, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA48.value = 0;
  stru_2A6CA48.name = "AnimationSampleCorrection";
  dword_2A6CA58 = FLog::RegisterFlag("AnimationSampleCorrection", &stru_2A6CA48, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA60.value = 0;
  stru_2A6CA60.name = "CrossDmScriptingInPlugins";
  dword_2A6CA70 = FLog::RegisterFlag("CrossDmScriptingInPlugins", &stru_2A6CA60, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA78.value = 0;
  stru_2A6CA78.name = "PluginMDIInterface";
  dword_2A6CA88 = FLog::RegisterFlag("PluginMDIInterface", &stru_2A6CA78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CA90.value = 0;
  stru_2A6CA90.name = "UseStudioServiceInPluginGetUserId";
  dword_2A6CAA0 = FLog::RegisterFlag(
                    "UseStudioServiceInPluginGetUserId",
                    &stru_2A6CA90,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A6CAA8.value = 0;
  stru_2A6CAA8.name = "StudioRefactorSaveToRoblox";
  dword_2A6CAB8 = FLog::RegisterFlag("StudioRefactorSaveToRoblox", &stru_2A6CAA8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A6CAC0 = FLog::RegisterLogGroup("PluginOnInvoke", &byte_2A6CABC, FastVarType::FASTVARTYPE_STATIC);
  attributes[0] = 0;
  *(_DWORD *)&attributes[16] = 19;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&attributes[16];
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes;
  RBX::Reflection::EnumPropDescriptor<RBX::Plugin,RBX::StudioGameStateType>::EnumPropDescriptor<RBX::StudioGameStateType (RBX::Plugin::*)(void)const,long>(
    &prop_HostDataModelType,
    "HostDataModelType",
    &stru_458781.gap0,
    (int (**)(void))RBX::Plugin::getHostGameStateType,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Plugin,RBX::StudioGameStateType>::~EnumPropDescriptor,
    &prop_HostDataModelType,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_DWORD *)&attributes[16] = 19;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&attributes[16];
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)attributes);
  RBX::Reflection::PropDescriptor<RBX::Plugin,bool>::PropDescriptor<bool (RBX::Plugin::*)(void)const,long>(
    &prop_hostDataModelTypeIsCurrent,
    "HostDataModelTypeIsCurrent",
    &stru_458781.gap0,
    (int (**)(void))RBX::Plugin::hostDataModelTypeIsCurrent,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_hostDataModelTypeIsCurrent,
    &dso_handle);
  *(_OWORD *)&flags[3].preferred = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  *(_OWORD *)attributes = *(_OWORD *)&flags[3].preferred;
  flags[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)&flags[3].flags )
  {
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
    *(_QWORD *)&flags[3].flags = 0;
  }
  LOBYTE(flags[2].flags) = 0;
  *(_QWORD *)&flags[3].isDeprecated = 0;
  *(__m128i *)&flags[0].flags = _mm_loadu_si128((const __m128i *)&flags[2].flags);
  *(_QWORD *)&flags[0].isDeprecated = attributes;
  LODWORD(flags[0].preferred) = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string const&,RBX::Reflection::Variant const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (const std::string &,const RBX::Reflection::Variant &),2> *)&func_setItem,
    RBX::Plugin::setItem,
    0,
    "SetItem",
    "key",
    "value",
    *(std::tuple<RBX::Reflection::Variant> *)&flags[0].isDeprecated);
  if ( *(_QWORD *)&attributes[8] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&attributes[8] + 16LL))(&attributes[16]);
  if ( *(_QWORD *)&flags[3].flags )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string const&,RBX::Reflection::Variant const&),2>::~BoundFuncDesc,
    &func_setItem,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  v0 = _mm_loadu_si128((const __m128i *)attributes);
  flags[0].preferred = (const RBX::Reflection::Descriptor *)v0.m128i_i64[0];
  *(_DWORD *)&flags[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string const&,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (const std::string &,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&func_invoke,
    RBX::Plugin::invoke,
    0,
    "Invoke",
    "key",
    "arguments",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    (const RBX::Reflection::Descriptor *)v0.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string const&,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc,
    &func_invoke,
    &dso_handle);
  *(_OWORD *)&flags[3].preferred = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  *(_OWORD *)attributes = *(_OWORD *)&flags[3].preferred;
  flags[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)&flags[3].flags )
  {
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
    *(_QWORD *)&flags[3].flags = 0;
  }
  LOBYTE(flags[2].flags) = 0;
  *(_QWORD *)&flags[3].isDeprecated = 0;
  *(__m128i *)&flags[0].flags = _mm_loadu_si128((const __m128i *)&flags[2].flags);
  *(_QWORD *)&flags[0].isDeprecated = attributes;
  LODWORD(flags[0].preferred) = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant ()(std::string const&,RBX::Reflection::Variant const&),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant (const std::string &,const RBX::Reflection::Variant &),2> *)&func_getItem,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant (const std::string &,const RBX::Reflection::Variant &),2>::FunctionPtr)RBX::Plugin::getItem,
    0,
    "GetItem",
    "key",
    "defaultValue",
    *(std::tuple<RBX::Reflection::Variant> *)&flags[0].isDeprecated);
  if ( *(_QWORD *)&attributes[8] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&attributes[8] + 16LL))(&attributes[16]);
  if ( *(_QWORD *)&flags[3].flags )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant ()(std::string const&,RBX::Reflection::Variant const&),2>::~BoundFuncDesc,
    &func_getItem,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)attributes;
  *(_DWORD *)&flags[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2> *)&func_onInvoke,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::Plugin::onInvoke,
    0,
    "OnInvoke",
    "key",
    "callback",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &func_onInvoke,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)attributes;
  *(_DWORD *)&flags[0].isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2> *)&func_onSetItem,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::Plugin::onSetItem,
    0,
    "OnSetItem",
    "key",
    "callback",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &func_onSetItem,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)attributes;
  *(_DWORD *)&flags[0].isDeprecated = 1;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::DockWidgetPluginGuiInfo const&),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,const RBX::DockWidgetPluginGuiInfo &),2> *)&func_createDockWidgetPluginGui,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,const RBX::DockWidgetPluginGuiInfo &),2>::YieldFunctionPtr)RBX::Plugin::createDockWidgetPluginGui,
    0,
    "CreateDockWidgetPluginGui",
    "pluginGuiId",
    "dockWidgetPluginGuiInfo",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,RBX::DockWidgetPluginGuiInfo const&),2>::~BoundYieldFuncDesc,
    &func_createDockWidgetPluginGui,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)attributes;
  *(_DWORD *)&flags[0].isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),2> *)&func_createQWidgetPluginGui,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),2>::YieldFunctionPtr)RBX::Plugin::createQWidgetPluginGui,
    0,
    (const char *)&stru_483548.xmlId.px + 3,
    "pluginGuiId",
    "pluginGuiOptions",
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),2>::~BoundYieldFuncDesc,
    &func_createQWidgetPluginGui,
    &dso_handle);
  memset(attributes, 0, 24);
  attributes[24] = 1;
  LOBYTE(flags[3].preferred) = 0;
  *(_QWORD *)&flags[3].flags = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&,std::string const&,bool),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,const std::string &,const std::string &,const std::string &,bool),5> *)&func_createPluginAction,
    (__int64)RBX::Plugin::createPluginAction,
    0,
    "CreatePluginAction",
    "actionId",
    "text",
    "statusTip",
    "iconName",
    "allowBinding",
    (__int64)attributes,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags[3].preferred));
  if ( (attributes[0] & 1) != 0 )
    operator delete(*(void **)&attributes[16]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&,std::string const&,bool),5>::~BoundFuncDesc,
    &func_createPluginAction,
    &dso_handle);
  *(_OWORD *)ptr = 0;
  memset(attributes, 0, sizeof(attributes));
  attributes[25] = 0;
  LOBYTE(flags[3].preferred) = 0;
  *(_QWORD *)&flags[3].flags = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (const std::string &,const std::string &,const std::string &),3> *)&func_createPluginMenu,
    (__int64)RBX::Plugin::createPluginMenu,
    0,
    "CreatePluginMenu",
    "id",
    "title",
    "icon",
    (__int64)attributes,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags[3].preferred));
  if ( (attributes[24] & 1) != 0 )
    operator delete(ptr[1]);
  if ( (attributes[0] & 1) != 0 )
    operator delete(*(void **)&attributes[16]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string const&,std::string const&,std::string const&),3>::~BoundFuncDesc,
    &func_createPluginMenu,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (std::string),1> *)&func_openWikiPage,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (std::string),1>::FunctionPtr)RBX::Plugin::openWikiPage,
    0,
    "OpenWikiPage",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string),1>::~BoundFuncDesc,
    &func_openWikiPage,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  flags[0].preferred = *(const RBX::Reflection::Descriptor **)attributes;
  *(_DWORD *)&flags[0].isDeprecated = 1;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(bool),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (bool),1> *)&func_fbxRigImportPrompt,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (bool),1>::YieldFunctionPtr)RBX::Plugin::fbxRigImportPrompt,
    0,
    "ImportFbxRig",
    (const char *)&stru_48D622.__base_.__value_,
    RBX::Security::Permissions::Plugin,
    flags[0].RBX::Reflection::Descriptor::Attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(bool),1>::~BoundYieldFuncDesc,
    &func_fbxRigImportPrompt,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)attributes;
  LODWORD(flags[0].preferred) = 1;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,bool),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,bool),2> *)&func_fbxAnimationImportPrompt,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<RBX::Instance>,bool),2>::YieldFunctionPtr)RBX::Plugin::fbxAnimationImportPrompt,
    0,
    "ImportFbxAnimation",
    "rigModel",
    (const char *)&stru_48D622.__base_.__value_,
    RBX::Security::Permissions::Plugin,
    *(RBX::Reflection::Descriptor::Attributes *)&flags[0].preferred,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,bool),2>::~BoundYieldFuncDesc,
    &func_fbxAnimationImportPrompt,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<RBX::Instance>,bool),2>::~BoundYieldFuncDesc);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getMouseLua,
    DescriptorPtr,
    "GetMouse",
    RBX::Security::Permissions::Plugin,
    v25);
  func_getMouseLua[0] = &off_2930D18;
  xmmword_2A6D240 = (unsigned __int64)RBX::Plugin::getMouseLua;
  qword_2A6D218 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getMouseLua,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_isActivated,
    v2,
    "IsActivated",
    RBX::Security::Permissions::Plugin,
    v26);
  func_isActivated[0] = &off_2930D68;
  xmmword_2A6D2B8 = (unsigned __int64)RBX::Plugin::isActivated;
  qword_2A6D290 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_isActivated,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v27.isDeprecated = 0;
  v27.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_isActivatedWithExclusiveMouse,
    v3,
    "IsActivatedWithExclusiveMouse",
    RBX::Security::Permissions::Plugin,
    v27);
  func_isActivatedWithExclusiveMouse[0] = &off_2930D68;
  xmmword_2A6D330 = (unsigned __int64)RBX::Plugin::isActivatedWithExclusiveMouse;
  qword_2A6D308 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_isActivatedWithExclusiveMouse,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_activate,
    v4,
    "Activate",
    RBX::Security::Permissions::Plugin,
    v28);
  func_activate[0] = &off_29306D8;
  qword_2A6D3A8 = (__int64)RBX::Plugin::activate;
  xmmword_2A6D3B0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (bool),1> *)func_activate,
    "exclusiveMouse");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(bool),1>::~BoundFuncDesc,
    func_activate,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(bool),1>::~BoundFuncDesc);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_deactivate,
    v5,
    "Deactivate",
    RBX::Security::Permissions::Plugin,
    v29);
  func_deactivate = &off_2930DB8;
  xmmword_2A6D428 = (unsigned __int64)RBX::Plugin::deactivate;
  qword_2A6D400 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_deactivate,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (std::string),1> *)&func_createToolbar,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)RBX::Plugin::createToolbar,
    0,
    "CreateToolbar",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)attributes));
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &func_createToolbar,
    &dso_handle);
  *(_OWORD *)&flags[3].preferred = (unsigned __int64)RBX::Reflection::Type::getSingleton<void>();
  *(_OWORD *)attributes = *(_OWORD *)&flags[3].preferred;
  flags[3].preferred = RBX::Reflection::Type::getSingleton<void>();
  if ( *(_QWORD *)&flags[3].flags )
  {
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
    *(_QWORD *)&flags[3].flags = 0;
  }
  LOBYTE(flags[2].flags) = 0;
  *(_QWORD *)&flags[3].isDeprecated = 0;
  *(__m128i *)&flags[0].flags = _mm_loadu_si128((const __m128i *)&flags[2].flags);
  *(_QWORD *)&flags[0].isDeprecated = attributes;
  LODWORD(flags[0].preferred) = 1;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string,RBX::Reflection::Variant),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (std::string,RBX::Reflection::Variant),2> *)&func_setSetting,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (std::string,RBX::Reflection::Variant),2>::FunctionPtr)RBX::Plugin::setSetting,
    0,
    "SetSetting",
    "key",
    "value",
    *(std::tuple<RBX::Reflection::Variant> *)&flags[0].isDeprecated);
  if ( *(_QWORD *)&attributes[8] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&attributes[8] + 16LL))(&attributes[16]);
  if ( *(_QWORD *)&flags[3].flags )
    (*(void (__fastcall **)(RBX::Reflection::PropertyDescriptor::Attributes *))(*(_QWORD *)&flags[3].flags + 16LL))(&flags[4]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(std::string,RBX::Reflection::Variant),2>::~BoundFuncDesc,
    &func_setSetting,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant (std::string),1> *)&func_getSetting,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant (std::string),1>::FunctionPtr)RBX::Plugin::getSetting,
    0,
    "GetSetting",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant ()(std::string),1>::~BoundFuncDesc,
    &func_getSetting,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,RBX::Reflection::Variant ()(std::string),1>::~BoundFuncDesc);
  v30.isDeprecated = 1;
  v30.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&func_getStudioUserId,
    v6,
    "GetStudioUserId",
    RBX::Security::Permissions::Plugin,
    v30);
  func_getStudioUserId = &off_2930E08;
  xmmword_2A6D628 = (unsigned __int64)RBX::Plugin::getStudioUserId;
  qword_2A6D600 = (__int64)RBX::Reflection::Type::getSingleton<long>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    &func_getStudioUserId,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Plugin,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Plugin::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Plugin,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Plugin::*> *)&desc_Plugin_Deactivation,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[15],
    "Deactivation",
    RBX::Security::Permissions::Plugin,
    v31);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_Plugin_Deactivation,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Plugin,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Plugin::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Plugin,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Plugin::*> *)&desc_Plugin_Unloading,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[15].bitLength,
    "Unloading",
    RBX::Security::Permissions::Plugin,
    v32);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &desc_Plugin_Unloading,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_saveSelectedToRoblox,
    v7,
    "SaveSelectedToRoblox",
    RBX::Security::Permissions::Plugin,
    v33);
  func_saveSelectedToRoblox[0] = &off_2930DB8;
  xmmword_2A6D6A0 = (unsigned __int64)RBX::Plugin::publishSelectedToRoblox;
  qword_2A6D678 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_saveSelectedToRoblox,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&plugin_Union,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::Plugin::csgUnion,
    0,
    "Union",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &plugin_Union,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&plugin_Negate,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::Plugin::csgNegate,
    0,
    "Negate",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &plugin_Negate,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&plugin_Separate,
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::Plugin::csgSeparate,
    0,
    "Separate",
    (RBX::Security::Permissions)"objects",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &plugin_Separate,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,long ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,long (std::string),1> *)&func_promptForExistingAssetId,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,long (std::string),1>::YieldFunctionPtr)RBX::Plugin::promptForExistingAssetId,
    0,
    "PromptForExistingAssetId",
    (RBX::Security::Permissions)&stru_3ED900,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,long ()(std::string),1>::~BoundYieldFuncDesc,
    &func_promptForExistingAssetId,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(__m128i *)&flags[0].flags = _mm_loadu_si128((const __m128i *)attributes);
  LODWORD(flags[0].preferred) = 1;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>,int),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<RBX::Instance>,int),2> *)&func_openScript,
    RBX::Plugin::openScriptDoc,
    0,
    "OpenScript",
    "script",
    (const char *)&stru_3F454C,
    RBX::Security::Permissions::Plugin,
    *(RBX::Reflection::Descriptor::Attributes *)&flags[0].preferred,
    *(const RBX::Reflection::Descriptor **)&flags[1].isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>,int),2>::~BoundFuncDesc,
    &func_openScript,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>,int),2>::~BoundFuncDesc);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_selectTool,
    v8,
    "SelectRibbonTool",
    RBX::Security::Permissions::Plugin,
    v34);
  func_selectTool[0] = &off_2930948;
  qword_2A6D998 = (__int64)RBX::Plugin::selectRibbonTool;
  xmmword_2A6D9A0 = 0;
  qword_2A6D9B0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(RBX::RibbonTool,RBX::UDim2),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (RBX::RibbonTool,RBX::UDim2),2> *)func_selectTool,
    "tool",
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(RBX::RibbonTool,RBX::UDim2),2>::~BoundFuncDesc,
    func_selectTool,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(RBX::RibbonTool,RBX::UDim2),2>::~BoundFuncDesc);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getSelectedTool,
    v9,
    "GetSelectedRibbonTool",
    RBX::Security::Permissions::Plugin,
    v35);
  func_getSelectedTool[0] = &off_2930EE8;
  xmmword_2A6DA20 = (unsigned __int64)RBX::Plugin::getSelectedRibbonTool;
  qword_2A6D9F8 = (__int64)RBX::Reflection::Type::getSingleton<RBX::RibbonTool>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getSelectedTool,
    &dso_handle);
  memset(attributes, 0, 24);
  LOBYTE(flags[3].preferred) = 0;
  *(_QWORD *)&flags[3].flags = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,bool ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,bool (std::string),1> *)&func_saveSelection,
    (__int64)RBX::Plugin::promptSaveSelection,
    0,
    "PromptSaveSelection",
    "suggestedFileName",
    (__int64)attributes,
    RBX::Security::Permissions::Plugin,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags[3].preferred));
  if ( (attributes[0] & 1) != 0 )
    operator delete(*(void **)&attributes[16]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Plugin,bool ()(std::string),1>::~BoundYieldFuncDesc,
    &func_saveSelection,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_DWORD *)&attributes[16] = 21;
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&attributes[16];
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes;
  RBX::Reflection::PropDescriptor<RBX::Plugin,bool>::PropDescriptor<bool (RBX::Plugin::*)(void)const,long>(
    &prop_CollisionActive,
    "CollisionEnabled",
    &stru_458781.gap0,
    (int (**)(void))RBX::Plugin::isCollisionOn,
    0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_CollisionActive,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_2930FF8;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::DragUtilities::getDraggerGridSize;
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_DWORD *)&attributes[16] = 21;
  v12 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&attributes[16];
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_GridSize,
    v10,
    v12,
    "GridSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flags[0],
    RBX::Security::Permissions::None,
    0);
  prop_GridSize._vptr$Descriptor = (int (**)(void))&off_2882B48;
  prop_GridSize.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&prop_GridSize.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Plugin,float> *))prop_GridSize._vptr$Descriptor
        + 3))(&prop_GridSize) )
    *((_BYTE *)&prop_GridSize.security + 4) &= 0xF3u;
  prop_GridSize._vptr$Descriptor = (int (**)(void))&off_2930F38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_GridSize,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_getJoinMode,
    v13,
    "GetJoinMode",
    RBX::Security::Permissions::Plugin,
    v36);
  func_getJoinMode[0] = &off_2931058;
  xmmword_2A6DBC0 = (unsigned __int64)RBX::AdvArrowToolBase::getJointCreationMode;
  qword_2A6DB98 = (__int64)RBX::Reflection::Type::getSingleton<RBX::AdvArrowToolJointCreationMode>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_getJoinMode,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<RBX::Instance>),1> *)&func_PlaySound,
    RBX::Plugin::playSound,
    0,
    "PlaySound",
    (RBX::Security::Permissions)"soundChannel",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_PlaySound,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<RBX::Instance>),1> *)&func_ResumeSound,
    RBX::Plugin::resumeSound,
    0,
    "ResumeSound",
    (RBX::Security::Permissions)"soundChannel",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_ResumeSound,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<RBX::Instance>),1> *)&func_PauseSound,
    RBX::Plugin::pauseSound,
    0,
    "PauseSound",
    (RBX::Security::Permissions)"soundChannel",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_PauseSound,
    &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_StopAllSounds,
    v14,
    "StopAllSounds",
    RBX::Security::Permissions::RobloxScript,
    v37);
  func_StopAllSounds[0] = &off_2930DB8;
  xmmword_2A6DDB8 = (unsigned __int64)RBX::Plugin::stopAllSounds;
  qword_2A6DD90 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor,
    func_StopAllSounds,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *)&func_StartDrag,
    RBX::Plugin::startDragLua,
    0,
    "StartDrag",
    (RBX::Security::Permissions)"dragData",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc,
    &func_StartDrag,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc);
  v16 = (char *)operator new(0x28u);
  *(_QWORD *)v16 = &off_29310A8;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::Plugin::getUsesAssetInsertionDrag;
  *(_OWORD *)(v16 + 24) = (unsigned __int64)RBX::Plugin::setUsesAssetInsertionDrag;
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_DWORD *)&attributes[16] = 21;
  v17 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flags[0].flags = *(_QWORD *)&attributes[16];
  flags[0].RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_UsesAssetInsertionDrag,
    v15,
    v17,
    "UsesAssetInsertionDrag",
    "Behavior",
    RBX::Security::Permissions::RobloxScript,
    flags[0],
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_UsesAssetInsertionDrag._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  prop_UsesAssetInsertionDrag.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<bool>::GetSet *)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&prop_UsesAssetInsertionDrag.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Plugin,bool> *))prop_UsesAssetInsertionDrag._vptr$Descriptor
        + 3))(&prop_UsesAssetInsertionDrag) )
    *((_BYTE *)&prop_UsesAssetInsertionDrag.security + 4) &= 0xF3u;
  prop_UsesAssetInsertionDrag._vptr$Descriptor = (int (**)(void))&off_2930BF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_UsesAssetInsertionDrag,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::Plugin,void (boost::shared_ptr<RBX::Instance>),1> *)&func_StartDecalDrag,
    RBX::Plugin::startDecalDrag,
    0,
    "StartDecalDrag",
    (RBX::Security::Permissions)&stru_483548.isSettingParent,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &func_StartDecalDrag,
    &dso_handle);
  attributes[0] = 0;
  *(_QWORD *)&attributes[8] = 0;
  *(_DWORD *)&attributes[16] = 21;
  v18 = Class_getDescriptorPtr((RBX::Plugin *)RBX::Reflection::BoundFuncDesc<RBX::Plugin,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v19 = RBX::Reflection::RefType<RBX::MultipleDocumentInterfaceInstance *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop_MDIInstance,
    v18,
    v19,
    "MultipleDocumentInterfaceInstance",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxScript,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)attributes,
    RBX::Security::Permissions::RobloxScript,
    0);
  prop_MDIInstance._vptr$Descriptor = (int (**)(void))&off_2930A78;
  prop_MDIInstance._vptr$IIDREF = (int (**)(void))&off_2930B38;
  v20 = (char *)operator new(0x18u);
  *(_QWORD *)v20 = &off_2931148;
  *(_OWORD *)(v20 + 8) = (unsigned __int64)RBX::Plugin::getMDIInstance;
  prop_MDIInstance.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::MultipleDocumentInterfaceInstance *>::GetSet *)v20;
  *((_BYTE *)&prop_MDIInstance.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Plugin,RBX::MultipleDocumentInterfaceInstance>::~RefPropDescriptor,
    &prop_MDIInstance,
    &dso_handle);
  dword_2A6DF80 = 0;
  RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton();
  dword_2A6DF84 = 0;
  RBX::Reflection::EnumDesc<RBX::StudioGameStateType>::singleton();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


