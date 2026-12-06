// Address: 0x15df5c0 | Name: _ZN3RBX9DataStore8getAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::DataStore::getAsync(
        RBX::DataStore *source,
        std::string *key,
        boost::function1<void,RBX::Reflection::Variant>_0 *this,
        boost::function<void (std::string)>_0 *errorFunction)
{
  RBX::DataStoreService *v6; // rbp
  const RBX::Reflection::ClassDescriptor *v7; // r14
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::DataStoreService *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  boost::detail::function::vtable_base *vtable; // rax
  _QWORD *v16; // rbx
  volatile signed __int32 *v17; // rax
  unsigned __int64 v18; // rax
  boost::function<void (std::string)>_0 *v19; // r15
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  boost::detail::function::vtable_base *v28; // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v33; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *px; // rbp
  void (__fastcall **v37)(char *, _BYTE *); // rax
  __int64 v38; // rax
  boost::function<void ()>_0 callback; // [rsp+0h] [rbp-398h] BYREF
  boost::function<void (std::string)>_0 errorFunctiona; // [rsp+20h] [rbp-378h] BYREF
  void *v41; // [rsp+40h] [rbp-358h]
  unsigned __int64 v42; // [rsp+48h] [rbp-350h]
  __int128 v43; // [rsp+50h] [rbp-348h] BYREF
  void *v44; // [rsp+60h] [rbp-338h]
  boost::detail::function::vtable_base *v45; // [rsp+68h] [rbp-330h]
  volatile signed __int32 *v46; // [rsp+70h] [rbp-328h]
  _BYTE v47[16]; // [rsp+78h] [rbp-320h] BYREF
  void *v48; // [rsp+88h] [rbp-310h]
  unsigned __int64 v49; // [rsp+90h] [rbp-308h]
  __int128 v50; // [rsp+98h] [rbp-300h] BYREF
  void *v51; // [rsp+A8h] [rbp-2F0h]
  boost::detail::function::vtable_base *v52; // [rsp+B0h] [rbp-2E8h]
  volatile signed __int32 *v53; // [rsp+B8h] [rbp-2E0h]
  _BYTE v54[16]; // [rsp+C0h] [rbp-2D8h] BYREF
  void *v55; // [rsp+D0h] [rbp-2C8h]
  unsigned __int64 v56; // [rsp+D8h] [rbp-2C0h]
  __int128 v57; // [rsp+E0h] [rbp-2B8h] BYREF
  void *v58; // [rsp+F0h] [rbp-2A8h]
  boost::detail::function::vtable_base *v59; // [rsp+F8h] [rbp-2A0h]
  volatile signed __int32 *v60; // [rsp+100h] [rbp-298h]
  _BYTE v61[16]; // [rsp+108h] [rbp-290h] BYREF
  void *v62; // [rsp+118h] [rbp-280h]
  unsigned __int64 v63; // [rsp+120h] [rbp-278h]
  __int128 v64; // [rsp+128h] [rbp-270h] BYREF
  void *v65; // [rsp+138h] [rbp-260h]
  boost::detail::function::vtable_base *v66; // [rsp+140h] [rbp-258h]
  volatile signed __int32 *v67; // [rsp+148h] [rbp-250h]
  _BYTE v68[16]; // [rsp+150h] [rbp-248h] BYREF
  void *ptr; // [rsp+160h] [rbp-238h]
  unsigned __int64 v70; // [rsp+168h] [rbp-230h]
  __int128 v71; // [rsp+170h] [rbp-228h] BYREF
  void *v72; // [rsp+180h] [rbp-218h]
  boost::function<void (std::string)>_0 v73; // [rsp+188h] [rbp-210h] BYREF
  void *v74; // [rsp+1A8h] [rbp-1F0h]
  unsigned __int64 v75; // [rsp+1B0h] [rbp-1E8h]
  __int128 v76; // [rsp+1B8h] [rbp-1E0h] BYREF
  void *obj_ptr; // [rsp+1C8h] [rbp-1D0h]
  boost::shared_ptr<RBX::DataStore::CachedRecord> result; // [rsp+1D0h] [rbp-1C8h] BYREF
  boost::detail::function::vtable_base *v79; // [rsp+1E0h] [rbp-1B8h]
  __int128 v80; // [rsp+1E8h] [rbp-1B0h] BYREF
  void *v81; // [rsp+1F8h] [rbp-1A0h]
  unsigned __int64 v82; // [rsp+200h] [rbp-198h] BYREF
  _QWORD v83[3]; // [rsp+208h] [rbp-190h] BYREF
  __int128 v84; // [rsp+220h] [rbp-178h] BYREF
  void *v85; // [rsp+230h] [rbp-168h]
  boost::function<void (std::string)>_0 *v86; // [rsp+238h] [rbp-160h]
  __int128 v87; // [rsp+240h] [rbp-158h] BYREF
  void *v88; // [rsp+250h] [rbp-148h]
  size_t size[16]; // [rsp+258h] [rbp-140h] BYREF
  int v90; // [rsp+2D8h] [rbp-C0h]
  const RBX::Reflection::Type *v91; // [rsp+2F0h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+2F8h] [rbp-A0h]
  _BYTE v93[96]; // [rsp+300h] [rbp-98h] BYREF
  unsigned __int64 v94; // [rsp+360h] [rbp-38h]

  v94 = __readfsqword(0x28u);
  if ( !RBX::DataStore::checkAccess(source, key, errorFunction) )
    return __readfsqword(0x28u);
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "GetAsync on key %s", key);
  result = 0;
  size[0] = 0;
  if ( !RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
          (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)source + 184),
          key,
          &result,
          size,
          1)
    || (double)dword_285DE70 <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)result.px + 17) )
  {
    v9 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
    if ( v9 )
    {
      descriptor = v9->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        RBX::DataStoreService::resetWaitOnYieldingRequestsTime(v9);
    }
    RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)size);
    v86 = errorFunction;
    *(_OWORD *)&callback.functor.obj_ptr = 0u;
    LOBYTE(callback.vtable) = 16;
    *(boost::detail::function::vtable_base **)((char *)&callback.vtable + 1) = (boost::detail::function::vtable_base *)0x636E797341746547LL;
    RBX::shared_from<RBX::DataStore>(source);
    std::string::basic_string(&v73.functor.data + 8, key);
    v75 = 0;
    vtable = this->vtable;
    if ( this->vtable )
    {
      v75 = (unsigned __int64)this->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
      {
        obj_ptr = this->functor.bound_memfunc_ptr.obj_ptr;
        v76 = *(_OWORD *)&this->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD, __int64, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &this->functor,
          &v76,
          0,
          v12,
          v13,
          v14,
          callback.vtable,
          callback.functor.obj_ptr,
          *((_QWORD *)&callback.functor.data + 1));
      }
    }
    errorFunctiona.vtable = v73.vtable;
    errorFunctiona.functor.obj_ptr = v73.functor.obj_ptr;
    if ( v73.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)v73.functor.obj_ptr + 2, 1u);
    std::string::basic_string(&errorFunctiona.functor.data + 8, &v73.functor.data + 8);
    v42 = 0;
    if ( v75 )
    {
      v42 = v75;
      if ( (v75 & 1) != 0 )
      {
        v44 = obj_ptr;
        v43 = v76;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v43, 0);
      }
    }
    v82 = 0;
    v45 = errorFunctiona.vtable;
    v46 = (volatile signed __int32 *)errorFunctiona.functor.obj_ptr;
    if ( errorFunctiona.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)errorFunctiona.functor.obj_ptr + 2, 1u);
    std::string::basic_string(v47, &errorFunctiona.functor.data + 8);
    v49 = 0;
    if ( v42 )
    {
      v49 = v42;
      if ( (v42 & 1) != 0 )
      {
        v51 = v44;
        v50 = v43;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(&v43, &v50, 0);
      }
    }
    v52 = v45;
    v53 = v46;
    if ( v46 )
      _InterlockedAdd(v46 + 2, 1u);
    std::string::basic_string(v54, v47);
    v56 = 0;
    if ( v49 )
    {
      v56 = v49;
      if ( (v49 & 1) != 0 )
      {
        v58 = v51;
        v57 = v50;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(&v50, &v57, 0);
      }
    }
    v59 = v52;
    v60 = v53;
    if ( v53 )
      _InterlockedAdd(v53 + 2, 1u);
    std::string::basic_string(v61, v54);
    v63 = 0;
    if ( v56 )
    {
      v63 = v56;
      if ( (v56 & 1) != 0 )
      {
        v65 = v58;
        v64 = v57;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&v57, &v64, 0);
      }
    }
    v66 = v59;
    v67 = v60;
    if ( v60 )
      _InterlockedAdd(v60 + 2, 1u);
    std::string::basic_string(v68, v61);
    v70 = 0;
    if ( v63 )
    {
      v70 = v63;
      if ( (v63 & 1) != 0 )
      {
        v72 = v65;
        v71 = v64;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v71, 0);
      }
    }
    v16 = operator new(0x48u);
    *v16 = v66;
    v17 = v67;
    v16[1] = v67;
    if ( v17 )
      _InterlockedAdd(v17 + 2, 1u);
    std::string::basic_string(v16 + 2, v68);
    v16[5] = 0;
    v18 = v70;
    v19 = v86;
    if ( v70 )
    {
      v16[5] = v70;
      if ( (v18 & 1) != 0 )
      {
        v16[8] = v72;
        *((_OWORD *)v16 + 3) = v71;
        v83[0] = v16;
        goto LABEL_113;
      }
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v71, v16 + 6, 0);
      v83[0] = v16;
      if ( v70 )
      {
        if ( (v70 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v71, &v71, 2);
        }
LABEL_113:
        v70 = 0;
        if ( (v68[0] & 1) == 0 )
        {
LABEL_59:
          v20 = v67;
          if ( v67 )
          {
            if ( !_InterlockedSub(v67 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
              if ( !_InterlockedSub(v20 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            }
          }
          if ( v63 )
          {
            if ( (v63 & 1) == 0 )
            {
              v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
              if ( v21 )
                v21(&v64, &v64, 2);
            }
            v63 = 0;
          }
          if ( (v61[0] & 1) != 0 )
            operator delete(v62);
          v22 = v60;
          if ( v60 )
          {
            if ( !_InterlockedSub(v60 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          if ( v56 )
          {
            if ( (v56 & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v57, &v57, 2);
            }
            v56 = 0;
          }
          if ( (v54[0] & 1) != 0 )
            operator delete(v55);
          v24 = v53;
          if ( v53 )
          {
            if ( !_InterlockedSub(v53 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
              if ( !_InterlockedSub(v24 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
            }
          }
          v82 = (unsigned __int64)off_28CA9E8;
          if ( v49 )
          {
            if ( (v49 & 1) == 0 )
            {
              v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
              if ( v25 )
                v25(&v50, &v50, 2);
            }
            v49 = 0;
          }
          if ( (v47[0] & 1) != 0 )
            operator delete(v48);
          v26 = v46;
          if ( v46 )
          {
            if ( !_InterlockedSub(v46 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
          if ( v42 )
          {
            if ( (v42 & 1) == 0 )
            {
              v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
              if ( v27 )
                v27(&v43, &v43, 2);
            }
            v42 = 0;
          }
          if ( errorFunctiona.functor.type.const_qualified )
            operator delete(v41);
          if ( errorFunctiona.functor.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)errorFunctiona.functor.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)errorFunctiona.functor.obj_ptr + 16LL))(errorFunctiona.functor.obj_ptr);
              if ( !_InterlockedSub((volatile signed __int32 *)errorFunctiona.functor.obj_ptr + 3, 1u) )
                (*(void (__fastcall **)(void *))(*(_QWORD *)errorFunctiona.functor.obj_ptr + 24LL))(errorFunctiona.functor.obj_ptr);
            }
          }
          v79 = 0;
          v28 = v19->vtable;
          if ( v19->vtable )
          {
            v79 = v19->vtable;
            if ( ((unsigned __int8)v28 & 1) != 0 )
            {
              v81 = v19->functor.bound_memfunc_ptr.obj_ptr;
              v80 = *(_OWORD *)&v19->functor.obj_ptr;
            }
            else
            {
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFFELL))(
                &v19->functor,
                &v80,
                0);
            }
          }
          RBX::DataStore::createFetchNewKeyRequest(
            source,
            key,
            (const std::string *)&callback,
            callback,
            errorFunctiona,
            (RBX::DataStoreService::HttpRequest *)&v82);
          if ( v79 )
          {
            if ( ((unsigned __int8)v79 & 1) == 0 )
            {
              v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v79 & 0xFFFFFFFFFFFFFFFELL);
              if ( v30 )
                v30(&v80, &v80, 2);
            }
            v79 = 0;
          }
          if ( v82 )
          {
            if ( (v82 & 1) == 0 )
            {
              v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
              if ( v31 )
                v31(v83, v83, 2);
            }
            v82 = 0;
          }
          if ( v75 )
          {
            if ( (v75 & 1) == 0 )
            {
              v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
              if ( v32 )
                v32(&v76, &v76, 2);
            }
            v75 = 0;
          }
          if ( v73.functor.type.const_qualified )
            operator delete(v74);
          v33 = (volatile signed __int32 *)v73.functor.obj_ptr;
          if ( v73.functor.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v73.functor.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              if ( !_InterlockedSub(v33 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
            }
          }
          if ( ((__int64)callback.vtable & 1) != 0 )
            operator delete(*((void **)&callback.functor.data + 1));
          v90 = 5;
          if ( RBX::DataStoreService::queueOrExecuteGet(source, (RBX::DataStoreService::HttpRequest *)size) == RBX::DataStoreResult::DataStoreResult_QueueExceeded )
          {
            v84 = 0;
            v85 = 0;
            RBX::DataStore::fetchErrorString(&v87, 5, &v84);
            boost::function1<void,std::string>::operator()(v19, &v87);
            if ( (v87 & 1) != 0 )
              operator delete(v88);
            if ( (v84 & 1) != 0 )
              operator delete(v85);
          }
          RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)size);
          goto LABEL_145;
        }
LABEL_58:
        operator delete(ptr);
        goto LABEL_59;
      }
    }
    else
    {
      v83[0] = v16;
    }
    if ( (v68[0] & 1) == 0 )
      goto LABEL_59;
    goto LABEL_58;
  }
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Got cached version, returning %s", (const std::string *)((char *)result.px + 112));
  v6 = (RBX::DataStoreService *)*((_QWORD *)source + 11);
  if ( v6 )
  {
    v7 = v6->descriptor;
    v8 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364) )
      v6 = 0;
  }
  else
  {
    v6 = 0;
  }
  RBX::DataStoreService::reportCachedRequestGet(v6);
  px = result.px;
  v91 = *(const RBX::Reflection::Type **)result.px;
  v92 = 0;
  v37 = (void (__fastcall **)(char *, _BYTE *))*((_QWORD *)result.px + 1);
  if ( v37 )
  {
    (*v37)((char *)result.px + 16, v93);
    v38 = px[1];
  }
  else
  {
    v38 = 0;
  }
  v92 = v38;
  boost::function1<void,RBX::Reflection::Variant>::operator()(this, &v91);
  if ( v92 )
    (*(void (__fastcall **)(_BYTE *))(v92 + 16))(v93);
LABEL_145:
  pi = result.pn.pi_;
  if ( result.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x15e08c0 | Name: _ZN3RBX9DataStore8setAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantEN5boost8functionIFvvEEENSB_IFvS7_EEE
unsigned __int64 __fastcall RBX::DataStore::setAsync(
        RBX::DataStoreService **this,
        const std::string *a2,
        const RBX::Reflection::Variant *a3,
        __int64 *a4,
        boost::function<void (std::string)>_0 *a5)
{
  void *v8; // rdi
  void *v9; // rdi
  signed int v10; // eax
  RBX::DataStoreService *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v14; // rax
  boost::detail::function::vtable_base *vtable; // rax
  void *v16; // rbx
  void (__fastcall *v17)(char *, char *, __int64); // rax
  void (__fastcall *v18)(char *, char *, __int64); // rax
  volatile signed __int32 *holder; // rbx
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  boost::detail::function::vtable_base *v35; // rax
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  boost::function<void ()>_0 continuationFunction; // [rsp+0h] [rbp-478h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-458h] BYREF
  unsigned __int64 v42; // [rsp+40h] [rbp-438h]
  __int128 v43; // [rsp+48h] [rbp-430h] BYREF
  __int64 v44; // [rsp+58h] [rbp-420h]
  _BYTE v45[8]; // [rsp+60h] [rbp-418h] BYREF
  volatile signed __int32 *v46; // [rsp+68h] [rbp-410h]
  _BYTE v47[16]; // [rsp+70h] [rbp-408h] BYREF
  void *v48; // [rsp+80h] [rbp-3F8h]
  _BYTE v49[16]; // [rsp+88h] [rbp-3F0h] BYREF
  void *v50; // [rsp+98h] [rbp-3E0h]
  __int64 v51; // [rsp+A0h] [rbp-3D8h]
  __int128 v52; // [rsp+A8h] [rbp-3D0h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-3C0h]
  boost::detail::function::vtable_base *v54; // [rsp+C0h] [rbp-3B8h]
  __int128 v55; // [rsp+C8h] [rbp-3B0h] BYREF
  void *obj_ptr; // [rsp+D8h] [rbp-3A0h]
  __int128 v57; // [rsp+E0h] [rbp-398h] BYREF
  void *v58; // [rsp+F0h] [rbp-388h]
  void *v59; // [rsp+100h] [rbp-378h]
  char v60; // [rsp+108h] [rbp-370h]
  void *v61; // [rsp+118h] [rbp-360h]
  __int64 v62; // [rsp+120h] [rbp-358h]
  _BYTE v63[24]; // [rsp+128h] [rbp-350h] BYREF
  __int64 v64; // [rsp+140h] [rbp-338h]
  _BYTE v65[24]; // [rsp+148h] [rbp-330h] BYREF
  __int128 v66; // [rsp+160h] [rbp-318h] BYREF
  void *v67; // [rsp+170h] [rbp-308h]
  unsigned __int64 v68; // [rsp+178h] [rbp-300h]
  __int128 v69; // [rsp+180h] [rbp-2F8h] BYREF
  __int64 v70; // [rsp+190h] [rbp-2E8h]
  __int128 v71; // [rsp+198h] [rbp-2E0h] BYREF
  void *ptr; // [rsp+1A8h] [rbp-2D0h]
  _BYTE v73[16]; // [rsp+1B0h] [rbp-2C8h] BYREF
  void *v74; // [rsp+1C0h] [rbp-2B8h]
  __int128 v75; // [rsp+1C8h] [rbp-2B0h] BYREF
  void *v76; // [rsp+1D8h] [rbp-2A0h]
  _BYTE v77[16]; // [rsp+1E0h] [rbp-298h] BYREF
  void *v78; // [rsp+1F0h] [rbp-288h]
  __int128 v79; // [rsp+1F8h] [rbp-280h] BYREF
  void *v80; // [rsp+208h] [rbp-270h]
  __int128 v81; // [rsp+210h] [rbp-268h] BYREF
  void *v82; // [rsp+220h] [rbp-258h]
  _BYTE v83[16]; // [rsp+228h] [rbp-250h] BYREF
  void *v84; // [rsp+238h] [rbp-240h]
  _BYTE v85[8]; // [rsp+240h] [rbp-238h] BYREF
  volatile signed __int32 *v86; // [rsp+248h] [rbp-230h]
  char v87; // [rsp+250h] [rbp-228h]
  void *v88; // [rsp+260h] [rbp-218h]
  char v89; // [rsp+268h] [rbp-210h]
  void *v90; // [rsp+278h] [rbp-200h]
  __int64 v91; // [rsp+280h] [rbp-1F8h]
  _BYTE v92[24]; // [rsp+288h] [rbp-1F0h] BYREF
  __int64 v93; // [rsp+2A0h] [rbp-1D8h]
  _BYTE v94[24]; // [rsp+2A8h] [rbp-1D0h] BYREF
  _BYTE v95[8]; // [rsp+2C0h] [rbp-1B8h] BYREF
  volatile signed __int32 *v96; // [rsp+2C8h] [rbp-1B0h]
  char v97; // [rsp+2D0h] [rbp-1A8h]
  void *v98; // [rsp+2E0h] [rbp-198h]
  char v99; // [rsp+2E8h] [rbp-190h]
  void *v100; // [rsp+2F8h] [rbp-180h]
  __int64 v101; // [rsp+300h] [rbp-178h]
  _BYTE v102[24]; // [rsp+308h] [rbp-170h] BYREF
  __int64 v103; // [rsp+320h] [rbp-158h]
  _BYTE v104[24]; // [rsp+328h] [rbp-150h] BYREF
  _BYTE v105[8]; // [rsp+340h] [rbp-138h] BYREF
  volatile signed __int32 *v106; // [rsp+348h] [rbp-130h]
  char v107; // [rsp+350h] [rbp-128h]
  void *v108; // [rsp+360h] [rbp-118h]
  char v109; // [rsp+368h] [rbp-110h]
  void *v110; // [rsp+378h] [rbp-100h]
  __int64 v111; // [rsp+380h] [rbp-F8h]
  _BYTE v112[24]; // [rsp+388h] [rbp-F0h] BYREF
  __int64 v113; // [rsp+3A0h] [rbp-D8h]
  _BYTE v114[24]; // [rsp+3A8h] [rbp-D0h] BYREF
  RBX::Reflection::Variant result; // [rsp+3C0h] [rbp-B8h] BYREF
  unsigned __int64 v116; // [rsp+440h] [rbp-38h]

  v116 = __readfsqword(0x28u);
  if ( !RBX::DataStore::checkAccess((RBX::DataStore *)this, a2, a5) )
    return __readfsqword(0x28u);
  if ( !((unsigned __int8 (__fastcall *)(RBX::DataStoreService **, const RBX::Reflection::Variant *))(*this)->throttledSets.__end_.__next_)(
          this,
          a3) )
  {
    std::string::basic_string(v83, a3->_type->tag);
    RBX::DataStore::fetchErrorString(&v81, 6, v83);
    boost::function1<void,std::string>::operator()(a5, &v81);
    if ( (v81 & 1) != 0 )
      operator delete(v82);
    if ( (v83[0] & 1) != 0 )
    {
      v9 = v84;
LABEL_180:
      operator delete(v9);
      return __readfsqword(0x28u);
    }
    return __readfsqword(0x28u);
  }
  memset(&continuationFunction, 0, 24);
  if ( !RBX::WebParser::writeJSON(a3, (std::string *)&continuationFunction, FailOnNonJSON) )
  {
    if ( stru_2A319B8.value )
    {
      std::string::basic_string(v77, &continuationFunction);
      RBX::DataStore::fetchErrorString(&v79, 7, v77);
      boost::function1<void,std::string>::operator()(a5, &v79);
      if ( (v79 & 1) != 0 )
        operator delete(v80);
      if ( (v77[0] & 1) == 0 )
        goto LABEL_178;
      v8 = v78;
    }
    else
    {
      std::string::basic_string(v73, a3->_type->tag);
      RBX::DataStore::fetchErrorString(&v75, 7, v73);
      boost::function1<void,std::string>::operator()(a5, &v75);
      if ( (v75 & 1) != 0 )
        operator delete(v76);
      if ( (v73[0] & 1) == 0 )
        goto LABEL_178;
      v8 = v74;
    }
LABEL_40:
    operator delete(v8);
    if ( ((__int64)continuationFunction.vtable & 1) == 0 )
      return __readfsqword(0x28u);
    goto LABEL_179;
  }
  if ( ((__int64)continuationFunction.vtable & 1) != 0 )
  {
    if ( dword_285DE60 <= SLODWORD(continuationFunction.functor.obj_ptr) )
      goto LABEL_6;
  }
  else if ( dword_285DE60 <= (int)((unsigned __int64)LOBYTE(continuationFunction.vtable) >> 1) )
  {
LABEL_6:
    v66 = 0;
    v67 = 0;
    RBX::DataStore::fetchErrorString(&v71, 8, &v66);
    boost::function1<void,std::string>::operator()(a5, &v71);
    if ( (v71 & 1) != 0 )
      operator delete(ptr);
    if ( (v66 & 1) != 0 )
    {
      v8 = v67;
      goto LABEL_40;
    }
    goto LABEL_178;
  }
  v10 = dword_285DF08;
  if ( dword_285DF08 == -1 )
  {
    v10 = RBX::globalRand() % 0x2710;
    dword_285DF08 = v10;
  }
  if ( v10 < dword_2A31A14 )
  {
    result._type = RBX::Reflection::Type::getSingleton<void>();
    result.value.holder = 0;
    v57 = 0;
    v58 = 0;
    RBX::DataStore::deserializeVariant((const std::string *)&continuationFunction, &result, (const std::string *)&v57);
    if ( (v57 & 1) != 0 )
      operator delete(v58);
    if ( !RBX::DataStore::compare(a3, &result) )
    {
      v57 = 0;
      v58 = 0;
      v58 = operator new(0x20u);
      v57 = xmmword_3E5420;
      strcpy((char *)v58, "DataStoreJSONRoundTripError");
      RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v57, 1, 0);
      if ( (v57 & 1) != 0 )
        operator delete(v58);
    }
    if ( result.value.holder )
      result.value.holder->destruct(result.value.data);
  }
  v11 = *(this + 11);
  if ( v11 )
  {
    descriptor = v11->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::DataStoreService::resetWaitOnYieldingRequestsTime(v11);
  }
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
  std::string::basic_string(v47, a2);
  std::string::basic_string(v49, &continuationFunction);
  v51 = 0;
  v14 = *a4;
  if ( *a4 )
  {
    v51 = *a4;
    if ( (v14 & 1) != 0 )
    {
      v53 = a4[3];
      v52 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v52, 0);
    }
  }
  v54 = 0;
  vtable = a5->vtable;
  if ( a5->vtable )
  {
    v54 = a5->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
    {
      obj_ptr = a5->functor.bound_memfunc_ptr.obj_ptr;
      v55 = *(_OWORD *)&a5->functor.obj_ptr;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)vtable
                                                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &a5->functor,
        &v55,
        0);
    }
  }
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    v85,
    v45);
  v68 = 0;
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    v95,
    v85);
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    v105,
    v95);
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    &v57,
    v105);
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    &result,
    &v57);
  v16 = operator new(0x80u);
  RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
    v16,
    &result);
  *(_QWORD *)&v69 = v16;
  if ( *(_QWORD *)&result.value.data[80] )
  {
    if ( (result.value.data[80] & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(char *, char *, __int64))(*(_QWORD *)&result.value.data[80] & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&result.value.data[88], &result.value.data[88], 2);
    }
    *(_QWORD *)&result.value.data[80] = 0;
  }
  if ( *(_QWORD *)&result.value.data[48] )
  {
    if ( (result.value.data[48] & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(char *, char *, __int64))(*(_QWORD *)&result.value.data[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&result.value.data[56], &result.value.data[56], 2);
    }
    *(_QWORD *)&result.value.data[48] = 0;
  }
  if ( (result.value.data[24] & 1) != 0 )
    operator delete(*(void **)&result.value.data[40]);
  if ( (result.value.data[0] & 1) != 0 )
    operator delete(*(void **)&result.value.data[16]);
  holder = (volatile signed __int32 *)result.value.holder;
  if ( result.value.holder )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&result.value.holder->moveConstruct, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
      if ( !_InterlockedSub(holder + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
    }
  }
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v65, v65, 2);
    }
    v64 = 0;
  }
  if ( v62 )
  {
    if ( (v62 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(v63, v63, 2);
    }
    v62 = 0;
  }
  if ( (v60 & 1) != 0 )
    operator delete(v61);
  if ( ((unsigned __int8)v58 & 1) != 0 )
    operator delete(v59);
  v22 = (volatile signed __int32 *)*((_QWORD *)&v57 + 1);
  if ( *((_QWORD *)&v57 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( v113 )
  {
    if ( (v113 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(v114, v114, 2);
    }
    v113 = 0;
  }
  if ( v111 )
  {
    if ( (v111 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v111 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v112, v112, 2);
    }
    v111 = 0;
  }
  if ( (v109 & 1) != 0 )
    operator delete(v110);
  if ( (v107 & 1) != 0 )
    operator delete(v108);
  v25 = v106;
  if ( v106 )
  {
    if ( !_InterlockedSub(v106 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v68 = (unsigned __int64)off_28CAA08;
  if ( v103 )
  {
    if ( (v103 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v103 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(v104, v104, 2);
    }
    v103 = 0;
  }
  if ( v101 )
  {
    if ( (v101 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(v102, v102, 2);
    }
    v101 = 0;
  }
  if ( (v99 & 1) != 0 )
    operator delete(v100);
  if ( (v97 & 1) != 0 )
    operator delete(v98);
  v28 = v96;
  if ( v96 )
  {
    if ( !_InterlockedSub(v96 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v94, v94, 2);
    }
    v93 = 0;
  }
  if ( v91 )
  {
    if ( (v91 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(v92, v92, 2);
    }
    v91 = 0;
  }
  if ( (v89 & 1) != 0 )
    operator delete(v90);
  if ( (v87 & 1) != 0 )
    operator delete(v88);
  v31 = v86;
  if ( v86 )
  {
    if ( !_InterlockedSub(v86 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( v54 )
  {
    if ( ((unsigned __int8)v54 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v52, &v52, 2);
    }
    v51 = 0;
  }
  if ( (v49[0] & 1) != 0 )
    operator delete(v50);
  if ( (v47[0] & 1) != 0 )
    operator delete(v48);
  v34 = v46;
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v42 = 0;
  if ( v68 )
  {
    v42 = v68;
    if ( (v68 & 1) != 0 )
    {
      v44 = v70;
      v43 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v43, 0);
    }
  }
  errorFunction.vtable = 0;
  v35 = a5->vtable;
  if ( a5->vtable )
  {
    errorFunction.vtable = a5->vtable;
    if ( ((unsigned __int8)v35 & 1) != 0 )
      errorFunction.functor = a5->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFFELL))(
        &a5->functor,
        &errorFunction.functor,
        0);
  }
  RBX::DataStore::checkStudioApiAccessAsync((RBX::DataStore *)this, continuationFunction, errorFunction);
  if ( errorFunction.vtable )
  {
    if ( ((__int64)errorFunction.vtable & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&errorFunction.functor, &errorFunction.functor, 2);
    }
    errorFunction.vtable = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v43, &v43, 2);
    }
    v42 = 0;
  }
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v69, &v69, 2);
    }
    v68 = 0;
  }
LABEL_178:
  if ( ((__int64)continuationFunction.vtable & 1) != 0 )
  {
LABEL_179:
    v9 = (void *)*((_QWORD *)&continuationFunction.functor.data + 1);
    goto LABEL_180;
  }
  return __readfsqword(0x28u);
}


// Address: 0x15e1e30 | Name: _ZN3RBX9DataStore11updateAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvNSA_10shared_ptrIKNS_10Reflection5TupleEEEEEENSB_IFvS7_EEE
void __fastcall RBX::DataStore::updateAsync(
        RBX::DataStoreService **this,
        std::string *k,
        RBX::Lua::WeakFunctionRef *args,
        __int64 *a4,
        boost::function<void (std::string)>_0 *a5)
{
  RBX::DataStore *v8; // r14
  RBX::DataStoreService *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v12; // ecx
  bool v13; // bp
  unsigned __int64 v14; // rcx
  char *obj_ptr; // rbp
  char *v16; // rax
  unsigned __int64 v17; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  void *v24; // rbx
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v34)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v38)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  void (__fastcall *v41)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v42)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v43; // rbx
  volatile signed __int32 *v44; // rbx
  __int64 v45; // rax
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v47)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rbx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rbp
  __int64 v54; // rax
  __int64 v55; // rax
  void *v56; // rbx
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v59; // rbx
  boost::detail::sp_counted_base *v60; // rbx
  void (__fastcall *v61)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v62)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v63; // rbx
  volatile signed __int32 *v64; // rbx
  void (__fastcall *v65)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v66)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v67; // rbx
  volatile signed __int32 *v68; // rbx
  void (__fastcall *v69)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v70)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v71; // rbx
  volatile signed __int32 *v72; // rbx
  void (__fastcall *v73)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v74)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v75; // rbx
  volatile signed __int32 *v76; // rbx
  void (__fastcall *v77)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v78)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v79; // rbx
  volatile signed __int32 *v80; // rbx
  __int64 v81; // rax
  void (__fastcall *v82)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v83)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v84)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v85; // rbx
  boost::function<void ()>_0 v86; // [rsp+0h] [rbp-508h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-4E8h] BYREF
  size_t size; // [rsp+40h] [rbp-4C8h] BYREF
  volatile signed __int32 *v89; // [rsp+48h] [rbp-4C0h]
  char v90; // [rsp+50h] [rbp-4B8h]
  void *ptr; // [rsp+60h] [rbp-4A8h]
  volatile signed __int32 *v92; // [rsp+70h] [rbp-498h]
  __int64 v93; // [rsp+78h] [rbp-490h]
  _BYTE v94[24]; // [rsp+80h] [rbp-488h] BYREF
  __int64 v95; // [rsp+98h] [rbp-470h]
  _BYTE v96[24]; // [rsp+A0h] [rbp-468h] BYREF
  __int64 v97; // [rsp+B8h] [rbp-450h]
  __int128 v98; // [rsp+C0h] [rbp-448h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-438h]
  unsigned __int64 v100; // [rsp+D8h] [rbp-430h]
  __int128 v101; // [rsp+E0h] [rbp-428h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-418h]
  __int64 v103; // [rsp+F8h] [rbp-410h]
  __int128 v104; // [rsp+100h] [rbp-408h] BYREF
  __int64 v105; // [rsp+110h] [rbp-3F8h]
  char v106[8]; // [rsp+118h] [rbp-3F0h] BYREF
  volatile signed __int32 *v107; // [rsp+120h] [rbp-3E8h]
  char v108; // [rsp+128h] [rbp-3E0h]
  void *v109; // [rsp+138h] [rbp-3D0h]
  volatile signed __int32 *v110; // [rsp+148h] [rbp-3C0h]
  __int64 v111; // [rsp+150h] [rbp-3B8h]
  _BYTE v112[24]; // [rsp+158h] [rbp-3B0h] BYREF
  __int64 v113; // [rsp+170h] [rbp-398h]
  _BYTE v114[24]; // [rsp+178h] [rbp-390h] BYREF
  char v115[8]; // [rsp+190h] [rbp-378h] BYREF
  volatile signed __int32 *v116; // [rsp+198h] [rbp-370h]
  char v117; // [rsp+1A0h] [rbp-368h]
  void *v118; // [rsp+1B0h] [rbp-358h]
  volatile signed __int32 *v119; // [rsp+1C0h] [rbp-348h]
  __int64 v120; // [rsp+1C8h] [rbp-340h]
  _BYTE v121[24]; // [rsp+1D0h] [rbp-338h] BYREF
  __int64 v122; // [rsp+1E8h] [rbp-320h]
  _BYTE v123[24]; // [rsp+1F0h] [rbp-318h] BYREF
  char v124[8]; // [rsp+208h] [rbp-300h] BYREF
  volatile signed __int32 *v125; // [rsp+210h] [rbp-2F8h]
  char v126; // [rsp+218h] [rbp-2F0h]
  void *v127; // [rsp+228h] [rbp-2E0h]
  volatile signed __int32 *v128; // [rsp+238h] [rbp-2D0h]
  __int64 v129; // [rsp+240h] [rbp-2C8h]
  _BYTE v130[24]; // [rsp+248h] [rbp-2C0h] BYREF
  __int64 v131; // [rsp+260h] [rbp-2A8h]
  _BYTE v132[24]; // [rsp+268h] [rbp-2A0h] BYREF
  char v133[8]; // [rsp+280h] [rbp-288h] BYREF
  volatile signed __int32 *v134; // [rsp+288h] [rbp-280h]
  char v135[16]; // [rsp+290h] [rbp-278h] BYREF
  void *v136; // [rsp+2A0h] [rbp-268h]
  __int128 v137; // [rsp+2A8h] [rbp-260h]
  __int64 v138; // [rsp+2B8h] [rbp-250h]
  __int128 v139; // [rsp+2C0h] [rbp-248h] BYREF
  __int64 v140; // [rsp+2D0h] [rbp-238h]
  __int64 v141; // [rsp+2D8h] [rbp-230h]
  __int128 v142; // [rsp+2E0h] [rbp-228h] BYREF
  __int64 v143; // [rsp+2F0h] [rbp-218h]
  char v144[8]; // [rsp+2F8h] [rbp-210h] BYREF
  volatile signed __int32 *v145; // [rsp+300h] [rbp-208h]
  char v146[16]; // [rsp+308h] [rbp-200h] BYREF
  void *v147; // [rsp+318h] [rbp-1F0h]
  __int128 v148; // [rsp+320h] [rbp-1E8h]
  __int64 v149; // [rsp+330h] [rbp-1D8h]
  __int128 v150; // [rsp+338h] [rbp-1D0h] BYREF
  __int64 v151; // [rsp+348h] [rbp-1C0h]
  __int64 v152; // [rsp+350h] [rbp-1B8h]
  __int128 v153; // [rsp+358h] [rbp-1B0h] BYREF
  __int64 v154; // [rsp+368h] [rbp-1A0h]
  __int128 v155; // [rsp+370h] [rbp-198h] BYREF
  void *v156; // [rsp+380h] [rbp-188h]
  unsigned __int64 v157; // [rsp+390h] [rbp-178h] BYREF
  _QWORD v158[3]; // [rsp+398h] [rbp-170h] BYREF
  unsigned __int64 v159; // [rsp+3B0h] [rbp-158h] BYREF
  __int128 v160; // [rsp+3B8h] [rbp-150h] BYREF
  __int64 v161; // [rsp+3C8h] [rbp-140h]
  void *v162; // [rsp+3D0h] [rbp-138h]
  volatile signed __int32 *v163; // [rsp+3E0h] [rbp-128h]
  __int64 v164; // [rsp+3E8h] [rbp-120h]
  _BYTE v165[24]; // [rsp+3F0h] [rbp-118h] BYREF
  __int64 v166; // [rsp+408h] [rbp-100h]
  _BYTE v167[24]; // [rsp+410h] [rbp-F8h] BYREF
  __int128 v168; // [rsp+428h] [rbp-E0h] BYREF
  void *v169; // [rsp+438h] [rbp-D0h]
  boost::shared_ptr<RBX::DataStore::CachedRecord> result; // [rsp+440h] [rbp-C8h] BYREF
  char v171; // [rsp+450h] [rbp-B8h]
  void *v172; // [rsp+460h] [rbp-A8h]
  volatile signed __int32 *v173; // [rsp+470h] [rbp-98h]
  __int64 v174; // [rsp+478h] [rbp-90h]
  _BYTE v175[24]; // [rsp+480h] [rbp-88h] BYREF
  __int64 v176; // [rsp+498h] [rbp-70h]
  _BYTE v177[32]; // [rsp+4A0h] [rbp-68h] BYREF
  int v178; // [rsp+4C0h] [rbp-48h]

  v8 = (RBX::DataStore *)this;
  if ( !RBX::DataStore::checkAccess((RBX::DataStore *)this, k, a5) )
    return;
  v86.functor.obj_ptr = a5;
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Updating key %s", k);
  v9 = *(this + 11);
  if ( v9 )
  {
    descriptor = v9->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v12 = *((unsigned __int16 *)descriptor + 363);
    v8 = (RBX::DataStore *)this;
    if ( v12 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::DataStoreService::resetWaitOnYieldingRequestsTime(v9);
  }
  boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>((_QWORD *)&v86.functor.data + 1, args);
  if ( stru_2A31A38.value )
  {
    result = 0;
    size = 0;
    v13 = RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
            (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)v8 + 184),
            k,
            &result,
            &size,
            1)
       && RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)result.px + 17) < (double)dword_285DE70;
    pi = result.pn.pi_;
    if ( result.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v19 = !v13;
    obj_ptr = (char *)v86.functor.obj_ptr;
    if ( v19 )
      goto LABEL_18;
LABEL_181:
    RBX::shared_from<RBX::DataStore>(v8);
    std::string::basic_string(v135, k);
    v137 = *(_OWORD *)(&v86.functor.data + 8);
    if ( v86.functor.bound_memfunc_ptr.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)v86.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
    v138 = 0;
    v54 = *a4;
    if ( *a4 )
    {
      v138 = *a4;
      if ( (v54 & 1) != 0 )
      {
        v140 = a4[3];
        v139 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v139, 0);
      }
    }
    v141 = 0;
    v55 = *(_QWORD *)obj_ptr;
    if ( *(_QWORD *)obj_ptr )
    {
      v141 = *(_QWORD *)obj_ptr;
      if ( (v55 & 1) != 0 )
      {
        v143 = *((_QWORD *)obj_ptr + 3);
        v142 = *(_OWORD *)(obj_ptr + 8);
      }
      else
      {
        (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(obj_ptr + 8, &v142, 0);
      }
    }
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      v106,
      v133);
    v159 = 0;
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      v115,
      v106);
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      v124,
      v115);
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      &size,
      v124);
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      &result,
      &size);
    v56 = operator new(0x78u);
    RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
      v56,
      &result);
    *(_QWORD *)&v160 = v56;
    if ( v176 )
    {
      if ( (v176 & 1) == 0 )
      {
        v57 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v176 & 0xFFFFFFFFFFFFFFFELL);
        if ( v57 )
          v57(v177, v177, 2);
      }
      v176 = 0;
    }
    if ( v174 )
    {
      if ( (v174 & 1) == 0 )
      {
        v58 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v174 & 0xFFFFFFFFFFFFFFFELL);
        if ( v58 )
          v58(v175, v175, 2);
      }
      v174 = 0;
    }
    v59 = v173;
    if ( v173 )
    {
      if ( !_InterlockedSub(v173 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
        if ( !_InterlockedSub(v59 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
      }
    }
    if ( (v171 & 1) != 0 )
      operator delete(v172);
    v60 = result.pn.pi_;
    if ( result.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
        if ( !_InterlockedSub(&v60->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
      }
    }
    if ( v95 )
    {
      if ( (v95 & 1) == 0 )
      {
        v61 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
        if ( v61 )
          v61(v96, v96, 2);
      }
      v95 = 0;
    }
    if ( v93 )
    {
      if ( (v93 & 1) == 0 )
      {
        v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
        if ( v62 )
          v62(v94, v94, 2);
      }
      v93 = 0;
    }
    v63 = v92;
    if ( v92 )
    {
      if ( !_InterlockedSub(v92 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
        if ( !_InterlockedSub(v63 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
      }
    }
    if ( (v90 & 1) != 0 )
      operator delete(ptr);
    v64 = v89;
    if ( v89 )
    {
      if ( !_InterlockedSub(v89 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
        if ( !_InterlockedSub(v64 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
      }
    }
    if ( v131 )
    {
      if ( (v131 & 1) == 0 )
      {
        v65 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
        if ( v65 )
          v65(v132, v132, 2);
      }
      v131 = 0;
    }
    if ( v129 )
    {
      if ( (v129 & 1) == 0 )
      {
        v66 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v129 & 0xFFFFFFFFFFFFFFFELL);
        if ( v66 )
          v66(v130, v130, 2);
      }
      v129 = 0;
    }
    v67 = v128;
    if ( v128 )
    {
      if ( !_InterlockedSub(v128 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
        if ( !_InterlockedSub(v67 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
      }
    }
    if ( (v126 & 1) != 0 )
      operator delete(v127);
    v68 = v125;
    if ( v125 )
    {
      if ( !_InterlockedSub(v125 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
    v159 = (unsigned __int64)off_28CAB08;
    if ( v122 )
    {
      if ( (v122 & 1) == 0 )
      {
        v69 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
        if ( v69 )
          v69(v123, v123, 2);
      }
      v122 = 0;
    }
    if ( v120 )
    {
      if ( (v120 & 1) == 0 )
      {
        v70 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
        if ( v70 )
          v70(v121, v121, 2);
      }
      v120 = 0;
    }
    v71 = v119;
    if ( v119 )
    {
      if ( !_InterlockedSub(v119 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
        if ( !_InterlockedSub(v71 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
      }
    }
    if ( (v117 & 1) != 0 )
      operator delete(v118);
    v72 = v116;
    if ( v116 )
    {
      if ( !_InterlockedSub(v116 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
        if ( !_InterlockedSub(v72 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
      }
    }
    if ( v113 )
    {
      if ( (v113 & 1) == 0 )
      {
        v73 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
        if ( v73 )
          v73(v114, v114, 2);
      }
      v113 = 0;
    }
    if ( v111 )
    {
      if ( (v111 & 1) == 0 )
      {
        v74 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v111 & 0xFFFFFFFFFFFFFFFELL);
        if ( v74 )
          v74(v112, v112, 2);
      }
      v111 = 0;
    }
    v75 = v110;
    if ( v110 )
    {
      if ( !_InterlockedSub(v110 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
        if ( !_InterlockedSub(v75 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
      }
    }
    if ( (v108 & 1) != 0 )
      operator delete(v109);
    v76 = v107;
    if ( v107 )
    {
      if ( !_InterlockedSub(v107 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL))(v76);
        if ( !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
      }
    }
    if ( v141 )
    {
      if ( (v141 & 1) == 0 )
      {
        v77 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v141 & 0xFFFFFFFFFFFFFFFELL);
        if ( v77 )
          v77(&v142, &v142, 2);
      }
      v141 = 0;
    }
    if ( v138 )
    {
      if ( (v138 & 1) == 0 )
      {
        v78 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v138 & 0xFFFFFFFFFFFFFFFELL);
        if ( v78 )
          v78(&v139, &v139, 2);
      }
      v138 = 0;
    }
    v79 = (volatile signed __int32 *)*((_QWORD *)&v137 + 1);
    if ( *((_QWORD *)&v137 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v137 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
        if ( !_InterlockedSub(v79 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
      }
    }
    if ( (v135[0] & 1) != 0 )
      operator delete(v136);
    v80 = v134;
    if ( v134 )
    {
      if ( !_InterlockedSub(v134 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL))(v80);
        if ( !_InterlockedSub(v80 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
      }
    }
    v100 = 0;
    if ( v159 )
    {
      v100 = v159;
      if ( (v159 & 1) != 0 )
      {
        v102 = v161;
        v101 = v160;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v159 & 0xFFFFFFFFFFFFFFFELL))(&v160, &v101, 0);
      }
    }
    v97 = 0;
    v81 = *(_QWORD *)obj_ptr;
    if ( *(_QWORD *)obj_ptr )
    {
      v97 = *(_QWORD *)obj_ptr;
      if ( (v81 & 1) != 0 )
      {
        v99 = *((_QWORD *)obj_ptr + 3);
        v98 = *(_OWORD *)(obj_ptr + 8);
      }
      else
      {
        (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(obj_ptr + 8, &v98, 0);
      }
    }
    RBX::DataStore::checkStudioApiAccessAsync(v8, v86, errorFunction);
    if ( v97 )
    {
      if ( (v97 & 1) == 0 )
      {
        v82 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
        if ( v82 )
          v82(&v98, &v98, 2);
      }
      v97 = 0;
    }
    if ( v100 )
    {
      if ( (v100 & 1) == 0 )
      {
        v83 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v100 & 0xFFFFFFFFFFFFFFFELL);
        if ( v83 )
          v83(&v101, &v101, 2);
      }
      v100 = 0;
    }
    if ( v159 )
    {
      if ( (v159 & 1) == 0 )
      {
        v84 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v159 & 0xFFFFFFFFFFFFFFFELL);
        if ( v84 )
          v84(&v160, &v160, 2);
      }
      v159 = 0;
    }
    goto LABEL_334;
  }
  v14 = *(unsigned __int8 *)k;
  obj_ptr = (char *)v86.functor.obj_ptr;
  if ( (v14 & 1) != 0 )
  {
    v16 = (char *)*((_QWORD *)k + 2);
    v17 = *((_QWORD *)k + 1);
  }
  else
  {
    v16 = (char *)k + 1;
    v17 = v14 >> 1;
  }
  if ( !v17 )
  {
    v22 = 0;
    goto LABEL_180;
  }
  v21 = v17 & 1;
  if ( v17 == 1 )
  {
    v22 = 0;
    if ( !v21 )
      goto LABEL_180;
LABEL_179:
    obj_ptr = (char *)v86.functor.obj_ptr;
    v22 ^= (v22 << 6) + 2654435769u + (v22 >> 2) + *v16;
    goto LABEL_180;
  }
  v52 = v21 - v17;
  v22 = 0;
  do
  {
    v53 = v22 ^ (*v16 + (v22 >> 2) + (v22 << 6) + 2654435769u);
    v22 = v53 ^ (v16[1] + (v53 >> 2) + (v53 << 6) + 2654435769u);
    v16 += 2;
    v52 += 2LL;
  }
  while ( v52 );
  obj_ptr = (char *)v86.functor.obj_ptr;
  if ( v21 )
    goto LABEL_179;
LABEL_180:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v8 + 216),
         2147483649u
       * ((21
         * ((265 * ((~v22 + (v22 << 21)) ^ ((~v22 + (v22 << 21)) >> 24)))
          ^ ((265 * ((~v22 + (v22 << 21)) ^ ((~v22 + (v22 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v22 + (v22 << 21)) ^ ((~v22 + (v22 << 21)) >> 24)))
           ^ ((265 * ((~v22 + (v22 << 21)) ^ ((~v22 + (v22 << 21)) >> 24))) >> 14))) >> 28)),
         k,
         (const std::equal_to<std::string > *)v8 + *((unsigned __int8 *)v8 + 216) + 217).node_ )
    goto LABEL_181;
LABEL_18:
  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)&result);
  HIDWORD(errorFunction.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&errorFunction.functor.data + 1) = 0;
  LOBYTE(errorFunction.vtable) = 22;
  strcpy((char *)&errorFunction.vtable + 1, "UpdateAsync");
  RBX::shared_from<RBX::DataStore>(v8);
  std::string::basic_string(v146, k);
  v148 = *(_OWORD *)(&v86.functor.data + 8);
  if ( v86.functor.bound_memfunc_ptr.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)v86.functor.bound_memfunc_ptr.obj_ptr + 2, 1u);
  v149 = 0;
  v20 = *a4;
  if ( *a4 )
  {
    v149 = *a4;
    if ( (v20 & 1) != 0 )
    {
      v151 = a4[3];
      v150 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v150, 0);
    }
  }
  v152 = 0;
  v23 = *(_QWORD *)obj_ptr;
  if ( *(_QWORD *)obj_ptr )
  {
    v152 = *(_QWORD *)obj_ptr;
    if ( (v23 & 1) != 0 )
    {
      v154 = *((_QWORD *)obj_ptr + 3);
      v153 = *(_OWORD *)(obj_ptr + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(obj_ptr + 8, &v153, 0);
    }
  }
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    &v159,
    v144);
  v157 = 0;
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    v106,
    &v159);
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    v115,
    v106);
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    v124,
    v115);
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    &size,
    v124);
  v24 = operator new(0x78u);
  RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
    v24,
    &size);
  v158[0] = v24;
  if ( v95 )
  {
    if ( (v95 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(v96, v96, 2);
    }
    v95 = 0;
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(v94, v94, 2);
    }
    v93 = 0;
  }
  v27 = v92;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  if ( (v90 & 1) != 0 )
    operator delete(ptr);
  v28 = v89;
  if ( v89 )
  {
    if ( !_InterlockedSub(v89 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( v131 )
  {
    if ( (v131 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v132, v132, 2);
    }
    v131 = 0;
  }
  if ( v129 )
  {
    if ( (v129 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v129 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(v130, v130, 2);
    }
    v129 = 0;
  }
  v31 = v128;
  if ( v128 )
  {
    if ( !_InterlockedSub(v128 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( (v126 & 1) != 0 )
    operator delete(v127);
  v32 = v125;
  if ( v125 )
  {
    if ( !_InterlockedSub(v125 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( v122 )
  {
    if ( (v122 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(v123, v123, 2);
    }
    v122 = 0;
  }
  if ( v120 )
  {
    if ( (v120 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(v121, v121, 2);
    }
    v120 = 0;
  }
  v35 = v119;
  if ( v119 )
  {
    if ( !_InterlockedSub(v119 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  if ( (v117 & 1) != 0 )
    operator delete(v118);
  v36 = v116;
  if ( v116 )
  {
    if ( !_InterlockedSub(v116 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v157 = (unsigned __int64)off_28CAAE8;
  if ( v113 )
  {
    if ( (v113 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(v114, v114, 2);
    }
    v113 = 0;
  }
  if ( v111 )
  {
    if ( (v111 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v111 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(v112, v112, 2);
    }
    v111 = 0;
  }
  v39 = v110;
  if ( v110 )
  {
    if ( !_InterlockedSub(v110 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  if ( (v108 & 1) != 0 )
    operator delete(v109);
  v40 = v107;
  if ( v107 )
  {
    if ( !_InterlockedSub(v107 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  if ( v166 )
  {
    if ( (v166 & 1) == 0 )
    {
      v41 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v166 & 0xFFFFFFFFFFFFFFFELL);
      if ( v41 )
        v41(v167, v167, 2);
    }
    v166 = 0;
  }
  if ( v164 )
  {
    if ( (v164 & 1) == 0 )
    {
      v42 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v164 & 0xFFFFFFFFFFFFFFFELL);
      if ( v42 )
        v42(v165, v165, 2);
    }
    v164 = 0;
  }
  v43 = v163;
  if ( v163 )
  {
    if ( !_InterlockedSub(v163 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  if ( (BYTE8(v160) & 1) != 0 )
    operator delete(v162);
  v44 = (volatile signed __int32 *)v160;
  if ( (_QWORD)v160 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v160 + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
      if ( !_InterlockedSub(v44 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
  v103 = 0;
  v45 = *(_QWORD *)obj_ptr;
  if ( *(_QWORD *)obj_ptr )
  {
    v103 = *(_QWORD *)obj_ptr;
    if ( (v45 & 1) != 0 )
    {
      v105 = *((_QWORD *)obj_ptr + 3);
      v104 = *(_OWORD *)(obj_ptr + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v45 & 0xFFFFFFFFFFFFFFFELL))(obj_ptr + 8, &v104, 0);
    }
  }
  RBX::DataStore::createFetchNewKeyRequest(
    v8,
    k,
    (const std::string *)&errorFunction,
    v86,
    errorFunction,
    (RBX::DataStoreService::HttpRequest *)&v157);
  if ( v103 )
  {
    if ( (v103 & 1) == 0 )
    {
      v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v103 & 0xFFFFFFFFFFFFFFFELL);
      if ( v46 )
        v46(&v104, &v104, 2);
    }
    v103 = 0;
  }
  if ( v157 )
  {
    if ( (v157 & 1) == 0 )
    {
      v47 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v157 & 0xFFFFFFFFFFFFFFFELL);
      if ( v47 )
        v47(v158, v158, 2);
    }
    v157 = 0;
  }
  if ( v152 )
  {
    if ( (v152 & 1) == 0 )
    {
      v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v152 & 0xFFFFFFFFFFFFFFFELL);
      if ( v48 )
        v48(&v153, &v153, 2);
    }
    v152 = 0;
  }
  if ( v149 )
  {
    if ( (v149 & 1) == 0 )
    {
      v49 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
      if ( v49 )
        v49(&v150, &v150, 2);
    }
    v149 = 0;
  }
  v50 = (volatile signed __int32 *)*((_QWORD *)&v148 + 1);
  if ( *((_QWORD *)&v148 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v148 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  if ( (v146[0] & 1) != 0 )
    operator delete(v147);
  v51 = v145;
  if ( v145 )
  {
    if ( !_InterlockedSub(v145 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  v178 = 5;
  if ( RBX::DataStoreService::queueOrExecuteGet(v8, (RBX::DataStoreService::HttpRequest *)&result) == RBX::DataStoreResult::DataStoreResult_QueueExceeded )
  {
    v155 = 0;
    v156 = 0;
    RBX::DataStore::fetchErrorString(&v168, 11, &v155);
    boost::function1<void,std::string>::operator()(obj_ptr, &v168);
    if ( (v168 & 1) != 0 )
      operator delete(v169);
    if ( (v155 & 1) != 0 )
      operator delete(v156);
  }
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&result);
LABEL_334:
  v85 = (volatile signed __int32 *)v86.functor.bound_memfunc_ptr.obj_ptr;
  if ( v86.functor.bound_memfunc_ptr.obj_ptr
    && !_InterlockedSub((volatile signed __int32 *)v86.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
    if ( !_InterlockedSub(v85 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
  }
}


// Address: 0x15e44a0 | Name: _ZN3RBX9DataStore14incrementAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
void __fastcall RBX::DataStore::incrementAsync(
        RBX::DataStoreService **this,
        std::string *k,
        int a3,
        __int64 *a4,
        boost::function<void (std::string)>_0 *a5)
{
  boost::function<void (std::string)>_0 *v5; // r14
  RBX::DataStoreService *v9; // r13
  boost::function<void (std::string)>_0 *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v13; // ecx
  unsigned __int64 v14; // rcx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *v17; // rdi
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rax
  __int64 v23; // rax
  boost::detail::function::vtable_base *vtable; // rax
  RBX::DataStore *v25; // r15
  void *v26; // rbp
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v29; // rbx
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v31)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v34)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  void (__fastcall *v36)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v38; // rbx
  void (__fastcall *v39)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v40)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v41; // rbx
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v43)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v44; // rbx
  boost::detail::function::vtable_base *v45; // rax
  void (__fastcall *v46)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v47)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  _BYTE v49[72]; // [rsp+0h] [rbp-378h] BYREF
  __int64 v50; // [rsp+48h] [rbp-330h]
  char v51[8]; // [rsp+50h] [rbp-328h] BYREF
  volatile signed __int32 *v52; // [rsp+58h] [rbp-320h]
  char v53[16]; // [rsp+60h] [rbp-318h] BYREF
  void *v54; // [rsp+70h] [rbp-308h]
  int v55; // [rsp+78h] [rbp-300h]
  __int64 v56; // [rsp+80h] [rbp-2F8h]
  __int128 v57; // [rsp+88h] [rbp-2F0h] BYREF
  __int64 v58; // [rsp+98h] [rbp-2E0h]
  boost::detail::function::vtable_base *v59; // [rsp+A0h] [rbp-2D8h]
  __int128 v60; // [rsp+A8h] [rbp-2D0h] BYREF
  void *obj_ptr; // [rsp+B8h] [rbp-2C0h]
  __int128 v62; // [rsp+C0h] [rbp-2B8h] BYREF
  void *v63; // [rsp+D0h] [rbp-2A8h]
  int v64; // [rsp+D8h] [rbp-2A0h]
  int v65; // [rsp+DCh] [rbp-29Ch]
  void *v66; // [rsp+E0h] [rbp-298h]
  __int64 v67; // [rsp+F0h] [rbp-288h]
  _BYTE v68[24]; // [rsp+F8h] [rbp-280h] BYREF
  __int64 v69; // [rsp+110h] [rbp-268h]
  _BYTE v70[24]; // [rsp+118h] [rbp-260h] BYREF
  unsigned __int64 v71; // [rsp+130h] [rbp-248h]
  __int128 v72; // [rsp+138h] [rbp-240h] BYREF
  __int64 v73; // [rsp+148h] [rbp-230h]
  __int128 ka; // [rsp+150h] [rbp-228h] BYREF
  void *ptr; // [rsp+160h] [rbp-218h]
  int v76; // [rsp+168h] [rbp-210h]
  int v77; // [rsp+16Ch] [rbp-20Ch]
  void *v78; // [rsp+170h] [rbp-208h]
  __int64 v79; // [rsp+180h] [rbp-1F8h]
  _BYTE v80[24]; // [rsp+188h] [rbp-1F0h] BYREF
  __int64 v81; // [rsp+1A0h] [rbp-1D8h]
  _BYTE v82[32]; // [rsp+1A8h] [rbp-1D0h] BYREF
  __int128 v83; // [rsp+1C8h] [rbp-1B0h] BYREF
  void *v84; // [rsp+1D8h] [rbp-1A0h]
  _BYTE v85[16]; // [rsp+1E0h] [rbp-198h] BYREF
  void *v86; // [rsp+1F0h] [rbp-188h]
  char v87[8]; // [rsp+1F8h] [rbp-180h] BYREF
  volatile signed __int32 *v88; // [rsp+200h] [rbp-178h]
  char v89; // [rsp+208h] [rbp-170h]
  void *v90; // [rsp+218h] [rbp-160h]
  __int64 v91; // [rsp+228h] [rbp-150h]
  _BYTE v92[24]; // [rsp+230h] [rbp-148h] BYREF
  __int64 v93; // [rsp+248h] [rbp-130h]
  _BYTE v94[24]; // [rsp+250h] [rbp-128h] BYREF
  char v95[8]; // [rsp+268h] [rbp-110h] BYREF
  volatile signed __int32 *v96; // [rsp+270h] [rbp-108h]
  char v97; // [rsp+278h] [rbp-100h]
  void *v98; // [rsp+288h] [rbp-F0h]
  __int64 v99; // [rsp+298h] [rbp-E0h]
  _BYTE v100[24]; // [rsp+2A0h] [rbp-D8h] BYREF
  __int64 v101; // [rsp+2B8h] [rbp-C0h]
  _BYTE v102[24]; // [rsp+2C0h] [rbp-B8h] BYREF
  char v103[8]; // [rsp+2D8h] [rbp-A0h] BYREF
  volatile signed __int32 *v104; // [rsp+2E0h] [rbp-98h]
  char v105; // [rsp+2E8h] [rbp-90h]
  void *v106; // [rsp+2F8h] [rbp-80h]
  __int64 v107; // [rsp+308h] [rbp-70h]
  _BYTE v108[24]; // [rsp+310h] [rbp-68h] BYREF
  __int64 v109; // [rsp+328h] [rbp-50h]
  _BYTE v110[72]; // [rsp+330h] [rbp-48h] BYREF

  v5 = a5;
  if ( !RBX::DataStore::checkAccess((RBX::DataStore *)this, k, a5) )
    return;
  v9 = *(this + 11);
  if ( !v9 )
    goto LABEL_26;
  *(_DWORD *)&v49[8] = a3;
  v10 = v5;
  descriptor = v9->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v13 = *((unsigned __int16 *)descriptor + 363);
  v5 = v10;
  a3 = *(_DWORD *)&v49[8];
  if ( v13 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_26;
  if ( !stru_2A31220.value || !v9->enabledAutomaticRetry )
  {
LABEL_25:
    RBX::DataStoreService::resetWaitOnYieldingRequestsTime(v9);
LABEL_26:
    RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
    std::string::basic_string(v53, k);
    v55 = a3;
    v56 = 0;
    v23 = *a4;
    if ( *a4 )
    {
      v56 = *a4;
      if ( (v23 & 1) != 0 )
      {
        v58 = a4[3];
        v57 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v57, 0);
      }
    }
    v59 = 0;
    vtable = v5->vtable;
    if ( v5->vtable )
    {
      v59 = v5->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
      {
        obj_ptr = v5->functor.bound_memfunc_ptr.obj_ptr;
        v60 = *(_OWORD *)&v5->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)vtable
                                                                                               & 0xFFFFFFFFFFFFFFFELL))(
          &v5->functor,
          &v60,
          0);
      }
    }
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      v87,
      v51);
    v71 = 0;
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      v95,
      v87);
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      v103,
      v95);
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      &v62,
      v103);
    v25 = (RBX::DataStore *)this;
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      &ka,
      &v62);
    v26 = operator new(0x70u);
    RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
      v26,
      &ka);
    *(_QWORD *)&v72 = v26;
    if ( v81 )
    {
      if ( (v81 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(v82, v82, 2);
      }
      v81 = 0;
    }
    if ( v79 )
    {
      if ( (v79 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(v80, v80, 2);
      }
      v79 = 0;
    }
    if ( ((unsigned __int8)ptr & 1) != 0 )
      operator delete(v78);
    v29 = (volatile signed __int32 *)*((_QWORD *)&ka + 1);
    if ( *((_QWORD *)&ka + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ka + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    if ( v69 )
    {
      if ( (v69 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(v70, v70, 2);
      }
      v69 = 0;
    }
    if ( v67 )
    {
      if ( (v67 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(v68, v68, 2);
      }
      v67 = 0;
    }
    if ( ((unsigned __int8)v63 & 1) != 0 )
      operator delete(v66);
    v32 = (volatile signed __int32 *)*((_QWORD *)&v62 + 1);
    if ( *((_QWORD *)&v62 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v62 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    if ( v109 )
    {
      if ( (v109 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(v110, v110, 2);
      }
      v109 = 0;
    }
    if ( v107 )
    {
      if ( (v107 & 1) == 0 )
      {
        v34 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(v108, v108, 2);
      }
      v107 = 0;
    }
    if ( (v105 & 1) != 0 )
      operator delete(v106);
    v35 = v104;
    if ( v104 )
    {
      if ( !_InterlockedSub(v104 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    v71 = (unsigned __int64)off_28CAA48;
    if ( v101 )
    {
      if ( (v101 & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(v102, v102, 2);
      }
      v101 = 0;
    }
    if ( v99 )
    {
      if ( (v99 & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(v100, v100, 2);
      }
      v99 = 0;
    }
    if ( (v97 & 1) != 0 )
      operator delete(v98);
    v38 = v96;
    if ( v96 )
    {
      if ( !_InterlockedSub(v96 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    if ( v93 )
    {
      if ( (v93 & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(v94, v94, 2);
      }
      v93 = 0;
    }
    if ( v91 )
    {
      if ( (v91 & 1) == 0 )
      {
        v40 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
        if ( v40 )
          v40(v92, v92, 2);
      }
      v91 = 0;
    }
    if ( (v89 & 1) != 0 )
      operator delete(v90);
    v41 = v88;
    if ( v88 )
    {
      if ( !_InterlockedSub(v88 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
        if ( !_InterlockedSub(v41 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
      }
    }
    if ( v59 )
    {
      if ( ((unsigned __int8)v59 & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&v60, &v60, 2);
      }
      v59 = 0;
    }
    if ( v56 )
    {
      if ( (v56 & 1) == 0 )
      {
        v43 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
        if ( v43 )
          v43(&v57, &v57, 2);
      }
      v56 = 0;
    }
    if ( (v53[0] & 1) != 0 )
      operator delete(v54);
    v44 = v52;
    if ( v52 )
    {
      if ( !_InterlockedSub(v52 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
        if ( !_InterlockedSub(v44 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
      }
    }
    *(_QWORD *)&v49[48] = 0;
    if ( v71 )
    {
      *(_QWORD *)&v49[48] = v71;
      if ( (v71 & 1) != 0 )
      {
        v50 = v73;
        *(_OWORD *)&v49[56] = v72;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v49[56], 0);
      }
    }
    *(_QWORD *)&v49[16] = 0;
    v45 = v5->vtable;
    if ( v5->vtable )
    {
      *(_QWORD *)&v49[16] = v5->vtable;
      if ( ((unsigned __int8)v45 & 1) != 0 )
      {
        *(_QWORD *)&v49[40] = v5->functor.bound_memfunc_ptr.obj_ptr;
        *(_OWORD *)&v49[24] = *(_OWORD *)&v5->functor.obj_ptr;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)v45
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &v5->functor,
          &v49[24],
          0);
      }
    }
    RBX::DataStore::checkStudioApiAccessAsync(
      v25,
      *(boost::function<void ()>_0 *)v49,
      *(boost::function<void (std::string)>_0 *)&v49[32]);
    if ( *(_QWORD *)&v49[16] )
    {
      if ( (v49[16] & 1) == 0 )
      {
        v46 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v49[16] & 0xFFFFFFFFFFFFFFFELL);
        if ( v46 )
          v46(&v49[24], &v49[24], 2);
      }
      *(_QWORD *)&v49[16] = 0;
    }
    if ( *(_QWORD *)&v49[48] )
    {
      if ( (v49[48] & 1) == 0 )
      {
        v47 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v49[48] & 0xFFFFFFFFFFFFFFFELL);
        if ( v47 )
          v47(&v49[56], &v49[56], 2);
      }
      *(_QWORD *)&v49[48] = 0;
    }
    if ( v71 )
    {
      if ( (v71 & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v72, &v72, 2);
      }
      v71 = 0;
    }
    return;
  }
  v14 = *(unsigned __int8 *)k;
  if ( (v14 & 1) != 0 )
  {
    v15 = (char *)*((_QWORD *)k + 2);
    v16 = *((_QWORD *)k + 1);
  }
  else
  {
    v15 = (char *)k + 1;
    v16 = v14 >> 1;
  }
  v17 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)(this + 47);
  if ( !v16 )
  {
    v19 = 0;
    goto LABEL_18;
  }
  v18 = v16 & 1;
  if ( v16 == 1 )
  {
    v19 = 0;
    if ( !v18 )
      goto LABEL_18;
LABEL_17:
    v19 ^= (v19 << 6) + 2654435769u + (v19 >> 2) + *v15;
    goto LABEL_18;
  }
  v20 = v18 - v16;
  v19 = 0;
  do
  {
    v21 = v19 ^ (*v15 + (v19 >> 2) + (v19 << 6) + 2654435769u);
    v19 = v21 ^ (v15[1] + (v21 >> 2) + (v21 << 6) + 2654435769u);
    v15 += 2;
    v20 += 2LL;
  }
  while ( v20 );
  a3 = *(_DWORD *)&v49[8];
  if ( v18 )
    goto LABEL_17;
LABEL_18:
  *(_QWORD *)&v49[8] = v17;
  v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v17,
                2147483649u
              * ((21
                * ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24)))
                 ^ ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24)))
                  ^ ((265 * ((~v19 + (v19 << 21)) ^ ((~v19 + (v19 << 21)) >> 24))) >> 14))) >> 28)),
                k,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 376) + 377).node_;
  if ( !v22.node_ )
  {
    std::string::basic_string(&v62, k);
    v64 = 1;
    v66 = (void *)0x7FFFFFFFFFFFFFFELL;
    ka = v62;
    ptr = v63;
    v62 = 0;
    v63 = 0;
    v76 = 1;
    v77 = v65;
    v78 = (void *)0x7FFFFFFFFFFFFFFELL;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>(
      *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > **)&v49[8],
      &ka,
      (std::pair<const std::string,RBX::DataStore::SetKeyTracker> *)&ka);
    if ( (ka & 1) != 0 )
      operator delete(ptr);
    if ( (v62 & 1) != 0 )
      operator delete(v63);
    goto LABEL_25;
  }
  if ( *((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 4) == 0x7FFFFFFFFFFFFFFELL )
  {
    ++*((_DWORD *)&v22.node_->value_base_.data_.data_.align_ + 6);
    goto LABEL_25;
  }
  std::string::basic_string(v85, k);
  RBX::DataStore::fetchErrorString(&v83, 35, v85);
  boost::function1<void,std::string>::operator()(v5, &v83);
  if ( (v83 & 1) != 0 )
    operator delete(v84);
  if ( (v85[0] & 1) != 0 )
    operator delete(v86);
}


// Address: 0x15e56a0 | Name: _ZN3RBX9DataStore19DEPRECATED_onUpdateENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefE
_QWORD *__fastcall RBX::DataStore::DEPRECATED_onUpdate(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 *a3,
        RBX::Lua::WeakFunctionRef *a4)
{
  _QWORD *v6; // r13
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  std::__tree_iterator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__tree_node<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,void *> *,long>::__iter_pointer ptr; // rbx
  RBX::StudioGameStateType StudioGameStateType; // ebp
  rbx::signals::signal_base *v12; // r14
  void *obj_ptr; // r13
  volatile signed __int32 *v14; // rbx
  void *v15; // r12
  RBX::DataStore *v16; // r14
  unsigned __int64 v17; // rcx
  char *v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  boost::detail::sp_if_not_array<rbx::signal<void (RBX::Reflection::Variant)> >::type v22; // rax
  __int128 v23; // xmm0
  volatile signed __int32 *left; // r14
  volatile signed __int32 *value; // r14
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rbp
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v29)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataStoreService *v30; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v33; // rbx
  boost::function<void ()>_0 v34; // [rsp+0h] [rbp-158h] BYREF
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-138h]
  volatile signed __int32 *v36; // [rsp+40h] [rbp-118h]
  RBX::DataStore *v37; // [rsp+48h] [rbp-110h]
  unsigned __int64 v38; // [rsp+50h] [rbp-108h]
  _QWORD v39[3]; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD v41[3]; // [rsp+78h] [rbp-E0h] BYREF
  std::tuple<const std::string &> v42[2]; // [rsp+90h] [rbp-C8h] BYREF
  int v43; // [rsp+110h] [rbp-48h]

  v6 = a1;
  v7 = *a3;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)a3 + 1);
    if ( !v8 )
      goto LABEL_6;
  }
  else
  {
    v8 = v7 >> 1;
    if ( !v8 )
    {
LABEL_6:
      *a1 = 0;
      return v6;
    }
  }
  if ( v8 > (unsigned int)dword_285DE40 )
    goto LABEL_6;
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Subscribed to key %s", (const std::string *)a3);
  v42[0].__base_.__value_ = (const std::string *)a3;
  ptr = std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          (std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > > *)(a2 + 136),
          (const std::string *)a3,
          &stru_4FFD5F,
          v42,
          (std::tuple<> *)&v34.functor.data + 8).first.__ptr_;
  if ( !ptr[7].__left_ )
  {
    v22 = boost::make_shared<rbx::signal<void ()(RBX::Reflection::Variant)>>();
    v23 = *(_OWORD *)&v42[0].__base_.__value_;
    *(_OWORD *)&v42[0].__base_.__value_ = 0;
    left = (volatile signed __int32 *)ptr[8].__left_;
    *(_OWORD *)&ptr[7].__left_ = v23;
    if ( left )
    {
      if ( !_InterlockedSub(left + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int8 *, boost::detail::sp_counted_base *))(*(_QWORD *)left + 16LL))(
          left,
          a3,
          v22.pn.pi_);
        if ( !_InterlockedSub(left + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
      }
    }
    value = (volatile signed __int32 *)v42[1].__base_.__value_;
    if ( v42[1].__base_.__value_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v42[1].__base_.__value_ + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int8 *, boost::detail::sp_counted_base *))(*(_QWORD *)value + 16LL))(
          value,
          a3,
          v22.pn.pi_);
        if ( !_InterlockedSub(value + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)value + 24LL))(value);
      }
    }
  }
  *((_QWORD *)&errorFunction.functor.data + 1) = a1;
  boost::make_shared<RBX::DataStore::EventSlot,RBX::Lua::WeakFunctionRef &>(a4);
  v37 = (RBX::DataStore *)a2;
  StudioGameStateType = RBX::DataModel::getStudioGameStateType((const RBX::Instance *)a2);
  v12 = (rbx::signals::signal_base *)ptr[7].__left_;
  obj_ptr = errorFunction.functor.bound_memfunc_ptr.obj_ptr;
  v14 = v36;
  if ( v36 )
    _InterlockedAdd(v36 + 2, 1u);
  HIDWORD(v34.functor.bound_memfunc_ptr.memfunc_ptr) = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v15 = operator new(0x40u);
  *(_QWORD *)v15 = 0x100000000LL;
  *((_QWORD *)v15 + 1) = rbx::signals::slot_with_functor<RBX::DataStore::DEPRECATED_onUpdate(std::string,RBX::Lua::WeakFunctionRef)::$_16,RBX::Reflection::Variant>::do_call;
  *((_QWORD *)v15 + 2) = rbx::signals::slot_with_functor<RBX::DataStore::DEPRECATED_onUpdate(std::string,RBX::Lua::WeakFunctionRef)::$_16,RBX::Reflection::Variant>::do_dtor;
  *((_QWORD *)v15 + 3) = 0;
  *((_QWORD *)v15 + 4) = v12;
  *((_QWORD *)v15 + 5) = obj_ptr;
  *((_QWORD *)v15 + 6) = v14;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  *((_DWORD *)v15 + 14) = StudioGameStateType;
  rbx::signals::signal_base::insert(v12, (rbx::signals::slot_base *)v15);
  _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
  RBX::Memory::setCurrentCategory(HIDWORD(v34.functor.bound_memfunc_ptr.memfunc_ptr));
  v6 = (_QWORD *)*((_QWORD *)&errorFunction.functor.data + 1);
  v16 = v37;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v17 = *a3;
  if ( (v17 & 1) != 0 )
  {
    v18 = (char *)*((_QWORD *)a3 + 2);
    v19 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v18 = (char *)(a3 + 1);
    v19 = v17 >> 1;
  }
  if ( v19 )
  {
    v20 = v19 & 1;
    if ( v19 == 1 )
    {
      v21 = 0;
      if ( !v20 )
        goto LABEL_39;
    }
    else
    {
      v26 = v20 - v19;
      v21 = 0;
      do
      {
        v27 = v21 ^ (*v18 + (v21 >> 2) + (v21 << 6) + 2654435769u);
        v21 = v27 ^ (v18[1] + (v27 >> 2) + (v27 << 6) + 2654435769u);
        v18 += 2;
        v26 += 2LL;
      }
      while ( v26 );
      if ( !v20 )
        goto LABEL_39;
    }
    v21 ^= (v21 << 6) + 2654435769u + (v21 >> 2) + *v18;
  }
  else
  {
    v21 = 0;
  }
LABEL_39:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>>>,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord>>>,void *>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *> > >,std::string,std::__list_iterator<std::pair<std::string,std::pair<unsigned long,boost::shared_ptr<RBX::DataStore::CachedRecord> > >,void *>,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v16 + 216),
          2147483649u
        * ((21
          * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
           ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
            ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)a3,
          (const std::equal_to<std::string > *)v16 + *((unsigned __int8 *)v16 + 216) + 217).node_ )
  {
    RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)v42);
    v34.functor.bound_memfunc_ptr.obj_ptr = 0;
    errorFunction.vtable = 0;
    v34.functor.type.const_qualified = 16;
    *(_QWORD *)(&v34.functor.data + 9) = 0x6574616470556E4FLL;
    v41[0] = RBX::dummyAction;
    v40 = (unsigned __int64)off_28CB238 + 1;
    v39[0] = RBX::dummyError;
    v38 = (unsigned __int64)&off_28CB248 + 1;
    RBX::DataStore::createFetchNewKeyRequest(
      v16,
      (const std::string *)a3,
      (const std::string *)(&v34.functor.data + 8),
      v34,
      errorFunction,
      (RBX::DataStoreService::HttpRequest *)&v40);
    if ( v38 )
    {
      if ( (v38 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(v39, v39, 2);
      }
      v38 = 0;
    }
    if ( v40 )
    {
      if ( (v40 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(v41, v41, 2);
      }
      v40 = 0;
    }
    if ( v34.functor.type.const_qualified )
      operator delete(errorFunction.vtable);
    v43 = 5;
    v30 = (RBX::DataStoreService *)*((_QWORD *)v16 + 11);
    v6 = (_QWORD *)*((_QWORD *)&errorFunction.functor.data + 1);
    if ( v30 )
    {
      descriptor = v30->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v30 = 0;
    }
    else
    {
      v30 = 0;
    }
    RBX::DataStoreService::HttpRequest::execute((RBX::DataStoreService::HttpRequest *)v42, v30);
    RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v42);
  }
  *v6 = 0;
  if ( *(_DWORD *)v15 )
  {
    *v6 = v15;
    _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
  }
  if ( !_InterlockedSub((volatile signed __int32 *)v15 + 1, 1u) )
    operator delete(v15);
  v33 = v36;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  return v6;
}


// Address: 0x15e5d60 | Name: _ZN3RBX16OrderedDataStore14getSortedAsyncEbiNS_10Reflection7VariantES2_N5boost8functionIFvNS3_10shared_ptrINS_8InstanceEEEEEENS4_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::OrderedDataStore::getSortedAsync(
        RBX::OrderedDataStore *this,
        bool isAscending,
        int pageSize,
        const RBX::Reflection::Variant *a4,
        const RBX::Reflection::Variant *a5,
        __int64 *a6,
        double a7,
        RBX::Reflection::Variant minValue)
{
  const RBX::Reflection::Type *type; // r12
  const RBX::Reflection::Type *v12; // rbp
  void *v13; // rdi
  const RBX::Reflection::Type *v14; // rbp
  const double *v15; // r14
  const RBX::Reflection::Type *v16; // rbp
  double *v17; // r9
  boost::shared_ptr<RBX::DataStorePages> v18; // rax
  __int128 v19; // kr00_16
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v21; // rax
  int (**v22)(void); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v25; // rbx
  void (__fastcall *v26)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  int (**v29)(void); // [rsp+10h] [rbp-248h] BYREF
  __int128 v30; // [rsp+18h] [rbp-240h] BYREF
  const RBX::Reflection::Descriptor *preferred; // [rsp+28h] [rbp-230h]
  _QWORD v32[4]; // [rsp+30h] [rbp-228h] BYREF
  __int128 a1; // [rsp+50h] [rbp-208h] BYREF
  __int128 v34; // [rsp+60h] [rbp-1F8h] BYREF
  void *v35; // [rsp+70h] [rbp-1E8h]
  __int128 v36; // [rsp+80h] [rbp-1D8h] BYREF
  void *v37; // [rsp+90h] [rbp-1C8h]
  __int128 v38; // [rsp+A0h] [rbp-1B8h] BYREF
  void *v39; // [rsp+B0h] [rbp-1A8h]
  __int128 v40; // [rsp+C0h] [rbp-198h] BYREF
  void *v41; // [rsp+D0h] [rbp-188h]
  __int128 v42; // [rsp+E0h] [rbp-178h] BYREF
  void *v43; // [rsp+F0h] [rbp-168h]
  __int128 v44; // [rsp+100h] [rbp-158h]
  double v45; // [rsp+118h] [rbp-140h]
  __int64 *v46; // [rsp+120h] [rbp-138h]
  boost::function<void ()>_0 v47; // [rsp+128h] [rbp-130h] BYREF
  boost::weak_ptr<RBX::OrderedDataStore> args; // [rsp+148h] [rbp-110h] BYREF
  _BYTE v49[16]; // [rsp+158h] [rbp-100h] BYREF
  void *v50; // [rsp+168h] [rbp-F0h]
  __int128 v51; // [rsp+170h] [rbp-E8h] BYREF
  void *v52; // [rsp+180h] [rbp-D8h]
  double v53; // [rsp+188h] [rbp-D0h] BYREF
  double v54; // [rsp+190h] [rbp-C8h] BYREF
  __int128 v55; // [rsp+198h] [rbp-C0h] BYREF
  void *ptr; // [rsp+1A8h] [rbp-B0h]
  __int128 v57; // [rsp+1B0h] [rbp-A8h] BYREF
  void *v58; // [rsp+1C0h] [rbp-98h]
  __int128 v59; // [rsp+1C8h] [rbp-90h] BYREF
  void *v60; // [rsp+1D8h] [rbp-80h]
  __int128 v61; // [rsp+1E0h] [rbp-78h] BYREF
  void *v62; // [rsp+1F0h] [rbp-68h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v63; // [rsp+1F8h] [rbp-60h] BYREF

  v46 = a6;
  type = a4->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>()
    || (*(unsigned __int8 (__fastcall **)(RBX::OrderedDataStore *, const RBX::Reflection::Variant *))(*(_QWORD *)this + 304LL))(
         this,
         a4) )
  {
    v12 = a5->_type;
    if ( v12 != RBX::Reflection::Type::getSingleton<void>()
      && !(*(unsigned __int8 (__fastcall **)(RBX::OrderedDataStore *, const RBX::Reflection::Variant *))(*(_QWORD *)this + 304LL))(
            this,
            a5) )
    {
      v40 = 0;
      v41 = 0;
      RBX::DataStore::fetchErrorString(&v59, 24, &v40);
      boost::function1<void,std::string>::operator()(&minValue._type->_vptr$Descriptor, &v59);
      if ( (v59 & 1) != 0 )
        operator delete(v60);
      if ( (v40 & 1) != 0 )
      {
        v13 = v41;
        goto LABEL_83;
      }
      return;
    }
    if ( pageSize <= 0 )
    {
      v38 = 0;
      v39 = 0;
      RBX::DataStore::fetchErrorString(&v57, 26, &v38);
      boost::function1<void,std::string>::operator()(&minValue._type->_vptr$Descriptor, &v57);
      if ( (v57 & 1) != 0 )
        operator delete(v58);
      if ( (v38 & 1) != 0 )
      {
        v13 = v39;
        goto LABEL_83;
      }
      return;
    }
    if ( dword_285DE50 < pageSize )
    {
      v36 = 0;
      v37 = 0;
      RBX::DataStore::fetchErrorString(&v55, 27, &v36);
      boost::function1<void,std::string>::operator()(&minValue._type->_vptr$Descriptor, &v55);
      if ( (v55 & 1) != 0 )
        operator delete(ptr);
      if ( (v36 & 1) != 0 )
      {
        v13 = v37;
LABEL_83:
        operator delete(v13);
        return;
      }
      return;
    }
    v14 = a4->_type;
    if ( v14 == RBX::Reflection::Type::getSingleton<void>() )
    {
      v15 = 0;
    }
    else
    {
      a7 = RBX::Reflection::Variant::get<double>(a4);
      v45 = a7;
      v54 = a7;
      v15 = &v54;
    }
    v16 = a5->_type;
    if ( v16 == RBX::Reflection::Type::getSingleton<void>() )
    {
      v17 = 0;
      if ( !stru_2A319D0.value )
        goto LABEL_36;
    }
    else
    {
      a7 = RBX::Reflection::Variant::get<double>(a5);
      v53 = a7;
      v17 = &v53;
      if ( !stru_2A319D0.value )
        goto LABEL_36;
    }
    if ( v15 && v17 && v45 > a7 )
    {
      v34 = 0;
      v35 = 0;
      RBX::DataStore::fetchErrorString(&v51, 25, &v34);
      boost::function1<void,std::string>::operator()(&minValue._type->_vptr$Descriptor, &v51);
      if ( (v51 & 1) != 0 )
        operator delete(v52);
      if ( (v34 & 1) != 0 )
      {
        v13 = v35;
        goto LABEL_83;
      }
      return;
    }
LABEL_36:
    RBX::OrderedDataStore::constructGetSortedUrl(
      (RBX::OrderedDataStore *)v49,
      (bool)this,
      isAscending,
      (const double *)(unsigned int)pageSize,
      v15);
    RBX::weak_from<RBX::OrderedDataStore>(this);
    v18 = RBX::Creatable<RBX::Instance>::create<RBX::DataStorePages,boost::weak_ptr<RBX::OrderedDataStore>,std::string &>(
            &args,
            (std::string *)v49);
    v19 = v44;
    v44 = 0;
    pi = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::OrderedDataStore> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 3))(
        pi,
        &args,
        v18.pn.pi_);
    v32[0] = 0;
    v21 = *v46;
    if ( *v46 )
    {
      v32[0] = *v46;
      if ( (v21 & 1) != 0 )
      {
        v32[3] = v46[3];
        *(_OWORD *)&v32[1] = *(_OWORD *)(v46 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(v46 + 1, &v32[1], 0);
      }
    }
    a1 = v19;
    if ( *((_QWORD *)&v19 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u);
    boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
      &v63,
      (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v32));
    boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
      &v47,
      (__int64)&v63);
    v29 = 0;
    v22 = minValue._type->_vptr$Descriptor;
    if ( minValue._type->_vptr$Descriptor )
    {
      v29 = minValue._type->_vptr$Descriptor;
      if ( ((unsigned __int8)v22 & 1) != 0 )
      {
        preferred = minValue._type->attributes.preferred;
        v30 = *(_OWORD *)&minValue._type->name;
      }
      else
      {
        (*(void (__fastcall **)(const RBX::Name **, __int128 *, _QWORD))((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFFELL))(
          &minValue._type->name,
          &v30,
          0);
      }
    }
    (*(void (__fastcall **)(_QWORD, boost::function<void ()>_0 *, int (***)(void)))(*(_QWORD *)v19 + 304LL))(
      v19,
      &v47,
      &v29);
    if ( v29 )
    {
      if ( ((unsigned __int8)v29 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v30, &v30, 2);
      }
      v29 = 0;
    }
    if ( v47.vtable )
    {
      if ( ((__int64)v47.vtable & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v47.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v47.functor, &v47.functor, 2);
      }
      v47.vtable = 0;
    }
    v25 = v63.l_.a1_.t_.pn.pi_;
    if ( v63.l_.a1_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v63.l_.a1_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
        if ( !_InterlockedSub(&v25->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
      }
    }
    if ( v63.f_.vtable )
    {
      if ( ((__int64)v63.f_.vtable & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v63.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v63.f_.functor, &v63.f_.functor, 2);
      }
      v63.f_.vtable = 0;
    }
    v27 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
    if ( *((_QWORD *)&a1 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    if ( v32[0] )
    {
      if ( (v32[0] & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v32[0] & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v32[1], &v32[1], 2);
      }
      v32[0] = 0;
    }
    if ( *((_QWORD *)&v19 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v19 + 1) + 16LL))(*((_QWORD *)&v19 + 1));
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v19 + 1) + 24LL))(*((_QWORD *)&v19 + 1));
      }
    }
    if ( (v49[0] & 1) != 0 )
    {
      v13 = v50;
      goto LABEL_83;
    }
    return;
  }
  v42 = 0;
  v43 = 0;
  RBX::DataStore::fetchErrorString(&v61, 23, &v42);
  boost::function1<void,std::string>::operator()(&minValue._type->_vptr$Descriptor, &v61);
  if ( (v61 & 1) != 0 )
    operator delete(v62);
  if ( (v42 & 1) != 0 )
  {
    v13 = v43;
    goto LABEL_83;
  }
}


// Address: 0x15e6730 | Name: _ZN3RBX9DataStore11removeAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
char __fastcall RBX::DataStore::removeAsync(
        RBX::DataStoreService **this,
        const std::string *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 (__fastcall *v6)(__int128 *, __int128 *, __int64); // rax
  RBX::DataStoreService *v7; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v18; // rbx
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  __int64 v33; // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  boost::function<void ()>_0 v37; // [rsp+0h] [rbp-308h] BYREF
  _BYTE v38[40]; // [rsp+20h] [rbp-2E8h] BYREF
  __int64 v39; // [rsp+48h] [rbp-2C0h]
  __int64 v40; // [rsp+50h] [rbp-2B8h]
  __int128 v41; // [rsp+58h] [rbp-2B0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-2A0h]
  __int128 v43; // [rsp+70h] [rbp-298h]
  _BYTE v44[16]; // [rsp+80h] [rbp-288h] BYREF
  void *v45; // [rsp+90h] [rbp-278h]
  __int64 v46; // [rsp+98h] [rbp-270h]
  __int128 v47; // [rsp+A0h] [rbp-268h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-258h]
  __int64 v49; // [rsp+B8h] [rbp-250h]
  __int128 v50; // [rsp+C0h] [rbp-248h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-238h]
  __int128 v52; // [rsp+D8h] [rbp-230h]
  _BYTE v53[16]; // [rsp+E8h] [rbp-220h] BYREF
  void *v54; // [rsp+F8h] [rbp-210h]
  __int64 v55; // [rsp+100h] [rbp-208h]
  __int128 v56; // [rsp+108h] [rbp-200h] BYREF
  __int64 v57; // [rsp+118h] [rbp-1F0h]
  __int64 v58; // [rsp+120h] [rbp-1E8h]
  __int128 v59; // [rsp+128h] [rbp-1E0h] BYREF
  __int64 v60; // [rsp+138h] [rbp-1D0h]
  __int128 v61; // [rsp+140h] [rbp-1C8h]
  _BYTE v62[16]; // [rsp+150h] [rbp-1B8h] BYREF
  void *v63; // [rsp+160h] [rbp-1A8h]
  __int64 v64; // [rsp+168h] [rbp-1A0h]
  __int128 v65; // [rsp+170h] [rbp-198h] BYREF
  __int64 v66; // [rsp+180h] [rbp-188h]
  __int64 v67; // [rsp+188h] [rbp-180h]
  __int128 v68; // [rsp+190h] [rbp-178h] BYREF
  __int64 v69; // [rsp+1A0h] [rbp-168h]
  __int128 v70; // [rsp+1A8h] [rbp-160h]
  _BYTE v71[16]; // [rsp+1B8h] [rbp-150h] BYREF
  void *ptr; // [rsp+1C8h] [rbp-140h]
  __int64 v73; // [rsp+1D0h] [rbp-138h]
  __int128 v74; // [rsp+1D8h] [rbp-130h] BYREF
  __int64 v75; // [rsp+1E8h] [rbp-120h]
  __int64 v76; // [rsp+1F0h] [rbp-118h]
  __int128 v77; // [rsp+1F8h] [rbp-110h] BYREF
  __int64 v78; // [rsp+208h] [rbp-100h]
  __int128 v79; // [rsp+210h] [rbp-F8h]
  _BYTE v80[16]; // [rsp+220h] [rbp-E8h] BYREF
  void *v81; // [rsp+230h] [rbp-D8h]
  __int64 v82; // [rsp+238h] [rbp-D0h]
  __int128 v83; // [rsp+240h] [rbp-C8h] BYREF
  __int64 v84; // [rsp+250h] [rbp-B8h]
  __int64 v85; // [rsp+258h] [rbp-B0h]
  __int128 v86; // [rsp+260h] [rbp-A8h] BYREF
  __int64 v87; // [rsp+270h] [rbp-98h]
  __int64 v88; // [rsp+278h] [rbp-90h]
  __int128 v89; // [rsp+280h] [rbp-88h] BYREF
  __int64 v90; // [rsp+290h] [rbp-78h]
  unsigned __int64 v91; // [rsp+298h] [rbp-70h]
  __int128 v92; // [rsp+2A0h] [rbp-68h] BYREF
  __int64 v93; // [rsp+2B0h] [rbp-58h]
  unsigned __int64 v94; // [rsp+2B8h] [rbp-50h]
  __int128 v95; // [rsp+2C0h] [rbp-48h] BYREF
  __int64 v96; // [rsp+2D0h] [rbp-38h]

  LOBYTE(v6) = RBX::DataStore::checkAccess((RBX::DataStore *)this, a2, (boost::function<void (std::string)>_0 *)a4);
  if ( !(_BYTE)v6 )
    return (char)v6;
  v7 = *(this + 11);
  if ( v7 )
  {
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::DataStoreService::resetWaitOnYieldingRequestsTime(v7);
  }
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
  std::string::basic_string(v80, a2);
  v82 = 0;
  v10 = *a3;
  if ( *a3 )
  {
    v82 = *a3;
    if ( (v10 & 1) != 0 )
    {
      v84 = a3[3];
      v83 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v83, 0);
    }
  }
  v85 = 0;
  v11 = *a4;
  if ( *a4 )
  {
    v85 = *a4;
    if ( (v11 & 1) != 0 )
    {
      v87 = a4[3];
      v86 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v86, 0);
    }
  }
  *(_OWORD *)&v37.functor.obj_ptr = v79;
  if ( *((_QWORD *)&v79 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v79 + 1) + 8LL), 1u);
  std::string::basic_string(&v37.functor.data + 16, v80);
  *(_QWORD *)&v38[16] = 0;
  if ( v82 )
  {
    *(_QWORD *)&v38[16] = v82;
    if ( (v82 & 1) != 0 )
    {
      v39 = v84;
      *(_OWORD *)&v38[24] = v83;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v82 & 0xFFFFFFFFFFFFFFFELL))(&v83, &v38[24], 0);
    }
  }
  v40 = 0;
  if ( v85 )
  {
    v40 = v85;
    if ( (v85 & 1) != 0 )
    {
      v42 = v87;
      v41 = v86;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v41, 0);
    }
  }
  v94 = 0;
  v43 = *(_OWORD *)&v37.functor.obj_ptr;
  if ( *((_QWORD *)&v37.functor.data + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v37.functor.data + 1) + 8LL), 1u);
  std::string::basic_string(v44, &v37.functor.data + 16);
  v46 = 0;
  if ( *(_QWORD *)&v38[16] )
  {
    v46 = *(_QWORD *)&v38[16];
    if ( (v38[16] & 1) != 0 )
    {
      v48 = v39;
      v47 = *(_OWORD *)&v38[24];
    }
    else
    {
      (*(void (__fastcall **)(_BYTE *, __int128 *, _QWORD))(*(_QWORD *)&v38[16] & 0xFFFFFFFFFFFFFFFELL))(
        &v38[24],
        &v47,
        0);
    }
  }
  v49 = 0;
  if ( v40 )
  {
    v49 = v40;
    if ( (v40 & 1) != 0 )
    {
      v51 = v42;
      v50 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v50, 0);
    }
  }
  v52 = v43;
  if ( *((_QWORD *)&v43 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 8LL), 1u);
  std::string::basic_string(v53, v44);
  v55 = 0;
  if ( v46 )
  {
    v55 = v46;
    if ( (v46 & 1) != 0 )
    {
      v57 = v48;
      v56 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v56, 0);
    }
  }
  v58 = 0;
  if ( v49 )
  {
    v58 = v49;
    if ( (v49 & 1) != 0 )
    {
      v60 = v51;
      v59 = v50;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v49 & 0xFFFFFFFFFFFFFFFELL))(&v50, &v59, 0);
    }
  }
  v61 = v52;
  if ( *((_QWORD *)&v52 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u);
  std::string::basic_string(v62, v53);
  v64 = 0;
  if ( v55 )
  {
    v64 = v55;
    if ( (v55 & 1) != 0 )
    {
      v66 = v57;
      v65 = v56;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v65, 0);
    }
  }
  v67 = 0;
  if ( v58 )
  {
    v67 = v58;
    if ( (v58 & 1) != 0 )
    {
      v69 = v60;
      v68 = v59;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(&v59, &v68, 0);
    }
  }
  v70 = v61;
  if ( *((_QWORD *)&v61 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 8LL), 1u);
  std::string::basic_string(v71, v62);
  v73 = 0;
  if ( v64 )
  {
    v73 = v64;
    if ( (v64 & 1) != 0 )
    {
      v75 = v66;
      v74 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v74, 0);
    }
  }
  v76 = 0;
  if ( v67 )
  {
    v76 = v67;
    if ( (v67 & 1) != 0 )
    {
      v78 = v69;
      v77 = v68;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v68, &v77, 0);
    }
  }
  v12 = operator new(0x68u);
  *v12 = v70;
  v13 = *((_QWORD *)&v70 + 1);
  v12[1] = *((_QWORD *)&v70 + 1);
  if ( v13 )
    _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
  std::string::basic_string(v12 + 2, v71);
  v12[5] = 0;
  v14 = v73;
  if ( v73 )
  {
    v12[5] = v73;
    if ( (v14 & 1) != 0 )
    {
      v12[8] = v75;
      *((_OWORD *)v12 + 3) = v74;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v74, v12 + 6, 0);
    }
  }
  v12[9] = 0;
  v15 = v76;
  if ( v76 )
  {
    v12[9] = v76;
    if ( (v15 & 1) != 0 )
    {
      v12[12] = v78;
      *((_OWORD *)v12 + 5) = v77;
      *(_QWORD *)&v95 = v12;
LABEL_78:
      v76 = 0;
      goto LABEL_79;
    }
    (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v77, v12 + 10, 0);
    *(_QWORD *)&v95 = v12;
    if ( v76 )
    {
      if ( (v76 & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(&v77, &v77, 2);
      }
      goto LABEL_78;
    }
  }
  else
  {
    *(_QWORD *)&v95 = v12;
  }
LABEL_79:
  if ( v73 )
  {
    if ( (v73 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v74, &v74, 2);
    }
    v73 = 0;
  }
  if ( (v71[0] & 1) != 0 )
    operator delete(ptr);
  v18 = (volatile signed __int32 *)*((_QWORD *)&v70 + 1);
  if ( *((_QWORD *)&v70 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v70 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( v67 )
  {
    if ( (v67 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v68, &v68, 2);
    }
    v67 = 0;
  }
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v65, &v65, 2);
    }
    v64 = 0;
  }
  if ( (v62[0] & 1) != 0 )
    operator delete(v63);
  v21 = (volatile signed __int32 *)*((_QWORD *)&v61 + 1);
  if ( *((_QWORD *)&v61 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v61 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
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
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( (v53[0] & 1) != 0 )
    operator delete(v54);
  v24 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
  if ( *((_QWORD *)&v52 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  v94 = (unsigned __int64)off_28CAAA8;
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v50, &v50, 2);
    }
    v49 = 0;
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
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
  v27 = (volatile signed __int32 *)*((_QWORD *)&v43 + 1);
  if ( *((_QWORD *)&v43 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v43 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v41, &v41, 2);
    }
    v40 = 0;
  }
  if ( *(_QWORD *)&v38[16] )
  {
    if ( (v38[16] & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v38[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v38[24], &v38[24], 2);
    }
    *(_QWORD *)&v38[16] = 0;
  }
  if ( (*(&v37.functor.data + 16) & 1) != 0 )
    operator delete(*(void **)&v38[8]);
  if ( *((_QWORD *)&v37.functor.data + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v37.functor.data + 1) + 16LL))(*((_QWORD *)&v37.functor.data + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v37.functor.data + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v37.functor.data + 1) + 24LL))(*((_QWORD *)&v37.functor.data + 1));
    }
  }
  if ( v85 )
  {
    if ( (v85 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v86, &v86, 2);
    }
    v85 = 0;
  }
  if ( v82 )
  {
    if ( (v82 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v83, &v83, 2);
    }
    v82 = 0;
  }
  if ( (v80[0] & 1) != 0 )
    operator delete(v81);
  v32 = (volatile signed __int32 *)*((_QWORD *)&v79 + 1);
  if ( *((_QWORD *)&v79 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v79 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v91 = 0;
  if ( v94 )
  {
    v91 = v94;
    if ( (v94 & 1) != 0 )
    {
      v93 = v96;
      v92 = v95;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v94 & 0xFFFFFFFFFFFFFFFELL))(&v95, &v92, 0);
    }
  }
  v88 = 0;
  v33 = *a4;
  if ( *a4 )
  {
    v88 = *a4;
    if ( (v33 & 1) != 0 )
    {
      v90 = a4[3];
      v89 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v89, 0);
    }
  }
  RBX::DataStore::checkStudioApiAccessAsync((RBX::DataStore *)this, v37, *(boost::function<void (std::string)>_0 *)v38);
  if ( v88 )
  {
    if ( (v88 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v89, &v89, 2);
    }
    v88 = 0;
  }
  if ( v91 )
  {
    if ( (v91 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v92, &v92, 2);
    }
    v91 = 0;
  }
  LOBYTE(v6) = v94;
  if ( v94 )
  {
    if ( (v94 & 1) == 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(v94 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        LOBYTE(v6) = v6(&v95, &v95, 2);
    }
  }
  return (char)v6;
}


// Address: 0x15e7ee0 | Name: _ZN3RBX9DataStore12CachedRecord6updateERKNS_10Reflection7VariantERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::DataStore::CachedRecord::update(
        RBX::DataStore::CachedRecord *this,
        const RBX::Reflection::Variant *variant,
        const std::string *serialized)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // r14d
  __int64 v7; // rax
  const rbx::implementation::type_holder *holder; // rax

  v6 = (int)serialized;
  *(_QWORD *)this = variant->_type;
  if ( this != (RBX::DataStore::CachedRecord *)variant )
  {
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      (*(void (__fastcall **)(char *))(v7 + 16))((char *)this + 16);
      *((_QWORD *)this + 1) = 0;
    }
    holder = variant->value.holder;
    if ( holder )
    {
      holder->construct(variant->value.data, (char *)this + 16);
      *((_QWORD *)this + 1) = variant->value.holder;
    }
  }
  std::string::operator=((soap *)((char *)this + 112), v6, (int)serialized, v3, v4, v5);
}


// Address: 0x15e7f40 | Name: _ZN3RBX9DataStore12CachedRecord10getVariantEb
const RBX::Reflection::Variant *__fastcall RBX::DataStore::CachedRecord::getVariant(
        RBX::DataStore::CachedRecord *this,
        bool touch)
{
  if ( touch )
    *((RBX::Time *)this + 17) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  return (const RBX::Reflection::Variant *)this;
}


// Address: 0x15e7f60 | Name: _ZN3RBX9DataStore16serializeVariantERKNS_10Reflection7VariantEPb
RBX::DataStore *__fastcall RBX::DataStore::serializeVariant(
        RBX::DataStore *this,
        const RBX::Reflection::Variant *value,
        bool *a3)
{
  bool v4; // al

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = RBX::WebParser::writeJSON(value, this, FailOnNonJSON);
  if ( a3 )
    *a3 = !v4;
  return this;
}


// Address: 0x15e7fc0 | Name: _ZN3RBX9DataStore16fetchErrorStringENS0_18DataStoreErrorTypeENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::DataStore::fetchErrorString(__int64 a1, int a2, const char *a3)
{
  __int64 v3; // rax
  char v4; // r14
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int128 v12; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF

  v14[2] = __readfsqword(0x28u);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  switch ( a2 )
  {
    case 0:
      std::string::assign(a1, "101: Key name can't be empty.");
      goto LABEL_56;
    case 1:
      std::string::assign(a1, "102: Key name exceeds the 50 character limit.");
      goto LABEL_56;
    case 2:
      std::string::assign(a1, "401: Request Failed. DataModel Inaccessible when game shutting down.");
      goto LABEL_56;
    case 3:
      std::string::assign(a1, "402: Request Failed. LuaWebService Inaccessible when game shutting down.");
      goto LABEL_56;
    case 4:
      std::string::assign(a1, "403: Cannot write to DataStore from studio if API access is not enabled.");
      goto LABEL_56;
    case 5:
      std::string::assign(
        a1,
        "301: GetAsync request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 6:
      std::operator+<char>(&v12, "103: ");
      v7 = std::string::append(&v12, " is not allowed in data stores.");
      v4 = *(_BYTE *)v7;
      *(_QWORD *)((char *)v14 + 7) = *(_QWORD *)(v7 + 8);
      v14[0] = *(_QWORD *)(v7 + 1);
      v5 = *(_QWORD *)(v7 + 16);
      *(_OWORD *)v7 = 0;
      *(_QWORD *)(v7 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_54;
    case 7:
      std::operator+<char>(&v12, "104: Cannot store ");
      v8 = std::string::append(&v12, " in data store. Data stores can only accept valid UTF-8 characters.");
      v4 = *(_BYTE *)v8;
      *(_QWORD *)((char *)v14 + 7) = *(_QWORD *)(v8 + 8);
      v14[0] = *(_QWORD *)(v8 + 1);
      v5 = *(_QWORD *)(v8 + 16);
      *(_OWORD *)v8 = 0;
      *(_QWORD *)(v8 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_54;
    case 8:
    case 15:
      std::string::assign(a1, "105: Serialized value exceeds 260,000 character limit.");
      goto LABEL_56;
    case 9:
      std::string::assign(
        a1,
        "302: SetAsync request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 10:
      std::string::assign(
        a1,
        "303: IncrementAsync request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 11:
    case 16:
      std::string::assign(
        a1,
        "304: UpdateAsync request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 12:
      std::string::assign(
        a1,
        "306: RemoveAsync request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 13:
      std::operator+<char>(&v12, "103: ");
      v9 = std::string::append(&v12, " is not allowed in data stores.");
      v4 = *(_BYTE *)v9;
      *(_QWORD *)((char *)v14 + 7) = *(_QWORD *)(v9 + 8);
      v14[0] = *(_QWORD *)(v9 + 1);
      v5 = *(_QWORD *)(v9 + 16);
      *(_OWORD *)v9 = 0;
      *(_QWORD *)(v9 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_54;
    case 14:
      std::operator+<char>(&v12, "104: Cannot store ");
      v6 = std::string::append(&v12, " in data store. Data stores can only accept valid UTF-8 characters.");
      v4 = *(_BYTE *)v6;
      *(_QWORD *)((char *)v14 + 7) = *(_QWORD *)(v6 + 8);
      v14[0] = *(_QWORD *)(v6 + 1);
      v5 = *(_QWORD *)(v6 + 16);
      *(_OWORD *)v6 = 0;
      *(_QWORD *)(v6 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_54;
    case 17:
      std::string::assign(a1, "501: Can't parse response. Data may be corrupted.");
      goto LABEL_56;
    case 18:
      std::operator+<char>(&v12, "502: API Services rejected request with error. ");
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_47;
    case 19:
      std::string::assign(a1, "503: Data store request successful, but key not found.");
      goto LABEL_56;
    case 20:
    case 21:
    case 22:
      std::string::assign(a1, (char *)&stru_41313A.__base_.__value_.value.holder + 1);
      goto LABEL_56;
    case 23:
    case 24:
      std::string::assign(a1, "106: MaxValue and MinValue must be integers.");
      goto LABEL_56;
    case 25:
      std::string::assign(a1, "107: MaxValue must be greater than or equal to MinValue.");
      goto LABEL_56;
    case 26:
    case 27:
      std::string::assign(a1, "106: PageSize must be within a predefined range");
      goto LABEL_56;
    case 28:
      std::operator+<char>(&v12, "502: API Services rejected request with an error. ");
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_47;
    case 29:
    case 30:
    case 31:
      std::string::assign(a1, "505: OrderedDataStore request successful, but response not formatted correctly.");
      goto LABEL_56;
    case 32:
      std::string::assign(a1, "404: OrderedDataStore does not exist.");
      goto LABEL_56;
    case 33:
      std::string::assign(
        a1,
        "305: GetSorted request dropped. Request was throttled, but throttled request queue was full.");
      goto LABEL_56;
    case 34:
      std::operator+<char>(&v12, "502: API Services rejected request with error. ");
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_47;
    case 35:
      std::operator+<char>(&v12, "506: Previous request on key ");
      v3 = std::string::append(&v12, " is not complete, try again once it has completed.");
      v4 = *(_BYTE *)v3;
      *(_QWORD *)((char *)v14 + 7) = *(_QWORD *)(v3 + 8);
      v14[0] = *(_QWORD *)(v3 + 1);
      v5 = *(_QWORD *)(v3 + 16);
      *(_OWORD *)v3 = 0;
      *(_QWORD *)(v3 + 16) = 0;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
LABEL_54:
      std::string::reserve(a1, 0);
      *(_BYTE *)a1 = v4;
      v10 = v14[0];
      *(_QWORD *)(a1 + 8) = *(_QWORD *)((char *)v14 + 7);
      *(_QWORD *)(a1 + 1) = v10;
      *(_QWORD *)(a1 + 16) = v5;
      memset(v14, 0, 15);
      if ( (v12 & 1) != 0 )
        operator delete(ptr);
      goto LABEL_56;
    case 36:
      std::operator+<char>(&v12, "507: Request dropped to prevent stale data for key: %s", a3);
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
      goto LABEL_47;
    case 37:
      std::operator+<char>(&v12, "508: Exhausted all retries for key: %s ", a3);
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        **(_BYTE **)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 8) = 0;
      }
      else
      {
        *(_WORD *)a1 = 0;
      }
LABEL_47:
      std::string::reserve(a1, 0);
      *(_QWORD *)(a1 + 16) = ptr;
      *(_OWORD *)a1 = v12;
      if ( !stru_2A31A20.value )
        return a1;
      goto LABEL_57;
    default:
LABEL_56:
      if ( stru_2A31A20.value )
      {
LABEL_57:
        RBX::format((RBX *)&v12, "DataStoreErrorCase-%d", a2);
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v12, 1, 0);
        if ( (v12 & 1) != 0 )
          operator delete(ptr);
      }
      return a1;
  }
}


// Address: 0x15e86c0 | Name: _ZN3RBX9DataStore11checkAccessERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPN5boost8functionIFvS7_EEE
bool __fastcall RBX::DataStore::checkAccess(
        RBX::DataStore *this,
        const std::string *key,
        boost::function<void (std::string)>_0 *errorFunction)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  bool v6; // cl
  void *v7; // rdi
  __int128 v9; // [rsp+0h] [rbp-78h] BYREF
  void *v10; // [rsp+10h] [rbp-68h]
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  void *v12; // [rsp+30h] [rbp-48h]
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]
  __int128 v15; // [rsp+58h] [rbp-20h] BYREF
  void *v16; // [rsp+68h] [rbp-10h]

  v4 = *(unsigned __int8 *)key;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)key + 1);
    if ( v5 )
      goto LABEL_3;
LABEL_10:
    if ( !errorFunction )
      return 0;
    v11 = 0;
    v12 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v15, 0, (const char *)&v11);
    boost::function1<void,std::string>::operator()(errorFunction, &v15);
    if ( (v15 & 1) != 0 )
      operator delete(v16);
    if ( (v11 & 1) == 0 )
      return 0;
    v7 = v12;
    goto LABEL_15;
  }
  v5 = v4 >> 1;
  if ( !v5 )
    goto LABEL_10;
LABEL_3:
  v6 = 1;
  if ( v5 > (unsigned int)dword_285DE40 )
  {
    if ( !errorFunction )
      return 0;
    v9 = 0;
    v10 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v13, 1, (const char *)&v9);
    boost::function1<void,std::string>::operator()(errorFunction, &v13);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    if ( (v9 & 1) == 0 )
      return 0;
    v7 = v10;
LABEL_15:
    operator delete(v7);
    return 0;
  }
  return v6;
}


// Address: 0x15e8810 | Name: _ZN3RBX9DataStore25checkStudioApiAccessAsyncEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataStore::checkStudioApiAccessAsync(RBX::Instance *this, __int64 *a2, __int64 *a3)
{
  RBX::DataModel *v4; // rax
  RBX::LuaWebService *v5; // rax
  RBX::LuaWebService *v6; // r14
  __int64 v7; // rax
  void (__fastcall *v8)(boost::function1<void,std::string >::dummy *); // rcx
  void (__fastcall *v9)(boost::function1<void,std::string >::dummy *); // rcx
  __int64 v10; // rax
  char *v11; // rbx
  volatile signed __int32 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v17; // rbx
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  _QWORD resumeFunction[5]; // [rsp+0h] [rbp-2C8h] BYREF
  __int64 v37; // [rsp+28h] [rbp-2A0h]
  __int64 v38; // [rsp+30h] [rbp-298h]
  __int128 v39; // [rsp+38h] [rbp-290h] BYREF
  __int64 v40; // [rsp+48h] [rbp-280h]
  __int64 v41; // [rsp+50h] [rbp-278h]
  volatile signed __int32 *v42; // [rsp+58h] [rbp-270h]
  __int64 v43; // [rsp+60h] [rbp-268h]
  __int128 v44; // [rsp+68h] [rbp-260h] BYREF
  __int64 v45; // [rsp+78h] [rbp-250h]
  __int64 v46; // [rsp+80h] [rbp-248h]
  __int128 v47; // [rsp+88h] [rbp-240h] BYREF
  __int64 v48; // [rsp+98h] [rbp-230h]
  __int64 v49; // [rsp+A0h] [rbp-228h]
  volatile signed __int32 *v50; // [rsp+A8h] [rbp-220h]
  __int64 v51; // [rsp+B0h] [rbp-218h]
  __int128 v52; // [rsp+B8h] [rbp-210h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-200h]
  __int64 v54; // [rsp+D0h] [rbp-1F8h]
  __int128 v55; // [rsp+D8h] [rbp-1F0h] BYREF
  __int64 v56; // [rsp+E8h] [rbp-1E0h]
  __int64 v57; // [rsp+F0h] [rbp-1D8h]
  volatile signed __int32 *v58; // [rsp+F8h] [rbp-1D0h]
  __int64 v59; // [rsp+100h] [rbp-1C8h]
  __int128 v60; // [rsp+108h] [rbp-1C0h] BYREF
  __int64 v61; // [rsp+118h] [rbp-1B0h]
  __int64 v62; // [rsp+120h] [rbp-1A8h]
  __int128 v63; // [rsp+128h] [rbp-1A0h] BYREF
  __int64 v64; // [rsp+138h] [rbp-190h]
  __int64 v65; // [rsp+140h] [rbp-188h]
  volatile signed __int32 *v66; // [rsp+148h] [rbp-180h]
  __int64 v67; // [rsp+150h] [rbp-178h]
  __int128 v68; // [rsp+158h] [rbp-170h] BYREF
  __int64 v69; // [rsp+168h] [rbp-160h]
  __int64 v70; // [rsp+170h] [rbp-158h]
  __int128 v71; // [rsp+178h] [rbp-150h] BYREF
  __int64 v72; // [rsp+188h] [rbp-140h]
  _QWORD v73[5]; // [rsp+190h] [rbp-138h] BYREF
  __int64 v74; // [rsp+1B8h] [rbp-110h]
  __int64 v75; // [rsp+1C0h] [rbp-108h]
  __int128 v76; // [rsp+1C8h] [rbp-100h] BYREF
  __int64 v77; // [rsp+1D8h] [rbp-F0h]
  __int64 v78; // [rsp+1E0h] [rbp-E8h] BYREF
  __int128 v79; // [rsp+1E8h] [rbp-E0h] BYREF
  __int64 v80; // [rsp+1F8h] [rbp-D0h]
  unsigned __int64 v81; // [rsp+200h] [rbp-C8h] BYREF
  __int128 v82; // [rsp+208h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+218h] [rbp-B0h]
  unsigned __int64 v84; // [rsp+220h] [rbp-A8h]
  __int128 v85; // [rsp+228h] [rbp-A0h] BYREF
  __int64 v86; // [rsp+238h] [rbp-90h]
  __int128 v87; // [rsp+240h] [rbp-88h] BYREF
  void *v88; // [rsp+250h] [rbp-78h]
  __int128 v89; // [rsp+260h] [rbp-68h] BYREF
  void *v90; // [rsp+270h] [rbp-58h]
  __int128 v91; // [rsp+278h] [rbp-50h] BYREF
  void *v92; // [rsp+288h] [rbp-40h]
  __int128 v93; // [rsp+290h] [rbp-38h] BYREF
  void *ptr; // [rsp+2A0h] [rbp-28h]

  v4 = RBX::DataModel::get(this);
  if ( v4 )
  {
    v5 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v4 + 136));
    if ( v5 )
    {
      v6 = v5;
      RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
      v73[2] = 0;
      v7 = *a2;
      if ( *a2 )
      {
        v73[2] = *a2;
        if ( (v7 & 1) != 0 )
        {
          v74 = a2[3];
          *(_OWORD *)&v73[3] = *(_OWORD *)(a2 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v73[3], 0);
        }
      }
      v75 = 0;
      v10 = *a3;
      if ( *a3 )
      {
        v75 = *a3;
        if ( (v10 & 1) != 0 )
        {
          v77 = a3[3];
          v76 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v76, 0);
        }
      }
      resumeFunction[0] = v73[0];
      resumeFunction[1] = v73[1];
      if ( v73[1] )
        _InterlockedAdd((volatile signed __int32 *)(v73[1] + 8LL), 1u);
      resumeFunction[2] = 0;
      if ( v73[2] )
      {
        resumeFunction[2] = v73[2];
        if ( (v73[2] & 1) != 0 )
        {
          v37 = v74;
          *(_OWORD *)&resumeFunction[3] = *(_OWORD *)&v73[3];
        }
        else
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(v73[2] & 0xFFFFFFFFFFFFFFFELL))(
            &v73[3],
            &resumeFunction[3],
            0);
        }
      }
      v38 = 0;
      if ( v75 )
      {
        v38 = v75;
        if ( (v75 & 1) != 0 )
        {
          v40 = v77;
          v39 = v76;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v39, 0);
        }
      }
      v84 = 0;
      v41 = resumeFunction[0];
      v42 = (volatile signed __int32 *)resumeFunction[1];
      if ( resumeFunction[1] )
        _InterlockedAdd((volatile signed __int32 *)(resumeFunction[1] + 8LL), 1u);
      v43 = 0;
      if ( resumeFunction[2] )
      {
        v43 = resumeFunction[2];
        if ( (resumeFunction[2] & 1) != 0 )
        {
          v45 = v37;
          v44 = *(_OWORD *)&resumeFunction[3];
        }
        else
        {
          (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(resumeFunction[2] & 0xFFFFFFFFFFFFFFFELL))(
            &resumeFunction[3],
            &v44,
            0);
        }
      }
      v46 = 0;
      if ( v38 )
      {
        v46 = v38;
        if ( (v38 & 1) != 0 )
        {
          v48 = v40;
          v47 = v39;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v38 & 0xFFFFFFFFFFFFFFFELL))(&v39, &v47, 0);
        }
      }
      v49 = v41;
      v50 = v42;
      if ( v42 )
        _InterlockedAdd(v42 + 2, 1u);
      v51 = 0;
      if ( v43 )
      {
        v51 = v43;
        if ( (v43 & 1) != 0 )
        {
          v53 = v45;
          v52 = v44;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v52, 0);
        }
      }
      v54 = 0;
      if ( v46 )
      {
        v54 = v46;
        if ( (v46 & 1) != 0 )
        {
          v56 = v48;
          v55 = v47;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v55, 0);
        }
      }
      v57 = v49;
      v58 = v50;
      if ( v50 )
        _InterlockedAdd(v50 + 2, 1u);
      v59 = 0;
      if ( v51 )
      {
        v59 = v51;
        if ( (v51 & 1) != 0 )
        {
          v61 = v53;
          v60 = v52;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v60, 0);
        }
      }
      v62 = 0;
      if ( v54 )
      {
        v62 = v54;
        if ( (v54 & 1) != 0 )
        {
          v64 = v56;
          v63 = v55;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v63, 0);
        }
      }
      v65 = v57;
      v66 = v58;
      if ( v58 )
        _InterlockedAdd(v58 + 2, 1u);
      v67 = 0;
      if ( v59 )
      {
        v67 = v59;
        if ( (v59 & 1) != 0 )
        {
          v69 = v61;
          v68 = v60;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v68, 0);
        }
      }
      v70 = 0;
      if ( v62 )
      {
        v70 = v62;
        if ( (v62 & 1) != 0 )
        {
          v72 = v64;
          v71 = v63;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v62 & 0xFFFFFFFFFFFFFFFELL))(&v63, &v71, 0);
        }
      }
      v11 = (char *)operator new(0x50u);
      *(_QWORD *)v11 = v65;
      v12 = v66;
      *((_QWORD *)v11 + 1) = v66;
      if ( v12 )
        _InterlockedAdd(v12 + 2, 1u);
      *((_QWORD *)v11 + 2) = 0;
      v13 = v67;
      if ( v67 )
      {
        *((_QWORD *)v11 + 2) = v67;
        if ( (v13 & 1) != 0 )
        {
          *((_QWORD *)v11 + 5) = v69;
          *(_OWORD *)(v11 + 24) = v68;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(&v68, v11 + 24, 0);
        }
      }
      *((_QWORD *)v11 + 6) = 0;
      v14 = v70;
      if ( v70 )
      {
        *((_QWORD *)v11 + 6) = v70;
        if ( (v14 & 1) != 0 )
        {
          *((_QWORD *)v11 + 9) = v72;
          *(_OWORD *)(v11 + 56) = v71;
          *(_QWORD *)&v85 = v11;
LABEL_90:
          v70 = 0;
          goto LABEL_91;
        }
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v71, v11 + 56, 0);
        *(_QWORD *)&v85 = v11;
        if ( v70 )
        {
          if ( (v70 & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(&v71, &v71, 2);
          }
          goto LABEL_90;
        }
      }
      else
      {
        *(_QWORD *)&v85 = v11;
      }
LABEL_91:
      if ( v67 )
      {
        if ( (v67 & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&v68, &v68, 2);
        }
        v67 = 0;
      }
      v17 = v66;
      if ( v66 )
      {
        if ( !_InterlockedSub(v66 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      if ( v62 )
      {
        if ( (v62 & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v63, &v63, 2);
        }
        v62 = 0;
      }
      if ( v59 )
      {
        if ( (v59 & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v60, &v60, 2);
        }
        v59 = 0;
      }
      v20 = v58;
      if ( v58 )
      {
        if ( !_InterlockedSub(v58 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      if ( v54 )
      {
        if ( (v54 & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v55, &v55, 2);
        }
        v54 = 0;
      }
      if ( v51 )
      {
        if ( (v51 & 1) == 0 )
        {
          v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
            v22(&v52, &v52, 2);
        }
        v51 = 0;
      }
      v23 = v50;
      if ( v50 )
      {
        if ( !_InterlockedSub(v50 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
      v84 = (unsigned __int64)off_28CA9C8;
      if ( v46 )
      {
        if ( (v46 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&v47, &v47, 2);
        }
        v46 = 0;
      }
      if ( v43 )
      {
        if ( (v43 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v44, &v44, 2);
        }
        v43 = 0;
      }
      v26 = v42;
      if ( v42 )
      {
        if ( !_InterlockedSub(v42 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      if ( v38 )
      {
        if ( (v38 & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&v39, &v39, 2);
        }
        v38 = 0;
      }
      if ( resumeFunction[2] )
      {
        if ( (resumeFunction[2] & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(resumeFunction[2] & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
            v28(&resumeFunction[3], &resumeFunction[3], 2);
        }
      }
      if ( resumeFunction[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(resumeFunction[1] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)resumeFunction[1] + 16LL))(resumeFunction[1]);
          if ( !_InterlockedSub((volatile signed __int32 *)(resumeFunction[1] + 12LL), 1u) )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)resumeFunction[1] + 24LL))(resumeFunction[1]);
        }
      }
      if ( v75 )
      {
        if ( (v75 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v76, &v76, 2);
        }
        v75 = 0;
      }
      if ( v73[2] )
      {
        if ( (v73[2] & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v73[2] & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(&v73[3], &v73[3], 2);
        }
        v73[2] = 0;
      }
      v31 = (volatile signed __int32 *)v73[1];
      if ( v73[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v73[1] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
      }
      v81 = 0;
      if ( v84 )
      {
        v81 = v84;
        if ( (v84 & 1) != 0 )
        {
          v83 = v86;
          v82 = v85;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v82, 0);
        }
      }
      v78 = 0;
      v32 = *a3;
      if ( *a3 )
      {
        v78 = *a3;
        if ( (v32 & 1) != 0 )
        {
          v80 = a3[3];
          v79 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v79, 0);
        }
      }
      RBX::LuaWebService::isApiAccessEnabledAsync(
        v6,
        RBX::HttpRequestType::Http_RequestDataStore,
        (__int64)&v81,
        (__int64)&v78);
      if ( v78 )
      {
        if ( (v78 & 1) == 0 )
        {
          v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
          if ( v33 )
            v33(&v79, &v79, 2);
        }
        v78 = 0;
      }
      if ( v81 )
      {
        if ( (v81 & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v82, &v82, 2);
        }
        v81 = 0;
      }
      if ( v84 && (v84 & 1) == 0 )
      {
        v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
        if ( v35 )
          v35(&v85, &v85, 2);
      }
      return;
    }
    v9 = boost::function1<void,std::string>::dummy::nonnull;
    if ( !*a3 )
      v9 = 0;
    if ( v9 )
    {
      v87 = 0;
      v88 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v91, 3, (const char *)&v87);
      boost::function1<void,std::string>::operator()(a3, &v91);
      if ( (v91 & 1) != 0 )
        operator delete(v92);
      if ( (v87 & 1) != 0 )
        operator delete(v88);
    }
  }
  else
  {
    v8 = boost::function1<void,std::string>::dummy::nonnull;
    if ( !*a3 )
      v8 = 0;
    if ( v8 )
    {
      v89 = 0;
      v90 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v93, 2, (const char *)&v89);
      boost::function1<void,std::string>::operator()(a3, &v93);
      if ( (v93 & 1) != 0 )
        operator delete(ptr);
      if ( (v89 & 1) != 0 )
        operator delete(v90);
    }
  }
}


// Address: 0x15e9ed0 | Name: _ZN3RBX9DataStore26handleApiAccessCheckResultEbN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataStore::handleApiAccessCheckResult(
        RBX::DataStore *this,
        int result,
        _QWORD *a3,
        void (__fastcall **a4)(boost::function1<void,std::string >::dummy *this))
{
  void (__fastcall *v5)(boost::function1<void,std::string >::dummy *); // rax
  bool v6; // zf
  void (__fastcall *v7)(boost::function1<void,std::string >::dummy *); // rcx
  __int128 v8; // [rsp+0h] [rbp-48h] BYREF
  void *v9; // [rsp+10h] [rbp-38h]
  __int128 v10; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( result )
  {
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v12, "call to empty boost::function");
      v12[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v12);
    }
    (*(void (__fastcall **)(_QWORD *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1);
  }
  else
  {
    v5 = *a4;
    v6 = *a4 == 0;
    v7 = boost::function1<void,std::string>::dummy::nonnull;
    if ( v6 )
      v7 = v5;
    if ( v7 )
    {
      v8 = 0;
      v9 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v10, 4, (const char *)&v8);
      boost::function1<void,std::string>::operator()(a4, &v10);
      if ( (v10 & 1) != 0 )
        operator delete(ptr);
      if ( (v8 & 1) != 0 )
        operator delete(v9);
    }
  }
}


// Address: 0x15e9ff0 | Name: _ZN3RBX9DataStoreC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
void __fastcall RBX::DataStore::DataStore(
        RBX::DataStore *this,
        const std::string *name,
        const std::string *scope,
        bool legacy)
{
  __int64 v6; // rax
  __int64 v7; // rax

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28CAFE8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CA580;
  *((_BYTE *)this + 128) = legacy;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 17) = (char *)this + 144;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 20) = (char *)this + 168;
  v6 = dword_285DEB8;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 26) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_OWORD *)this + 14) = 0x10u;
  *((_DWORD *)this + 60) = 1065353216;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 23) = &off_28CAF08;
  *((_QWORD *)this + 34) = v6;
  v7 = dword_285DEC8;
  *((_QWORD *)this + 36) = (char *)this + 288;
  *((_QWORD *)this + 37) = (char *)this + 288;
  *((_QWORD *)this + 38) = 0;
  *((_BYTE *)this + 312) = 0;
  *((_OWORD *)this + 20) = 0x10u;
  *((_DWORD *)this + 84) = 1065353216;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 35) = &off_28CAF58;
  *((_QWORD *)this + 46) = v7;
  *((_BYTE *)this + 376) = 0;
  *((_OWORD *)this + 24) = 0x10u;
  *((_DWORD *)this + 100) = 1065353216;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_OWORD *)this + 27) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_BYTE *)this + 433) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_QWORD *)this + 59) = 0;
  std::string::basic_string((char *)this + 480, name);
  std::string::basic_string((char *)this + 504, scope);
  *((_OWORD *)this + 35) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 33) = 0;
  (*(void (__fastcall **)(RBX::DataStore *, const std::string *))(*(_QWORD *)this + 112LL))(this, name);
}


// Address: 0x15ea390 | Name: _ZN3RBX9DataStore17runResumeFunctionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS_10Reflection7VariantEEEE
unsigned __int64 __fastcall RBX::DataStore::runResumeFunction(
        __int64 a1,
        const std::string *a2,
        const boost::function1<void,RBX::Reflection::Variant>_0 *a3)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Name *name; // rax
  const RBX::Name *v6; // rax
  volatile signed __int32 *holder; // rbx
  RBX::Reflection::Variant a0; // [rsp+0h] [rbp-118h] BYREF
  const RBX::Reflection::Type *v10; // [rsp+88h] [rbp-90h] BYREF
  const RBX::Name *v11; // [rsp+90h] [rbp-88h]
  _BYTE v12[96]; // [rsp+98h] [rbp-80h] BYREF
  unsigned __int64 v13; // [rsp+F8h] [rbp-20h]

  v13 = __readfsqword(0x28u);
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Returning fetched value for key %s", a2);
  memset(&a0, 0, 24);
  if ( RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
         (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)(a1 + 184),
         a2,
         (boost::shared_ptr<RBX::DataStore::CachedRecord> *)&a0,
         (size_t *)a0.value.data,
         1) )
  {
    type = a0._type;
    type[2].attributes.preferred = *(const RBX::Reflection::Descriptor **)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v10 = (const RBX::Reflection::Type *)type->_vptr$Descriptor;
    v11 = 0;
    name = type->name;
    if ( name )
    {
      (*(void (__fastcall **)(const RBX::Reflection::Descriptor::Attributes *, _BYTE *))name)(&type->attributes, v12);
      v6 = type->name;
    }
    else
    {
      v6 = 0;
    }
    v11 = v6;
    boost::function1<void,RBX::Reflection::Variant>::operator()(a3, &v10);
    if ( v11 )
      (*((void (__fastcall **)(_BYTE *))v11 + 2))(v12);
  }
  else
  {
    *(_QWORD *)&a0.value.data[8] = RBX::Reflection::Type::getSingleton<void>();
    *(_QWORD *)&a0.value.data[16] = 0;
    boost::function1<void,RBX::Reflection::Variant>::operator()(a3, (const RBX::Reflection::Type **)&a0.value.data[8]);
    if ( *(_QWORD *)&a0.value.data[16] )
      (*(void (__fastcall **)(char *))(*(_QWORD *)&a0.value.data[16] + 16LL))(&a0.value.data[24]);
  }
  holder = (volatile signed __int32 *)a0.value.holder;
  if ( a0.value.holder )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&a0.value.holder->moveConstruct, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 16LL))(holder);
      if ( !_InterlockedSub(holder + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)holder + 24LL))(holder);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x15ea5a0 | Name: _ZN3RBX9DataStore25getParentDataStoreServiceEv
RBX::DataStoreService *__fastcall RBX::DataStore::getParentDataStoreService(RBX::DataStore *this)
{
  RBX::DataStoreService *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (RBX::DataStoreService *)*((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  descriptor = v1->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  return v1;
}


// Address: 0x15ea600 | Name: _ZN3RBX9DataStore24createFetchNewKeyRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost8functionIFvvEEENSB_IFvS7_EEERNS_16DataStoreService11HttpRequestE
void __fastcall RBX::DataStore::createFetchNewKeyRequest(
        RBX::Instance *this,
        const std::string *key,
        const std::string *analyticsTag,
        RBX::DataStoreService::HttpRequest *request,
        size_t a5,
        soap *a6)
{
  _DWORD *v6; // rcx
  const char *v7; // r15
  unsigned __int64 v8; // r14
  const char *v9; // rbx
  const char *v10; // r9
  soap *v11; // r14
  const char **p_float_format; // rbx
  int v13; // r8d
  int v14; // r9d
  const char **p_http_version; // rbx
  size_t v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  void *v19; // rbp
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v30)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  void (__fastcall *v32)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  void (__fastcall *v35)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v36)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v38; // rbx
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v41; // rbx
  boost::shared_ptr<RBX::DataStore> v42; // rax
  __int128 v43; // xmm0
  volatile signed __int32 *local_namespaces; // rbx
  volatile signed __int32 *v45; // rbx
  char v46[8]; // [rsp+0h] [rbp-3F8h] BYREF
  volatile signed __int32 *v47; // [rsp+8h] [rbp-3F0h]
  void *v48[3]; // [rsp+10h] [rbp-3E8h] BYREF
  char v49[16]; // [rsp+28h] [rbp-3D0h] BYREF
  void *v50; // [rsp+38h] [rbp-3C0h]
  __int64 v51; // [rsp+40h] [rbp-3B8h]
  __int128 v52; // [rsp+48h] [rbp-3B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-3A0h]
  __int64 v54; // [rsp+60h] [rbp-398h]
  __int128 v55; // [rsp+68h] [rbp-390h] BYREF
  __int64 v56; // [rsp+78h] [rbp-380h]
  boost::function2<void,std::string *,std::exception *>_0 v57; // [rsp+80h] [rbp-378h] BYREF
  int v58[4]; // [rsp+A0h] [rbp-358h] BYREF
  const char *v59; // [rsp+B0h] [rbp-348h]
  void *v60; // [rsp+C0h] [rbp-338h]
  char v61; // [rsp+C8h] [rbp-330h]
  void *ptr; // [rsp+D8h] [rbp-320h]
  __int64 v63; // [rsp+E0h] [rbp-318h]
  _BYTE v64[24]; // [rsp+E8h] [rbp-310h] BYREF
  __int64 v65; // [rsp+100h] [rbp-2F8h]
  _BYTE v66[32]; // [rsp+108h] [rbp-2F0h] BYREF
  RBX::DataStoreService::HttpRequest *v67; // [rsp+128h] [rbp-2D0h]
  const std::string *v68; // [rsp+130h] [rbp-2C8h]
  size_t v69; // [rsp+138h] [rbp-2C0h]
  soap *v70; // [rsp+140h] [rbp-2B8h]
  char v71[8]; // [rsp+148h] [rbp-2B0h] BYREF
  volatile signed __int32 *v72; // [rsp+150h] [rbp-2A8h]
  char v73; // [rsp+158h] [rbp-2A0h]
  void *v74; // [rsp+168h] [rbp-290h]
  char v75; // [rsp+170h] [rbp-288h]
  void *v76; // [rsp+180h] [rbp-278h]
  __int64 v77; // [rsp+188h] [rbp-270h]
  _BYTE v78[24]; // [rsp+190h] [rbp-268h] BYREF
  __int64 v79; // [rsp+1A8h] [rbp-250h]
  _BYTE v80[24]; // [rsp+1B0h] [rbp-248h] BYREF
  char v81[8]; // [rsp+1C8h] [rbp-230h] BYREF
  volatile signed __int32 *v82; // [rsp+1D0h] [rbp-228h]
  char v83; // [rsp+1D8h] [rbp-220h]
  void *v84; // [rsp+1E8h] [rbp-210h]
  char v85; // [rsp+1F0h] [rbp-208h]
  void *v86; // [rsp+200h] [rbp-1F8h]
  __int64 v87; // [rsp+208h] [rbp-1F0h]
  _BYTE v88[24]; // [rsp+210h] [rbp-1E8h] BYREF
  __int64 v89; // [rsp+228h] [rbp-1D0h]
  _BYTE v90[24]; // [rsp+230h] [rbp-1C8h] BYREF
  char v91[8]; // [rsp+248h] [rbp-1B0h] BYREF
  volatile signed __int32 *v92; // [rsp+250h] [rbp-1A8h]
  char v93; // [rsp+258h] [rbp-1A0h]
  void *v94; // [rsp+268h] [rbp-190h]
  char v95; // [rsp+270h] [rbp-188h]
  void *v96; // [rsp+280h] [rbp-178h]
  __int64 v97; // [rsp+288h] [rbp-170h]
  _BYTE v98[24]; // [rsp+290h] [rbp-168h] BYREF
  __int64 v99; // [rsp+2A8h] [rbp-150h]
  _BYTE v100[24]; // [rsp+2B0h] [rbp-148h] BYREF
  char v101[8]; // [rsp+2C8h] [rbp-130h] BYREF
  volatile signed __int32 *v102; // [rsp+2D0h] [rbp-128h]
  char v103; // [rsp+2D8h] [rbp-120h]
  void *v104; // [rsp+2E8h] [rbp-110h]
  char v105; // [rsp+2F0h] [rbp-108h]
  void *v106; // [rsp+300h] [rbp-F8h]
  __int64 v107; // [rsp+308h] [rbp-F0h]
  _BYTE v108[24]; // [rsp+310h] [rbp-E8h] BYREF
  __int64 v109; // [rsp+328h] [rbp-D0h]
  _BYTE v110[24]; // [rsp+330h] [rbp-C8h] BYREF
  char v111[8]; // [rsp+348h] [rbp-B0h] BYREF
  volatile signed __int32 *v112; // [rsp+350h] [rbp-A8h]
  char v113; // [rsp+358h] [rbp-A0h]
  void *v114; // [rsp+368h] [rbp-90h]
  char v115; // [rsp+370h] [rbp-88h]
  void *v116; // [rsp+380h] [rbp-78h]
  __int64 v117; // [rsp+388h] [rbp-70h]
  _BYTE v118[24]; // [rsp+390h] [rbp-68h] BYREF
  __int64 v119; // [rsp+3A8h] [rbp-50h]
  _BYTE v120[72]; // [rsp+3B0h] [rbp-48h] BYREF

  v69 = a5;
  v67 = request;
  v68 = analyticsTag;
  v70 = a6;
  std::string::operator=(a6, (int)key, (int)analyticsTag, request, a5, a6);
  v6 = (_DWORD *)*((_QWORD *)RBX::DataModel::get(this) + 230);
  if ( (*((_BYTE *)this + 456) & 1) != 0 )
    v7 = (const char *)*((_QWORD *)this + 59);
  else
    v7 = (char *)this + 457;
  v8 = (unsigned int)(*v6 - (_DWORD)v6) | ((unsigned __int64)(unsigned int)(v6[1] - (_DWORD)v6) << 32);
  v9 = (const char *)(*((__int64 (__fastcall **)(RBX::Instance *))this->_vptr$EventSource + 39))(this);
  if ( (*((_BYTE *)this + 528) & 1) != 0 )
    v10 = (const char *)*((_QWORD *)this + 68);
  else
    v10 = (char *)this + 529;
  RBX::format((RBX *)v58, "%sgetV2?placeId=%lld&type=%s&scope=%s", v7, v8, v9, v10);
  v11 = v70;
  p_float_format = &v70->float_format;
  if ( ((__int64)v70->float_format & 1) != 0 )
  {
    *v70->dime_id_format = 0;
    v11->double_format = 0;
  }
  else
  {
    *(_WORD *)p_float_format = 0;
  }
  std::string::reserve(p_float_format, 0);
  p_float_format[2] = v59;
  *(_OWORD *)p_float_format = *(_OWORD *)v58;
  RBX::DataStore::constructPostDataForKey((int)v58, (int)this, (int)key, 0, v13, v14, v46[0], (int)v47, v48[0]);
  p_http_version = &v11->http_version;
  if ( ((__int64)v11->http_version & 1) != 0 )
  {
    *v11->encodingStyle = 0;
    v11->http_content = 0;
  }
  else
  {
    *(_WORD *)p_http_version = 0;
  }
  std::string::reserve(&v11->http_version, 0);
  v11->encodingStyle = v59;
  *(_OWORD *)p_http_version = *(_OWORD *)v58;
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
  std::string::basic_string(v48, key);
  std::string::basic_string(v49, v68);
  v16 = v69;
  v51 = 0;
  v17 = *(_QWORD *)v67;
  if ( *(_QWORD *)v67 )
  {
    v51 = *(_QWORD *)v67;
    if ( (v17 & 1) != 0 )
    {
      v53 = *((_QWORD *)v67 + 3);
      v52 = *(_OWORD *)((char *)v67 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))((__int64)v67 + 8, &v52, 0);
    }
  }
  v54 = 0;
  v18 = *(_QWORD *)v16;
  if ( *(_QWORD *)v16 )
  {
    v54 = *(_QWORD *)v16;
    if ( (v18 & 1) != 0 )
    {
      v56 = *(_QWORD *)(v16 + 24);
      v55 = *(_OWORD *)(v16 + 8);
    }
    else
    {
      (*(void (__fastcall **)(size_t, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(v16 + 8, &v55, 0);
    }
  }
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v71,
    v46);
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v81,
    v71);
  v57.vtable = 0;
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v91,
    v81);
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v101,
    v91);
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v111,
    v101);
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v58,
    v111);
  v19 = operator new(0x80u);
  RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
    v19,
    v58);
  v57.functor.obj_ptr = v19;
  if ( v65 )
  {
    if ( (v65 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v66, v66, 2);
    }
    v65 = 0;
  }
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(v64, v64, 2);
    }
    v63 = 0;
  }
  if ( (v61 & 1) != 0 )
    operator delete(ptr);
  if ( ((unsigned __int8)v59 & 1) != 0 )
    operator delete(v60);
  v22 = *(volatile signed __int32 **)&v58[2];
  if ( *(_QWORD *)&v58[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v58[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( v119 )
  {
    if ( (v119 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v119 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(v120, v120, 2);
    }
    v119 = 0;
  }
  if ( v117 )
  {
    if ( (v117 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v117 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v118, v118, 2);
    }
    v117 = 0;
  }
  if ( (v115 & 1) != 0 )
    operator delete(v116);
  if ( (v113 & 1) != 0 )
    operator delete(v114);
  v25 = v112;
  if ( v112 )
  {
    if ( !_InterlockedSub(v112 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v109 )
  {
    if ( (v109 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(v110, v110, 2);
    }
    v109 = 0;
  }
  if ( v107 )
  {
    if ( (v107 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(v108, v108, 2);
    }
    v107 = 0;
  }
  if ( (v105 & 1) != 0 )
    operator delete(v106);
  if ( (v103 & 1) != 0 )
    operator delete(v104);
  v28 = v102;
  if ( v102 )
  {
    if ( !_InterlockedSub(v102 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v57.vtable = (boost::detail::function::vtable_base *)off_28CABA8;
  if ( v99 )
  {
    if ( (v99 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v100, v100, 2);
    }
    v99 = 0;
  }
  if ( v97 )
  {
    if ( (v97 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(v98, v98, 2);
    }
    v97 = 0;
  }
  if ( (v95 & 1) != 0 )
    operator delete(v96);
  if ( (v93 & 1) != 0 )
    operator delete(v94);
  v31 = v92;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( v89 )
  {
    if ( (v89 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v89 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(v90, v90, 2);
    }
    v89 = 0;
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(v88, v88, 2);
    }
    v87 = 0;
  }
  if ( (v85 & 1) != 0 )
    operator delete(v86);
  if ( (v83 & 1) != 0 )
    operator delete(v84);
  v34 = v82;
  if ( v82 )
  {
    if ( !_InterlockedSub(v82 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  boost::function2<void,std::string *,std::exception *>::swap(
    &v57,
    (boost::function2<void,std::string *,std::exception *>_0 *)&v11->recv_timeout);
  if ( v57.vtable )
  {
    if ( ((__int64)v57.vtable & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v57.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v57.functor, &v57.functor, 2);
    }
    v57.vtable = 0;
  }
  if ( v79 )
  {
    if ( (v79 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(v80, v80, 2);
    }
    v79 = 0;
  }
  if ( v77 )
  {
    if ( (v77 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(v78, v78, 2);
    }
    v77 = 0;
  }
  if ( (v75 & 1) != 0 )
    operator delete(v76);
  if ( (v73 & 1) != 0 )
    operator delete(v74);
  v38 = v72;
  if ( v72 )
  {
    if ( !_InterlockedSub(v72 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v52, &v52, 2);
    }
    v51 = 0;
  }
  if ( (v49[0] & 1) != 0 )
    operator delete(v50);
  if ( ((__int64)v48[0] & 1) != 0 )
    operator delete(v48[2]);
  v41 = v47;
  if ( v47 )
  {
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  v42 = RBX::shared_from<RBX::DataStore>((RBX::DataStore *)this);
  v43 = *(_OWORD *)v58;
  *(_OWORD *)v58 = 0;
  local_namespaces = (volatile signed __int32 *)v11->local_namespaces;
  *(_OWORD *)&v11->namespaces = v43;
  if ( local_namespaces )
  {
    if ( !_InterlockedSub(local_namespaces + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)local_namespaces + 16LL))(
        local_namespaces,
        this,
        v42.pn.pi_);
      if ( !_InterlockedSub(local_namespaces + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)local_namespaces + 24LL))(local_namespaces);
    }
  }
  v45 = *(volatile signed __int32 **)&v58[2];
  if ( *(_QWORD *)&v58[2] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v58[2] + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 16LL))(
      v45,
      this,
      v42.pn.pi_);
    if ( !_InterlockedSub(v45 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
  }
}


// Address: 0x15eb7c0 | Name: _ZN3RBX12logLongValueERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void __fastcall RBX::logLongValue(const std::string *value)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx
  const void *v3; // rdx
  _BYTE v4[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Value: %s", value);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    v1 = *((_QWORD *)value + 1);
    if ( v1 >= 0xC9 )
    {
      std::string::basic_string(v4, value, v1 - 200, -1, value);
      if ( byte_2A31998 )
      {
        FLog::FastLogS(byte_2A31998, "Value end: %s", (const std::string *)v4);
        if ( byte_2A31998 )
        {
          v2 = *(unsigned __int8 *)value;
          if ( (v2 & 1) != 0 )
            v3 = (const void *)*((_QWORD *)value + 1);
          else
            v3 = (const void *)(v2 >> 1);
          FLog::FastLog(byte_2A31998, "Value length: %u", v3);
        }
      }
      if ( (v4[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x15eb8a0 | Name: _ZN3RBX9DataStore19decrementSetTrackerERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataStore::decrementSetTracker(RBX::DataStore *this, std::string *key)
{
  unsigned __int64 v2; // rcx
  char *v3; // r10
  unsigned __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rax
  int v10; // ecx

  if ( !*((_QWORD *)this + 49) )
    return;
  v2 = *(unsigned __int8 *)key;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)key + 2);
    v4 = *((_QWORD *)key + 1);
  }
  else
  {
    v3 = (char *)key + 1;
    v4 = v2 >> 1;
  }
  if ( !v4 )
  {
    v6 = 0;
    goto LABEL_14;
  }
  v5 = v4 & 1;
  if ( v4 == 1 )
  {
    v6 = 0;
    if ( !v5 )
      goto LABEL_14;
LABEL_13:
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
    goto LABEL_14;
  }
  v7 = v5 - v4;
  v6 = 0;
  do
  {
    v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
    v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
    v3 += 2;
    v7 += 2LL;
  }
  while ( v7 );
  if ( v5 )
    goto LABEL_13;
LABEL_14:
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               key,
               (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 376) + 377).node_;
  if ( v9.node_ )
  {
    v10 = *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 6);
    *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 6) = v10 - 1;
    if ( v10 <= 1 )
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
        key);
  }
}


// Address: 0x15eba10 | Name: _ZN3RBX9DataStore15detectStaleDataERNS_16DataStoreService11HttpRequestE
bool __fastcall RBX::DataStore::detectStaleData(RBX::DataStore *this, RBX::DataStoreService::HttpRequest *request)
{
  unsigned int v2; // ecx
  bool result; // al
  int v4; // edx
  unsigned __int64 v5; // rdx
  char *v6; // r11
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rax
  __int64 v13; // rcx

  if ( !*((_QWORD *)this + 49) )
    return 0;
  v2 = *((_DWORD *)request + 32);
  result = 0;
  if ( v2 <= 0xA )
  {
    v4 = 1408;
    if ( _bittest(&v4, v2) )
    {
      v5 = *(unsigned __int8 *)request;
      if ( (v5 & 1) != 0 )
      {
        v6 = (char *)*((_QWORD *)request + 2);
        v7 = *((_QWORD *)request + 1);
      }
      else
      {
        v6 = (char *)request + 1;
        v7 = v5 >> 1;
      }
      if ( v7 )
      {
        v8 = v7 & 1;
        if ( v7 == 1 )
        {
          v9 = 0;
          if ( !v8 )
            goto LABEL_16;
          goto LABEL_15;
        }
        v10 = v8 - v7;
        v9 = 0;
        do
        {
          v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
          v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
          v6 += 2;
          v10 += 2LL;
        }
        while ( v10 );
        if ( v8 )
LABEL_15:
          v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
      }
      else
      {
        v9 = 0;
      }
LABEL_16:
      v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
                    2147483649u
                  * ((21
                    * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                     ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
                      ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
                    request,
                    (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 376) + 377).node_;
      if ( !v12.node_ )
        return 0;
      v13 = *((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
      if ( v13 == 0x7FFFFFFFFFFFFFFELL )
        return 0;
      result = 1;
      if ( v13 == *((_QWORD *)request + 17) )
        return 0;
    }
  }
  return result;
}


// Address: 0x15ebba0 | Name: _ZN3RBX9DataStore7compareERKNS_10Reflection7VariantES4_
bool __fastcall RBX::DataStore::compare(const RBX::Reflection::Variant *lhs, const RBX::Reflection::Variant *rhs)
{
  __m128d v2; // xmm0
  const RBX::Reflection::Type *type; // rbp
  double v4; // xmm0_8
  unsigned int v5; // ebp
  double v6; // xmm0_8
  char v7; // r12
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // rbp
  __m128d v10; // rt1
  const RBX::Reflection::Type *v11; // rbp
  const RBX::Reflection::Type *v12; // rbp
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v19; // rbp
  char *data; // rbx
  __int64 *v21; // rbp
  volatile signed __int32 *v22; // r14
  const RBX::Reflection::Type *v23; // rbx
  char *v24; // r13
  __int64 *v25; // r15
  volatile signed __int32 *v26; // r13
  __int64 v27; // rdi
  __int64 v28; // rsi
  unsigned __int64 v29; // rbx
  __int64 i; // r14
  bool v31; // bl
  __int64 v32; // rbx
  __int64 v33; // rax
  const RBX::Reflection::Type *v34; // rbp
  size_t value; // rdx
  char v36; // bl
  char v37; // bp
  const RBX::Reflection::Type *v38; // rbp
  const RBX::Reflection::Type *v39; // rbp
  const RBX::Reflection::Type *v40; // rbp
  size_t *v41; // rbx
  size_t v42; // rbp
  size_t v43; // rax
  const RBX::Reflection::Type *v44; // rbx
  char *v45; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v46; // rcx
  volatile signed __int32 *v47; // rdi
  volatile signed __int32 *v48; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v49; // r12
  unsigned __int64 next_low; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v51; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v52; // rsi
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // r15
  unsigned __int64 v57; // r14
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v58; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v59; // r13
  unsigned __int64 v60; // rbp
  unsigned __int64 v61; // rax
  unsigned __int8 v62; // cl
  unsigned __int64 v63; // rdx
  __int64 v64; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v65; // r14
  unsigned __int64 v66; // rax
  float v67; // xmm0_4
  float v68; // xmm2_4
  float v69; // xmm1_4
  _BOOL8 v70; // rbp
  unsigned __int64 v71; // rbp
  float v72; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v73; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v74; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v75; // rax
  unsigned __int64 v76; // rax
  __int64 *v77; // r12
  unsigned __int64 v78; // rcx
  char *v79; // rax
  unsigned __int64 v80; // rcx
  __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rsi
  unsigned __int64 v84; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v85; // rax
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::iterator v86; // rax
  std::__hash_iterator<std::__hash_node<std::string,void *> *>::__next_pointer node; // rbx
  unsigned __int64 v88; // rsi
  unsigned __int64 v89; // r10
  unsigned __int64 v90; // r8
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v91; // rax
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v92; // rdi
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v95; // rcx
  unsigned __int64 v96; // rax
  _BYTE *v97; // rsi
  bool v98; // zf
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer next; // rdi
  __int64 v100; // rcx
  bool v101; // zf
  __int64 v102; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v103; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v104; // rbp
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v105; // rdi
  double v106; // [rsp+8h] [rbp-A0h]
  volatile signed __int32 *v107; // [rsp+8h] [rbp-A0h]
  unsigned __int64 v108; // [rsp+8h] [rbp-A0h]
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > s1; // [rsp+10h] [rbp-98h] BYREF
  volatile signed __int32 *v110; // [rsp+38h] [rbp-70h]
  volatile signed __int32 *v111; // [rsp+40h] [rbp-68h]
  size_t v112; // [rsp+48h] [rbp-60h]
  std::__murmur2_or_cityhash<unsigned long,64> v113; // [rsp+50h] [rbp-58h] BYREF
  _BYTE s2[7]; // [rsp+51h] [rbp-57h] BYREF
  __int64 v115; // [rsp+58h] [rbp-50h]
  void *ptr; // [rsp+60h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v117; // [rsp+68h] [rbp-40h]
  _QWORD *v118; // [rsp+70h] [rbp-38h]

  if ( lhs->_type->isFloat && rhs->_type->isFloat )
  {
    v4 = RBX::Reflection::Variant::get<double>(lhs);
    v5 = __fpclassify(v4);
    v6 = RBX::Reflection::Variant::get<double>(rhs);
    if ( v5 == __fpclassify(v6) )
    {
      v7 = 1;
      if ( v5 < 2 )
        return v7;
      goto LABEL_12;
    }
    return 0;
  }
  type = lhs->_type;
  if ( RBX::Reflection::Type::getSingleton<bool>() == type
    || (v8 = rhs->_type, RBX::Reflection::Type::getSingleton<bool>() == v8) )
  {
    v11 = lhs->_type;
    if ( RBX::Reflection::Type::getSingleton<bool>() == v11 )
    {
      v12 = rhs->_type;
      if ( RBX::Reflection::Type::getSingleton<bool>() == v12 )
      {
        v31 = RBX::Reflection::Variant::get<bool>(lhs);
        return v31 ^ RBX::Reflection::Variant::get<bool>(rhs) ^ 1;
      }
    }
    return 0;
  }
  v9 = lhs->_type;
  if ( lhs->_type->isNumber )
  {
    if ( !rhs->_type->isNumber )
      return 0;
    if ( v9->isFloat || rhs->_type->isFloat )
    {
LABEL_12:
      v106 = RBX::Reflection::Variant::get<double>(lhs);
      v2.m128d_f64[0] = RBX::Reflection::Variant::get<double>(rhs);
      v10.m128d_f64[0] = v106;
      return *(_OWORD *)&_mm_cmpeq_sd(v2, v10) & 1;
    }
    v32 = RBX::Reflection::Variant::get<long>(lhs);
    v33 = RBX::Reflection::Variant::get<long>(rhs);
    return v32 == v33;
  }
  if ( v9 == RBX::Reflection::Type::getSingleton<void>() )
  {
    v32 = (__int64)rhs->_type;
    v33 = (__int64)RBX::Reflection::Type::getSingleton<void>();
    return v32 == v33;
  }
  v14 = lhs->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == v14 )
  {
    v34 = rhs->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v34 )
      return 0;
    RBX::Reflection::Variant::get<std::string>((__int64)&s1, (__int64)lhs);
    RBX::Reflection::Variant::get<std::string>((__int64)&v113, (__int64)rhs);
    value = (unsigned __int64)LOBYTE(s1.__bucket_list_.__ptr_.__value_) >> 1;
    v36 = (__int64)s1.__bucket_list_.__ptr_.__value_ & 1;
    if ( ((__int64)s1.__bucket_list_.__ptr_.__value_ & 1) != 0 )
      value = s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
    v37 = v113.gap0;
    if ( (v113.gap0 & 1) != 0 )
    {
      if ( value != v115 )
        goto LABEL_202;
    }
    else if ( value != (unsigned __int64)(unsigned __int8)v113.gap0 >> 1 )
    {
      goto LABEL_202;
    }
    if ( (v113.gap0 & 1) != 0 )
    {
      v97 = ptr;
      v98 = v36 == 0;
      if ( v36 )
        goto LABEL_187;
    }
    else
    {
      v97 = s2;
      v98 = v36 == 0;
      if ( v36 )
      {
LABEL_187:
        next = s1.__p1_.__value_.__next_;
        if ( v98 )
        {
LABEL_188:
          v7 = 1;
          if ( !value )
            goto LABEL_234;
          v100 = 0;
          while ( *((_BYTE *)&s1.__bucket_list_.__ptr_.__value_ + v100 + 1) == v97[v100] )
          {
            if ( (unsigned __int64)LOBYTE(s1.__bucket_list_.__ptr_.__value_) >> 1 == ++v100 )
              goto LABEL_234;
          }
          goto LABEL_202;
        }
LABEL_206:
        if ( !value )
          goto LABEL_214;
        goto LABEL_207;
      }
    }
    next = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)((char *)&s1.__bucket_list_.__ptr_.__value_
                                                                                         + 1);
    if ( v98 )
      goto LABEL_188;
    goto LABEL_206;
  }
  v15 = lhs->_type;
  if ( RBX::Reflection::Type::getSingleton<RBX::BinaryString>() == v15 )
  {
    v38 = rhs->_type;
    if ( RBX::Reflection::Type::getSingleton<RBX::BinaryString>() != v38 )
      return 0;
    RBX::Reflection::Variant::get<RBX::BinaryString>(&s1, lhs);
    RBX::Reflection::Variant::get<RBX::BinaryString>(&v113, rhs);
    value = (unsigned __int64)LOBYTE(s1.__bucket_list_.__ptr_.__value_) >> 1;
    v36 = (__int64)s1.__bucket_list_.__ptr_.__value_ & 1;
    if ( ((__int64)s1.__bucket_list_.__ptr_.__value_ & 1) != 0 )
      value = s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
    v37 = v113.gap0;
    if ( (v113.gap0 & 1) != 0 )
    {
      if ( value == v115 )
      {
LABEL_194:
        if ( (v113.gap0 & 1) != 0 )
        {
          v97 = ptr;
          v101 = v36 == 0;
          if ( v36 )
            goto LABEL_196;
        }
        else
        {
          v97 = s2;
          v101 = v36 == 0;
          if ( v36 )
          {
LABEL_196:
            next = s1.__p1_.__value_.__next_;
            if ( v101 )
              goto LABEL_197;
            goto LABEL_213;
          }
        }
        next = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)((char *)&s1.__bucket_list_.__ptr_.__value_
                                                                                             + 1);
        if ( v101 )
        {
LABEL_197:
          v7 = 1;
          if ( value )
          {
            v102 = 0;
            while ( *((_BYTE *)&s1.__bucket_list_.__ptr_.__value_ + v102 + 1) == v97[v102] )
            {
              if ( (unsigned __int64)LOBYTE(s1.__bucket_list_.__ptr_.__value_) >> 1 == ++v102 )
                goto LABEL_234;
            }
            v7 = 0;
          }
LABEL_234:
          if ( (v37 & 1) == 0 )
            goto LABEL_236;
          goto LABEL_235;
        }
LABEL_213:
        if ( !value )
        {
LABEL_214:
          v7 = 1;
          if ( (v37 & 1) == 0 )
          {
LABEL_236:
            if ( v36 )
              operator delete(s1.__p1_.__value_.__next_);
            return v7;
          }
LABEL_235:
          operator delete(ptr);
          v36 = (__int64)s1.__bucket_list_.__ptr_.__value_ & 1;
          goto LABEL_236;
        }
LABEL_207:
        v7 = memcmp(next, v97, value) == 0;
        if ( (v37 & 1) == 0 )
          goto LABEL_236;
        goto LABEL_235;
      }
    }
    else if ( value == (unsigned __int64)(unsigned __int8)v113.gap0 >> 1 )
    {
      goto LABEL_194;
    }
LABEL_202:
    v7 = 0;
    if ( (v37 & 1) == 0 )
      goto LABEL_236;
    goto LABEL_235;
  }
  v16 = lhs->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v16 )
  {
    v17 = lhs->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v17 )
      return 0;
    v18 = rhs->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v18 )
      return 0;
    v19 = lhs->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v19 )
    {
      data = lhs->value.data;
      if ( !lhs->value.holder )
        data = 0;
      v21 = *(__int64 **)data;
      v22 = (volatile signed __int32 *)*((_QWORD *)data + 1);
      if ( v22 )
        _InterlockedAdd(v22 + 2, 1u);
      v23 = rhs->_type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v23 )
        RBX::throw_runtime_error("Variant cast failed");
      v24 = rhs->value.data;
      if ( !rhs->value.holder )
        v24 = 0;
      v25 = *(__int64 **)v24;
      v26 = (volatile signed __int32 *)*((_QWORD *)v24 + 1);
      if ( v26 )
        _InterlockedAdd(v26 + 2, 1u);
      v27 = *v21;
      v28 = *v25;
      if ( v21[1] - *v21 == v25[1] - *v25 )
      {
        v7 = 1;
        if ( v21[1] != v27 )
        {
          v107 = v22;
          v29 = 1;
          for ( i = 0;
                RBX::DataStore::compare(
                  (const RBX::Reflection::Variant *)(i + v27),
                  (const RBX::Reflection::Variant *)(i + v28));
                i += 112 )
          {
            v27 = *v21;
            if ( v29 >= 0x6DB6DB6DB6DB6DB7LL * ((v21[1] - *v21) >> 4) )
              goto LABEL_239;
            v28 = *v25;
            ++v29;
          }
          v7 = 0;
LABEL_239:
          v22 = v107;
        }
        if ( !v26 )
          goto LABEL_244;
      }
      else
      {
        v7 = 0;
        if ( !v26 )
        {
LABEL_244:
          if ( v22 )
          {
            if ( !_InterlockedSub(v22 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          return v7;
        }
      }
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
      goto LABEL_244;
    }
LABEL_248:
    RBX::throw_runtime_error("Variant cast failed");
  }
  v39 = rhs->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v39 )
    return 0;
  v40 = lhs->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v40 )
    goto LABEL_248;
  v41 = (size_t *)lhs->value.data;
  if ( !lhs->value.holder )
    v41 = 0;
  v42 = *v41;
  v43 = v41[1];
  if ( v43 )
    _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
  v110 = (volatile signed __int32 *)v43;
  v44 = rhs->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v44 )
    RBX::throw_runtime_error("Variant cast failed");
  v45 = rhs->value.data;
  if ( !rhs->value.holder )
    v45 = 0;
  v46 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v45;
  v47 = (volatile signed __int32 *)*((_QWORD *)v45 + 1);
  v48 = v110;
  if ( v47 )
    _InterlockedAdd(v47 + 2, 1u);
  if ( *(_QWORD *)(v42 + 16) != v46->size_ )
  {
    v7 = 0;
    if ( v47 )
      goto LABEL_226;
    goto LABEL_229;
  }
  v118 = (_QWORD *)v42;
  v111 = v47;
  memset(&s1, 0, 32);
  s1.__p3_.__value_ = 1.0;
  v117 = v46;
  if ( v46->size_ )
  {
    v49 = v117->buckets_[v117->bucket_count_].next_;
    if ( v49 )
    {
      while ( 1 )
      {
        next_low = LOBYTE(v49[2].next_);
        v51 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)v49 + 17);
        if ( (next_low & 1) != 0 )
        {
          v52 = v49[4].next_;
          v53 = (unsigned __int64)v49[3].next_;
        }
        else
        {
          v53 = next_low >> 1;
          v52 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)v49 + 17);
        }
        v54 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v113, v52, v53);
        v55 = v54;
        v56 = s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
        v108 = v54;
        if ( s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        {
          v57 = s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
          if ( (s1.__bucket_list_.__ptr_.__value_.__data_.__value_
              & (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
          {
            v42 = v54;
            if ( v54 >= s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v42 = v54 % s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
          }
          else
          {
            v42 = v54 & v57;
          }
          v58 = s1.__bucket_list_.__ptr_.__value_[v42];
          if ( v58 )
          {
            v112 = v42;
            v59 = v58->__next_;
            if ( v58->__next_ )
            {
              v60 = LOBYTE(v49[2].next_);
              if ( (v60 & 1) != 0 )
              {
                v42 = (size_t)v49[3].next_;
                v51 = v49[4].next_;
              }
              else
              {
                v42 = v60 >> 1;
              }
              do
              {
                v61 = (unsigned __int64)v59[1].__next_;
                if ( v61 == v55 )
                  goto LABEL_86;
                if ( (v56 & v57) != 0 )
                {
                  if ( v61 >= v56 )
                  {
                    if ( v61 % v56 != v112 )
                      break;
                    goto LABEL_86;
                  }
                }
                else
                {
                  v61 &= v57;
                }
                if ( v61 != v112 )
                  break;
LABEL_86:
                v62 = (unsigned __int8)v59[2].__next_;
                v63 = (unsigned __int64)v62 >> 1;
                if ( (v62 & 1) != 0 )
                  v63 = (unsigned __int64)v59[3].__next_;
                if ( v63 == v42 )
                {
                  if ( (v62 & 1) != 0 )
                  {
                    if ( !v42 )
                      goto LABEL_128;
                    v55 = v108;
                    if ( !memcmp(v59[4].__next_, v51, v42) )
                      goto LABEL_128;
                  }
                  else
                  {
                    if ( !v42 )
                      goto LABEL_128;
                    v64 = 0;
                    while ( *((_BYTE *)&v59[2].__next_ + v64 + 1) == *((_BYTE *)&v51->next_ + v64) )
                    {
                      if ( (unsigned __int64)LOBYTE(v59[2].__next_) >> 1 == ++v64 )
                        goto LABEL_128;
                    }
                  }
                }
                v59 = v59->__next_;
              }
              while ( v59 );
            }
            v42 = v112;
          }
        }
        v65 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
        std::string::basic_string(&v65[2], &v49[2]);
        v65[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v108;
        v65->__next_ = 0;
        v66 = s1.__p2_.__value_ + 1;
        v67 = (signed __int64)(s1.__p2_.__value_ + 1) < 0
            ? (float)(int)((v66 >> 1) | v66 & 1) + (float)(int)((v66 >> 1) | v66 & 1)
            : (float)(int)v66;
        if ( (v56 & 0x8000000000000000LL) != 0LL )
          break;
        v68 = (float)(int)v56;
        v69 = s1.__p3_.__value_;
        if ( v56 )
          goto LABEL_106;
LABEL_107:
        v70 = v56 < 3 || (v56 & (v56 - 1)) != 0;
        v71 = (2 * v56) | v70;
        v72 = ceilf(v67 / v69);
        v73 = (unsigned int)(int)v72;
        if ( v72 >= 9.223372e18 )
          v73 = (unsigned int)(int)(float)(v72 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v71 >= v73 )
          v73 = v71;
        std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
          &s1,
          v73);
        v56 = s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
        v42 = v108;
        if ( (s1.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v108 >= s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v42 = v108 % s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v42 = (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1) & v108;
        }
LABEL_118:
        v74 = s1.__bucket_list_.__ptr_.__value_;
        v75 = s1.__bucket_list_.__ptr_.__value_[v42];
        if ( v75 )
        {
          v65->__next_ = v75->__next_;
        }
        else
        {
          v65->__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)s1.__p1_.__value_;
          s1.__p1_.__value_.__next_ = v65;
          v74[v42] = &s1.__p1_.__value_;
          if ( !v65->__next_ )
            goto LABEL_127;
          v76 = (unsigned __int64)v65->__next_[1].__next_;
          if ( (v56 & (v56 - 1)) != 0 )
          {
            if ( v76 >= v56 )
              v76 %= v56;
          }
          else
          {
            v76 &= v56 - 1;
          }
          v75 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&s1.__bucket_list_.__ptr_.__value_[v76];
        }
        v75->__next_ = v65;
LABEL_127:
        ++s1.__p2_.__value_;
LABEL_128:
        v49 = v49->next_;
        if ( !v49 )
          goto LABEL_129;
      }
      v68 = (float)(int)((v56 >> 1) | v56 & 1) + (float)(int)((v56 >> 1) | v56 & 1);
      v69 = s1.__p3_.__value_;
LABEL_106:
      if ( v67 <= (float)(v68 * v69) )
        goto LABEL_118;
      goto LABEL_107;
    }
  }
LABEL_129:
  if ( !v118[2] || (v77 = *(__int64 **)(v118[5] + 8LL * v118[1])) == 0 )
  {
LABEL_179:
    v7 = s1.__p2_.__value_ == 0;
    goto LABEL_219;
  }
  while ( 1 )
  {
    v78 = *((unsigned __int8 *)v77 + 16);
    if ( (v78 & 1) != 0 )
    {
      v79 = (char *)v77[4];
      v80 = v77[3];
    }
    else
    {
      v79 = (char *)v77 + 17;
      v80 = v78 >> 1;
    }
    if ( v80 )
    {
      v81 = v80 & 1;
      if ( v80 == 1 )
      {
        v82 = 0;
        if ( !v81 )
          goto LABEL_143;
LABEL_142:
        v82 ^= (v82 << 6) + 2654435769u + (v82 >> 2) + *v79;
        goto LABEL_143;
      }
      v83 = v81 - v80;
      v82 = 0;
      do
      {
        v84 = v82 ^ (*v79 + (v82 >> 2) + (v82 << 6) + 2654435769u);
        v82 = v84 ^ (v79[1] + (v84 >> 2) + (v84 << 6) + 2654435769u);
        v79 += 2;
        v83 += 2LL;
      }
      while ( v83 );
      if ( v81 )
        goto LABEL_142;
    }
    else
    {
      v82 = 0;
    }
LABEL_143:
    v85.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v117,
                  2147483649u
                * ((21
                  * ((265 * ((~v82 + (v82 << 21)) ^ ((~v82 + (v82 << 21)) >> 24)))
                   ^ ((265 * ((~v82 + (v82 << 21)) ^ ((~v82 + (v82 << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265 * ((~v82 + (v82 << 21)) ^ ((~v82 + (v82 << 21)) >> 24)))
                    ^ ((265 * ((~v82 + (v82 << 21)) ^ ((~v82 + (v82 << 21)) >> 24))) >> 14))) >> 28)),
                  (const std::string *)(v77 + 2),
                  (const std::equal_to<std::string > *)&v117->funcs_[(unsigned __int8)v117->current_]).node_;
    if ( !v85.node_
      || !RBX::DataStore::compare(
            (const RBX::Reflection::Variant *)(v77 + 5),
            (const RBX::Reflection::Variant *)(&v85.node_->value_base_.data_.data_.align_ + 3)) )
    {
      break;
    }
    v86.__node_ = std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
                    &s1,
                    (const std::string *)(v77 + 2)).__node_;
    if ( v86.__node_ )
    {
      node = v86.__node_;
      v88 = s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
      v89 = (unsigned __int64)v86.__node_[1].__next_;
      v90 = s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      if ( (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ & (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        if ( v89 >= s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          v89 %= s1.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v89 &= v90;
      }
      v91 = s1.__bucket_list_.__ptr_.__value_[v89];
      do
      {
        v92 = (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)v91;
        v91 = v91->__next_;
      }
      while ( v91 != node );
      if ( v92 == (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)&s1.__p1_ )
        goto LABEL_159;
      v93 = v92->__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ & v90) != 0 )
      {
        if ( v93 >= s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        {
          if ( v93 % s1.__bucket_list_.__ptr_.__value_.__data_.__value_ == v89 )
            goto LABEL_167;
LABEL_159:
          if ( !node->__next_ )
            goto LABEL_166;
          v94 = (unsigned __int64)node->__next_[1].__next_;
          if ( (s1.__bucket_list_.__ptr_.__value_.__data_.__value_ & v90) != 0 )
          {
            if ( v94 >= s1.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            {
              if ( v94 % s1.__bucket_list_.__ptr_.__value_.__data_.__value_ == v89 )
              {
LABEL_167:
                v95 = node->__next_;
                if ( node->__next_ )
                {
                  v96 = (unsigned __int64)v95[1].__next_;
                  if ( (v88 & v90) != 0 )
                  {
                    if ( v96 >= v88 )
                    {
                      v96 %= v88;
                      if ( v96 == v89 )
                        goto LABEL_175;
                      goto LABEL_174;
                    }
                  }
                  else
                  {
                    v96 &= v90;
                  }
                  if ( v96 != v89 )
                  {
LABEL_174:
                    s1.__bucket_list_.__ptr_.__value_[v96] = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)v92;
                    v95 = node->__next_;
                  }
                }
LABEL_175:
                v92->__bucket_list_.__ptr_.__value_ = &v95->__next_;
                node->__next_ = 0;
                --s1.__p2_.__value_;
                if ( ((__int64)node[2].__next_ & 1) != 0 )
                  operator delete(node[4].__next_);
                operator delete(node);
                goto LABEL_178;
              }
LABEL_166:
              s1.__bucket_list_.__ptr_.__value_[v89] = 0;
              goto LABEL_167;
            }
          }
          else
          {
            v94 &= v90;
          }
          if ( v94 == v89 )
            goto LABEL_167;
          goto LABEL_166;
        }
      }
      else
      {
        v93 &= v90;
      }
      if ( v93 == v89 )
        goto LABEL_167;
      goto LABEL_159;
    }
LABEL_178:
    v77 = (__int64 *)*v77;
    if ( !v77 )
      goto LABEL_179;
  }
  v7 = 0;
LABEL_219:
  v103 = s1.__p1_.__value_.__next_;
  if ( s1.__p1_.__value_.__next_ )
  {
    do
    {
      v104 = v103->__next_;
      if ( ((__int64)v103[2].__next_ & 1) != 0 )
        operator delete(v103[4].__next_);
      operator delete(v103);
      v103 = v104;
    }
    while ( v104 );
  }
  v105 = s1.__bucket_list_.__ptr_.__value_;
  s1.__bucket_list_.__ptr_.__value_ = 0;
  if ( v105 )
    operator delete(v105);
  v48 = v110;
  v47 = v111;
  if ( v111 )
  {
LABEL_226:
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (**)(void))(*(_QWORD *)v47 + 16LL))();
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
LABEL_229:
  if ( v48 )
  {
    if ( !_InterlockedSub(v48 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
      if ( !_InterlockedSub(v48 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
    }
  }
  return v7;
}


// Address: 0x15eca20 | Name: _ZN3RBX9DataStore18deserializeVariantERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS_10Reflection7VariantES9_
bool __fastcall RBX::DataStore::deserializeVariant(
        const std::string *webValue,
        RBX::Reflection::Variant *result,
        const std::string *analyticsTag)
{
  const RBX::Reflection::Type *v5; // rax
  const rbx::implementation::type_holder *holder; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  const char *v10; // rsi
  size_t v11; // rdx
  bool v12; // r12
  bool v13; // bl
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rbp
  const rbx::implementation::type_holder *v15; // rax
  void (__fastcall **v16)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  const char *v17; // rdx
  __m128i *v18; // rax
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v21; // [rsp+0h] [rbp-1D8h] BYREF
  void *v22; // [rsp+10h] [rbp-1C8h]
  __int128 v23; // [rsp+20h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1A8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+70h] [rbp-168h] BYREF
  __int128 v26; // [rsp+80h] [rbp-158h] BYREF
  int *v27; // [rsp+90h] [rbp-148h] BYREF
  _QWORD v28[8]; // [rsp+98h] [rbp-140h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-100h]
  void *v30[2]; // [rsp+E8h] [rbp-F0h]
  int v31; // [rsp+F8h] [rbp-E0h]
  _QWORD v32[18]; // [rsp+100h] [rbp-D8h] BYREF
  int v33; // [rsp+190h] [rbp-48h]
  unsigned __int64 v34; // [rsp+1A0h] [rbp-38h]

  v34 = __readfsqword(0x28u);
  v5 = RBX::Reflection::Type::getSingleton<void>();
  v26 = (unsigned __int64)v5;
  result->_type = v5;
  if ( &v26 != (__int128 *)result )
  {
    holder = result->value.holder;
    if ( holder )
    {
      holder->destruct(result->value.data);
      result->value.holder = 0;
      if ( *((_QWORD *)&v26 + 1) )
      {
        (*(void (__fastcall **)(int **, char *))(*((_QWORD *)&v26 + 1) + 8LL))(&v27, result->value.data);
        v7 = *((_QWORD *)&v26 + 1);
        result->value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v26 + 1);
        if ( v7 )
        {
          (*(void (__fastcall **)(int **))(v7 + 16))(&v27);
          *((_QWORD *)&v26 + 1) = 0;
        }
      }
    }
  }
  *(_QWORD *)&v26 = RBX::Reflection::Type::getSingleton<void>();
  if ( *((_QWORD *)&v26 + 1) )
  {
    (*(void (__fastcall **)(int **))(*((_QWORD *)&v26 + 1) + 16LL))(&v27);
    *((_QWORD *)&v26 + 1) = 0;
  }
  v8 = *(unsigned __int8 *)webValue;
  if ( (v8 & 1) == 0 )
  {
    if ( v8 >> 1 )
      goto LABEL_10;
    return 1;
  }
  if ( !*((_QWORD *)webValue + 1) )
    return 1;
LABEL_10:
  v27 = &off_28751D8;
  v32[0] = &off_2875320;
  v26 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v32, v28);
  v32[17] = 0;
  v33 = -1;
  *(_QWORD *)&v26 = &off_28751B0;
  v32[0] = off_2875200;
  v27 = &off_28751D8;
  std::streambuf::basic_streambuf(v28);
  v28[0] = &off_28753A8;
  *(_OWORD *)v30 = 0;
  v29 = 0;
  v31 = 24;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v27, "{ \"data\": ", 0xAu);
  v9 = *(unsigned __int8 *)webValue;
  if ( (v9 & 1) != 0 )
  {
    v10 = (const char *)*((_QWORD *)webValue + 2);
    v11 = *((_QWORD *)webValue + 1);
  }
  else
  {
    v10 = (char *)webValue + 1;
    v11 = v9 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v27, v10, v11);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v27, "}", 1u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>();
  std::stringbuf::str((__int64)&v23, (__int64)v28);
  v13 = RBX::WebParser::parseJSONTable(
          (const std::string *)&v23,
          &valueTable,
          RBX::WebParser::JSONParseCompatibility::DatastoreLegacyNanInfSupport);
  if ( (v23 & 1) != 0 )
    operator delete(ptr);
  if ( v13 )
  {
    v23 = 0;
    ptr = 0;
    LOBYTE(v23) = 8;
    *(_DWORD *)((char *)&v23 + 1) = 1635017060;
    BYTE5(v23) = 0;
    v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &valueTable.px->table_,
                  0x7D5A8A1A86C5AF96uLL,
                  (const std::string *)&v23,
                  (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( (v23 & 1) != 0 )
      operator delete(ptr);
    if ( v14.node_ )
    {
      result->_type = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
      v12 = 1;
      if ( (RBX::Reflection::Variant *)(&v14.node_->value_base_.data_.data_.align_ + 3) != result )
      {
        v15 = result->value.holder;
        if ( v15 )
        {
          v15->destruct(result->value.data);
          result->value.holder = 0;
        }
        v16 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 4);
        if ( v16 )
        {
          (*v16)(&v14.node_->value_base_.data_.data_.align_ + 5, result->value.data);
          result->value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_
                                                                           + 4);
        }
      }
    }
    else
    {
      v12 = 0;
    }
  }
  else
  {
    if ( (*(_BYTE *)analyticsTag & 1) != 0 )
      v17 = (const char *)*((_QWORD *)analyticsTag + 2);
    else
      v17 = (char *)analyticsTag + 1;
    RBX::format((RBX *)&v23, "DataStoreCannotParseValue-%s", v17);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v23, 1, 0);
    if ( (v23 & 1) != 0 )
      operator delete(ptr);
    if ( dword_2A31A08 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v23, -1);
      std::string::basic_string(&v21, webValue, 0, dword_285DEE0, webValue);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v23,
        "SerializedValue",
        (const std::string *)&v21);
      if ( (v21 & 1) != 0 )
        operator delete(v22);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v23, "Action", analyticsTag);
      v21 = 0;
      v22 = 0;
      v18 = (__m128i *)operator new(0x20u);
      v22 = v18;
      v21 = xmmword_3E5070;
      strcpy(&v18->m128i_i8[9], "CannotParseValue");
      *v18 = _mm_loadu_si128((const __m128i *)(&dataStoreService.ancestorPermissionMask + 2));
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)&v23,
        (const std::string *)&v21,
        dword_2A31A08,
        0);
      if ( (v21 & 1) != 0 )
        operator delete(v22);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v23);
    }
    v12 = 0;
  }
  pi = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ )
  {
    if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *(_QWORD *)&v26 = &off_28751B0;
  v32[0] = off_2875200;
  v27 = &off_28751D8;
  v28[0] = &off_28753A8;
  if ( (v29 & 1) != 0 )
    operator delete(v30[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v26, off_2875218);
  std::ios::~ios();
  return v12;
}


// Address: 0x15ed160 | Name: _ZN3RBX9DataStore19sendSetAsyncRequestENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_N5boost8functionIFvvEEENS9_IFvS7_EEE
void __fastcall RBX::DataStore::sendSetAsyncRequest(
        RBX::DataStore *this,
        std::string *key,
        std::string *value,
        __int64 *a4,
        _QWORD *a5)
{
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  boost::shared_ptr<RBX::DataStore> v11; // rax
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __m128i v15; // xmm0
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  const char *v18; // rsi
  size_t v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __m128i *v22; // rbp
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  void (__fastcall *v26)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v27)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v30)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  void (__fastcall *v32)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v33)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  void (__fastcall *v35)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v36)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v37; // rbx
  void (__fastcall *v38)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v39)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v40; // rbx
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v42)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v43)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v44; // rbx
  void (__fastcall *v45)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v46)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v47; // rbx
  __int64 v48; // rbx
  __int64 v49; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v51; // rcx
  char *v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // r8
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v58; // rax
  void *v59; // rbx
  char __str[16]; // [rsp+0h] [rbp-518h] BYREF
  void *ptr; // [rsp+10h] [rbp-508h] BYREF
  int v62; // [rsp+18h] [rbp-500h]
  int v63; // [rsp+1Ch] [rbp-4FCh]
  void *v64; // [rsp+20h] [rbp-4F8h]
  __int64 v65; // [rsp+28h] [rbp-4F0h]
  __m128i v66; // [rsp+30h] [rbp-4E8h] BYREF
  __int64 v67; // [rsp+40h] [rbp-4D8h]
  __int64 v68; // [rsp+48h] [rbp-4D0h]
  __m128i v69; // [rsp+50h] [rbp-4C8h] BYREF
  __int64 v70; // [rsp+60h] [rbp-4B8h]
  _QWORD *v71; // [rsp+68h] [rbp-4B0h]
  __m128i v72; // [rsp+70h] [rbp-4A8h] BYREF
  void *v73; // [rsp+80h] [rbp-498h] BYREF
  int v74; // [rsp+88h] [rbp-490h]
  int v75; // [rsp+8Ch] [rbp-48Ch]
  void *v76; // [rsp+90h] [rbp-488h]
  __int64 v77; // [rsp+98h] [rbp-480h]
  __m128i v78; // [rsp+A0h] [rbp-478h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-468h]
  __int64 v80; // [rsp+B8h] [rbp-460h]
  __m128i v81; // [rsp+C0h] [rbp-458h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-448h]
  __m128i v83; // [rsp+D8h] [rbp-440h]
  _BYTE v84[16]; // [rsp+E8h] [rbp-430h] BYREF
  void *v85; // [rsp+F8h] [rbp-420h]
  __int64 v86; // [rsp+100h] [rbp-418h]
  __m128i v87; // [rsp+108h] [rbp-410h] BYREF
  __int64 v88; // [rsp+118h] [rbp-400h]
  __int64 v89; // [rsp+120h] [rbp-3F8h]
  __m128i v90; // [rsp+128h] [rbp-3F0h] BYREF
  __int64 v91; // [rsp+138h] [rbp-3E0h]
  __m128i v92; // [rsp+140h] [rbp-3D8h]
  _BYTE v93[16]; // [rsp+150h] [rbp-3C8h] BYREF
  void *v94; // [rsp+160h] [rbp-3B8h]
  __int64 v95; // [rsp+168h] [rbp-3B0h]
  __m128i v96; // [rsp+170h] [rbp-3A8h] BYREF
  __int64 v97; // [rsp+180h] [rbp-398h]
  __int64 v98; // [rsp+188h] [rbp-390h]
  __m128i v99; // [rsp+190h] [rbp-388h] BYREF
  __int64 v100; // [rsp+1A0h] [rbp-378h]
  __m128i v101; // [rsp+1A8h] [rbp-370h]
  _BYTE v102[16]; // [rsp+1B8h] [rbp-360h] BYREF
  void *v103; // [rsp+1C8h] [rbp-350h]
  __int64 v104; // [rsp+1D0h] [rbp-348h]
  __m128i v105; // [rsp+1D8h] [rbp-340h] BYREF
  __int64 v106; // [rsp+1E8h] [rbp-330h]
  __int64 v107; // [rsp+1F0h] [rbp-328h]
  __m128i v108; // [rsp+1F8h] [rbp-320h] BYREF
  __int64 v109; // [rsp+208h] [rbp-310h]
  __m128i v110; // [rsp+210h] [rbp-308h]
  _BYTE v111[16]; // [rsp+220h] [rbp-2F8h] BYREF
  void *v112; // [rsp+230h] [rbp-2E8h]
  __int64 v113; // [rsp+238h] [rbp-2E0h]
  __m128i v114; // [rsp+240h] [rbp-2D8h] BYREF
  __int64 v115; // [rsp+250h] [rbp-2C8h]
  __int64 v116; // [rsp+258h] [rbp-2C0h]
  __m128i v117; // [rsp+260h] [rbp-2B8h] BYREF
  __int64 v118; // [rsp+270h] [rbp-2A8h]
  __m128i v119; // [rsp+278h] [rbp-2A0h]
  _BYTE v120[16]; // [rsp+288h] [rbp-290h] BYREF
  void *v121; // [rsp+298h] [rbp-280h]
  __int64 v122; // [rsp+2A0h] [rbp-278h]
  __m128i v123; // [rsp+2A8h] [rbp-270h] BYREF
  __int64 v124; // [rsp+2B8h] [rbp-260h]
  __int64 v125; // [rsp+2C0h] [rbp-258h]
  __m128i v126; // [rsp+2C8h] [rbp-250h] BYREF
  __int64 v127; // [rsp+2D8h] [rbp-240h]
  boost::function2<void,std::string *,std::exception *>_0 v128; // [rsp+2E0h] [rbp-238h] BYREF
  __int128 v129; // [rsp+300h] [rbp-218h] BYREF
  void *v130; // [rsp+310h] [rbp-208h]
  __int128 v131; // [rsp+318h] [rbp-200h] BYREF
  void *v132; // [rsp+328h] [rbp-1F0h]
  __m128i v133; // [rsp+330h] [rbp-1E8h] BYREF
  int *v134; // [rsp+340h] [rbp-1D8h] BYREF
  _QWORD v135[8]; // [rsp+348h] [rbp-1D0h] BYREF
  __int128 v136; // [rsp+388h] [rbp-190h]
  void *v137[2]; // [rsp+398h] [rbp-180h]
  int v138; // [rsp+3A8h] [rbp-170h]
  _QWORD v139[18]; // [rsp+3B0h] [rbp-168h] BYREF
  int v140; // [rsp+440h] [rbp-D8h]
  _BYTE v141[24]; // [rsp+450h] [rbp-C8h] BYREF
  __m128i v142; // [rsp+468h] [rbp-B0h] BYREF
  int *v143; // [rsp+478h] [rbp-A0h]
  __m128i v144; // [rsp+480h] [rbp-98h] BYREF
  _BYTE *v145; // [rsp+490h] [rbp-88h]
  boost::function2<void,std::string *,std::exception *>_0 other; // [rsp+4A0h] [rbp-78h] BYREF
  __m128i v147; // [rsp+4C0h] [rbp-58h]
  int v148; // [rsp+4D0h] [rbp-48h]
  void *v149; // [rsp+4D8h] [rbp-40h]

  v71 = a5;
  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)v141);
  v9 = *(unsigned __int8 *)value;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)value + 1);
  else
    v10 = v9 >> 1;
  RBX::DataStore::constructSetUrl(&v133, this, key, v10);
  if ( (v142.m128i_i8[0] & 1) != 0 )
  {
    *(_BYTE *)v143 = 0;
    v142.m128i_i64[1] = 0;
  }
  else
  {
    v142.m128i_i16[0] = 0;
  }
  std::string::reserve(&v142, 0);
  v143 = v134;
  v142 = _mm_loadu_si128(&v133);
  v11 = RBX::shared_from<RBX::DataStore>(this);
  v15 = _mm_load_si128(&v133);
  v133 = 0;
  v16 = (volatile signed __int32 *)v147.m128i_i64[1];
  v147 = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        this,
        v11.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)v133.m128i_i64[1];
  if ( v133.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v133.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        this,
        v11.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  std::string::operator=((soap *)v141, (int)key, (int)v11.pn.pi_, v12, v13, v14);
  v148 = 7;
  v134 = &off_28751D8;
  v139[0] = &off_2875320;
  v133 = (__m128i)(unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v139, v135);
  v139[17] = 0;
  v140 = -1;
  v133.m128i_i64[0] = (__int64)&off_28751B0;
  v139[0] = off_2875200;
  v134 = &off_28751D8;
  std::streambuf::basic_streambuf(v135);
  v135[0] = &off_28753A8;
  *(_OWORD *)v137 = 0;
  v136 = 0;
  v138 = 24;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v134, "value=", 6u);
  RBX::Url::urlEncode((RBX::Url *)__str);
  if ( (__str[0] & 1) != 0 )
  {
    v18 = (const char *)ptr;
    v19 = *(_QWORD *)&__str[8];
  }
  else
  {
    v19 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v18 = &__str[1];
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v134, v18, v19);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr);
  std::stringbuf::str((__int64)__str, (__int64)v135);
  if ( (v144.m128i_i8[0] & 1) != 0 )
  {
    *v145 = 0;
    v144.m128i_i64[1] = 0;
  }
  else
  {
    v144.m128i_i16[0] = 0;
  }
  std::string::reserve(&v144, 0);
  v145 = ptr;
  v144 = _mm_loadu_si128((const __m128i *)__str);
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, (const char *)&stru_43C425.children.object.pn.pi_ + 2, key);
  RBX::logLongValue(value);
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, (const char *)&stru_43C425.onDemandPtr.px + 6, 0);
  RBX::logLongValue((const std::string *)&v144);
  RBX::shared_from<RBX::DataStore>(this);
  std::string::basic_string(v120, key);
  v122 = 0;
  v20 = *a4;
  if ( *a4 )
  {
    v122 = *a4;
    if ( (v20 & 1) != 0 )
    {
      v124 = a4[3];
      v123 = _mm_loadu_si128((const __m128i *)(a4 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v123, 0);
    }
  }
  v125 = 0;
  v21 = *v71;
  if ( *v71 )
  {
    v125 = *v71;
    if ( (v21 & 1) != 0 )
    {
      v127 = v71[3];
      v126 = _mm_loadu_si128((const __m128i *)(v71 + 1));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __m128i *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(v71 + 1, &v126, 0);
    }
  }
  v83 = v119;
  if ( v119.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v119.m128i_i64[1] + 8), 1u);
  std::string::basic_string(v84, v120);
  v86 = 0;
  if ( v122 )
  {
    v86 = v122;
    if ( (v122 & 1) != 0 )
    {
      v88 = v124;
      v87 = _mm_loadu_si128(&v123);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v122 & 0xFFFFFFFFFFFFFFFELL))(&v123, &v87, 0);
    }
  }
  v89 = 0;
  if ( v125 )
  {
    v89 = v125;
    if ( (v125 & 1) != 0 )
    {
      v91 = v127;
      v90 = _mm_loadu_si128(&v126);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v125 & 0xFFFFFFFFFFFFFFFELL))(&v126, &v90, 0);
    }
  }
  v92 = v83;
  if ( v83.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v83.m128i_i64[1] + 8), 1u);
  std::string::basic_string(v93, v84);
  v95 = 0;
  if ( v86 )
  {
    v95 = v86;
    if ( (v86 & 1) != 0 )
    {
      v97 = v88;
      v96 = _mm_loadu_si128(&v87);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v86 & 0xFFFFFFFFFFFFFFFELL))(&v87, &v96, 0);
    }
  }
  v98 = 0;
  if ( v89 )
  {
    v98 = v89;
    if ( (v89 & 1) != 0 )
    {
      v100 = v91;
      v99 = _mm_loadu_si128(&v90);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v89 & 0xFFFFFFFFFFFFFFFELL))(&v90, &v99, 0);
    }
  }
  v128.vtable = 0;
  v101 = v92;
  if ( v92.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v92.m128i_i64[1] + 8), 1u);
  std::string::basic_string(v102, v93);
  v104 = 0;
  if ( v95 )
  {
    v104 = v95;
    if ( (v95 & 1) != 0 )
    {
      v106 = v97;
      v105 = _mm_loadu_si128(&v96);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v95 & 0xFFFFFFFFFFFFFFFELL))(&v96, &v105, 0);
    }
  }
  v107 = 0;
  if ( v98 )
  {
    v107 = v98;
    if ( (v98 & 1) != 0 )
    {
      v109 = v100;
      v108 = _mm_loadu_si128(&v99);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v98 & 0xFFFFFFFFFFFFFFFELL))(&v99, &v108, 0);
    }
  }
  v110 = v101;
  if ( v101.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v101.m128i_i64[1] + 8), 1u);
  std::string::basic_string(v111, v102);
  v113 = 0;
  if ( v104 )
  {
    v113 = v104;
    if ( (v104 & 1) != 0 )
    {
      v115 = v106;
      v114 = _mm_loadu_si128(&v105);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v104 & 0xFFFFFFFFFFFFFFFELL))(&v105, &v114, 0);
    }
  }
  v116 = 0;
  if ( v107 )
  {
    v116 = v107;
    if ( (v107 & 1) != 0 )
    {
      v118 = v109;
      v117 = _mm_loadu_si128(&v108);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v107 & 0xFFFFFFFFFFFFFFFELL))(&v108, &v117, 0);
    }
  }
  v72 = v110;
  if ( v110.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v110.m128i_i64[1] + 8), 1u);
  std::string::basic_string(&v73, v111);
  v77 = 0;
  if ( v113 )
  {
    v77 = v113;
    if ( (v113 & 1) != 0 )
    {
      v79 = v115;
      v78 = _mm_loadu_si128(&v114);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(&v114, &v78, 0);
    }
  }
  v80 = 0;
  if ( v116 )
  {
    v80 = v116;
    if ( (v116 & 1) != 0 )
    {
      v82 = v118;
      v81 = _mm_loadu_si128(&v117);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v116 & 0xFFFFFFFFFFFFFFFELL))(&v117, &v81, 0);
    }
  }
  *(__m128i *)__str = v72;
  if ( v72.m128i_i64[1] )
    _InterlockedAdd((volatile signed __int32 *)(v72.m128i_i64[1] + 8), 1u);
  std::string::basic_string(&ptr, &v73);
  v65 = 0;
  if ( v77 )
  {
    v65 = v77;
    if ( (v77 & 1) != 0 )
    {
      v67 = v79;
      v66 = _mm_loadu_si128(&v78);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v66, 0);
    }
  }
  v68 = 0;
  if ( v80 )
  {
    v68 = v80;
    if ( (v80 & 1) != 0 )
    {
      v70 = v82;
      v69 = _mm_loadu_si128(&v81);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v80 & 0xFFFFFFFFFFFFFFFELL))(&v81, &v69, 0);
    }
  }
  v22 = (__m128i *)operator new(0x68u);
  v22->m128i_i64[0] = *(_QWORD *)__str;
  v23 = *(_QWORD *)&__str[8];
  v22->m128i_i64[1] = *(_QWORD *)&__str[8];
  if ( v23 )
    _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
  std::string::basic_string(&v22[1], &ptr);
  v22[2].m128i_i64[1] = 0;
  v24 = v65;
  if ( v65 )
  {
    v22[2].m128i_i64[1] = v65;
    if ( (v24 & 1) != 0 )
    {
      v22[4].m128i_i64[0] = v67;
      v22[3] = _mm_loadu_si128(&v66);
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v66, v22 + 3, 0);
    }
  }
  v22[4].m128i_i64[1] = 0;
  v25 = v68;
  if ( v68 )
  {
    v22[4].m128i_i64[1] = v68;
    if ( (v25 & 1) != 0 )
    {
      v22[6].m128i_i64[0] = v70;
      v22[5] = _mm_loadu_si128(&v69);
      v128.functor.obj_ptr = v22;
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(&v69, v22 + 5, 0);
      v128.functor.obj_ptr = v22;
      if ( !v68 )
        goto LABEL_111;
      if ( (v68 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v69, &v69, 2);
      }
    }
    v68 = 0;
  }
  else
  {
    v128.functor.obj_ptr = v22;
  }
LABEL_111:
  if ( v65 )
  {
    if ( (v65 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v66, &v66, 2);
    }
    v65 = 0;
  }
  if ( ((unsigned __int8)ptr & 1) != 0 )
    operator delete(v64);
  v28 = *(volatile signed __int32 **)&__str[8];
  if ( *(_QWORD *)&__str[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__str[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( v80 )
  {
    if ( (v80 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v81, &v81, 2);
    }
    v80 = 0;
  }
  if ( v77 )
  {
    if ( (v77 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v78, &v78, 2);
    }
    v77 = 0;
  }
  if ( ((unsigned __int8)v73 & 1) != 0 )
    operator delete(v76);
  v31 = (volatile signed __int32 *)v72.m128i_i64[1];
  if ( v72.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v72.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( v116 )
  {
    if ( (v116 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v116 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v117, &v117, 2);
    }
    v116 = 0;
  }
  if ( v113 )
  {
    if ( (v113 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v114, &v114, 2);
    }
    v113 = 0;
  }
  if ( (v111[0] & 1) != 0 )
    operator delete(v112);
  v34 = (volatile signed __int32 *)v110.m128i_i64[1];
  if ( v110.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v110.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v128.vtable = (boost::detail::function::vtable_base *)off_28CAA28;
  if ( v107 )
  {
    if ( (v107 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v107 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v108, &v108, 2);
    }
    v107 = 0;
  }
  if ( v104 )
  {
    if ( (v104 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v105, &v105, 2);
    }
    v104 = 0;
  }
  if ( (v102[0] & 1) != 0 )
    operator delete(v103);
  v37 = (volatile signed __int32 *)v101.m128i_i64[1];
  if ( v101.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v101.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  if ( v98 )
  {
    if ( (v98 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v99, &v99, 2);
    }
    v98 = 0;
  }
  if ( v95 )
  {
    if ( (v95 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v96, &v96, 2);
    }
    v95 = 0;
  }
  if ( (v93[0] & 1) != 0 )
    operator delete(v94);
  v40 = (volatile signed __int32 *)v92.m128i_i64[1];
  if ( v92.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v92.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  boost::function2<void,std::string *,std::exception *>::swap(&v128, &other);
  if ( v128.vtable )
  {
    if ( ((__int64)v128.vtable & 1) == 0 )
    {
      v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v128.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v41 )
        v41(&v128.functor, &v128.functor, 2);
    }
    v128.vtable = 0;
  }
  if ( v89 )
  {
    if ( (v89 & 1) == 0 )
    {
      v42 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v89 & 0xFFFFFFFFFFFFFFFELL);
      if ( v42 )
        v42(&v90, &v90, 2);
    }
    v89 = 0;
  }
  if ( v86 )
  {
    if ( (v86 & 1) == 0 )
    {
      v43 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v86 & 0xFFFFFFFFFFFFFFFELL);
      if ( v43 )
        v43(&v87, &v87, 2);
    }
    v86 = 0;
  }
  if ( (v84[0] & 1) != 0 )
    operator delete(v85);
  v44 = (volatile signed __int32 *)v83.m128i_i64[1];
  if ( v83.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v83.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
      if ( !_InterlockedSub(v44 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
    }
  }
  if ( v125 )
  {
    if ( (v125 & 1) == 0 )
    {
      v45 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v125 & 0xFFFFFFFFFFFFFFFELL);
      if ( v45 )
        v45(&v126, &v126, 2);
    }
    v125 = 0;
  }
  if ( v122 )
  {
    if ( (v122 & 1) == 0 )
    {
      v46 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
      if ( v46 )
        v46(&v123, &v123, 2);
    }
    v122 = 0;
  }
  if ( (v120[0] & 1) != 0 )
    operator delete(v121);
  v47 = (volatile signed __int32 *)v119.m128i_i64[1];
  if ( v119.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v119.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  v48 = *((_QWORD *)this + 11);
  if ( v48 )
  {
    v49 = *(_QWORD *)(v48 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v49 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v48 = 0;
    if ( stru_2A31220.value && v48 && *(_BYTE *)(v48 + 201) )
    {
      v51 = *(unsigned __int8 *)key;
      if ( (v51 & 1) != 0 )
      {
        v52 = (char *)*((_QWORD *)key + 2);
        v53 = *((_QWORD *)key + 1);
      }
      else
      {
        v52 = (char *)key + 1;
        v53 = v51 >> 1;
      }
      if ( !v53 )
      {
        v55 = 0;
        goto LABEL_241;
      }
      v54 = v53 & 1;
      if ( v53 == 1 )
      {
        v55 = 0;
        if ( !v54 )
          goto LABEL_241;
      }
      else
      {
        v56 = v54 - v53;
        v55 = 0;
        do
        {
          v57 = v55 ^ (*v52 + (v55 >> 2) + (v55 << 6) + 2654435769u);
          v55 = v57 ^ (v52[1] + (v57 >> 2) + (v57 << 6) + 2654435769u);
          v52 += 2;
          v56 += 2LL;
        }
        while ( v56 );
        if ( !v54 )
        {
LABEL_241:
          v58.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
                        2147483649u
                      * ((21
                        * ((265 * ((~v55 + (v55 << 21)) ^ ((~v55 + (v55 << 21)) >> 24)))
                         ^ ((265 * ((~v55 + (v55 << 21)) ^ ((~v55 + (v55 << 21)) >> 24))) >> 14)))
                       ^ ((21
                         * ((265 * ((~v55 + (v55 << 21)) ^ ((~v55 + (v55 << 21)) >> 24)))
                          ^ ((265 * ((~v55 + (v55 << 21)) ^ ((~v55 + (v55 << 21)) >> 24))) >> 14))) >> 28)),
                        key,
                        (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 376) + 377).node_;
          if ( v58.node_ )
          {
            *((_QWORD *)&v58.node_->value_base_.data_.data_.align_ + 4) = v149;
            ++*((_DWORD *)&v58.node_->value_base_.data_.data_.align_ + 6);
          }
          else
          {
            v59 = v149;
            std::string::basic_string(&v72, key);
            v74 = 1;
            v76 = v59;
            *(__m128i *)__str = _mm_load_si128(&v72);
            ptr = v73;
            v72 = 0;
            v73 = 0;
            v62 = 1;
            v63 = v75;
            v64 = v59;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>(
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
              __str,
              (std::pair<const std::string,RBX::DataStore::SetKeyTracker> *)__str);
            if ( (__str[0] & 1) != 0 )
              operator delete(ptr);
            if ( (v72.m128i_i8[0] & 1) != 0 )
              operator delete(v73);
          }
          goto LABEL_247;
        }
      }
      v55 ^= (v55 << 6) + 2654435769u + (v55 >> 2) + *v52;
      goto LABEL_241;
    }
  }
LABEL_247:
  if ( (*(unsigned int (__fastcall **)(RBX::DataStore *, _BYTE *))(*(_QWORD *)this + 320LL))(this, v141) == 3 )
  {
    RBX::DataStore::decrementSetTracker(this, key);
    v129 = 0;
    v130 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v131, 9, (const char *)&v129);
    boost::function1<void,std::string>::operator()(v71, &v131);
    if ( (v131 & 1) != 0 )
      operator delete(v132);
    if ( (v129 & 1) != 0 )
      operator delete(v130);
  }
  v133.m128i_i64[0] = (__int64)&off_28751B0;
  v139[0] = off_2875200;
  v134 = &off_28751D8;
  v135[0] = &off_28753A8;
  if ( (v136 & 1) != 0 )
    operator delete(v137[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v133, off_2875218);
  std::ios::~ios();
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v141);
}


// Address: 0x15ef260 | Name: _ZN3RBX9DataStore15constructSetUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEj
RBX *__fastcall RBX::DataStore::constructSetUrl(RBX *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r14
  _DWORD *v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  char v9; // cl
  const char *v10; // r12
  unsigned __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *v15; // rbp
  const char *v16; // r14
  __int64 v17; // rbp
  const char *v18; // r9
  const char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  _BYTE *v25; // rbx
  char v27; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v28[15]; // [rsp+1h] [rbp-67h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  RBX *v30; // [rsp+18h] [rbp-50h]
  __int64 v31; // [rsp+20h] [rbp-48h]
  __int64 v32; // [rsp+28h] [rbp-40h]
  __int64 v33; // [rsp+30h] [rbp-38h]

  v4 = a4;
  v30 = a1;
  v6 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  v7 = (unsigned int)(*v6 - (_DWORD)v6);
  v8 = (unsigned __int64)(unsigned int)(v6[1] - (_DWORD)v6) << 32;
  v9 = *(_BYTE *)(a2 + 128);
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v10 = *(const char **)(a2 + 472);
  else
    v10 = (const char *)(a2 + 457);
  v11 = v7 | v8;
  v32 = v4;
  if ( v9 )
  {
    v12 = *(_QWORD *)(a2 + 88);
    if ( v12
      && (v13 = *(_QWORD *)(v12 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v12 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v27);
    }
    else
    {
      std::string::basic_string(&v27, a3);
    }
    v15 = v30;
    if ( (v27 & 1) != 0 )
      v16 = (const char *)ptr;
    else
      v16 = v28;
    v18 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v19 = *(const char **)(a2 + 544);
    else
      v19 = (const char *)(a2 + 529);
    RBX::format(v15, "%sset?placeId=%lld&key=%s&&type=%s&scope=%s&target=&valueLength=%u", v10, v11, v16, v18, v19, v32);
  }
  else
  {
    if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
      v17 = *(_QWORD *)(a2 + 568);
    else
      v17 = a2 + 553;
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    v33 = v17;
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v21 = *(_QWORD *)(a2 + 544);
    else
      v21 = a2 + 529;
    v31 = v20;
    v22 = *(_QWORD *)(a2 + 88);
    if ( v22
      && (v23 = *(_QWORD *)(v22 + 24),
          v24 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                               + 364))
      && !*(_BYTE *)(v22 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v27);
    }
    else
    {
      std::string::basic_string(&v27, a3);
    }
    if ( (v27 & 1) != 0 )
      v25 = ptr;
    else
      v25 = v28;
    v15 = v30;
    RBX::format(v30, (const char *)&dataStoreService.children.object.pn.pi_ + 7, v10, v11, v33, v31, v21, v25, v32);
  }
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  return v15;
}


// Address: 0x15ef4d0 | Name: _ZN3RBX9DataStore25sendIncrementAsyncRequestENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
__int64 (__fastcall *__fastcall RBX::DataStore::sendIncrementAsyncRequest(
        RBX::DataStore *this,
        std::string *key,
        unsigned int a3,
        __int64 *a4,
        _QWORD *a5))(__int128 *, __int128 *, __int64)
{
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbp
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v16; // rbx
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v18; // rbx
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v20; // rbx
  boost::shared_ptr<RBX::DataStore> v21; // rax
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  __int64 v29; // rax
  _QWORD *v30; // rbp
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v36; // rbx
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v39; // rbx
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v42; // rbx
  void (__fastcall *v43)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v45; // rbx
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v47)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v48; // rbx
  void (__fastcall *v49)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v51)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v52; // rbx
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v55; // rbx
  __int64 (__fastcall *result)(__int128 *, __int128 *, __int64); // rax
  __int128 v57; // [rsp+0h] [rbp-468h] BYREF
  _QWORD v58[2]; // [rsp+10h] [rbp-458h] BYREF
  void *v59; // [rsp+20h] [rbp-448h]
  unsigned __int64 v60; // [rsp+28h] [rbp-440h]
  __int128 v61; // [rsp+30h] [rbp-438h] BYREF
  __int64 v62; // [rsp+40h] [rbp-428h]
  __int64 v63; // [rsp+48h] [rbp-420h]
  __int128 v64; // [rsp+50h] [rbp-418h] BYREF
  __int64 v65; // [rsp+60h] [rbp-408h]
  __int128 v66; // [rsp+70h] [rbp-3F8h]
  _BYTE v67[16]; // [rsp+80h] [rbp-3E8h] BYREF
  void *v68; // [rsp+90h] [rbp-3D8h]
  unsigned __int64 v69; // [rsp+98h] [rbp-3D0h]
  __int128 v70; // [rsp+A0h] [rbp-3C8h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-3B8h]
  __int64 v72; // [rsp+B8h] [rbp-3B0h]
  __int128 v73; // [rsp+C0h] [rbp-3A8h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-398h]
  __int128 v75; // [rsp+D8h] [rbp-390h]
  _BYTE v76[16]; // [rsp+E8h] [rbp-380h] BYREF
  void *v77; // [rsp+F8h] [rbp-370h]
  unsigned __int64 v78; // [rsp+100h] [rbp-368h]
  __int128 v79; // [rsp+108h] [rbp-360h] BYREF
  __int64 v80; // [rsp+118h] [rbp-350h]
  __int64 v81; // [rsp+120h] [rbp-348h]
  __int128 v82; // [rsp+128h] [rbp-340h] BYREF
  __int64 v83; // [rsp+138h] [rbp-330h]
  __int128 v84; // [rsp+140h] [rbp-328h]
  _BYTE v85[16]; // [rsp+150h] [rbp-318h] BYREF
  void *v86; // [rsp+160h] [rbp-308h]
  unsigned __int64 v87; // [rsp+168h] [rbp-300h]
  __int128 v88; // [rsp+170h] [rbp-2F8h] BYREF
  __int64 v89; // [rsp+180h] [rbp-2E8h]
  __int64 v90; // [rsp+188h] [rbp-2E0h]
  __int128 v91; // [rsp+190h] [rbp-2D8h] BYREF
  __int64 v92; // [rsp+1A0h] [rbp-2C8h]
  _QWORD *v93; // [rsp+1A8h] [rbp-2C0h]
  __int128 v94; // [rsp+1B0h] [rbp-2B8h]
  _BYTE v95[16]; // [rsp+1C0h] [rbp-2A8h] BYREF
  void *v96; // [rsp+1D0h] [rbp-298h]
  unsigned __int64 v97; // [rsp+1D8h] [rbp-290h]
  __int128 v98; // [rsp+1E0h] [rbp-288h] BYREF
  __int64 v99; // [rsp+1F0h] [rbp-278h]
  __int64 v100; // [rsp+1F8h] [rbp-270h]
  __int128 v101; // [rsp+200h] [rbp-268h] BYREF
  __int64 v102; // [rsp+210h] [rbp-258h]
  __int128 v103; // [rsp+218h] [rbp-250h]
  _BYTE v104[16]; // [rsp+228h] [rbp-240h] BYREF
  void *v105; // [rsp+238h] [rbp-230h]
  unsigned __int64 v106; // [rsp+240h] [rbp-228h]
  __int128 v107; // [rsp+248h] [rbp-220h] BYREF
  __int64 v108; // [rsp+258h] [rbp-210h]
  __int64 v109; // [rsp+260h] [rbp-208h]
  __int128 v110; // [rsp+268h] [rbp-200h] BYREF
  __int64 v111; // [rsp+278h] [rbp-1F0h]
  __int128 v112; // [rsp+280h] [rbp-1E8h]
  _BYTE v113[16]; // [rsp+290h] [rbp-1D8h] BYREF
  void *v114; // [rsp+2A0h] [rbp-1C8h]
  unsigned __int64 v115; // [rsp+2A8h] [rbp-1C0h]
  __int128 v116; // [rsp+2B0h] [rbp-1B8h] BYREF
  __int64 v117; // [rsp+2C0h] [rbp-1A8h]
  __int64 v118; // [rsp+2C8h] [rbp-1A0h]
  __int128 v119; // [rsp+2D0h] [rbp-198h] BYREF
  __int64 v120; // [rsp+2E0h] [rbp-188h]
  __int128 v121; // [rsp+2E8h] [rbp-180h]
  _BYTE v122[16]; // [rsp+2F8h] [rbp-170h] BYREF
  void *v123; // [rsp+308h] [rbp-160h]
  unsigned __int64 v124; // [rsp+310h] [rbp-158h]
  __int128 v125; // [rsp+318h] [rbp-150h] BYREF
  __int64 v126; // [rsp+328h] [rbp-140h]
  unsigned __int64 v127; // [rsp+330h] [rbp-138h]
  __int128 v128; // [rsp+338h] [rbp-130h] BYREF
  __int64 v129; // [rsp+348h] [rbp-120h]
  boost::function2<void,std::string *,std::exception *>_0 v130; // [rsp+350h] [rbp-118h] BYREF
  __int128 v131; // [rsp+370h] [rbp-F8h] BYREF
  void *v132; // [rsp+380h] [rbp-E8h]
  __int128 v133; // [rsp+388h] [rbp-E0h] BYREF
  char v134[8]; // [rsp+398h] [rbp-D0h] BYREF
  __int128 v135; // [rsp+3A0h] [rbp-C8h] BYREF
  unsigned __int64 v136; // [rsp+3B0h] [rbp-B8h]
  __int128 v137; // [rsp+3B8h] [rbp-B0h] BYREF
  __int64 v138; // [rsp+3C8h] [rbp-A0h]
  boost::function2<void,std::string *,std::exception *>_0 other; // [rsp+3D8h] [rbp-90h] BYREF
  __int128 v140; // [rsp+3F8h] [rbp-70h]
  int v141; // [rsp+408h] [rbp-60h]
  __int128 v142; // [rsp+420h] [rbp-48h] BYREF
  void *v143; // [rsp+430h] [rbp-38h]

  v93 = a5;
  RBX::shared_from<RBX::DataStore>(this);
  std::string::basic_string(v122, key);
  v124 = 0;
  v7 = *a4;
  if ( *a4 )
  {
    v124 = *a4;
    if ( (v7 & 1) != 0 )
    {
      v126 = a4[3];
      v125 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v125, 0);
    }
  }
  v66 = v121;
  if ( *((_QWORD *)&v121 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v121 + 1) + 8LL), 1u);
  std::string::basic_string(v67, v122);
  v69 = 0;
  if ( v124 )
  {
    v69 = v124;
    if ( (v124 & 1) != 0 )
    {
      v71 = v126;
      v70 = v125;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v124 & 0xFFFFFFFFFFFFFFFELL))(&v125, &v70, 0);
    }
  }
  v127 = 0;
  v75 = v66;
  if ( *((_QWORD *)&v66 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u);
  std::string::basic_string(v76, v67);
  v78 = 0;
  if ( v69 )
  {
    v78 = v69;
    if ( (v69 & 1) != 0 )
    {
      v80 = v71;
      v79 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v79, 0);
    }
  }
  v84 = v75;
  if ( *((_QWORD *)&v75 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u);
  std::string::basic_string(v85, v76);
  v87 = 0;
  if ( v78 )
  {
    v87 = v78;
    if ( (v78 & 1) != 0 )
    {
      v89 = v80;
      v88 = v79;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v88, 0);
    }
  }
  v57 = v84;
  if ( *((_QWORD *)&v84 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u);
  std::string::basic_string(v58, v85);
  v60 = 0;
  if ( v87 )
  {
    v60 = v87;
    if ( (v87 & 1) != 0 )
    {
      v62 = v89;
      v61 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v61, 0);
    }
  }
  v133 = v57;
  if ( *((_QWORD *)&v57 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u);
  std::string::basic_string(v134, v58);
  v136 = 0;
  if ( v60 )
  {
    v136 = v60;
    if ( (v60 & 1) != 0 )
    {
      v138 = v62;
      v137 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v137, 0);
    }
  }
  v8 = operator new(0x48u);
  *v8 = v133;
  v9 = *((_QWORD *)&v133 + 1);
  v8[1] = *((_QWORD *)&v133 + 1);
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
  std::string::basic_string(v8 + 2, v134);
  v8[5] = 0;
  v10 = v136;
  if ( v136 )
  {
    v8[5] = v136;
    if ( (v10 & 1) != 0 )
    {
      v8[8] = v138;
      *((_OWORD *)v8 + 3) = v137;
      *(_QWORD *)&v128 = v8;
      goto LABEL_121;
    }
    (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(&v137, v8 + 6, 0);
    *(_QWORD *)&v128 = v8;
    if ( v136 )
    {
      if ( (v136 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v136 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v137, &v137, 2);
      }
LABEL_121:
      v136 = 0;
      if ( (v134[0] & 1) == 0 )
        goto LABEL_45;
      goto LABEL_44;
    }
  }
  else
  {
    *(_QWORD *)&v128 = v8;
  }
  if ( (v134[0] & 1) != 0 )
LABEL_44:
    operator delete(*((void **)&v135 + 1));
LABEL_45:
  v11 = (volatile signed __int32 *)*((_QWORD *)&v133 + 1);
  if ( *((_QWORD *)&v133 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v133 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  if ( *((_QWORD *)&v57 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v57 + 1) + 16LL))(*((_QWORD *)&v57 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v57 + 1) + 24LL))(*((_QWORD *)&v57 + 1));
    }
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v88, &v88, 2);
    }
    v87 = 0;
  }
  if ( (v85[0] & 1) != 0 )
    operator delete(v86);
  v14 = (volatile signed __int32 *)*((_QWORD *)&v84 + 1);
  if ( *((_QWORD *)&v84 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v127 = (unsigned __int64)off_28CAA68;
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v79, &v79, 2);
    }
    v78 = 0;
  }
  if ( (v76[0] & 1) != 0 )
    operator delete(v77);
  v16 = (volatile signed __int32 *)*((_QWORD *)&v75 + 1);
  if ( *((_QWORD *)&v75 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v70, &v70, 2);
    }
    v69 = 0;
  }
  if ( (v67[0] & 1) != 0 )
    operator delete(v68);
  v18 = (volatile signed __int32 *)*((_QWORD *)&v66 + 1);
  if ( *((_QWORD *)&v66 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( v124 )
  {
    if ( (v124 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v124 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v125, &v125, 2);
    }
    v124 = 0;
  }
  if ( (v122[0] & 1) != 0 )
    operator delete(v123);
  v20 = (volatile signed __int32 *)*((_QWORD *)&v121 + 1);
  if ( *((_QWORD *)&v121 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v121 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)&v133);
  RBX::DataStore::constructIncrementUrl(&v57, this, key, a3);
  if ( (v135 & 1) != 0 )
  {
    *(_BYTE *)v136 = 0;
    *((_QWORD *)&v135 + 1) = 0;
  }
  else
  {
    LOWORD(v135) = 0;
  }
  std::string::reserve(&v135, 0);
  v136 = v58[0];
  v135 = v57;
  v21 = RBX::shared_from<RBX::DataStore>(this);
  v25 = v57;
  v57 = 0;
  v26 = (volatile signed __int32 *)*((_QWORD *)&v140 + 1);
  v140 = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
        v26,
        this,
        v21.pn.pi_);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  v27 = (volatile signed __int32 *)*((_QWORD *)&v57 + 1);
  if ( *((_QWORD *)&v57 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
        v27,
        this,
        v21.pn.pi_);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  std::string::operator=((soap *)&v133, (int)key, (int)v21.pn.pi_, v22, v23, v24);
  RBX::shared_from<RBX::DataStore>(this);
  std::string::basic_string(v113, key);
  v115 = 0;
  if ( v127 )
  {
    v115 = v127;
    if ( (v127 & 1) != 0 )
    {
      v117 = v129;
      v116 = v128;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v127 & 0xFFFFFFFFFFFFFFFELL))(&v128, &v116, 0);
    }
  }
  v118 = 0;
  v29 = *v93;
  if ( *v93 )
  {
    v118 = *v93;
    if ( (v29 & 1) != 0 )
    {
      v120 = v93[3];
      v119 = *(_OWORD *)(v93 + 1);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(v93 + 1, &v119, 0);
    }
  }
  v94 = v112;
  if ( *((_QWORD *)&v112 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v112 + 1) + 8LL), 1u);
  std::string::basic_string(v95, v113);
  v97 = 0;
  if ( v115 )
  {
    v97 = v115;
    if ( (v115 & 1) != 0 )
    {
      v99 = v117;
      v98 = v116;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v115 & 0xFFFFFFFFFFFFFFFELL))(&v116, &v98, 0);
    }
  }
  v100 = 0;
  if ( v118 )
  {
    v100 = v118;
    if ( (v118 & 1) != 0 )
    {
      v102 = v120;
      v101 = v119;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v118 & 0xFFFFFFFFFFFFFFFELL))(&v119, &v101, 0);
    }
  }
  v103 = v94;
  if ( *((_QWORD *)&v94 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v94 + 1) + 8LL), 1u);
  std::string::basic_string(v104, v95);
  v106 = 0;
  if ( v97 )
  {
    v106 = v97;
    if ( (v97 & 1) != 0 )
    {
      v108 = v99;
      v107 = v98;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL))(&v98, &v107, 0);
    }
  }
  v109 = 0;
  if ( v100 )
  {
    v109 = v100;
    if ( (v100 & 1) != 0 )
    {
      v111 = v102;
      v110 = v101;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v100 & 0xFFFFFFFFFFFFFFFELL))(&v101, &v110, 0);
    }
  }
  v130.vtable = 0;
  v66 = v103;
  if ( *((_QWORD *)&v103 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v103 + 1) + 8LL), 1u);
  std::string::basic_string(v67, v104);
  v69 = 0;
  if ( v106 )
  {
    v69 = v106;
    if ( (v106 & 1) != 0 )
    {
      v71 = v108;
      v70 = v107;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v106 & 0xFFFFFFFFFFFFFFFELL))(&v107, &v70, 0);
    }
  }
  v72 = 0;
  if ( v109 )
  {
    v72 = v109;
    if ( (v109 & 1) != 0 )
    {
      v74 = v111;
      v73 = v110;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v109 & 0xFFFFFFFFFFFFFFFELL))(&v110, &v73, 0);
    }
  }
  v75 = v66;
  if ( *((_QWORD *)&v66 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u);
  std::string::basic_string(v76, v67);
  v78 = 0;
  if ( v69 )
  {
    v78 = v69;
    if ( (v69 & 1) != 0 )
    {
      v80 = v71;
      v79 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v79, 0);
    }
  }
  v81 = 0;
  if ( v72 )
  {
    v81 = v72;
    if ( (v72 & 1) != 0 )
    {
      v83 = v74;
      v82 = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v82, 0);
    }
  }
  v84 = v75;
  if ( *((_QWORD *)&v75 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u);
  std::string::basic_string(v85, v76);
  v87 = 0;
  if ( v78 )
  {
    v87 = v78;
    if ( (v78 & 1) != 0 )
    {
      v89 = v80;
      v88 = v79;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v88, 0);
    }
  }
  v90 = 0;
  if ( v81 )
  {
    v90 = v81;
    if ( (v81 & 1) != 0 )
    {
      v92 = v83;
      v91 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v91, 0);
    }
  }
  v57 = v84;
  if ( *((_QWORD *)&v84 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u);
  std::string::basic_string(v58, v85);
  v60 = 0;
  if ( v87 )
  {
    v60 = v87;
    if ( (v87 & 1) != 0 )
    {
      v62 = v89;
      v61 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v61, 0);
    }
  }
  v63 = 0;
  if ( v90 )
  {
    v63 = v90;
    if ( (v90 & 1) != 0 )
    {
      v65 = v92;
      v64 = v91;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v91, &v64, 0);
    }
  }
  v30 = operator new(0x68u);
  *v30 = v57;
  v31 = *((_QWORD *)&v57 + 1);
  v30[1] = *((_QWORD *)&v57 + 1);
  if ( v31 )
    _InterlockedAdd((volatile signed __int32 *)(v31 + 8), 1u);
  std::string::basic_string(v30 + 2, v58);
  v30[5] = 0;
  v32 = v60;
  if ( v60 )
  {
    v30[5] = v60;
    if ( (v32 & 1) != 0 )
    {
      v30[8] = v62;
      *((_OWORD *)v30 + 3) = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(&v61, v30 + 6, 0);
    }
  }
  v30[9] = 0;
  v33 = v63;
  if ( v63 )
  {
    v30[9] = v63;
    if ( (v33 & 1) != 0 )
    {
      v30[12] = v65;
      *((_OWORD *)v30 + 5) = v64;
      v130.functor.obj_ptr = v30;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(&v64, v30 + 10, 0);
      v130.functor.obj_ptr = v30;
      if ( !v63 )
        goto LABEL_204;
      if ( (v63 & 1) == 0 )
      {
        v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(&v64, &v64, 2);
      }
    }
    v63 = 0;
  }
  else
  {
    v130.functor.obj_ptr = v30;
  }
LABEL_204:
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v36 = (volatile signed __int32 *)*((_QWORD *)&v57 + 1);
  if ( *((_QWORD *)&v57 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v91, &v91, 2);
    }
    v90 = 0;
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v88, &v88, 2);
    }
    v87 = 0;
  }
  if ( (v85[0] & 1) != 0 )
    operator delete(v86);
  v39 = (volatile signed __int32 *)*((_QWORD *)&v84 + 1);
  if ( *((_QWORD *)&v84 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v82, &v82, 2);
    }
    v81 = 0;
  }
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v41 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v41 )
        v41(&v79, &v79, 2);
    }
    v78 = 0;
  }
  if ( (v76[0] & 1) != 0 )
    operator delete(v77);
  v42 = (volatile signed __int32 *)*((_QWORD *)&v75 + 1);
  if ( *((_QWORD *)&v75 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
      if ( !_InterlockedSub(v42 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
    }
  }
  v130.vtable = (boost::detail::function::vtable_base *)off_28CAA88;
  if ( v72 )
  {
    if ( (v72 & 1) == 0 )
    {
      v43 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v43 )
        v43(&v73, &v73, 2);
    }
    v72 = 0;
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v44 )
        v44(&v70, &v70, 2);
    }
    v69 = 0;
  }
  if ( (v67[0] & 1) != 0 )
    operator delete(v68);
  v45 = (volatile signed __int32 *)*((_QWORD *)&v66 + 1);
  if ( *((_QWORD *)&v66 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v66 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  if ( v109 )
  {
    if ( (v109 & 1) == 0 )
    {
      v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
      if ( v46 )
        v46(&v110, &v110, 2);
    }
    v109 = 0;
  }
  if ( v106 )
  {
    if ( (v106 & 1) == 0 )
    {
      v47 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v106 & 0xFFFFFFFFFFFFFFFELL);
      if ( v47 )
        v47(&v107, &v107, 2);
    }
    v106 = 0;
  }
  if ( (v104[0] & 1) != 0 )
    operator delete(v105);
  v48 = (volatile signed __int32 *)*((_QWORD *)&v103 + 1);
  if ( *((_QWORD *)&v103 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v103 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
      if ( !_InterlockedSub(v48 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
    }
  }
  boost::function2<void,std::string *,std::exception *>::swap(&v130, &other);
  if ( v130.vtable )
  {
    if ( ((__int64)v130.vtable & 1) == 0 )
    {
      v49 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v130.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v49 )
        v49(&v130.functor, &v130.functor, 2);
    }
    v130.vtable = 0;
  }
  if ( v100 )
  {
    if ( (v100 & 1) == 0 )
    {
      v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v100 & 0xFFFFFFFFFFFFFFFELL);
      if ( v50 )
        v50(&v101, &v101, 2);
    }
    v100 = 0;
  }
  if ( v97 )
  {
    if ( (v97 & 1) == 0 )
    {
      v51 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
      if ( v51 )
        v51(&v98, &v98, 2);
    }
    v97 = 0;
  }
  if ( (v95[0] & 1) != 0 )
    operator delete(v96);
  v52 = (volatile signed __int32 *)*((_QWORD *)&v94 + 1);
  if ( *((_QWORD *)&v94 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v94 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
      if ( !_InterlockedSub(v52 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
    }
  }
  if ( v118 )
  {
    if ( (v118 & 1) == 0 )
    {
      v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v118 & 0xFFFFFFFFFFFFFFFELL);
      if ( v53 )
        v53(&v119, &v119, 2);
    }
    v118 = 0;
  }
  if ( v115 )
  {
    if ( (v115 & 1) == 0 )
    {
      v54 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v115 & 0xFFFFFFFFFFFFFFFELL);
      if ( v54 )
        v54(&v116, &v116, 2);
    }
    v115 = 0;
  }
  if ( (v113[0] & 1) != 0 )
    operator delete(v114);
  v55 = (volatile signed __int32 *)*((_QWORD *)&v112 + 1);
  if ( *((_QWORD *)&v112 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v112 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
  v141 = 8;
  if ( (*(unsigned int (__fastcall **)(RBX::DataStore *, __int128 *))(*(_QWORD *)this + 320LL))(this, &v133) == 3 )
  {
    RBX::DataStore::decrementSetTracker(this, key);
    v131 = 0;
    v132 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v142, 10, (const char *)&v131);
    boost::function1<void,std::string>::operator()(v93, &v142);
    if ( (v142 & 1) != 0 )
      operator delete(v143);
    if ( (v131 & 1) != 0 )
      operator delete(v132);
  }
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v133);
  result = (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))v127;
  if ( v127 && (v127 & 1) == 0 )
  {
    result = *(__int64 (__fastcall **)(__int128 *, __int128 *, __int64))(v127 & 0xFFFFFFFFFFFFFFFELL);
    if ( result )
      return (__int64 (__fastcall *)(__int128 *, __int128 *, __int64))result(&v128, &v128, 2);
  }
  return result;
}


// Address: 0x15f1df0 | Name: _ZN3RBX9DataStore21constructIncrementUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
RBX *__fastcall RBX::DataStore::constructIncrementUrl(RBX *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r14
  _DWORD *v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  char v9; // cl
  const char *v10; // r12
  unsigned __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *v15; // rbp
  _BYTE *v16; // r14
  const char *v17; // rbp
  __int64 v18; // r9
  __int64 v19; // rbx
  const char *v20; // rax
  const char *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  const char *v25; // rbx
  char v27; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v28[15]; // [rsp+1h] [rbp-67h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  RBX *v30; // [rsp+18h] [rbp-50h]
  const char *v31; // [rsp+20h] [rbp-48h]
  __int64 v32; // [rsp+28h] [rbp-40h]
  const char *v33; // [rsp+30h] [rbp-38h]

  v4 = a4;
  v30 = a1;
  v6 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  v7 = (unsigned int)(*v6 - (_DWORD)v6);
  v8 = (unsigned __int64)(unsigned int)(v6[1] - (_DWORD)v6) << 32;
  v9 = *(_BYTE *)(a2 + 128);
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v10 = *(const char **)(a2 + 472);
  else
    v10 = (const char *)(a2 + 457);
  v11 = v7 | v8;
  v32 = v4;
  if ( v9 )
  {
    v12 = *(_QWORD *)(a2 + 88);
    if ( v12
      && (v13 = *(_QWORD *)(v12 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v12 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v27);
    }
    else
    {
      std::string::basic_string(&v27, a3);
    }
    v15 = v30;
    if ( (v27 & 1) != 0 )
      v16 = ptr;
    else
      v16 = v28;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v19 = *(_QWORD *)(a2 + 544);
    else
      v19 = a2 + 529;
    RBX::format(v15, (const char *)&stru_43C425.legacyDataStore.pn.pi_ + 1, v10, v11, v16, v18, v19, v32);
  }
  else
  {
    if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
      v17 = *(const char **)(a2 + 568);
    else
      v17 = (const char *)(a2 + 553);
    v20 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    v33 = v17;
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v21 = *(const char **)(a2 + 544);
    else
      v21 = (const char *)(a2 + 529);
    v31 = v20;
    v22 = *(_QWORD *)(a2 + 88);
    if ( v22
      && (v23 = *(_QWORD *)(v22 + 24),
          v24 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) <= *((unsigned __int16 *)v24
                                                                                               + 364))
      && !*(_BYTE *)(v22 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v27);
    }
    else
    {
      std::string::basic_string(&v27, a3);
    }
    if ( (v27 & 1) != 0 )
      v25 = (const char *)ptr;
    else
      v25 = v28;
    v15 = v30;
    RBX::format(
      v30,
      "%sincrement?placeId=%lld&key=%s&type=%s&scope=%s&target=%s&value=%i",
      v10,
      v11,
      v33,
      v31,
      v21,
      v25,
      v32);
  }
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  return v15;
}


// Address: 0x15f2060 | Name: _ZN3RBX9DataStore22sendRemoveAsyncRequestENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEE
void __fastcall RBX::DataStore::sendRemoveAsyncRequest(
        RBX::DataStore *this,
        std::string *key,
        __int64 *a3,
        __int64 *a4)
{
  boost::shared_ptr<RBX::DataStore> v7; // rax
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v33; // rbx
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v37; // rbx
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v44; // rcx
  char *v45; // rax
  unsigned __int64 v46; // rcx
  __int64 v47; // r8
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v51; // rax
  void *v52; // rbp
  __int128 v53; // [rsp+0h] [rbp-3F8h] BYREF
  void *v54; // [rsp+10h] [rbp-3E8h] BYREF
  int v55; // [rsp+18h] [rbp-3E0h]
  int v56; // [rsp+1Ch] [rbp-3DCh]
  void *ptr; // [rsp+20h] [rbp-3D8h]
  __int64 v58; // [rsp+28h] [rbp-3D0h]
  __int128 v59; // [rsp+30h] [rbp-3C8h] BYREF
  __int64 v60; // [rsp+40h] [rbp-3B8h]
  __int64 v61; // [rsp+48h] [rbp-3B0h]
  __int128 v62; // [rsp+50h] [rbp-3A8h] BYREF
  __int64 v63; // [rsp+60h] [rbp-398h]
  __int128 v64; // [rsp+70h] [rbp-388h] BYREF
  void *v65; // [rsp+80h] [rbp-378h] BYREF
  int v66; // [rsp+88h] [rbp-370h]
  int v67; // [rsp+8Ch] [rbp-36Ch]
  void *v68; // [rsp+90h] [rbp-368h]
  __int64 v69; // [rsp+98h] [rbp-360h]
  __int128 v70; // [rsp+A0h] [rbp-358h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-348h]
  __int64 v72; // [rsp+B8h] [rbp-340h]
  __int128 v73; // [rsp+C0h] [rbp-338h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-328h]
  __int128 v75; // [rsp+D8h] [rbp-320h]
  _BYTE v76[16]; // [rsp+E8h] [rbp-310h] BYREF
  void *v77; // [rsp+F8h] [rbp-300h]
  __int64 v78; // [rsp+100h] [rbp-2F8h]
  __int128 v79; // [rsp+108h] [rbp-2F0h] BYREF
  __int64 v80; // [rsp+118h] [rbp-2E0h]
  __int64 v81; // [rsp+120h] [rbp-2D8h]
  __int128 v82; // [rsp+128h] [rbp-2D0h] BYREF
  __int64 v83; // [rsp+138h] [rbp-2C0h]
  __int128 v84; // [rsp+140h] [rbp-2B8h]
  _BYTE v85[16]; // [rsp+150h] [rbp-2A8h] BYREF
  void *v86; // [rsp+160h] [rbp-298h]
  __int64 v87; // [rsp+168h] [rbp-290h]
  __int128 v88; // [rsp+170h] [rbp-288h] BYREF
  __int64 v89; // [rsp+180h] [rbp-278h]
  __int64 v90; // [rsp+188h] [rbp-270h]
  __int128 v91; // [rsp+190h] [rbp-268h] BYREF
  __int64 v92; // [rsp+1A0h] [rbp-258h]
  __int128 v93; // [rsp+1A8h] [rbp-250h]
  _BYTE v94[16]; // [rsp+1B8h] [rbp-240h] BYREF
  void *v95; // [rsp+1C8h] [rbp-230h]
  __int64 v96; // [rsp+1D0h] [rbp-228h]
  __int128 v97; // [rsp+1D8h] [rbp-220h] BYREF
  __int64 v98; // [rsp+1E8h] [rbp-210h]
  __int64 v99; // [rsp+1F0h] [rbp-208h]
  __int128 v100; // [rsp+1F8h] [rbp-200h] BYREF
  __int64 v101; // [rsp+208h] [rbp-1F0h]
  __int128 v102; // [rsp+210h] [rbp-1E8h]
  _BYTE v103[16]; // [rsp+220h] [rbp-1D8h] BYREF
  void *v104; // [rsp+230h] [rbp-1C8h]
  __int64 v105; // [rsp+238h] [rbp-1C0h]
  __int128 v106; // [rsp+240h] [rbp-1B8h] BYREF
  __int64 v107; // [rsp+250h] [rbp-1A8h]
  __int64 v108; // [rsp+258h] [rbp-1A0h]
  __int128 v109; // [rsp+260h] [rbp-198h] BYREF
  __int64 v110; // [rsp+270h] [rbp-188h]
  __int128 v111; // [rsp+278h] [rbp-180h]
  _BYTE v112[16]; // [rsp+288h] [rbp-170h] BYREF
  void *v113; // [rsp+298h] [rbp-160h]
  __int64 v114; // [rsp+2A0h] [rbp-158h]
  __int128 v115; // [rsp+2A8h] [rbp-150h] BYREF
  __int64 v116; // [rsp+2B8h] [rbp-140h]
  __int64 v117; // [rsp+2C0h] [rbp-138h]
  __int128 v118; // [rsp+2C8h] [rbp-130h] BYREF
  __int64 v119; // [rsp+2D8h] [rbp-120h]
  boost::function2<void,std::string *,std::exception *>_0 v120; // [rsp+2E0h] [rbp-118h] BYREF
  __int128 v121; // [rsp+300h] [rbp-F8h] BYREF
  void *v122; // [rsp+310h] [rbp-E8h]
  __int128 v123; // [rsp+318h] [rbp-E0h] BYREF
  void *v124; // [rsp+328h] [rbp-D0h]
  _BYTE v125[24]; // [rsp+330h] [rbp-C8h] BYREF
  __int128 v126; // [rsp+348h] [rbp-B0h] BYREF
  _BYTE *v127; // [rsp+358h] [rbp-A0h]
  boost::function2<void,std::string *,std::exception *>_0 other; // [rsp+380h] [rbp-78h] BYREF
  __int128 v129; // [rsp+3A0h] [rbp-58h]
  int v130; // [rsp+3B0h] [rbp-48h]
  void *v131; // [rsp+3B8h] [rbp-40h]

  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)v125);
  v7 = RBX::shared_from<RBX::DataStore>(this);
  v11 = v53;
  v53 = 0;
  v12 = (volatile signed __int32 *)*((_QWORD *)&v129 + 1);
  v129 = v11;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        this,
        v7.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( *((_QWORD *)&v53 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::DataStore *, boost::detail::sp_counted_base *))(**((_QWORD **)&v53 + 1) + 16LL))(
        *((_QWORD *)&v53 + 1),
        this,
        v7.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v53 + 1) + 24LL))(*((_QWORD *)&v53 + 1));
    }
  }
  std::string::operator=((soap *)v125, (int)key, (int)v7.pn.pi_, v8, v9, v10);
  v130 = 10;
  RBX::DataStore::constructRemoveUrl(&v53, this, key);
  if ( (v126 & 1) != 0 )
  {
    *v127 = 0;
    *((_QWORD *)&v126 + 1) = 0;
  }
  else
  {
    LOWORD(v126) = 0;
  }
  std::string::reserve(&v126, 0);
  v127 = v54;
  v126 = v53;
  RBX::shared_from<RBX::DataStore>(this);
  std::string::basic_string(v112, key);
  v114 = 0;
  v13 = *a3;
  if ( *a3 )
  {
    v114 = *a3;
    if ( (v13 & 1) != 0 )
    {
      v116 = a3[3];
      v115 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v115, 0);
    }
  }
  v117 = 0;
  v14 = *a4;
  if ( *a4 )
  {
    v117 = *a4;
    if ( (v14 & 1) != 0 )
    {
      v119 = a4[3];
      v118 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v118, 0);
    }
  }
  v75 = v111;
  if ( *((_QWORD *)&v111 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u);
  std::string::basic_string(v76, v112);
  v78 = 0;
  if ( v114 )
  {
    v78 = v114;
    if ( (v114 & 1) != 0 )
    {
      v80 = v116;
      v79 = v115;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v114 & 0xFFFFFFFFFFFFFFFELL))(&v115, &v79, 0);
    }
  }
  v81 = 0;
  if ( v117 )
  {
    v81 = v117;
    if ( (v117 & 1) != 0 )
    {
      v83 = v119;
      v82 = v118;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v117 & 0xFFFFFFFFFFFFFFFELL))(&v118, &v82, 0);
    }
  }
  v84 = v75;
  if ( *((_QWORD *)&v75 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u);
  std::string::basic_string(v85, v76);
  v87 = 0;
  if ( v78 )
  {
    v87 = v78;
    if ( (v78 & 1) != 0 )
    {
      v89 = v80;
      v88 = v79;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v88, 0);
    }
  }
  v90 = 0;
  if ( v81 )
  {
    v90 = v81;
    if ( (v81 & 1) != 0 )
    {
      v92 = v83;
      v91 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v91, 0);
    }
  }
  v120.vtable = 0;
  v93 = v84;
  if ( *((_QWORD *)&v84 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u);
  std::string::basic_string(v94, v85);
  v96 = 0;
  if ( v87 )
  {
    v96 = v87;
    if ( (v87 & 1) != 0 )
    {
      v98 = v89;
      v97 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v97, 0);
    }
  }
  v99 = 0;
  if ( v90 )
  {
    v99 = v90;
    if ( (v90 & 1) != 0 )
    {
      v101 = v92;
      v100 = v91;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v91, &v100, 0);
    }
  }
  v102 = v93;
  if ( *((_QWORD *)&v93 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v93 + 1) + 8LL), 1u);
  std::string::basic_string(v103, v94);
  v105 = 0;
  if ( v96 )
  {
    v105 = v96;
    if ( (v96 & 1) != 0 )
    {
      v107 = v98;
      v106 = v97;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v96 & 0xFFFFFFFFFFFFFFFELL))(&v97, &v106, 0);
    }
  }
  v108 = 0;
  if ( v99 )
  {
    v108 = v99;
    if ( (v99 & 1) != 0 )
    {
      v110 = v101;
      v109 = v100;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL))(&v100, &v109, 0);
    }
  }
  v64 = v102;
  if ( *((_QWORD *)&v102 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v102 + 1) + 8LL), 1u);
  std::string::basic_string(&v65, v103);
  v69 = 0;
  if ( v105 )
  {
    v69 = v105;
    if ( (v105 & 1) != 0 )
    {
      v71 = v107;
      v70 = v106;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v105 & 0xFFFFFFFFFFFFFFFELL))(&v106, &v70, 0);
    }
  }
  v72 = 0;
  if ( v108 )
  {
    v72 = v108;
    if ( (v108 & 1) != 0 )
    {
      v74 = v110;
      v73 = v109;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v108 & 0xFFFFFFFFFFFFFFFELL))(&v109, &v73, 0);
    }
  }
  v53 = v64;
  if ( *((_QWORD *)&v64 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u);
  std::string::basic_string(&v54, &v65);
  v58 = 0;
  if ( v69 )
  {
    v58 = v69;
    if ( (v69 & 1) != 0 )
    {
      v60 = v71;
      v59 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v59, 0);
    }
  }
  v61 = 0;
  if ( v72 )
  {
    v61 = v72;
    if ( (v72 & 1) != 0 )
    {
      v63 = v74;
      v62 = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v62, 0);
    }
  }
  v15 = operator new(0x68u);
  *v15 = v53;
  v16 = *((_QWORD *)&v53 + 1);
  v15[1] = *((_QWORD *)&v53 + 1);
  if ( v16 )
    _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
  std::string::basic_string(v15 + 2, &v54);
  v15[5] = 0;
  v17 = v58;
  if ( v58 )
  {
    v15[5] = v58;
    if ( (v17 & 1) != 0 )
    {
      v15[8] = v60;
      *((_OWORD *)v15 + 3) = v59;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v59, v15 + 6, 0);
    }
  }
  v15[9] = 0;
  v18 = v61;
  if ( v61 )
  {
    v15[9] = v61;
    if ( (v18 & 1) != 0 )
    {
      v15[12] = v63;
      *((_OWORD *)v15 + 5) = v62;
      v120.functor.obj_ptr = v15;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v62, v15 + 10, 0);
      v120.functor.obj_ptr = v15;
      if ( !v61 )
        goto LABEL_96;
      if ( (v61 & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(&v62, &v62, 2);
      }
    }
    v61 = 0;
  }
  else
  {
    v120.functor.obj_ptr = v15;
  }
LABEL_96:
  if ( v58 )
  {
    if ( (v58 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v59, &v59, 2);
    }
    v58 = 0;
  }
  if ( ((unsigned __int8)v54 & 1) != 0 )
    operator delete(ptr);
  v21 = (volatile signed __int32 *)*((_QWORD *)&v53 + 1);
  if ( *((_QWORD *)&v53 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( v72 )
  {
    if ( (v72 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v73, &v73, 2);
    }
    v72 = 0;
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v70, &v70, 2);
    }
    v69 = 0;
  }
  if ( ((unsigned __int8)v65 & 1) != 0 )
    operator delete(v68);
  v24 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
  if ( *((_QWORD *)&v64 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( v108 )
  {
    if ( (v108 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v108 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v109, &v109, 2);
    }
    v108 = 0;
  }
  if ( v105 )
  {
    if ( (v105 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v105 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v106, &v106, 2);
    }
    v105 = 0;
  }
  if ( (v103[0] & 1) != 0 )
    operator delete(v104);
  v27 = (volatile signed __int32 *)*((_QWORD *)&v102 + 1);
  if ( *((_QWORD *)&v102 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v102 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v120.vtable = (boost::detail::function::vtable_base *)off_28CAAC8;
  if ( v99 )
  {
    if ( (v99 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v100, &v100, 2);
    }
    v99 = 0;
  }
  if ( v96 )
  {
    if ( (v96 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v97, &v97, 2);
    }
    v96 = 0;
  }
  if ( (v94[0] & 1) != 0 )
    operator delete(v95);
  v30 = (volatile signed __int32 *)*((_QWORD *)&v93 + 1);
  if ( *((_QWORD *)&v93 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v93 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v91, &v91, 2);
    }
    v90 = 0;
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v88, &v88, 2);
    }
    v87 = 0;
  }
  if ( (v85[0] & 1) != 0 )
    operator delete(v86);
  v33 = (volatile signed __int32 *)*((_QWORD *)&v84 + 1);
  if ( *((_QWORD *)&v84 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  boost::function2<void,std::string *,std::exception *>::swap(&v120, &other);
  if ( v120.vtable )
  {
    if ( ((__int64)v120.vtable & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v120.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v120.functor, &v120.functor, 2);
    }
    v120.vtable = 0;
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v82, &v82, 2);
    }
    v81 = 0;
  }
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v79, &v79, 2);
    }
    v78 = 0;
  }
  if ( (v76[0] & 1) != 0 )
    operator delete(v77);
  v37 = (volatile signed __int32 *)*((_QWORD *)&v75 + 1);
  if ( *((_QWORD *)&v75 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  if ( v117 )
  {
    if ( (v117 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v117 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v118, &v118, 2);
    }
    v117 = 0;
  }
  if ( v114 )
  {
    if ( (v114 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v115, &v115, 2);
    }
    v114 = 0;
  }
  if ( (v112[0] & 1) != 0 )
    operator delete(v113);
  v40 = (volatile signed __int32 *)*((_QWORD *)&v111 + 1);
  if ( *((_QWORD *)&v111 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = *((_QWORD *)this + 11);
  if ( v41 )
  {
    v42 = *(_QWORD *)(v41 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v42 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v41 = 0;
    if ( stru_2A31220.value && v41 && *(_BYTE *)(v41 + 201) )
    {
      v44 = *(unsigned __int8 *)key;
      if ( (v44 & 1) != 0 )
      {
        v45 = (char *)*((_QWORD *)key + 2);
        v46 = *((_QWORD *)key + 1);
      }
      else
      {
        v45 = (char *)key + 1;
        v46 = v44 >> 1;
      }
      if ( !v46 )
      {
        v48 = 0;
        goto LABEL_226;
      }
      v47 = v46 & 1;
      if ( v46 == 1 )
      {
        v48 = 0;
        if ( !v47 )
          goto LABEL_226;
      }
      else
      {
        v49 = v47 - v46;
        v48 = 0;
        do
        {
          v50 = v48 ^ (*v45 + (v48 >> 2) + (v48 << 6) + 2654435769u);
          v48 = v50 ^ (v45[1] + (v50 >> 2) + (v50 << 6) + 2654435769u);
          v45 += 2;
          v49 += 2LL;
        }
        while ( v49 );
        if ( !v47 )
        {
LABEL_226:
          v51.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
                        2147483649u
                      * ((21
                        * ((265 * ((~v48 + (v48 << 21)) ^ ((~v48 + (v48 << 21)) >> 24)))
                         ^ ((265 * ((~v48 + (v48 << 21)) ^ ((~v48 + (v48 << 21)) >> 24))) >> 14)))
                       ^ ((21
                         * ((265 * ((~v48 + (v48 << 21)) ^ ((~v48 + (v48 << 21)) >> 24)))
                          ^ ((265 * ((~v48 + (v48 << 21)) ^ ((~v48 + (v48 << 21)) >> 24))) >> 14))) >> 28)),
                        key,
                        (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 376) + 377).node_;
          if ( v51.node_ )
          {
            *((_QWORD *)&v51.node_->value_base_.data_.data_.align_ + 4) = v131;
            ++*((_DWORD *)&v51.node_->value_base_.data_.data_.align_ + 6);
          }
          else
          {
            v52 = v131;
            std::string::basic_string(&v64, key);
            v66 = 1;
            v68 = v52;
            v53 = v64;
            v54 = v65;
            v64 = 0;
            v65 = 0;
            v55 = 1;
            v56 = v67;
            ptr = v52;
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::DataStore::SetKeyTracker>>(
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::DataStore::SetKeyTracker> >,std::string,RBX::DataStore::SetKeyTracker,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 376),
              &v53,
              (std::pair<const std::string,RBX::DataStore::SetKeyTracker> *)&v53);
            if ( (v53 & 1) != 0 )
              operator delete(v54);
            if ( (v64 & 1) != 0 )
              operator delete(v65);
          }
          goto LABEL_232;
        }
      }
      v48 ^= (v48 << 6) + 2654435769u + (v48 >> 2) + *v45;
      goto LABEL_226;
    }
  }
LABEL_232:
  if ( (*(unsigned int (__fastcall **)(RBX::DataStore *, _BYTE *))(*(_QWORD *)this + 320LL))(this, v125) == 3 )
  {
    RBX::DataStore::decrementSetTracker(this, key);
    v121 = 0;
    v122 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v123, 12, (const char *)&v121);
    boost::function1<void,std::string>::operator()(a4, &v123);
    if ( (v123 & 1) != 0 )
      operator delete(v124);
    if ( (v121 & 1) != 0 )
      operator delete(v122);
  }
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v125);
}


// Address: 0x15f3df0 | Name: _ZN3RBX9DataStore18constructRemoveUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX *__fastcall RBX::DataStore::constructRemoveUrl(RBX *a1, __int64 a2, __int64 a3)
{
  RBX *v4; // r14
  _DWORD *v5; // rcx
  const char *v6; // r15
  unsigned __int64 v7; // r12
  __int64 v8; // rbp
  __int64 v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  int v11; // ecx
  const char *v12; // r13
  const char *v13; // rbp
  const char *v14; // rax
  bool v15; // zf
  const char *v16; // rbp
  __int64 v17; // rbx
  __int64 v18; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v20; // rbx
  const char *v21; // rbp
  const char *v22; // rbx
  char v24; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v25[15]; // [rsp+9h] [rbp-5Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  const char *v27; // [rsp+20h] [rbp-48h]
  const char *v28; // [rsp+28h] [rbp-40h]
  RBX *v29; // [rsp+30h] [rbp-38h]

  v4 = a1;
  v5 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v6 = *(const char **)(a2 + 472);
  else
    v6 = (const char *)(a2 + 457);
  v7 = (unsigned int)(*v5 - (_DWORD)v5) | ((unsigned __int64)(unsigned int)(v5[1] - (_DWORD)v5) << 32);
  if ( !*(_BYTE *)(a2 + 128) )
  {
    if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
      v13 = *(const char **)(a2 + 568);
    else
      v13 = (const char *)(a2 + 553);
    v14 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    v27 = v13;
    v15 = (*(_BYTE *)(a2 + 528) & 1) == 0;
    v29 = a1;
    if ( v15 )
      v16 = (const char *)(a2 + 529);
    else
      v16 = *(const char **)(a2 + 544);
    v28 = v14;
    v17 = *(_QWORD *)(a2 + 88);
    if ( v17
      && (v18 = *(_QWORD *)(v17 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v17 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v24);
    }
    else
    {
      std::string::basic_string(&v24, a3);
    }
    if ( (v24 & 1) != 0 )
      v20 = (const char *)ptr;
    else
      v20 = v25;
    v4 = v29;
    RBX::format(v29, "%sremove?placeId=%lld&key=%s&type=%s&scope=%s&target=%s", v6, v7, v27, v28, v16, v20);
    goto LABEL_30;
  }
  v8 = *(_QWORD *)(a2 + 88);
  if ( v8 )
  {
    v27 = v6;
    v9 = *(_QWORD *)(v8 + 24);
    v10 = Class_getDescriptorPtr(0);
    v11 = *(unsigned __int16 *)(v9 + 726);
    v4 = a1;
    if ( v11 - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364)
      && !*(_BYTE *)(v8 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v24);
      if ( (v24 & 1) != 0 )
        goto LABEL_9;
LABEL_25:
      v12 = v25;
      goto LABEL_26;
    }
  }
  std::string::basic_string(&v24, a3);
  if ( (v24 & 1) == 0 )
    goto LABEL_25;
LABEL_9:
  v12 = (const char *)ptr;
LABEL_26:
  v21 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
  if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
    v22 = *(const char **)(a2 + 544);
  else
    v22 = (const char *)(a2 + 529);
  RBX::format(v4, "%sremove?placeId=%lld&key=%s&type=%s&scope=%s&target=", v6, v7, v12, v21, v22);
LABEL_30:
  if ( (v24 & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x15f4080 | Name: _ZN3RBX9DataStore20runTransformFunctionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEENS8_8functionIFvNS9_IKNS_10Reflection5TupleEEEEEENSD_IFvS7_EEE
void __fastcall RBX::DataStore::runTransformFunction(
        RBX::DataStore *r,
        std::string *key,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  std::vector<RBX::Reflection::Variant> *v9; // r13
  RBX::Time *px; // rbx
  _QWORD *v11; // rbp
  void (__fastcall **v12)(__int64, __int64); // rax
  double sec; // rcx
  _QWORD *v14; // rax
  void *v15; // rax
  RBX::StudioGameStateType StudioGameStateType; // eax
  boost::shared_ptr<const RBX::Reflection::Tuple> v17; // rdi
  const RBX::Reflection::Type ***v18; // rbp
  boost::detail::sp_counted_base *v19; // r13
  __int64 v20; // rdi
  volatile signed __int32 *v21; // rbx
  unsigned __int64 v22; // rdx
  const RBX::Reflection::Type *v23; // rbx
  const RBX::Reflection::Variant *v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  const RBX::Reflection::Type *v27; // rbx
  const char *v28; // rsi
  size_t v29; // rdx
  const char *v30; // rsi
  size_t v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r8
  boost::shared_ptr<RBX::DataStore> v34; // rax
  void *v35; // rcx
  size_t v36; // r8
  const void *v37; // r9
  __m128i v38; // xmm0
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  void *v44; // rbx
  void (__fastcall *v45)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v46)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v47; // rbx
  volatile signed __int32 *v48; // rbx
  void (__fastcall *v49)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v50)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v51; // rbx
  volatile signed __int32 *v52; // rbx
  void (__fastcall *v53)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v54)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v55; // rbx
  volatile signed __int32 *v56; // rbx
  void (__fastcall *v57)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v58)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  void (__fastcall *v61)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v62)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v63; // rbx
  volatile signed __int32 *v64; // rbx
  void (__fastcall *v65)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v66)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v67)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  void (__fastcall *v70)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v71)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v72; // rbx
  volatile signed __int32 *v73; // rbx
  boost::detail::sp_counted_base *v74; // rbx
  volatile signed __int32 *v75; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *v77; // [rsp+8h] [rbp-730h]
  __int128 v78; // [rsp+10h] [rbp-728h] BYREF
  void *v79; // [rsp+20h] [rbp-718h]
  std::string *sarg; // [rsp+28h] [rbp-710h]
  boost::shared_ptr<RBX::DataStore::CachedRecord> result; // [rsp+30h] [rbp-708h] BYREF
  RBX::StudioGameStateType gst[2]; // [rsp+48h] [rbp-6F0h] BYREF
  __int128 v83; // [rsp+50h] [rbp-6E8h] BYREF
  void *v84; // [rsp+60h] [rbp-6D8h]
  std::vector<RBX::Reflection::Variant> *v85; // [rsp+68h] [rbp-6D0h]
  volatile signed __int32 *v86; // [rsp+70h] [rbp-6C8h]
  char v87[8]; // [rsp+78h] [rbp-6C0h] BYREF
  volatile signed __int32 *v88; // [rsp+80h] [rbp-6B8h]
  char v89[16]; // [rsp+88h] [rbp-6B0h] BYREF
  void *v90; // [rsp+98h] [rbp-6A0h]
  const RBX::Lua::WeakFunctionRef *v91; // [rsp+A0h] [rbp-698h]
  volatile signed __int32 *v92; // [rsp+A8h] [rbp-690h]
  __int64 v93; // [rsp+B0h] [rbp-688h]
  __m128i v94; // [rsp+B8h] [rbp-680h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-670h]
  __int64 v96; // [rsp+D0h] [rbp-668h]
  __m128i v97; // [rsp+D8h] [rbp-660h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-650h]
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+F0h] [rbp-648h] BYREF
  boost::intrusive_ptr<RBX::Lua::WeakThreadRef> cachedCallbackThread; // [rsp+100h] [rbp-638h] BYREF
  volatile signed __int32 *v101; // [rsp+108h] [rbp-630h]
  __int128 v102; // [rsp+110h] [rbp-628h] BYREF
  void *v103; // [rsp+120h] [rbp-618h]
  __int128 v104; // [rsp+130h] [rbp-608h] BYREF
  void *v105; // [rsp+140h] [rbp-5F8h]
  boost::function2<void,std::string *,std::exception *>_0 v106; // [rsp+150h] [rbp-5E8h] BYREF
  __m128i v107; // [rsp+170h] [rbp-5C8h] BYREF
  _BYTE *v108; // [rsp+180h] [rbp-5B8h]
  void *v109; // [rsp+190h] [rbp-5A8h]
  volatile signed __int32 *v110; // [rsp+1A0h] [rbp-598h]
  __int64 v111; // [rsp+1A8h] [rbp-590h]
  _BYTE v112[24]; // [rsp+1B0h] [rbp-588h] BYREF
  __int64 v113; // [rsp+1C8h] [rbp-570h]
  _BYTE v114[24]; // [rsp+1D0h] [rbp-568h] BYREF
  __int128 v115; // [rsp+1E8h] [rbp-550h] BYREF
  void *v116; // [rsp+1F8h] [rbp-540h]
  __int128 v117; // [rsp+200h] [rbp-538h] BYREF
  void *ptr; // [rsp+210h] [rbp-528h]
  char v119[16]; // [rsp+218h] [rbp-520h] BYREF
  void *v120; // [rsp+228h] [rbp-510h]
  __int128 v121; // [rsp+230h] [rbp-508h] BYREF
  void *v122; // [rsp+240h] [rbp-4F8h]
  char v123[16]; // [rsp+248h] [rbp-4F0h] BYREF
  void *v124; // [rsp+258h] [rbp-4E0h]
  __int128 v125; // [rsp+260h] [rbp-4D8h] BYREF
  void *v126; // [rsp+270h] [rbp-4C8h]
  char v127[16]; // [rsp+278h] [rbp-4C0h] BYREF
  void *v128; // [rsp+288h] [rbp-4B0h]
  __int128 v129; // [rsp+290h] [rbp-4A8h] BYREF
  void *v130; // [rsp+2A0h] [rbp-498h]
  unsigned __int8 v131; // [rsp+2A8h] [rbp-490h] BYREF
  char __str[7]; // [rsp+2A9h] [rbp-48Fh] BYREF
  size_t v133; // [rsp+2B0h] [rbp-488h]
  void *v134; // [rsp+2B8h] [rbp-480h]
  __m128i v135; // [rsp+2C0h] [rbp-478h] BYREF
  _BYTE *v136; // [rsp+2D0h] [rbp-468h]
  __m128i v137; // [rsp+2D8h] [rbp-460h] BYREF
  _BYTE *v138; // [rsp+2E8h] [rbp-450h]
  boost::function2<void,std::string *,std::exception *>_0 other; // [rsp+2F8h] [rbp-440h] BYREF
  __m128i v140; // [rsp+318h] [rbp-420h]
  int v141; // [rsp+328h] [rbp-410h]
  char v142[16]; // [rsp+340h] [rbp-3F8h] BYREF
  void *v143; // [rsp+350h] [rbp-3E8h]
  char v144[8]; // [rsp+358h] [rbp-3E0h] BYREF
  volatile signed __int32 *v145; // [rsp+360h] [rbp-3D8h]
  char v146; // [rsp+368h] [rbp-3D0h]
  void *v147; // [rsp+378h] [rbp-3C0h]
  volatile signed __int32 *v148; // [rsp+388h] [rbp-3B0h]
  __int64 v149; // [rsp+390h] [rbp-3A8h]
  _BYTE v150[24]; // [rsp+398h] [rbp-3A0h] BYREF
  __int64 v151; // [rsp+3B0h] [rbp-388h]
  _BYTE v152[24]; // [rsp+3B8h] [rbp-380h] BYREF
  char v153[8]; // [rsp+3D0h] [rbp-368h] BYREF
  volatile signed __int32 *v154; // [rsp+3D8h] [rbp-360h]
  char v155; // [rsp+3E0h] [rbp-358h]
  void *v156; // [rsp+3F0h] [rbp-348h]
  volatile signed __int32 *v157; // [rsp+400h] [rbp-338h]
  __int64 v158; // [rsp+408h] [rbp-330h]
  _BYTE v159[24]; // [rsp+410h] [rbp-328h] BYREF
  __int64 v160; // [rsp+428h] [rbp-310h]
  _BYTE v161[24]; // [rsp+430h] [rbp-308h] BYREF
  char v162[8]; // [rsp+448h] [rbp-2F0h] BYREF
  volatile signed __int32 *v163; // [rsp+450h] [rbp-2E8h]
  char v164; // [rsp+458h] [rbp-2E0h]
  void *v165; // [rsp+468h] [rbp-2D0h]
  volatile signed __int32 *v166; // [rsp+478h] [rbp-2C0h]
  __int64 v167; // [rsp+480h] [rbp-2B8h]
  _BYTE v168[24]; // [rsp+488h] [rbp-2B0h] BYREF
  __int64 v169; // [rsp+4A0h] [rbp-298h]
  _BYTE v170[24]; // [rsp+4A8h] [rbp-290h] BYREF
  char v171[8]; // [rsp+4C0h] [rbp-278h] BYREF
  volatile signed __int32 *v172; // [rsp+4C8h] [rbp-270h]
  char v173; // [rsp+4D0h] [rbp-268h]
  void *v174; // [rsp+4E0h] [rbp-258h]
  volatile signed __int32 *v175; // [rsp+4F0h] [rbp-248h]
  __int64 v176; // [rsp+4F8h] [rbp-240h]
  _BYTE v177[24]; // [rsp+500h] [rbp-238h] BYREF
  __int64 v178; // [rsp+518h] [rbp-220h]
  _BYTE v179[24]; // [rsp+520h] [rbp-218h] BYREF
  char v180[8]; // [rsp+538h] [rbp-200h] BYREF
  volatile signed __int32 *v181; // [rsp+540h] [rbp-1F8h]
  char v182; // [rsp+548h] [rbp-1F0h]
  void *v183; // [rsp+558h] [rbp-1E0h]
  volatile signed __int32 *v184; // [rsp+568h] [rbp-1D0h]
  __int64 v185; // [rsp+570h] [rbp-1C8h]
  _BYTE v186[24]; // [rsp+578h] [rbp-1C0h] BYREF
  __int64 v187; // [rsp+590h] [rbp-1A8h]
  _BYTE v188[24]; // [rsp+598h] [rbp-1A0h] BYREF
  size_t size[2]; // [rsp+5B0h] [rbp-188h] BYREF
  int *v190; // [rsp+5C0h] [rbp-178h] BYREF
  _QWORD v191[8]; // [rsp+5C8h] [rbp-170h] BYREF
  __int128 v192; // [rsp+608h] [rbp-130h]
  void *v193[2]; // [rsp+618h] [rbp-120h]
  int v194; // [rsp+628h] [rbp-110h]
  _QWORD v195[18]; // [rsp+630h] [rbp-108h] BYREF
  int v196; // [rsp+6C0h] [rbp-78h]
  RBX::Lua::WeakFunctionRef args; // [rsp+6D0h] [rbp-68h] BYREF

  if ( RBX::DataModel::get((RBX::Instance *)r) )
  {
    v77 = a5;
    result = 0;
    boost::make_shared<RBX::Reflection::Tuple>();
    size[0] = 0;
    sarg = key;
    if ( RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
           (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)r + 184),
           key,
           &result,
           size,
           1) )
    {
      v9 = v85;
      px = (RBX::Time *)result.px;
      px[17].sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      v11 = (_QWORD *)*((_QWORD *)v9 + 1);
      if ( v11 == *((_QWORD **)v9 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
          v9,
          (const RBX::Reflection::Variant *)px);
      }
      else
      {
        *v11 = *(_QWORD *)&px->sec;
        v11[1] = 0;
        v12 = *(void (__fastcall ***)(__int64, __int64))&px[1].sec;
        if ( v12 )
        {
          (*v12)((__int64)&px[2], (__int64)(v11 + 2));
          sec = px[1].sec;
          v14 = (_QWORD *)*((_QWORD *)v9 + 1);
        }
        else
        {
          sec = 0.0;
          v14 = v11;
        }
        *((double *)v11 + 1) = sec;
        *((_QWORD *)v9 + 1) = v14 + 14;
      }
      if ( byte_2A31998 )
        FLog::FastLogS(
          byte_2A31998,
          "Running transform function, input: %s",
          (const std::string *)((char *)result.px + 112));
    }
    RBX::Lua::WeakFunctionRef::WeakFunctionRef(&args, *(const RBX::Lua::WeakFunctionRef **)a3);
    cachedCallbackThread.px = (RBX::Lua::WeakThreadRef *)v85;
    v101 = v86;
    if ( v86 )
      _InterlockedAdd(v86 + 2, 1u);
    v15 = operator new(0x30u);
    *((_DWORD *)v15 + 2) = 0;
    _InterlockedAdd(&dword_29D5500, 1u);
    *(_QWORD *)v15 = &off_28A1B10;
    *((_OWORD *)v15 + 2) = 0;
    *((_OWORD *)v15 + 1) = 0;
    *(_QWORD *)gst = v15;
    _InterlockedAdd((volatile signed __int32 *)v15 + 2, 1u);
    StudioGameStateType = RBX::DataModel::getStudioGameStateType((const RBX::Instance *)r);
    v17.px = size;
    v17.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    RBX::ScriptContext::callCallback(
      v17,
      (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&cachedCallbackThread,
      (RBX::Lua::WeakThreadRef **)gst,
      StudioGameStateType);
    v18 = (const RBX::Reflection::Type ***)size[0];
    v19 = (boost::detail::sp_counted_base *)size[1];
    *(_OWORD *)size = 0;
    v20 = *(_QWORD *)gst;
    if ( *(_QWORD *)gst && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)gst + 8LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    v21 = v101;
    if ( v101 )
    {
      if ( !_InterlockedSub(v101 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&args);
    if ( v18 )
    {
      if ( v18[1] != *v18 )
      {
        v23 = **v18;
        if ( v23 != RBX::Reflection::Type::getSingleton<void>() )
        {
          if ( !(*(unsigned __int8 (__fastcall **)(RBX::DataStore *, const RBX::Reflection::Type **))(*(_QWORD *)r + 304LL))(
                  r,
                  *v18) )
          {
            std::string::basic_string(v127, (**v18)->tag);
            RBX::DataStore::fetchErrorString((__int64)&v129, 13, v127);
            boost::function1<void,std::string>::operator()(v77, &v129);
            if ( (v129 & 1) != 0 )
              operator delete(v130);
            if ( (v127[0] & 1) != 0 )
            {
              v26 = v128;
              goto LABEL_253;
            }
LABEL_264:
            if ( !v19 )
              goto LABEL_268;
            goto LABEL_265;
          }
          v24 = (const RBX::Reflection::Variant *)*v18;
          v78 = 0;
          v79 = 0;
          if ( !RBX::WebParser::writeJSON(v24, (std::string *)&v78, FailOnNonJSON) )
          {
            if ( stru_2A319B8.value )
            {
              std::string::basic_string(v123, &v78);
              RBX::DataStore::fetchErrorString((__int64)&v125, 14, v123);
              boost::function1<void,std::string>::operator()(v77, &v125);
              if ( (v125 & 1) != 0 )
                operator delete(v126);
              if ( (v123[0] & 1) != 0 )
              {
                v25 = v124;
                goto LABEL_250;
              }
            }
            else
            {
              std::string::basic_string(v119, (**v18)->tag);
              RBX::DataStore::fetchErrorString((__int64)&v121, 14, v119);
              boost::function1<void,std::string>::operator()(v77, &v121);
              if ( (v121 & 1) != 0 )
                operator delete(v122);
              if ( (v119[0] & 1) != 0 )
              {
                v25 = v120;
                goto LABEL_250;
              }
            }
LABEL_251:
            if ( (v78 & 1) != 0 )
            {
              v26 = v79;
LABEL_253:
              operator delete(v26);
              if ( !v19 )
              {
LABEL_268:
                v75 = v86;
                if ( v86 )
                {
                  if ( !_InterlockedSub(v86 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                    if ( !_InterlockedSub(v75 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
                  }
                }
                pi = result.pn.pi_;
                if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
                return;
              }
LABEL_265:
              if ( !_InterlockedSub(&v19->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
                if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
              }
              goto LABEL_268;
            }
            goto LABEL_264;
          }
          if ( (v78 & 1) != 0 )
          {
            if ( dword_285DE60 < SDWORD2(v78) )
              goto LABEL_29;
          }
          else if ( dword_285DE60 < (int)((unsigned __int64)(unsigned __int8)v78 >> 1) )
          {
LABEL_29:
            v104 = 0;
            v105 = 0;
            RBX::DataStore::fetchErrorString((__int64)&v117, 15, (const char *)&v104);
            boost::function1<void,std::string>::operator()(v77, &v117);
            if ( (v117 & 1) != 0 )
              operator delete(ptr);
            if ( (v104 & 1) != 0 )
            {
              v25 = v105;
LABEL_250:
              operator delete(v25);
              goto LABEL_251;
            }
            goto LABEL_251;
          }
          v27 = *(const RBX::Reflection::Type **)result.px;
          if ( v27 == RBX::Reflection::Type::getSingleton<void>() )
          {
            v83 = 0;
            v84 = 0;
          }
          else
          {
            std::string::basic_string(&v83, (char *)result.px + 112);
          }
          v190 = &off_28751D8;
          v195[0] = &off_2875320;
          *(_OWORD *)size = (unsigned __int64)&off_28752F8;
          std::ios_base::init((std::ios_base *)v195, v191);
          v195[17] = 0;
          v196 = -1;
          size[0] = (size_t)&off_28751B0;
          v195[0] = off_2875200;
          v190 = &off_28751D8;
          std::streambuf::basic_streambuf(v191);
          v191[0] = &off_28753A8;
          *(_OWORD *)v193 = 0;
          v192 = 0;
          v194 = 24;
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v190, "value=", 6u);
          RBX::Url::urlEncode((RBX::Url *)&v131);
          if ( (v131 & 1) != 0 )
          {
            v28 = (const char *)v134;
            v29 = v133;
          }
          else
          {
            v29 = (unsigned __int64)v131 >> 1;
            v28 = __str;
          }
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v190, v28, v29);
          if ( (v131 & 1) != 0 )
            operator delete(v134);
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v190, "&expectedValue=", 0xFu);
          RBX::Url::urlEncode((RBX::Url *)&v131);
          if ( (v131 & 1) != 0 )
          {
            v30 = (const char *)v134;
            v31 = v133;
          }
          else
          {
            v31 = (unsigned __int64)v131 >> 1;
            v30 = __str;
          }
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v190, v30, v31);
          if ( (v131 & 1) != 0 )
            operator delete(v134);
          std::stringbuf::str((__int64)v142, (__int64)v191);
          RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)&v131);
          if ( (v78 & 1) != 0 )
            v32 = DWORD2(v78);
          else
            v32 = (unsigned __int64)(unsigned __int8)v78 >> 1;
          if ( (v83 & 1) != 0 )
            v33 = DWORD2(v83);
          else
            v33 = (unsigned __int64)(unsigned __int8)v83 >> 1;
          RBX::DataStore::constructSetIfUrl(&v107, r, sarg, v32, v33);
          if ( (v135.m128i_i8[0] & 1) != 0 )
          {
            *v136 = 0;
            v135.m128i_i64[1] = 0;
          }
          else
          {
            v135.m128i_i16[0] = 0;
          }
          std::string::reserve(&v135, 0);
          v136 = v108;
          v135 = _mm_loadu_si128(&v107);
          std::stringbuf::str((__int64)&v107, (__int64)v191);
          if ( (v137.m128i_i8[0] & 1) != 0 )
          {
            *v138 = 0;
            v137.m128i_i64[1] = 0;
          }
          else
          {
            v137.m128i_i16[0] = 0;
          }
          std::string::reserve(&v137, 0);
          v138 = v108;
          v137 = _mm_loadu_si128(&v107);
          v34 = RBX::shared_from<RBX::DataStore>(r);
          v38 = _mm_load_si128(&v107);
          v107 = 0;
          v39 = (volatile signed __int32 *)v140.m128i_i64[1];
          v140 = v38;
          if ( v39 )
          {
            if ( !_InterlockedSub(v39 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v39 + 16LL))(
                v39,
                r,
                v34.pn.pi_);
              if ( !_InterlockedSub(v39 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
            }
          }
          v40 = (volatile signed __int32 *)v107.m128i_i64[1];
          if ( v107.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v107.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v40 + 16LL))(
                v40,
                r,
                v34.pn.pi_);
              if ( !_InterlockedSub(v40 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
            }
          }
          std::string::operator=((soap *)&v131, (int)sarg, (int)v34.pn.pi_, v35, v36, v37);
          v141 = 6;
          RBX::shared_from<RBX::DataStore>(r);
          std::string::basic_string(v89, sarg);
          v91 = *(const RBX::Lua::WeakFunctionRef **)a3;
          v41 = *(volatile signed __int32 **)(a3 + 8);
          v92 = v41;
          if ( v41 )
            _InterlockedAdd(v41 + 2, 1u);
          v93 = 0;
          v42 = *a4;
          if ( *a4 )
          {
            v93 = *a4;
            if ( (v42 & 1) != 0 )
            {
              v95 = a4[3];
              v94 = _mm_loadu_si128((const __m128i *)(a4 + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v94, 0);
            }
          }
          v96 = 0;
          v43 = *v77;
          if ( *v77 )
          {
            v96 = *v77;
            if ( (v43 & 1) != 0 )
            {
              v98 = v77[3];
              v97 = _mm_loadu_si128((const __m128i *)(v77 + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(v77 + 1, &v97, 0);
            }
          }
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v144,
            v87);
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v153,
            v144);
          v106.vtable = 0;
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v162,
            v153);
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v171,
            v162);
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v180,
            v171);
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            &v107,
            v180);
          v44 = operator new(0x78u);
          RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
            v44,
            &v107);
          v106.functor.obj_ptr = v44;
          if ( v113 )
          {
            if ( (v113 & 1) == 0 )
            {
              v45 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
              if ( v45 )
                v45(v114, v114, 2);
            }
            v113 = 0;
          }
          if ( v111 )
          {
            if ( (v111 & 1) == 0 )
            {
              v46 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v111 & 0xFFFFFFFFFFFFFFFELL);
              if ( v46 )
                v46(v112, v112, 2);
            }
            v111 = 0;
          }
          v47 = v110;
          if ( v110 )
          {
            if ( !_InterlockedSub(v110 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
              if ( !_InterlockedSub(v47 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
            }
          }
          if ( ((unsigned __int8)v108 & 1) != 0 )
            operator delete(v109);
          v48 = (volatile signed __int32 *)v107.m128i_i64[1];
          if ( v107.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v107.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
          }
          if ( v187 )
          {
            if ( (v187 & 1) == 0 )
            {
              v49 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v187 & 0xFFFFFFFFFFFFFFFELL);
              if ( v49 )
                v49(v188, v188, 2);
            }
            v187 = 0;
          }
          if ( v185 )
          {
            if ( (v185 & 1) == 0 )
            {
              v50 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v185 & 0xFFFFFFFFFFFFFFFELL);
              if ( v50 )
                v50(v186, v186, 2);
            }
            v185 = 0;
          }
          v51 = v184;
          if ( v184 )
          {
            if ( !_InterlockedSub(v184 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
              if ( !_InterlockedSub(v51 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
            }
          }
          if ( (v182 & 1) != 0 )
            operator delete(v183);
          v52 = v181;
          if ( v181 )
          {
            if ( !_InterlockedSub(v181 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
              if ( !_InterlockedSub(v52 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
            }
          }
          if ( v178 )
          {
            if ( (v178 & 1) == 0 )
            {
              v53 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v178 & 0xFFFFFFFFFFFFFFFELL);
              if ( v53 )
                v53(v179, v179, 2);
            }
            v178 = 0;
          }
          if ( v176 )
          {
            if ( (v176 & 1) == 0 )
            {
              v54 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v176 & 0xFFFFFFFFFFFFFFFELL);
              if ( v54 )
                v54(v177, v177, 2);
            }
            v176 = 0;
          }
          v55 = v175;
          if ( v175 )
          {
            if ( !_InterlockedSub(v175 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
              if ( !_InterlockedSub(v55 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
            }
          }
          if ( (v173 & 1) != 0 )
            operator delete(v174);
          v56 = v172;
          if ( v172 )
          {
            if ( !_InterlockedSub(v172 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
              if ( !_InterlockedSub(v56 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
            }
          }
          v106.vtable = (boost::detail::function::vtable_base *)off_28CAB28;
          if ( v169 )
          {
            if ( (v169 & 1) == 0 )
            {
              v57 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v169 & 0xFFFFFFFFFFFFFFFELL);
              if ( v57 )
                v57(v170, v170, 2);
            }
            v169 = 0;
          }
          if ( v167 )
          {
            if ( (v167 & 1) == 0 )
            {
              v58 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v167 & 0xFFFFFFFFFFFFFFFELL);
              if ( v58 )
                v58(v168, v168, 2);
            }
            v167 = 0;
          }
          v59 = v166;
          if ( v166 )
          {
            if ( !_InterlockedSub(v166 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
              if ( !_InterlockedSub(v59 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
            }
          }
          if ( (v164 & 1) != 0 )
            operator delete(v165);
          v60 = v163;
          if ( v163 )
          {
            if ( !_InterlockedSub(v163 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
              if ( !_InterlockedSub(v60 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
            }
          }
          if ( v160 )
          {
            if ( (v160 & 1) == 0 )
            {
              v61 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
              if ( v61 )
                v61(v161, v161, 2);
            }
            v160 = 0;
          }
          if ( v158 )
          {
            if ( (v158 & 1) == 0 )
            {
              v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v158 & 0xFFFFFFFFFFFFFFFELL);
              if ( v62 )
                v62(v159, v159, 2);
            }
            v158 = 0;
          }
          v63 = v157;
          if ( v157 )
          {
            if ( !_InterlockedSub(v157 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
              if ( !_InterlockedSub(v63 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
            }
          }
          if ( (v155 & 1) != 0 )
            operator delete(v156);
          v64 = v154;
          if ( v154 )
          {
            if ( !_InterlockedSub(v154 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
              if ( !_InterlockedSub(v64 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
            }
          }
          boost::function2<void,std::string *,std::exception *>::swap(&v106, &other);
          if ( v106.vtable )
          {
            if ( ((__int64)v106.vtable & 1) == 0 )
            {
              v65 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v106.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v65 )
                v65(&v106.functor, &v106.functor, 2);
            }
            v106.vtable = 0;
          }
          if ( v151 )
          {
            if ( (v151 & 1) == 0 )
            {
              v66 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v151 & 0xFFFFFFFFFFFFFFFELL);
              if ( v66 )
                v66(v152, v152, 2);
            }
            v151 = 0;
          }
          if ( v149 )
          {
            if ( (v149 & 1) == 0 )
            {
              v67 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
              if ( v67 )
                v67(v150, v150, 2);
            }
            v149 = 0;
          }
          v68 = v148;
          if ( v148 )
          {
            if ( !_InterlockedSub(v148 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
              if ( !_InterlockedSub(v68 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
            }
          }
          if ( (v146 & 1) != 0 )
            operator delete(v147);
          v69 = v145;
          if ( v145 )
          {
            if ( !_InterlockedSub(v145 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
              if ( !_InterlockedSub(v69 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
            }
          }
          if ( v96 )
          {
            if ( (v96 & 1) == 0 )
            {
              v70 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
              if ( v70 )
                v70(&v97, &v97, 2);
            }
            v96 = 0;
          }
          if ( v93 )
          {
            if ( (v93 & 1) == 0 )
            {
              v71 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
              if ( v71 )
                v71(&v94, &v94, 2);
            }
            v93 = 0;
          }
          v72 = v92;
          if ( v92 )
          {
            if ( !_InterlockedSub(v92 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 16LL))(v72);
              if ( !_InterlockedSub(v72 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
            }
          }
          if ( (v89[0] & 1) != 0 )
            operator delete(v90);
          v73 = v88;
          if ( v88 )
          {
            if ( !_InterlockedSub(v88 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
              if ( !_InterlockedSub(v73 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
            }
          }
          if ( byte_2A31998 )
            FLog::FastLogS(byte_2A31998, "SetIf on key: %s", sarg);
          RBX::logLongValue((const std::string *)&v78);
          if ( byte_2A31998 )
            FLog::FastLog(byte_2A31998, (const char *)&stru_43C425.onDemandPtr.px + 6, 0);
          RBX::logLongValue((const std::string *)&v137);
          if ( (*(unsigned int (__fastcall **)(RBX::DataStore *, unsigned __int8 *))(*(_QWORD *)r + 320LL))(r, &v131) == 3 )
          {
            v102 = 0;
            v103 = 0;
            RBX::DataStore::fetchErrorString((__int64)&v115, 16, (const char *)&v102);
            boost::function1<void,std::string>::operator()(v77, &v115);
            if ( (v115 & 1) != 0 )
              operator delete(v116);
            if ( (v102 & 1) != 0 )
              operator delete(v103);
          }
          RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)&v131);
          if ( (v142[0] & 1) != 0 )
            operator delete(v143);
          size[0] = (size_t)&off_28751B0;
          v195[0] = off_2875200;
          v190 = &off_28751D8;
          v191[0] = &off_28753A8;
          if ( (v192 & 1) != 0 )
            operator delete(v193[0]);
          std::streambuf::~streambuf();
          std::iostream::~iostream(size, off_2875218);
          std::ios::~ios();
          if ( (v83 & 1) != 0 )
          {
            v25 = v84;
            goto LABEL_250;
          }
          goto LABEL_251;
        }
      }
    }
    else
    {
      v18 = 0;
    }
    if ( byte_2A31998 )
      FLog::FastLog(byte_2A31998, "Transform function returned nil, update is cancelled", 0);
    a0.px = v18;
    a0.pn.pi_ = v19;
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
      (const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *)a4,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v22, &a0));
    v74 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
        if ( !_InterlockedSub(&v74->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
      }
    }
    goto LABEL_264;
  }
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "Data model is destroyed, cancel transform", 0);
}


// Address: 0x15f6260 | Name: _ZN3RBX9DataStore17constructSetIfUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEjj
RBX *__fastcall RBX::DataStore::constructSetIfUrl(RBX *a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // r15
  _DWORD *v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // r12
  char v10; // cl
  const char *v11; // r13
  unsigned __int64 v12; // r12
  __int64 v13; // rbx
  const char *v14; // r14
  int v15; // r13d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v17; // ecx
  RBX *v18; // rbx
  const char *v19; // r14
  const char *v20; // rax
  const char *v21; // r9
  const char *v22; // rbp
  const char *v23; // rax
  const char *v24; // r15
  __int64 v25; // rbp
  __int64 v26; // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  const char *v28; // rbp
  int v30; // [rsp+8h] [rbp-70h]
  const char *v31; // [rsp+8h] [rbp-70h]
  char v32; // [rsp+10h] [rbp-68h] BYREF
  _BYTE v33[15]; // [rsp+11h] [rbp-67h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+28h] [rbp-50h]
  RBX *v36; // [rsp+30h] [rbp-48h]
  const char *v37; // [rsp+38h] [rbp-40h]
  __int64 v38; // [rsp+40h] [rbp-38h]

  v5 = a5;
  v35 = a3;
  v7 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  v8 = (unsigned int)(*v7 - (_DWORD)v7);
  v9 = (unsigned __int64)(unsigned int)(v7[1] - (_DWORD)v7) << 32;
  v10 = *(_BYTE *)(a2 + 128);
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v11 = *(const char **)(a2 + 472);
  else
    v11 = (const char *)(a2 + 457);
  v12 = v8 | v9;
  v36 = a1;
  if ( v10 )
  {
    v30 = a4;
    v13 = *(_QWORD *)(a2 + 88);
    if ( v13
      && (v14 = v11,
          v15 = v5,
          v5 = *(_QWORD *)(v13 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          v17 = *(unsigned __int16 *)(v5 + 726),
          LODWORD(v5) = v15,
          v11 = v14,
          v17 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v13 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v32);
    }
    else
    {
      std::string::basic_string(&v32, v35);
    }
    v18 = v36;
    if ( (v32 & 1) != 0 )
      v19 = (const char *)ptr;
    else
      v19 = v33;
    v21 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v22 = *(const char **)(a2 + 544);
    else
      v22 = (const char *)(a2 + 529);
    RBX::format(
      v18,
      "%sset?placeId=%lld&key=%s&type=%s&scope=%s&target=&valueLength=%u&expectedValueLength=%u",
      v11,
      v12,
      v19,
      v21,
      v22,
      v30,
      v5);
  }
  else
  {
    if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
      v20 = *(const char **)(a2 + 568);
    else
      v20 = (const char *)(a2 + 553);
    v31 = v20;
    v23 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
    v38 = v5;
    if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
      v24 = *(const char **)(a2 + 544);
    else
      v24 = (const char *)(a2 + 529);
    v37 = v23;
    v25 = *(_QWORD *)(a2 + 88);
    if ( v25
      && (v26 = *(_QWORD *)(v25 + 24),
          v27 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) <= *((unsigned __int16 *)v27
                                                                                               + 364))
      && !*(_BYTE *)(v25 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v32);
    }
    else
    {
      std::string::basic_string(&v32, v35);
    }
    if ( (v32 & 1) != 0 )
      v28 = (const char *)ptr;
    else
      v28 = v33;
    v18 = v36;
    RBX::format(
      v36,
      "%sset?placeId=%lld&key=%s&type=%s&scope=%s&target=%s&valueLength=%u&expectedValueLength=%u",
      v11,
      v12,
      v31,
      v37,
      v24,
      v28,
      a4,
      v38);
  }
  if ( (v32 & 1) != 0 )
    operator delete(ptr);
  return v18;
}


// Address: 0x15f6510 | Name: _ZN3RBX9DataStore12processSetIfENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEEPS7_PSt9exceptionNS8_8functionIFvNS9_IKNS_10Reflection5TupleEEEEEENSG_IFvS7_EEE
void __fastcall RBX::DataStore::processSetIf(
        RBX::Instance *r,
        __int64 a2,
        __int64 *a3,
        const std::string *a4,
        std::exception *a5,
        __int64 *a6,
        __int64 *a7)
{
  RBX::DataModel *v10; // r15
  volatile signed __int32 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rbx
  unsigned __int64 v15; // r8
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  void (__fastcall *v32)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v36; // rdi
  void (__fastcall *v37)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  __int64 v42; // [rsp+0h] [rbp-328h] BYREF
  volatile signed __int32 *v43; // [rsp+8h] [rbp-320h]
  char v44[16]; // [rsp+10h] [rbp-318h] BYREF
  void *v45; // [rsp+20h] [rbp-308h]
  __int64 v46; // [rsp+28h] [rbp-300h]
  volatile signed __int32 *v47; // [rsp+30h] [rbp-2F8h]
  __int64 v48; // [rsp+38h] [rbp-2F0h]
  __int128 v49; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-2D8h]
  __int64 v51; // [rsp+58h] [rbp-2D0h]
  __int128 v52; // [rsp+60h] [rbp-2C8h] BYREF
  __int64 v53; // [rsp+70h] [rbp-2B8h]
  unsigned __int64 v54; // [rsp+78h] [rbp-2B0h] BYREF
  _QWORD v55[3]; // [rsp+80h] [rbp-2A8h] BYREF
  std::exception *v56; // [rsp+98h] [rbp-290h]
  char v57[8]; // [rsp+A0h] [rbp-288h] BYREF
  volatile signed __int32 *v58; // [rsp+A8h] [rbp-280h]
  char v59; // [rsp+B0h] [rbp-278h]
  void *v60; // [rsp+C0h] [rbp-268h]
  volatile signed __int32 *v61; // [rsp+D0h] [rbp-258h]
  __int64 v62; // [rsp+D8h] [rbp-250h]
  _BYTE v63[24]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 v64; // [rsp+F8h] [rbp-230h]
  _BYTE v65[24]; // [rsp+100h] [rbp-228h] BYREF
  char v66[8]; // [rsp+118h] [rbp-210h] BYREF
  volatile signed __int32 *v67; // [rsp+120h] [rbp-208h]
  char v68; // [rsp+128h] [rbp-200h]
  void *v69; // [rsp+138h] [rbp-1F0h]
  volatile signed __int32 *v70; // [rsp+148h] [rbp-1E0h]
  __int64 v71; // [rsp+150h] [rbp-1D8h]
  _BYTE v72[24]; // [rsp+158h] [rbp-1D0h] BYREF
  __int64 v73; // [rsp+170h] [rbp-1B8h]
  _BYTE v74[24]; // [rsp+178h] [rbp-1B0h] BYREF
  char v75[8]; // [rsp+190h] [rbp-198h] BYREF
  volatile signed __int32 *v76; // [rsp+198h] [rbp-190h]
  char v77; // [rsp+1A0h] [rbp-188h]
  void *v78; // [rsp+1B0h] [rbp-178h]
  volatile signed __int32 *v79; // [rsp+1C0h] [rbp-168h]
  __int64 v80; // [rsp+1C8h] [rbp-160h]
  _BYTE v81[24]; // [rsp+1D0h] [rbp-158h] BYREF
  __int64 v82; // [rsp+1E8h] [rbp-140h]
  _BYTE v83[24]; // [rsp+1F0h] [rbp-138h] BYREF
  char v84[8]; // [rsp+208h] [rbp-120h] BYREF
  volatile signed __int32 *v85; // [rsp+210h] [rbp-118h]
  char v86; // [rsp+218h] [rbp-110h]
  void *v87; // [rsp+228h] [rbp-100h]
  volatile signed __int32 *v88; // [rsp+238h] [rbp-F0h]
  __int64 v89; // [rsp+240h] [rbp-E8h]
  _BYTE v90[24]; // [rsp+248h] [rbp-E0h] BYREF
  __int64 v91; // [rsp+260h] [rbp-C8h]
  _BYTE v92[24]; // [rsp+268h] [rbp-C0h] BYREF
  char v93[8]; // [rsp+280h] [rbp-A8h] BYREF
  volatile signed __int32 *v94; // [rsp+288h] [rbp-A0h]
  char v95; // [rsp+290h] [rbp-98h]
  void *ptr; // [rsp+2A0h] [rbp-88h]
  volatile signed __int32 *v97; // [rsp+2B0h] [rbp-78h]
  __int64 v98; // [rsp+2B8h] [rbp-70h]
  _BYTE v99[24]; // [rsp+2C0h] [rbp-68h] BYREF
  __int64 v100; // [rsp+2D8h] [rbp-50h]
  _BYTE v101[72]; // [rsp+2E0h] [rbp-48h] BYREF

  v56 = a5;
  if ( a4 && byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "SetIf returned %s", a4);
  v10 = RBX::DataModel::get(r);
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)r);
  std::string::basic_string(v44, a2);
  v46 = *a3;
  v11 = (volatile signed __int32 *)a3[1];
  v47 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  v48 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    v48 = *a6;
    if ( (v12 & 1) != 0 )
    {
      v50 = a6[3];
      v49 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v49, 0);
    }
  }
  v51 = 0;
  v13 = *a7;
  if ( *a7 )
  {
    v51 = *a7;
    if ( (v13 & 1) != 0 )
    {
      v53 = a7[3];
      v52 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v52, 0);
    }
  }
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v57,
    &v42);
  v54 = 0;
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v66,
    v57);
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v75,
    v66);
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v84,
    v75);
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v93,
    v84);
  v14 = operator new(0x78u);
  RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
    v14,
    v93);
  v55[0] = v14;
  if ( v100 )
  {
    if ( (v100 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v100 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(v101, v101, 2);
    }
    v100 = 0;
  }
  if ( v98 )
  {
    if ( (v98 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(v99, v99, 2);
    }
    v98 = 0;
  }
  v18 = v97;
  if ( v97 )
  {
    if ( !_InterlockedSub(v97 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( (v95 & 1) != 0 )
    operator delete(ptr);
  v19 = v94;
  if ( v94 )
  {
    if ( !_InterlockedSub(v94 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( v91 )
  {
    if ( (v91 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v92, v92, 2);
    }
    v91 = 0;
  }
  if ( v89 )
  {
    if ( (v89 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v89 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(v90, v90, 2);
    }
    v89 = 0;
  }
  v22 = v88;
  if ( v88 )
  {
    if ( !_InterlockedSub(v88 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( (v86 & 1) != 0 )
    operator delete(v87);
  v23 = v85;
  if ( v85 )
  {
    if ( !_InterlockedSub(v85 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( v82 )
  {
    if ( (v82 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v82 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v83, v83, 2);
    }
    v82 = 0;
  }
  if ( v80 )
  {
    if ( (v80 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(v81, v81, 2);
    }
    v80 = 0;
  }
  v26 = v79;
  if ( v79 )
  {
    if ( !_InterlockedSub(v79 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  if ( (v77 & 1) != 0 )
    operator delete(v78);
  v27 = v76;
  if ( v76 )
  {
    if ( !_InterlockedSub(v76 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v54 = (unsigned __int64)off_28CAB48;
  if ( v73 )
  {
    if ( (v73 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(v74, v74, 2);
    }
    v73 = 0;
  }
  if ( v71 )
  {
    if ( (v71 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(v72, v72, 2);
    }
    v71 = 0;
  }
  v30 = v70;
  if ( v70 )
  {
    if ( !_InterlockedSub(v70 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  if ( (v68 & 1) != 0 )
    operator delete(v69);
  v31 = v67;
  if ( v67 )
  {
    if ( !_InterlockedSub(v67 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(v65, v65, 2);
    }
    v64 = 0;
  }
  if ( v62 )
  {
    if ( (v62 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(v63, v63, 2);
    }
    v62 = 0;
  }
  v34 = v61;
  if ( v61 )
  {
    if ( !_InterlockedSub(v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  if ( (v59 & 1) != 0 )
    operator delete(v60);
  v35 = v58;
  if ( v58 )
  {
    if ( !_InterlockedSub(v58 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36.px = v10;
  v36.pn.pi_ = (boost::detail::sp_counted_base *)a4;
  RBX::DataModel::ProcessHttpRequestResponseOnLock(v36, v56, (__int64 *)&v54, v15);
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(v55, v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v52, &v52, 2);
    }
    v51 = 0;
  }
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v49, &v49, 2);
    }
    v48 = 0;
  }
  v40 = v47;
  if ( v47 )
  {
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
  v41 = v43;
  if ( v43 && !_InterlockedSub(v43 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
    if ( !_InterlockedSub(v41 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
  }
}


// Address: 0x15f7480 | Name: _ZN3RBX9DataStore24lockAcquiredProcessSetIfENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEENS9_IS7_EENS9_ISt9exceptionEENS8_8functionIFvNS9_IKNS_10Reflection5TupleEEEEEENSG_IFvS7_EEE
void __fastcall RBX::DataStore::lockAcquiredProcessSetIf(
        RBX::DataStore *a1,
        std::string *a2,
        _QWORD *a3,
        std::string **a4,
        std::exception **a5,
        boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *a6,
        __int64 a7)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // r14
  RBX::DataStore *v12; // r13
  volatile signed __int32 *v13; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  void *v15; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rbp
  RBX::DataStore *v17; // r15
  std::string *v18; // r13
  bool updated; // bl
  unsigned __int64 v20; // rdx
  std::vector<RBX::Reflection::Variant> *v21; // r14
  RBX::Time *px; // rbp
  _QWORD *v23; // rbx
  void (__fastcall **v24)(__int64, __int64); // rax
  double sec; // rcx
  _QWORD *v26; // rax
  std::string *v27; // rsi
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  std::string *v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::string *v36; // rsi
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  int v39; // ecx
  char *v40; // rdx
  std::vector<RBX::Reflection::Variant> *v41; // rcx
  __int64 v42; // rax
  void *v43; // rdi
  int v44; // ecx
  char *v45; // rdx
  std::vector<RBX::Reflection::Variant> *v46; // rcx
  __int64 v47; // rax
  int v48; // ecx
  char *v49; // rdx
  std::vector<RBX::Reflection::Variant> *v50; // rcx
  __int64 v51; // rax
  boost::detail::sp_counted_base *v52; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v54; // rbx
  volatile signed __int32 *v55; // rbx
  std::vector<RBX::Reflection::Variant> *v56[2]; // [rsp+0h] [rbp-2C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-2B8h]
  boost::shared_ptr<RBX::DataStore::CachedRecord> v58; // [rsp+20h] [rbp-2A8h] BYREF
  void *v59; // [rsp+30h] [rbp-298h]
  std::string *key; // [rsp+38h] [rbp-290h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+40h] [rbp-288h] BYREF
  boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *v62; // [rsp+50h] [rbp-278h]
  RBX::DataStore *v63; // [rsp+58h] [rbp-270h]
  __int64 v64; // [rsp+60h] [rbp-268h] BYREF
  __int128 v65; // [rsp+68h] [rbp-260h] BYREF
  __int64 v66; // [rsp+78h] [rbp-250h]
  boost::detail::function::vtable_base *v67; // [rsp+80h] [rbp-248h] BYREF
  boost::detail::function::function_buffer functor; // [rsp+88h] [rbp-240h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-228h] BYREF
  void *v70; // [rsp+B0h] [rbp-218h]
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+C0h] [rbp-208h] BYREF
  __int128 v72; // [rsp+D0h] [rbp-1F8h] BYREF
  void *v73; // [rsp+E0h] [rbp-1E8h]
  __int128 v74; // [rsp+F0h] [rbp-1D8h] BYREF
  void *v75; // [rsp+100h] [rbp-1C8h]
  __int128 v76; // [rsp+110h] [rbp-1B8h] BYREF
  void *v77; // [rsp+120h] [rbp-1A8h]
  __int128 v78; // [rsp+130h] [rbp-198h] BYREF
  void *v79; // [rsp+140h] [rbp-188h]
  __int128 v80; // [rsp+150h] [rbp-178h] BYREF
  void *v81; // [rsp+160h] [rbp-168h]
  __int128 v82; // [rsp+170h] [rbp-158h] BYREF
  void *v83; // [rsp+180h] [rbp-148h]
  __int128 v84; // [rsp+190h] [rbp-138h] BYREF
  void *v85; // [rsp+1A0h] [rbp-128h]
  __int128 v86; // [rsp+1B0h] [rbp-118h] BYREF
  void *v87; // [rsp+1C0h] [rbp-108h]
  __int128 v88; // [rsp+1D0h] [rbp-F8h] BYREF
  void *v89; // [rsp+1E0h] [rbp-E8h]
  _BYTE v90[16]; // [rsp+1F0h] [rbp-D8h] BYREF
  void *v91; // [rsp+200h] [rbp-C8h]
  __int128 v92; // [rsp+208h] [rbp-C0h] BYREF
  void *v93; // [rsp+218h] [rbp-B0h]
  __int128 v94; // [rsp+220h] [rbp-A8h] BYREF
  void *v95; // [rsp+230h] [rbp-98h]
  __int128 v96; // [rsp+238h] [rbp-90h] BYREF
  void *v97; // [rsp+248h] [rbp-80h]
  char v98[16]; // [rsp+250h] [rbp-78h] BYREF
  void *v99; // [rsp+260h] [rbp-68h]
  __int128 v100; // [rsp+268h] [rbp-60h] BYREF
  void *v101; // [rsp+278h] [rbp-50h]
  size_t size; // [rsp+280h] [rbp-48h] BYREF
  _QWORD v103[8]; // [rsp+288h] [rbp-40h] BYREF

  result = 0;
  v69 = 0;
  v70 = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(*a4, *a5, &result, (std::string *)&v69) )
  {
    key = a2;
    v63 = a1;
    v62 = a6;
    *(_OWORD *)v56 = 0;
    ptr = 0;
    strcpy((char *)v56, "\nerror");
    v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x3838686FB7FB1A73uLL,
                  (const std::string *)v56,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)v56[0] & 1) != 0 )
      operator delete(ptr);
    if ( v10.node_ )
    {
      HIWORD(v56[1]) = 0;
      ptr = 0;
      LOBYTE(v56[0]) = 24;
      strcpy((char *)v56 + 1, "currentValue");
      v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &result.px->table_,
                    0xCE5D2DDCE9039A29LL,
                    (const std::string *)v56,
                    (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
      v12 = v63;
      if ( ((__int64)v56[0] & 1) != 0 )
        operator delete(ptr);
      if ( v11.node_ )
      {
        if ( byte_2A31998 )
          FLog::FastLog(byte_2A31998, "Our change is rejected, update local value", 0);
        *(_OWORD *)v56 = 0;
        ptr = 0;
        strcpy((char *)v56, "\nSetIf");
        RBX::DataStore::updateCachedKey(
          v12,
          key,
          (const RBX::Reflection::Variant *)(&v11.node_->value_base_.data_.data_.align_ + 3),
          (const std::string *)v56);
        if ( ((__int64)v56[0] & 1) != 0 )
          operator delete(ptr);
        std::string::basic_string(v90, key);
        v103[0] = *a3;
        v13 = (volatile signed __int32 *)a3[1];
        v103[1] = v13;
        if ( v13 )
          _InterlockedAdd(v13 + 2, 1u);
        v67 = 0;
        vtable = v62->vtable;
        if ( v62->vtable )
        {
          v67 = v62->vtable;
          if ( ((unsigned __int8)vtable & 1) != 0 )
            functor = v62->functor;
          else
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              &v62->functor,
              &functor,
              0);
        }
        v64 = 0;
        v33 = *(_QWORD *)a7;
        if ( *(_QWORD *)a7 )
        {
          v64 = *(_QWORD *)a7;
          if ( (v33 & 1) != 0 )
          {
            v66 = *(_QWORD *)(a7 + 24);
            v65 = *(_OWORD *)(a7 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(a7 + 8, &v65, 0);
          }
        }
        RBX::DataStore::runTransformFunction(v12, (std::string *)v90, (__int64)v103, (__int64 *)&v67, &v64);
        if ( v64 )
        {
          if ( (v64 & 1) == 0 )
          {
            v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
            if ( v34 )
              v34(&v65, &v65, 2);
          }
          v64 = 0;
        }
        if ( v67 )
        {
          if ( ((unsigned __int8)v67 & 1) == 0 )
          {
            v35 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v67 & 0xFFFFFFFFFFFFFFFELL);
            if ( v35 )
              v35(&functor, &functor, 2);
          }
          v67 = 0;
        }
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        if ( (v90[0] & 1) != 0 )
        {
          v15 = v91;
          goto LABEL_126;
        }
        goto LABEL_127;
      }
      if ( !stru_2A319E8.value )
      {
        v72 = 0;
        v73 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v92, 17, (const char *)&v72);
        boost::function1<void,std::string>::operator()((_QWORD *)a7, &v92);
        if ( (v92 & 1) != 0 )
          operator delete(v93);
        if ( (v72 & 1) != 0 )
        {
          v15 = v73;
          goto LABEL_126;
        }
        goto LABEL_127;
      }
      v27 = *a4;
      if ( *a4 )
      {
        v28 = *(unsigned __int8 *)v27;
        if ( (v28 & 1) != 0 )
          v29 = *((_QWORD *)v27 + 1);
        else
          v29 = v28 >> 1;
        v39 = dword_285DEA8;
        if ( dword_285DEA8 > (int)v29 )
          v39 = v29;
        std::string::basic_string(v56, v27, 0, v39, *a4);
      }
      else
      {
        *(_OWORD *)v56 = 0;
        ptr = 0;
      }
      v74 = 0;
      v75 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v58, 17, (const char *)&v74);
      if ( ((__int64)v56[0] & 1) != 0 )
      {
        v40 = (char *)ptr;
        v41 = v56[1];
      }
      else
      {
        v41 = (std::vector<RBX::Reflection::Variant> *)((unsigned __int64)LOBYTE(v56[0]) >> 1);
        v40 = (char *)v56 + 1;
      }
      v42 = std::string::insert(&v58, 0, v40, v41);
      v77 = *(void **)(v42 + 16);
      v76 = *(_OWORD *)v42;
      *(_OWORD *)v42 = 0;
      *(_QWORD *)(v42 + 16) = 0;
      boost::function1<void,std::string>::operator()((_QWORD *)a7, &v76);
      if ( (v76 & 1) != 0 )
      {
        operator delete(v77);
        if ( ((__int64)v58.px & 1) == 0 )
        {
LABEL_84:
          if ( (v74 & 1) == 0 )
            goto LABEL_124;
          goto LABEL_88;
        }
      }
      else if ( ((__int64)v58.px & 1) == 0 )
      {
        goto LABEL_84;
      }
      operator delete(v59);
      if ( (v74 & 1) != 0 )
      {
LABEL_88:
        v43 = v75;
LABEL_123:
        operator delete(v43);
      }
LABEL_124:
      if ( ((__int64)v56[0] & 1) == 0 )
        goto LABEL_127;
      v15 = ptr;
      goto LABEL_126;
    }
    *(_OWORD *)v56 = 0;
    ptr = 0;
    LOBYTE(v56[0]) = 8;
    *(_DWORD *)((char *)v56 + 1) = 1635017060;
    BYTE5(v56[0]) = 0;
    v16.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x7D5A8A1A86C5AF96uLL,
                  (const std::string *)v56,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    v17 = v63;
    v18 = key;
    if ( ((__int64)v56[0] & 1) != 0 )
      operator delete(ptr);
    if ( v16.node_ )
    {
      if ( byte_2A31998 )
        FLog::FastLog(byte_2A31998, "Our change won, lets update final value", 0);
      *(_OWORD *)v56 = 0;
      ptr = 0;
      strcpy((char *)v56, "\nSetIf");
      updated = RBX::DataStore::updateCachedKey(
                  v17,
                  v18,
                  (const RBX::Reflection::Variant *)(&v16.node_->value_base_.data_.data_.align_ + 3),
                  (const std::string *)v56);
      if ( ((__int64)v56[0] & 1) != 0 )
        operator delete(ptr);
      if ( updated )
      {
        boost::make_shared<RBX::Reflection::Tuple>();
        v58 = 0;
        size = 0;
        if ( RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
               (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)v17 + 184),
               v18,
               &v58,
               &size,
               1) )
        {
          v21 = v56[0];
          px = (RBX::Time *)v58.px;
          px[17].sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
          v23 = (_QWORD *)*((_QWORD *)v21 + 1);
          if ( v23 == *((_QWORD **)v21 + 2) )
          {
            std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
              v21,
              (const RBX::Reflection::Variant *)px);
          }
          else
          {
            *v23 = *(_QWORD *)&px->sec;
            v23[1] = 0;
            v24 = *(void (__fastcall ***)(__int64, __int64))&px[1].sec;
            if ( v24 )
            {
              (*v24)((__int64)&px[2], (__int64)(v23 + 2));
              sec = px[1].sec;
              v26 = (_QWORD *)*((_QWORD *)v21 + 1);
            }
            else
            {
              sec = 0.0;
              v26 = v23;
            }
            *((double *)v23 + 1) = sec;
            *((_QWORD *)v21 + 1) = v26 + 14;
          }
        }
        a0 = *(boost::shared_ptr<const RBX::Reflection::Tuple> *)v56;
        if ( v56[1] )
          _InterlockedAdd((volatile signed __int32 *)v56[1] + 2, 1u);
        boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
          v62,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v20, &a0));
        pi = a0.pn.pi_;
        if ( a0.pn.pi_ )
        {
          if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v54 = v58.pn.pi_;
        if ( v58.pn.pi_ )
        {
          if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
            if ( !_InterlockedSub(&v54->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
          }
        }
        v55 = (volatile signed __int32 *)v56[1];
        if ( v56[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v56[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( !_InterlockedSub(v55 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
          }
        }
        goto LABEL_127;
      }
      if ( !stru_2A319E8.value )
      {
        v78 = 0;
        v79 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v94, 17, (const char *)&v78);
        boost::function1<void,std::string>::operator()((_QWORD *)a7, &v94);
        if ( (v94 & 1) != 0 )
          operator delete(v95);
        if ( (v78 & 1) != 0 )
        {
          v15 = v79;
          goto LABEL_126;
        }
        goto LABEL_127;
      }
      v36 = *a4;
      if ( *a4 )
      {
        v37 = *(unsigned __int8 *)v36;
        if ( (v37 & 1) != 0 )
          v38 = *((_QWORD *)v36 + 1);
        else
          v38 = v37 >> 1;
        v48 = dword_285DEA8;
        if ( dword_285DEA8 > (int)v38 )
          v48 = v38;
        std::string::basic_string(v56, v36, 0, v48, *a4);
      }
      else
      {
        *(_OWORD *)v56 = 0;
        ptr = 0;
      }
      v80 = 0;
      v81 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v58, 17, (const char *)&v80);
      if ( ((__int64)v56[0] & 1) != 0 )
      {
        v49 = (char *)ptr;
        v50 = v56[1];
      }
      else
      {
        v50 = (std::vector<RBX::Reflection::Variant> *)((unsigned __int64)LOBYTE(v56[0]) >> 1);
        v49 = (char *)v56 + 1;
      }
      v51 = std::string::insert(&v58, 0, v49, v50);
      v83 = *(void **)(v51 + 16);
      v82 = *(_OWORD *)v51;
      *(_OWORD *)v51 = 0;
      *(_QWORD *)(v51 + 16) = 0;
      boost::function1<void,std::string>::operator()((_QWORD *)a7, &v82);
      if ( (v82 & 1) != 0 )
      {
        operator delete(v83);
        if ( ((__int64)v58.px & 1) == 0 )
        {
LABEL_118:
          if ( (v80 & 1) == 0 )
            goto LABEL_124;
          goto LABEL_122;
        }
      }
      else if ( ((__int64)v58.px & 1) == 0 )
      {
        goto LABEL_118;
      }
      operator delete(v59);
      if ( (v80 & 1) == 0 )
        goto LABEL_124;
LABEL_122:
      v43 = v81;
      goto LABEL_123;
    }
    if ( !stru_2A319E8.value )
    {
      v84 = 0;
      v85 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v96, 17, (const char *)&v84);
      boost::function1<void,std::string>::operator()((_QWORD *)a7, &v96);
      if ( (v96 & 1) != 0 )
        operator delete(v97);
      if ( (v84 & 1) != 0 )
      {
        v15 = v85;
        goto LABEL_126;
      }
      goto LABEL_127;
    }
    v30 = *a4;
    if ( *a4 )
    {
      v31 = *(unsigned __int8 *)v30;
      if ( (v31 & 1) != 0 )
        v32 = *((_QWORD *)v30 + 1);
      else
        v32 = v31 >> 1;
      v44 = dword_285DEA8;
      if ( dword_285DEA8 > (int)v32 )
        v44 = v32;
      std::string::basic_string(v56, v30, 0, v44, *a4);
    }
    else
    {
      *(_OWORD *)v56 = 0;
      ptr = 0;
    }
    v86 = 0;
    v87 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v58, 17, (const char *)&v86);
    if ( ((__int64)v56[0] & 1) != 0 )
    {
      v45 = (char *)ptr;
      v46 = v56[1];
    }
    else
    {
      v46 = (std::vector<RBX::Reflection::Variant> *)((unsigned __int64)LOBYTE(v56[0]) >> 1);
      v45 = (char *)v56 + 1;
    }
    v47 = std::string::insert(&v58, 0, v45, v46);
    v89 = *(void **)(v47 + 16);
    v88 = *(_OWORD *)v47;
    *(_OWORD *)v47 = 0;
    *(_QWORD *)(v47 + 16) = 0;
    boost::function1<void,std::string>::operator()((_QWORD *)a7, &v88);
    if ( (v88 & 1) != 0 )
    {
      operator delete(v89);
      if ( ((__int64)v58.px & 1) == 0 )
      {
LABEL_103:
        if ( (v86 & 1) == 0 )
          goto LABEL_124;
        goto LABEL_107;
      }
    }
    else if ( ((__int64)v58.px & 1) == 0 )
    {
      goto LABEL_103;
    }
    operator delete(v59);
    if ( (v86 & 1) == 0 )
      goto LABEL_124;
LABEL_107:
    v43 = v87;
    goto LABEL_123;
  }
  std::string::basic_string(v98, &v69);
  RBX::DataStore::fetchErrorString((__int64)&v100, 34, v98);
  boost::function1<void,std::string>::operator()((_QWORD *)a7, &v100);
  if ( (v100 & 1) != 0 )
    operator delete(v101);
  if ( (v98[0] & 1) != 0 )
  {
    v15 = v99;
LABEL_126:
    operator delete(v15);
  }
LABEL_127:
  if ( (v69 & 1) != 0 )
    operator delete(v70);
  v52 = result.pn.pi_;
  if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 2))(v52);
    if ( !_InterlockedSub(&v52->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v52->_vptr$sp_counted_base + 3))(v52);
  }
}


// Address: 0x15f8810 | Name: _ZN3RBX9DataStore15updateCachedKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantES9_
bool __fastcall RBX::DataStore::updateCachedKey(
        RBX::DataStore *this,
        const std::string *key,
        const RBX::Reflection::Variant *rawValue,
        const std::string *analyticsTag)
{
  const std::string *v6; // r14
  const RBX::Reflection::Type *type; // rbx
  bool v9; // bl
  std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator v10; // r8
  std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator v11; // r9
  __int64 v12; // rbp
  unsigned __int8 *type_low; // rcx
  size_t holder; // rdx
  unsigned __int64 v15; // rsi
  RBX::Reflection::Variant *p_s1; // rsi
  bool v17; // zf
  char *v18; // rdi
  bool v19; // bl
  boost::detail::sp_if_not_array<RBX::DataStore::CachedRecord>::type v21; // rax
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  __int64 v25; // rbp
  size_t v26; // rbp
  size_t v27; // rbx
  bool v28; // cf
  size_t v29; // rbx
  rbx::signal<void (RBX::Reflection::Variant)> *v30; // rbx
  const rbx::implementation::type_holder *v31; // rax
  __int64 v32; // rax
  size_t v33; // rbp
  size_t v34; // rbx
  size_t v35; // rbx
  rbx::signal<void (RBX::Reflection::Variant)> *v36; // rbx
  const rbx::implementation::type_holder *v37; // rax
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  RBX::Reflection::Variant s1; // [rsp+0h] [rbp-1C8h] BYREF
  const RBX::Reflection::Type *v41; // [rsp+B0h] [rbp-118h] BYREF
  const rbx::implementation::type_holder *v42; // [rsp+B8h] [rbp-110h]
  _BYTE v43[96]; // [rsp+C0h] [rbp-108h] BYREF
  RBX::Reflection::Variant result; // [rsp+120h] [rbp-A8h] BYREF
  unsigned __int64 v45; // [rsp+190h] [rbp-38h]

  v6 = key;
  v45 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  memset(&s1, 0, 24);
  if ( !RBX::DataStore::deserializeVariantHelper(rawValue, &result, (std::string *)&s1, analyticsTag) )
  {
    v19 = 0;
    if ( ((__int64)s1._type & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
  type = rawValue->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type && byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Updating based on web string for key %s", key);
  memset(&s1.value.data[16], 0, 24);
  v9 = RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::fetch(
         (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184),
         key,
         (boost::shared_ptr<RBX::DataStore::CachedRecord> *)&s1.value.data[16],
         (size_t *)&s1.value.data[32],
         1);
  *(std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::iterator *)&s1.value.data[8] = std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::find<std::string>((std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > > *)((char *)this + 136), key);
  if ( *(RBX::DataStore **)&s1.value.data[8] != (RBX::DataStore *)((char *)this + 144) && v9 )
  {
    v12 = *(_QWORD *)&s1.value.data[16];
    type_low = (unsigned __int8 *)LOBYTE(s1._type);
    holder = (unsigned __int64)LOBYTE(s1._type) >> 1;
    if ( ((__int64)s1._type & 1) != 0 )
      holder = (size_t)s1.value.holder;
    v15 = *(unsigned __int8 *)(*(_QWORD *)&s1.value.data[16] + 112LL);
    if ( (v15 & 1) != 0 )
    {
      if ( holder == *(_QWORD *)(*(_QWORD *)&s1.value.data[16] + 120LL) )
        goto LABEL_11;
    }
    else if ( holder == v15 >> 1 )
    {
LABEL_11:
      if ( (v15 & 1) != 0 )
      {
        p_s1 = *(RBX::Reflection::Variant **)(*(_QWORD *)&s1.value.data[16] + 128LL);
        v17 = ((__int64)s1._type & 1) == 0;
        if ( ((__int64)s1._type & 1) == 0 )
          goto LABEL_13;
      }
      else
      {
        p_s1 = (RBX::Reflection::Variant *)(*(_QWORD *)&s1.value.data[16] + 113LL);
        v17 = ((__int64)s1._type & 1) == 0;
        if ( ((__int64)s1._type & 1) == 0 )
        {
LABEL_13:
          v18 = (char *)&s1._type + 1;
          if ( !v17 )
          {
LABEL_14:
            if ( !holder || !memcmp(v18, p_s1, holder) )
              goto LABEL_76;
            goto LABEL_50;
          }
          goto LABEL_45;
        }
      }
      v18 = *(char **)s1.value.data;
      if ( !v17 )
        goto LABEL_14;
LABEL_45:
      if ( !holder )
        goto LABEL_76;
      type_low = 0;
      while ( 1 )
      {
        LODWORD(holder) = type_low[(_QWORD)&s1._type + 1];
        if ( (_BYTE)holder != type_low[(_QWORD)p_s1] )
          break;
        if ( (unsigned __int8 *)((unsigned __int64)LOBYTE(s1._type) >> 1) == ++type_low )
          goto LABEL_76;
      }
    }
LABEL_50:
    if ( byte_2A31998 )
    {
      FLog::FastLogS(byte_2A31998, "Updating value and triggering: %s", (const std::string *)&s1);
      v12 = *(_QWORD *)&s1.value.data[16];
    }
    *(_QWORD *)v12 = result._type;
    if ( (RBX::Reflection::Variant *)v12 != &result )
    {
      v32 = *(_QWORD *)(v12 + 8);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(v32 + 16))(v12 + 16);
        *(_QWORD *)(v12 + 8) = 0;
      }
      if ( result.value.holder )
      {
        result.value.holder->construct(result.value.data, (char *)(v12 + 16));
        *(_QWORD *)(v12 + 8) = result.value.holder;
      }
    }
    std::string::operator=((soap *)(v12 + 112), (int)&s1, holder, type_low, (size_t)v10.__ptr_, v11.__ptr_);
    if ( ((__int64)s1._type & 1) != 0 )
      v33 = (size_t)s1.value.holder;
    else
      v33 = (unsigned __int64)LOBYTE(s1._type) >> 1;
    v34 = *((_QWORD *)this + 34);
    v28 = v34 < v33;
    v35 = v34 - v33;
    if ( !v28 )
    {
      while ( *((_QWORD *)this + 33) > v35 )
        RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed((RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184));
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::insert(
        (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184),
        v6,
        (const boost::shared_ptr<RBX::DataStore::CachedRecord> *)&s1.value.data[16],
        v33);
    }
    v36 = *(rbx::signal<void (RBX::Reflection::Variant)> **)(*(_QWORD *)&s1.value.data[8] + 56LL);
    *(_QWORD *)&s1.value.data[48] = result._type;
    *(_QWORD *)&s1.value.data[56] = 0;
    if ( result.value.holder )
    {
      result.value.holder->construct(result.value.data, &s1.value.data[64]);
      v37 = result.value.holder;
    }
    else
    {
      v37 = 0;
    }
    *(_QWORD *)&s1.value.data[56] = v37;
    p_s1 = (RBX::Reflection::Variant *)&s1.value.data[48];
    rbx::signal<void ()(RBX::Reflection::Variant)>::operator()(v36, s1);
    if ( *(_QWORD *)&s1.value.data[56] )
      (*(void (__fastcall **)(char *, char *))(*(_QWORD *)&s1.value.data[56] + 16LL))(
        &s1.value.data[64],
        &s1.value.data[48]);
    goto LABEL_76;
  }
  if ( byte_2A31998 )
  {
    key = (const std::string *)"Key is not cached, can just store it directly: %s";
    FLog::FastLogS(byte_2A31998, "Key is not cached, can just store it directly: %s", (const std::string *)&s1);
  }
  v21 = boost::make_shared<RBX::DataStore::CachedRecord>();
  v25 = *(_QWORD *)&s1.value.data[32];
  **(_QWORD **)&s1.value.data[32] = result._type;
  if ( (RBX::Reflection::Variant *)v25 != &result )
  {
    v21.px = *(boost::shared_ptr<RBX::DataStore::CachedRecord>::element_type **)(v25 + 8);
    if ( v21.px )
    {
      (*((void (__fastcall **)(__int64, const std::string *, boost::detail::sp_counted_base *))v21.px + 2))(
        v25 + 16,
        key,
        v21.pn.pi_);
      *(_QWORD *)(v25 + 8) = 0;
    }
    if ( result.value.holder )
    {
      ((void (__fastcall *)(char *, __int64, boost::detail::sp_counted_base *))result.value.holder->construct)(
        result.value.data,
        v25 + 16,
        v21.pn.pi_);
      *(_QWORD *)(v25 + 8) = result.value.holder;
    }
  }
  p_s1 = &s1;
  std::string::operator=((soap *)(v25 + 112), (int)&s1, (int)v21.pn.pi_, v22, v23, v24);
  if ( ((__int64)s1._type & 1) != 0 )
    v26 = (size_t)s1.value.holder;
  else
    v26 = (unsigned __int64)LOBYTE(s1._type) >> 1;
  v27 = *((_QWORD *)this + 34);
  v28 = v27 < v26;
  v29 = v27 - v26;
  if ( !v28 )
  {
    while ( *((_QWORD *)this + 33) > v29 )
      RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::removeLeastRecentlyUsed((RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184));
    p_s1 = (RBX::Reflection::Variant *)v6;
    RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::insert(
      (RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184),
      v6,
      (const boost::shared_ptr<RBX::DataStore::CachedRecord> *)&s1.value.data[32],
      v26);
  }
  if ( *(RBX::DataStore **)&s1.value.data[8] != (RBX::DataStore *)((char *)this + 144) )
  {
    if ( byte_2A31998 )
      FLog::FastLogS(byte_2A31998, "Triggering callback: %s", (const std::string *)&s1);
    v30 = *(rbx::signal<void (RBX::Reflection::Variant)> **)(*(_QWORD *)&s1.value.data[8] + 56LL);
    v41 = result._type;
    v42 = 0;
    if ( result.value.holder )
    {
      result.value.holder->construct(result.value.data, v43);
      v31 = result.value.holder;
    }
    else
    {
      v31 = 0;
    }
    v42 = v31;
    p_s1 = (RBX::Reflection::Variant *)&v41;
    rbx::signal<void ()(RBX::Reflection::Variant)>::operator()(v30, s1);
    if ( v42 )
      ((void (__fastcall *)(_BYTE *, const RBX::Reflection::Type **))v42->destruct)(v43, &v41);
  }
  v38 = *(volatile signed __int32 **)&s1.value.data[40];
  if ( *(_QWORD *)&s1.value.data[40] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&s1.value.data[40] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
LABEL_76:
  v39 = *(volatile signed __int32 **)&s1.value.data[24];
  if ( *(_QWORD *)&s1.value.data[24] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&s1.value.data[24] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *))(*(_QWORD *)v39 + 16LL))(v39, p_s1);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  v19 = 1;
  if ( ((__int64)s1._type & 1) != 0 )
LABEL_18:
    operator delete(*(void **)s1.value.data);
LABEL_19:
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  return v19;
}


// Address: 0x15f8ea0 | Name: j__ZN3RBX16DataStoreService17queueOrExecuteSetEPNS_9DataStoreERNS0_11HttpRequestE
// attributes: thunk
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteSet(
        RBX::DataStore *this,
        RBX::DataStoreService::HttpRequest *request)
{
  return _ZN3RBX16DataStoreService17queueOrExecuteSetEPNS_9DataStoreERNS0_11HttpRequestE(this, request);
}


// Address: 0x15f8eb0 | Name: _ZN3RBX9DataStore21processFetchSingleKeyEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionS7_bRKS7_N5boost8functionIFvvEEENSE_IFvS7_EEE
void __fastcall RBX::DataStore::processFetchSingleKey(
        boost::shared_ptr<RBX::TaskScheduler::Job> r,
        std::exception *a2,
        const std::string *a3,
        char a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  RBX::DataModel *v10; // r12
  __int64 v11; // rax
  __int64 v12; // rax
  void *v13; // rbx
  unsigned __int64 v14; // r8
  void (__fastcall *v15)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v17; // rbx
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v20; // rbx
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v29; // rbx
  void (__fastcall *v30)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v33; // rbx
  __int64 v34; // [rsp+0h] [rbp-388h] BYREF
  volatile signed __int32 *v35; // [rsp+8h] [rbp-380h]
  _BYTE v36[16]; // [rsp+10h] [rbp-378h] BYREF
  void *v37; // [rsp+20h] [rbp-368h]
  char v38; // [rsp+28h] [rbp-360h]
  _BYTE v39[16]; // [rsp+30h] [rbp-358h] BYREF
  void *v40; // [rsp+40h] [rbp-348h]
  __int64 v41; // [rsp+48h] [rbp-340h]
  __int128 v42; // [rsp+50h] [rbp-338h] BYREF
  __int64 v43; // [rsp+60h] [rbp-328h]
  __int64 v44; // [rsp+68h] [rbp-320h]
  __int128 v45; // [rsp+70h] [rbp-318h] BYREF
  __int64 v46; // [rsp+80h] [rbp-308h]
  unsigned __int64 v47; // [rsp+88h] [rbp-300h] BYREF
  _QWORD v48[3]; // [rsp+90h] [rbp-2F8h] BYREF
  std::exception *v49; // [rsp+A8h] [rbp-2E0h]
  _BYTE v50[8]; // [rsp+B0h] [rbp-2D8h] BYREF
  volatile signed __int32 *v51; // [rsp+B8h] [rbp-2D0h]
  char v52; // [rsp+C0h] [rbp-2C8h]
  void *v53; // [rsp+D0h] [rbp-2B8h]
  char v54; // [rsp+E0h] [rbp-2A8h]
  void *v55; // [rsp+F0h] [rbp-298h]
  __int64 v56; // [rsp+F8h] [rbp-290h]
  _BYTE v57[24]; // [rsp+100h] [rbp-288h] BYREF
  __int64 v58; // [rsp+118h] [rbp-270h]
  _BYTE v59[24]; // [rsp+120h] [rbp-268h] BYREF
  _BYTE v60[8]; // [rsp+138h] [rbp-250h] BYREF
  volatile signed __int32 *v61; // [rsp+140h] [rbp-248h]
  char v62; // [rsp+148h] [rbp-240h]
  void *v63; // [rsp+158h] [rbp-230h]
  char v64; // [rsp+168h] [rbp-220h]
  void *v65; // [rsp+178h] [rbp-210h]
  __int64 v66; // [rsp+180h] [rbp-208h]
  _BYTE v67[24]; // [rsp+188h] [rbp-200h] BYREF
  __int64 v68; // [rsp+1A0h] [rbp-1E8h]
  _BYTE v69[24]; // [rsp+1A8h] [rbp-1E0h] BYREF
  _BYTE v70[8]; // [rsp+1C0h] [rbp-1C8h] BYREF
  volatile signed __int32 *v71; // [rsp+1C8h] [rbp-1C0h]
  char v72; // [rsp+1D0h] [rbp-1B8h]
  void *v73; // [rsp+1E0h] [rbp-1A8h]
  char v74; // [rsp+1F0h] [rbp-198h]
  void *v75; // [rsp+200h] [rbp-188h]
  __int64 v76; // [rsp+208h] [rbp-180h]
  _BYTE v77[24]; // [rsp+210h] [rbp-178h] BYREF
  __int64 v78; // [rsp+228h] [rbp-160h]
  _BYTE v79[24]; // [rsp+230h] [rbp-158h] BYREF
  _BYTE v80[8]; // [rsp+248h] [rbp-140h] BYREF
  volatile signed __int32 *v81; // [rsp+250h] [rbp-138h]
  char v82; // [rsp+258h] [rbp-130h]
  void *v83; // [rsp+268h] [rbp-120h]
  char v84; // [rsp+278h] [rbp-110h]
  void *v85; // [rsp+288h] [rbp-100h]
  __int64 v86; // [rsp+290h] [rbp-F8h]
  _BYTE v87[24]; // [rsp+298h] [rbp-F0h] BYREF
  __int64 v88; // [rsp+2B0h] [rbp-D8h]
  _BYTE v89[24]; // [rsp+2B8h] [rbp-D0h] BYREF
  _BYTE v90[8]; // [rsp+2D0h] [rbp-B8h] BYREF
  volatile signed __int32 *v91; // [rsp+2D8h] [rbp-B0h]
  char v92; // [rsp+2E0h] [rbp-A8h]
  void *v93; // [rsp+2F0h] [rbp-98h]
  char v94; // [rsp+300h] [rbp-88h]
  void *ptr; // [rsp+310h] [rbp-78h]
  __int64 v96; // [rsp+318h] [rbp-70h]
  _BYTE v97[24]; // [rsp+320h] [rbp-68h] BYREF
  __int64 v98; // [rsp+338h] [rbp-50h]
  _BYTE v99[72]; // [rsp+340h] [rbp-48h] BYREF

  v49 = a2;
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Fetched key %s from the service", a3);
  v10 = RBX::DataModel::get((RBX::Instance *)r.px);
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)r.px);
  std::string::basic_string(v36, a3);
  v38 = a4;
  std::string::basic_string(v39, a5);
  v41 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v41 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v43 = a6[3];
      v42 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v42, 0);
    }
  }
  v44 = 0;
  v12 = *a7;
  if ( *a7 )
  {
    v44 = *a7;
    if ( (v12 & 1) != 0 )
    {
      v46 = a7[3];
      v45 = *(_OWORD *)(a7 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v45, 0);
    }
  }
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v50,
    &v34);
  v47 = 0;
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v60,
    v50);
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v70,
    v60);
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v80,
    v70);
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v90,
    v80);
  v13 = operator new(0x88u);
  RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
    v13,
    v90);
  v48[0] = v13;
  if ( v98 )
  {
    if ( (v98 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v98 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v99, v99, 2);
    }
    v98 = 0;
  }
  if ( v96 )
  {
    if ( (v96 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(v97, v97, 2);
    }
    v96 = 0;
  }
  if ( (v94 & 1) != 0 )
    operator delete(ptr);
  if ( (v92 & 1) != 0 )
    operator delete(v93);
  v17 = v91;
  if ( v91 )
  {
    if ( !_InterlockedSub(v91 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( v88 )
  {
    if ( (v88 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(v89, v89, 2);
    }
    v88 = 0;
  }
  if ( v86 )
  {
    if ( (v86 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v86 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(v87, v87, 2);
    }
    v86 = 0;
  }
  if ( (v84 & 1) != 0 )
    operator delete(v85);
  if ( (v82 & 1) != 0 )
    operator delete(v83);
  v20 = v81;
  if ( v81 )
  {
    if ( !_InterlockedSub(v81 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(v79, v79, 2);
    }
    v78 = 0;
  }
  if ( v76 )
  {
    if ( (v76 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(v77, v77, 2);
    }
    v76 = 0;
  }
  if ( (v74 & 1) != 0 )
    operator delete(v75);
  if ( (v72 & 1) != 0 )
    operator delete(v73);
  v23 = v71;
  if ( v71 )
  {
    if ( !_InterlockedSub(v71 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v47 = (unsigned __int64)off_28CAB68;
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v69, v69, 2);
    }
    v68 = 0;
  }
  if ( v66 )
  {
    if ( (v66 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(v67, v67, 2);
    }
    v66 = 0;
  }
  if ( (v64 & 1) != 0 )
    operator delete(v65);
  if ( (v62 & 1) != 0 )
    operator delete(v63);
  v26 = v61;
  if ( v61 )
  {
    if ( !_InterlockedSub(v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  if ( v58 )
  {
    if ( (v58 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(v59, v59, 2);
    }
    v58 = 0;
  }
  if ( v56 )
  {
    if ( (v56 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(v57, v57, 2);
    }
    v56 = 0;
  }
  if ( (v54 & 1) != 0 )
    operator delete(v55);
  if ( (v52 & 1) != 0 )
    operator delete(v53);
  v29 = v51;
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  r.px = v10;
  RBX::DataModel::ProcessHttpRequestResponseOnLock(r, v49, (__int64 *)&v47, v14);
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(v48, v48, 2);
    }
    v47 = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( v41 )
  {
    if ( (v41 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v41 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v42, &v42, 2);
    }
    v41 = 0;
  }
  if ( (v39[0] & 1) != 0 )
    operator delete(v40);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v33 = v35;
  if ( v35 && !_InterlockedSub(v35 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
    if ( !_InterlockedSub(v33 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
  }
}


// Address: 0x15f9cc0 | Name: _ZN3RBX9DataStore33lockAcquiredProcessFetchSingleKeyEN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS2_ISt9exceptionEES9_bRKS9_NS1_8functionIFvvEEENSF_IFvS9_EEE
unsigned __int64 __fastcall RBX::DataStore::lockAcquiredProcessFetchSingleKey(
        RBX::DataStore *a1,
        std::string **a2,
        std::exception **a3,
        std::string *a4,
        char a5,
        std::string *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v13; // r14d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v15; // r12
  const RBX::Reflection::Type *type; // rbx
  void (__fastcall **v17)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  const rbx::implementation::type_holder *v18; // rax
  FLog::Channel v19; // bl
  std::string *v20; // rsi
  RBX::Reflection::Variant *v21; // rbx
  const RBX::Reflection::Type *v22; // r15
  void *v23; // rdi
  const RBX::Reflection::Type *v24; // rbx
  char *data; // rsi
  void (__fastcall **v26)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  const RBX::Reflection::Type *v27; // rbx
  __int64 v28; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v29; // r12
  __int64 *v30; // rax
  volatile signed __int32 *v31; // r15
  __int64 v32; // r12
  const RBX::Reflection::Type *v33; // rax
  int v34; // ebp
  const RBX::Reflection::Type *v35; // rbx
  const RBX::Reflection::Type *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v39; // rdi
  volatile signed __int32 *v40; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v41; // rbp
  int v42; // ebx
  void (__fastcall **v43)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+10h] [rbp-298h] BYREF
  __int128 v47; // [rsp+20h] [rbp-288h] BYREF
  void *ptr; // [rsp+30h] [rbp-278h]
  __int128 v49; // [rsp+40h] [rbp-268h] BYREF
  void *v50; // [rsp+50h] [rbp-258h]
  __int128 v51; // [rsp+60h] [rbp-248h] BYREF
  void *v52; // [rsp+70h] [rbp-238h]
  __int128 v53; // [rsp+80h] [rbp-228h] BYREF
  void *v54; // [rsp+90h] [rbp-218h]
  __int128 v55; // [rsp+A0h] [rbp-208h] BYREF
  void *v56; // [rsp+B0h] [rbp-1F8h]
  std::string *v57; // [rsp+B8h] [rbp-1F0h]
  std::string *key; // [rsp+C0h] [rbp-1E8h]
  RBX::DataStore *v59; // [rsp+C8h] [rbp-1E0h]
  __int128 v60; // [rsp+D0h] [rbp-1D8h] BYREF
  void *v61; // [rsp+E0h] [rbp-1C8h]
  __int128 v62; // [rsp+E8h] [rbp-1C0h] BYREF
  void *v63; // [rsp+F8h] [rbp-1B0h]
  __int128 v64; // [rsp+100h] [rbp-1A8h] BYREF
  void *v65; // [rsp+110h] [rbp-198h]
  __int128 v66; // [rsp+118h] [rbp-190h] BYREF
  void *v67; // [rsp+128h] [rbp-180h]
  char v68[16]; // [rsp+130h] [rbp-178h] BYREF
  void *v69; // [rsp+140h] [rbp-168h]
  __int128 v70; // [rsp+148h] [rbp-160h] BYREF
  void *v71; // [rsp+158h] [rbp-150h]
  char v72[16]; // [rsp+160h] [rbp-148h] BYREF
  void *v73; // [rsp+170h] [rbp-138h]
  __int128 v74; // [rsp+178h] [rbp-130h] BYREF
  void *v75; // [rsp+188h] [rbp-120h]
  _OWORD v76[7]; // [rsp+190h] [rbp-118h] BYREF
  RBX::Reflection::Variant rawValue; // [rsp+200h] [rbp-A8h] BYREF
  unsigned __int64 v78; // [rsp+270h] [rbp-38h]

  v59 = a1;
  v78 = __readfsqword(0x28u);
  v13 = RBX::Memory::setCurrentCategory(dword_2A31A4C);
  result = 0;
  v47 = 0;
  ptr = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(*a2, *a3, &result, (std::string *)&v47) )
  {
    key = a4;
    memset(&rawValue, 0, 24);
    strcpy((char *)&rawValue, "\nerror");
    v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x3838686FB7FB1A73uLL,
                  (const std::string *)&rawValue,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    v57 = a6;
    if ( ((__int64)rawValue._type & 1) != 0 )
      operator delete(*(void **)rawValue.value.data);
    memset(&rawValue, 0, 24);
    LOBYTE(rawValue._type) = 8;
    strcpy((char *)&rawValue._type + 1, "data");
    v15.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x7D5A8A1A86C5AF96uLL,
                  (const std::string *)&rawValue,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)rawValue._type & 1) != 0 )
      operator delete(*(void **)rawValue.value.data);
    if ( v14.node_ )
    {
      type = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
      rawValue._type = type;
      rawValue.value.holder = 0;
      v17 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 4);
      if ( v17 )
      {
        (*v17)(&v14.node_->value_base_.data_.data_.align_ + 5, rawValue.value.data);
        v18 = (const rbx::implementation::type_holder *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 4);
        type = rawValue._type;
      }
      else
      {
        v18 = 0;
      }
      rawValue.value.holder = v18;
      if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
      {
        v24 = rawValue._type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v24 )
          RBX::throw_runtime_error("Variant cast failed");
        data = rawValue.value.data;
        if ( !rawValue.value.holder )
          data = 0;
        std::string::basic_string(v76, data);
      }
      else
      {
        strcpy((char *)v76, ",Failed to retrieve key");
      }
      if ( byte_2A31998 )
        FLog::FastLogS(byte_2A31998, "Failed, error message: %s", (const std::string *)v76);
      std::string::basic_string(v68, v76);
      RBX::DataStore::fetchErrorString((__int64)&v70, 18, v68);
      boost::function1<void,std::string>::operator()(a8, &v70);
      if ( (v70 & 1) != 0 )
      {
        operator delete(v71);
        if ( (v68[0] & 1) == 0 )
        {
LABEL_39:
          if ( (v76[0] & 1) == 0 )
            goto LABEL_41;
          goto LABEL_40;
        }
      }
      else if ( (v68[0] & 1) == 0 )
      {
        goto LABEL_39;
      }
      operator delete(v69);
      if ( (v76[0] & 1) == 0 )
      {
LABEL_41:
        if ( !rawValue.value.holder )
          goto LABEL_105;
LABEL_104:
        rawValue.value.holder->destruct(rawValue.value.data);
        goto LABEL_105;
      }
LABEL_40:
      operator delete(*(void **)&v76[1]);
      goto LABEL_41;
    }
    if ( v15.node_ )
    {
      rawValue._type = RBX::Reflection::Type::getSingleton<void>();
      rawValue.value.holder = 0;
      v21 = (RBX::Reflection::Variant *)(&v15.node_->value_base_.data_.data_.align_ + 3);
      if ( !a5 )
      {
        rawValue._type = (const RBX::Reflection::Type *)*((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 3);
        if ( &rawValue != v21 )
        {
          v26 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 4);
          if ( v26 )
          {
            (*v26)(&v15.node_->value_base_.data_.data_.align_ + 5, rawValue.value.data);
            rawValue.value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v15.node_->value_base_.data_.data_.align_
                                                                              + 4);
          }
        }
LABEL_101:
        RBX::DataStore::updateCachedKey(v59, key, &rawValue, v57);
        if ( !*a7 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v76, "call to empty boost::function");
          *(_QWORD *)&v76[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v76);
        }
        (*(void (__fastcall **)(_QWORD *))((*a7 & 0xFFFFFFFFFFFFFFFELL) + 8))(a7 + 1);
LABEL_103:
        if ( !rawValue.value.holder )
          goto LABEL_105;
        goto LABEL_104;
      }
      v22 = v21->_type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v22 )
      {
        v49 = 0;
        v50 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v60, 22, (const char *)&v49);
        boost::function1<void,std::string>::operator()(a8, &v60);
        if ( (v60 & 1) != 0 )
          operator delete(v61);
        if ( (v49 & 1) != 0 )
          operator delete(v50);
        goto LABEL_103;
      }
      v27 = v21->_type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v27 )
        RBX::throw_runtime_error("Variant cast failed");
      v28 = *((_QWORD *)&v15.node_->value_base_.data_.data_.align_ + 4);
      v29 = &v15.node_->value_base_.data_.data_.align_ + 5;
      if ( !v28 )
        v29 = 0;
      v30 = (__int64 *)*v29;
      v31 = (volatile signed __int32 *)v29[1];
      if ( v31 )
        _InterlockedAdd(v31 + 2, 1u);
      v32 = *v30;
      if ( v30[1] == *v30 )
      {
        v33 = RBX::Reflection::Type::getSingleton<void>();
        v76[0] = (unsigned __int64)v33;
        rawValue._type = v33;
        if ( rawValue.value.holder )
        {
          rawValue.value.holder->destruct(rawValue.value.data);
          rawValue.value.holder = 0;
          if ( *((_QWORD *)&v76[0] + 1) )
          {
            (*(void (__fastcall **)(_OWORD *, char *))(*((_QWORD *)&v76[0] + 1) + 8LL))(&v76[1], rawValue.value.data);
            rawValue.value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v76[0] + 1);
            if ( *((_QWORD *)&v76[0] + 1) )
            {
              (*(void (__fastcall **)(_OWORD *))(*((_QWORD *)&v76[0] + 1) + 16LL))(&v76[1]);
              *((_QWORD *)&v76[0] + 1) = 0;
            }
          }
        }
        *(_QWORD *)&v76[0] = RBX::Reflection::Type::getSingleton<void>();
        if ( *((_QWORD *)&v76[0] + 1) )
        {
          (*(void (__fastcall **)(_OWORD *))(*((_QWORD *)&v76[0] + 1) + 16LL))(&v76[1]);
          *((_QWORD *)&v76[0] + 1) = 0;
          v34 = 0;
          if ( !v31 )
            goto LABEL_100;
          goto LABEL_97;
        }
LABEL_95:
        v34 = 0;
LABEL_96:
        if ( !v31 )
          goto LABEL_100;
LABEL_97:
        if ( !_InterlockedSub(v31 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
          if ( !_InterlockedSub(v31 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
        }
LABEL_100:
        if ( v34 )
          goto LABEL_103;
        goto LABEL_101;
      }
      v35 = *(const RBX::Reflection::Type **)v32;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v35 )
      {
        v53 = 0;
        v54 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v64, 20, (const char *)&v53);
        boost::function1<void,std::string>::operator()(a8, &v64);
        if ( (v64 & 1) != 0 )
          operator delete(v65);
        v34 = 1;
        if ( (v53 & 1) != 0 )
        {
          operator delete(v54);
          if ( !v31 )
            goto LABEL_100;
          goto LABEL_97;
        }
        goto LABEL_96;
      }
      v36 = *(const RBX::Reflection::Type **)v32;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v36 )
        RBX::throw_runtime_error("Variant cast failed");
      v37 = *(_QWORD *)(v32 + 8);
      v38 = v32 + 16;
      if ( !v37 )
        v38 = 0;
      v39 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v38;
      v40 = *(volatile signed __int32 **)(v38 + 8);
      if ( v40 )
        _InterlockedAdd(v40 + 2, 1u);
      memset(v76, 0, 24);
      strcpy((char *)v76, "\nValue");
      v41.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v39,
                    0x762F49970231A488uLL,
                    (const std::string *)v76,
                    (const std::equal_to<std::string > *)&v39->funcs_[(unsigned __int8)v39->current_]).node_;
      if ( (v76[0] & 1) != 0 )
        operator delete(*(void **)&v76[1]);
      if ( v41.node_ )
      {
        rawValue._type = (const RBX::Reflection::Type *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 3);
        v42 = 0;
        if ( &rawValue != (RBX::Reflection::Variant *)(&v41.node_->value_base_.data_.data_.align_ + 3) )
        {
          if ( rawValue.value.holder )
          {
            rawValue.value.holder->destruct(rawValue.value.data);
            rawValue.value.holder = 0;
          }
          v43 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v41.node_->value_base_.data_.data_.align_ + 4);
          if ( v43 )
          {
            (*v43)(&v41.node_->value_base_.data_.data_.align_ + 5, rawValue.value.data);
            rawValue.value.holder = (const rbx::implementation::type_holder *)*((_QWORD *)&v41.node_->value_base_.data_.data_.align_
                                                                              + 4);
            if ( !v40 )
              goto LABEL_94;
            goto LABEL_91;
          }
        }
      }
      else
      {
        v51 = 0;
        v52 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v62, 21, (const char *)&v51);
        boost::function1<void,std::string>::operator()(a8, &v62);
        if ( (v62 & 1) != 0 )
          operator delete(v63);
        v42 = 1;
        if ( (v51 & 1) != 0 )
          operator delete(v52);
      }
      if ( !v40 )
        goto LABEL_94;
LABEL_91:
      if ( !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
LABEL_94:
      v34 = 1;
      if ( v42 )
        goto LABEL_96;
      goto LABEL_95;
    }
    v55 = 0;
    v56 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v66, 19, (const char *)&v55);
    boost::function1<void,std::string>::operator()(a8, &v66);
    if ( (v66 & 1) != 0 )
      operator delete(v67);
    if ( (v55 & 1) != 0 )
    {
      v23 = v56;
LABEL_26:
      operator delete(v23);
      if ( (v47 & 1) == 0 )
        goto LABEL_107;
      goto LABEL_106;
    }
  }
  else
  {
    v19 = byte_2A31998;
    if ( byte_2A31998 )
    {
      v20 = *a2;
      if ( *a2 )
      {
        std::string::basic_string(&rawValue, v20);
      }
      else
      {
        HIDWORD(rawValue.value.holder) = 0;
        *(_QWORD *)rawValue.value.data = 0;
        LOBYTE(rawValue._type) = 22;
        *(const RBX::Reflection::Type **)((char *)&rawValue._type + 1) = (const RBX::Reflection::Type *)0x727473206C6C754ELL;
        *(_DWORD *)((char *)&rawValue.value.holder + 1) = (_DWORD)&unk_676E69;
      }
      FLog::FastLogS(v19, "Failed to parse: %s", (const std::string *)&rawValue);
      if ( ((__int64)rawValue._type & 1) != 0 )
        operator delete(*(void **)rawValue.value.data);
    }
    std::string::basic_string(v72, &v47);
    RBX::DataStore::fetchErrorString((__int64)&v74, 34, v72);
    boost::function1<void,std::string>::operator()(a8, &v74);
    if ( (v74 & 1) != 0 )
      operator delete(v75);
    if ( (v72[0] & 1) != 0 )
    {
      v23 = v73;
      goto LABEL_26;
    }
  }
LABEL_105:
  if ( (v47 & 1) != 0 )
LABEL_106:
    operator delete(ptr);
LABEL_107:
  pi = result.pn.pi_;
  if ( result.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v13);
  return __readfsqword(0x28u);
}


// Address: 0x15fad70 | Name: _ZN3RBX9DataStore24deserializeVariantHelperERKNS_10Reflection7VariantERS2_PNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEERKSC_
bool __fastcall RBX::DataStore::deserializeVariantHelper(
        const RBX::Reflection::Variant *rawValue,
        RBX::Reflection::Variant *result,
        std::string *serializedOutput,
        const std::string *analyticsTag)
{
  const RBX::Reflection::Type *type; // rbp
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v8; // rax
  bool v9; // bp
  bool v10; // bl
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int128 v16; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  RBX::Reflection::Variant value; // [rsp+18h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+88h] [rbp-30h]

  v19 = __readfsqword(0x28u);
  value._type = RBX::Reflection::Type::getSingleton<void>();
  value.value.holder = 0;
  type = rawValue->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v16, (__int64)rawValue);
    RBX::logLongValue((const std::string *)&v16);
    if ( RBX::DataStore::deserializeVariant((const std::string *)&v16, result, analyticsTag) )
    {
      if ( serializedOutput )
        std::string::operator=((soap *)serializedOutput, (int)&v16, v11, v12, v13, v14);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      v9 = 1;
    }
    else
    {
      if ( byte_2A31998 )
        FLog::FastLog(byte_2A31998, "Can't decode returned value", 0);
      if ( (v16 & 1) != 0 )
        operator delete(ptr);
      v9 = 0;
    }
  }
  else
  {
    result->_type = rawValue->_type;
    if ( rawValue != result )
    {
      holder = result->value.holder;
      if ( holder )
      {
        holder->destruct(result->value.data);
        result->value.holder = 0;
      }
      v8 = rawValue->value.holder;
      if ( v8 )
      {
        v8->construct(rawValue->value.data, result->value.data);
        result->value.holder = rawValue->value.holder;
      }
    }
    v9 = 1;
    if ( serializedOutput )
    {
      v16 = 0;
      ptr = 0;
      v10 = RBX::WebParser::writeJSON(&value, (std::string *)&v16, FailOnNonJSON);
      if ( (*(_BYTE *)serializedOutput & 1) != 0 )
      {
        **((_BYTE **)serializedOutput + 2) = 0;
        *((_QWORD *)serializedOutput + 1) = 0;
      }
      else
      {
        *(_WORD *)serializedOutput = 0;
      }
      std::string::reserve(serializedOutput, 0);
      *((_QWORD *)serializedOutput + 2) = ptr;
      *(_OWORD *)serializedOutput = v16;
      if ( stru_2A319B8.value && !v10 )
        std::string::assign(serializedOutput, &uri_string);
    }
  }
  if ( value.value.holder )
    value.value.holder->destruct(value.value.data);
  return v9;
}


// Address: 0x15faf90 | Name: _ZN3RBX9DataStore22processRemoveSingleKeyEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionS7_N5boost8functionIFvNS_10Reflection7VariantEEEENSC_IFvS7_EEE
void __fastcall RBX::DataStore::processRemoveSingleKey(
        RBX::Instance *r,
        std::string *a2,
        std::exception *a3,
        const std::string *a4,
        __int64 *a5,
        __int64 *a6)
{
  RBX::DataModel *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rbx
  volatile signed __int32 *v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rbx
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v31; // rdi
  void (__fastcall *v32)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // [rsp+8h] [rbp-2D0h]
  volatile signed __int32 *v37; // [rsp+10h] [rbp-2C8h]
  _BYTE v38[16]; // [rsp+18h] [rbp-2C0h] BYREF
  void *v39; // [rsp+28h] [rbp-2B0h]
  __int64 v40; // [rsp+30h] [rbp-2A8h]
  __int128 v41; // [rsp+38h] [rbp-2A0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-290h]
  __int64 v43; // [rsp+50h] [rbp-288h]
  __int128 v44; // [rsp+58h] [rbp-280h] BYREF
  __int64 v45; // [rsp+68h] [rbp-270h]
  __int64 v46; // [rsp+70h] [rbp-268h]
  volatile signed __int32 *v47; // [rsp+78h] [rbp-260h]
  _BYTE v48[16]; // [rsp+80h] [rbp-258h] BYREF
  void *v49; // [rsp+90h] [rbp-248h]
  __int64 v50; // [rsp+98h] [rbp-240h]
  __int128 v51; // [rsp+A0h] [rbp-238h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-228h]
  __int64 v53; // [rsp+B8h] [rbp-220h]
  __int128 v54; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-208h]
  __int64 v56; // [rsp+D8h] [rbp-200h]
  volatile signed __int32 *v57; // [rsp+E0h] [rbp-1F8h]
  _BYTE v58[16]; // [rsp+E8h] [rbp-1F0h] BYREF
  void *v59; // [rsp+F8h] [rbp-1E0h]
  __int64 v60; // [rsp+100h] [rbp-1D8h]
  __int128 v61; // [rsp+108h] [rbp-1D0h] BYREF
  __int64 v62; // [rsp+118h] [rbp-1C0h]
  __int64 v63; // [rsp+120h] [rbp-1B8h]
  __int128 v64; // [rsp+128h] [rbp-1B0h] BYREF
  __int64 v65; // [rsp+138h] [rbp-1A0h]
  __int64 v66; // [rsp+140h] [rbp-198h]
  volatile signed __int32 *v67; // [rsp+148h] [rbp-190h]
  _BYTE v68[16]; // [rsp+150h] [rbp-188h] BYREF
  void *v69; // [rsp+160h] [rbp-178h]
  __int64 v70; // [rsp+168h] [rbp-170h]
  __int128 v71; // [rsp+170h] [rbp-168h] BYREF
  __int64 v72; // [rsp+180h] [rbp-158h]
  __int64 v73; // [rsp+188h] [rbp-150h]
  __int128 v74; // [rsp+190h] [rbp-148h] BYREF
  __int64 v75; // [rsp+1A0h] [rbp-138h]
  __int64 v76; // [rsp+1A8h] [rbp-130h]
  volatile signed __int32 *v77; // [rsp+1B0h] [rbp-128h]
  _BYTE v78[16]; // [rsp+1B8h] [rbp-120h] BYREF
  void *ptr; // [rsp+1C8h] [rbp-110h]
  __int64 v80; // [rsp+1D0h] [rbp-108h]
  __int128 v81; // [rsp+1D8h] [rbp-100h] BYREF
  __int64 v82; // [rsp+1E8h] [rbp-F0h]
  __int64 v83; // [rsp+1F0h] [rbp-E8h]
  __int128 v84; // [rsp+1F8h] [rbp-E0h] BYREF
  __int64 v85; // [rsp+208h] [rbp-D0h]
  __int64 v86; // [rsp+210h] [rbp-C8h]
  volatile signed __int32 *v87; // [rsp+218h] [rbp-C0h]
  _BYTE v88[16]; // [rsp+220h] [rbp-B8h] BYREF
  void *v89; // [rsp+230h] [rbp-A8h]
  __int64 v90; // [rsp+238h] [rbp-A0h]
  __int128 v91; // [rsp+240h] [rbp-98h] BYREF
  __int64 v92; // [rsp+250h] [rbp-88h]
  __int64 v93; // [rsp+258h] [rbp-80h]
  __int128 v94; // [rsp+260h] [rbp-78h] BYREF
  __int64 v95; // [rsp+270h] [rbp-68h]
  unsigned __int64 v96; // [rsp+278h] [rbp-60h] BYREF
  _QWORD v97[3]; // [rsp+280h] [rbp-58h] BYREF
  std::string *v98; // [rsp+298h] [rbp-40h]
  std::exception *v99; // [rsp+2A0h] [rbp-38h]

  v99 = a3;
  v98 = a2;
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Remove key %s from the service", a4);
  v9 = RBX::DataModel::get(r);
  RBX::shared_from<RBX::DataStore>((RBX::DataStore *)r);
  std::string::basic_string(v88, a4);
  v90 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v90 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v92 = a5[3];
      v91 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v91, 0);
    }
  }
  v93 = 0;
  v11 = *a6;
  if ( *a6 )
  {
    v93 = *a6;
    if ( (v11 & 1) != 0 )
    {
      v95 = a6[3];
      v94 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v94, 0);
    }
  }
  v36 = v86;
  v37 = v87;
  if ( v87 )
    _InterlockedAdd(v87 + 2, 1u);
  std::string::basic_string(v38, v88);
  v40 = 0;
  if ( v90 )
  {
    v40 = v90;
    if ( (v90 & 1) != 0 )
    {
      v42 = v92;
      v41 = v91;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v91, &v41, 0);
    }
  }
  v43 = 0;
  if ( v93 )
  {
    v43 = v93;
    if ( (v93 & 1) != 0 )
    {
      v45 = v95;
      v44 = v94;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL))(&v94, &v44, 0);
    }
  }
  v96 = 0;
  v46 = v36;
  v47 = v37;
  if ( v37 )
    _InterlockedAdd(v37 + 2, 1u);
  std::string::basic_string(v48, v38);
  v50 = 0;
  if ( v40 )
  {
    v50 = v40;
    if ( (v40 & 1) != 0 )
    {
      v52 = v42;
      v51 = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v51, 0);
    }
  }
  v53 = 0;
  if ( v43 )
  {
    v53 = v43;
    if ( (v43 & 1) != 0 )
    {
      v55 = v45;
      v54 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v54, 0);
    }
  }
  v56 = v46;
  v57 = v47;
  if ( v47 )
    _InterlockedAdd(v47 + 2, 1u);
  std::string::basic_string(v58, v48);
  v60 = 0;
  if ( v50 )
  {
    v60 = v50;
    if ( (v50 & 1) != 0 )
    {
      v62 = v52;
      v61 = v51;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(&v51, &v61, 0);
    }
  }
  v63 = 0;
  if ( v53 )
  {
    v63 = v53;
    if ( (v53 & 1) != 0 )
    {
      v65 = v55;
      v64 = v54;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v53 & 0xFFFFFFFFFFFFFFFELL))(&v54, &v64, 0);
    }
  }
  v66 = v56;
  v67 = v57;
  if ( v57 )
    _InterlockedAdd(v57 + 2, 1u);
  std::string::basic_string(v68, v58);
  v70 = 0;
  if ( v60 )
  {
    v70 = v60;
    if ( (v60 & 1) != 0 )
    {
      v72 = v62;
      v71 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v71, 0);
    }
  }
  v73 = 0;
  if ( v63 )
  {
    v73 = v63;
    if ( (v63 & 1) != 0 )
    {
      v75 = v65;
      v74 = v64;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v74, 0);
    }
  }
  v76 = v66;
  v77 = v67;
  if ( v67 )
    _InterlockedAdd(v67 + 2, 1u);
  std::string::basic_string(v78, v68);
  v80 = 0;
  if ( v70 )
  {
    v80 = v70;
    if ( (v70 & 1) != 0 )
    {
      v82 = v72;
      v81 = v71;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v70 & 0xFFFFFFFFFFFFFFFELL))(&v71, &v81, 0);
    }
  }
  v83 = 0;
  if ( v73 )
  {
    v83 = v73;
    if ( (v73 & 1) != 0 )
    {
      v85 = v75;
      v84 = v74;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v73 & 0xFFFFFFFFFFFFFFFELL))(&v74, &v84, 0);
    }
  }
  v12 = operator new(0x68u);
  *v12 = v76;
  v13 = v77;
  v12[1] = v77;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  std::string::basic_string(v12 + 2, v78);
  v12[5] = 0;
  v15 = v80;
  if ( v80 )
  {
    v12[5] = v80;
    if ( (v15 & 1) != 0 )
    {
      v12[8] = v82;
      *((_OWORD *)v12 + 3) = v81;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v81, v12 + 6, 0);
    }
  }
  v12[9] = 0;
  v16 = v83;
  if ( v83 )
  {
    v12[9] = v83;
    if ( (v16 & 1) != 0 )
    {
      v12[12] = v85;
      *((_OWORD *)v12 + 5) = v84;
      v97[0] = v12;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v84, v12 + 10, 0);
      v97[0] = v12;
      if ( !v83 )
        goto LABEL_77;
      if ( (v83 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v83 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v84, &v84, 2);
      }
    }
    v83 = 0;
  }
  else
  {
    v97[0] = v12;
  }
LABEL_77:
  if ( v80 )
  {
    if ( (v80 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v81, &v81, 2);
    }
    v80 = 0;
  }
  if ( (v78[0] & 1) != 0 )
    operator delete(ptr);
  v19 = v77;
  if ( v77 )
  {
    if ( !_InterlockedSub(v77 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( v73 )
  {
    if ( (v73 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v74, &v74, 2);
    }
    v73 = 0;
  }
  if ( v70 )
  {
    if ( (v70 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v71, &v71, 2);
    }
    v70 = 0;
  }
  if ( (v68[0] & 1) != 0 )
    operator delete(v69);
  v22 = v67;
  if ( v67 )
  {
    if ( !_InterlockedSub(v67 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v64, &v64, 2);
    }
    v63 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v25 = v57;
  if ( v57 )
  {
    if ( !_InterlockedSub(v57 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v96 = (unsigned __int64)off_28CAB88;
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v54, &v54, 2);
    }
    v53 = 0;
  }
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v51, &v51, 2);
    }
    v50 = 0;
  }
  if ( (v48[0] & 1) != 0 )
    operator delete(v49);
  v28 = v47;
  if ( v47 )
  {
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( v43 )
  {
    if ( (v43 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v44, &v44, 2);
    }
    v43 = 0;
  }
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v41, &v41, 2);
    }
    v40 = 0;
  }
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v31.px = v9;
  v31.pn.pi_ = (boost::detail::sp_counted_base *)v98;
  RBX::DataModel::ProcessHttpRequestResponseOnLock(v31, v99, (__int64 *)&v96, v14);
  if ( v96 )
  {
    if ( (v96 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(v97, v97, 2);
    }
    v96 = 0;
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v94, &v94, 2);
    }
    v93 = 0;
  }
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v91, &v91, 2);
    }
    v90 = 0;
  }
  if ( (v88[0] & 1) != 0 )
    operator delete(v89);
  v35 = v87;
  if ( v87 && !_InterlockedSub(v87 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
    if ( !_InterlockedSub(v35 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
  }
}


// Address: 0x15fc570 | Name: _ZN3RBX9DataStore34lockAcquiredProcessRemoveSingleKeyEN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS2_ISt9exceptionEES9_NS1_8functionIFvNS_10Reflection7VariantEEEENSD_IFvS9_EEE
unsigned __int64 __fastcall RBX::DataStore::lockAcquiredProcessRemoveSingleKey(
        RBX::DataStore *a1,
        std::string **a2,
        std::exception **a3,
        std::string *a4,
        const boost::function1<void,RBX::Reflection::Variant>_0 *a5,
        _QWORD *a6)
{
  unsigned int v11; // r15d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // r15
  const RBX::Reflection::Type *type; // rbx
  void (__fastcall **v15)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  const rbx::implementation::type_holder *v16; // rax
  FLog::Channel v17; // bl
  std::string *v18; // rsi
  _QWORD *v19; // r14
  bool v20; // bp
  const rbx::implementation::type_holder *holder; // rax
  void *v22; // rdi
  _QWORD *v23; // rbp
  const RBX::Reflection::Type *v24; // rbx
  char *data; // rsi
  std::string *v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  void *v29; // rdi
  int v30; // ecx
  char *v31; // rdx
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  boost::detail::sp_counted_base *pi; // rbx
  unsigned int category; // [rsp+Ch] [rbp-29Ch]
  _QWORD v37[3]; // [rsp+10h] [rbp-298h] BYREF
  _QWORD *v38; // [rsp+28h] [rbp-280h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+30h] [rbp-278h] BYREF
  __int128 v40; // [rsp+40h] [rbp-268h] BYREF
  void *v41; // [rsp+50h] [rbp-258h]
  __int128 v42; // [rsp+60h] [rbp-248h] BYREF
  void *v43; // [rsp+70h] [rbp-238h]
  __int128 v44; // [rsp+80h] [rbp-228h] BYREF
  void *v45; // [rsp+90h] [rbp-218h]
  __int128 v46; // [rsp+A0h] [rbp-208h] BYREF
  void *v47; // [rsp+B0h] [rbp-1F8h]
  __int128 v48; // [rsp+C0h] [rbp-1E8h] BYREF
  void *v49; // [rsp+D0h] [rbp-1D8h]
  std::string *key; // [rsp+D8h] [rbp-1D0h]
  RBX::DataStore *v51; // [rsp+E0h] [rbp-1C8h]
  __int128 v52; // [rsp+E8h] [rbp-1C0h] BYREF
  void *v53; // [rsp+F8h] [rbp-1B0h]
  _BYTE v54[16]; // [rsp+100h] [rbp-1A8h] BYREF
  void *v55; // [rsp+110h] [rbp-198h]
  __int128 v56; // [rsp+118h] [rbp-190h] BYREF
  void *v57; // [rsp+128h] [rbp-180h]
  char v58[16]; // [rsp+130h] [rbp-178h] BYREF
  void *v59; // [rsp+140h] [rbp-168h]
  __int128 v60; // [rsp+148h] [rbp-160h] BYREF
  void *v61; // [rsp+158h] [rbp-150h]
  char v62[16]; // [rsp+160h] [rbp-148h] BYREF
  void *v63; // [rsp+170h] [rbp-138h]
  __int128 v64; // [rsp+178h] [rbp-130h] BYREF
  void *v65; // [rsp+188h] [rbp-120h]
  const RBX::Reflection::Type *v66; // [rsp+190h] [rbp-118h] BYREF
  const rbx::implementation::type_holder *v67; // [rsp+198h] [rbp-110h]
  _BYTE v68[96]; // [rsp+1A0h] [rbp-108h] BYREF
  RBX::Reflection::Variant rawValue; // [rsp+200h] [rbp-A8h] BYREF
  unsigned __int64 v70; // [rsp+270h] [rbp-38h]

  v51 = a1;
  v70 = __readfsqword(0x28u);
  v11 = RBX::Memory::setCurrentCategory(dword_2A31A4C);
  result = 0;
  v40 = 0;
  v41 = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(*a2, *a3, &result, (std::string *)&v40) )
  {
    key = a4;
    v38 = a6;
    category = v11;
    memset(&rawValue, 0, 24);
    strcpy((char *)&rawValue, "\nerror");
    v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x3838686FB7FB1A73uLL,
                  (const std::string *)&rawValue,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)rawValue._type & 1) != 0 )
      operator delete(*(void **)rawValue.value.data);
    memset(&rawValue, 0, 24);
    LOBYTE(rawValue._type) = 8;
    strcpy((char *)&rawValue._type + 1, "data");
    v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  &result.px->table_,
                  0x7D5A8A1A86C5AF96uLL,
                  (const std::string *)&rawValue,
                  (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)rawValue._type & 1) != 0 )
      operator delete(*(void **)rawValue.value.data);
    if ( v12.node_ )
    {
      type = (const RBX::Reflection::Type *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 3);
      rawValue._type = type;
      rawValue.value.holder = 0;
      v15 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
      if ( v15 )
      {
        v11 = category;
        (*v15)(&v12.node_->value_base_.data_.data_.align_ + 5, rawValue.value.data);
        v16 = (const rbx::implementation::type_holder *)*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 4);
        type = rawValue._type;
      }
      else
      {
        v16 = 0;
        v11 = category;
      }
      rawValue.value.holder = v16;
      v23 = v38;
      if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
      {
        v24 = rawValue._type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v24 )
          RBX::throw_runtime_error("Variant cast failed");
        data = rawValue.value.data;
        if ( !rawValue.value.holder )
          data = 0;
        std::string::basic_string(v37, data);
      }
      else
      {
        strcpy((char *)&v37[2] + 1, " key");
        HIWORD(v37[2]) = 0;
        strcpy((char *)v37, "(Failed to remov");
      }
      if ( byte_2A31998 )
        FLog::FastLogS(byte_2A31998, "Failed, error message: %s", (const std::string *)v37);
      std::string::basic_string(v58, v37);
      RBX::DataStore::fetchErrorString((__int64)&v60, 18, v58);
      boost::function1<void,std::string>::operator()(v23, &v60);
      if ( (v60 & 1) != 0 )
      {
        operator delete(v61);
        if ( (v58[0] & 1) == 0 )
        {
LABEL_42:
          if ( (v37[0] & 1) == 0 )
            goto LABEL_44;
          goto LABEL_43;
        }
      }
      else if ( (v58[0] & 1) == 0 )
      {
        goto LABEL_42;
      }
      operator delete(v59);
      if ( (v37[0] & 1) == 0 )
      {
LABEL_44:
        if ( !rawValue.value.holder )
          goto LABEL_84;
LABEL_83:
        rawValue.value.holder->destruct(rawValue.value.data);
        goto LABEL_84;
      }
LABEL_43:
      operator delete((void *)v37[2]);
      goto LABEL_44;
    }
    if ( v13.node_ )
    {
      v19 = v38;
      rawValue._type = RBX::Reflection::Type::getSingleton<void>();
      rawValue.value.holder = 0;
      strcpy((char *)&v37[1] + 1, "y");
      BYTE3(v37[1]) = 0;
      HIDWORD(v37[1]) = 0;
      v37[2] = 0;
      LOBYTE(v37[0]) = 18;
      strcpy((char *)v37 + 1, "RemoveK");
      RBX::DataStore::updateCachedKey(v51, key, &rawValue, (const std::string *)v37);
      if ( (v37[0] & 1) != 0 )
        operator delete((void *)v37[2]);
      if ( rawValue.value.holder )
        rawValue.value.holder->destruct(rawValue.value.data);
      rawValue._type = RBX::Reflection::Type::getSingleton<void>();
      rawValue.value.holder = 0;
      strcpy((char *)&v37[1] + 1, "y");
      BYTE3(v37[1]) = 0;
      HIDWORD(v37[1]) = 0;
      v37[2] = 0;
      LOBYTE(v37[0]) = 18;
      strcpy((char *)v37 + 1, "RemoveK");
      v20 = RBX::DataStore::deserializeVariantHelper(
              (const RBX::Reflection::Variant *)(&v13.node_->value_base_.data_.data_.align_ + 3),
              &rawValue,
              0,
              (const std::string *)v37);
      v11 = category;
      if ( (v37[0] & 1) != 0 )
        operator delete((void *)v37[2]);
      if ( v20 )
      {
        v66 = rawValue._type;
        v67 = 0;
        if ( rawValue.value.holder )
        {
          rawValue.value.holder->construct(rawValue.value.data, v68);
          holder = rawValue.value.holder;
        }
        else
        {
          holder = 0;
        }
        v67 = holder;
        boost::function1<void,RBX::Reflection::Variant>::operator()(a5, &v66);
        if ( v67 )
          v67->destruct(v68);
        goto LABEL_82;
      }
      if ( !stru_2A319E8.value )
      {
        v42 = 0;
        v43 = 0;
        RBX::DataStore::fetchErrorString((__int64)&v52, 17, (const char *)&v42);
        boost::function1<void,std::string>::operator()(v19, &v52);
        if ( (v52 & 1) != 0 )
          operator delete(v53);
        if ( (v42 & 1) == 0 )
        {
LABEL_82:
          if ( !rawValue.value.holder )
            goto LABEL_84;
          goto LABEL_83;
        }
        v29 = v43;
LABEL_81:
        operator delete(v29);
        goto LABEL_82;
      }
      v26 = *a2;
      if ( *a2 )
      {
        v27 = *(unsigned __int8 *)v26;
        if ( (v27 & 1) != 0 )
          v28 = *((_QWORD *)v26 + 1);
        else
          v28 = v27 >> 1;
        v30 = dword_285DEA8;
        if ( dword_285DEA8 > (int)v28 )
          v30 = v28;
        std::string::basic_string(v37, v26, 0, v30, *a2);
      }
      else
      {
        memset(v37, 0, sizeof(v37));
      }
      v44 = 0;
      v45 = 0;
      RBX::DataStore::fetchErrorString((__int64)v54, 17, (const char *)&v44);
      if ( (v37[0] & 1) != 0 )
      {
        v31 = (char *)v37[2];
        v32 = v37[1];
      }
      else
      {
        v32 = (unsigned __int64)LOBYTE(v37[0]) >> 1;
        v31 = (char *)v37 + 1;
      }
      v33 = std::string::insert(v54, 0, v31, v32);
      v47 = *(void **)(v33 + 16);
      v46 = *(_OWORD *)v33;
      *(_OWORD *)v33 = 0;
      *(_QWORD *)(v33 + 16) = 0;
      boost::function1<void,std::string>::operator()(v19, &v46);
      if ( (v46 & 1) != 0 )
      {
        operator delete(v47);
        if ( (v54[0] & 1) == 0 )
        {
LABEL_74:
          if ( (v44 & 1) == 0 )
            goto LABEL_75;
          goto LABEL_79;
        }
      }
      else if ( (v54[0] & 1) == 0 )
      {
        goto LABEL_74;
      }
      operator delete(v55);
      if ( (v44 & 1) == 0 )
      {
LABEL_75:
        if ( (v37[0] & 1) == 0 )
          goto LABEL_82;
LABEL_80:
        v29 = (void *)v37[2];
        goto LABEL_81;
      }
LABEL_79:
      operator delete(v45);
      if ( (v37[0] & 1) == 0 )
        goto LABEL_82;
      goto LABEL_80;
    }
    v48 = 0;
    v49 = 0;
    RBX::DataStore::fetchErrorString((__int64)&v56, 19, (const char *)&v48);
    v11 = category;
    boost::function1<void,std::string>::operator()(v38, &v56);
    if ( (v56 & 1) != 0 )
      operator delete(v57);
    if ( (v48 & 1) != 0 )
    {
      v22 = v49;
LABEL_29:
      operator delete(v22);
      if ( (v40 & 1) == 0 )
        goto LABEL_86;
      goto LABEL_85;
    }
  }
  else
  {
    v17 = byte_2A31998;
    if ( byte_2A31998 )
    {
      v18 = *a2;
      if ( *a2 )
      {
        std::string::basic_string(&rawValue, v18);
      }
      else
      {
        HIDWORD(rawValue.value.holder) = 0;
        *(_QWORD *)rawValue.value.data = 0;
        LOBYTE(rawValue._type) = 22;
        *(const RBX::Reflection::Type **)((char *)&rawValue._type + 1) = (const RBX::Reflection::Type *)0x727473206C6C754ELL;
        *(_DWORD *)((char *)&rawValue.value.holder + 1) = (_DWORD)&unk_676E69;
      }
      FLog::FastLogS(v17, "Failed to parse: %s", (const std::string *)&rawValue);
      if ( ((__int64)rawValue._type & 1) != 0 )
        operator delete(*(void **)rawValue.value.data);
    }
    std::string::basic_string(v62, &v40);
    RBX::DataStore::fetchErrorString((__int64)&v64, 34, v62);
    boost::function1<void,std::string>::operator()(a6, &v64);
    if ( (v64 & 1) != 0 )
      operator delete(v65);
    if ( (v62[0] & 1) != 0 )
    {
      v22 = v63;
      goto LABEL_29;
    }
  }
LABEL_84:
  if ( (v40 & 1) != 0 )
LABEL_85:
    operator delete(v41);
LABEL_86:
  pi = result.pn.pi_;
  if ( result.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v11);
  return __readfsqword(0x28u);
}


// Address: 0x15fd300 | Name: _ZN3RBX9DataStore17urlEncodeIfNeededERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Url *__fastcall RBX::DataStore::urlEncodeIfNeeded(RBX::Url *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v4 = *(_QWORD *)(a2 + 88);
  if ( v4
    && (v5 = *(_QWORD *)(v4 + 24),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
    && !*(_BYTE *)(v4 + 200) )
  {
    RBX::Url::urlEncode(this);
  }
  else
  {
    std::string::basic_string(this, a3);
  }
  return this;
}


// Address: 0x15fd370 | Name: _ZN3RBX9DataStore15constructGetUrlEv
RBX::DataStore *__fastcall RBX::DataStore::constructGetUrl(RBX::DataStore *this, __int64 a2)
{
  _DWORD *v2; // rcx
  const char *v3; // r12
  unsigned __int64 v4; // r15
  const char *v5; // r8
  const char *v6; // rbx

  v2 = (_DWORD *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v3 = *(const char **)(a2 + 472);
  else
    v3 = (const char *)(a2 + 457);
  v4 = (unsigned int)(*v2 - (_DWORD)v2) | ((unsigned __int64)(unsigned int)(v2[1] - (_DWORD)v2) << 32);
  v5 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
  if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
    v6 = *(const char **)(a2 + 544);
  else
    v6 = (const char *)(a2 + 529);
  RBX::format(this, "%sgetV2?placeId=%lld&type=%s&scope=%s", v3, v4, v5, v6);
  return this;
}


// Address: 0x15fd420 | Name: _ZN3RBX9DataStore23constructPostDataForKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEj
RBX *__fastcall RBX::DataStore::constructPostDataForKey(RBX *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v6; // al
  const char *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  _BYTE *v11; // rbp
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v14; // r9
  const char *v15; // rbx
  char v17; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v18[15]; // [rsp+9h] [rbp-4Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  v6 = *(_BYTE *)(a2 + 128);
  if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
  {
    v7 = *(const char **)(a2 + 544);
    if ( v6 )
      goto LABEL_3;
LABEL_9:
    v12 = *(_QWORD *)(a2 + 88);
    if ( v12
      && (v20 = *(_QWORD *)(v12 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v12 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v17);
    }
    else
    {
      std::string::basic_string(&v17, a3);
    }
    if ( (v17 & 1) != 0 )
    {
      v14 = (const char *)ptr;
      if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
      {
LABEL_15:
        v15 = *(const char **)(a2 + 568);
LABEL_18:
        RBX::format(a1, "&qkeys[%u].scope=%s&qkeys[%u].target=%s&qkeys[%u].key=%s", a4, v7, a4, v14, a4, v15);
        goto LABEL_22;
      }
    }
    else
    {
      v14 = v18;
      if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
        goto LABEL_15;
    }
    v15 = (const char *)(a2 + 553);
    goto LABEL_18;
  }
  v7 = (const char *)(a2 + 529);
  if ( !v6 )
    goto LABEL_9;
LABEL_3:
  v8 = *(_QWORD *)(a2 + 88);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 24);
    v10 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                             + 364)
      && !*(_BYTE *)(v8 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v17);
      if ( (v17 & 1) != 0 )
        goto LABEL_7;
LABEL_20:
      v11 = v18;
      goto LABEL_21;
    }
  }
  std::string::basic_string(&v17, a3);
  if ( (v17 & 1) == 0 )
    goto LABEL_20;
LABEL_7:
  v11 = ptr;
LABEL_21:
  RBX::format(a1, (const char *)&stru_43C425.dataStores.__tree_.__begin_node_ + 2, a4, v7, a4, a4, v11);
LABEL_22:
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x15fd610 | Name: j__ZN3RBX3Lua15WeakFunctionRefC2ERKS1_
// attributes: thunk
void __fastcall RBX::Lua::WeakFunctionRef::WeakFunctionRef(
        RBX::Lua::WeakFunctionRef *this,
        const RBX::Lua::WeakFunctionRef *other)
{
  _ZN3RBX3Lua15WeakFunctionRefC2ERKS1_(this, other);
}


// Address: 0x15fd620 | Name: _ZN3RBX9DataStore9EventSlot4fireENS_10Reflection7VariantENS_19StudioGameStateTypeE
void __fastcall RBX::DataStore::EventSlot::fire(
        RBX::DataStore::EventSlot *this,
        const RBX::Reflection::Variant *gst,
        RBX::StudioGameStateType a3)
{
  boost::detail::sp_if_not_array<RBX::Reflection::Tuple>::type v4; // rax
  __int64 v5; // rbp
  const RBX::Reflection::Type **v6; // rbx
  const rbx::implementation::type_holder *holder; // rcx
  const RBX::Reflection::Type **v8; // rax
  void *v9; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v10; // rdi
  volatile signed __int32 *v11; // rbx
  int (**v12)(void); // rdi
  volatile signed __int32 *p_v; // rbx
  volatile signed __int32 *previous; // rbx
  RBX::Lua::WeakFunctionRef function; // [rsp+0h] [rbp-98h] BYREF
  RBX::Lua::WeakFunctionRef args; // [rsp+38h] [rbp-60h] BYREF

  v4 = boost::make_shared<RBX::Reflection::Tuple>();
  v5 = *(_QWORD *)&function.refs.v;
  v6 = *(const RBX::Reflection::Type ***)(*(_QWORD *)&function.refs.v + 8LL);
  if ( v6 == *(const RBX::Reflection::Type ***)(*(_QWORD *)&function.refs.v + 16LL) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant const&>(
      *(std::vector<RBX::Reflection::Variant> **)&function.refs.v,
      gst);
  }
  else
  {
    *v6 = gst->_type;
    v6[1] = 0;
    v4.px = (boost::shared_ptr<RBX::Reflection::Tuple>::element_type *)gst->value.holder;
    if ( v4.px )
    {
      (*(void (__fastcall **)(char *, const RBX::Reflection::Type **, boost::detail::sp_counted_base *))v4.px)(
        gst->value.data,
        v6 + 2,
        v4.pn.pi_);
      holder = gst->value.holder;
      v8 = *(const RBX::Reflection::Type ***)(v5 + 8);
    }
    else
    {
      holder = 0;
      v8 = v6;
    }
    v6[1] = (const RBX::Reflection::Type *)holder;
    *(_QWORD *)(v5 + 8) = v8 + 14;
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&args, &this->callback);
  function.next = *(RBX::Lua::WeakThreadRef **)&function.refs.v;
  function.liveThreadRef.px = (RBX::Lua::detail::LiveThreadRef *)function.previous;
  if ( function.previous )
    _InterlockedAdd(&function.previous->RBX::Lua::WeakThreadRef::refs.v, 1u);
  v9 = operator new(0x30u);
  *((_DWORD *)v9 + 2) = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  *(_QWORD *)v9 = &off_28A1B10;
  *((_OWORD *)v9 + 2) = 0;
  *((_OWORD *)v9 + 1) = 0;
  function._vptr$WeakThreadRef = (int (**)(void))v9;
  _InterlockedAdd((volatile signed __int32 *)v9 + 2, 1u);
  v10.px = &function.node;
  v10.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::ScriptContext::callCallback(
    v10,
    (boost::intrusive_ptr<RBX::Lua::WeakThreadRef>)&function.next,
    (RBX::Lua::WeakThreadRef **)&function,
    a3);
  v11 = *(volatile signed __int32 **)&function.functionId;
  if ( *(_QWORD *)&function.functionId )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&function.functionId + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = function._vptr$WeakThreadRef;
  if ( function._vptr$WeakThreadRef && !_InterlockedSub((volatile signed __int32 *)function._vptr$WeakThreadRef + 2, 1u) )
    (*((void (__fastcall **)(int (**)(void)))*v12 + 2))(v12);
  p_v = &function.liveThreadRef.px->RBX::Lua::WeakThreadRef::refs.v;
  if ( function.liveThreadRef.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&function.liveThreadRef.px->L, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 16LL))(p_v);
      if ( !_InterlockedSub(p_v + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 24LL))(p_v);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&args);
  previous = (volatile signed __int32 *)function.previous;
  if ( function.previous && !_InterlockedSub(&function.previous->RBX::Lua::WeakThreadRef::refs.v, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)previous + 16LL))(previous);
    if ( !_InterlockedSub(previous + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)previous + 24LL))(previous);
  }
}


// Address: 0x15fd8f0 | Name: _ZN3RBXL11dummyActionEv
void __cdecl RBX::dummyAction()
{
  ;
}


// Address: 0x15fd900 | Name: _ZN3RBXL10dummyErrorENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
void RBX::dummyError()
{
  ;
}


// Address: 0x15fd910 | Name: _ZN3RBX9DataStore17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::DataStore::onServiceProvider(
        RBX::DataStore *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  int BaseUrl; // eax
  int v7; // r8d
  int v8; // r9d
  _WORD *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _WORD *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // r12
  RBX::Reflection::ClassDescriptor *v16; // rax
  _WORD *v17; // rbx
  __int128 v18; // [rsp+0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+10h] [rbp-48h]
  int v20; // [rsp+18h] [rbp-40h]
  void *v21[2]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]
  void *v23; // [rsp+38h] [rbp-20h]

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(newProvider)->px;
    if ( px )
    {
      BaseUrl = (unsigned int)RBX::ContentProvider::getBaseUrl((const RBX::ContentProvider *)px);
      LOBYTE(v21[0]) = (_BYTE)&dword_14 + 2;
      *(void **)((char *)v21 + 1) = (void *)0x6574736973726570LL;
      BuildGenericPersistenceUrl(
        (int)&v18,
        BaseUrl,
        (int)v21,
        1936876912,
        v7,
        v8,
        v18,
        *((void **)&v18 + 1),
        v19,
        v20,
        v21[0],
        101,
        0,
        v23);
      v9 = (_WORD *)((char *)this + 456);
      if ( (*((_BYTE *)this + 456) & 1) != 0 )
      {
        **((_BYTE **)this + 59) = 0;
        *((_QWORD *)this + 58) = 0;
      }
      else
      {
        *v9 = 0;
      }
      std::string::reserve((char *)this + 456, 0);
      *((_QWORD *)this + 59) = v19;
      *(_OWORD *)v9 = v18;
      v18 = 0;
      v19 = 0;
      if ( ((__int64)v21[0] & 1) != 0 )
        operator delete(ptr);
    }
    if ( byte_2A31998 )
      FLog::FastLogS(byte_2A31998, "Initialized Data Store, url: %s", (RBX::DataStore *)((char *)this + 456));
    v10 = *((_QWORD *)this + 11);
    if ( v10
      && (v11 = *(_QWORD *)(v10 + 24),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && !*(_BYTE *)(v10 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v18);
    }
    else
    {
      std::string::basic_string(&v18, (char *)this + 504);
    }
    v13 = (_WORD *)((char *)this + 528);
    if ( (*((_BYTE *)this + 528) & 1) != 0 )
    {
      **((_BYTE **)this + 68) = 0;
      *((_QWORD *)this + 67) = 0;
    }
    else
    {
      *v13 = 0;
    }
    std::string::reserve((char *)this + 528, 0);
    *((_QWORD *)this + 68) = v19;
    *(_OWORD *)v13 = v18;
    v14 = *((_QWORD *)this + 11);
    if ( v14
      && (v15 = *(_QWORD *)(v14 + 24),
          v16 = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                               + 364))
      && !*(_BYTE *)(v14 + 200) )
    {
      RBX::Url::urlEncode((RBX::Url *)&v18);
    }
    else
    {
      std::string::basic_string(&v18, (char *)this + 480);
    }
    v17 = (_WORD *)((char *)this + 552);
    if ( (*((_BYTE *)this + 552) & 1) != 0 )
    {
      **((_BYTE **)this + 71) = 0;
      *((_QWORD *)this + 70) = 0;
    }
    else
    {
      *v17 = 0;
    }
    std::string::reserve((char *)this + 552, 0);
    *((_QWORD *)this + 71) = v19;
    *(_OWORD *)v17 = v18;
  }
}


// Address: 0x15fdba0 | Name: _ZN3RBX9DataStore22processFetchCachedKeysEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exception
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::DataStore::processFetchCachedKeys(
        RBX::DataStore *this,
        std::string *response,
        std::exception *exception)
{
  RBX::DataModel *v4; // r12
  boost::shared_ptr<RBX::DataStore> v5; // rax
  unsigned __int64 v6; // r8
  boost::shared_ptr<RBX::TaskScheduler::Job> v7; // rdi
  void (__fastcall *v8)(__int64 *, __int64 *, __int64); // rax
  volatile signed __int32 *v9; // rbx
  unsigned __int64 v10; // [rsp+8h] [rbp-50h] BYREF
  __int64 v11; // [rsp+10h] [rbp-48h] BYREF
  volatile signed __int32 *v12; // [rsp+18h] [rbp-40h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  volatile signed __int32 *v14; // [rsp+30h] [rbp-28h]

  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "Fetched keys from the service", 0);
  v4 = RBX::DataModel::get((RBX::Instance *)this);
  v5 = RBX::shared_from<RBX::DataStore>(this);
  if ( v14 )
  {
    _InterlockedAdd(v14 + 2, 1u);
    v10 = 0;
    _InterlockedAdd(v14 + 2, 1u);
    _InterlockedAdd(v14 + 2, 1u);
    _InterlockedAdd(v14 + 2, 1u);
    _InterlockedAdd(v14 + 2, 1u);
    v11 = v13;
    v12 = v14;
    _InterlockedAdd(v14 + 2, 1u);
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
    v10 = (unsigned __int64)off_28CABC8;
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        this,
        v5.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  else
  {
    v11 = v13;
    v12 = 0;
    v10 = (unsigned __int64)off_28CABC8;
  }
  v7.px = v4;
  RBX::DataModel::ProcessHttpRequestResponseOnLock(v7, exception, (__int64 *)&v10, v6);
  if ( v10 )
  {
    if ( (v10 & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&v11, &v11, 2);
    }
    v10 = 0;
  }
  v9 = v14;
  if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x15fde20 | Name: _ZN3RBX9DataStore34lockAcquiredProcessFetchCachedKeysEN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS2_ISt9exceptionEE
void __fastcall RBX::DataStore::lockAcquiredProcessFetchCachedKeys(
        RBX::DataStore *this,
        boost::shared_ptr<std::string > response,
        boost::shared_ptr<std::exception> exception)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v3; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v4; // rbp
  const RBX::Reflection::Type *v5; // rbp
  void (__fastcall **v6)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _OWORD *); // rax
  __int64 v7; // rax
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rbx
  _OWORD *v10; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Reflection::Type *v12; // rbx
  __int64 v13; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v14; // rbp
  _QWORD *v15; // r14
  volatile signed __int32 *v16; // rax
  __int64 v17; // r15
  const RBX::Reflection::Type *v18; // rbx
  const RBX::Reflection::Type *v19; // rbx
  __int64 v20; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v21; // rbp
  volatile signed __int32 *v22; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v23; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rbp
  const RBX::Reflection::Type *v26; // r12
  const RBX::Reflection::Type *v27; // rax
  const RBX::Reflection::Type *v28; // rbx
  __int64 v29; // rax
  const std::string *v30; // r14
  volatile signed __int32 *v31; // [rsp+8h] [rbp-110h]
  volatile signed __int32 *v32; // [rsp+10h] [rbp-108h]
  void *v33[3]; // [rsp+18h] [rbp-100h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-D0h]
  __int128 v36; // [rsp+50h] [rbp-C8h] BYREF
  void *v37; // [rsp+60h] [rbp-B8h]
  _QWORD *v38; // [rsp+68h] [rbp-B0h]
  _OWORD v39[7]; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+E0h] [rbp-38h]

  v40 = __readfsqword(0x28u);
  result = 0;
  v36 = 0;
  v37 = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(
         *(std::string **)response.px,
         (std::exception *)response.pn.pi_->_vptr$sp_counted_base,
         &result,
         (std::string *)&v36) )
  {
    memset(v39, 0, 24);
    strcpy((char *)v39, "\nerror");
    v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x3838686FB7FB1A73uLL,
                 (const std::string *)v39,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[1]);
    memset(v39, 0, 24);
    LOBYTE(v39[0]) = 8;
    strcpy((char *)v39 + 1, "data");
    v4.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x7D5A8A1A86C5AF96uLL,
                 (const std::string *)v39,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[1]);
    if ( v3.node_ )
    {
      v5 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3);
      v39[0] = (unsigned __int64)v5;
      v6 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, _OWORD *))*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 4);
      if ( v6 )
      {
        (*v6)(&v3.node_->value_base_.data_.data_.align_ + 5, &v39[1]);
        v7 = *((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 4);
        v5 = *(const RBX::Reflection::Type **)&v39[0];
      }
      else
      {
        v7 = 0;
      }
      *((_QWORD *)&v39[0] + 1) = v7;
      if ( RBX::Reflection::Type::getSingleton<std::string>() == v5 )
      {
        v9 = *(const RBX::Reflection::Type **)&v39[0];
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v9 )
          RBX::throw_runtime_error("Variant cast failed");
        v10 = &v39[1];
        if ( !*((_QWORD *)&v39[0] + 1) )
          v10 = 0;
        std::string::basic_string(v33, v10);
      }
      else
      {
        strcpy((char *)v33, ",Failed to retrieve key");
      }
      if ( byte_2A31998 )
        FLog::FastLogS(byte_2A31998, "Failed, error message: %s", (const std::string *)v33);
      if ( ((__int64)v33[0] & 1) != 0 )
        operator delete(v33[2]);
      if ( *((_QWORD *)&v39[0] + 1) )
        (*(void (__fastcall **)(_OWORD *))(*((_QWORD *)&v39[0] + 1) + 16LL))(&v39[1]);
    }
    else if ( v4.node_ )
    {
      v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v8 )
      {
        v12 = (const RBX::Reflection::Type *)*((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v12 )
          RBX::throw_runtime_error("Variant cast failed");
        v35 = 2147483649LL;
        v13 = *((_QWORD *)&v4.node_->value_base_.data_.data_.align_ + 4);
        v14 = &v4.node_->value_base_.data_.data_.align_ + 5;
        if ( !v13 )
          v14 = 0;
        v15 = (_QWORD *)*v14;
        v16 = (volatile signed __int32 *)v14[1];
        if ( v16 )
          _InterlockedAdd(v16 + 2, 1u);
        v31 = v16;
        v17 = *v15;
        if ( *v15 != v15[1] )
        {
          v38 = v15;
          do
          {
            v18 = *(const RBX::Reflection::Type **)v17;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v18 )
            {
              v19 = *(const RBX::Reflection::Type **)v17;
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v19 )
                RBX::throw_runtime_error("Variant cast failed");
              v20 = v17 + 16;
              if ( !*(_QWORD *)(v17 + 8) )
                v20 = 0;
              v21 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v20;
              v22 = *(volatile signed __int32 **)(v20 + 8);
              if ( v22 )
                _InterlockedAdd(v22 + 2, 1u);
              v32 = v22;
              if ( *((_BYTE *)this + 128) )
              {
                memset(v39, 0, 24);
                LOBYTE(v39[0]) = 6;
                strcpy((char *)v39 + 1, "Key");
                v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                              v21,
                              0x6B0E92A1F28CBB6DuLL,
                              (const std::string *)v39,
                              (const std::equal_to<std::string > *)&v21->funcs_[(unsigned __int8)v21->current_]).node_;
              }
              else
              {
                *(_OWORD *)((char *)v39 + 8) = 0;
                LOBYTE(v39[0]) = 12;
                strcpy((char *)v39 + 1, "Target");
                v23.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                              v21,
                              0xF3746377CF4741F6LL * v35,
                              (const std::string *)v39,
                              (const std::equal_to<std::string > *)&v21->funcs_[(unsigned __int8)v21->current_]).node_;
              }
              node = v23.node_;
              if ( (v39[0] & 1) != 0 )
                operator delete(*(void **)&v39[1]);
              memset(v39, 0, 24);
              strcpy((char *)v39, "\nValue");
              v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            v21,
                            0xF51677530231A488LL * v35,
                            (const std::string *)v39,
                            (const std::equal_to<std::string > *)&v21->funcs_[(unsigned __int8)v21->current_]).node_;
              if ( (v39[0] & 1) != 0 )
                operator delete(*(void **)&v39[1]);
              if ( node
                && (v26 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3),
                    v27 = RBX::Reflection::Type::getSingleton<std::string>(),
                    v25.node_)
                && v27 == v26 )
              {
                v28 = (const RBX::Reflection::Type *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
                if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
                  RBX::throw_runtime_error("Variant cast failed");
                v29 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 4);
                v30 = (const std::string *)(&node->value_base_.data_.data_.align_ + 5);
                if ( !v29 )
                  v30 = 0;
                BYTE1(v39[1]) = 0;
                WORD1(v39[1]) = 0;
                DWORD1(v39[1]) = 0;
                LOBYTE(v39[0]) = 30;
                strcpy((char *)v39 + 1, "FetchCachedKeys");
                RBX::DataStore::updateCachedKey(
                  this,
                  v30,
                  (const RBX::Reflection::Variant *)(&v25.node_->value_base_.data_.data_.align_ + 3),
                  (const std::string *)v39);
                if ( (v39[0] & 1) != 0 )
                  operator delete(*(void **)&v39[1]);
              }
              else if ( byte_2A31998 )
              {
                FLog::FastLog(byte_2A31998, "Unexpected structure of entry", 0);
              }
              v15 = v38;
              if ( v32 )
              {
                if ( !_InterlockedSub(v32 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                  if ( !_InterlockedSub(v32 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                }
              }
            }
            else if ( byte_2A31998 )
            {
              FLog::FastLog(byte_2A31998, "Unexpected member of the array", 0);
            }
            v17 += 112;
          }
          while ( v17 != v15[1] );
        }
        if ( v31 )
        {
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
      }
      else if ( byte_2A31998 )
      {
        FLog::FastLog(byte_2A31998, "No keys updated", 0);
      }
    }
    else if ( byte_2A31998 )
    {
      FLog::FastLog(byte_2A31998, "Can't find data in the response", 0);
    }
  }
  else
  {
    RBX::StandardOut::print(MESSAGE_ERROR, (const std::string *)&v36, RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  if ( (v36 & 1) != 0 )
    operator delete(v37);
  pi = result.pn.pi_;
  if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x15fe840 | Name: _ZN3RBX9DataStore12sendBatchGetERNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::DataStore::sendBatchGet(RBX::DataStore *this, std::stringstream *keysList)
{
  int *v2; // r13
  int v3; // r12d
  int v4; // ebx
  const char *v5; // r15
  const char *v6; // r8
  unsigned __int64 v7; // r12
  const char *v8; // r9
  char *v9; // rax
  boost::shared_ptr<RBX::DataStore> v10; // rax
  volatile signed __int32 *v11; // rbx
  void (__fastcall *v12)(boost::shared_ptr<RBX::DataStore>::element_type **, boost::shared_ptr<RBX::DataStore>::element_type **, __int64); // rax
  volatile signed __int32 *v13; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-118h] BYREF
  bool externalRequest[8]; // [rsp+20h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::DataStore>::element_type *px; // [rsp+28h] [rbp-F0h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-E8h]
  boost::shared_ptr<RBX::DataStore>::element_type *v21; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v22; // [rsp+48h] [rbp-D0h]
  _BYTE v23[16]; // [rsp+50h] [rbp-C8h] BYREF
  void *v24; // [rsp+60h] [rbp-B8h]
  _BYTE v25[40]; // [rsp+68h] [rbp-B0h] BYREF
  void *v26; // [rsp+90h] [rbp-88h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v27; // [rsp+A0h] [rbp-78h] BYREF
  char v28; // [rsp+D0h] [rbp-48h]
  void *ptr; // [rsp+E0h] [rbp-38h]

  std::stringbuf::str((__int64)v23, (__int64)keysList + 24);
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Fetching keys: %s", (const std::string *)v23);
  v2 = (int *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)this) + 230);
  v3 = *v2;
  v4 = v2[1];
  if ( (*((_BYTE *)this + 456) & 1) != 0 )
    v5 = (const char *)*((_QWORD *)this + 59);
  else
    v5 = (char *)this + 457;
  v6 = (const char *)(*(__int64 (__fastcall **)(RBX::DataStore *))(*(_QWORD *)this + 312LL))(this);
  v7 = ((unsigned __int64)(unsigned int)(v4 - (_DWORD)v2) << 32) | (unsigned int)(v3 - (_DWORD)v2);
  if ( (*((_BYTE *)this + 528) & 1) != 0 )
    v8 = (const char *)*((_QWORD *)this + 68);
  else
    v8 = (char *)this + 529;
  RBX::format((RBX *)&handler, "%sgetV2?placeId=%lld&type=%s&scope=%s", v5, v7, v6, v8);
  RBX::Http::Http((RBX::Http *)v25, (const std::string *)&handler, RBX::HttpRequestType::Http_RequestDataStore);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  *((_QWORD *)&handler.functor.data + 1) = 0;
  LOBYTE(handler.vtable) = 26;
  strcpy((char *)&handler.vtable + 1, "Cache-Control");
  *(&handler.functor.data + 7) = 0;
  v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v27,
                 &handler);
  std::string::assign(v9 + 24, "no-cache");
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  v10 = RBX::shared_from<RBX::DataStore>(this);
  v10.px = v21;
  v11 = v22;
  if ( v22 )
  {
    _InterlockedAdd(v22 + 2, 1u);
    *(_QWORD *)externalRequest = 0;
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    px = v10.px;
    v20 = v11;
    _InterlockedAdd(v11 + 2, 1u);
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    *(_QWORD *)externalRequest = off_28CABE8;
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::DataStore *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  else
  {
    px = v21;
    v20 = 0;
    *(_QWORD *)externalRequest = off_28CABE8;
  }
  RBX::Http::post(
    (RBX::Http *)v25,
    (const std::string *)v23,
    (const std::string *)&xmmword_2A1BE90,
    0,
    (__int64)externalRequest,
    0);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v12 = *(void (__fastcall **)(boost::shared_ptr<RBX::DataStore>::element_type **, boost::shared_ptr<RBX::DataStore>::element_type **, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&px, &px, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  v13 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( (v28 & 1) != 0 )
    operator delete(ptr);
  buckets = v27.buckets_;
  if ( v27.buckets_ )
  {
    if ( v27.size_ )
    {
      bucket_count = v27.bucket_count_;
      next = v27.buckets_[v27.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v27.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v27.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v27.max_load_ = 0;
  }
  if ( (v25[24] & 1) != 0 )
    operator delete(v26);
  if ( (v23[0] & 1) != 0 )
    operator delete(v24);
}


// Address: 0x15fede0 | Name: _ZN3RBX9DataStore20accumulateKeyToFetchERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_18basic_stringstreamIcS4_S6_EERi
void __fastcall RBX::DataStore::accumulateKeyToFetch(
        RBX::DataStore *this,
        const std::string *key,
        std::stringstream *keysList,
        int *counter)
{
  std::ostream *v6; // r12
  const char *v7; // rsi
  size_t v8; // rdx
  int v9; // eax
  char __str[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v6 = (std::ostream *)((char *)keysList + 16);
  RBX::DataStore::constructPostDataForKey((RBX *)__str, (__int64)this, (__int64)key, *counter);
  if ( (__str[0] & 1) != 0 )
  {
    v7 = (const char *)ptr;
    v8 = *(_QWORD *)&__str[8];
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v7 = &__str[1];
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v6, v7, v8);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr);
  v9 = *counter + 1;
  *counter = v9;
  if ( v9 == dword_285DE30 )
  {
    RBX::DataStore::sendBatchGet(this, keysList);
    *counter = 0;
    *(_OWORD *)__str = 0;
    ptr = 0;
    std::stringbuf::str((std::stringbuf *)((char *)keysList + 24), (const std::stringbuf::string_type *)__str);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr);
    std::istream::seekg(keysList, 0, 2);
  }
}


// Address: 0x15feed0 | Name: _ZN3RBX9DataStore19refetchOnUpdateKeysEPi
void __fastcall RBX::DataStore::refetchOnUpdateKeys(RBX::DataStore *this, int *budget)
{
  unsigned int v2; // r15d
  size_t v3; // r8
  const void *v4; // r9
  char *v5; // rbx
  unsigned __int64 v6; // r13
  size_t v7; // r13
  char *v8; // r14
  char *v9; // r15
  unsigned __int64 v10; // rax
  size_t v11; // rbp
  size_t v12; // rdx
  const void *v13; // rdi
  __int64 v14; // rax
  int *v15; // rbp
  const std::string *v16; // rsi
  int v17; // eax
  unsigned __int64 v18; // rcx
  char *v19; // rcx
  char **v20; // rax
  __int64 v21; // r15
  bool v22; // zf
  RBX::DataStore *v23; // rbp
  int v24; // [rsp+14h] [rbp-174h]
  unsigned int category; // [rsp+18h] [rbp-170h]
  int counter; // [rsp+1Ch] [rbp-16Ch] BYREF
  RBX::DataStore *v27; // [rsp+20h] [rbp-168h]
  char **v28; // [rsp+28h] [rbp-160h]
  soap *v29; // [rsp+30h] [rbp-158h]
  int *v30; // [rsp+38h] [rbp-150h]
  __int128 keysList; // [rsp+40h] [rbp-148h] BYREF
  int *v32; // [rsp+50h] [rbp-138h]
  _QWORD v33[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v34; // [rsp+98h] [rbp-F0h]
  void *ptr[2]; // [rsp+A8h] [rbp-E0h]
  int v36; // [rsp+B8h] [rbp-D0h]
  _QWORD v37[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v38; // [rsp+150h] [rbp-38h]

  v2 = RBX::Memory::setCurrentCategory(dword_2A31A4C);
  if ( byte_2A31998 )
    FLog::FastLog(
      byte_2A31998,
      "Refetching keys, budget: %i, onUpdateSize: %u, cachedKeys size: %u, state: %u",
      (const void *)*budget,
      *((const void **)this + 19),
      *((const void **)this + 26),
      (const void *)*((unsigned int *)this + 106),
      0);
  v30 = budget;
  v37[0] = &off_2875320;
  keysList = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v37, v33);
  category = v2;
  v37[17] = 0;
  v38 = -1;
  *(_QWORD *)&keysList = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  std::streambuf::basic_streambuf(v33);
  v33[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v34 = 0;
  v36 = 24;
  counter = 0;
  v24 = 0;
  v27 = this;
  if ( *((_DWORD *)this + 106) )
    goto LABEL_42;
  if ( byte_2A31998 )
    FLog::FastLogS(byte_2A31998, "Next key to fetch: %s", (RBX::DataStore *)((char *)v27 + 432));
  v5 = (char *)*((_QWORD *)v27 + 18);
  v29 = (soap *)&CONTAINING_RECORD(v27, soap, iht)->iht[54];
  if ( !v5 )
  {
    v24 = 0;
    goto LABEL_39;
  }
  v6 = *((unsigned __int8 *)v27 + 432);
  v24 = 0;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)v27 + 55);
    v8 = (char *)*((_QWORD *)v27 + 56);
  }
  else
  {
    v7 = v6 >> 1;
    v8 = (char *)v27 + 433;
  }
  v9 = (char *)v27 + 144;
  v28 = (char **)((char *)v27 + 144);
  do
  {
    v10 = (unsigned __int8)v5[32];
    if ( (v10 & 1) != 0 )
      v11 = *((_QWORD *)v5 + 5);
    else
      v11 = v10 >> 1;
    v12 = v11;
    if ( v11 > v7 )
      v12 = v7;
    if ( !v12
      || ((v10 & 1) == 0 ? (v13 = v5 + 33) : (v13 = (const void *)*((_QWORD *)v5 + 6)),
          LODWORD(v14) = memcmp(v13, v8, v12),
          !(_DWORD)v14) )
    {
      v14 = v11 > v7;
      if ( v11 < v7 )
        LODWORD(v14) = -1;
    }
    if ( (int)v14 >= 0 )
      v9 = v5;
    v5 = *(char **)&v5[8 * ((int)v14 < 0)];
  }
  while ( v5 );
  v15 = v30;
  if ( v9 == (char *)v28 )
  {
LABEL_39:
    if ( byte_2A31998 )
      FLog::FastLog(byte_2A31998, "Still have budget after on update keys", 0);
    *((_DWORD *)v27 + 106) = 2;
    std::string::assign(v29, &uri_string);
    goto LABEL_42;
  }
  v24 = 0;
  while ( !**((_QWORD **)v9 + 7) )
  {
LABEL_32:
    v19 = (char *)*((_QWORD *)v9 + 1);
    if ( v19 )
    {
      do
      {
        v20 = (char **)v19;
        v19 = *(char **)v19;
      }
      while ( v19 );
    }
    else
    {
      v20 = (char **)*((_QWORD *)v9 + 2);
      if ( *v20 != v9 )
      {
        v21 = (__int64)(v9 + 16);
        do
        {
          v20 = *(char ***)(*(_QWORD *)v21 + 16LL);
          v22 = *v20 == *(char **)v21;
          v21 = *(_QWORD *)v21 + 16LL;
        }
        while ( !v22 );
      }
    }
    v9 = (char *)v20;
    if ( v20 == v28 )
      goto LABEL_39;
  }
  v16 = (const std::string *)(v9 + 32);
  v17 = *v15;
  v18 = (unsigned int)(*v15 - 1);
  *v15 = v18;
  if ( v17 > 0 )
  {
    RBX::DataStore::accumulateKeyToFetch(v27, v16, &keysList, &counter);
    ++v24;
    goto LABEL_32;
  }
  std::string::operator=(v29, (int)v16, v12, (void *)v18, v3, v4);
  if ( v9 == (char *)v28 )
    goto LABEL_39;
LABEL_42:
  v23 = v27;
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "Next %u onUpdate keys", (const void *)v24);
  if ( counter > 0 )
    RBX::DataStore::sendBatchGet(v23, &keysList);
  if ( byte_2A31998 )
    FLog::FastLog(byte_2A31998, "Requested update, %u for onUpdateKeys", (const void *)v24);
  *(_QWORD *)&keysList = &off_28751B0;
  v37[0] = off_2875200;
  v32 = &off_28751D8;
  v33[0] = &off_28753A8;
  if ( (v34 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&keysList, off_2875218);
  std::ios::~ios();
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x15ff3a0 | Name: _ZN3RBX9DataStore12resetRefetchEv
void __fastcall RBX::DataStore::resetRefetch(RBX::DataStore *this)
{
  *((_DWORD *)this + 106) = 0;
  std::string::assign((char *)this + 432, &uri_string);
}


// Address: 0x15ff3c0 | Name: _ZN3RBX9DataStore14isKeyThrottledERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeE
__int64 __fastcall RBX::DataStore::isKeyThrottled(RBX::DataStore *this, const std::string *key, RBX::Time timestamp)
{
  unsigned int v3; // ebp
  float v4; // xmm4_4
  float v5; // xmm1_4
  RBX::Time v7; // [rsp+0h] [rbp-28h] BYREF
  double sec; // [rsp+8h] [rbp-20h]
  size_t size[3]; // [rsp+10h] [rbp-18h] BYREF

  sec = timestamp.sec;
  v7.sec = 0.0;
  size[0] = 0;
  if ( !RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::fetch(
          (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)((char *)this + 280),
          key,
          &v7,
          size,
          1) )
    return 0;
  if ( byte_2A31998 )
  {
    v5 = v7.sec;
    FLog::FastLogF(byte_2A31998, "Key timestamp - %f, current - %f", v5, 0.0, 0.0, v4);
  }
  if ( 60.0 / (double)dword_285DE80 > sec - v7.sec )
  {
    LOBYTE(v3) = 1;
    if ( byte_2A31998 )
      FLog::FastLogS(byte_2A31998, (const char *)&dataStoreService.orderedDataStores.__tree_.__begin_node_ + 3, key);
  }
  else
  {
    return 0;
  }
  return v3;
}


// Address: 0x15ff490 | Name: _ZN3RBX9DataStore18setKeySetTimestampERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_4TimeE
void __fastcall RBX::DataStore::setKeySetTimestamp(RBX::DataStore *this, const std::string *key, RBX::Time timestamp)
{
  float v4; // xmm4_4
  __int64 v5; // rax
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *v6; // rbx
  size_t v7; // rsi
  RBX::Time data; // [rsp+10h] [rbp-18h] BYREF

  data.sec = timestamp.sec;
  if ( byte_2A31998 )
  {
    FLog::FastLogS(byte_2A31998, "Setting key %s timestamp", key);
    if ( byte_2A31998 )
      FLog::FastLogF(byte_2A31998, "Timestamp: %f ", 0.0, 0.0, 0.0, v4);
  }
  v5 = *((_QWORD *)this + 46);
  v6 = (RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)((char *)this + 280);
  v7 = v5 - 1;
  if ( !v5 )
    v7 = 0;
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::resize(v6, v7);
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::insert(v6, key, &data, 0);
}


// Address: 0x15ff530 | Name: _ZN3RBX16OrderedDataStoreC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::OrderedDataStore::OrderedDataStore(
        RBX::OrderedDataStore *this,
        const std::string *name,
        const std::string *scope)
{
  RBX::DataStore::DataStore(this, name, scope, 0);
  *(_QWORD *)this = &off_28CB2A0;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CA6D8;
}


// Address: 0x15ff580 | Name: _ZN3RBX16OrderedDataStore19checkValueIsAllowedERKNS_10Reflection7VariantE
bool __fastcall RBX::OrderedDataStore::checkValueIsAllowed(
        RBX::OrderedDataStore *this,
        const RBX::Reflection::Variant *v)
{
  __m128d v2; // xmm0
  __m128d v3; // rt1
  double v5; // [rsp+0h] [rbp-8h]

  if ( !v->_type->isFloat )
    return 0;
  v5 = RBX::Reflection::Variant::get<double>(v);
  v2.m128d_f64[0] = floor(v5);
  v3.m128d_f64[0] = v5;
  return *(_OWORD *)&_mm_cmpeq_sd(v2, v3) & 1;
}


// Address: 0x15ff5b0 | Name: j__ZN3RBX16DataStoreService24queueOrExecuteOrderedSetEPNS_9DataStoreERNS0_11HttpRequestE
// attributes: thunk
RBX::DataStoreResult __fastcall RBX::DataStoreService::queueOrExecuteOrderedSet(
        RBX::OrderedDataStore *this,
        RBX::DataStoreService::HttpRequest *request)
{
  return _ZN3RBX16DataStoreService24queueOrExecuteOrderedSetEPNS_9DataStoreERNS0_11HttpRequestE(this, request);
}


// Address: 0x15ff5c0 | Name: _ZN3RBX16OrderedDataStore21constructGetSortedUrlEbiPKdS2_
RBX::OrderedDataStore *__fastcall RBX::OrderedDataStore::constructGetSortedUrl(
        RBX::OrderedDataStore *this,
        __int64 a2,
        int a3,
        const double *a4,
        double *a5,
        double *a6)
{
  int *v6; // r12
  int v7; // r13d
  int v8; // r15d
  const char *v9; // rbx
  const char *v10; // r8
  __int64 v11; // r13
  unsigned __int64 v12; // r15
  const char *v13; // r9
  unsigned __int64 v14; // r15
  const char *v15; // r14
  const char *v16; // rbp
  const char *p_str; // rsi
  size_t v18; // rdx
  std::ostream *v19; // r15
  size_t v20; // rax
  size_t v21; // rbx
  char *v22; // r12
  char *v23; // r13
  size_t v24; // rbp
  size_t v25; // rdx
  std::ostream *v26; // r14
  size_t v27; // rax
  size_t v28; // rbp
  char *v29; // r15
  char *v30; // r12
  size_t v31; // rbx
  size_t v32; // rdx
  struct _Unwind_Exception *v34; // rax
  struct _Unwind_Exception *v35; // rbx
  __int128 dest; // [rsp+0h] [rbp-208h] BYREF
  char *v37; // [rsp+10h] [rbp-1F8h]
  int v38; // [rsp+1Ch] [rbp-1ECh]
  double *v39; // [rsp+20h] [rbp-1E8h]
  double *v40; // [rsp+28h] [rbp-1E0h]
  RBX::OrderedDataStore *v41; // [rsp+30h] [rbp-1D8h]
  const double *v42; // [rsp+38h] [rbp-1D0h]
  __int128 v43; // [rsp+40h] [rbp-1C8h] BYREF
  int *v44; // [rsp+50h] [rbp-1B8h] BYREF
  _QWORD v45[8]; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v46; // [rsp+98h] [rbp-170h]
  void *v47[2]; // [rsp+A8h] [rbp-160h]
  int v48; // [rsp+B8h] [rbp-150h]
  _QWORD v49[18]; // [rsp+C0h] [rbp-148h] BYREF
  int v50; // [rsp+150h] [rbp-B8h]
  char s; // [rsp+160h] [rbp-A8h] BYREF
  char __str; // [rsp+161h] [rbp-A7h] BYREF
  size_t v53; // [rsp+168h] [rbp-A0h]
  void *ptr; // [rsp+170h] [rbp-98h]
  unsigned __int64 v55; // [rsp+1D0h] [rbp-38h]

  v40 = a6;
  v39 = a5;
  v42 = a4;
  v38 = a3;
  v41 = this;
  v55 = __readfsqword(0x28u);
  v6 = (int *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)a2) + 230);
  v7 = *v6;
  v8 = v6[1];
  v49[0] = &off_2875320;
  v43 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v49, v45);
  v49[17] = 0;
  v50 = -1;
  *(_QWORD *)&v43 = &off_28751B0;
  v49[0] = off_2875200;
  v44 = &off_28751D8;
  std::streambuf::basic_streambuf(v45);
  v45[0] = &off_28753A8;
  *(_OWORD *)v47 = 0;
  v46 = 0;
  v48 = 24;
  if ( (*(_BYTE *)(a2 + 456) & 1) != 0 )
    v9 = *(const char **)(a2 + 472);
  else
    v9 = (const char *)(a2 + 457);
  v10 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 312LL))(a2);
  v11 = (unsigned int)(v7 - (_DWORD)v6);
  v12 = (unsigned __int64)(unsigned int)(v8 - (_DWORD)v6) << 32;
  if ( (*(_BYTE *)(a2 + 528) & 1) != 0 )
    v13 = *(const char **)(a2 + 544);
  else
    v13 = (const char *)(a2 + 529);
  v14 = v11 | v12;
  if ( (*(_BYTE *)(a2 + 552) & 1) != 0 )
    v15 = *(const char **)(a2 + 568);
  else
    v15 = (const char *)(a2 + 553);
  v16 = (const char *)&headerValue;
  if ( (_BYTE)v38 )
    v16 = "True";
  RBX::format(
    (RBX *)&s,
    "%sgetSortedValues?placeId=%lld&type=%s&scope=%s&key=%s&pageSize=%i&ascending=%s",
    v9,
    v14,
    v10,
    v13,
    v15,
    (_DWORD)v42,
    v16);
  if ( (s & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v18 = v53;
  }
  else
  {
    v18 = (unsigned __int64)(unsigned __int8)s >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, p_str, v18);
  if ( (s & 1) != 0 )
    operator delete(ptr);
  if ( v39 )
  {
    v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "&inclusiveMinValue=", 0x13u);
    snprintf(&s, 0x64u, "%.30g", *v39);
    dest = 0;
    v37 = 0;
    v20 = strlen(&s);
    if ( v20 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_45;
    }
    v21 = v20;
    if ( v20 >= 0x17 )
    {
      v24 = (v20 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v23 = (char *)operator new(v24);
      v37 = v23;
      *(_QWORD *)&dest = v24 | 1;
      *((_QWORD *)&dest + 1) = v21;
      v22 = (char *)&dest + 1;
    }
    else
    {
      LOBYTE(dest) = 2 * v20;
      v22 = (char *)&dest + 1;
      v23 = (char *)&dest + 1;
      if ( !v20 )
      {
LABEL_24:
        v23[v21] = 0;
        if ( (dest & 1) != 0 )
        {
          v22 = v37;
          v25 = *((_QWORD *)&dest + 1);
        }
        else
        {
          v25 = (unsigned __int64)(unsigned __int8)dest >> 1;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(v19, v22, v25);
        if ( (dest & 1) != 0 )
          operator delete(v37);
        goto LABEL_29;
      }
    }
    memcpy(v23, &s, v21);
    goto LABEL_24;
  }
LABEL_29:
  if ( !v40 )
    goto LABEL_41;
  v26 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v44, "&inclusiveMaxValue=", 0x13u);
  snprintf(&s, 0x64u, "%.30g", *v40);
  dest = 0;
  v37 = 0;
  v27 = strlen(&s);
  if ( v27 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_45:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v35 = v34;
    *(_QWORD *)&v43 = &off_28751B0;
    v49[0] = off_2875200;
    v44 = &off_28751D8;
    v45[0] = &off_28753A8;
    if ( (v46 & 1) != 0 )
      operator delete(v47[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v43, off_2875218);
    std::ios::~ios();
    _Unwind_Resume(v35);
  }
  v28 = v27;
  if ( v27 >= 0x17 )
  {
    v31 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v30 = (char *)operator new(v31);
    v37 = v30;
    *(_QWORD *)&dest = v31 | 1;
    *((_QWORD *)&dest + 1) = v28;
    v29 = (char *)&dest + 1;
    goto LABEL_35;
  }
  LOBYTE(dest) = 2 * v27;
  v29 = (char *)&dest + 1;
  v30 = (char *)&dest + 1;
  if ( v27 )
LABEL_35:
    memcpy(v30, &s, v28);
  v30[v28] = 0;
  if ( (dest & 1) != 0 )
  {
    v29 = v37;
    v32 = *((_QWORD *)&dest + 1);
  }
  else
  {
    v32 = (unsigned __int64)(unsigned __int8)dest >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v26, v29, v32);
  if ( (dest & 1) != 0 )
    operator delete(v37);
LABEL_41:
  std::stringbuf::str((__int64)v41, (__int64)v45);
  *(_QWORD *)&v43 = &off_28751B0;
  v49[0] = off_2875200;
  v44 = &off_28751D8;
  v45[0] = &off_28753A8;
  if ( (v46 & 1) != 0 )
    operator delete(v47[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v43, off_2875218);
  std::ios::~ios();
  return v41;
}


// Address: 0x15ffb60 | Name: _ZN3RBX21doubleToIntegerStringEd
RBX *__fastcall RBX::doubleToIntegerString(RBX *this, double a2)
{
  size_t v2; // rax
  size_t v3; // r12
  char *v4; // r15
  size_t v5; // rbx
  char v7[112]; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0x64u, "%.30g", a2);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(v7);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    *((_QWORD *)this + 2) = v4;
    *(_QWORD *)this = v5 | 1;
    *((_QWORD *)this + 1) = v3;
  }
  else
  {
    *(_BYTE *)this = 2 * v2;
    v4 = (char *)this + 1;
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, v7, v3);
LABEL_7:
  v4[v3] = 0;
  return this;
}


// Address: 0x15ffc40 | Name: _ZN3RBX14DataStorePagesC2EN5boost8weak_ptrINS_16OrderedDataStoreEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::DataStorePages::DataStorePages(
        RBX::Described<RBX::DataStorePages,RBX::Pages> *this,
        boost::weak_ptr<RBX::OrderedDataStore> ds_0,
        const std::string *requestUrl)
{
  boost::detail::sp_counted_base *pi; // r14
  __int64 v4; // rax

  pi = ds_0.pn.pi_;
  RBX::Described<RBX::DataStorePages,RBX::Pages>::Described<>(this);
  this->_vptr$EventSource = (int (**)(void))&off_28CA830;
  *((_QWORD *)this + 19) = *(_QWORD *)ds_0.px;
  v4 = *((_QWORD *)ds_0.px + 1);
  *((_QWORD *)this + 20) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 12), 1u);
  std::string::basic_string((char *)this + 168, pi);
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
}


// Address: 0x15ffd30 | Name: _ZN3RBX14DataStorePages12processFetchEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionN5boost8functionIFvvEEENSC_IFvS7_EEE
void __fastcall RBX::DataStorePages::processFetch(
        boost::shared_ptr<RBX::TaskScheduler::Job> this,
        std::exception *exception,
        __int64 *a3,
        __int64 *a4)
{
  volatile signed __int32 *v4; // r13
  RBX::DataStorePages *px; // r12
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  RBX::Instance *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rbx
  unsigned __int64 v15; // r8
  volatile signed __int32 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v33)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v36; // rbx
  _QWORD onLockAcquired[5]; // [rsp+0h] [rbp-238h] BYREF
  __int64 v38; // [rsp+28h] [rbp-210h]
  __int64 v39; // [rsp+30h] [rbp-208h]
  __int128 v40; // [rsp+38h] [rbp-200h] BYREF
  __int64 v41; // [rsp+48h] [rbp-1F0h]
  __int64 v42; // [rsp+50h] [rbp-1E8h]
  volatile signed __int32 *v43; // [rsp+58h] [rbp-1E0h]
  __int64 v44; // [rsp+60h] [rbp-1D8h]
  __int128 v45; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v46; // [rsp+78h] [rbp-1C0h]
  __int64 v47; // [rsp+80h] [rbp-1B8h]
  __int128 v48; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v49; // [rsp+98h] [rbp-1A0h]
  __int64 v50; // [rsp+A0h] [rbp-198h]
  volatile signed __int32 *v51; // [rsp+A8h] [rbp-190h]
  __int64 v52; // [rsp+B0h] [rbp-188h]
  __int128 v53; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-170h]
  __int64 v55; // [rsp+D0h] [rbp-168h]
  __int128 v56; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v57; // [rsp+E8h] [rbp-150h]
  __int64 v58; // [rsp+F0h] [rbp-148h]
  volatile signed __int32 *v59; // [rsp+F8h] [rbp-140h]
  __int64 v60; // [rsp+100h] [rbp-138h]
  __int128 v61; // [rsp+108h] [rbp-130h] BYREF
  __int64 v62; // [rsp+118h] [rbp-120h]
  __int64 v63; // [rsp+120h] [rbp-118h]
  __int128 v64; // [rsp+128h] [rbp-110h] BYREF
  __int64 v65; // [rsp+138h] [rbp-100h]
  __int64 v66; // [rsp+140h] [rbp-F8h]
  volatile signed __int32 *v67; // [rsp+148h] [rbp-F0h]
  __int64 v68; // [rsp+150h] [rbp-E8h]
  __int128 v69; // [rsp+158h] [rbp-E0h] BYREF
  __int64 v70; // [rsp+168h] [rbp-D0h]
  __int64 v71; // [rsp+170h] [rbp-C8h]
  __int128 v72; // [rsp+178h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+188h] [rbp-B0h]
  _QWORD v74[5]; // [rsp+190h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+1B8h] [rbp-80h]
  __int64 v76; // [rsp+1C0h] [rbp-78h]
  __int128 v77; // [rsp+1C8h] [rbp-70h] BYREF
  __int64 v78; // [rsp+1D8h] [rbp-60h]
  unsigned __int64 v79; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v80[3]; // [rsp+1E8h] [rbp-50h] BYREF
  RBX::DataModel *dataModel; // [rsp+200h] [rbp-38h]

  v4 = (volatile signed __int32 *)*((_QWORD *)this.px + 20);
  if ( v4 )
  {
    px = (RBX::DataStorePages *)this.px;
    v9 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v9 )
        goto LABEL_9;
      v10 = v9;
      v9 = _InterlockedCompareExchange(v4 + 2, v9 + 1, v9);
    }
    while ( v10 != v9 );
    v11 = (RBX::Instance *)*((_QWORD *)this.px + 19);
    if ( !v11 )
      goto LABEL_10;
    dataModel = RBX::DataModel::get(v11);
    RBX::shared_from<RBX::DataStorePages>(px);
    v74[2] = 0;
    v12 = *a3;
    if ( *a3 )
    {
      v74[2] = *a3;
      if ( (v12 & 1) != 0 )
      {
        v75 = a3[3];
        *(_OWORD *)&v74[3] = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v74[3], 0);
      }
    }
    v76 = 0;
    v13 = *a4;
    if ( *a4 )
    {
      v76 = *a4;
      if ( (v13 & 1) != 0 )
      {
        v78 = a4[3];
        v77 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v77, 0);
      }
    }
    onLockAcquired[0] = v74[0];
    onLockAcquired[1] = v74[1];
    if ( v74[1] )
      _InterlockedAdd((volatile signed __int32 *)(v74[1] + 8LL), 1u);
    onLockAcquired[2] = 0;
    if ( v74[2] )
    {
      onLockAcquired[2] = v74[2];
      if ( (v74[2] & 1) != 0 )
      {
        v38 = v75;
        *(_OWORD *)&onLockAcquired[3] = *(_OWORD *)&v74[3];
      }
      else
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(v74[2] & 0xFFFFFFFFFFFFFFFELL))(
          &v74[3],
          &onLockAcquired[3],
          0);
      }
    }
    v39 = 0;
    if ( v76 )
    {
      v39 = v76;
      if ( (v76 & 1) != 0 )
      {
        v41 = v78;
        v40 = v77;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v76 & 0xFFFFFFFFFFFFFFFELL))(&v77, &v40, 0);
      }
    }
    v79 = 0;
    v42 = onLockAcquired[0];
    v43 = (volatile signed __int32 *)onLockAcquired[1];
    if ( onLockAcquired[1] )
      _InterlockedAdd((volatile signed __int32 *)(onLockAcquired[1] + 8LL), 1u);
    v44 = 0;
    if ( onLockAcquired[2] )
    {
      v44 = onLockAcquired[2];
      if ( (onLockAcquired[2] & 1) != 0 )
      {
        v46 = v38;
        v45 = *(_OWORD *)&onLockAcquired[3];
      }
      else
      {
        (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(onLockAcquired[2] & 0xFFFFFFFFFFFFFFFELL))(
          &onLockAcquired[3],
          &v45,
          0);
      }
    }
    v47 = 0;
    if ( v39 )
    {
      v47 = v39;
      if ( (v39 & 1) != 0 )
      {
        v49 = v41;
        v48 = v40;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v48, 0);
      }
    }
    v50 = v42;
    v51 = v43;
    if ( v43 )
      _InterlockedAdd(v43 + 2, 1u);
    v52 = 0;
    if ( v44 )
    {
      v52 = v44;
      if ( (v44 & 1) != 0 )
      {
        v54 = v46;
        v53 = v45;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v53, 0);
      }
    }
    v55 = 0;
    if ( v47 )
    {
      v55 = v47;
      if ( (v47 & 1) != 0 )
      {
        v57 = v49;
        v56 = v48;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v56, 0);
      }
    }
    v58 = v50;
    v59 = v51;
    if ( v51 )
      _InterlockedAdd(v51 + 2, 1u);
    v60 = 0;
    if ( v52 )
    {
      v60 = v52;
      if ( (v52 & 1) != 0 )
      {
        v62 = v54;
        v61 = v53;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v61, 0);
      }
    }
    v63 = 0;
    if ( v55 )
    {
      v63 = v55;
      if ( (v55 & 1) != 0 )
      {
        v65 = v57;
        v64 = v56;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v64, 0);
      }
    }
    v66 = v58;
    v67 = v59;
    if ( v59 )
      _InterlockedAdd(v59 + 2, 1u);
    v68 = 0;
    if ( v60 )
    {
      v68 = v60;
      if ( (v60 & 1) != 0 )
      {
        v70 = v62;
        v69 = v61;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v69, 0);
      }
    }
    v71 = 0;
    if ( v63 )
    {
      v71 = v63;
      if ( (v63 & 1) != 0 )
      {
        v73 = v65;
        v72 = v64;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v72, 0);
      }
    }
    v14 = (char *)operator new(0x50u);
    *(_QWORD *)v14 = v66;
    v16 = v67;
    *((_QWORD *)v14 + 1) = v67;
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    *((_QWORD *)v14 + 2) = 0;
    v17 = v68;
    if ( v68 )
    {
      *((_QWORD *)v14 + 2) = v68;
      if ( (v17 & 1) != 0 )
      {
        *((_QWORD *)v14 + 5) = v70;
        *(_OWORD *)(v14 + 24) = v69;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v69, v14 + 24, 0);
      }
    }
    *((_QWORD *)v14 + 6) = 0;
    v18 = v71;
    if ( v71 )
    {
      *((_QWORD *)v14 + 6) = v71;
      if ( (v18 & 1) != 0 )
      {
        *((_QWORD *)v14 + 9) = v73;
        *(_OWORD *)(v14 + 56) = v72;
        v80[0] = v14;
LABEL_86:
        v71 = 0;
        goto LABEL_87;
      }
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v72, v14 + 56, 0);
      v80[0] = v14;
      if ( v71 )
      {
        if ( (v71 & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v72, &v72, 2);
        }
        goto LABEL_86;
      }
    }
    else
    {
      v80[0] = v14;
    }
LABEL_87:
    if ( v68 )
    {
      if ( (v68 & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v69, &v69, 2);
      }
      v68 = 0;
    }
    v21 = v67;
    if ( v67 )
    {
      if ( !_InterlockedSub(v67 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
    if ( v63 )
    {
      if ( (v63 & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v64, &v64, 2);
      }
      v63 = 0;
    }
    if ( v60 )
    {
      if ( (v60 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v61, &v61, 2);
      }
      v60 = 0;
    }
    v24 = v59;
    if ( v59 )
    {
      if ( !_InterlockedSub(v59 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    if ( v55 )
    {
      if ( (v55 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v56, &v56, 2);
      }
      v55 = 0;
    }
    if ( v52 )
    {
      if ( (v52 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v53, &v53, 2);
      }
      v52 = 0;
    }
    v27 = v51;
    if ( v51 )
    {
      if ( !_InterlockedSub(v51 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v79 = (unsigned __int64)off_28CAC08;
    if ( v47 )
    {
      if ( (v47 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v48, &v48, 2);
      }
      v47 = 0;
    }
    if ( v44 )
    {
      if ( (v44 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v45, &v45, 2);
      }
      v44 = 0;
    }
    v30 = v43;
    if ( v43 )
    {
      if ( !_InterlockedSub(v43 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    if ( v39 )
    {
      if ( (v39 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(&v40, &v40, 2);
      }
      v39 = 0;
    }
    if ( onLockAcquired[2] )
    {
      if ( (onLockAcquired[2] & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(onLockAcquired[2] & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(&onLockAcquired[3], &onLockAcquired[3], 2);
      }
    }
    if ( onLockAcquired[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(onLockAcquired[1] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)onLockAcquired[1] + 16LL))(onLockAcquired[1]);
        if ( !_InterlockedSub((volatile signed __int32 *)(onLockAcquired[1] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)onLockAcquired[1] + 24LL))(onLockAcquired[1]);
      }
    }
    this.px = dataModel;
    RBX::DataModel::ProcessHttpRequestResponseOnLock(this, exception, (__int64 *)&v79, v15);
    if ( v79 )
    {
      if ( (v79 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(v80, v80, 2);
      }
      v79 = 0;
    }
    if ( v76 )
    {
      if ( (v76 & 1) == 0 )
      {
        v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(&v77, &v77, 2);
      }
      v76 = 0;
    }
    if ( v74[2] )
    {
      if ( (v74[2] & 1) == 0 )
      {
        v35 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v74[2] & 0xFFFFFFFFFFFFFFFELL);
        if ( v35 )
          v35(&v74[3], &v74[3], 2);
      }
      v74[2] = 0;
    }
    v36 = (volatile signed __int32 *)v74[1];
    if ( v74[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v74[1] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
        if ( !_InterlockedSub(v36 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
      }
    }
    goto LABEL_11;
  }
LABEL_9:
  v4 = 0;
LABEL_10:
  RBX::StandardOut::print(
    MESSAGE_ERROR,
    "Datastore no longer exists",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
LABEL_11:
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1601130 | Name: _ZN3RBX14DataStorePages24lockAcquiredProcessFetchEN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS2_ISt9exceptionEENS1_8functionIFvvEEENSD_IFvS9_EEE
void __fastcall RBX::DataStorePages::lockAcquiredProcessFetch(
        RBX::DataStorePages *this,
        boost::shared_ptr<std::string > response,
        boost::shared_ptr<std::exception> exception)
{
  boost::detail::sp_counted_base *pi; // r14
  _QWORD *px; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v5; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v6; // rbp
  const RBX::Reflection::Type *type; // rbp
  void (__fastcall **v8)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *); // rax
  const rbx::implementation::type_holder *v9; // rax
  void *v10; // rdi
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rbx
  char *data; // rsi
  boost::detail::sp_counted_base *v14; // rbx
  const RBX::Reflection::Type *v15; // rbx
  const RBX::Reflection::Type *v16; // rax
  __int64 v17; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v18; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v19; // rdi
  volatile signed __int32 *v20; // r13
  const std::equal_to<std::string > *v21; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rbx
  const RBX::Reflection::Type *v23; // rbp
  const RBX::Reflection::Type *v24; // rbp
  __int64 v25; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v26; // rbx
  _QWORD *v27; // r15
  volatile signed __int32 *v28; // rax
  __int64 v29; // r13
  const RBX::Reflection::Type *v30; // rbx
  __int64 v31; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v32; // rbx
  volatile signed __int32 *v33; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v34; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v35; // r14
  const RBX::Reflection::Type *v36; // rbx
  const RBX::Reflection::Type *v37; // rax
  const RBX::Reflection::Type *v38; // rbx
  __int64 v39; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v40; // r15
  char *v41; // rbx
  int v42; // edx
  size_t v43; // r8
  const void *v44; // r9
  __int64 v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // rbx
  __int64 v48; // rax
  void (__fastcall **v49)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64); // rax
  __int64 v50; // r14
  unsigned __int64 v51; // rbp
  const rbx::implementation::type_holder *holder; // rax
  const RBX::Reflection::Type *v53; // rbx
  __int64 v54; // rax
  RBX::DataStorePages *v55; // rdx
  volatile signed __int32 *v56; // rbx
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  __int64 v67; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v68; // rbp
  RBX::DataStorePages *v69; // r15
  _WORD *v70; // r14
  const RBX::Reflection::Type *v71; // rbx
  volatile signed __int32 *v72; // [rsp+8h] [rbp-230h]
  volatile signed __int32 *v73; // [rsp+10h] [rbp-228h]
  volatile signed __int32 *v74; // [rsp+18h] [rbp-220h]
  _BYTE v75[24]; // [rsp+20h] [rbp-218h] BYREF
  __int64 v76; // [rsp+38h] [rbp-200h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v77; // [rsp+40h] [rbp-1F8h]
  volatile signed __int32 *v78; // [rsp+48h] [rbp-1F0h]
  __int128 v79; // [rsp+50h] [rbp-1E8h] BYREF
  void *v80; // [rsp+60h] [rbp-1D8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+70h] [rbp-1C8h] BYREF
  _QWORD *v82; // [rsp+80h] [rbp-1B8h]
  RBX::DataStorePages *v83; // [rsp+88h] [rbp-1B0h]
  __int128 v84; // [rsp+90h] [rbp-1A8h] BYREF
  void *v85; // [rsp+A0h] [rbp-198h]
  __int128 v86; // [rsp+B0h] [rbp-188h] BYREF
  void *v87; // [rsp+C0h] [rbp-178h]
  _QWORD *v88; // [rsp+D0h] [rbp-168h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v89; // [rsp+D8h] [rbp-160h]
  __int128 v90; // [rsp+E0h] [rbp-158h] BYREF
  void *v91; // [rsp+F0h] [rbp-148h]
  __int128 v92; // [rsp+F8h] [rbp-140h] BYREF
  void *v93; // [rsp+108h] [rbp-130h]
  char v94[16]; // [rsp+110h] [rbp-128h] BYREF
  void *v95; // [rsp+120h] [rbp-118h]
  __int128 v96; // [rsp+128h] [rbp-110h] BYREF
  void *v97; // [rsp+138h] [rbp-100h]
  char v98[16]; // [rsp+140h] [rbp-F8h] BYREF
  void *v99; // [rsp+150h] [rbp-E8h]
  __int128 v100; // [rsp+158h] [rbp-E0h] BYREF
  void *v101; // [rsp+168h] [rbp-D0h]
  __m128i v102; // [rsp+170h] [rbp-C8h] BYREF
  __m128i v103; // [rsp+180h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+190h] [rbp-A8h] BYREF
  unsigned __int64 v105; // [rsp+200h] [rbp-38h]

  pi = exception.pn.pi_;
  px = exception.px;
  v105 = __readfsqword(0x28u);
  result = 0;
  v79 = 0;
  v80 = 0;
  if ( RBX::LuaWebService::parseWebJSONResponseHelper(
         *(std::string **)response.px,
         (std::exception *)response.pn.pi_->_vptr$sp_counted_base,
         &result,
         (std::string *)&v79) )
  {
    v83 = this;
    memset(&k, 0, 24);
    strcpy((char *)&k, "\nerror");
    v5.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x3838686FB7FB1A73uLL,
                 (const std::string *)&k,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    memset(&k, 0, 24);
    LOBYTE(k._type) = 8;
    strcpy((char *)&k._type + 1, "data");
    v76 = 2147483649LL;
    v6.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &result.px->table_,
                 0x7D5A8A1A86C5AF96uLL,
                 (const std::string *)&k,
                 (const std::equal_to<std::string > *)&result.px->table_.funcs_[(unsigned __int8)result.px->table_.current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( v5.node_ )
    {
      type = (const RBX::Reflection::Type *)*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 3);
      *(_OWORD *)&k._type = (unsigned __int64)type;
      v8 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, char *))*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 4);
      if ( v8 )
      {
        (*v8)(&v5.node_->value_base_.data_.data_.align_ + 5, k.value.data);
        v9 = (const rbx::implementation::type_holder *)*((_QWORD *)&v5.node_->value_base_.data_.data_.align_ + 4);
        type = k._type;
      }
      else
      {
        v9 = 0;
      }
      k.value.holder = v9;
      if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
      {
        v12 = k._type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v12 )
          RBX::throw_runtime_error("Variant cast failed");
        data = k.value.data;
        if ( !k.value.holder )
          data = 0;
        std::string::basic_string(v75, data);
      }
      else
      {
        v75[0] = 44;
        *(__m128i *)&v75[1] = _mm_loadu_si128((const __m128i *)((char *)&stru_43C425.propertyChangedSignal.head.px + 3));
        strcpy(&v75[15], "ieve key");
      }
      if ( byte_2A31998 )
        FLog::FastLogS(byte_2A31998, "Failed, error message: %s", (const std::string *)v75);
      std::string::basic_string(v94, v75);
      RBX::DataStore::fetchErrorString((__int64)&v96, 28, v94);
      boost::function1<void,std::string>::operator()(pi, &v96);
      if ( (v96 & 1) != 0 )
      {
        operator delete(v97);
        if ( (v94[0] & 1) == 0 )
        {
LABEL_32:
          if ( (v75[0] & 1) == 0 )
            goto LABEL_34;
          goto LABEL_33;
        }
      }
      else if ( (v94[0] & 1) == 0 )
      {
        goto LABEL_32;
      }
      operator delete(v95);
      if ( (v75[0] & 1) == 0 )
      {
LABEL_34:
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
        goto LABEL_36;
      }
LABEL_33:
      operator delete(*(void **)&v75[16]);
      goto LABEL_34;
    }
    if ( !v6.node_
      || (v11 = (const RBX::Reflection::Type *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v11) )
    {
      v86 = 0;
      v87 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v92, 29, (const char *)&v86);
      boost::function1<void,std::string>::operator()(pi, &v92);
      if ( (v92 & 1) != 0 )
        operator delete(v93);
      if ( (v86 & 1) != 0 )
      {
        v10 = v87;
LABEL_19:
        operator delete(v10);
        if ( (v79 & 1) == 0 )
          goto LABEL_38;
        goto LABEL_37;
      }
      goto LABEL_36;
    }
    v15 = (const RBX::Reflection::Type *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 3);
    v16 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
    v88 = px;
    if ( v16 != v15 )
      RBX::throw_runtime_error("Variant cast failed");
    v17 = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 4);
    v18 = &v6.node_->value_base_.data_.data_.align_ + 5;
    if ( !v17 )
      v18 = 0;
    v19 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v18;
    v20 = (volatile signed __int32 *)v18[1];
    if ( v20 )
      _InterlockedAdd(v20 + 2, 1u);
    k.value.holder = 0;
    *(_QWORD *)k.value.data = 0;
    LOBYTE(k._type) = 14;
    *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x73656972746E45LL;
    v21 = (const std::equal_to<std::string > *)&v19->funcs_[(unsigned __int8)v19->current_];
    v89 = v19;
    v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v19,
                  0xF1F04A64594C5594LL * v76,
                  (const std::string *)&k,
                  v21).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( !v22.node_
      || (v23 = (const RBX::Reflection::Type *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v23) )
    {
      v84 = 0;
      v85 = 0;
      RBX::DataStore::fetchErrorString((__int64)&v90, 30, (const char *)&v84);
      boost::function1<void,std::string>::operator()(pi, &v90);
      if ( (v90 & 1) != 0 )
        operator delete(v91);
      if ( (v84 & 1) != 0 )
        operator delete(v85);
LABEL_59:
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      goto LABEL_36;
    }
    v72 = v20;
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    v24 = (const RBX::Reflection::Type *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v24 )
      RBX::throw_runtime_error("Variant cast failed");
    v25 = *((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 4);
    v26 = &v22.node_->value_base_.data_.data_.align_ + 5;
    if ( !v25 )
      v26 = 0;
    v27 = (_QWORD *)*v26;
    v28 = (volatile signed __int32 *)v26[1];
    if ( v28 )
      _InterlockedAdd(v28 + 2, 1u);
    v73 = v28;
    v29 = *v27;
    if ( *v27 == v27[1] )
    {
LABEL_130:
      v54 = *(_QWORD *)&v75[8];
      v20 = v72;
      if ( *(_QWORD *)&v75[8] )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v75[8] + 8LL), 1u);
      v55 = v83;
      *((_QWORD *)v83 + 17) = *(_QWORD *)v75;
      v56 = (volatile signed __int32 *)*((_QWORD *)v55 + 18);
      *((_QWORD *)v55 + 18) = v54;
      if ( v56 )
      {
        if ( !_InterlockedSub(v56 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
          if ( !_InterlockedSub(v56 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
        }
      }
      *(_QWORD *)k.value.data = 30976;
      LOBYTE(k._type) = 34;
      *(__m128i *)((char *)&k._type + 1) = _mm_loadu_si128(&xmmword_4559C7);
      v57 = (SBYTE5(k._type) + 0xA135881ADD7A9ELL)
          ^ 0x28253CA286F94LL
          ^ (SBYTE6(k._type)
           + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94uLL) >> 2)
           + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94LL) << 6)
           + 2654435769LL)
          ^ (SHIBYTE(k._type)
           + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL)
             ^ 0x28253CA286F94LL
             ^ (SBYTE6(k._type)
              + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94uLL) >> 2)
              + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94LL) << 6)
              + 2654435769LL)) >> 2)
           + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL)
             ^ 0x28253CA286F94LL
             ^ (SBYTE6(k._type)
              + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94uLL) >> 2)
              + (((SBYTE5(k._type) + 0xA135881ADD7A9ELL) ^ 0x28253CA286F94LL) << 6)
              + 2654435769LL)) << 6)
           + 2654435769u);
      v58 = v57 ^ (SLOBYTE(k.value.holder) + (v57 >> 2) + (v57 << 6) + 2654435769u);
      v59 = v58 ^ (SBYTE1(k.value.holder) + (v58 >> 2) + (v58 << 6) + 2654435769u);
      v60 = v59 ^ (SBYTE2(k.value.holder) + (v59 >> 2) + (v59 << 6) + 2654435769u);
      v61 = v60 ^ (SBYTE3(k.value.holder) + (v60 >> 2) + (v60 << 6) + 2654435769u);
      v62 = v61 ^ (SBYTE4(k.value.holder) + (v61 >> 2) + (v61 << 6) + 2654435769u);
      v63 = v62 ^ (SBYTE5(k.value.holder) + (v62 >> 2) + (v62 << 6) + 2654435769u);
      v64 = v63 ^ (SBYTE6(k.value.holder) + (v63 >> 2) + (v63 << 6) + 2654435769u);
      v65 = v64 ^ (SHIBYTE(k.value.holder) + (v64 >> 2) + (v64 << 6) + 2654435769u);
      v66 = v65 ^ (k.value.data[0] + (v65 >> 2) + (v65 << 6) + 2654435769u);
      v67 = v66 ^ ((v66 >> 2) + (v66 << 6) + 2654435769u + 121);
      v68.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v89,
                    v76
                  * ((21
                    * ((265 * ((~v67 + (v67 << 21)) ^ ((unsigned __int64)(~v67 + (v67 << 21)) >> 24)))
                     ^ ((265 * ((~v67 + (v67 << 21)) ^ ((unsigned __int64)(~v67 + (v67 << 21)) >> 24))) >> 14)))
                   ^ ((21
                     * ((265 * ((~v67 + (v67 << 21)) ^ ((unsigned __int64)(~v67 + (v67 << 21)) >> 24)))
                      ^ ((265 * ((~v67 + (v67 << 21)) ^ ((unsigned __int64)(~v67 + (v67 << 21)) >> 24))) >> 14))) >> 28)),
                    (const std::string *)&k,
                    (const std::equal_to<std::string > *)&v89->funcs_[(unsigned __int8)v89->current_]).node_;
      v69 = v83;
      if ( ((__int64)k._type & 1) != 0 )
        operator delete(*(void **)k.value.data);
      v70 = (_WORD *)((char *)v69 + 192);
      std::string::assign((char *)v69 + 192, &uri_string);
      *((_BYTE *)v69 + 128) = 1;
      if ( v68.node_ )
      {
        v71 = (const RBX::Reflection::Type *)*((_QWORD *)&v68.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v71 )
        {
          RBX::Reflection::Variant::get<std::string>(
            (__int64)&k,
            (__int64)(&v68.node_->value_base_.data_.data_.align_ + 3));
          if ( (*(_BYTE *)v70 & 1) != 0 )
          {
            **((_BYTE **)v69 + 26) = 0;
            *((_QWORD *)v69 + 25) = 0;
          }
          else
          {
            *v70 = 0;
          }
          std::string::reserve((char *)v69 + 192, 0);
          *((_QWORD *)v69 + 26) = *(_QWORD *)k.value.data;
          *(__m128i *)v70 = _mm_loadu_si128((const __m128i *)&k);
          *((_BYTE *)v69 + 128) = 0;
        }
      }
      if ( !*v88 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&k, "call to empty boost::function");
        k._type = (const RBX::Reflection::Type *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&k);
      }
      (*(void (__fastcall **)(_QWORD *))((*v88 & 0xFFFFFFFFFFFFFFFELL) + 8))(v88 + 1);
      if ( v73 )
      {
        if ( !_InterlockedSub(v73 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
          if ( !_InterlockedSub(v73 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
        }
      }
      if ( *(_QWORD *)&v75[8] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v75[8] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v75[8] + 16LL))(*(_QWORD *)&v75[8]);
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v75[8] + 12LL), 1u) )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v75[8] + 24LL))(*(_QWORD *)&v75[8]);
        }
      }
      goto LABEL_59;
    }
    v103 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v102 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    v82 = v27;
    while ( 1 )
    {
      v53 = *(const RBX::Reflection::Type **)v29;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v53 )
        break;
LABEL_129:
      v29 += 112;
      if ( v29 == v27[1] )
        goto LABEL_130;
    }
    v30 = *(const RBX::Reflection::Type **)v29;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v30 )
      RBX::throw_runtime_error("Variant cast failed");
    v31 = v29 + 16;
    if ( !*(_QWORD *)(v29 + 8) )
      v31 = 0;
    v32 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v31;
    v33 = *(volatile signed __int32 **)(v31 + 8);
    if ( v33 )
      _InterlockedAdd(v33 + 2, 1u);
    *(_OWORD *)&k.value.holder = 0;
    LOBYTE(k._type) = 12;
    strcpy((char *)&k._type + 1, "Target");
    v74 = v33;
    v34.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v32,
                  0xF3746377CF4741F6LL * v76,
                  (const std::string *)&k,
                  (const std::equal_to<std::string > *)&v32->funcs_[(unsigned __int8)v32->current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    memset(&k, 0, 24);
    strcpy((char *)&k, "\nValue");
    v35.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v32,
                  0xF51677530231A488LL * v76,
                  (const std::string *)&k,
                  (const std::equal_to<std::string > *)&v32->funcs_[(unsigned __int8)v32->current_]).node_;
    if ( ((__int64)k._type & 1) != 0 )
      operator delete(*(void **)k.value.data);
    if ( !v34.node_
      || (v36 = (const RBX::Reflection::Type *)*((_QWORD *)&v34.node_->value_base_.data_.data_.align_ + 3),
          v37 = RBX::Reflection::Type::getSingleton<std::string>(),
          !v35.node_)
      || v37 != v36 )
    {
      v27 = v82;
      if ( byte_2A31998 )
        FLog::FastLog(byte_2A31998, "Unexpected structure of entry", 0);
      goto LABEL_120;
    }
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    v38 = (const RBX::Reflection::Type *)*((_QWORD *)&v34.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v38 )
      RBX::throw_runtime_error("Variant cast failed");
    v39 = *((_QWORD *)&v34.node_->value_base_.data_.data_.align_ + 4);
    v40 = &v34.node_->value_base_.data_.data_.align_ + 5;
    if ( !v39 )
      v40 = 0;
    memset(&k, 0, 24);
    LOBYTE(k._type) = 6;
    *(_DWORD *)((char *)&k._type + 1) = 7955819;
    v41 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v77,
                    &k);
    *((_QWORD *)v41 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v103);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v45 = *((_QWORD *)v41 + 4);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v45 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v41 + 40), (int)v40, v42, &xmmword_29F1EE8, v43, v44);
      if ( ((__int64)k._type & 1) == 0 )
      {
LABEL_95:
        memset(&k, 0, 24);
        strcpy((char *)&k, "\nvalue");
        v46 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v77,
                &k);
        v27 = v82;
        v47 = v46;
        v46[3] = *((_QWORD *)&v35.node_->value_base_.data_.data_.align_ + 3);
        if ( v46 + 3 != (_QWORD *)&v35.node_->value_base_.data_.data_.align_ + 3 )
        {
          v48 = v46[4];
          if ( v48 )
          {
            (*(void (__fastcall **)(_QWORD *))(v48 + 16))(v47 + 5);
            v47[4] = 0;
          }
          v49 = (void (__fastcall **)(boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *, __int64))*((_QWORD *)&v35.node_->value_base_.data_.data_.align_ + 4);
          if ( v49 )
          {
            (*v49)(&v35.node_->value_base_.data_.data_.align_ + 5, (__int64)(v47 + 5));
            v47[4] = *((_QWORD *)&v35.node_->value_base_.data_.data_.align_ + 4);
          }
        }
        if ( ((__int64)k._type & 1) != 0 )
          operator delete(*(void **)k.value.data);
        v50 = *(_QWORD *)v75;
        if ( v78 )
          _InterlockedAdd(v78 + 2, 1u);
        *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        *(_QWORD *)k.value.data = v77;
        *(_QWORD *)&k.value.data[8] = v78;
        if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
        {
          *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v102);
          qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
          __cxa_guard_release(&byte_29F1538);
        }
        k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
        v51 = *(_QWORD *)(*(_QWORD *)v75 + 8LL);
        if ( v51 >= *(_QWORD *)(*(_QWORD *)v75 + 16LL) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
            *(std::vector<RBX::Reflection::Variant> **)v75,
            &k);
          if ( k.value.holder )
            k.value.holder->destruct(k.value.data);
        }
        else
        {
          *(_QWORD *)v51 = k._type;
          *(_QWORD *)(v51 + 8) = 0;
          if ( k.value.holder )
          {
            k.value.holder->moveConstruct(k.value.data, (char *)(v51 + 16));
            holder = k.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v51 + 8) = holder;
          if ( k.value.holder )
          {
            k.value.holder->destruct(k.value.data);
            k.value.holder = 0;
          }
          k._type = RBX::Reflection::Type::getSingleton<void>();
          if ( k.value.holder )
          {
            k.value.holder->destruct(k.value.data);
            k.value.holder = 0;
          }
          *(_QWORD *)(v50 + 8) += 112LL;
        }
        v33 = v74;
        if ( v78 )
        {
          if ( !_InterlockedSub(v78 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
            if ( !_InterlockedSub(v78 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
          }
        }
LABEL_120:
        if ( v33 )
        {
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        goto LABEL_129;
      }
    }
    else
    {
      if ( v45 )
      {
        (*(void (__fastcall **)(char *))(v45 + 16))(v41 + 40);
        *((_QWORD *)v41 + 4) = 0;
      }
      std::string::basic_string(v41 + 40, v40);
      *((_QWORD *)v41 + 4) = &xmmword_29F1EE8;
      if ( ((__int64)k._type & 1) == 0 )
        goto LABEL_95;
    }
    operator delete(*(void **)k.value.data);
    goto LABEL_95;
  }
  RBX::StandardOut::print(MESSAGE_ERROR, (const std::string *)&v79, RBX::StudioGameStateType::NumStudioGameStateTypes);
  std::string::basic_string(v98, &v79);
  RBX::DataStore::fetchErrorString((__int64)&v100, 34, v98);
  boost::function1<void,std::string>::operator()(pi, &v100);
  if ( (v100 & 1) != 0 )
    operator delete(v101);
  if ( (v98[0] & 1) != 0 )
  {
    v10 = v99;
    goto LABEL_19;
  }
LABEL_36:
  if ( (v79 & 1) != 0 )
LABEL_37:
    operator delete(v80);
LABEL_38:
  v14 = result.pn.pi_;
  if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x1602a50 | Name: _ZN3RBX14DataStorePages14fetchNextChunkEN5boost8functionIFvvEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::DataStorePages::fetchNextChunk(RBX::DataStorePages *this, __int64 *a2, __int64 *a3)
{
  volatile signed __int32 *v4; // r12
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::DataStore *v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  void *v10; // rdi
  const char *v11; // rdx
  const char *v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v33; // rbx
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v37; // rbx
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  __int128 v42; // [rsp+0h] [rbp-388h] BYREF
  unsigned __int64 v43; // [rsp+10h] [rbp-378h]
  __int128 v44; // [rsp+18h] [rbp-370h] BYREF
  __int64 v45; // [rsp+28h] [rbp-360h]
  __int64 v46; // [rsp+30h] [rbp-358h]
  __int128 v47; // [rsp+38h] [rbp-350h] BYREF
  __int64 v48; // [rsp+48h] [rbp-340h]
  __int128 v49; // [rsp+50h] [rbp-338h]
  unsigned __int64 v50; // [rsp+60h] [rbp-328h]
  __int128 v51; // [rsp+68h] [rbp-320h] BYREF
  __int64 v52; // [rsp+78h] [rbp-310h]
  __int64 v53; // [rsp+80h] [rbp-308h]
  __int128 v54; // [rsp+88h] [rbp-300h] BYREF
  __int64 v55; // [rsp+98h] [rbp-2F0h]
  __int128 v56; // [rsp+A0h] [rbp-2E8h]
  unsigned __int64 v57; // [rsp+B0h] [rbp-2D8h]
  __int128 v58; // [rsp+B8h] [rbp-2D0h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-2C0h]
  __int64 v60; // [rsp+D0h] [rbp-2B8h]
  __int128 v61; // [rsp+D8h] [rbp-2B0h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-2A0h]
  __int128 v63; // [rsp+F0h] [rbp-298h]
  unsigned __int64 v64; // [rsp+100h] [rbp-288h]
  __int128 v65; // [rsp+108h] [rbp-280h] BYREF
  __int64 v66; // [rsp+118h] [rbp-270h]
  __int64 v67; // [rsp+120h] [rbp-268h]
  __int128 v68; // [rsp+128h] [rbp-260h] BYREF
  __int64 v69; // [rsp+138h] [rbp-250h]
  __int128 v70; // [rsp+140h] [rbp-248h]
  unsigned __int64 v71; // [rsp+150h] [rbp-238h]
  __int128 v72; // [rsp+158h] [rbp-230h] BYREF
  __int64 v73; // [rsp+168h] [rbp-220h]
  __int64 v74; // [rsp+170h] [rbp-218h]
  __int128 v75; // [rsp+178h] [rbp-210h] BYREF
  __int64 v76; // [rsp+188h] [rbp-200h]
  __int128 v77; // [rsp+190h] [rbp-1F8h]
  unsigned __int64 v78; // [rsp+1A0h] [rbp-1E8h]
  __int128 v79; // [rsp+1A8h] [rbp-1E0h] BYREF
  __int64 v80; // [rsp+1B8h] [rbp-1D0h]
  __int64 v81; // [rsp+1C0h] [rbp-1C8h]
  __int128 v82; // [rsp+1C8h] [rbp-1C0h] BYREF
  __int64 v83; // [rsp+1D8h] [rbp-1B0h]
  __int128 v84; // [rsp+1E0h] [rbp-1A8h]
  unsigned __int64 v85; // [rsp+1F0h] [rbp-198h]
  __int128 v86; // [rsp+1F8h] [rbp-190h] BYREF
  __int64 v87; // [rsp+208h] [rbp-180h]
  __int64 v88; // [rsp+210h] [rbp-178h]
  __int128 v89; // [rsp+218h] [rbp-170h] BYREF
  __int64 v90; // [rsp+228h] [rbp-160h]
  boost::function2<void,std::string *,std::exception *>_0 v91; // [rsp+230h] [rbp-158h] BYREF
  __int128 v92; // [rsp+250h] [rbp-138h] BYREF
  void *v93; // [rsp+260h] [rbp-128h]
  __int128 v94; // [rsp+270h] [rbp-118h] BYREF
  void *v95; // [rsp+280h] [rbp-108h]
  __int128 v96; // [rsp+290h] [rbp-F8h] BYREF
  void *v97; // [rsp+2A0h] [rbp-E8h]
  __int128 v98; // [rsp+2A8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+2B8h] [rbp-D0h]
  _BYTE v100[24]; // [rsp+2C0h] [rbp-C8h] BYREF
  __int128 v101; // [rsp+2D8h] [rbp-B0h] BYREF
  _BYTE *v102; // [rsp+2E8h] [rbp-A0h]
  boost::function2<void,std::string *,std::exception *>_0 other; // [rsp+310h] [rbp-78h] BYREF
  RBX::DataStore *v104; // [rsp+330h] [rbp-58h]
  volatile signed __int32 *v105; // [rsp+338h] [rbp-50h]
  int v106; // [rsp+340h] [rbp-48h]

  RBX::DataStoreService::HttpRequest::HttpRequest((RBX::DataStoreService::HttpRequest *)v100);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v5 )
        goto LABEL_8;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    v7 = (RBX::DataStore *)*((_QWORD *)this + 19);
    if ( !v7 )
      goto LABEL_9;
    v8 = *((unsigned __int8 *)this + 192);
    if ( (v8 & 1) != 0 )
      v9 = *((_QWORD *)this + 25);
    else
      v9 = v8 >> 1;
    if ( !v9 )
    {
      std::string::basic_string(&v42, (char *)this + 168);
      goto LABEL_28;
    }
    if ( (*((_BYTE *)this + 168) & 1) != 0 )
    {
      v11 = (const char *)*((_QWORD *)this + 23);
      if ( (v8 & 1) != 0 )
        goto LABEL_23;
    }
    else
    {
      v11 = (char *)this + 169;
      if ( (v8 & 1) != 0 )
      {
LABEL_23:
        v12 = (const char *)*((_QWORD *)this + 26);
LABEL_27:
        RBX::format((RBX *)&v42, "%s&exclusiveStartKey=%s", v11, v12);
LABEL_28:
        if ( (v101 & 1) != 0 )
        {
          *v102 = 0;
          *((_QWORD *)&v101 + 1) = 0;
        }
        else
        {
          LOWORD(v101) = 0;
        }
        std::string::reserve(&v101, 0);
        v102 = (_BYTE *)v43;
        v101 = v42;
        RBX::shared_from<RBX::DataStorePages>(this);
        v85 = 0;
        v13 = *a2;
        if ( *a2 )
        {
          v85 = *a2;
          if ( (v13 & 1) != 0 )
          {
            v87 = a2[3];
            v86 = *(_OWORD *)(a2 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v86, 0);
          }
        }
        v88 = 0;
        v14 = *a3;
        if ( *a3 )
        {
          v88 = *a3;
          if ( (v14 & 1) != 0 )
          {
            v90 = a3[3];
            v89 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v89, 0);
          }
        }
        v49 = v84;
        if ( *((_QWORD *)&v84 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u);
        v50 = 0;
        if ( v85 )
        {
          v50 = v85;
          if ( (v85 & 1) != 0 )
          {
            v52 = v87;
            v51 = v86;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v51, 0);
          }
        }
        v53 = 0;
        if ( v88 )
        {
          v53 = v88;
          if ( (v88 & 1) != 0 )
          {
            v55 = v90;
            v54 = v89;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v88 & 0xFFFFFFFFFFFFFFFELL))(&v89, &v54, 0);
          }
        }
        v56 = v49;
        if ( *((_QWORD *)&v49 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 8LL), 1u);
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
        v91.vtable = 0;
        v63 = v56;
        if ( *((_QWORD *)&v56 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL), 1u);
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
        if ( *((_QWORD *)&v63 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 8LL), 1u);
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
        v77 = v70;
        if ( *((_QWORD *)&v70 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v70 + 1) + 8LL), 1u);
        v78 = 0;
        if ( v71 )
        {
          v78 = v71;
          if ( (v71 & 1) != 0 )
          {
            v80 = v73;
            v79 = v72;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v79, 0);
          }
        }
        v81 = 0;
        if ( v74 )
        {
          v81 = v74;
          if ( (v74 & 1) != 0 )
          {
            v83 = v76;
            v82 = v75;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v82, 0);
          }
        }
        v42 = v77;
        if ( *((_QWORD *)&v77 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v77 + 1) + 8LL), 1u);
        v43 = 0;
        if ( v78 )
        {
          v43 = v78;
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
        v15 = (char *)operator new(0x50u);
        *(_QWORD *)v15 = v42;
        v16 = *((_QWORD *)&v42 + 1);
        *((_QWORD *)v15 + 1) = *((_QWORD *)&v42 + 1);
        if ( v16 )
          _InterlockedAdd((volatile signed __int32 *)(v16 + 8), 1u);
        *((_QWORD *)v15 + 2) = 0;
        v17 = v43;
        if ( v43 )
        {
          *((_QWORD *)v15 + 2) = v43;
          if ( (v17 & 1) != 0 )
          {
            *((_QWORD *)v15 + 5) = v45;
            *(_OWORD *)(v15 + 24) = v44;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v44, v15 + 24, 0);
          }
        }
        *((_QWORD *)v15 + 6) = 0;
        v18 = v46;
        if ( v46 )
        {
          *((_QWORD *)v15 + 6) = v46;
          if ( (v18 & 1) != 0 )
          {
            *((_QWORD *)v15 + 9) = v48;
            *(_OWORD *)(v15 + 56) = v47;
            v91.functor.obj_ptr = v15;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v47, v15 + 56, 0);
            v91.functor.obj_ptr = v15;
            if ( !v46 )
              goto LABEL_115;
            if ( (v46 & 1) == 0 )
            {
              v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
              if ( v19 )
                v19(&v47, &v47, 2);
            }
          }
          v46 = 0;
        }
        else
        {
          v91.functor.obj_ptr = v15;
        }
LABEL_115:
        if ( v43 )
        {
          if ( (v43 & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v43 & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v44, &v44, 2);
          }
          v43 = 0;
        }
        v21 = (volatile signed __int32 *)*((_QWORD *)&v42 + 1);
        if ( *((_QWORD *)&v42 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v42 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        if ( v81 )
        {
          if ( (v81 & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&v82, &v82, 2);
          }
          v81 = 0;
        }
        if ( v78 )
        {
          if ( (v78 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v79, &v79, 2);
          }
          v78 = 0;
        }
        v24 = (volatile signed __int32 *)*((_QWORD *)&v77 + 1);
        if ( *((_QWORD *)&v77 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v77 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
            if ( !_InterlockedSub(v24 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          }
        }
        if ( v74 )
        {
          if ( (v74 & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(&v75, &v75, 2);
          }
          v74 = 0;
        }
        if ( v71 )
        {
          if ( (v71 & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&v72, &v72, 2);
          }
          v71 = 0;
        }
        v27 = (volatile signed __int32 *)*((_QWORD *)&v70 + 1);
        if ( *((_QWORD *)&v70 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v70 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
        v91.vtable = (boost::detail::function::vtable_base *)&off_28CAC28;
        if ( v67 )
        {
          if ( (v67 & 1) == 0 )
          {
            v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
            if ( v28 )
              v28(&v68, &v68, 2);
          }
          v67 = 0;
        }
        if ( v64 )
        {
          if ( (v64 & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&v65, &v65, 2);
          }
          v64 = 0;
        }
        v30 = (volatile signed __int32 *)*((_QWORD *)&v63 + 1);
        if ( *((_QWORD *)&v63 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v63 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
            if ( !_InterlockedSub(v30 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
          }
        }
        if ( v60 )
        {
          if ( (v60 & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
              v31(&v61, &v61, 2);
          }
          v60 = 0;
        }
        if ( v57 )
        {
          if ( (v57 & 1) == 0 )
          {
            v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
            if ( v32 )
              v32(&v58, &v58, 2);
          }
          v57 = 0;
        }
        v33 = (volatile signed __int32 *)*((_QWORD *)&v56 + 1);
        if ( *((_QWORD *)&v56 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        boost::function2<void,std::string *,std::exception *>::swap(&v91, &other);
        if ( v91.vtable )
        {
          if ( ((__int64)v91.vtable & 1) == 0 )
          {
            v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v91.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v34 )
              v34(&v91.functor, &v91.functor, 2);
          }
          v91.vtable = 0;
        }
        if ( v53 )
        {
          if ( (v53 & 1) == 0 )
          {
            v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
            if ( v35 )
              v35(&v54, &v54, 2);
          }
          v53 = 0;
        }
        if ( v50 )
        {
          if ( (v50 & 1) == 0 )
          {
            v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
            if ( v36 )
              v36(&v51, &v51, 2);
          }
          v50 = 0;
        }
        v37 = (volatile signed __int32 *)*((_QWORD *)&v49 + 1);
        if ( *((_QWORD *)&v49 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
            if ( !_InterlockedSub(v37 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
          }
        }
        if ( v88 )
        {
          if ( (v88 & 1) == 0 )
          {
            v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
            if ( v38 )
              v38(&v89, &v89, 2);
          }
          v88 = 0;
        }
        if ( v85 )
        {
          if ( (v85 & 1) == 0 )
          {
            v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
            if ( v39 )
              v39(&v86, &v86, 2);
          }
          v85 = 0;
        }
        v40 = (volatile signed __int32 *)*((_QWORD *)&v84 + 1);
        if ( *((_QWORD *)&v84 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v84 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
        v106 = 9;
        _InterlockedAdd(v4 + 2, 1u);
        v104 = v7;
        v41 = v105;
        v105 = v4;
        if ( v41 )
        {
          if ( !_InterlockedSub(v41 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
            if ( !_InterlockedSub(v41 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          }
        }
        if ( RBX::DataStoreService::queueOrExecuteGetSorted(v7, (RBX::DataStoreService::HttpRequest *)v100) == RBX::DataStoreResult::DataStoreResult_QueueExceeded )
        {
          v92 = 0;
          v93 = 0;
          RBX::DataStore::fetchErrorString((__int64)&v96, 33, (const char *)&v92);
          boost::function1<void,std::string>::operator()(a3, &v96);
          if ( (v96 & 1) != 0 )
            operator delete(v97);
          if ( (v92 & 1) != 0 )
          {
            v10 = v93;
            goto LABEL_13;
          }
        }
        goto LABEL_14;
      }
    }
    v12 = (char *)this + 193;
    goto LABEL_27;
  }
LABEL_8:
  v4 = 0;
LABEL_9:
  v94 = 0;
  v95 = 0;
  RBX::DataStore::fetchErrorString((__int64)&v98, 32, (const char *)&v94);
  boost::function1<void,std::string>::operator()(a3, &v98);
  if ( (v98 & 1) != 0 )
    operator delete(ptr);
  if ( (v94 & 1) != 0 )
  {
    v10 = v95;
LABEL_13:
    operator delete(v10);
  }
LABEL_14:
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::DataStoreService::HttpRequest::~HttpRequest((RBX::DataStoreService::HttpRequest *)v100);
}


// Address: 0x16043e0 | Name: _Z22Class_getDescriptorPtrPN3RBX9DataStoreE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataStore *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A31DD8;
  if ( !qword_2A31DD8 )
  {
    if ( !(_BYTE)byte_2A32118 )
    {
      if ( __cxa_guard_acquire(&byte_2A32118) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A31DE0,
          v2,
          "GlobalDataStore",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A31DE0, &dso_handle);
        __cxa_guard_release(&byte_2A32118);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A31DE0;
    qword_2A31DD8 = (RBX::Reflection::ClassDescriptor *)&unk_2A31DE0;
  }
  return result;
}


// Address: 0x16044d0 | Name: _Z16Class_getNamePtrPN3RBX9DataStoreE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataStore *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A32120;
  if ( !qword_2A32120 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A32120 = result;
  }
  return result;
}


// Address: 0x1604500 | Name: _Z22Class_getDescriptorPtrPN3RBX16OrderedDataStoreE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::OrderedDataStore *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A32130;
  if ( !qword_2A32130 )
  {
    if ( !(_BYTE)byte_2A32470 )
    {
      if ( __cxa_guard_acquire(&byte_2A32470) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::DataStore *)&byte_2A32470);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A32138,
          DescriptorPtr,
          "OrderedDataStore",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A32138, &dso_handle);
        __cxa_guard_release(&byte_2A32470);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A32138;
    qword_2A32130 = (RBX::Reflection::ClassDescriptor *)&unk_2A32138;
  }
  return result;
}


// Address: 0x16045f0 | Name: _Z16Class_getNamePtrPN3RBX16OrderedDataStoreE
const RBX::Name *__fastcall Class_getNamePtr(RBX::OrderedDataStore *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A32478;
  if ( !qword_2A32478 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A32478 = result;
  }
  return result;
}


// Address: 0x1604620 | Name: _Z22Class_getDescriptorPtrPN3RBX14DataStorePagesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DataStorePages *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A32488;
  if ( !qword_2A32488 )
  {
    if ( !(_BYTE)byte_2A327C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A327C8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A32490,
          DescriptorPtr,
          "DataStorePages",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A32490, &dso_handle);
        __cxa_guard_release(&byte_2A327C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A32490;
    qword_2A32488 = (RBX::Reflection::ClassDescriptor *)&unk_2A32490;
  }
  return result;
}


// Address: 0x1604710 | Name: _Z16Class_getNamePtrPN3RBX14DataStorePagesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DataStorePages *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A327D0;
  if ( !qword_2A327D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A327D0 = result;
  }
  return result;
}


// Address: 0x1605320 | Name: _ZZN3RBX9DataStore8setAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_10Reflection7VariantEN5boost8functionIFvvEEENSB_IFvS7_EEEEN3$_2C2ERKSG_
__int64 __fastcall RBX::DataStore::setAsync(std::string,RBX::Reflection::Variant,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_2::$_2(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  std::string::basic_string(a1 + 40, a2 + 40);
  *(_QWORD *)(a1 + 64) = 0;
  v3 = *(_QWORD *)(a2 + 64);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 64) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
      *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 72, a1 + 72, 0);
    }
  }
  *(_QWORD *)(a1 + 96) = 0;
  result = *(_QWORD *)(a2 + 96);
  if ( result )
  {
    *(_QWORD *)(a1 + 96) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 120);
      *(_QWORD *)(a1 + 120) = result;
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 104,
               a1 + 104,
               0);
    }
  }
  return result;
}


// Address: 0x1605d90 | Name: _ZZN3RBX9DataStore14incrementAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiN5boost8functionIFvNS_10Reflection7VariantEEEENS9_IFvS7_EEEEN3$_4C2ERKSG_
__int64 __fastcall RBX::DataStore::incrementAsync(std::string,int,boost::function<void ()(RBX::Reflection::Variant)>,boost::function<void ()(std::string)>)::$_4::$_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = 0;
  v3 = *(_QWORD *)(a2 + 48);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 48) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
      *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 56, a1 + 56, 0);
    }
  }
  *(_QWORD *)(a1 + 80) = 0;
  result = *(_QWORD *)(a2 + 80);
  if ( result )
  {
    *(_QWORD *)(a1 + 80) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 104);
      *(_QWORD *)(a1 + 104) = result;
      *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 88, a1 + 88, 0);
    }
  }
  return result;
}


// Address: 0x1607410 | Name: _ZZN3RBX9DataStore11updateAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvNSA_10shared_ptrIKNS_10Reflection5TupleEEEEEENSB_IFvS7_EEEEN3$_9C2ERKSL_
__int64 __fastcall RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_9::$_9(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = 0;
  result = *(_QWORD *)(a2 + 88);
  if ( result )
  {
    *(_QWORD *)(a1 + 88) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a1 + 112) = result;
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  return result;
}


// Address: 0x16079e0 | Name: _ZZN3RBX9DataStore11updateAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS_3Lua15WeakFunctionRefEN5boost8functionIFvNSA_10shared_ptrIKNS_10Reflection5TupleEEEEEENSB_IFvS7_EEEEN4$_10C2ERKSL_
__int64 __fastcall RBX::DataStore::updateAsync(std::string,RBX::Lua::WeakFunctionRef,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_10::$_10(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = 0;
  result = *(_QWORD *)(a2 + 88);
  if ( result )
  {
    *(_QWORD *)(a1 + 88) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a1 + 112) = result;
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  return result;
}


// Address: 0x1607fb0 | Name: _ZZN3RBX9DataStore20runTransformFunctionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEENS8_8functionIFvNS9_IKNS_10Reflection5TupleEEEEEENSD_IFvS7_EEEEN4$_11C2ERKSM_
__int64 __fastcall RBX::DataStore::runTransformFunction(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_11::$_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = 0;
  result = *(_QWORD *)(a2 + 88);
  if ( result )
  {
    *(_QWORD *)(a1 + 88) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a1 + 112) = result;
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  return result;
}


// Address: 0x16085a0 | Name: _ZZN3RBX9DataStore12processSetIfENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEEPS7_PSt9exceptionNS8_8functionIFvNS9_IKNS_10Reflection5TupleEEEEEENSG_IFvS7_EEEEN4$_12C2ERKSP_
__int64 __fastcall RBX::DataStore::processSetIf(std::string,boost::shared_ptr<RBX::Lua::WeakFunctionRef>,std::string*,std::exception *,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)::$_12::$_12(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = 0;
  result = *(_QWORD *)(a2 + 88);
  if ( result )
  {
    *(_QWORD *)(a1 + 88) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a1 + 112) = result;
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  return result;
}


// Address: 0x1608ca0 | Name: _ZZN3RBX9DataStore21processFetchSingleKeyEPNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPSt9exceptionS7_bRKS7_N5boost8functionIFvvEEENSE_IFvS7_EEEEN4$_13C2ERKSJ_
__int64 __fastcall RBX::DataStore::processFetchSingleKey(std::string *,std::exception *,std::string,bool,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_13::$_13(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(a2 + 40);
  std::string::basic_string(a1 + 48, a2 + 48);
  *(_QWORD *)(a1 + 72) = 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 72) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
      *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 80, a1 + 80, 0);
    }
  }
  *(_QWORD *)(a1 + 104) = 0;
  result = *(_QWORD *)(a2 + 104);
  if ( result )
  {
    *(_QWORD *)(a1 + 104) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 128);
      *(_QWORD *)(a1 + 128) = result;
      *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 112,
               a1 + 112,
               0);
    }
  }
  return result;
}


// Address: 0x16098b0 | Name: _ZZN3RBX9DataStore24createFetchNewKeyRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost8functionIFvvEEENSB_IFvS7_EEERNS_16DataStoreService11HttpRequestEEN4$_15C2ERKSJ_
__int64 __fastcall RBX::DataStore::createFetchNewKeyRequest(std::string const&,std::string const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,RBX::DataStoreService::HttpRequest &)::$_15::$_15(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  std::string::basic_string(a1 + 40, a2 + 40);
  *(_QWORD *)(a1 + 64) = 0;
  v3 = *(_QWORD *)(a2 + 64);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 64) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
      *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 72, a1 + 72, 0);
    }
  }
  *(_QWORD *)(a1 + 96) = 0;
  result = *(_QWORD *)(a2 + 96);
  if ( result )
  {
    *(_QWORD *)(a1 + 96) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 120);
      *(_QWORD *)(a1 + 120) = result;
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(
               a2 + 104,
               a1 + 104,
               0);
    }
  }
  return result;
}


// Address: 0x16137b0 | Name: _GLOBAL__sub_I_DataStore.cpp
void __cdecl GLOBAL__sub_I_DataStore_cpp()
{
  _BYTE attributes[232]; // [rsp+0h] [rbp-228h] BYREF
  RBX::Reflection::Descriptor::Attributes v1; // [rsp+128h] [rbp-100h] BYREF
  _BYTE v2[96]; // [rsp+138h] [rbp-F0h] BYREF
  __int64 v3; // [rsp+198h] [rbp-90h]
  __int64 v4; // [rsp+1A0h] [rbp-88h]
  _BYTE v5[96]; // [rsp+1A8h] [rbp-80h] BYREF
  unsigned __int64 v6; // [rsp+208h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  qword_2A31960 = (__int64)boost::system::generic_category();
  qword_2A31968 = (__int64)boost::system::generic_category();
  qword_2A31970 = (__int64)boost::system::system_category();
  xmmword_2A31980 = 0;
  qword_2A31990 = 0;
  qword_2A31990 = (__int64)operator new(0x30u);
  xmmword_2A31980 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A31990, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A31980, &dso_handle);
  dword_2A3199C = FLog::RegisterLogGroup("DataStore", &byte_2A31998, FastVarType::FASTVARTYPE_STATIC);
  dword_2A319A0 = FLog::RegisterInt("DataStoreMaxKeysToFetch", &dword_285DE30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319A4 = FLog::RegisterInt("DataStoreKeyLengthLimit", &dword_285DE40, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319A8 = FLog::RegisterInt("DataStoreMaxPageSize", &dword_285DE50, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319AC = FLog::RegisterInt("DataStoreMaxValueSize", &dword_285DE60, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319B0 = FLog::RegisterInt("DataStoreTouchTimeoutInSeconds", &dword_285DE70, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319B4 = FLog::RegisterInt("DataStoreSameKeyPerMinute", &dword_285DE80, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A319B8.value = 0;
  stru_2A319B8.name = "NonJsonParseType";
  dword_2A319C8 = FLog::RegisterFlag("NonJsonParseType", &stru_2A319B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A319D0.value = 0;
  stru_2A319D0.name = "DataStoreMinMaxErrorEnabledV2";
  dword_2A319E0 = FLog::RegisterFlag("DataStoreMinMaxErrorEnabledV2", &stru_2A319D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A319E8.value = 0;
  stru_2A319E8.name = "DataStoreMoreInfoForVagueError";
  dword_2A319F8 = FLog::RegisterFlag("DataStoreMoreInfoForVagueError", &stru_2A319E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A319FC = FLog::RegisterInt(
                    "DataStoreMoreInfoForVagueErrorLength",
                    &dword_285DEA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A00 = FLog::RegisterInt("DataStoreCachedKeysMemSize", &dword_285DEB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A04 = FLog::RegisterInt("DataStorelastSetByKeySize", &dword_285DEC8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A0C = FLog::RegisterInt(
                    "DataStoreInfluxReportNonParsableDataPerMyriad",
                    &dword_2A31A08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A10 = FLog::RegisterInt(
                    "DataStoreInfluxValueSubstringSize",
                    &dword_285DEE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A18 = FLog::RegisterInt(
                    "DataStoreValidateHundredthsPercentage",
                    &dword_2A31A14,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A31A20.value = 0;
  stru_2A31A20.name = "ReportDataStoreErrorCases";
  dword_2A31A30 = FLog::RegisterFlag("ReportDataStoreErrorCases", &stru_2A31A20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A31A38.value = 0;
  stru_2A31A38.name = "DataStoreLRUCacheUpdateAsyncExpire";
  dword_2A31A48 = FLog::RegisterFlag(
                    "DataStoreLRUCacheUpdateAsyncExpire",
                    &stru_2A31A38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A31A4C = RBX::Memory::registerCategory("datastore/cache", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  v1.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string),1> *)&unk_2A31A50,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string),1>::YieldFunctionPtr)RBX::DataStore::getAsync,
    0,
    "GetAsync",
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v1.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A31A50,
    &dso_handle);
  v1.isDeprecated = 0;
  *(_QWORD *)&attributes[8] = *(_QWORD *)&v1.isDeprecated;
  *(_DWORD *)attributes = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,void ()(std::string,RBX::Reflection::Variant),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,void (std::string,RBX::Reflection::Variant),2> *)&unk_2A31AC8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,void (std::string,RBX::Reflection::Variant),2>::YieldFunctionPtr)RBX::DataStore::setAsync,
    0,
    "SetAsync",
    "key",
    "value",
    *(RBX::Reflection::Descriptor::Attributes *)attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,void ()(std::string,RBX::Reflection::Variant),2>::~BoundYieldFuncDesc,
    &unk_2A31AC8,
    &dso_handle);
  v1.isDeprecated = 0;
  *(_QWORD *)&attributes[8] = *(_QWORD *)&v1.isDeprecated;
  *(_DWORD *)attributes = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,RBX::Lua::WeakFunctionRef),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,RBX::Lua::WeakFunctionRef),2> *)&unk_2A31B48,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,RBX::Lua::WeakFunctionRef),2>::YieldFunctionPtr)RBX::DataStore::updateAsync,
    0,
    "UpdateAsync",
    "key",
    "transformFunction",
    *(RBX::Reflection::Descriptor::Attributes *)attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,RBX::Lua::WeakFunctionRef),2>::~BoundYieldFuncDesc,
    &unk_2A31B48,
    &dso_handle);
  v1.isDeprecated = 0;
  *(_QWORD *)&attributes[16] = *(_QWORD *)&v1.isDeprecated;
  *(_DWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string,int),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string,int),2> *)&unk_2A31BC8,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string,int),2>::YieldFunctionPtr)RBX::DataStore::incrementAsync,
    0,
    "IncrementAsync",
    "key",
    (const char *)&stru_43C425.children.object.px + 4,
    RBX::Security::Permissions::Plugin,
    *(RBX::Reflection::Descriptor::Attributes *)&attributes[8],
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string,int),2>::~BoundYieldFuncDesc,
    &unk_2A31BC8,
    &dso_handle);
  v1.isDeprecated = 1;
  *(_QWORD *)&attributes[8] = *(_QWORD *)&v1.isDeprecated;
  *(_DWORD *)attributes = 0;
  RBX::Reflection::BoundFuncDesc<RBX::DataStore,rbx::signals::connection ()(std::string,RBX::Lua::WeakFunctionRef),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::DataStore,rbx::signals::connection (std::string,RBX::Lua::WeakFunctionRef),2> *)&unk_2A31C48,
    (RBX::Reflection::BoundFuncDesc<RBX::DataStore,rbx::signals::connection (std::string,RBX::Lua::WeakFunctionRef),2>::FunctionPtr)RBX::DataStore::DEPRECATED_onUpdate,
    0,
    "OnUpdate",
    "key",
    "callback",
    *(RBX::Reflection::Descriptor::Attributes *)attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::DataStore,rbx::signals::connection ()(std::string,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    &unk_2A31C48,
    &dso_handle);
  *(_QWORD *)&attributes[184] = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&attributes[192] = 0;
  *(_QWORD *)&attributes[72] = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&attributes[80] = 0;
  *(_QWORD *)&v1.isDeprecated = *(_QWORD *)&attributes[184];
  v1.preferred = 0;
  v3 = *(_QWORD *)&attributes[72];
  v4 = 0;
  attributes[56] = 0;
  *(_QWORD *)&attributes[64] = 0;
  *(_OWORD *)&attributes[32] = *(unsigned __int64 *)&attributes[56];
  *(_QWORD *)&attributes[16] = &v1;
  *(_QWORD *)&attributes[8] = &stru_41313A;
  *(_DWORD *)&attributes[24] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::OrderedDataStore,boost::shared_ptr<RBX::Instance> ()(bool,int,RBX::Reflection::Variant,RBX::Reflection::Variant),4>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::OrderedDataStore,boost::shared_ptr<RBX::Instance> (bool,int,RBX::Reflection::Variant,RBX::Reflection::Variant),4> *)&unk_2A31CD0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::OrderedDataStore,boost::shared_ptr<RBX::Instance> (bool,int,RBX::Reflection::Variant,RBX::Reflection::Variant),4>::YieldFunctionPtr)RBX::OrderedDataStore::getSortedAsync,
    0,
    "GetSortedAsync",
    "ascending",
    "pagesize",
    "minValue",
    *(std::tuple<RBX::Reflection::Variant,RBX::Reflection::Variant> *)&attributes[8]);
  if ( v4 )
    (*(void (__fastcall **)(_BYTE *))(v4 + 16))(v5);
  if ( v1.preferred )
    (*(void (__fastcall **)(_BYTE *))&v1.preferred->attributes.isDeprecated)(v2);
  if ( *(_QWORD *)&attributes[80] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&attributes[80] + 16LL))(&attributes[88]);
  if ( *(_QWORD *)&attributes[192] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&attributes[192] + 16LL))(&attributes[200]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::OrderedDataStore,boost::shared_ptr<RBX::Instance> ()(bool,int,RBX::Reflection::Variant,RBX::Reflection::Variant),4>::~BoundYieldFuncDesc,
    &unk_2A31CD0,
    &dso_handle);
  v1.isDeprecated = 0;
  v1.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string),1> *)&unk_2A31D60,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant (std::string),1>::YieldFunctionPtr)RBX::DataStore::removeAsync,
    0,
    (const char *)&dataStoreService.guid + 1,
    (RBX::Security::Permissions)"key",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v1.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::DataStore,RBX::Reflection::Variant ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A31D60,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
}


