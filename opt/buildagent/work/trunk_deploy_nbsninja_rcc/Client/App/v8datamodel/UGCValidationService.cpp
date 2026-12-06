// Address: 0x1cde450 | Name: _ZN3RBX20UGCValidationService18getMeshTriCountLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFviEEENS9_IFvS7_EEE
__int64 (__fastcall *__fastcall RBX::UGCValidationService::getMeshTriCountLua(
        RBX::Instance *context,
        std::string *meshId,
        __int64 a3,
        __int64 *a4))(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64)
{
  boost::detail::function::vtable_base *vtable; // rcx
  char *v6; // rbx
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64); // rax
  __int64 (__fastcall *result)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::FileMeshData>)> resumeFunction; // [rsp+0h] [rbp-128h] BYREF
  boost::function<void (std::string)> errorFunction; // [rsp+20h] [rbp-108h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-E8h]
  boost::detail::function::function_buffer v20; // [rsp+48h] [rbp-E0h] BYREF
  boost::detail::function::vtable_base *v21; // [rsp+60h] [rbp-C8h]
  boost::detail::function::function_buffer v22; // [rsp+68h] [rbp-C0h] BYREF
  boost::detail::function::vtable_base *v23; // [rsp+80h] [rbp-A8h]
  boost::detail::function::function_buffer functor; // [rsp+88h] [rbp-A0h] BYREF
  boost::detail::function::vtable_base *v25; // [rsp+A0h] [rbp-88h]
  boost::detail::function::function_buffer v26; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v30; // [rsp+E0h] [rbp-48h]
  _QWORD v31[8]; // [rsp+E8h] [rbp-40h] BYREF

  v21 = 0;
  vtable = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v21 = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      v22 = *(boost::detail::function::function_buffer *)(a3 + 8);
      resumeFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v22,
        0);
      vtable = v21;
      resumeFunction.vtable = 0;
      if ( !v21 )
      {
        vtable = 0;
        goto LABEL_10;
      }
    }
    resumeFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      resumeFunction.functor = v22;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v22,
        &resumeFunction.functor,
        0);
      vtable = resumeFunction.vtable;
    }
  }
  else
  {
    resumeFunction.vtable = 0;
    vtable = 0;
  }
LABEL_10:
  v30 = 0;
  v23 = 0;
  if ( vtable )
  {
    v23 = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      functor = resumeFunction.functor;
      errorFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &resumeFunction.functor,
        &functor,
        0);
      vtable = v23;
      errorFunction.vtable = 0;
      if ( !v23 )
      {
        vtable = 0;
        goto LABEL_19;
      }
    }
    errorFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      errorFunction.functor = functor;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &errorFunction.functor,
        0);
      vtable = errorFunction.vtable;
    }
  }
  else
  {
    errorFunction.vtable = 0;
    vtable = 0;
  }
LABEL_19:
  v25 = 0;
  if ( !vtable )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v25 = vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
  {
    v26 = errorFunction.functor;
    v19 = 0;
  }
  else
  {
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &errorFunction.functor,
      &v26,
      0);
    vtable = v25;
    v19 = 0;
    if ( !v25 )
      goto LABEL_28;
  }
  v19 = (unsigned __int64)vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
    v20 = v26;
  else
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &v26,
      &v20,
      0);
LABEL_28:
  v6 = (char *)operator new(0x20u);
  *(_QWORD *)v6 = 0;
  v7 = v19;
  if ( v19 )
  {
    *(_QWORD *)v6 = v19;
    if ( (v7 & 1) != 0 )
    {
      *(boost::detail::function::function_buffer *)(v6 + 8) = v20;
      v31[0] = v6;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        &v20,
        v6 + 8,
        0);
      v31[0] = v6;
      if ( !v19 )
        goto LABEL_38;
      if ( (v19 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v20, &v20, 2);
      }
    }
    v19 = 0;
  }
  else
  {
    v31[0] = v6;
  }
LABEL_38:
  if ( v25 )
  {
    if ( ((unsigned __int8)v25 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v26, &v26, 2);
    }
    v25 = 0;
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
  v30 = (unsigned __int64)off_298F9C8;
  if ( v23 )
  {
    if ( ((unsigned __int8)v23 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&functor, &functor, 2);
    }
    v23 = 0;
  }
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  v27 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v27 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v29 = a4[3];
      v28 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28, 0);
    }
  }
  RBX::getMeshDataFromId(context, meshId, resumeFunction, errorFunction);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v31, v31, 2);
    }
    v30 = 0;
  }
  result = (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))v21;
  if ( v21 && ((unsigned __int8)v21 & 1) == 0 )
  {
    result = *(__int64 (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result(&v22, &v22, 2);
  }
  return result;
}


// Address: 0x1cdebc0 | Name: _ZN3RBX20UGCValidationService22getMeshTriCountSyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::UGCValidationService::getMeshTriCountSyncLua(RBX::Instance *context, std::string *meshId)
{
  boost::shared_ptr<RBX::FileMeshData> MeshDataFromIdSync; // rax
  unsigned int v3; // ebp
  __int64 v5; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v6; // [rsp+10h] [rbp-18h]

  MeshDataFromIdSync = RBX::getMeshDataFromIdSync(context, meshId);
  if ( v6 )
  {
    _InterlockedAdd(v6 + 2, 1u);
    v3 = *(_DWORD *)(*(_QWORD *)(v5 + 72) + 4LL);
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        context,
        MeshDataFromIdSync.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  else
  {
    v3 = *(_DWORD *)(*(_QWORD *)(v5 + 72) + 4LL);
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        context,
        MeshDataFromIdSync.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v6 + 24LL))();
    }
  }
  return v3;
}


// Address: 0x1cdec70 | Name: _ZN3RBX20UGCValidationService15getMeshVertsLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISD_EEEEEEEEENS9_IFvS7_EEE
__int64 (__fastcall *__fastcall RBX::UGCValidationService::getMeshVertsLua(
        RBX::Instance *context,
        std::string *meshId,
        __int64 a3,
        __int64 *a4))(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64)
{
  boost::detail::function::vtable_base *vtable; // rcx
  char *v6; // rbx
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64); // rax
  __int64 (__fastcall *result)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::FileMeshData>)> resumeFunction; // [rsp+0h] [rbp-128h] BYREF
  boost::function<void (std::string)> errorFunction; // [rsp+20h] [rbp-108h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-E8h]
  boost::detail::function::function_buffer v20; // [rsp+48h] [rbp-E0h] BYREF
  boost::detail::function::vtable_base *v21; // [rsp+60h] [rbp-C8h]
  boost::detail::function::function_buffer v22; // [rsp+68h] [rbp-C0h] BYREF
  boost::detail::function::vtable_base *v23; // [rsp+80h] [rbp-A8h]
  boost::detail::function::function_buffer functor; // [rsp+88h] [rbp-A0h] BYREF
  boost::detail::function::vtable_base *v25; // [rsp+A0h] [rbp-88h]
  boost::detail::function::function_buffer v26; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v30; // [rsp+E0h] [rbp-48h]
  _QWORD v31[8]; // [rsp+E8h] [rbp-40h] BYREF

  v21 = 0;
  vtable = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v21 = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      v22 = *(boost::detail::function::function_buffer *)(a3 + 8);
      resumeFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v22,
        0);
      vtable = v21;
      resumeFunction.vtable = 0;
      if ( !v21 )
      {
        vtable = 0;
        goto LABEL_10;
      }
    }
    resumeFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      resumeFunction.functor = v22;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v22,
        &resumeFunction.functor,
        0);
      vtable = resumeFunction.vtable;
    }
  }
  else
  {
    resumeFunction.vtable = 0;
    vtable = 0;
  }
LABEL_10:
  v30 = 0;
  v23 = 0;
  if ( vtable )
  {
    v23 = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      functor = resumeFunction.functor;
      errorFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &resumeFunction.functor,
        &functor,
        0);
      vtable = v23;
      errorFunction.vtable = 0;
      if ( !v23 )
      {
        vtable = 0;
        goto LABEL_19;
      }
    }
    errorFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      errorFunction.functor = functor;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &errorFunction.functor,
        0);
      vtable = errorFunction.vtable;
    }
  }
  else
  {
    errorFunction.vtable = 0;
    vtable = 0;
  }
LABEL_19:
  v25 = 0;
  if ( !vtable )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v25 = vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
  {
    v26 = errorFunction.functor;
    v19 = 0;
  }
  else
  {
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &errorFunction.functor,
      &v26,
      0);
    vtable = v25;
    v19 = 0;
    if ( !v25 )
      goto LABEL_28;
  }
  v19 = (unsigned __int64)vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
    v20 = v26;
  else
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &v26,
      &v20,
      0);
LABEL_28:
  v6 = (char *)operator new(0x20u);
  *(_QWORD *)v6 = 0;
  v7 = v19;
  if ( v19 )
  {
    *(_QWORD *)v6 = v19;
    if ( (v7 & 1) != 0 )
    {
      *(boost::detail::function::function_buffer *)(v6 + 8) = v20;
      v31[0] = v6;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        &v20,
        v6 + 8,
        0);
      v31[0] = v6;
      if ( !v19 )
        goto LABEL_38;
      if ( (v19 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v20, &v20, 2);
      }
    }
    v19 = 0;
  }
  else
  {
    v31[0] = v6;
  }
LABEL_38:
  if ( v25 )
  {
    if ( ((unsigned __int8)v25 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v26, &v26, 2);
    }
    v25 = 0;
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
  v30 = (unsigned __int64)off_298F9E8;
  if ( v23 )
  {
    if ( ((unsigned __int8)v23 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&functor, &functor, 2);
    }
    v23 = 0;
  }
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  v27 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v27 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v29 = a4[3];
      v28 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28, 0);
    }
  }
  RBX::getMeshDataFromId(context, meshId, resumeFunction, errorFunction);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v31, v31, 2);
    }
    v30 = 0;
  }
  result = (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))v21;
  if ( v21 && ((unsigned __int8)v21 & 1) == 0 )
  {
    result = *(__int64 (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result(&v22, &v22, 2);
  }
  return result;
}


// Address: 0x1cdf3e0 | Name: _ZN3RBX20UGCValidationService19getMeshVertsSyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::shared_ptr<RBX::FileMeshData>::element_type *__fastcall RBX::UGCValidationService::getMeshVertsSyncLua(
        boost::shared_ptr<RBX::FileMeshData> meshData,
        std::string *a2)
{
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > MeshVerts; // rax
  __int64 v4; // [rsp+8h] [rbp-30h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-28h]
  _QWORD meshDataa[4]; // [rsp+18h] [rbp-20h] BYREF

  RBX::getMeshDataFromIdSync((RBX::Instance *)meshData.pn.pi_, a2);
  meshDataa[0] = v4;
  meshDataa[1] = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  meshData.pn.pi_ = (boost::detail::sp_counted_base *)meshDataa;
  MeshVerts = RBX::getMeshVerts(meshData);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        meshDataa,
        MeshVerts.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        meshDataa,
        MeshVerts.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v5 + 24LL))();
    }
  }
  return meshData.px;
}


// Address: 0x1cdf500 | Name: _ZN3RBX20UGCValidationService17getTextureSizeLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvN3G3D7Vector2EEEENS9_IFvS7_EEE
__int64 (__fastcall *__fastcall RBX::UGCValidationService::getTextureSizeLua(
        RBX::Instance *context,
        std::string *textureId,
        __int64 a3,
        __int64 *a4))(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64)
{
  boost::detail::function::vtable_base *vtable; // rcx
  char *v6; // rbx
  unsigned __int64 v7; // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64); // rax
  __int64 (__fastcall *result)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<G3D::GImage>)> resumeFunction; // [rsp+0h] [rbp-128h] BYREF
  boost::function<void (std::string)> errorFunction; // [rsp+20h] [rbp-108h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-E8h]
  boost::detail::function::function_buffer v20; // [rsp+48h] [rbp-E0h] BYREF
  boost::detail::function::vtable_base *v21; // [rsp+60h] [rbp-C8h]
  boost::detail::function::function_buffer v22; // [rsp+68h] [rbp-C0h] BYREF
  boost::detail::function::vtable_base *v23; // [rsp+80h] [rbp-A8h]
  boost::detail::function::function_buffer functor; // [rsp+88h] [rbp-A0h] BYREF
  boost::detail::function::vtable_base *v25; // [rsp+A0h] [rbp-88h]
  boost::detail::function::function_buffer v26; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v30; // [rsp+E0h] [rbp-48h]
  _QWORD v31[8]; // [rsp+E8h] [rbp-40h] BYREF

  v21 = 0;
  vtable = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v21 = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      v22 = *(boost::detail::function::function_buffer *)(a3 + 8);
      resumeFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v22,
        0);
      vtable = v21;
      resumeFunction.vtable = 0;
      if ( !v21 )
      {
        vtable = 0;
        goto LABEL_10;
      }
    }
    resumeFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      resumeFunction.functor = v22;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v22,
        &resumeFunction.functor,
        0);
      vtable = resumeFunction.vtable;
    }
  }
  else
  {
    resumeFunction.vtable = 0;
    vtable = 0;
  }
LABEL_10:
  v30 = 0;
  v23 = 0;
  if ( vtable )
  {
    v23 = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      functor = resumeFunction.functor;
      errorFunction.vtable = 0;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &resumeFunction.functor,
        &functor,
        0);
      vtable = v23;
      errorFunction.vtable = 0;
      if ( !v23 )
      {
        vtable = 0;
        goto LABEL_19;
      }
    }
    errorFunction.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      errorFunction.functor = functor;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &functor,
        &errorFunction.functor,
        0);
      vtable = errorFunction.vtable;
    }
  }
  else
  {
    errorFunction.vtable = 0;
    vtable = 0;
  }
LABEL_19:
  v25 = 0;
  if ( !vtable )
  {
    v19 = 0;
    goto LABEL_28;
  }
  v25 = vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
  {
    v26 = errorFunction.functor;
    v19 = 0;
  }
  else
  {
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &errorFunction.functor,
      &v26,
      0);
    vtable = v25;
    v19 = 0;
    if ( !v25 )
      goto LABEL_28;
  }
  v19 = (unsigned __int64)vtable;
  if ( ((unsigned __int8)vtable & 1) != 0 )
    v20 = v26;
  else
    (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
      &v26,
      &v20,
      0);
LABEL_28:
  v6 = (char *)operator new(0x20u);
  *(_QWORD *)v6 = 0;
  v7 = v19;
  if ( v19 )
  {
    *(_QWORD *)v6 = v19;
    if ( (v7 & 1) != 0 )
    {
      *(boost::detail::function::function_buffer *)(v6 + 8) = v20;
      v31[0] = v6;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        &v20,
        v6 + 8,
        0);
      v31[0] = v6;
      if ( !v19 )
        goto LABEL_38;
      if ( (v19 & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v20, &v20, 2);
      }
    }
    v19 = 0;
  }
  else
  {
    v31[0] = v6;
  }
LABEL_38:
  if ( v25 )
  {
    if ( ((unsigned __int8)v25 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v26, &v26, 2);
    }
    v25 = 0;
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
  v30 = (unsigned __int64)off_298FA08;
  if ( v23 )
  {
    if ( ((unsigned __int8)v23 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&functor, &functor, 2);
    }
    v23 = 0;
  }
  if ( resumeFunction.vtable )
  {
    if ( ((__int64)resumeFunction.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&resumeFunction.functor, &resumeFunction.functor, 2);
    }
    resumeFunction.vtable = 0;
  }
  v27 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v27 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v29 = a4[3];
      v28 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28, 0);
    }
  }
  RBX::getTextureDataFromId(context, textureId, resumeFunction, errorFunction);
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v31, v31, 2);
    }
    v30 = 0;
  }
  result = (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))v21;
  if ( v21 && ((unsigned __int8)v21 & 1) == 0 )
  {
    result = *(__int64 (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))result(&v22, &v22, 2);
  }
  return result;
}


// Address: 0x1cdfc70 | Name: _ZN3RBX20UGCValidationService21getTextureSizeSyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__m128 __fastcall RBX::UGCValidationService::getTextureSizeSyncLua(RBX::Instance *context, std::string *textureId)
{
  boost::shared_ptr<G3D::GImage> TextureDataFromIdSync; // rax
  __m128i v3; // xmm0
  __int64 v5; // [rsp+10h] [rbp-18h]
  volatile signed __int32 *v6; // [rsp+18h] [rbp-10h]

  TextureDataFromIdSync = RBX::getTextureDataFromIdSync(context, textureId);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v3 = (__m128i)*(unsigned __int64 *)(v5 + 20);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        context,
        TextureDataFromIdSync.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v6 + 24LL))(v6, *(double *)v3.m128i_i64);
    }
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        context,
        TextureDataFromIdSync.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v6 + 24LL))(v6, *(double *)v3.m128i_i64);
    }
  }
  return _mm_cvtepi32_ps(v3);
}


// Address: 0x1cdfd30 | Name: _ZN3RBX20UGCValidationServiceC2Ev
void __fastcall RBX::UGCValidationService::UGCValidationService(RBX::UGCValidationService *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_298F858;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_298F458;
  strcpy((char *)&v1[2] + 1, "vice");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(UGCValidationSe");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1cdfde0 | Name: _ZN3RBX25getContentProviderOrThrowEPNS_8InstanceE
RBX::ContentProvider *__fastcall RBX::getContentProviderOrThrow(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *result; // rax
  _QWORD *exception; // rax

  if ( !context )
    goto LABEL_6;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (result = (RBX::ContentProvider *)RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v1)->px) == 0 )
  {
LABEL_6:
    exception = __cxa_allocate_exception(8u);
    *exception = &xmmword_3F4EF9;
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  return result;
}


// Address: 0x1cdfe80 | Name: _ZN3RBX17getMeshDataFromIdEPNS_8InstanceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvNSA_10shared_ptrINS_12FileMeshDataEEEEEENSB_IFvS8_EEE
void __fastcall RBX::getMeshDataFromId(RBX::Instance *context, std::string *meshId, __int64 *a3, __int64 *a4)
{
  RBX::Instance *v6; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // r14
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rax
  char *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  const std::string *AssetTypeMesh; // rax
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  __int64 v31; // [rsp+8h] [rbp-200h]
  __int128 v32; // [rsp+10h] [rbp-1F8h] BYREF
  __int64 v33; // [rsp+20h] [rbp-1E8h]
  __int64 v34; // [rsp+28h] [rbp-1E0h]
  __int128 v35; // [rsp+30h] [rbp-1D8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-1C8h]
  __int64 v37; // [rsp+48h] [rbp-1C0h]
  __int128 v38; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-1A8h]
  __int64 v40; // [rsp+68h] [rbp-1A0h]
  __int128 v41; // [rsp+70h] [rbp-198h] BYREF
  __int64 v42; // [rsp+80h] [rbp-188h]
  __int64 v43; // [rsp+88h] [rbp-180h]
  __int128 v44; // [rsp+90h] [rbp-178h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-168h]
  __int64 v46; // [rsp+A8h] [rbp-160h]
  __int128 v47; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-148h]
  __int64 v49; // [rsp+C8h] [rbp-140h]
  __int128 v50; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-128h]
  __int64 v52; // [rsp+E8h] [rbp-120h]
  __int128 v53; // [rsp+F0h] [rbp-118h] BYREF
  __int64 v54; // [rsp+100h] [rbp-108h]
  __int64 v55; // [rsp+108h] [rbp-100h]
  __int128 v56; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+120h] [rbp-E8h]
  __int64 v58; // [rsp+128h] [rbp-E0h]
  __int128 v59; // [rsp+130h] [rbp-D8h] BYREF
  __int64 v60; // [rsp+140h] [rbp-C8h]
  __int64 v61; // [rsp+148h] [rbp-C0h]
  __int128 v62; // [rsp+150h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+160h] [rbp-A8h]
  __int64 v64; // [rsp+168h] [rbp-A0h]
  __int128 v65; // [rsp+170h] [rbp-98h] BYREF
  __int64 v66; // [rsp+180h] [rbp-88h]
  RBX::HttpRequestCallback callback; // [rsp+188h] [rbp-80h] BYREF
  _BYTE v68[16]; // [rsp+1A8h] [rbp-60h] BYREF
  void *v69; // [rsp+1B8h] [rbp-50h]
  __int128 v70; // [rsp+1C0h] [rbp-48h] BYREF
  void *ptr; // [rsp+1D0h] [rbp-38h]

  if ( !context )
    goto LABEL_9;
  v6 = context;
  for ( i = context->parent; i; i = i->parent )
    v6 = i;
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v6)->px) == 0 )
  {
LABEL_9:
    ptr = operator new(0x20u);
    v70 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "Unable to find ContentProvider");
    boost::function1<void,std::string>::operator()(a4, &v70);
    if ( (v70 & 1) == 0 )
      return;
    v12 = ptr;
    goto LABEL_11;
  }
  std::string::basic_string(v68, meshId);
  RBX::ContentId::CorrectBackslash((std::string *)v68);
  v31 = 0;
  v11 = *a3;
  if ( *a3 )
  {
    v31 = *a3;
    if ( (v11 & 1) != 0 )
    {
      v33 = a3[3];
      v32 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v32, 0);
    }
  }
  v34 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v34 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v36 = a4[3];
      v35 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v35, 0);
    }
  }
  v37 = 0;
  if ( v31 )
  {
    v37 = v31;
    if ( (v31 & 1) != 0 )
    {
      v39 = v33;
      v38 = v32;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(&v32, &v38, 0);
    }
  }
  v40 = 0;
  if ( v34 )
  {
    v40 = v34;
    if ( (v34 & 1) != 0 )
    {
      v42 = v36;
      v41 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v41, 0);
    }
  }
  callback.vtable = 0;
  v43 = 0;
  if ( v37 )
  {
    v43 = v37;
    if ( (v37 & 1) != 0 )
    {
      v45 = v39;
      v44 = v38;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(&v38, &v44, 0);
    }
  }
  v46 = 0;
  if ( v40 )
  {
    v46 = v40;
    if ( (v40 & 1) != 0 )
    {
      v48 = v42;
      v47 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v47, 0);
    }
  }
  v49 = 0;
  if ( v43 )
  {
    v49 = v43;
    if ( (v43 & 1) != 0 )
    {
      v51 = v45;
      v50 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v50, 0);
    }
  }
  v52 = 0;
  if ( v46 )
  {
    v52 = v46;
    if ( (v46 & 1) != 0 )
    {
      v54 = v48;
      v53 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v53, 0);
    }
  }
  v55 = 0;
  if ( v49 )
  {
    v55 = v49;
    if ( (v49 & 1) != 0 )
    {
      v57 = v51;
      v56 = v50;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(&v50, &v56, 0);
    }
  }
  v58 = 0;
  if ( v52 )
  {
    v58 = v52;
    if ( (v52 & 1) != 0 )
    {
      v60 = v54;
      v59 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v59, 0);
    }
  }
  v61 = 0;
  if ( v55 )
  {
    v61 = v55;
    if ( (v55 & 1) != 0 )
    {
      v63 = v57;
      v62 = v56;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v62, 0);
    }
  }
  v64 = 0;
  if ( v58 )
  {
    v64 = v58;
    if ( (v58 & 1) != 0 )
    {
      v66 = v60;
      v65 = v59;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(&v59, &v65, 0);
    }
  }
  v14 = (char *)operator new(0x40u);
  *(_QWORD *)v14 = 0;
  v15 = v61;
  if ( v61 )
  {
    *(_QWORD *)v14 = v61;
    if ( (v15 & 1) != 0 )
    {
      *((_QWORD *)v14 + 3) = v63;
      *(_OWORD *)(v14 + 8) = v62;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v62, v14 + 8, 0);
    }
  }
  *((_QWORD *)v14 + 4) = 0;
  v16 = v64;
  if ( v64 )
  {
    *((_QWORD *)v14 + 4) = v64;
    if ( (v16 & 1) != 0 )
    {
      *((_QWORD *)v14 + 7) = v66;
      *(_OWORD *)(v14 + 40) = v65;
      callback.functor.obj_ptr = v14;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v65, v14 + 40, 0);
      callback.functor.obj_ptr = v14;
      if ( !v64 )
        goto LABEL_72;
      if ( (v64 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v65, &v65, 2);
      }
    }
    v64 = 0;
  }
  else
  {
    callback.functor.obj_ptr = v14;
  }
LABEL_72:
  if ( v61 )
  {
    if ( (v61 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v62, &v62, 2);
    }
    v61 = 0;
  }
  if ( v58 )
  {
    if ( (v58 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v59, &v59, 2);
    }
    v58 = 0;
  }
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v50, &v50, 2);
    }
    v49 = 0;
  }
  callback.vtable = (boost::detail::function::vtable_base *)&off_298F988;
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v44, &v44, 2);
    }
    v43 = 0;
  }
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v41, &v41, 2);
    }
    v40 = 0;
  }
  if ( v37 )
  {
    if ( (v37 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v38, &v38, 2);
    }
    v37 = 0;
  }
  AssetTypeMesh = RBX::ContentProvider::getAssetTypeMesh();
  RBX::ContentProvider::getContent(
    px,
    (const RBX::ContentId *)v68,
    20.0,
    &callback,
    AssetTypeMesh,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncNone,
    1,
    1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( v31 && (v31 & 1) == 0 )
  {
    v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v31 & 0xFFFFFFFFFFFFFFFELL);
    if ( v30 )
      v30(&v32, &v32, 2);
  }
  if ( (v68[0] & 1) != 0 )
  {
    v12 = v69;
LABEL_11:
    operator delete(v12);
  }
}


// Address: 0x1ce0de0 | Name: _ZN3RBX21getMeshDataFromIdSyncEPNS_8InstanceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::getMeshDataFromIdSync(__int64 a1, RBX::Instance *context, std::string *meshId)
{
  RBX::Instance *v4; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const std::string *AssetTypeMesh; // rax
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *exception; // rax
  _QWORD *v13; // rax
  _BYTE v14[8]; // [rsp+8h] [rbp-160h] BYREF
  __int64 v15; // [rsp+10h] [rbp-158h]
  void *v16; // [rsp+18h] [rbp-150h]
  boost::shared_ptr<std::istream > v17; // [rsp+20h] [rbp-148h] BYREF
  __int64 (__fastcall **v18)(); // [rsp+30h] [rbp-138h] BYREF
  _QWORD v19[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v20; // [rsp+78h] [rbp-F0h]
  void *v21[2]; // [rsp+88h] [rbp-E0h]
  int v22; // [rsp+98h] [rbp-D0h]
  _QWORD v23[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v24; // [rsp+130h] [rbp-38h]

  if ( !context )
    goto LABEL_21;
  v4 = context;
  for ( i = context->parent; i; i = i->parent )
    v4 = i;
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v4)->px) == 0 )
  {
LABEL_21:
    exception = __cxa_allocate_exception(8u);
    *exception = &xmmword_3F4EF9;
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  std::string::basic_string(&v18, meshId);
  RBX::ContentId::CorrectBackslash((std::string *)&v18);
  AssetTypeMesh = RBX::ContentProvider::getAssetTypeMesh();
  RBX::ContentProvider::getContentSync(
    &v17,
    (RBX::ContentProvider *)px,
    (const RBX::ContentId *)&v18,
    AssetTypeMesh,
    1,
    1);
  if ( ((unsigned __int8)v18 & 1) != 0 )
    operator delete((void *)v19[1]);
  v18 = (__int64 (__fastcall **)())&off_2876B38;
  v23[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v23, v19);
  v23[17] = 0;
  v24 = -1;
  v18 = &off_2876AC8;
  v23[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v19);
  v19[0] = &off_28753A8;
  *(_OWORD *)v21 = 0;
  v20 = 0;
  v22 = 16;
  std::ostream::operator<<(&v18, *(_QWORD *)((char *)v17.px + *(_QWORD *)(*(_QWORD *)v17.px - 24LL) + 40));
  std::stringbuf::str((__int64)v14, (__int64)v19);
  if ( (v14[0] & 1) != 0 )
  {
    if ( !v15 )
    {
LABEL_22:
      v13 = __cxa_allocate_exception(8u);
      *v13 = "Failed to read mesh";
      __cxa_throw(v13, (struct type_info *)&`typeinfo for'char const*, 0);
    }
  }
  else if ( !((unsigned __int64)v14[0] >> 1) )
  {
    goto LABEL_22;
  }
  RBX::ReadFileMesh((const std::string *)v14);
  if ( (v14[0] & 1) != 0 )
    operator delete(v16);
  v18 = &off_2876AC8;
  v23[0] = off_2876AF0;
  v19[0] = &off_28753A8;
  if ( (v20 & 1) != 0 )
    operator delete(v21[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v18, data);
  std::ios::~ios();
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
  return a1;
}


// Address: 0x1ce1150 | Name: _ZN3RBX20getTextureDataFromIdEPNS_8InstanceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvNSA_10shared_ptrIN3G3D6GImageEEEEEENSB_IFvS8_EEE
void __fastcall RBX::getTextureDataFromId(RBX::Instance *context, std::string *textureId, __int64 *a3, __int64 *a4)
{
  RBX::Instance *v6; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // r14
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rax
  char *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  const std::string *AssetTypeTexture; // rax
  void (__fastcall *v28)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  __int64 v31; // [rsp+8h] [rbp-200h]
  __int128 v32; // [rsp+10h] [rbp-1F8h] BYREF
  __int64 v33; // [rsp+20h] [rbp-1E8h]
  __int64 v34; // [rsp+28h] [rbp-1E0h]
  __int128 v35; // [rsp+30h] [rbp-1D8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-1C8h]
  __int64 v37; // [rsp+48h] [rbp-1C0h]
  __int128 v38; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-1A8h]
  __int64 v40; // [rsp+68h] [rbp-1A0h]
  __int128 v41; // [rsp+70h] [rbp-198h] BYREF
  __int64 v42; // [rsp+80h] [rbp-188h]
  __int64 v43; // [rsp+88h] [rbp-180h]
  __int128 v44; // [rsp+90h] [rbp-178h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-168h]
  __int64 v46; // [rsp+A8h] [rbp-160h]
  __int128 v47; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-148h]
  __int64 v49; // [rsp+C8h] [rbp-140h]
  __int128 v50; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-128h]
  __int64 v52; // [rsp+E8h] [rbp-120h]
  __int128 v53; // [rsp+F0h] [rbp-118h] BYREF
  __int64 v54; // [rsp+100h] [rbp-108h]
  __int64 v55; // [rsp+108h] [rbp-100h]
  __int128 v56; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v57; // [rsp+120h] [rbp-E8h]
  __int64 v58; // [rsp+128h] [rbp-E0h]
  __int128 v59; // [rsp+130h] [rbp-D8h] BYREF
  __int64 v60; // [rsp+140h] [rbp-C8h]
  __int64 v61; // [rsp+148h] [rbp-C0h]
  __int128 v62; // [rsp+150h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+160h] [rbp-A8h]
  __int64 v64; // [rsp+168h] [rbp-A0h]
  __int128 v65; // [rsp+170h] [rbp-98h] BYREF
  __int64 v66; // [rsp+180h] [rbp-88h]
  RBX::HttpRequestCallback callback; // [rsp+188h] [rbp-80h] BYREF
  _BYTE v68[16]; // [rsp+1A8h] [rbp-60h] BYREF
  void *v69; // [rsp+1B8h] [rbp-50h]
  __int128 v70; // [rsp+1C0h] [rbp-48h] BYREF
  void *ptr; // [rsp+1D0h] [rbp-38h]

  if ( !context )
    goto LABEL_9;
  v6 = context;
  for ( i = context->parent; i; i = i->parent )
    v6 = i;
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v6)->px) == 0 )
  {
LABEL_9:
    ptr = operator new(0x20u);
    v70 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)ptr, "Unable to find ContentProvider");
    boost::function1<void,std::string>::operator()(a4, &v70);
    if ( (v70 & 1) == 0 )
      return;
    v12 = ptr;
    goto LABEL_11;
  }
  std::string::basic_string(v68, textureId);
  RBX::ContentId::CorrectBackslash((std::string *)v68);
  v31 = 0;
  v11 = *a3;
  if ( *a3 )
  {
    v31 = *a3;
    if ( (v11 & 1) != 0 )
    {
      v33 = a3[3];
      v32 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v32, 0);
    }
  }
  v34 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v34 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v36 = a4[3];
      v35 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v35, 0);
    }
  }
  v37 = 0;
  if ( v31 )
  {
    v37 = v31;
    if ( (v31 & 1) != 0 )
    {
      v39 = v33;
      v38 = v32;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(&v32, &v38, 0);
    }
  }
  v40 = 0;
  if ( v34 )
  {
    v40 = v34;
    if ( (v34 & 1) != 0 )
    {
      v42 = v36;
      v41 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v41, 0);
    }
  }
  callback.vtable = 0;
  v43 = 0;
  if ( v37 )
  {
    v43 = v37;
    if ( (v37 & 1) != 0 )
    {
      v45 = v39;
      v44 = v38;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(&v38, &v44, 0);
    }
  }
  v46 = 0;
  if ( v40 )
  {
    v46 = v40;
    if ( (v40 & 1) != 0 )
    {
      v48 = v42;
      v47 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v47, 0);
    }
  }
  v49 = 0;
  if ( v43 )
  {
    v49 = v43;
    if ( (v43 & 1) != 0 )
    {
      v51 = v45;
      v50 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v50, 0);
    }
  }
  v52 = 0;
  if ( v46 )
  {
    v52 = v46;
    if ( (v46 & 1) != 0 )
    {
      v54 = v48;
      v53 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v53, 0);
    }
  }
  v55 = 0;
  if ( v49 )
  {
    v55 = v49;
    if ( (v49 & 1) != 0 )
    {
      v57 = v51;
      v56 = v50;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(&v50, &v56, 0);
    }
  }
  v58 = 0;
  if ( v52 )
  {
    v58 = v52;
    if ( (v52 & 1) != 0 )
    {
      v60 = v54;
      v59 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v59, 0);
    }
  }
  v61 = 0;
  if ( v55 )
  {
    v61 = v55;
    if ( (v55 & 1) != 0 )
    {
      v63 = v57;
      v62 = v56;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v62, 0);
    }
  }
  v64 = 0;
  if ( v58 )
  {
    v64 = v58;
    if ( (v58 & 1) != 0 )
    {
      v66 = v60;
      v65 = v59;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(&v59, &v65, 0);
    }
  }
  v14 = (char *)operator new(0x40u);
  *(_QWORD *)v14 = 0;
  v15 = v61;
  if ( v61 )
  {
    *(_QWORD *)v14 = v61;
    if ( (v15 & 1) != 0 )
    {
      *((_QWORD *)v14 + 3) = v63;
      *(_OWORD *)(v14 + 8) = v62;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v62, v14 + 8, 0);
    }
  }
  *((_QWORD *)v14 + 4) = 0;
  v16 = v64;
  if ( v64 )
  {
    *((_QWORD *)v14 + 4) = v64;
    if ( (v16 & 1) != 0 )
    {
      *((_QWORD *)v14 + 7) = v66;
      *(_OWORD *)(v14 + 40) = v65;
      callback.functor.obj_ptr = v14;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v65, v14 + 40, 0);
      callback.functor.obj_ptr = v14;
      if ( !v64 )
        goto LABEL_72;
      if ( (v64 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v65, &v65, 2);
      }
    }
    v64 = 0;
  }
  else
  {
    callback.functor.obj_ptr = v14;
  }
LABEL_72:
  if ( v61 )
  {
    if ( (v61 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v62, &v62, 2);
    }
    v61 = 0;
  }
  if ( v58 )
  {
    if ( (v58 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v59, &v59, 2);
    }
    v58 = 0;
  }
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v50, &v50, 2);
    }
    v49 = 0;
  }
  callback.vtable = (boost::detail::function::vtable_base *)&off_298F9A8;
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v44, &v44, 2);
    }
    v43 = 0;
  }
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v41, &v41, 2);
    }
    v40 = 0;
  }
  if ( v37 )
  {
    if ( (v37 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v38, &v38, 2);
    }
    v37 = 0;
  }
  AssetTypeTexture = RBX::ContentProvider::getAssetTypeTexture();
  RBX::ContentProvider::getContent(
    px,
    (const RBX::ContentId *)v68,
    55.0,
    &callback,
    AssetTypeTexture,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncNone,
    1,
    1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( v31 && (v31 & 1) == 0 )
  {
    v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v31 & 0xFFFFFFFFFFFFFFFELL);
    if ( v30 )
      v30(&v32, &v32, 2);
  }
  if ( (v68[0] & 1) != 0 )
  {
    v12 = v69;
LABEL_11:
    operator delete(v12);
  }
}


// Address: 0x1ce20b0 | Name: _ZN3RBX24getTextureDataFromIdSyncEPNS_8InstanceERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::getTextureDataFromIdSync(__int64 a1, RBX::Instance *context, std::string *textureId)
{
  RBX::Instance *v4; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const std::string *AssetTypeTexture; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *exception; // rax
  _QWORD *v15; // rax
  unsigned __int8 *v16; // [rsp+8h] [rbp-170h] BYREF
  unsigned __int8 v17; // [rsp+10h] [rbp-168h] BYREF
  char v18; // [rsp+11h] [rbp-167h] BYREF
  unsigned __int64 v19; // [rsp+18h] [rbp-160h]
  void *v20; // [rsp+20h] [rbp-158h]
  unsigned __int64 args; // [rsp+28h] [rbp-150h] BYREF
  boost::shared_ptr<std::istream > v22; // [rsp+30h] [rbp-148h] BYREF
  __int64 (__fastcall **v23)(); // [rsp+40h] [rbp-138h] BYREF
  _QWORD v24[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v25; // [rsp+88h] [rbp-F0h]
  void *v26[2]; // [rsp+98h] [rbp-E0h]
  int v27; // [rsp+A8h] [rbp-D0h]
  _QWORD v28[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v29; // [rsp+140h] [rbp-38h]

  if ( !context )
    goto LABEL_24;
  v4 = context;
  for ( i = context->parent; i; i = i->parent )
    v4 = i;
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v4)->px) == 0 )
  {
LABEL_24:
    exception = __cxa_allocate_exception(8u);
    *exception = &xmmword_3F4EF9;
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  std::string::basic_string(&v23, textureId);
  RBX::ContentId::CorrectBackslash((std::string *)&v23);
  AssetTypeTexture = RBX::ContentProvider::getAssetTypeTexture();
  RBX::ContentProvider::getContentSync(
    &v22,
    (RBX::ContentProvider *)px,
    (const RBX::ContentId *)&v23,
    AssetTypeTexture,
    1,
    1);
  if ( ((unsigned __int8)v23 & 1) != 0 )
    operator delete((void *)v24[1]);
  v23 = (__int64 (__fastcall **)())&off_2876B38;
  v28[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v28, v24);
  v28[17] = 0;
  v29 = -1;
  v23 = &off_2876AC8;
  v28[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v24);
  v24[0] = &off_28753A8;
  *(_OWORD *)v26 = 0;
  v25 = 0;
  v27 = 16;
  std::ostream::operator<<(&v23, *(_QWORD *)((char *)v22.px + *(_QWORD *)(*(_QWORD *)v22.px - 24LL) + 40));
  std::stringbuf::str((__int64)&v17, (__int64)v24);
  v10 = v19;
  v11 = v19;
  if ( (v17 & 1) == 0 )
    v11 = (unsigned __int64)v17 >> 1;
  if ( !v11 )
  {
    v15 = __cxa_allocate_exception(8u);
    *v15 = "Failed to read mesh";
    __cxa_throw(v15, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  if ( (v17 & 1) != 0 )
  {
    v16 = (unsigned __int8 *)v20;
  }
  else
  {
    v16 = (unsigned __int8 *)&v18;
    v10 = (unsigned __int64)v17 >> 1;
  }
  args = v10;
  boost::make_shared<G3D::GImage,unsigned char const*,unsigned long>((const unsigned __int8 **)&v16, &args);
  if ( (v17 & 1) != 0 )
    operator delete(v20);
  v23 = &off_2876AC8;
  v28[0] = off_2876AF0;
  v24[0] = &off_28753A8;
  if ( (v25 & 1) != 0 )
    operator delete(v26[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v23, data);
  std::ios::~ios();
  pi = v22.pn.pi_;
  if ( v22.pn.pi_ )
  {
    if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0x1ce2460 | Name: _ZN3RBX12getMeshVertsEN5boost10shared_ptrINS_12FileMeshDataEEE
_OWORD *__fastcall RBX::getMeshVerts(boost::shared_ptr<RBX::FileMeshData> meshData)
{
  int (*v1)(void); // rbx
  int (*v2)(void); // rbp
  std::vector<RBX::Reflection::Variant> *v3; // r13
  float v4; // ecx
  unsigned __int64 v5; // r15
  _OWORD *result; // rax
  G3D::Vector3 v7; // [rsp+0h] [rbp-78h] BYREF
  std::vector<RBX::Reflection::Variant> *v8[2]; // [rsp+10h] [rbp-68h]
  _OWORD *px; // [rsp+28h] [rbp-50h]
  __m128i v10[4]; // [rsp+30h] [rbp-48h] BYREF

  px = meshData.px;
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v1 = *meshData.pn.pi_->_vptr$sp_counted_base;
  v2 = (int (*)(void))*((_QWORD *)meshData.pn.pi_->_vptr$sp_counted_base + 1);
  if ( v1 != v2 )
  {
    v10[0] = _mm_unpacklo_epi64(
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    do
    {
      v3 = v8[0];
      v4 = *((float *)v1 + 2);
      *(_QWORD *)&v7.x = *(_QWORD *)v1;
      v7.z = v4;
      v5 = *((_QWORD *)v8[0] + 1);
      if ( v5 >= *((_QWORD *)v8[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<G3D::Vector3>(v8[0], &v7);
      }
      else
      {
        *(_QWORD *)v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
        *(_QWORD *)(v5 + 8) = 0;
        *(G3D::Vector3 *)(v5 + 16) = v7;
        if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
        {
          *(__m128i *)&xmmword_29FE290 = _mm_load_si128(v10);
          qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
          __cxa_guard_release(&byte_29FE2A8);
        }
        *(_QWORD *)(v5 + 8) = &xmmword_29FE290;
        *((_QWORD *)v3 + 1) += 112LL;
      }
      v1 = (int (*)(void))((char *)v1 + 40);
    }
    while ( v1 != v2 );
  }
  result = px;
  *px = *(_OWORD *)v8;
  return result;
}


// Address: 0x1ce25e0 | Name: _Z22Class_getDescriptorPtrPN3RBX20UGCValidationServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UGCValidationService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA4E80;
  if ( !qword_2AA4E80 )
  {
    if ( !(_BYTE)byte_2AA51C8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA51C8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA4E88,
          v2,
          "UGCValidationService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA51C0._vptr$ICreator = (int (**)(void))&off_298F7C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA4E90, &stru_2AA51C0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UGCValidationService,true>::~ClassRegistrar,
          &unk_2AA4E88,
          &dso_handle);
        __cxa_guard_release(&byte_2AA51C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA4E88;
    qword_2AA4E80 = (RBX::Reflection::ClassDescriptor *)&unk_2AA4E88;
  }
  return result;
}


// Address: 0x1ce2740 | Name: _Z16Class_getNamePtrPN3RBX20UGCValidationServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UGCValidationService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA51D0;
  if ( !qword_2AA51D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA51D0 = (RBX::UGCValidationService *)result;
  }
  return result;
}


// Address: 0x1ce6c80 | Name: _GLOBAL__sub_I_UGCValidationService.cpp
void __cdecl GLOBAL__sub_I_UGCValidationService_cpp()
{
  unsigned __int64 v0; // [rsp+10h] [rbp-28h]

  qword_2AA4B80 = (__int64)boost::system::generic_category();
  qword_2AA4B88 = (__int64)boost::system::generic_category();
  qword_2AA4B90 = (__int64)boost::system::system_category();
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,int ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,int (std::string),1> *)&unk_2AA4B98,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,int (std::string),1>::YieldFunctionPtr)RBX::UGCValidationService::getMeshTriCountLua,
    0,
    "GetMeshTriCount",
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,int ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2AA4B98,
    &dso_handle);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,int ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,int (std::string),1> *)&unk_2AA4C10,
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,int (std::string),1>::FunctionPtr)RBX::UGCValidationService::getMeshTriCountSyncLua,
    0,
    (const char *)&stru_483BBB.table_.buckets_ + 4,
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,int ()(std::string),1>::~BoundFuncDesc,
    &unk_2AA4C10,
    &dso_handle);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (std::string),1> *)&unk_2AA4C90,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (std::string),1>::YieldFunctionPtr)RBX::UGCValidationService::getMeshVertsLua,
    0,
    "GetMeshVerts",
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2AA4C90,
    &dso_handle);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (std::string),1> *)&unk_2AA4D08,
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (std::string),1>::FunctionPtr)RBX::UGCValidationService::getMeshVertsSyncLua,
    0,
    "GetMeshVertsSync",
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(std::string),1>::~BoundFuncDesc,
    &unk_2AA4D08,
    &dso_handle);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,G3D::Vector2 ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,G3D::Vector2 (std::string),1> *)&unk_2AA4D88,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,G3D::Vector2 (std::string),1>::YieldFunctionPtr)RBX::UGCValidationService::getTextureSizeLua,
    0,
    "GetTextureSize",
    (RBX::Security::Permissions)"textureId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::UGCValidationService,G3D::Vector2 ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2AA4D88,
    &dso_handle);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,G3D::Vector2 ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,G3D::Vector2 (std::string),1> *)&unk_2AA4E00,
    (RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,G3D::Vector2 (std::string),1>::FunctionPtr)RBX::UGCValidationService::getTextureSizeSyncLua,
    0,
    "GetTextureSizeSync",
    (RBX::Security::Permissions)"textureId",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::UGCValidationService,G3D::Vector2 ()(std::string),1>::~BoundFuncDesc,
    &unk_2AA4E00,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UGCValidationService>)(&autoClassRegistrar_0);
}


