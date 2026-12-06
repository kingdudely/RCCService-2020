// Address: 0x14c4910 | Name: _ZN3RBX11ChatService4chatEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS0_9ChatColorE
void __fastcall RBX::ChatService::chat(RBX::ServiceProvider *a1, _QWORD *a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = *a2;
  v3 = (volatile signed __int32 *)a2[1];
  v6[1] = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  std::string::basic_string(v4, a3);
  RBX::ChatService::chatImpl(a1);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *))(*(_QWORD *)v3 + 16LL))(v3, v6);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x14c4a00 | Name: _ZN3RBX11ChatService9chatLocalEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS0_9ChatColorE
void __fastcall RBX::ChatService::chatLocal(RBX::ServiceProvider *a1, _QWORD *a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  _BYTE v4[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = *a2;
  v3 = (volatile signed __int32 *)a2[1];
  v6[1] = v3;
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  std::string::basic_string(v4, a3);
  RBX::ChatService::chatImpl(a1);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, _QWORD *))(*(_QWORD *)v3 + 16LL))(v3, v6);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x14c4af0 | Name: _ZN3RBX11ChatService30filterStringForPlayerFromAndToENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEESB_NS8_8functionIFvS7_EEESE_
void __fastcall RBX::ChatService::filterStringForPlayerFromAndTo(
        boost::shared_ptr<RBX::ChatService>::element_type *rdi0,
        __int64 rsi0,
        const RBX::Player **rdx0,
        boost::detail::sp_counted_base **rcx0,
        _QWORD *r8_0,
        _QWORD *a6)
{
  RBX::DataModel *v10; // rax
  __int64 v11; // rbp
  const RBX::Player *v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v14; // ecx
  boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F f; // rbp
  boost::detail::sp_counted_base *v16; // rax
  bool v17; // zf
  __int64 v18; // rbx
  RBX::Reflection::ClassDescriptor *v19; // rax
  volatile signed __int32 *v20; // rdx
  boost::detail::sp_counted_base *v21; // rsi
  volatile signed __int32 *v22; // r13
  unsigned __int64 v23; // rax
  FLog::Channel v24; // bl
  int64_t UserID; // rbp
  int64_t v26; // rcx
  const char *v27; // r8
  volatile signed __int32 *v28; // rbx
  void *v29; // rdi
  RBX::DataModel *v30; // rax
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  boost::shared_ptr<RBX::ChatService> v35; // rdx
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v37)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v40; // rbp
  volatile signed __int32 *v41; // rbp
  volatile signed __int32 *v42; // rbp
  char *v43; // r12
  char *v44; // rax
  unsigned __int64 obj_ptr; // rdx
  boost::unordered::unordered_map<RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>,std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *p_pendingFilterRequests; // r15
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  char *v49; // r12
  size_t v50; // rsi
  _QWORD *v51; // rax
  _QWORD *v52; // rbp
  __int64 v53; // rsi
  boost::detail::sp_counted_base *v54; // rax
  char *v55; // rax
  char *v56; // rbp
  char *v57; // r12
  void **v58; // rbx
  char *v59; // r15
  __int64 v60; // rax
  void (__fastcall *v61)(char *, char *, __int64); // rax
  void *v62; // rdi
  __int64 v63; // rax
  void (__fastcall *v64)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v65)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v66)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v67)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v68; // rbp
  volatile signed __int32 *v69; // rbp
  volatile signed __int32 *v70; // rbp
  FLog::Channel v71; // bl
  int64_t v72; // rbp
  int64_t v73; // rcx
  const char *v74; // r8
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // rbx
  unsigned int v77; // ebp
  void (__fastcall *v78)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64); // rax
  void (__fastcall *v79)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64); // rax
  _QWORD *v80; // rbx
  _QWORD *v81; // rax
  __int64 v82; // rcx
  _QWORD *v83; // rbp
  __int64 v84; // rsi
  boost::detail::sp_counted_base *v85; // rax
  volatile signed __int32 *v86; // rbp
  volatile signed __int32 *v87; // rbp
  void (__fastcall *v88)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64); // rax
  boost::shared_ptr<RBX::Player> v89; // [rsp-10h] [rbp-398h]
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > a4; // [rsp+0h] [rbp-388h] BYREF
  __int128 v91; // [rsp+80h] [rbp-308h] BYREF
  void *ptr; // [rsp+90h] [rbp-2F8h]
  boost::detail::sp_counted_base *v93; // [rsp+A0h] [rbp-2E8h] BYREF
  boost::_bi::value<boost::shared_ptr<RBX::Player> > v94; // [rsp+A8h] [rbp-2E0h] BYREF
  boost::shared_ptr<RBX::Player>::element_type *px; // [rsp+B8h] [rbp-2D0h]
  __int64 v96; // [rsp+C0h] [rbp-2C8h] BYREF
  __int128 v97; // [rsp+C8h] [rbp-2C0h] BYREF
  __int64 v98; // [rsp+D8h] [rbp-2B0h]
  __int64 v99; // [rsp+E0h] [rbp-2A8h] BYREF
  __int128 v100; // [rsp+E8h] [rbp-2A0h] BYREF
  __int64 v101; // [rsp+F8h] [rbp-290h]
  __int64 v102; // [rsp+100h] [rbp-288h] BYREF
  __int128 v103; // [rsp+108h] [rbp-280h] BYREF
  __int64 v104; // [rsp+118h] [rbp-270h]
  _QWORD a3[4]; // [rsp+120h] [rbp-268h] BYREF
  boost::detail::sp_counted_base *v106; // [rsp+140h] [rbp-248h] BYREF
  volatile signed __int32 *v107; // [rsp+148h] [rbp-240h]
  const RBX::Player *v108; // [rsp+150h] [rbp-238h] BYREF
  boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F v109; // [rsp+158h] [rbp-230h]
  boost::detail::sp_counted_base *v110; // [rsp+160h] [rbp-228h] BYREF
  volatile signed __int32 *v111; // [rsp+168h] [rbp-220h]
  const RBX::Player *v112; // [rsp+170h] [rbp-218h] BYREF
  boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F v113; // [rsp+178h] [rbp-210h]
  boost::detail::sp_counted_base *pi; // [rsp+180h] [rbp-208h]
  volatile signed __int32 *v115; // [rsp+188h] [rbp-200h]
  boost::arg<1> a2[8]; // [rsp+190h] [rbp-1F8h] BYREF
  boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F v117; // [rsp+198h] [rbp-1F0h]
  __int128 v118; // [rsp+1A0h] [rbp-1E8h] BYREF
  void *v119; // [rsp+1B0h] [rbp-1D8h]
  boost::unordered::unordered_map<RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>,std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *v120; // [rsp+1C0h] [rbp-1C8h]
  _BYTE v121[16]; // [rsp+1C8h] [rbp-1C0h] BYREF
  void *v122; // [rsp+1D8h] [rbp-1B0h]
  _BYTE v123[16]; // [rsp+1E0h] [rbp-1A8h] BYREF
  void *v124; // [rsp+1F0h] [rbp-198h]
  char v125; // [rsp+1F8h] [rbp-190h] BYREF
  volatile signed __int32 *v126; // [rsp+200h] [rbp-188h]
  _BYTE v127[16]; // [rsp+208h] [rbp-180h] BYREF
  void *v128; // [rsp+218h] [rbp-170h]
  char a1; // [rsp+220h] [rbp-168h] BYREF
  volatile signed __int32 *v130; // [rsp+228h] [rbp-160h]
  _QWORD v131[2]; // [rsp+230h] [rbp-158h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v132; // [rsp+240h] [rbp-148h] BYREF
  _BYTE v133[16]; // [rsp+2C0h] [rbp-C8h] BYREF
  char v134[72]; // [rsp+2D0h] [rbp-B8h] BYREF
  __int64 v135; // [rsp+318h] [rbp-70h]
  _BYTE v136[24]; // [rsp+320h] [rbp-68h] BYREF
  __int64 v137; // [rsp+338h] [rbp-50h]
  _BYTE v138[72]; // [rsp+340h] [rbp-48h] BYREF

  *((_QWORD *)&a4.f_.f_ + 1) = rsi0;
  a4.l_.a1_.t_.px = rdi0;
  v10 = RBX::DataModel::get(rdi0);
  if ( v10 && (byte_2A27484 & 1) == 0 && *((_DWORD *)v10 + 492) == 1 )
  {
    byte_2A27484 = 1;
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "Calling Chat:FilterStringAsync or Chat:FilterStringForBroadcast from LocalScripts is deprecated and will be disabl"
      "ed in the future. Text filtering should be done from server-side Scripts. For more info see: https://devforum.robl"
      "ox.com/t/deprecating-text-filtering-from-localscripts/46403",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  if ( *rdx0 )
  {
    v11 = *((_QWORD *)*rdx0 + 3);
    v12 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v14 = *(unsigned __int16 *)(v11 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
    f = 0;
    if ( v14 > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_11;
    v12 = *rdx0;
    f = (boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F)rdx0[1];
    if ( f )
    {
      _InterlockedAdd((volatile signed __int32 *)f + 2, 1u);
      goto LABEL_11;
    }
  }
  else
  {
    v12 = 0;
  }
  f = 0;
LABEL_11:
  v16 = *rcx0;
  v17 = *rcx0 == 0;
  a4.f_.f_ = f;
  if ( v17 )
  {
    v20 = 0;
    v21 = 0;
  }
  else
  {
    v18 = *(_QWORD *)&v16[1].use_count_;
    v19 = Class_getDescriptorPtr(0);
    v20 = 0;
    v21 = 0;
    if ( *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19
                                                                                              + 364) )
    {
      v21 = *rcx0;
      v20 = (volatile signed __int32 *)rcx0[1];
      if ( v20 )
        _InterlockedAdd(v20 + 2, 1u);
      else
        v20 = 0;
    }
  }
  v22 = v20;
  if ( !v12 || !v21 )
  {
    ptr = operator new(0x40u);
    v91 = xmmword_3E7F50;
    strcpy((char *)ptr, "ChatService:FilterString must be called with two valid players");
    boost::function1<void,std::string>::operator()(a6, &v91);
    f = a4.f_.f_;
    v28 = v22;
    if ( (v91 & 1) != 0 )
      operator delete(ptr);
    goto LABEL_26;
  }
  v23 = (unsigned __int8)**((_BYTE **)&a4.f_.f_ + 1);
  if ( (v23 & 1) == 0 )
  {
    if ( v23 >> 1 )
      goto LABEL_21;
LABEL_31:
    v118 = 0;
    v119 = 0;
    boost::function1<void,std::string>::operator()(r8_0, &v118);
    v28 = v22;
    if ( (v118 & 1) != 0 )
    {
      v29 = v119;
      goto LABEL_40;
    }
LABEL_26:
    if ( !v28 )
      goto LABEL_41;
    goto LABEL_27;
  }
  if ( !*(_QWORD *)(*((_QWORD *)&a4.f_.f_ + 1) + 8LL) )
    goto LABEL_31;
LABEL_21:
  a4.l_.a4_.t_.pn.pi_ = v21;
  v24 = byte_2A26A00;
  if ( byte_2A26A00 )
  {
    UserID = RBX::Player::getUserID(v12);
    v26 = RBX::Player::getUserID((const RBX::Player *)a4.l_.a4_.t_.pn.pi_);
    if ( (**((_BYTE **)&a4.f_.f_ + 1) & 1) != 0 )
      v27 = *(const char **)(*((_QWORD *)&a4.f_.f_ + 1) + 16LL);
    else
      v27 = (const char *)(*((_QWORD *)&a4.f_.f_ + 1) + 1LL);
    FLog::FastLogFormatted(v24, "FilterStringAsync() %lld %lld \"%s\"", UserID, v26, v27);
  }
  f = a4.f_.f_;
  v28 = v22;
  v30 = RBX::DataModel::get(a4.l_.a1_.t_.px);
  if ( !v30 )
  {
LABEL_38:
    *((_QWORD *)&a4.l_.a6_.t_.functor.data + 1) = operator new(0x20u);
    *(_OWORD *)&a4.l_.a6_.t_.vtable = xmmword_3E71E0;
    strcpy(*((char **)&a4.l_.a6_.t_.functor.data + 1), "Invalid datamodel configuration");
    boost::function1<void,std::string>::operator()(a6, (__int128 *)&a4.l_.a6_);
    if ( ((__int64)a4.l_.a6_.t_.vtable & 1) != 0 )
    {
      v29 = (void *)*((_QWORD *)&a4.l_.a6_.t_.functor.data + 1);
LABEL_40:
      operator delete(v29);
      if ( !v28 )
        goto LABEL_41;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v31 = *((_DWORD *)v30 + 492);
  if ( v31 == 1 )
  {
    RBX::shared_from<RBX::ChatService>(a4.l_.a1_.t_.px);
    *(_QWORD *)&a2[0].gap0 = v12;
    v117 = a4.f_.f_;
    if ( a4.f_.f_ )
      _InterlockedAdd((volatile signed __int32 *)a4.f_.f_ + 2, 1u);
    pi = a4.l_.a4_.t_.pn.pi_;
    v115 = v22;
    if ( v22 )
      _InterlockedAdd(v22 + 2, 1u);
    a3[0] = 0;
    v32 = *r8_0;
    if ( *r8_0 )
    {
      a3[0] = *r8_0;
      if ( (v32 & 1) != 0 )
      {
        a3[3] = r8_0[3];
        *(_OWORD *)&a3[1] = *(_OWORD *)(r8_0 + 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(r8_0 + 1, &a3[1], 0);
      }
    }
    v102 = 0;
    v34 = *a6;
    if ( *a6 )
    {
      v102 = *a6;
      if ( (v34 & 1) != 0 )
      {
        v104 = a6[3];
        v103 = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v103, 0);
      }
    }
    v35.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    v35.px = 0;
    v89.pn.pi_ = (boost::detail::sp_counted_base *)&v102;
    v89.px = a3;
    boost::bind<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
      &v132,
      RBX::ChatService::filterStringForPlayerFromAndToResponseCallbackForClient,
      v35,
      (boost::arg<1>)a2,
      v89,
      (boost::shared_ptr<RBX::Player>)a4.f_,
      (boost::function<void (std::string)>_0)a4.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> > >,
      *(boost::function<void (std::string)>_0 *)&a4.l_.a4_.t_.px);
    boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (boost::function<void (const RBX::TextFilterResult &)> *)&a4.l_.a1_.t_.pn,
      a4,
      (boost::enable_if_c<true,int>::type)&v132);
    if ( v132.l_.a6_.t_.vtable )
    {
      if ( ((__int64)v132.l_.a6_.t_.vtable & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v132.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(&v132.l_.a6_.t_.functor, &v132.l_.a6_.t_.functor, 2);
      }
      v132.l_.a6_.t_.vtable = 0;
    }
    if ( v132.l_.a5_.t_.vtable )
    {
      if ( ((__int64)v132.l_.a5_.t_.vtable & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v132.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(&v132.l_.a5_.t_.functor, &v132.l_.a5_.t_.functor, 2);
      }
      v132.l_.a5_.t_.vtable = 0;
    }
    boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v132.l_);
    if ( v102 )
    {
      if ( (v102 & 1) == 0 )
      {
        v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v102 & 0xFFFFFFFFFFFFFFFELL);
        if ( v38 )
          v38(&v103, &v103, 2);
      }
      v102 = 0;
    }
    if ( a3[0] )
    {
      if ( (a3[0] & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(a3[0] & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&a3[1], &a3[1], 2);
      }
      a3[0] = 0;
    }
    v40 = v115;
    if ( v115 )
    {
      if ( !_InterlockedSub(v115 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    v41 = (volatile signed __int32 *)v117;
    if ( v117 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v117 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
        if ( !_InterlockedSub(v41 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
      }
    }
    v42 = v130;
    if ( v130 )
    {
      if ( !_InterlockedSub(v130 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    v43 = (char *)RBX::Player::getUserID(v12);
    std::string::basic_string(&a4.l_.a5_, *((_QWORD *)&a4.f_.f_ + 1));
    a4.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr = v43;
    if ( ((__int64)a4.l_.a5_.t_.vtable & 1) != 0 )
    {
      v44 = (char *)*((_QWORD *)&a4.l_.a5_.t_.functor.data + 1);
      obj_ptr = (unsigned __int64)a4.l_.a5_.t_.functor.obj_ptr;
    }
    else
    {
      obj_ptr = (unsigned __int64)LOBYTE(a4.l_.a5_.t_.vtable) >> 1;
      v44 = (char *)&a4.l_.a5_.t_.vtable + 1;
    }
    p_pendingFilterRequests = &a4.l_.a1_.t_.px->pendingFilterRequests;
    v47 = 2654435769LL;
    if ( !obj_ptr )
    {
LABEL_105:
      v49 = v43 + 2654435769LL;
      v50 = 2147483649u
          * ((21
            * ((265
              * ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21))
               ^ ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                 + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21)) >> 24)))
             ^ ((265
               * ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                 + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21))
                ^ ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                  + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                 + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21))
                ^ ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                  + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21)) >> 24)))
              ^ ((265
                * ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                  + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21))
                 ^ ((~(v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)])
                   + ((v47 ^ (unsigned __int64)&v49[64 * v47 + (v47 >> 2)]) << 21)) >> 24))) >> 14))) >> 28));
      if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
             &a4.l_.a1_.t_.px->pendingFilterRequests.table_,
             v50,
             (const RBX::ChatService::MessageAndSenderId *)&a4.l_.a5_,
             (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&a4.l_.a1_.t_.px->pendingFilterRequests.table_.funcs_[(unsigned __int8)a4.l_.a1_.t_.px->pendingFilterRequests.table_.current_]).node_ )
      {
        v51 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
                &p_pendingFilterRequests->table_,
                &a4.l_.a5_);
        v52 = v51;
        v53 = v51[5];
        if ( v53 != v51[6] )
        {
          *(_QWORD *)v53 = 0;
          v54 = a4.l_.a1_.t_.pn.pi_;
          if ( a4.l_.a1_.t_.pn.pi_ )
          {
            *(_QWORD *)v53 = a4.l_.a1_.t_.pn.pi_;
            if ( ((unsigned __int8)v54 & 1) != 0 )
            {
              *(_QWORD *)(v53 + 24) = a4.l_.a4_.t_.px;
              *(boost::_bi::value<boost::shared_ptr<RBX::Player> > *)(v53 + 8) = a4.l_.a3_;
            }
            else
            {
              (*(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64, _QWORD))((unsigned __int64)v54 & 0xFFFFFFFFFFFFFFFELL))(
                &a4.l_.a3_,
                v53 + 8,
                0);
            }
          }
          v52[5] += 32LL;
          if ( ((__int64)a4.l_.a5_.t_.vtable & 1) == 0 )
          {
LABEL_220:
            if ( a4.l_.a1_.t_.pn.pi_ )
            {
              if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) == 0 )
              {
                v88 = *(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64))((unsigned __int64)a4.l_.a1_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL);
                if ( v88 )
                  v88(&a4.l_.a3_, &a4.l_.a3_, 2);
              }
              a4.l_.a1_.t_.pn.pi_ = 0;
            }
            f = a4.f_.f_;
            if ( !v28 )
              goto LABEL_41;
LABEL_27:
            if ( !_InterlockedSub(v28 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
              if ( !_InterlockedSub(v28 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
            }
            goto LABEL_41;
          }
LABEL_219:
          operator delete(*((void **)&a4.l_.a5_.t_.functor.data + 1));
          goto LABEL_220;
        }
        std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>::__push_back_slow_path<boost::function<void ()(RBX::TextFilterResult const&)> const&>(
          (std::vector<boost::function<void (const RBX::TextFilterResult &)>> *)(v51 + 4),
          (const boost::function<void (const RBX::TextFilterResult &)> *)&a4.l_.a1_.t_.pn);
      }
      else
      {
        v55 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
                        &p_pendingFilterRequests->table_,
                        &a4.l_.a5_);
        v56 = v55;
        v57 = (char *)*((_QWORD *)v55 + 4);
        if ( v57 )
        {
          v120 = p_pendingFilterRequests;
          v58 = (void **)(v55 + 32);
          v59 = (char *)*((_QWORD *)v55 + 5);
          if ( v59 == v57 )
          {
            v62 = v57;
          }
          else
          {
            do
            {
              v60 = *((_QWORD *)v59 - 4);
              if ( v60 )
              {
                if ( (v60 & 1) == 0 )
                {
                  v61 = *(void (__fastcall **)(char *, char *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v61 )
                    v61(v59 - 24, v59 - 24, 2);
                }
                *((_QWORD *)v59 - 4) = 0;
              }
              v59 -= 32;
            }
            while ( v57 != v59 );
            v62 = *v58;
          }
          v80 = v56 + 40;
          *((_QWORD *)v56 + 5) = v57;
          operator delete(v62);
          *((_OWORD *)v56 + 2) = 0;
          *((_QWORD *)v56 + 6) = 0;
          p_pendingFilterRequests = v120;
        }
        else
        {
          v80 = v55 + 40;
        }
        *((_QWORD *)v56 + 4) = 0;
        *v80 = 0;
        *((_QWORD *)v56 + 6) = 0;
        v28 = v22;
        v81 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
                &p_pendingFilterRequests->table_,
                &a4.l_.a5_);
        v82 = *((_QWORD *)&a4.f_.f_ + 1);
        v83 = v81;
        v84 = v81[5];
        if ( v84 == v81[6] )
        {
          std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>::__push_back_slow_path<boost::function<void ()(RBX::TextFilterResult const&)> const&>(
            (std::vector<boost::function<void (const RBX::TextFilterResult &)>> *)(v81 + 4),
            (const boost::function<void (const RBX::TextFilterResult &)> *)&a4.l_.a1_.t_.pn);
          v82 = *((_QWORD *)&a4.f_.f_ + 1);
        }
        else
        {
          *(_QWORD *)v84 = 0;
          v85 = a4.l_.a1_.t_.pn.pi_;
          if ( a4.l_.a1_.t_.pn.pi_ )
          {
            *(_QWORD *)v84 = a4.l_.a1_.t_.pn.pi_;
            if ( ((unsigned __int8)v85 & 1) != 0 )
            {
              *(_QWORD *)(v84 + 24) = a4.l_.a4_.t_.px;
              *(boost::_bi::value<boost::shared_ptr<RBX::Player> > *)(v84 + 8) = a4.l_.a3_;
            }
            else
            {
              (*(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64, _QWORD, __int64))((unsigned __int64)v85 & 0xFFFFFFFFFFFFFFFELL))(
                &a4.l_.a3_,
                v84 + 8,
                0,
                v82);
              v82 = *((_QWORD *)&a4.f_.f_ + 1);
            }
          }
          v83[5] += 32LL;
        }
        v112 = v12;
        v113 = a4.f_.f_;
        if ( a4.f_.f_ )
          _InterlockedAdd((volatile signed __int32 *)a4.f_.f_ + 2, 1u);
        v110 = a4.l_.a4_.t_.pn.pi_;
        v111 = v22;
        if ( v22 )
          _InterlockedAdd(v22 + 2, 1u);
        std::string::basic_string(v127, v82);
        RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ChatService::*>::replicateEvent(
          &qword_285CB00,
          a4.l_.a1_.t_.px,
          &v112,
          &v110,
          v127);
        if ( (v127[0] & 1) != 0 )
          operator delete(v128);
        v86 = v111;
        if ( v111 )
        {
          if ( !_InterlockedSub(v111 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
            if ( !_InterlockedSub(v86 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
          }
        }
        v87 = (volatile signed __int32 *)v113;
        if ( v113 )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v113 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 16LL))(v87);
            if ( !_InterlockedSub(v87 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v87 + 24LL))(v87);
          }
        }
      }
      if ( ((__int64)a4.l_.a5_.t_.vtable & 1) == 0 )
        goto LABEL_220;
      goto LABEL_219;
    }
    if ( obj_ptr == 1 )
    {
      v48 = 0;
    }
    else
    {
      v75 = (obj_ptr & 1) - obj_ptr;
      v48 = 0;
      do
      {
        v76 = v48 ^ (*v44 + (v48 >> 2) + (v48 << 6) + 2654435769u);
        v48 = v76 ^ (v44[1] + (v76 >> 2) + (v76 << 6) + 2654435769u);
        v44 += 2;
        v75 += 2LL;
      }
      while ( v75 );
      v28 = v22;
      if ( (obj_ptr & 1) == 0 )
        goto LABEL_104;
    }
    v48 ^= (v48 << 6) + 2654435769u + (v48 >> 2) + *v44;
LABEL_104:
    v47 = v48 + 2654435769u;
    goto LABEL_105;
  }
  if ( v31 == 3 )
    goto LABEL_38;
  RBX::shared_from<RBX::ChatService>(a4.l_.a1_.t_.px);
  std::string::basic_string(v123, *((_QWORD *)&a4.f_.f_ + 1));
  v108 = v12;
  v109 = a4.f_.f_;
  if ( a4.f_.f_ )
    _InterlockedAdd((volatile signed __int32 *)a4.f_.f_ + 2, 1u);
  v106 = a4.l_.a4_.t_.pn.pi_;
  v107 = v22;
  if ( v22 )
    _InterlockedAdd(v22 + 2, 1u);
  v99 = 0;
  v33 = *r8_0;
  if ( *r8_0 )
  {
    v99 = *r8_0;
    if ( (v33 & 1) != 0 )
    {
      v101 = r8_0[3];
      v100 = *(_OWORD *)(r8_0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(r8_0 + 1, &v100, 0);
    }
  }
  v96 = 0;
  v63 = *a6;
  if ( *a6 )
  {
    v96 = *a6;
    if ( (v63 & 1) != 0 )
    {
      v98 = a6[3];
      v97 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v97, 0);
    }
  }
  boost::bind<void,RBX::ChatService,RBX::TextFilterResult const&,std::string const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,std::string,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
    (unsigned int)v133,
    (unsigned int)RBX::ChatService::filterStringForPlayerFromAndToResponseCallback,
    0,
    (unsigned int)&v125,
    (unsigned int)v123,
    (unsigned int)&v108,
    (__int64)&v106,
    (__int64)&v99,
    (__int64)&v96);
  boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::ChatService,RBX::TextFilterResult const&,std::string const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    &a4.l_.a1_.t_.pn,
    v133,
    0);
  if ( v137 )
  {
    if ( (v137 & 1) == 0 )
    {
      v64 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v137 & 0xFFFFFFFFFFFFFFFELL);
      if ( v64 )
        v64(v138, v138, 2);
    }
    v137 = 0;
  }
  if ( v135 )
  {
    if ( (v135 & 1) == 0 )
    {
      v65 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v135 & 0xFFFFFFFFFFFFFFFELL);
      if ( v65 )
        v65(v136, v136, 2);
    }
    v135 = 0;
  }
  boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > *)v134);
  if ( v96 )
  {
    if ( (v96 & 1) == 0 )
    {
      v66 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
      if ( v66 )
        v66(&v97, &v97, 2);
    }
    v96 = 0;
  }
  if ( v99 )
  {
    if ( (v99 & 1) == 0 )
    {
      v67 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
      if ( v67 )
        v67(&v100, &v100, 2);
    }
    v99 = 0;
  }
  v68 = v107;
  if ( v107 )
  {
    if ( !_InterlockedSub(v107 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
      if ( !_InterlockedSub(v68 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
    }
  }
  v69 = (volatile signed __int32 *)v109;
  if ( v109 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v109 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
      if ( !_InterlockedSub(v69 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    }
  }
  if ( (v123[0] & 1) != 0 )
    operator delete(v124);
  v70 = v126;
  if ( v126 )
  {
    if ( !_InterlockedSub(v126 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
      if ( !_InterlockedSub(v70 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
    }
  }
  v71 = byte_2A26A00;
  if ( byte_2A26A00 )
  {
    v72 = RBX::Player::getUserID(v12);
    v73 = RBX::Player::getUserID((const RBX::Player *)a4.l_.a4_.t_.pn.pi_);
    if ( (**((_BYTE **)&a4.f_.f_ + 1) & 1) != 0 )
      v74 = *(const char **)(*((_QWORD *)&a4.f_.f_ + 1) + 16LL);
    else
      v74 = (const char *)(*((_QWORD *)&a4.f_.f_ + 1) + 1LL);
    FLog::FastLogFormatted(v71, "FilterStringAsync:Submitted %lld %lld \"%s\"", v72, v73, v74);
  }
  v77 = dword_285C948;
  std::string::basic_string(v121, *((_QWORD *)&a4.f_.f_ + 1));
  v131[0] = v12;
  v131[1] = a4.f_.f_;
  if ( a4.f_.f_ )
    _InterlockedAdd((volatile signed __int32 *)a4.f_.f_ + 2, 1u);
  v93 = 0;
  v28 = v22;
  if ( a4.l_.a1_.t_.pn.pi_ )
  {
    v93 = a4.l_.a1_.t_.pn.pi_;
    if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) != 0 )
    {
      px = a4.l_.a4_.t_.px;
      v94 = a4.l_.a3_;
    }
    else
    {
      (*(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, _QWORD))((unsigned __int64)a4.l_.a1_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL))(
        &a4.l_.a3_,
        &v94,
        0);
    }
  }
  RBX::ChatService::filterTextWithCallback(a4.l_.a1_.t_.px, v77, v121, v131, 2, &v93);
  f = a4.f_.f_;
  if ( v93 )
  {
    if ( ((unsigned __int8)v93 & 1) == 0 )
    {
      v78 = *(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64))((unsigned __int64)v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v78 )
        v78(&v94, &v94, 2);
    }
    v93 = 0;
  }
  if ( a4.f_.f_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)a4.f_.f_ + 2, 1u) )
    {
      (*(void (__fastcall **)(boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F))(*(_QWORD *)a4.f_.f_ + 16LL))(a4.f_.f_);
      if ( !_InterlockedSub((volatile signed __int32 *)a4.f_.f_ + 3, 1u) )
        (*(void (__fastcall **)(boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F))(*(_QWORD *)a4.f_.f_ + 24LL))(a4.f_.f_);
    }
  }
  if ( (v121[0] & 1) != 0 )
    operator delete(v122);
  if ( !a4.l_.a1_.t_.pn.pi_ )
    goto LABEL_26;
  if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) == 0 )
  {
    v79 = *(void (__fastcall **)(boost::_bi::value<boost::shared_ptr<RBX::Player> > *, boost::_bi::value<boost::shared_ptr<RBX::Player> > *, __int64))((unsigned __int64)a4.l_.a1_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL);
    if ( v79 )
      v79(&a4.l_.a3_, &a4.l_.a3_, 2);
  }
  a4.l_.a1_.t_.pn.pi_ = 0;
  if ( v22 )
    goto LABEL_27;
LABEL_41:
  if ( f && !_InterlockedSub((volatile signed __int32 *)f + 2, 1u) )
  {
    (*(void (__fastcall **)(boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F))(*(_QWORD *)f + 16LL))(f);
    if ( !_InterlockedSub((volatile signed __int32 *)f + 3, 1u) )
      (*(void (__fastcall **)(boost::_mfi::mf5<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F))(*(_QWORD *)f + 24LL))(f);
  }
}


// Address: 0x14c6240 | Name: _ZN3RBX11ChatService24filterStringForBroadcastENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEENS8_8functionIFvS7_EEESE_
void __fastcall RBX::ChatService::filterStringForBroadcast(
        RBX::ChatService *this,
        unsigned __int8 *rsi0,
        boost::detail::sp_counted_base **rdx0,
        __int64 *a4,
        __int64 *a5)
{
  RBX::DataModel *v10; // rax
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::ChatService>::element_type *px; // rbx
  unsigned __int64 v15; // rax
  FLog::Channel v16; // bl
  int64_t UserID; // rdx
  const char *v18; // rcx
  char *v19; // rdi
  RBX::DataModel *v20; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  boost::shared_ptr<RBX::ChatService> v26; // rdx
  void (__fastcall *v27)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  char *v32; // r15
  boost::detail::function::vtable_base *vtable; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  boost::shared_ptr<RBX::ChatService> v37; // rdx
  void (__fastcall *v38)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v39)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *obj_ptr; // rbp
  volatile signed __int32 *v42; // rbp
  int64_t v43; // rbp
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rbp
  char *v46; // r15
  size_t v47; // rsi
  _QWORD *v48; // rax
  _QWORD *v49; // rbx
  __int64 v50; // rsi
  unsigned __int64 v51; // rax
  char *v52; // rax
  _QWORD *v53; // rbp
  __int64 v54; // r12
  void **v55; // r15
  __int64 v56; // rbx
  __int64 v57; // rax
  void (__fastcall *v58)(__int64, __int64, __int64); // rax
  void *v59; // rdi
  int v60; // ecx
  int v61; // r8d
  int v62; // r9d
  __int64 v63; // rax
  void (__fastcall *v64)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v65)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v66)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v67)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v68; // rbx
  void (__fastcall *v69)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v70; // rbx
  void (__fastcall *v71)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  _QWORD *v72; // rbx
  _QWORD *v73; // rax
  _QWORD *v74; // rbx
  __int64 v75; // rsi
  unsigned __int64 v76; // rax
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *v78; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-428h] BYREF
  char *v80; // [rsp+70h] [rbp-3B8h]
  char v81; // [rsp+78h] [rbp-3B0h]
  __int128 v82; // [rsp+80h] [rbp-3A8h] BYREF
  void *ptr; // [rsp+90h] [rbp-398h]
  char v84[8]; // [rsp+A0h] [rbp-388h] BYREF
  __int128 v85; // [rsp+A8h] [rbp-380h] BYREF
  __int64 v86; // [rsp+B8h] [rbp-370h]
  unsigned __int64 v87; // [rsp+C0h] [rbp-368h] BYREF
  __int128 v88; // [rsp+C8h] [rbp-360h] BYREF
  void *v89; // [rsp+D8h] [rbp-350h]
  _QWORD v90[4]; // [rsp+E0h] [rbp-348h] BYREF
  __int64 v91; // [rsp+100h] [rbp-328h]
  __int128 v92; // [rsp+108h] [rbp-320h] BYREF
  __int64 v93; // [rsp+118h] [rbp-310h]
  _QWORD v94[4]; // [rsp+120h] [rbp-308h] BYREF
  __int64 v95; // [rsp+140h] [rbp-2E8h]
  __int128 v96; // [rsp+148h] [rbp-2E0h] BYREF
  __int64 v97; // [rsp+158h] [rbp-2D0h]
  boost::function<void (std::string)>_0 f; // [rsp+160h] [rbp-2C8h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+180h] [rbp-2A8h] BYREF
  boost::shared_ptr<RBX::ChatService>::element_type *v100; // [rsp+188h] [rbp-2A0h]
  boost::arg<1> a2[8]; // [rsp+190h] [rbp-298h] BYREF
  boost::shared_ptr<RBX::ChatService>::element_type *v102; // [rsp+198h] [rbp-290h]
  __int128 v103; // [rsp+1A0h] [rbp-288h] BYREF
  char *v104; // [rsp+1B0h] [rbp-278h]
  __int128 v105; // [rsp+1C0h] [rbp-268h] BYREF
  void **v106; // [rsp+1D8h] [rbp-250h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > > *p_table; // [rsp+1E0h] [rbp-248h]
  boost::function<void (std::string)>_0 v108; // [rsp+1E8h] [rbp-240h] BYREF
  _BYTE v109[16]; // [rsp+208h] [rbp-220h] BYREF
  void *v110; // [rsp+218h] [rbp-210h]
  char v111; // [rsp+220h] [rbp-208h] BYREF
  volatile signed __int32 *v112; // [rsp+228h] [rbp-200h]
  __int64 v113; // [rsp+230h] [rbp-1F8h] BYREF
  _BYTE v114[24]; // [rsp+238h] [rbp-1F0h] BYREF
  char v115; // [rsp+250h] [rbp-1D8h] BYREF
  volatile signed __int32 *v116; // [rsp+258h] [rbp-1D0h]
  _BYTE v117[16]; // [rsp+260h] [rbp-1C8h] BYREF
  void *v118; // [rsp+270h] [rbp-1B8h]
  char a1; // [rsp+278h] [rbp-1B0h] BYREF
  volatile signed __int32 *v120; // [rsp+280h] [rbp-1A8h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 v121; // [rsp+288h] [rbp-1A0h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v122; // [rsp+2B0h] [rbp-178h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v123; // [rsp+320h] [rbp-108h] BYREF
  _BYTE v124[16]; // [rsp+390h] [rbp-98h] BYREF
  char v125[136]; // [rsp+3A0h] [rbp-88h] BYREF

  v10 = RBX::DataModel::get(this);
  if ( v10 && (byte_2A27484 & 1) == 0 && *((_DWORD *)v10 + 492) == 1 )
  {
    byte_2A27484 = 1;
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      "Calling Chat:FilterStringAsync or Chat:FilterStringForBroadcast from LocalScripts is deprecated and will be disabl"
      "ed in the future. Text filtering should be done from server-side Scripts. For more info see: https://devforum.robl"
      "ox.com/t/deprecating-text-filtering-from-localscripts/46403",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  if ( !*rdx0 )
  {
    a3.l_.a1_.t_.px = 0;
    goto LABEL_17;
  }
  v11 = *(_QWORD *)&(*rdx0)[1].use_count_;
  a3.l_.a1_.t_.px = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
LABEL_17:
    ptr = operator new(0x40u);
    v82 = *(_OWORD *)&xmmword_3E5400;
    strcpy((char *)ptr, "ChatService:FilterString must be called with a valid player");
    boost::function1<void,std::string>::operator()(a5, &v82);
    px = a3.l_.a1_.t_.px;
    if ( (v82 & 1) == 0 )
      goto LABEL_20;
    v19 = (char *)ptr;
    goto LABEL_19;
  }
  v13 = *rdx0;
  px = (boost::shared_ptr<RBX::ChatService>::element_type *)rdx0[1];
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  if ( !v13 )
  {
    a3.l_.a1_.t_.px = px;
    goto LABEL_17;
  }
  a3.l_.a1_.t_.pn.pi_ = v13;
  v15 = *rsi0;
  if ( (v15 & 1) == 0 )
  {
    if ( v15 >> 1 )
      goto LABEL_12;
LABEL_26:
    v103 = 0;
    v104 = 0;
    boost::function1<void,std::string>::operator()(a4, &v103);
    if ( (v103 & 1) != 0 )
    {
      v19 = v104;
LABEL_19:
      operator delete(v19);
    }
LABEL_20:
    if ( !px )
      return;
    goto LABEL_21;
  }
  if ( !*((_QWORD *)rsi0 + 1) )
    goto LABEL_26;
LABEL_12:
  a3.l_.a1_.t_.px = px;
  v16 = byte_2A26A00;
  if ( byte_2A26A00 )
  {
    UserID = RBX::Player::getUserID((const RBX::Player *)a3.l_.a1_.t_.pn.pi_);
    if ( (*rsi0 & 1) != 0 )
      v18 = (const char *)*((_QWORD *)rsi0 + 2);
    else
      v18 = (const char *)(rsi0 + 1);
    FLog::FastLogFormatted(v16, "FilterStringForBroadcast() %lld \"%s\"", UserID, v18);
  }
  px = a3.l_.a1_.t_.px;
  v20 = RBX::DataModel::get(this);
  if ( !v20 )
  {
LABEL_33:
    v80 = (char *)operator new(0x20u);
    *(_OWORD *)(&a3.l_.a5_.t_.functor.data + 8) = xmmword_3E71E0;
    strcpy(v80, "Invalid datamodel configuration");
    boost::function1<void,std::string>::operator()(a5, (__int128 *)(&a3.l_.a5_.t_.functor.data + 8));
    if ( a3.l_.a5_.t_.functor.type.const_qualified )
    {
      v19 = v80;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  v21 = *((_DWORD *)v20 + 492);
  if ( v21 != 1 )
  {
    if ( v21 == 3 )
      goto LABEL_33;
    RBX::shared_from<RBX::ChatService>(this);
    *((_QWORD *)&f.functor.data + 1) = a3.l_.a1_.t_.pn.pi_;
    f.functor.bound_memfunc_ptr.obj_ptr = a3.l_.a1_.t_.px;
    if ( a3.l_.a1_.t_.px )
      _InterlockedAdd(
        (volatile signed __int32 *)&a3.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v91 = 0;
    v23 = *a4;
    if ( *a4 )
    {
      v91 = *a4;
      if ( (v23 & 1) != 0 )
      {
        v93 = a4[3];
        v92 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v92, 0);
      }
    }
    v90[0] = 0;
    v25 = *a5;
    if ( *a5 )
    {
      v90[0] = *a5;
      if ( (v25 & 1) != 0 )
      {
        v90[3] = a5[3];
        *(_OWORD *)&v90[1] = *(_OWORD *)(a5 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v90[1], 0);
      }
    }
    a3.f_.f_ = (boost::_mfi::mf4<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F)v90;
    v37.pn.pi_ = (boost::detail::sp_counted_base *)&v115;
    v37.px = 0;
    boost::bind<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
      &v122,
      RBX::ChatService::filterStringForBroadcastResponseCallback,
      v37,
      (boost::arg<1>)(&f.functor.data + 8),
      (boost::shared_ptr<RBX::Player>)a3.f_,
      (boost::function<void (std::string)>_0)a3.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> > >,
      a3.l_.a4_.t_);
    boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
      (boost::function<void (const RBX::TextFilterResult &)> *)&a3.l_.a3_,
      a3,
      (boost::enable_if_c<true,int>::type)&v122);
    if ( v122.l_.a5_.t_.vtable )
    {
      if ( ((__int64)v122.l_.a5_.t_.vtable & 1) == 0 )
      {
        v38 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v122.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v38 )
          v38(&v122.l_.a5_.t_.functor, &v122.l_.a5_.t_.functor, 2);
      }
      v122.l_.a5_.t_.vtable = 0;
    }
    boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v122.l_);
    if ( v90[0] )
    {
      if ( (v90[0] & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v90[0] & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v90[1], &v90[1], 2);
      }
      v90[0] = 0;
    }
    if ( v91 )
    {
      if ( (v91 & 1) == 0 )
      {
        v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v91 & 0xFFFFFFFFFFFFFFFELL);
        if ( v40 )
          v40(&v92, &v92, 2);
      }
      v91 = 0;
    }
    obj_ptr = (volatile signed __int32 *)f.functor.bound_memfunc_ptr.obj_ptr;
    if ( f.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)f.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
        if ( !_InterlockedSub(obj_ptr + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      }
    }
    v42 = v116;
    if ( v116 )
    {
      if ( !_InterlockedSub(v116 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    v43 = RBX::Player::getUserID((const RBX::Player *)a3.l_.a1_.t_.pn.pi_);
    RBX::shared_from<RBX::ChatService>(this);
    std::string::basic_string(v109, rsi0);
    v87 = 0;
    if ( a3.l_.a3_.t_.px )
    {
      v87 = (unsigned __int64)a3.l_.a3_.t_.px;
      if ( ((__int64)a3.l_.a3_.t_.px & 1) != 0 )
      {
        v89 = a3.l_.a4_.t_.functor.obj_ptr;
        v88 = *(_OWORD *)&a3.l_.a3_.t_.pn.pi_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::shared_count *, __int128 *, _QWORD))((unsigned __int64)a3.l_.a3_.t_.px
                                                                                  & 0xFFFFFFFFFFFFFFFELL))(
          &a3.l_.a3_.t_.pn,
          &v88,
          0);
      }
    }
    f.vtable = (boost::detail::function::vtable_base *)a3.l_.a1_.t_.pn.pi_;
    f.functor.obj_ptr = px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    boost::bind<void,RBX::ChatService,bool,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>>(
      (unsigned int)v124,
      (unsigned int)RBX::ChatService::filterTextWithCallbackOrEmptyString,
      0,
      (unsigned int)&v111,
      (unsigned int)v109,
      (unsigned int)&v87,
      (__int64)&f);
    boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,bool,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>>>(
      (unsigned int)&v113,
      (unsigned int)v124,
      0,
      v60,
      v61,
      v62,
      a3.f_.f_,
      *((char *)&a3.f_.f_ + 8),
      a3.l_.a1_.t_.px,
      a3.l_.a1_.t_.pn.pi_,
      a3.l_.a3_.t_.px,
      a3.l_.a3_.t_.pn.pi_,
      a3.l_.a4_.t_.vtable,
      a3.l_.a4_.t_.functor.obj_ptr,
      *((_DWORD *)&a3.l_.a4_.t_.functor.data + 2),
      *((_DWORD *)&a3.l_.a4_.t_.functor.data + 4),
      a3.l_.a5_.t_.vtable,
      a3.l_.a5_.t_.functor.obj_ptr,
      *((_DWORD *)&a3.l_.a5_.t_.functor.data + 2),
      *((_DWORD *)&a3.l_.a5_.t_.functor.data + 4),
      (_DWORD)v80,
      v81);
    *(_QWORD *)v84 = 0;
    v63 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)v84 = *a4;
      if ( (v63 & 1) != 0 )
      {
        v86 = a4[3];
        v85 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v85, 0);
      }
    }
    boost::bind<boost::function<void ()(std::string)>,char const*>(
      &v121,
      *(boost::function<void (std::string)>_0 *)&a3.f_.f_,
      v84);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<char const*>>>>(
      &v108,
      *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 *)&a3.f_.f_,
      (boost::enable_if_c<true,int>::type)&v121);
    RBX::ChatService::canUserChat(
      this,
      v43,
      *(boost::function<void (bool)> *)&a3.f_.f_,
      *(boost::function<void (std::string)>_0 *)&a3.l_.a3_.t_.px);
    if ( v108.vtable )
    {
      if ( ((__int64)v108.vtable & 1) == 0 )
      {
        v64 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v108.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v64 )
          v64(&v108.functor, &v108.functor, 2);
      }
      v108.vtable = 0;
    }
    if ( v121.f_.vtable )
    {
      if ( ((__int64)v121.f_.vtable & 1) == 0 )
      {
        v65 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v121.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v65 )
          v65(&v121.f_.functor, &v121.f_.functor, 2);
      }
      v121.f_.vtable = 0;
    }
    if ( *(_QWORD *)v84 )
    {
      if ( (v84[0] & 1) == 0 )
      {
        v66 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v84 & 0xFFFFFFFFFFFFFFFELL);
        if ( v66 )
          v66(&v85, &v85, 2);
      }
      *(_QWORD *)v84 = 0;
    }
    if ( v113 )
    {
      if ( (v113 & 1) == 0 )
      {
        v67 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v113 & 0xFFFFFFFFFFFFFFFELL);
        if ( v67 )
          v67(v114, v114, 2);
      }
      v113 = 0;
    }
    boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (const RBX::TextFilterResult &)> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > *)v125);
    v68 = (volatile signed __int32 *)f.functor.obj_ptr;
    if ( f.functor.obj_ptr )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)f.functor.obj_ptr + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
    if ( v87 )
    {
      if ( (v87 & 1) == 0 )
      {
        v69 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
        if ( v69 )
          v69(&v88, &v88, 2);
      }
      v87 = 0;
    }
    if ( (v109[0] & 1) != 0 )
      operator delete(v110);
    v70 = v112;
    if ( v112 )
    {
      if ( !_InterlockedSub(v112 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
        if ( !_InterlockedSub(v70 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
      }
    }
    px = a3.l_.a1_.t_.px;
    if ( !a3.l_.a3_.t_.px )
      goto LABEL_20;
    if ( ((__int64)a3.l_.a3_.t_.px & 1) == 0 )
    {
      v71 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)a3.l_.a3_.t_.px & 0xFFFFFFFFFFFFFFFELL);
      if ( v71 )
        goto LABEL_207;
    }
    goto LABEL_208;
  }
  RBX::shared_from<RBX::ChatService>(this);
  *(_QWORD *)&a2[0].gap0 = a3.l_.a1_.t_.pn.pi_;
  v102 = a3.l_.a1_.t_.px;
  if ( a3.l_.a1_.t_.px )
    _InterlockedAdd(
      (volatile signed __int32 *)&a3.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
      1u);
  v95 = 0;
  v22 = *a4;
  if ( *a4 )
  {
    v95 = *a4;
    if ( (v22 & 1) != 0 )
    {
      v97 = a4[3];
      v96 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v96, 0);
    }
  }
  v94[0] = 0;
  v24 = *a5;
  if ( *a5 )
  {
    v94[0] = *a5;
    if ( (v24 & 1) != 0 )
    {
      v94[3] = a5[3];
      *(_OWORD *)&v94[1] = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v94[1], 0);
    }
  }
  a3.f_.f_ = (boost::_mfi::mf4<void,RBX::ChatService,const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)> >::F)v94;
  v26.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  v26.px = 0;
  boost::bind<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
    &v123,
    RBX::ChatService::filterStringForBroadcastResponseCallback,
    v26,
    (boost::arg<1>)a2,
    (boost::shared_ptr<RBX::Player>)a3.f_,
    (boost::function<void (std::string)>_0)a3.l_.boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> > >,
    a3.l_.a4_.t_);
  boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
    (boost::function<void (const RBX::TextFilterResult &)> *)&a3.l_.a3_,
    a3,
    (boost::enable_if_c<true,int>::type)&v123);
  if ( v123.l_.a5_.t_.vtable )
  {
    if ( ((__int64)v123.l_.a5_.t_.vtable & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v123.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v123.l_.a5_.t_.functor, &v123.l_.a5_.t_.functor, 2);
    }
    v123.l_.a5_.t_.vtable = 0;
  }
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v123.l_);
  if ( v94[0] )
  {
    if ( (v94[0] & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v94[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v94[1], &v94[1], 2);
    }
    v94[0] = 0;
  }
  if ( v95 )
  {
    if ( (v95 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v96, &v96, 2);
    }
    v95 = 0;
  }
  v30 = (volatile signed __int32 *)v102;
  if ( v102 )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&v102->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = v120;
  if ( v120 )
  {
    if ( !_InterlockedSub(v120 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (char *)RBX::Player::getUserID((const RBX::Player *)a3.l_.a1_.t_.pn.pi_);
  std::string::basic_string(&a3.l_.a4_.t_.functor.data + 8, rsi0);
  a3.l_.a5_.t_.functor.obj_ptr = v32;
  if ( a3.l_.a4_.t_.functor.type.const_qualified )
  {
    vtable = a3.l_.a5_.t_.vtable;
    v34 = (unsigned __int64)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
  }
  else
  {
    v34 = (unsigned __int64)(unsigned __int8)a3.l_.a4_.t_.functor.bound_memfunc_ptr.gap8[0] >> 1;
    vtable = (boost::detail::function::vtable_base *)(&a3.l_.a4_.t_.functor.data + 9);
  }
  v35 = 2654435769LL;
  if ( v34 )
  {
    if ( v34 == 1 )
    {
      v36 = 0;
    }
    else
    {
      v44 = (v34 & 1) - v34;
      v36 = 0;
      do
      {
        v45 = v36 ^ (SLOBYTE(vtable->manager) + (v36 >> 2) + (v36 << 6) + 2654435769u);
        v36 = v45 ^ (SBYTE1(vtable->manager) + (v45 >> 2) + (v45 << 6) + 2654435769u);
        vtable = (boost::detail::function::vtable_base *)((char *)vtable + 2);
        v44 += 2LL;
      }
      while ( v44 );
      if ( (v34 & 1) == 0 )
        goto LABEL_114;
    }
    v36 ^= (v36 << 6) + 2654435769u + (v36 >> 2) + SLOBYTE(vtable->manager);
LABEL_114:
    v35 = v36 + 2654435769u;
  }
  v46 = v32 + 2654435769LL;
  v47 = 2147483649u
      * ((21
        * ((265
          * ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
            + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21))
           ^ ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
             + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21)) >> 24)))
         ^ ((265
           * ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
             + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21))
            ^ ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
              + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
             + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21))
            ^ ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
              + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21)) >> 24)))
          ^ ((265
            * ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
              + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21))
             ^ ((~(v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)])
               + ((v35 ^ (unsigned __int64)&v46[64 * v35 + (v35 >> 2)]) << 21)) >> 24))) >> 14))) >> 28));
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
          &this->pendingFilterRequests.table_,
          v47,
          (const RBX::ChatService::MessageAndSenderId *)(&a3.l_.a4_.t_.functor.data + 8),
          (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&this->pendingFilterRequests.table_.funcs_[(unsigned __int8)this->pendingFilterRequests.table_.current_]).node_ )
  {
    p_table = &this->pendingFilterRequests.table_;
    v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
                    &this->pendingFilterRequests.table_,
                    &a3.l_.a4_.t_.functor.data + 8);
    v53 = v52;
    v54 = *((_QWORD *)v52 + 4);
    if ( v54 )
    {
      v55 = (void **)(v52 + 32);
      v56 = *((_QWORD *)v52 + 5);
      if ( v56 == v54 )
      {
        v59 = (void *)*((_QWORD *)v52 + 4);
      }
      else
      {
        v106 = (void **)(v52 + 32);
        do
        {
          v57 = *(_QWORD *)(v56 - 32);
          if ( v57 )
          {
            if ( (v57 & 1) == 0 )
            {
              v58 = *(void (__fastcall **)(__int64, __int64, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
              if ( v58 )
                v58(v56 - 24, v56 - 24, 2);
            }
            *(_QWORD *)(v56 - 32) = 0;
          }
          v56 -= 32;
        }
        while ( v54 != v56 );
        v55 = v106;
        v59 = *v106;
      }
      v72 = v53 + 5;
      v53[5] = v54;
      operator delete(v59);
      *(_OWORD *)v55 = 0;
      v55[2] = 0;
    }
    else
    {
      v72 = v52 + 40;
    }
    v53[4] = 0;
    *v72 = 0;
    v53[6] = 0;
    v73 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
            p_table,
            &a3.l_.a4_.t_.functor.data + 8);
    v74 = v73;
    v75 = v73[5];
    if ( v75 == v73[6] )
    {
      std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>::__push_back_slow_path<boost::function<void ()(RBX::TextFilterResult const&)> const&>(
        (std::vector<boost::function<void (const RBX::TextFilterResult &)>> *)(v73 + 4),
        (const boost::function<void (const RBX::TextFilterResult &)> *)&a3.l_.a3_);
    }
    else
    {
      *(_QWORD *)v75 = 0;
      v76 = (unsigned __int64)a3.l_.a3_.t_.px;
      if ( a3.l_.a3_.t_.px )
      {
        *(_QWORD *)v75 = a3.l_.a3_.t_.px;
        if ( (v76 & 1) != 0 )
        {
          *(_QWORD *)(v75 + 24) = a3.l_.a4_.t_.functor.obj_ptr;
          *(_OWORD *)(v75 + 8) = *(_OWORD *)&a3.l_.a3_.t_.pn.pi_;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::shared_count *, __int64, _QWORD))(v76 & 0xFFFFFFFFFFFFFFFELL))(
            &a3.l_.a3_.t_.pn,
            v75 + 8,
            0);
        }
      }
      v74[5] += 32LL;
    }
    pi = a3.l_.a1_.t_.pn.pi_;
    v100 = a3.l_.a1_.t_.px;
    if ( a3.l_.a1_.t_.px )
      _InterlockedAdd(
        (volatile signed __int32 *)&a3.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v105 = 0;
    std::string::basic_string(v117, rsi0);
    RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ChatService::*>::replicateEvent(
      &qword_285CB00,
      this,
      &pi,
      &v105,
      v117);
    if ( (v117[0] & 1) != 0 )
      operator delete(v118);
    v77 = (volatile signed __int32 *)*((_QWORD *)&v105 + 1);
    if ( *((_QWORD *)&v105 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v105 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
        if ( !_InterlockedSub(v77 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
      }
    }
    v78 = (volatile signed __int32 *)v100;
    if ( v100 )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v100->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
        if ( !_InterlockedSub(v78 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
      }
    }
LABEL_202:
    if ( !a3.l_.a4_.t_.functor.type.const_qualified )
      goto LABEL_204;
    goto LABEL_203;
  }
  v48 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
          &this->pendingFilterRequests.table_,
          &a3.l_.a4_.t_.functor.data + 8);
  v49 = v48;
  v50 = v48[5];
  if ( v50 == v48[6] )
  {
    std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>::__push_back_slow_path<boost::function<void ()(RBX::TextFilterResult const&)> const&>(
      (std::vector<boost::function<void (const RBX::TextFilterResult &)>> *)(v48 + 4),
      (const boost::function<void (const RBX::TextFilterResult &)> *)&a3.l_.a3_);
    goto LABEL_202;
  }
  *(_QWORD *)v50 = 0;
  v51 = (unsigned __int64)a3.l_.a3_.t_.px;
  if ( a3.l_.a3_.t_.px )
  {
    *(_QWORD *)v50 = a3.l_.a3_.t_.px;
    if ( (v51 & 1) != 0 )
    {
      *(_QWORD *)(v50 + 24) = a3.l_.a4_.t_.functor.obj_ptr;
      *(_OWORD *)(v50 + 8) = *(_OWORD *)&a3.l_.a3_.t_.pn.pi_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::shared_count *, __int64, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(
        &a3.l_.a3_.t_.pn,
        v50 + 8,
        0);
    }
  }
  v49[5] += 32LL;
  if ( a3.l_.a4_.t_.functor.type.const_qualified )
LABEL_203:
    operator delete(a3.l_.a5_.t_.vtable);
LABEL_204:
  px = a3.l_.a1_.t_.px;
  if ( !a3.l_.a3_.t_.px )
    goto LABEL_20;
  if ( ((__int64)a3.l_.a3_.t_.px & 1) == 0 )
  {
    v71 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)a3.l_.a3_.t_.px & 0xFFFFFFFFFFFFFFFELL);
    if ( v71 )
LABEL_207:
      v71(&a3.l_.a3_.t_.pn, &a3.l_.a3_.t_.pn, 2);
  }
LABEL_208:
  a3.l_.a3_.t_.px = 0;
  if ( !px )
    return;
LABEL_21:
  if ( !_InterlockedSub(
          (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u) )
  {
    (*((void (__fastcall **)(boost::shared_ptr<RBX::ChatService>::element_type *))px->_vptr$EventSource + 2))(px);
    if ( !_InterlockedSub((volatile signed __int32 *)&px->weak_this_.px + 1, 1u) )
      (*((void (__fastcall **)(boost::shared_ptr<RBX::ChatService>::element_type *))px->_vptr$EventSource + 3))(px);
  }
}


// Address: 0x14c7940 | Name: _ZN3RBX11ChatService21filterStringForPlayerENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEENS8_8functionIFvS7_EEESE_
void __fastcall RBX::ChatService::filterStringForPlayer(
        boost::detail::function::vtable_base *context,
        unsigned __int8 *rsi0,
        const RBX::Player **a3,
        __int64 *a4,
        void *a5)
{
  int *v7; // r12
  int v8; // ebx
  int v9; // r14d
  const char *obj_ptr; // rdx
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v14; // rcx
  unsigned __int64 v15; // rax
  const RBX::Player *v16; // rbp
  FLog::Channel v17; // bl
  int64_t UserID; // rdx
  const char *v19; // rcx
  const RBX::Player *v20; // rbx
  __int64 v21; // rax
  char *v22; // rbp
  __int64 v23; // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v26; // rbp
  int64_t v27; // rbp
  int v28; // ecx
  int v29; // r8d
  int v30; // r9d
  __int64 v31; // rax
  void (__fastcall *v32)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v33)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v36; // rbp
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v38; // rbp
  void (__fastcall *v39)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64); // rax
  boost::_bi::bind_t<void,void (*)(const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > f; // [rsp+0h] [rbp-2B8h] BYREF
  int v41; // [rsp+58h] [rbp-260h]
  char v42[8]; // [rsp+60h] [rbp-258h] BYREF
  __int128 v43; // [rsp+68h] [rbp-250h] BYREF
  __int64 v44; // [rsp+78h] [rbp-240h]
  boost::detail::sp_counted_base *pi; // [rsp+80h] [rbp-238h] BYREF
  __int128 v46; // [rsp+88h] [rbp-230h] BYREF
  __int64 v47; // [rsp+98h] [rbp-220h]
  __int64 a2; // [rsp+A0h] [rbp-218h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-210h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-200h]
  _QWORD v51[4]; // [rsp+C0h] [rbp-1F8h] BYREF
  boost::function<void (std::string)>_0 v52; // [rsp+E0h] [rbp-1D8h] BYREF
  __int128 v53; // [rsp+100h] [rbp-1B8h] BYREF
  void *v54; // [rsp+110h] [rbp-1A8h]
  __int128 v55; // [rsp+120h] [rbp-198h] BYREF
  void *v56; // [rsp+130h] [rbp-188h]
  boost::function<void (std::string)>_0 v57; // [rsp+138h] [rbp-180h] BYREF
  _BYTE v58[16]; // [rsp+158h] [rbp-160h] BYREF
  void *ptr; // [rsp+168h] [rbp-150h]
  char v60; // [rsp+170h] [rbp-148h] BYREF
  volatile signed __int32 *v61; // [rsp+178h] [rbp-140h]
  __int64 v62; // [rsp+180h] [rbp-138h] BYREF
  _BYTE v63[24]; // [rsp+188h] [rbp-130h] BYREF
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 v64; // [rsp+1A0h] [rbp-118h] BYREF
  boost::_bi::bind_t<void,void (*)(const RBX::TextFilterResult &,boost::shared_ptr<RBX::Player>,boost::function<void (std::string)>,boost::function<void (std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<boost::function<void (std::string)> > > > v65; // [rsp+1C8h] [rbp-F0h] BYREF
  _BYTE v66[16]; // [rsp+220h] [rbp-98h] BYREF
  char v67[136]; // [rsp+230h] [rbp-88h] BYREF

  f.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = a5;
  RBX::StandardOut::print(
    MESSAGE_ERROR,
    "Chat:FilterStringForPlayer is deprecated. Move to FilterStringAsync or FilterStringForBroadcast depending on your use case.",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  f.l_.a4_.t_.vtable = context;
  v7 = (int *)*((_QWORD *)RBX::DataModel::get((RBX::Instance *)context) + 230);
  v8 = *v7;
  v9 = v7[1];
  if ( boost::thread_detail::enter_once_region(&stru_2A27108) )
  {
    RBX::format(
      (RBX *)&f.l_.a2_.t_.pn,
      "placeId: %lld",
      ((unsigned __int64)(unsigned int)(v9 - (_DWORD)v7) << 32) | (unsigned int)(v8 - (_DWORD)v7));
    if ( ((__int64)f.l_.a2_.t_.pn.pi_ & 1) != 0 )
      obj_ptr = (const char *)f.l_.a3_.t_.functor.obj_ptr;
    else
      obj_ptr = (char *)&f.l_.a2_.t_.pn.pi_ + 1;
    RBX::Analytics::Event::trackEvent("Game", "ChatService:FilterStringForPlayerAsync", obj_ptr, 0, 0);
    if ( ((__int64)f.l_.a2_.t_.pn.pi_ & 1) != 0 )
      operator delete(f.l_.a3_.t_.functor.obj_ptr);
    boost::thread_detail::commit_once_region(&stru_2A27108);
  }
  if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)f.l_.a4_.t_.vtable, 1) )
  {
    if ( *a3 )
    {
      v11 = *((_QWORD *)*a3 + 3);
      v12 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v14 = *a3;
        v12 = (volatile signed __int32 *)a3[1];
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        if ( v14 )
        {
          v15 = *rsi0;
          if ( (v15 & 1) != 0 )
          {
            if ( *((_QWORD *)rsi0 + 1) )
            {
LABEL_16:
              v16 = v14;
              v17 = byte_2A26A00;
              if ( byte_2A26A00 )
              {
                UserID = RBX::Player::getUserID(v14);
                if ( (*rsi0 & 1) != 0 )
                  v19 = (const char *)*((_QWORD *)rsi0 + 2);
                else
                  v19 = (const char *)(rsi0 + 1);
                FLog::FastLogFormatted(v17, "FilterStringForPlayer() %lld \"%s\"", UserID, v19);
              }
              v20 = v16;
              *((_QWORD *)&v52.functor.data + 1) = v16;
              v52.functor.bound_memfunc_ptr.obj_ptr = (void *)v12;
              if ( v12 )
                _InterlockedAdd(v12 + 2, 1u);
              v51[0] = 0;
              v21 = *a4;
              v22 = (char *)f.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr;
              if ( *a4 )
              {
                v51[0] = *a4;
                if ( (v21 & 1) != 0 )
                {
                  v51[3] = a4[3];
                  *(_OWORD *)&v51[1] = *(_OWORD *)(a4 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v51[1], 0);
                }
              }
              a2 = 0;
              v23 = *(_QWORD *)v22;
              if ( *(_QWORD *)v22 )
              {
                a2 = *(_QWORD *)v22;
                if ( (v23 & 1) != 0 )
                {
                  v50 = *((_QWORD *)v22 + 3);
                  v49 = *(_OWORD *)(v22 + 8);
                }
                else
                {
                  (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(v22 + 8, &v49, 0);
                }
              }
              boost::bind<void,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>>(
                &v65,
                RBX::filterStringForPlayerGotFilteredStringSuccess,
                (boost::arg<1>)(&v52.functor.data + 8),
                (boost::shared_ptr<RBX::Player>)__PAIR128__(&a2, v51),
                *(boost::function<void (std::string)>_0 *)&f.f_,
                *(boost::function<void (std::string)>_0 *)&f.l_.a3_.t_.functor.obj_ptr);
              boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,void (*)(RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,boost::function<void ()(std::string)>),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
                (boost::function<void (const RBX::TextFilterResult &)> *)&f.l_.a2_.t_.pn,
                f,
                (boost::enable_if_c<true,int>::type)&v65);
              boost::_bi::storage4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage4(&v65.l_);
              if ( a2 )
              {
                if ( (a2 & 1) == 0 )
                {
                  v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a2 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v24 )
                    v24(&v49, &v49, 2);
                }
                a2 = 0;
              }
              if ( v51[0] )
              {
                if ( (v51[0] & 1) == 0 )
                {
                  v25 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v51[0] & 0xFFFFFFFFFFFFFFFELL);
                  if ( v25 )
                    v25(&v51[1], &v51[1], 2);
                }
                v51[0] = 0;
              }
              v26 = (volatile signed __int32 *)v52.functor.bound_memfunc_ptr.obj_ptr;
              if ( v52.functor.bound_memfunc_ptr.obj_ptr )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)v52.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
                  if ( !_InterlockedSub(v26 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
                }
              }
              v27 = RBX::Player::getUserID(v20);
              RBX::shared_from<RBX::ChatService>((RBX::ChatService *)f.l_.a4_.t_.vtable);
              std::string::basic_string(v58, rsi0);
              pi = 0;
              if ( f.l_.a2_.t_.pn.pi_ )
              {
                pi = f.l_.a2_.t_.pn.pi_;
                if ( ((__int64)f.l_.a2_.t_.pn.pi_ & 1) != 0 )
                {
                  v47 = *((_QWORD *)&f.l_.a3_.t_.functor.data + 1);
                  v46 = *(_OWORD *)&f.l_.a3_.t_.vtable;
                }
                else
                {
                  (*(void (__fastcall **)(boost::_bi::value<boost::function<void (std::string)> >_0 *, __int128 *, _QWORD))((unsigned __int64)f.l_.a2_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL))(
                    &f.l_.a3_,
                    &v46,
                    0);
                }
              }
              v52.vtable = (boost::detail::function::vtable_base *)v20;
              v52.functor.obj_ptr = (void *)v12;
              if ( v12 )
                _InterlockedAdd(v12 + 2, 1u);
              boost::bind<void,RBX::ChatService,bool,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>>(
                (unsigned int)v66,
                (unsigned int)RBX::ChatService::filterTextWithCallbackOrEmptyString,
                0,
                (unsigned int)&v60,
                (unsigned int)v58,
                (unsigned int)&pi,
                (__int64)&v52);
              boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::ChatService,bool,std::string,boost::function<void ()(RBX::TextFilterResult const&)>,boost::shared_ptr<RBX::Player>>,boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>>>(
                (unsigned int)&v62,
                (unsigned int)v66,
                0,
                v28,
                v29,
                v30,
                f.f_,
                (char)f.l_.a2_.t_.px,
                f.l_.a2_.t_.pn.pi_,
                f.l_.a3_.t_.vtable,
                f.l_.a3_.t_.functor.obj_ptr,
                *((_DWORD *)&f.l_.a3_.t_.functor.data + 2),
                *((_DWORD *)&f.l_.a3_.t_.functor.data + 4),
                f.l_.a4_.t_.vtable,
                f.l_.a4_.t_.functor.obj_ptr,
                *((_DWORD *)&f.l_.a4_.t_.functor.data + 2),
                *((_DWORD *)&f.l_.a4_.t_.functor.data + 4),
                v41,
                *(_DWORD *)v42,
                v43,
                DWORD2(v43),
                v44);
              *(_QWORD *)v42 = 0;
              v31 = *a4;
              if ( *a4 )
              {
                *(_QWORD *)v42 = *a4;
                if ( (v31 & 1) != 0 )
                {
                  v44 = a4[3];
                  v43 = *(_OWORD *)(a4 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v43, 0);
                }
              }
              boost::bind<boost::function<void ()(std::string)>,char const*>(
                &v64,
                *(boost::function<void (std::string)>_0 *)&f.f_,
                v42);
              boost::function<void ()(std::string)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(std::string)>,boost::_bi::list1<boost::_bi::value<char const*>>>>(
                &v57,
                *(boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (std::string)>,boost::_bi::list1<boost::_bi::value<const char *> > >_0 *)&f.f_,
                (boost::enable_if_c<true,int>::type)&v64);
              RBX::ChatService::canUserChat(
                (RBX::ChatService *)f.l_.a4_.t_.vtable,
                v27,
                *(boost::function<void (bool)> *)&f.f_,
                *(boost::function<void (std::string)>_0 *)&f.l_.a3_.t_.functor.obj_ptr);
              if ( v57.vtable )
              {
                if ( ((__int64)v57.vtable & 1) == 0 )
                {
                  v32 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v57.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v32 )
                    v32(&v57.functor, &v57.functor, 2);
                }
                v57.vtable = 0;
              }
              if ( v64.f_.vtable )
              {
                if ( ((__int64)v64.f_.vtable & 1) == 0 )
                {
                  v33 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v64.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v33 )
                    v33(&v64.f_.functor, &v64.f_.functor, 2);
                }
                v64.f_.vtable = 0;
              }
              if ( *(_QWORD *)v42 )
              {
                if ( (v42[0] & 1) == 0 )
                {
                  v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v42 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v34 )
                    v34(&v43, &v43, 2);
                }
                *(_QWORD *)v42 = 0;
              }
              if ( v62 )
              {
                if ( (v62 & 1) == 0 )
                {
                  v35 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v35 )
                    v35(v63, v63, 2);
                }
                v62 = 0;
              }
              boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<std::string>,boost::_bi::value<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage5((boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<std::string >,boost::_bi::value<boost::function<void (const RBX::TextFilterResult &)> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > *)v67);
              v36 = (volatile signed __int32 *)v52.functor.obj_ptr;
              if ( v52.functor.obj_ptr )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)v52.functor.obj_ptr + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                  if ( !_InterlockedSub(v36 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
                }
              }
              if ( pi )
              {
                if ( ((unsigned __int8)pi & 1) == 0 )
                {
                  v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)pi
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                  if ( v37 )
                    v37(&v46, &v46, 2);
                }
                pi = 0;
              }
              if ( (v58[0] & 1) != 0 )
                operator delete(ptr);
              v38 = v61;
              if ( v61 )
              {
                if ( !_InterlockedSub(v61 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                  if ( !_InterlockedSub(v38 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                }
              }
              if ( f.l_.a2_.t_.pn.pi_ )
              {
                if ( ((__int64)f.l_.a2_.t_.pn.pi_ & 1) == 0 )
                {
                  v39 = *(void (__fastcall **)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64))((unsigned __int64)f.l_.a2_.t_.pn.pi_ & 0xFFFFFFFFFFFFFFFELL);
                  if ( v39 )
                    v39(&f.l_.a3_, &f.l_.a3_, 2);
                }
                f.l_.a2_.t_.pn.pi_ = 0;
                if ( !v12 )
                  return;
LABEL_25:
                if ( !_InterlockedSub(v12 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                  if ( !_InterlockedSub(v12 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
                }
                return;
              }
LABEL_24:
              if ( !v12 )
                return;
              goto LABEL_25;
            }
          }
          else if ( v15 >> 1 )
          {
            goto LABEL_16;
          }
          v53 = 0;
          v54 = 0;
          boost::function1<void,std::string>::operator()(a4, &v53);
          if ( (v53 & 1) != 0 )
          {
            operator delete(v54);
            if ( !v12 )
              return;
            goto LABEL_25;
          }
          goto LABEL_24;
        }
      }
    }
    else
    {
      v12 = 0;
    }
    memset(&f.l_.a4_.t_.functor, 0, sizeof(f.l_.a4_.t_.functor));
    f.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr = operator new(0x40u);
    *(_OWORD *)&f.l_.a4_.t_.functor.obj_ptr = xmmword_3E7F50;
    strcpy(
      (char *)f.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr,
      "ChatService:FilterString called without a valid Player object.");
    boost::function1<void,std::string>::operator()(
      (_QWORD *)f.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr,
      (__int128 *)&f.l_.a4_.t_.functor);
    if ( (f.l_.a4_.t_.functor.data & 1) != 0 )
      operator delete(f.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr);
    goto LABEL_24;
  }
  v56 = operator new(0x50u);
  v55 = xmmword_3E5090;
  strcpy((char *)v56, "ChatService:FilterString called on a client, only works from server.");
  boost::function1<void,std::string>::operator()((_QWORD *)f.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr, &v55);
  if ( (v55 & 1) != 0 )
    operator delete(v56);
}


// Address: 0x14c8640 | Name: _ZN3RBX11ChatService11canUserChatElN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::ChatService::canUserChat(RBX::ChatService *this, int64_t userId, __int64 *a3, _QWORD *a4)
{
  unsigned int v6; // r14d
  RBX::DataModel *v7; // rax
  RBX::DataModel *v8; // rbp
  boost::shared_ptr<RBX::Instance> *v9; // rax
  RBX::Players *px; // rbx
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  bool v12; // bl
  void *v13; // rdi
  const RBX::Player *v14; // rbx
  int64_t v15; // rbp
  __int64 v16; // rax
  bool v17; // bl
  volatile signed __int32 *v18; // rbx
  void (**v19)(std::runtime_error *__hidden); // [rsp+8h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+10h] [rbp-C8h]
  void *v21; // [rsp+18h] [rbp-C0h]
  __int128 v22; // [rsp+20h] [rbp-B8h] BYREF
  void *v23; // [rsp+30h] [rbp-A8h]
  __int128 v24[2]; // [rsp+40h] [rbp-98h] BYREF
  const RBX::Player *v25; // [rsp+60h] [rbp-78h]
  volatile signed __int32 *v26; // [rsp+68h] [rbp-70h]
  __int128 v27; // [rsp+70h] [rbp-68h] BYREF
  void *v28; // [rsp+80h] [rbp-58h]
  __int128 v29; // [rsp+90h] [rbp-48h] BYREF
  void *v30; // [rsp+A0h] [rbp-38h]

  v6 = RBX::Memory::setCurrentCategory(dword_2A269C8);
  v7 = RBX::DataModel::get(this);
  v8 = v7;
  if ( !v7 )
  {
    HIWORD(v22) = 0;
    v23 = 0;
    LOBYTE(v22) = 24;
    *(_QWORD *)((char *)&v22 + 1) = 0x4D61746144206F4ELL;
    *(_DWORD *)((char *)&v22 + 9) = 1818584175;
    BYTE13(v22) = 0;
    boost::function1<void,std::string>::operator()(a4, &v22);
    if ( (v22 & 1) == 0 )
      goto LABEL_49;
    v13 = v23;
LABEL_14:
    operator delete(v13);
    goto LABEL_49;
  }
  v9 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v7 + 136));
  px = (RBX::Players *)v9->px;
  if ( !v9->px )
  {
    strcpy((char *)&v24[1] + 1, "ce");
    DWORD1(v24[1]) = 0;
    strcpy((char *)v24, "$No Players serv");
    boost::function1<void,std::string>::operator()(a4, v24);
    if ( (v24[0] & 1) == 0 )
      goto LABEL_49;
    v13 = *(void **)&v24[1];
    goto LABEL_14;
  }
  PlayerByID = RBX::Players::getPlayerByID((RBX::Players *)v9->px, userId);
  if ( (*((_DWORD *)v8 + 492) & 0xFFFFFFFE) != 2 )
  {
    v14 = (const RBX::Player *)*((_QWORD *)px + 44);
    if ( v25 != v14 || !v14 || !v25 || (v15 = RBX::Player::getUserID(v14), v15 != RBX::Player::getUserID(v14)) )
    {
      v28 = operator new(0x40u);
      v27 = xmmword_3E71F0;
      strcpy((char *)v28, "Must only be called for the local user fom local scripts");
      boost::function1<void,std::string>::operator()(a4, &v27);
      if ( (v27 & 1) != 0 )
        operator delete(v28);
      goto LABEL_45;
    }
    if ( !stru_2A26AF8.value )
      goto LABEL_43;
    std::string::basic_string(&v19, (char *)v14 + 592);
    if ( ((unsigned __int8)v19 & 1) != 0 )
    {
      if ( v20 != 7 )
      {
LABEL_38:
        v17 = 0;
        if ( ((unsigned __int8)v19 & 1) == 0 )
          goto LABEL_40;
        goto LABEL_39;
      }
    }
    else if ( (unsigned __int64)(unsigned __int8)v19 >> 1 != 7 )
    {
      goto LABEL_38;
    }
    v17 = (unsigned int)std::string::compare(&v19, 0, -1, "Durango", 7) == 0;
    if ( ((unsigned __int8)v19 & 1) == 0 )
    {
LABEL_40:
      if ( v17 )
      {
        v16 = *a3;
        if ( !*a3 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v19, "call to empty boost::function");
          v19 = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v19);
        }
        goto LABEL_32;
      }
LABEL_43:
      if ( !*a3 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v19, "call to empty boost::function");
        v19 = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v19);
      }
      (*(void (__fastcall **)(__int64 *, bool))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, *((_DWORD *)v25 + 86) != 1);
      goto LABEL_45;
    }
LABEL_39:
    operator delete(v21);
    goto LABEL_40;
  }
  if ( !v25 )
  {
    v30 = operator new(0x40u);
    v29 = xmmword_3E67B0;
    strcpy((char *)v30, "The user must be connected to the current server");
    boost::function1<void,std::string>::operator()(a4, &v29);
    if ( (v29 & 1) != 0 )
      operator delete(v30);
    goto LABEL_45;
  }
  if ( !stru_2A26AF8.value )
    goto LABEL_33;
  std::string::basic_string(&v19, (char *)v25 + 592);
  if ( ((unsigned __int8)v19 & 1) != 0 )
  {
    if ( v20 != 7 )
      goto LABEL_8;
LABEL_28:
    v12 = (unsigned int)std::string::compare(&v19, 0, -1, "Durango", 7) == 0;
    if ( ((unsigned __int8)v19 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  if ( (unsigned __int64)(unsigned __int8)v19 >> 1 == 7 )
    goto LABEL_28;
LABEL_8:
  v12 = 0;
  if ( ((unsigned __int8)v19 & 1) != 0 )
LABEL_29:
    operator delete(v21);
LABEL_30:
  if ( !v12 )
  {
LABEL_33:
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v19, "call to empty boost::function");
      v19 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v19);
    }
    (*(void (__fastcall **)(__int64 *, bool, boost::detail::sp_counted_base *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a3 + 1,
      *((_DWORD *)v25 + 86) != 1,
      PlayerByID.pn.pi_);
    goto LABEL_45;
  }
  v16 = *a3;
  if ( !*a3 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v19, "call to empty boost::function");
    v19 = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v19);
  }
LABEL_32:
  (*(void (__fastcall **)(__int64 *, _QWORD))((v16 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1, 0);
LABEL_45:
  v18 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
LABEL_49:
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x14c8c60 | Name: _ZN3RBX11ChatService12canUsersChatEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::ChatService::canUsersChat(
        RBX::ChatService *this,
        int64_t fromUserId,
        int64_t toUserId,
        __int64 *a4,
        __int64 *a5)
{
  unsigned int vtable_high; // r14d
  RBX::DataModel *v9; // rax
  RBX::DataModel *v10; // rbx
  RBX::Players **v11; // rax
  RBX::Players *v12; // r14
  RBX::Player *v13; // rax
  RBX::Player *v14; // rbx
  void *v15; // rdi
  bool v16; // bl
  __int64 v17; // rax
  int64_t UserID; // rax
  int v19; // ecx
  RBX::Player *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // rbx
  boost::function<void (bool)> v27; // [rsp+0h] [rbp-148h] BYREF
  boost::function<void (std::string)>_0 v28; // [rsp+20h] [rbp-128h] BYREF
  __int128 v29[2]; // [rsp+40h] [rbp-108h] BYREF
  RBX::Player *v30; // [rsp+60h] [rbp-E8h]
  volatile signed __int32 *v31; // [rsp+68h] [rbp-E0h]
  __int128 v32; // [rsp+70h] [rbp-D8h] BYREF
  void *v33; // [rsp+80h] [rbp-C8h]
  __int128 v34; // [rsp+90h] [rbp-B8h] BYREF
  void *v35; // [rsp+A0h] [rbp-A8h]
  __int64 v36; // [rsp+B0h] [rbp-98h]
  __int128 v37; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-80h]
  __int64 v39; // [rsp+D0h] [rbp-78h]
  __int128 v40; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v41; // [rsp+E8h] [rbp-60h]
  RBX::Player *v42; // [rsp+F0h] [rbp-58h]
  volatile signed __int32 *v43; // [rsp+F8h] [rbp-50h]
  _BYTE v44[8]; // [rsp+100h] [rbp-48h] BYREF
  __int64 v45; // [rsp+108h] [rbp-40h]
  void *v46; // [rsp+110h] [rbp-38h]

  vtable_high = RBX::Memory::setCurrentCategory(dword_2A269C8);
  v9 = RBX::DataModel::get(this);
  v10 = v9;
  if ( !v9 )
  {
    *((_WORD *)&v28.functor.data + 3) = 0;
    *((_QWORD *)&v28.functor.data + 1) = 0;
    LOBYTE(v28.vtable) = 24;
    strcpy((char *)&v28.vtable + 1, "No DataModel");
    boost::function1<void,std::string>::operator()(a5, (__int128 *)&v28);
    if ( ((__int64)v28.vtable & 1) == 0 )
      goto LABEL_72;
    v15 = (void *)*((_QWORD *)&v28.functor.data + 1);
LABEL_14:
    operator delete(v15);
    goto LABEL_72;
  }
  HIDWORD(v27.vtable) = vtable_high;
  v11 = (RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v9 + 136));
  v12 = *v11;
  if ( !*v11 )
  {
    strcpy((char *)&v29[1] + 1, "ce");
    DWORD1(v29[1]) = 0;
    strcpy((char *)v29, "$No Players serv");
    boost::function1<void,std::string>::operator()(a5, v29);
    vtable_high = HIDWORD(v27.vtable);
    if ( (v29[0] & 1) == 0 )
      goto LABEL_72;
    v15 = *(void **)&v29[1];
    goto LABEL_14;
  }
  RBX::Players::getPlayerByID(*v11, fromUserId);
  RBX::Players::getPlayerByID(v12, toUserId);
  vtable_high = HIDWORD(v27.vtable);
  if ( (*((_DWORD *)v10 + 492) & 0xFFFFFFFE) != 2 )
  {
    v33 = operator new(0x30u);
    v32 = xmmword_3E8C90;
    strcpy((char *)v33, "Must only be called from server scripts");
    boost::function1<void,std::string>::operator()(a5, &v32);
    if ( (v32 & 1) != 0 )
      operator delete(v33);
    goto LABEL_64;
  }
  v13 = v42;
  if ( !v42 || (v14 = v30) == 0 )
  {
    v35 = operator new(0x40u);
    v34 = xmmword_3E5410;
    strcpy((char *)v35, "Both users must be connected to the current server");
    boost::function1<void,std::string>::operator()(a5, &v34);
    if ( (v34 & 1) != 0 )
      operator delete(v35);
    goto LABEL_64;
  }
  if ( !stru_2A26AF8.value )
    goto LABEL_36;
  std::string::basic_string(&v27.functor, (char *)v42 + 592);
  if ( (v27.functor.data & 1) != 0 )
  {
    if ( *((_QWORD *)&v27.functor.data + 1) != 7 )
      goto LABEL_21;
  }
  else if ( (unsigned __int64)(unsigned __int8)v27.functor.data >> 1 != 7 )
  {
    goto LABEL_21;
  }
  if ( !(unsigned int)std::string::compare(&v27.functor, 0, -1, "Durango", 7) )
  {
    v16 = 1;
    goto LABEL_30;
  }
LABEL_21:
  std::string::basic_string(v44, (char *)v30 + 592);
  if ( (v44[0] & 1) != 0 )
  {
    if ( v45 == 7 )
      goto LABEL_23;
LABEL_26:
    v16 = 0;
    if ( (v44[0] & 1) == 0 )
      goto LABEL_30;
LABEL_27:
    operator delete(v46);
    if ( (v27.functor.data & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  if ( (unsigned __int64)v44[0] >> 1 != 7 )
    goto LABEL_26;
LABEL_23:
  v16 = (unsigned int)std::string::compare(v44, 0, -1, "Durango", 7) == 0;
  if ( (v44[0] & 1) != 0 )
    goto LABEL_27;
LABEL_30:
  if ( (v27.functor.data & 1) != 0 )
LABEL_31:
    operator delete(v27.functor.bound_memfunc_ptr.obj_ptr);
LABEL_32:
  if ( v16 )
  {
    v17 = *a4;
    if ( !*a4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v27.functor, "call to empty boost::function");
      v27.functor.obj_ptr = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27.functor);
    }
    goto LABEL_48;
  }
  v14 = v30;
  v13 = v42;
LABEL_36:
  UserID = RBX::Player::getUserID(v13);
  if ( RBX::Player::hasBlockedPlayer(v14, UserID) )
  {
    v17 = *a4;
    if ( !*a4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v27.functor, "call to empty boost::function");
      v27.functor.obj_ptr = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27.functor);
    }
  }
  else
  {
    v19 = *((_DWORD *)v42 + 86);
    v20 = v30;
    if ( !(v19 | *((_DWORD *)v30 + 86)) )
    {
      if ( !*a4 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v27.functor, "call to empty boost::function");
        v27.functor.obj_ptr = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27.functor);
      }
      (*(void (__fastcall **)(__int64 *, __int64))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, 1);
      goto LABEL_64;
    }
    if ( v19 != 1 && *((_DWORD *)v30 + 86) != 1 )
    {
      v39 = 0;
      v21 = *a4;
      if ( *a4 )
      {
        v39 = *a4;
        if ( (v21 & 1) != 0 )
        {
          v41 = a4[3];
          v40 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v40, 0);
        }
      }
      v36 = 0;
      v22 = *a5;
      if ( *a5 )
      {
        v36 = *a5;
        if ( (v22 & 1) != 0 )
        {
          v38 = a5[3];
          v37 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v37, 0);
        }
      }
      RBX::Player::isFriendsWith(v20, fromUserId, v27, v28);
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v37, &v37, 2);
        }
        v36 = 0;
      }
      if ( v39 )
      {
        if ( (v39 & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&v40, &v40, 2);
        }
        v39 = 0;
      }
      goto LABEL_64;
    }
    v17 = *a4;
    if ( !*a4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v27.functor, "call to empty boost::function");
      v27.functor.obj_ptr = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v27.functor);
    }
  }
LABEL_48:
  (*(void (__fastcall **)(__int64 *, _QWORD))((v17 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, 0);
LABEL_64:
  v25 = v31;
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v26 = v43;
  if ( v43 )
  {
    if ( !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
LABEL_72:
  RBX::Memory::setCurrentCategory(vtable_high);
}


// Address: 0x14c9510 | Name: _ZN3RBX11ChatService20registerChatCallbackENS0_16ChatCallbackTypeENS_3Lua15WeakFunctionRefE
void __fastcall RBX::ChatService::registerChatCallback(
        RBX::ChatService *this,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type type,
        const RBX::Lua::WeakFunctionRef *a3)
{
  boost::unordered::unordered_map<int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int>,std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> > > *p_chatCallbacks; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type *p_k; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::value_type *v6; // rax
  RBX *exception; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type k; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type v9; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( stru_2A26A60.value )
  {
    if ( (type & 0xFFFFFFF0) == 0x10 )
    {
      if ( RBX::Players::backendProcessing(this, 1) )
      {
        k = type;
        p_chatCallbacks = &this->chatCallbacks;
        p_k = &k;
        goto LABEL_8;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Chat server callbacks can only be set from a server script.");
    }
    else
    {
      if ( (type & 0xFFFFFFF0) != 0 )
        return;
      if ( RBX::Players::frontendProcessing(this, 1) )
      {
        v9 = type;
        p_chatCallbacks = &this->chatCallbacks;
        p_k = &v9;
LABEL_8:
        v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Lua::WeakFunctionRef>>,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int>>>::operator[](
               &p_chatCallbacks->table_,
               p_k);
        RBX::Lua::WeakFunctionRef::operator=(&v6->second, a3);
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Chat client callbacks can only be set from a local script.");
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x14c9610 | Name: _ZN3RBX11ChatService18invokeChatCallbackENS0_16ChatCallbackTypeEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
// local variable allocation has failed, the output may be wrong!
RBX::ChatService *__fastcall RBX::ChatService::invokeChatCallback(
        RBX::ChatService *this,
        __int64 type,
        boost::shared_ptr<const RBX::Reflection::Tuple> args)
{
  boost::detail::sp_counted_base *pi; // r14
  int px; // r13d
  RBX::ChatService *v5; // rsi
  RBX::ChatService *v6; // rbx
  RBX::ChatService *v7; // r15
  boost::detail::sp_if_not_array<const RBX::Reflection::Tuple>::type v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  _QWORD *p_next; // rax
  __int64 *v12; // rbp
  boost::detail::sp_counted_base *v13; // rsi
  __int128 v14; // xmm0
  volatile signed __int32 *next; // rbx
  __int64 v16; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::value_type *v18; // rax
  volatile signed __int32 *v19; // rbp
  _BYTE *v20; // rsi
  boost::shared_ptr<const RBX::Reflection::Tuple> v21; // rdx
  boost::shared_ptr<const RBX::Reflection::Tuple> v22; // rax
  __int64 v23; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::value_type *v24; // rax
  volatile signed __int32 *v25; // rbp
  RBX::Lua::WeakThreadRef::Node **p_node; // rsi
  boost::shared_ptr<const RBX::Reflection::Tuple> v27; // rdx
  boost::shared_ptr<const RBX::Reflection::Tuple> v28; // rax
  __int64 v29; // rdi
  RBX *exception; // rbp
  RBX *v31; // rbp
  RBX::Lua::WeakFunctionRef v32; // [rsp+0h] [rbp-108h] BYREF
  _BYTE weakChatService[8]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h]
  _QWORD v35[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD argsa[2]; // [rsp+58h] [rbp-B0h] BYREF
  RBX::Lua::WeakFunctionRef v37; // [rsp+68h] [rbp-A0h] BYREF
  RBX::Lua::WeakFunctionRef v38; // [rsp+A0h] [rbp-68h] BYREF

  pi = args.pn.pi_;
  px = (int)args.px;
  v6 = v5;
  v7 = this;
  v8 = boost::make_shared<RBX::Reflection::Tuple const>();
  if ( !stru_2A26A60.value )
    goto LABEL_10;
  this = *(RBX::ChatService **)(v9 + 552);
  v8.pn.pi_ = (boost::detail::sp_counted_base *)(px % (unsigned __int64)this);
  if ( !*(_QWORD *)(v9 + 560) )
    goto LABEL_10;
  v10 = px % (unsigned __int64)this;
  p_next = &v6->chatCallbacks.table_.buckets_[(__int64)v8.pn.pi_].next_->next_;
  if ( !p_next )
    goto LABEL_10;
  v12 = (__int64 *)*p_next;
  if ( !*p_next )
    goto LABEL_10;
  while ( 1 )
  {
    if ( v12[1] != px )
    {
      v8.pn.pi_ = (boost::detail::sp_counted_base *)(v12[1] % (unsigned __int64)this);
      if ( v8.pn.pi_ != v13 )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( *((_DWORD *)v12 + 4) == px )
      break;
LABEL_9:
    v12 = (__int64 *)*v12;
    if ( !v12 )
      goto LABEL_10;
  }
  if ( (px & 0xFFFFFFF0) != 0x10 )
  {
    if ( (px & 0xFFFFFFF0) == 0 )
    {
      if ( !RBX::Players::frontendProcessing(v6, 1) )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Chat client callbacks can only be called from a local script.");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      RBX::weak_from<RBX::ChatService>(v6);
      *((_DWORD *)&v32.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> + 1) = px;
      v18 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Lua::WeakFunctionRef>>,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int>>>::operator[](
              &v6->chatCallbacks.table_,
              (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type *)&v32.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>
            + 1);
      RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v38, &v18->second);
      argsa[0] = pi->_vptr$sp_counted_base;
      v19 = *(volatile signed __int32 **)&pi->use_count_;
      argsa[1] = v19;
      if ( v19 )
        _InterlockedAdd(v19 + 2, 1u);
      v20 = weakChatService;
      v21.px = &v38;
      v21.pn.pi_ = (boost::detail::sp_counted_base *)argsa;
      this = v7;
      v22 = RBX::invokeChatCallbackInternal(*(boost::weak_ptr<RBX::ChatService> *)&this, v32, v21);
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
            v19,
            weakChatService,
            v22.pn.pi_);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v38);
      v23 = v34;
      if ( v34 && !_InterlockedSub((volatile signed __int32 *)(v34 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
      goto LABEL_11;
    }
LABEL_10:
    v14 = *(_OWORD *)&v32.previous;
    v32.next = 0;
    *(_OWORD *)&v7->_vptr$EventSource = v14;
    v32.previous = 0;
    goto LABEL_11;
  }
  if ( !RBX::Players::backendProcessing(v6, 1) )
  {
    v31 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v31, "Chat server callbacks can only be called from a server script.");
    __cxa_throw(
      v31,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::weak_from<RBX::ChatService>(v6);
  *((_DWORD *)&v32.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> + 1) = px;
  v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<int const,RBX::Lua::WeakFunctionRef>>,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int>>>::operator[](
          &v6->chatCallbacks.table_,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::key_type *)&v32.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>
        + 1);
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v37, &v24->second);
  v35[0] = pi->_vptr$sp_counted_base;
  v25 = *(volatile signed __int32 **)&pi->use_count_;
  v35[1] = v25;
  if ( v25 )
    _InterlockedAdd(v25 + 2, 1u);
  p_node = &v32.node;
  v27.px = &v37;
  v27.pn.pi_ = (boost::detail::sp_counted_base *)v35;
  this = v7;
  v28 = RBX::invokeChatCallbackInternal(*(boost::weak_ptr<RBX::ChatService> *)&this, v32, v27);
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Lua::WeakThreadRef::Node **, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
        v25,
        &v32.node,
        v28.pn.pi_);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v37);
  v29 = *(_QWORD *)&v32.functionId;
  if ( *(_QWORD *)&v32.functionId
    && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v32.functionId + 12LL), 1u) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  }
LABEL_11:
  next = (volatile signed __int32 *)v32.next;
  if ( v32.next )
  {
    if ( !_InterlockedSub(&v32.next->RBX::Lua::WeakThreadRef::refs.v, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)next + 16LL))(
        next,
        v16,
        v8.pn.pi_);
      if ( !_InterlockedSub(next + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)next + 24LL))(next);
    }
  }
  return v7;
}


// Address: 0x14c9a70 | Name: _ZN3RBX11ChatService16shouldUseLuaChatEv
bool __fastcall RBX::ChatService::shouldUseLuaChat(RBX::ChatService *this)
{
  return 1;
}


// Address: 0x14c9a80 | Name: _ZN3RBX11ChatService18setLoadDefaultChatEb
void __fastcall RBX::ChatService::setLoadDefaultChat(RBX::ChatService *this, bool loadChat)
{
  if ( this->loadDefaultChat != loadChat )
  {
    this->loadDefaultChat = loadChat;
    RBX::Instance::raisePropertyChanged(this, &stru_2A27058);
  }
}


// Address: 0x14c9aa0 | Name: _ZN3RBX11ChatService20setBubbleChatEnabledEb
void __fastcall RBX::ChatService::setBubbleChatEnabled(RBX::ChatService *this, bool value)
{
  if ( value != this->bubbleChatEnabled )
  {
    this->bubbleChatEnabled = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A270B0);
  }
}


// Address: 0x14c9ac0 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ChatColor");
  *(_QWORD *)this = &off_28BD7F8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28BD830, 4);
}


// Address: 0x14c9b10 | Name: _ZN3RBX10Reflection7Variant7convertINS_11ChatService9ChatColorEEERT_v
RBX::ChatService::ChatColor *__fastcall RBX::Reflection::Variant::convert<RBX::ChatService::ChatColor>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatColor>(this);
}


// Address: 0x14c9b20 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextFilterContext");
  *(_QWORD *)this = &off_28BDA78;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28BD870, 2);
}


// Address: 0x14c9b70 | Name: _ZN3RBX10Reflection7Variant7convertINS_11ChatService17TextFilterContextEEERT_v
RBX::ChatService::TextFilterContext *__fastcall RBX::Reflection::Variant::convert<RBX::ChatService::TextFilterContext>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ChatService::TextFilterContext>(this);
}


// Address: 0x14c9b80 | Name: _ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ChatCallbackType");
  *(_QWORD *)this = &off_28BDAB8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28BD890, 4);
}


// Address: 0x14c9bd0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11ChatService16ChatCallbackTypeEEERT_v
RBX::ChatService::ChatCallbackType *__fastcall RBX::Reflection::Variant::convert<RBX::ChatService::ChatCallbackType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ChatService::ChatCallbackType>(this);
}


// Address: 0x14c9be0 | Name: _ZN3RBX15StringConverterINS_11ChatService9ChatColorEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ChatService::ChatColor>::convertToValue(
        const std::string *text,
        RBX::ChatService::ChatColor *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x14c9c20 | Name: _ZN3RBX15StringConverterINS_11ChatService17TextFilterContextEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ChatService::TextFilterContext>::convertToValue(
        const std::string *text,
        RBX::ChatService::TextFilterContext *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x14c9c60 | Name: _ZN3RBX15StringConverterINS_11ChatService16ChatCallbackTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ChatService::ChatCallbackType>::convertToValue(
        const std::string *text,
        RBX::ChatService::ChatCallbackType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x14c9ca0 | Name: _ZN3RBX11ChatServiceC2Ev
void __fastcall RBX::ChatService::ChatService(RBX::ChatService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  size_t *v5; // rdx
  __int128 v6; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28BE368;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28BD8E0;
  *(rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> *)((char *)&this->clientToServerFilterMessageSignal + 1) = 0;
  *(_OWORD *)&this->serverToClientUnderOver13FilteredResponseSignalConnection.weak_slot.p_ = 0;
  this->serverToClientUnderOver13FilteredResponseSignal = 0;
  *(_OWORD *)&this->pendingFilterRequests.table_.bucket_count_ = 0x10u;
  this->pendingFilterRequests.table_.mlf_ = 1.0;
  this->clientToServerReportUnfilteredSignal = 0;
  this->chattedSignal = 0;
  *(_OWORD *)&this->pendingFilterRequests.table_.max_load_ = 0;
  this->loadDefaultChat = 1;
  this->tattletaleFlushUnfilteredTextReportsTaskId = 0;
  this->pendingUnfilteredTextReports.table_.current_ = 0;
  *(_DWORD *)&this->doServerConnections = 0;
  *(_OWORD *)&this->pendingUnfilteredTextReports.table_.bucket_count_ = 0x10u;
  this->pendingUnfilteredTextReports.table_.mlf_ = 1.0;
  *(_OWORD *)&this->pendingUnfilteredTextReports.table_.max_load_ = 0;
  this->concurrentCachedResultsLRU.cache._vptr$LRUCache = (int (**)(void))&off_28BE4A8;
  this->concurrentCachedResultsLRU.cache.list.__end_.__prev_ = &this->concurrentCachedResultsLRU.cache.list.__end_;
  this->concurrentCachedResultsLRU.cache.list.__end_.__next_ = &this->concurrentCachedResultsLRU.cache.list.__end_;
  this->concurrentCachedResultsLRU.cache.list.__size_alloc_.__value_ = 0;
  this->concurrentCachedResultsLRU.cache.index.table_.current_ = 0;
  *(_OWORD *)&this->concurrentCachedResultsLRU.cache.index.table_.bucket_count_ = 0x10u;
  this->concurrentCachedResultsLRU.cache.index.table_.mlf_ = 1.0;
  *(_OWORD *)&this->concurrentCachedResultsLRU.cache.index.table_.max_load_ = 0;
  this->concurrentCachedResultsLRU.cache.totalMemory = 0;
  boost::mutex::mutex(&this->concurrentCachedResultsLRU.mx);
  this->cachedResultsLRU._vptr$LRUCache = (int (**)(void))&off_28BE4A8;
  this->cachedResultsLRU.list.__end_.__prev_ = &this->cachedResultsLRU.list.__end_;
  this->cachedResultsLRU.list.__end_.__next_ = &this->cachedResultsLRU.list.__end_;
  this->cachedResultsLRU.list.__size_alloc_.__value_ = 0;
  this->cachedResultsLRU.index.table_.current_ = 0;
  *(_OWORD *)&this->cachedResultsLRU.index.table_.bucket_count_ = 0x10u;
  this->cachedResultsLRU.index.table_.mlf_ = 1.0;
  *(_OWORD *)&this->cachedResultsLRU.totalMemory = 0;
  *(_OWORD *)&this->cachedResultsLRU.index.table_.max_load_ = 0;
  this->chatCallbacks.table_.current_ = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v5 = (size_t *)&v1[-8];
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = (size_t *)v1;
  this->chatCallbacks.table_.bucket_count_ = *v5;
  this->chatCallbacks.table_.size_ = 0;
  this->chatCallbacks.table_.mlf_ = 1.0;
  *(_OWORD *)&this->chatCallbacks.table_.max_load_ = 0;
  v6 = 0;
  ptr = 0;
  LOBYTE(v6) = 8;
  *(_DWORD *)((char *)&v6 + 1) = 1952540739;
  BYTE5(v6) = 0;
  (*((void (__fastcall **)(RBX::ChatService *, __int128 *))this->_vptr$EventSource + 14))(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14ca1b0 | Name: _ZN3RBX11ChatServiceD2Ev
void __fastcall RBX::ChatService::~ChatService(RBX::ChatService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  rbx::signals::slot_base *p; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v6; // r15
  size_t v7; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer v9; // r12
  size_t v10; // r13
  boost::unordered::detail::ptr_bucket *v11; // rbx
  rbx::signals::slot_base *v12; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28BD8E0;
  buckets = this->chatCallbacks.table_.buckets_;
  if ( buckets )
  {
    if ( this->chatCallbacks.table_.size_ )
    {
      bucket_count = this->chatCallbacks.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&next[3]);
        operator delete(next);
        --this->chatCallbacks.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->chatCallbacks.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->chatCallbacks.table_.max_load_ = 0;
  }
  rbx::signals::connection::disconnect(&this->playerRemovingSignalConnection.con);
  p = this->playerRemovingSignalConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::~LRUCache(&this->cachedResultsLRU);
  while ( pthread_mutex_destroy(&this->concurrentCachedResultsLRU.mx.m) == 4 )
    ;
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::~LRUCache(&this->concurrentCachedResultsLRU.cache);
  v6 = this->pendingUnfilteredTextReports.table_.buckets_;
  if ( v6 )
  {
    if ( this->pendingUnfilteredTextReports.table_.size_ )
    {
      v7 = this->pendingUnfilteredTextReports.table_.bucket_count_;
      v8 = v6[v7].next_;
      do
      {
        v6[v7] = (boost::unordered::detail::ptr_bucket)v8->next_;
        RBX::ChatService::UnfilteredTextReport::~UnfilteredTextReport((RBX::ChatService::UnfilteredTextReport *)&v8[5]);
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --this->pendingUnfilteredTextReports.table_.size_;
        v8 = v6[v7].next_;
      }
      while ( v8 );
      v6 = this->pendingUnfilteredTextReports.table_.buckets_;
    }
    operator delete(v6);
    *(_OWORD *)&this->pendingUnfilteredTextReports.table_.max_load_ = 0;
  }
  rbx::signals::signal_base::~signal_base(&this->clientToServerReportUnfilteredSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->clientToServerReportUnfilteredSignal);
  rbx::signals::signal_base::~signal_base(&this->chattedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->chattedSignal);
  v9 = this->pendingFilterRequests.table_.buckets_;
  if ( v9 )
  {
    if ( this->pendingFilterRequests.table_.size_ )
    {
      v10 = this->pendingFilterRequests.table_.bucket_count_;
      v11 = v9[v10].next_;
      do
      {
        v9[v10] = (boost::unordered::detail::ptr_bucket)v11->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>>>::destroy<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *)&this->pendingFilterRequests.table_.allocators_,
          (std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > *)&v11[2]);
        operator delete(v11);
        --this->pendingFilterRequests.table_.size_;
        v11 = v9[v10].next_;
      }
      while ( v11 );
      v9 = this->pendingFilterRequests.table_.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&this->pendingFilterRequests.table_.max_load_ = 0;
  }
  rbx::signals::signal_base::~signal_base(&this->clientToServerFilterMessageSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->clientToServerFilterMessageSignal);
  v12 = this->serverToClientUnderOver13FilteredResponseSignalConnection.weak_slot.p_;
  if ( v12 && !_InterlockedSub(&v12->weak.v, 1u) )
    operator delete(v12);
  rbx::signals::signal_base::~signal_base(&this->serverToClientUnderOver13FilteredResponseSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->serverToClientUnderOver13FilteredResponseSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x14ca420 | Name: _ZN3RBX11ChatServiceD0Ev
void __fastcall RBX::ChatService::~ChatService(RBX::ChatService *this)
{
  RBX::ChatService::~ChatService(this);
  operator delete(this);
}


// Address: 0x14ca440 | Name: _ZN3RBXL26invokeChatCallbackInternalEN5boost8weak_ptrINS_11ChatServiceEEENS_3Lua15WeakFunctionRefENS0_10shared_ptrIKNS_10Reflection5TupleEEE
boost::weak_ptr<RBX::ChatService>::element_type *__fastcall RBX::invokeChatCallbackInternal(
        boost::weak_ptr<RBX::ChatService> weakChatService,
        boost::shared_ptr<const RBX::Reflection::Tuple> args)
{
  const RBX::Reflection::Tuple **pi; // r13
  RBX::Lua::WeakFunctionRef *px; // r12
  boost::detail::sp_if_not_array<const RBX::Reflection::Tuple>::type v4; // rax
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  int (**v8)(void); // rbp
  RBX::Lua::detail::LiveThreadRef *v9; // r15
  int (*i)(void); // rax
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbp
  volatile signed __int32 *v13; // rbp
  __int128 v15; // [rsp+0h] [rbp-48h] BYREF
  int (*v16)(void); // [rsp+10h] [rbp-38h]

  pi = (const RBX::Reflection::Tuple **)args.pn.pi_;
  px = (RBX::Lua::WeakFunctionRef *)args.px;
  v4 = boost::make_shared<RBX::Reflection::Tuple const>();
  v5 = *(volatile signed __int32 **)&weakChatService.pn.pi_->use_count_;
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = weakChatService.pn.pi_->_vptr$sp_counted_base;
        if ( weakChatService.pn.pi_->_vptr$sp_counted_base )
        {
          v9 = px->liveThreadRef.px;
          _InterlockedAdd(&dword_29D54F0, 1u);
          if ( v9 )
          {
            _InterlockedAdd(&v9->refs.v, 1u);
            if ( v9->L )
            {
              for ( i = v8[11]; i; i = (int (*)(void))*((_QWORD *)i + 11) )
                v8 = (int (**)(void))i;
              v16 = v8[3];
              v4.px = Class_getDescriptorPtr(0);
              if ( v8 )
              {
                v4.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)v4.px + 363);
                if ( (unsigned int)*((unsigned __int16 *)v16 + 363) - LODWORD(v4.pn.pi_) <= *((unsigned __int16 *)v4.px
                                                                                            + 364) )
                {
                  v4.px = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v8);
                  if ( v4.px )
                  {
                    weakChatService.pn.pi_ = (boost::detail::sp_counted_base *)v4.px;
                    RBX::ScriptContext::callInNewThread(&v15, (RBX::ScriptContext *)v4.px, px, *pi);
                    v11 = v15;
                    v15 = 0;
                    v12 = (volatile signed __int32 *)weakChatService.px->weak_this_.px;
                    *(_OWORD *)&weakChatService.px->_vptr$EventSource = v11;
                    if ( v12 )
                    {
                      if ( !_InterlockedSub(v12 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                        if ( !_InterlockedSub(v12 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
                      }
                    }
                    v13 = (volatile signed __int32 *)*((_QWORD *)&v15 + 1);
                    if ( *((_QWORD *)&v15 + 1) )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
                        if ( !_InterlockedSub(v13 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
                      }
                    }
                  }
                }
              }
            }
            if ( !_InterlockedSub(&v9->refs.v, 1u) )
            {
              RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(v9);
              operator delete(v9);
            }
          }
          _InterlockedSub(&dword_29D54F0, 1u);
        }
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
            v5,
            weakChatService.pn.pi_,
            v4.pn.pi_);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        return weakChatService.px;
      }
    }
  }
  return weakChatService.px;
}


// Address: 0x14ca6d0 | Name: _ZN3RBX11ChatService20UnfilteredTextReport11addInstanceENS_4TimeEblRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_SB_
void __fastcall RBX::ChatService::UnfilteredTextReport::addInstance(
        RBX::ChatService::UnfilteredTextReport *this,
        RBX::Time time,
        bool fromServer,
        unsigned __int64 userId,
        const std::string *fullText,
        const std::string *instancePath,
        const std::string *instanceType)
{
  double *p_sec; // rdx
  int v10; // r14d
  int v11; // r15d
  int v12; // r12d
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  uint32_t v16; // eax
  size_t v17; // r8
  const void *v18; // r9
  unsigned __int64 v19; // rcx
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  unsigned __int64 v28; // [rsp+0h] [rbp-38h] BYREF
  double sec; // [rsp+8h] [rbp-30h] BYREF

  sec = time.sec;
  v28 = userId;
  *((_BYTE *)this + 64) |= fromServer;
  p_sec = &sec;
  if ( time.sec <= *((double *)this + 1) )
    p_sec = (double *)((char *)this + 8);
  v10 = (int)instanceType;
  v11 = (int)instancePath;
  v12 = (int)fullText;
  *((double *)this + 1) = *p_sec;
  v13 = *((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 17) )
  {
    v14 = *(_QWORD **)(*((_QWORD *)this + 20) + 8 * (userId % v13));
    if ( v14 )
    {
      v15 = (_QWORD *)*v14;
      if ( *v14 )
      {
        do
        {
          if ( v15[1] == userId )
          {
            if ( v15[2] == userId )
              return;
          }
          else if ( v15[1] % v13 != userId % v13 )
          {
            break;
          }
          v15 = (_QWORD *)*v15;
        }
        while ( v15 );
      }
    }
  }
  v16 = RBX::globalRand();
  v19 = *((_QWORD *)this + 17) + 1LL;
  if ( !(v16 % v19) )
  {
    std::string::operator=((soap *)((char *)this + 16), v12, 0, (void *)v19, v17, v18);
    std::string::operator=((soap *)((char *)this + 72), v11, v20, v21, v22, v23);
    std::string::operator=((soap *)((char *)this + 96), v10, v24, v25, v26, v27);
  }
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long &>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)((char *)this + 120),
    (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::key_type *)&v28,
    (__int64 *)&v28);
}


// Address: 0x14ca7e0 | Name: _ZN3RBX11ChatService8chatImplEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS0_9ChatColorEb
void __fastcall RBX::ChatService::chatImpl(
        RBX::ServiceProvider **this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        char a5)
{
  RBX::ServiceProvider *v5; // r14
  const RBX::Instance *v9; // rbx
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ServiceProvider *v12; // rax
  unsigned int i; // ebx
  __int64 v14; // r12
  RBX::Players *v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  unsigned int v17; // ecx
  const RBX::Instance *v18; // rbx
  __int64 v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  std::runtime_error *exception; // rbp
  volatile signed __int32 *v22; // rax
  RBX::Players *v23; // rsi
  boost::shared_ptr<RBX::Instance> v24; // rax
  __int64 v25; // r14
  volatile signed __int32 *v26; // rbp
  volatile signed __int32 *v27; // rbp
  bool v28; // zf
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  volatile signed __int32 *v31; // rax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rax
  volatile signed __int32 *v34; // rbx
  const RBX::Instance *v36; // [rsp+10h] [rbp-A8h] BYREF
  volatile signed __int32 *v37; // [rsp+18h] [rbp-A0h]
  const RBX::Instance *v38; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v39; // [rsp+28h] [rbp-90h]
  const RBX::Instance *character; // [rsp+30h] [rbp-88h] BYREF
  volatile signed __int32 *v41; // [rsp+38h] [rbp-80h]
  RBX::ServiceProvider *v42; // [rsp+40h] [rbp-78h]
  _BYTE v43[16]; // [rsp+48h] [rbp-70h] BYREF
  void *v44; // [rsp+58h] [rbp-60h]
  _BYTE v45[16]; // [rsp+60h] [rbp-58h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  __int64 v47; // [rsp+78h] [rbp-40h] BYREF
  volatile signed __int32 *v48; // [rsp+80h] [rbp-38h]

  v5 = (RBX::ServiceProvider *)this;
  if ( !*(_QWORD *)a2 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "partOrCharacter must be non-nil");
    goto LABEL_51;
  }
  if ( !RBX::Workspace::contextInWorkspaceNotWorldRoot(*(const RBX::Instance **)a2) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "partOrCharacter must be in the Workspace");
    goto LABEL_51;
  }
  v9 = *(const RBX::Instance **)a2;
  v10 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v9
    && *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v42 = (RBX::ServiceProvider *)this;
    if ( this )
    {
      v12 = *(this + 11);
      for ( i = a4; v12; v12 = (RBX::ServiceProvider *)*((_QWORD *)v12 + 11) )
        v5 = v12;
      v14 = *((_QWORD *)v5 + 3);
      v15 = 0;
      v16 = Class_getDescriptorPtr(0);
      v17 = *(unsigned __int16 *)(v14 + 726) - *((unsigned __int16 *)v16 + 363);
      a4 = i;
      if ( v17 <= *((unsigned __int16 *)v16 + 364) )
        v15 = RBX::ServiceProvider::create<RBX::Players>(v5);
    }
    else
    {
      v15 = 0;
    }
    character = *(const RBX::Instance **)a2;
    v22 = *(volatile signed __int32 **)(a2 + 8);
    v41 = v22;
    if ( v22 )
      _InterlockedAdd(v22 + 2, 1u);
    v23 = v15;
    v24 = RBX::Players::playerFromCharacter(
            (RBX::Players *)&v47,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(&character, (unsigned __int64)v15));
    v25 = v47;
    v26 = v48;
    if ( v48 )
    {
      if ( !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Players *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
          v26,
          v23,
          v24.pn.pi_);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = v41;
    if ( v41 )
    {
      if ( !_InterlockedSub(v41 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Players *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
          v27,
          v23,
          v24.pn.pi_);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v28 = v25 == 0;
    v5 = v42;
    if ( v28 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "partOrCharacter is not a legal character");
LABEL_51:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    v18 = *(const RBX::Instance **)a2;
    v19 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    v20 = Class_getDescriptorPtr(0);
    if ( !v18
      || *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20
                                                                                             + 364) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "partOrCharacter must be a Part or a Character");
      goto LABEL_51;
    }
  }
  v29 = *a3;
  if ( (v29 & 1) != 0 )
    v30 = *((_QWORD *)a3 + 1);
  else
    v30 = v29 >> 1;
  if ( !v30 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "message must be non-empty");
    goto LABEL_51;
  }
  if ( a5 )
  {
    v38 = *(const RBX::Instance **)a2;
    v31 = *(volatile signed __int32 **)(a2 + 8);
    v39 = v31;
    if ( v31 )
      _InterlockedAdd(v31 + 2, 1u);
    std::string::basic_string(v45, a3);
    RBX::Reflection::EventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> RBX::ChatService::*>::fireEvent(
      &qword_285C9B0,
      v5,
      &v38,
      v45,
      a4);
    if ( (v45[0] & 1) != 0 )
      operator delete(ptr);
    v32 = v39;
    if ( v39 && !_InterlockedSub(v39 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  else
  {
    v36 = *(const RBX::Instance **)a2;
    v33 = *(volatile signed __int32 **)(a2 + 8);
    v37 = v33;
    if ( v33 )
      _InterlockedAdd(v33 + 2, 1u);
    std::string::basic_string(v43, a3);
    RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> RBX::ChatService::*>::fireAndReplicateEvent(
      &qword_285C9B0,
      v5,
      &v36,
      v43,
      a4);
    if ( (v43[0] & 1) != 0 )
      operator delete(v44);
    v34 = v37;
    if ( v37 )
    {
      if ( !_InterlockedSub(v37 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
    }
  }
}


// Address: 0x14cacb0 | Name: _ZN3RBX11ChatService34clientToServerFilterMessageHandlerEN5boost10shared_ptrINS_8InstanceEEES4_NSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERKNS_13SystemAddressE
void __fastcall RBX::ChatService::clientToServerFilterMessageHandler(
        RBX::ChatService *a1,
        const RBX::Player **a2,
        const RBX::Player **a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v10; // r14
  volatile signed __int32 *v11; // rbp
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  const RBX::Player *v14; // rbp
  volatile signed __int32 *v15; // rbx
  FLog::Channel v16; // r12
  int64_t UserID; // rcx
  const char *v18; // r8
  FLog::Channel v19; // bl
  int64_t v20; // rdx
  __int64 v21; // rcx
  int64_t v22; // r12
  int v23; // ecx
  int v24; // r8d
  int v25; // r9d
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  void (__fastcall *v29)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *obj_ptr; // rbx
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  int v37; // ecx
  int v38; // r8d
  int v39; // r9d
  int v40; // ecx
  int v41; // r8d
  int v42; // r9d
  void (__fastcall *v43)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v44; // r14
  volatile signed __int32 *v45; // rbx
  volatile signed __int32 *v46; // rbx
  volatile signed __int32 *v47; // rbx
  void (__fastcall *v48)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v49; // rbx
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rbx
  volatile signed __int32 *v52; // [rsp+8h] [rbp-380h]
  int64_t fromUserId; // [rsp+18h] [rbp-370h]
  int64_t fromUserIda; // [rsp+18h] [rbp-370h]
  boost::function<void (std::string)>_0 errorFunction; // [rsp+20h] [rbp-368h] BYREF
  const RBX::Player *v56; // [rsp+40h] [rbp-348h] BYREF
  volatile signed __int32 *v57; // [rsp+48h] [rbp-340h]
  const RBX::Player *v58; // [rsp+50h] [rbp-338h] BYREF
  volatile signed __int32 *v59; // [rsp+58h] [rbp-330h]
  const RBX::Player *v60; // [rsp+60h] [rbp-328h] BYREF
  volatile signed __int32 *v61; // [rsp+68h] [rbp-320h]
  const RBX::Player *v62; // [rsp+70h] [rbp-318h] BYREF
  volatile signed __int32 *v63; // [rsp+78h] [rbp-310h]
  __int128 v64; // [rsp+80h] [rbp-308h] BYREF
  __int128 v65; // [rsp+90h] [rbp-2F8h] BYREF
  int64_t toUserId; // [rsp+A0h] [rbp-2E8h]
  char v67; // [rsp+A8h] [rbp-2E0h] BYREF
  volatile signed __int32 *v68; // [rsp+B0h] [rbp-2D8h]
  __int64 v69; // [rsp+B8h] [rbp-2D0h] BYREF
  _BYTE v70[24]; // [rsp+C0h] [rbp-2C8h] BYREF
  char v71; // [rsp+D8h] [rbp-2B0h] BYREF
  volatile signed __int32 *v72; // [rsp+E0h] [rbp-2A8h]
  __int64 v73; // [rsp+E8h] [rbp-2A0h] BYREF
  _BYTE v74[24]; // [rsp+F0h] [rbp-298h] BYREF
  char v75; // [rsp+108h] [rbp-280h] BYREF
  volatile signed __int32 *v76; // [rsp+110h] [rbp-278h]
  __int64 v77; // [rsp+118h] [rbp-270h] BYREF
  _BYTE v78[24]; // [rsp+120h] [rbp-268h] BYREF
  char v79; // [rsp+138h] [rbp-250h] BYREF
  volatile signed __int32 *v80; // [rsp+140h] [rbp-248h]
  __int64 v81; // [rsp+148h] [rbp-240h] BYREF
  _BYTE v82[24]; // [rsp+150h] [rbp-238h] BYREF
  _BYTE v83[16]; // [rsp+168h] [rbp-220h] BYREF
  void *v84; // [rsp+178h] [rbp-210h]
  _BYTE v85[16]; // [rsp+180h] [rbp-208h] BYREF
  void *v86; // [rsp+190h] [rbp-1F8h]
  _BYTE v87[16]; // [rsp+198h] [rbp-1F0h] BYREF
  void *v88; // [rsp+1A8h] [rbp-1E0h]
  _BYTE v89[16]; // [rsp+1B0h] [rbp-1D8h] BYREF
  void *v90; // [rsp+1C0h] [rbp-1C8h]
  _BYTE v91[16]; // [rsp+1C8h] [rbp-1C0h] BYREF
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > v92; // [rsp+1D8h] [rbp-1B0h] BYREF
  char v93; // [rsp+208h] [rbp-180h]
  void *v94; // [rsp+218h] [rbp-170h]
  _BYTE v95[16]; // [rsp+228h] [rbp-160h] BYREF
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > v96; // [rsp+238h] [rbp-150h] BYREF
  char v97; // [rsp+268h] [rbp-120h]
  void *v98; // [rsp+278h] [rbp-110h]
  _BYTE v99[16]; // [rsp+288h] [rbp-100h] BYREF
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > v100; // [rsp+298h] [rbp-F0h] BYREF
  char v101; // [rsp+2D0h] [rbp-B8h]
  void *ptr; // [rsp+2E0h] [rbp-A8h]
  _BYTE v103[16]; // [rsp+2F0h] [rbp-98h] BYREF
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > v104; // [rsp+300h] [rbp-88h] BYREF
  char v105; // [rsp+338h] [rbp-50h]
  void *v106; // [rsp+348h] [rbp-40h]

  if ( *a2 )
  {
    v8 = *((_QWORD *)*a2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v10 = *a2;
      v11 = (volatile signed __int32 *)a2[1];
      if ( v11 )
        _InterlockedAdd(v11 + 2, 1u);
      if ( v10 )
      {
        v52 = v11;
        if ( *a3 )
        {
          v12 = *((_QWORD *)*a3 + 3);
          v13 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
          {
            v14 = *a3;
            v15 = (volatile signed __int32 *)a3[1];
            if ( v15 )
              _InterlockedAdd(v15 + 2, 1u);
            if ( v14 )
            {
              v16 = byte_2A26A00;
              if ( byte_2A26A00 )
              {
                fromUserId = RBX::Player::getUserID(v10);
                UserID = RBX::Player::getUserID(v14);
                if ( (*(_BYTE *)a4 & 1) != 0 )
                  v18 = *(const char **)(a4 + 16);
                else
                  v18 = (const char *)(a4 + 1);
                FLog::FastLogFormatted(
                  v16,
                  "Client2Server:FilterStringAync() %lld to %lld \"%s\"",
                  fromUserId,
                  UserID,
                  v18);
              }
              fromUserIda = RBX::Player::getUserID(v10);
              toUserId = RBX::Player::getUserID(v14);
              RBX::shared_from<RBX::ChatService>(a1);
              v62 = v10;
              v63 = v52;
              if ( v52 )
                _InterlockedAdd(v52 + 2, 1u);
              v60 = v14;
              v61 = v15;
              if ( v15 )
                _InterlockedAdd(v15 + 2, 1u);
              std::string::basic_string(v89, a4);
              boost::bind<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress>(
                (unsigned int)v95,
                (unsigned int)RBX::ChatService::clientToServerFilterMessageHandlerCanChatCallback,
                0,
                (unsigned int)&v79,
                (unsigned int)&v62,
                (unsigned int)&v60,
                (__int64)v89,
                *a5);
              boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<std::string>,boost::_bi::value<RBX::SystemAddress>>>>(
                (unsigned int)&v81,
                (unsigned int)v95,
                0,
                v37,
                v38,
                v39);
              RBX::shared_from<RBX::ChatService>(a1);
              v58 = v10;
              v59 = v52;
              if ( v52 )
                _InterlockedAdd(v52 + 2, 1u);
              v56 = v14;
              v57 = v15;
              if ( v15 )
                _InterlockedAdd(v15 + 2, 1u);
              std::string::basic_string(v87, a4);
              boost::bind<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&,boost::shared_ptr<RBX::ChatService>,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress>(
                (unsigned int)v103,
                (unsigned int)RBX::ChatService::clientToServerFilterMessageHandlerCanChatCallback,
                0,
                (unsigned int)&v75,
                0,
                (unsigned int)&v58,
                (__int64)&v56,
                (__int64)v87,
                *a5);
              v11 = v52;
              boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<std::string>,boost::_bi::value<RBX::SystemAddress>>>>(
                (unsigned int)&v77,
                (unsigned int)v103,
                0,
                v40,
                v41,
                v42);
              RBX::ChatService::canUsersChat(a1, fromUserIda, toUserId, &v81, &v77);
              if ( v77 )
              {
                if ( (v77 & 1) == 0 )
                {
                  v43 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v43 )
                    v43(v78, v78, 2);
                }
                v77 = 0;
              }
              if ( (v105 & 1) != 0 )
                operator delete(v106);
              v44 = v15;
              boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v104);
              if ( (v87[0] & 1) != 0 )
                operator delete(v88);
              v45 = v57;
              if ( v57 )
              {
                if ( !_InterlockedSub(v57 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
                  if ( !_InterlockedSub(v45 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
                }
              }
              v46 = v59;
              if ( v59 )
              {
                if ( !_InterlockedSub(v59 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                  if ( !_InterlockedSub(v46 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
                }
              }
              v47 = v76;
              if ( v76 )
              {
                if ( !_InterlockedSub(v76 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
                  if ( !_InterlockedSub(v47 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
                }
              }
              if ( v81 )
              {
                if ( (v81 & 1) == 0 )
                {
                  v48 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v48 )
                    v48(v82, v82, 2);
                }
                v81 = 0;
              }
              if ( (v97 & 1) != 0 )
                operator delete(v98);
              boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v96);
              if ( (v89[0] & 1) != 0 )
                operator delete(v90);
              v49 = v61;
              if ( v61 )
              {
                if ( !_InterlockedSub(v61 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
                  if ( !_InterlockedSub(v49 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
                }
              }
              v50 = v63;
              if ( v63 )
              {
                if ( !_InterlockedSub(v63 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
                  if ( !_InterlockedSub(v50 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
                }
              }
              v51 = v80;
              if ( v80 )
              {
                if ( !_InterlockedSub(v80 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
                  if ( !_InterlockedSub(v51 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
                }
              }
              if ( v44 )
              {
                if ( !_InterlockedSub(v44 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
                  if ( !_InterlockedSub(v44 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
                }
              }
            }
            else
            {
              v11 = v52;
              if ( v15 )
              {
                if ( !_InterlockedSub(v15 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                  if ( !_InterlockedSub(v15 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                }
              }
            }
          }
        }
        else
        {
          v19 = byte_2A26A00;
          if ( byte_2A26A00 )
          {
            v20 = RBX::Player::getUserID(v10);
            if ( (*(_BYTE *)a4 & 1) != 0 )
              v21 = *(_QWORD *)(a4 + 16);
            else
              v21 = a4 + 1;
            FLog::FastLogFormatted(v19, (const char *)&stru_3EE259.combinedSignal.head.px + 3, v20, v21);
          }
          v22 = RBX::Player::getUserID(v10);
          RBX::shared_from<RBX::ChatService>(a1);
          *((_QWORD *)&errorFunction.functor.data + 1) = v10;
          errorFunction.functor.bound_memfunc_ptr.obj_ptr = (void *)v11;
          if ( v11 )
            _InterlockedAdd(v11 + 2, 1u);
          v65 = 0;
          std::string::basic_string(v85, a4);
          boost::bind<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress>(
            (unsigned int)v91,
            (unsigned int)RBX::ChatService::clientToServerFilterMessageHandlerCanChatCallback,
            0,
            (unsigned int)&v71,
            (unsigned int)(&errorFunction.functor.data + 8),
            (unsigned int)&v65,
            (__int64)v85,
            *a5);
          boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<std::string>,boost::_bi::value<RBX::SystemAddress>>>>(
            (unsigned int)&v73,
            (unsigned int)v91,
            0,
            v23,
            v24,
            v25);
          RBX::shared_from<RBX::ChatService>(a1);
          errorFunction.vtable = (boost::detail::function::vtable_base *)v10;
          errorFunction.functor.obj_ptr = (void *)v11;
          if ( v11 )
            _InterlockedAdd(v11 + 2, 1u);
          v64 = 0;
          std::string::basic_string(v83, a4);
          boost::bind<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&,boost::shared_ptr<RBX::ChatService>,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress>(
            (unsigned int)v99,
            (unsigned int)RBX::ChatService::clientToServerFilterMessageHandlerCanChatCallback,
            0,
            (unsigned int)&v67,
            0,
            (unsigned int)&errorFunction,
            (__int64)&v64,
            (__int64)v83,
            *a5);
          boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,bool,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<std::string>,boost::_bi::value<RBX::SystemAddress>>>>(
            (unsigned int)&v69,
            (unsigned int)v99,
            0,
            v26,
            v27,
            v28);
          RBX::ChatService::canUserChat(a1, v22, &v73, &v69);
          if ( v69 )
          {
            if ( (v69 & 1) == 0 )
            {
              v29 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
              if ( v29 )
                v29(v70, v70, 2);
            }
            v69 = 0;
          }
          if ( (v101 & 1) != 0 )
            operator delete(ptr);
          boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::_bi::value<bool>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v100);
          if ( (v83[0] & 1) != 0 )
            operator delete(v84);
          v30 = (volatile signed __int32 *)*((_QWORD *)&v64 + 1);
          if ( *((_QWORD *)&v64 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
            }
          }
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
          v32 = v68;
          if ( v68 )
          {
            if ( !_InterlockedSub(v68 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              if ( !_InterlockedSub(v32 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
            }
          }
          if ( v73 )
          {
            if ( (v73 & 1) == 0 )
            {
              v33 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
              if ( v33 )
                v33(v74, v74, 2);
            }
            v73 = 0;
          }
          if ( (v93 & 1) != 0 )
            operator delete(v94);
          boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v92);
          if ( (v85[0] & 1) != 0 )
            operator delete(v86);
          v34 = (volatile signed __int32 *)*((_QWORD *)&v65 + 1);
          if ( *((_QWORD *)&v65 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v65 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
              if ( !_InterlockedSub(v34 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
            }
          }
          v35 = (volatile signed __int32 *)errorFunction.functor.bound_memfunc_ptr.obj_ptr;
          if ( errorFunction.functor.bound_memfunc_ptr.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)errorFunction.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
              if ( !_InterlockedSub(v35 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
            }
          }
          v36 = v72;
          if ( v72 )
          {
            if ( !_InterlockedSub(v72 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
              if ( !_InterlockedSub(v36 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
            }
          }
        }
      }
      if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
}


// Address: 0x14cbbe0 | Name: _ZN3RBX11ChatService49clientToServerFilterMessageHandlerCanChatCallbackEbN5boost10shared_ptrINS_6PlayerEEES4_NSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERKNS_13SystemAddressE
void __fastcall RBX::ChatService::clientToServerFilterMessageHandlerCanChatCallback(
        RBX::ChatService *r,
        int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6)
{
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  volatile signed __int32 *v15; // rbp
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  FLog::Channel v18; // bl
  int64_t UserID; // rdx
  const char *v20; // rcx
  FLog::Channel v21; // bl
  int64_t v22; // rdx
  const char *v23; // rcx
  volatile signed __int32 *v24; // rax
  volatile signed __int32 *v25; // rbx
  unsigned int v26; // ebp
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  __int64 *v30; // [rsp+0h] [rbp-1C8h] BYREF
  __int128 v31; // [rsp+8h] [rbp-1C0h] BYREF
  __int64 v32; // [rsp+18h] [rbp-1B0h]
  __int64 *v33; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v34; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-190h]
  __int64 v36; // [rsp+40h] [rbp-188h] BYREF
  volatile signed __int32 *v37; // [rsp+48h] [rbp-180h]
  const RBX::Player *v38; // [rsp+50h] [rbp-178h] BYREF
  volatile signed __int32 *v39; // [rsp+58h] [rbp-170h]
  const RBX::Player *v40; // [rsp+60h] [rbp-168h] BYREF
  volatile signed __int32 *v41; // [rsp+68h] [rbp-160h]
  __int128 v42; // [rsp+70h] [rbp-158h] BYREF
  void *v43; // [rsp+80h] [rbp-148h]
  __int128 v44; // [rsp+90h] [rbp-138h] BYREF
  void *v45; // [rsp+A0h] [rbp-128h]
  __int128 v46; // [rsp+B0h] [rbp-118h] BYREF
  void *v47; // [rsp+C0h] [rbp-108h]
  _BYTE v48[16]; // [rsp+D0h] [rbp-F8h] BYREF
  void *v49; // [rsp+E0h] [rbp-E8h]
  char v50; // [rsp+E8h] [rbp-E0h] BYREF
  volatile signed __int32 *v51; // [rsp+F0h] [rbp-D8h]
  _BYTE v52[16]; // [rsp+F8h] [rbp-D0h] BYREF
  void *v53; // [rsp+108h] [rbp-C0h]
  _BYTE v54[16]; // [rsp+110h] [rbp-B8h] BYREF
  void *v55; // [rsp+120h] [rbp-A8h]
  _QWORD v56[2]; // [rsp+128h] [rbp-A0h] BYREF
  _BYTE v57[16]; // [rsp+138h] [rbp-90h] BYREF
  boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::shared_ptr<RBX::Player> > > v58; // [rsp+148h] [rbp-80h] BYREF
  char v59; // [rsp+178h] [rbp-50h]
  void *ptr; // [rsp+188h] [rbp-40h]

  if ( a2 )
  {
    RBX::shared_from<RBX::ChatService>(r);
    v38 = *(const RBX::Player **)a3;
    v10 = *(volatile signed __int32 **)(a3 + 8);
    v39 = v10;
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    v36 = *a4;
    v11 = (volatile signed __int32 *)a4[1];
    v37 = v11;
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    std::string::basic_string(v54, a5);
    boost::bind<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress>(
      (unsigned int)v57,
      (unsigned int)RBX::ChatService::clientToServerFilterMessageHandlerResponseCallback,
      0,
      (unsigned int)&v50,
      (unsigned int)&v38,
      (unsigned int)&v36,
      (__int64)v54,
      *a6);
    boost::function<void ()(RBX::TextFilterResult const&)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::ChatService,RBX::TextFilterResult const&,boost::shared_ptr<RBX::Player>,boost::shared_ptr<RBX::Player>,std::string,RBX::SystemAddress const&>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<std::string>,boost::_bi::value<RBX::SystemAddress>>>>(
      (unsigned int)&v30,
      (unsigned int)v57,
      0,
      v12,
      v13,
      v14,
      (_DWORD)v30,
      v31,
      DWORD2(v31),
      v32,
      (_DWORD)v33,
      v34,
      DWORD2(v34),
      v35,
      v36,
      (void *)v37);
    if ( (v59 & 1) != 0 )
      operator delete(ptr);
    boost::_bi::storage4<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::shared_ptr<RBX::Player>>>::~storage4(&v58);
    if ( (v54[0] & 1) != 0 )
      operator delete(v55);
    v15 = v37;
    if ( v37 )
    {
      if ( !_InterlockedSub(v37 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = v39;
    if ( v39 )
    {
      if ( !_InterlockedSub(v39 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v17 = v51;
    if ( v51 )
    {
      if ( !_InterlockedSub(v51 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    v18 = byte_2A26A00;
    if ( !byte_2A26A00 )
      goto LABEL_51;
    if ( *(_QWORD *)a3 )
    {
      UserID = RBX::Player::getUserID(*(const RBX::Player **)a3);
      if ( (*(_BYTE *)a5 & 1) == 0 )
      {
LABEL_25:
        v20 = (const char *)(a5 + 1);
LABEL_50:
        FLog::FastLogFormatted(v18, "Client2Server:Callback:Submitted %lld \"%s\"", UserID, v20);
LABEL_51:
        v26 = dword_285C948;
        std::string::basic_string(v48, a5);
        v56[0] = *(_QWORD *)a3;
        v27 = *(volatile signed __int32 **)(a3 + 8);
        v56[1] = v27;
        if ( v27 )
          _InterlockedAdd(v27 + 2, 1u);
        v33 = 0;
        if ( v30 )
        {
          v33 = v30;
          if ( ((unsigned __int8)v30 & 1) != 0 )
          {
            v35 = v32;
            v34 = v31;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFFELL))(
              &v31,
              &v34,
              0);
          }
        }
        RBX::ChatService::filterTextWithCallback(r, v26, v48, v56, 2, &v33);
        if ( v33 )
        {
          if ( ((unsigned __int8)v33 & 1) == 0 )
          {
            v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v33 & 0xFFFFFFFFFFFFFFFELL);
            if ( v28 )
              v28(&v34, &v34, 2);
          }
          v33 = 0;
        }
        if ( v27 )
        {
          if ( !_InterlockedSub(v27 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
        if ( (v48[0] & 1) != 0 )
          operator delete(v49);
        if ( v30 && ((unsigned __int8)v30 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v31, &v31, 2);
        }
        return;
      }
    }
    else
    {
      UserID = 0x8000000000000000LL;
      if ( (*(_BYTE *)a5 & 1) == 0 )
        goto LABEL_25;
    }
    v20 = *(const char **)(a5 + 16);
    goto LABEL_50;
  }
  v21 = byte_2A26A00;
  if ( byte_2A26A00 )
  {
    if ( *(_QWORD *)a3 )
    {
      v22 = RBX::Player::getUserID(*(const RBX::Player **)a3);
      if ( (*(_BYTE *)a5 & 1) == 0 )
      {
LABEL_29:
        v23 = (const char *)(a5 + 1);
LABEL_32:
        FLog::FastLogFormatted(v21, "Client2Server:Callback:NoChat %lld \"%s\"", v22, v23);
        goto LABEL_33;
      }
    }
    else
    {
      v22 = 0x8000000000000000LL;
      if ( (*(_BYTE *)a5 & 1) == 0 )
        goto LABEL_29;
    }
    v23 = *(const char **)(a5 + 16);
    goto LABEL_32;
  }
LABEL_33:
  v40 = *(const RBX::Player **)a3;
  v24 = *(volatile signed __int32 **)(a3 + 8);
  v41 = v24;
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  std::string::basic_string(v52, a5);
  v46 = 0;
  v47 = 0;
  v44 = 0;
  v45 = 0;
  v42 = 0;
  v43 = 0;
  v30 = a6;
  LODWORD(v31) = 0;
  RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::replicateEvent(
    (unsigned int)&qword_285CA20,
    (_DWORD)r,
    (unsigned int)&v40,
    (unsigned int)v52,
    0,
    (unsigned int)&v46,
    (__int64)&v44,
    (__int64)&v42,
    (__int64)&v30);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_37:
      if ( (v46 & 1) == 0 )
        goto LABEL_38;
LABEL_46:
      operator delete(v47);
      if ( (v52[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v45);
  if ( (v46 & 1) != 0 )
    goto LABEL_46;
LABEL_38:
  if ( (v52[0] & 1) != 0 )
LABEL_39:
    operator delete(v53);
LABEL_40:
  v25 = v41;
  if ( v41 )
  {
    if ( !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
}


// Address: 0x14cc3b0 | Name: _ZN3RBX11ChatService50clientToServerFilterMessageHandlerResponseCallbackERKNS_16TextFilterResultEN5boost10shared_ptrINS_6PlayerEEES7_NSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEERKNS_13SystemAddressE
void __fastcall RBX::ChatService::clientToServerFilterMessageHandlerResponseCallback(
        int a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // rax
  const char *v10; // rdx
  const char *v11; // rcx
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rbx
  const char *v14; // rdx
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rbx
  __int64 v17; // [rsp+0h] [rbp-138h] BYREF
  int v18; // [rsp+8h] [rbp-130h]
  __int64 v19; // [rsp+10h] [rbp-128h] BYREF
  volatile signed __int32 *v20; // [rsp+18h] [rbp-120h]
  __int64 v21; // [rsp+20h] [rbp-118h] BYREF
  volatile signed __int32 *v22; // [rsp+28h] [rbp-110h]
  __int128 v23; // [rsp+30h] [rbp-108h] BYREF
  void *v24; // [rsp+40h] [rbp-F8h]
  __int128 v25; // [rsp+50h] [rbp-E8h] BYREF
  void *v26; // [rsp+60h] [rbp-D8h]
  __int128 v27; // [rsp+70h] [rbp-C8h] BYREF
  void *v28; // [rsp+80h] [rbp-B8h]
  _BYTE v29[16]; // [rsp+90h] [rbp-A8h] BYREF
  void *v30; // [rsp+A0h] [rbp-98h]
  _BYTE v31[16]; // [rsp+A8h] [rbp-90h] BYREF
  void *v32; // [rsp+B8h] [rbp-80h]
  _BYTE v33[16]; // [rsp+C0h] [rbp-78h] BYREF
  void *ptr; // [rsp+D0h] [rbp-68h]
  _BYTE v35[16]; // [rsp+D8h] [rbp-60h] BYREF
  void *v36; // [rsp+E8h] [rbp-50h]
  _BYTE v37[16]; // [rsp+F0h] [rbp-48h] BYREF
  void *v38; // [rsp+100h] [rbp-38h]

  v9 = *a3;
  if ( !*a3 || *(_BYTE *)(a2 + 8) )
  {
    if ( !byte_2A26A00 )
      goto LABEL_10;
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      v10 = *(const char **)(a5 + 16);
      if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
        goto LABEL_6;
    }
    else
    {
      v10 = (const char *)(a5 + 1);
      if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
      {
LABEL_6:
        v11 = (const char *)(a2 + 17);
LABEL_9:
        FLog::FastLogFormatted(byte_2A26A00, "Client2Server:Response:Error \"%s\" \"%s\"", v10, v11);
        v9 = *a3;
LABEL_10:
        v21 = v9;
        v12 = (volatile signed __int32 *)a3[1];
        v22 = v12;
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        std::string::basic_string(v33, a5);
        std::string::basic_string(v31, a2 + 16);
        v27 = 0;
        v28 = 0;
        v25 = 0;
        v26 = 0;
        v17 = a6;
        v18 = 0;
        RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::replicateEvent(
          (unsigned int)&qword_285CA20,
          a1,
          (unsigned int)&v21,
          (unsigned int)v33,
          1,
          (unsigned int)v31,
          (__int64)&v27,
          (__int64)&v25,
          (__int64)&v17);
        if ( (v25 & 1) != 0 )
        {
          operator delete(v26);
          if ( (v27 & 1) == 0 )
          {
LABEL_14:
            if ( (v31[0] & 1) == 0 )
              goto LABEL_15;
            goto LABEL_23;
          }
        }
        else if ( (v27 & 1) == 0 )
        {
          goto LABEL_14;
        }
        operator delete(v28);
        if ( (v31[0] & 1) == 0 )
        {
LABEL_15:
          if ( (v33[0] & 1) == 0 )
          {
LABEL_17:
            v13 = v22;
            if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
            return;
          }
LABEL_16:
          operator delete(ptr);
          goto LABEL_17;
        }
LABEL_23:
        operator delete(v32);
        if ( (v33[0] & 1) == 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
    }
    v11 = *(const char **)(a2 + 32);
    goto LABEL_9;
  }
  if ( byte_2A26A00 )
  {
    if ( (*(_BYTE *)a5 & 1) != 0 )
      v14 = *(const char **)(a5 + 16);
    else
      v14 = (const char *)(a5 + 1);
    FLog::FastLogFormatted(byte_2A26A00, "Client2Server:Response:Success \"%s\"", v14);
    v9 = *a3;
  }
  v19 = v9;
  v15 = (volatile signed __int32 *)a3[1];
  v20 = v15;
  if ( v15 )
    _InterlockedAdd(v15 + 2, 1u);
  std::string::basic_string(v29, a5);
  v23 = 0;
  v24 = 0;
  std::string::basic_string(v37, a2 + 40);
  std::string::basic_string(v35, a2 + 64);
  v17 = a6;
  v18 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::replicateEvent(
    (unsigned int)&qword_285CA20,
    a1,
    (unsigned int)&v19,
    (unsigned int)v29,
    0,
    (unsigned int)&v23,
    (__int64)v37,
    (__int64)v35,
    (__int64)&v17);
  if ( (v35[0] & 1) != 0 )
  {
    operator delete(v36);
    if ( (v37[0] & 1) == 0 )
    {
LABEL_34:
      if ( (v23 & 1) == 0 )
        goto LABEL_35;
LABEL_44:
      operator delete(v24);
      if ( (v29[0] & 1) == 0 )
        goto LABEL_37;
      goto LABEL_36;
    }
  }
  else if ( (v37[0] & 1) == 0 )
  {
    goto LABEL_34;
  }
  operator delete(v38);
  if ( (v23 & 1) != 0 )
    goto LABEL_44;
LABEL_35:
  if ( (v29[0] & 1) != 0 )
LABEL_36:
    operator delete(v30);
LABEL_37:
  v16 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
}


// Address: 0x14cc8c0 | Name: _ZN3RBX11ChatService22filterTextWithCallbackEiNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_6PlayerEEENS0_17TextFilterContextENS8_8functionIFvRKNS_16TextFilterResultEEEE
unsigned int __fastcall RBX::ChatService::filterTextWithCallback(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        RBX::Instance **a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned int v9; // r13d
  RBX::DataModel *v10; // rax
  unsigned int v11; // ebp
  RBX::Player::ChatFilterType ChatFilterType; // r13d
  __int64 v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void *v23; // rdi
  volatile signed __int32 *v24; // rbx
  __int128 v26; // [rsp+0h] [rbp-138h] BYREF
  void *v27; // [rsp+10h] [rbp-128h]
  __int64 v28; // [rsp+18h] [rbp-120h] BYREF
  __int16 v29; // [rsp+20h] [rbp-118h]
  __int128 v30; // [rsp+28h] [rbp-110h] BYREF
  void *v31[2]; // [rsp+38h] [rbp-100h]
  void *v32[2]; // [rsp+48h] [rbp-F0h]
  __int128 v33; // [rsp+58h] [rbp-E0h]
  void *ptr; // [rsp+68h] [rbp-D0h]
  _QWORD v35[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v37; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+98h] [rbp-A0h]
  int64_t UserID; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  _BYTE v41[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v42; // [rsp+C0h] [rbp-78h]
  _BYTE v43[16]; // [rsp+C8h] [rbp-70h] BYREF
  void *v44; // [rsp+D8h] [rbp-60h]
  __int64 v45; // [rsp+E0h] [rbp-58h] BYREF
  volatile signed __int32 *v46; // [rsp+E8h] [rbp-50h]
  _BYTE v47[16]; // [rsp+F0h] [rbp-48h] BYREF
  void *v48; // [rsp+100h] [rbp-38h]

  v40 = a5;
  v9 = RBX::Memory::setCurrentCategory(dword_2A269C8);
  if ( !*a4 )
  {
    v27 = operator new(0x20u);
    v26 = *(_OWORD *)&stru_3E8880.vtable;
    strcpy((char *)v27, "Cannot filter for null player.");
    v28 = 0;
    v33 = 0;
    *(_OWORD *)v32 = 0;
    *(_OWORD *)v31 = 0;
    v30 = 0;
    ptr = 0;
    v29 = 1;
    std::string::operator=((soap *)&v30, (int)&v26, v14, v15, v16, v17);
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v35, "call to empty boost::function");
      v35[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v35);
    }
    (*(void (__fastcall **)(__int64 *, __int64 *))((*a6 & 0xFFFFFFFFFFFFFFFELL) + 8))(a6 + 1, &v28);
    if ( (v33 & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v31[1] & 1) == 0 )
      {
LABEL_9:
        if ( (v30 & 1) == 0 )
          goto LABEL_10;
        goto LABEL_20;
      }
    }
    else if ( ((__int64)v31[1] & 1) == 0 )
    {
      goto LABEL_9;
    }
    operator delete(v32[1]);
    if ( (v30 & 1) == 0 )
    {
LABEL_10:
      if ( (v26 & 1) == 0 )
        return RBX::Memory::setCurrentCategory(v9);
      goto LABEL_21;
    }
LABEL_20:
    operator delete(v31[0]);
    if ( (v26 & 1) == 0 )
      return RBX::Memory::setCurrentCategory(v9);
LABEL_21:
    operator delete(v27);
    return RBX::Memory::setCurrentCategory(v9);
  }
  v10 = RBX::DataModel::get(*a4);
  RBX::shared_from<RBX::DataModel>(&v45, v10);
  if ( !v45 )
  {
    v27 = operator new(0x30u);
    v26 = xmmword_3EB1A0;
    strcpy((char *)v27, "Cannot filter for detached player.");
    v28 = 0;
    v33 = 0;
    *(_OWORD *)v32 = 0;
    *(_OWORD *)v31 = 0;
    v30 = 0;
    ptr = 0;
    v29 = 1;
    std::string::operator=((soap *)&v30, (int)&v26, v18, v19, v20, v21);
    if ( !*a6 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v35, "call to empty boost::function");
      v35[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v35);
    }
    (*(void (__fastcall **)(__int64 *, __int64 *))((*a6 & 0xFFFFFFFFFFFFFFFELL) + 8))(a6 + 1, &v28);
    if ( (v33 & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v31[1] & 1) == 0 )
      {
LABEL_15:
        if ( (v30 & 1) == 0 )
          goto LABEL_16;
        goto LABEL_37;
      }
    }
    else if ( ((__int64)v31[1] & 1) == 0 )
    {
      goto LABEL_15;
    }
    operator delete(v32[1]);
    if ( (v30 & 1) == 0 )
    {
LABEL_16:
      if ( (v26 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_38;
    }
LABEL_37:
    operator delete(v31[0]);
    if ( (v26 & 1) == 0 )
      goto LABEL_40;
LABEL_38:
    v23 = v27;
    goto LABEL_39;
  }
  std::string::basic_string(v43, a3);
  v11 = v9;
  UserID = RBX::Player::getUserID((const RBX::Player *)*a4);
  std::string::basic_string(v41, &(*a4)[5]);
  ChatFilterType = RBX::Player::getChatFilterType((const RBX::Player *)*a4);
  std::string::basic_string(v47, &(*a4)[11].xmlId);
  v36 = 0;
  v13 = *a6;
  if ( *a6 )
  {
    v36 = *a6;
    if ( (v13 & 1) != 0 )
    {
      v38 = a6[3];
      v37 = *(_OWORD *)(a6 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v37, 0);
    }
  }
  RBX::ChatService::filterTextWithCallback(
    a1,
    a2,
    v43,
    UserID,
    v41,
    ChatFilterType == RBX::Player::ChatFilterType::CHAT_FILTER_WHITELIST,
    v47,
    v40,
    &v36);
  v9 = v11;
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( (v47[0] & 1) != 0 )
  {
    operator delete(v48);
    if ( (v41[0] & 1) == 0 )
    {
LABEL_30:
      if ( (v43[0] & 1) == 0 )
        goto LABEL_40;
      goto LABEL_34;
    }
  }
  else if ( (v41[0] & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v42);
  if ( (v43[0] & 1) != 0 )
  {
LABEL_34:
    v23 = v44;
LABEL_39:
    operator delete(v23);
  }
LABEL_40:
  v24 = v46;
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  return RBX::Memory::setCurrentCategory(v9);
}


// Address: 0x14ccfe0 | Name: _ZN3RBX11ChatService34serverToClientFilterMessageHandlerEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEbSB_SB_SB_
void __fastcall RBX::ChatService::serverToClientFilterMessageHandler(
        __int64 a1,
        const RBX::Player **a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  const RBX::Player *v7; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Player *v14; // rdi
  int64_t UserID; // r12
  char *v16; // rbp
  char *v17; // rax
  unsigned __int64 v18; // rdi
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > > *v19; // rbx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  int v25; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v26; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v27; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v28; // r9
  int v29; // edx
  void *v30; // rcx
  size_t v31; // r8
  const void *v32; // r9
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  int64_t v40; // r14
  unsigned __int64 v41; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v42; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer node; // rbp
  __int64 *v44; // rbx
  __int64 *i; // r14
  __int64 v46; // rax
  _QWORD *v47; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  __int64 v49; // r14
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *v50; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rdi
  volatile signed __int32 *v56; // [rsp+8h] [rbp-D0h]
  unsigned __int8 v58; // [rsp+18h] [rbp-C0h] BYREF
  _BYTE v59[7]; // [rsp+19h] [rbp-BFh] BYREF
  unsigned __int64 v60; // [rsp+20h] [rbp-B8h]
  void *v61; // [rsp+28h] [rbp-B0h]
  int64_t v62; // [rsp+30h] [rbp-A8h]
  __int64 v63; // [rsp+38h] [rbp-A0h] BYREF
  __int16 v64; // [rsp+40h] [rbp-98h]
  __int128 v65; // [rsp+48h] [rbp-90h] BYREF
  void *v66[2]; // [rsp+58h] [rbp-80h] BYREF
  void *v67[2]; // [rsp+68h] [rbp-70h]
  __int128 v68; // [rsp+78h] [rbp-60h] BYREF
  void *ptr; // [rsp+88h] [rbp-50h]
  __int64 v70; // [rsp+90h] [rbp-48h]
  _QWORD v71[8]; // [rsp+98h] [rbp-40h] BYREF

  v7 = *a2;
  if ( !*a2 )
  {
    v12 = 0;
LABEL_9:
    RBX::StandardOut::printf(MESSAGE_ERROR, "ChatService::serverToClientFilterMessageHandler invalid player");
    goto LABEL_10;
  }
  v70 = a6;
  v11 = *((_QWORD *)v7 + 3);
  v12 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_9;
  v14 = *a2;
  v12 = (volatile signed __int32 *)a2[1];
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( !v14 )
    goto LABEL_9;
  v56 = v12;
  UserID = RBX::Player::getUserID(v14);
  std::string::basic_string(&v58, a3);
  v62 = UserID;
  v16 = v59;
  if ( (v58 & 1) != 0 )
  {
    v17 = (char *)v61;
    v18 = v60;
  }
  else
  {
    v18 = (unsigned __int64)v58 >> 1;
    v17 = v59;
  }
  v19 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > > *)(a1 + 176);
  v20 = 2654435769LL;
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      v21 = 0;
    }
    else
    {
      v22 = (v18 & 1) - v18;
      v21 = 0;
      do
      {
        v23 = v21 ^ (*v17 + (v21 >> 2) + (v21 << 6) + 2654435769u);
        v21 = v23 ^ (v17[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
        v17 += 2;
        v22 += 2LL;
      }
      while ( v22 );
      v19 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > > *)(a1 + 176);
      if ( (v18 & 1) == 0 )
        goto LABEL_23;
    }
    v21 ^= (v21 << 6) + 2654435769u + (v21 >> 2) + *v17;
LABEL_23:
    v20 = v21 + 2654435769u;
  }
  v24 = 21
      * ((265
        * ((~(v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2)))
          + ((v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2))) << 21))
         ^ ((~(v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2)))
           + ((v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2))) << 21)) >> 24)))
       ^ ((265
         * ((~(v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2)))
           + ((v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2))) << 21))
          ^ ((~(v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2)))
            + ((v20 ^ (UserID + 2654435769LL + (v20 << 6) + (v20 >> 2))) << 21)) >> 24))) >> 14));
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
          v19,
          2147483649u * (v24 ^ (v24 >> 28)),
          (const RBX::ChatService::MessageAndSenderId *)&v58,
          (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)(a1 + *(unsigned __int8 *)(a1 + 176) + 177)).node_ )
  {
    v12 = v56;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "ChatService::serverToClientFilterMessageHandler pending client filter request not found");
    goto LABEL_55;
  }
  v68 = 0;
  *(_OWORD *)v67 = 0;
  *(_OWORD *)v66 = 0;
  v65 = 0;
  ptr = 0;
  v63 = 0;
  v64 = a4;
  std::string::operator=((soap *)&v65, a5, v25, v26.node_, (size_t)v27.node_, v28.node_);
  std::string::operator=((soap *)&v66[1], v70, v29, v30, v31, v32);
  std::string::operator=((soap *)&v68, a7, v33, v34, v35, v36);
  if ( (v58 & 1) != 0 )
  {
    v16 = (char *)v61;
    v37 = v60;
  }
  else
  {
    v37 = (unsigned __int64)v58 >> 1;
  }
  v38 = 2654435769LL;
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      v39 = 0;
    }
    else
    {
      v54 = (v37 & 1) - v37;
      v39 = 0;
      do
      {
        v55 = v39 ^ (*v16 + (v39 >> 2) + (v39 << 6) + 2654435769u);
        v39 = v55 ^ (v16[1] + (v55 >> 2) + (v55 << 6) + 2654435769u);
        v16 += 2;
        v54 += 2LL;
      }
      while ( v54 );
      if ( (v37 & 1) == 0 )
        goto LABEL_33;
    }
    v39 ^= (v39 << 6) + 2654435769u + (v39 >> 2) + *v16;
LABEL_33:
    v38 = v39 + 2654435769u;
  }
  v40 = v62 + 2654435769LL;
  v41 = 265
      * ((~(v38 ^ (v40 + (v38 << 6) + (v38 >> 2))) + ((v38 ^ (v40 + (v38 << 6) + (v38 >> 2))) << 21))
       ^ ((~(v38 ^ (v40 + (v38 << 6) + (v38 >> 2))) + ((v38 ^ (v40 + (v38 << 6) + (v38 >> 2))) << 21)) >> 24));
  v42.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                v19,
                2147483649u * ((21 * (v41 ^ (v41 >> 14))) ^ ((21 * (v41 ^ (v41 >> 14))) >> 28)),
                (const RBX::ChatService::MessageAndSenderId *)&v58,
                (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)(a1 + *(unsigned __int8 *)(a1 + 176) + 177)).node_;
  node = v42.node_;
  if ( v42.node_ )
  {
    v44 = (__int64 *)*((_QWORD *)&v42.node_->value_base_.data_.data_.align_ + 4);
    for ( i = (__int64 *)*((_QWORD *)&v42.node_->value_base_.data_.data_.align_ + 5); v44 != i; v44 = v47 + 3 )
    {
      v46 = *v44;
      if ( !*v44 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v71, "call to empty boost::function");
        v71[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v71);
      }
      v47 = v44 + 1;
      (*(void (__fastcall **)(_QWORD *, __int64 *))((v46 & 0xFFFFFFFFFFFFFFFELL) + 8))(v47, &v63);
    }
    next = node->next_;
    v49 = node->hash_ & (*(_QWORD *)(a1 + 184) - 1LL);
    v50 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer **)(*(_QWORD *)(a1 + 216) + 8 * v49);
    do
    {
      v51 = v50;
      v50 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *)*v50;
    }
    while ( v50 != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *)node );
    do
    {
      *v51 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer)node->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>>>::destroy<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>(
        (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *)(a1 + 179),
        (std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > *)&node->value_base_);
      operator delete(node);
      --*(_QWORD *)(a1 + 192);
      if ( *v51 )
      {
        v53 = (*v51)->hash_ & (*(_QWORD *)(a1 + 184) - 1LL);
        if ( v53 == v49 )
        {
          v53 = v49;
        }
        else
        {
          v52 = *(_QWORD *)(a1 + 216);
          *(_QWORD *)(v52 + 8 * v53) = v51;
          if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer **)(v52 + 8 * v49) == v51 )
            goto LABEL_47;
        }
      }
      else
      {
        v52 = *(_QWORD *)(a1 + 216);
        v53 = v49;
        if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer **)(v52 + 8 * v49) == v51 )
LABEL_47:
          *(_QWORD *)(v52 + 8 * v49) = 0;
      }
      node = *v51;
      v49 = v53;
    }
    while ( *v51 != next );
  }
  if ( (v68 & 1) != 0 )
    operator delete(ptr);
  v12 = v56;
  if ( ((__int64)v66[1] & 1) != 0 )
    operator delete(v67[1]);
  if ( (v65 & 1) != 0 )
    operator delete(v66[0]);
LABEL_55:
  if ( (v58 & 1) != 0 )
  {
    operator delete(v61);
    if ( !v12 )
      return;
    goto LABEL_11;
  }
LABEL_10:
  if ( !v12 )
    return;
LABEL_11:
  if ( !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x14cd6c0 | Name: _ZN3RBX11ChatService35filterTextWithCallbackOrEmptyStringEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvRKNS_16TextFilterResultEEEENS8_10shared_ptrINS_6PlayerEEE
void __fastcall RBX::ChatService::filterTextWithCallbackOrEmptyString(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  FLog::Channel v8; // bp
  int64_t v9; // rdx
  const char *v10; // rcx
  int64_t UserID; // rdx
  const char *v12; // r14
  unsigned int v13; // ebp
  __int64 v14; // r14
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void *v17; // rdi
  __int64 v18; // [rsp+0h] [rbp-D8h] BYREF
  __int128 v19; // [rsp+8h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+18h] [rbp-C0h]
  _BYTE v21[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *v22; // [rsp+30h] [rbp-A8h]
  _QWORD v23[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-90h] BYREF
  __int16 v25; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+58h] [rbp-80h]
  void *v27[2]; // [rsp+68h] [rbp-70h]
  void *v28[2]; // [rsp+78h] [rbp-60h]
  __int128 v29; // [rsp+88h] [rbp-50h]
  void *ptr; // [rsp+98h] [rbp-40h]
  RBX::Instance *v31[7]; // [rsp+A0h] [rbp-38h] BYREF

  v8 = byte_2A26A00;
  if ( !a2 )
  {
    if ( !byte_2A26A00 )
      goto LABEL_33;
    if ( *(_QWORD *)a5 )
    {
      UserID = RBX::Player::getUserID(*(const RBX::Player **)a5);
      if ( (*(_BYTE *)a3 & 1) == 0 )
      {
LABEL_9:
        v12 = (const char *)(a3 + 1);
LABEL_32:
        FLog::FastLogFormatted(v8, "FilterStringForBroadcast:NoChat %lld \"%s\"", UserID, v12);
LABEL_33:
        v24 = 0;
        v25 = 0;
        v29 = 0;
        *(_OWORD *)v28 = 0;
        *(_OWORD *)v27 = 0;
        v26 = 0;
        ptr = 0;
        if ( !*a4 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v23, "call to empty boost::function");
          v23[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v23);
        }
        (*(void (__fastcall **)(__int64 *, __int64 *))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(a4 + 1, &v24);
        if ( (v29 & 1) != 0 )
        {
          operator delete(ptr);
          if ( ((__int64)v27[1] & 1) == 0 )
          {
LABEL_36:
            if ( (v26 & 1) == 0 )
              return;
LABEL_40:
            v17 = v27[0];
            goto LABEL_41;
          }
        }
        else if ( ((__int64)v27[1] & 1) == 0 )
        {
          goto LABEL_36;
        }
        operator delete(v28[1]);
        if ( (v26 & 1) == 0 )
          return;
        goto LABEL_40;
      }
    }
    else
    {
      UserID = 0x8000000000000000LL;
      if ( (*(_BYTE *)a3 & 1) == 0 )
        goto LABEL_9;
    }
    v12 = *(const char **)(a3 + 16);
    goto LABEL_32;
  }
  if ( !byte_2A26A00 )
    goto LABEL_13;
  if ( !*(_QWORD *)a5 )
  {
    v9 = 0x8000000000000000LL;
    if ( (*(_BYTE *)a3 & 1) == 0 )
      goto LABEL_5;
LABEL_11:
    v10 = *(const char **)(a3 + 16);
    goto LABEL_12;
  }
  v9 = RBX::Player::getUserID(*(const RBX::Player **)a5);
  if ( (*(_BYTE *)a3 & 1) != 0 )
    goto LABEL_11;
LABEL_5:
  v10 = (const char *)(a3 + 1);
LABEL_12:
  FLog::FastLogFormatted(v8, "FilterStringForBroadcast:Submitted %lld \"%s\"", v9, v10);
LABEL_13:
  v13 = dword_285C948;
  std::string::basic_string(v21, a3);
  v31[0] = *(RBX::Instance **)a5;
  v14 = *(_QWORD *)(a5 + 8);
  v31[1] = (RBX::Instance *)v14;
  if ( v14 )
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  v18 = 0;
  v15 = *a4;
  if ( *a4 )
  {
    v18 = *a4;
    if ( (v15 & 1) != 0 )
    {
      v20 = a4[3];
      v19 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
    }
  }
  RBX::ChatService::filterTextWithCallback(a1, v13, (__int64)v21, v31, 2, &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v14 && !_InterlockedSub((volatile signed __int32 *)(v14 + 8), 1u) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub((volatile signed __int32 *)(v14 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  }
  if ( (v21[0] & 1) != 0 )
  {
    v17 = v22;
LABEL_41:
    operator delete(v17);
  }
}


// Address: 0x14cda70 | Name: _ZN3RBXL45filterStringForPlayerGotFilteredStringSuccessERKNS_16TextFilterResultEN5boost10shared_ptrINS_6PlayerEEENS3_8functionIFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEESG_
void __fastcall RBX::filterStringForPlayerGotFilteredStringSuccess(
        const RBX::TextFilterResult *result,
        boost::shared_ptr<RBX::Player> player,
        _QWORD *a3)
{
  FLog::Channel v3; // bp
  int64_t UserID; // rdx
  const char *v6; // rcx
  boost::detail::sp_counted_base *pi; // r15
  int64_t v8; // rdx
  const char *v9; // rcx
  char *v10; // rbx
  void *v11; // rdi
  char *v12; // rbx
  __int128 v13; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+30h] [rbp-28h]

  v3 = byte_2A26A00;
  if ( *((_BYTE *)result + 8) )
  {
    if ( !byte_2A26A00 )
    {
      v10 = (char *)result + 16;
LABEL_14:
      std::string::basic_string(&v15, v10);
      boost::function1<void,std::string>::operator()(a3, &v15);
      if ( (v15 & 1) == 0 )
        return;
      v11 = v16;
      goto LABEL_22;
    }
    if ( *(_QWORD *)player.px )
    {
      UserID = RBX::Player::getUserID(*(const RBX::Player **)player.px);
      if ( (*((_BYTE *)result + 16) & 1) != 0 )
      {
LABEL_5:
        v6 = (const char *)*((_QWORD *)result + 4);
LABEL_13:
        v10 = (char *)result + 16;
        FLog::FastLogFormatted(v3, "FilterStringForPlayer:Error %lld \"%s\"", UserID, v6);
        goto LABEL_14;
      }
    }
    else
    {
      UserID = 0x8000000000000000LL;
      if ( (*((_BYTE *)result + 16) & 1) != 0 )
        goto LABEL_5;
    }
    v6 = (char *)result + 17;
    goto LABEL_13;
  }
  pi = player.pn.pi_;
  if ( byte_2A26A00 )
  {
    if ( *(_QWORD *)player.px )
    {
      v8 = RBX::Player::getUserID(*(const RBX::Player **)player.px);
      if ( (*((_BYTE *)result + 40) & 1) != 0 )
      {
LABEL_9:
        v9 = (const char *)*((_QWORD *)result + 7);
LABEL_19:
        v12 = (char *)result + 40;
        FLog::FastLogFormatted(v3, "FilterStringForPlayer:Success %lld \"%s\"", v8, v9);
        goto LABEL_20;
      }
    }
    else
    {
      v8 = 0x8000000000000000LL;
      if ( (*((_BYTE *)result + 40) & 1) != 0 )
        goto LABEL_9;
    }
    v9 = (char *)result + 41;
    goto LABEL_19;
  }
  v12 = (char *)result + 40;
LABEL_20:
  std::string::basic_string(&v13, v12);
  boost::function1<void,std::string>::operator()(pi, &v13);
  if ( (v13 & 1) == 0 )
    return;
  v11 = ptr;
LABEL_22:
  operator delete(v11);
}


// Address: 0x14cdbc0 | Name: _ZN3RBX11ChatService39TextFilterResultSelectStringForPlayerToERKNS_16TextFilterResultEN5boost10shared_ptrINS_6PlayerEEE
__int64 __fastcall RBX::ChatService::TextFilterResultSelectStringForPlayerTo(
        __int64 a1,
        __int64 a2,
        const RBX::Player **a3)
{
  __int64 v4; // rbx

  if ( *a3 && RBX::Player::isChatInfoValid(*a3) && !*(_BYTE *)(a2 + 9) && RBX::Player::getChatFilterType(*a3) )
    v4 = a2 + 64;
  else
    v4 = a2 + 40;
  std::string::basic_string(a1, v4);
  return a1;
}


// Address: 0x14cdc10 | Name: _ZN3RBX33reportDeprecatedLocalFilterStringEiPKc
void __fastcall RBX::reportDeprecatedLocalFilterString(int permyriad, const char *name)
{
  char v2; // [rsp+0h] [rbp-88h] BYREF
  char v3[15]; // [rsp+1h] [rbp-87h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  _BYTE v5[104]; // [rsp+20h] [rbp-68h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v5, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v5, &stru_440A26.gap0, name);
  ptr = 0;
  v2 = 26;
  strcpy(v3, "DeprecatedApi");
  v3[14] = 0;
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v5,
    (const std::string *)&v2,
    permyriad,
    0);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v5);
}


// Address: 0x14cdce0 | Name: _ZN3RBX11ChatService55filterStringForPlayerFromAndToResponseCallbackForClientERKNS_16TextFilterResultEN5boost10shared_ptrINS_6PlayerEEES7_NS4_8functionIFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEESH_
void __fastcall RBX::ChatService::filterStringForPlayerFromAndToResponseCallbackForClient(
        RBX::ChatService *this,
        const RBX::TextFilterResult *result,
        boost::shared_ptr<RBX::Player> playerFrom,
        boost::shared_ptr<RBX::Player> playerTo)
{
  boost::detail::sp_counted_base *pi; // r15
  void *v5; // rdi
  _QWORD *px; // r14
  volatile signed __int32 *v7; // rbx
  __int128 v8[2]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  void *v12; // [rsp+48h] [rbp-30h]
  const RBX::Player *v13[5]; // [rsp+50h] [rbp-28h] BYREF

  pi = playerTo.pn.pi_;
  if ( *((_BYTE *)result + 8) )
  {
    std::string::basic_string(&v11, (char *)result + 16);
    boost::function1<void,std::string>::operator()(pi, &v11);
    if ( (v11 & 1) == 0 )
      return;
    v5 = v12;
LABEL_16:
    operator delete(v5);
    return;
  }
  if ( !*(_QWORD *)playerFrom.px || !playerFrom.pn.pi_->_vptr$sp_counted_base )
  {
    BYTE7(v8[1]) = 0;
    strcpy((char *)v8, "*Player does not exist");
    boost::function1<void,std::string>::operator()(&playerTo.pn.pi_->_vptr$sp_counted_base, v8);
    if ( (v8[0] & 1) == 0 )
      return;
    v5 = *(void **)&v8[1];
    goto LABEL_16;
  }
  px = playerTo.px;
  v13[0] = (const RBX::Player *)playerFrom.pn.pi_->_vptr$sp_counted_base;
  v7 = *(volatile signed __int32 **)&playerFrom.pn.pi_->use_count_;
  v13[1] = (const RBX::Player *)v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  RBX::ChatService::TextFilterResultSelectStringForPlayerTo((__int64)&v9, (__int64)result, v13);
  boost::function1<void,std::string>::operator()(px, &v9);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  }
}


// Address: 0x14cde90 | Name: _ZN3RBX11ChatService46filterStringForPlayerFromAndToResponseCallbackERKNS_16TextFilterResultERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEN5boost10shared_ptrINS_6PlayerEEESG_NSD_8functionIFvSA_EEESJ_
void __fastcall RBX::ChatService::filterStringForPlayerFromAndToResponseCallback(
        RBX::ChatService *this,
        const RBX::TextFilterResult *result,
        const std::string *unfilteredMessage,
        boost::shared_ptr<RBX::Player> playerFrom,
        __int64 a5,
        boost::shared_ptr<RBX::Player> playerTo)
{
  boost::detail::sp_counted_base *pi; // r13
  const RBX::Player **px; // r15
  FLog::Channel v9; // r14
  int64_t v10; // rbp
  int64_t UserID; // r15
  const char *v12; // r12
  const char *v13; // r9
  const RBX::Player *v15; // rdi
  FLog::Channel v17; // r14
  int64_t v18; // rcx
  const char *v19; // r12
  char *v20; // rbx
  void *v21; // rdi
  int64_t v22; // r15
  int64_t v23; // r12
  volatile signed __int32 *v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  void (__fastcall *v27)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64); // rax
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  _BYTE v31[24]; // [rsp+0h] [rbp-1C8h] BYREF
  __int64 v32; // [rsp+18h] [rbp-1B0h] BYREF
  boost::function<void (std::string)>_0 v33; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-188h] BYREF
  __int64 v35; // [rsp+50h] [rbp-178h]
  const RBX::Player *v36; // [rsp+58h] [rbp-170h] BYREF
  volatile signed __int32 *v37; // [rsp+60h] [rbp-168h]
  int64_t v38; // [rsp+68h] [rbp-160h]
  RBX::ChatService *v39; // [rsp+70h] [rbp-158h]
  __int64 v40; // [rsp+78h] [rbp-150h] BYREF
  __int16 v41; // [rsp+80h] [rbp-148h]
  char v42[16]; // [rsp+88h] [rbp-140h] BYREF
  void *v43; // [rsp+98h] [rbp-130h]
  char v44[16]; // [rsp+A0h] [rbp-128h] BYREF
  void *v45; // [rsp+B0h] [rbp-118h]
  char v46[16]; // [rsp+B8h] [rbp-110h] BYREF
  void *v47; // [rsp+C8h] [rbp-100h]
  __int64 v48; // [rsp+D0h] [rbp-F8h] BYREF
  _BYTE v49[24]; // [rsp+D8h] [rbp-F0h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+100h] [rbp-C8h]
  char v52[8]; // [rsp+108h] [rbp-C0h] BYREF
  char v53[184]; // [rsp+110h] [rbp-B8h] BYREF

  pi = playerFrom.pn.pi_;
  px = (const RBX::Player **)playerFrom.px;
  if ( *((_BYTE *)result + 8) )
  {
    v9 = byte_2A26A00;
    if ( !byte_2A26A00 )
    {
      v20 = (char *)result + 16;
LABEL_21:
      std::string::basic_string(&v50, v20);
      boost::function1<void,std::string>::operator()(playerTo.px, &v50);
      if ( (v50 & 1) == 0 )
        return;
      v21 = ptr;
      goto LABEL_23;
    }
    v10 = 0x8000000000000000LL;
    UserID = 0x8000000000000000LL;
    if ( *(_QWORD *)playerFrom.px )
      UserID = RBX::Player::getUserID(*(const RBX::Player **)playerFrom.px);
    if ( pi->_vptr$sp_counted_base )
      v10 = RBX::Player::getUserID((const RBX::Player *)pi->_vptr$sp_counted_base);
    if ( (*(_BYTE *)unfilteredMessage & 1) != 0 )
    {
      v12 = (const char *)*((_QWORD *)unfilteredMessage + 2);
      if ( (*((_BYTE *)result + 16) & 1) == 0 )
      {
LABEL_9:
        v13 = (char *)result + 17;
LABEL_20:
        v20 = (char *)result + 16;
        FLog::FastLogFormatted(v9, "FilterStringAsync:Error %lld %lld \"%s\" \"%s\"", UserID, v10, v12, v13);
        goto LABEL_21;
      }
    }
    else
    {
      v12 = (char *)unfilteredMessage + 1;
      if ( (*((_BYTE *)result + 16) & 1) == 0 )
        goto LABEL_9;
    }
    v13 = (const char *)*((_QWORD *)result + 4);
    goto LABEL_20;
  }
  v15 = *(const RBX::Player **)playerFrom.px;
  if ( !*(_QWORD *)playerFrom.px || !playerFrom.pn.pi_->_vptr$sp_counted_base )
  {
    v31[23] = 0;
    strcpy(v31, "*Player does not exist");
    boost::function1<void,std::string>::operator()(playerTo.px, (__int128 *)v31);
    if ( (v31[0] & 1) == 0 )
      return;
    v21 = *(void **)&v31[16];
LABEL_23:
    operator delete(v21);
    return;
  }
  v39 = this;
  v17 = byte_2A26A00;
  if ( byte_2A26A00 )
  {
    v38 = RBX::Player::getUserID(v15);
    v18 = RBX::Player::getUserID((const RBX::Player *)pi->_vptr$sp_counted_base);
    if ( (*(_BYTE *)unfilteredMessage & 1) != 0 )
      v19 = (const char *)*((_QWORD *)unfilteredMessage + 2);
    else
      v19 = (char *)unfilteredMessage + 1;
    FLog::FastLogFormatted(v17, "FilterStringAsync:CanChatChecking %lld %lld \"%s\"", v38, v18, v19);
    v15 = *px;
  }
  v22 = RBX::Player::getUserID(v15);
  v23 = RBX::Player::getUserID((const RBX::Player *)pi->_vptr$sp_counted_base);
  v36 = (const RBX::Player *)pi->_vptr$sp_counted_base;
  v24 = *(volatile signed __int32 **)&pi->use_count_;
  v37 = v24;
  if ( v24 )
    _InterlockedAdd(v24 + 2, 1u);
  v33.functor.bound_memfunc_ptr.obj_ptr = 0;
  v25 = *(_QWORD *)a5;
  if ( *(_QWORD *)a5 )
  {
    v33.functor.bound_memfunc_ptr.obj_ptr = *(void **)a5;
    if ( (v25 & 1) != 0 )
    {
      v35 = *(_QWORD *)(a5 + 24);
      v34 = *(_OWORD *)(a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(a5 + 8, &v34, 0);
    }
  }
  v41 = *((_WORD *)result + 4);
  v40 = *(_QWORD *)result;
  std::string::basic_string(v42, (char *)result + 16);
  std::string::basic_string(v44, (char *)result + 40);
  std::string::basic_string(v46, (char *)result + 64);
  boost::bind<void,bool,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,RBX::TextFilterResult,boost::arg<1>,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,RBX::TextFilterResult>(
    v52,
    RBX::LateHelper,
    &v36,
    &v33.functor.data + 16,
    &v40);
  boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,void (*)(bool,boost::shared_ptr<RBX::Player>,boost::function<void ()(std::string)>,RBX::TextFilterResult),boost::_bi::list4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<RBX::TextFilterResult>>>>(
    &v48,
    v52,
    0);
  v32 = 0;
  v26 = *(_QWORD *)playerTo.px;
  if ( *(_QWORD *)playerTo.px )
  {
    v32 = *(_QWORD *)playerTo.px;
    if ( (v26 & 1) != 0 )
    {
      *((_QWORD *)&v33.functor.data + 1) = *((_QWORD *)playerTo.px + 3);
      *(_OWORD *)&v33.vtable = *(_OWORD *)((char *)playerTo.px + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, boost::function<void (std::string)>_0 *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)playerTo.px + 8,
        &v33,
        0);
    }
  }
  RBX::ChatService::canUsersChat(v39, v22, v23, &v48, &v32);
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v33, &v33, 2);
    }
    v32 = 0;
  }
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(v49, v49, 2);
    }
    v48 = 0;
  }
  boost::_bi::storage4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<RBX::TextFilterResult>>::~storage4((boost::_bi::storage4<boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::Player> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<RBX::TextFilterResult> > *)v53);
  if ( (v46[0] & 1) == 0 )
  {
    if ( (v44[0] & 1) == 0 )
      goto LABEL_49;
LABEL_61:
    operator delete(v45);
    if ( (v42[0] & 1) == 0 )
      goto LABEL_51;
    goto LABEL_50;
  }
  operator delete(v47);
  if ( (v44[0] & 1) != 0 )
    goto LABEL_61;
LABEL_49:
  if ( (v42[0] & 1) != 0 )
LABEL_50:
    operator delete(v43);
LABEL_51:
  if ( v33.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v33.functor.data + 16) & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v33.functor.bound_memfunc_ptr.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v34, &v34, 2);
    }
    v33.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  v30 = v37;
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
}


// Address: 0x14ce510 | Name: _ZN3RBXL10LateHelperEbN5boost10shared_ptrINS_6PlayerEEENS0_8functionIFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEENS_16TextFilterResultE
void __fastcall RBX::LateHelper(char a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  FLog::Channel v6; // bp
  int64_t UserID; // rdx
  const char *v8; // rcx
  int64_t v9; // rdx
  const char *v10; // r12
  volatile signed __int32 *v11; // r15
  __int128 v12; // [rsp+0h] [rbp-68h] BYREF
  void *v13; // [rsp+10h] [rbp-58h]
  __int128 v14; // [rsp+18h] [rbp-50h] BYREF
  void *ptr; // [rsp+28h] [rbp-40h]
  const RBX::Player *v16[7]; // [rsp+30h] [rbp-38h] BYREF

  v6 = byte_2A26A00;
  if ( a1 )
  {
    if ( !byte_2A26A00 )
    {
LABEL_13:
      v16[0] = *(const RBX::Player **)a2;
      v11 = *(volatile signed __int32 **)(a2 + 8);
      v16[1] = (const RBX::Player *)v11;
      if ( v11 )
        _InterlockedAdd(v11 + 2, 1u);
      RBX::ChatService::TextFilterResultSelectStringForPlayerTo((__int64)&v14, a4, v16);
      boost::function1<void,std::string>::operator()(a3, &v14);
      if ( (v14 & 1) != 0 )
        operator delete(ptr);
      if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
      return;
    }
    if ( *(_QWORD *)a2 )
    {
      UserID = RBX::Player::getUserID(*(const RBX::Player **)a2);
      if ( (*(_BYTE *)(a4 + 64) & 1) == 0 )
      {
LABEL_5:
        v8 = (const char *)(a4 + 65);
LABEL_12:
        FLog::FastLogFormatted(v6, "FilterStringAsync:Success %lld \"%s\"", UserID, v8);
        goto LABEL_13;
      }
    }
    else
    {
      UserID = 0x8000000000000000LL;
      if ( (*(_BYTE *)(a4 + 64) & 1) == 0 )
        goto LABEL_5;
    }
    v8 = *(const char **)(a4 + 80);
    goto LABEL_12;
  }
  if ( byte_2A26A00 )
  {
    if ( *(_QWORD *)a2 )
    {
      v9 = RBX::Player::getUserID(*(const RBX::Player **)a2);
      if ( (*(_BYTE *)(a4 + 64) & 1) == 0 )
      {
LABEL_9:
        v10 = (const char *)(a4 + 65);
LABEL_23:
        FLog::FastLogFormatted(v6, "FilterStringAsync:NoChat %lld \"%s\"", v9, v10);
        goto LABEL_24;
      }
    }
    else
    {
      v9 = 0x8000000000000000LL;
      if ( (*(_BYTE *)(a4 + 64) & 1) == 0 )
        goto LABEL_9;
    }
    v10 = *(const char **)(a4 + 80);
    goto LABEL_23;
  }
LABEL_24:
  v12 = 0;
  v13 = 0;
  boost::function1<void,std::string>::operator()(a3, &v12);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
}


// Address: 0x14ce720 | Name: _ZN3RBX10hash_valueERKNS_11ChatService18MessageAndSenderIdE
size_t __fastcall RBX::hash_value(const RBX::ChatService::MessageAndSenderId *c)
{
  unsigned __int64 v1; // r9
  char *v2; // r11
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax

  v1 = *(unsigned __int8 *)c;
  if ( (v1 & 1) != 0 )
  {
    v2 = (char *)*((_QWORD *)c + 2);
    v3 = *((_QWORD *)c + 1);
  }
  else
  {
    v2 = (char *)c + 1;
    v3 = v1 >> 1;
  }
  v4 = 2654435769LL;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v5 = 0;
    }
    else
    {
      v6 = (v3 & 1) - v3;
      v5 = 0;
      do
      {
        v7 = v5 ^ (*v2 + (v5 >> 2) + (v5 << 6) + 2654435769u);
        v5 = v7 ^ (v2[1] + (v7 >> 2) + (v7 << 6) + 2654435769u);
        v2 += 2;
        v6 += 2LL;
      }
      while ( v6 );
      if ( (v3 & 1) == 0 )
        goto LABEL_11;
    }
    v5 ^= (v5 << 6) + 2654435769u + (v5 >> 2) + *v2;
LABEL_11:
    v4 = v5 + 2654435769u;
  }
  return v4 ^ (*((_QWORD *)c + 3) + 2654435769LL + (v4 << 6) + (v4 >> 2));
}


// Address: 0x14ce800 | Name: _ZN3RBX11ChatService40filterStringForBroadcastResponseCallbackERKNS_16TextFilterResultEN5boost10shared_ptrINS_6PlayerEEENS4_8functionIFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEESH_
void __fastcall RBX::ChatService::filterStringForBroadcastResponseCallback(
        RBX::ChatService *this,
        const RBX::TextFilterResult *result,
        boost::shared_ptr<RBX::Player> playerFrom,
        _QWORD *a4)
{
  FLog::Channel v4; // bp
  int64_t UserID; // rdx
  const char *v7; // rcx
  boost::detail::sp_counted_base *pi; // r15
  int64_t v9; // rdx
  const char *v10; // rcx
  char *v11; // rbx
  void *v12; // rdi
  char *v13; // rbx
  __int128 v14; // [rsp+8h] [rbp-50h] BYREF
  void *v15; // [rsp+18h] [rbp-40h]
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  v4 = byte_2A26A00;
  if ( *((_BYTE *)result + 8) )
  {
    if ( !byte_2A26A00 )
    {
      v11 = (char *)result + 16;
LABEL_14:
      std::string::basic_string(&v14, v11);
      boost::function1<void,std::string>::operator()(a4, &v14);
      if ( (v14 & 1) == 0 )
        return;
      v12 = v15;
      goto LABEL_22;
    }
    if ( *(_QWORD *)playerFrom.px )
    {
      UserID = RBX::Player::getUserID(*(const RBX::Player **)playerFrom.px);
      if ( (*((_BYTE *)result + 16) & 1) != 0 )
      {
LABEL_5:
        v7 = (const char *)*((_QWORD *)result + 4);
LABEL_13:
        v11 = (char *)result + 16;
        FLog::FastLogFormatted(v4, "FilterStringForBroadcast:Error %lld \"%s\"", UserID, v7);
        goto LABEL_14;
      }
    }
    else
    {
      UserID = 0x8000000000000000LL;
      if ( (*((_BYTE *)result + 16) & 1) != 0 )
        goto LABEL_5;
    }
    v7 = (char *)result + 17;
    goto LABEL_13;
  }
  pi = playerFrom.pn.pi_;
  if ( byte_2A26A00 )
  {
    if ( *(_QWORD *)playerFrom.px )
    {
      v9 = RBX::Player::getUserID(*(const RBX::Player **)playerFrom.px);
      if ( (*((_BYTE *)result + 40) & 1) != 0 )
      {
LABEL_9:
        v10 = (const char *)*((_QWORD *)result + 7);
LABEL_19:
        v13 = (char *)result + 40;
        FLog::FastLogFormatted(v4, "FilterStringForBroadcast:Success %lld \"%s\"", v9, v10);
        goto LABEL_20;
      }
    }
    else
    {
      v9 = 0x8000000000000000LL;
      if ( (*((_BYTE *)result + 40) & 1) != 0 )
        goto LABEL_9;
    }
    v10 = (char *)result + 41;
    goto LABEL_19;
  }
  v13 = (char *)result + 40;
LABEL_20:
  std::string::basic_string(&v16, v13);
  boost::function1<void,std::string>::operator()(pi, &v16);
  if ( (v16 & 1) == 0 )
    return;
  v12 = ptr;
LABEL_22:
  operator delete(v12);
}


// Address: 0x14ce950 | Name: _ZN3RBX11ChatService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ChatService::onServiceProvider(
        RBX::ChatService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::scoped_connection *p_playerRemovingSignalConnection; // rbp
  RBX::TimerService *px; // rdi
  rbx::signals::scoped_connection *v8; // r15
  size_t bucket_count; // r13
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const int,RBX::Lua::WeakFunctionRef> >,int,RBX::Lua::WeakFunctionRef,boost::hash<int>,std::equal_to<int> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  size_t v12; // rdx
  RBX::DataModel *v13; // rax
  RBX::DataModel *v14; // r13
  int v15; // eax
  char v16; // bl
  boost::shared_ptr<RBX::ChatService> v17; // rdx
  boost::arg<1> v18; // r8
  boost::arg<2> v19; // r9
  boost::_mfi::mf0<void,RBX::ChatService>::F f; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v22; // rbx
  RBX::Players *v23; // rax
  boost::_mfi::mf0<void,RBX::ChatService>::F v24; // rdi
  RBX::TimerService *v25; // rbx
  boost::shared_ptr<RBX::ChatService> v26; // rdx
  void *p_l; // rsi
  void (__fastcall *v28)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  boost::detail::sp_counted_base *v29; // rbp
  volatile signed __int32 *v30; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService> > > > ptr; // [rsp+0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::ChatService,boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string >,boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::ChatService> >,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>,boost::arg<5>,boost::arg<6> > > function; // [rsp+30h] [rbp-98h] BYREF
  char v33; // [rsp+58h] [rbp-70h] BYREF
  volatile signed __int32 *v34; // [rsp+60h] [rbp-68h]
  char a1; // [rsp+68h] [rbp-60h] BYREF
  volatile signed __int32 *v36; // [rsp+70h] [rbp-58h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService> > > > v37; // [rsp+78h] [rbp-50h] BYREF

  p_playerRemovingSignalConnection = &this->playerRemovingSignalConnection;
  rbx::signals::connection::disconnect(&this->playerRemovingSignalConnection.con);
  if ( oldProvider )
  {
    rbx::signals::connection::disconnect(&this->serverToClientUnderOver13FilteredResponseSignalConnection);
    if ( this->tattletaleFlushUnfilteredTextReportsTaskId )
    {
      px = (RBX::TimerService *)RBX::ServiceProvider::refByClass<RBX::TimerService>(oldProvider)->px;
      if ( px )
        RBX::TimerService::cancel(px, this->tattletaleFlushUnfilteredTextReportsTaskId);
    }
    RBX::ChatService::tattletaleFlushUnfilteredTextReports(this, 1);
    if ( this->chatCallbacks.table_.size_ )
    {
      *((_QWORD *)&ptr.f_.f_ + 1) = newProvider;
      v8 = p_playerRemovingSignalConnection;
      bucket_count = this->chatCallbacks.table_.bucket_count_;
      buckets = this->chatCallbacks.table_.buckets_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&next[3]);
        operator delete(next);
        --this->chatCallbacks.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      v12 = this->chatCallbacks.table_.bucket_count_;
      p_playerRemovingSignalConnection = v8;
      newProvider = (RBX::ServiceProvider *)*((_QWORD *)&ptr.f_.f_ + 1);
      if ( v12 )
        memset(this->chatCallbacks.table_.buckets_, 0, 8 * v12);
    }
  }
  if ( newProvider )
  {
    this->doServerConnections = 0;
    v13 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v13 )
    {
      v14 = v13;
      v15 = *((_DWORD *)v13 + 492);
      switch ( v15 )
      {
        case 1:
          RBX::shared_from<RBX::ChatService>(this);
          v17.px = 0;
          v17.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
          boost::bind<void,RBX::ChatService,boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string,boost::shared_ptr<RBX::ChatService>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>,boost::arg<5>,boost::arg<6>>(
            &function,
            (void (*)(RBX::ChatService *, boost::shared_ptr<RBX::Instance>, std::string, bool, std::string, std::string, std::string))RBX::ChatService::serverToClientFilterMessageHandler,
            v17,
            v18,
            v19,
            (boost::arg<3>)ptr.f_.f_,
            *(boost::arg<4> *)(&ptr.f_.f_ + 1),
            (boost::arg<5>)ptr.l_.a1_.t_.px,
            (boost::arg<6>)ptr.l_.a1_.t_.pn.pi_);
          rbx::signal<void ()(void)>::operator()(&this->serverToClientUnderOver13FilteredResponseSignal.connectionSignal);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf6<void,RBX::ChatService,boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string>,boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>,boost::arg<5>,boost::arg<6>>>>(
            &this->serverToClientUnderOver13FilteredResponseSignal,
            &function);
          rbx::signals::connection::operator=(
            &this->serverToClientUnderOver13FilteredResponseSignalConnection,
            (const rbx::signals::connection *)&ptr);
          f = ptr.f_.f_;
          if ( ptr.f_.f_ && !_InterlockedSub((volatile signed __int32 *)ptr.f_.f_ + 1, 1u) )
            operator delete(f);
          pi = function.l_.a1_.t_.pn.pi_;
          if ( function.l_.a1_.t_.pn.pi_ )
          {
            if ( !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v22 = v36;
          if ( v36 )
          {
            if ( !_InterlockedSub(v36 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
              if ( !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
            }
          }
          break;
        case 3:
          this->doServerConnections = 0;
          goto LABEL_39;
        case 2:
          this->doServerConnections = 1;
          v16 = 1;
          goto LABEL_30;
      }
      if ( !this->doServerConnections )
        goto LABEL_52;
      v16 = 0;
LABEL_30:
      v23 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)v14 + 136));
      if ( v23 )
      {
        function.f_ = (boost::_mfi::mf6<void,RBX::ChatService,boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string >)(unsigned __int64)RBX::ChatService::onPlayerRemoving;
        function.l_.a1_.t_.px = this;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChatService,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::ChatService*>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v23 + 93,
          (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ChatService,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::ChatService *>,boost::arg<1> > > *)&function);
        if ( rbx::signals::connection::operator!=(
               &p_playerRemovingSignalConnection->con,
               (const rbx::signals::connection *)&ptr) )
        {
          rbx::signals::connection::disconnect(&p_playerRemovingSignalConnection->con);
          rbx::signals::connection::operator=(
            &p_playerRemovingSignalConnection->con,
            (const rbx::signals::connection *)&ptr);
        }
        v24 = ptr.f_.f_;
        if ( ptr.f_.f_ && !_InterlockedSub((volatile signed __int32 *)ptr.f_.f_ + 1, 1u) )
          operator delete(v24);
        if ( !v16 )
          goto LABEL_52;
      }
      else if ( !v16 )
      {
        goto LABEL_52;
      }
LABEL_39:
      v25 = RBX::ServiceProvider::create<RBX::TimerService>(newProvider);
      RBX::shared_from<RBX::ChatService>(this);
      v26.px = 0;
      v26.pn.pi_ = (boost::detail::sp_counted_base *)&v33;
      boost::bind<void,RBX::ChatService,boost::shared_ptr<RBX::ChatService>>(
        &v37,
        RBX::ChatService::tattletaleFlushUnfilteredTextReportsTaskStep,
        v26);
      boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>>>>(
        (boost::function0<void>_0 *)&ptr.l_,
        ptr,
        (boost::enable_if_c<true,int>::type)&v37);
      p_l = &ptr.l_;
      this->tattletaleFlushUnfilteredTextReportsTaskId = RBX::TimerService::delay(
                                                           v25,
                                                           (boost::function0<void>_0)ptr,
                                                           (double)dword_285C8D8);
      if ( ptr.l_.a1_.t_.px )
      {
        if ( ((__int64)ptr.l_.a1_.t_.px & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)ptr.l_.a1_.t_.px & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
          {
            p_l = &ptr.l_.a1_.t_.pn;
            v28(&ptr.l_.a1_.t_.pn, &ptr.l_.a1_.t_.pn, 2);
          }
        }
        ptr.l_.a1_.t_.px = 0;
      }
      v29 = v37.l_.a1_.t_.pn.pi_;
      if ( v37.l_.a1_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v37.l_.a1_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *))v29->_vptr$sp_counted_base + 2))(v29, p_l);
          if ( !_InterlockedSub(&v29->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
        }
      }
      v30 = v34;
      if ( v34 )
      {
        if ( !_InterlockedSub(v34 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, void *))(*(_QWORD *)v30 + 16LL))(v30, p_l);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
      }
    }
  }
LABEL_52:
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x14ceeb0 | Name: _ZN3RBX11ChatService36tattletaleFlushUnfilteredTextReportsEb
void __fastcall RBX::ChatService::tattletaleFlushUnfilteredTextReports(RBX::ChatService *this, bool forceFlushAll)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  int v3; // r15d
  RBX::Time v4; // xmm0_8
  int next_low; // eax
  int v6; // r14d
  const char *v7; // rdx
  const char *v8; // rdx
  const char *v9; // rdx
  const char *v10; // rdx
  int v11; // ebx
  boost::unordered::detail::ptr_bucket *v12; // rbx
  unsigned int category; // [rsp+8h] [rbp-B0h]
  __int128 v14; // [rsp+10h] [rbp-A8h] BYREF
  void *ptr; // [rsp+20h] [rbp-98h]
  double sec; // [rsp+30h] [rbp-88h]
  _BYTE v17[128]; // [rsp+38h] [rbp-80h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2A269C8);
  if ( this->pendingUnfilteredTextReports.table_.size_ )
  {
    next = this->pendingUnfilteredTextReports.table_.buckets_[this->pendingUnfilteredTextReports.table_.bucket_count_].next_;
    if ( next )
    {
      v3 = 0;
      do
      {
        while ( 1 )
        {
          v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
          if ( forceFlushAll
            || v4.sec - *(double *)&next[5].next_ > (double)dword_285C898
            || v4.sec - *(double *)&next[6].next_ > (double)dword_285C888 )
          {
            break;
          }
          next = next->next_;
          if ( !next )
            goto LABEL_31;
        }
        next_low = LOBYTE(next[13].next_);
        v6 = LODWORD(next[22].next_) - next_low;
        if ( v6 >= dword_285C878 && (_BYTE)next_low || !(_BYTE)next_low && v6 >= dword_285C868 )
        {
          sec = v4.sec;
          RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
          v7 = ((__int64)next[10].next_ & 1) != 0 ? (const char *)next[12].next_ : (char *)&next[10].next_ + 1;
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "WordMatch", v7);
          v8 = ((__int64)next[7].next_ & 1) != 0 ? (const char *)next[9].next_ : (char *)&next[7].next_ + 1;
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "FullText", v8);
          v9 = ((__int64)next[14].next_ & 1) != 0 ? (const char *)next[16].next_ : (char *)&next[14].next_ + 1;
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "InstancePaths", v9);
          v10 = ((__int64)next[17].next_ & 1) != 0 ? (const char *)next[19].next_ : (char *)&next[17].next_ + 1;
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "InstanceTypes", v10);
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "ClientCount", v6);
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)v17,
            "ServerVerified",
            (bool)next[13].next_);
          RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "FilteringEnabled", 1);
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)v17,
            "SiftSwear",
            BYTE1(next[13].next_));
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)v17,
            "CollectionDuration",
            (int)(*(double *)&next[6].next_ - *(double *)&next[5].next_));
          RBX::Analytics::InfluxDb::Points::addPoint(
            (RBX::Analytics::InfluxDb::Points *)v17,
            "ReportDelay",
            (int)(sec - *(double *)&next[5].next_));
          v14 = 0;
          ptr = 0;
          LOBYTE(v14) = 22;
          *(_QWORD *)((char *)&v14 + 1) = 0x61657753656D6147LL;
          *(_DWORD *)((char *)&v14 + 9) = 3298930;
          RBX::Analytics::InfluxDb::Points::report(
            (RBX::Analytics::InfluxDb::Points *)v17,
            (const std::string *)&v14,
            dword_285C8F8,
            0);
          if ( (v14 & 1) != 0 )
            operator delete(ptr);
          ++v3;
          v11 = dword_285C8E8;
          RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
          if ( v3 >= v11 )
            break;
        }
        v12 = next->next_;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ChatService::UnfilteredTextReport>>,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
          &this->pendingUnfilteredTextReports.table_,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)next,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)next->next_);
        next = v12;
      }
      while ( v12 );
    }
  }
LABEL_31:
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x14cf1e0 | Name: _ZN3RBX11ChatService16onPlayerRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ChatService::onPlayerRemoving(
        RBX::ChatService *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  ;
}


// Address: 0x14cf1f0 | Name: _ZN3RBX11ChatService44tattletaleFlushUnfilteredTextReportsTaskStepEv
void __fastcall RBX::ChatService::tattletaleFlushUnfilteredTextReportsTaskStep(RBX::ChatService *this)
{
  unsigned int v1; // r15d
  RBX::Instance *parent; // rax
  RBX::ChatService *v3; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *px; // rbp
  boost::shared_ptr<RBX::ChatService> v7; // rdx
  boost::detail::shared_count *p_pn; // rsi
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v11; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService> > > > v12; // [rsp+0h] [rbp-78h] BYREF
  _BYTE v13[24]; // [rsp+20h] [rbp-58h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService> > > > v14; // [rsp+38h] [rbp-40h] BYREF

  v1 = RBX::Memory::setCurrentCategory(dword_2A269C8);
  RBX::ChatService::tattletaleFlushUnfilteredTextReports(this, 0);
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::ChatService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::TimerService *)RBX::ServiceProvider::refByClass<RBX::TimerService>((const RBX::ServiceProvider *)v3)->px;
      if ( px )
      {
        RBX::shared_from<RBX::ChatService>(this);
        v7.pn.pi_ = (boost::detail::sp_counted_base *)(&v12.f_.f_ + 1);
        v7.px = 0;
        boost::bind<void,RBX::ChatService,boost::shared_ptr<RBX::ChatService>>(
          &v14,
          RBX::ChatService::tattletaleFlushUnfilteredTextReportsTaskStep,
          v7);
        boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::ChatService>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::ChatService>>>>>(
          (boost::function0<void>_0 *)&v12.l_.a1_.t_.pn,
          v12,
          (boost::enable_if_c<true,int>::type)&v14);
        p_pn = &v12.l_.a1_.t_.pn;
        this->tattletaleFlushUnfilteredTextReportsTaskId = RBX::TimerService::delay(
                                                             px,
                                                             (boost::function0<void>_0)v12,
                                                             (double)dword_285C8D8);
        if ( v12.l_.a1_.t_.pn.pi_ )
        {
          if ( ((__int64)v12.l_.a1_.t_.pn.pi_ & 1) == 0 )
          {
            v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v12.l_.a1_.t_.pn.pi_
                                                                  & 0xFFFFFFFFFFFFFFFELL);
            if ( v9 )
            {
              p_pn = (boost::detail::shared_count *)v13;
              v9(v13, v13, 2);
            }
          }
          v12.l_.a1_.t_.pn.pi_ = 0;
        }
        pi = v14.l_.a1_.t_.pn.pi_;
        if ( v14.l_.a1_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v14.l_.a1_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::shared_count *))pi->_vptr$sp_counted_base
             + 2))(
              pi,
              p_pn);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v11 = (volatile signed __int32 *)v12.l_.a1_.t_.px;
        if ( v12.l_.a1_.t_.px )
        {
          if ( !_InterlockedSub(
                  (volatile signed __int32 *)&v12.l_.a1_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                  1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::shared_count *))(*(_QWORD *)v11 + 16LL))(
              v11,
              p_pn);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v1);
}


// Address: 0x14cf460 | Name: _ZN3RBX13reportCsStatsEb
void __fastcall RBX::reportCsStats(bool isRateLimited)
{
  __int128 v1; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BYTE v3[96]; // [rsp+18h] [rbp-60h] BYREF

  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v3, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v3, "RateLimited", isRateLimited);
  ptr = operator new(0x20u);
  v1 = xmmword_3E5070;
  strcpy((char *)ptr, "ChatServiceDeprecatedAPIs");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)v3,
    (const std::string *)&v1,
    dword_2A26A8C,
    0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v3);
}


// Address: 0x14cf540 | Name: _ZN3RBX11ChatService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::ChatService::processRemoteEvent(
        RBX::ChatService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Player **v6; // rsi
  boost::shared_ptr<RBX::Player> PlayerWithAddress; // rax
  const RBX::Reflection::Type **v8; // rbx
  const RBX::Reflection::Type *v9; // r12
  const RBX::Reflection::Type *v10; // rax
  const RBX::Reflection::Type **v11; // rbx
  volatile signed __int32 *v12; // rax
  const RBX::Reflection::Type **v13; // rbx
  const RBX::Reflection::Type *v14; // r12
  const RBX::Reflection::Type *v15; // rax
  const RBX::Reflection::Type **v16; // rbx
  volatile signed __int32 *v17; // r12
  const RBX::Reflection::Type **v18; // rbx
  const RBX::Reflection::Type *v19; // r13
  const RBX::Reflection::Type *v20; // rax
  const RBX::Reflection::Type **v21; // rbx
  volatile signed __int32 *v22; // rbx
  const RBX::SystemAddress *v23; // rsi
  boost::shared_ptr<RBX::Player> v24; // rax
  int64_t UserID; // r15
  const RBX::Reflection::Type **v26; // rbx
  const RBX::Reflection::Type *v27; // r12
  const RBX::Reflection::Type *v28; // rax
  const RBX::Reflection::Type **v29; // rbx
  const RBX::Reflection::Type **v30; // rbx
  const RBX::Reflection::Type *v31; // r12
  const RBX::Reflection::Type *v32; // rax
  const RBX::Reflection::Type **v33; // rbx
  const RBX::Reflection::Type **v34; // rbx
  const RBX::Reflection::Type *v35; // r12
  const RBX::Reflection::Type *v36; // rax
  const RBX::Reflection::Type **v37; // rbx
  volatile signed __int32 *v38; // rbx
  const RBX::Reflection::Type **v39; // rbx
  const RBX::Reflection::Type *v40; // r12
  const RBX::Reflection::Type *v41; // rax
  const RBX::Reflection::Type **v42; // rbx
  volatile signed __int32 *v43; // rbx
  RBX::Player *v44; // [rsp+8h] [rbp-180h] BYREF
  volatile signed __int32 *v45; // [rsp+10h] [rbp-178h]
  void *v46; // [rsp+18h] [rbp-170h]
  __int128 v47; // [rsp+20h] [rbp-168h] BYREF
  void *v48; // [rsp+30h] [rbp-158h]
  const RBX::SystemAddress *v49; // [rsp+38h] [rbp-150h] BYREF
  int v50; // [rsp+40h] [rbp-148h]
  void *v51; // [rsp+48h] [rbp-140h]
  __int128 v52; // [rsp+50h] [rbp-138h] BYREF
  void *v53; // [rsp+60h] [rbp-128h]
  const RBX::Reflection::Type *v54; // [rsp+70h] [rbp-118h] BYREF
  volatile signed __int32 *v55; // [rsp+78h] [rbp-110h]
  RBX::Player *v56; // [rsp+80h] [rbp-108h] BYREF
  volatile signed __int32 *v57; // [rsp+88h] [rbp-100h]
  __int128 v58; // [rsp+90h] [rbp-F8h] BYREF
  void *v59; // [rsp+A0h] [rbp-E8h]
  __int128 v60; // [rsp+B0h] [rbp-D8h] BYREF
  void *v61; // [rsp+C0h] [rbp-C8h]
  _BYTE v62[16]; // [rsp+C8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+D8h] [rbp-B0h]
  _BYTE v64[16]; // [rsp+E0h] [rbp-A8h] BYREF
  void *v65; // [rsp+F0h] [rbp-98h]
  _BYTE v66[16]; // [rsp+F8h] [rbp-90h] BYREF
  void *v67; // [rsp+108h] [rbp-80h]
  _BYTE v68[16]; // [rsp+110h] [rbp-78h] BYREF
  void *v69; // [rsp+120h] [rbp-68h]
  RBX::Player *v70; // [rsp+128h] [rbp-60h]
  volatile signed __int32 *v71; // [rsp+130h] [rbp-58h]
  _BYTE v72[16]; // [rsp+138h] [rbp-50h] BYREF
  void *v73; // [rsp+148h] [rbp-40h]
  const RBX::Player *v74[7]; // [rsp+150h] [rbp-38h] BYREF

  if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_285C9B0 )
  {
    if ( RBX::Players::backendProcessing(this, 1) )
    {
      v44 = (RBX::Player *)source;
      LODWORD(v45) = 0;
      (*((void (__fastcall **)(RBX::ChatService *, __int64 *, const RBX::Reflection::EventArguments *, RBX::Player **))this->_vptr$EventSource
       + 3))(
        this,
        &qword_285C9B0,
        args,
        &v44);
      return;
    }
    goto LABEL_34;
  }
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)&qword_285CA90 )
  {
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_285CB00 )
    {
      if ( !this->doServerConnections )
        return;
      v6 = (const RBX::Player **)source;
      PlayerWithAddress = RBX::Players::findPlayerWithAddress(source, this);
      if ( !v44 )
        goto LABEL_80;
      if ( RBX::Player::checkChatServiceFilterMessageLimiter(v44) )
      {
        if ( !this->reportedDeprecatedAPI )
        {
          RBX::reportCsStats(0);
          this->reportedDeprecatedAPI = 1;
        }
        v8 = *(const RBX::Reflection::Type ***)args;
        v9 = **(const RBX::Reflection::Type ***)args;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v9 )
          RBX::throw_runtime_error("Variant cast failed");
        v10 = v8[1];
        v11 = v8 + 2;
        if ( !v10 )
          v11 = 0;
        v54 = *v11;
        v12 = (volatile signed __int32 *)v11[1];
        v55 = v12;
        if ( v12 )
          _InterlockedAdd(v12 + 2, 1u);
        v13 = *(const RBX::Reflection::Type ***)args;
        v14 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v14 )
          RBX::throw_runtime_error("Variant cast failed");
        v15 = v13[15];
        v16 = v13 + 16;
        if ( !v15 )
          v16 = 0;
        v74[0] = (const RBX::Player *)*v16;
        v17 = (volatile signed __int32 *)v16[1];
        v74[1] = (const RBX::Player *)v17;
        if ( v17 )
          _InterlockedAdd(v17 + 2, 1u);
        v18 = *(const RBX::Reflection::Type ***)args;
        v19 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v19 )
          RBX::throw_runtime_error("Variant cast failed");
        v20 = v18[29];
        v21 = v18 + 30;
        if ( !v20 )
          v21 = 0;
        std::string::basic_string(v62, v21);
        v6 = (const RBX::Player **)&v54;
        RBX::ChatService::clientToServerFilterMessageHandler(
          this,
          (const RBX::Player **)&v54,
          v74,
          (__int64)v62,
          (__int64 *)source);
        if ( (v62[0] & 1) != 0 )
          operator delete(ptr);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v22 = v55;
        if ( v55 )
        {
          if ( !_InterlockedSub(v55 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
LABEL_80:
        if ( v45 && !_InterlockedSub(v45 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Player **, boost::detail::sp_counted_base *))(*(_QWORD *)v45 + 16LL))(
            v45,
            v6,
            PlayerWithAddress.pn.pi_);
          if ( !_InterlockedSub(v45 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
        }
        return;
      }
      if ( !this->reportedRateLimit )
      {
        RBX::reportCsStats(1);
        this->reportedRateLimit = 1;
      }
      v56 = v44;
      v57 = v45;
      if ( v45 )
        _InterlockedAdd(v45 + 2, 1u);
      v39 = *(const RBX::Reflection::Type ***)args;
      v40 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v40 )
        RBX::throw_runtime_error("Variant cast failed");
      v41 = v39[29];
      v42 = v39 + 30;
      if ( !v41 )
        v42 = 0;
      std::string::basic_string(v64, v42);
      v48 = operator new(0x30u);
      v47 = xmmword_3E8530;
      strcpy((char *)v48, "Failed to filter message due to rate limit");
      v60 = 0;
      v61 = 0;
      v58 = 0;
      v59 = 0;
      v49 = source;
      v50 = 0;
      v6 = (const RBX::Player **)this;
      RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::replicateEvent(
        (unsigned int)&qword_285CA20,
        (_DWORD)this,
        (unsigned int)&v56,
        (unsigned int)v64,
        1,
        (unsigned int)&v47,
        (__int64)&v60,
        (__int64)&v58,
        (__int64)&v49);
      if ( (v58 & 1) != 0 )
      {
        operator delete(v59);
        if ( (v60 & 1) == 0 )
        {
LABEL_73:
          if ( (v47 & 1) == 0 )
            goto LABEL_74;
          goto LABEL_87;
        }
      }
      else if ( (v60 & 1) == 0 )
      {
        goto LABEL_73;
      }
      operator delete(v61);
      if ( (v47 & 1) == 0 )
      {
LABEL_74:
        if ( (v64[0] & 1) == 0 )
        {
LABEL_76:
          v43 = v57;
          if ( v57 )
          {
            if ( !_InterlockedSub(v57 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
              if ( !_InterlockedSub(v43 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
            }
          }
          goto LABEL_80;
        }
LABEL_75:
        operator delete(v65);
        goto LABEL_76;
      }
LABEL_87:
      operator delete(v48);
      if ( (v64[0] & 1) == 0 )
        goto LABEL_76;
      goto LABEL_75;
    }
LABEL_34:
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
    return;
  }
  v23 = source;
  v24 = RBX::Players::findPlayerWithAddress(source, this);
  if ( !v70 )
    goto LABEL_56;
  UserID = RBX::Player::getUserID(v70);
  if ( !UserID )
    goto LABEL_56;
  v26 = *(const RBX::Reflection::Type ***)args;
  v27 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v27 )
    RBX::throw_runtime_error("Variant cast failed");
  v28 = v26[1];
  v29 = v26 + 2;
  if ( !v28 )
    v29 = 0;
  std::string::basic_string(&v44, v29);
  v30 = *(const RBX::Reflection::Type ***)args;
  v31 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v31 )
    RBX::throw_runtime_error("Variant cast failed");
  v32 = v30[29];
  v33 = v30 + 30;
  if ( !v32 )
    v33 = 0;
  std::string::basic_string(&v49, v33);
  v34 = *(const RBX::Reflection::Type ***)args;
  v35 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 336LL);
  if ( RBX::Reflection::Type::getSingleton<std::string>() != v35 )
    RBX::throw_runtime_error("Variant cast failed");
  v36 = v34[43];
  v37 = v34 + 44;
  if ( !v36 )
    v37 = 0;
  std::string::basic_string(v68, v37);
  v52 = 0;
  v53 = 0;
  v23 = (const RBX::SystemAddress *)&v52;
  if ( RBX::Tattletale::containsBacklistedWord((const std::string *)&v44, (std::string *)&v52) )
  {
    std::string::basic_string(v66, &v49);
    std::string::basic_string(v72, v68);
    v23 = 0;
    RBX::ChatService::addUnfilteredTextReportInstance(this, 0, UserID, &v44, &v52, v66, v72);
    if ( (v72[0] & 1) != 0 )
      operator delete(v73);
    if ( (v66[0] & 1) != 0 )
      operator delete(v67);
  }
  if ( (v52 & 1) != 0 )
  {
    operator delete(v53);
    if ( (v68[0] & 1) == 0 )
    {
LABEL_53:
      if ( ((unsigned __int8)v49 & 1) == 0 )
        goto LABEL_54;
LABEL_62:
      operator delete(v51);
      if ( ((unsigned __int8)v44 & 1) == 0 )
        goto LABEL_56;
      goto LABEL_55;
    }
  }
  else if ( (v68[0] & 1) == 0 )
  {
    goto LABEL_53;
  }
  operator delete(v69);
  if ( ((unsigned __int8)v49 & 1) != 0 )
    goto LABEL_62;
LABEL_54:
  if ( ((unsigned __int8)v44 & 1) != 0 )
LABEL_55:
    operator delete(v46);
LABEL_56:
  v38 = v71;
  if ( v71 )
  {
    if ( !_InterlockedSub(v71 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::SystemAddress *, boost::detail::sp_counted_base *))(*(_QWORD *)v38 + 16LL))(
        v38,
        v23,
        v24.pn.pi_);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
}


// Address: 0x14cffa0 | Name: _ZN3RBX11ChatService31addUnfilteredTextReportInstanceEblRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S7_S7_
void __fastcall RBX::ChatService::addUnfilteredTextReportInstance(
        __int64 a1,
        bool a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        const std::string *a6,
        std::string *instanceType)
{
  char *v11; // rax
  unsigned __int64 v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rbp
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int8 *v16; // r10
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v19; // rax
  const boost::unordered::detail::false_type *v20; // rcx
  __int64 v21; // rsi
  const boost::unordered::detail::false_type *v22; // rax
  __int64 v23; // rdx
  const boost::unordered::detail::false_type *v24; // rdx
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> > >::node_pointer node; // r14
  _QWORD *v26; // rbp
  __int64 v27; // rbx
  _QWORD *v28; // rdi
  RBX::ChatService::UnfilteredTextReport *v29; // r14
  __int64 v31; // [rsp+10h] [rbp-118h]
  unsigned __int8 *v32; // [rsp+10h] [rbp-118h]
  RBX::Time time; // [rsp+18h] [rbp-110h]
  unsigned __int8 k; // [rsp+20h] [rbp-108h] BYREF
  char v35; // [rsp+21h] [rbp-107h] BYREF
  unsigned __int64 v36; // [rsp+28h] [rbp-100h]
  void *v37; // [rsp+30h] [rbp-F8h]
  _QWORD v38[2]; // [rsp+38h] [rbp-F0h] BYREF
  __int128 v39; // [rsp+48h] [rbp-E0h]
  void *v40; // [rsp+58h] [rbp-D0h]
  char v41[16]; // [rsp+60h] [rbp-C8h] BYREF
  void *v42; // [rsp+70h] [rbp-B8h]
  char v43; // [rsp+78h] [rbp-B0h]
  __int128 v44; // [rsp+80h] [rbp-A8h]
  void *v45[2]; // [rsp+90h] [rbp-98h]
  void *v46[2]; // [rsp+A0h] [rbp-88h]
  char v47; // [rsp+B0h] [rbp-78h]
  __int64 v48; // [rsp+B8h] [rbp-70h]
  __int64 v49; // [rsp+C0h] [rbp-68h]
  int v50; // [rsp+C8h] [rbp-60h]
  void *ptr[2]; // [rsp+D0h] [rbp-58h]
  _BYTE v52[16]; // [rsp+E0h] [rbp-48h] BYREF
  void *v53; // [rsp+F0h] [rbp-38h]

  time.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  RBX::Tattletale::trimWhitespace((__int64)&k, a4);
  v31 = a5;
  if ( (k & 1) != 0 )
  {
    v11 = (char *)v37;
    v12 = v36;
  }
  else
  {
    v12 = (unsigned __int64)k >> 1;
    v11 = &v35;
  }
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 272);
  if ( !v12 )
  {
    v15 = 0;
    goto LABEL_13;
  }
  v14 = v12 & 1;
  if ( v12 == 1 )
  {
    v15 = 0;
    if ( !v14 )
      goto LABEL_13;
LABEL_12:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v11;
    goto LABEL_13;
  }
  v16 = a4;
  v17 = v14 - v12;
  v15 = 0;
  do
  {
    v18 = v15 ^ (*v11 + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v15 = v18 ^ (v11[1] + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v11 += 2;
    v17 += 2LL;
  }
  while ( v17 );
  a4 = v16;
  v13 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 272);
  if ( v14 )
    goto LABEL_12;
LABEL_13:
  v19.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ChatService::UnfilteredTextReport>>,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                2147483649u
              * ((21
                * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                 ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                  ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&k,
                (const std::equal_to<std::string > *)(a1 + *(unsigned __int8 *)(a1 + 272) + 273)).node_;
  if ( v19.node_ )
  {
    RBX::ChatService::UnfilteredTextReport::addInstance(
      (RBX::ChatService::UnfilteredTextReport *)(&v19.node_->value_base_.data_.data_.align_ + 3),
      time,
      a2,
      a3,
      (const std::string *)a4,
      a6,
      instanceType);
  }
  else if ( *(_QWORD *)(a1 + 288) < (unsigned __int64)dword_285C8C8 )
  {
    std::string::basic_string(v52, v31);
    v38[0] = *(RBX::Time *)&time.sec;
    v38[1] = *(RBX::Time *)&time.sec;
    v39 = 0;
    v40 = 0;
    std::string::basic_string(v41, v52);
    v43 = 0;
    *(_OWORD *)v46 = 0;
    *(_OWORD *)v45 = 0;
    v44 = 0;
    v47 = 0;
    v20 = &stru_495510;
    v21 = 38;
    do
    {
      v22 = v20;
      v23 = v21 + ~(v21 / 2);
      if ( *(_QWORD *)&v20[8 * (v21 / 2)].gap0 >= 0xBu )
        v23 = v21 / 2;
      v20 += 8 * (v21 / 2) + 8;
      if ( *(_QWORD *)&v22[8 * (v21 / 2)].gap0 >= 0xBu )
        v20 = v22;
      v21 = v23;
    }
    while ( v23 );
    v24 = v20 - 8;
    if ( v20 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEEN"
                                                              "S0_5list1INS0_5valueIPS5_EEEEEE" )
      v24 = v20;
    v48 = *(_QWORD *)&v24->gap0;
    v49 = 0;
    v50 = 1065353216;
    *(_OWORD *)ptr = 0;
    node = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ChatService::UnfilteredTextReport>>,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string&,RBX::ChatService::UnfilteredTextReport>(
             v13,
             &k,
             (std::string *)&k,
             (RBX::ChatService::UnfilteredTextReport *)v38).first.node_;
    v26 = ptr[1];
    if ( ptr[1] )
    {
      if ( v49 )
      {
        v32 = a4;
        v27 = v48;
        v28 = (_QWORD *)*((_QWORD *)ptr[1] + v48);
        do
        {
          v26[v27] = *v28;
          operator delete(v28);
          --v49;
          v28 = (_QWORD *)v26[v27];
        }
        while ( v28 );
        v26 = ptr[1];
        a4 = v32;
      }
      operator delete(v26);
      *(_OWORD *)ptr = 0;
    }
    if ( ((__int64)v45[1] & 1) != 0 )
      operator delete(v46[1]);
    if ( (v44 & 1) != 0 )
      operator delete(v45[0]);
    if ( (v41[0] & 1) != 0 )
      operator delete(v42);
    if ( (v39 & 1) != 0 )
      operator delete(v40);
    v29 = (RBX::ChatService::UnfilteredTextReport *)(&node->value_base_.data_.data_.align_ + 3);
    if ( (v52[0] & 1) != 0 )
      operator delete(v53);
    RBX::ChatService::UnfilteredTextReport::addInstance(v29, time, a2, a3, (const std::string *)a4, a6, instanceType);
  }
  if ( (k & 1) != 0 )
    operator delete(v37);
}


// Address: 0x14d04f0 | Name: _ZN3RBX11ChatService20reportUnfilteredTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S7_S7_
void __fastcall RBX::ChatService::reportUnfilteredText(
        RBX::Instance *a1,
        unsigned __int8 *a2,
        __int64 a3,
        std::string *a4,
        __int64 a5)
{
  RBX::DataModel *v8; // rax
  int v9; // eax
  void *v10; // rdi
  _BYTE v11[16]; // [rsp+10h] [rbp-D8h] BYREF
  void *v12; // [rsp+20h] [rbp-C8h]
  _BYTE v13[16]; // [rsp+28h] [rbp-C0h] BYREF
  void *v14; // [rsp+38h] [rbp-B0h]
  _BYTE v15[16]; // [rsp+40h] [rbp-A8h] BYREF
  void *v16; // [rsp+50h] [rbp-98h]
  _BYTE v17[16]; // [rsp+58h] [rbp-90h] BYREF
  void *v18; // [rsp+68h] [rbp-80h]
  _BYTE v19[16]; // [rsp+70h] [rbp-78h] BYREF
  void *v20; // [rsp+80h] [rbp-68h]
  _BYTE v21[16]; // [rsp+88h] [rbp-60h] BYREF
  void *v22; // [rsp+98h] [rbp-50h]
  _BYTE v23[16]; // [rsp+A0h] [rbp-48h] BYREF
  void *ptr; // [rsp+B0h] [rbp-38h]

  v8 = RBX::DataModel::get(a1);
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 492);
    if ( v9 != 2 )
    {
      if ( v9 != 1 )
        return;
      std::string::basic_string(v21, a2);
      RBX::Tattletale::truncateEnd((std::string *)v21, dword_285C8B8);
      RBX::Tattletale::truncateBegin(a4, dword_285C8A8);
      std::string::basic_string(v19, v21);
      std::string::basic_string(v17, a3);
      std::string::basic_string(v15, a4);
      std::string::basic_string(v13, a5);
      RBX::Reflection::RemoteEventDesc<RBX::ChatService,void ()(std::string,std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)> RBX::ChatService::*>::replicateEvent(
        (unsigned int)&qword_285CA90,
        (_DWORD)a1,
        (unsigned int)v19,
        (unsigned int)v17,
        (unsigned int)v15,
        (unsigned int)v13);
      if ( (v13[0] & 1) != 0 )
      {
        operator delete(v14);
        if ( (v15[0] & 1) == 0 )
        {
LABEL_6:
          if ( (v17[0] & 1) == 0 )
            goto LABEL_7;
          goto LABEL_16;
        }
      }
      else if ( (v15[0] & 1) == 0 )
      {
        goto LABEL_6;
      }
      operator delete(v16);
      if ( (v17[0] & 1) == 0 )
      {
LABEL_7:
        if ( (v19[0] & 1) == 0 )
          goto LABEL_8;
        goto LABEL_17;
      }
LABEL_16:
      operator delete(v18);
      if ( (v19[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v21[0] & 1) == 0 )
          return;
        goto LABEL_18;
      }
LABEL_17:
      operator delete(v20);
      if ( (v21[0] & 1) == 0 )
        return;
LABEL_18:
      v10 = v22;
      goto LABEL_19;
    }
    std::string::basic_string(v11, a4);
    std::string::basic_string(v23, a5);
    RBX::ChatService::addUnfilteredTextReportInstance(
      (__int64)a1,
      1,
      0,
      a2,
      a3,
      (const std::string *)v11,
      (std::string *)v23);
    if ( (v23[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v11[0] & 1) != 0 )
    {
      v10 = v12;
LABEL_19:
      operator delete(v10);
    }
  }
}


// Address: 0x14d07e0 | Name: _ZN3RBX11ChatService35checkFilterResultForBlacklistedTextERKNS_16TextFilterResultENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::ChatService::checkFilterResultForBlacklistedText(RBX::ChatService *this, __int64 a2, __int64 a3)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  const char *v6; // r13
  const char *v7; // rdx
  const char *v8; // r15
  const char *v9; // r14
  char value[16]; // [rsp+0h] [rbp-B8h] BYREF
  void *v11; // [rsp+10h] [rbp-A8h]
  char v12; // [rsp+20h] [rbp-98h] BYREF
  char v13[8]; // [rsp+21h] [rbp-97h] BYREF
  char v14[3]; // [rsp+29h] [rbp-8Fh] BYREF
  int v15; // [rsp+2Ch] [rbp-8Ch]
  void *ptr; // [rsp+30h] [rbp-88h]
  _BYTE v17[120]; // [rsp+40h] [rbp-78h] BYREF

  *(_OWORD *)value = 0;
  v11 = 0;
  RBX::ChatService::checkFilterResultTextForBlacklistedText(this, (const std::string *)(a2 + 40), (std::string *)value);
  RBX::ChatService::checkFilterResultTextForBlacklistedText(this, (const std::string *)(a2 + 64), (std::string *)value);
  v4 = value[0] & 1;
  if ( (value[0] & 1) != 0 )
  {
    v5 = *(_QWORD *)&value[8];
    if ( dword_2A26A4C <= 0 )
      goto LABEL_21;
  }
  else
  {
    v5 = (unsigned __int64)(unsigned __int8)value[0] >> 1;
    if ( dword_2A26A4C <= 0 )
      goto LABEL_21;
  }
  if ( v5 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v17, -1);
    RBX::Tattletale::truncateEnd((std::string *)a3, dword_285C8B8);
    if ( (*(_BYTE *)a3 & 1) != 0 )
      v6 = *(const char **)(a3 + 16);
    else
      v6 = (const char *)(a3 + 1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Original", v6);
    if ( (value[0] & 1) != 0 )
      v7 = (const char *)v11;
    else
      v7 = &value[1];
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Match", v7);
    if ( (*(_BYTE *)(a2 + 40) & 1) != 0 )
      v8 = *(const char **)(a2 + 56);
    else
      v8 = (const char *)(a2 + 41);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Under13", v8);
    if ( (*(_BYTE *)(a2 + 64) & 1) != 0 )
      v9 = *(const char **)(a2 + 80);
    else
      v9 = (const char *)(a2 + 65);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v17, "Over13", v9);
    strcpy(v14, "r");
    v14[2] = 0;
    v15 = 0;
    ptr = 0;
    v12 = 18;
    strcpy(v13, "SiftSwe");
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v17,
      (const std::string *)&v12,
      dword_2A26A4C,
      0);
    if ( (v12 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v17);
    v4 = value[0] & 1;
  }
LABEL_21:
  if ( v4 )
    operator delete(v11);
}


// Address: 0x14d09e0 | Name: _ZN3RBX11ChatService39checkFilterResultTextForBlacklistedTextERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
void __fastcall RBX::ChatService::checkFilterResultTextForBlacklistedText(
        RBX::ChatService *this,
        const std::string *filteredText,
        std::string *match)
{
  char *v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ChatService::UnfilteredTextReport> >,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // r12
  const boost::unordered::detail::false_type *v12; // rcx
  __int64 v13; // rsi
  const boost::unordered::detail::false_type *v14; // rax
  __int64 v15; // rdx
  const boost::unordered::detail::false_type *v16; // rdx
  _QWORD *v17; // r14
  __int64 v18; // rbx
  _QWORD *v19; // rdi
  double v20; // [rsp+0h] [rbp-108h] BYREF
  double v21; // [rsp+8h] [rbp-100h]
  void *ptr[2]; // [rsp+10h] [rbp-F8h]
  void *v23; // [rsp+20h] [rbp-E8h]
  char v24[16]; // [rsp+28h] [rbp-E0h] BYREF
  void *v25; // [rsp+38h] [rbp-D0h]
  char v26; // [rsp+40h] [rbp-C8h]
  __int128 v27; // [rsp+48h] [rbp-C0h]
  void *v28[2]; // [rsp+58h] [rbp-B0h]
  void *v29[2]; // [rsp+68h] [rbp-A0h]
  char v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  void *v34[2]; // [rsp+98h] [rbp-70h]
  double sec; // [rsp+A8h] [rbp-60h]
  _BYTE v36[16]; // [rsp+B0h] [rbp-58h] BYREF
  void *v37; // [rsp+C0h] [rbp-48h]
  unsigned __int8 k[16]; // [rsp+C8h] [rbp-40h] BYREF
  void *v39; // [rsp+D8h] [rbp-30h]

  if ( RBX::Tattletale::containsBacklistedWord(filteredText, match) )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    RBX::Tattletale::trimWhitespace((__int64)k, (unsigned __int8 *)filteredText);
    RBX::Tattletale::trimWhitespace((__int64)&v20, k);
    if ( (LOBYTE(v20) & 1) != 0 )
    {
      v5 = (char *)ptr[0];
      v6 = *(_QWORD *)&v21;
    }
    else
    {
      v6 = (unsigned __int64)LOBYTE(v20) >> 1;
      v5 = (char *)&v20 + 1;
    }
    if ( !v6 )
    {
      v8 = 0;
      goto LABEL_14;
    }
    v7 = v6 & 1;
    if ( v6 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_14;
    }
    else
    {
      v9 = v7 - v6;
      v8 = 0;
      do
      {
        v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
        v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
        v5 += 2;
        v9 += 2LL;
      }
      while ( v9 );
      if ( !v7 )
      {
LABEL_14:
        v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ChatService::UnfilteredTextReport>>,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &this->pendingUnfilteredTextReports.table_,
                      2147483649u
                    * ((21
                      * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                       ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
                     ^ ((21
                       * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
                        ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
                      (const std::string *)&v20,
                      (const std::equal_to<std::string > *)&this->pendingUnfilteredTextReports.table_.funcs_[(unsigned __int8)this->pendingUnfilteredTextReports.table_.current_]).node_;
        if ( (LOBYTE(v20) & 1) != 0 )
          operator delete(ptr[0]);
        if ( v11.node_ )
          goto LABEL_17;
        if ( this->pendingUnfilteredTextReports.table_.size_ >= dword_285C8C8 )
        {
LABEL_18:
          if ( (k[0] & 1) != 0 )
            operator delete(v39);
          return;
        }
        std::string::basic_string(v36, match);
        v20 = sec;
        v21 = sec;
        *(_OWORD *)ptr = 0;
        v23 = 0;
        std::string::basic_string(v24, v36);
        v26 = 0;
        *(_OWORD *)v29 = 0;
        *(_OWORD *)v28 = 0;
        v27 = 0;
        v30 = 0;
        v12 = &stru_495510;
        v13 = 38;
        do
        {
          v14 = v12;
          v15 = v13 + ~(v13 / 2);
          if ( *(_QWORD *)&v12[8 * (v13 / 2)].gap0 >= 0xBu )
            v15 = v13 / 2;
          v12 += 8 * (v13 / 2) + 8;
          if ( *(_QWORD *)&v14[8 * (v13 / 2)].gap0 >= 0xBu )
            v12 = v14;
          v13 = v15;
        }
        while ( v15 );
        v16 = v12 - 8;
        if ( v12 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoring"
                                                                  "EEENS0_5list1INS0_5valueIPS5_EEEEEE" )
          v16 = v12;
        v31 = *(_QWORD *)&v16->gap0;
        v32 = 0;
        v33 = 1065353216;
        *(_OWORD *)v34 = 0;
        v11.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ChatService::UnfilteredTextReport>>,std::string,RBX::ChatService::UnfilteredTextReport,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string&,RBX::ChatService::UnfilteredTextReport>(
                      &this->pendingUnfilteredTextReports.table_,
                      k,
                      (std::string *)k,
                      (RBX::ChatService::UnfilteredTextReport *)&v20).first.node_;
        v17 = v34[1];
        if ( v34[1] )
        {
          if ( v32 )
          {
            v18 = v31;
            v19 = (_QWORD *)*((_QWORD *)v34[1] + v31);
            do
            {
              v17[v18] = *v19;
              operator delete(v19);
              --v32;
              v19 = (_QWORD *)v17[v18];
            }
            while ( v19 );
            v17 = v34[1];
          }
          operator delete(v17);
          *(_OWORD *)v34 = 0;
        }
        if ( ((__int64)v28[1] & 1) != 0 )
        {
          operator delete(v29[1]);
          if ( (v27 & 1) == 0 )
          {
LABEL_38:
            if ( (v24[0] & 1) == 0 )
              goto LABEL_39;
            goto LABEL_44;
          }
        }
        else if ( (v27 & 1) == 0 )
        {
          goto LABEL_38;
        }
        operator delete(v28[0]);
        if ( (v24[0] & 1) == 0 )
        {
LABEL_39:
          if ( ((__int64)ptr[0] & 1) == 0 )
            goto LABEL_40;
          goto LABEL_45;
        }
LABEL_44:
        operator delete(v25);
        if ( ((__int64)ptr[0] & 1) == 0 )
        {
LABEL_40:
          if ( (v36[0] & 1) != 0 )
            goto LABEL_46;
          goto LABEL_17;
        }
LABEL_45:
        operator delete(v23);
        if ( (v36[0] & 1) != 0 )
LABEL_46:
          operator delete(v37);
LABEL_17:
        v11.node_->value_base_.data_.data_.buf[89] = 1;
        goto LABEL_18;
      }
    }
    v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
    goto LABEL_14;
  }
}


// Address: 0x14d0ef0 | Name: _ZN3RBX11ChatService23filterCallbackWithErrorEN5boost8functionIFvRKNS_16TextFilterResultEEEERKNS0_18MessageAndSenderIdEPKc
void __fastcall RBX::ChatService::filterCallbackWithError(
        RBX::ChatService *this,
        const RBX::ChatService::MessageAndSenderId *cacheKey,
        const char *errorMessage,
        const char *a4)
{
  size_t v7; // rax
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  size_t v12; // rbx
  char *v13; // rbp
  size_t v14; // r14
  unsigned __int64 v15; // rbp
  const char *v16; // rax
  unsigned __int64 v17; // rbp
  boost::unordered::unordered_map<RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>,std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *p_pendingFilterRequests; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v24; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer node; // r15
  __int64 *v26; // rbx
  __int64 *i; // rbp
  __int64 v28; // rax
  _QWORD *v29; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  size_t v31; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v32; // rax
  boost::unordered::detail::ptr_bucket *v33; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer buckets; // rcx
  size_t v35; // rax
  __int128 dest; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int64 v38; // [rsp+18h] [rbp-90h] BYREF
  __int16 v39; // [rsp+20h] [rbp-88h]
  __int128 v40; // [rsp+28h] [rbp-80h] BYREF
  void *v41[2]; // [rsp+38h] [rbp-70h]
  void *v42[2]; // [rsp+48h] [rbp-60h]
  __int128 v43; // [rsp+58h] [rbp-50h]
  void *v44; // [rsp+68h] [rbp-40h]
  const char *v45; // [rsp+70h] [rbp-38h]

  dest = 0;
  ptr = 0;
  v7 = strlen(a4);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_46;
  }
  v12 = v7;
  if ( v7 >= 0x17 )
  {
    v45 = errorMessage;
    v14 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    ptr = v13;
    *(_QWORD *)&dest = v14 | 1;
    errorMessage = v45;
    *((_QWORD *)&dest + 1) = v12;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v13 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v13, a4, v12);
  v13[v12] = 0;
  v38 = 0;
  v43 = 0;
  *(_OWORD *)v42 = 0;
  *(_OWORD *)v41 = 0;
  v40 = 0;
  v44 = 0;
  v39 = 1;
  std::string::operator=((soap *)&v40, (int)&dest, v8, v9, v10, v11);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !*(_QWORD *)cacheKey )
  {
LABEL_46:
    std::runtime_error::runtime_error((std::runtime_error *)&dest, "call to empty boost::function");
    *(_QWORD *)&dest = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&dest);
  }
  (*(void (__fastcall **)(char *, __int64 *))((*(_QWORD *)cacheKey & 0xFFFFFFFFFFFFFFFELL) + 8))(
    (char *)cacheKey + 8,
    &v38);
  v15 = *(unsigned __int8 *)errorMessage;
  if ( (v15 & 1) != 0 )
  {
    v16 = (const char *)*((_QWORD *)errorMessage + 2);
    v17 = *((_QWORD *)errorMessage + 1);
  }
  else
  {
    v16 = errorMessage + 1;
    v17 = v15 >> 1;
  }
  p_pendingFilterRequests = &this->pendingFilterRequests;
  v19 = 2654435769LL;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      v20 = 0;
    }
    else
    {
      v21 = (v17 & 1) - v17;
      v20 = 0;
      do
      {
        v22 = v20 ^ (*v16 + (v20 >> 2) + (v20 << 6) + 2654435769u);
        v20 = v22 ^ (v16[1] + (v22 >> 2) + (v22 << 6) + 2654435769u);
        v16 += 2;
        v21 += 2LL;
      }
      while ( v21 );
      if ( (v17 & 1) == 0 )
        goto LABEL_20;
    }
    v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v16;
LABEL_20:
    v19 = v20 + 2654435769u;
  }
  v23 = 21
      * ((265
        * ((~(v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2)))
          + ((v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2))) << 21))
         ^ ((~(v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2)))
           + ((v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2))) << 21)) >> 24)))
       ^ ((265
         * ((~(v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2)))
           + ((v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2))) << 21))
          ^ ((~(v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2)))
            + ((v19 ^ (*((_QWORD *)errorMessage + 3) + 2654435769LL + (v19 << 6) + (v19 >> 2))) << 21)) >> 24))) >> 14));
  v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                &p_pendingFilterRequests->table_,
                2147483649u * (v23 ^ (v23 >> 28)),
                (const RBX::ChatService::MessageAndSenderId *)errorMessage,
                (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&this->pendingFilterRequests.table_.funcs_[(unsigned __int8)this->pendingFilterRequests.table_.current_]).node_;
  node = v24.node_;
  if ( v24.node_ )
  {
    v26 = (__int64 *)*((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 4);
    for ( i = (__int64 *)*((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 5); v26 != i; v26 = v29 + 3 )
    {
      v28 = *v26;
      if ( !*v26 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&dest, "call to empty boost::function");
        *(_QWORD *)&dest = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&dest);
      }
      v29 = v26 + 1;
      (*(void (__fastcall **)(_QWORD *, __int64 *))((v28 & 0xFFFFFFFFFFFFFFFELL) + 8))(v29, &v38);
    }
    next = node->next_;
    v31 = node->hash_ & (this->pendingFilterRequests.table_.bucket_count_ - 1);
    v32 = this->pendingFilterRequests.table_.buckets_[v31].next_;
    do
    {
      v33 = v32;
      v32 = v32->next_;
    }
    while ( v32 != node );
    do
    {
      v33->next_ = node->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>>>::destroy<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>(
        (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *)&this->pendingFilterRequests.table_.allocators_,
        (std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > *)&node->value_base_);
      operator delete(node);
      --this->pendingFilterRequests.table_.size_;
      if ( v33->next_ )
      {
        v35 = (__int64)v33->next_[1].next_ & (this->pendingFilterRequests.table_.bucket_count_ - 1);
        if ( v35 == v31 )
        {
          v35 = v31;
        }
        else
        {
          buckets = this->pendingFilterRequests.table_.buckets_;
          buckets[v35].next_ = v33;
          if ( buckets[v31].next_ == v33 )
            goto LABEL_34;
        }
      }
      else
      {
        buckets = this->pendingFilterRequests.table_.buckets_;
        v35 = v31;
        if ( buckets[v31].next_ == v33 )
LABEL_34:
          buckets[v31].next_ = 0;
      }
      node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer)v33->next_;
      v31 = v35;
    }
    while ( v33->next_ != next );
  }
  if ( (v43 & 1) != 0 )
  {
    operator delete(v44);
    if ( ((__int64)v41[1] & 1) == 0 )
    {
LABEL_38:
      if ( (v40 & 1) == 0 )
        return;
      goto LABEL_39;
    }
  }
  else if ( ((__int64)v41[1] & 1) == 0 )
  {
    goto LABEL_38;
  }
  operator delete(v42[1]);
  if ( (v40 & 1) != 0 )
LABEL_39:
    operator delete(v41[0]);
}


// Address: 0x14d13f0 | Name: _ZN3RBX11ChatService22filterTextWithCallbackEiNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElS7_bS7_NS0_17TextFilterContextEN5boost8functionIFvRKNS_16TextFilterResultEEEE
unsigned int __fastcall RBX::ChatService::filterTextWithCallback(
        RBX::ChatService *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        char a6,
        int a7,
        int a8,
        boost::function<void (const RBX::TextFilterResult &)> *__args)
{
  unsigned int v13; // r12d
  char *v14; // rax
  unsigned __int64 v15; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > > *p_table; // r15
  unsigned __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rax
  size_t v23; // rsi
  _BOOL8 current; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v25; // r14
  boost::function<void (const RBX::TextFilterResult &)> *v26; // rcx
  const char *v27; // r13
  unsigned int v28; // r12d
  boost::function<void (const RBX::TextFilterResult &)> *v29; // rdi
  const char *v30; // r13
  char *v31; // rax
  _QWORD *v32; // r15
  __int64 v33; // rbp
  void **v34; // r14
  __int64 v35; // r12
  __int64 v36; // rax
  void (__fastcall *v37)(__int64, __int64, __int64); // rax
  void *v38; // rdi
  unsigned __int64 v39; // rsi
  boost::detail::function::vtable_base *v40; // rax
  _QWORD *v41; // rbx
  std::ostream *v42; // rbp
  const char *v43; // rsi
  size_t v44; // rdx
  std::ostream *v45; // rax
  unsigned __int64 v46; // rax
  std::ostream *v47; // rax
  unsigned __int64 v48; // rdx
  size_t v49; // rdx
  const char *v50; // rsi
  char *v51; // rax
  int v52; // edx
  void *v53; // rcx
  size_t v54; // r8
  const void *v55; // r9
  char *v56; // rax
  int v57; // edx
  void *v58; // rcx
  size_t v59; // r8
  const void *v60; // r9
  char *v61; // rax
  int v62; // edx
  void *v63; // rcx
  size_t v64; // r8
  const void *v65; // r9
  boost::detail::function::vtable_base *vtable; // rax
  __m128i *v67; // rbx
  volatile signed __int32 *v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  volatile signed __int32 *v71; // rbx
  void (__fastcall *v72)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v73; // rbx
  void (__fastcall *v74)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v75; // rbx
  void (__fastcall *v76)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v77; // rbx
  void (__fastcall *v78)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v79; // rbx
  void (__fastcall *v80)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v81)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v82; // rbx
  _QWORD *v83; // r14
  __int64 v84; // rbx
  void **v85; // rbp
  volatile signed __int32 *v86; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  void (__fastcall *v91)(__m128i *, __m128i *, __int64); // rax
  char v93; // [rsp+4h] [rbp-4D4h]
  __int64 v94; // [rsp+8h] [rbp-4D0h]
  size_t size[2]; // [rsp+10h] [rbp-4C8h] BYREF
  void *v96; // [rsp+20h] [rbp-4B8h]
  char v97; // [rsp+28h] [rbp-4B0h]
  void *v98; // [rsp+38h] [rbp-4A0h]
  __int64 v99; // [rsp+50h] [rbp-488h]
  __int64 v100; // [rsp+58h] [rbp-480h]
  __int128 v101; // [rsp+68h] [rbp-470h]
  char v102; // [rsp+78h] [rbp-460h]
  void *v103; // [rsp+88h] [rbp-450h]
  unsigned __int8 k; // [rsp+98h] [rbp-440h] BYREF
  char v105; // [rsp+99h] [rbp-43Fh] BYREF
  unsigned __int64 v106; // [rsp+A0h] [rbp-438h]
  void *v107; // [rsp+A8h] [rbp-430h]
  __int64 v108; // [rsp+B0h] [rbp-428h]
  __int64 v109; // [rsp+B8h] [rbp-420h] BYREF
  volatile signed __int32 *v110; // [rsp+C0h] [rbp-418h]
  void *v111; // [rsp+C8h] [rbp-410h]
  _BYTE v112[16]; // [rsp+D0h] [rbp-408h] BYREF
  void *v113; // [rsp+E0h] [rbp-3F8h]
  __int64 v114; // [rsp+E8h] [rbp-3F0h]
  __int64 v115; // [rsp+F0h] [rbp-3E8h]
  __m128i v116; // [rsp+F8h] [rbp-3E0h] BYREF
  __int64 v117; // [rsp+108h] [rbp-3D0h]
  __int8 v118; // [rsp+110h] [rbp-3C8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v119; // [rsp+118h] [rbp-3C0h] BYREF
  double sec; // [rsp+148h] [rbp-390h]
  unsigned __int8 *v121; // [rsp+150h] [rbp-388h]
  RBX::ChatService *r; // [rsp+158h] [rbp-380h]
  __int64 v123; // [rsp+160h] [rbp-378h]
  volatile signed __int32 *v124; // [rsp+168h] [rbp-370h]
  double v125; // [rsp+170h] [rbp-368h]
  _BYTE v126[16]; // [rsp+178h] [rbp-360h] BYREF
  void *v127; // [rsp+188h] [rbp-350h]
  __int64 v128; // [rsp+190h] [rbp-348h]
  boost::detail::function::vtable_base *v129; // [rsp+198h] [rbp-340h]
  __m128i v130; // [rsp+1A0h] [rbp-338h] BYREF
  void *obj_ptr; // [rsp+1B0h] [rbp-328h]
  char v132; // [rsp+1B8h] [rbp-320h]
  __int64 v133; // [rsp+1C0h] [rbp-318h]
  volatile signed __int32 *v134; // [rsp+1C8h] [rbp-310h]
  double v135; // [rsp+1D0h] [rbp-308h]
  _BYTE v136[16]; // [rsp+1D8h] [rbp-300h] BYREF
  void *v137; // [rsp+1E8h] [rbp-2F0h]
  __int64 v138; // [rsp+1F0h] [rbp-2E8h]
  boost::detail::function::vtable_base *v139; // [rsp+1F8h] [rbp-2E0h]
  __m128i v140; // [rsp+200h] [rbp-2D8h] BYREF
  __int64 v141; // [rsp+210h] [rbp-2C8h]
  char v142; // [rsp+218h] [rbp-2C0h]
  __int64 v143; // [rsp+220h] [rbp-2B8h]
  volatile signed __int32 *v144; // [rsp+228h] [rbp-2B0h]
  double v145; // [rsp+230h] [rbp-2A8h]
  _BYTE v146[16]; // [rsp+238h] [rbp-2A0h] BYREF
  void *v147; // [rsp+248h] [rbp-290h]
  __int64 v148; // [rsp+250h] [rbp-288h]
  boost::detail::function::vtable_base *v149; // [rsp+258h] [rbp-280h]
  __m128i v150; // [rsp+260h] [rbp-278h] BYREF
  __int64 v151; // [rsp+270h] [rbp-268h]
  char v152; // [rsp+278h] [rbp-260h]
  __int64 v153; // [rsp+280h] [rbp-258h]
  volatile signed __int32 *v154; // [rsp+288h] [rbp-250h]
  double v155; // [rsp+290h] [rbp-248h]
  _BYTE v156[16]; // [rsp+298h] [rbp-240h] BYREF
  void *v157; // [rsp+2A8h] [rbp-230h]
  __int64 v158; // [rsp+2B0h] [rbp-228h]
  __int64 v159; // [rsp+2B8h] [rbp-220h]
  __m128i v160; // [rsp+2C0h] [rbp-218h] BYREF
  __int64 v161; // [rsp+2D0h] [rbp-208h]
  __int8 v162; // [rsp+2D8h] [rbp-200h]
  __int64 v163; // [rsp+2E0h] [rbp-1F8h]
  volatile signed __int32 *v164; // [rsp+2E8h] [rbp-1F0h]
  double v165; // [rsp+2F0h] [rbp-1E8h]
  _BYTE v166[16]; // [rsp+2F8h] [rbp-1E0h] BYREF
  void *v167; // [rsp+308h] [rbp-1D0h]
  __int64 v168; // [rsp+310h] [rbp-1C8h]
  __int64 v169; // [rsp+318h] [rbp-1C0h]
  __m128i v170; // [rsp+320h] [rbp-1B8h] BYREF
  __int64 v171; // [rsp+330h] [rbp-1A8h]
  __int8 v172; // [rsp+338h] [rbp-1A0h]
  bool externalRequest[8]; // [rsp+340h] [rbp-198h] BYREF
  _QWORD v174[4]; // [rsp+348h] [rbp-190h] BYREF
  volatile signed __int32 *v175; // [rsp+368h] [rbp-170h]
  __int128 v176; // [rsp+370h] [rbp-168h] BYREF
  void *v177[2]; // [rsp+380h] [rbp-158h] BYREF
  void *ptr[2]; // [rsp+390h] [rbp-148h]
  void *v179[2]; // [rsp+3A0h] [rbp-138h]
  __int128 v180; // [rsp+3B0h] [rbp-128h]
  void *v181; // [rsp+3C0h] [rbp-118h]
  __int128 v182; // [rsp+3C8h] [rbp-110h]
  void *v183[2]; // [rsp+3D8h] [rbp-100h]
  int v184; // [rsp+3E8h] [rbp-F0h]
  _QWORD v185[18]; // [rsp+3F0h] [rbp-E8h] BYREF
  int v186; // [rsp+480h] [rbp-58h]
  _BYTE v187[16]; // [rsp+490h] [rbp-48h] BYREF
  void *v188; // [rsp+4A0h] [rbp-38h]

  v121 = a5;
  v13 = RBX::Memory::setCurrentCategory(dword_2A269C8);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  std::string::basic_string(&k, a3);
  v108 = a4;
  v94 = a4;
  if ( (k & 1) != 0 )
  {
    v14 = (char *)v107;
    v15 = v106;
  }
  else
  {
    v15 = (unsigned __int64)k >> 1;
    v14 = &v105;
  }
  p_table = &a1->pendingFilterRequests.table_;
  v17 = 2654435769LL;
  v18 = v13;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      v19 = 0;
    }
    else
    {
      v20 = (v15 & 1) - v15;
      v19 = 0;
      do
      {
        v21 = v19 ^ (*v14 + (v19 >> 2) + (v19 << 6) + 2654435769u);
        v19 = v21 ^ (v14[1] + (v21 >> 2) + (v21 << 6) + 2654435769u);
        v14 += 2;
        v20 += 2LL;
      }
      while ( v20 );
      v18 = v13;
      if ( (v15 & 1) == 0 )
        goto LABEL_11;
    }
    v19 ^= (v19 << 6) + 2654435769u + (v19 >> 2) + *v14;
LABEL_11:
    v17 = v19 + 2654435769u;
  }
  v22 = 21
      * ((265
        * ((~(v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2)))
          + ((v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2))) << 21))
         ^ ((~(v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2)))
           + ((v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2))) << 21)) >> 24)))
       ^ ((265
         * ((~(v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2)))
           + ((v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2))) << 21))
          ^ ((~(v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2)))
            + ((v17 ^ (v94 + 2654435769LL + (v17 << 6) + (v17 >> 2))) << 21)) >> 24))) >> 14));
  v23 = 2147483649u * (v22 ^ (v22 >> 28));
  current = a1->pendingFilterRequests.table_.current_;
  r = a1;
  v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                &a1->pendingFilterRequests.table_,
                v23,
                (const RBX::ChatService::MessageAndSenderId *)&k,
                (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&a1->pendingFilterRequests.table_.funcs_[current]).node_;
  v26 = __args;
  if ( !v25.node_ )
  {
    v28 = v18;
    if ( a2 <= 0 )
      goto LABEL_27;
    *(_QWORD *)&v176 = 0;
    WORD4(v176) = 0;
    v180 = 0;
    *(_OWORD *)v179 = 0;
    *(_OWORD *)ptr = 0;
    *(_OWORD *)v177 = 0;
    v181 = 0;
    size[0] = 0;
    v29 = __args;
    if ( RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId>>::fetch(
           &r->cachedResultsLRU,
           (const RBX::ChatService::MessageAndSenderId *)&k,
           (RBX::TextFilterResult *)&v176,
           size,
           1)
      && *(double *)&v176 != 0.0
      && (double)a2 * 0.001 > sec - *(double *)&v176 )
    {
      if ( byte_2A26A00 )
      {
        if ( (*(_BYTE *)a3 & 1) != 0 )
          v30 = *(const char **)(a3 + 16);
        else
          v30 = (const char *)(a3 + 1);
        FLog::FastLogFormatted(byte_2A26A00, "filterTextWithCallback:FromCache %lld \"%s\"", v94, v30);
        v29 = __args;
      }
      if ( !v29->vtable )
      {
        std::runtime_error::runtime_error((std::runtime_error *)size, "call to empty boost::function");
        size[0] = (size_t)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)size);
      }
      (*(void (__fastcall **)(void **, __int128 *))(((unsigned __int64)v29->vtable & 0xFFFFFFFFFFFFFFFELL) + 8))(
        &v29->functor.obj_ptr,
        &v176);
      if ( (v180 & 1) != 0 )
        operator delete(v181);
      if ( ((__int64)ptr[1] & 1) != 0 )
        operator delete(v179[1]);
      if ( ((__int64)v177[0] & 1) != 0 )
      {
        operator delete(ptr[0]);
        if ( (k & 1) == 0 )
          return RBX::Memory::setCurrentCategory(v18);
        goto LABEL_227;
      }
      goto LABEL_226;
    }
    if ( (v180 & 1) != 0 )
    {
      operator delete(v181);
      if ( ((__int64)ptr[1] & 1) == 0 )
      {
LABEL_25:
        if ( ((__int64)v177[0] & 1) == 0 )
          goto LABEL_27;
        goto LABEL_26;
      }
    }
    else if ( ((__int64)ptr[1] & 1) == 0 )
    {
      goto LABEL_25;
    }
    operator delete(v179[1]);
    if ( ((__int64)v177[0] & 1) == 0 )
    {
LABEL_27:
      v93 = a6;
      v31 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::operator[](
                      p_table,
                      &k);
      v32 = v31;
      v33 = *((_QWORD *)v31 + 4);
      if ( v33 )
      {
        v34 = (void **)(v31 + 32);
        v35 = *((_QWORD *)v31 + 5);
        if ( v35 == v33 )
        {
          v28 = v18;
          v38 = (void *)*((_QWORD *)v31 + 4);
        }
        else
        {
          do
          {
            v36 = *(_QWORD *)(v35 - 32);
            if ( v36 )
            {
              if ( (v36 & 1) == 0 )
              {
                v37 = *(void (__fastcall **)(__int64, __int64, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
                if ( v37 )
                  v37(v35 - 24, v35 - 24, 2);
              }
              *(_QWORD *)(v35 - 32) = 0;
            }
            v35 -= 32;
          }
          while ( v33 != v35 );
          v28 = v18;
          v38 = *v34;
        }
        v41 = v32 + 5;
        v32[5] = v33;
        operator delete(v38);
        *(_OWORD *)v34 = 0;
        v32[6] = 0;
      }
      else
      {
        v41 = v31 + 40;
      }
      v32[4] = 0;
      *v41 = 0;
      v32[6] = 0;
      HIDWORD(v176) = 0;
      v177[0] = 0;
      LOBYTE(v176) = 20;
      *(_QWORD *)((char *)&v176 + 1) = 0x7265746C69666E55LL;
      *(_WORD *)((char *)&v176 + 9) = 25701;
      BYTE11(v176) = 0;
      RBX::logContent((const std::string *)&v176, (const std::string *)a3);
      if ( (v176 & 1) != 0 )
        operator delete(v177[0]);
      v177[0] = &off_28751D8;
      v185[0] = &off_2875320;
      v176 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v185, &v177[1]);
      v185[17] = 0;
      v186 = -1;
      *(_QWORD *)&v176 = &off_28751B0;
      v185[0] = off_2875200;
      v177[0] = &off_28751D8;
      std::streambuf::basic_streambuf(&v177[1]);
      v177[1] = &off_28753A8;
      *(_OWORD *)v183 = 0;
      v182 = 0;
      v184 = 24;
      v119.current_ = 0;
      *(_OWORD *)&v119.bucket_count_ = 0x10u;
      v119.mlf_ = 1.0;
      *(_OWORD *)&v119.max_load_ = 0;
      v42 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v177, "text=", 5u);
      RBX::Url::urlEncode((RBX::Url *)size);
      if ( (size[0] & 1) != 0 )
      {
        v43 = (const char *)v96;
        v44 = size[1];
      }
      else
      {
        v44 = (unsigned __int64)LOBYTE(size[0]) >> 1;
        v43 = (char *)size + 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v42, v43, v44);
      if ( (size[0] & 1) != 0 )
        operator delete(v96);
      v45 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v177, "&userId=", 8u);
      std::ostream::operator<<(v45, v94);
      if ( a8 == 1 )
        size[1] = 3226880;
      else
        size[1] = 3292416;
      v96 = 0;
      LOBYTE(size[0]) = 20;
      *(size_t *)((char *)size + 1) = 0x747865746E6F6326LL;
      BYTE3(size[1]) = 0;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v177, (const char *)size + 1, 0xAu);
      if ( (size[0] & 1) != 0 )
        operator delete(v96);
      v46 = *v121;
      if ( (v46 & 1) != 0 )
      {
        if ( !*((_QWORD *)v121 + 1) )
          goto LABEL_72;
      }
      else if ( !(v46 >> 1) )
      {
        goto LABEL_72;
      }
      v47 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)v177, "&userLocale=", 0xCu);
      v48 = *v121;
      if ( (v48 & 1) != 0 )
      {
        v49 = *((_QWORD *)v121 + 1);
        v50 = (const char *)*((_QWORD *)v121 + 2);
      }
      else
      {
        v50 = (const char *)(v121 + 1);
        v49 = v48 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(v47, v50, v49);
LABEL_72:
      size[1] = 0;
      v96 = 0;
      LOBYTE(size[0]) = 14;
      *(size_t *)((char *)size + 1) = 0x64496563616C70LL;
      v51 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v119,
                      size);
      std::string::operator=((soap *)(v51 + 24), (int)&xmmword_2A1BF88, v52, v53, v54, v55);
      if ( (size[0] & 1) != 0 )
        operator delete(v96);
      v96 = 0;
      LOBYTE(size[0]) = 28;
      strcpy((char *)size + 1, "gameInstanceID");
      v56 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v119,
                      size);
      std::string::operator=((soap *)(v56 + 24), (int)&xmmword_2A1BF70, v57, v58, v59, v60);
      if ( (size[0] & 1) != 0 )
        operator delete(v96);
      if ( (xmmword_2A1BFD0 & 1) != 0 )
      {
        if ( !*((_QWORD *)&xmmword_2A1BFD0 + 1) )
        {
LABEL_81:
          RBX::shared_from<RBX::ChatService>(r);
          GetWebChatFilterURL();
          RBX::Http::Http((RBX::Http *)size, (const std::string *)&v109, RBX::HttpRequestType::Http_RequestChat);
          if ( (v109 & 1) != 0 )
            operator delete(v111);
          LODWORD(size[1]) = 1000 * dword_285C918;
          RBX::Http::applyAdditionalHeaders((RBX::Http *)size, (const RBX::HttpAdditionalHeaders_0 *)&v119);
          std::stringbuf::str((__int64)v187, (__int64)&v177[1]);
          v123 = v174[3];
          v124 = v175;
          if ( v175 )
            _InterlockedAdd(v175 + 2, 1u);
          v125 = sec;
          std::string::basic_string(v126, &k);
          v128 = v108;
          v129 = 0;
          vtable = __args->vtable;
          if ( __args->vtable )
          {
            v129 = __args->vtable;
            if ( ((unsigned __int8)vtable & 1) != 0 )
            {
              obj_ptr = __args->functor.bound_memfunc_ptr.obj_ptr;
              v130 = _mm_loadu_si128((const __m128i *)&__args->functor);
            }
            else
            {
              (*(void (__fastcall **)(boost::detail::function::function_buffer *, __m128i *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                &__args->functor,
                &v130,
                0);
            }
          }
          v132 = v93;
          v133 = v123;
          v134 = v124;
          if ( v124 )
            _InterlockedAdd(v124 + 2, 1u);
          v135 = v125;
          std::string::basic_string(v136, v126);
          v138 = v128;
          v139 = 0;
          if ( v129 )
          {
            v139 = v129;
            if ( ((unsigned __int8)v129 & 1) != 0 )
            {
              v141 = (__int64)obj_ptr;
              v140 = _mm_loadu_si128(&v130);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v129 & 0xFFFFFFFFFFFFFFFELL))(
                &v130,
                &v140,
                0);
            }
          }
          v142 = v132;
          *(_QWORD *)externalRequest = 0;
          v143 = v133;
          v144 = v134;
          if ( v134 )
            _InterlockedAdd(v134 + 2, 1u);
          v145 = v135;
          std::string::basic_string(v146, v136);
          v148 = v138;
          v149 = 0;
          if ( v139 )
          {
            v149 = v139;
            if ( ((unsigned __int8)v139 & 1) != 0 )
            {
              v151 = v141;
              v150 = _mm_loadu_si128(&v140);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v139 & 0xFFFFFFFFFFFFFFFELL))(
                &v140,
                &v150,
                0);
            }
          }
          v152 = v142;
          v153 = v143;
          v154 = v144;
          if ( v144 )
            _InterlockedAdd(v144 + 2, 1u);
          v155 = v145;
          std::string::basic_string(v156, v146);
          v158 = v148;
          v159 = 0;
          if ( v149 )
          {
            v159 = (__int64)v149;
            if ( ((unsigned __int8)v149 & 1) != 0 )
            {
              v161 = v151;
              v160 = _mm_loadu_si128(&v150);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))((unsigned __int64)v149 & 0xFFFFFFFFFFFFFFFELL))(
                &v150,
                &v160,
                0);
            }
          }
          v162 = v152;
          v163 = v153;
          v164 = v154;
          if ( v154 )
            _InterlockedAdd(v154 + 2, 1u);
          v165 = v155;
          std::string::basic_string(v166, v156);
          v168 = v158;
          v169 = 0;
          if ( v159 )
          {
            v169 = v159;
            if ( (v159 & 1) != 0 )
            {
              v171 = v161;
              v170 = _mm_loadu_si128(&v160);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v159 & 0xFFFFFFFFFFFFFFFELL))(&v160, &v170, 0);
            }
          }
          v172 = v162;
          v109 = v163;
          v110 = v164;
          if ( v164 )
            _InterlockedAdd(v164 + 2, 1u);
          v111 = *(void **)&v165;
          std::string::basic_string(v112, v166);
          v114 = v168;
          v115 = 0;
          if ( v169 )
          {
            v115 = v169;
            if ( (v169 & 1) != 0 )
            {
              v117 = v171;
              v116 = _mm_loadu_si128(&v170);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v169 & 0xFFFFFFFFFFFFFFFELL))(&v170, &v116, 0);
            }
          }
          v118 = v172;
          v67 = (__m128i *)operator new(0x60u);
          v67->m128i_i64[0] = v109;
          v68 = v110;
          v67->m128i_i64[1] = (__int64)v110;
          if ( v68 )
            _InterlockedAdd(v68 + 2, 1u);
          v67[1].m128i_i64[0] = (__int64)v111;
          std::string::basic_string(&v67[1].m128i_u64[1], v112);
          v67[3].m128i_i64[0] = v114;
          v67[3].m128i_i64[1] = 0;
          v69 = v115;
          if ( v115 )
          {
            v67[3].m128i_i64[1] = v115;
            if ( (v69 & 1) != 0 )
            {
              v67[5].m128i_i64[0] = v117;
              v67[4] = _mm_loadu_si128(&v116);
              v67[5].m128i_i8[8] = v118;
              v174[0] = v67;
              goto LABEL_232;
            }
            (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v116, v67 + 4, 0);
            v70 = v115;
            v67[5].m128i_i8[8] = v118;
            v174[0] = v67;
            if ( v70 )
            {
              if ( (v70 & 1) == 0 )
              {
                v91 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
                if ( v91 )
                  v91(&v116, &v116, 2);
              }
LABEL_232:
              v115 = 0;
              if ( (v112[0] & 1) == 0 )
              {
LABEL_129:
                v71 = v110;
                if ( v110 )
                {
                  if ( !_InterlockedSub(v110 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                    if ( !_InterlockedSub(v71 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
                  }
                }
                if ( v169 )
                {
                  if ( (v169 & 1) == 0 )
                  {
                    v72 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v169 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v72 )
                      v72(&v170, &v170, 2);
                  }
                  v169 = 0;
                }
                if ( (v166[0] & 1) != 0 )
                  operator delete(v167);
                v73 = v164;
                if ( v164 )
                {
                  if ( !_InterlockedSub(v164 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
                    if ( !_InterlockedSub(v73 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
                  }
                }
                if ( v159 )
                {
                  if ( (v159 & 1) == 0 )
                  {
                    v74 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v159 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v74 )
                      v74(&v160, &v160, 2);
                  }
                  v159 = 0;
                }
                if ( (v156[0] & 1) != 0 )
                  operator delete(v157);
                v75 = v154;
                if ( v154 )
                {
                  if ( !_InterlockedSub(v154 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                    if ( !_InterlockedSub(v75 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
                  }
                }
                *(_QWORD *)externalRequest = &off_28BDA28;
                if ( v149 )
                {
                  if ( ((unsigned __int8)v149 & 1) == 0 )
                  {
                    v76 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v149
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                    if ( v76 )
                      v76(&v150, &v150, 2);
                  }
                  v149 = 0;
                }
                if ( (v146[0] & 1) != 0 )
                  operator delete(v147);
                v77 = v144;
                if ( v144 )
                {
                  if ( !_InterlockedSub(v144 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
                    if ( !_InterlockedSub(v77 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
                  }
                }
                if ( v139 )
                {
                  if ( ((unsigned __int8)v139 & 1) == 0 )
                  {
                    v78 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v139
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                    if ( v78 )
                      v78(&v140, &v140, 2);
                  }
                  v139 = 0;
                }
                if ( (v136[0] & 1) != 0 )
                  operator delete(v137);
                v79 = v134;
                if ( v134 )
                {
                  if ( !_InterlockedSub(v134 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
                    if ( !_InterlockedSub(v79 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
                  }
                }
                RBX::Http::post(
                  (RBX::Http *)size,
                  (const std::string *)v187,
                  (const std::string *)&xmmword_2A1BE90,
                  0,
                  (__int64)externalRequest,
                  0);
                if ( *(_QWORD *)externalRequest )
                {
                  if ( !externalRequest[0] )
                  {
                    v80 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest
                                                                             & 0xFFFFFFFFFFFFFFFELL);
                    if ( v80 )
                      v80(v174, v174, 2);
                  }
                  *(_QWORD *)externalRequest = 0;
                }
                if ( v129 )
                {
                  if ( ((unsigned __int8)v129 & 1) == 0 )
                  {
                    v81 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v129
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                    if ( v81 )
                      v81(&v130, &v130, 2);
                  }
                  v129 = 0;
                }
                if ( (v126[0] & 1) != 0 )
                  operator delete(v127);
                v82 = v124;
                if ( v124 )
                {
                  if ( !_InterlockedSub(v124 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
                    if ( !_InterlockedSub(v82 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
                  }
                }
                if ( (v187[0] & 1) != 0 )
                  operator delete(v188);
                if ( (v102 & 1) != 0 )
                  operator delete(v103);
                v83 = (_QWORD *)*((_QWORD *)&v101 + 1);
                if ( *((_QWORD *)&v101 + 1) )
                {
                  if ( v100 )
                  {
                    v84 = v99;
                    v85 = *(void ***)(*((_QWORD *)&v101 + 1) + 8 * v99);
                    do
                    {
                      v83[v84] = *v85;
                      if ( ((_BYTE)v85[5] & 1) != 0 )
                        operator delete(v85[7]);
                      if ( ((_BYTE)v85[2] & 1) != 0 )
                        operator delete(v85[4]);
                      operator delete(v85);
                      --v100;
                      v85 = (void **)v83[v84];
                    }
                    while ( v85 );
                    v83 = (_QWORD *)*((_QWORD *)&v101 + 1);
                  }
                  operator delete(v83);
                  v101 = 0;
                }
                if ( (v97 & 1) != 0 )
                  operator delete(v98);
                v86 = v175;
                if ( v175 )
                {
                  if ( !_InterlockedSub(v175 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
                    if ( !_InterlockedSub(v86 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
                  }
                }
                buckets = v119.buckets_;
                v18 = v28;
                if ( v119.buckets_ )
                {
                  if ( v119.size_ )
                  {
                    bucket_count = v119.bucket_count_;
                    next = v119.buckets_[v119.bucket_count_].next_;
                    do
                    {
                      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                      if ( ((__int64)next[5].next_ & 1) != 0 )
                        operator delete(next[7].next_);
                      if ( ((__int64)next[2].next_ & 1) != 0 )
                        operator delete(next[4].next_);
                      operator delete(next);
                      --v119.size_;
                      next = buckets[bucket_count].next_;
                    }
                    while ( next );
                    buckets = v119.buckets_;
                    v18 = v28;
                  }
                  operator delete(buckets);
                  *(_OWORD *)&v119.max_load_ = 0;
                }
                *(_QWORD *)&v176 = &off_28751B0;
                v185[0] = off_2875200;
                v177[0] = &off_28751D8;
                v177[1] = &off_28753A8;
                if ( (v182 & 1) != 0 )
                  operator delete(v183[0]);
                std::streambuf::~streambuf(&v177[1]);
                std::iostream::~iostream(&v176, off_2875218);
                std::ios::~ios(v185);
LABEL_226:
                if ( (k & 1) == 0 )
                  return RBX::Memory::setCurrentCategory(v18);
LABEL_227:
                operator delete(v107);
                return RBX::Memory::setCurrentCategory(v18);
              }
LABEL_128:
              operator delete(v113);
              goto LABEL_129;
            }
          }
          else
          {
            v67[5].m128i_i8[8] = v118;
            v174[0] = v67;
          }
          if ( (v112[0] & 1) == 0 )
            goto LABEL_129;
          goto LABEL_128;
        }
      }
      else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1BFD0 >> 1) )
      {
        goto LABEL_81;
      }
      v61 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      &v119,
                      &xmmword_2A1BDA0);
      std::string::operator=((soap *)(v61 + 24), a7, v62, v63, v64, v65);
      goto LABEL_81;
    }
LABEL_26:
    operator delete(ptr[0]);
    goto LABEL_27;
  }
  if ( byte_2A26A00 )
  {
    if ( (*(_BYTE *)a3 & 1) != 0 )
      v27 = *(const char **)(a3 + 16);
    else
      v27 = (const char *)(a3 + 1);
    FLog::FastLogFormatted(byte_2A26A00, "filterTextWithCallback:Merged %lld \"%s\"", v94, v27);
    v26 = __args;
  }
  v39 = *((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 5);
  if ( v39 >= *((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 6) )
  {
    std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>::__emplace_back_slow_path<boost::function<void ()(RBX::TextFilterResult const&)>&>(
      (std::vector<boost::function<void (const RBX::TextFilterResult &)>> *)(&v25.node_->value_base_.data_.data_.align_
                                                                           + 4),
      v26);
    goto LABEL_226;
  }
  *(_QWORD *)v39 = 0;
  v40 = v26->vtable;
  if ( v26->vtable )
  {
    *(_QWORD *)v39 = v40;
    if ( ((unsigned __int8)v40 & 1) != 0 )
    {
      *(_QWORD *)(v39 + 24) = v26->functor.bound_memfunc_ptr.obj_ptr;
      *(_OWORD *)(v39 + 8) = *(_OWORD *)&v26->functor.obj_ptr;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, unsigned __int64, _QWORD))((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFFELL))(
        &v26->functor,
        v39 + 8,
        0);
    }
  }
  *((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 5) += 32LL;
  if ( (k & 1) != 0 )
    goto LABEL_227;
  return RBX::Memory::setCurrentCategory(v18);
}


// Address: 0x14d33f0 | Name: _ZN3RBXL10logContentERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
void __fastcall RBX::logContent(const std::string *varName, const std::string *msg)
{
  FLog::Channel v2; // bp
  const char *v3; // r14
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r15
  const char *v6; // rbx
  const char *v7; // r9
  char v8; // [rsp+0h] [rbp-38h]
  char v9; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = byte_2A269F8;
  if ( byte_2A269F8 )
  {
    if ( (*(_BYTE *)varName & 1) != 0 )
      v3 = (const char *)*((_QWORD *)varName + 2);
    else
      v3 = (char *)varName + 1;
    v4 = *(unsigned __int8 *)msg;
    if ( (v4 & 1) != 0 )
    {
      v5 = *((_QWORD *)msg + 1);
      v6 = (const char *)*((_QWORD *)msg + 2);
    }
    else
    {
      v5 = v4 >> 1;
      v6 = (char *)msg + 1;
    }
    GetWebChatFilterURL();
    if ( (v8 & 1) != 0 )
      v7 = (const char *)ptr;
    else
      v7 = &v9;
    FLog::FastLogFormatted(v2, "%s (%zu bytes) %s URL(%s)", v3, v5, v6, v7);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x14d34b0 | Name: _ZL19GetWebChatFilterURLv
RBX::Url *__fastcall GetWebChatFilterURL(RBX::Url *a1)
{
  const std::string *BaseURL; // rax
  char *v3; // rdx
  __int64 v4; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rax
  void *v8; // rdi
  __int128 v10; // [rsp+0h] [rbp-F8h] BYREF
  void *v11; // [rsp+10h] [rbp-E8h]
  __int128 v12; // [rsp+20h] [rbp-D8h]
  void *v13; // [rsp+30h] [rbp-C8h]
  __int128 v14; // [rsp+40h] [rbp-B8h]
  void *v15; // [rsp+50h] [rbp-A8h]
  char v16[16]; // [rsp+58h] [rbp-A0h] BYREF
  void *v17; // [rsp+68h] [rbp-90h]
  __int128 v18; // [rsp+70h] [rbp-88h] BYREF
  void *v19; // [rsp+80h] [rbp-78h]
  char v20; // [rsp+88h] [rbp-70h]
  void *v21; // [rsp+98h] [rbp-60h]
  char v22; // [rsp+A0h] [rbp-58h]
  void *v23; // [rsp+B0h] [rbp-48h]
  char v24; // [rsp+B8h] [rbp-40h]
  void *v25; // [rsp+C8h] [rbp-30h]
  char v26; // [rsp+D0h] [rbp-28h]
  void *ptr; // [rsp+E0h] [rbp-18h]

  if ( !stru_2A26B10.value || RBX::globalRand() % 0x64 >= dword_2A26B24 )
  {
    BaseURL = GetBaseURL();
    if ( (xmmword_2A26A30 & 1) != 0 )
      v3 = (char *)qword_2A26A40;
    else
      v3 = (char *)&xmmword_2A26A30 + 1;
    ReplaceTopSubdomain(&v10, BaseURL, v3);
    v4 = std::string::append(&v10, "/");
    v19 = *(void **)(v4 + 16);
    v18 = *(_OWORD *)v4;
    *(_OWORD *)v4 = 0;
    *(_QWORD *)(v4 + 16) = 0;
    if ( (xmmword_2A26A10 & 1) != 0 )
    {
      v5 = (char *)qword_2A26A20;
      v6 = *(&xmmword_2A26A10 + 1);
    }
    else
    {
      v6 = (unsigned __int64)xmmword_2A26A10 >> 1;
      v5 = (char *)&xmmword_2A26A10 + 1;
    }
    v7 = std::string::append(&v18, v5, v6);
    *((_QWORD *)a1 + 2) = *(_QWORD *)(v7 + 16);
    *(_OWORD *)a1 = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    *(_QWORD *)(v7 + 16) = 0;
    if ( (v18 & 1) == 0 )
      goto LABEL_30;
    v8 = v19;
    goto LABEL_29;
  }
  v10 = 0;
  v11 = 0;
  strcpy((char *)&v10, "\nhttps");
  getRobloxServiceHost(v16);
  v14 = 0;
  v15 = 0;
  v12 = 0;
  v13 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v18);
  RBX::Url::asString(a1);
  if ( (v26 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v24 & 1) == 0 )
    {
LABEL_14:
      if ( (v22 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_23;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_15:
    if ( (v20 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_16:
    if ( (v18 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_17:
    if ( (v12 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v19);
  if ( (v12 & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
LABEL_27:
    operator delete(v15);
    if ( (v16[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v13);
  if ( (v14 & 1) != 0 )
    goto LABEL_27;
LABEL_19:
  if ( (v16[0] & 1) != 0 )
  {
LABEL_28:
    v8 = v17;
LABEL_29:
    operator delete(v8);
  }
LABEL_30:
  if ( (v10 & 1) != 0 )
    operator delete(v11);
  return a1;
}


// Address: 0x14d38b0 | Name: _ZN3RBX11ChatService63filterTextWithCallbackResponseHandlerLockAcquiredHandleResponseEN5boost10shared_ptrINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEENS2_ISt9exceptionEENS_4TimeENS0_18MessageAndSenderIdENS1_8functionIFvRKNS_16TextFilterResultEEEEb
unsigned int __fastcall RBX::ChatService::filterTextWithCallbackResponseHandlerLockAcquiredHandleResponse(
        RBX::ChatService *a1,
        const std::string **a2,
        __int64 *a3,
        char *a4,
        _QWORD *a5,
        bool a6,
        double a7)
{
  unsigned int v11; // eax
  __int64 v12; // rdi
  bool v13; // zf
  const std::string *v14; // rsi
  char v15; // bl
  unsigned __int64 v16; // rdx
  char *v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v24; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer node; // rbx
  __int64 *v26; // rbp
  __int64 *i; // r12
  __int64 v28; // rax
  _QWORD *v29; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  size_t v31; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v32; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *v33; // rbp
  std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *p_allocators; // r12
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > >,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::bucket_pointer buckets; // rcx
  RBX::ChatService *v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // r12
  RBX::ChatService *v39; // r10
  __int64 v40; // rbp
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::List *p_list; // r14
  RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> >::Map *p_index; // r13
  _QWORD *p_prev; // r9
  unsigned __int64 prev_low; // rbx
  char *v45; // rcx
  unsigned __int64 v46; // rbx
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rbp
  unsigned __int64 v51; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::iterator v52; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > > >::node_pointer v53; // rbx
  std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >>::const_iterator v54; // rsi
  char *v55; // rbx
  _QWORD *v56; // rbp
  unsigned int v57; // ebx
  const std::string *v59; // rdx
  const char *v60; // rdx
  const char *v61; // rcx
  const char *ParseError; // rax
  const char *v63; // rsi
  const std::string *v64; // rdx
  const char *v65; // rdx
  RBX::json::Value v66; // [rsp+0h] [rbp-158h] BYREF
  void *ptr; // [rsp+10h] [rbp-148h]
  RBX::ChatService *v68; // [rsp+20h] [rbp-138h]
  unsigned int category; // [rsp+2Ch] [rbp-12Ch]
  _QWORD *v70; // [rsp+30h] [rbp-128h]
  __int64 v71; // [rsp+38h] [rbp-120h]
  RBX::json::Value v72; // [rsp+40h] [rbp-118h] BYREF
  void *v73[2]; // [rsp+50h] [rbp-108h]
  void *v74[4]; // [rsp+60h] [rbp-F8h] BYREF
  RBX::json::Value v75; // [rsp+80h] [rbp-D8h] BYREF
  void *v76; // [rsp+90h] [rbp-C8h]
  RBX::json::Document v77; // [rsp+98h] [rbp-C0h] BYREF
  char *errorMessage; // [rsp+B0h] [rbp-A8h]
  RBX::json::Value v79; // [rsp+D8h] [rbp-80h]
  RBX::json::Value v80; // [rsp+E8h] [rbp-70h] BYREF
  void *v81; // [rsp+F8h] [rbp-60h]
  RBX::json::Value v82; // [rsp+100h] [rbp-58h] BYREF
  _BYTE v83[16]; // [rsp+110h] [rbp-48h] BYREF
  void *v84; // [rsp+120h] [rbp-38h]

  v70 = a5;
  v71 = *(_QWORD *)&a7;
  v68 = a1;
  v11 = RBX::Memory::setCurrentCategory(dword_2A269C8);
  v12 = *a3;
  v13 = *a3 == 0;
  errorMessage = a4;
  category = v11;
  if ( !v13 )
  {
    v61 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    RBX::throw_runtime_error("HTTP post exception: %s", v61);
  }
  v14 = *a2;
  if ( !*a2 )
    RBX::throw_runtime_error("HTTP post response is null.");
  RBX::json::parse(&v77, v14);
  if ( RBX::json::Document::hasError(&v77) )
  {
    ParseError = RBX::json::Document::getParseError(&v77);
    RBX::throw_runtime_error("Filter response parse error: %s", ParseError);
  }
  v72 = RBX::json::Value::operator[](&v77, "success");
  if ( !RBX::json::Value::is<bool>(&v72) )
    RBX::throw_runtime_error("Filter response does not contain member \"success\"");
  v72 = RBX::json::Value::operator[](&v77, "success");
  if ( !RBX::json::Value::get<bool>(&v72, 0) )
  {
    v72 = RBX::json::Value::operator[](&v77, "message");
    if ( RBX::json::Value::is<std::string>(&v72) )
    {
      v80 = RBX::json::Value::operator[](&v77, "message");
      v72 = 0;
      v73[0] = 0;
      RBX::json::Value::get(&v66);
      if ( ((__int64)v72.value & 1) != 0 )
        operator delete(v73[0]);
      if ( ((__int64)v66.value & 1) != 0 )
        v63 = (const char *)ptr;
      else
        v63 = (char *)&v66.value + 1;
      RBX::throw_runtime_error("Filter API returned failure with message: %s", v63);
    }
    RBX::throw_runtime_error("Filter API returned failure with no message.");
  }
  v72 = RBX::json::Value::operator[](&v77, "data");
  if ( !RBX::json::Value::isObject(&v72) )
  {
    if ( byte_2A269F8 )
    {
      v64 = *a2;
      if ( (*(_BYTE *)*a2 & 1) != 0 )
        v65 = (const char *)*((_QWORD *)v64 + 2);
      else
        v65 = (char *)v64 + 1;
      FLog::FastLogS(byte_2A269F8, "ChatService response invalid format no member data (%s)", v65);
    }
    RBX::throw_runtime_error("Filter response does not contain member \"data\"");
  }
  v75 = 0;
  memset(v74, 0, sizeof(v74));
  *(_OWORD *)v73 = 0;
  v76 = 0;
  v72.isDead = 0;
  *(&v72.isDead + 1) = a6;
  v72.value = (RBX::json::rjsValue *)v71;
  v82 = RBX::json::Value::operator[](&v77, "data");
  v66 = RBX::json::Value::operator[](&v82, "AgeUnder13");
  if ( RBX::json::Value::is<std::string>(&v66) )
  {
    v79 = RBX::json::Value::operator[](&v82, "AgeUnder13");
    v66 = 0;
    ptr = 0;
    RBX::json::Value::get(&v80);
    if ( ((__int64)v66.value & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v74[1] & 1) != 0 )
    {
      *(_BYTE *)v74[3] = 0;
      v74[2] = 0;
    }
    else
    {
      LOWORD(v74[1]) = 0;
    }
    std::string::reserve(&v74[1], 0);
    v74[3] = v81;
    *(RBX::json::Value *)&v74[1] = v80;
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  v66 = RBX::json::Value::operator[](&v82, "Age13OrOver");
  if ( !RBX::json::Value::is<std::string>(&v66) )
    goto LABEL_82;
  v79 = RBX::json::Value::operator[](&v82, "Age13OrOver");
  v66 = 0;
  ptr = 0;
  RBX::json::Value::get(&v80);
  if ( ((__int64)v66.value & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v75.value & 1) != 0 )
  {
    *(_BYTE *)v76 = 0;
    *(_QWORD *)&v75.isDead = 0;
  }
  else
  {
    LOWORD(v75.value) = 0;
  }
  std::string::reserve(&v75, 0);
  v76 = v81;
  v75 = v80;
  if ( !v15 )
  {
LABEL_82:
    if ( byte_2A269F8 )
    {
      v59 = *a2;
      if ( (*(_BYTE *)*a2 & 1) != 0 )
        v60 = (const char *)*((_QWORD *)v59 + 2);
      else
        v60 = (char *)v59 + 1;
      FLog::FastLogS(byte_2A269F8, "ChatService response did not include Under13/Over13 (%s)", v60);
    }
    RBX::throw_runtime_error("Filter response did not contain expected variants.");
  }
  v66 = 0;
  ptr = 0;
  ptr = operator new(0x20u);
  v66 = (RBX::json::Value)xmmword_3E5070;
  strcpy((char *)ptr, "FilteredContent (under13)");
  RBX::logContent((const std::string *)&v66, (const std::string *)&v74[1]);
  if ( ((__int64)v66.value & 1) != 0 )
    operator delete(ptr);
  v66 = 0;
  ptr = 0;
  ptr = operator new(0x20u);
  v66 = *(RBX::json::Value *)&userJoinData.vtable;
  strcpy((char *)ptr, "FilteredContent (13plus)");
  RBX::logContent((const std::string *)&v66, (const std::string *)&v75);
  if ( ((__int64)v66.value & 1) != 0 )
    operator delete(ptr);
  v16 = (unsigned __int8)*a4;
  if ( (v16 & 1) != 0 )
  {
    v17 = (char *)*((_QWORD *)a4 + 2);
    v18 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v17 = a4 + 1;
    v18 = v16 >> 1;
  }
  v19 = 2654435769LL;
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      v20 = 0;
    }
    else
    {
      v21 = (v18 & 1) - v18;
      v20 = 0;
      do
      {
        v22 = v20 ^ (*v17 + (v20 >> 2) + (v20 << 6) + 2654435769u);
        v20 = v22 ^ (v17[1] + (v22 >> 2) + (v22 << 6) + 2654435769u);
        v17 += 2;
        v21 += 2LL;
      }
      while ( v21 );
      if ( (v18 & 1) == 0 )
        goto LABEL_36;
    }
    v20 ^= (v20 << 6) + 2654435769u + (v20 >> 2) + *v17;
LABEL_36:
    v19 = v20 + 2654435769u;
  }
  v23 = *((_QWORD *)a4 + 3) + 2654435769LL + (v19 << 6);
  v71 = 2147483649LL;
  v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>,RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                &v68->pendingFilterRequests.table_,
                2147483649u
              * ((21
                * ((265
                  * ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21))
                   ^ ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21)) >> 24)))
                 ^ ((265
                   * ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21))
                    ^ ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265
                   * ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21))
                    ^ ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21)) >> 24)))
                  ^ ((265
                    * ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21))
                     ^ ((~(v19 ^ (v23 + (v19 >> 2))) + ((v19 ^ (v23 + (v19 >> 2))) << 21)) >> 24))) >> 14))) >> 28)),
                (const RBX::ChatService::MessageAndSenderId *)a4,
                (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&v68->pendingFilterRequests.table_.funcs_[(unsigned __int8)v68->pendingFilterRequests.table_.current_]).node_;
  node = v24.node_;
  if ( v24.node_ )
  {
    v26 = (__int64 *)*((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 4);
    for ( i = (__int64 *)*((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 5); v26 != i; v26 = v29 + 3 )
    {
      v28 = *v26;
      if ( !*v26 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v66, "call to empty boost::function");
        v66.value = (RBX::json::rjsValue *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v66);
      }
      v29 = v26 + 1;
      (*(void (__fastcall **)(_QWORD *, RBX::json::Value *))((v28 & 0xFFFFFFFFFFFFFFFELL) + 8))(v29, &v72);
    }
    next = node->next_;
    v31 = node->hash_ & (v68->pendingFilterRequests.table_.bucket_count_ - 1);
    v32 = v68->pendingFilterRequests.table_.buckets_[v31].next_;
    do
    {
      v33 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *)v32;
      v32 = v32->next_;
    }
    while ( v32 != node );
    p_allocators = (std::allocator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > > *)&v68->pendingFilterRequests.table_.allocators_;
    do
    {
      *v33 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer)node->next_;
      boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>>>::destroy<std::pair<RBX::ChatService::MessageAndSenderId const,std::vector<boost::function<void ()(RBX::TextFilterResult const&)>>>>(
        p_allocators,
        (std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > *)&node->value_base_);
      operator delete(node);
      v36 = v68;
      --v68->pendingFilterRequests.table_.size_;
      if ( *v33 )
      {
        v37 = (*v33)->hash_ & (v36->pendingFilterRequests.table_.bucket_count_ - 1);
        if ( v37 == v31 )
        {
          v37 = v31;
        }
        else
        {
          buckets = v36->pendingFilterRequests.table_.buckets_;
          buckets[v37].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v33;
          if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *)buckets[v31].next_ == v33 )
            goto LABEL_50;
        }
      }
      else
      {
        buckets = v36->pendingFilterRequests.table_.buckets_;
        v37 = v31;
        if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::ChatService::MessageAndSenderId,std::vector<boost::function<void (const RBX::TextFilterResult &)>> > > >::node_pointer *)buckets[v31].next_ == v33 )
LABEL_50:
          buckets[v31].next_ = 0;
      }
      node = *v33;
      v31 = v37;
    }
    while ( *v33 != next );
  }
  v38 = dword_285C858 - 1LL;
  if ( !dword_285C858 )
    v38 = 0;
  v39 = v68;
  v40 = v71;
  if ( v68->cachedResultsLRU.list.__size_alloc_.__value_ > v38 )
  {
    p_list = &v68->cachedResultsLRU.list;
    p_index = &v68->cachedResultsLRU.index;
    do
    {
      p_prev = &p_list->__end_.__prev_->__prev_;
      prev_low = LOBYTE(p_list->__end_.__prev_[1].__prev_);
      if ( (prev_low & 1) != 0 )
      {
        v45 = (char *)p_prev[4];
        v46 = p_prev[3];
      }
      else
      {
        v45 = (char *)p_prev + 17;
        v46 = prev_low >> 1;
      }
      v47 = 2654435769LL;
      if ( !v46 )
        goto LABEL_67;
      if ( v46 == 1 )
      {
        v48 = 0;
      }
      else
      {
        v49 = (v46 & 1) - v46;
        v48 = 0;
        do
        {
          v50 = v48 ^ (*v45 + (v48 >> 2) + (v48 << 6) + 2654435769u);
          v48 = v50 ^ (v45[1] + (v50 >> 2) + (v50 << 6) + 2654435769u);
          v45 += 2;
          v49 += 2LL;
        }
        while ( v49 );
        v40 = v71;
        if ( (v46 & 1) == 0 )
          goto LABEL_66;
      }
      v48 ^= (v48 << 6) + 2654435769u + (v48 >> 2) + *v45;
LABEL_66:
      v47 = v48 + 2654435769u;
LABEL_67:
      v51 = 21
          * ((265
            * ((~(v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2)))
              + ((v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2))) << 21))
             ^ ((~(v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2)))
               + ((v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2))) << 21)) >> 24)))
           ^ ((265
             * ((~(v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2)))
               + ((v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2))) << 21))
              ^ ((~(v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2)))
                + ((v47 ^ (p_prev[5] + 2654435769LL + (v47 << 6) + (v47 >> 2))) << 21)) >> 24))) >> 14));
      v52.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::find_node_impl<RBX::ChatService::MessageAndSenderId,std::equal_to<RBX::ChatService::MessageAndSenderId>>(
                    &p_index->table_,
                    v40 * (v51 ^ (v51 >> 28)),
                    (const RBX::ChatService::MessageAndSenderId *)(p_prev + 2),
                    (const std::equal_to<RBX::ChatService::MessageAndSenderId> *)&v39->cachedResultsLRU.index.table_.funcs_[(unsigned __int8)v39->cachedResultsLRU.index.table_.current_]).node_;
      v53 = v52.node_;
      if ( v52.node_ )
      {
        v54.__ptr_ = (std::__list_const_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>::__link_pointer)*((_QWORD *)&v52.node_->value_base_.data_.data_.align_ + 4);
        v68->cachedResultsLRU.totalMemory -= (size_t)v54.__ptr_[3].__prev_;
        std::list<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>>::erase(
          p_list,
          v54);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::ChatService::MessageAndSenderId const,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>>>,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult>>,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId>>>::erase(
          &p_index->table_,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *> > >,RBX::ChatService::MessageAndSenderId,std::__list_iterator<std::pair<RBX::ChatService::MessageAndSenderId,std::pair<unsigned long,RBX::TextFilterResult> >,void *>,boost::hash<RBX::ChatService::MessageAndSenderId>,std::equal_to<RBX::ChatService::MessageAndSenderId> > >::c_iterator)v53);
      }
      v39 = v68;
    }
    while ( v68->cachedResultsLRU.list.__size_alloc_.__value_ > v38 );
  }
  v55 = errorMessage;
  v56 = v70;
  (*((void (__fastcall **)(RBX::LRUCache<RBX::ChatService::MessageAndSenderId,RBX::TextFilterResult,boost::hash<RBX::ChatService::MessageAndSenderId> > *, char *, RBX::json::Value *, _QWORD))v39->cachedResultsLRU._vptr$LRUCache
   + 3))(
    &v39->cachedResultsLRU,
    errorMessage,
    &v72,
    0);
  if ( !*v56 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v66, "call to empty boost::function");
    v66.value = (RBX::json::rjsValue *)off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v66);
  }
  (*(void (__fastcall **)(_QWORD *, RBX::json::Value *))((*v56 & 0xFFFFFFFFFFFFFFFELL) + 8))(v56 + 1, &v72);
  std::string::basic_string(v83, v55);
  RBX::ChatService::checkFilterResultForBlacklistedText(v68, (__int64)&v72, (__int64)v83);
  v57 = category;
  if ( (v83[0] & 1) != 0 )
  {
    operator delete(v84);
    if ( ((__int64)v75.value & 1) == 0 )
    {
LABEL_73:
      if ( ((__int64)v74[1] & 1) == 0 )
        goto LABEL_74;
LABEL_79:
      operator delete(v74[3]);
      if ( ((__int64)v73[0] & 1) == 0 )
        goto LABEL_76;
      goto LABEL_75;
    }
  }
  else if ( ((__int64)v75.value & 1) == 0 )
  {
    goto LABEL_73;
  }
  operator delete(v76);
  if ( ((__int64)v74[1] & 1) != 0 )
    goto LABEL_79;
LABEL_74:
  if ( ((__int64)v73[0] & 1) != 0 )
LABEL_75:
    operator delete(v74[0]);
LABEL_76:
  RBX::json::Document::~Document(&v77);
  return RBX::Memory::setCurrentCategory(v57);
}


// Address: 0x14d46b0 | Name: _Z22Class_getDescriptorPtrPN3RBX11ChatServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ChatService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A27110;
  if ( !qword_2A27110 )
  {
    if ( !(_BYTE)byte_2A27458 )
    {
      if ( __cxa_guard_acquire(&byte_2A27458) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 9;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A27118,
          v2,
          "Chat",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A27450._vptr$ICreator = (int (**)(void))&off_28BDDC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A27120, &stru_2A27450);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ChatService,true>::~ClassRegistrar,
          &unk_2A27118,
          &dso_handle);
        __cxa_guard_release(&byte_2A27458);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A27118;
    qword_2A27110 = (RBX::Reflection::ClassDescriptor *)&unk_2A27118;
  }
  return result;
}


// Address: 0x14d4810 | Name: _Z16Class_getNamePtrPN3RBX11ChatServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ChatService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A27460;
  if ( !qword_2A27460 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A27460 = (RBX::ChatService *)result;
  }
  return result;
}


// Address: 0x14d4840 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11ChatService9ChatColorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ChatService::ChatColor>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
}


// Address: 0x14d4850 | Name: j__ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11ChatService9ChatColorEE9singletonEv();
}


// Address: 0x14d4860 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11ChatService16ChatCallbackTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ChatService::ChatCallbackType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
}


// Address: 0x14d4870 | Name: j__ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11ChatService16ChatCallbackTypeEE9singletonEv();
}


// Address: 0x14d4880 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11ChatService17TextFilterContextEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ChatService::TextFilterContext>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
}


// Address: 0x14d4890 | Name: j__ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11ChatService17TextFilterContextEE9singletonEv();
}


// Address: 0x14f3160 | Name: _GLOBAL__sub_I_ChatService.cpp
// local variable allocation has failed, the output may be wrong!
void __cdecl GLOBAL__sub_I_ChatService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::Descriptor::Attributes security; // [rsp+0h] [rbp-78h]
  int securitya; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes securityb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes securityc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes securityd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes security_8; // [rsp+8h] [rbp-70h]
  RBX::Security::Permissions security_8a[4]; // [rsp+8h] [rbp-70h] OVERLAPPED
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8

  qword_2A269B0 = (__int64)boost::system::generic_category();
  qword_2A269B8 = (__int64)boost::system::generic_category();
  qword_2A269C0 = (__int64)boost::system::system_category();
  dword_2A269C8 = RBX::Memory::registerCategory(
                    "internal/ChatService",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A269CC = FLog::RegisterInt("ChatServiceCachedResultCount", &dword_285C858, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269D0 = FLog::RegisterInt(
                    "TattletaleMinimumClientCountWithoutServerVerification",
                    &dword_285C868,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269D4 = FLog::RegisterInt(
                    "TattletaleMinimumClientCountWithServerVerification",
                    &dword_285C878,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269D8 = FLog::RegisterInt(
                    "TattletaleFlushIfNotUpdatedForSeconds",
                    &dword_285C888,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269DC = FLog::RegisterInt(
                    "TattletaleFlushIfOlderThanSeconds",
                    &dword_285C898,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269E0 = FLog::RegisterInt("TattletaleMaxInstancePathLength", &dword_285C8A8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269E4 = FLog::RegisterInt("TattletaleMaxTextLength", &dword_285C8B8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269E8 = FLog::RegisterInt("TattletaleMaxPendingReports", &dword_285C8C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269EC = FLog::RegisterInt(
                    "TattletaleReportUnfilteredJobFrequencySeconds",
                    &dword_285C8D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269F0 = FLog::RegisterInt(
                    "TattletaleReportUnfilteredJobMaxReportsPerTick",
                    &dword_285C8E8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269F4 = FLog::RegisterInt("InfluxTattletaleV2Permyriad", &dword_285C8F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A269FC = FLog::RegisterLogGroup("WebChatFiltering", &byte_2A269F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26A04 = FLog::RegisterLogGroup("ChatFiltering", &byte_2A26A00, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26A08 = FLog::RegisterInt("WebChatFilterHttpTimeoutSeconds", &dword_285C918, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A26A10 = 0;
  qword_2A26A20 = 0;
  qword_2A26A20 = (__int64)operator new(0x20u);
  xmmword_2A26A10 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2A26A20, "moderation/v2/filtertext");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A26A10, &dso_handle);
  dword_2A26A28 = FLog::RegisterString(
                    "ModerationFilterTextUrlV2",
                    (std::string *)&xmmword_2A26A10,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A26A30 = 0;
  qword_2A26A40 = 0;
  xmmword_2A26A30 = 20;
  strcpy((char *)&xmmword_2A26A30 + 1, "textfilter");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A26A30, &dso_handle);
  dword_2A26A48 = FLog::RegisterString(
                    "FilterTextSubdomain",
                    (std::string *)&xmmword_2A26A30,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26A50 = FLog::RegisterInt(
                    "InfluxTattletaleReportCommunitySiftOutputPermyriad",
                    &dword_2A26A4C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26A58 = FLog::RegisterInt(
                    "InfluxReportLocalFilterStringPermyriad",
                    &dword_2A26A54,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26A5C = FLog::RegisterInt(
                    "ChatFilterMaxCachedRequestMilliseconds",
                    &dword_285C948,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A26A60.value = 0;
  stru_2A26A60.name = (char *)&stru_3EE259.guid.index + 3;
  dword_2A26A70 = FLog::RegisterFlag(
                    (const char *)&stru_3EE259.guid.index + 3,
                    &stru_2A26A60,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A26A78.value = 0;
  stru_2A26A78.name = "EnableBubbleChatFromChatService";
  dword_2A26A88 = FLog::RegisterFlag("EnableBubbleChatFromChatService", &stru_2A26A78, FastVarType::FASTVARTYPE_STATIC);
  dword_2A26A90 = FLog::RegisterInt(
                    "CsFilterMessageSignalRatePermyriad",
                    &dword_2A26A8C,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A26A98.value = 0;
  stru_2A26A98.name = "UserFixMouseCapture";
  dword_2A26AA8 = FLog::RegisterFlag("UserFixMouseCapture", &stru_2A26A98, FastVarType::FASTVARTYPE_STATIC);
  stru_2A26AB0.value = 0;
  stru_2A26AB0.name = "UserFixChatWindowHoverOver";
  dword_2A26AC0 = FLog::RegisterFlag("UserFixChatWindowHoverOver", &stru_2A26AB0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A26AC8.value = 0;
  stru_2A26AC8.name = "UserShouldLocalizeServerMessages";
  dword_2A26AD8 = FLog::RegisterFlag("UserShouldLocalizeServerMessages", &stru_2A26AC8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A26AE0.value = 0;
  stru_2A26AE0.name = "UserChatHistorySinksInput";
  dword_2A26AF0 = FLog::RegisterFlag("UserChatHistorySinksInput", &stru_2A26AE0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A26AF8.value = 0;
  stru_2A26AF8.name = "XboxDisableTextChat";
  dword_2A26B08 = FLog::RegisterFlag("XboxDisableTextChat", &stru_2A26AF8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A26B10.value = 0;
  stru_2A26B10.name = "HttpsTextFilter";
  dword_2A26B20 = FLog::RegisterFlag("HttpsTextFilter", &stru_2A26B10, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A26B28 = FLog::RegisterInt("HttpsTextFilterPercentRollout", &dword_2A26B24, FastVarType::FASTVARTYPE_DYNAMIC);
  v19.isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3> *)&unk_2A26B30,
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::FunctionPtr)RBX::ChatService::chat,
    0,
    "Chat",
    "partOrCharacter",
    "message",
    (const char *)&stru_4416AE,
    RBX::Security::Permissions::None,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::~BoundFuncDesc,
    &unk_2A26B30,
    &dso_handle);
  v19.isDeprecated = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3> *)&unk_2A26BC0,
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::FunctionPtr)RBX::ChatService::chatLocal,
    0,
    "ChatLocal",
    "partOrCharacter",
    "message",
    (const char *)&stru_4416AE,
    RBX::Security::Permissions::None,
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),3>::~BoundFuncDesc,
    &unk_2A26BC0,
    &dso_handle);
  v19.isDeprecated = 0;
  security_8.preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&security_8.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),3>::BoundYieldFuncDesc(
    (RBX::ChatService *)&unk_2A26C50,
    (RBX::OnDemandInstance *)RBX::ChatService::filterStringForPlayerFromAndTo,
    0,
    (const char *)&stru_3EE259.children,
    "stringToFilter",
    "playerFrom",
    "playerTo",
    security_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>),3>::~BoundYieldFuncDesc,
    &unk_2A26C50,
    &dso_handle);
  v19.isDeprecated = 0;
  security.preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&security.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundYieldFuncDesc(
    (RBX::ChatService *)&unk_2A26CD8,
    (RBX::OnDemandInstance *)RBX::ChatService::filterStringForBroadcast,
    0,
    "FilterStringForBroadcast",
    "stringToFilter",
    "playerFrom",
    security,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundYieldFuncDesc,
    &unk_2A26CD8,
    &dso_handle);
  v19.isDeprecated = 1;
  v19.preferred = (const RBX::Reflection::Descriptor *)&unk_2A26C50;
  *(__m128i *)security_8a = _mm_loadu_si128((const __m128i *)&v19);
  securitya = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>),2>::BoundYieldFuncDesc(
    (RBX::ChatService *)&unk_2A26D58,
    (RBX::OnDemandInstance *)RBX::ChatService::filterStringForPlayer,
    0,
    "FilterStringForPlayerAsync",
    "stringToFilter",
    "playerToFilterFor",
    *(RBX::Reflection::Descriptor::Attributes *)&security_8a[-2],
    *(const RBX::Reflection::Descriptor **)&security_8a[2]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundYieldFuncDesc,
    &unk_2A26D58,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,std::string ()(std::string,boost::shared_ptr<RBX::Instance>),2>::~BoundYieldFuncDesc);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A26DD8,
    DescriptorPtr,
    "CanUserChatAsync",
    RBX::Security::Permissions::None,
    v21);
  qword_2A26DD8[0] = &off_28BDCA8;
  qword_2A26E38 = (__int64)RBX::ChatService::canUserChat;
  xmmword_2A26E40 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool (long),1> *)qword_2A26DD8,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long),1>::~BoundYieldFuncDesc,
    qword_2A26DD8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long),1>::~BoundYieldFuncDesc);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A26E50,
    v1,
    (const char *)&stru_3EE259.parent + 2,
    RBX::Security::Permissions::None,
    v22);
  qword_2A26E50[0] = &off_28BDCE8;
  qword_2A26EB0 = (__int64)RBX::ChatService::canUsersChat;
  xmmword_2A26EB8 = 0;
  qword_2A26EC8 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool (long,long),2> *)qword_2A26E50,
    "userIdFrom",
    "userIdTo");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A26E50,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::BoundYieldFuncDesc<RBX::ChatService,bool ()(long,long),2>::~BoundYieldFuncDesc);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A26ED0,
    v2,
    "RegisterChatCallback",
    RBX::Security::Permissions::None,
    v23);
  qword_2A26ED0[0] = &off_28BDD28;
  qword_2A26F38 = (__int64)RBX::ChatService::registerChatCallback;
  xmmword_2A26F40 = 0;
  qword_2A26F50 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(RBX::ChatService::ChatCallbackType,RBX::Lua::WeakFunctionRef),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,void (RBX::ChatService::ChatCallbackType,RBX::Lua::WeakFunctionRef),2> *)qword_2A26ED0,
    "callbackType",
    "callbackFunction");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChatService,void ()(RBX::ChatService::ChatCallbackType,RBX::Lua::WeakFunctionRef),2>::~BoundFuncDesc,
    qword_2A26ED0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  securityb.preferred = *(const RBX::Reflection::Descriptor **)&v19.isDeprecated;
  *(_DWORD *)&securityb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ChatService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::ChatService::ChatCallbackType,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::ChatService::ChatCallbackType,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&unk_2A26F58,
    (RBX::Reflection::BoundFuncDesc<RBX::ChatService,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::ChatService::ChatCallbackType,boost::shared_ptr<const RBX::Reflection::Tuple>),2>::FunctionPtr)RBX::ChatService::invokeChatCallback,
    0,
    "InvokeChatCallback",
    "callbackType",
    "callbackArguments",
    securityb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ChatService,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::ChatService::ChatCallbackType,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc,
    &unk_2A26F58,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 1;
  RBX::Reflection::EventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> RBX::ChatService::*>::EventDesc(
    (RBX::ChatService *)&qword_285C9B0,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,RBX::ChatService::ChatColor)> *)&inputbuff.encodingTable[11].bitLength,
    "Chatted",
    "part",
    "message",
    (RBX::map_parameter_pack<const char *,RBX::ChatService::ChatColor>)&stru_4416AE,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  qword_285C9B0 = (__int64)&off_28BDDF8;
  dword_285CA18 = 1;
  dword_285CA1C = v20;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C9B0, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A26FE0,
    v3,
    "GetShouldUseLuaChat",
    RBX::Security::Permissions::RobloxScript,
    v24);
  qword_2A26FE0[0] = &off_28BDEF8;
  xmmword_2A27048 = (unsigned __int64)RBX::ChatService::shouldUseLuaChat;
  qword_2A27020 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A26FE0, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> RBX::ChatService::*>::EventDesc(
    (RBX::ChatService *)&qword_285CA20,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool,std::string,std::string,std::string)> *)&inputbuff.encodingTable[6],
    "ServerToClientUnderOver13FilteredResponseSignal",
    "sender",
    "unfilteredMessage",
    "isError",
    "errorStr",
    "under13",
    "over13",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  qword_285CA20 = (__int64)&off_28BDF48;
  dword_285CA88 = 1;
  dword_285CA8C = v20;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285CA20, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28BE108;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::ChatService::getLoadDefaultChat;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::ChatService::setLoadDefaultChat;
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 31;
  v6 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&securityc.flags = v20;
  securityc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A27058,
    v4,
    v6,
    "LoadDefaultChat",
    "Behavior",
    RBX::Security::Permissions::None,
    securityc,
    RBX::Security::Permissions::NotAccessible,
    0);
  stru_2A27058._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A270A8 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A27058.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A27058._vptr$Descriptor + 3))(&stru_2A27058) )
    *((_BYTE *)&stru_2A27058.security + 4) &= 0xF3u;
  stru_2A27058._vptr$Descriptor = (int (**)(void))&off_28BE048;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A27058,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::ChatService *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28BE108;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::ChatService::getBubbleChatEnabled;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::ChatService::setBubbleChatEnabled;
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 31;
  v9 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&securityd.flags = v20;
  securityd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v19);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A270B0,
    v7,
    v9,
    "BubbleChatEnabled",
    "Behavior",
    RBX::Security::Permissions::None,
    securityd,
    RBX::Security::Permissions::None,
    0);
  stru_2A270B0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A27100 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A270B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A270B0._vptr$Descriptor + 3))(&stru_2A270B0) )
    *((_BYTE *)&stru_2A270B0.security + 4) &= 0xF3u;
  stru_2A270B0._vptr$Descriptor = (int (**)(void))&off_28BE048;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A270B0,
    &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ChatService,void ()(std::string,std::string,std::string,std::string),rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)>,rbx::remote_signal<void ()(std::string,std::string,std::string,std::string)> RBX::ChatService::*>::EventDesc(
    (RBX::ChatService *)&qword_285CA90,
    (rbx::remote_signal<void (std::string,std::string,std::string,std::string)> *)&inputbuff.encodingTable[12].bitLength,
    "ClientToServerReportUnfilteredSignal",
    (RBX::map_parameter_pack<const char *,std::string >)&stru_3EE259.ancestryChangedSignal.head.px + 4,
    "match",
    "instancePath",
    "instanceType",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  qword_285CA90 = (__int64)&off_28BE168;
  dword_285CAF8 = 0;
  dword_285CAFC = v20;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285CA90, &dso_handle);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  LODWORD(v20) = 0;
  RBX::Reflection::EventDesc<RBX::ChatService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> RBX::ChatService::*>::EventDesc(
    (RBX::ChatService *)&qword_285CB00,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[7].bitLength,
    "ClientToServerFilterMessageSignalV2",
    "sender",
    "receiver",
    "unfilteredMessage",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v19.isDeprecated);
  qword_285CB00 = (__int64)&off_28BE268;
  dword_285CB68 = 0;
  dword_285CB6C = v20;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285CB00, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A2746C = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  dword_2A27470 = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatColor>::singleton();
  dword_2A27474 = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  dword_2A27478 = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::ChatCallbackType>::singleton();
  dword_2A2747C = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
  dword_2A27480 = 0;
  RBX::Reflection::EnumDesc<RBX::ChatService::TextFilterContext>::singleton();
}


