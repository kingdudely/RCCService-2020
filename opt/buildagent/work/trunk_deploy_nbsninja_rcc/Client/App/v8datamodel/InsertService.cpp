// Address: 0x184f620 | Name: _ZN3RBX13InsertService21backendApproveAssetIdEl
void __fastcall RBX::InsertService::backendApproveAssetId(RBX::InsertService *this, int64_t assetId)
{
  ;
}


// Address: 0x184f630 | Name: _ZN3RBX13InsertService28backendApproveAssetVersionIdEl
void __fastcall RBX::InsertService::backendApproveAssetVersionId(RBX::InsertService *this, int64_t assetVersionId)
{
  ;
}


// Address: 0x184f640 | Name: _ZN3RBX13InsertService13getFreeModelsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiN5boost8functionIFvNS8_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISD_EEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::InsertService::getFreeModels(
        RBX::InsertService *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 resumeFunction; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  _BYTE v15[16]; // [rsp+58h] [rbp-40h] BYREF
  void *v16; // [rsp+68h] [rbp-30h]

  std::string::basic_string(v15, a2);
  ((void (__usercall *)(RBX::Url *@<rdi>, _DWORD, void *, _DWORD, char, _DWORD, void *, _DWORD, char))ApiSetsUrlConstruction::constructGetFreeModelsUrl)(
    (RBX::Url *)v13,
    resumeFunction.vtable,
    resumeFunction.functor.obj_ptr,
    *((_DWORD *)&resumeFunction.functor.data + 2),
    *(&resumeFunction.functor.data + 16),
    errorFunction.vtable,
    errorFunction.functor.obj_ptr,
    *((_DWORD *)&errorFunction.functor.data + 2),
    *(&errorFunction.functor.data + 16));
  errorFunction.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    errorFunction.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      errorFunction.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &errorFunction.functor,
        0);
  }
  resumeFunction.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    resumeFunction.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      resumeFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &resumeFunction.functor,
        0);
  }
  RBX::InsertService::dispatchRequest(this, (const std::string *)v13, resumeFunction, errorFunction);
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  if ( errorFunction.vtable )
  {
    if ( ((__int64)errorFunction.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&errorFunction.functor, &errorFunction.functor, 2);
    }
    errorFunction.vtable = 0;
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
}


// Address: 0x184f880 | Name: _ZN3RBX13InsertService13getFreeDecalsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiN5boost8functionIFvNS8_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISD_EEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::InsertService::getFreeDecals(
        RBX::InsertService *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 resumeFunction; // [rsp+0h] [rbp-98h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-58h] BYREF
  void *ptr; // [rsp+50h] [rbp-48h]
  _BYTE v15[16]; // [rsp+58h] [rbp-40h] BYREF
  void *v16; // [rsp+68h] [rbp-30h]

  std::string::basic_string(v15, a2);
  ((void (__usercall *)(RBX::Url *@<rdi>, _DWORD, void *, _DWORD, char, _DWORD, void *, _DWORD, char))ApiSetsUrlConstruction::constructGetFreeDecalsUrl)(
    (RBX::Url *)v13,
    resumeFunction.vtable,
    resumeFunction.functor.obj_ptr,
    *((_DWORD *)&resumeFunction.functor.data + 2),
    *(&resumeFunction.functor.data + 16),
    errorFunction.vtable,
    errorFunction.functor.obj_ptr,
    *((_DWORD *)&errorFunction.functor.data + 2),
    *(&errorFunction.functor.data + 16));
  errorFunction.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    errorFunction.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      errorFunction.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &errorFunction.functor,
        0);
  }
  resumeFunction.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    resumeFunction.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      resumeFunction.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &resumeFunction.functor,
        0);
  }
  RBX::InsertService::dispatchRequest(this, (const std::string *)v13, resumeFunction, errorFunction);
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  if ( errorFunction.vtable )
  {
    if ( ((__int64)errorFunction.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&errorFunction.functor, &errorFunction.functor, 2);
    }
    errorFunction.vtable = 0;
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
}


// Address: 0x184fac0 | Name: _ZN3RBX13InsertService11getBaseSetsEN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::InsertService::getBaseSets(RBX::InsertService *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  void (__fastcall *v6)(char *, char *, __int64); // rax
  void (__fastcall *v7)(char *, char *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v8; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  _BYTE v11[16]; // [rsp+48h] [rbp-30h] BYREF
  void *ptr; // [rsp+58h] [rbp-20h]

  ApiSetsUrlConstruction::constructGetBaseSetsUrl((ApiSetsUrlConstruction *)v11);
  v9.functor.obj_ptr = 0;
  v4 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    v9.functor.obj_ptr = *(void **)a2;
    if ( (v4 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a2 + 24);
      *(_OWORD *)(&v9.functor.data + 8) = *(_OWORD *)(a2 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &v9.functor.type.const_qualified,
        0);
    }
  }
  v8.functor.obj_ptr = 0;
  v5 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v8.functor.obj_ptr = *(void **)a3;
    if ( (v5 & 1) != 0 )
    {
      v9.vtable = *(boost::detail::function::vtable_base **)(a3 + 24);
      *(_OWORD *)(&v8.functor.data + 8) = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v5 & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v8.functor.type.const_qualified,
        0);
    }
  }
  RBX::InsertService::dispatchRequest(this, (const std::string *)v11, v8, v9);
  if ( v8.functor.obj_ptr )
  {
    if ( (v8.functor.data & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v8.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v8.functor.bound_memfunc_ptr.gap8, v8.functor.bound_memfunc_ptr.gap8, 2);
    }
    v8.functor.obj_ptr = 0;
  }
  if ( v9.functor.obj_ptr )
  {
    if ( (v9.functor.data & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v9.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(v9.functor.bound_memfunc_ptr.gap8, v9.functor.bound_memfunc_ptr.gap8, 2);
    }
    v9.functor.obj_ptr = 0;
  }
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184fcb0 | Name: _ZN3RBX13InsertService11getUserSetsElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::InsertService::getUserSets(RBX::InsertService *this, int64_t userId, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(char *, char *, __int64); // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v10; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  _BYTE v13[16]; // [rsp+48h] [rbp-30h] BYREF
  void *ptr; // [rsp+58h] [rbp-20h]

  ApiSetsUrlConstruction::constructGetUserSetsUrl((ApiSetsUrlConstruction *)v13, userId);
  v11.functor.obj_ptr = 0;
  v6 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v11.functor.obj_ptr = *(void **)a3;
    if ( (v6 & 1) != 0 )
    {
      v12 = *(_QWORD *)(a3 + 24);
      *(_OWORD *)(&v11.functor.data + 8) = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v11.functor.type.const_qualified,
        0);
    }
  }
  v10.functor.obj_ptr = 0;
  v7 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v10.functor.obj_ptr = *(void **)a4;
    if ( (v7 & 1) != 0 )
    {
      v11.vtable = *(boost::detail::function::vtable_base **)(a4 + 24);
      *(_OWORD *)(&v10.functor.data + 8) = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v10.functor.type.const_qualified,
        0);
    }
  }
  RBX::InsertService::dispatchRequest(this, (const std::string *)v13, v10, v11);
  if ( v10.functor.obj_ptr )
  {
    if ( (v10.functor.data & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v10.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v10.functor.bound_memfunc_ptr.gap8, v10.functor.bound_memfunc_ptr.gap8, 2);
    }
    v10.functor.obj_ptr = 0;
  }
  if ( v11.functor.obj_ptr )
  {
    if ( (v11.functor.data & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v11.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(v11.functor.bound_memfunc_ptr.gap8, v11.functor.bound_memfunc_ptr.gap8, 2);
    }
    v11.functor.obj_ptr = 0;
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184fea0 | Name: _ZN3RBX13InsertService13getCollectionElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::InsertService::getCollection(
        RBX::InsertService *this,
        int64_t collectionId,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(char *, char *, __int64); // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v10; // [rsp+0h] [rbp-78h] BYREF
  boost::function<void (std::string)>_0 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  _BYTE v13[16]; // [rsp+48h] [rbp-30h] BYREF
  void *ptr; // [rsp+58h] [rbp-20h]

  ApiSetsUrlConstruction::constructGetCollectionUrl((ApiSetsUrlConstruction *)v13, collectionId);
  v11.functor.obj_ptr = 0;
  v6 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v11.functor.obj_ptr = *(void **)a3;
    if ( (v6 & 1) != 0 )
    {
      v12 = *(_QWORD *)(a3 + 24);
      *(_OWORD *)(&v11.functor.data + 8) = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v11.functor.type.const_qualified,
        0);
    }
  }
  v10.functor.obj_ptr = 0;
  v7 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v10.functor.obj_ptr = *(void **)a4;
    if ( (v7 & 1) != 0 )
    {
      v11.vtable = *(boost::detail::function::vtable_base **)(a4 + 24);
      *(_OWORD *)(&v10.functor.data + 8) = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v10.functor.type.const_qualified,
        0);
    }
  }
  RBX::InsertService::dispatchRequest(this, (const std::string *)v13, v10, v11);
  if ( v10.functor.obj_ptr )
  {
    if ( (v10.functor.data & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v10.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(v10.functor.bound_memfunc_ptr.gap8, v10.functor.bound_memfunc_ptr.gap8, 2);
    }
    v10.functor.obj_ptr = 0;
  }
  if ( v11.functor.obj_ptr )
  {
    if ( (v11.functor.data & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v11.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(v11.functor.bound_memfunc_ptr.gap8, v11.functor.bound_memfunc_ptr.gap8, 2);
    }
    v11.functor.obj_ptr = 0;
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1850090 | Name: _ZN3RBX13InsertService9loadAssetElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::InsertService::loadAsset(
        RBX::InsertService *this,
        int64_t id,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *a3,
        boost::function<void (std::string)>_0 *a4)
{
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // rbx
  int64_t PlaceIDOrZeroInStudio; // rax
  void *v9; // rdi
  _BYTE v10[16]; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  void *v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v15; // [rsp+48h] [rbp-30h]

  v6 = RBX::DataModel::get(this);
  if ( !v6
    || (v7 = v6, *((_DWORD *)v6 + 492) == 1) && !RBX::Players::isCloudEdit((const RBX::Instance *)((char *)v6 + 136)) )
  {
    v13 = operator new(0x40u);
    v12 = *(_OWORD *)&xmmword_3E5400;
    strcpy((char *)v13, "InsertService cannot be used to load assets from the client");
    boost::function1<void,std::string>::operator()(a4, &v12);
    if ( (v12 & 1) == 0 )
      return;
    v9 = v13;
    goto LABEL_10;
  }
  PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v7);
  AssetFetchUrlConstruction::constructInsertServiceFetchAssetUrl(
    (AssetFetchUrlConstruction *)v14,
    id,
    PlaceIDOrZeroInStudio);
  std::string::basic_string(v10, v14);
  RBX::ContentId::CorrectBackslash((std::string *)v10);
  RBX::InsertService::loadContentId((RBX::InsertService *)v10, v7, (RBX::ContentId *)v10, a3, a4);
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v14[0] & 1) != 0 )
  {
    v9 = v15;
LABEL_10:
    operator delete(v9);
  }
}


// Address: 0x1850200 | Name: _ZN3RBX13InsertService16loadAssetVersionElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::InsertService::loadAssetVersion(
        RBX::InsertService *this,
        int64_t id,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *a3,
        boost::function<void (std::string)>_0 *a4)
{
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // rbx
  int64_t PlaceIDOrZeroInStudio; // rax
  void *v9; // rdi
  _BYTE v10[16]; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  void *v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v15; // [rsp+48h] [rbp-30h]

  v6 = RBX::DataModel::get(this);
  if ( !v6
    || (v7 = v6, *((_DWORD *)v6 + 492) == 1) && !RBX::Players::isCloudEdit((const RBX::Instance *)((char *)v6 + 136)) )
  {
    v13 = operator new(0x40u);
    v12 = *(_OWORD *)&xmmword_3E5400;
    strcpy((char *)v13, "InsertService cannot be used to load assets from the client");
    boost::function1<void,std::string>::operator()(a4, &v12);
    if ( (v12 & 1) == 0 )
      return;
    v9 = v13;
    goto LABEL_10;
  }
  PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v7);
  AssetFetchUrlConstruction::constructInsertServiceFetchAssetVersionUrl(
    (AssetFetchUrlConstruction *)v14,
    id,
    PlaceIDOrZeroInStudio);
  std::string::basic_string(v10, v14);
  RBX::ContentId::CorrectBackslash((std::string *)v10);
  RBX::InsertService::loadContentId((RBX::InsertService *)v10, v7, (RBX::ContentId *)v10, a3, a4);
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v14[0] & 1) != 0 )
  {
    v9 = v15;
LABEL_10:
    operator delete(v9);
  }
}


// Address: 0x1850370 | Name: _ZN3RBX13InsertService21getLatestAssetVersionElN5boost8functionIFvlEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::InsertService::getLatestAssetVersion(
        RBX::InsertService *this,
        int64_t id,
        __int64 *a3,
        __int64 *a4)
{
  RBX::InsertService *v6; // r13
  RBX::Instance *parent; // rax
  RBX::InsertService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 *px; // rbp
  RBX::DataModel *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  __int64 v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v38)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  RBX::InsertService *v41; // [rsp+8h] [rbp-260h]
  __int64 v42; // [rsp+10h] [rbp-258h]
  __int64 v43; // [rsp+10h] [rbp-258h]
  __int128 v44; // [rsp+18h] [rbp-250h] BYREF
  __int64 v45; // [rsp+28h] [rbp-240h]
  __int64 v46; // [rsp+30h] [rbp-238h]
  __int128 v47; // [rsp+38h] [rbp-230h] BYREF
  __int64 v48; // [rsp+48h] [rbp-220h]
  RBX::InsertService *v49; // [rsp+50h] [rbp-218h]
  __int64 v50; // [rsp+58h] [rbp-210h]
  __int128 v51; // [rsp+60h] [rbp-208h] BYREF
  __int64 v52; // [rsp+70h] [rbp-1F8h]
  __int64 v53; // [rsp+78h] [rbp-1F0h]
  __int128 v54; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v55; // [rsp+90h] [rbp-1D8h]
  RBX::InsertService *v56; // [rsp+98h] [rbp-1D0h]
  __int64 v57; // [rsp+A0h] [rbp-1C8h]
  __int128 v58; // [rsp+A8h] [rbp-1C0h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-1B0h]
  __int64 v60; // [rsp+C0h] [rbp-1A8h]
  __int128 v61; // [rsp+C8h] [rbp-1A0h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-190h]
  RBX::InsertService *v63; // [rsp+E0h] [rbp-188h]
  __int64 v64; // [rsp+E8h] [rbp-180h]
  __int128 v65; // [rsp+F0h] [rbp-178h] BYREF
  __int64 v66; // [rsp+100h] [rbp-168h]
  __int64 v67; // [rsp+108h] [rbp-160h]
  __int128 v68; // [rsp+110h] [rbp-158h] BYREF
  __int64 v69; // [rsp+120h] [rbp-148h]
  RBX::InsertService *v70; // [rsp+128h] [rbp-140h]
  __int64 v71; // [rsp+130h] [rbp-138h]
  __int128 v72; // [rsp+138h] [rbp-130h] BYREF
  __int64 v73; // [rsp+148h] [rbp-120h]
  __int64 v74; // [rsp+150h] [rbp-118h]
  __int128 v75; // [rsp+158h] [rbp-110h] BYREF
  __int64 v76; // [rsp+168h] [rbp-100h]
  RBX::InsertService *v77; // [rsp+170h] [rbp-F8h]
  __int64 v78; // [rsp+178h] [rbp-F0h]
  __int128 v79; // [rsp+180h] [rbp-E8h] BYREF
  __int64 v80; // [rsp+190h] [rbp-D8h]
  __int64 v81; // [rsp+198h] [rbp-D0h]
  __int128 v82; // [rsp+1A0h] [rbp-C8h] BYREF
  __int64 v83; // [rsp+1B0h] [rbp-B8h]
  RBX::InsertService *v84; // [rsp+1B8h] [rbp-B0h]
  __int64 v85; // [rsp+1C0h] [rbp-A8h]
  __int128 v86; // [rsp+1C8h] [rbp-A0h] BYREF
  __int64 v87; // [rsp+1D8h] [rbp-90h]
  unsigned __int64 v88; // [rsp+1E0h] [rbp-88h] BYREF
  _QWORD v89[3]; // [rsp+1E8h] [rbp-80h] BYREF
  unsigned __int64 v90; // [rsp+200h] [rbp-68h] BYREF
  _QWORD v91[3]; // [rsp+208h] [rbp-60h] BYREF
  unsigned __int8 v92[16]; // [rsp+220h] [rbp-48h] BYREF
  void *ptr; // [rsp+230h] [rbp-38h]

  if ( !this )
    return;
  v6 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v8 = (RBX::InsertService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v8 = this;
  }
  descriptor = v8->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = (unsigned __int8 *)RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v8)->px;
  if ( !px )
    return;
  v12 = RBX::DataModel::get(this);
  if ( !v12 )
    return;
  AssetFetchUrlConstruction::constructGetAssetVersionIdsPath(
    (AssetFetchUrlConstruction *)v92,
    id,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v12 + 230) + 4LL) - (unsigned int)*((_QWORD *)v12 + 230)) << 32)
  | (**((_DWORD **)v12 + 230) - (unsigned int)*((_QWORD *)v12 + 230)));
  v77 = this;
  v78 = 0;
  v13 = *a3;
  if ( *a3 )
  {
    v78 = *a3;
    if ( (v13 & 1) != 0 )
    {
      v80 = a3[3];
      v79 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v79, 0);
    }
  }
  v81 = 0;
  v14 = *a4;
  if ( *a4 )
  {
    v81 = *a4;
    if ( (v14 & 1) != 0 )
    {
      v83 = a4[3];
      v82 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v82, 0);
    }
  }
  v41 = v77;
  v42 = 0;
  if ( v78 )
  {
    v42 = v78;
    if ( (v78 & 1) != 0 )
    {
      v45 = v80;
      v44 = v79;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v44, 0);
    }
  }
  v46 = 0;
  if ( v81 )
  {
    v46 = v81;
    if ( (v81 & 1) != 0 )
    {
      v48 = v83;
      v47 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v47, 0);
    }
  }
  v90 = 0;
  v49 = v41;
  v50 = 0;
  if ( v42 )
  {
    v50 = v42;
    if ( (v42 & 1) != 0 )
    {
      v52 = v45;
      v51 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v51, 0);
    }
  }
  v53 = 0;
  if ( v46 )
  {
    v53 = v46;
    if ( (v46 & 1) != 0 )
    {
      v55 = v48;
      v54 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v54, 0);
    }
  }
  v56 = v49;
  v57 = 0;
  if ( v50 )
  {
    v57 = v50;
    if ( (v50 & 1) != 0 )
    {
      v59 = v52;
      v58 = v51;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(&v51, &v58, 0);
    }
  }
  v60 = 0;
  if ( v53 )
  {
    v60 = v53;
    if ( (v53 & 1) != 0 )
    {
      v62 = v55;
      v61 = v54;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(&v54, &v61, 0);
    }
  }
  v63 = v56;
  v64 = 0;
  if ( v57 )
  {
    v64 = v57;
    if ( (v57 & 1) != 0 )
    {
      v66 = v59;
      v65 = v58;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v57 & 0xFFFFFFFFFFFFFFFELL))(&v58, &v65, 0);
    }
  }
  v67 = 0;
  if ( v60 )
  {
    v67 = v60;
    if ( (v60 & 1) != 0 )
    {
      v69 = v62;
      v68 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v68, 0);
    }
  }
  v70 = v63;
  v71 = 0;
  if ( v64 )
  {
    v71 = v64;
    if ( (v64 & 1) != 0 )
    {
      v73 = v66;
      v72 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v72, 0);
    }
  }
  v74 = 0;
  if ( v67 )
  {
    v74 = v67;
    if ( (v67 & 1) != 0 )
    {
      v76 = v69;
      v75 = v68;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v68, &v75, 0);
    }
  }
  v15 = operator new(0x48u);
  *v15 = v70;
  v15[1] = 0;
  v16 = v71;
  if ( v71 )
  {
    v15[1] = v71;
    if ( (v16 & 1) != 0 )
    {
      v15[4] = v73;
      *((_OWORD *)v15 + 1) = v72;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v72, v15 + 2, 0);
    }
  }
  v15[5] = 0;
  v17 = v74;
  if ( v74 )
  {
    v15[5] = v74;
    if ( (v17 & 1) != 0 )
    {
      v15[8] = v76;
      *((_OWORD *)v15 + 3) = v75;
      v91[0] = v15;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v75, v15 + 6, 0);
      v91[0] = v15;
      if ( !v74 )
        goto LABEL_71;
      if ( (v74 & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v75, &v75, 2);
      }
    }
    v74 = 0;
  }
  else
  {
    v91[0] = v15;
  }
LABEL_71:
  if ( v71 )
  {
    if ( (v71 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v72, &v72, 2);
    }
    v71 = 0;
  }
  if ( v67 )
  {
    if ( (v67 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v68, &v68, 2);
    }
    v67 = 0;
  }
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v65, &v65, 2);
    }
    v64 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( v57 )
  {
    if ( (v57 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v58, &v58, 2);
    }
    v57 = 0;
  }
  v90 = (unsigned __int64)off_28F78B8;
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v54, &v54, 2);
    }
    v53 = 0;
  }
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v51, &v51, 2);
    }
    v50 = 0;
  }
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v44, &v44, 2);
    }
  }
  v84 = this;
  v85 = 0;
  v28 = *a4;
  if ( *a4 )
  {
    v85 = *a4;
    if ( (v28 & 1) != 0 )
    {
      v87 = a4[3];
      v86 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v86, 0);
      v6 = v84;
      v28 = v85;
    }
  }
  else
  {
    v28 = 0;
  }
  v43 = 0;
  if ( v28 )
  {
    v43 = v28;
    if ( (v28 & 1) != 0 )
    {
      v45 = v87;
      v44 = v86;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v44, 0);
      v28 = v43;
    }
  }
  else
  {
    v28 = 0;
  }
  v88 = 0;
  v49 = v6;
  v50 = 0;
  if ( v28 )
  {
    v50 = v28;
    if ( (v28 & 1) != 0 )
    {
      v52 = v45;
      v51 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v51, 0);
      v6 = v49;
      v28 = v50;
    }
  }
  else
  {
    v28 = 0;
  }
  v56 = v6;
  v57 = 0;
  if ( v28 )
  {
    v57 = v28;
    if ( (v28 & 1) != 0 )
    {
      v59 = v52;
      v58 = v51;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v51, &v58, 0);
      v6 = v56;
      v28 = v57;
    }
  }
  else
  {
    v28 = 0;
  }
  v63 = v6;
  v64 = 0;
  if ( v28 )
  {
    v64 = v28;
    if ( (v28 & 1) != 0 )
    {
      v66 = v59;
      v65 = v58;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v58, &v65, 0);
      v6 = v63;
      v28 = v64;
    }
  }
  else
  {
    v28 = 0;
  }
  v70 = v6;
  v71 = 0;
  if ( v28 )
  {
    v71 = v28;
    if ( (v28 & 1) != 0 )
    {
      v73 = v66;
      v72 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v72, 0);
    }
  }
  v29 = operator new(0x28u);
  *v29 = v70;
  v29[1] = 0;
  v30 = v71;
  if ( v71 )
  {
    v29[1] = v71;
    if ( (v30 & 1) != 0 )
    {
      v29[4] = v73;
      *((_OWORD *)v29 + 1) = v72;
      v89[0] = v29;
LABEL_153:
      v71 = 0;
      goto LABEL_154;
    }
    (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(&v72, v29 + 2, 0);
    v89[0] = v29;
    if ( v71 )
    {
      if ( (v71 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(&v72, &v72, 2);
      }
      goto LABEL_153;
    }
  }
  else
  {
    v89[0] = v29;
  }
LABEL_154:
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v65, &v65, 2);
    }
    v64 = 0;
  }
  if ( v57 )
  {
    if ( (v57 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v58, &v58, 2);
    }
    v57 = 0;
  }
  v88 = (unsigned __int64)off_28F78D8;
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v51, &v51, 2);
    }
    v50 = 0;
  }
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v44, &v44, 2);
    }
  }
  RBX::HttpRbxApiService::getAsync(px, v92, 0, 6, (__int64 *)&v90, (__int64 *)&v88);
  if ( v88 )
  {
    if ( (v88 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(v89, v89, 2);
    }
    v88 = 0;
  }
  if ( v85 )
  {
    if ( (v85 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v86, &v86, 2);
    }
    v85 = 0;
  }
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(v91, v91, 2);
    }
    v90 = 0;
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v82, &v82, 2);
    }
    v81 = 0;
  }
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v79, &v79, 2);
    }
    v78 = 0;
  }
  if ( (v92[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1851990 | Name: _ZN3RBX13InsertService14loadLocalAssetENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::InsertService::loadLocalAsset(__int64 a1, const RBX::ServiceProvider *a2, __int64 a3)
{
  const RBX::ServiceProvider *v5; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v9; // rbx
  _QWORD *v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // r12
  void *v14; // rdi
  void *v16[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v17; // [rsp+10h] [rbp-48h]
  _BYTE v18[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  *(_OWORD *)v16 = 0;
  v17 = 0;
  if ( a2 )
  {
    v5 = a2;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v5 = i;
    v7 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = RBX::ServiceProvider::create<RBX::ContentProvider>(v5);
      if ( v9 )
      {
        std::string::basic_string(v18, a3);
        RBX::ContentId::CorrectBackslash((std::string *)v18);
        RBX::ContentProvider::blockingLoadInstances(
          v9,
          (const RBX::ContentId *)v18,
          (std::vector<boost::shared_ptr<RBX::Instance>> *)v16);
        if ( (v18[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  v10 = v16[0];
  if ( v16[1] == v16[0] )
  {
    *(_OWORD *)a1 = 0;
    if ( !v10 )
      return a1;
    goto LABEL_14;
  }
  *(_QWORD *)a1 = *(_QWORD *)v16[0];
  v11 = v10[1];
  *(_QWORD *)(a1 + 8) = v11;
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  if ( v10 )
  {
LABEL_14:
    v12 = v16[1];
    if ( v16[1] == v10 )
    {
      v14 = v10;
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*(v12 - 1);
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v12 -= 2;
      }
      while ( v10 != v12 );
      v14 = v16[0];
    }
    v16[1] = v10;
    operator delete(v14);
  }
  return a1;
}


// Address: 0x1851b90 | Name: _ZN3RBX13InsertService6insertEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::InsertService::insert(RBX::InsertService *this, boost::shared_ptr<RBX::Instance> instance)
{
  RBX::Instance *parent; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Instance *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r15
  void *v13; // rdi
  std::runtime_error *exception; // rbx
  __int128 instances; // [rsp+10h] [rbp-68h] BYREF
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int128 partArray; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  RBX::Security::Context context; // [rsp+48h] [rbp-30h] BYREF

  parent = this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( !instance.px->_vptr$EventSource )
      {
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "instance must be non-nil");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      context = RBX::Security::Context::current();
      v5 = (const RBX::Instance *)instance.px->_vptr$EventSource;
      if ( *(_DWORD *)(*((_QWORD *)instance.px->_vptr$EventSource + 3) + 720LL) || v5->ancestorPermissionMask )
        RBX::Instance::securityCheckMask(v5, &context);
      instances = 0;
      v16 = 0;
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)&instances,
        (const boost::shared_ptr<RBX::Instance> *)instance.px);
      partArray = 0;
      v18 = 0;
      RBX::WorldRoot::insertRaw(
        (RBX::WorldRoot *)parent[5].weak_this_.pn.pi_,
        &instances,
        RBX::AutoJointsOrigin::ThisDataModel,
        (RBX::Instance *)parent[5].weak_this_.pn.pi_,
        &partArray,
        0,
        0);
      v6 = partArray;
      if ( (_QWORD)partArray )
      {
        v7 = *((_QWORD *)&partArray + 1);
        if ( *((_QWORD *)&partArray + 1) == (_QWORD)partArray )
        {
          v9 = (void *)partArray;
        }
        else
        {
          do
          {
            v8 = *(volatile signed __int32 **)(v7 - 8);
            if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            v7 -= 16;
          }
          while ( v6 != v7 );
          v9 = (void *)partArray;
        }
        *((_QWORD *)&partArray + 1) = v6;
        operator delete(v9);
      }
      v10 = instances;
      if ( (_QWORD)instances )
      {
        v11 = *((_QWORD *)&instances + 1);
        if ( *((_QWORD *)&instances + 1) == (_QWORD)instances )
        {
          v13 = (void *)instances;
        }
        else
        {
          do
          {
            v12 = *(volatile signed __int32 **)(v11 - 8);
            if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
            v11 -= 16;
          }
          while ( v10 != v11 );
          v13 = (void *)instances;
        }
        *((_QWORD *)&instances + 1) = v10;
        operator delete(v13);
      }
    }
  }
}


// Address: 0x1851e60 | Name: _ZN3RBX13InsertService24setAllowInsertFreeModelsEb
void __fastcall RBX::InsertService::setAllowInsertFreeModels(RBX::InsertService *this, bool value)
{
  if ( this->allowInsertFreeModels != value )
  {
    this->allowInsertFreeModels = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A51DB8);
  }
}


// Address: 0x1851e80 | Name: _ZN3RBX13InsertService26setAllowClientInsertModelsEb
void __fastcall RBX::InsertService::setAllowClientInsertModels(RBX::InsertService *this, bool value)
{
  if ( this->allowClientInsertModels != value && (RBX::Players::isCloudEdit(this) || !this->allowClientInsertModelsLock) )
  {
    this->allowClientInsertModels = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A51E10);
  }
}


// Address: 0x1851ed0 | Name: _ZN3RBX13InsertServiceC2Ev
void __fastcall RBX::InsertService::InsertService(RBX::InsertService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28F7E28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28F7770;
  this->clientInsertModelsAnalyticsConnection.weak_slot.p_ = 0;
  *(_OWORD *)((char *)&this->internalDeleteSignal.connectionSignal.head.px + 3) = 0;
  this->internalDeleteSignal = 0;
  this->insertErrorSignal_deprecated = 0;
  this->insertReadySignal_deprecated = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "InsertService");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1852060 | Name: _ZN3RBX13InsertService15dispatchRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNSA_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISF_EEEEEEEEENSB_IFvS7_EEE
void __fastcall RBX::InsertService::dispatchRequest(
        RBX::InsertService *this,
        const std::string *url,
        __int64 a3,
        __int64 a4)
{
  RBX::InsertService *v6; // rbx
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
    v6 = (RBX::InsertService *)i;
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
    RBX::LuaWebService::asyncRequest(v11, url, 50.0, RBX::HttpRequestType::Http_RequestInsertService, &v21, &v18);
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


// Address: 0x18523b0 | Name: _ZN3RBX13InsertService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::InsertService::onServiceProvider(
        RBX::InsertService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  void *v3; // rax
  unsigned int v5; // r14d
  void *v6; // rbp
  rbx::signals::scoped_connection *p_backendInternalDeleteConnection; // r15
  void *v8; // rdi
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  ptr[0] = v3;
  if ( oldProvider && RBX::Players::backendProcessing((const RBX::Instance *)oldProvider, 1) )
    rbx::signals::connection::disconnect(&this->backendInternalDeleteConnection.con);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider && RBX::Players::backendProcessing((const RBX::Instance *)newProvider, 1) )
  {
    rbx::signal<void ()(void)>::operator()(&this->internalDeleteSignal.connectionSignal);
    v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v6 = operator new(0x30u);
    *(_QWORD *)v6 = 0x100000000LL;
    *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::InsertService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::InsertService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v6 + 3) = 0;
    *((_QWORD *)v6 + 4) = &this->internalDeleteSignal;
    *((_QWORD *)v6 + 5) = this;
    rbx::signals::signal_base::insert(&this->internalDeleteSignal, (rbx::signals::slot_base *)v6);
    ptr[0] = v6;
    _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
    RBX::Memory::setCurrentCategory(v5);
    p_backendInternalDeleteConnection = &this->backendInternalDeleteConnection;
    if ( rbx::signals::connection::operator!=(
           &this->backendInternalDeleteConnection.con,
           (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect(&p_backendInternalDeleteConnection->con);
      rbx::signals::connection::operator=(
        &p_backendInternalDeleteConnection->con,
        (const rbx::signals::connection *)ptr);
    }
    v8 = ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v8);
    }
  }
}


// Address: 0x1852520 | Name: _ZN3RBX13InsertService13loadContentIdEPNS_9DataModelEONS_9ContentIdERKN5boost8functionIFvNS5_10shared_ptrINS_8InstanceEEEEEERKNS6_IFvNSt3__112basic_stringIcNSE_11char_traitsIcEENSE_9allocatorIcEEEEEEE
void __fastcall RBX::InsertService::loadContentId(
        RBX::InsertService *this,
        RBX::DataModel *dm,
        RBX::ContentId *contentId,
        const boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *resumeFunction,
        const boost::function<void (std::string)>_0 *errorFunction)
{
  RBX::ContentProvider *v8; // r15
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v10; // rax
  char *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  __int64 v17; // rdi
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  __int64 v20; // rdi
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  __int64 v23; // rdi
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  __int64 v26; // rdi
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  __int64 v29; // rdi
  const std::string *AssetTypeNone; // rax
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  __int64 v34; // rdi
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback; // [rsp+0h] [rbp-238h]
  volatile signed __int32 *callback_16; // [rsp+10h] [rbp-228h]
  __int64 callback_24; // [rsp+18h] [rbp-220h]
  __int128 v38; // [rsp+20h] [rbp-218h] BYREF
  void *obj_ptr; // [rsp+30h] [rbp-208h]
  unsigned __int64 v40; // [rsp+38h] [rbp-200h]
  __int128 v41; // [rsp+40h] [rbp-1F8h] BYREF
  void *v42; // [rsp+50h] [rbp-1E8h]
  __int128 v43; // [rsp+58h] [rbp-1E0h]
  __int64 v44; // [rsp+68h] [rbp-1D0h]
  __int128 v45; // [rsp+70h] [rbp-1C8h] BYREF
  void *v46; // [rsp+80h] [rbp-1B8h]
  unsigned __int64 v47; // [rsp+88h] [rbp-1B0h]
  __int128 v48; // [rsp+90h] [rbp-1A8h] BYREF
  void *v49; // [rsp+A0h] [rbp-198h]
  __int128 v50; // [rsp+A8h] [rbp-190h]
  __int64 v51; // [rsp+B8h] [rbp-180h]
  __int128 v52; // [rsp+C0h] [rbp-178h] BYREF
  void *v53; // [rsp+D0h] [rbp-168h]
  unsigned __int64 v54; // [rsp+D8h] [rbp-160h]
  __int128 v55; // [rsp+E0h] [rbp-158h] BYREF
  void *v56; // [rsp+F0h] [rbp-148h]
  __int128 v57; // [rsp+F8h] [rbp-140h]
  __int64 v58; // [rsp+108h] [rbp-130h]
  __int128 v59; // [rsp+110h] [rbp-128h] BYREF
  void *v60; // [rsp+120h] [rbp-118h]
  unsigned __int64 v61; // [rsp+128h] [rbp-110h]
  __int128 v62; // [rsp+130h] [rbp-108h] BYREF
  void *v63; // [rsp+140h] [rbp-F8h]
  __int128 v64; // [rsp+148h] [rbp-F0h]
  __int64 v65; // [rsp+158h] [rbp-E0h]
  __int128 v66; // [rsp+160h] [rbp-D8h] BYREF
  void *v67; // [rsp+170h] [rbp-C8h]
  unsigned __int64 v68; // [rsp+178h] [rbp-C0h]
  __int128 v69; // [rsp+180h] [rbp-B8h] BYREF
  void *v70; // [rsp+190h] [rbp-A8h]
  __int128 v71; // [rsp+198h] [rbp-A0h]
  __int64 v72; // [rsp+1A8h] [rbp-90h]
  __int128 v73; // [rsp+1B0h] [rbp-88h] BYREF
  void *v74; // [rsp+1C0h] [rbp-78h]
  unsigned __int64 v75; // [rsp+1C8h] [rbp-70h]
  __int128 v76; // [rsp+1D0h] [rbp-68h] BYREF
  void *v77; // [rsp+1E0h] [rbp-58h]
  unsigned __int64 v78; // [rsp+1E8h] [rbp-50h] BYREF
  _QWORD v79[3]; // [rsp+1F0h] [rbp-48h] BYREF
  __int128 v80; // [rsp+208h] [rbp-30h] BYREF

  v8 = RBX::ServiceProvider::create<RBX::ContentProvider>((RBX::DataModel *)((char *)dm + 136));
  RBX::weak_from<RBX::ContentProvider>(&v80, v8);
  *(_OWORD *)&callback.functor.obj_ptr = v80;
  if ( *((_QWORD *)&v80 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v80 + 1) + 12LL), 1u);
  callback.functor.bound_memfunc_ptr.obj_ptr = 0;
  vtable = resumeFunction->vtable;
  if ( resumeFunction->vtable )
  {
    callback.functor.bound_memfunc_ptr.obj_ptr = resumeFunction->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      obj_ptr = resumeFunction->functor.bound_memfunc_ptr.obj_ptr;
      v38 = *(_OWORD *)&resumeFunction->functor.obj_ptr;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)vtable
                                                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &resumeFunction->functor,
        &v38,
        0);
    }
  }
  v40 = 0;
  v10 = errorFunction->vtable;
  if ( errorFunction->vtable )
  {
    v40 = (unsigned __int64)errorFunction->vtable;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v42 = errorFunction->functor.bound_memfunc_ptr.obj_ptr;
      v41 = *(_OWORD *)&errorFunction->functor.obj_ptr;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)v10
                                                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &errorFunction->functor,
        &v41,
        0);
    }
  }
  v43 = *(_OWORD *)&callback.functor.obj_ptr;
  if ( *((_QWORD *)&callback.functor.data + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&callback.functor.data + 1) + 12LL), 1u);
  v44 = 0;
  if ( callback.functor.bound_memfunc_ptr.obj_ptr )
  {
    v44 = (__int64)callback.functor.bound_memfunc_ptr.obj_ptr;
    if ( (*(&callback.functor.data + 16) & 1) != 0 )
    {
      v46 = obj_ptr;
      v45 = v38;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)callback.functor.bound_memfunc_ptr.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &v38,
        &v45,
        0);
    }
  }
  v47 = 0;
  if ( v40 )
  {
    v47 = v40;
    if ( (v40 & 1) != 0 )
    {
      v49 = v42;
      v48 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v48, 0);
    }
  }
  v78 = 0;
  v50 = v43;
  if ( *((_QWORD *)&v43 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 12LL), 1u);
  v51 = 0;
  if ( v44 )
  {
    v51 = v44;
    if ( (v44 & 1) != 0 )
    {
      v53 = v46;
      v52 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v52, 0);
    }
  }
  v54 = 0;
  if ( v47 )
  {
    v54 = v47;
    if ( (v47 & 1) != 0 )
    {
      v56 = v49;
      v55 = v48;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v55, 0);
    }
  }
  v57 = v50;
  if ( *((_QWORD *)&v50 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v50 + 1) + 12LL), 1u);
  v58 = 0;
  if ( v51 )
  {
    v58 = v51;
    if ( (v51 & 1) != 0 )
    {
      v60 = v53;
      v59 = v52;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v59, 0);
    }
  }
  v61 = 0;
  if ( v54 )
  {
    v61 = v54;
    if ( (v54 & 1) != 0 )
    {
      v63 = v56;
      v62 = v55;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v62, 0);
    }
  }
  v64 = v57;
  if ( *((_QWORD *)&v57 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 12LL), 1u);
  v65 = 0;
  if ( v58 )
  {
    v65 = v58;
    if ( (v58 & 1) != 0 )
    {
      v67 = v60;
      v66 = v59;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(&v59, &v66, 0);
    }
  }
  v68 = 0;
  if ( v61 )
  {
    v68 = v61;
    if ( (v61 & 1) != 0 )
    {
      v70 = v63;
      v69 = v62;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v69, 0);
    }
  }
  v71 = v64;
  if ( *((_QWORD *)&v64 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 12LL), 1u);
  v72 = 0;
  if ( v65 )
  {
    v72 = v65;
    if ( (v65 & 1) != 0 )
    {
      v74 = v67;
      v73 = v66;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v65 & 0xFFFFFFFFFFFFFFFELL))(&v66, &v73, 0);
    }
  }
  v75 = 0;
  if ( v68 )
  {
    v75 = v68;
    if ( (v68 & 1) != 0 )
    {
      v77 = v70;
      v76 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v76, 0);
    }
  }
  v11 = (char *)operator new(0x50u);
  *(_QWORD *)v11 = v71;
  v12 = *((_QWORD *)&v71 + 1);
  *((_QWORD *)v11 + 1) = *((_QWORD *)&v71 + 1);
  if ( v12 )
    _InterlockedAdd((volatile signed __int32 *)(v12 + 12), 1u);
  *((_QWORD *)v11 + 2) = 0;
  v13 = v72;
  if ( v72 )
  {
    *((_QWORD *)v11 + 2) = v72;
    if ( (v13 & 1) != 0 )
    {
      *((_QWORD *)v11 + 5) = v74;
      *(_OWORD *)(v11 + 24) = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(&v73, v11 + 24, 0);
    }
  }
  *((_QWORD *)v11 + 6) = 0;
  v14 = v75;
  if ( v75 )
  {
    *((_QWORD *)v11 + 6) = v75;
    if ( (v14 & 1) != 0 )
    {
      *((_QWORD *)v11 + 9) = v77;
      *(_OWORD *)(v11 + 56) = v76;
      v79[0] = v11;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v76, v11 + 56, 0);
      v79[0] = v11;
      if ( !v75 )
        goto LABEL_77;
      if ( (v75 & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v76, &v76, 2);
      }
    }
    v75 = 0;
  }
  else
  {
    v79[0] = v11;
  }
LABEL_77:
  if ( v72 )
  {
    if ( (v72 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v73, &v73, 2);
    }
    v72 = 0;
  }
  v17 = *((_QWORD *)&v71 + 1);
  if ( *((_QWORD *)&v71 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v71 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( v65 )
  {
    if ( (v65 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v66, &v66, 2);
    }
    v65 = 0;
  }
  v20 = *((_QWORD *)&v64 + 1);
  if ( *((_QWORD *)&v64 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  if ( v61 )
  {
    if ( (v61 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v62, &v62, 2);
    }
    v61 = 0;
  }
  if ( v58 )
  {
    if ( (v58 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v59, &v59, 2);
    }
    v58 = 0;
  }
  v23 = *((_QWORD *)&v57 + 1);
  if ( *((_QWORD *)&v57 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
  v78 = (unsigned __int64)off_28F78F8;
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v52, &v52, 2);
    }
    v51 = 0;
  }
  v26 = *((_QWORD *)&v50 + 1);
  if ( *((_QWORD *)&v50 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v50 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v48, &v48, 2);
    }
    v47 = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v45, &v45, 2);
    }
    v44 = 0;
  }
  v29 = *((_QWORD *)&v43 + 1);
  if ( *((_QWORD *)&v43 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  LODWORD(callback.vtable) = 1;
  RBX::ContentProvider::loadContent(
    (RBX::Instance *)v8,
    contentId,
    30.0,
    (const std::string *)&v78,
    AssetTypeNone,
    RBX::HttpResultJob::Http_AsyncInline,
    1,
    callback);
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(v79, v79, 2);
    }
    v78 = 0;
  }
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v41, &v41, 2);
    }
    v40 = 0;
  }
  if ( callback_24 )
  {
    if ( (callback_24 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(callback_24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v38, &v38, 2);
    }
  }
  if ( callback_16 && !_InterlockedSub(callback_16 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)callback_16 + 24LL))(callback_16);
  v34 = *((_QWORD *)&v80 + 1);
  if ( *((_QWORD *)&v80 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v80 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
  }
}


// Address: 0x1853740 | Name: _ZN3RBX13InsertService28getLatestAssetVersionSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvlEEENS9_IFvS7_EEE
void __fastcall RBX::InsertService::getLatestAssetVersionSuccess(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rax
  RBX::json::Value v7; // rax
  const char *v8; // rdx
  __int64 v9; // rbx
  const RBX::Reflection::Type *v10; // r12
  const char *v11; // r13
  const char *v12; // r13
  RBX::json::Value v13; // rax
  RBX::json::Value v14; // rax
  const char *v15; // rdx
  RBX::json::Value v16; // rax
  __int64 v17; // rbx
  const char *v18; // r13
  const char *v19; // r13
  void *v20; // rdi
  const RBX::Reflection::Type *v21; // r12
  __int64 v22; // rax
  __int64 v23; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v24; // rdi
  volatile signed __int32 *v25; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbx
  __int64 v27; // rax
  const char *v28; // r13
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v30; // [rsp+0h] [rbp-198h] BYREF
  RBX::json::Document v31; // [rsp+10h] [rbp-188h] BYREF
  RBX::json::Value v32; // [rsp+28h] [rbp-170h] BYREF
  RBX::json::ArrayIterator v33; // [rsp+38h] [rbp-160h] BYREF
  __int128 v34; // [rsp+40h] [rbp-158h] BYREF
  void *v35; // [rsp+50h] [rbp-148h]
  __int128 v36; // [rsp+60h] [rbp-138h] BYREF
  void *v37; // [rsp+70h] [rbp-128h]
  __int128 v38; // [rsp+80h] [rbp-118h] BYREF
  void *v39; // [rsp+90h] [rbp-108h]
  __int128 v40; // [rsp+A0h] [rbp-F8h] BYREF
  void *v41; // [rsp+B0h] [rbp-E8h]
  __int128 v42; // [rsp+C0h] [rbp-D8h] BYREF
  void *v43; // [rsp+D0h] [rbp-C8h]
  __int128 v44; // [rsp+E0h] [rbp-B8h] BYREF
  void *v45; // [rsp+F0h] [rbp-A8h]
  __int128 v46; // [rsp+100h] [rbp-98h] BYREF
  void *v47; // [rsp+110h] [rbp-88h]
  __int128 v48; // [rsp+120h] [rbp-78h] BYREF
  void *ptr; // [rsp+130h] [rbp-68h]
  RBX::json::ArrayIteratorHelper v50; // [rsp+140h] [rbp-58h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+148h] [rbp-50h] BYREF
  RBX::json::Value v52; // [rsp+150h] [rbp-48h] BYREF
  RBX::json::Value v53; // [rsp+160h] [rbp-38h] BYREF

  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      if ( stru_2A1C378.value )
      {
        RBX::json::parse(&v31, (const std::string *)a2);
        if ( RBX::json::Document::hasError(&v31)
          || !RBX::json::Value::isObject(&v31)
          || (v7 = RBX::json::Value::operator[](&v31, "data"),
              v30.px = v7.value,
              LOBYTE(v30.pn.pi_) = v7.isDead,
              !RBX::json::Value::valid((const RBX::json::Value *)&v30))
          || (v32 = RBX::json::Value::operator[](&v31, "data"), !RBX::json::Value::isArray(&v32)) )
        {
          if ( byte_2870CB0 )
          {
            if ( (*a2 & 1) != 0 )
              v8 = (const char *)*((_QWORD *)a2 + 2);
            else
              v8 = (const char *)(a2 + 1);
            FLog::FastLogFormatted(
              byte_2870CB0,
              "InsertService::getLatestAssetVersionSuccess Parse Error 1. Json = %s",
              v8);
          }
          v46 = 0;
          v47 = 0;
          v47 = operator new(0x30u);
          v46 = *(_OWORD *)xmmword_3E71D0;
          strcpy((char *)v47, "getLatestAssetVersion error occurred");
          boost::function1<void,std::string>::operator()(a4, &v46);
          if ( (v46 & 1) != 0 )
            operator delete(v47);
        }
        v13 = RBX::json::Value::operator[](&v31, "data");
        v30.px = v13.value;
        LOBYTE(v30.pn.pi_) = v13.isDead;
        v32.value = (RBX::json::rjsValue *)RBX::json::Value::elements((const RBX::json::Value *)&v30).value;
        v33.it = RBX::json::ArrayIteratorHelper::begin((const RBX::json::ArrayIteratorHelper *)&v32).it;
        v14 = RBX::json::Value::operator[](&v31, "data");
        v30.px = v14.value;
        LOBYTE(v30.pn.pi_) = v14.isDead;
        v50.value = RBX::json::Value::elements((const RBX::json::Value *)&v30).value;
        rhs.it = RBX::json::ArrayIteratorHelper::end(&v50).it;
        if ( RBX::json::ArrayIterator::operator==(&v33, &rhs)
          || (v32 = RBX::json::ArrayIterator::operator*(&v33), !RBX::json::Value::isObject(&v32))
          || (v52 = RBX::json::ArrayIterator::operator*(&v33),
              v53 = RBX::json::Value::operator[](&v52, "Id"),
              !RBX::json::Value::isNumber(&v53)) )
        {
          if ( byte_2870CB0 )
          {
            if ( (*a2 & 1) != 0 )
              v15 = (const char *)*((_QWORD *)a2 + 2);
            else
              v15 = (const char *)(a2 + 1);
            FLog::FastLogFormatted(
              byte_2870CB0,
              "InsertService::getLatestAssetVersionSuccess Parse Error 2. Json = %s",
              v15);
          }
          v44 = 0;
          v45 = 0;
          v45 = operator new(0x30u);
          v44 = *(_OWORD *)xmmword_3E71D0;
          strcpy((char *)v45, "getLatestAssetVersion error occurred");
          boost::function1<void,std::string>::operator()(a4, &v44);
          if ( (v44 & 1) != 0 )
            operator delete(v45);
        }
        v32 = RBX::json::ArrayIterator::operator*(&v33);
        v16 = RBX::json::Value::operator[](&v32, "Id");
        v30.px = v16.value;
        LOBYTE(v30.pn.pi_) = v16.isDead;
        v17 = RBX::json::Value::get<long>((const RBX::json::Value *)&v30, 0);
        if ( !v17 )
        {
          if ( byte_2870CB0 )
          {
            if ( (*a2 & 1) != 0 )
              v18 = (const char *)*((_QWORD *)a2 + 2);
            else
              v18 = (const char *)(a2 + 1);
            FLog::FastLogFormatted(
              byte_2870CB0,
              "InsertService::getLatestAssetVersionSuccess Parse Error 3. Json = %s",
              v18);
          }
          v42 = 0;
          v43 = 0;
          v43 = operator new(0x30u);
          v42 = *(_OWORD *)xmmword_3E71D0;
          strcpy((char *)v43, "getLatestAssetVersion error occurred");
          boost::function1<void,std::string>::operator()(a4, &v42);
          if ( (v42 & 1) != 0 )
            operator delete(v43);
        }
        if ( !*a3 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v30, "call to empty boost::function");
          v30.px = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v30);
        }
        (*(void (__fastcall **)(_QWORD *, __int64))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, v17);
        RBX::json::Document::~Document(&v31);
        return;
      }
      v30 = 0;
      if ( RBX::WebParser::parseJSONArray((const std::string *)a2, &v30) )
      {
        v9 = *(_QWORD *)v30.px;
        if ( (int)(-1227133513 * ((*((_QWORD *)v30.px + 1) - *(_QWORD *)v30.px) >> 4)) <= 0 )
        {
          if ( byte_2A51680 )
          {
            if ( (*a2 & 1) != 0 )
              v19 = (const char *)*((_QWORD *)a2 + 2);
            else
              v19 = (const char *)(a2 + 1);
            FLog::FastLogFormatted(byte_2A51680, "Table size was 0. Json = %s", v19);
          }
          v36 = 0;
          v37 = 0;
          v37 = operator new(0x30u);
          v36 = *(_OWORD *)xmmword_3E71D0;
          strcpy((char *)v37, "getLatestAssetVersion error occurred");
          boost::function1<void,std::string>::operator()(a4, &v36);
          if ( (v36 & 1) == 0 )
            goto LABEL_80;
          v20 = v37;
        }
        else
        {
          v10 = *(const RBX::Reflection::Type **)v9;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v10 )
          {
            v21 = *(const RBX::Reflection::Type **)v9;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v21 )
              RBX::throw_runtime_error("Variant cast failed");
            v22 = *(_QWORD *)(v9 + 8);
            v23 = v9 + 16;
            if ( !v22 )
              v23 = 0;
            v24 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v23;
            v25 = *(volatile signed __int32 **)(v23 + 8);
            if ( v25 )
              _InterlockedAdd(v25 + 2, 1u);
            memset(&v31, 0, sizeof(v31));
            LOBYTE(v31.value) = 4;
            strcpy((char *)&v31.value + 1, "Id");
            v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v24,
                          0x741B82F2292B1E56uLL,
                          (const std::string *)&v31,
                          (const std::equal_to<std::string > *)&v24->funcs_[(unsigned __int8)v24->current_]).node_;
            if ( ((__int64)v31.value & 1) != 0 )
              operator delete(v31.document);
            if ( v26.node_ && *(_BYTE *)(*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
            {
              v27 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v26.node_->value_base_.data_.data_.align_
                                                                                         + 3));
              if ( !*a3 )
              {
                std::runtime_error::runtime_error((std::runtime_error *)&v31, "call to empty boost::function");
                v31.value = (RBX::json::rjsValue *)off_2875ED8;
                boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v31);
              }
              (*(void (__fastcall **)(_QWORD *, __int64))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, v27);
            }
            else
            {
              if ( byte_2A51680 )
              {
                if ( (*a2 & 1) != 0 )
                  v28 = (const char *)*((_QWORD *)a2 + 2);
                else
                  v28 = (const char *)(a2 + 1);
                FLog::FastLogFormatted(byte_2A51680, "Could not find id. Json = %s", v28);
              }
              v40 = 0;
              v41 = 0;
              v41 = operator new(0x30u);
              v40 = *(_OWORD *)xmmword_3E71D0;
              strcpy((char *)v41, "getLatestAssetVersion error occurred");
              boost::function1<void,std::string>::operator()(a4, &v40);
              if ( (v40 & 1) != 0 )
                operator delete(v41);
            }
            if ( v25 )
            {
              if ( !_InterlockedSub(v25 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                if ( !_InterlockedSub(v25 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
              }
            }
            goto LABEL_80;
          }
          if ( byte_2A51680 )
          {
            if ( (*a2 & 1) != 0 )
              v11 = (const char *)*((_QWORD *)a2 + 2);
            else
              v11 = (const char *)(a2 + 1);
            FLog::FastLogFormatted(byte_2A51680, "First entry was not a ValueTable. Json = %s", v11);
          }
          v38 = 0;
          v39 = 0;
          v39 = operator new(0x30u);
          v38 = *(_OWORD *)xmmword_3E71D0;
          strcpy((char *)v39, "getLatestAssetVersion error occurred");
          boost::function1<void,std::string>::operator()(a4, &v38);
          if ( (v38 & 1) == 0 )
          {
LABEL_80:
            pi = v30.pn.pi_;
            if ( v30.pn.pi_ )
            {
              if ( !_InterlockedSub(&v30.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            return;
          }
          v20 = v39;
        }
      }
      else
      {
        if ( byte_2A51680 )
        {
          if ( (*a2 & 1) != 0 )
            v12 = (const char *)*((_QWORD *)a2 + 2);
          else
            v12 = (const char *)(a2 + 1);
          FLog::FastLogFormatted(byte_2A51680, "Could not parse or top item not a ValueArray. Json = %s", v12);
        }
        v34 = 0;
        v35 = 0;
        v35 = operator new(0x30u);
        v34 = *(_OWORD *)xmmword_3E71D0;
        strcpy((char *)v35, "getLatestAssetVersion error occurred");
        boost::function1<void,std::string>::operator()(a4, &v34);
        if ( (v34 & 1) == 0 )
          goto LABEL_80;
        v20 = v35;
      }
      operator delete(v20);
      goto LABEL_80;
    }
  }
  else if ( v6 >> 1 )
  {
    goto LABEL_3;
  }
  if ( byte_2A51680 )
    FLog::FastLog(byte_2A51680, "Empty result string", 0);
  ptr = operator new(0x20u);
  v48 = xmmword_3E5070;
  strcpy((char *)ptr, "Invalid response received");
  boost::function1<void,std::string>::operator()(a4, &v48);
  if ( (v48 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1854320 | Name: _ZN3RBX13InsertService26getLatestAssetVersionErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::InsertService::getLatestAssetVersionError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "InsertService getLatestAssetVersion : Request Failed because %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18543a0 | Name: _ZN3RBX13InsertService14internalDeleteEN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::InsertService::internalDelete(RBX::InsertService *this, boost::shared_ptr<RBX::Instance> instance)
{
  RBX::InsertService *parent; // rax
  __int64 v3; // rcx OVERLAPPED
  boost::detail::sp_counted_base *px; // rax
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  parent = (RBX::InsertService *)instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    while ( 1 )
    {
      parent = (RBX::InsertService *)parent->parent;
      if ( parent == this )
        break;
      if ( !parent )
        return;
    }
    if ( RBX::Players::backendProcessing(this, 1) )
    {
      RBX::Instance::setParentInternal((RBX::Instance *)instance.px->_vptr$EventSource, 0, 0);
    }
    else
    {
      args.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
      px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
      args.pn.pi_ = px;
      if ( px )
        _InterlockedAdd(&px->use_count_, 1u);
      p_args = &args;
      RBX::Reflection::RemoteEventDesc<RBX::InsertService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::InsertService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::InsertService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::InsertService::*> *)qword_2860F90,
        this,
        *(boost::shared_ptr<RBX::Instance> *)(&v3 - 1));
      pi = args.pn.pi_;
      if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x18544a0 | Name: _ZN3RBX13InsertService27lockAllowClientInsertModelsEv
void __fastcall RBX::InsertService::lockAllowClientInsertModels(RBX::InsertService *this)
{
  this->allowClientInsertModelsLock = 1;
}


// Address: 0x18544b0 | Name: _ZN3RBX13InsertService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::InsertService::processRemoteEvent(
        RBX::InsertService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2860F90 || !RBX::Players::isCloudEdit(this) )
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
}


// Address: 0x1854510 | Name: _ZNK3RBX13InsertService24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::InsertService::isPropertyHiddenInStudio(
        const RBX::InsertService *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return p == &stru_2A51E10;
}


// Address: 0x1854520 | Name: _Z22Class_getDescriptorPtrPN3RBX13InsertServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::InsertService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A51E68;
  if ( !qword_2A51E68 )
  {
    if ( !(_BYTE)byte_2A521B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A521B0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A51E70,
          v2,
          "InsertService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A521A8._vptr$ICreator = (int (**)(void))&off_28F7B98;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A51E78, &stru_2A521A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::InsertService,true>::~ClassRegistrar,
          &unk_2A51E70,
          &dso_handle);
        __cxa_guard_release(&byte_2A521B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A51E70;
    qword_2A51E68 = (RBX::Reflection::ClassDescriptor *)&unk_2A51E70;
  }
  return result;
}


// Address: 0x1854680 | Name: _Z16Class_getNamePtrPN3RBX13InsertServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::InsertService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A521B8;
  if ( !qword_2A521B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A521B8 = (RBX::InsertService *)result;
  }
  return result;
}


// Address: 0x185a7a0 | Name: _GLOBAL__sub_I_InsertService.cpp
void __cdecl GLOBAL__sub_I_InsertService_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  const RBX::Reflection::Descriptor *v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  __m128i flags[4]; // [rsp+40h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v28; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v29; // 0:r8.1,8:r9.8

  qword_2A51668 = (__int64)boost::system::generic_category();
  qword_2A51670 = (__int64)boost::system::generic_category();
  qword_2A51678 = (__int64)boost::system::system_category();
  dword_2A51684 = FLog::RegisterLogGroup("GetLatestAssetVersionErrors", &byte_2A51680, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5168C = FLog::RegisterInt(
                    "InsertServiceErrorInfluxHundrethsPercentage",
                    &dword_2A51688,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(v16) = 0;
  RBX::Reflection::EventDesc<RBX::InsertService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::InsertService::*>::EventDesc(
    (RBX::InsertService *)qword_2860F90,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[8],
    "InternalDelete",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_444E78,
    RBX::Security::Permissions::None,
    v0,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  qword_2860F90[0] = (__int64)&off_28F7BC8;
  dword_2860FF8 = 0;
  dword_2860FFC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2860F90, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A51690,
    DescriptorPtr,
    "ApproveAssetId",
    RBX::Security::Permissions::None,
    v19);
  qword_2A51690[0] = &off_28F7968;
  qword_2A516F8 = (__int64)RBX::InsertService::backendApproveAssetId;
  xmmword_2A51700 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::InsertService,void (long),1> *)qword_2A51690,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(long),1>::~BoundFuncDesc,
    qword_2A51690,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(long),1>::~BoundFuncDesc);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A51710,
    v2,
    "ApproveAssetVersionId",
    RBX::Security::Permissions::None,
    v20);
  qword_2A51710[0] = &off_28F7968;
  qword_2A51778 = (__int64)RBX::InsertService::backendApproveAssetVersionId;
  xmmword_2A51780 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(long),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::InsertService,void (long),1> *)qword_2A51710,
    "assetVersionId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(long),1>::~BoundFuncDesc,
    qword_2A51710,
    &dso_handle);
  LOBYTE(v16) = 0;
  attributes.preferred = v16;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string,int),2>::BoundYieldFuncDesc(
    (RBX::InsertService *)&unk_2A51790,
    (RBX::OnDemandInstance *)RBX::InsertService::getFreeModels,
    0,
    "GetFreeModels",
    "searchText",
    "pageNum",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string,int),2>::~BoundYieldFuncDesc,
    &unk_2A51790,
    &dso_handle);
  LOBYTE(v16) = 0;
  attributesa.preferred = v16;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string,int),2>::BoundYieldFuncDesc(
    (RBX::InsertService *)&unk_2A51810,
    (RBX::OnDemandInstance *)RBX::InsertService::getFreeDecals,
    0,
    "GetFreeDecals",
    "searchText",
    "pageNum",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string,int),2>::~BoundYieldFuncDesc,
    &unk_2A51810,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string,int),2>::~BoundYieldFuncDesc);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51890,
    v3,
    "GetBaseSets",
    RBX::Security::Permissions::None,
    v21);
  qword_2A51890[0] = &off_28F7CC8;
  flags[1] = (__m128i)(unsigned __int64)RBX::InsertService::getBaseSets;
  xmmword_2A518F0 = (unsigned __int64)RBX::InsertService::getBaseSets;
  qword_2A518D0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A51890,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51900,
    v4,
    "GetUserSets",
    RBX::Security::Permissions::None,
    v22);
  qword_2A51900[0] = &off_28F7A38;
  qword_2A51960 = (__int64)RBX::InsertService::getUserSets;
  xmmword_2A51968 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A51900,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51900,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc);
  v23.preferred = (const RBX::Reflection::Descriptor *)qword_2A51890;
  v23.isDeprecated = 1;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51978,
    v5,
    "GetBaseCategories",
    RBX::Security::Permissions::None,
    v23);
  qword_2A51978[0] = &off_28F7CC8;
  xmmword_2A519D8 = (__int128)_mm_load_si128(&flags[1]);
  qword_2A519B8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A51978,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v24.preferred = (const RBX::Reflection::Descriptor *)qword_2A51900;
  v24.isDeprecated = 1;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A519E8,
    v6,
    "GetUserCategories",
    RBX::Security::Permissions::None,
    v24);
  qword_2A519E8[0] = &off_28F7A38;
  qword_2A51A48 = (__int64)RBX::InsertService::getUserSets;
  xmmword_2A51A50 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A519E8,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A519E8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51A60,
    v7,
    "GetCollection",
    RBX::Security::Permissions::None,
    v25);
  qword_2A51A60[0] = &off_28F7A38;
  qword_2A51AC0 = (__int64)RBX::InsertService::getCollection;
  xmmword_2A51AC8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A51A60,
    "categoryId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51A60,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51AD8,
    v8,
    "LoadAsset",
    RBX::Security::Permissions::None,
    v26);
  qword_2A51AD8[0] = &off_28F7A78;
  qword_2A51B38 = (__int64)RBX::InsertService::loadAsset;
  xmmword_2A51B40 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A51AD8,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51AD8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc);
  v27.isDeprecated = 1;
  v27.preferred = (const RBX::Reflection::Descriptor *)qword_2A51AD8;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51B50,
    v9,
    "loadAsset",
    RBX::Security::Permissions::None,
    v27);
  qword_2A51B50[0] = &off_28F7A78;
  qword_2A51BB0 = (__int64)RBX::InsertService::loadAsset;
  xmmword_2A51BB8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A51B50,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51B50,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51BC8,
    v10,
    "LoadAssetVersion",
    RBX::Security::Permissions::None,
    v28);
  qword_2A51BC8[0] = &off_28F7A78;
  qword_2A51C28 = (__int64)RBX::InsertService::loadAssetVersion;
  xmmword_2A51C30 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A51BC8,
    "assetVersionId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51BC8,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::InsertService *)RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc);
  v29.isDeprecated = 0;
  v29.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A51C40,
    v11,
    "GetLatestAssetVersionAsync",
    RBX::Security::Permissions::None,
    v29);
  qword_2A51C40[0] = &off_28F7AB8;
  qword_2A51CA0 = (__int64)RBX::InsertService::getLatestAssetVersion;
  xmmword_2A51CA8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,long ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,long (long),1> *)qword_2A51C40,
    "assetId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::InsertService,long ()(long),1>::~BoundYieldFuncDesc,
    qword_2A51C40,
    &dso_handle);
  LOBYTE(v16) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> (std::string),1> *)&unk_2A51CB8,
    (RBX::Reflection::BoundFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)RBX::InsertService::loadLocalAsset,
    0,
    "LoadLocalAsset",
    (RBX::Security::Permissions)"assetPath",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::InsertService,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &unk_2A51CB8,
    &dso_handle);
  LOBYTE(v16) = 1;
  RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::InsertService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A51D38,
    RBX::InsertService::insert,
    0,
    "Insert",
    (RBX::Security::Permissions)&stru_444E78,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v16);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::InsertService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A51D38,
    &dso_handle);
  LOBYTE(v16) = 0;
  LODWORD(v17) = 29;
  *(_QWORD *)&attributesb.flags = v16;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InsertService::setAllowInsertFreeModels;
  RBX::Reflection::PropDescriptor<RBX::InsertService,bool>::PropDescriptor<bool (RBX::InsertService::*)(void)const,void (RBX::InsertService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::InsertService,bool> *)&stru_2A51DB8,
    "AllowInsertFreeModels",
    "Behavior",
    RBX::InsertService::getAllowInsertFreeModels,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A51DB8,
    &dso_handle);
  LOBYTE(v16) = 0;
  LODWORD(v17) = 15;
  *(_QWORD *)&attributesc.flags = v16;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InsertService::setAllowClientInsertModels;
  RBX::Reflection::PropDescriptor<RBX::InsertService,bool>::PropDescriptor<bool (RBX::InsertService::*)(void)const,void (RBX::InsertService::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::InsertService,bool> *)&stru_2A51E10,
    "AllowClientInsertModels",
    "Behavior",
    RBX::InsertService::getAllowClientInsertModels,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    v17);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A51E10,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


