// Address: 0x1814070 | Name: _ZN3RBX11HttpService16userHttpGetAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbNS_10Reflection7VariantEN5boost8functionIFvS7_EEESD_
void __fastcall RBX::HttpService::userHttpGetAsync(
        RBX::HttpService *this,
        std::string *url,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v7; // r12
  char *v10; // r14
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rax
  RBX::HttpService *v18; // rbp
  _QWORD *v19; // rbx
  __int64 *v20; // r13
  const RBX::Reflection::Type *v21; // rbx
  const RBX::Reflection::Type *v22; // rbx
  __m128i *v23; // rax
  const RBX::Reflection::Type *v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // r15
  _QWORD *v27; // rbp
  volatile signed __int32 *v28; // r14
  __int64 v29; // rax
  bool v30; // bl
  void (__fastcall *v31)(__m128i *, __m128i *, __int64); // rax
  char *v32; // rax
  const RBX::Reflection::Type *v33; // rbx
  const RBX::Reflection::Type *v34; // rbx
  __m128i *v35; // rax
  bool v36; // bl
  void (__fastcall *v37)(__m128i *, __m128i *, __int64); // rax
  _QWORD *i; // rbx
  _QWORD *v39; // rbp
  __int64 v40; // rax
  void (__fastcall **v41)(__int64, __int64); // rax
  char *v42; // rbx
  char *v43; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *v45; // r12
  boost::detail::function::vtable_base *vtable; // rax
  char *v47; // rbx
  __int64 v48; // rax
  void (__fastcall *v49)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v50)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v51)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v52)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v53)(__m128i *, __m128i *, __int64); // rax
  __int64 v54; // rax
  void (__fastcall *v55)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v56)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v57)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v58; // rbx
  volatile signed __int32 *v59; // rbx
  const RBX::Reflection::Type *v60; // rbx
  __int64 v61; // rax
  __int64 v62; // r15
  boost::detail::function::vtable_base *v63; // rbp
  volatile signed __int32 *v64; // r14
  __int64 v65; // rax
  bool v66; // bl
  void (__fastcall *v67)(__m128i *, __m128i *, __int64); // rax
  _QWORD *j; // rbp
  const RBX::Reflection::Type *v69; // rbx
  __int64 v70; // rbx
  char *v71; // rax
  int v72; // edx
  void *v73; // rcx
  size_t v74; // r8
  const void *v75; // r9
  int v76; // esi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v77; // rax
  __int64 v78; // rax
  void *v79; // rcx
  char *v80; // rbx
  __int64 v81; // r8
  __int64 v82; // r9
  boost::detail::function::vtable_base *v83; // rax
  boost::detail::function::vtable_base *v84; // rax
  void (__fastcall *v85)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v86)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v87)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v88)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v89)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v90)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v91)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v92)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v93)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v94)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v95)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v96)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v97)(__m128i *, __m128i *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-388h] BYREF
  boost::function<void (std::string)>_0 v102; // [rsp+20h] [rbp-368h] BYREF
  boost::detail::function::vtable_base *v103; // [rsp+40h] [rbp-348h]
  __m128i v104; // [rsp+48h] [rbp-340h] BYREF
  void *v105; // [rsp+58h] [rbp-330h]
  boost::detail::function::vtable_base *v106; // [rsp+60h] [rbp-328h]
  __m128i v107; // [rsp+68h] [rbp-320h] BYREF
  void *v108; // [rsp+78h] [rbp-310h]
  boost::detail::function::vtable_base *v109; // [rsp+80h] [rbp-308h]
  __m128i v110; // [rsp+88h] [rbp-300h] BYREF
  void *v111; // [rsp+98h] [rbp-2F0h]
  boost::detail::function::vtable_base *v112; // [rsp+A0h] [rbp-2E8h]
  __m128i v113; // [rsp+A8h] [rbp-2E0h] BYREF
  void *v114; // [rsp+B8h] [rbp-2D0h]
  __int64 v115; // [rsp+C0h] [rbp-2C8h]
  boost::detail::function::vtable_base *v116; // [rsp+C8h] [rbp-2C0h]
  __m128i v117; // [rsp+D0h] [rbp-2B8h] BYREF
  void *v118; // [rsp+E0h] [rbp-2A8h]
  boost::detail::function::vtable_base *v119; // [rsp+E8h] [rbp-2A0h]
  __m128i v120; // [rsp+F0h] [rbp-298h] BYREF
  void *v121; // [rsp+100h] [rbp-288h]
  int v122; // [rsp+10Ch] [rbp-27Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v123; // [rsp+110h] [rbp-278h]
  __m128i v124; // [rsp+118h] [rbp-270h] BYREF
  void *v125; // [rsp+128h] [rbp-260h]
  boost::detail::function::vtable_base *v126; // [rsp+130h] [rbp-258h]
  __m128i v127; // [rsp+138h] [rbp-250h] BYREF
  void *v128; // [rsp+148h] [rbp-240h]
  _BYTE k[24]; // [rsp+150h] [rbp-238h] BYREF
  void *v130; // [rsp+168h] [rbp-220h]
  void *v131; // [rsp+178h] [rbp-210h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v132; // [rsp+188h] [rbp-200h] BYREF
  char v133; // [rsp+1B8h] [rbp-1D0h]
  void *v134; // [rsp+1C8h] [rbp-1C0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v135; // [rsp+1D8h] [rbp-1B0h]
  __m128i v136; // [rsp+1E0h] [rbp-1A8h] BYREF
  void *v137; // [rsp+1F0h] [rbp-198h]
  __int64 v138; // [rsp+1F8h] [rbp-190h]
  __m128i v139; // [rsp+200h] [rbp-188h] BYREF
  void *v140; // [rsp+210h] [rbp-178h]
  RBX::HttpService *v141; // [rsp+218h] [rbp-170h]
  boost::detail::function::vtable_base *v142; // [rsp+220h] [rbp-168h]
  __m128i v143; // [rsp+228h] [rbp-160h] BYREF
  void *v144; // [rsp+238h] [rbp-150h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v145; // [rsp+240h] [rbp-148h]
  volatile signed __int32 *v146; // [rsp+248h] [rbp-140h]
  __int128 v147; // [rsp+250h] [rbp-138h] BYREF
  void *v148; // [rsp+260h] [rbp-128h]
  __int128 v149; // [rsp+270h] [rbp-118h] BYREF
  void *v150; // [rsp+280h] [rbp-108h]
  bool v151[8]; // [rsp+288h] [rbp-100h] BYREF
  __m128i v152; // [rsp+290h] [rbp-F8h] BYREF
  __int64 v153; // [rsp+2A0h] [rbp-E8h]
  __int64 v154; // [rsp+2A8h] [rbp-E0h]
  __m128i v155; // [rsp+2B0h] [rbp-D8h] BYREF
  __int64 v156; // [rsp+2C0h] [rbp-C8h]
  bool v157[8]; // [rsp+2C8h] [rbp-C0h] BYREF
  __m128i v158; // [rsp+2D0h] [rbp-B8h] BYREF
  __int64 v159; // [rsp+2E0h] [rbp-A8h]
  bool requestAsync[8]; // [rsp+2E8h] [rbp-A0h] BYREF
  __m128i v161; // [rsp+2F0h] [rbp-98h] BYREF
  __int64 v162; // [rsp+300h] [rbp-88h]
  bool externalRequest[8]; // [rsp+308h] [rbp-80h] BYREF
  _QWORD v164[3]; // [rsp+310h] [rbp-78h] BYREF
  unsigned __int64 options; // [rsp+328h] [rbp-60h] BYREF
  _QWORD v166[3]; // [rsp+330h] [rbp-58h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v167; // [rsp+348h] [rbp-40h] BYREF

  v7 = a5;
  v122 = a3;
  if ( stru_2A4E538.value )
  {
    v115 = a5;
    v141 = this;
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    memset(k, 0, sizeof(k));
    k[0] = 6;
    *(_DWORD *)&k[1] = (_DWORD)&unk_6C7255;
    v10 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v123,
                    k);
    *((_QWORD *)v10 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v15 = *((_QWORD *)v10 + 4);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v15 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v10 + 40), (int)url, v11, v12, v13, v14);
      if ( (k[0] & 1) == 0 )
        goto LABEL_13;
    }
    else
    {
      if ( v15 )
      {
        (*(void (__fastcall **)(char *))(v15 + 16))(v10 + 40);
        *((_QWORD *)v10 + 4) = 0;
      }
      std::string::basic_string(v10 + 40, url);
      *((_QWORD *)v10 + 4) = &xmmword_29F1EE8;
      if ( (k[0] & 1) == 0 )
      {
LABEL_13:
        memset(k, 0, sizeof(k));
        k[0] = 6;
        strcpy(&k[1], "GET");
        *(_OWORD *)&errorFunction.functor.obj_ptr = 0;
        LOBYTE(errorFunction.vtable) = 12;
        strcpy((char *)&errorFunction.vtable + 1, "Method");
        v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v123,
                &errorFunction);
        v18 = v141;
        v19 = v17;
        v17[3] = RBX::Reflection::Type::getSingleton<std::string>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
          (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v19 + 4),
          (std::string *)k);
        if ( ((__int64)errorFunction.vtable & 1) != 0 )
          operator delete(*((void **)&errorFunction.functor.data + 1));
        v20 = a6;
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
        boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
        v21 = *(const RBX::Reflection::Type **)a4;
        if ( v21 != RBX::Reflection::Type::getSingleton<void>() )
        {
          v22 = *(const RBX::Reflection::Type **)a4;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v22 )
          {
            v149 = 0;
            v150 = 0;
            v23 = (__m128i *)operator new(0x30u);
            v150 = v23;
            v149 = xmmword_3E8C90;
            strcpy(v23[1].m128i_i8, "r must be a dictionary.");
            *v23 = _mm_loadu_si128((const __m128i *)&xmmword_3F40CF);
            boost::function1<void,std::string>::operator()(a6, &v149);
            if ( (v149 & 1) != 0 )
              operator delete(v150);
LABEL_165:
            v58 = v146;
            if ( v146 )
            {
              if ( !_InterlockedSub(v146 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
                if ( !_InterlockedSub(v58 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
              }
            }
            v59 = (volatile signed __int32 *)v124.m128i_i64[0];
            if ( v124.m128i_i64[0] && !_InterlockedSub((volatile signed __int32 *)(v124.m128i_i64[0] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
              if ( !_InterlockedSub(v59 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
            }
            return;
          }
          v24 = *(const RBX::Reflection::Type **)a4;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v24 )
            RBX::throw_runtime_error("Variant cast failed");
          v25 = *(_QWORD *)(a4 + 8);
          v26 = (_QWORD *)(a4 + 16);
          if ( !v25 )
            v26 = 0;
          v27 = (_QWORD *)*v26;
          *(_QWORD *)k = *v26;
          v28 = (volatile signed __int32 *)v26[1];
          *(_QWORD *)&k[8] = v28;
          if ( v28 )
            _InterlockedAdd(v28 + 2, 1u);
          *(_QWORD *)requestAsync = 0;
          v29 = *a6;
          if ( *a6 )
          {
            *(_QWORD *)requestAsync = *a6;
            if ( (v29 & 1) != 0 )
            {
              v162 = a6[3];
              v161 = _mm_loadu_si128((const __m128i *)(a6 + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v161, 0);
            }
          }
          v36 = RBX::HttpService::everythingFineWithCustomHeaders(
                  v141,
                  (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)k,
                  errorFunction,
                  (bool)requestAsync);
          if ( *(_QWORD *)requestAsync )
          {
            if ( !requestAsync[0] )
            {
              v37 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)requestAsync & 0xFFFFFFFFFFFFFFFELL);
              if ( v37 )
                v37(&v161, &v161, 2);
            }
            *(_QWORD *)requestAsync = 0;
          }
          if ( !v36 )
          {
            if ( v28 )
            {
              if ( !_InterlockedSub(v28 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
                if ( !_InterlockedSub(v28 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
              }
            }
            goto LABEL_165;
          }
          if ( v27[2] )
          {
            for ( i = *(_QWORD **)(v27[5] + 8LL * v27[1]); i; i = (_QWORD *)*i )
            {
              v39 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      v145,
                      i + 2);
              v39[3] = i[5];
              if ( v39 + 3 != i + 5 )
              {
                v40 = v39[4];
                if ( v40 )
                {
                  (*(void (__fastcall **)(_QWORD *))(v40 + 16))(v39 + 5);
                  v39[4] = 0;
                }
                v41 = (void (__fastcall **)(__int64, __int64))i[6];
                if ( v41 )
                {
                  (*v41)((__int64)(i + 7), (__int64)(v39 + 5));
                  v39[4] = i[6];
                }
              }
            }
          }
          if ( v28 )
          {
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
          }
          v18 = v141;
        }
        if ( (_BYTE)v122 )
        {
          k[9] = 0;
          *(_WORD *)&k[10] = 0;
          *(_DWORD *)&k[12] = 0;
          *(_QWORD *)&k[16] = 0;
          k[0] = 16;
          strcpy(&k[1], "no-cach");
          *((_QWORD *)&errorFunction.functor.data + 1) = 0;
          LOBYTE(errorFunction.vtable) = 26;
          strcpy((char *)&errorFunction.vtable + 1, "Cache-Control");
          *(&errorFunction.functor.data + 7) = 0;
          v42 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v145,
                          &errorFunction);
          *((_QWORD *)v42 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
          rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
            (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v42 + 32),
            (std::string *)k);
          if ( ((__int64)errorFunction.vtable & 1) != 0 )
            operator delete(*((void **)&errorFunction.functor.data + 1));
          if ( (k[0] & 1) != 0 )
            operator delete(*(void **)&k[16]);
        }
        errorFunction.vtable = (boost::detail::function::vtable_base *)v145;
        errorFunction.functor.obj_ptr = (void *)v146;
        if ( v146 )
          _InterlockedAdd(v146 + 2, 1u);
        *(_QWORD *)&k[8] = 0;
        *(_QWORD *)&k[16] = 0;
        k[0] = 14;
        strcpy(&k[1], "Headers");
        v43 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        v123,
                        k);
        *((_QWORD *)v43 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>*)0>(
          (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v43 + 32),
          (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&errorFunction);
        if ( (k[0] & 1) != 0 )
          operator delete(*(void **)&k[16]);
        obj_ptr = (volatile signed __int32 *)errorFunction.functor.obj_ptr;
        if ( errorFunction.functor.obj_ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)errorFunction.functor.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
            if ( !_InterlockedSub(obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
          }
        }
        v45 = (volatile signed __int32 *)v124.m128i_i64[0];
        v167.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v123;
        v167.pn.pi_ = (boost::detail::sp_counted_base *)v124.m128i_i64[0];
        if ( v124.m128i_i64[0] )
          _InterlockedAdd((volatile signed __int32 *)(v124.m128i_i64[0] + 8), 1u);
        v142 = 0;
        vtable = *(boost::detail::function::vtable_base **)v115;
        if ( *(_QWORD *)v115 )
        {
          v142 = *(boost::detail::function::vtable_base **)v115;
          if ( ((unsigned __int8)vtable & 1) != 0 )
          {
            v144 = *(void **)(v115 + 24);
            v143 = _mm_loadu_si128((const __m128i *)(v115 + 8));
            v103 = 0;
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              v115 + 8,
              &v143,
              0);
            vtable = v142;
            v103 = 0;
            if ( !v142 )
            {
              vtable = 0;
              goto LABEL_90;
            }
          }
          v103 = vtable;
          if ( ((unsigned __int8)vtable & 1) != 0 )
          {
            v105 = v144;
            v104 = _mm_loadu_si128(&v143);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              &v143,
              &v104,
              0);
            vtable = v103;
          }
        }
        else
        {
          v103 = 0;
          vtable = 0;
        }
LABEL_90:
        options = 0;
        v116 = 0;
        if ( vtable )
        {
          v116 = vtable;
          if ( ((unsigned __int8)vtable & 1) != 0 )
          {
            v118 = v105;
            v117 = _mm_loadu_si128(&v104);
            v109 = 0;
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              &v104,
              &v117,
              0);
            vtable = v116;
            v109 = 0;
            if ( !v116 )
            {
              vtable = 0;
              goto LABEL_99;
            }
          }
          v109 = vtable;
          if ( ((unsigned __int8)vtable & 1) != 0 )
          {
            v111 = v118;
            v110 = _mm_loadu_si128(&v117);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              &v117,
              &v110,
              0);
            vtable = v109;
          }
        }
        else
        {
          v109 = 0;
          vtable = 0;
        }
LABEL_99:
        errorFunction.vtable = 0;
        if ( !vtable )
        {
          *(_QWORD *)k = 0;
          goto LABEL_108;
        }
        errorFunction.vtable = vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
        {
          errorFunction.functor.bound_memfunc_ptr.obj_ptr = v111;
          *(__m128i *)&errorFunction.functor.obj_ptr = _mm_loadu_si128(&v110);
          *(_QWORD *)k = 0;
        }
        else
        {
          (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
            &v110,
            &errorFunction.functor,
            0);
          vtable = errorFunction.vtable;
          *(_QWORD *)k = 0;
          if ( !errorFunction.vtable )
            goto LABEL_108;
        }
        *(_QWORD *)k = vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
        {
          v130 = errorFunction.functor.bound_memfunc_ptr.obj_ptr;
          *(__m128i *)&k[8] = _mm_loadu_si128((const __m128i *)&errorFunction.functor);
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            &errorFunction.functor,
            &k[8],
            0);
        }
LABEL_108:
        v47 = (char *)operator new(0x20u);
        *(_QWORD *)v47 = 0;
        v48 = *(_QWORD *)k;
        if ( *(_QWORD *)k )
        {
          *(_QWORD *)v47 = *(_QWORD *)k;
          if ( (v48 & 1) != 0 )
          {
            *((_QWORD *)v47 + 3) = v130;
            *(__m128i *)(v47 + 8) = _mm_loadu_si128((const __m128i *)&k[8]);
            v166[0] = v47;
LABEL_117:
            *(_QWORD *)k = 0;
            goto LABEL_118;
          }
          (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(&k[8], v47 + 8, 0);
          v166[0] = v47;
          if ( *(_QWORD *)k )
          {
            if ( (k[0] & 1) == 0 )
            {
              v49 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)k & 0xFFFFFFFFFFFFFFFELL);
              if ( v49 )
                v49(&k[8], &k[8], 2);
            }
            goto LABEL_117;
          }
        }
        else
        {
          v166[0] = v47;
        }
LABEL_118:
        if ( errorFunction.vtable )
        {
          if ( ((__int64)errorFunction.vtable & 1) == 0 )
          {
            v50 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v50 )
              v50(&errorFunction.functor, &errorFunction.functor, 2);
          }
          errorFunction.vtable = 0;
        }
        if ( v109 )
        {
          if ( ((unsigned __int8)v109 & 1) == 0 )
          {
            v51 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v109 & 0xFFFFFFFFFFFFFFFELL);
            if ( v51 )
              v51(&v110, &v110, 2);
          }
          v109 = 0;
        }
        options = (unsigned __int64)off_28F3028;
        if ( v116 )
        {
          if ( ((unsigned __int8)v116 & 1) == 0 )
          {
            v52 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v116 & 0xFFFFFFFFFFFFFFFELL);
            if ( v52 )
              v52(&v117, &v117, 2);
          }
          v116 = 0;
        }
        if ( v103 )
        {
          if ( ((unsigned __int8)v103 & 1) == 0 )
          {
            v53 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v103 & 0xFFFFFFFFFFFFFFFELL);
            if ( v53 )
              v53(&v104, &v104, 2);
          }
          v103 = 0;
        }
        *(_QWORD *)v157 = 0;
        v54 = *v20;
        if ( *v20 )
        {
          *(_QWORD *)v157 = *v20;
          if ( (v54 & 1) != 0 )
          {
            v159 = v20[3];
            v158 = _mm_loadu_si128((const __m128i *)(v20 + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(v20 + 1, &v158, 0);
          }
        }
        RBX::HttpService::requestAsync(
          v18,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&options, &v167),
          (boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0)errorFunction,
          v102,
          (bool)v157,
          stru_2A4E570.value);
        if ( *(_QWORD *)v157 )
        {
          if ( !v157[0] )
          {
            v55 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)v157 & 0xFFFFFFFFFFFFFFFELL);
            if ( v55 )
              v55(&v158, &v158, 2);
          }
          *(_QWORD *)v157 = 0;
        }
        if ( options )
        {
          if ( (options & 1) == 0 )
          {
            v56 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(options & 0xFFFFFFFFFFFFFFFELL);
            if ( v56 )
              v56(v166, v166, 2);
          }
          options = 0;
        }
        if ( v142 )
        {
          if ( ((unsigned __int8)v142 & 1) == 0 )
          {
            v57 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v142 & 0xFFFFFFFFFFFFFFFELL);
            if ( v57 )
              v57(&v143, &v143, 2);
          }
          v142 = 0;
        }
        if ( v45 )
        {
          if ( !_InterlockedSub(v45 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
            if ( !_InterlockedSub(v45 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
          }
        }
        goto LABEL_165;
      }
    }
    operator delete(*(void **)&k[16]);
    goto LABEL_13;
  }
  v154 = 0;
  v16 = *a6;
  if ( *a6 )
  {
    v154 = *a6;
    if ( (v16 & 1) != 0 )
    {
      v156 = a6[3];
      v155 = _mm_loadu_si128((const __m128i *)(a6 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v155, 0);
    }
  }
  v30 = RBX::HttpService::checkEverything(this, url, errorFunction);
  if ( v154 )
  {
    if ( (v154 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v154 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v155, &v155, 2);
    }
    v154 = 0;
  }
  if ( v30 )
  {
    RBX::Http::Http((RBX::Http *)k, url, RBX::HttpRequestType::Http_RequestHttpService);
    if ( !RBX::RunService::productIsStudio() )
      k[18] = 1;
    if ( (_BYTE)v122 )
    {
      *((_QWORD *)&errorFunction.functor.data + 1) = 0;
      LOBYTE(errorFunction.vtable) = 26;
      strcpy((char *)&errorFunction.vtable + 1, "Cache-Control");
      *(&errorFunction.functor.data + 7) = 0;
      v32 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v132,
                      &errorFunction);
      std::string::assign(v32 + 24, "no-cache");
      if ( ((__int64)errorFunction.vtable & 1) != 0 )
        operator delete(*((void **)&errorFunction.functor.data + 1));
    }
    RBX::HttpService::addIdHeader(this, (RBX::Http *)k);
    v33 = *(const RBX::Reflection::Type **)a4;
    if ( v33 != RBX::Reflection::Type::getSingleton<void>() )
    {
      v34 = *(const RBX::Reflection::Type **)a4;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v34 )
      {
        v147 = 0;
        v148 = 0;
        v35 = (__m128i *)operator new(0x30u);
        v148 = v35;
        v147 = xmmword_3E71C0;
        strcpy(v35[1].m128i_i8, "st be a dictionary!");
        *v35 = _mm_loadu_si128((const __m128i *)&xmmword_4424E9);
        boost::function1<void,std::string>::operator()(a6, &v147);
        if ( (v147 & 1) != 0 )
        {
          operator delete(v148);
          if ( (v133 & 1) == 0 )
            goto LABEL_322;
          goto LABEL_321;
        }
LABEL_320:
        if ( (v133 & 1) == 0 )
        {
LABEL_322:
          buckets = v132.buckets_;
          if ( v132.buckets_ )
          {
            if ( v132.size_ )
            {
              bucket_count = v132.bucket_count_;
              next = v132.buckets_[v132.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                if ( ((__int64)next[5].next_ & 1) != 0 )
                  operator delete(next[7].next_);
                if ( ((__int64)next[2].next_ & 1) != 0 )
                  operator delete(next[4].next_);
                operator delete(next);
                --v132.size_;
                next = buckets[bucket_count].next_;
              }
              while ( next );
              buckets = v132.buckets_;
            }
            operator delete(buckets);
            *(_OWORD *)&v132.max_load_ = 0;
          }
          if ( ((unsigned __int8)v130 & 1) != 0 )
            operator delete(v131);
          return;
        }
LABEL_321:
        operator delete(v134);
        goto LABEL_322;
      }
      v115 = v7;
      v60 = *(const RBX::Reflection::Type **)a4;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v60 )
        RBX::throw_runtime_error("Variant cast failed");
      v61 = *(_QWORD *)(a4 + 8);
      v62 = a4 + 16;
      if ( !v61 )
        v62 = 0;
      v63 = *(boost::detail::function::vtable_base **)v62;
      errorFunction.vtable = *(boost::detail::function::vtable_base **)v62;
      v64 = *(volatile signed __int32 **)(v62 + 8);
      errorFunction.functor.obj_ptr = (void *)v64;
      if ( v64 )
        _InterlockedAdd(v64 + 2, 1u);
      *(_QWORD *)v151 = 0;
      v65 = *a6;
      if ( *a6 )
      {
        *(_QWORD *)v151 = *a6;
        if ( (v65 & 1) != 0 )
        {
          v153 = a6[3];
          v152 = _mm_loadu_si128((const __m128i *)(a6 + 1));
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v65 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v152, 0);
        }
      }
      v66 = RBX::HttpService::everythingFineWithCustomHeaders(
              this,
              (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&errorFunction,
              errorFunction,
              (bool)v151);
      v7 = v115;
      if ( *(_QWORD *)v151 )
      {
        if ( !v151[0] )
        {
          v67 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)v151 & 0xFFFFFFFFFFFFFFFELL);
          if ( v67 )
            v67(&v152, &v152, 2);
        }
        *(_QWORD *)v151 = 0;
      }
      if ( !v66 )
      {
        if ( v64 )
        {
          if ( !_InterlockedSub(v64 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
            if ( !_InterlockedSub(v64 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
          }
        }
        goto LABEL_320;
      }
      if ( v63[2].manager )
      {
        for ( j = (_QWORD *)*((_QWORD *)v63[5].manager + (__int64)v63[1].manager); j; j = (_QWORD *)*j )
        {
          v69 = (const RBX::Reflection::Type *)j[5];
          if ( RBX::Reflection::Type::getSingleton<std::string>() != v69 )
            RBX::throw_runtime_error("Variant cast failed");
          v70 = j[6];
          v71 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          &v132,
                          j + 2);
          v76 = (_DWORD)j + 56;
          if ( !v70 )
            v76 = 0;
          std::string::operator=((soap *)(v71 + 24), v76, v72, v73, v74, v75);
        }
      }
      if ( v64 )
      {
        if ( !_InterlockedSub(v64 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
          if ( !_InterlockedSub(v64 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
        }
      }
    }
    v135 = 0;
    v77 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v7;
    if ( *(_QWORD *)v7 )
    {
      v135 = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v7;
      if ( ((unsigned __int8)v77 & 1) != 0 )
      {
        v137 = *(void **)(v7 + 24);
        v136 = _mm_loadu_si128((const __m128i *)(v7 + 8));
      }
      else
      {
        (*(void (__fastcall **)(__int64, __m128i *, _QWORD))((unsigned __int64)v77 & 0xFFFFFFFFFFFFFFFELL))(
          v7 + 8,
          &v136,
          0);
      }
    }
    v138 = 0;
    v78 = *a6;
    if ( *a6 )
    {
      v138 = *a6;
      if ( (v78 & 1) != 0 )
      {
        v140 = (void *)a6[3];
        v139 = _mm_loadu_si128((const __m128i *)(a6 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v139, 0);
      }
    }
    v123 = 0;
    if ( v135 )
    {
      v123 = v135;
      if ( ((unsigned __int8)v135 & 1) != 0 )
      {
        v125 = v137;
        v124 = _mm_loadu_si128(&v136);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v135 & 0xFFFFFFFFFFFFFFFELL))(
          &v136,
          &v124,
          0);
      }
    }
    v126 = 0;
    if ( v138 )
    {
      v126 = (boost::detail::function::vtable_base *)v138;
      if ( (v138 & 1) != 0 )
      {
        v128 = v140;
        v127 = _mm_loadu_si128(&v139);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v138 & 0xFFFFFFFFFFFFFFFELL))(&v139, &v127, 0);
      }
    }
    *(_QWORD *)externalRequest = 0;
    v103 = 0;
    if ( v123 )
    {
      v103 = (boost::detail::function::vtable_base *)v123;
      if ( ((unsigned __int8)v123 & 1) != 0 )
      {
        v105 = v125;
        v104 = _mm_loadu_si128(&v124);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v123 & 0xFFFFFFFFFFFFFFFELL))(
          &v124,
          &v104,
          0);
      }
    }
    v106 = 0;
    if ( v126 )
    {
      v106 = v126;
      if ( ((unsigned __int8)v126 & 1) != 0 )
      {
        v108 = v128;
        v107 = _mm_loadu_si128(&v127);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v126 & 0xFFFFFFFFFFFFFFFELL))(
          &v127,
          &v107,
          0);
      }
    }
    v116 = 0;
    if ( v103 )
    {
      v116 = v103;
      if ( ((unsigned __int8)v103 & 1) != 0 )
      {
        v118 = v105;
        v117 = _mm_loadu_si128(&v104);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v103 & 0xFFFFFFFFFFFFFFFELL))(
          &v104,
          &v117,
          0);
      }
    }
    v119 = 0;
    if ( v106 )
    {
      v119 = v106;
      if ( ((unsigned __int8)v106 & 1) != 0 )
      {
        v121 = v108;
        v120 = _mm_loadu_si128(&v107);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v106 & 0xFFFFFFFFFFFFFFFELL))(
          &v107,
          &v120,
          0);
      }
    }
    v109 = 0;
    if ( v116 )
    {
      v109 = v116;
      if ( ((unsigned __int8)v116 & 1) != 0 )
      {
        v111 = v118;
        v110 = _mm_loadu_si128(&v117);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v116 & 0xFFFFFFFFFFFFFFFELL))(
          &v117,
          &v110,
          0);
      }
    }
    v112 = 0;
    if ( v119 )
    {
      v112 = v119;
      if ( ((unsigned __int8)v119 & 1) != 0 )
      {
        v114 = v121;
        v113 = _mm_loadu_si128(&v120);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v119 & 0xFFFFFFFFFFFFFFFELL))(
          &v120,
          &v113,
          0);
      }
    }
    errorFunction.vtable = 0;
    if ( v109 )
    {
      errorFunction.vtable = v109;
      if ( ((unsigned __int8)v109 & 1) != 0 )
      {
        errorFunction.functor.bound_memfunc_ptr.obj_ptr = v111;
        *(__m128i *)&errorFunction.functor.obj_ptr = _mm_loadu_si128(&v110);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v109
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
          &v110,
          &errorFunction.functor,
          0);
      }
    }
    v102.vtable = 0;
    if ( v112 )
    {
      v102.vtable = v112;
      if ( ((unsigned __int8)v112 & 1) != 0 )
      {
        v102.functor.bound_memfunc_ptr.obj_ptr = v114;
        *(__m128i *)&v102.functor.obj_ptr = _mm_loadu_si128(&v113);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v112
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
          &v113,
          &v102.functor,
          0);
      }
    }
    v80 = (char *)operator new(0x40u);
    *(_QWORD *)v80 = 0;
    v83 = errorFunction.vtable;
    if ( errorFunction.vtable )
    {
      *(_QWORD *)v80 = errorFunction.vtable;
      if ( ((unsigned __int8)v83 & 1) != 0 )
      {
        *((_QWORD *)v80 + 3) = errorFunction.functor.bound_memfunc_ptr.obj_ptr;
        *(__m128i *)(v80 + 8) = _mm_loadu_si128((const __m128i *)&errorFunction.functor);
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v83
                                                                                           & 0xFFFFFFFFFFFFFFFELL))(
          &errorFunction.functor,
          v80 + 8,
          0);
      }
    }
    *((_QWORD *)v80 + 4) = 0;
    v84 = v102.vtable;
    if ( v102.vtable )
    {
      *((_QWORD *)v80 + 4) = v102.vtable;
      if ( ((unsigned __int8)v84 & 1) != 0 )
      {
        v79 = v102.functor.bound_memfunc_ptr.obj_ptr;
        *((_QWORD *)v80 + 7) = v102.functor.bound_memfunc_ptr.obj_ptr;
        *(__m128i *)(v80 + 40) = _mm_loadu_si128((const __m128i *)&v102.functor);
        v164[0] = v80;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v84
                                                                                           & 0xFFFFFFFFFFFFFFFELL))(
          &v102.functor,
          v80 + 40,
          0);
        v84 = v102.vtable;
        v164[0] = v80;
        if ( !v102.vtable )
          goto LABEL_260;
      }
      if ( ((unsigned __int8)v84 & 1) == 0 )
      {
        v85 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v84 & 0xFFFFFFFFFFFFFFFELL);
        if ( v85 )
          v85(&v102.functor, &v102.functor, 2);
      }
      v102.vtable = 0;
      goto LABEL_260;
    }
    v164[0] = v80;
LABEL_260:
    if ( errorFunction.vtable )
    {
      if ( ((__int64)errorFunction.vtable & 1) == 0 )
      {
        v86 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v86 )
          v86(&errorFunction.functor, &errorFunction.functor, 2);
      }
      errorFunction.vtable = 0;
    }
    if ( v112 )
    {
      if ( ((unsigned __int8)v112 & 1) == 0 )
      {
        v87 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v112 & 0xFFFFFFFFFFFFFFFELL);
        if ( v87 )
          v87(&v113, &v113, 2);
      }
      v112 = 0;
    }
    if ( v109 )
    {
      if ( ((unsigned __int8)v109 & 1) == 0 )
      {
        v88 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v109 & 0xFFFFFFFFFFFFFFFELL);
        if ( v88 )
          v88(&v110, &v110, 2);
      }
      v109 = 0;
    }
    if ( v119 )
    {
      if ( ((unsigned __int8)v119 & 1) == 0 )
      {
        v89 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v119 & 0xFFFFFFFFFFFFFFFELL);
        if ( v89 )
          v89(&v120, &v120, 2);
      }
      v119 = 0;
    }
    if ( v116 )
    {
      if ( ((unsigned __int8)v116 & 1) == 0 )
      {
        v90 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v116 & 0xFFFFFFFFFFFFFFFELL);
        if ( v90 )
          v90(&v117, &v117, 2);
      }
      v116 = 0;
    }
    *(_QWORD *)externalRequest = &off_28F3048;
    if ( v106 )
    {
      if ( ((unsigned __int8)v106 & 1) == 0 )
      {
        v91 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v106 & 0xFFFFFFFFFFFFFFFELL);
        if ( v91 )
          v91(&v107, &v107, 2);
      }
      v106 = 0;
    }
    if ( v103 )
    {
      if ( ((unsigned __int8)v103 & 1) == 0 )
      {
        v92 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v103 & 0xFFFFFFFFFFFFFFFELL);
        if ( v92 )
          v92(&v104, &v104, 2);
      }
      v103 = 0;
    }
    if ( v126 )
    {
      if ( ((unsigned __int8)v126 & 1) == 0 )
      {
        v93 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v126 & 0xFFFFFFFFFFFFFFFELL);
        if ( v93 )
          v93(&v127, &v127, 2);
      }
      v126 = 0;
    }
    if ( v123 )
    {
      if ( ((unsigned __int8)v123 & 1) == 0 )
      {
        v94 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v123 & 0xFFFFFFFFFFFFFFFELL);
        if ( v94 )
          v94(&v124, &v124, 2);
      }
      v123 = 0;
    }
    RBX::Http::get((RBX::Http *)k, (__int64 *)externalRequest, 1u, (__int64)v79, v81, v82);
    if ( *(_QWORD *)externalRequest )
    {
      if ( !externalRequest[0] )
      {
        v95 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
        if ( v95 )
          v95(v164, v164, 2);
      }
      *(_QWORD *)externalRequest = 0;
    }
    if ( v138 )
    {
      if ( (v138 & 1) == 0 )
      {
        v96 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v138 & 0xFFFFFFFFFFFFFFFELL);
        if ( v96 )
          v96(&v139, &v139, 2);
      }
      v138 = 0;
    }
    if ( v135 )
    {
      if ( ((unsigned __int8)v135 & 1) == 0 )
      {
        v97 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v135 & 0xFFFFFFFFFFFFFFFELL);
        if ( v97 )
          v97(&v136, &v136, 2);
      }
      v135 = 0;
    }
    goto LABEL_320;
  }
}


// Address: 0x18166b0 | Name: _ZN3RBX11HttpService17userHttpPostAsyncENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_NS0_15HttpContentTypeEbNS_10Reflection7VariantEN5boost8functionIFvS7_EEESE_
void __fastcall RBX::HttpService::userHttpPostAsync(
        RBX::HttpService *this,
        std::string *url,
        std::string *a3,
        int a4,
        _BOOL4 a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  char *v12; // r12
  int v13; // edx
  size_t v14; // r8
  const void *v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rax
  int v18; // r12d
  __int64 v19; // r14
  _QWORD *v20; // rbp
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  __int64 v25; // rax
  char *v26; // rbx
  const RBX::Reflection::Type *v27; // rbx
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  const RBX::Reflection::Type *v32; // rbx
  __m128i *v33; // rax
  void *v34; // rdi
  const RBX::Reflection::Type *v35; // rbx
  __int64 v36; // rax
  _QWORD *v37; // r14
  _QWORD *v38; // rbp
  volatile signed __int32 *v39; // r15
  __int64 v40; // rax
  bool v41; // bl
  void (__fastcall *v42)(__m128i *, __m128i *, __int64); // rax
  bool IsStudio; // al
  int v44; // edx
  void *v45; // rcx
  size_t v46; // r8
  const void *v47; // r9
  __int64 v48; // r15
  bool v49; // bl
  void (__fastcall *v50)(__m128i *, __m128i *, __int64); // rax
  _QWORD *i; // rbp
  _QWORD *v52; // rbx
  __int64 v53; // rax
  void (__fastcall **v54)(__int64, __int64); // rax
  char *v55; // rbx
  int v56; // edx
  void *v57; // rcx
  size_t v58; // r8
  const void *v59; // r9
  __int64 v60; // rax
  char *v61; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *v63; // rbp
  boost::detail::function::vtable_base *vtable; // rax
  char *v65; // rbx
  __int64 v66; // rax
  void (__fastcall *v67)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v68)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v69)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v70)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v71)(__m128i *, __m128i *, __int64); // rax
  __int64 v72; // rax
  void (__fastcall *v73)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v74)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v75)(__m128i *, __m128i *, __int64); // rax
  __m128i *v76; // rax
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *p_current; // rbx
  unsigned __int64 v79; // rax
  const RBX::Reflection::Type *v80; // rbx
  const RBX::Reflection::Type *v81; // rbx
  __m128i *v82; // rax
  void *v83; // rdi
  const RBX::Reflection::Type *v84; // rbx
  __int64 v85; // rax
  __int64 v86; // r15
  boost::detail::function::vtable_base *v87; // rbp
  volatile signed __int32 *v88; // r15
  __int64 v89; // rax
  __m128i *v90; // rax
  bool v91; // bl
  void (__fastcall *v92)(__m128i *, __m128i *, __int64); // rax
  _QWORD *j; // rbx
  const RBX::Reflection::Type *v94; // rbp
  __int64 v95; // rbp
  char *v96; // rax
  int v97; // edx
  void *v98; // rcx
  size_t v99; // r8
  const void *v100; // r9
  int v101; // esi
  boost::detail::function::vtable_base *v102; // rax
  __int64 v103; // rax
  char *v104; // rbx
  boost::detail::function::vtable_base *v105; // rax
  boost::detail::function::vtable_base *v106; // rax
  void (__fastcall *v107)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v108)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v109)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v110)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v111)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v112)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v113)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v114)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v115)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v116)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v117)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v118)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v119)(__m128i *, __m128i *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-3F8h] BYREF
  boost::function<void (std::string)>_0 v124; // [rsp+20h] [rbp-3D8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v125[2]; // [rsp+40h] [rbp-3B8h] BYREF
  void *v126; // [rsp+50h] [rbp-3A8h]
  boost::detail::function::vtable_base *v127; // [rsp+60h] [rbp-398h]
  __m128i v128; // [rsp+68h] [rbp-390h] BYREF
  void *v129; // [rsp+78h] [rbp-380h]
  boost::detail::function::vtable_base *v130; // [rsp+80h] [rbp-378h]
  __m128i v131; // [rsp+88h] [rbp-370h] BYREF
  void *v132; // [rsp+98h] [rbp-360h]
  boost::detail::function::vtable_base *v133; // [rsp+A0h] [rbp-358h]
  __m128i v134; // [rsp+A8h] [rbp-350h] BYREF
  void *v135; // [rsp+B8h] [rbp-340h]
  boost::detail::function::vtable_base *v136; // [rsp+C0h] [rbp-338h]
  __m128i v137; // [rsp+C8h] [rbp-330h] BYREF
  void *v138; // [rsp+D8h] [rbp-320h]
  std::string *bodyData; // [rsp+E0h] [rbp-318h]
  boost::detail::function::vtable_base *v140; // [rsp+E8h] [rbp-310h]
  __m128i v141; // [rsp+F0h] [rbp-308h] BYREF
  void *v142; // [rsp+100h] [rbp-2F8h]
  boost::detail::function::vtable_base *v143; // [rsp+108h] [rbp-2F0h]
  __m128i v144; // [rsp+110h] [rbp-2E8h] BYREF
  void *v145; // [rsp+120h] [rbp-2D8h]
  _BOOL4 v146; // [rsp+12Ch] [rbp-2CCh]
  _BYTE v147[24]; // [rsp+130h] [rbp-2C8h] BYREF
  void *v148; // [rsp+148h] [rbp-2B0h]
  boost::detail::function::vtable_base *v149; // [rsp+150h] [rbp-2A8h]
  __m128i v150; // [rsp+158h] [rbp-2A0h] BYREF
  void *v151; // [rsp+168h] [rbp-290h]
  _BYTE k[24]; // [rsp+170h] [rbp-288h] BYREF
  void *v153; // [rsp+188h] [rbp-270h]
  void *v154; // [rsp+198h] [rbp-260h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v155; // [rsp+1A8h] [rbp-250h] BYREF
  char v156; // [rsp+1D8h] [rbp-220h]
  void *v157; // [rsp+1E8h] [rbp-210h]
  boost::detail::function::vtable_base *v158; // [rsp+1F8h] [rbp-200h]
  __m128i v159; // [rsp+200h] [rbp-1F8h] BYREF
  void *v160; // [rsp+210h] [rbp-1E8h]
  __int64 v161; // [rsp+218h] [rbp-1E0h]
  __m128i v162; // [rsp+220h] [rbp-1D8h] BYREF
  void *v163; // [rsp+230h] [rbp-1C8h]
  int v164; // [rsp+23Ch] [rbp-1BCh]
  boost::detail::function::vtable_base *v165; // [rsp+240h] [rbp-1B8h]
  __m128i v166; // [rsp+248h] [rbp-1B0h] BYREF
  void *v167; // [rsp+258h] [rbp-1A0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v168; // [rsp+260h] [rbp-198h]
  volatile signed __int32 *v169; // [rsp+268h] [rbp-190h]
  __int128 v170; // [rsp+270h] [rbp-188h] BYREF
  void *v171; // [rsp+280h] [rbp-178h]
  __int128 v172; // [rsp+290h] [rbp-168h] BYREF
  void *v173; // [rsp+2A0h] [rbp-158h]
  __int128 v174; // [rsp+2B0h] [rbp-148h] BYREF
  void *v175; // [rsp+2C0h] [rbp-138h]
  __int128 v176; // [rsp+2D0h] [rbp-128h] BYREF
  void *v177; // [rsp+2E0h] [rbp-118h]
  RBX::HttpService *v178; // [rsp+2E8h] [rbp-110h]
  __int64 v179; // [rsp+2F0h] [rbp-108h]
  bool v180[8]; // [rsp+2F8h] [rbp-100h] BYREF
  __m128i v181; // [rsp+300h] [rbp-F8h] BYREF
  __int64 v182; // [rsp+310h] [rbp-E8h]
  __int64 v183; // [rsp+318h] [rbp-E0h]
  __m128i v184; // [rsp+320h] [rbp-D8h] BYREF
  __int64 v185; // [rsp+330h] [rbp-C8h]
  bool nocache[8]; // [rsp+338h] [rbp-C0h] BYREF
  __m128i v187; // [rsp+340h] [rbp-B8h] BYREF
  __int64 v188; // [rsp+350h] [rbp-A8h]
  bool requestAsync[8]; // [rsp+358h] [rbp-A0h] BYREF
  __m128i v190; // [rsp+360h] [rbp-98h] BYREF
  __int64 v191; // [rsp+370h] [rbp-88h]
  bool externalRequest[8]; // [rsp+378h] [rbp-80h] BYREF
  _QWORD v193[3]; // [rsp+380h] [rbp-78h] BYREF
  unsigned __int64 options; // [rsp+398h] [rbp-60h] BYREF
  _QWORD v195[3]; // [rsp+3A0h] [rbp-58h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v196; // [rsp+3B8h] [rbp-40h] BYREF

  v179 = a6;
  bodyData = a3;
  v146 = a5;
  if ( stru_2A4E538.value )
  {
    v164 = a4;
    v9 = *(unsigned __int8 *)a3;
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)a3 + 1);
    else
      v10 = v9 >> 1;
    v178 = this;
    if ( !v10 )
      std::string::assign(a3, " ");
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
    memset(k, 0, sizeof(k));
    k[0] = 6;
    *(_DWORD *)&k[1] = (_DWORD)&unk_6C7255;
    v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    v125[0],
                    k);
    *((_QWORD *)v12 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v16 = *((_QWORD *)v12 + 4);
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v16 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v12 + 40), (int)url, v13, &xmmword_29F1EE8, v14, v15);
      if ( (k[0] & 1) == 0 )
        goto LABEL_18;
    }
    else
    {
      if ( v16 )
      {
        (*(void (__fastcall **)(char *))(v16 + 16))(v12 + 40);
        *((_QWORD *)v12 + 4) = 0;
      }
      std::string::basic_string(v12 + 40, url);
      *((_QWORD *)v12 + 4) = &xmmword_29F1EE8;
      if ( (k[0] & 1) == 0 )
      {
LABEL_18:
        memset(k, 0, sizeof(k));
        k[0] = 8;
        strcpy(&k[1], "Body");
        v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                v125[0],
                k);
        v18 = v164;
        v19 = v179;
        v20 = v17;
        v17[3] = RBX::Reflection::Type::getSingleton<std::string>();
        if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
        {
          *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                           (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
          qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
          __cxa_guard_release(&byte_29F1F00);
        }
        v25 = v20[4];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v25 == &xmmword_29F1EE8 )
        {
          std::string::operator=((soap *)(v20 + 5), (int)bodyData, v21, v22, v23, v24);
          if ( (k[0] & 1) == 0 )
            goto LABEL_26;
        }
        else
        {
          if ( v25 )
          {
            (*(void (__fastcall **)(_QWORD *))(v25 + 16))(v20 + 5);
            v20[4] = 0;
          }
          std::string::basic_string(v20 + 5, bodyData);
          v20[4] = &xmmword_29F1EE8;
          if ( (k[0] & 1) == 0 )
          {
LABEL_26:
            memset(k, 0, sizeof(k));
            k[0] = 8;
            strcpy(&k[1], "POST");
            *(_OWORD *)&errorFunction.functor.obj_ptr = 0;
            LOBYTE(errorFunction.vtable) = 12;
            strcpy((char *)&errorFunction.vtable + 1, "Method");
            v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            v125[0],
                            &errorFunction);
            *((_QWORD *)v26 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
              (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v26 + 32),
              (std::string *)k);
            if ( ((__int64)errorFunction.vtable & 1) != 0 )
              operator delete(*((void **)&errorFunction.functor.data + 1));
            if ( (k[0] & 1) != 0 )
              operator delete(*(void **)&k[16]);
            boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
            v27 = *(const RBX::Reflection::Type **)v19;
            if ( v27 != RBX::Reflection::Type::getSingleton<void>() )
            {
              v32 = *(const RBX::Reflection::Type **)v19;
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v32 )
              {
                v176 = 0;
                v177 = 0;
                v33 = (__m128i *)operator new(0x30u);
                v177 = v33;
                v176 = xmmword_3E8C90;
                strcpy(v33[1].m128i_i8, "r must be a dictionary.");
                *v33 = _mm_loadu_si128((const __m128i *)&xmmword_3F40CF);
                boost::function1<void,std::string>::operator()(a8, &v176);
                if ( (v176 & 1) == 0 )
                  goto LABEL_185;
                v34 = v177;
LABEL_184:
                operator delete(v34);
LABEL_185:
                v77 = v169;
                if ( v169 )
                {
                  if ( !_InterlockedSub(v169 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
                    if ( !_InterlockedSub(v77 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
                  }
                }
                p_current = (volatile signed __int32 *)&v125[1]->current_;
                if ( v125[1] && !_InterlockedSub((volatile signed __int32 *)&v125[1]->bucket_count_, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 16LL))(p_current);
                  if ( !_InterlockedSub(p_current + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_current + 24LL))(p_current);
                }
                return;
              }
              v35 = *(const RBX::Reflection::Type **)v19;
              if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v35 )
                RBX::throw_runtime_error("Variant cast failed");
              v36 = *(_QWORD *)(v19 + 8);
              v37 = (_QWORD *)(v19 + 16);
              if ( !v36 )
                v37 = 0;
              v38 = (_QWORD *)*v37;
              *(_QWORD *)k = *v37;
              v39 = (volatile signed __int32 *)v37[1];
              *(_QWORD *)&k[8] = v39;
              if ( v39 )
                _InterlockedAdd(v39 + 2, 1u);
              *(_QWORD *)requestAsync = 0;
              v40 = *a8;
              if ( *a8 )
              {
                *(_QWORD *)requestAsync = *a8;
                if ( (v40 & 1) != 0 )
                {
                  v191 = a8[3];
                  v190 = _mm_loadu_si128((const __m128i *)(a8 + 1));
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v190, 0);
                }
              }
              v49 = RBX::HttpService::everythingFineWithCustomHeaders(
                      v178,
                      (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)k,
                      errorFunction,
                      (bool)requestAsync);
              if ( *(_QWORD *)requestAsync )
              {
                if ( !requestAsync[0] )
                {
                  v50 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)requestAsync
                                                                             & 0xFFFFFFFFFFFFFFFELL);
                  if ( v50 )
                    v50(&v190, &v190, 2);
                }
                *(_QWORD *)requestAsync = 0;
              }
              if ( !v49 )
              {
                if ( v39 )
                {
                  if ( !_InterlockedSub(v39 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                    if ( !_InterlockedSub(v39 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
                  }
                }
                goto LABEL_185;
              }
              if ( v38[2] )
              {
                v29 = (_QWORD *)v38[5];
                for ( i = (_QWORD *)v29[v38[1]]; i; i = (_QWORD *)*i )
                {
                  v52 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          v168,
                          i + 2);
                  v29 = v52 + 3;
                  v28 = i[5];
                  v52[3] = v28;
                  if ( v52 + 3 != i + 5 )
                  {
                    v53 = v52[4];
                    if ( v53 )
                    {
                      (*(void (__fastcall **)(_QWORD *))(v53 + 16))(v52 + 5);
                      v52[4] = 0;
                    }
                    v54 = (void (__fastcall **)(__int64, __int64))i[6];
                    if ( v54 )
                    {
                      (*v54)((__int64)(i + 7), (__int64)(v52 + 5));
                      v52[4] = i[6];
                    }
                  }
                }
              }
              if ( v39 )
              {
                if ( !_InterlockedSub(v39 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                  if ( !_InterlockedSub(v39 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
                }
              }
            }
            memset(v147, 0, sizeof(v147));
            switch ( v18 )
            {
              case 0:
                std::string::operator=((soap *)v147, (int)&xmmword_2A1BEA8, v28, v29, v30, v31);
                goto LABEL_82;
              case 1:
                std::string::operator=((soap *)v147, (int)&xmmword_2A1BEC0, v28, v29, v30, v31);
                goto LABEL_82;
              case 2:
                std::string::operator=((soap *)v147, (int)&xmmword_2A1BE90, v28, v29, v30, v31);
                goto LABEL_82;
              case 3:
                std::string::operator=((soap *)v147, (int)&xmmword_2A1BED8, v28, v29, v30, v31);
                goto LABEL_82;
              case 4:
                std::string::operator=((soap *)v147, (int)&xmmword_2A1BEF0, v28, v29, v30, v31);
LABEL_82:
                *(_WORD *)&k[14] = 0;
                *(_QWORD *)&k[16] = 0;
                k[0] = 24;
                strcpy(&k[1], "Content-Type");
                v55 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                v168,
                                k);
                *((_QWORD *)v55 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
                if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
                {
                  *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                                   (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
                  qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
                  __cxa_guard_release(&byte_29F1F00);
                }
                v60 = *((_QWORD *)v55 + 4);
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v60 == &xmmword_29F1EE8 )
                {
                  std::string::operator=((soap *)(v55 + 40), (int)v147, v56, v57, v58, v59);
                  if ( (k[0] & 1) == 0 )
                    goto LABEL_90;
                }
                else
                {
                  if ( v60 )
                  {
                    (*(void (__fastcall **)(char *))(v60 + 16))(v55 + 40);
                    *((_QWORD *)v55 + 4) = 0;
                  }
                  std::string::basic_string(v55 + 40, v147);
                  *((_QWORD *)v55 + 4) = &xmmword_29F1EE8;
                  if ( (k[0] & 1) == 0 )
                  {
LABEL_90:
                    errorFunction.vtable = (boost::detail::function::vtable_base *)v168;
                    errorFunction.functor.obj_ptr = (void *)v169;
                    if ( v169 )
                      _InterlockedAdd(v169 + 2, 1u);
                    *(_QWORD *)&k[8] = 0;
                    *(_QWORD *)&k[16] = 0;
                    k[0] = 14;
                    strcpy(&k[1], "Headers");
                    v61 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                                    v125[0],
                                    k);
                    *((_QWORD *)v61 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
                    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>*)0>(
                      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v61 + 32),
                      (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&errorFunction);
                    if ( (k[0] & 1) != 0 )
                      operator delete(*(void **)&k[16]);
                    obj_ptr = (volatile signed __int32 *)errorFunction.functor.obj_ptr;
                    if ( errorFunction.functor.obj_ptr )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)errorFunction.functor.obj_ptr + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
                        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
                      }
                    }
                    v63 = (volatile signed __int32 *)&v125[1]->current_;
                    v196 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)v125;
                    if ( v125[1] )
                      _InterlockedAdd((volatile signed __int32 *)&v125[1]->bucket_count_, 1u);
                    v165 = 0;
                    vtable = *(boost::detail::function::vtable_base **)a7;
                    if ( *(_QWORD *)a7 )
                    {
                      v165 = *(boost::detail::function::vtable_base **)a7;
                      if ( ((unsigned __int8)vtable & 1) != 0 )
                      {
                        v167 = *(void **)(a7 + 24);
                        v166 = _mm_loadu_si128((const __m128i *)(a7 + 8));
                        v127 = 0;
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64, __m128i *, _QWORD))((unsigned __int64)vtable
                                                                           & 0xFFFFFFFFFFFFFFFELL))(
                          a7 + 8,
                          &v166,
                          0);
                        vtable = v165;
                        v127 = 0;
                        if ( !v165 )
                        {
                          vtable = 0;
                          goto LABEL_109;
                        }
                      }
                      v127 = vtable;
                      if ( ((unsigned __int8)vtable & 1) != 0 )
                      {
                        v129 = v167;
                        v128 = _mm_loadu_si128(&v166);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable
                                                                             & 0xFFFFFFFFFFFFFFFELL))(
                          &v166,
                          &v128,
                          0);
                        vtable = v127;
                      }
                    }
                    else
                    {
                      v127 = 0;
                      vtable = 0;
                    }
LABEL_109:
                    options = 0;
                    v140 = 0;
                    if ( vtable )
                    {
                      v140 = vtable;
                      if ( ((unsigned __int8)vtable & 1) != 0 )
                      {
                        v142 = v129;
                        v141 = _mm_loadu_si128(&v128);
                        v133 = 0;
                      }
                      else
                      {
                        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable
                                                                             & 0xFFFFFFFFFFFFFFFELL))(
                          &v128,
                          &v141,
                          0);
                        vtable = v140;
                        v133 = 0;
                        if ( !v140 )
                        {
                          vtable = 0;
                          goto LABEL_118;
                        }
                      }
                      v133 = vtable;
                      if ( ((unsigned __int8)vtable & 1) != 0 )
                      {
                        v135 = v142;
                        v134 = _mm_loadu_si128(&v141);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)vtable
                                                                             & 0xFFFFFFFFFFFFFFFELL))(
                          &v141,
                          &v134,
                          0);
                        vtable = v133;
                      }
                    }
                    else
                    {
                      v133 = 0;
                      vtable = 0;
                    }
LABEL_118:
                    errorFunction.vtable = 0;
                    if ( !vtable )
                    {
                      *(_QWORD *)k = 0;
                      goto LABEL_127;
                    }
                    errorFunction.vtable = vtable;
                    if ( ((unsigned __int8)vtable & 1) != 0 )
                    {
                      errorFunction.functor.bound_memfunc_ptr.obj_ptr = v135;
                      *(__m128i *)&errorFunction.functor.obj_ptr = _mm_loadu_si128(&v134);
                      *(_QWORD *)k = 0;
                    }
                    else
                    {
                      (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                        &v134,
                        &errorFunction.functor,
                        0);
                      vtable = errorFunction.vtable;
                      *(_QWORD *)k = 0;
                      if ( !errorFunction.vtable )
                        goto LABEL_127;
                    }
                    *(_QWORD *)k = vtable;
                    if ( ((unsigned __int8)vtable & 1) != 0 )
                    {
                      v153 = errorFunction.functor.bound_memfunc_ptr.obj_ptr;
                      *(__m128i *)&k[8] = _mm_loadu_si128((const __m128i *)&errorFunction.functor);
                    }
                    else
                    {
                      (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                        &errorFunction.functor,
                        &k[8],
                        0);
                    }
LABEL_127:
                    v65 = (char *)operator new(0x20u);
                    *(_QWORD *)v65 = 0;
                    v66 = *(_QWORD *)k;
                    if ( *(_QWORD *)k )
                    {
                      *(_QWORD *)v65 = *(_QWORD *)k;
                      if ( (v66 & 1) != 0 )
                      {
                        *((_QWORD *)v65 + 3) = v153;
                        *(__m128i *)(v65 + 8) = _mm_loadu_si128((const __m128i *)&k[8]);
                        v195[0] = v65;
                      }
                      else
                      {
                        (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v66 & 0xFFFFFFFFFFFFFFFELL))(
                          &k[8],
                          v65 + 8,
                          0);
                        v195[0] = v65;
                        if ( !*(_QWORD *)k )
                          goto LABEL_137;
                        if ( (k[0] & 1) == 0 )
                        {
                          v67 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)k & 0xFFFFFFFFFFFFFFFELL);
                          if ( v67 )
                            v67(&k[8], &k[8], 2);
                        }
                      }
                      *(_QWORD *)k = 0;
                    }
                    else
                    {
                      v195[0] = v65;
                    }
LABEL_137:
                    if ( errorFunction.vtable )
                    {
                      if ( ((__int64)errorFunction.vtable & 1) == 0 )
                      {
                        v68 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
                        if ( v68 )
                          v68(&errorFunction.functor, &errorFunction.functor, 2);
                      }
                      errorFunction.vtable = 0;
                    }
                    if ( v133 )
                    {
                      if ( ((unsigned __int8)v133 & 1) == 0 )
                      {
                        v69 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v133
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                        if ( v69 )
                          v69(&v134, &v134, 2);
                      }
                      v133 = 0;
                    }
                    options = (unsigned __int64)off_28F2FE8;
                    if ( v140 )
                    {
                      if ( ((unsigned __int8)v140 & 1) == 0 )
                      {
                        v70 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v140
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                        if ( v70 )
                          v70(&v141, &v141, 2);
                      }
                      v140 = 0;
                    }
                    if ( v127 )
                    {
                      if ( ((unsigned __int8)v127 & 1) == 0 )
                      {
                        v71 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v127
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                        if ( v71 )
                          v71(&v128, &v128, 2);
                      }
                      v127 = 0;
                    }
                    *(_QWORD *)nocache = 0;
                    v72 = *a8;
                    if ( *a8 )
                    {
                      *(_QWORD *)nocache = *a8;
                      if ( (v72 & 1) != 0 )
                      {
                        v188 = a8[3];
                        v187 = _mm_loadu_si128((const __m128i *)(a8 + 1));
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(
                          a8 + 1,
                          &v187,
                          0);
                      }
                    }
                    RBX::HttpService::requestAsync(
                      v178,
                      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&options, &v196),
                      (boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0)errorFunction,
                      v124,
                      (bool)nocache,
                      stru_2A4E570.value);
                    if ( *(_QWORD *)nocache )
                    {
                      if ( !nocache[0] )
                      {
                        v73 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)nocache
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                        if ( v73 )
                          v73(&v187, &v187, 2);
                      }
                      *(_QWORD *)nocache = 0;
                    }
                    if ( options )
                    {
                      if ( (options & 1) == 0 )
                      {
                        v74 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(options & 0xFFFFFFFFFFFFFFFELL);
                        if ( v74 )
                          v74(v195, v195, 2);
                      }
                      options = 0;
                    }
                    if ( v165 )
                    {
                      if ( ((unsigned __int8)v165 & 1) == 0 )
                      {
                        v75 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v165
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                        if ( v75 )
                          v75(&v166, &v166, 2);
                      }
                      v165 = 0;
                    }
                    if ( v63 )
                    {
                      if ( !_InterlockedSub(v63 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
                        if ( !_InterlockedSub(v63 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
                      }
                    }
LABEL_182:
                    if ( (v147[0] & 1) == 0 )
                      goto LABEL_185;
                    v34 = *(void **)&v147[16];
                    goto LABEL_184;
                  }
                }
                operator delete(*(void **)&k[16]);
                goto LABEL_90;
              default:
                v174 = 0;
                v175 = 0;
                v76 = (__m128i *)operator new(0x20u);
                v175 = v76;
                v174 = *(_OWORD *)&userJoinData.vtable;
                *v76 = _mm_loadu_si128((const __m128i *)&xmmword_41DA26);
                strcpy(v76[1].m128i_i8, "ent type");
                boost::function1<void,std::string>::operator()(a8, &v174);
                if ( (v174 & 1) != 0 )
                  operator delete(v175);
                goto LABEL_182;
            }
          }
        }
        operator delete(*(void **)&k[16]);
        goto LABEL_26;
      }
    }
    operator delete(*(void **)&k[16]);
    goto LABEL_18;
  }
  v183 = 0;
  v11 = *a8;
  if ( *a8 )
  {
    v183 = *a8;
    if ( (v11 & 1) != 0 )
    {
      v185 = a8[3];
      v184 = _mm_loadu_si128((const __m128i *)(a8 + 1));
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v184, 0);
    }
  }
  v41 = RBX::HttpService::checkEverything(this, url, errorFunction);
  if ( v183 )
  {
    if ( (v183 & 1) == 0 )
    {
      v42 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v183 & 0xFFFFFFFFFFFFFFFELL);
      if ( v42 )
        v42(&v184, &v184, 2);
    }
    v183 = 0;
  }
  if ( v41 )
  {
    RBX::Http::Http((RBX::Http *)k, url, RBX::HttpRequestType::Http_RequestHttpService);
    IsStudio = RBX::RunService::productIsStudio();
    v48 = v179;
    if ( !IsStudio )
      k[18] = 1;
    *(_OWORD *)v125 = 0;
    v126 = 0;
    switch ( a4 )
    {
      case 0:
        std::string::operator=((soap *)v125, (int)&xmmword_2A1BEA8, v44, v45, v46, v47);
        goto LABEL_197;
      case 1:
        std::string::operator=((soap *)v125, (int)&xmmword_2A1BEC0, v44, v45, v46, v47);
        goto LABEL_197;
      case 2:
        std::string::operator=((soap *)v125, (int)&xmmword_2A1BE90, v44, v45, v46, v47);
        goto LABEL_197;
      case 3:
        std::string::operator=((soap *)v125, (int)&xmmword_2A1BED8, v44, v45, v46, v47);
        goto LABEL_197;
      case 4:
        std::string::operator=((soap *)v125, (int)&xmmword_2A1BEF0, v44, v45, v46, v47);
LABEL_197:
        v79 = *(unsigned __int8 *)bodyData;
        if ( (v79 & 1) != 0 )
        {
          if ( *((_QWORD *)bodyData + 1) )
            goto LABEL_202;
        }
        else if ( v79 >> 1 )
        {
          goto LABEL_202;
        }
        std::string::assign(bodyData, " ");
LABEL_202:
        RBX::HttpService::addIdHeader(this, (RBX::Http *)k);
        v80 = *(const RBX::Reflection::Type **)v48;
        if ( v80 == RBX::Reflection::Type::getSingleton<void>() )
          goto LABEL_235;
        v81 = *(const RBX::Reflection::Type **)v48;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v81 )
        {
          v170 = 0;
          v171 = 0;
          v82 = (__m128i *)operator new(0x30u);
          v171 = v82;
          v170 = xmmword_3E71C0;
          strcpy(v82[1].m128i_i8, "st be a dictionary!");
          *v82 = _mm_loadu_si128((const __m128i *)&xmmword_4424E9);
          boost::function1<void,std::string>::operator()(a8, &v170);
          if ( (v170 & 1) != 0 )
          {
            v83 = v171;
LABEL_216:
            operator delete(v83);
            if ( ((__int64)v125[0] & 1) == 0 )
            {
LABEL_359:
              if ( (v156 & 1) != 0 )
                operator delete(v157);
              buckets = v155.buckets_;
              if ( v155.buckets_ )
              {
                if ( v155.size_ )
                {
                  bucket_count = v155.bucket_count_;
                  next = v155.buckets_[v155.bucket_count_].next_;
                  do
                  {
                    buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                    if ( ((__int64)next[5].next_ & 1) != 0 )
                      operator delete(next[7].next_);
                    if ( ((__int64)next[2].next_ & 1) != 0 )
                      operator delete(next[4].next_);
                    operator delete(next);
                    --v155.size_;
                    next = buckets[bucket_count].next_;
                  }
                  while ( next );
                  buckets = v155.buckets_;
                }
                operator delete(buckets);
                *(_OWORD *)&v155.max_load_ = 0;
              }
              if ( ((unsigned __int8)v153 & 1) != 0 )
                operator delete(v154);
              return;
            }
LABEL_358:
            operator delete(v126);
            goto LABEL_359;
          }
LABEL_357:
          if ( ((__int64)v125[0] & 1) == 0 )
            goto LABEL_359;
          goto LABEL_358;
        }
        v84 = *(const RBX::Reflection::Type **)v48;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v84 )
          RBX::throw_runtime_error("Variant cast failed");
        v85 = *(_QWORD *)(v48 + 8);
        v86 = v48 + 16;
        if ( !v85 )
          v86 = 0;
        v87 = *(boost::detail::function::vtable_base **)v86;
        errorFunction.vtable = *(boost::detail::function::vtable_base **)v86;
        v88 = *(volatile signed __int32 **)(v86 + 8);
        errorFunction.functor.obj_ptr = (void *)v88;
        if ( v88 )
          _InterlockedAdd(v88 + 2, 1u);
        *(_QWORD *)v180 = 0;
        v89 = *a8;
        if ( *a8 )
        {
          *(_QWORD *)v180 = *a8;
          if ( (v89 & 1) != 0 )
          {
            v182 = a8[3];
            v181 = _mm_loadu_si128((const __m128i *)(a8 + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v89 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v181, 0);
          }
        }
        v91 = RBX::HttpService::everythingFineWithCustomHeaders(
                this,
                (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&errorFunction,
                errorFunction,
                (bool)v180);
        if ( *(_QWORD *)v180 )
        {
          if ( !v180[0] )
          {
            v92 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)v180 & 0xFFFFFFFFFFFFFFFELL);
            if ( v92 )
              v92(&v181, &v181, 2);
          }
          *(_QWORD *)v180 = 0;
        }
        if ( !v91 )
        {
          if ( v88 )
          {
            if ( !_InterlockedSub(v88 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
              if ( !_InterlockedSub(v88 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
            }
          }
          goto LABEL_357;
        }
        if ( v87[2].manager )
        {
          for ( j = (_QWORD *)*((_QWORD *)v87[5].manager + (__int64)v87[1].manager); j; j = (_QWORD *)*j )
          {
            v94 = (const RBX::Reflection::Type *)j[5];
            if ( RBX::Reflection::Type::getSingleton<std::string>() != v94 )
              RBX::throw_runtime_error("Variant cast failed");
            v95 = j[6];
            v96 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            &v155,
                            j + 2);
            v101 = (_DWORD)j + 56;
            if ( !v95 )
              v101 = 0;
            std::string::operator=((soap *)(v96 + 24), v101, v97, v98, v99, v100);
          }
        }
        if ( v88 )
        {
          if ( !_InterlockedSub(v88 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
            if ( !_InterlockedSub(v88 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
          }
        }
LABEL_235:
        v158 = 0;
        v102 = *(boost::detail::function::vtable_base **)a7;
        if ( *(_QWORD *)a7 )
        {
          v158 = *(boost::detail::function::vtable_base **)a7;
          if ( ((unsigned __int8)v102 & 1) != 0 )
          {
            v160 = *(void **)(a7 + 24);
            v159 = _mm_loadu_si128((const __m128i *)(a7 + 8));
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))((unsigned __int64)v102 & 0xFFFFFFFFFFFFFFFELL))(
              a7 + 8,
              &v159,
              0);
          }
        }
        v161 = 0;
        v103 = *a8;
        if ( *a8 )
        {
          v161 = *a8;
          if ( (v103 & 1) != 0 )
          {
            v163 = (void *)a8[3];
            v162 = _mm_loadu_si128((const __m128i *)(a8 + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v103 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v162, 0);
          }
        }
        *(_QWORD *)v147 = 0;
        if ( v158 )
        {
          *(_QWORD *)v147 = v158;
          if ( ((unsigned __int8)v158 & 1) != 0 )
          {
            v148 = v160;
            *(__m128i *)&v147[8] = _mm_loadu_si128(&v159);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, _BYTE *, _QWORD))((unsigned __int64)v158 & 0xFFFFFFFFFFFFFFFELL))(
              &v159,
              &v147[8],
              0);
          }
        }
        v149 = 0;
        if ( v161 )
        {
          v149 = (boost::detail::function::vtable_base *)v161;
          if ( (v161 & 1) != 0 )
          {
            v151 = v163;
            v150 = _mm_loadu_si128(&v162);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v161 & 0xFFFFFFFFFFFFFFFELL))(&v162, &v150, 0);
          }
        }
        *(_QWORD *)externalRequest = 0;
        v127 = 0;
        if ( *(_QWORD *)v147 )
        {
          v127 = *(boost::detail::function::vtable_base **)v147;
          if ( (v147[0] & 1) != 0 )
          {
            v129 = v148;
            v128 = _mm_loadu_si128((const __m128i *)&v147[8]);
          }
          else
          {
            (*(void (__fastcall **)(_BYTE *, __m128i *, _QWORD))(*(_QWORD *)v147 & 0xFFFFFFFFFFFFFFFELL))(
              &v147[8],
              &v128,
              0);
          }
        }
        v130 = 0;
        if ( v149 )
        {
          v130 = v149;
          if ( ((unsigned __int8)v149 & 1) != 0 )
          {
            v132 = v151;
            v131 = _mm_loadu_si128(&v150);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v149 & 0xFFFFFFFFFFFFFFFELL))(
              &v150,
              &v131,
              0);
          }
        }
        v140 = 0;
        if ( v127 )
        {
          v140 = v127;
          if ( ((unsigned __int8)v127 & 1) != 0 )
          {
            v142 = v129;
            v141 = _mm_loadu_si128(&v128);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v127 & 0xFFFFFFFFFFFFFFFELL))(
              &v128,
              &v141,
              0);
          }
        }
        v143 = 0;
        if ( v130 )
        {
          v143 = v130;
          if ( ((unsigned __int8)v130 & 1) != 0 )
          {
            v145 = v132;
            v144 = _mm_loadu_si128(&v131);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v130 & 0xFFFFFFFFFFFFFFFELL))(
              &v131,
              &v144,
              0);
          }
        }
        v133 = 0;
        if ( v140 )
        {
          v133 = v140;
          if ( ((unsigned __int8)v140 & 1) != 0 )
          {
            v135 = v142;
            v134 = _mm_loadu_si128(&v141);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v140 & 0xFFFFFFFFFFFFFFFELL))(
              &v141,
              &v134,
              0);
          }
        }
        v136 = 0;
        if ( v143 )
        {
          v136 = v143;
          if ( ((unsigned __int8)v143 & 1) != 0 )
          {
            v138 = v145;
            v137 = _mm_loadu_si128(&v144);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v143 & 0xFFFFFFFFFFFFFFFELL))(
              &v144,
              &v137,
              0);
          }
        }
        errorFunction.vtable = 0;
        if ( v133 )
        {
          errorFunction.vtable = v133;
          if ( ((unsigned __int8)v133 & 1) != 0 )
          {
            errorFunction.functor.bound_memfunc_ptr.obj_ptr = v135;
            *(__m128i *)&errorFunction.functor.obj_ptr = _mm_loadu_si128(&v134);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v133
                                                                                                  & 0xFFFFFFFFFFFFFFFELL))(
              &v134,
              &errorFunction.functor,
              0);
          }
        }
        v124.vtable = 0;
        if ( v136 )
        {
          v124.vtable = v136;
          if ( ((unsigned __int8)v136 & 1) != 0 )
          {
            v124.functor.bound_memfunc_ptr.obj_ptr = v138;
            *(__m128i *)&v124.functor.obj_ptr = _mm_loadu_si128(&v137);
          }
          else
          {
            (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v136
                                                                                                  & 0xFFFFFFFFFFFFFFFELL))(
              &v137,
              &v124.functor,
              0);
          }
        }
        v104 = (char *)operator new(0x40u);
        *(_QWORD *)v104 = 0;
        v105 = errorFunction.vtable;
        if ( errorFunction.vtable )
        {
          *(_QWORD *)v104 = errorFunction.vtable;
          if ( ((unsigned __int8)v105 & 1) != 0 )
          {
            *((_QWORD *)v104 + 3) = errorFunction.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)(v104 + 8) = _mm_loadu_si128((const __m128i *)&errorFunction.functor);
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v105
                                                                                               & 0xFFFFFFFFFFFFFFFELL))(
              &errorFunction.functor,
              v104 + 8,
              0);
          }
        }
        *((_QWORD *)v104 + 4) = 0;
        v106 = v124.vtable;
        if ( v124.vtable )
        {
          *((_QWORD *)v104 + 4) = v124.vtable;
          if ( ((unsigned __int8)v106 & 1) != 0 )
          {
            *((_QWORD *)v104 + 7) = v124.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)(v104 + 40) = _mm_loadu_si128((const __m128i *)&v124.functor);
            v193[0] = v104;
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)v106
                                                                                               & 0xFFFFFFFFFFFFFFFELL))(
              &v124.functor,
              v104 + 40,
              0);
            v106 = v124.vtable;
            v193[0] = v104;
            if ( !v124.vtable )
              goto LABEL_297;
          }
          if ( ((unsigned __int8)v106 & 1) == 0 )
          {
            v107 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v106 & 0xFFFFFFFFFFFFFFFELL);
            if ( v107 )
              v107(&v124.functor, &v124.functor, 2);
          }
          v124.vtable = 0;
          goto LABEL_297;
        }
        v193[0] = v104;
LABEL_297:
        if ( errorFunction.vtable )
        {
          if ( ((__int64)errorFunction.vtable & 1) == 0 )
          {
            v108 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v108 )
              v108(&errorFunction.functor, &errorFunction.functor, 2);
          }
          errorFunction.vtable = 0;
        }
        if ( v136 )
        {
          if ( ((unsigned __int8)v136 & 1) == 0 )
          {
            v109 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v136 & 0xFFFFFFFFFFFFFFFELL);
            if ( v109 )
              v109(&v137, &v137, 2);
          }
          v136 = 0;
        }
        if ( v133 )
        {
          if ( ((unsigned __int8)v133 & 1) == 0 )
          {
            v110 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v133 & 0xFFFFFFFFFFFFFFFELL);
            if ( v110 )
              v110(&v134, &v134, 2);
          }
          v133 = 0;
        }
        if ( v143 )
        {
          if ( ((unsigned __int8)v143 & 1) == 0 )
          {
            v111 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v143 & 0xFFFFFFFFFFFFFFFELL);
            if ( v111 )
              v111(&v144, &v144, 2);
          }
          v143 = 0;
        }
        if ( v140 )
        {
          if ( ((unsigned __int8)v140 & 1) == 0 )
          {
            v112 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v140 & 0xFFFFFFFFFFFFFFFELL);
            if ( v112 )
              v112(&v141, &v141, 2);
          }
          v140 = 0;
        }
        *(_QWORD *)externalRequest = &off_28F3008;
        if ( v130 )
        {
          if ( ((unsigned __int8)v130 & 1) == 0 )
          {
            v113 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v130 & 0xFFFFFFFFFFFFFFFELL);
            if ( v113 )
              v113(&v131, &v131, 2);
          }
          v130 = 0;
        }
        if ( v127 )
        {
          if ( ((unsigned __int8)v127 & 1) == 0 )
          {
            v114 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v127 & 0xFFFFFFFFFFFFFFFELL);
            if ( v114 )
              v114(&v128, &v128, 2);
          }
          v127 = 0;
        }
        if ( v149 )
        {
          if ( ((unsigned __int8)v149 & 1) == 0 )
          {
            v115 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v149 & 0xFFFFFFFFFFFFFFFELL);
            if ( v115 )
              v115(&v150, &v150, 2);
          }
          v149 = 0;
        }
        if ( *(_QWORD *)v147 )
        {
          if ( (v147[0] & 1) == 0 )
          {
            v116 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v147 & 0xFFFFFFFFFFFFFFFELL);
            if ( v116 )
              v116(&v147[8], &v147[8], 2);
          }
          *(_QWORD *)v147 = 0;
        }
        RBX::Http::post((RBX::Http *)k, bodyData, (const std::string *)v125, v146, (__int64)externalRequest, 1);
        if ( *(_QWORD *)externalRequest )
        {
          if ( !externalRequest[0] )
          {
            v117 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
            if ( v117 )
              v117(v193, v193, 2);
          }
          *(_QWORD *)externalRequest = 0;
        }
        if ( v161 )
        {
          if ( (v161 & 1) == 0 )
          {
            v118 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v161 & 0xFFFFFFFFFFFFFFFELL);
            if ( v118 )
              v118(&v162, &v162, 2);
          }
          v161 = 0;
        }
        if ( v158 )
        {
          if ( ((unsigned __int8)v158 & 1) == 0 )
          {
            v119 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v158 & 0xFFFFFFFFFFFFFFFELL);
            if ( v119 )
              v119(&v159, &v159, 2);
          }
          v158 = 0;
        }
        goto LABEL_357;
      default:
        v172 = 0;
        v173 = 0;
        v90 = (__m128i *)operator new(0x20u);
        v173 = v90;
        v172 = *(_OWORD *)&userJoinData.vtable;
        *v90 = _mm_loadu_si128((const __m128i *)&xmmword_41DA26);
        strcpy(v90[1].m128i_i8, "ent type");
        boost::function1<void,std::string>::operator()(a8, &v172);
        if ( (v172 & 1) == 0 )
          goto LABEL_357;
        v83 = v173;
        goto LABEL_216;
    }
  }
}


// Address: 0x18191c0 | Name: _ZN3RBX11HttpService12requestAsyncEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8functionIFvSO_EEENSP_IFvSB_EEE
void __fastcall RBX::HttpService::requestAsync(
        RBX::HttpService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        __int64 a3)
{
  boost::detail::sp_counted_base *bucket_count; // r15
  int (**v5)(void); // rcx
  boost::detail::function::vtable_base *v6; // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 v9; // [rsp+0h] [rbp-68h] BYREF
  boost::function<void (std::string)>_0 optionsa; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v11; // [rsp+40h] [rbp-28h] BYREF

  v11.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&options.px->table_.current_;
  bucket_count = (boost::detail::sp_counted_base *)options.px->table_.bucket_count_;
  v11.pn.pi_ = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(&bucket_count->use_count_, 1u);
  optionsa.vtable = 0;
  v5 = options.pn.pi_->_vptr$sp_counted_base;
  if ( options.pn.pi_->_vptr$sp_counted_base )
  {
    optionsa.vtable = (boost::detail::function::vtable_base *)options.pn.pi_->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      optionsa.functor = *(boost::detail::function::function_buffer *)&options.pn.pi_->use_count_;
    else
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFELL))(
        &options.pn.pi_->use_count_,
        &optionsa.functor,
        0);
  }
  v9.vtable = 0;
  v6 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v9.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v9.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v9.functor,
        0);
  }
  RBX::HttpService::requestAsync(
    this,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&optionsa, &v11),
    v9,
    optionsa,
    (bool)&v9,
    1);
  if ( v9.vtable )
  {
    if ( ((__int64)v9.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v9.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v9.functor, &v9.functor, 2);
    }
    v9.vtable = 0;
  }
  if ( optionsa.vtable )
  {
    if ( ((__int64)optionsa.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)optionsa.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&optionsa.functor, &optionsa.functor, 2);
    }
    optionsa.vtable = 0;
  }
  if ( bucket_count && !_InterlockedSub(&bucket_count->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))bucket_count->_vptr$sp_counted_base + 2))(bucket_count);
    if ( !_InterlockedSub(&bucket_count->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))bucket_count->_vptr$sp_counted_base + 3))(bucket_count);
  }
}


// Address: 0x1819400 | Name: _ZN3RBX11HttpService10decodeJSONENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::HttpService::decodeJSON(__int64 a1, __int64 a2, const std::string *a3)
{
  const RBX::Reflection::Type *type; // rbx
  const rbx::implementation::type_holder *holder; // rax
  std::runtime_error *exception; // rbx
  RBX::Reflection::Variant result; // [rsp+8h] [rbp-90h] BYREF
  unsigned __int64 v9; // [rsp+78h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( !RBX::WebParser::parseJSONObject(a3, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't parse JSON");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  type = result._type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
  {
    *(_QWORD *)a1 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    *(_OWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
    {
      *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
      qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
      __cxa_guard_release(&byte_29FB3C8);
    }
    *(_QWORD *)(a1 + 8) = &xmmword_29FB3B0;
    if ( result.value.holder )
      result.value.holder->destruct(result.value.data);
  }
  else
  {
    *(_QWORD *)a1 = result._type;
    *(_QWORD *)(a1 + 8) = 0;
    if ( result.value.holder )
    {
      result.value.holder->moveConstruct(result.value.data, (char *)(a1 + 16));
      holder = result.value.holder;
      *(_QWORD *)(a1 + 8) = result.value.holder;
      if ( holder )
      {
        holder->destruct(result.value.data);
        result.value.holder = 0;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 8) = 0;
    }
    result._type = RBX::Reflection::Type::getSingleton<void>();
    if ( result.value.holder )
    {
      result.value.holder->destruct(result.value.data);
      result.value.holder = 0;
    }
  }
  return a1;
}


// Address: 0x1819620 | Name: _ZN3RBX11HttpService10encodeJSONENS_10Reflection7VariantE
RBX::HttpService *__fastcall RBX::HttpService::encodeJSON(
        RBX::HttpService *this,
        __int64 a2,
        const RBX::Reflection::Variant *a3)
{
  std::runtime_error *exception; // r15

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( !RBX::WebParser::writeJSON(a3, this, SkipNonJSON) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't convert to JSON");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return this;
}


// Address: 0x18196c0 | Name: _ZN3RBX11HttpService9urlEncodeENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Url *__fastcall RBX::HttpService::urlEncode(RBX::Url *a1)
{
  RBX::Url::urlEncode(a1);
  return a1;
}


// Address: 0x18196e0 | Name: _ZN3RBX11HttpService12generateGuidEb
RBX::HttpService *__fastcall RBX::HttpService::generateGuid(RBX::HttpService *this, __int64 a2, char a3)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  __int128 v7; // [rsp+8h] [rbp-30h] BYREF
  __int64 v8; // [rsp+18h] [rbp-20h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Guid::generateStandardGUID(this);
  if ( !a3 )
  {
    v4 = *(unsigned __int8 *)this;
    if ( (v4 & 1) != 0 )
      v5 = *((_QWORD *)this + 1);
    else
      v5 = v4 >> 1;
    std::string::basic_string(&v7, this, 1, v5 - 2, this);
    if ( (*(_BYTE *)this & 1) != 0 )
    {
      **((_BYTE **)this + 2) = 0;
      *((_QWORD *)this + 1) = 0;
    }
    else
    {
      *(_WORD *)this = 0;
    }
    std::string::reserve(this, 0);
    *((_QWORD *)this + 2) = v8;
    *(_OWORD *)this = v7;
  }
  return this;
}


// Address: 0x18197a0 | Name: _ZN3RBX11HttpService12getUserAgentEv
RBX::HttpService *__fastcall RBX::HttpService::getUserAgent(RBX::HttpService *this)
{
  const std::string *UserAgent; // rax

  UserAgent = RBX::Http::getUserAgent();
  std::string::basic_string(this, UserAgent);
  return this;
}


// Address: 0x18197c0 | Name: _ZN3RBX11HttpService15requestInternalEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
RBX::HttpService *__fastcall RBX::HttpService::requestInternal(
        RBX::HttpService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        double a3,
        float a4)
{
  int (**v4)(void); // rax
  RBX::Instance *px; // r15
  RBX::HttpService *v6; // r14
  __int64 *v7; // rbx
  unsigned __int8 v8; // al
  unsigned __int64 v9; // rsi
  char v10; // dl
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  volatile signed __int32 *v19; // rbp
  boost::shared_ptr<RBX::HttpRequest> *v20; // rsi
  boost::shared_ptr<RBX::HttpRequest> v21; // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  const RBX::HttpRequest *v23; // rbx
  RBX::DataModel *v24; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **v25; // rbp
  RBX::DataModel *v26; // r15
  const std::string *Url; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v28; // rbx
  const std::string *v29; // rsi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v30; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v31; // rbx
  float v32; // xmm0_4
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v33; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v34; // rbx
  int v35; // eax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v36; // rdi
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v39; // rbx
  const RBX::Reflection::Type *v40; // rbp
  RBX::HttpCachePolicy v41; // eax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v42; // rdi
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v45; // rbx
  const RBX::Reflection::Type *v46; // rbp
  RBX::HttpRequestType v47; // eax
  RBX::HttpRequestType v48; // edx
  __int128 v49; // xmm0
  boost::detail::sp_counted_base *v50; // rdi
  boost::detail::sp_counted_base *v51; // rbx
  const char *v53; // rbx
  boost::function<void (std::string)>_0 v54; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::HttpRequest> v55; // [rsp+20h] [rbp-98h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+30h] [rbp-88h]
  RBX::HttpService *v57; // [rsp+38h] [rbp-80h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v58; // [rsp+40h] [rbp-78h]
  boost::weak_ptr<RBX::DataModel> args; // [rsp+48h] [rbp-70h] BYREF
  bool compressData[8]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v61[24]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD optionsa[8]; // [rsp+78h] [rbp-40h] BYREF

  v4 = options.pn.pi_->_vptr$sp_counted_base;
  if ( !options.pn.pi_->_vptr$sp_counted_base || !v4[2] )
    RBX::throw_runtime_error(&stru_43200C.__base_.__value_.value.data[11], options.px);
  px = (RBX::Instance *)options.px;
  v6 = this;
  v7 = (__int64 *)*((_QWORD *)v4[5] + (_QWORD)v4[1]);
  pi = options.pn.pi_;
  v57 = this;
  if ( v7 )
  {
    v58 = options.px;
    while ( 1 )
    {
      v8 = *((_BYTE *)v7 + 16);
      v9 = (unsigned __int64)v8 >> 1;
      v10 = v8 & 1;
      v11 = v7[3];
      v12 = v11;
      if ( (v8 & 1) == 0 )
        v12 = (unsigned __int64)*((unsigned __int8 *)v7 + 16) >> 1;
      if ( v12 == 6 )
      {
        if ( !(unsigned int)std::string::compare(v7 + 2, 0, -1, "Method", 6) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v13 = v11;
      if ( !v10 )
        v13 = v9;
      if ( v13 == 3 )
      {
        if ( !(unsigned int)std::string::compare(v7 + 2, 0, -1, "Url", 3) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v14 = v11;
      if ( !v10 )
        v14 = v9;
      if ( v14 == 4 )
      {
        if ( !(unsigned int)std::string::compare(v7 + 2, 0, -1, "Body", 4) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v15 = v11;
      if ( !v10 )
        v15 = v9;
      if ( v15 == 7 )
      {
        if ( !(unsigned int)std::string::compare(
                              v7 + 2,
                              0,
                              -1,
                              (char *)&stru_40387B.connJavaScriptCallback.con.weak_slot.p_ + 2,
                              7) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v16 = v11;
      if ( !v10 )
        v16 = v9;
      if ( v16 == 7 )
      {
        if ( !(unsigned int)std::string::compare(v7 + 2, 0, -1, "Timeout", 7) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v17 = v11;
      if ( !v10 )
        v17 = v9;
      if ( v17 == 8 )
      {
        if ( !(unsigned int)std::string::compare(v7 + 2, 0, -1, "Priority", 8) )
          goto LABEL_44;
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
      }
      v18 = v11;
      if ( !v10 )
        v18 = v9;
      if ( v18 != 11 )
        goto LABEL_40;
      if ( (unsigned int)std::string::compare(v7 + 2, 0, -1, "CachePolicy", 11) )
      {
        v8 = *((_BYTE *)v7 + 16);
        v11 = v7[3];
        v10 = v8 & 1;
        v9 = (unsigned __int64)v8 >> 1;
LABEL_40:
        if ( v10 )
          v9 = v11;
        if ( v9 != 11 )
          goto LABEL_95;
        if ( (unsigned int)std::string::compare(v7 + 2, 0, -1, "RequestType", 11) )
        {
          v8 = *((_BYTE *)v7 + 16);
LABEL_95:
          if ( (v8 & 1) != 0 )
            v53 = (const char *)v7[4];
          else
            v53 = (char *)v7 + 17;
          RBX::throw_runtime_error("Unrecognized request option %s", v53);
        }
      }
LABEL_44:
      v7 = (__int64 *)*v7;
      if ( !v7 )
      {
        options.pn.pi_ = pi;
        v4 = pi->_vptr$sp_counted_base;
        v6 = v57;
        px = (RBX::Instance *)v58;
        break;
      }
    }
  }
  optionsa[0] = v4;
  v19 = *(volatile signed __int32 **)&options.pn.pi_->use_count_;
  optionsa[1] = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  *(_QWORD *)compressData = (char *)&off_28F30E8 + 1;
  v20 = (boost::shared_ptr<RBX::HttpRequest> *)px;
  v21 = RBX::HttpService::requestCommon(
          (RBX::HttpService *)&v55,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(optionsa, (unsigned __int64)px),
          v54,
          (bool)compressData);
  if ( *(_QWORD *)compressData )
  {
    if ( !compressData[0] )
    {
      v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)compressData & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
      {
        v20 = (boost::shared_ptr<RBX::HttpRequest> *)v61;
        v22(v61, v61, 2);
      }
    }
    *(_QWORD *)compressData = 0;
  }
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::HttpRequest> *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        v20,
        v21.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v23 = (const RBX::HttpRequest *)v55.px;
  if ( v55.px )
  {
    v24 = RBX::DataModel::get(px);
    v25 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)pi;
    v26 = v24;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 492) != 3 )
      {
        Url = RBX::HttpRequest::getUrl(v23);
        if ( !RBX::Http::isExternalUrl(Url) )
        {
          v28 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((RBX::DataModel *)((char *)v26 + 136))->px;
          if ( v28 )
          {
            v29 = RBX::HttpRequest::getUrl((const RBX::HttpRequest *)v55.px);
            if ( !RBX::HttpRbxApiService::isHttpCallAllowedToUrl((const RBX::HttpRbxApiService *)v28, v29) )
              RBX::throw_runtime_error((const char *)&stru_40387B.closeUrlWindow.head.px + 5);
          }
        }
      }
    }
    v30 = *v25;
    *(_OWORD *)&v54.functor.obj_ptr = 0u;
    LOBYTE(v54.vtable) = 16;
    *(boost::detail::function::vtable_base **)((char *)&v54.vtable + 1) = (boost::detail::function::vtable_base *)0x797469726F697250LL;
    v31.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v30,
                  0x18EB1E4D6AA42DD4uLL,
                  (const std::string *)&v54,
                  (const std::equal_to<std::string > *)&v30->funcs_[(unsigned __int8)v30->current_]).node_;
    if ( ((__int64)v54.vtable & 1) != 0 )
      operator delete(*((void **)&v54.functor.data + 1));
    if ( v31.node_ )
    {
      if ( !*(_BYTE *)(*((_QWORD *)&v31.node_->value_base_.data_.data_.align_ + 3) + 52LL) )
        RBX::throw_runtime_error("HttpRequest.Priority must be a float");
      v32 = RBX::Reflection::Variant::get<float>((const RBX::Reflection::Variant *)(&v31.node_->value_base_.data_.data_.align_
                                                                                  + 3));
      RBX::HttpRequest::setPriority((RBX::HttpRequest *)v55.px, v32, a4);
    }
    v33 = *v25;
    *(_OWORD *)&v54.functor.obj_ptr = 0u;
    LOBYTE(v54.vtable) = 14;
    *(boost::detail::function::vtable_base **)((char *)&v54.vtable + 1) = (boost::detail::function::vtable_base *)0x74756F656D6954LL;
    v34.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v33,
                  0x7C81F1D7C7959594uLL,
                  (const std::string *)&v54,
                  (const std::equal_to<std::string > *)&v33->funcs_[(unsigned __int8)v33->current_]).node_;
    if ( ((__int64)v54.vtable & 1) != 0 )
      operator delete(*((void **)&v54.functor.data + 1));
    if ( v34.node_ )
    {
      if ( !*(_BYTE *)(*((_QWORD *)&v34.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
        RBX::throw_runtime_error("HttpRequest.Timeout must be a number");
      v35 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(&v34.node_->value_base_.data_.data_.align_
                                                                                + 3));
      RBX::HttpRequest::setTimeout((RBX::HttpRequest *)v55.px, v35);
    }
    v36 = *v25;
    HIDWORD(v54.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
    *((_QWORD *)&v54.functor.data + 1) = 0;
    LOBYTE(v54.vtable) = 22;
    *(boost::detail::function::vtable_base **)((char *)&v54.vtable + 1) = (boost::detail::function::vtable_base *)0x6C6F506568636143LL;
    *(_DWORD *)((char *)&v54.functor.obj_ptr + 1) = (_DWORD)&unk_796369;
    v37 = ((char)&unk_796369 - 0x22977D9481D1317LL)
        ^ 0xEB0C4DD2C5A10CC0LL
        ^ ((char)((unsigned __int16)&unk_796369 >> 8)
         + ((((char)&unk_796369 - 0x22977D9481D1317LL) ^ 0xEB0C4DD2C5A10CC0LL) >> 2)
         + ((((char)&unk_796369 - 0x22977D9481D1317LL) ^ 0xEB0C4DD2C5A10CC0LL) << 6)
         + 2654435769u);
    v38 = 21
        * ((265
          * ((~(v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u))
            + ((v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u)) << 21))
           ^ ((~(v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u))
             + ((v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u)) << 21)) >> 24)))
         ^ ((265
           * ((~(v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u))
             + ((v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u)) << 21))
            ^ ((~(v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u))
              + ((v37 ^ ((char)((unsigned int)&unk_796369 >> 16) + (v37 >> 2) + (v37 << 6) + 2654435769u)) << 21)) >> 24))) >> 14));
    v39.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v36,
                  2147483649u * (v38 ^ (v38 >> 28)),
                  (const std::string *)&v54,
                  (const std::equal_to<std::string > *)&v36->funcs_[(unsigned __int8)v36->current_]).node_;
    if ( ((__int64)v54.vtable & 1) != 0 )
      operator delete(*((void **)&v54.functor.data + 1));
    if ( v39.node_ )
    {
      v40 = (const RBX::Reflection::Type *)*((_QWORD *)&v39.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<RBX::HttpCachePolicy>() != v40 )
        RBX::throw_runtime_error("HttpRequest.CachePolicy must be an Enum.HttpCachePolicy");
      v41 = RBX::Reflection::Variant::get<RBX::HttpCachePolicy>((const RBX::Reflection::Variant *)(&v39.node_->value_base_.data_.data_.align_
                                                                                                 + 3));
      v25 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)pi;
      RBX::HttpRequest::setCachePolicy((RBX::HttpRequest *)v55.px, v41);
    }
    v42 = *v25;
    HIDWORD(v54.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
    *((_QWORD *)&v54.functor.data + 1) = 0;
    LOBYTE(v54.vtable) = 22;
    *(boost::detail::function::vtable_base **)((char *)&v54.vtable + 1) = (boost::detail::function::vtable_base *)0x5474736575716552LL;
    *(_DWORD *)((char *)&v54.functor.obj_ptr + 1) = (_DWORD)&unk_657079;
    v43 = ((char)&unk_657079 - 0x3536231DD0C91E5LL)
        ^ 0xEB07AACC69A9468BLL
        ^ ((char)((unsigned __int16)&unk_657079 >> 8)
         + ((((char)&unk_657079 - 0x3536231DD0C91E5LL) ^ 0xEB07AACC69A9468BLL) >> 2)
         + ((((char)&unk_657079 - 0x3536231DD0C91E5LL) ^ 0xEB07AACC69A9468BLL) << 6)
         + 2654435769u);
    v44 = 21
        * ((265
          * ((~(v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u))
            + ((v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u)) << 21))
           ^ ((~(v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u))
             + ((v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u)) << 21)) >> 24)))
         ^ ((265
           * ((~(v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u))
             + ((v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u)) << 21))
            ^ ((~(v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u))
              + ((v43 ^ ((char)((unsigned int)&unk_657079 >> 16) + (v43 >> 2) + (v43 << 6) + 2654435769u)) << 21)) >> 24))) >> 14));
    v45.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v42,
                  2147483649u * (v44 ^ (v44 >> 28)),
                  (const std::string *)&v54,
                  (const std::equal_to<std::string > *)&v42->funcs_[(unsigned __int8)v42->current_]).node_;
    if ( ((__int64)v54.vtable & 1) != 0 )
      operator delete(*((void **)&v54.functor.data + 1));
    if ( v45.node_ )
    {
      v46 = (const RBX::Reflection::Type *)*((_QWORD *)&v45.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<RBX::HttpRequestType>() != v46 )
        RBX::throw_runtime_error("HttpRequest.RequestType must be an Enum.HttpRequestType");
      v47 = RBX::Reflection::Variant::get<RBX::HttpRequestType>((const RBX::Reflection::Variant *)(&v45.node_->value_base_.data_.data_.align_
                                                                                                 + 3));
      v48 = RBX::HttpRequestType::Http_RequestDefault;
      if ( v47 < RBX::HttpRequestType::Http_RequestTypeMax )
        v48 = v47;
      *((_DWORD *)v55.px + 90) = v48;
    }
    RBX::weak_from<RBX::DataModel>(&args, v26);
    v20 = &v55;
    v21 = (boost::shared_ptr<RBX::HttpRequest>)boost::make_shared<RBX::HttpRequestWrapper,boost::shared_ptr<RBX::HttpRequest> &,boost::weak_ptr<RBX::DataModel>>(
                                                 &v55,
                                                 &args);
    v6 = v57;
    v49 = *(_OWORD *)&v54.vtable;
    v54.functor.obj_ptr = 0;
    *(_OWORD *)v57 = v49;
    v54.vtable = 0;
    v50 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::HttpRequest> *, boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base
       + 3))(
        v50,
        &v55,
        v21.pn.pi_);
  }
  else
  {
    *(_OWORD *)v6 = 0;
  }
  v51 = v55.pn.pi_;
  if ( v55.pn.pi_ )
  {
    if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::HttpRequest> *, boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base
       + 2))(
        v51,
        v20,
        v21.pn.pi_);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  return v6;
}


// Address: 0x181a520 | Name: _ZN3RBX11HttpService14getHttpEnabledEv
bool __fastcall RBX::HttpService::getHttpEnabled(RBX::HttpService *this)
{
  return *((_BYTE *)this + 298);
}


// Address: 0x181a530 | Name: _ZN3RBX11HttpService14setHttpEnabledEb
void __fastcall RBX::HttpService::setHttpEnabled(RBX::HttpService *this, bool enabled)
{
  if ( enabled != *((_BYTE *)this + 298) )
  {
    *((_BYTE *)this + 298) = enabled;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4EA50);
  }
}


// Address: 0x181a550 | Name: _ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "HttpContentType");
  *(_QWORD *)this = &off_28F2E08;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F2E40, 5);
}


// Address: 0x181a5a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11HttpService15HttpContentTypeEEERT_v
RBX::HttpService::HttpContentType *__fastcall RBX::Reflection::Variant::convert<RBX::HttpService::HttpContentType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::HttpService::HttpContentType>(this);
}


// Address: 0x181a5b0 | Name: _ZN3RBX15StringConverterINS_11HttpService15HttpContentTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::HttpService::HttpContentType>::convertToValue(
        const std::string *text,
        RBX::HttpService::HttpContentType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x181a5f0 | Name: _ZN3RBX11HttpServiceC2Ev
void __fastcall RBX::HttpService::HttpService(RBX::HttpService *this)
{
  char v1; // [rsp+10h] [rbp-48h] BYREF
  __int64 v2; // [rsp+11h] [rbp-47h]
  _BYTE v3[7]; // [rsp+19h] [rbp-3Fh]
  void *ptr; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28F35C8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F2EA0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = &dword_2860D20;
  *(_OWORD *)((char *)this + 152) = 0;
  *((RBX::Time *)this + 21) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_QWORD *)this + 22) = 0;
  *(__m128i *)((char *)this + 184) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)&dword_2860D20,
                                       (__m128i)(unsigned __int64)&dword_2A4E47C);
  *((_QWORD *)this + 25) = &dword_2860D38;
  *((RBX::Time *)this + 26) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_QWORD *)this + 27) = 0;
  *((__m128i *)this + 14) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)&dword_2860DE0,
                              (__m128i)(unsigned __int64)&dword_2A4E528);
  *((_QWORD *)this + 30) = &dword_2860DF8;
  *((RBX::Time *)this + 31) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 283) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 313) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 21) = 0x10u;
  *((_DWORD *)this + 88) = 1065353216;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 424));
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x7672655370747448LL;
  *(_DWORD *)v3 = (_DWORD)&unk_656369;
  (*(void (__fastcall **)(RBX::HttpService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x181a9c0 | Name: _ZN3RBX11HttpServiceD2Ev
void __fastcall RBX::HttpService::~HttpService(RBX::HttpService *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rdi
  _QWORD *v10; // r15
  __int64 v11; // r12
  void **v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rbx
  void *v16; // rdi

  *(_QWORD *)this = &off_28F2EA0;
  v2 = *((_QWORD *)this + 61);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 62);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 61);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 61);
    }
    *((_QWORD *)this + 62) = v2;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 464) & 1) != 0 )
    operator delete(*((void **)this + 60));
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 424)) == 4 )
    ;
  if ( (*((_BYTE *)this + 400) & 1) != 0 )
    operator delete(*((void **)this + 52));
  v6 = *((_QWORD *)this + 47);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 48);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 47);
    }
    else
    {
      do
      {
        v8 = v7 - 24;
        if ( (*(_BYTE *)(v7 - 24) & 1) != 0 )
          operator delete(*(void **)(v7 - 8));
        v7 = v8;
      }
      while ( v6 != v8 );
      v9 = (void *)*((_QWORD *)this + 47);
    }
    *((_QWORD *)this + 48) = v6;
    operator delete(v9);
  }
  v10 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 43) )
    {
      v11 = *((_QWORD *)this + 42);
      v12 = (void **)v10[v11];
      do
      {
        v10[v11] = *v12;
        if ( ((_BYTE)v12[2] & 1) != 0 )
          operator delete(v12[4]);
        operator delete(v12);
        --*((_QWORD *)this + 43);
        v12 = (void **)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 46);
    }
    operator delete(v10);
    *(_OWORD *)((char *)this + 360) = 0;
  }
  v13 = *((_QWORD *)this + 38);
  if ( v13 )
  {
    v14 = *((_QWORD *)this + 39);
    if ( v14 == v13 )
    {
      v16 = (void *)*((_QWORD *)this + 38);
    }
    else
    {
      do
      {
        v15 = v14 - 24;
        if ( (*(_BYTE *)(v14 - 24) & 1) != 0 )
          operator delete(*(void **)(v14 - 8));
        v14 = v15;
      }
      while ( v13 != v15 );
      v16 = (void *)*((_QWORD *)this + 38);
    }
    *((_QWORD *)this + 39) = v13;
    operator delete(v16);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x181aba0 | Name: _ZN3RBX11HttpServiceD0Ev
void __fastcall RBX::HttpService::~HttpService(RBX::HttpService *this)
{
  RBX::HttpService::~HttpService(this);
  operator delete(this);
}


// Address: 0x181abc0 | Name: _ZN3RBX11HttpService15checkEverythingERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
__int64 __fastcall RBX::HttpService::checkEverything(RBX::HttpService *this, const std::string *url, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpService *v11; // rax
  RBX::HttpService *v12; // rbx
  __int64 v13; // rbp
  RBX::Reflection::ClassDescriptor *v14; // rax
  __int64 v15; // r12
  const RBX::Players **v16; // rax
  const RBX::Players *v17; // rbx
  RBX::Time v18; // xmm0_8
  int v19; // eax
  int v20; // ebp
  int *v21; // rcx
  int v22; // ebx
  _DWORD *v23; // rcx
  RBX::Time v24; // xmm0_8
  int v25; // eax
  int v26; // esi
  unsigned int *v27; // rcx
  unsigned __int64 v28; // rdi
  _DWORD *v29; // rcx
  int *v31; // rbp
  int v32; // r14d
  int v33; // r15d
  const char *p_label; // rdx
  char v35[24]; // [rsp+0h] [rbp-158h] BYREF
  _DWORD v36[5]; // [rsp+1Ch] [rbp-13Ch] BYREF
  void *v37; // [rsp+30h] [rbp-128h]
  __int128 v38; // [rsp+38h] [rbp-120h] BYREF
  void *v39; // [rsp+48h] [rbp-110h]
  __int128 v40; // [rsp+50h] [rbp-108h] BYREF
  void *v41; // [rsp+60h] [rbp-F8h]
  __int128 v42; // [rsp+70h] [rbp-E8h] BYREF
  void *v43; // [rsp+80h] [rbp-D8h]
  __int128 v44; // [rsp+90h] [rbp-C8h] BYREF
  void *v45; // [rsp+A0h] [rbp-B8h]
  __int128 v46; // [rsp+B0h] [rbp-A8h] BYREF
  void *v47; // [rsp+C0h] [rbp-98h]
  RBX::CustomUrl v48; // [rsp+D0h] [rbp-88h] BYREF
  char label; // [rsp+D1h] [rbp-87h] BYREF
  void *v50; // [rsp+E0h] [rbp-78h]
  double v51; // [rsp+120h] [rbp-38h]

  v6 = *(unsigned __int8 *)url;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)url + 1) )
      goto LABEL_3;
  }
  else if ( !(v6 >> 1) )
  {
LABEL_3:
    *(_QWORD *)&v36[3] = 19456;
    v37 = 0;
    LOBYTE(v36[1]) = 18;
    *(_QWORD *)((char *)&v36[1] + 1) = 0x5255207974706D45LL;
    boost::function1<void,std::string>::operator()(a3, (__int128 *)&v36[1]);
    if ( (v36[1] & 1) != 0 )
    {
      v7 = v37;
LABEL_86:
      operator delete(v7);
      return 0;
    }
    return 0;
  }
  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 1)
    && !RBX::Players::isCloudEdit((const RBX::Instance *)this) )
  {
    v47 = operator new(0x40u);
    v46 = xmmword_3EA820;
    strcpy((char *)v47, "Http requests can only be executed by game server");
    boost::function1<void,std::string>::operator()(a3, &v46);
    if ( (v46 & 1) != 0 )
    {
      v7 = v47;
      goto LABEL_86;
    }
    return 0;
  }
  if ( !*((_BYTE *)this + 298) )
  {
    if ( !*((_BYTE *)this + 297) )
    {
      *((_BYTE *)this + 297) = 1;
      RBX::CustomUrl::serializeOpenGameSettingsLink(&v48);
      *(_QWORD *)&v35[16] = operator new(0x40u);
      *(_OWORD *)v35 = xmmword_3E5880;
      strcpy(*(char **)&v35[16], "Go to Game Settings and turn on Allow HTTP requests.");
      RBX::StandardOut::printWithLink(
        MESSAGE_INFO,
        (const std::string *)v35,
        (const std::string *)&v48,
        RBX::StudioGameStateType::NumStudioGameStateTypes);
      if ( (v35[0] & 1) != 0 )
        operator delete(*(void **)&v35[16]);
      if ( (v48.gap0 & 1) != 0 )
        operator delete(v50);
    }
    v45 = operator new(0x40u);
    v44 = xmmword_3E8C50;
    strcpy((char *)v45, "Http requests are not enabled. Enable via game settings");
    boost::function1<void,std::string>::operator()(a3, &v44);
    if ( (v44 & 1) == 0 )
      return 0;
    v7 = v45;
    goto LABEL_86;
  }
  v8 = *((_QWORD *)this + 11);
  if ( !v8
    || (v9 = *(_QWORD *)(v8 + 24),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v43 = operator new(0x20u);
    v42 = *(_OWORD *)&userJoinData.vtable;
    strcpy((char *)v43, "Unrecognized HttpService");
    boost::function1<void,std::string>::operator()(a3, &v42);
    if ( (v42 & 1) != 0 )
    {
      v7 = v43;
      goto LABEL_86;
    }
    return 0;
  }
  v11 = (RBX::HttpService *)*((_QWORD *)this + 11);
  if ( v11 )
  {
    do
    {
      v12 = v11;
      v11 = (RBX::HttpService *)*((_QWORD *)v11 + 11);
    }
    while ( v11 );
  }
  else
  {
    v12 = this;
  }
  v13 = *((_QWORD *)v12 + 3);
  v14 = Class_getDescriptorPtr(0);
  LODWORD(v15) = 1;
  if ( v12 )
  {
    if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
    {
      v16 = (const RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>(v12);
      v17 = *v16;
      if ( *v16 )
      {
        if ( !stru_2A4E510.value || (LODWORD(v15) = 0, RBX::Players::getRealPlace(*v16)) )
          v15 = (*(_QWORD *)(*((_QWORD *)v17 + 39) + 8LL) - **((_QWORD **)v17 + 39)) >> 4;
      }
    }
  }
  v18.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v18.sec - *((double *)this + 31) <= 60.0 )
  {
    v20 = *((_DWORD *)this + 54);
    v19 = *((_DWORD *)this + 55);
  }
  else
  {
    *((_QWORD *)this + 27) = 0;
    *((double *)this + 31) = v18.sec;
    v19 = 0;
    v20 = 0;
  }
  *((_DWORD *)this + 54) = v20 + 1;
  if ( v19 < (int)v15 )
    v19 = v15;
  *((_DWORD *)this + 55) = v19;
  if ( (_DWORD)v15 || (v21 = (int *)*((_QWORD *)this + 30)) == 0 )
    v21 = (int *)*((_QWORD *)this + 28);
  v22 = *v21;
  v23 = (_DWORD *)*((_QWORD *)this + 29);
  if ( v23 )
    v22 += *v23 * v19;
  v24.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( v24.sec - *((double *)this + 26) <= 60.0 )
  {
    v26 = *((_DWORD *)this + 44);
    v25 = *((_DWORD *)this + 45);
  }
  else
  {
    *((_QWORD *)this + 22) = 0;
    *((double *)this + 26) = v24.sec;
    v25 = 0;
    v26 = 0;
  }
  if ( v25 < (int)v15 )
    v25 = v15;
  *((_DWORD *)this + 44) = v26 + 1;
  *((_DWORD *)this + 45) = v25;
  if ( (_DWORD)v15 || (v27 = (unsigned int *)*((_QWORD *)this + 25)) == 0 )
    v27 = (unsigned int *)*((_QWORD *)this + 23);
  v28 = *v27;
  v29 = (_DWORD *)*((_QWORD *)this + 24);
  if ( v29 )
    v28 = (unsigned int)(*v29 * v25 + v28);
  if ( v20 >= v22 || v26 >= (int)v28 )
  {
    if ( v20 < v22 || v26 < (int)v28 )
    {
      if ( v26 >= (int)v28 || v20 < v22 )
      {
        if ( v20 < v22 && v26 >= (int)v28 )
        {
          if ( (_DWORD)v15 )
            _InterlockedAdd((volatile signed __int32 *)this + 69, 1u);
          else
            ++*((_DWORD *)this + 73);
        }
      }
      else if ( (_DWORD)v15 )
      {
        _InterlockedAdd((volatile signed __int32 *)this + 68, 1u);
      }
      else
      {
        ++*((_DWORD *)this + 72);
      }
    }
    else if ( (_DWORD)v15 )
    {
      _InterlockedAdd((volatile signed __int32 *)this + 67, 1u);
    }
    else
    {
      ++*((_DWORD *)this + 71);
    }
  }
  else if ( (_DWORD)v15 )
  {
    _InterlockedAdd((volatile signed __int32 *)this + 66, 1u);
  }
  else
  {
    ++*((_DWORD *)this + 70);
  }
  if ( *((double *)this + 32) == 0.0 )
  {
    v22 = v26;
    v28 = (unsigned int)v28;
    *((RBX::Time *)this + 32) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  }
  if ( (int)v15 > 0 && !*((_BYTE *)this + 296) )
  {
    v36[0] = v28;
    v22 = v26;
    if ( dword_2860D78 > 0 )
    {
      v51 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 32);
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v48, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v48, "totalDuration", 0.0);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v48, "numPlayers", v15);
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v48,
        "RpPp",
        *((_DWORD *)this + 70));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v48,
        "RfPf",
        *((_DWORD *)this + 71));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v48,
        (const char *)&stru_43200C.__base_.__value_.value,
        *((_DWORD *)this + 72));
      RBX::Analytics::InfluxDb::Points::addPoint(
        (RBX::Analytics::InfluxDb::Points *)&v48,
        "RfPp",
        *((_DWORD *)this + 73));
      strcpy(v35, ",HttpServiceZeroPlayers");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)&v48,
        (const std::string *)v35,
        dword_2860D78,
        0);
      if ( (v35[0] & 1) != 0 )
        operator delete(*(void **)&v35[16]);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v48);
    }
    *((_BYTE *)this + 296) = 1;
    *((RBX::Time *)this + 32) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v28 = v36[0];
  }
  if ( v26 >= (int)v28 )
  {
    v41 = operator new(0x30u);
    v40 = xmmword_3E8C20;
    strcpy((char *)v41, "Number of requests exceeded limit");
    boost::function1<void,std::string>::operator()(a3, &v40);
    if ( (v40 & 1) != 0 )
    {
      v7 = v41;
      goto LABEL_86;
    }
    return 0;
  }
  if ( stru_2A4E4A8.value )
  {
    v28 = (unsigned __int64)this;
    if ( RBX::HttpService::isUrlBlacklisted(this, url) )
    {
      RBX::HttpService::reportUrlToInflux(this, url, "HttpServiceReportUrl-blacklist", hundredthsPercentage);
      v39 = 0;
      LOBYTE(v38) = 28;
      strcpy((char *)&v38 + 1, "Request denied");
      boost::function1<void,std::string>::operator()(a3, &v38);
      if ( (v38 & 1) != 0 )
      {
        v7 = v39;
        goto LABEL_86;
      }
      return 0;
    }
  }
  RBX::HttpService::reportUrlToInflux((RBX::HttpService *)v28, url, "HttpServiceReportUrl-ok", dword_2A4E4DC);
  v31 = (int *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)this) + 230);
  v32 = *v31;
  v33 = v31[1];
  LOBYTE(v22) = 1;
  if ( boost::thread_detail::enter_once_region(&stru_2A4EBA0) )
  {
    *(_DWORD *)&v35[4] = v33 - (_DWORD)v31;
    *(_DWORD *)v35 = v32 - (_DWORD)v31;
    RBX::StringConverter<long>::convertToString((RBX *)&v48, v35);
    if ( (v48.gap0 & 1) != 0 )
      p_label = (const char *)v50;
    else
      p_label = &label;
    RBX::Analytics::Event::trackEvent("Game", "HttpService", p_label, 0, 0);
    if ( (v48.gap0 & 1) != 0 )
      operator delete(v50);
    boost::thread_detail::commit_once_region(&stru_2A4EBA0);
  }
  return (unsigned int)v22;
}


// Address: 0x181b5d0 | Name: _ZN3RBX11HttpService16isUrlBlacklistedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::HttpService::isUrlBlacklisted(RBX::HttpService *this, const std::string *urlStr)
{
  const char *v3; // rsi
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rdi
  char *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  const char *v14; // rsi
  bool v15; // bl
  __int64 v17; // [rsp+0h] [rbp-C8h] BYREF
  boost::unique_lock<boost::mutex> v18; // [rsp+8h] [rbp-C0h] BYREF
  _BYTE v19[16]; // [rsp+18h] [rbp-B0h] BYREF
  void *ptr; // [rsp+28h] [rbp-A0h]
  char v21; // [rsp+30h] [rbp-98h]
  void *v22; // [rsp+40h] [rbp-88h]
  char v23; // [rsp+48h] [rbp-80h]
  void *v24; // [rsp+58h] [rbp-70h]
  char v25; // [rsp+60h] [rbp-68h]
  void *v26; // [rsp+70h] [rbp-58h]
  char v27; // [rsp+78h] [rbp-50h]
  void *v28; // [rsp+88h] [rbp-40h]
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp-28h]
  unsigned __int64 v31; // [rsp+A8h] [rbp-20h]

  v31 = __readfsqword(0x28u);
  if ( (*(_BYTE *)urlStr & 1) != 0 )
    v3 = (const char *)*((_QWORD *)urlStr + 2);
  else
    v3 = (char *)urlStr + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  v18.m = (boost::mutex *)((char *)this + 424);
  v18.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v18);
  v6 = *((unsigned __int8 *)this + 464);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 59);
  if ( (xmmword_2A4E4C0 & 1) != 0 )
    v9 = *(&xmmword_2A4E4C0 + 1);
  else
    v9 = (unsigned __int64)xmmword_2A4E4C0 >> 1;
  if ( v8 == v9 )
  {
    if ( (xmmword_2A4E4C0 & 1) != 0 )
      v10 = (char *)qword_2A4E4D0;
    else
      v10 = (char *)&xmmword_2A4E4C0 + 1;
    if ( (v6 & 1) != 0 )
    {
      if ( !v8 || !memcmp(*((const void **)this + 60), v10, v8) )
        goto LABEL_24;
    }
    else
    {
      if ( !v8 )
        goto LABEL_24;
      v6 = 0;
      while ( 1 )
      {
        LODWORD(v8) = *((unsigned __int8 *)this + v6 + 465);
        if ( (_BYTE)v8 != v10[v6] )
          break;
        if ( v7 == (void *)++v6 )
          goto LABEL_24;
      }
    }
  }
  std::string::operator=((soap *)((char *)this + 464), (int)&xmmword_2A4E4C0, v8, (void *)v6, v4, v5);
  *(_QWORD *)eCompress = 8236;
  v30 = 2;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 2, &v17);
  boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
    (RBX::HttpService *)((char *)this + 488),
    (RBX::HttpService *)((char *)this + 464),
    eCompress,
    0);
  if ( v30 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
LABEL_24:
  v11 = *((_QWORD *)this + 61);
  v12 = *((_QWORD *)this + 62);
  if ( v11 == v12 )
  {
LABEL_29:
    v15 = 0;
    if ( v18.is_locked )
LABEL_32:
      boost::mutex::unlock(v18.m);
  }
  else
  {
    while ( 1 )
    {
      v13 = v11 + 1;
      v14 = (const char *)(v11 + 1);
      if ( (*(_BYTE *)v11 & 1) != 0 )
        v14 = *(const char **)(v11 + 16);
      if ( RBX::Url::isSubdomainOf((const RBX::Url *)v19, v14) )
        break;
      v11 = v13 + 23;
      if ( v13 + 23 == v12 )
        goto LABEL_29;
    }
    v15 = 1;
    if ( v18.is_locked )
      goto LABEL_32;
  }
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v25 & 1) == 0 )
    {
LABEL_35:
      if ( (v23 & 1) == 0 )
        goto LABEL_36;
      goto LABEL_42;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_35;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_36:
    if ( (v21 & 1) == 0 )
      goto LABEL_37;
LABEL_43:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return v15;
    goto LABEL_38;
  }
LABEL_42:
  operator delete(v24);
  if ( (v21 & 1) != 0 )
    goto LABEL_43;
LABEL_37:
  if ( (v19[0] & 1) != 0 )
LABEL_38:
    operator delete(ptr);
  return v15;
}


// Address: 0x181b940 | Name: _ZN3RBX11HttpService17reportUrlToInfluxERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKci
void __fastcall RBX::HttpService::reportUrlToInflux(
        RBX::HttpService *this,
        const std::string *url,
        const char *influxResourceName,
        int hundredthsPercentage)
{
  const char *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbx
  char *v9; // r12
  size_t v10; // rbp
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // rbx
  __int128 dest; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+10h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+18h] [rbp-E0h] BYREF
  void *v16; // [rsp+28h] [rbp-D0h]
  char v17; // [rsp+30h] [rbp-C8h]
  void *v18; // [rsp+40h] [rbp-B8h]
  char v19; // [rsp+48h] [rbp-B0h]
  void *v20; // [rsp+58h] [rbp-A0h]
  char v21; // [rsp+60h] [rbp-98h]
  void *v22; // [rsp+70h] [rbp-88h]
  _BYTE v23[120]; // [rsp+80h] [rbp-78h] BYREF

  if ( !hundredthsPercentage )
    return;
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v23, hundredthsPercentage);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v23, "url", url);
  if ( (*(_BYTE *)url & 1) != 0 )
    v6 = (const char *)*((_QWORD *)url + 2);
  else
    v6 = (char *)url + 1;
  RBX::Url::fromString((RBX::Url *)&dest, v6);
  RBX::Analytics::InfluxDb::Points::addPoint(
    (RBX::Analytics::InfluxDb::Points *)v23,
    "domain",
    (const std::string *)v15);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_7:
      if ( (v17 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_17;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_9:
    if ( (dest & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
LABEL_18:
  operator delete(v16);
  if ( (dest & 1) != 0 )
LABEL_10:
    operator delete(ptr);
LABEL_11:
  dest = 0;
  ptr = 0;
  v7 = strlen(influxResourceName);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v12 = v11;
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v23);
    _Unwind_Resume(v12);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
  }
  else
  {
    LOBYTE(dest) = 2 * v7;
    v9 = (char *)&dest + 1;
    if ( !v7 )
      goto LABEL_22;
  }
  memcpy(v9, influxResourceName, v8);
LABEL_22:
  v9[v8] = 0;
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v23,
    (const std::string *)&dest,
    hundredthsPercentage,
    0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v23);
}


// Address: 0x181bba0 | Name: _ZN3RBX11HttpService22getAndUpdateStatsForEcERdS1_S1_S1_
void __fastcall RBX::HttpService::getAndUpdateStatsForEc(
        RBX::HttpService *this,
        double *RpPp,
        double *RfPf,
        double *RpPf,
        double *RfPp)
{
  *RpPp = 0.0;
  *RfPf = 0.0;
  *RpPf = 0.0;
  *RfPp = 0.0;
  if ( *((_BYTE *)this + 296) )
  {
    *RpPp = (double)*((int *)this + 66);
    *RfPf = (double)*((int *)this + 67);
    *RpPf = (double)*((int *)this + 68);
    *RfPp = (double)*((int *)this + 69);
    *(_OWORD *)((char *)this + 264) = 0;
  }
}


// Address: 0x181bc10 | Name: _ZN3RBX11HttpService11addIdHeaderERNS_4HttpE
void __fastcall RBX::HttpService::addIdHeader(RBX::HttpService *this, RBX::Http *request)
{
  RBX::DataModel *v2; // rax
  char *v3; // rax
  char *v4; // rbx
  char v5; // [rsp+0h] [rbp-48h] BYREF
  char v6[8]; // [rsp+1h] [rbp-47h] BYREF
  char v7[3]; // [rsp+9h] [rbp-3Fh] BYREF
  int v8; // [rsp+Ch] [rbp-3Ch]
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+30h] [rbp-18h]
  unsigned __int64 v12; // [rsp+38h] [rbp-10h] BYREF

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  v12 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v2 + 230) + 4LL) - (unsigned int)*((_QWORD *)v2 + 230)) << 32)
      | (**((_DWORD **)v2 + 230) - (unsigned int)*((_QWORD *)v2 + 230));
  RBX::StringConverter<long>::convertToString((RBX *)&v10, &v12);
  strcpy(v7, "d");
  v7[2] = 0;
  v8 = 0;
  ptr = 0;
  v5 = 18;
  strcpy(v6, "Roblox-");
  v3 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)request + 56),
                 &v5);
  v4 = v3 + 24;
  if ( (v3[24] & 1) != 0 )
  {
    **((_BYTE **)v3 + 5) = 0;
    *((_QWORD *)v3 + 4) = 0;
  }
  else
  {
    *(_WORD *)v4 = 0;
  }
  std::string::reserve(v3 + 24, 0);
  *((_QWORD *)v4 + 2) = v11;
  *(_OWORD *)v4 = v10;
  v10 = 0;
  v11 = 0;
  if ( (v5 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v10 & 1) != 0 )
      operator delete(v11);
  }
}


// Address: 0x181bd40 | Name: _ZNK3RBX11HttpService25getHttpEnabled_deprecatedEv
bool __fastcall RBX::HttpService::getHttpEnabled_deprecated(const RBX::HttpService *this)
{
  return *((_BYTE *)this + 298);
}


// Address: 0x181bd50 | Name: _ZN3RBX11HttpService25setHttpEnabled_deprecatedEb
void __fastcall RBX::HttpService::setHttpEnabled_deprecated(RBX::HttpService *this, bool enabled)
{
  *((_BYTE *)this + 298) = enabled;
}


// Address: 0x181bd60 | Name: _ZN3RBX11HttpService21httpServiceHttpHelperEN5boost8weak_ptrIS0_EEPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS1_8functionIFvSA_EEESG_
void __fastcall RBX::HttpService::httpServiceHttpHelper(
        boost::weak_ptr<RBX::HttpService> weakService,
        std::string *response,
        std::exception *error,
        _QWORD *a4)
{
  void *v5; // rdi
  const char *v7; // r15
  size_t v8; // rax
  size_t v9; // r13
  char *v10; // r12
  size_t v11; // rbx
  struct _Unwind_Exception *v12; // rax
  struct _Unwind_Exception *v13; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v16; // [rsp+18h] [rbp-40h] BYREF
  void *v17; // [rsp+28h] [rbp-30h]

  if ( weakService.pn.pi_ )
  {
    std::string::basic_string(&v16, weakService.pn.pi_);
    boost::function1<void,std::string>::operator()(error, &v16);
    if ( (v16 & 1) == 0 )
      return;
    v5 = v17;
    goto LABEL_12;
  }
  v7 = (const char *)(*(__int64 (__fastcall **)(std::string *))(*(_QWORD *)response + 16LL))(response);
  dest = 0;
  ptr = 0;
  v8 = strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v13 = v12;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v13);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
  }
  else
  {
    LOBYTE(dest) = 2 * v8;
    v10 = (char *)&dest + 1;
    if ( !v8 )
      goto LABEL_10;
  }
  memcpy(v10, v7, v9);
LABEL_10:
  v10[v9] = 0;
  boost::function1<void,std::string>::operator()(a4, &dest);
  if ( (dest & 1) == 0 )
    return;
  v5 = ptr;
LABEL_12:
  operator delete(v5);
}


// Address: 0x181be90 | Name: _ZN3RBX11HttpService31everythingFineWithCustomHeadersERKN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8functionIFvSB_EEEb
__int64 __fastcall RBX::HttpService::everythingFineWithCustomHeaders(
        size_t *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *headers,
        _QWORD *requestAsync,
        int a4)
{
  RBX::HttpService *v5; // r15
  size_t bucket_count; // rcx
  size_t v7; // rdx
  char *v8; // rsi
  const void *v9; // rdi
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  unsigned __int8 *v12; // rbx
  bool v13; // zf
  unsigned __int64 v14; // rcx
  unsigned __int8 *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 next_low; // rdx
  const char *v18; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v19; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v20; // rdx
  unsigned __int8 *v21; // rbp
  const char *v22; // r14
  const char *v23; // r14
  boost::unordered::detail::ptr_bucket *v24; // r15
  unsigned __int8 *v25; // r12
  signed __int8 v26; // bl
  __int64 v27; // rax
  char v28; // r13
  char v29; // bl
  __int64 v30; // rax
  __int64 v31; // rbp
  unsigned __int8 *v32; // r15
  boost::unordered::detail::ptr_bucket *v33; // r14
  unsigned __int8 locale; // r12
  unsigned __int64 v35; // rax
  bool v36; // r13
  unsigned int v37; // ebx
  unsigned __int64 v38; // rdi
  const unsigned __int16 **v39; // rsi
  unsigned __int64 v40; // r15
  char *v41; // r14
  __int64 v42; // rbp
  unsigned __int64 v43; // rcx
  char *v44; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v45; // r12
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rbp
  const char *v50; // rdx
  int v51; // ebx
  unsigned __int64 v52; // rax
  const char *v53; // r12
  unsigned int i; // esi
  unsigned __int64 v55; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v56; // rcx
  __int64 v57; // rcx
  const RBX::Reflection::Type *v58; // rbx
  const RBX::Reflection::Type *v59; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v60; // rsi
  unsigned __int64 v61; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v62; // rbp
  int v63; // r14d
  const char *v64; // r8
  unsigned int v65; // edx
  __int64 v66; // rcx
  unsigned __int64 v67; // rdi
  void *v68; // rdi
  std::locale v70; // [rsp+8h] [rbp-150h] BYREF
  unsigned __int64 v71; // [rsp+10h] [rbp-148h]
  void *ptr; // [rsp+18h] [rbp-140h]
  _QWORD *v73; // [rsp+20h] [rbp-138h]
  boost::unordered::detail::ptr_bucket::link_pointer v74; // [rsp+28h] [rbp-130h]
  const char *v75; // [rsp+30h] [rbp-128h]
  RBX::HttpService *v76; // [rsp+38h] [rbp-120h]
  boost::unordered::detail::ptr_bucket *v77; // [rsp+40h] [rbp-118h]
  std::locale v78; // [rsp+48h] [rbp-110h] BYREF
  int v79; // [rsp+54h] [rbp-104h]
  unsigned __int8 *v80; // [rsp+58h] [rbp-100h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v81; // [rsp+60h] [rbp-F8h]
  unsigned __int64 v82; // [rsp+68h] [rbp-F0h]
  boost::unordered::detail::ptr_bucket::link_pointer v83; // [rsp+70h] [rbp-E8h]
  boost::unordered::detail::ptr_bucket *v84; // [rsp+78h] [rbp-E0h]
  __int128 v85; // [rsp+80h] [rbp-D8h] BYREF
  void *v86; // [rsp+90h] [rbp-C8h]
  __int128 v87; // [rsp+98h] [rbp-C0h] BYREF
  void *v88; // [rsp+A8h] [rbp-B0h]
  __int128 v89; // [rsp+B0h] [rbp-A8h] BYREF
  void *v90; // [rsp+C0h] [rbp-98h]
  __int128 v91; // [rsp+C8h] [rbp-90h] BYREF
  void *v92; // [rsp+D8h] [rbp-80h]
  __int128 v93; // [rsp+E0h] [rbp-78h] BYREF
  void *v94; // [rsp+F0h] [rbp-68h]
  __int128 v95; // [rsp+F8h] [rbp-60h] BYREF
  void *v96; // [rsp+108h] [rbp-50h]
  __int128 v97; // [rsp+110h] [rbp-48h] BYREF
  void *v98; // [rsp+120h] [rbp-38h]

  v79 = a4;
  v73 = requestAsync;
  v5 = (RBX::HttpService *)this;
  if ( *(this + 38) == *(this + 39) )
    goto LABEL_20;
  LODWORD(bucket_count) = *((unsigned __int8 *)this + 400);
  v7 = (unsigned __int64)*((unsigned __int8 *)this + 400) >> 1;
  if ( (bucket_count & 1) != 0 )
    v7 = *(this + 51);
  if ( (xmmword_2A4E488 & 1) != 0 )
  {
    if ( v7 != *(&xmmword_2A4E488 + 1) )
      goto LABEL_20;
  }
  else if ( v7 != (unsigned __int64)xmmword_2A4E488 >> 1 )
  {
LABEL_20:
    RBX::HttpService::constructCustomHeadersBlacklist(v5);
    goto LABEL_21;
  }
  if ( (xmmword_2A4E488 & 1) != 0 )
    v8 = (char *)qword_2A4E498;
  else
    v8 = (char *)&xmmword_2A4E488 + 1;
  if ( (bucket_count & 1) != 0 )
  {
    v9 = (const void *)*(this + 52);
    if ( v7 && memcmp(v9, v8, v7) )
      goto LABEL_20;
  }
  else if ( v7 )
  {
    bucket_count = 0;
    while ( *((_BYTE *)this + bucket_count + 401) == v8[bucket_count] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 400) >> 1 == ++bucket_count )
        goto LABEL_21;
    }
    goto LABEL_20;
  }
LABEL_21:
  px = headers->px;
  if ( !headers->px->table_.size_
    || (bucket_count = px->table_.bucket_count_, (next = px->table_.buckets_[bucket_count].next_) == 0) )
  {
LABEL_126:
    LOBYTE(bucket_count) = 1;
    return (unsigned int)bucket_count;
  }
  v81 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)v5 + 328);
  v76 = v5;
  while ( 2 )
  {
    v12 = (unsigned __int8 *)*((_QWORD *)v5 + 38);
    v13 = v12 == *((unsigned __int8 **)v5 + 39);
    v74 = next;
    if ( !v13 )
    {
      v75 = (char *)&next[2].next_ + 1;
      do
      {
        std::locale::locale(&v78);
        std::locale::locale(&v70, &v78);
        v14 = *v12;
        if ( (v14 & 1) != 0 )
        {
          v15 = (unsigned __int8 *)*((_QWORD *)v12 + 2);
          v16 = *((_QWORD *)v12 + 1);
        }
        else
        {
          v15 = v12 + 1;
          v16 = v14 >> 1;
        }
        next_low = LOBYTE(next[2].next_);
        if ( (next_low & 1) != 0 )
        {
          v18 = (const char *)next[4].next_;
          v19 = next;
          v20 = next[3].next_;
        }
        else
        {
          v19 = next;
          v20 = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
          v18 = v75;
        }
        v21 = v15;
        v22 = v18;
        v83 = v20;
        if ( v16 && (v21 = v15, v22 = v18, v20) )
        {
          v23 = v18;
          v80 = v12;
          v77 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)v20 - 1);
          v82 = v16;
          v84 = (boost::unordered::detail::ptr_bucket *)(v16 - 1);
          v24 = 0;
          while ( 1 )
          {
            v25 = v15;
            v26 = *((_BYTE *)&v24->next_ + (_QWORD)v15);
            v27 = std::locale::use_facet(&v70, &std::ctype<char>::id);
            v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, (unsigned int)v26);
            v29 = *((_BYTE *)&v24->next_ + (_QWORD)v23);
            v30 = std::locale::use_facet(&v70, &std::ctype<char>::id);
            if ( v28 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 24LL))(
                          v30,
                          (unsigned int)v29) )
              break;
            v31 = (__int64)&v24->next_ + 1;
            v15 = v25;
            if ( v77 != v24 )
            {
              v13 = v84 == v24;
              v24 = (boost::unordered::detail::ptr_bucket *)((char *)v24 + 1);
              if ( !v13 )
                continue;
            }
            v18 = v23;
            v22 = &v23[v31];
            v21 = &v25[v31];
            v19 = v74;
            v12 = v80;
            v16 = v82;
            goto LABEL_39;
          }
          std::locale::~locale(&v70);
          std::locale::~locale(&v78);
          v5 = v76;
          v19 = v74;
          v12 = v80;
        }
        else
        {
LABEL_39:
          v32 = &v15[v16];
          std::locale::~locale(&v70);
          std::locale::~locale(&v78);
          v13 = v21 == v32;
          v5 = v76;
          if ( v13 && v22 == &v18[(_QWORD)v83] )
          {
            if ( ((__int64)v19[2].next_ & 1) != 0 )
              v75 = (const char *)v19[4].next_;
            RBX::format((RBX *)&v97, "Header \"%s\" is not allowed!", v75);
            boost::function1<void,std::string>::operator()(v73, &v97);
            if ( (v97 & 1) != 0 )
            {
              v68 = v98;
              goto LABEL_135;
            }
            goto LABEL_136;
          }
        }
        v12 += 24;
        next = v19;
      }
      while ( v12 != *((unsigned __int8 **)v5 + 39) );
    }
    if ( (_BYTE)v79 )
      goto LABEL_80;
    v33 = next + 2;
    std::string::basic_string(&v70, v33);
    locale = (unsigned __int8)v70.__locale_;
    v35 = (unsigned __int64)LOBYTE(v70.__locale_) >> 1;
    v36 = ((__int64)v70.__locale_ & 1) == 0;
    if ( ((__int64)v70.__locale_ & 1) != 0 )
      v35 = v71;
    if ( v35 )
    {
      v77 = v33;
      v37 = 1;
      v38 = v71;
      v39 = __ctype_b_loc();
      v40 = 0;
      do
      {
        v41 = (char *)&v70.__locale_ + 1;
        if ( !v36 )
          v41 = (char *)ptr;
        v42 = (unsigned __int8)v41[v40];
        if ( ((*v39)[v42] & 0x100) != 0 )
        {
          if ( (unsigned int)(v42 + 128) <= 0x17F )
            LODWORD(v42) = (*__ctype_tolower_loc())[v42];
          v41[v40] = v42;
          locale = (unsigned __int8)v70.__locale_;
          v38 = v71;
        }
        v40 = v37;
        v36 = (locale & 1) == 0;
        v43 = locale >> 1;
        if ( (locale & 1) != 0 )
          v43 = v38;
        ++v37;
      }
      while ( v43 > v40 );
      v44 = (char *)&v70.__locale_ + 1;
      if ( (locale & 1) != 0 )
        v44 = (char *)ptr;
      v5 = v76;
      v45 = v74;
      v33 = v77;
      if ( v43 )
      {
        v46 = v43 & 1;
        if ( v43 == 1 )
        {
          v47 = 0;
          if ( !v46 )
            goto LABEL_70;
        }
        else
        {
          v48 = v46 - v43;
          v47 = 0;
          do
          {
            v49 = v47 ^ (*v44 + (v47 >> 2) + (v47 << 6) + 2654435769u);
            v47 = v49 ^ (v44[1] + (v49 >> 2) + (v49 << 6) + 2654435769u);
            v44 += 2;
            v48 += 2LL;
          }
          while ( v48 );
          if ( !v46 )
            goto LABEL_70;
        }
        v47 ^= (v47 << 6) + 2654435769u + (v47 >> 2) + *v44;
      }
      else
      {
        v47 = 0;
      }
    }
    else
    {
      v47 = 0;
      v45 = v74;
    }
LABEL_70:
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           v81,
           2147483649u
         * ((21
           * ((265 * ((~v47 + (v47 << 21)) ^ ((~v47 + (v47 << 21)) >> 24)))
            ^ ((265 * ((~v47 + (v47 << 21)) ^ ((~v47 + (v47 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v47 + (v47 << 21)) ^ ((~v47 + (v47 << 21)) >> 24)))
             ^ ((265 * ((~v47 + (v47 << 21)) ^ ((~v47 + (v47 << 21)) >> 24))) >> 14))) >> 28)),
           (const std::string *)&v70,
           (const std::equal_to<std::string > *)v5 + *((unsigned __int8 *)v5 + 328) + 329).node_ )
    {
      if ( ((__int64)v33->next_ & 1) != 0 )
      {
        next = v45;
        v50 = (const char *)v45[4].next_;
      }
      else
      {
        next = v45;
        v50 = (char *)&v45[2].next_ + 1;
      }
      RBX::format((RBX *)&v95, "Header \"%s\" is not allowed!", v50);
      boost::function1<void,std::string>::operator()(v73, &v95);
      v51 = 1;
      if ( (v95 & 1) != 0 )
      {
        operator delete(v96);
        if ( ((__int64)v70.__locale_ & 1) == 0 )
        {
LABEL_79:
          if ( v51 )
            goto LABEL_136;
          goto LABEL_80;
        }
      }
      else if ( ((__int64)v70.__locale_ & 1) == 0 )
      {
        goto LABEL_79;
      }
    }
    else
    {
      v51 = 0;
      next = v45;
      if ( ((__int64)v70.__locale_ & 1) == 0 )
        goto LABEL_79;
    }
    operator delete(ptr);
    if ( v51 )
      goto LABEL_136;
LABEL_80:
    v52 = LOBYTE(next[2].next_);
    if ( (v52 & 1) == 0 || next[3].next_ <= (boost::unordered::detail::ptr_bucket::link_pointer)&stru_1180 )
    {
      v53 = (char *)&next[2].next_ + 1;
      for ( i = 0; ; ++i )
      {
        v55 = v52 >> 1;
        if ( (v52 & 1) != 0 )
          v55 = (unsigned __int64)next[3].next_;
        if ( v55 <= i )
          break;
        v56 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)next + 17);
        if ( (v52 & 1) != 0 )
          v56 = next[4].next_;
        v57 = *((unsigned __int8 *)&v56->next_ + i);
        if ( (unsigned __int8)((v57 & 0xDF) - 65) >= 0x1Au && (_BYTE)v57 != 45 && (unsigned __int8)(v57 - 48) >= 0xAu )
        {
          if ( (v52 & 1) != 0 )
            v53 = (const char *)next[4].next_;
          RBX::format((RBX *)&v91, "Header \"%s\" has unallowed character \"%c\"", v53, v57);
          boost::function1<void,std::string>::operator()(v73, &v91);
          if ( (v91 & 1) != 0 )
          {
            v68 = v92;
            goto LABEL_135;
          }
          goto LABEL_136;
        }
      }
      v58 = (const RBX::Reflection::Type *)next[5].next_;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v58 )
      {
        if ( ((__int64)next[2].next_ & 1) != 0 )
          v53 = (const char *)next[4].next_;
        RBX::format((RBX *)&v89, "Header \"%s\" must have its value be a string!", v53);
        boost::function1<void,std::string>::operator()(v73, &v89);
        if ( (v89 & 1) != 0 )
        {
          v68 = v90;
          goto LABEL_135;
        }
        goto LABEL_136;
      }
      v59 = (const RBX::Reflection::Type *)next[5].next_;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v59 )
        RBX::throw_runtime_error("Variant cast failed");
      v60 = next + 7;
      if ( !next[6].next_ )
        v60 = 0;
      std::string::basic_string(&v70, v60);
      LODWORD(bucket_count) = LOBYTE(v70.__locale_);
      if ( ((__int64)v70.__locale_ & 1) != 0 )
      {
        v61 = v71;
        if ( v71 <= 0x1180 )
        {
LABEL_99:
          v62 = next;
          v63 = 0;
          if ( v61 )
          {
            v64 = (char *)&v70.__locale_ + 1;
            if ( ((__int64)v70.__locale_ & 1) != 0 )
              v64 = (const char *)ptr;
            v65 = 1;
            bucket_count = 0;
            while ( 1 )
            {
              v66 = (unsigned __int8)v64[bucket_count];
              if ( (unsigned __int8)(v66 - 48) >= 0xAu && (unsigned __int8)((v66 & 0xDF) - 65) >= 0x1Au )
              {
                if ( (unsigned __int8)(v66 - 32) > 0x3Fu )
                  break;
                v67 = 0xC00000012C00FFDFLL;
                if ( !_bittest64((const __int64 *)&v67, (unsigned __int8)(v66 - 32)) )
                  break;
              }
              bucket_count = v65++;
              if ( v61 <= bucket_count )
                goto LABEL_114;
            }
            if ( ((__int64)v62[2].next_ & 1) != 0 )
              v53 = (const char *)v62[4].next_;
            RBX::format((RBX *)&v85, "Header \"%s\" has unallowed character \"%c\" in value \"%s\"", v53, v66, v64);
            boost::function1<void,std::string>::operator()(v73, &v85);
            v63 = 1;
            if ( (v85 & 1) != 0 )
            {
              operator delete(v86);
              if ( ((__int64)v70.__locale_ & 1) == 0 )
              {
LABEL_116:
                if ( v63 )
                  goto LABEL_136;
                next = v62->next_;
                if ( v62->next_ )
                  continue;
                goto LABEL_126;
              }
LABEL_115:
              operator delete(ptr);
              goto LABEL_116;
            }
          }
LABEL_114:
          if ( ((__int64)v70.__locale_ & 1) == 0 )
            goto LABEL_116;
          goto LABEL_115;
        }
      }
      else
      {
        v61 = (unsigned __int64)LOBYTE(v70.__locale_) >> 1;
        if ( v61 <= 0x1180 )
          goto LABEL_99;
      }
      if ( ((__int64)next[2].next_ & 1) != 0 )
        v53 = (const char *)next[4].next_;
      RBX::format((RBX *)&v87, "Header \"%s\" has a value too long. Maximum length is %d characters.", v53, 4480);
      v62 = next;
      boost::function1<void,std::string>::operator()(v73, &v87);
      v63 = 1;
      if ( (v87 & 1) != 0 )
        operator delete(v88);
      goto LABEL_114;
    }
    break;
  }
  RBX::format((RBX *)&v93, "Length of supplied header is too long. Maximum length is %d characters.", 4480);
  boost::function1<void,std::string>::operator()(v73, &v93);
  if ( (v93 & 1) != 0 )
  {
    v68 = v94;
LABEL_135:
    operator delete(v68);
  }
LABEL_136:
  LODWORD(bucket_count) = 0;
  return (unsigned int)bucket_count;
}


// Address: 0x181c8f0 | Name: _ZN3RBX11HttpService12requestAsyncEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8functionIFvSO_EEENSP_IFvSB_EEEbb
void __fastcall RBX::HttpService::requestAsync(
        RBX::HttpService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        _QWORD *nocache,
        int compressData,
        int a5)
{
  _QWORD *v5; // r14
  _QWORD *v6; // rax
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rbx
  RBX::HttpService *v9; // r13
  __int64 **v10; // r12
  unsigned __int64 v11; // rax
  char v12; // cl
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  volatile signed __int32 *bucket_count; // rbp
  boost::detail::function::vtable_base *v18; // rax
  void *v19; // rdi
  __int128 *p_cb; // rsi
  boost::shared_ptr<RBX::HttpRequest> v21; // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  RBX::HttpRequest *v23; // r12
  const std::string *Url; // rbx
  boost::detail::function::vtable_base *v25; // rax
  char v26; // bl
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  const std::string *v28; // rax
  RBX::DataModel *v29; // rax
  unsigned __int8 *v30; // rcx
  unsigned __int64 v31; // r8
  char *v32; // rcx
  unsigned __int64 v33; // r8
  int (**v34)(void); // rax
  boost::detail::function::vtable_base *v35; // rax
  char *v36; // rbp
  void (__fastcall *v37)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v38)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v39; // rbx
  _BYTE v40[40]; // [rsp+0h] [rbp-188h] BYREF
  __int64 f_24; // [rsp+28h] [rbp-160h]
  boost::function1<void,std::string >_0 v42; // [rsp+30h] [rbp-158h] BYREF
  __int128 v43; // [rsp+50h] [rbp-138h] BYREF
  void *v44; // [rsp+60h] [rbp-128h]
  _QWORD *v45; // [rsp+68h] [rbp-120h]
  boost::detail::function::vtable_base *v46; // [rsp+70h] [rbp-118h] BYREF
  __int128 v47; // [rsp+78h] [rbp-110h] BYREF
  __int64 v48; // [rsp+88h] [rbp-100h]
  bool v49[8]; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v50; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-E0h]
  __int128 v52; // [rsp+B0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+C0h] [rbp-C8h]
  RBX::HttpService *v54; // [rsp+D0h] [rbp-B8h]
  boost::detail::sp_counted_base *v55; // [rsp+D8h] [rbp-B0h]
  unsigned __int64 v56; // [rsp+E0h] [rbp-A8h] BYREF
  RBX::HttpRequest *v57; // [rsp+E8h] [rbp-A0h] BYREF
  volatile signed __int32 *v58; // [rsp+F0h] [rbp-98h]
  __int128 v59; // [rsp+F8h] [rbp-90h] BYREF
  void *v60; // [rsp+108h] [rbp-80h]
  _QWORD optionsa[2]; // [rsp+110h] [rbp-78h] BYREF
  RBX::HttpCallback cb; // [rsp+120h] [rbp-68h] BYREF
  unsigned __int64 v63; // [rsp+150h] [rbp-38h]

  v5 = nocache;
  v63 = __readfsqword(0x28u);
  v6 = *(_QWORD **)&options.px->table_.current_;
  if ( *(_QWORD *)options.px && v6[2] )
  {
    pi = options.pn.pi_;
    px = options.px;
    v9 = this;
    *(_DWORD *)&v40[12] = a5;
    *(_DWORD *)&v40[8] = compressData;
    v10 = *(__int64 ***)(v6[5] + 8LL * v6[1]);
    if ( !v10 )
    {
LABEL_26:
      optionsa[0] = v6;
      bucket_count = (volatile signed __int32 *)px->table_.bucket_count_;
      optionsa[1] = bucket_count;
      if ( bucket_count )
        _InterlockedAdd(bucket_count + 2, 1u);
      *(_QWORD *)v49 = 0;
      v18 = (boost::detail::function::vtable_base *)*v5;
      if ( *v5 )
      {
        *(_QWORD *)v49 = *v5;
        if ( ((unsigned __int8)v18 & 1) != 0 )
        {
          v51 = v5[3];
          v50 = *(_OWORD *)(v5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFELL))(
            v5 + 1,
            &v50,
            0);
        }
      }
      p_cb = (__int128 *)v9;
      v21 = RBX::HttpService::requestCommon(
              (RBX::HttpService *)&v57,
              (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(optionsa, (unsigned __int64)v9),
              *(boost::function<void (std::string)>_0 *)v40,
              (bool)v49);
      if ( *(_QWORD *)v49 )
      {
        if ( !v49[0] )
        {
          v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v49 & 0xFFFFFFFFFFFFFFFELL);
          if ( v22 )
          {
            p_cb = &v50;
            v22(&v50, &v50, 2);
          }
        }
        *(_QWORD *)v49 = 0;
      }
      if ( bucket_count )
      {
        if ( !_InterlockedSub(bucket_count + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)bucket_count + 16LL))(
            bucket_count,
            p_cb,
            v21.pn.pi_);
          if ( !_InterlockedSub(bucket_count + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
        }
      }
      v23 = v57;
      if ( v57 )
      {
        if ( stru_2A4E538.value )
          RBX::HttpRequest::setCachePolicy(v57, (RBX::HttpCachePolicy)(3 * (v40[8] ^ 1)));
        Url = RBX::HttpRequest::getUrl(v23);
        v46 = 0;
        v25 = (boost::detail::function::vtable_base *)*v5;
        if ( *v5 )
        {
          v46 = (boost::detail::function::vtable_base *)*v5;
          if ( ((unsigned __int8)v25 & 1) != 0 )
          {
            v48 = v5[3];
            v47 = *(_OWORD *)(v5 + 1);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL))(
              v5 + 1,
              &v47,
              0);
          }
        }
        p_cb = (__int128 *)Url;
        v26 = RBX::HttpService::checkEverything(v9, Url, &v46);
        if ( v46 )
        {
          if ( ((unsigned __int8)v46 & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v46 & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
            {
              p_cb = &v47;
              v27(&v47, &v47, 2);
            }
          }
          v46 = 0;
        }
        if ( v26 )
        {
          v28 = RBX::HttpRequest::getUrl(v23);
          if ( RBX::Http::isExternalUrl(v28) )
          {
            v29 = RBX::DataModel::get((RBX::Instance *)v9);
            if ( v29 )
            {
              v56 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v29 + 230) + 4LL) - (unsigned int)*((_QWORD *)v29 + 230)) << 32)
                  | (**((_DWORD **)v29 + 230) - (unsigned int)*((_QWORD *)v29 + 230));
              RBX::StringConverter<long>::convertToString((RBX *)&cb, &v56);
              if ( (cb.__buf_.__lx[0] & 1) != 0 )
              {
                v30 = *(unsigned __int8 **)&cb.__buf_.__lx[16];
                v31 = *(_QWORD *)&cb.__buf_.__lx[8];
              }
              else
              {
                v31 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
                v30 = &cb.__buf_.__lx[1];
              }
              RBX::HttpRequest::setHeader(
                v23,
                (boost::string_view)__PAIR128__(9, "Roblox-Id"),
                (boost::string_view)__PAIR128__(v31, (unsigned __int64)v30));
              if ( (cb.__buf_.__lx[0] & 1) != 0 )
                operator delete(*(void **)&cb.__buf_.__lx[16]);
            }
            if ( stru_2A4E538.value )
            {
              if ( (xmmword_2A4E550 & 1) != 0 )
              {
                v32 = (char *)qword_2A4E560;
                v33 = *(&xmmword_2A4E550 + 1);
              }
              else
              {
                v33 = (unsigned __int64)xmmword_2A4E550 >> 1;
                v32 = (char *)&xmmword_2A4E550 + 1;
              }
              RBX::HttpRequest::setHeader(
                v23,
                (boost::string_view)__PAIR128__(10, "User-Agent"),
                (boost::string_view)__PAIR128__(v33, (unsigned __int64)v32));
            }
            if ( stru_2A1BC60.value )
              *((_BYTE *)v23 + 321) = 1;
            *(_QWORD *)&v40[16] = 0;
            v34 = pi->_vptr$sp_counted_base;
            if ( pi->_vptr$sp_counted_base )
            {
              *(_QWORD *)&v40[16] = pi->_vptr$sp_counted_base;
              if ( ((unsigned __int8)v34 & 1) != 0 )
              {
                f_24 = *(_QWORD *)&pi[1].use_count_;
                *(boost::detail::sp_counted_base *)&v40[24] = *(boost::detail::sp_counted_base *)&pi->use_count_;
              }
              else
              {
                (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, _BYTE *, _QWORD))((unsigned __int64)v34
                                                                                               & 0xFFFFFFFFFFFFFFFELL))(
                  &pi->use_count_,
                  &v40[24],
                  0);
              }
            }
            v42.vtable = 0;
            v35 = (boost::detail::function::vtable_base *)*v5;
            if ( *v5 )
            {
              v42.vtable = (boost::detail::function::vtable_base *)*v5;
              if ( ((unsigned __int8)v35 & 1) != 0 )
                v42.functor = *(boost::detail::function::function_buffer *)(v5 + 1);
              else
                (*(void (__fastcall **)(_QWORD *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFFELL))(
                  v5 + 1,
                  &v42.functor,
                  0);
            }
            cb.__f_ = 0;
            v36 = (char *)operator new(0x48u);
            *(_QWORD *)v36 = &off_28F3078;
            *((_QWORD *)v36 + 1) = 0;
            boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::move_assign(
              (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)(v36 + 8),
              (boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)&v40[16]);
            *((_QWORD *)v36 + 5) = 0;
            boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v36 + 40), &v42);
            cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v36;
            p_cb = (__int128 *)&cb;
            RBX::HttpRequest::send(v23, &cb);
            if ( &cb == (RBX::HttpCallback *)cb.__f_ )
            {
              (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
               + 4))(cb.__f_);
            }
            else if ( cb.__f_ )
            {
              (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
            }
            if ( v42.vtable )
            {
              if ( ((__int64)v42.vtable & 1) == 0 )
              {
                v37 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v37 )
                {
                  p_cb = (__int128 *)&v42.functor;
                  v37(&v42.functor, &v42.functor, 2);
                }
              }
              v42.vtable = 0;
            }
            if ( *(_QWORD *)&v40[16] )
            {
              if ( (v40[16] & 1) == 0 )
              {
                v38 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v40[16] & 0xFFFFFFFFFFFFFFFELL);
                if ( v38 )
                {
                  p_cb = (__int128 *)&v40[24];
                  v38(&v40[24], &v40[24], 2);
                }
              }
              *(_QWORD *)&v40[16] = 0;
            }
          }
          else
          {
            v44 = operator new(0x40u);
            v43 = xmmword_3E9280;
            strcpy((char *)v44, "HttpService is not allowed to access ROBLOX resources");
            p_cb = &v43;
            boost::function1<void,std::string>::operator()(v5, &v43);
            if ( (v43 & 1) != 0 )
              operator delete(v44);
          }
        }
      }
      v39 = v58;
      if ( v58 && !_InterlockedSub(v58 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v39 + 16LL))(
          v39,
          p_cb,
          v21.pn.pi_);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
      return;
    }
    v54 = this;
    v55 = options.pn.pi_;
    v45 = nocache;
    while ( 1 )
    {
      v11 = (unsigned __int64)*((unsigned __int8 *)v10 + 16) >> 1;
      v12 = (_BYTE)v10[2] & 1;
      v13 = (unsigned __int64)v10[3];
      v14 = v13;
      if ( !v12 )
        v14 = (unsigned __int64)*((unsigned __int8 *)v10 + 16) >> 1;
      if ( v14 == 6 )
      {
        if ( !(unsigned int)std::string::compare(v10 + 2, 0, -1, "Method", 6) )
          goto LABEL_24;
        v13 = (unsigned __int64)v10[3];
        v12 = (_BYTE)v10[2] & 1;
        v11 = (unsigned __int64)*((unsigned __int8 *)v10 + 16) >> 1;
      }
      v15 = v13;
      if ( !v12 )
        v15 = v11;
      if ( v15 == 3 )
      {
        if ( !(unsigned int)std::string::compare(v10 + 2, 0, -1, "Url", 3) )
          goto LABEL_24;
        v13 = (unsigned __int64)v10[3];
        v12 = (_BYTE)v10[2] & 1;
        v11 = (unsigned __int64)*((unsigned __int8 *)v10 + 16) >> 1;
      }
      v16 = v13;
      if ( !v12 )
        v16 = v11;
      if ( v16 == 4 )
      {
        if ( !(unsigned int)std::string::compare(v10 + 2, 0, -1, "Body", 4) )
          goto LABEL_24;
        v13 = (unsigned __int64)v10[3];
        v12 = (_BYTE)v10[2] & 1;
        v11 = (unsigned __int64)*((unsigned __int8 *)v10 + 16) >> 1;
      }
      if ( v12 )
        v11 = v13;
      if ( v11 != 7
        || (unsigned int)std::string::compare(
                           v10 + 2,
                           0,
                           -1,
                           (char *)&stru_40387B.connJavaScriptCallback.con.weak_slot.p_ + 2,
                           7) )
      {
        std::operator+<char>(&v59, "Unrecognized request option ", v10 + 2);
        boost::function1<void,std::string>::operator()(v45, &v59);
        if ( (v59 & 1) != 0 )
        {
          v19 = v60;
LABEL_33:
          operator delete(v19);
        }
        return;
      }
LABEL_24:
      v10 = (__int64 **)*v10;
      if ( !v10 )
      {
        v6 = *(_QWORD **)&px->table_.current_;
        v5 = v45;
        pi = v55;
        v9 = v54;
        goto LABEL_26;
      }
    }
  }
  ptr = operator new(0x20u);
  v52 = xmmword_3E8C30;
  strcpy((char *)ptr, "Invalid request options");
  boost::function1<void,std::string>::operator()(v5, &v52);
  if ( (v52 & 1) != 0 )
  {
    v19 = ptr;
    goto LABEL_33;
  }
}


// Address: 0x181d3c0 | Name: _ZN3RBX11HttpService31constructCustomHeadersBlacklistEv
void __fastcall RBX::HttpService::constructCustomHeadersBlacklist(RBX::HttpService *this)
{
  __int64 v1; // rdx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r12
  void **v10; // rbx
  std::vector<std::string> *v11; // r14
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 *v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 *v17; // r12
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rax
  _OWORD v49[2]; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v50[24]; // [rsp+20h] [rbp-58h] BYREF
  boost::algorithm::token_compress_mode_type eCompress[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v52; // [rsp+48h] [rbp-30h]
  unsigned __int64 v53; // [rsp+50h] [rbp-28h]

  v53 = __readfsqword(0x28u);
  v5 = *((_QWORD *)this + 38);
  v6 = *((_QWORD *)this + 39);
  if ( v6 != v5 )
  {
    do
    {
      v7 = v6 - 24;
      if ( (*(_BYTE *)(v6 - 24) & 1) != 0 )
        operator delete(*(void **)(v6 - 8));
      v6 = v7;
    }
    while ( v5 != v7 );
  }
  *((_QWORD *)this + 39) = v5;
  if ( *((_QWORD *)this + 43) )
  {
    v8 = *((_QWORD *)this + 42);
    v9 = *((_QWORD *)this + 46);
    v10 = *(void ***)(v9 + 8 * v8);
    do
    {
      *(_QWORD *)(v9 + 8 * v8) = *v10;
      if ( ((_BYTE)v10[2] & 1) != 0 )
        operator delete(v10[4]);
      operator delete(v10);
      --*((_QWORD *)this + 43);
      v10 = *(void ***)(v9 + 8 * v8);
    }
    while ( v10 );
    v1 = *((_QWORD *)this + 42);
    if ( v1 )
      memset(*((void **)this + 46), 0, 8 * v1);
  }
  v11 = (RBX::HttpService *)((char *)this + 304);
  v12 = *((_QWORD *)this + 47);
  v13 = *((_QWORD *)this + 48);
  if ( v13 != v12 )
  {
    do
    {
      v14 = v13 - 24;
      if ( (*(_BYTE *)(v13 - 24) & 1) != 0 )
        operator delete(*(void **)(v13 - 8));
      v13 = v14;
    }
    while ( v12 != v14 );
  }
  *((_QWORD *)this + 48) = v12;
  std::string::operator=((soap *)((char *)this + 400), (int)&xmmword_2A4E488, v1, v2, v3, v4);
  *(_QWORD *)eCompress = 8236;
  v52 = 2;
  std::__sort<std::__less<char,char> &,char *>(eCompress, (char *)eCompress + 2, v50);
  boost::algorithm::split<std::vector<std::string>,std::string,boost::algorithm::detail::is_any_ofF<char>>(
    (RBX::HttpService *)((char *)this + 304),
    (std::string *)&xmmword_2A4E488,
    eCompress,
    0);
  if ( v52 >= 0x11 && *(_QWORD *)eCompress )
    operator delete[](*(void **)eCompress);
  v15 = (unsigned __int64 *)((char *)this + 312);
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 26;
  strcpy(&v50[1], "gameSessionID");
  v50[15] = 0;
  v16 = *((_QWORD *)this + 39);
  if ( v16 >= *((_QWORD *)this + 40) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v16 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v16 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  v17 = (unsigned __int64 *)((char *)this + 320);
  *(_OWORD *)&v50[8] = 0;
  v50[0] = 12;
  strcpy(&v50[1], "gameID");
  v18 = *v15;
  if ( *v15 >= *((_QWORD *)this + 40) )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v18 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v18 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_QWORD *)&v50[8] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 14;
  strcpy(&v50[1], "placeID");
  v19 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v19 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v19 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_WORD *)&v50[14] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 24;
  strcpy(&v50[1], "rbxUserAgent");
  v20 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v20 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v20 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[17], "d");
  v50[19] = 0;
  *(_DWORD *)&v50[20] = 0;
  strcpy(v50, "\"Roblox-Session-");
  v21 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v21 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v21 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 28;
  strcpy(&v50[1], "Roblox-Game-Id");
  v22 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v22 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v22 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  v50[17] = 0;
  *(_WORD *)&v50[18] = 0;
  *(_DWORD *)&v50[20] = 0;
  v50[0] = 30;
  strcpy(&v50[1], "Roblox-Place-Id");
  v23 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v23 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v23 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[17], "P");
  v50[19] = 0;
  *(_DWORD *)&v50[20] = 0;
  strcpy(v50, "\"Roblox-Proxied-");
  v24 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v24 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v24 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[17], "ture");
  *(_WORD *)&v50[22] = 0;
  strcpy(v50, "(Roblox-Job-Sign");
  v25 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v25 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v25 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[9], "r");
  v50[11] = 0;
  *(_DWORD *)&v50[12] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 18;
  strcpy(&v50[1], "Request");
  v26 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v26 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v26 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_DWORD *)&v50[12] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 22;
  *(_QWORD *)&v50[1] = 0x6F43726579616C50LL;
  *(_DWORD *)&v50[9] = (_DWORD)&unk_746E75;
  v27 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v27 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v27 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[9], "y");
  v50[11] = 0;
  *(_DWORD *)&v50[12] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 18;
  strcpy(&v50[1], "accessk");
  v28 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v28 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v28 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  strcpy(&v50[9], "e");
  v50[11] = 0;
  *(_DWORD *)&v50[12] = 0;
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 18;
  strcpy(&v50[1], "AssetTy");
  v29 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v29 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v29 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_QWORD *)&v50[16] = operator new(0x20u);
  *(_OWORD *)v50 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy(*(char **)&v50[16], "RBXAuthenticationNegotiation");
  v30 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(
      (RBX::HttpService *)((char *)this + 304),
      (std::string *)v50);
    if ( (v50[0] & 1) != 0 )
      operator delete(*(void **)&v50[16]);
  }
  else
  {
    *(_QWORD *)(v30 + 16) = *(_QWORD *)&v50[16];
    *(_OWORD *)v30 = *(_OWORD *)v50;
    memset(v50, 0, sizeof(v50));
    *v15 += 24LL;
  }
  *(_QWORD *)&v50[16] = 0;
  v50[0] = 28;
  strcpy(&v50[1], "x-att-deviceid");
  HIWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 24;
  strcpy((char *)v49 + 1, "content-type");
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 328),
    v49,
    (std::string *)v49);
  if ( (v49[0] & 1) != 0 )
    operator delete(*(void **)&v49[1]);
  BYTE1(v49[1]) = 0;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  strcpy((char *)v49, " content-encodin");
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 328),
    v49,
    (std::string *)v49);
  if ( (v49[0] & 1) != 0 )
    operator delete(*(void **)&v49[1]);
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 20;
  strcpy((char *)v49 + 1, "connection");
  v31 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v31 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v31 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  *(_OWORD *)((char *)v49 + 8) = 0;
  LOBYTE(v49[0]) = 12;
  strcpy((char *)v49 + 1, "expect");
  v32 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v32 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v32 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE9(v49[0]) = 100;
  WORD5(v49[0]) = 0;
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 18;
  strcpy((char *)v49 + 1, "forward");
  v33 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v33 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v33 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE1(v49[1]) = 0;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  strcpy((char *)v49, " proxy-connectio");
  v34 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v34 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v34 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  memset(v49, 0, 24);
  LOBYTE(v49[0]) = 6;
  strcpy((char *)v49 + 1, "via");
  v35 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v35 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v35 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE1(v49[1]) = 0;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  LOBYTE(v49[0]) = 30;
  strcpy((char *)v49 + 1, "x-forwarded-for");
  v36 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v36 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v36 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE1(v49[1]) = 0;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  strcpy((char *)v49, " x-forwarded-hos");
  v37 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v37 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v37 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE1(v49[1]) = 111;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  strcpy((char *)v49, "\"x-forwarded-pro");
  v38 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v38 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v38 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  if ( *v15 == *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string const&>(v11, (const std::string *)v50);
    v39 = *v15;
  }
  else
  {
    std::string::basic_string(*v15, v50);
    v39 = *v15 + 24;
    *v15 = v39;
  }
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 26;
  strcpy((char *)v49 + 1, "x-wap-profile");
  HIBYTE(v49[0]) = 0;
  if ( v39 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v39 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v39 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 28;
  strcpy((char *)v49 + 1, "Content-Length");
  v40 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v40 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v40 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE1(v49[1]) = 0;
  WORD1(v49[1]) = 0;
  DWORD1(v49[1]) = 0;
  LOBYTE(v49[0]) = 30;
  strcpy((char *)v49 + 1, "Accept-Encoding");
  v41 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v41 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v41 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  memset(v49, 0, 24);
  LOBYTE(v49[0]) = 8;
  strcpy((char *)v49 + 1, "Host");
  v42 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v42 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v42 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE9(v49[0]) = 100;
  WORD5(v49[0]) = 0;
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 18;
  strcpy((char *)v49 + 1, "Roblox-");
  v43 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v43 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v43 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 20;
  strcpy((char *)v49 + 1, "User-Agent");
  v44 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v44 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v44 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  HIWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 24;
  strcpy((char *)v49 + 1, "X-Http-Proto");
  v45 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v45 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v45 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 20;
  strcpy((char *)v49 + 1, "X-Log-7522");
  v46 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v46 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v46 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  BYTE9(v49[0]) = 112;
  WORD5(v49[0]) = 0;
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 18;
  strcpy((char *)v49 + 1, "X-Real-");
  v47 = *v15;
  if ( *v15 >= *v17 )
  {
    std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
    if ( (v49[0] & 1) != 0 )
      operator delete(*(void **)&v49[1]);
  }
  else
  {
    *(_QWORD *)(v47 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v47 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
  }
  HIDWORD(v49[0]) = 0;
  *(_QWORD *)&v49[1] = 0;
  LOBYTE(v49[0]) = 20;
  strcpy((char *)v49 + 1, "SOAPAction");
  v48 = *v15;
  if ( *v15 < *v17 )
  {
    *(_QWORD *)(v48 + 16) = *(_QWORD *)&v49[1];
    *(_OWORD *)v48 = v49[0];
    memset(v49, 0, 24);
    *v15 += 24LL;
    if ( (v50[0] & 1) == 0 )
      return;
LABEL_156:
    operator delete(*(void **)&v50[16]);
    return;
  }
  std::vector<std::string>::__push_back_slow_path<std::string>(v11, (std::string *)v49);
  if ( (v49[0] & 1) != 0 )
    operator delete(*(void **)&v49[1]);
  if ( (v50[0] & 1) != 0 )
    goto LABEL_156;
}


// Address: 0x181e5d0 | Name: _ZN3RBX11HttpService14extractHeadersERKN5boost10shared_ptrINS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_17basic_string_viewIcS8_EE
void __fastcall RBX::HttpService::extractHeaders(
        const boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *headersTable,
        boost::string_view responseHeader)
{
  const char *v2; // r15
  size_t v3; // rsi
  const char *v4; // r13
  __int64 v5; // rdi
  size_t v6; // r9
  size_t v7; // rbx
  int v8; // edx
  size_t v9; // r8
  const void *v10; // r9
  unsigned __int64 v11; // rbp
  const char *v12; // r12
  size_t v13; // r8
  size_t v14; // r10
  size_t v15; // rax
  size_t v16; // rax
  const char *v17; // r14
  _BYTE *v18; // r11
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r11
  char *v21; // rax
  size_t v22; // rbx
  size_t v23; // r12
  size_t v24; // r13
  const char *v25; // rdx
  char *v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  const char *v31; // rdi
  unsigned __int64 v32; // rbx
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __m128i v36; // xmm1
  __int64 v37; // rsi
  const char *v38; // rdx
  unsigned __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rbx
  __m128i v42; // xmm1
  unsigned __int64 v43; // rdi
  const char *v44; // rsi
  const char *v45; // rdi
  size_t v46; // rcx
  size_t v47; // rdx
  char v48; // al
  _BYTE *v49; // rcx
  const char *v50; // rdi
  _BYTE *v51; // rcx
  __int64 v52; // rbx
  char v53; // r13
  __int64 v54; // r12
  size_t v55; // rcx
  __int64 v56; // r14
  _BYTE *v57; // rcx
  unsigned __int64 v58; // r15
  _BYTE *v59; // rax
  size_t v60; // rax
  size_t v61; // rbp
  unsigned __int64 v62; // rsi
  size_t v63; // rbp
  size_t v64; // rcx
  size_t v65; // r11
  unsigned __int64 v66; // r10
  size_t v67; // r15
  _BYTE *v68; // r11
  char v69; // r13
  size_t v70; // rcx
  size_t v71; // r14
  unsigned __int64 v72; // r11
  unsigned __int64 v73; // r8
  unsigned __int64 v74; // r9
  __int64 v75; // rdi
  _BYTE *v76; // rcx
  const char *v77; // rsi
  unsigned __int64 v78; // rbp
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __m128i v82; // xmm1
  _BYTE *v83; // rcx
  __int64 v84; // rsi
  __int64 v85; // rdx
  __m128i v86; // xmm1
  bool v87; // zf
  size_t v88; // r9
  size_t v89; // rdx
  const char *v90; // r9
  const char *v91; // rdx
  unsigned __int8 v92; // r12
  unsigned __int64 v93; // rax
  bool v94; // r15
  unsigned int v95; // ebx
  unsigned __int64 v96; // rsi
  const unsigned __int16 **v97; // rdx
  unsigned __int64 v98; // r14
  char *v99; // r13
  __int64 v100; // rbp
  const unsigned __int16 **v101; // r15
  const __int32_t **v102; // rax
  unsigned __int64 v103; // rax
  char *v104; // r13
  __int64 v105; // rax
  struct _Unwind_Exception *v106; // rax
  struct _Unwind_Exception *v107; // rbx
  __int128 v108; // [rsp+0h] [rbp-138h] BYREF
  void *v109; // [rsp+10h] [rbp-128h]
  unsigned __int64 v110; // [rsp+20h] [rbp-118h]
  size_t v111; // [rsp+28h] [rbp-110h]
  __int128 v112; // [rsp+30h] [rbp-108h] BYREF
  void *ptr; // [rsp+40h] [rbp-F8h]
  const char *v114; // [rsp+50h] [rbp-E8h]
  _BYTE *v115; // [rsp+58h] [rbp-E0h]
  _BYTE *v116; // [rsp+60h] [rbp-D8h]
  const char *v117; // [rsp+68h] [rbp-D0h]
  const char *v118; // [rsp+70h] [rbp-C8h]
  const char *v119; // [rsp+78h] [rbp-C0h]
  size_t v120; // [rsp+80h] [rbp-B8h]
  size_t v121; // [rsp+88h] [rbp-B0h]
  size_t v122; // [rsp+90h] [rbp-A8h]
  const char *v123; // [rsp+98h] [rbp-A0h]
  const char *v124; // [rsp+A0h] [rbp-98h]
  const char *v125; // [rsp+A8h] [rbp-90h]
  const char *v126; // [rsp+B0h] [rbp-88h]
  size_t v127; // [rsp+B8h] [rbp-80h]
  __int64 v128; // [rsp+C0h] [rbp-78h]
  size_t v129; // [rsp+C8h] [rbp-70h]
  size_t len; // [rsp+D0h] [rbp-68h]
  const boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *v131; // [rsp+D8h] [rbp-60h]
  _QWORD v132[2]; // [rsp+E0h] [rbp-58h] BYREF
  __m128i v133[4]; // [rsp+F0h] [rbp-48h] BYREF

  v131 = headersTable;
  if ( responseHeader.len_ >= 2 )
  {
    v2 = responseHeader.ptr_;
    v3 = ~responseHeader.len_;
    v125 = v2 + 112;
    v126 = v2 + 16;
    v117 = v2 - 1;
    v124 = v2 + 2;
    v123 = v2 + 114;
    v4 = v2 + 18;
    v5 = -1;
    v6 = 0;
    v7 = 1;
    v133[0] = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    while ( 1 )
    {
      if ( v2[v7] != 10 || v2[v7 - 1] != 13 )
        goto LABEL_118;
      if ( v6 > responseHeader.len_ )
      {
        std::logic_error::logic_error((std::logic_error *)&v108, "string_view::substr");
        *(_QWORD *)&v108 = (char *)&`vtable for'std::out_of_range + 16;
        boost::exception_detail::throw_exception_<std::out_of_range>(
          (const std::out_of_range *)&v108,
          "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boost::b"
          "asic_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::__1::char_traits<char>]",
          "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
          192);
      }
      v11 = responseHeader.len_ - v6;
      if ( responseHeader.len_ - v6 > v7 + ~v6 )
        v11 = v7 + ~v6;
      if ( (__int64)v11 > 0 )
      {
        v12 = &v2[v6];
        v13 = v3 + v6;
        v14 = v6 + v5;
        v15 = v6 + v5;
        if ( v3 + v6 > v6 + v5 )
          v15 = v3 + v6;
        v16 = ~v15;
        v17 = &v2[v6];
        while ( *v17 != 58 )
        {
          ++v17;
          if ( !--v16 )
            goto LABEL_117;
        }
        if ( v16 )
        {
          v18 = (_BYTE *)(v17 - v12);
          if ( (unsigned __int64)(v17 - v12 + 1) >= 2 && (unsigned __int64)(v18 + 2) < v11 )
            break;
        }
      }
LABEL_117:
      v6 = v7 + 1;
LABEL_118:
      ++v7;
      --v5;
      if ( v7 >= responseHeader.len_ )
        return;
    }
    v19 = v11;
    if ( v11 > (unsigned __int64)v18 )
      v19 = v17 - v12;
    v108 = 0;
    v109 = 0;
    if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v108);
LABEL_122:
      std::logic_error::logic_error((std::logic_error *)v132, "string_view::substr");
      v132[0] = (char *)&`vtable for'std::out_of_range + 16;
      boost::exception_detail::throw_exception_<std::out_of_range>(
        (const std::out_of_range *)v132,
        "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boost::bas"
        "ic_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::__1::char_traits<char>]",
        "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
        192);
    }
    v115 = (_BYTE *)(v17 - v12);
    v111 = v3 + v6;
    v20 = v19;
    len = responseHeader.len_;
    v129 = v3;
    v118 = v4;
    v128 = v5;
    v127 = v7;
    if ( v19 >= 0x17 )
    {
      v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v114 = &v2[v6];
      v23 = v6;
      v24 = v6 + v5;
      v110 = v19;
      v21 = (char *)operator new(v22);
      v20 = v110;
      v13 = v111;
      v14 = v24;
      v4 = v118;
      v6 = v23;
      v12 = v114;
      v109 = v21;
      *(_QWORD *)&v108 = v22 | 1;
      *((_QWORD *)&v108 + 1) = v110;
    }
    else
    {
      LOBYTE(v108) = 2 * v19;
      v21 = (char *)&v108 + 1;
    }
    v25 = v12;
    v26 = v21;
    if ( v20 < 0x20 )
      goto LABEL_45;
    v27 = v20 & 0xFFFFFFFFFFFFFFE0LL;
    v28 = (((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1;
    if ( (v20 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v30 = v12 - 1 - v17;
      if ( v13 > v30 )
        v30 = v13;
      if ( v30 <= v14 )
        v30 = v14;
      v31 = &v125[v6];
      v32 = (((unsigned __int8)(((~v30 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3)
          - 1LL
          - (((~v30 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5);
      v29 = 0;
      do
      {
        v33 = *(_OWORD *)&v31[v29 - 96];
        *(_OWORD *)&v21[v29] = *(_OWORD *)&v31[v29 - 112];
        *(_OWORD *)&v21[v29 + 16] = v33;
        v34 = *(_OWORD *)&v31[v29 - 64];
        *(_OWORD *)&v21[v29 + 32] = *(_OWORD *)&v31[v29 - 80];
        *(_OWORD *)&v21[v29 + 48] = v34;
        v35 = *(_OWORD *)&v31[v29 - 32];
        *(_OWORD *)&v21[v29 + 64] = *(_OWORD *)&v31[v29 - 48];
        *(_OWORD *)&v21[v29 + 80] = v35;
        v36 = _mm_loadu_si128((const __m128i *)&v31[v29]);
        *(__m128i *)&v21[v29 + 96] = _mm_loadu_si128((const __m128i *)&v31[v29 - 16]);
        *(__m128i *)&v21[v29 + 112] = v36;
        v29 += 128;
        v32 += 4LL;
      }
      while ( v32 );
      if ( (v28 & 3) == 0 )
        goto LABEL_43;
    }
    else
    {
      v29 = 0;
      if ( (v28 & 3) == 0 )
      {
LABEL_43:
        if ( v20 == v27 )
          goto LABEL_51;
        v25 = &v12[v27];
        v26 = &v21[v27];
LABEL_45:
        v43 = v12 - 1 - v17;
        if ( v13 > v43 )
          v43 = v13;
        if ( v43 <= v14 )
          v43 = v14;
        v44 = &v117[v6 - (_QWORD)v25 - v43];
        v45 = 0;
        do
        {
          v45[(_QWORD)v26] = v45[(_QWORD)v25];
          ++v45;
        }
        while ( v44 != v45 );
LABEL_51:
        v46 = v14;
        if ( v13 > v14 )
          v46 = v13;
        v21[v20] = 0;
        v47 = v12 - 3 - v17 - v46;
        v48 = 2 * ((_BYTE)v12 - 2 - (_BYTE)v17 - v46);
        v49 = (_BYTE *)(&v17[v6] - v12);
        v114 = v2;
        v50 = &v49[(_QWORD)v2];
        v110 = (unsigned __int64)v49;
        v51 = &v49[(_QWORD)v4];
        v52 = 0;
        while ( 1 )
        {
          v53 = v50[v52 + 1];
          if ( v53 != 32 && v53 != 9 )
            break;
          ++v52;
          --v47;
          v48 -= 2;
          ++v51;
        }
        v116 = v51;
        if ( v11 < (unsigned __int64)&v115[v52 + 1] )
          goto LABEL_122;
        v54 = v12 - v17;
        v55 = v14;
        if ( v13 > v14 )
          v55 = v13;
        v56 = v54 - v55;
        v57 = (_BYTE *)(v54 - v55 - v52);
        v58 = (unsigned __int64)(v57 - 2);
        v112 = 0;
        ptr = 0;
        if ( (unsigned __int64)(v57 - 2) >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&v112);
          v107 = v106;
          std::out_of_range::~out_of_range((std::out_of_range *)v132);
          if ( (v108 & 1) != 0 )
          {
            operator delete(v109);
            _Unwind_Resume(v107);
          }
          _Unwind_Resume(v107);
        }
        v115 = v57;
        if ( v58 >= 0x17 )
        {
          v119 = v50;
          v120 = v47;
          v122 = v6;
          v121 = v14;
          v60 = v14;
          if ( v13 > v14 )
            v60 = v13;
          v61 = (v54 - v60 - v52 + 14) & 0xFFFFFFFFFFFFFFF0LL;
          v59 = operator new(v61);
          ptr = v59;
          *(_QWORD *)&v112 = v61 | 1;
          *((_QWORD *)&v112 + 1) = v58;
          v6 = v122;
          v14 = v121;
          v47 = v120;
          v50 = v119;
        }
        else
        {
          LOBYTE(v112) = v48;
          v59 = (char *)&v112 + 1;
          if ( v56 - 2 == v52 )
            goto LABEL_93;
        }
        *v59 = v53;
        if ( v56 - 3 == v52 )
          goto LABEL_90;
        v62 = (unsigned __int64)&v50[v52 + 2];
        v63 = v111;
        v64 = v14;
        if ( v111 > v14 )
          v64 = v111;
        v65 = v14;
        v66 = v54 - v64 - v52 - 3;
        if ( v66 < 0x20 )
        {
          v67 = v65;
          v68 = v59;
LABEL_86:
          v88 = v6 - v62;
          v14 = v67;
          v89 = v67;
          if ( v63 > v67 )
            v89 = v63;
          v90 = &v117[v88 - v89];
          v91 = 0;
          do
          {
            v91[(_QWORD)v68 + 1] = v91[v62];
            ++v91;
          }
          while ( v90 != v91 );
          goto LABEL_90;
        }
        v69 = v47;
        v67 = v65;
        v70 = v65;
        if ( v111 > v65 )
          v70 = v111;
        if ( v59 + 1 < &v50[v52 - 1 + (_QWORD)v115] )
        {
          v68 = v59;
          if ( v62 < (unsigned __int64)&v59[v54 - v70 - v52 - 2] )
            goto LABEL_86;
        }
        v71 = v6;
        v72 = v66 & 0xFFFFFFFFFFFFFFE0LL;
        v73 = v47 & 0xFFFFFFFFFFFFFFE0LL;
        v74 = (((v66 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1;
        if ( (v66 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v77 = &v123[v110 + v52];
          v78 = (((unsigned __int8)((v73 - 32) >> 5) + 1) & 3) - 1LL - ((v73 - 32) >> 5);
          v75 = 0;
          v76 = v116;
          do
          {
            v79 = *(_OWORD *)&v77[v75 - 96];
            *(_OWORD *)&v59[v75 + 1] = *(_OWORD *)&v77[v75 - 112];
            *(_OWORD *)&v59[v75 + 17] = v79;
            v80 = *(_OWORD *)&v77[v75 - 64];
            *(_OWORD *)&v59[v75 + 33] = *(_OWORD *)&v77[v75 - 80];
            *(_OWORD *)&v59[v75 + 49] = v80;
            v81 = *(_OWORD *)&v77[v75 - 32];
            *(_OWORD *)&v59[v75 + 65] = *(_OWORD *)&v77[v75 - 48];
            *(_OWORD *)&v59[v75 + 81] = v81;
            v82 = _mm_loadu_si128((const __m128i *)&v77[v75]);
            *(__m128i *)&v59[v75 + 97] = _mm_loadu_si128((const __m128i *)&v77[v75 - 16]);
            *(__m128i *)&v59[v75 + 113] = v82;
            v75 += 128;
            v78 += 4LL;
          }
          while ( v78 );
          if ( (v74 & 3) == 0 )
          {
LABEL_84:
            v87 = v66 == v72;
            v14 = v67;
            if ( !v87 )
            {
              v6 = v71;
              v68 = &v59[v72];
              v62 = (unsigned __int64)&v124[v110 + v73 + v52];
              v63 = v111;
              goto LABEL_86;
            }
LABEL_90:
            if ( v111 > v14 )
              v14 = v111;
            v59 = &v59[v54 - v14 - v52 - 2];
LABEL_93:
            *v59 = 0;
            v92 = v108;
            v93 = (unsigned __int64)(unsigned __int8)v108 >> 1;
            v94 = (v108 & 1) == 0;
            if ( (v108 & 1) != 0 )
              v93 = *((_QWORD *)&v108 + 1);
            if ( v93 )
            {
              v95 = 1;
              v96 = *((_QWORD *)&v108 + 1);
              v97 = __ctype_b_loc();
              v98 = 0;
              do
              {
                v99 = (char *)&v108 + 1;
                if ( !v94 )
                  v99 = (char *)v109;
                v100 = (unsigned __int8)v99[v98];
                if ( ((*v97)[v100] & 0x100) != 0 )
                {
                  if ( (unsigned int)(v100 + 128) <= 0x17F )
                  {
                    v101 = v97;
                    v102 = __ctype_tolower_loc();
                    v97 = v101;
                    LODWORD(v100) = (*v102)[v100];
                  }
                  v99[v98] = v100;
                  v92 = v108;
                  v96 = *((_QWORD *)&v108 + 1);
                }
                v98 = v95;
                v94 = (v92 & 1) == 0;
                v103 = v92 >> 1;
                if ( (v92 & 1) != 0 )
                  v103 = v96;
                ++v95;
              }
              while ( v103 > v98 );
            }
            v104 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                             &v131->px->table_,
                             &v108);
            *((_QWORD *)v104 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
            if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
            {
              *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(v133);
              qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
              __cxa_guard_release(&byte_29F1F00);
            }
            v105 = *((_QWORD *)v104 + 4);
            if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v105 == &xmmword_29F1EE8 )
            {
              std::string::operator=((soap *)(v104 + 40), (int)&v112, v8, &xmmword_29F1EE8, v9, v10);
              if ( (v112 & 1) == 0 )
              {
LABEL_114:
                v2 = v114;
                v4 = v118;
                if ( (v108 & 1) != 0 )
                  operator delete(v109);
                responseHeader.len_ = len;
                v3 = v129;
                v5 = v128;
                v7 = v127;
                goto LABEL_117;
              }
            }
            else
            {
              if ( v105 )
              {
                (*(void (__fastcall **)(char *))(v105 + 16))(v104 + 40);
                *((_QWORD *)v104 + 4) = 0;
              }
              std::string::basic_string(v104 + 40, &v112);
              *((_QWORD *)v104 + 4) = &xmmword_29F1EE8;
              if ( (v112 & 1) == 0 )
                goto LABEL_114;
            }
            operator delete(ptr);
            goto LABEL_114;
          }
        }
        else
        {
          v75 = 0;
          v76 = v116;
          if ( (v74 & 3) == 0 )
            goto LABEL_84;
        }
        v83 = &v76[v75];
        v84 = (__int64)&v59[v75 + 17];
        v85 = 0;
        do
        {
          v86 = _mm_loadu_si128((const __m128i *)&v83[v85]);
          *(__m128i *)(v84 + v85 - 16) = _mm_loadu_si128((const __m128i *)&v83[v85 - 16]);
          *(__m128i *)(v84 + v85) = v86;
          v75 += 32;
          v85 += 32;
        }
        while ( 32LL * ((((unsigned __int8)((v69 & 0x60) - 32) >> 5) + 1) & 3) != v85 );
        goto LABEL_84;
      }
    }
    v37 = (__int64)&v21[v29 + 16];
    v38 = &v126[v6 + v29];
    v39 = v12 - 1 - v17;
    if ( v13 > v39 )
      v39 = v13;
    if ( v39 <= v14 )
      LOBYTE(v39) = v14;
    v40 = 32LL * ((((unsigned __int8)((~(_BYTE)v39 & 0x60) - 32) >> 5) + 1) & 3);
    v41 = 0;
    do
    {
      v42 = _mm_loadu_si128((const __m128i *)&v38[v41]);
      *(__m128i *)(v37 + v41 - 16) = _mm_loadu_si128((const __m128i *)&v38[v41 - 16]);
      *(__m128i *)(v37 + v41) = v42;
      v41 += 32;
    }
    while ( v40 != v41 );
    goto LABEL_43;
  }
}


// Address: 0x181f010 | Name: _ZN3RBX11HttpService13requestCommonEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEENS1_8functionIFvSB_EEEb
RBX::HttpService *__fastcall RBX::HttpService::requestCommon(
        RBX::HttpService *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > options,
        _QWORD *compressData,
        _BOOL4 a4)
{
  boost::detail::sp_counted_base *pi; // r14
  int (**v7)(void); // rdi
  unsigned __int64 v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rbp
  const RBX::Reflection::Type *v10; // rbx
  char *v11; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // r15
  char *v15; // rbp
  const RBX::Reflection::Type *v16; // r12
  void *v17; // rdi
  char *v18; // rsi
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  char v21; // bl
  char *v22; // rsi
  size_t len; // rdx
  unsigned __int64 obj_ptr; // rdx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v25; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // r12
  const RBX::Reflection::Type *v27; // rbp
  void *v28; // rdi
  unsigned __int64 v29; // rax
  char v30; // cl
  void *v31; // rdx
  unsigned __int64 v32; // rsi
  RBX::HttpRequest *v33; // r15
  const RBX::Reflection::Type *v34; // rbp
  __int64 v35; // rax
  const std::string *v36; // r12
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v37; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v38; // rbx
  const RBX::Reflection::Type *v39; // rbp
  const RBX::Reflection::Type *v40; // rbp
  const RBX::Reflection::Type *v41; // rbp
  __int64 v42; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v43; // rbx
  const RBX::Reflection::Type *v44; // rbp
  const RBX::Reflection::Type *v45; // rax
  _QWORD *v46; // rdi
  __int64 v47; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v48; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v49; // r14
  boost::detail::sp_counted_base *v50; // rbp
  __int64 v51; // rax
  size_t *v52; // rbx
  char v53; // bl
  void (__fastcall *v54)(__int128 *, __int128 *, __int64); // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  RBX::HttpRequest *v56; // r15
  unsigned __int64 next_low; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v59; // rbp
  char *v60; // rcx
  unsigned __int64 v61; // r8
  volatile signed __int32 *v62; // rbx
  __int128 v63; // xmm0
  volatile signed __int32 *v64; // rbx
  boost::function<void (std::string)>_0 v65; // [rsp+0h] [rbp-1C8h] BYREF
  boost::function<void (std::string)>_0 v66; // [rsp+20h] [rbp-1A8h] BYREF
  __int64 v67; // [rsp+40h] [rbp-188h]
  RBX::HttpService *v68; // [rsp+48h] [rbp-180h]
  RBX::HttpRequest *v69[2]; // [rsp+50h] [rbp-178h]
  _QWORD *v70; // [rsp+68h] [rbp-160h]
  boost::string_view newUrl; // [rsp+70h] [rbp-158h] BYREF
  void *ptr; // [rsp+80h] [rbp-148h]
  _BOOL4 v73; // [rsp+8Ch] [rbp-13Ch]
  __int128 v74; // [rsp+90h] [rbp-138h] BYREF
  void *v75; // [rsp+A0h] [rbp-128h]
  __int128 v76; // [rsp+B0h] [rbp-118h] BYREF
  void *v77; // [rsp+C0h] [rbp-108h]
  __int128 v78; // [rsp+D0h] [rbp-F8h] BYREF
  void *v79; // [rsp+E0h] [rbp-E8h]
  __int128 v80; // [rsp+F0h] [rbp-D8h] BYREF
  void *v81; // [rsp+100h] [rbp-C8h]
  bool requestAsync[8]; // [rsp+110h] [rbp-B8h] BYREF
  __int128 v83; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+128h] [rbp-A0h]
  __int128 v85; // [rsp+130h] [rbp-98h] BYREF
  char *v86; // [rsp+140h] [rbp-88h]
  __int128 v87; // [rsp+150h] [rbp-78h] BYREF
  void *v88; // [rsp+160h] [rbp-68h]
  RBX::HttpService *px; // [rsp+168h] [rbp-60h]
  __int128 v90; // [rsp+170h] [rbp-58h] BYREF
  void *v91; // [rsp+180h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > headers; // [rsp+188h] [rbp-40h] BYREF

  v73 = a4;
  pi = options.pn.pi_;
  v7 = options.pn.pi_->_vptr$sp_counted_base;
  newUrl = 0;
  ptr = 0;
  LOBYTE(newUrl.ptr_) = 6;
  *(_DWORD *)((char *)&newUrl.ptr_ + 1) = (_DWORD)&unk_6C7255;
  v8 = 265
     * ((~(((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
         ^ 0x9E377A0ELL
         ^ ((char)((unsigned int)&unk_6C7255 >> 16)
          + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
          + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
          + 2654435769u))
       + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
         ^ 0x9E377A0ELL
         ^ ((char)((unsigned int)&unk_6C7255 >> 16)
          + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
          + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
          + 2654435769u)) << 21))
      ^ ((~(((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
          ^ 0x9E377A0ELL
          ^ ((char)((unsigned int)&unk_6C7255 >> 16)
           + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
           + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
           + 2654435769u))
        + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL)
          ^ 0x9E377A0ELL
          ^ ((char)((unsigned int)&unk_6C7255 >> 16)
           + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0ELL) << 6)
           + ((((char)((unsigned __int16)&unk_6C7255 >> 8) + 0x2853A3DBBCLL) ^ 0x9E377A0EuLL) >> 2)
           + 2654435769u)) << 21)) >> 24));
  v67 = 2147483649LL;
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v7,
               2147483649u * ((21 * (v8 ^ (v8 >> 14))) ^ ((21 * (v8 ^ (v8 >> 14))) >> 28)),
               (const std::string *)&newUrl,
               (const std::equal_to<std::string > *)v7 + *(unsigned __int8 *)v7 + 1).node_;
  if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    operator delete(ptr);
  if ( !v9.node_ )
  {
    v88 = operator new(0x30u);
    v87 = xmmword_3E6A90;
    strcpy((char *)v88, "Invalid request options, Url is empty");
    boost::function1<void,std::string>::operator()(compressData, &v87);
    if ( (v87 & 1) != 0 )
    {
      v11 = (char *)v88;
      goto LABEL_9;
    }
LABEL_10:
    *(_OWORD *)this = 0;
    return this;
  }
  px = (RBX::HttpService *)options.px;
  v10 = (const RBX::Reflection::Type *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v10 )
  {
    v86 = (char *)operator new(0x30u);
    v85 = xmmword_3E92A0;
    strcpy(v86, "Invalid request options, Url should be a string");
    boost::function1<void,std::string>::operator()(compressData, &v85);
    if ( (v85 & 1) != 0 )
    {
      v11 = v86;
LABEL_9:
      operator delete(v11);
      goto LABEL_10;
    }
    goto LABEL_10;
  }
  v70 = compressData;
  RBX::Reflection::Variant::get<std::string>((__int64)&newUrl, (__int64)(&v9.node_->value_base_.data_.data_.align_ + 3));
  v13 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
  *(_OWORD *)&v65.functor.obj_ptr = 0;
  LOBYTE(v65.vtable) = 12;
  strcpy((char *)&v65.vtable + 1, "Method");
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                0x4D0BFFE531EB9148LL * v67,
                (const std::string *)&v65,
                (const std::equal_to<std::string > *)&v13->funcs_[(unsigned __int8)v13->current_]).node_;
  v68 = this;
  if ( ((__int64)v65.vtable & 1) != 0 )
    operator delete(*((void **)&v65.functor.data + 1));
  memset(&v65, 0, 24);
  LOBYTE(v65.vtable) = 6;
  v15 = (char *)&v65.vtable + 1;
  *(_DWORD *)((char *)&v65.vtable + 1) = 5522759;
  if ( !v14.node_ )
  {
LABEL_33:
    RBX::HttpRequest::create();
    if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    {
      v22 = (char *)ptr;
      len = newUrl.len_;
    }
    else
    {
      len = (unsigned __int64)LOBYTE(newUrl.ptr_) >> 1;
      v22 = (char *)&newUrl.ptr_ + 1;
    }
    RBX::HttpRequest::setUrl(v69[0], (boost::string_view)__PAIR128__(len, (unsigned __int64)v22));
    if ( ((__int64)v65.vtable & 1) != 0 )
    {
      v15 = (char *)*((_QWORD *)&v65.functor.data + 1);
      obj_ptr = (unsigned __int64)v65.functor.obj_ptr;
    }
    else
    {
      obj_ptr = (unsigned __int64)LOBYTE(v65.vtable) >> 1;
    }
    RBX::HttpRequest::setMethod(v69[0], (boost::string_view)__PAIR128__(obj_ptr, (unsigned __int64)v15));
    if ( !RBX::RunService::productIsStudio() )
      *((_BYTE *)v69[0] + 330) = 1;
    v25 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
    memset(&v66, 0, 24);
    LOBYTE(v66.vtable) = 8;
    strcpy((char *)&v66.vtable + 1, "Body");
    v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v25,
                  0xC522555F7C54A5C0LL * v67,
                  (const std::string *)&v66,
                  (const std::equal_to<std::string > *)&v25->funcs_[(unsigned __int8)v25->current_]).node_;
    if ( ((__int64)v66.vtable & 1) != 0 )
      operator delete(*((void **)&v66.functor.data + 1));
    if ( !v26.node_ )
    {
LABEL_60:
      v37 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)pi->_vptr$sp_counted_base;
      *(_OWORD *)&v66.functor.obj_ptr = 0u;
      LOBYTE(v66.vtable) = 14;
      *(boost::detail::function::vtable_base **)((char *)&v66.vtable + 1) = (boost::detail::function::vtable_base *)0x73726564616548LL;
      v38.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v37,
                    0x973FDB3C03F024E4LL * v67,
                    (const std::string *)&v66,
                    (const std::equal_to<std::string > *)&v37->funcs_[(unsigned __int8)v37->current_]).node_;
      this = v68;
      if ( ((__int64)v66.vtable & 1) != 0 )
        operator delete(*((void **)&v66.functor.data + 1));
      if ( v38.node_ )
      {
        v39 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v39 )
        {
          v40 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v40 )
            goto LABEL_69;
          v41 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v41 )
            RBX::throw_runtime_error("Variant cast failed");
          v42 = *((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 4);
          v43 = &v38.node_->value_base_.data_.data_.align_ + 5;
          if ( !v42 )
            v43 = 0;
          if ( **(_QWORD **)v43 != *(_QWORD *)(*(_QWORD *)v43 + 8LL) )
          {
LABEL_69:
            v74 = 0;
            v75 = 0;
            v75 = operator new(0x40u);
            v74 = xmmword_3E5410;
            strcpy((char *)v75, "Invalid request options, Headers should be a table");
            boost::function1<void,std::string>::operator()(v70, &v74);
            this = v68;
            if ( (v74 & 1) != 0 )
            {
              v28 = v75;
              goto LABEL_83;
            }
LABEL_84:
            *(_OWORD *)this = 0;
            goto LABEL_108;
          }
          v63 = *(_OWORD *)v69;
          v69[1] = 0;
          this = v68;
LABEL_107:
          *(_OWORD *)this = v63;
          v69[0] = 0;
          goto LABEL_108;
        }
        v44 = (const RBX::Reflection::Type *)*((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 3);
        v45 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        v46 = v70;
        if ( v45 != v44 )
          RBX::throw_runtime_error("Variant cast failed");
        v47 = *((_QWORD *)&v38.node_->value_base_.data_.data_.align_ + 4);
        v48 = &v38.node_->value_base_.data_.data_.align_ + 5;
        if ( !v47 )
          v48 = 0;
        v49 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*v48;
        headers.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*v48;
        v50 = (boost::detail::sp_counted_base *)v48[1];
        headers.pn.pi_ = v50;
        this = v68;
        if ( v50 )
          _InterlockedAdd(&v50->use_count_, 1u);
        *(_QWORD *)requestAsync = 0;
        v51 = *v46;
        v52 = (size_t *)px;
        if ( *v46 )
        {
          *(_QWORD *)requestAsync = *v46;
          if ( (v51 & 1) != 0 )
          {
            v84 = v46[3];
            v83 = *(_OWORD *)(v46 + 1);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(v46 + 1, &v83, 0);
          }
        }
        v53 = RBX::HttpService::everythingFineWithCustomHeaders(v52, &headers, requestAsync, 1);
        if ( *(_QWORD *)requestAsync )
        {
          if ( !requestAsync[0] )
          {
            v54 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)requestAsync & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v83, &v83, 2);
          }
          *(_QWORD *)requestAsync = 0;
        }
        if ( !v53 )
        {
          *(_OWORD *)this = 0;
          if ( v50 )
          {
            if ( !_InterlockedSub(&v50->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
              if ( !_InterlockedSub(&v50->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
            }
          }
LABEL_108:
          v64 = (volatile signed __int32 *)v69[1];
          if ( v69[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v69[1] + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
              if ( !_InterlockedSub(v64 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
            }
          }
          if ( ((__int64)v65.vtable & 1) == 0 )
            goto LABEL_114;
          goto LABEL_113;
        }
        v67 = (__int64)v50;
        if ( v49->table_.size_ )
        {
          for ( i = v49->table_.buckets_[v49->table_.bucket_count_].next_; i; i = i->next_ )
          {
            v56 = v69[0];
            next_low = LOBYTE(i[2].next_);
            next = i[3].next_;
            v59 = i[4].next_;
            RBX::Reflection::Variant::get<std::string>((__int64)&v66, (__int64)&i[5]);
            if ( (next_low & 1) == 0 )
            {
              next = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
              v59 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 17);
            }
            if ( ((__int64)v66.vtable & 1) != 0 )
            {
              v60 = (char *)*((_QWORD *)&v66.functor.data + 1);
              v61 = (unsigned __int64)v66.functor.obj_ptr;
            }
            else
            {
              v61 = (unsigned __int64)LOBYTE(v66.vtable) >> 1;
              v60 = (char *)&v66.vtable + 1;
            }
            RBX::HttpRequest::setHeader(
              v56,
              (boost::string_view)__PAIR128__((unsigned __int64)next, (unsigned __int64)v59),
              (boost::string_view)__PAIR128__(v61, (unsigned __int64)v60));
            if ( ((__int64)v66.vtable & 1) != 0 )
              operator delete(*((void **)&v66.functor.data + 1));
          }
        }
        v62 = (volatile signed __int32 *)v67;
        if ( v67 )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v67 + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
            if ( !_InterlockedSub(v62 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
          }
        }
      }
      v63 = *(_OWORD *)v69;
      v69[1] = 0;
      goto LABEL_107;
    }
    v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v27 )
    {
      v78 = 0;
      v79 = 0;
      v79 = operator new(0x40u);
      v78 = xmmword_3E67B0;
      strcpy((char *)v79, "Invalid request options, Body should be a string");
      boost::function1<void,std::string>::operator()(v70, &v78);
      this = v68;
      if ( (v78 & 1) != 0 )
      {
        v28 = v79;
LABEL_83:
        operator delete(v28);
        goto LABEL_84;
      }
      goto LABEL_84;
    }
    v29 = (unsigned __int64)LOBYTE(v65.vtable) >> 1;
    v30 = (__int64)v65.vtable & 1;
    v31 = v65.functor.obj_ptr;
    v32 = (unsigned __int64)v65.functor.obj_ptr;
    if ( ((__int64)v65.vtable & 1) == 0 )
      v32 = (unsigned __int64)LOBYTE(v65.vtable) >> 1;
    if ( v32 == 3 )
    {
      if ( !(unsigned int)std::string::compare(&v65, 0, -1, "GET", 3) )
        goto LABEL_81;
      v31 = v65.functor.obj_ptr;
      v30 = (__int64)v65.vtable & 1;
      v29 = (unsigned __int64)LOBYTE(v65.vtable) >> 1;
    }
    if ( v30 )
      v29 = (unsigned __int64)v31;
    if ( v29 != 4 || (unsigned int)std::string::compare(&v65, 0, -1, "HEAD", 4) )
    {
      v33 = v69[0];
      v34 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v34 )
        RBX::throw_runtime_error("Variant cast failed");
      v35 = *((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
      v36 = (const std::string *)(&v26.node_->value_base_.data_.data_.align_ + 5);
      if ( !v35 )
        v36 = 0;
      RBX::HttpRequest::setBodyData(v33, v36, v73);
      goto LABEL_60;
    }
LABEL_81:
    v76 = 0;
    v77 = 0;
    v77 = operator new(0x50u);
    v76 = xmmword_3E82A0;
    strcpy((char *)v77, "Invalid request options, Body should be empty for 'GET' or 'HEAD' method");
    boost::function1<void,std::string>::operator()(v70, &v76);
    this = v68;
    if ( (v76 & 1) != 0 )
    {
      v28 = v77;
      goto LABEL_83;
    }
    goto LABEL_84;
  }
  v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v16 )
  {
    v80 = 0;
    v81 = 0;
    v81 = operator new(0x40u);
    v80 = xmmword_3E5410;
    strcpy((char *)v81, "Invalid request options, Method should be a string");
    boost::function1<void,std::string>::operator()(v70, &v80);
    this = v68;
    if ( (v80 & 1) == 0 )
      goto LABEL_19;
    v17 = v81;
    goto LABEL_18;
  }
  RBX::Reflection::Variant::get<std::string>((__int64)&v66, (__int64)(&v14.node_->value_base_.data_.data_.align_ + 3));
  if ( ((__int64)v65.vtable & 1) != 0 )
  {
    **((_BYTE **)&v65.functor.data + 1) = 0;
    v65.functor.obj_ptr = 0;
  }
  else
  {
    LOWORD(v65.vtable) = 0;
  }
  std::string::reserve(&v65, 0);
  *(_OWORD *)&v65.vtable = *(_OWORD *)&v66.vtable;
  v18 = (char *)*((_QWORD *)&v66.functor.data + 1);
  *((_QWORD *)&v65.functor.data + 1) = *((_QWORD *)&v66.functor.data + 1);
  if ( ((__int64)v66.vtable & 1) != 0 )
  {
    v19 = (unsigned __int64)v65.functor.obj_ptr;
    if ( !v65.functor.obj_ptr )
      goto LABEL_33;
  }
  else
  {
    v19 = (unsigned __int64)LOBYTE(v66.vtable) >> 1;
    v18 = (char *)&v65.vtable + 1;
    if ( !v19 )
      goto LABEL_33;
  }
  v20 = 0;
  while ( 1 )
  {
    v21 = v18[v20];
    if ( (unsigned __int8)((v21 & 0xDF) - 65) >= 0x1Au && v21 != 45 && (unsigned __int8)(v21 - 48) >= 0xAu )
      break;
    if ( v19 == ++v20 )
      goto LABEL_33;
  }
  std::operator+<char>(&v90, "Invalid Http Method ", &v65);
  boost::function1<void,std::string>::operator()(v70, &v90);
  this = v68;
  if ( (v90 & 1) != 0 )
  {
    v17 = v91;
LABEL_18:
    operator delete(v17);
  }
LABEL_19:
  *(_OWORD *)this = 0;
  if ( ((__int64)v65.vtable & 1) != 0 )
LABEL_113:
    operator delete(*((void **)&v65.functor.data + 1));
LABEL_114:
  if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1820060 | Name: _ZN3RBX11HttpService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::HttpService::onServiceProvider(
        RBX::HttpService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __m128i v3; // xmm1
  RBX::DataModel *v5; // rax
  RBX::DataModel *v6; // r14
  int v7; // eax
  unsigned int v8; // r15d
  char *v9; // rbp

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    if ( stru_2A4E5A0.value )
    {
      v5 = RBX::DataModel::get((RBX::Instance *)newProvider);
      if ( v5 )
      {
        v6 = v5;
        if ( !RBX::DataModel::isInStudio(v5) )
        {
          v7 = *((_DWORD *)v6 + 492);
          if ( v7 == 2 )
            goto LABEL_11;
          if ( v7 == 1 )
          {
            v8 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
            v9 = (char *)operator new(0x30u);
            *(_QWORD *)v9 = 0x100000000LL;
            v3 = _mm_unpacklo_epi64(
                   (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::HttpService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_7>::do_call,
                   (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::HttpService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_7>::do_dtor);
            *(__m128i *)(v9 + 8) = v3;
            *((_QWORD *)v9 + 3) = 0;
            *((_QWORD *)v9 + 4) = (char *)v6 + 424;
            *((_QWORD *)v9 + 5) = this;
            rbx::signals::signal_base::insert((rbx::signals::signal_base *)v6 + 53, (rbx::signals::slot_base *)v9);
            _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
            RBX::Memory::setCurrentCategory(v8);
            if ( !_InterlockedSub((volatile signed __int32 *)v9 + 1, 1u) )
              operator delete(v9);
            if ( *((_BYTE *)v6 + 1132) )
LABEL_11:
              RBX::HttpService::startCurlProbe(this, *(double *)v3.m128i_i64);
          }
        }
      }
    }
  }
}


// Address: 0x18201b0 | Name: _ZN3RBX11HttpService14startCurlProbeEd
void __fastcall RBX::HttpService::startCurlProbe(RBX::Instance *this, double a2, double delay)
{
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // rbx
  RBX::TimerService *v5; // rax
  RBX::TimerService *v6; // r14
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  unsigned __int64 v9; // rbp
  signed __int32 v10; // ett
  volatile signed __int32 *v11; // rbx
  char v12; // bp
  boost::detail::function::function_buffer *p_functor; // rsi
  double v14; // xmm0_8
  void (__fastcall *v15)(char *, char *, __int64, double, double); // rax
  boost::function0<void>_0 v16; // [rsp+0h] [rbp-58h] BYREF
  double seconds; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+38h] [rbp-20h]

  seconds = a2;
  v3 = RBX::DataModel::get(this);
  if ( !v3 )
    return;
  v4 = v3;
  v5 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)v3 + 136));
  if ( !v5 )
    return;
  v6 = v5;
  RBX::weak_from<RBX::DataModel>(&v18, v4);
  v7 = (volatile signed __int32 *)v19;
  if ( v19 )
  {
    v8 = *(_DWORD *)(v19 + 8);
    v9 = 0;
    while ( v8 )
    {
      v10 = v8;
      v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
      if ( v10 == v8 )
      {
        v9 = v18 + 136;
        if ( !v18 )
          v9 = 0;
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v7 + 16LL))(v7, a2, delay);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
        break;
      }
    }
    v11 = (volatile signed __int32 *)v19;
    if ( v19 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v19 + 12), 1u);
      _InterlockedAdd(v11 + 3, 1u);
      v16.functor.obj_ptr = 0;
      _InterlockedAdd(v11 + 3, 1u);
      _InterlockedAdd(v11 + 3, 1u);
      _InterlockedAdd(v11 + 3, 1u);
      _InterlockedAdd(v11 + 3, 1u);
      *((_QWORD *)&v16.functor.data + 1) = v9;
      v16.functor.bound_memfunc_ptr.obj_ptr = (void *)v11;
      _InterlockedAdd(v11 + 3, 1u);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(v11, a2, delay);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(v11, a2, delay);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(v11, a2, delay);
      v16.functor.obj_ptr = &off_28F3108;
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(v11, a2, delay);
      v12 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    v9 = 0;
  }
  *(_OWORD *)(&v16.functor.data + 8) = v9;
  v16.functor.obj_ptr = &off_28F3108;
  v12 = 1;
  v11 = 0;
LABEL_24:
  p_functor = &v16.functor;
  v14 = seconds;
  RBX::TimerService::delay(v6, v16, seconds);
  if ( v16.functor.obj_ptr )
  {
    if ( (v16.functor.data & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(char *, char *, __int64, double, double))((unsigned __int64)v16.functor.obj_ptr
                                                                           & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
      {
        p_functor = (boost::detail::function::function_buffer *)(&v16.functor.data + 8);
        v15(v16.functor.bound_memfunc_ptr.gap8, v16.functor.bound_memfunc_ptr.gap8, 2, v14, delay);
      }
    }
    v16.functor.obj_ptr = 0;
  }
  if ( !v12 )
  {
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::function::function_buffer *, double, double))(*(_QWORD *)v11 + 24LL))(
        v11,
        p_functor,
        v14,
        delay);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::function::function_buffer *, double, double))(*(_QWORD *)v11 + 24LL))(
        v11,
        p_functor,
        v14,
        delay);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::function::function_buffer *, double, double))(*(_QWORD *)v11 + 24LL))(
        v11,
        p_functor,
        v14,
        delay);
  }
}


// Address: 0x1820470 | Name: _Z22Class_getDescriptorPtrPN3RBX11HttpServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HttpService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4EBC0;
  if ( !qword_2A4EBC0 )
  {
    if ( !(_BYTE)byte_2A4EF08 )
    {
      if ( __cxa_guard_acquire(&byte_2A4EF08) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4EBC8,
          v2,
          "HttpService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4EF00._vptr$ICreator = (int (**)(void))&off_28F3498;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4EBD0, &stru_2A4EF00);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::HttpService,true>::~ClassRegistrar,
          &unk_2A4EBC8,
          &dso_handle);
        __cxa_guard_release(&byte_2A4EF08);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4EBC8;
    qword_2A4EBC0 = (RBX::Reflection::ClassDescriptor *)&unk_2A4EBC8;
  }
  return result;
}


// Address: 0x18205d0 | Name: _Z16Class_getNamePtrPN3RBX11HttpServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HttpService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4EF10;
  if ( !qword_2A4EF10 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4EF10 = result;
  }
  return result;
}


// Address: 0x1820600 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11HttpService15HttpContentTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::HttpService::HttpContentType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
}


// Address: 0x1820610 | Name: j__ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11HttpService15HttpContentTypeEE9singletonEv();
}


// Address: 0x1828610 | Name: _GLOBAL__sub_I_HttpService.cpp
void __cdecl GLOBAL__sub_I_HttpService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  _BYTE defaults[136]; // [rsp+0h] [rbp-158h] BYREF
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v5; // [rsp+D0h] [rbp-88h]
  _BYTE v6[96]; // [rsp+D8h] [rbp-80h] BYREF
  unsigned __int64 v7; // [rsp+138h] [rbp-20h]
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v10; // 0:r8.1,8:r9.8

  v7 = __readfsqword(0x28u);
  qword_2A4E440 = (__int64)boost::system::generic_category();
  qword_2A4E448 = (__int64)boost::system::generic_category();
  qword_2A4E450 = (__int64)boost::system::system_category();
  xmmword_2A4E460 = 0;
  qword_2A4E470 = 0;
  qword_2A4E470 = (__int64)operator new(0x30u);
  xmmword_2A4E460 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A4E470, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4E460, &dso_handle);
  dword_2A4E478 = FLog::RegisterInt("UserHttpRequestsPerMinuteLimit", &dword_2860D20, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E480 = FLog::RegisterInt("UserHttpRequestsPerMinuteLimitM", &dword_2A4E47C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E484 = FLog::RegisterInt("UserHttpRequestsPerMinuteLimitZ", &dword_2860D38, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A4E488 = 0;
  qword_2A4E498 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4E488, &dso_handle);
  dword_2A4E4A0 = FLog::RegisterString(
                    "AdditionalBlacklistHeaders",
                    (std::string *)&xmmword_2A4E488,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A4E4A8.value = 0;
  stru_2A4E4A8.name = "HttpServiceBlacklist";
  dword_2A4E4B8 = FLog::RegisterFlag("HttpServiceBlacklist", &stru_2A4E4A8, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A4E4C0 = 0;
  qword_2A4E4D0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4E4C0, &dso_handle);
  dword_2A4E4D8 = FLog::RegisterString(
                    "HttpBlacklist",
                    (std::string *)&xmmword_2A4E4C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4E0 = FLog::RegisterInt(
                    "HttpServiceReportUrlHundredthsPercentage",
                    &dword_2A4E4DC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4E8 = FLog::RegisterInt(
                    "HttpServiceReportUrlBlacklistedHundredthsPercentage",
                    &hundredthsPercentage,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4F0 = FLog::RegisterInt("HttpServicePermyriad", &dword_2A4E4EC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4F4 = FLog::RegisterInt("HttpServicePermyriad2", &dword_2860D78, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4F8 = FLog::RegisterInt("HttpServiceProbeCapLimit", &dword_2860D88, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E4FC = FLog::RegisterInt("HttpServiceErrorCapLimit", &dword_2860D98, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E500 = FLog::RegisterInt("HttpServiceProbeRateLimit", &dword_2860DA8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E504 = FLog::RegisterInt("HttpServiceErrorRateLimit", &dword_2860DB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E508 = FLog::RegisterInt(
                    "HttpServiceProbeConcurrentRequests",
                    &dword_2860DC8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A4E510.value = 0;
  stru_2A4E510.name = "DebugRealityCheck2";
  dword_2A4E520 = FLog::RegisterFlag("DebugRealityCheck2", &stru_2A4E510, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E524 = FLog::RegisterInt("ProbeHttpRequestsPerMinuteLimit", &dword_2860DE0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E52C = FLog::RegisterInt(
                    "ProbeHttpRequestsPerMinuteLimitMult",
                    &dword_2A4E528,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A4E530 = FLog::RegisterInt(
                    "ProbeHttpRequestsPerMinuteLimitZero",
                    &dword_2860DF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A4E538.value = 0;
  stru_2A4E538.name = "HttpServiceBetterUserAgent";
  dword_2A4E548 = FLog::RegisterFlag("HttpServiceBetterUserAgent", &stru_2A4E538, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A4E550 = 0;
  qword_2A4E560 = 0;
  qword_2A4E560 = (__int64)operator new(0x30u);
  xmmword_2A4E550 = xmmword_3E53F0;
  strcpy((char *)qword_2A4E560, "RobloxGameCloud/1.0 (+http://www.roblox.com)");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4E550, &dso_handle);
  dword_2A4E568 = FLog::RegisterString(
                    "HttpServiceUserAgent",
                    (std::string *)&xmmword_2A4E550,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A4E570.value = 0;
  stru_2A4E570.name = (char *)&stru_40387B.propertyChangedSignal.head.px + 3;
  dword_2A4E580 = FLog::RegisterFlag(
                    (const char *)&stru_40387B.propertyChangedSignal.head.px + 3,
                    &stru_2A4E570,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A4E588.value = 0;
  stru_2A4E588.name = "HttpServiceLogPluginDomains";
  dword_2A4E598 = FLog::RegisterFlag("HttpServiceLogPluginDomains", &stru_2A4E588, FastVarType::FASTVARTYPE_STATIC);
  stru_2A4E5A0.value = 0;
  stru_2A4E5A0.name = "CurlProbe4";
  dword_2A4E5B0 = FLog::RegisterFlag("CurlProbe4", &stru_2A4E5A0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A4E5B8 = FLog::RegisterInt("CurlProbePermyriad", &dword_2A4E5B4, FastVarType::FASTVARTYPE_STATIC);
  *(_QWORD *)&defaults[80] = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&defaults[88] = 0;
  attributes.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&defaults[80];
  v5 = 0;
  defaults[64] = 0;
  *(_QWORD *)&defaults[72] = 0;
  *(__m128i *)&defaults[24] = _mm_loadu_si128((const __m128i *)&defaults[64]);
  *(_QWORD *)&defaults[8] = &attributes;
  *(_QWORD *)defaults = &stru_43200C;
  *(_DWORD *)&defaults[16] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string ()(std::string,bool,RBX::Reflection::Variant),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string (std::string,bool,RBX::Reflection::Variant),3> *)&unk_2A4E5C0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string (std::string,bool,RBX::Reflection::Variant),3>::YieldFunctionPtr)RBX::HttpService::userHttpGetAsync,
    0,
    "GetAsync",
    "url",
    "nocache",
    *(std::tuple<bool,RBX::Reflection::Variant> *)defaults);
  if ( v5 )
    (*(void (__fastcall **)(_BYTE *))(v5 + 16))(v6);
  if ( *(_QWORD *)&defaults[88] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&defaults[88] + 16LL))(&defaults[96]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string ()(std::string,bool,RBX::Reflection::Variant),3>::~BoundYieldFuncDesc,
    &unk_2A4E5C0,
    &dso_handle);
  *(_QWORD *)&defaults[80] = RBX::Reflection::Type::getSingleton<void>();
  *(_QWORD *)&defaults[88] = 0;
  *(_DWORD *)&attributes.isDeprecated = 0;
  *(&attributes.isDeprecated + 4) = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&defaults[80];
  v5 = 0;
  defaults[64] = 0;
  *(_QWORD *)&defaults[72] = 0;
  *(__m128i *)&defaults[40] = _mm_loadu_si128((const __m128i *)&defaults[64]);
  *(_QWORD *)&defaults[24] = &attributes;
  *(_QWORD *)&defaults[16] = &stru_43200C;
  *(_DWORD *)&defaults[32] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string ()(std::string,std::string,RBX::HttpService::HttpContentType,bool,RBX::Reflection::Variant),5>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string (std::string,std::string,RBX::HttpService::HttpContentType,bool,RBX::Reflection::Variant),5> *)&unk_2A4E648,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string (std::string,std::string,RBX::HttpService::HttpContentType,bool,RBX::Reflection::Variant),5>::YieldFunctionPtr)RBX::HttpService::userHttpPostAsync,
    0,
    "PostAsync",
    "url",
    "data",
    "content_type",
    (const char *)&stru_40387B.urlWindowClosedConnection.con.weak_slot.p_ + 1,
    *(std::tuple<RBX::HttpService::HttpContentType,bool,RBX::Reflection::Variant> *)&defaults[16]);
  if ( v5 )
    (*(void (__fastcall **)(_BYTE *))(v5 + 16))(v6);
  if ( *(_QWORD *)&defaults[88] )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)&defaults[88] + 16LL))(&defaults[96]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,std::string ()(std::string,std::string,RBX::HttpService::HttpContentType,bool,RBX::Reflection::Variant),5>::~BoundYieldFuncDesc,
    &unk_2A4E648,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *)&unk_2A4E6E0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1>::YieldFunctionPtr)RBX::HttpService::requestAsync,
    0,
    "RequestAsync",
    (RBX::Security::Permissions)"requestOptions",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::HttpService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundYieldFuncDesc,
    &unk_2A4E6E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,RBX::Reflection::Variant ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,RBX::Reflection::Variant (std::string),1> *)&unk_2A4E758,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,RBX::Reflection::Variant (std::string),1>::FunctionPtr)RBX::HttpService::decodeJSON,
    0,
    "JSONDecode",
    (RBX::Security::Permissions)"input",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,RBX::Reflection::Variant ()(std::string),1>::~BoundFuncDesc,
    &unk_2A4E758,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(RBX::Reflection::Variant),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (RBX::Reflection::Variant),1> *)&unk_2A4E7D8,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (RBX::Reflection::Variant),1>::FunctionPtr)RBX::HttpService::encodeJSON,
    0,
    "JSONEncode",
    (RBX::Security::Permissions)"input",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(RBX::Reflection::Variant),1>::~BoundFuncDesc,
    &unk_2A4E7D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (std::string),1> *)&unk_2A4E858,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (std::string),1>::FunctionPtr)RBX::HttpService::urlEncode,
    0,
    "UrlEncode",
    (RBX::Security::Permissions)"input",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(std::string),1>::~BoundFuncDesc,
    &unk_2A4E858,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  *(_QWORD *)&defaults[8] = *(_QWORD *)&attributes.isDeprecated;
  *(_DWORD *)defaults = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(bool),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (bool),1> *)&unk_2A4E8D8,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string (bool),1>::FunctionPtr)RBX::HttpService::generateGuid,
    0,
    "GenerateGUID",
    (const char *)&stru_418891.__base_.__value_,
    RBX::Security::Permissions::Plugin,
    *(RBX::Reflection::Descriptor::Attributes *)defaults,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(bool),1>::~BoundFuncDesc,
    &unk_2A4E8D8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::HttpService *)RBX::Reflection::BoundFuncDesc<RBX::HttpService,std::string ()(bool),1>::~BoundFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A4E958,
    DescriptorPtr,
    "GetUserAgent",
    RBX::Security::Permissions::RobloxScript,
    v8);
  qword_2A4E958[0] = &off_28F34C8;
  xmmword_2A4E9C0 = (unsigned __int64)RBX::HttpService::getUserAgent;
  qword_2A4E998 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A4E958, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1> *)&unk_2A4E9D0,
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,boost::shared_ptr<RBX::Instance> (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),1>::FunctionPtr)RBX::HttpService::requestInternal,
    0,
    "RequestInternal",
    (RBX::Security::Permissions)"options",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),1>::~BoundFuncDesc,
    &unk_2A4E9D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  LODWORD(v5) = 31;
  *(_QWORD *)&defaults[16] = v5;
  *(_OWORD *)defaults = *(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::HttpService>(
    (RBX::Reflection::BoundProp<bool,RBX::Reflection::READWRITE> *)&stru_2A4EA50,
    "HttpEnabled",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[16].encoding + 2,
    RBX::Security::Permissions::LocalUser,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)defaults);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A4EA50,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::HttpService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A4EAA8,
    v1,
    "GetHttpEnabled",
    RBX::Security::Permissions::RobloxScript,
    v9);
  qword_2A4EAA8[0] = &off_28F3578;
  xmmword_2A4EB10 = (unsigned __int64)RBX::HttpService::getHttpEnabled;
  qword_2A4EAE8 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A4EAA8, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::HttpService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A4EB20,
    v2,
    "SetHttpEnabled",
    RBX::Security::Permissions::RobloxScript,
    v10);
  qword_2A4EB20[0] = &off_28F3448;
  qword_2A4EB88 = (__int64)RBX::HttpService::setHttpEnabled;
  xmmword_2A4EB90 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::HttpService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::HttpService,void (bool),1> *)qword_2A4EB20,
    "enabled");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::HttpService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A4EB20,
    &dso_handle);
  xmmword_2A4EBA8 = 0;
  qword_2A4EBB8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A4EBA8, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A4EF1C = 0;
  RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
  dword_2A4EF20 = 0;
  RBX::Reflection::EnumDesc<RBX::HttpService::HttpContentType>::singleton();
}


