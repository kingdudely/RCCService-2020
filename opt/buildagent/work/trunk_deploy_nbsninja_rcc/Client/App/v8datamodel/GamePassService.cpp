// Address: 0x172d5d0 | Name: _ZN3RBX15GamePassService13playerHasPassEN5boost10shared_ptrINS_8InstanceEEElNS1_8functionIFvbEEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::GamePassService::playerHasPass(
        RBX::GamePassService *this,
        boost::shared_ptr<RBX::Instance> playerInstance,
        __int64 *gamePassId,
        __int64 *a4)
{
  int (**v5)(void); // rax
  boost::detail::sp_counted_base *pi; // rbx
  int (*v8)(void); // rbp
  volatile signed __int32 *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v11)(void); // rbp
  int64_t UserID; // rax
  __int64 v13; // rax
  void *obj_ptr; // rdi
  const char *StringById; // rax
  unsigned __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (bool)> v19; // [rsp+0h] [rbp-A8h] BYREF
  boost::function<void (std::string)>_0 v20; // [rsp+20h] [rbp-88h]
  __int128 v21; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+50h] [rbp-58h]
  __int64 v23; // [rsp+58h] [rbp-50h]
  __int128 v24; // [rsp+60h] [rbp-48h] BYREF
  __int64 v25; // [rsp+70h] [rbp-38h]

  v5 = playerInstance.px->_vptr$EventSource;
  if ( !playerInstance.px->_vptr$EventSource )
  {
    px = 0;
LABEL_11:
    strcpy(&v19.functor.bound_memfunc_ptr.gap8[1], "er");
    *((_DWORD *)&v19.functor.data + 3) = 0;
    strcpy((char *)&v19, "$Not a valid Pla");
    boost::function1<void,std::string>::operator()(a4, (__int128 *)&v19);
    if ( ((__int64)v19.vtable & 1) == 0 )
    {
LABEL_14:
      if ( px && !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
      return;
    }
    obj_ptr = (void *)*((_QWORD *)&v19.functor.data + 1);
LABEL_13:
    operator delete(obj_ptr);
    goto LABEL_14;
  }
  pi = playerInstance.pn.pi_;
  *((_QWORD *)&v20.functor.data + 1) = this;
  v8 = v5[3];
  px = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_11;
  v11 = playerInstance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)playerInstance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v11 )
    goto LABEL_11;
  if ( RBX::Workspace::serverIsPresent(*((const RBX::Instance **)&v20.functor.data + 1)) )
  {
    UserID = RBX::Player::getUserID((const RBX::Player *)v11);
    ApiUsersUrlConstruction::constructPlayerHasPassUrl(
      (ApiUsersUrlConstruction *)(&v19.functor.data + 16),
      UserID,
      (__int64)pi);
    v23 = 0;
    v13 = *gamePassId;
    if ( *gamePassId )
    {
      v23 = *gamePassId;
      if ( (v13 & 1) != 0 )
      {
        v25 = gamePassId[3];
        v24 = *(_OWORD *)(gamePassId + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(gamePassId + 1, &v24, 0);
      }
    }
    v20.functor.bound_memfunc_ptr.obj_ptr = 0;
    v16 = *a4;
    if ( *a4 )
    {
      v20.functor.bound_memfunc_ptr.obj_ptr = (void *)*a4;
      if ( (v16 & 1) != 0 )
      {
        v22 = a4[3];
        v21 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v21, 0);
      }
    }
    RBX::GamePassService::dispatchRequest<bool>(
      *((RBX::GamePassService **)&v20.functor.data + 1),
      (const std::string *)(&v19.functor.data + 16),
      v19,
      v20);
    if ( v20.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&v20.functor.data + 16) & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v20.functor.bound_memfunc_ptr.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v21, &v21, 2);
      }
      v20.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( v23 )
    {
      if ( (v23 & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v24, &v24, 2);
      }
      v23 = 0;
    }
    if ( (*(&v19.functor.data + 16) & 1) == 0 )
      goto LABEL_14;
    obj_ptr = v20.functor.obj_ptr;
    goto LABEL_13;
  }
  StringById = getStringById(4);
  RBX::StandardOut::print(MESSAGE_WARNING, StringById, RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( !*gamePassId )
  {
    std::runtime_error::runtime_error((std::runtime_error *)(&v19.functor.data + 16), "call to empty boost::function");
    v19.functor.bound_memfunc_ptr.obj_ptr = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&v19.functor.data + 16));
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))((*gamePassId & 0xFFFFFFFFFFFFFFFELL) + 8))(gamePassId + 1, 0);
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
}


// Address: 0x172d9e0 | Name: _ZN3RBX15GamePassServiceC2Ev
void __fastcall RBX::GamePassService::GamePassService(RBX::GamePassService *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v2[23]; // [rsp+1h] [rbp-27h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DBBB8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28DB9D8;
  v2[16] = 0;
  *(_WORD *)&v2[17] = 0;
  *(_DWORD *)&v2[19] = 0;
  v1 = 30;
  strcpy(v2, "GamePassService");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(*(void **)&v2[15]);
}


// Address: 0x172daa0 | Name: _ZN3RBX15GamePassService27fetchAssetInfoSuccessHelperEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEllNS1_8functionIFvbEEENSR_IFvSD_EEE
void __fastcall RBX::GamePassService::fetchAssetInfoSuccessHelper(
        boost::weak_ptr<RBX::GamePassService> gamePassService,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfo,
        int64_t playerId,
        int64_t gamePassId)
{
  volatile signed __int32 *px; // rbx
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v7; // r13
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int (**v10)(void); // rbp
  boost::detail::sp_counted_base *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  void (__fastcall *v14)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (bool)> v16; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)>_0 v17; // [rsp+20h] [rbp-78h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfoa; // [rsp+58h] [rbp-40h] BYREF

  px = (volatile signed __int32 *)gamePassService.px->weak_this_.px;
  if ( px )
  {
    pi = productInfo.pn.pi_;
    v7 = productInfo.px;
    v8 = *((_DWORD *)px + 2);
    while ( v8 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(px + 2, v8 + 1, v8);
      if ( v9 == v8 )
      {
        v10 = gamePassService.px->_vptr$EventSource;
        if ( !gamePassService.px->_vptr$EventSource )
          goto LABEL_12;
        productInfoa.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)gamePassService.pn.pi_->_vptr$sp_counted_base;
        v11 = *(boost::detail::sp_counted_base **)&gamePassService.pn.pi_->use_count_;
        productInfoa.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        v17.functor.bound_memfunc_ptr.obj_ptr = 0;
        v12 = *(_QWORD *)playerId;
        if ( *(_QWORD *)playerId )
        {
          v17.functor.bound_memfunc_ptr.obj_ptr = *(void **)playerId;
          if ( (v12 & 1) != 0 )
          {
            v19 = *(_QWORD *)(playerId + 24);
            v18 = *(_OWORD *)(playerId + 8);
          }
          else
          {
            (*(void (__fastcall **)(int64_t, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(playerId + 8, &v18, 0);
          }
        }
        v16.functor.bound_memfunc_ptr.obj_ptr = 0;
        v13 = *(_QWORD *)gamePassId;
        if ( *(_QWORD *)gamePassId )
        {
          v16.functor.bound_memfunc_ptr.obj_ptr = *(void **)gamePassId;
          if ( (v13 & 1) != 0 )
          {
            *((_QWORD *)&v17.functor.data + 1) = *(_QWORD *)(gamePassId + 24);
            *(_OWORD *)&v17.vtable = *(_OWORD *)(gamePassId + 8);
          }
          else
          {
            (*(void (__fastcall **)(int64_t, boost::function<void (std::string)>_0 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
              gamePassId + 8,
              &v17,
              0);
          }
        }
        RBX::GamePassService::fetchAssetInfoSuccess(
          (RBX::GamePassService *)v10,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v7, &productInfoa),
          (int64_t)pi,
          (int64_t)&v17.functor.bound_memfunc_ptr.obj_ptr,
          v16,
          v17);
        if ( v16.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&v16.functor.data + 16) & 1) == 0 )
          {
            v14 = *(void (__fastcall **)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64))((unsigned __int64)v16.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
            if ( v14 )
              v14(&v17, &v17, 2);
          }
          v16.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
        if ( v17.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&v17.functor.data + 16) & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v17.functor.bound_memfunc_ptr.obj_ptr
                                                                         & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(&v18, &v18, 2);
          }
          v17.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
        if ( v11 )
        {
          if ( !_InterlockedSub(&v11->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        goto LABEL_14;
      }
    }
  }
  px = 0;
LABEL_12:
  *((_QWORD *)&v16.functor.data + 1) = operator new(0x30u);
  *(_OWORD *)&v16.vtable = *(_OWORD *)&xmmword_3E5060;
  strcpy(*((char **)&v16.functor.data + 1), "Internal error while fetching asset type");
  boost::function1<void,std::string>::operator()((_QWORD *)gamePassId, (__int128 *)&v16);
  if ( ((__int64)v16.vtable & 1) != 0 )
    operator delete(*((void **)&v16.functor.data + 1));
LABEL_14:
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x172de20 | Name: _ZN3RBX15GamePassService21fetchAssetInfoSuccessEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEEllNS1_8functionIFvbEEENSP_IFvSB_EEE
void __fastcall RBX::GamePassService::fetchAssetInfoSuccess(
        RBX::GamePassService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > productInfo,
        int64_t playerId,
        int64_t gamePassId,
        __int64 *a5)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v7; // rdi
  boost::detail::sp_counted_base *pi; // r13
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // r14
  bool v13; // zf
  RBX::GamePassService *v14; // r14
  __int64 *v15; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v16; // rdi
  char *v17; // rax
  int v18; // ebp
  boost::detail::function::vtable_base *v19; // rax
  __int64 v20; // rdi
  boost::detail::function::vtable_base *v21; // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void *v23; // rdi
  __int64 v24; // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (bool)> v27; // [rsp+0h] [rbp-D8h] BYREF
  boost::function<void (std::string)>_0 v28; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-98h]
  __int128 v30; // [rsp+48h] [rbp-90h] BYREF
  __int64 v31; // [rsp+58h] [rbp-80h]
  boost::detail::function::vtable_base *v32; // [rsp+60h] [rbp-78h]
  __int128 v33; // [rsp+68h] [rbp-70h] BYREF
  __int64 v34; // [rsp+78h] [rbp-60h]
  __int128 v35; // [rsp+80h] [rbp-58h] BYREF
  void *ptr; // [rsp+90h] [rbp-48h]
  __int64 *v37; // [rsp+98h] [rbp-40h]
  RBX::GamePassService *v38; // [rsp+A0h] [rbp-38h]

  v7 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&productInfo.px->table_.current_;
  if ( !*(_QWORD *)productInfo.px || !v7->size_ )
    goto LABEL_12;
  pi = productInfo.pn.pi_;
  v37 = a5;
  v38 = this;
  HIDWORD(v27.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&v27.functor.data + 1) = 0;
  LOBYTE(v27.vtable) = 22;
  *(boost::detail::function::vtable_base **)((char *)&v27.vtable + 1) = (boost::detail::function::vtable_base *)0x7079547465737341LL;
  *(_DWORD *)((char *)&v27.functor.obj_ptr + 1) = (_DWORD)&unk_644965;
  v10 = ((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL)
      ^ 0xEB0C2116C9B39F4FLL
      ^ ((char)((unsigned __int16)&unk_644965 >> 8)
       + ((((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL) ^ 0xEB0C2116C9B39F4FLL) << 6)
       + ((((char)&unk_644965 - 0x234B207E0AB446DLL + 2654435769LL) ^ 0xEB0C2116C9B39F4FLL) >> 2)
       + 2654435769u);
  v11 = 265
      * ((~(v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u))
        + ((v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u)) << 21))
       ^ ((~(v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u))
         + ((v10 ^ ((char)((unsigned int)&unk_644965 >> 16) + (v10 << 6) + (v10 >> 2) + 2654435769u)) << 21)) >> 24));
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v7,
                2147483649u * ((21 * (v11 ^ (v11 >> 14))) ^ ((21 * (v11 ^ (v11 >> 14))) >> 28)),
                (const std::string *)&v27,
                (const std::equal_to<std::string > *)&v7->funcs_[(unsigned __int8)v7->current_]).node_;
  if ( ((__int64)v27.vtable & 1) != 0 )
    operator delete(*((void **)&v27.functor.data + 1));
  v13 = v12.node_ == 0;
  v14 = v38;
  v15 = v37;
  if ( !v13 )
  {
    v16 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&productInfo.px->table_.current_;
    HIDWORD(v27.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
    *((_QWORD *)&v27.functor.data + 1) = 0;
    LOBYTE(v27.vtable) = 22;
    *(boost::detail::function::vtable_base **)((char *)&v27.vtable + 1) = (boost::detail::function::vtable_base *)0x7079547465737341LL;
    *(_DWORD *)((char *)&v27.functor.obj_ptr + 1) = (_DWORD)&unk_644965;
    v17 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v16,
                    &v27);
    v18 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(v17 + 24));
    if ( ((__int64)v27.vtable & 1) != 0 )
      operator delete(*((void **)&v27.functor.data + 1));
    if ( v18 == 34 )
    {
      ApiUsersUrlConstruction::constructPlayerHasPassUrl((ApiUsersUrlConstruction *)&v27, (__int64)pi, playerId);
      v32 = 0;
      v19 = *(boost::detail::function::vtable_base **)gamePassId;
      if ( *(_QWORD *)gamePassId )
      {
        v32 = *(boost::detail::function::vtable_base **)gamePassId;
        if ( ((unsigned __int8)v19 & 1) != 0 )
        {
          v34 = *(_QWORD *)(gamePassId + 24);
          v33 = *(_OWORD *)(gamePassId + 8);
        }
        else
        {
          (*(void (__fastcall **)(int64_t, __int128 *, _QWORD))((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL))(
            gamePassId + 8,
            &v33,
            0);
        }
      }
      v29 = 0;
      v24 = *v15;
      if ( *v15 )
      {
        v29 = *v15;
        if ( (v24 & 1) != 0 )
        {
          v31 = v15[3];
          v30 = *(_OWORD *)(v15 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(v15 + 1, &v30, 0);
        }
      }
      RBX::GamePassService::dispatchRequest<bool>(v14, (const std::string *)&v27, v27, v28);
      if ( v29 )
      {
        if ( (v29 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v30, &v30, 2);
        }
        v29 = 0;
      }
      if ( v32 )
      {
        if ( ((unsigned __int8)v32 & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v33, &v33, 2);
        }
        v32 = 0;
      }
      if ( ((__int64)v27.vtable & 1) == 0 )
        return;
      v23 = (void *)*((_QWORD *)&v27.functor.data + 1);
LABEL_23:
      operator delete(v23);
      return;
    }
    RBX::format(
      (RBX *)&v27,
      "GamePassId '%lld' is not of type Game Pass. Please use MarketplaceService:PlayerOwnsAsset instead.",
      playerId);
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      (const std::string *)&v27,
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( ((__int64)v27.vtable & 1) != 0 )
      operator delete(*((void **)&v27.functor.data + 1));
    if ( !*(_QWORD *)gamePassId )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v27, "call to empty boost::function");
      v27.vtable = (boost::detail::function::vtable_base *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27);
    }
    (*(void (__fastcall **)(int64_t, _QWORD))((*(_QWORD *)gamePassId & 0xFFFFFFFFFFFFFFFELL) + 8))(gamePassId + 8, 0);
  }
  else
  {
LABEL_12:
    v20 = 32;
    ptr = operator new(0x20u);
    v35 = *(_OWORD *)&stru_3EB180.vtable;
    strcpy((char *)ptr, "asset info cannot be handled");
    v28.vtable = 0;
    v21 = *(boost::detail::function::vtable_base **)gamePassId;
    if ( *(_QWORD *)gamePassId )
    {
      v28.vtable = *(boost::detail::function::vtable_base **)gamePassId;
      if ( ((unsigned __int8)v21 & 1) != 0 )
      {
        v28.functor = *(boost::detail::function::function_buffer *)(gamePassId + 8);
      }
      else
      {
        v20 = gamePassId + 8;
        (*(void (__fastcall **)(int64_t, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v21
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          gamePassId + 8,
          &v28.functor,
          0);
      }
    }
    RBX::GamePassService::fetchAssetInfoFailure(v20, &v35, &v28);
    if ( v28.vtable )
    {
      if ( ((__int64)v28.vtable & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v28.functor, &v28.functor, 2);
      }
      v28.vtable = 0;
    }
    if ( (v35 & 1) != 0 )
    {
      v23 = ptr;
      goto LABEL_23;
    }
  }
}


// Address: 0x172e490 | Name: _ZN3RBX15GamePassService21fetchAssetInfoFailureENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEE
__int64 __fastcall RBX::GamePassService::fetchAssetInfoFailure(__int64 a1, char *a2, _QWORD *a3)
{
  unsigned __int8 v4; // al
  const char *v5; // rbx
  _QWORD v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_7;
  }
  else if ( !((unsigned __int64)v4 >> 1) )
  {
LABEL_7:
    std::string::assign(a2, "of an unknown error");
    if ( (*a2 & 1) != 0 )
      goto LABEL_8;
LABEL_6:
    v5 = a2 + 1;
    goto LABEL_9;
  }
  if ( (v4 & 1) == 0 )
    goto LABEL_6;
LABEL_8:
  v5 = (const char *)*((_QWORD *)a2 + 2);
LABEL_9:
  RBX::StandardOut::printf(MESSAGE_ERROR, "Internal error while fetching asset type because %s", v5);
  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v7, "call to empty boost::function");
    v7[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v7);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
}


// Address: 0x172e560 | Name: _ZN3RBX15GamePassService27fetchAssetInfoFailureHelperEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS1_8functionIFvbEEENSB_IFvSA_EEE
void __fastcall RBX::GamePassService::fetchAssetInfoFailureHelper(_QWORD *a1, __int64 a2, __int64 *a3, _QWORD *a4)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  char *v9; // rdi
  __int64 v10; // rax
  void *v11; // rdi
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  __int128 v13; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int64 v15; // [rsp+18h] [rbp-50h] BYREF
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  char v18[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v19; // [rsp+48h] [rbp-20h]

  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        if ( !*a1 )
          goto LABEL_10;
        v9 = v18;
        std::string::basic_string(v18, a2);
        v15 = 0;
        v10 = *a3;
        if ( *a3 )
        {
          v15 = *a3;
          if ( (v10 & 1) != 0 )
          {
            v17 = a3[3];
            v16 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            v9 = (char *)(a3 + 1);
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v16, 0);
          }
        }
        RBX::GamePassService::fetchAssetInfoFailure((__int64)v9, v18, &v15);
        if ( v15 )
        {
          if ( (v15 & 1) == 0 )
          {
            v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
            if ( v12 )
              v12(&v16, &v16, 2);
          }
          v15 = 0;
        }
        if ( (v18[0] & 1) != 0 )
        {
          v11 = v19;
          goto LABEL_12;
        }
        goto LABEL_13;
      }
    }
  }
  v5 = 0;
LABEL_10:
  ptr = operator new(0x30u);
  v13 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)ptr, "Internal error while fetching asset type");
  boost::function1<void,std::string>::operator()(a4, &v13);
  if ( (v13 & 1) != 0 )
  {
    v11 = ptr;
LABEL_12:
    operator delete(v11);
  }
LABEL_13:
  if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x172e7a0 | Name: _Z22Class_getDescriptorPtrPN3RBX15GamePassServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GamePassService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3C760;
  if ( !qword_2A3C760 )
  {
    if ( !(_BYTE)byte_2A3CAA0 )
    {
      if ( __cxa_guard_acquire(&byte_2A3CAA0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A3C768,
          v2,
          "GamePassService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3C768, &dso_handle);
        __cxa_guard_release(&byte_2A3CAA0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3C768;
    qword_2A3C760 = (RBX::Reflection::ClassDescriptor *)&unk_2A3C768;
  }
  return result;
}


// Address: 0x172e890 | Name: _Z16Class_getNamePtrPN3RBX15GamePassServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GamePassService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3CAA8;
  if ( !qword_2A3CAA8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3CAA8 = result;
  }
  return result;
}


// Address: 0x172ebe0 | Name: _ZN3RBX15GamePassService15dispatchRequestIbEEvRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvT_EEENSC_IFvS8_EEE
void __fastcall RBX::GamePassService::dispatchRequest<bool>(
        RBX::GamePassService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::GamePassService *v6; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::LuaWebService *v10; // rax
  RBX::LuaWebService *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  __int128 v16; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int64 v18; // [rsp+40h] [rbp-68h] BYREF
  __int128 v19; // [rsp+48h] [rbp-60h] BYREF
  __int64 v20; // [rsp+58h] [rbp-50h]
  __int64 v21; // [rsp+60h] [rbp-48h] BYREF
  __int128 v22; // [rsp+68h] [rbp-40h] BYREF
  __int64 v23; // [rsp+78h] [rbp-30h]

  if ( !this )
    goto LABEL_9;
  v6 = this;
  for ( i = this->parent; i; i = i->parent )
    v6 = (RBX::GamePassService *)i;
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = RBX::ServiceProvider::create<RBX::LuaWebService>((const RBX::ServiceProvider *)v6)) != 0 )
  {
    v11 = v10;
    v21 = 0;
    v12 = *(_QWORD *)a3;
    if ( *(_QWORD *)a3 )
    {
      v21 = *(_QWORD *)a3;
      if ( (v12 & 1) != 0 )
      {
        v23 = *(_QWORD *)(a3 + 24);
        v22 = *(_OWORD *)(a3 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 8, &v22, 0);
      }
    }
    v18 = 0;
    v13 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
      v18 = *(_QWORD *)a4;
      if ( (v13 & 1) != 0 )
      {
        v20 = *(_QWORD *)(a4 + 24);
        v19 = *(_OWORD *)(a4 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v19, 0);
      }
    }
    RBX::LuaWebService::asyncRequest(v11, url, 50.0, RBX::HttpRequestType::Http_RequestGamePassService, &v21, &v18);
    if ( v18 )
    {
      if ( (v18 & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v19, &v19, 2);
      }
      v18 = 0;
    }
    if ( v21 && (v21 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v22, &v22, 2);
    }
  }
  else
  {
LABEL_9:
    ptr = 0;
    LOBYTE(v16) = 26;
    *(_QWORD *)((char *)&v16 + 6) = 0x6E776F6420676E69LL;
    *(_QWORD *)((char *)&v16 + 1) = 0x676E697474756853LL;
    HIWORD(v16) = 0;
    boost::function1<void,std::string>::operator()((_QWORD *)a4, &v16);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x172f730 | Name: _GLOBAL__sub_I_GamePassService.cpp
void __cdecl GLOBAL__sub_I_GamePassService_cpp()
{
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-38h]
  const RBX::Reflection::Descriptor *v1; // [rsp+20h] [rbp-18h]

  qword_2A3C6C8 = (__int64)boost::system::generic_category();
  qword_2A3C6D0 = (__int64)boost::system::generic_category();
  qword_2A3C6D8 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 1;
  attributes.preferred = v1;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::GamePassService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundYieldFuncDesc(
    (RBX::GamePassService *)&unk_2A3C6E0,
    (RBX::OnDemandInstance *)RBX::GamePassService::playerHasPass,
    0,
    "PlayerHasPass",
    (const char *)&stru_446962.character.px + 7,
    "gamePassId",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::GamePassService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundYieldFuncDesc,
    &unk_2A3C6E0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


