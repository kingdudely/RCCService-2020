// Address: 0x14171d0 | Name: _ZN3RBX24AnalyticsProviderPlayFabC2EN5boost10shared_ptrINS_16AnalyticsServiceEEE
void __fastcall RBX::AnalyticsProviderPlayFab::AnalyticsProviderPlayFab(
        RBX::AnalyticsProviderPlayFab *this,
        boost::shared_ptr<RBX::AnalyticsService> analyticsService)
{
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // r14
  int v5; // edx
  unsigned __int64 v6; // rdi
  boost::shared_ptr<RBX::AnalyticsService> as; // [rsp+8h] [rbp-20h] BYREF

  as.px = *(boost::shared_ptr<RBX::AnalyticsService>::element_type **)analyticsService.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)analyticsService.px + 1);
  as.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  RBX::AnalyticsProviderBase::AnalyticsProviderBase(
    (RBX::AnalyticsProviderBase *)this,
    (boost::shared_ptr<RBX::AnalyticsService>)__PAIR128__((unsigned __int64)analyticsService.pn.pi_, &as));
  pi = as.pn.pi_;
  if ( as.pn.pi_ )
  {
    if ( !_InterlockedSub(&as.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *(_QWORD *)this = off_28B5850;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_BYTE *)this + 288) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 88) = 1065353216;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_DWORD *)this + 100) = 1065353216;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_DWORD *)this + 110) = 1065353216;
  *((_DWORD *)this + 112) = 0;
  v5 = (unsigned __int8)xmmword_2A1BF70 >> 1;
  v6 = (unsigned __int64)kPlayFabEventNameSpace >> 1;
  if ( (xmmword_2A1BF70 & 1) != 0 )
    v5 = DWORD2(xmmword_2A1BF70);
  if ( (kPlayFabEventNameSpace & 1) != 0 )
    LODWORD(v6) = *(&kPlayFabEventNameSpace + 2);
  *((_DWORD *)this + 90) = v6 + 2 * v5 + 15;
}


// Address: 0x1417380 | Name: _ZN3RBX24AnalyticsProviderPlayFabD2Ev
void __fastcall RBX::AnalyticsProviderPlayFab::~AnalyticsProviderPlayFab(RBX::AnalyticsProviderPlayFab *this)
{
  RBX::DataModel *DataModel; // rax
  RBX::TimerService *v3; // rax
  void *v4; // rbx
  void *v5; // r12
  volatile signed __int32 *v6; // r15
  void *v7; // rdi
  void **v8; // rbx
  void **v9; // r15
  void *v10; // rdi
  void *v11; // rbx
  void *v12; // r12
  volatile signed __int32 *v13; // r15
  void *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rbx
  volatile signed __int32 *v17; // r12
  void *v18; // rdi
  volatile signed __int32 *v19; // rbx
  RBX::Time v20; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)this = off_28B5850;
  *(RBX::Time *)&v20.sec = 0;
  RBX::AnalyticsProviderPlayFab::sendBatchEvent(this, &v20, 1);
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  if ( DataModel )
  {
    v3 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)DataModel + 136));
    RBX::TimerService::cancel(v3, *((_DWORD *)this + 112));
  }
  v4 = (void *)*((_QWORD *)this + 53);
  if ( v4 )
  {
    do
    {
      v5 = *(void **)v4;
      v6 = (volatile signed __int32 *)*((_QWORD *)v4 + 6);
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      if ( (*((_BYTE *)v4 + 16) & 1) != 0 )
        operator delete(*((void **)v4 + 4));
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  v7 = (void *)*((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0;
  if ( v7 )
    operator delete(v7);
  v8 = (void **)*((_QWORD *)this + 48);
  if ( v8 )
  {
    do
    {
      v9 = (void **)*v8;
      if ( ((_BYTE)v8[2] & 1) != 0 )
        operator delete(v8[4]);
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  v10 = (void *)*((_QWORD *)this + 46);
  *((_QWORD *)this + 46) = 0;
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_QWORD *)this + 42);
  if ( v11 )
  {
    do
    {
      v12 = *(void **)v11;
      v13 = (volatile signed __int32 *)*((_QWORD *)v11 + 6);
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      if ( (*((_BYTE *)v11 + 16) & 1) != 0 )
        operator delete(*((void **)v11 + 4));
      operator delete(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  v14 = (void *)*((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = 0;
  if ( v14 )
    operator delete(v14);
  v15 = *((_QWORD *)this + 37);
  if ( v15 )
  {
    v16 = *((_QWORD *)this + 38);
    if ( v16 == v15 )
    {
      v18 = (void *)*((_QWORD *)this + 37);
    }
    else
    {
      do
      {
        v17 = *(volatile signed __int32 **)(v16 - 8);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v16 -= 16;
      }
      while ( v15 != v16 );
      v18 = (void *)*((_QWORD *)this + 37);
    }
    *((_QWORD *)this + 38) = v15;
    operator delete(v18);
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
  {
    operator delete(*((void **)this + 32));
    if ( (*((_BYTE *)this + 216) & 1) == 0 )
    {
LABEL_45:
      if ( (*((_BYTE *)this + 192) & 1) == 0 )
        goto LABEL_46;
      goto LABEL_54;
    }
  }
  else if ( (*((_BYTE *)this + 216) & 1) == 0 )
  {
    goto LABEL_45;
  }
  operator delete(*((void **)this + 29));
  if ( (*((_BYTE *)this + 192) & 1) == 0 )
  {
LABEL_46:
    if ( (*((_BYTE *)this + 168) & 1) == 0 )
      goto LABEL_47;
    goto LABEL_55;
  }
LABEL_54:
  operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 168) & 1) == 0 )
  {
LABEL_47:
    if ( (*((_BYTE *)this + 144) & 1) == 0 )
      goto LABEL_48;
    goto LABEL_56;
  }
LABEL_55:
  operator delete(*((void **)this + 23));
  if ( (*((_BYTE *)this + 144) & 1) == 0 )
  {
LABEL_48:
    if ( (*((_BYTE *)this + 120) & 1) == 0 )
      goto LABEL_49;
LABEL_57:
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
      goto LABEL_51;
    goto LABEL_50;
  }
LABEL_56:
  operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    goto LABEL_57;
LABEL_49:
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
LABEL_50:
    operator delete(*((void **)this + 14));
LABEL_51:
  RBX::AnalyticsProviderBase::~AnalyticsProviderBase((RBX::AnalyticsProviderBase *)this);
}


// Address: 0x1417750 | Name: _ZN3RBX24AnalyticsProviderPlayFab9onReleaseEv
void __fastcall RBX::AnalyticsProviderPlayFab::onRelease(RBX::AnalyticsProviderPlayFab *this)
{
  RBX::DataModel *DataModel; // rax
  RBX::TimerService *v2; // rax
  RBX::Time now; // [rsp+8h] [rbp-10h] BYREF

  *(RBX::Time *)&now.sec = 0;
  RBX::AnalyticsProviderPlayFab::sendBatchEvent(this, &now, 1);
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  if ( DataModel )
  {
    v2 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)DataModel + 136));
    RBX::TimerService::cancel(v2, *((_DWORD *)this + 112));
  }
}


// Address: 0x14177b0 | Name: _ZN3RBX24AnalyticsProviderPlayFabD0Ev
void __fastcall RBX::AnalyticsProviderPlayFab::~AnalyticsProviderPlayFab(RBX::AnalyticsProviderPlayFab *this)
{
  RBX::AnalyticsProviderPlayFab::~AnalyticsProviderPlayFab(this);
  operator delete(this);
}


// Address: 0x14177d0 | Name: _ZN3RBX24AnalyticsProviderPlayFab23getBulkIngestionApiImplEN5boost8weak_ptrINS_9DataModelEEEiRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_NS1_8functionIFvNS1_10shared_ptrINS0_17BulkIngestionInfoEEEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        __int64 retryCounter,
        const std::string *title,
        const std::string *token)
{
  char *v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  void *v15; // rbx
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v20; // rdi
  __int64 v21; // rdi
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v23; // rdi
  __int64 v24; // rdi
  void (__fastcall *v25)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v26; // rdi
  __int64 v27; // rdi
  void (__fastcall *v28)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v29; // rdi
  __int64 v30; // rdi
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v33; // rdi
  __int64 v34; // rdi
  volatile signed __int32 *v35; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  int v39; // [rsp+0h] [rbp-4A8h]
  void *v40; // [rsp+8h] [rbp-4A0h]
  int v41; // [rsp+Ch] [rbp-49Ch]
  void *v42[4]; // [rsp+10h] [rbp-498h] BYREF
  __int64 v43; // [rsp+30h] [rbp-478h] BYREF
  __int64 v44; // [rsp+38h] [rbp-470h]
  __int64 v45; // [rsp+40h] [rbp-468h]
  volatile signed __int32 *v46; // [rsp+48h] [rbp-460h]
  int v47; // [rsp+50h] [rbp-458h]
  char v48[8]; // [rsp+58h] [rbp-450h] BYREF
  int v49; // [rsp+60h] [rbp-448h]
  void *v50; // [rsp+68h] [rbp-440h]
  char v51[8]; // [rsp+70h] [rbp-438h] BYREF
  int v52; // [rsp+78h] [rbp-430h]
  void *v53; // [rsp+80h] [rbp-428h]
  __int64 v54; // [rsp+88h] [rbp-420h]
  __int128 v55; // [rsp+90h] [rbp-418h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-408h]
  int v57; // [rsp+A8h] [rbp-400h] BYREF
  void *v58; // [rsp+B0h] [rbp-3F8h]
  void *v59; // [rsp+B8h] [rbp-3F0h]
  __int64 v60; // [rsp+C0h] [rbp-3E8h]
  volatile signed __int32 *v61; // [rsp+C8h] [rbp-3E0h]
  __int128 v62; // [rsp+D0h] [rbp-3D8h] BYREF
  void *v63; // [rsp+E0h] [rbp-3C8h]
  bool externalRequest[8]; // [rsp+E8h] [rbp-3C0h] BYREF
  _QWORD v65[3]; // [rsp+F0h] [rbp-3B8h] BYREF
  _BYTE v66[16]; // [rsp+108h] [rbp-3A0h] BYREF
  void *v67; // [rsp+118h] [rbp-390h]
  __int128 k; // [rsp+120h] [rbp-388h] BYREF
  void *ptr; // [rsp+130h] [rbp-378h]
  __int64 v70; // [rsp+138h] [rbp-370h]
  char v71; // [rsp+148h] [rbp-360h]
  void *v72; // [rsp+158h] [rbp-350h]
  char v73; // [rsp+160h] [rbp-348h]
  void *v74; // [rsp+170h] [rbp-338h]
  __int64 v75; // [rsp+178h] [rbp-330h]
  _BYTE v76[40]; // [rsp+180h] [rbp-328h] BYREF
  void *v77; // [rsp+1A8h] [rbp-300h]
  _BYTE v78[40]; // [rsp+1B0h] [rbp-2F8h] BYREF
  void *v79; // [rsp+1D8h] [rbp-2D0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v80; // [rsp+1E8h] [rbp-2C0h] BYREF
  char v81; // [rsp+218h] [rbp-290h]
  void *v82; // [rsp+228h] [rbp-280h]
  _BYTE v83[8]; // [rsp+238h] [rbp-270h] BYREF
  __int64 v84; // [rsp+240h] [rbp-268h]
  __int64 v85; // [rsp+250h] [rbp-258h]
  char v86; // [rsp+260h] [rbp-248h]
  void *v87; // [rsp+270h] [rbp-238h]
  char v88; // [rsp+278h] [rbp-230h]
  void *v89; // [rsp+288h] [rbp-220h]
  __int64 v90; // [rsp+290h] [rbp-218h]
  _BYTE v91[40]; // [rsp+298h] [rbp-210h] BYREF
  void *v92; // [rsp+2C0h] [rbp-1E8h]
  _BYTE v93[8]; // [rsp+2C8h] [rbp-1E0h] BYREF
  __int64 v94; // [rsp+2D0h] [rbp-1D8h]
  __int64 v95; // [rsp+2E0h] [rbp-1C8h]
  char v96; // [rsp+2F0h] [rbp-1B8h]
  void *v97; // [rsp+300h] [rbp-1A8h]
  char v98; // [rsp+308h] [rbp-1A0h]
  void *v99; // [rsp+318h] [rbp-190h]
  __int64 v100; // [rsp+320h] [rbp-188h]
  _BYTE v101[40]; // [rsp+328h] [rbp-180h] BYREF
  void *v102; // [rsp+350h] [rbp-158h]
  _BYTE v103[8]; // [rsp+358h] [rbp-150h] BYREF
  __int64 v104; // [rsp+360h] [rbp-148h]
  __int64 v105; // [rsp+370h] [rbp-138h]
  char v106; // [rsp+380h] [rbp-128h]
  void *v107; // [rsp+390h] [rbp-118h]
  char v108; // [rsp+398h] [rbp-110h]
  void *v109; // [rsp+3A8h] [rbp-100h]
  __int64 v110; // [rsp+3B0h] [rbp-F8h]
  _BYTE v111[40]; // [rsp+3B8h] [rbp-F0h] BYREF
  void *v112; // [rsp+3E0h] [rbp-C8h]
  _BYTE v113[8]; // [rsp+3E8h] [rbp-C0h] BYREF
  __int64 v114; // [rsp+3F0h] [rbp-B8h]
  __int64 v115; // [rsp+400h] [rbp-A8h]
  char v116; // [rsp+410h] [rbp-98h]
  void *v117; // [rsp+420h] [rbp-88h]
  char v118; // [rsp+428h] [rbp-80h]
  void *v119; // [rsp+438h] [rbp-70h]
  __int64 v120; // [rsp+440h] [rbp-68h]
  _BYTE v121[40]; // [rsp+448h] [rbp-60h] BYREF
  void *v122; // [rsp+470h] [rbp-38h]

  HIDWORD(v40) = weakDataModel.pn.pi_;
  AnalyticsServiceUrlConstruction::constructPlayFabGetBulkIngestionUrl(
    (RBX::Url *)v66,
    v39,
    v40,
    (int)v42[0],
    (char)v42[1],
    (int)v42[2],
    v42[3],
    v43,
    v44,
    v45,
    (void *)v46,
    v47,
    v48[0],
    v49,
    v50,
    v51[0],
    v52,
    v53,
    v54,
    v55,
    *((void **)&v55 + 1),
    v56,
    v57,
    v58,
    (char)v59,
    v60,
    (void *)v61,
    v62,
    SDWORD2(v62),
    v63);
  RBX::Http::Http((RBX::Http *)v78, (const std::string *)v66, RBX::HttpRequestType::Http_RequestAnalyticsService);
  ptr = 0;
  LOBYTE(k) = 26;
  strcpy((char *)&k + 1, "X-EntityToken");
  HIBYTE(k) = 0;
  v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v80,
                 &k);
  std::string::operator=((soap *)(v8 + 24), (int)title, v9, v10, v11, v12);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  v62 = 0;
  v63 = 0;
  BYTE1(v42[2]) = 0;
  WORD1(v42[2]) = 0;
  HIDWORD(v42[2]) = 0;
  strcpy((char *)v42, " application/jso");
  v43 = *(_QWORD *)weakDataModel.px;
  v13 = *((_QWORD *)weakDataModel.px + 1);
  v44 = v13;
  if ( v13 )
    _InterlockedAdd((volatile signed __int32 *)(v13 + 12), 1u);
  v45 = v60;
  v46 = v61;
  if ( v61 )
    _InterlockedAdd(v61 + 3, 1u);
  v47 = v41;
  std::string::basic_string(v48, retryCounter);
  std::string::basic_string(v51, title);
  v54 = 0;
  v14 = *(_QWORD *)token;
  if ( *(_QWORD *)token )
  {
    v54 = *(_QWORD *)token;
    if ( (v14 & 1) != 0 )
    {
      v56 = *((_QWORD *)token + 3);
      v55 = *(_OWORD *)((char *)token + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))((char *)token + 8, &v55, 0);
    }
  }
  std::string::basic_string(&v57, v66);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    v83,
    &v43);
  *(_QWORD *)externalRequest = 0;
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    v93,
    v83);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    v103,
    v93);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    v113,
    v103);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    &k,
    v113);
  v15 = operator new(0x90u);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
    v15,
    &k);
  v65[0] = v15;
  if ( (v76[24] & 1) != 0 )
    operator delete(v77);
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(v76, v76, 2);
    }
    v75 = 0;
  }
  if ( (v73 & 1) != 0 )
    operator delete(v74);
  if ( (v71 & 1) != 0 )
    operator delete(v72);
  v17 = v70;
  if ( v70 && !_InterlockedSub((volatile signed __int32 *)(v70 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
  v18 = *((_QWORD *)&k + 1);
  if ( *((_QWORD *)&k + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&k + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  if ( (v121[24] & 1) != 0 )
    operator delete(v122);
  if ( v120 )
  {
    if ( (v120 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v120 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(v121, v121, 2);
    }
    v120 = 0;
  }
  if ( (v118 & 1) != 0 )
    operator delete(v119);
  if ( (v116 & 1) != 0 )
    operator delete(v117);
  v20 = v115;
  if ( v115 && !_InterlockedSub((volatile signed __int32 *)(v115 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
  v21 = v114;
  if ( v114 && !_InterlockedSub((volatile signed __int32 *)(v114 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  if ( (v111[24] & 1) != 0 )
    operator delete(v112);
  if ( v110 )
  {
    if ( (v110 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v110 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(v111, v111, 2);
    }
    v110 = 0;
  }
  if ( (v108 & 1) != 0 )
    operator delete(v109);
  if ( (v106 & 1) != 0 )
    operator delete(v107);
  v23 = v105;
  if ( v105 && !_InterlockedSub((volatile signed __int32 *)(v105 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
  v24 = v104;
  if ( v104 && !_InterlockedSub((volatile signed __int32 *)(v104 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
  *(_QWORD *)externalRequest = &off_28B58A8;
  if ( (v101[24] & 1) != 0 )
    operator delete(v102);
  if ( v100 )
  {
    if ( (v100 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v100 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(v101, v101, 2);
    }
    v100 = 0;
  }
  if ( (v98 & 1) != 0 )
    operator delete(v99);
  if ( (v96 & 1) != 0 )
    operator delete(v97);
  v26 = v95;
  if ( v95 && !_InterlockedSub((volatile signed __int32 *)(v95 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
  v27 = v94;
  if ( v94 && !_InterlockedSub((volatile signed __int32 *)(v94 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
  if ( (v91[24] & 1) != 0 )
    operator delete(v92);
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(v91, v91, 2);
    }
    v90 = 0;
  }
  if ( (v88 & 1) != 0 )
    operator delete(v89);
  if ( (v86 & 1) != 0 )
    operator delete(v87);
  v29 = v85;
  if ( v85 && !_InterlockedSub((volatile signed __int32 *)(v85 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  v30 = v84;
  if ( v84 && !_InterlockedSub((volatile signed __int32 *)(v84 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
  RBX::Http::post((RBX::Http *)v78, (const std::string *)&v62, (const std::string *)v42, 1, (__int64)externalRequest, 1);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(v65, v65, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v57 & 1) != 0 )
    operator delete(v59);
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( (v51[0] & 1) != 0 )
    operator delete(v53);
  if ( (v48[0] & 1) != 0 )
    operator delete(v50);
  v33 = v46;
  if ( v46 && !_InterlockedSub(v46 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
  v34 = v44;
  if ( v44 && !_InterlockedSub((volatile signed __int32 *)(v44 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34);
  if ( ((__int64)v42[0] & 1) != 0 )
    operator delete(v42[2]);
  if ( (v62 & 1) != 0 )
    operator delete(v63);
  v35 = v61;
  if ( v61 && !_InterlockedSub(v61 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
  if ( (v81 & 1) != 0 )
    operator delete(v82);
  buckets = v80.buckets_;
  if ( v80.buckets_ )
  {
    if ( v80.size_ )
    {
      bucket_count = v80.bucket_count_;
      next = v80.buckets_[v80.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v80.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v80.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v80.max_load_ = 0;
  }
  if ( (v78[24] & 1) != 0 )
    operator delete(v79);
  if ( (v66[0] & 1) != 0 )
    operator delete(v67);
}


// Address: 0x1418840 | Name: _ZN3RBX24AnalyticsProviderPlayFab21getBulkIngestionAsyncEN5boost8functionIFvNS1_10shared_ptrINS0_17BulkIngestionInfoEEENS3_IS0_EEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::getBulkIngestionAsync(RBX::AnalyticsProviderPlayFab *this, __int64 *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  RBX::DataModel *DataModel; // rax
  boost::weak_ptr<RBX::DataModel>::element_type *px; // rcx
  __int64 v7; // rax
  char *v8; // rbx
  boost::detail::sp_counted_base *v9; // rax
  volatile signed __int32 *v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v13; // rdi
  boost::detail::sp_counted_base *v14; // rdi
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v16; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rdi
  boost::detail::sp_counted_base *v20; // rdi
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rdi
  boost::detail::sp_counted_base *v23; // rdi
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rdi
  boost::detail::sp_counted_base *v26; // rdi
  void (__fastcall *v27)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v29; // rdi
  volatile signed __int32 *v30; // rdi
  boost::detail::sp_counted_base *v31; // rdi
  boost::weak_ptr<RBX::DataModel>::element_type *v32; // [rsp+8h] [rbp-1E0h]
  boost::detail::sp_counted_base *pi; // [rsp+10h] [rbp-1D8h]
  __int64 v34; // [rsp+18h] [rbp-1D0h]
  volatile signed __int32 *v35; // [rsp+20h] [rbp-1C8h]
  __int64 v36; // [rsp+28h] [rbp-1C0h]
  __int128 v37; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v38; // [rsp+40h] [rbp-1A8h]
  boost::weak_ptr<RBX::DataModel>::element_type *v39; // [rsp+48h] [rbp-1A0h]
  boost::detail::sp_counted_base *v40; // [rsp+50h] [rbp-198h]
  __int64 v41; // [rsp+58h] [rbp-190h]
  volatile signed __int32 *v42; // [rsp+60h] [rbp-188h]
  __int64 v43; // [rsp+68h] [rbp-180h]
  __int128 v44; // [rsp+70h] [rbp-178h] BYREF
  __int64 v45; // [rsp+80h] [rbp-168h]
  boost::weak_ptr<RBX::DataModel>::element_type *v46; // [rsp+88h] [rbp-160h]
  boost::detail::sp_counted_base *v47; // [rsp+90h] [rbp-158h]
  __int64 v48; // [rsp+98h] [rbp-150h]
  volatile signed __int32 *v49; // [rsp+A0h] [rbp-148h]
  __int64 v50; // [rsp+A8h] [rbp-140h]
  __int128 v51; // [rsp+B0h] [rbp-138h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-128h]
  boost::weak_ptr<RBX::DataModel>::element_type *v53; // [rsp+C8h] [rbp-120h]
  boost::detail::sp_counted_base *v54; // [rsp+D0h] [rbp-118h]
  __int64 v55; // [rsp+D8h] [rbp-110h]
  volatile signed __int32 *v56; // [rsp+E0h] [rbp-108h]
  __int64 v57; // [rsp+E8h] [rbp-100h]
  __int128 v58; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 v59; // [rsp+100h] [rbp-E8h]
  boost::weak_ptr<RBX::DataModel>::element_type *v60; // [rsp+108h] [rbp-E0h]
  boost::detail::sp_counted_base *v61; // [rsp+110h] [rbp-D8h]
  __int64 v62; // [rsp+118h] [rbp-D0h]
  volatile signed __int32 *v63; // [rsp+120h] [rbp-C8h]
  __int64 v64; // [rsp+128h] [rbp-C0h]
  __int128 v65; // [rsp+130h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+140h] [rbp-A8h]
  boost::weak_ptr<RBX::DataModel>::element_type *v67; // [rsp+148h] [rbp-A0h]
  boost::detail::sp_counted_base *v68; // [rsp+150h] [rbp-98h]
  __int64 v69; // [rsp+158h] [rbp-90h]
  volatile signed __int32 *v70; // [rsp+160h] [rbp-88h]
  __int64 v71; // [rsp+168h] [rbp-80h]
  __int128 v72; // [rsp+170h] [rbp-78h] BYREF
  __int64 v73; // [rsp+180h] [rbp-68h]
  boost::weak_ptr<RBX::DataModel> v74; // [rsp+188h] [rbp-60h] BYREF
  unsigned __int64 v75; // [rsp+198h] [rbp-50h] BYREF
  _QWORD v76[3]; // [rsp+1A0h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::DataModel> weakDataModel; // [rsp+1B8h] [rbp-30h] BYREF
  __int64 v78; // [rsp+1C8h] [rbp-20h]
  volatile signed __int32 *v79; // [rsp+1D0h] [rbp-18h]

  v3 = *((unsigned __int8 *)this + 144);
  if ( (v3 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 19) )
      return;
  }
  else if ( !(v3 >> 1) )
  {
    return;
  }
  v4 = *((unsigned __int8 *)this + 168);
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 22) )
      return;
  }
  else if ( !(v4 >> 1) )
  {
    return;
  }
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  RBX::weak_from<RBX::DataModel>(&v74, DataModel);
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  px = v74.px;
  weakDataModel = v74;
  if ( v74.pn.pi_ )
  {
    _InterlockedAdd(&v74.pn.pi_->weak_count_, 1u);
    v32 = px;
    pi = v74.pn.pi_;
    if ( v74.pn.pi_ )
      _InterlockedAdd(&v74.pn.pi_->weak_count_, 1u);
  }
  else
  {
    v32 = v74.px;
    pi = 0;
  }
  v34 = v78;
  v35 = v79;
  if ( v79 )
    _InterlockedAdd(v79 + 3, 1u);
  v36 = 0;
  v7 = *a2;
  if ( *a2 )
  {
    v36 = *a2;
    if ( (v7 & 1) != 0 )
    {
      v38 = a2[3];
      v37 = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v37, 0);
      px = v32;
    }
  }
  v39 = px;
  v40 = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  v41 = v34;
  v42 = v35;
  if ( v35 )
    _InterlockedAdd(v35 + 3, 1u);
  v43 = 0;
  if ( v36 )
  {
    v43 = v36;
    if ( (v36 & 1) != 0 )
    {
      v45 = v38;
      v44 = v37;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v36 & 0xFFFFFFFFFFFFFFFELL))(&v37, &v44, 0);
      px = v39;
    }
  }
  v75 = 0;
  v46 = px;
  v47 = v40;
  if ( v40 )
    _InterlockedAdd(&v40->weak_count_, 1u);
  v48 = v41;
  v49 = v42;
  if ( v42 )
    _InterlockedAdd(v42 + 3, 1u);
  v50 = 0;
  if ( v43 )
  {
    v50 = v43;
    if ( (v43 & 1) != 0 )
    {
      v52 = v45;
      v51 = v44;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v44, &v51, 0);
      px = v46;
    }
  }
  v53 = px;
  v54 = v47;
  if ( v47 )
    _InterlockedAdd(&v47->weak_count_, 1u);
  v55 = v48;
  v56 = v49;
  if ( v49 )
    _InterlockedAdd(v49 + 3, 1u);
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
      px = v53;
    }
  }
  v60 = px;
  v61 = v54;
  if ( v54 )
    _InterlockedAdd(&v54->weak_count_, 1u);
  v62 = v55;
  v63 = v56;
  if ( v56 )
    _InterlockedAdd(v56 + 3, 1u);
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
      px = v60;
    }
  }
  v67 = px;
  v68 = v61;
  if ( v61 )
    _InterlockedAdd(&v61->weak_count_, 1u);
  v69 = v62;
  v70 = v63;
  if ( v63 )
    _InterlockedAdd(v63 + 3, 1u);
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
  v8 = (char *)operator new(0x40u);
  *(_QWORD *)v8 = v67;
  v9 = v68;
  *((_QWORD *)v8 + 1) = v68;
  if ( v9 )
    _InterlockedAdd(&v9->weak_count_, 1u);
  *((_QWORD *)v8 + 2) = v69;
  v10 = v70;
  *((_QWORD *)v8 + 3) = v70;
  if ( v10 )
    _InterlockedAdd(v10 + 3, 1u);
  *((_QWORD *)v8 + 4) = 0;
  v11 = v71;
  if ( v71 )
  {
    *((_QWORD *)v8 + 4) = v71;
    if ( (v11 & 1) != 0 )
    {
      *((_QWORD *)v8 + 7) = v73;
      *(_OWORD *)(v8 + 40) = v72;
      v76[0] = v8;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v72, v8 + 40, 0);
      v76[0] = v8;
      if ( !v71 )
        goto LABEL_73;
      if ( (v71 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v72, &v72, 2);
      }
    }
    v71 = 0;
  }
  else
  {
    v76[0] = v8;
  }
LABEL_73:
  v13 = v70;
  if ( v70 && !_InterlockedSub(v70 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  v14 = v68;
  if ( v68 && !_InterlockedSub(&v68->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  if ( v64 )
  {
    if ( (v64 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v65, &v65, 2);
    }
    v64 = 0;
  }
  v16 = v63;
  if ( v63 && !_InterlockedSub(v63 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
  v17 = v61;
  if ( v61 && !_InterlockedSub(&v61->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
  if ( v57 )
  {
    if ( (v57 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v58, &v58, 2);
    }
    v57 = 0;
  }
  v19 = v56;
  if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  v20 = v54;
  if ( v54 && !_InterlockedSub(&v54->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
  v75 = (unsigned __int64)off_28B5908;
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v51, &v51, 2);
    }
    v50 = 0;
  }
  v22 = v49;
  if ( v49 && !_InterlockedSub(v49 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
  v23 = v47;
  if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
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
  v25 = v42;
  if ( v42 && !_InterlockedSub(v42 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  v26 = v40;
  if ( v40 && !_InterlockedSub(&v40->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
  RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(
    this,
    (boost::weak_ptr<RBX::DataModel>)(unsigned __int64)&weakDataModel,
    (__int64)this + 144,
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 168),
    (const std::string *)&v75);
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(v76, v76, 2);
    }
    v75 = 0;
  }
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v37, &v37, 2);
    }
  }
  if ( v35 && !_InterlockedSub(v35 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v29 = weakDataModel.pn.pi_;
  if ( weakDataModel.pn.pi_ && !_InterlockedSub(&weakDataModel.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
  *((_BYTE *)this + 288) = 0;
  v30 = v79;
  if ( v79 && !_InterlockedSub(v79 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
  v31 = v74.pn.pi_;
  if ( v74.pn.pi_ )
  {
    if ( !_InterlockedSub(&v74.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
  }
}


// Address: 0x14197a0 | Name: _ZN3RBX24AnalyticsProviderPlayFab12getDataModelEv
RBX::DataModel *__fastcall RBX::AnalyticsProviderPlayFab::getDataModel(RBX::AnalyticsProviderPlayFab *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::Instance *v4; // rdi
  RBX::DataModel *v5; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::Instance *)*((_QWORD *)this + 10);
        if ( !v4 )
          goto LABEL_11;
        v5 = RBX::DataModel::get(v4);
        goto LABEL_7;
      }
    }
  }
  v1 = 0;
LABEL_11:
  v5 = 0;
  if ( byte_2A1F838 )
    FLog::FastLog(byte_2A1F838, "AnalyticsService::lockDataModelHelper analyticsService null.", 0);
  if ( v1 )
  {
LABEL_7:
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  return v5;
}


// Address: 0x1419870 | Name: _ZN3RBX24AnalyticsProviderPlayFab25getRootEntityTokenApiImplEN5boost8functionIFvRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::getRootEntityTokenApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        __int64 *a2)
{
  char *v2; // rax
  char *v3; // rbx
  char *v4; // rax
  char *v5; // rbx
  boost::detail::function::vtable_base *v6; // rax
  char *v7; // rbx
  __int64 v8; // rax
  void (__fastcall *v9)(unsigned __int64 *, unsigned __int64 *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-278h] BYREF
  _BYTE v20[16]; // [rsp+20h] [rbp-258h] BYREF
  void *v21; // [rsp+30h] [rbp-248h]
  __m256i v22; // [rsp+40h] [rbp-238h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-218h] BYREF
  void *v24; // [rsp+70h] [rbp-208h]
  void *v25[4]; // [rsp+80h] [rbp-1F8h] BYREF
  boost::detail::function::vtable_base *v26; // [rsp+A0h] [rbp-1D8h]
  boost::detail::function::function_buffer v27; // [rsp+A8h] [rbp-1D0h] BYREF
  _BYTE v28[16]; // [rsp+C0h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+D0h] [rbp-1A8h]
  boost::detail::function::vtable_base *v30; // [rsp+D8h] [rbp-1A0h]
  boost::detail::function::function_buffer v31; // [rsp+E0h] [rbp-198h] BYREF
  _BYTE v32[16]; // [rsp+F8h] [rbp-180h] BYREF
  void *v33; // [rsp+108h] [rbp-170h]
  boost::detail::function::vtable_base *v34; // [rsp+110h] [rbp-168h]
  boost::detail::function::function_buffer v35; // [rsp+118h] [rbp-160h] BYREF
  _BYTE v36[16]; // [rsp+130h] [rbp-148h] BYREF
  void *v37; // [rsp+140h] [rbp-138h]
  boost::detail::function::vtable_base *v38; // [rsp+148h] [rbp-130h]
  boost::detail::function::function_buffer v39; // [rsp+150h] [rbp-128h] BYREF
  _BYTE v40[16]; // [rsp+168h] [rbp-110h] BYREF
  void *v41; // [rsp+178h] [rbp-100h]
  __int128 v42; // [rsp+180h] [rbp-F8h] BYREF
  void *v43; // [rsp+190h] [rbp-E8h]
  bool externalRequest[8]; // [rsp+198h] [rbp-E0h] BYREF
  _QWORD v45[3]; // [rsp+1A0h] [rbp-D8h] BYREF
  _BYTE v46[16]; // [rsp+1B8h] [rbp-C0h] BYREF
  void *v47; // [rsp+1C8h] [rbp-B0h]
  _BYTE v48[40]; // [rsp+1D0h] [rbp-A8h] BYREF
  void *v49; // [rsp+1F8h] [rbp-80h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v50; // [rsp+208h] [rbp-70h] BYREF
  char v51; // [rsp+238h] [rbp-40h]
  void *v52; // [rsp+248h] [rbp-30h]

  AnalyticsServiceUrlConstruction::constructPlayFabGetRootEntityTokenUrl((AnalyticsServiceUrlConstruction *)v46);
  RBX::Http::Http((RBX::Http *)v48, (const std::string *)v46, RBX::HttpRequestType::Http_RequestAnalyticsService);
  if ( !(_BYTE)byte_2A1FD70 && __cxa_guard_acquire(&byte_2A1FD70) )
  {
    BYTE1(qword_2A1FD68) = 0;
    WORD1(qword_2A1FD68) = 0;
    HIDWORD(qword_2A1FD68) = 0;
    strcpy((char *)&xmmword_2A1FD58, " 8334E62AAED5221");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FD58, &dso_handle);
    __cxa_guard_release(&byte_2A1FD70);
  }
  std::string::basic_string(&v22, &xmmword_2A1FD58);
  handler.functor.type.volatile_qualified = 0;
  *((_WORD *)&handler.functor.data + 5) = 0;
  *((_DWORD *)&handler.functor.data + 3) = 0;
  strcpy((char *)&handler, " X-EntityAPIKeyI");
  v2 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v50,
                 &handler);
  v3 = v2 + 24;
  if ( (v2[24] & 1) != 0 )
  {
    **((_BYTE **)v2 + 5) = 0;
    *((_QWORD *)v2 + 4) = 0;
  }
  else
  {
    *(_WORD *)v3 = 0;
  }
  std::string::reserve(v2 + 24, 0);
  *((_QWORD *)v3 + 2) = v22.m256i_i64[2];
  *(_OWORD *)v3 = *(_OWORD *)v22.m256i_i8;
  memset(&v22, 0, 24);
  if ( ((__int64)handler.vtable & 1) != 0 )
  {
    operator delete(*((void **)&handler.functor.data + 1));
    if ( (v22.m256i_i8[0] & 1) != 0 )
      operator delete((void *)v22.m256i_i64[2]);
  }
  RBX::AnalyticsProviderPlayFab::getRootCloudSecretKey((RBX::AnalyticsProviderPlayFab *)&v22);
  strcpy(&handler.functor.bound_memfunc_ptr.gap8[1], "cret");
  *((_WORD *)&handler.functor.data + 7) = 0;
  strcpy((char *)&handler, "(X-EntityAPIKeyS");
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v50,
                 &handler);
  v5 = v4 + 24;
  if ( (v4[24] & 1) != 0 )
  {
    **((_BYTE **)v4 + 5) = 0;
    *((_QWORD *)v4 + 4) = 0;
  }
  else
  {
    *(_WORD *)v5 = 0;
  }
  std::string::reserve(v4 + 24, 0);
  *((_QWORD *)v5 + 2) = v22.m256i_i64[2];
  *(_OWORD *)v5 = *(_OWORD *)v22.m256i_i8;
  memset(&v22, 0, 24);
  if ( ((__int64)handler.vtable & 1) != 0 )
  {
    operator delete(*((void **)&handler.functor.data + 1));
    if ( (v22.m256i_i8[0] & 1) != 0 )
      operator delete((void *)v22.m256i_i64[2]);
  }
  v42 = 0;
  v43 = 0;
  BYTE1(v25[2]) = 0;
  WORD1(v25[2]) = 0;
  HIDWORD(v25[2]) = 0;
  strcpy((char *)v25, " application/jso");
  v26 = 0;
  v6 = (boost::detail::function::vtable_base *)*a2;
  if ( *a2 )
  {
    v26 = (boost::detail::function::vtable_base *)*a2;
    if ( ((unsigned __int8)v6 & 1) != 0 )
      v27 = *(boost::detail::function::function_buffer *)(a2 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 1,
        &v27,
        0);
  }
  std::string::basic_string(v28, v46);
  v30 = 0;
  if ( v26 )
  {
    v30 = v26;
    if ( ((unsigned __int8)v26 & 1) != 0 )
      v31 = v27;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v26 & 0xFFFFFFFFFFFFFFFELL))(
        &v27,
        &v31,
        0);
  }
  std::string::basic_string(v32, v28);
  *(_QWORD *)externalRequest = 0;
  v34 = 0;
  if ( v30 )
  {
    v34 = v30;
    if ( ((unsigned __int8)v30 & 1) != 0 )
      v35 = v31;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFFELL))(
        &v31,
        &v35,
        0);
  }
  std::string::basic_string(v36, v32);
  v38 = 0;
  if ( v34 )
  {
    v38 = v34;
    if ( ((unsigned __int8)v34 & 1) != 0 )
      v39 = v35;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFFELL))(
        &v35,
        &v39,
        0);
  }
  std::string::basic_string(v40, v36);
  handler.vtable = 0;
  if ( v38 )
  {
    handler.vtable = v38;
    if ( ((unsigned __int8)v38 & 1) != 0 )
      handler.functor = v39;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL))(
        &v39,
        &handler.functor,
        0);
  }
  std::string::basic_string(v20, v40);
  v22.m256i_i64[0] = 0;
  if ( handler.vtable )
  {
    v22.m256i_i64[0] = (__int64)handler.vtable;
    if ( ((__int64)handler.vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)&v22.m256i_u64[1] = handler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, unsigned __int64 *, _QWORD))((unsigned __int64)handler.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &handler.functor,
        &v22.m256i_u64[1],
        0);
  }
  std::string::basic_string(v23, v20);
  v7 = (char *)operator new(0x38u);
  *(_QWORD *)v7 = 0;
  v8 = v22.m256i_i64[0];
  if ( v22.m256i_i64[0] )
  {
    *(_QWORD *)v7 = v22.m256i_i64[0];
    if ( (v8 & 1) != 0 )
    {
      *((_QWORD *)v7 + 3) = v22.m256i_i64[3];
      *(_OWORD *)(v7 + 8) = *(_OWORD *)&v22.m256i_u64[1];
    }
    else
    {
      (*(void (__fastcall **)(unsigned __int64 *, char *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(
        &v22.m256i_u64[1],
        v7 + 8,
        0);
    }
  }
  std::string::basic_string(v7 + 32, v23);
  v45[0] = v7;
  if ( (v23[0] & 1) != 0 )
    operator delete(v24);
  if ( v22.m256i_i64[0] )
  {
    if ( (v22.m256i_i8[0] & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(unsigned __int64 *, unsigned __int64 *, __int64))(v22.m256i_i64[0]
                                                                                  & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v22.m256i_u64[1], &v22.m256i_u64[1], 2);
    }
    v22.m256i_i64[0] = 0;
  }
  if ( (v20[0] & 1) != 0 )
    operator delete(v21);
  if ( handler.vtable )
  {
    if ( ((__int64)handler.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)handler.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&handler.functor, &handler.functor, 2);
    }
    handler.vtable = 0;
  }
  if ( (v40[0] & 1) != 0 )
    operator delete(v41);
  if ( v38 )
  {
    if ( ((unsigned __int8)v38 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v39, &v39, 2);
    }
    v38 = 0;
  }
  *(_QWORD *)externalRequest = &off_28B5948;
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  if ( v34 )
  {
    if ( ((unsigned __int8)v34 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  if ( v30 )
  {
    if ( ((unsigned __int8)v30 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v31, &v31, 2);
    }
    v30 = 0;
  }
  RBX::Http::post((RBX::Http *)v48, (const std::string *)&v42, (const std::string *)v25, 1, (__int64)externalRequest, 1);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v45, v45, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  if ( v26 )
  {
    if ( ((unsigned __int8)v26 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v27, &v27, 2);
    }
    v26 = 0;
  }
  if ( ((__int64)v25[0] & 1) != 0 )
  {
    operator delete(v25[2]);
    if ( (v42 & 1) == 0 )
    {
LABEL_91:
      if ( (v51 & 1) == 0 )
        goto LABEL_93;
      goto LABEL_92;
    }
  }
  else if ( (v42 & 1) == 0 )
  {
    goto LABEL_91;
  }
  operator delete(v43);
  if ( (v51 & 1) != 0 )
LABEL_92:
    operator delete(v52);
LABEL_93:
  buckets = v50.buckets_;
  if ( v50.buckets_ )
  {
    if ( v50.size_ )
    {
      bucket_count = v50.bucket_count_;
      next = v50.buckets_[v50.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v50.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v50.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v50.max_load_ = 0;
  }
  if ( (v48[24] & 1) != 0 )
    operator delete(v49);
  if ( (v46[0] & 1) != 0 )
    operator delete(v47);
}


// Address: 0x141a820 | Name: _ZN3RBX24AnalyticsProviderPlayFab18getRootCloudAPIKeyEv
RBX::AnalyticsProviderPlayFab *__fastcall RBX::AnalyticsProviderPlayFab::getRootCloudAPIKey(
        RBX::AnalyticsProviderPlayFab *this)
{
  if ( !(_BYTE)byte_2A1FD70 && __cxa_guard_acquire(&byte_2A1FD70) )
  {
    BYTE1(qword_2A1FD68) = 0;
    WORD1(qword_2A1FD68) = 0;
    HIDWORD(qword_2A1FD68) = 0;
    strcpy((char *)&xmmword_2A1FD58, " 8334E62AAED5221");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FD58, &dso_handle);
    __cxa_guard_release(&byte_2A1FD70);
  }
  std::string::basic_string(this, &xmmword_2A1FD58);
  return this;
}


// Address: 0x141a8b0 | Name: _ZN3RBX24AnalyticsProviderPlayFab21getRootCloudSecretKeyEv
RBX::AnalyticsProviderPlayFab *__fastcall RBX::AnalyticsProviderPlayFab::getRootCloudSecretKey(
        RBX::AnalyticsProviderPlayFab *this)
{
  if ( !(_BYTE)byte_2A1FD98 && __cxa_guard_acquire(&byte_2A1FD98) )
  {
    xmmword_2A1FD80 = 0;
    qword_2A1FD90 = 0;
    qword_2A1FD90 = (__int64)operator new(0x40u);
    xmmword_2A1FD80 = xmmword_3E5410;
    strcpy((char *)qword_2A1FD90, "PDOBZ6PDWBYJYDJZYPNDXERXFBE1JRU9JPYOP7N9RSZPC3PME7");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FD80, &dso_handle);
    __cxa_guard_release(&byte_2A1FD98);
  }
  std::string::basic_string(this, &xmmword_2A1FD80);
  return this;
}


// Address: 0x141a990 | Name: _ZN3RBX24AnalyticsProviderPlayFab10initializeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::initialize(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *apiKey)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v6; // rax
  RBX::DataModel *DataModel; // rax
  __int64 v8; // r15
  volatile signed __int32 *v9; // r14
  __int64 v10; // r12
  volatile signed __int32 *v11; // rbx
  RBX::AnalyticsProviderPlayFab *v12; // rdi
  _QWORD *v13; // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rdi
  RBX::AnalyticsProviderPlayFab *v16; // rdi
  unsigned __int64 v17; // [rsp+8h] [rbp-60h] BYREF
  _QWORD v18[4]; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h] BYREF
  RBX::AnalyticsProviderPlayFab *v21; // [rsp+40h] [rbp-28h]

  v6 = *(unsigned __int8 *)apiKey;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)apiKey + 1) )
      goto LABEL_3;
LABEL_36:
    *((_DWORD *)this + 6) = 2;
    return;
  }
  if ( !(v6 >> 1) )
    goto LABEL_36;
LABEL_3:
  *((_DWORD *)this + 6) = 0;
  std::string::operator=((soap *)((char *)this + 144), (int)apiKey, v2, v3, v4, v5);
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  RBX::weak_from<RBX::DataModel>(&v20, DataModel);
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  v8 = v20;
  v9 = (volatile signed __int32 *)v21;
  if ( v21 )
    _InterlockedAdd((volatile signed __int32 *)v21 + 3, 1u);
  v10 = v18[3];
  v11 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  v17 = 0;
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  if ( v19 )
    _InterlockedAdd(v19 + 3, 1u);
  v12 = (RBX::AnalyticsProviderPlayFab *)&inputbuff;
  v13 = operator new(0x20u);
  *v13 = v8;
  v13[1] = v9;
  if ( v9 )
    _InterlockedAdd(v9 + 3, 1u);
  v13[2] = v10;
  v13[3] = v11;
  if ( v11 )
  {
    _InterlockedAdd(v11 + 3, 1u);
    v18[0] = v13;
    if ( !_InterlockedSub(v11 + 3, 1u) )
    {
      v12 = (RBX::AnalyticsProviderPlayFab *)v11;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !v9 )
      goto LABEL_38;
    goto LABEL_33;
  }
  v18[0] = v13;
  if ( v9 )
  {
LABEL_33:
    if ( !_InterlockedSub(v9 + 3, 1u) )
    {
      v12 = (RBX::AnalyticsProviderPlayFab *)v9;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
LABEL_38:
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v11;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v9;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v11;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v9;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  v17 = (unsigned __int64)off_28B5968;
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v11;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v9;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v11;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
  {
    v12 = (RBX::AnalyticsProviderPlayFab *)v9;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  RBX::AnalyticsProviderPlayFab::getRootEntityTokenApiImpl(v12, (__int64 *)&v17);
  if ( v17 )
  {
    if ( (v17 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v18, v18, 2);
    }
    v17 = 0;
  }
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  v15 = v19;
  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  v16 = v21;
  if ( v21 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v21 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v16 + 24LL))(v16);
  }
}


// Address: 0x141aee0 | Name: _ZN3RBX24AnalyticsProviderPlayFab22getTitleSecretKeyAsyncEv
void __fastcall RBX::AnalyticsProviderPlayFab::getTitleSecretKeyAsync(RBX::AnalyticsProviderPlayFab *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  RBX::DataModel *DataModel; // rax
  __int64 v5; // r12
  volatile signed __int32 *v6; // r14
  __int64 v7; // r13
  volatile signed __int32 *v8; // rbx
  RBX::AnalyticsProviderPlayFab *v9; // rdi
  _QWORD *v10; // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v12; // rdi
  RBX::AnalyticsProviderPlayFab *v13; // rdi
  boost::function<void (const std::string &)> callback; // [rsp+0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  RBX::AnalyticsProviderPlayFab *v18; // [rsp+38h] [rbp-30h]

  v2 = *((unsigned __int8 *)this + 96);
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 13) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  v3 = *((unsigned __int8 *)this + 144);
  if ( (v3 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 19) )
      return;
  }
  else if ( !(v3 >> 1) )
  {
    return;
  }
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  RBX::weak_from<RBX::DataModel>(&v17, DataModel);
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  v5 = v17;
  v6 = (volatile signed __int32 *)v18;
  if ( v18 )
    _InterlockedAdd((volatile signed __int32 *)v18 + 3, 1u);
  v7 = v15;
  v8 = v16;
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  callback.vtable = 0;
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  v9 = (RBX::AnalyticsProviderPlayFab *)&inputbuff;
  v10 = operator new(0x20u);
  *v10 = v5;
  v10[1] = v6;
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  v10[2] = v7;
  v10[3] = v8;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 3, 1u);
    callback.functor.obj_ptr = v10;
    if ( !_InterlockedSub(v8 + 3, 1u) )
    {
      v9 = (RBX::AnalyticsProviderPlayFab *)v8;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    if ( !v6 )
      goto LABEL_42;
    goto LABEL_39;
  }
  callback.functor.obj_ptr = v10;
  if ( v6 )
  {
LABEL_39:
    if ( !_InterlockedSub(v6 + 3, 1u) )
    {
      v9 = (RBX::AnalyticsProviderPlayFab *)v6;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
LABEL_42:
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  callback.vtable = (boost::detail::function::vtable_base *)&::callback;
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  RBX::AnalyticsProviderPlayFab::getRootTitleInfoApiImpl(
    v9,
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 96),
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 144),
    callback);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v12 = v16;
  if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  v13 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v18 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x141b440 | Name: _ZN3RBX24AnalyticsProviderPlayFab23getRootTitleInfoApiImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost8functionIFvS9_EEE
void __fastcall RBX::AnalyticsProviderPlayFab::getRootTitleInfoApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *token,
        const std::string *title,
        __int64 *a4)
{
  char *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int64 v11; // rax
  char *v12; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-288h] BYREF
  _BYTE v25[16]; // [rsp+20h] [rbp-268h] BYREF
  void *v26; // [rsp+30h] [rbp-258h]
  void *v27[4]; // [rsp+40h] [rbp-248h] BYREF
  __int64 v28; // [rsp+60h] [rbp-228h]
  boost::detail::function::function_buffer v29; // [rsp+68h] [rbp-220h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-208h] BYREF
  void *ptr; // [rsp+90h] [rbp-1F8h]
  boost::detail::function::vtable_base *v32; // [rsp+98h] [rbp-1F0h]
  boost::detail::function::function_buffer v33; // [rsp+A0h] [rbp-1E8h] BYREF
  _BYTE v34[16]; // [rsp+B8h] [rbp-1D0h] BYREF
  void *v35; // [rsp+C8h] [rbp-1C0h]
  boost::detail::function::vtable_base *v36; // [rsp+D0h] [rbp-1B8h]
  boost::detail::function::function_buffer v37; // [rsp+D8h] [rbp-1B0h] BYREF
  _BYTE v38[16]; // [rsp+F0h] [rbp-198h] BYREF
  void *v39; // [rsp+100h] [rbp-188h]
  boost::detail::function::vtable_base *v40; // [rsp+108h] [rbp-180h]
  boost::detail::function::function_buffer v41; // [rsp+110h] [rbp-178h] BYREF
  _BYTE v42[16]; // [rsp+128h] [rbp-160h] BYREF
  void *v43; // [rsp+138h] [rbp-150h]
  boost::detail::function::vtable_base *v44; // [rsp+140h] [rbp-148h]
  boost::detail::function::function_buffer v45; // [rsp+148h] [rbp-140h] BYREF
  _BYTE v46[16]; // [rsp+160h] [rbp-128h] BYREF
  void *v47; // [rsp+170h] [rbp-118h]
  RBX::json::Writer v48; // [rsp+178h] [rbp-110h] BYREF
  bool externalRequest[8]; // [rsp+190h] [rbp-F8h] BYREF
  _QWORD v50[3]; // [rsp+198h] [rbp-F0h] BYREF
  RBX::json::Writer v51; // [rsp+1B0h] [rbp-D8h] BYREF
  _BYTE v52[16]; // [rsp+1C8h] [rbp-C0h] BYREF
  void *v53; // [rsp+1D8h] [rbp-B0h]
  _BYTE v54[40]; // [rsp+1E0h] [rbp-A8h] BYREF
  void *v55; // [rsp+208h] [rbp-80h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v56; // [rsp+218h] [rbp-70h] BYREF
  char v57; // [rsp+248h] [rbp-40h]
  void *v58; // [rsp+258h] [rbp-30h]

  AnalyticsServiceUrlConstruction::constructPlayFabGetRootTitleInfoUrl((AnalyticsServiceUrlConstruction *)v52);
  RBX::Http::Http((RBX::Http *)v54, (const std::string *)v52, RBX::HttpRequestType::Http_RequestAnalyticsService);
  *((_QWORD *)&handler.functor.data + 1) = 0;
  LOBYTE(handler.vtable) = 26;
  strcpy((char *)&handler.vtable + 1, "X-EntityToken");
  *(&handler.functor.data + 7) = 0;
  v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v56,
                 &handler);
  std::string::operator=((soap *)(v6 + 24), (int)token, v7, v8, v9, v10);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  RBX::json::Writer::Writer(&v48);
  RBX::json::Writer::startObject(&v48);
  RBX::json::Writer::stringKey(&v48, "TitleId", title);
  RBX::json::Writer::endObject(&v48);
  RBX::json::Writer::str(&v51);
  BYTE1(v27[2]) = 0;
  WORD1(v27[2]) = 0;
  HIDWORD(v27[2]) = 0;
  strcpy((char *)v27, " application/jso");
  v28 = 0;
  v11 = *a4;
  if ( *a4 )
  {
    v28 = *a4;
    if ( (v11 & 1) != 0 )
      v29 = *(boost::detail::function::function_buffer *)(a4 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v29,
        0);
  }
  std::string::basic_string(v30, v52);
  v32 = 0;
  if ( v28 )
  {
    v32 = (boost::detail::function::vtable_base *)v28;
    if ( (v28 & 1) != 0 )
      v33 = v29;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(
        &v29,
        &v33,
        0);
  }
  std::string::basic_string(v34, v30);
  *(_QWORD *)externalRequest = 0;
  v36 = 0;
  if ( v32 )
  {
    v36 = v32;
    if ( ((unsigned __int8)v32 & 1) != 0 )
      v37 = v33;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFELL))(
        &v33,
        &v37,
        0);
  }
  std::string::basic_string(v38, v34);
  v40 = 0;
  if ( v36 )
  {
    v40 = v36;
    if ( ((unsigned __int8)v36 & 1) != 0 )
      v41 = v37;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFFELL))(
        &v37,
        &v41,
        0);
  }
  std::string::basic_string(v42, v38);
  v44 = 0;
  if ( v40 )
  {
    v44 = v40;
    if ( ((unsigned __int8)v40 & 1) != 0 )
      v45 = v41;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFFELL))(
        &v41,
        &v45,
        0);
  }
  std::string::basic_string(v46, v42);
  handler.vtable = 0;
  if ( v44 )
  {
    handler.vtable = v44;
    if ( ((unsigned __int8)v44 & 1) != 0 )
      handler.functor = v45;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v44 & 0xFFFFFFFFFFFFFFFELL))(
        &v45,
        &handler.functor,
        0);
  }
  std::string::basic_string(v25, v46);
  v12 = (char *)operator new(0x38u);
  *(_QWORD *)v12 = 0;
  vtable = handler.vtable;
  if ( handler.vtable )
  {
    *(_QWORD *)v12 = handler.vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v12 + 8) = handler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        &handler.functor,
        v12 + 8,
        0);
  }
  std::string::basic_string(v12 + 32, v25);
  v50[0] = v12;
  if ( (v25[0] & 1) != 0 )
    operator delete(v26);
  if ( handler.vtable )
  {
    if ( ((__int64)handler.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)handler.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&handler.functor, &handler.functor, 2);
    }
    handler.vtable = 0;
  }
  if ( (v46[0] & 1) != 0 )
    operator delete(v47);
  if ( v44 )
  {
    if ( ((unsigned __int8)v44 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  if ( v40 )
  {
    if ( ((unsigned __int8)v40 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v41, &v41, 2);
    }
    v40 = 0;
  }
  *(_QWORD *)externalRequest = &off_28B5A48;
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  if ( v36 )
  {
    if ( ((unsigned __int8)v36 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( (v34[0] & 1) != 0 )
    operator delete(v35);
  if ( v32 )
  {
    if ( ((unsigned __int8)v32 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v33, &v33, 2);
    }
    v32 = 0;
  }
  RBX::Http::post((RBX::Http *)v54, (const std::string *)&v51, (const std::string *)v27, 1, (__int64)externalRequest, 1);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v19 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(v50, v50, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v30[0] & 1) != 0 )
    operator delete(ptr);
  if ( v28 )
  {
    if ( (v28 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v28 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v29, &v29, 2);
    }
    v28 = 0;
  }
  if ( ((__int64)v27[0] & 1) != 0 )
    operator delete(v27[2]);
  if ( ((__int64)v51.buffer & 1) != 0 )
    operator delete(*(void **)&v51.depth);
  RBX::json::Writer::~Writer(&v48);
  if ( (v57 & 1) != 0 )
    operator delete(v58);
  buckets = v56.buckets_;
  if ( v56.buckets_ )
  {
    if ( v56.size_ )
    {
      bucket_count = v56.bucket_count_;
      next = v56.buckets_[v56.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v56.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v56.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v56.max_load_ = 0;
  }
  if ( (v54[24] & 1) != 0 )
    operator delete(v55);
  if ( (v52[0] & 1) != 0 )
    operator delete(v53);
}


// Address: 0x141c280 | Name: _ZN3RBX24AnalyticsProviderPlayFab20getServerEntityAsyncEv
void __fastcall RBX::AnalyticsProviderPlayFab::getServerEntityAsync(RBX::AnalyticsProviderPlayFab *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  RBX::DataModel *DataModel; // rax
  __int64 v5; // r12
  volatile signed __int32 *v6; // r14
  __int64 v7; // r13
  volatile signed __int32 *v8; // rbx
  RBX::AnalyticsProviderPlayFab *v9; // rdi
  _QWORD *v10; // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v12; // rdi
  RBX::AnalyticsProviderPlayFab *v13; // rdi
  boost::function<void (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>)> callback; // [rsp+0h] [rbp-68h] BYREF
  __int64 v15; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  RBX::AnalyticsProviderPlayFab *v18; // [rsp+38h] [rbp-30h]

  v2 = *((unsigned __int8 *)this + 144);
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 19) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  v3 = *((unsigned __int8 *)this + 120);
  if ( (v3 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
  }
  else if ( !(v3 >> 1) )
  {
    return;
  }
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  RBX::weak_from<RBX::DataModel>(&v17, DataModel);
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  v5 = v17;
  v6 = (volatile signed __int32 *)v18;
  if ( v18 )
    _InterlockedAdd((volatile signed __int32 *)v18 + 3, 1u);
  v7 = v15;
  v8 = v16;
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  callback.vtable = 0;
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  v9 = (RBX::AnalyticsProviderPlayFab *)&inputbuff;
  v10 = operator new(0x20u);
  *v10 = v5;
  v10[1] = v6;
  if ( v6 )
    _InterlockedAdd(v6 + 3, 1u);
  v10[2] = v7;
  v10[3] = v8;
  if ( v8 )
  {
    _InterlockedAdd(v8 + 3, 1u);
    callback.functor.obj_ptr = v10;
    if ( !_InterlockedSub(v8 + 3, 1u) )
    {
      v9 = (RBX::AnalyticsProviderPlayFab *)v8;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
    if ( !v6 )
      goto LABEL_42;
    goto LABEL_39;
  }
  callback.functor.obj_ptr = v10;
  if ( v6 )
  {
LABEL_39:
    if ( !_InterlockedSub(v6 + 3, 1u) )
    {
      v9 = (RBX::AnalyticsProviderPlayFab *)v6;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
LABEL_42:
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  callback.vtable = (boost::detail::function::vtable_base *)&stru_28B59E8;
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v8;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
  {
    v9 = (RBX::AnalyticsProviderPlayFab *)v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  RBX::AnalyticsProviderPlayFab::getServerEntityTokenApiImpl(
    v9,
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 144),
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 120),
    callback);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v12 = v16;
  if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  v13 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v18 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x141c7e0 | Name: _ZN3RBX24AnalyticsProviderPlayFab27getServerEntityTokenApiImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_N5boost8functionIFvNSA_10shared_ptrINS0_13PlayFabEntityEEEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::getServerEntityTokenApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *titleId,
        const std::string *secretKey,
        __int64 a4)
{
  int v5; // r15d
  char *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  const char *v11; // rbx
  unsigned __int64 v12; // rax
  char *v13; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-288h] BYREF
  int v26; // [rsp+20h] [rbp-268h] BYREF
  void *v27; // [rsp+28h] [rbp-260h]
  void *v28; // [rsp+30h] [rbp-258h]
  char v29; // [rsp+38h] [rbp-250h]
  void *v30[3]; // [rsp+40h] [rbp-248h] BYREF
  char v31; // [rsp+58h] [rbp-230h]
  unsigned __int64 v32; // [rsp+60h] [rbp-228h]
  boost::detail::function::function_buffer v33; // [rsp+68h] [rbp-220h] BYREF
  void *v34; // [rsp+80h] [rbp-208h] BYREF
  char v35; // [rsp+88h] [rbp-200h]
  void *ptr; // [rsp+90h] [rbp-1F8h]
  unsigned __int64 v37; // [rsp+98h] [rbp-1F0h]
  boost::detail::function::function_buffer v38; // [rsp+A0h] [rbp-1E8h] BYREF
  char v39[8]; // [rsp+B8h] [rbp-1D0h] BYREF
  int v40; // [rsp+C0h] [rbp-1C8h]
  void *v41; // [rsp+C8h] [rbp-1C0h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-1B8h]
  boost::detail::function::function_buffer v43; // [rsp+D8h] [rbp-1B0h] BYREF
  _BYTE v44[16]; // [rsp+F0h] [rbp-198h] BYREF
  void *v45; // [rsp+100h] [rbp-188h]
  unsigned __int64 v46; // [rsp+108h] [rbp-180h]
  boost::detail::function::function_buffer v47; // [rsp+110h] [rbp-178h] BYREF
  _BYTE v48[16]; // [rsp+128h] [rbp-160h] BYREF
  void *v49; // [rsp+138h] [rbp-150h]
  unsigned __int64 v50; // [rsp+140h] [rbp-148h]
  boost::detail::function::function_buffer v51; // [rsp+148h] [rbp-140h] BYREF
  _BYTE v52[16]; // [rsp+160h] [rbp-128h] BYREF
  void *v53; // [rsp+170h] [rbp-118h]
  RBX::json::Writer v54; // [rsp+178h] [rbp-110h] BYREF
  bool externalRequest[8]; // [rsp+190h] [rbp-F8h] BYREF
  _QWORD v56[3]; // [rsp+198h] [rbp-F0h] BYREF
  RBX::json::Writer v57; // [rsp+1B0h] [rbp-D8h] BYREF
  _BYTE v58[16]; // [rsp+1C8h] [rbp-C0h] BYREF
  void *v59; // [rsp+1D8h] [rbp-B0h]
  _BYTE v60[40]; // [rsp+1E0h] [rbp-A8h] BYREF
  void *v61; // [rsp+208h] [rbp-80h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v62; // [rsp+218h] [rbp-70h] BYREF
  char v63; // [rsp+248h] [rbp-40h]
  void *v64; // [rsp+258h] [rbp-30h]

  v5 = (int)secretKey;
  AnalyticsServiceUrlConstruction::constructPlayFabGetEntityTokenUrl(
    (RBX::Url *)v58,
    (int)handler.vtable,
    handler.functor.obj_ptr,
    *((int *)&handler.functor.data + 2),
    *(&handler.functor.data + 16),
    v26,
    v27,
    (int)v28,
    v29,
    (int)v30[0],
    v30[1],
    (int)v30[2],
    v31,
    v32,
    v33.obj_ptr,
    v33.type.const_qualified,
    *((int *)&v33.data + 4),
    v34,
    v35,
    (int)ptr,
    (void *)v37,
    v38.data,
    *((int *)&v38.data + 2),
    v38.bound_memfunc_ptr.obj_ptr,
    v39[0],
    v40,
    v41,
    v42,
    (int)v43.obj_ptr,
    *((void **)&v43.data + 1));
  RBX::Http::Http((RBX::Http *)v60, (const std::string *)v58, RBX::HttpRequestType::Http_RequestAnalyticsService);
  HIDWORD(handler.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&handler.functor.data + 1) = 0;
  LOBYTE(handler.vtable) = 22;
  *(boost::detail::function::vtable_base **)((char *)&handler.vtable + 1) = (boost::detail::function::vtable_base *)0x7465726365532D58LL;
  *(_DWORD *)((char *)&handler.functor.obj_ptr + 1) = (_DWORD)&unk_79654B;
  v6 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v62,
                 &handler);
  std::string::operator=((soap *)(v6 + 24), v5, v7, v8, v9, v10);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  RBX::json::Writer::Writer(&v54);
  RBX::json::Writer::startObject(&v54);
  if ( (*(_BYTE *)titleId & 1) != 0 )
    v11 = (const char *)*((_QWORD *)titleId + 2);
  else
    v11 = (char *)titleId + 1;
  RBX::format((RBX *)&handler, "{{%s}}", v11);
  RBX::json::Writer::stringKey(&v54, "Id", (const std::string *)&handler);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  RBX::json::Writer::stringKey(&v54, "Type", "title");
  RBX::json::Writer::stringKey(&v54, "TypeString", "title");
  RBX::json::Writer::endObject(&v54);
  RBX::json::Writer::str(&v57);
  BYTE1(v30[2]) = 0;
  WORD1(v30[2]) = 0;
  HIDWORD(v30[2]) = 0;
  strcpy((char *)v30, " application/jso");
  v32 = 0;
  v12 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v32 = *(_QWORD *)a4;
    if ( (v12 & 1) != 0 )
      v33 = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v33,
        0);
  }
  std::string::basic_string(&v34, v58);
  v37 = 0;
  if ( v32 )
  {
    v37 = v32;
    if ( (v32 & 1) != 0 )
      v38 = v33;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(
        &v33,
        &v38,
        0);
  }
  std::string::basic_string(v39, &v34);
  *(_QWORD *)externalRequest = 0;
  v42 = 0;
  if ( v37 )
  {
    v42 = v37;
    if ( (v37 & 1) != 0 )
      v43 = v38;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v37 & 0xFFFFFFFFFFFFFFFELL))(
        &v38,
        &v43,
        0);
  }
  std::string::basic_string(v44, v39);
  v46 = 0;
  if ( v42 )
  {
    v46 = v42;
    if ( (v42 & 1) != 0 )
      v47 = v43;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(
        &v43,
        &v47,
        0);
  }
  std::string::basic_string(v48, v44);
  v50 = 0;
  if ( v46 )
  {
    v50 = v46;
    if ( (v46 & 1) != 0 )
      v51 = v47;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(
        &v47,
        &v51,
        0);
  }
  std::string::basic_string(v52, v48);
  handler.vtable = 0;
  if ( v50 )
  {
    handler.vtable = (boost::detail::function::vtable_base *)v50;
    if ( (v50 & 1) != 0 )
      handler.functor = v51;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(
        &v51,
        &handler.functor,
        0);
  }
  std::string::basic_string(&v26, v52);
  v13 = (char *)operator new(0x38u);
  *(_QWORD *)v13 = 0;
  vtable = handler.vtable;
  if ( handler.vtable )
  {
    *(_QWORD *)v13 = handler.vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v13 + 8) = handler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        &handler.functor,
        v13 + 8,
        0);
  }
  std::string::basic_string(v13 + 32, &v26);
  v56[0] = v13;
  if ( (v26 & 1) != 0 )
    operator delete(v28);
  if ( handler.vtable )
  {
    if ( ((__int64)handler.vtable & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)handler.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&handler.functor, &handler.functor, 2);
    }
    handler.vtable = 0;
  }
  if ( (v52[0] & 1) != 0 )
    operator delete(v53);
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v51, &v51, 2);
    }
    v50 = 0;
  }
  if ( (v48[0] & 1) != 0 )
    operator delete(v49);
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v47, &v47, 2);
    }
    v46 = 0;
  }
  *(_QWORD *)externalRequest = &off_28B5A28;
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v43, &v43, 2);
    }
    v42 = 0;
  }
  if ( (v39[0] & 1) != 0 )
    operator delete(v41);
  if ( v37 )
  {
    if ( (v37 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v38, &v38, 2);
    }
    v37 = 0;
  }
  RBX::Http::post((RBX::Http *)v60, (const std::string *)&v57, (const std::string *)v30, 1, (__int64)externalRequest, 1);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v20 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v56, v56, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( ((unsigned __int8)v34 & 1) != 0 )
    operator delete(ptr);
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v33, &v33, 2);
    }
    v32 = 0;
  }
  if ( ((__int64)v30[0] & 1) != 0 )
    operator delete(v30[2]);
  if ( ((__int64)v57.buffer & 1) != 0 )
    operator delete(*(void **)&v57.depth);
  RBX::json::Writer::~Writer(&v54);
  if ( (v63 & 1) != 0 )
    operator delete(v64);
  buckets = v62.buckets_;
  if ( v62.buckets_ )
  {
    if ( v62.size_ )
    {
      bucket_count = v62.bucket_count_;
      next = v62.buckets_[v62.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v62.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v62.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v62.max_load_ = 0;
  }
  if ( (v60[24] & 1) != 0 )
    operator delete(v61);
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
}


// Address: 0x141d690 | Name: _ZN3RBX24AnalyticsProviderPlayFab23checkIsBacthEventsReadyERKNS_4TimeEb
bool __fastcall RBX::AnalyticsProviderPlayFab::checkIsBacthEventsReady(
        RBX::AnalyticsProviderPlayFab *this,
        const RBX::Time *now,
        bool onClose)
{
  unsigned __int8 *v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int8 **v5; // rcx
  unsigned __int8 **v6; // r9
  bool result; // al
  int v8; // r10d
  unsigned int v9; // eax
  unsigned __int8 *v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  int v15; // edi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  int v18; // edi
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  int v21; // edi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  int v24; // edi
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx

  if ( *((_DWORD *)this + 6) != 1 )
    return 0;
  v3 = (unsigned __int8 *)*((_QWORD *)this + 33);
  if ( !v3 )
    return 0;
  v4 = *v3;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)v3 + 1) )
      goto LABEL_5;
    return 0;
  }
  if ( !(v4 >> 1) )
    return 0;
LABEL_5:
  v5 = (unsigned __int8 **)*((_QWORD *)this + 37);
  v6 = (unsigned __int8 **)*((_QWORD *)this + 38);
  result = v5 != v6;
  if ( v5 != v6 && !onClose )
  {
    result = 1;
    if ( now->sec - *((double *)this + 35) < *((double *)v3 + 9) )
    {
      v8 = *((_DWORD *)this + 90);
      v9 = 0;
      do
      {
        v10 = *v5;
        v11 = **v5;
        if ( (v11 & 1) != 0 )
          v12 = *((_QWORD *)v10 + 1);
        else
          v12 = v11 >> 1;
        v13 = v10[24];
        if ( (v13 & 1) != 0 )
          v14 = *((_QWORD *)v10 + 4);
        else
          v14 = v13 >> 1;
        v15 = v12 + v14;
        v16 = v10[48];
        if ( (v16 & 1) != 0 )
          v17 = *((_QWORD *)v10 + 7);
        else
          v17 = v16 >> 1;
        v18 = v17 + v15;
        v19 = v10[72];
        if ( (v19 & 1) != 0 )
          v20 = *((_QWORD *)v10 + 10);
        else
          v20 = v19 >> 1;
        v21 = v20 + v18;
        v22 = v10[96];
        if ( (v22 & 1) != 0 )
          v23 = *((_QWORD *)v10 + 13);
        else
          v23 = v22 >> 1;
        v24 = v23 + v21;
        v25 = v10[120];
        if ( (v25 & 1) != 0 )
          v26 = *((_QWORD *)v10 + 16);
        else
          v26 = v25 >> 1;
        v9 += v26 + v24 + v8;
        v5 += 2;
      }
      while ( v6 != v5 );
      return v9 >= *((_DWORD *)v3 + 20);
    }
  }
  return result;
}


// Address: 0x141d800 | Name: _ZN3RBX24AnalyticsProviderPlayFab18parseBatchEventAPIERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::AnalyticsProviderPlayFab::parseBatchEventAPI(_OWORD *a1, const std::string *response)
{
  __int64 v2; // rbx
  int v3; // eax
  int v4; // eax
  RBX::json::MemberIterator *v5; // r12
  __int64 v6; // rbx
  char *v7; // rax
  char *v8; // rbx
  _OWORD *v9; // rbp
  RBX::json::Value v11; // [rsp+0h] [rbp-F8h] BYREF
  void *ptr; // [rsp+10h] [rbp-E8h]
  __int128 v13; // [rsp+20h] [rbp-D8h]
  RBX::json::Value v14; // [rsp+30h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-B8h]
  _OWORD *v16; // [rsp+50h] [rbp-A8h]
  RBX::json::MemberIterator rhs; // [rsp+58h] [rbp-A0h] BYREF
  RBX::json::MemberIterator v18; // [rsp+60h] [rbp-98h] BYREF
  RBX::json::Value v19; // [rsp+68h] [rbp-90h] BYREF
  RBX::json::MemberIteratorHelper v20; // [rsp+78h] [rbp-80h] BYREF
  RBX::json::Value v21; // [rsp+80h] [rbp-78h] BYREF
  RBX::json::Value v22; // [rsp+90h] [rbp-68h]
  RBX::json::Value v23; // [rsp+A0h] [rbp-58h] BYREF
  RBX::json::Document v24; // [rsp+B0h] [rbp-48h] BYREF

  boost::make_shared<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>();
  RBX::json::parse(&v24, response);
  v21 = RBX::json::Value::operator[](&v24, "data");
  v19 = RBX::json::Value::operator[](&v21, "BlobUrl");
  v11 = 0;
  ptr = 0;
  RBX::json::Value::get(&v14);
  v2 = v13;
  if ( (*(_BYTE *)v13 & 1) != 0 )
  {
    **(_BYTE **)(v13 + 16) = 0;
    *(_QWORD *)(v2 + 8) = 0;
  }
  else
  {
    *(_WORD *)v13 = 0;
  }
  std::string::reserve(v2, 0);
  *(_QWORD *)(v2 + 16) = v15;
  *(RBX::json::Value *)v2 = v14;
  v19 = RBX::json::Value::operator[](&v21, "BatchPolicy");
  v11 = RBX::json::Value::operator[](&v19, "BatchSizeMB");
  v3 = RBX::json::Value::get<int>(&v11, 0);
  *(_DWORD *)(v13 + 80) = 1047552 * v3;
  v11 = RBX::json::Value::operator[](&v19, (const char *)&stru_407F28.part0.pn.pi_ + 5);
  v4 = RBX::json::Value::get<int>(&v11, 0);
  *(double *)(v13 + 72) = (double)(dword_285C170 * v4);
  v23 = RBX::json::Value::operator[](&v21, "RequiredHttpHeaders");
  v20.value = RBX::json::Value::members(&v23).value;
  RBX::json::MemberIteratorHelper::begin(&v20);
  v16 = a1;
  RBX::json::MemberIteratorHelper::end(&v20);
  while ( RBX::json::MemberIterator::operator!=(&v18, &rhs) )
  {
    v5 = RBX::json::MemberIterator::operator*(&v18);
    v22 = RBX::json::MemberIterator::value(v5);
    v11 = 0;
    ptr = 0;
    RBX::json::Value::get(&v14);
    if ( ((__int64)v11.value & 1) != 0 )
      operator delete(ptr);
    v6 = v13;
    RBX::json::MemberIterator::name((RBX::json::MemberIterator *)&v11);
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)(v6 + 24),
                   &v11);
    v8 = v7 + 24;
    if ( (v7[24] & 1) != 0 )
    {
      **((_BYTE **)v7 + 5) = 0;
      *((_QWORD *)v7 + 4) = 0;
    }
    else
    {
      *(_WORD *)v8 = 0;
    }
    std::string::reserve(v7 + 24, 0);
    *((_QWORD *)v8 + 2) = v15;
    *(RBX::json::Value *)v8 = v14;
    v14 = 0;
    v15 = 0;
    if ( ((__int64)v11.value & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v14.value & 1) != 0 )
        operator delete(v15);
    }
    RBX::json::MemberIterator::operator++(&v18);
  }
  RBX::json::MemberIterator::~MemberIterator(&rhs);
  RBX::json::MemberIterator::~MemberIterator(&v18);
  RBX::json::Document::~Document(&v24);
  v9 = v16;
  *v16 = v13;
  return v9;
}


// Address: 0x141dd00 | Name: _ZN3RBX24AnalyticsProviderPlayFab19onServerEntityReadyEN5boost10shared_ptrINS0_13PlayFabEntityEEE
void __fastcall RBX::AnalyticsProviderPlayFab::onServerEntityReady(
        RBX::AnalyticsProviderPlayFab *this,
        boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity> entity,
        void *a3,
        size_t a4,
        const void *a5)
{
  __int64 v5; // r15
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  __int64 *i; // rbx
  void **v19; // rbx
  void **v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  RBX::DataModel *DataModel; // rax
  const RBX::ServiceProvider *v27; // r14
  RBX::TimerService *v28; // rax
  RBX::TimerService *v29; // r15
  boost::detail::function::vtable_base *vtable; // rax
  volatile signed __int32 *obj_ptr; // r14
  void **p_obj_ptr; // rsi
  void (__fastcall *v33)(boost::detail::function::vtable_base **, boost::detail::function::vtable_base **, __int64); // rax
  void *v34; // rdi
  boost::function0<void>_0 func; // [rsp+0h] [rbp-58h] BYREF
  boost::detail::function::vtable_base *v36; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v37; // [rsp+28h] [rbp-30h]

  v5 = *(_QWORD *)entity.px;
  if ( !*(_QWORD *)entity.px )
    return;
  std::string::operator=((soap *)((char *)this + 168), *(_QWORD *)entity.px, (int)entity.pn.pi_, a3, a4, a5);
  std::string::operator=((soap *)((char *)this + 192), v5 + 24, v6, v7, v8, v9);
  std::string::operator=((soap *)((char *)this + 216), v5 + 48, v10, v11, v12, v13);
  std::string::operator=((soap *)((char *)this + 240), v5 + 72, v14, v15, v16, v17);
  *((_DWORD *)this + 6) = 1;
  for ( i = (__int64 *)*((_QWORD *)this + 48); i; i = (__int64 *)*i )
    RBX::AnalyticsProviderPlayFab::requestPlayerLogin(this, (const std::string *)(i + 2));
  if ( *((_QWORD *)this + 49) )
  {
    v19 = (void **)*((_QWORD *)this + 48);
    if ( v19 )
    {
      do
      {
        v20 = (void **)*v19;
        if ( ((_BYTE)v19[2] & 1) != 0 )
          operator delete(v19[4]);
        operator delete(v19);
        v19 = v20;
      }
      while ( v20 );
    }
    *((_QWORD *)this + 48) = 0;
    v21 = *((_QWORD *)this + 47);
    if ( !v21 )
      goto LABEL_18;
    v22 = *((_QWORD *)this + 47) & 3LL;
    if ( (unsigned __int64)(v21 - 1) >= 3 )
    {
      v24 = v21 - v22;
      v23 = 0;
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v23) = 0;
        *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v23 + 8) = 0;
        *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v23 + 16) = 0;
        *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v23 + 24) = 0;
        v23 += 4;
      }
      while ( v24 != v23 );
      if ( !v22 )
        goto LABEL_18;
    }
    else
    {
      v23 = 0;
      if ( (v21 & 3) == 0 )
      {
LABEL_18:
        *((_QWORD *)this + 49) = 0;
        goto LABEL_19;
      }
    }
    v25 = -v22;
    do
    {
      *(_QWORD *)(*((_QWORD *)this + 46) + 8 * v23++) = 0;
      ++v25;
    }
    while ( v25 );
    goto LABEL_18;
  }
LABEL_19:
  memset(&func, 0, 24);
  RBX::AnalyticsProviderPlayFab::fillUnfilledEvent(
    this,
    (const std::string *)&func,
    (RBX::AnalyticsProviderPlayFab *)((char *)this + 168));
  if ( ((__int64)func.vtable & 1) != 0 )
    operator delete(*((void **)&func.functor.data + 1));
  RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
  DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
  if ( DataModel )
  {
    v27 = (RBX::DataModel *)((char *)DataModel + 136);
    if ( *((_DWORD *)this + 112) )
    {
      v28 = RBX::ServiceProvider::create<RBX::TimerService>(v27);
      RBX::TimerService::cancel(v28, *((_DWORD *)this + 112));
    }
    v29 = RBX::ServiceProvider::create<RBX::TimerService>(v27);
    vtable = func.vtable;
    obj_ptr = (volatile signed __int32 *)func.functor.obj_ptr;
    if ( func.functor.obj_ptr )
    {
      _InterlockedAdd((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u);
      func.functor.bound_memfunc_ptr.obj_ptr = 0;
      _InterlockedAdd(obj_ptr + 3, 1u);
      _InterlockedAdd(obj_ptr + 3, 1u);
      _InterlockedAdd(obj_ptr + 3, 1u);
      _InterlockedAdd(obj_ptr + 3, 1u);
      v36 = vtable;
      v37 = obj_ptr;
      _InterlockedAdd(obj_ptr + 3, 1u);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
      func.functor.bound_memfunc_ptr.obj_ptr = off_28B5A68;
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
    else
    {
      v36 = func.vtable;
      v37 = 0;
      func.functor.bound_memfunc_ptr.obj_ptr = off_28B5A68;
    }
    p_obj_ptr = &func.functor.bound_memfunc_ptr.obj_ptr;
    *((_DWORD *)this + 112) = RBX::TimerService::delay(v29, func, (double)dword_285C180);
    if ( func.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&func.functor.data + 16) & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(boost::detail::function::vtable_base **, boost::detail::function::vtable_base **, __int64))((unsigned __int64)func.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
        {
          p_obj_ptr = (void **)&v36;
          v33(&v36, &v36, 2);
        }
      }
      func.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( obj_ptr && !_InterlockedSub(obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, void **))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr, p_obj_ptr);
  }
  v34 = func.functor.obj_ptr;
  if ( func.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 24LL))(v34);
  }
}


// Address: 0x141e140 | Name: _ZN3RBX24AnalyticsProviderPlayFab18requestPlayerLoginERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::requestPlayerLogin(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *playerName)
{
  RBX::DataModel *DataModel; // rax
  _QWORD *v4; // rbx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rdi
  RBX::AnalyticsProviderPlayFab *v8; // rdi
  volatile signed __int32 *v9; // rdi
  RBX::AnalyticsProviderPlayFab *v10; // rdi
  volatile signed __int32 *v11; // rdi
  RBX::AnalyticsProviderPlayFab *v12; // rdi
  volatile signed __int32 *v13; // rdi
  RBX::AnalyticsProviderPlayFab *v14; // rdi
  volatile signed __int32 *v15; // rdi
  RBX::AnalyticsProviderPlayFab *v16; // rdi
  void (__fastcall *v17)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v18; // rdi
  __int64 v19; // rdi
  boost::function<void (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>)> v20; // [rsp+0h] [rbp-1B8h]
  volatile signed __int32 *v21; // [rsp+10h] [rbp-1A8h]
  volatile signed __int32 *v22; // [rsp+20h] [rbp-198h]
  _BYTE v23[16]; // [rsp+28h] [rbp-190h] BYREF
  void *v24; // [rsp+38h] [rbp-180h]
  __int64 obj_ptr; // [rsp+40h] [rbp-178h]
  RBX::AnalyticsProviderPlayFab *v26; // [rsp+48h] [rbp-170h]
  __int64 v27; // [rsp+50h] [rbp-168h]
  volatile signed __int32 *v28; // [rsp+58h] [rbp-160h]
  _BYTE v29[16]; // [rsp+60h] [rbp-158h] BYREF
  void *v30; // [rsp+70h] [rbp-148h]
  __int64 v31; // [rsp+78h] [rbp-140h]
  RBX::AnalyticsProviderPlayFab *v32; // [rsp+80h] [rbp-138h]
  __int64 v33; // [rsp+88h] [rbp-130h]
  volatile signed __int32 *v34; // [rsp+90h] [rbp-128h]
  _BYTE v35[16]; // [rsp+98h] [rbp-120h] BYREF
  void *v36; // [rsp+A8h] [rbp-110h]
  __int64 v37; // [rsp+B0h] [rbp-108h]
  RBX::AnalyticsProviderPlayFab *v38; // [rsp+B8h] [rbp-100h]
  __int64 v39; // [rsp+C0h] [rbp-F8h]
  volatile signed __int32 *v40; // [rsp+C8h] [rbp-F0h]
  _BYTE v41[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v42; // [rsp+E0h] [rbp-D8h]
  __int64 v43; // [rsp+E8h] [rbp-D0h]
  RBX::AnalyticsProviderPlayFab *v44; // [rsp+F0h] [rbp-C8h]
  __int64 v45; // [rsp+F8h] [rbp-C0h]
  volatile signed __int32 *v46; // [rsp+100h] [rbp-B8h]
  _BYTE v47[16]; // [rsp+108h] [rbp-B0h] BYREF
  void *v48; // [rsp+118h] [rbp-A0h]
  __int64 v49; // [rsp+120h] [rbp-98h]
  RBX::AnalyticsProviderPlayFab *v50; // [rsp+128h] [rbp-90h]
  __int64 v51; // [rsp+130h] [rbp-88h]
  volatile signed __int32 *v52; // [rsp+138h] [rbp-80h]
  _BYTE v53[16]; // [rsp+140h] [rbp-78h] BYREF
  void *ptr; // [rsp+150h] [rbp-68h]
  __int64 v55; // [rsp+158h] [rbp-60h]
  volatile signed __int32 *v56; // [rsp+160h] [rbp-58h]
  __int64 v57; // [rsp+168h] [rbp-50h] BYREF
  __int64 v58; // [rsp+170h] [rbp-48h]
  unsigned __int64 v59; // [rsp+178h] [rbp-40h]
  _QWORD v60[7]; // [rsp+180h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 6) == 1 )
  {
    DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
    RBX::weak_from<RBX::DataModel>(&v57, DataModel);
    RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
    v20.functor.obj_ptr = (void *)v57;
    *((_QWORD *)&v20.functor.data + 1) = v58;
    if ( v58 )
      _InterlockedAdd((volatile signed __int32 *)(v58 + 12), 1u);
    v20.functor.bound_memfunc_ptr.obj_ptr = (void *)v55;
    v22 = v56;
    if ( v56 )
      _InterlockedAdd(v56 + 3, 1u);
    std::string::basic_string(v23, playerName);
    obj_ptr = (__int64)v20.functor.obj_ptr;
    v26 = (RBX::AnalyticsProviderPlayFab *)*((_QWORD *)&v20.functor.data + 1);
    if ( *((_QWORD *)&v20.functor.data + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v20.functor.data + 1) + 12LL), 1u);
    v27 = (__int64)v20.functor.bound_memfunc_ptr.obj_ptr;
    v28 = v22;
    if ( v22 )
      _InterlockedAdd(v22 + 3, 1u);
    std::string::basic_string(v29, v23);
    v59 = 0;
    v31 = obj_ptr;
    v32 = v26;
    if ( v26 )
      _InterlockedAdd((volatile signed __int32 *)v26 + 3, 1u);
    v33 = v27;
    v34 = v28;
    if ( v28 )
      _InterlockedAdd(v28 + 3, 1u);
    std::string::basic_string(v35, v29);
    v37 = v31;
    v38 = v32;
    if ( v32 )
      _InterlockedAdd((volatile signed __int32 *)v32 + 3, 1u);
    v39 = v33;
    v40 = v34;
    if ( v34 )
      _InterlockedAdd(v34 + 3, 1u);
    std::string::basic_string(v41, v35);
    v43 = v37;
    v44 = v38;
    if ( v38 )
      _InterlockedAdd((volatile signed __int32 *)v38 + 3, 1u);
    v45 = v39;
    v46 = v40;
    if ( v40 )
      _InterlockedAdd(v40 + 3, 1u);
    std::string::basic_string(v47, v41);
    v49 = v43;
    v50 = v44;
    if ( v44 )
      _InterlockedAdd((volatile signed __int32 *)v44 + 3, 1u);
    v51 = v45;
    v52 = v46;
    if ( v46 )
      _InterlockedAdd(v46 + 3, 1u);
    std::string::basic_string(v53, v47);
    v4 = operator new(0x38u);
    *v4 = v49;
    v5 = (volatile signed __int32 *)v50;
    v4[1] = v50;
    if ( v5 )
      _InterlockedAdd(v5 + 3, 1u);
    v4[2] = v51;
    v6 = v52;
    v4[3] = v52;
    if ( v6 )
      _InterlockedAdd(v6 + 3, 1u);
    std::string::basic_string(v4 + 4, v53);
    v60[0] = v4;
    if ( (v53[0] & 1) != 0 )
      operator delete(ptr);
    v7 = v52;
    if ( v52 && !_InterlockedSub(v52 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    v8 = v50;
    if ( v50 && !_InterlockedSub((volatile signed __int32 *)v50 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( (v47[0] & 1) != 0 )
      operator delete(v48);
    v9 = v46;
    if ( v46 && !_InterlockedSub(v46 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    v10 = v44;
    if ( v44 && !_InterlockedSub((volatile signed __int32 *)v44 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v10 + 24LL))(v10);
    if ( (v41[0] & 1) != 0 )
      operator delete(v42);
    v11 = v40;
    if ( v40 && !_InterlockedSub(v40 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    v12 = v38;
    if ( v38 && !_InterlockedSub((volatile signed __int32 *)v38 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v12 + 24LL))(v12);
    v59 = (unsigned __int64)off_28B5AA8;
    if ( (v35[0] & 1) != 0 )
      operator delete(v36);
    v13 = v34;
    if ( v34 && !_InterlockedSub(v34 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    v14 = v32;
    if ( v32 && !_InterlockedSub((volatile signed __int32 *)v32 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v14 + 24LL))(v14);
    if ( (v29[0] & 1) != 0 )
      operator delete(v30);
    v15 = v28;
    if ( v28 && !_InterlockedSub(v28 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    v16 = v26;
    if ( v26 && !_InterlockedSub((volatile signed __int32 *)v26 + 3, 1u) )
      (*(void (__fastcall **)(RBX::AnalyticsProviderPlayFab *))(*(_QWORD *)v16 + 24LL))(v16);
    RBX::AnalyticsProviderPlayFab::playerLoginApiImpl(
      v16,
      (RBX::AnalyticsProviderPlayFab *)((char *)this + 144),
      (RBX::AnalyticsProviderPlayFab *)((char *)this + 120),
      playerName,
      v20);
    if ( v59 )
    {
      if ( (v59 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(v60, v60, 2);
      }
      v59 = 0;
    }
    if ( (v23[0] & 1) != 0 )
      operator delete(v24);
    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    v18 = v56;
    if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    v19 = v58;
    if ( v58 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v58 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
}


// Address: 0x141ebb0 | Name: _ZN3RBX24AnalyticsProviderPlayFab17fillUnfilledEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS0_13PlayFabEntityE
void __fastcall RBX::AnalyticsProviderPlayFab::fillUnfilledEvent(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *entityName,
        const RBX::AnalyticsProviderPlayFab::PlayFabEntity *playfabEntity)
{
  int v3; // r15d
  std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>,std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *> > v5; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer v9; // r13
  int v10; // r14d
  int v11; // r15d
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer v12; // rbp
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer next; // rdi
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer node; // [rsp+0h] [rbp-58h]
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *v23; // [rsp+8h] [rbp-50h]
  int v24; // [rsp+20h] [rbp-38h]

  v3 = (int)playfabEntity;
  v23 = (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *)((char *)this + 320);
  v5 = std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>>::__equal_range_multi<std::string>(
         (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *)this
       + 8,
         entityName);
  node = v5.first.__node_;
  if ( v5.second.__node_ != v5.first.__node_ )
  {
    v9 = v5.second.__node_;
    v24 = v3 + 24;
    v10 = v3 + 48;
    v11 = v3 + 72;
    v12 = v5.first.__node_;
    do
    {
      next = v12[5].__next_;
      if ( next )
      {
        std::string::operator=((soap *)&next[6], v24, (int)v5.second.__node_, v6, v7, v8);
        std::string::operator=((soap *)&v12[5].__next_[9], v10, v14, v15, v16, v17);
        std::string::operator=((soap *)&v12[5].__next_[12], v11, v18, v19, v20, v21);
        v5.first.__node_ = (std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer)*((_QWORD *)this + 38);
        if ( v5.first.__node_ == (std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer)*((_QWORD *)this + 39) )
        {
          std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>::__push_back_slow_path<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> const&>(
            (RBX::AnalyticsProviderPlayFab *)((char *)this + 296),
            (const boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *)&v12[5]);
        }
        else
        {
          v5.first.__node_->__next_ = v12[5].__next_;
          v6 = v12[6].__next_;
          v5.first.__node_[1].__next_ = v6;
          if ( v6 )
          {
            _InterlockedAdd((volatile signed __int32 *)&v6[1], 1u);
            v5.first.__node_ = (std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,void *> *>::__next_pointer)*((_QWORD *)this + 38);
          }
          *((_QWORD *)this + 38) = v5.first.__node_ + 2;
        }
      }
      v12 = v12->__next_;
    }
    while ( v9 != v12 );
  }
  if ( node )
    std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>>::__erase_multi<std::string>(
      v23,
      entityName);
}


// Address: 0x141ece0 | Name: _ZN3RBX24AnalyticsProviderPlayFab18playerLoginApiImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_N5boost8functionIFvNSA_10shared_ptrINS0_13PlayFabEntityEEEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::playerLoginApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *title,
        const std::string *secretKey,
        const std::string *playerName,
        __int64 *a5)
{
  int v7; // r12d
  char *v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  __int64 v13; // rax
  char *v14; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string *,std::exception *)> handler; // [rsp+0h] [rbp-318h] BYREF
  int v27; // [rsp+20h] [rbp-2F8h] BYREF
  void *v28; // [rsp+28h] [rbp-2F0h]
  void *v29; // [rsp+30h] [rbp-2E8h]
  char v30[8]; // [rsp+38h] [rbp-2E0h] BYREF
  int v31; // [rsp+40h] [rbp-2D8h]
  void *v32; // [rsp+48h] [rbp-2D0h]
  void *v33[4]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-2A8h]
  boost::detail::function::function_buffer v35; // [rsp+78h] [rbp-2A0h] BYREF
  int v36; // [rsp+90h] [rbp-288h] BYREF
  void *v37; // [rsp+98h] [rbp-280h]
  void *v38; // [rsp+A0h] [rbp-278h]
  int v39; // [rsp+A8h] [rbp-270h] BYREF
  void *v40; // [rsp+B0h] [rbp-268h]
  void *ptr; // [rsp+B8h] [rbp-260h]
  boost::detail::function::vtable_base *v42; // [rsp+C0h] [rbp-258h]
  boost::detail::function::function_buffer v43; // [rsp+C8h] [rbp-250h] BYREF
  void *v44[3]; // [rsp+E0h] [rbp-238h] BYREF
  _BYTE v45[16]; // [rsp+F8h] [rbp-220h] BYREF
  void *v46; // [rsp+108h] [rbp-210h]
  boost::detail::function::vtable_base *v47; // [rsp+110h] [rbp-208h]
  boost::detail::function::function_buffer v48; // [rsp+118h] [rbp-200h] BYREF
  _BYTE v49[16]; // [rsp+130h] [rbp-1E8h] BYREF
  void *v50; // [rsp+140h] [rbp-1D8h]
  _BYTE v51[16]; // [rsp+148h] [rbp-1D0h] BYREF
  void *v52; // [rsp+158h] [rbp-1C0h]
  boost::detail::function::vtable_base *v53; // [rsp+160h] [rbp-1B8h]
  boost::detail::function::function_buffer v54; // [rsp+168h] [rbp-1B0h] BYREF
  _BYTE v55[16]; // [rsp+180h] [rbp-198h] BYREF
  void *v56; // [rsp+190h] [rbp-188h]
  _BYTE v57[16]; // [rsp+198h] [rbp-180h] BYREF
  void *v58; // [rsp+1A8h] [rbp-170h]
  boost::detail::function::vtable_base *v59; // [rsp+1B0h] [rbp-168h]
  boost::detail::function::function_buffer v60; // [rsp+1B8h] [rbp-160h] BYREF
  _BYTE v61[16]; // [rsp+1D0h] [rbp-148h] BYREF
  void *v62; // [rsp+1E0h] [rbp-138h]
  _BYTE v63[16]; // [rsp+1E8h] [rbp-130h] BYREF
  void *v64; // [rsp+1F8h] [rbp-120h]
  RBX::json::Writer v65; // [rsp+200h] [rbp-118h] BYREF
  bool externalRequest[8]; // [rsp+218h] [rbp-100h] BYREF
  _QWORD v67[3]; // [rsp+220h] [rbp-F8h] BYREF
  RBX::json::Writer v68; // [rsp+238h] [rbp-E0h] BYREF
  _BYTE v69[16]; // [rsp+250h] [rbp-C8h] BYREF
  void *v70; // [rsp+260h] [rbp-B8h]
  _BYTE v71[40]; // [rsp+268h] [rbp-B0h] BYREF
  void *v72; // [rsp+290h] [rbp-88h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v73; // [rsp+2A0h] [rbp-78h] BYREF
  char v74; // [rsp+2D0h] [rbp-48h]
  void *v75; // [rsp+2E0h] [rbp-38h]

  v7 = (int)secretKey;
  AnalyticsServiceUrlConstruction::constructPlayFabPlayerLoginUrl(
    (RBX::Url *)v69,
    (int)handler.vtable,
    handler.functor.obj_ptr,
    *((int *)&handler.functor.data + 2),
    *(&handler.functor.data + 16),
    v27,
    v28,
    (int)v29,
    v30[0],
    v31,
    v32,
    (int)v33[0],
    (char)v33[1],
    (int)v33[2],
    v33[3],
    v34,
    (int)v35.obj_ptr,
    *((void **)&v35.data + 1),
    *(&v35.data + 16),
    v36,
    v37,
    (char)v38,
    v39,
    v40,
    (char)ptr,
    (int)v42,
    v43.obj_ptr,
    v43.type.const_qualified,
    *((int *)&v43.data + 4),
    v44[0]);
  RBX::Http::Http((RBX::Http *)v71, (const std::string *)v69, RBX::HttpRequestType::Http_RequestAnalyticsService);
  HIDWORD(handler.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&handler.functor.data + 1) = 0;
  LOBYTE(handler.vtable) = 22;
  *(boost::detail::function::vtable_base **)((char *)&handler.vtable + 1) = (boost::detail::function::vtable_base *)0x7465726365532D58LL;
  *(_DWORD *)((char *)&handler.functor.obj_ptr + 1) = (_DWORD)&unk_79654B;
  v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v73,
                 &handler);
  std::string::operator=((soap *)(v8 + 24), v7, v9, v10, v11, v12);
  if ( ((__int64)handler.vtable & 1) != 0 )
    operator delete(*((void **)&handler.functor.data + 1));
  RBX::json::Writer::Writer(&v65);
  RBX::json::Writer::startObject(&v65);
  RBX::json::Writer::stringKey(&v65, "ServerCustomId", playerName);
  RBX::json::Writer::boolKey(&v65, (const char *)&stru_427077.name.h.h + 3, 1);
  RBX::json::Writer::endObject(&v65);
  RBX::json::Writer::str(&v68);
  BYTE1(v33[2]) = 0;
  WORD1(v33[2]) = 0;
  HIDWORD(v33[2]) = 0;
  strcpy((char *)v33, " application/jso");
  v34 = 0;
  v13 = *a5;
  if ( *a5 )
  {
    v34 = *a5;
    if ( (v13 & 1) != 0 )
      v35 = *(boost::detail::function::function_buffer *)(a5 + 1);
    else
      (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v35,
        0);
  }
  std::string::basic_string(&v36, playerName);
  std::string::basic_string(&v39, v69);
  v42 = 0;
  if ( v34 )
  {
    v42 = (boost::detail::function::vtable_base *)v34;
    if ( (v34 & 1) != 0 )
      v43 = v35;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(
        &v35,
        &v43,
        0);
  }
  std::string::basic_string(v44, &v36);
  std::string::basic_string(v45, &v39);
  *(_QWORD *)externalRequest = 0;
  v47 = 0;
  if ( v42 )
  {
    v47 = v42;
    if ( ((unsigned __int8)v42 & 1) != 0 )
      v48 = v43;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v42 & 0xFFFFFFFFFFFFFFFELL))(
        &v43,
        &v48,
        0);
  }
  std::string::basic_string(v49, v44);
  std::string::basic_string(v51, v45);
  v53 = 0;
  if ( v47 )
  {
    v53 = v47;
    if ( ((unsigned __int8)v47 & 1) != 0 )
      v54 = v48;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v47 & 0xFFFFFFFFFFFFFFFELL))(
        &v48,
        &v54,
        0);
  }
  std::string::basic_string(v55, v49);
  std::string::basic_string(v57, v51);
  v59 = 0;
  if ( v53 )
  {
    v59 = v53;
    if ( ((unsigned __int8)v53 & 1) != 0 )
      v60 = v54;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFFELL))(
        &v54,
        &v60,
        0);
  }
  std::string::basic_string(v61, v55);
  std::string::basic_string(v63, v57);
  handler.vtable = 0;
  if ( v59 )
  {
    handler.vtable = v59;
    if ( ((unsigned __int8)v59 & 1) != 0 )
      handler.functor = v60;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL))(
        &v60,
        &handler.functor,
        0);
  }
  std::string::basic_string(&v27, v61);
  std::string::basic_string(v30, v63);
  v14 = (char *)operator new(0x50u);
  *(_QWORD *)v14 = 0;
  vtable = handler.vtable;
  if ( handler.vtable )
  {
    *(_QWORD *)v14 = handler.vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      *(boost::detail::function::function_buffer *)(v14 + 8) = handler.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, char *, _QWORD))((unsigned __int64)vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL))(
        &handler.functor,
        v14 + 8,
        0);
  }
  std::string::basic_string(v14 + 32, &v27);
  std::string::basic_string(v14 + 56, v30);
  v67[0] = v14;
  if ( (v30[0] & 1) != 0 )
    operator delete(v32);
  if ( (v27 & 1) != 0 )
    operator delete(v29);
  if ( handler.vtable )
  {
    if ( ((__int64)handler.vtable & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)handler.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&handler.functor, &handler.functor, 2);
    }
    handler.vtable = 0;
  }
  if ( (v63[0] & 1) != 0 )
    operator delete(v64);
  if ( (v61[0] & 1) != 0 )
    operator delete(v62);
  if ( v59 )
  {
    if ( ((unsigned __int8)v59 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v60, &v60, 2);
    }
    v59 = 0;
  }
  if ( (v57[0] & 1) != 0 )
    operator delete(v58);
  if ( (v55[0] & 1) != 0 )
    operator delete(v56);
  if ( v53 )
  {
    if ( ((unsigned __int8)v53 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v54, &v54, 2);
    }
    v53 = 0;
  }
  *(_QWORD *)externalRequest = &off_28B5A88;
  if ( (v51[0] & 1) != 0 )
    operator delete(v52);
  if ( (v49[0] & 1) != 0 )
    operator delete(v50);
  if ( v47 )
  {
    if ( ((unsigned __int8)v47 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v48, &v48, 2);
    }
    v47 = 0;
  }
  if ( (v45[0] & 1) != 0 )
    operator delete(v46);
  if ( ((__int64)v44[0] & 1) != 0 )
    operator delete(v44[2]);
  if ( v42 )
  {
    if ( ((unsigned __int8)v42 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v43, &v43, 2);
    }
    v42 = 0;
  }
  RBX::Http::post((RBX::Http *)v71, (const std::string *)&v68, (const std::string *)v33, 1, (__int64)externalRequest, 1);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v21 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(v67, v67, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v39 & 1) != 0 )
    operator delete(ptr);
  if ( (v36 & 1) != 0 )
    operator delete(v38);
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( ((__int64)v33[0] & 1) != 0 )
    operator delete(v33[2]);
  if ( ((__int64)v68.buffer & 1) != 0 )
    operator delete(*(void **)&v68.depth);
  RBX::json::Writer::~Writer(&v65);
  if ( (v74 & 1) != 0 )
    operator delete(v75);
  buckets = v73.buckets_;
  if ( v73.buckets_ )
  {
    if ( v73.size_ )
    {
      bucket_count = v73.bucket_count_;
      next = v73.buckets_[v73.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v73.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v73.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v73.max_load_ = 0;
  }
  if ( (v71[24] & 1) != 0 )
    operator delete(v72);
  if ( (v69[0] & 1) != 0 )
    operator delete(v70);
}


// Address: 0x141fd70 | Name: _ZN3RBX24AnalyticsProviderPlayFab10playerJoinERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::playerJoin(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *playerName)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v4; // rdx
  char *v5; // rbp
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r14
  __int64 **v13; // rax
  __int64 *v14; // r15
  unsigned __int64 v15; // r10
  size_t v16; // r10
  unsigned __int64 v17; // rax
  unsigned __int8 v18; // cl
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v22; // r14
  __int64 v23; // rax
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  unsigned __int64 v27; // rsi
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v28; // r15
  _BOOL8 v29; // rbx
  unsigned __int64 v30; // rbx
  float v31; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v32; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v34; // rax
  unsigned __int64 next; // rax
  std::__murmur2_or_cityhash<unsigned long,64> v36; // [rsp+0h] [rbp-58h] BYREF
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v37; // [rsp+8h] [rbp-50h]
  unsigned __int64 v38; // [rsp+10h] [rbp-48h]
  size_t v39; // [rsp+18h] [rbp-40h]
  unsigned __int64 v40; // [rsp+20h] [rbp-38h]

  if ( *((_DWORD *)this + 6) )
  {
    RBX::AnalyticsProviderPlayFab::requestPlayerLogin(this, playerName);
    return;
  }
  v4 = *(unsigned __int8 *)playerName;
  v5 = (char *)playerName + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)playerName + 2);
    v7 = *((_QWORD *)playerName + 1);
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (char *)playerName + 1;
  }
  v8 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v36, v6, v7);
  v9 = v8;
  v10 = *((_QWORD *)this + 47);
  v38 = v8;
  v37 = (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)((char *)this + 368);
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( (v10 & (v10 - 1)) != 0 )
    {
      v12 = v8;
      if ( v8 >= v10 )
        v12 = v8 % v10;
    }
    else
    {
      v12 = v8 & v11;
    }
    v13 = *(__int64 ***)(*((_QWORD *)this + 46) + 8 * v12);
    if ( v13 )
    {
      v14 = *v13;
      if ( *v13 )
      {
        v15 = *(unsigned __int8 *)playerName;
        if ( (v15 & 1) != 0 )
        {
          v16 = *((_QWORD *)playerName + 1);
          v5 = (char *)*((_QWORD *)playerName + 2);
        }
        else
        {
          v16 = v15 >> 1;
        }
        v40 = v10 - 1;
        v39 = v16;
        do
        {
          v17 = v14[1];
          if ( v17 == v9 )
            goto LABEL_25;
          if ( (v10 & v11) != 0 )
          {
            if ( v17 >= v10 )
            {
              if ( v17 % v10 != v12 )
                break;
              goto LABEL_25;
            }
          }
          else
          {
            v17 &= v11;
          }
          if ( v17 != v12 )
            break;
LABEL_25:
          v18 = *((_BYTE *)v14 + 16);
          v19 = (unsigned __int64)v18 >> 1;
          if ( (v18 & 1) != 0 )
            v19 = v14[3];
          if ( v19 == v16 )
          {
            if ( (v18 & 1) != 0 )
            {
              if ( !v16 )
                return;
              v21 = memcmp((const void *)v14[4], v5, v16);
              v11 = v40;
              v16 = v39;
              v9 = v38;
              if ( !v21 )
                return;
            }
            else
            {
              if ( !v16 )
                return;
              v20 = 0;
              while ( *((_BYTE *)v14 + v20 + 17) == v5[v20] )
              {
                if ( (unsigned __int64)*((unsigned __int8 *)v14 + 16) >> 1 == ++v20 )
                  return;
              }
            }
          }
          v14 = (__int64 *)*v14;
        }
        while ( v14 );
      }
    }
    v2 = v12;
  }
  v22 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
  std::string::basic_string(&v22[2], playerName);
  v22[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v38;
  v22->__next_ = 0;
  v23 = *((_QWORD *)this + 49) + 1LL;
  if ( v23 < 0 )
    v24 = (float)(int)(((unsigned __int64)v23 >> 1) | v23 & 1) + (float)(int)(((unsigned __int64)v23 >> 1) | v23 & 1);
  else
    v24 = (float)(int)v23;
  if ( (v10 & 0x8000000000000000LL) != 0LL )
  {
    v25 = (float)(int)((v10 >> 1) | v10 & 1) + (float)(int)((v10 >> 1) | v10 & 1);
    v26 = *((float *)this + 100);
  }
  else
  {
    v25 = (float)(int)v10;
    v26 = *((float *)this + 100);
    if ( !v10 )
      goto LABEL_47;
  }
  if ( v24 <= (float)(v25 * v26) )
  {
    v27 = v2;
    v28 = v37;
    goto LABEL_58;
  }
LABEL_47:
  v29 = v10 < 3 || (v10 & (v10 - 1)) != 0;
  v28 = v37;
  v30 = (2 * v10) | v29;
  v31 = ceilf(v24 / v26);
  v32 = (unsigned int)(int)v31;
  if ( v31 >= 9.223372e18 )
    v32 = (unsigned int)(int)(float)(v31 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v30 >= v32 )
    v32 = v30;
  std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
    v28,
    v32);
  v10 = *((_QWORD *)this + 47);
  v27 = v38;
  if ( (v10 & (v10 - 1)) != 0 )
  {
    if ( v38 >= v10 )
      v27 = v38 % v10;
  }
  else
  {
    v27 = (v10 - 1) & v38;
  }
LABEL_58:
  value = v28->__bucket_list_.__ptr_.__value_;
  v34 = v28->__bucket_list_.__ptr_.__value_[v27];
  if ( v34 )
  {
    v22->__next_ = v34->__next_;
LABEL_66:
    v34->__next_ = v22;
    goto LABEL_67;
  }
  v22->__next_ = *(std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer *)((char *)this + 384);
  *((_QWORD *)this + 48) = v22;
  value[v27] = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)((char *)this + 384);
  if ( v22->__next_ )
  {
    next = (unsigned __int64)v22->__next_[1].__next_;
    if ( (v10 & (v10 - 1)) != 0 )
    {
      if ( next >= v10 )
        next %= v10;
    }
    else
    {
      next &= v10 - 1;
    }
    v34 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v28->__bucket_list_.__ptr_.__value_[next];
    goto LABEL_66;
  }
LABEL_67:
  ++*((_QWORD *)this + 49);
}


// Address: 0x1420100 | Name: _ZN3RBX24AnalyticsProviderPlayFab11playerLeaveERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::playerLeave(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *playerName)
{
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::iterator v2; // rax
  boost::detail::function::vtable_base *vtable; // rbx
  boost::detail::function::vtable_base *v4; // rdi
  const char *v5; // rdx
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  boost::function<void (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>,boost::shared_ptr<RBX::AnalyticsProviderPlayFab>)> handler; // [rsp+0h] [rbp-68h] BYREF
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  if ( *((_DWORD *)this + 6) != 2 )
  {
    strcpy(&handler.functor.bound_memfunc_ptr.gap8[1], "ted");
    handler.functor.bound_memfunc_ptr.gap8[5] = 0;
    *((_WORD *)&handler.functor.data + 7) = 0;
    strcpy((char *)&handler, "&Player_Disconne");
    if ( (*(_BYTE *)playerName & 1) != 0 )
      v5 = (const char *)*((_QWORD *)playerName + 2);
    else
      v5 = (char *)playerName + 1;
    RBX::format((RBX *)v10, "{\"Name\":\"%s\"}", v5);
    RBX::AnalyticsProviderPlayFab::addPlayerEvent(
      this,
      (const std::string *)&handler,
      playerName,
      (const std::string *)v10);
    if ( *((_BYTE *)this + 288) && !*((_QWORD *)this + 33) )
    {
      v8 = 0;
      RBX::AnalyticsProviderPlayFab::getBulkIngestionAsync(this, &v8);
      if ( v8 )
      {
        if ( (v8 & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
            v6(v9, v9, 2);
        }
        v8 = 0;
        if ( (v10[0] & 1) == 0 )
          goto LABEL_16;
        goto LABEL_15;
      }
    }
    else
    {
      *((RBX::Time *)&handler.functor.data + 2) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      RBX::AnalyticsProviderPlayFab::sendBatchEvent(this, (const RBX::Time *)&handler.functor.data + 2, 0);
    }
    if ( (v10[0] & 1) == 0 )
    {
LABEL_16:
      if ( ((__int64)handler.vtable & 1) == 0 )
        return;
      v4 = (boost::detail::function::vtable_base *)*((_QWORD *)&handler.functor.data + 1);
      goto LABEL_18;
    }
LABEL_15:
    operator delete(ptr);
    goto LABEL_16;
  }
  v2.__node_ = std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
                 (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)((char *)this + 368),
                 playerName).__node_;
  if ( v2.__node_ )
  {
    std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::remove(
      (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::__node_holder *)&handler,
      (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)((char *)this + 368),
      (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::const_iterator)v2.__node_);
    vtable = handler.vtable;
    handler.vtable = 0;
    if ( vtable )
    {
      if ( handler.functor.type.const_qualified && ((__int64)vtable[2].manager & 1) != 0 )
        operator delete(vtable[4].manager);
      v4 = vtable;
LABEL_18:
      operator delete(v4);
    }
  }
}


// Address: 0x1420310 | Name: _ZN3RBX24AnalyticsProviderPlayFab14addPlayerEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::AnalyticsProviderPlayFab::addPlayerEvent(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *eventName,
        const std::string *playerName,
        const std::string *payload)
{
  int v4; // r14d
  boost::detail::sp_if_not_array<RBX::AnalyticsProviderPlayFab::EventInfo>::type v6; // rax
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  _QWORD *px; // rax
  char *v11; // rbx
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  std::unordered_map<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>>::mapped_type *v16; // rax
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>::element_type *v21; // rbx
  volatile signed __int32 *pi; // r14
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  int v27; // edx
  void *v28; // rcx
  size_t v29; // r8
  const void *v30; // r9
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **v31; // rax
  boost::detail::sp_counted_base *v32; // rcx
  char *v33; // rbx
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> v34; // xmm0
  unsigned __int64 v35; // rdx
  const void *v36; // rsi
  unsigned __int64 v37; // rdx
  volatile signed __int32 *v38; // rbx
  boost::detail::sp_counted_base *v39; // rbx
  std::__murmur2_or_cityhash<unsigned long,64> v40; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> __x; // [rsp+10h] [rbp-68h] BYREF
  __int128 v42; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> v44; // [rsp+38h] [rbp-40h]

  v4 = (int)payload;
  v6 = boost::make_shared<RBX::AnalyticsProviderPlayFab::EventInfo>();
  std::string::operator=((soap *)__x.px, (int)eventName, (int)v6.pn.pi_, v7, v8, v9);
  RBX::AnalyticsProviderPlayFab::getTimeStamp((RBX::AnalyticsProviderPlayFab *)&v42);
  px = __x.px;
  v11 = (char *)__x.px + 24;
  if ( (*((_BYTE *)__x.px + 24) & 1) != 0 )
  {
    **((_BYTE **)__x.px + 5) = 0;
    px[4] = 0;
  }
  else
  {
    *(_WORD *)v11 = 0;
  }
  std::string::reserve(v11, 0);
  *((_QWORD *)v11 + 2) = ptr;
  *(_OWORD *)v11 = v42;
  std::string::operator=((soap *)((char *)__x.px + 120), v4, v12, v13, v14, v15);
  RBX::AnalyticsProviderPlayFab::formatPlayFabPayload((std::string *)((char *)__x.px + 120));
  v16 = std::unordered_map<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>>::operator[](
          (std::unordered_map<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::PlayFabEntity>> *)((char *)this + 408),
          playerName);
  v21 = v16->px;
  pi = (volatile signed __int32 *)v16->pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  if ( !v21 )
  {
    std::string::basic_string(&v42, playerName);
    v44 = __x;
    if ( __x.pn.pi_ )
      _InterlockedAdd(&__x.pn.pi_->use_count_, 1u);
    v33 = (char *)operator new(0x38u);
    *((_QWORD *)v33 + 4) = ptr;
    *((_OWORD *)v33 + 1) = v42;
    v42 = 0;
    ptr = 0;
    v34 = v44;
    v44.pn.pi_ = 0;
    *(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *)(v33 + 40) = v34;
    v44.px = 0;
    v35 = (unsigned __int8)v33[16];
    if ( (v35 & 1) != 0 )
    {
      v36 = (const void *)*((_QWORD *)v33 + 4);
      v37 = *((_QWORD *)v33 + 3);
    }
    else
    {
      v36 = v33 + 17;
      v37 = v35 >> 1;
    }
    *((_QWORD *)v33 + 1) = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(&v40, v36, v37);
    *(_QWORD *)v33 = 0;
    std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>>::__node_insert_multi(
      (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *)this
    + 8,
      (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_pointer)v33);
    v38 = (volatile signed __int32 *)v44.pn.pi_;
    if ( v44.pn.pi_ )
    {
      if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    if ( (v42 & 1) != 0 )
      operator delete(ptr);
LABEL_24:
    if ( !pi )
      goto LABEL_28;
    goto LABEL_25;
  }
  std::string::operator=((soap *)((char *)__x.px + 48), (_DWORD)v21 + 24, v17, v18, v19, v20);
  std::string::operator=((soap *)((char *)__x.px + 72), (_DWORD)v21 + 48, v23, v24, v25, v26);
  std::string::operator=((soap *)((char *)__x.px + 96), (_DWORD)v21 + 72, v27, v28, v29, v30);
  v31 = (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **)*((_QWORD *)this + 38);
  if ( v31 == *((boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type ***)this + 39) )
  {
    std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>::__push_back_slow_path<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> const&>(
      (RBX::AnalyticsProviderPlayFab *)((char *)this + 296),
      &__x);
    goto LABEL_24;
  }
  *v31 = __x.px;
  v32 = __x.pn.pi_;
  v31[1] = __x.pn.pi_;
  if ( v32 )
  {
    _InterlockedAdd(&v32->use_count_, 1u);
    v31 = (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **)*((_QWORD *)this + 38);
  }
  *((_QWORD *)this + 38) = v31 + 2;
  if ( pi )
  {
LABEL_25:
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
LABEL_28:
  v39 = __x.pn.pi_;
  if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
    if ( !_InterlockedSub(&v39->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
  }
}


// Address: 0x1420710 | Name: _ZN3RBX24AnalyticsProviderPlayFab14sendBatchEventERKNS_4TimeEb
void __fastcall RBX::AnalyticsProviderPlayFab::sendBatchEvent(
        RBX::AnalyticsProviderPlayFab *this,
        const RBX::Time *now,
        bool onClose)
{
  boost::detail::weak_count *p_ptr; // rdi
  boost::detail::sp_counted_base *px; // rbx
  volatile signed __int32 *v7; // r14
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v9; // r15
  boost::detail::sp_counted_base *v10; // rax
  RBX::DataModel *DataModel; // rax
  boost::detail::sp_counted_base *v12; // rcx
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rdi
  boost::detail::sp_counted_base *v15; // rbp
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // rbp
  void *v18; // rdi
  boost::weak_ptr<RBX::DataModel> ptr; // [rsp+0h] [rbp-88h] BYREF
  boost::weak_ptr<RBX::AnalyticsProviderPlayFab> v20; // [rsp+10h] [rbp-78h] BYREF
  volatile signed __int32 *v21; // [rsp+20h] [rbp-68h]
  boost::detail::sp_counted_base *v22; // [rsp+28h] [rbp-60h]
  volatile signed __int32 *v23; // [rsp+30h] [rbp-58h]
  boost::detail::sp_counted_base *bulkIngestionInfo; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-48h]
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo> v26; // [rsp+48h] [rbp-40h] BYREF

  if ( RBX::AnalyticsProviderPlayFab::checkIsBacthEventsReady(this, now, onClose) )
  {
    p_ptr = (boost::detail::weak_count *)&ptr;
    RBX::AnalyticsProviderPlayFab::getBatchEvent((RBX::AnalyticsProviderPlayFab *)&ptr);
    px = (boost::detail::sp_counted_base *)ptr.px;
    if ( ptr.px != ptr.pn.pi_ )
    {
      if ( onClose )
      {
        v7 = 0;
        pi = 0;
        v9 = 0;
        v10 = 0;
      }
      else
      {
        DataModel = RBX::AnalyticsProviderPlayFab::getDataModel(this);
        RBX::weak_from<RBX::DataModel>(&v20.pn.pi_, DataModel);
        pi = v20.pn.pi_;
        v7 = v21;
        p_ptr = &v20.pn;
        RBX::weak_from<RBX::AnalyticsProviderPlayFab>(this);
        v10 = v20.pn.pi_;
        v9 = v21;
      }
      v26.px = (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>::element_type *)*((_QWORD *)this + 33);
      v12 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 34);
      v26.pn.pi_ = v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      bulkIngestionInfo = pi;
      v25 = v7;
      if ( v7 )
        _InterlockedAdd(v7 + 3, 1u);
      v22 = v10;
      v23 = v9;
      if ( v9 )
        _InterlockedAdd(v9 + 3, 1u);
      RBX::AnalyticsProviderPlayFab::sendBatchEventApiImpl(
        (RBX::AnalyticsProviderPlayFab *)p_ptr,
        0,
        (const std::vector<std::string> *)&ptr,
        (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)__PAIR128__(&bulkIngestionInfo, &v26),
        ptr,
        v20);
      v13 = v23;
      if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      v14 = v25;
      if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      v15 = v26.pn.pi_;
      if ( v26.pn.pi_ )
      {
        if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
      *((RBX::Time *)this + 35) = *(const RBX::Time *)&now->sec;
      if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      px = (boost::detail::sp_counted_base *)ptr.px;
    }
    if ( px )
    {
      v16 = ptr.pn.pi_;
      if ( ptr.pn.pi_ == px )
      {
        v18 = px;
      }
      else
      {
        do
        {
          v17 = (boost::detail::sp_counted_base *)((char *)v16 - 24);
          if ( (v16[-2].use_count_ & 1) != 0 )
            operator delete(*(void **)&v16[-1].use_count_);
          v16 = v17;
        }
        while ( px != v17 );
        v18 = ptr.px;
      }
      ptr.pn.pi_ = px;
      operator delete(v18);
    }
  }
}


// Address: 0x1420a20 | Name: _ZN3RBX24AnalyticsProviderPlayFab10fireEventsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
void __fastcall RBX::AnalyticsProviderPlayFab::fireEvents(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *a2,
        const RBX::Reflection::Variant *a3)
{
  void (__fastcall *v3)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Time now; // [rsp+8h] [rbp-30h] BYREF
  __int64 v5; // [rsp+10h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+18h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) != 2 )
  {
    RBX::AnalyticsProviderPlayFab::addServerEvent(this, a2, a3);
    if ( *((_BYTE *)this + 288) && !*((_QWORD *)this + 33) )
    {
      v5 = 0;
      RBX::AnalyticsProviderPlayFab::getBulkIngestionAsync(this, &v5);
      if ( v5 && (v5 & 1) == 0 )
      {
        v3 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v5 & 0xFFFFFFFFFFFFFFFELL);
        if ( v3 )
          v3(v6, v6, 2);
      }
    }
    else
    {
      now.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      RBX::AnalyticsProviderPlayFab::sendBatchEvent(this, &now, 0);
    }
  }
}


// Address: 0x1420b00 | Name: _ZN3RBX24AnalyticsProviderPlayFab14addServerEventERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantE
void __fastcall RBX::AnalyticsProviderPlayFab::addServerEvent(
        RBX::AnalyticsProviderPlayFab *this,
        const std::string *category,
        const RBX::Reflection::Variant *value)
{
  boost::detail::sp_if_not_array<RBX::AnalyticsProviderPlayFab::EventInfo>::type v4; // rax
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  _QWORD *px; // rax
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_holder *v9; // rbx
  _QWORD *v10; // rax
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_holder *v11; // rbx
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  unsigned __int64 v16; // rax
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **v21; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> __x; // [rsp+8h] [rbp-60h] BYREF
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_holder v26; // [rsp+18h] [rbp-50h] BYREF
  std::pair<const char *,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > __args; // [rsp+30h] [rbp-38h] BYREF

  v4 = boost::make_shared<RBX::AnalyticsProviderPlayFab::EventInfo>();
  std::string::operator=((soap *)__x.px, (int)category, (int)v4.pn.pi_, v5, v6, v7);
  RBX::AnalyticsProviderPlayFab::getTimeStamp((RBX::AnalyticsProviderPlayFab *)&v26);
  px = __x.px;
  v9 = (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_holder *)((char *)__x.px + 24);
  if ( (*((_BYTE *)__x.px + 24) & 1) != 0 )
  {
    **((_BYTE **)__x.px + 5) = 0;
    px[4] = 0;
  }
  else
  {
    LOWORD(v9->__ptr_.__value_) = 0;
  }
  std::string::reserve(v9, 0);
  *v9 = v26;
  RBX::AnalyticsProviderPlayFab::getEventPayload((RBX::AnalyticsProviderPlayFab *)&v26, value);
  v10 = __x.px;
  v11 = (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > >::__node_holder *)((char *)__x.px + 120);
  if ( (*((_BYTE *)__x.px + 120) & 1) != 0 )
  {
    **((_BYTE **)__x.px + 17) = 0;
    v10[16] = 0;
  }
  else
  {
    LOWORD(v11->__ptr_.__value_) = 0;
  }
  std::string::reserve(v11, 0);
  *v11 = v26;
  RBX::AnalyticsProviderPlayFab::formatPlayFabPayload((std::string *)((char *)__x.px + 120));
  v16 = *((unsigned __int8 *)this + 192);
  if ( (v16 & 1) != 0 )
  {
    if ( *((_QWORD *)this + 25) )
    {
LABEL_9:
      std::string::operator=((soap *)((char *)__x.px + 48), (_DWORD)this + 192, v12, v13, v14, v15);
      std::string::operator=((soap *)((char *)__x.px + 72), (_DWORD)this + 216, v17, v18, v19, v20);
      v21 = (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **)*((_QWORD *)this + 38);
      if ( v21 == *((boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type ***)this + 39) )
      {
        std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>::__push_back_slow_path<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> const&>(
          (RBX::AnalyticsProviderPlayFab *)((char *)this + 296),
          &__x);
      }
      else
      {
        *v21 = __x.px;
        pi = __x.pn.pi_;
        v21[1] = __x.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v21 = (boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>::element_type **)*((_QWORD *)this + 38);
        }
        *((_QWORD *)this + 38) = v21 + 2;
      }
      goto LABEL_21;
    }
  }
  else if ( v16 >> 1 )
  {
    goto LABEL_9;
  }
  __args.first = (const char *)&uri_string;
  __args.second = __x;
  if ( __x.pn.pi_ )
    _InterlockedAdd(&__x.pn.pi_->use_count_, 1u);
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>>::__construct_node<std::pair<char const*,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>(
    &v26,
    (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *)this
  + 8,
    &__args);
  std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>>>::__node_insert_multi(
    (std::__hash_table<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> > > > *)this
  + 8,
    v26.__ptr_.__value_);
  v23 = __args.second.pn.pi_;
  if ( __args.second.pn.pi_ )
  {
    if ( !_InterlockedSub(&__args.second.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
LABEL_21:
  v24 = __x.pn.pi_;
  if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
    if ( !_InterlockedSub(&v24->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
  }
}


// Address: 0x1420e30 | Name: _ZN3RBX24AnalyticsProviderPlayFab7processERKNS_4TimeE
void __fastcall RBX::AnalyticsProviderPlayFab::process(RBX::AnalyticsProviderPlayFab *this, const RBX::Time *now)
{
  RBX::AnalyticsProviderPlayFab::sendBatchEvent(this, now, 0);
}


// Address: 0x1420e40 | Name: _ZN3RBX24AnalyticsProviderPlayFab18parsePlayFabPlayerERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
_OWORD *__fastcall RBX::AnalyticsProviderPlayFab::parsePlayFabPlayer(_OWORD *a1, const std::string *response)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  RBX::json::Value v9; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  __int128 v11; // [rsp+20h] [rbp-98h]
  RBX::json::Value v12; // [rsp+38h] [rbp-80h] BYREF
  RBX::json::Value v13; // [rsp+48h] [rbp-70h]
  RBX::json::Value v14; // [rsp+58h] [rbp-60h] BYREF
  __int64 v15; // [rsp+68h] [rbp-50h]
  RBX::json::Value v16; // [rsp+70h] [rbp-48h] BYREF
  RBX::json::Document v17; // [rsp+80h] [rbp-38h] BYREF

  boost::make_shared<RBX::AnalyticsProviderPlayFab::PlayFabEntity>();
  RBX::json::parse(&v17, response);
  v16 = RBX::json::Value::operator[](&v17, "data");
  v12 = RBX::json::Value::operator[](&v16, "PlayFabId");
  v9 = 0;
  ptr = 0;
  RBX::json::Value::get(&v14);
  v2 = v11;
  v3 = v11 + 72;
  if ( (*(_BYTE *)(v11 + 72) & 1) != 0 )
  {
    **(_BYTE **)(v11 + 88) = 0;
    *(_QWORD *)(v2 + 80) = 0;
  }
  else
  {
    *(_WORD *)v3 = 0;
  }
  std::string::reserve(v3, 0);
  *(_QWORD *)(v3 + 16) = v15;
  *(RBX::json::Value *)v3 = v14;
  v9 = RBX::json::Value::operator[](&v16, "EntityToken");
  v12 = RBX::json::Value::operator[](&v9, "Entity");
  v13 = RBX::json::Value::operator[](&v12, "Id");
  v9 = 0;
  ptr = 0;
  RBX::json::Value::get(&v14);
  if ( ((__int64)v9.value & 1) != 0 )
    operator delete(ptr);
  v4 = v11;
  v5 = v11 + 24;
  if ( (*(_BYTE *)(v11 + 24) & 1) != 0 )
  {
    **(_BYTE **)(v11 + 40) = 0;
    *(_QWORD *)(v4 + 32) = 0;
  }
  else
  {
    *(_WORD *)v5 = 0;
  }
  std::string::reserve(v5, 0);
  *(_QWORD *)(v5 + 16) = v15;
  *(RBX::json::Value *)v5 = v14;
  v13 = RBX::json::Value::operator[](&v12, "Type");
  v9 = 0;
  ptr = 0;
  RBX::json::Value::get(&v14);
  if ( ((__int64)v9.value & 1) != 0 )
    operator delete(ptr);
  v6 = v11;
  v7 = v11 + 48;
  if ( (*(_BYTE *)(v11 + 48) & 1) != 0 )
  {
    **(_BYTE **)(v11 + 64) = 0;
    *(_QWORD *)(v6 + 56) = 0;
  }
  else
  {
    *(_WORD *)v7 = 0;
  }
  std::string::reserve(v7, 0);
  *(_QWORD *)(v7 + 16) = v15;
  *(RBX::json::Value *)v7 = v14;
  RBX::json::Document::~Document(&v17);
  *a1 = v11;
  return a1;
}


// Address: 0x14211e0 | Name: _ZN3RBX24AnalyticsProviderPlayFab12getTimeStampEv
RBX::AnalyticsProviderPlayFab *__fastcall RBX::AnalyticsProviderPlayFab::getTimeStamp(
        RBX::AnalyticsProviderPlayFab *this)
{
  struct tm *v1; // rax
  size_t v2; // rax
  size_t v3; // r12
  char *v4; // r15
  size_t v5; // rbx
  time_t timer; // [rsp+8h] [rbp-70h] BYREF
  char s[64]; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  timer = time(0);
  v1 = gmtime(&timer);
  strftime(s, 0x40u, "%FT%TZ", v1);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(s);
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
  memcpy(v4, s, v3);
LABEL_7:
  v4[v3] = 0;
  return this;
}


// Address: 0x14212d0 | Name: _ZN3RBX24AnalyticsProviderPlayFab15getEventPayloadERKNS_10Reflection7VariantE
RBX::AnalyticsProviderPlayFab *__fastcall RBX::AnalyticsProviderPlayFab::getEventPayload(
        RBX::AnalyticsProviderPlayFab *this,
        const RBX::Reflection::Variant *a2)
{
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = 0;
  ptr = 0;
  if ( RBX::WebParser::writeJSON(a2, (std::string *)&v3, FailOnNonJSON) )
  {
    *((_QWORD *)this + 2) = ptr;
    *(_OWORD *)this = v3;
    v3 = 0;
    ptr = 0;
  }
  else
  {
    if ( byte_2A1F838 )
      FLog::FastLogFormatted(byte_2A1F838, "AnalyticsService can only accept valid UTF-8 characters.");
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( (v3 & 1) != 0 )
      operator delete(ptr);
  }
  return this;
}


// Address: 0x1421400 | Name: _ZN3RBX24AnalyticsProviderPlayFab20formatPlayFabPayloadERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::AnalyticsProviderPlayFab::formatPlayFabPayload(std::string *payload)
{
  unsigned __int64 v1; // rax
  _BYTE *v2; // rcx
  unsigned __int64 v3; // rax
  _BYTE *v4; // r8
  __int64 v5; // rax
  char v6; // bp
  __int64 v7; // r14
  const char *m_Begin; // rax
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> Finder; // [rsp+0h] [rbp-88h]
  boost::algorithm::detail::first_finderF<const char *,boost::algorithm::is_equal> v10; // [rsp+30h] [rbp-58h] BYREF
  boost::iterator_range<const char *> FormatResult; // [rsp+50h] [rbp-38h]
  unsigned __int64 v12; // [rsp+60h] [rbp-28h]

  v12 = __readfsqword(0x28u);
  v1 = *(unsigned __int8 *)payload;
  if ( (v1 & 1) != 0 )
  {
    v2 = (_BYTE *)*((_QWORD *)payload + 2);
    v3 = *((_QWORD *)payload + 1);
    if ( v3 )
      goto LABEL_3;
LABEL_10:
    v4 = v2;
    goto LABEL_12;
  }
  v2 = (char *)payload + 1;
  v3 = v1 >> 1;
  if ( !v3 )
    goto LABEL_10;
LABEL_3:
  v4 = &v2[v3];
  while ( *v2 != 34 )
  {
    ++v2;
    if ( !--v3 )
    {
      v2 = v4;
      goto LABEL_12;
    }
  }
  if ( v3 != 1 )
    v4 = v2 + 1;
LABEL_12:
  v10.m_Search = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                        (__m128i)(unsigned __int64)"\"",
                                                        (__m128i)(unsigned __int64)"");
  if ( v2 != v4 )
  {
    FormatResult = (boost::iterator_range<const char *>)_mm_unpacklo_epi64(
                                                          (__m128i)(unsigned __int64)"\"\"",
                                                          (__m128i)(unsigned __int64)"");
    *(_QWORD *)&Finder.m_Comp.gap0 = *(_QWORD *)&v10.m_Comp.gap0;
    Finder.m_Search = (boost::iterator_range<const char *>)_mm_load_si128((const __m128i *)&v10);
    boost::algorithm::detail::find_format_all_impl2<std::string,boost::algorithm::detail::first_finderF<char const*,boost::algorithm::is_equal>,boost::algorithm::detail::const_formatF<boost::iterator_range<char const*>>,boost::iterator_range<std::__wrap_iter<char *>>,boost::iterator_range<char const*>>(
      payload,
      Finder,
      (boost::algorithm::detail::const_formatF<boost::iterator_range<const char *> >)__PAIR128__("", "\"\""),
      (boost::iterator_range<std::__wrap_iter<char *> >)__PAIR128__((unsigned __int64)v4, (unsigned __int64)v2),
      FormatResult);
  }
  std::operator+<char>(&v10, "\"", payload);
  v5 = std::string::append(&v10, "\"");
  v6 = *(_BYTE *)v5;
  *(const char **)((char *)&FormatResult.m_Begin + 7) = *(const char **)(v5 + 8);
  FormatResult.m_Begin = *(const char **)(v5 + 1);
  v7 = *(_QWORD *)(v5 + 16);
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (*(_BYTE *)payload & 1) != 0 )
  {
    **((_BYTE **)payload + 2) = 0;
    *((_QWORD *)payload + 1) = 0;
  }
  else
  {
    *(_WORD *)payload = 0;
  }
  std::string::reserve(payload, 0);
  *(_BYTE *)payload = v6;
  m_Begin = FormatResult.m_Begin;
  *((_QWORD *)payload + 1) = *(const char **)((char *)&FormatResult.m_Begin + 7);
  *(_QWORD *)((char *)payload + 1) = m_Begin;
  *((_QWORD *)payload + 2) = v7;
  *(const char **)((char *)&FormatResult.m_Begin + 7) = 0;
  FormatResult.m_Begin = 0;
  if ( ((__int64)v10.m_Search.m_Begin & 1) != 0 )
    operator delete(*(void **)&v10.m_Comp.gap0);
}


// Address: 0x14215e0 | Name: _ZN3RBX24AnalyticsProviderPlayFab17getBatchEventBodyERKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEE
_OWORD *__fastcall RBX::AnalyticsProviderPlayFab::getBatchEventBody(__int64 a1, __int64 *a2)
{
  _OWORD *v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r12
  __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r13
  __int64 v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int128 v20; // [rsp+0h] [rbp-A8h] BYREF
  void *v21; // [rsp+10h] [rbp-98h]
  __int128 v22; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  __int128 v24; // [rsp+40h] [rbp-68h] BYREF
  void *v25; // [rsp+50h] [rbp-58h]
  __int64 v26; // [rsp+58h] [rbp-50h]
  unsigned __int64 v27[9]; // [rsp+60h] [rbp-48h] BYREF

  v3 = (_OWORD *)a1;
  v22 = 0;
  ptr = 0;
  RBX::Guid::generateStandardGUID((std::string *)&v22);
  if ( (v22 & 1) != 0 )
  {
    v4 = *((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) > 2u )
      goto LABEL_3;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)v22 >> 1;
    if ( v4 > 2 )
    {
LABEL_3:
      std::string::basic_string(&v24, &v22, 1, v4 - 2, &v22);
      v26 = a1;
      if ( (v22 & 1) != 0 )
      {
        *(_BYTE *)ptr = 0;
        *((_QWORD *)&v22 + 1) = 0;
      }
      else
      {
        LOWORD(v22) = 0;
      }
      std::string::reserve(&v22, 0);
      ptr = v25;
      v22 = v24;
      v6 = *a2;
      v7 = a2[1];
      v24 = 0;
      v25 = 0;
      if ( v7 != v6 )
      {
        v8 = 0;
        v9 = 16;
        do
        {
          v10 = *(unsigned __int8 *)(v6 + v9 - 16);
          if ( (v10 & 1) != 0 )
          {
            v11 = *(_QWORD *)(v6 + v9);
            v12 = *(_QWORD *)(v6 + v9 - 8);
          }
          else
          {
            v12 = v10 >> 1;
            v11 = v6 + v9 - 15;
          }
          std::string::append(&v24, v11, v12);
          std::operator+<char>(&v20, ",", &v22);
          if ( (v20 & 1) != 0 )
          {
            v13 = (char *)v21;
            v14 = *((_QWORD *)&v20 + 1);
          }
          else
          {
            v14 = (unsigned __int64)(unsigned __int8)v20 >> 1;
            v13 = (char *)&v20 + 1;
          }
          std::string::append(&v24, v13, v14);
          if ( (v20 & 1) != 0 )
            operator delete(v21);
          v15 = v8 + 1;
          std::to_string((unsigned __int64)v27);
          v16 = std::string::insert(v27, 0, ",");
          v21 = *(void **)(v16 + 16);
          v20 = *(_OWORD *)v16;
          *(_OWORD *)v16 = 0;
          *(_QWORD *)(v16 + 16) = 0;
          if ( (v20 & 1) != 0 )
          {
            v17 = (char *)v21;
            v18 = *((_QWORD *)&v20 + 1);
          }
          else
          {
            v18 = (unsigned __int64)(unsigned __int8)v20 >> 1;
            v17 = (char *)&v20 + 1;
          }
          std::string::append(&v24, v17, v18);
          if ( (v20 & 1) != 0 )
            operator delete(v21);
          if ( (v27[0] & 1) != 0 )
            operator delete((void *)v27[2]);
          v6 = *a2;
          v19 = 0xAAAAAAAAAAAAAAABLL * ((a2[1] - *a2) >> 3);
          if ( v8 != v19 - 1 )
          {
            std::string::append(&v24, "\r\n");
            v6 = *a2;
            v19 = 0xAAAAAAAAAAAAAAABLL * ((a2[1] - *a2) >> 3);
          }
          v9 += 24;
          ++v8;
        }
        while ( v15 < v19 );
      }
      v3 = (_OWORD *)v26;
      *(_QWORD *)(v26 + 16) = v25;
      *v3 = v24;
      if ( (v22 & 1) == 0 )
        return v3;
LABEL_9:
      operator delete(ptr);
      return v3;
    }
  }
  if ( byte_2A1F838 )
    FLog::FastLogFormatted(byte_2A1F838, "AnalyticsService generate event guid failed.");
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (v22 & 1) != 0 )
    goto LABEL_9;
  return v3;
}


// Address: 0x1421960 | Name: _ZN3RBX24AnalyticsProviderPlayFab21sendBatchEventApiImplEiRKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEEN5boost10shared_ptrINS0_17BulkIngestionInfoEEENSD_8weak_ptrINS_9DataModelEEENSH_IS0_EE
void __fastcall RBX::AnalyticsProviderPlayFab::sendBatchEventApiImpl(
        RBX::AnalyticsProviderPlayFab *this,
        int retryCounter,
        const std::vector<std::string> *batchEvents,
        boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo> bulkIngestionInfo,
        __int64 *a5)
{
  boost::detail::sp_counted_base *pi; // rbx
  const std::string **px; // r14
  boost::unordered::detail::false_type v10; // dl
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // rsi
  char *v12; // rax
  char *v13; // r15
  bool v14; // r15
  char *v15; // rax
  char *v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rax
  volatile signed __int32 *v19; // rax
  _QWORD *v20; // rbp
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rbx
  void **v25; // rbx
  void **v26; // rax
  void **v27; // rbp
  void *v28; // rdi
  __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  volatile signed __int32 *v31; // rbx
  void **v32; // rbx
  void **v33; // rax
  void **v34; // rbp
  void *v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rdi
  volatile signed __int32 *v38; // rbx
  void **v39; // rbx
  void **v40; // rax
  void **v41; // rbp
  void *v42; // rdi
  __int64 v43; // rdi
  __int64 v44; // rdi
  volatile signed __int32 *v45; // rbx
  void **v46; // rbx
  void **v47; // rax
  void **v48; // rbp
  void *v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // rdi
  volatile signed __int32 *v52; // rbx
  void **v53; // rbx
  void **v54; // rax
  void **v55; // rbp
  void *v56; // rdi
  __int64 v57; // rdi
  __int64 v58; // rdi
  void (__fastcall *v59)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v60; // rbx
  void **v61; // rbx
  void **v62; // rax
  void **v63; // rbp
  void *v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  _BYTE handler[40]; // [rsp+0h] [rbp-338h] BYREF
  __int64 v71; // [rsp+28h] [rbp-310h]
  int v72; // [rsp+30h] [rbp-308h]
  void *v73; // [rsp+38h] [rbp-300h] BYREF
  void **v74; // [rsp+40h] [rbp-2F8h]
  const std::string *v75; // [rsp+50h] [rbp-2E8h]
  volatile signed __int32 *v76; // [rsp+58h] [rbp-2E0h]
  unsigned __int64 v77[2]; // [rsp+60h] [rbp-2D8h] BYREF
  void *v78; // [rsp+70h] [rbp-2C8h]
  __int64 v79; // [rsp+78h] [rbp-2C0h]
  int v80; // [rsp+80h] [rbp-2B8h]
  void *v81; // [rsp+88h] [rbp-2B0h] BYREF
  void **v82; // [rsp+90h] [rbp-2A8h]
  const std::string *v83; // [rsp+A0h] [rbp-298h]
  volatile signed __int32 *v84; // [rsp+A8h] [rbp-290h]
  int v85; // [rsp+BCh] [rbp-27Ch]
  boost::detail::sp_counted_base v86[2]; // [rsp+C0h] [rbp-278h] BYREF
  __int128 v87; // [rsp+E0h] [rbp-258h]
  __int64 v88; // [rsp+F0h] [rbp-248h]
  __int64 v89; // [rsp+F8h] [rbp-240h]
  int v90; // [rsp+100h] [rbp-238h]
  void *v91; // [rsp+108h] [rbp-230h] BYREF
  void **v92; // [rsp+110h] [rbp-228h]
  const std::string *v93; // [rsp+120h] [rbp-218h]
  volatile signed __int32 *v94; // [rsp+128h] [rbp-210h]
  __int128 v95; // [rsp+130h] [rbp-208h]
  __int64 v96; // [rsp+140h] [rbp-1F8h]
  __int64 v97; // [rsp+148h] [rbp-1F0h]
  int v98; // [rsp+150h] [rbp-1E8h]
  void *v99; // [rsp+158h] [rbp-1E0h] BYREF
  void **v100; // [rsp+160h] [rbp-1D8h]
  const std::string *v101; // [rsp+170h] [rbp-1C8h]
  volatile signed __int32 *v102; // [rsp+178h] [rbp-1C0h]
  __int128 v103; // [rsp+180h] [rbp-1B8h]
  __int64 v104; // [rsp+190h] [rbp-1A8h]
  __int64 v105; // [rsp+198h] [rbp-1A0h]
  int v106; // [rsp+1A0h] [rbp-198h]
  void *v107; // [rsp+1A8h] [rbp-190h] BYREF
  void **v108; // [rsp+1B0h] [rbp-188h]
  const std::string *v109; // [rsp+1C0h] [rbp-178h]
  volatile signed __int32 *v110; // [rsp+1C8h] [rbp-170h]
  __int128 v111; // [rsp+1D0h] [rbp-168h]
  __int64 v112; // [rsp+1E0h] [rbp-158h]
  __int64 v113; // [rsp+1E8h] [rbp-150h]
  int v114; // [rsp+1F0h] [rbp-148h]
  void *v115; // [rsp+1F8h] [rbp-140h] BYREF
  void **v116; // [rsp+200h] [rbp-138h]
  const std::string *v117; // [rsp+210h] [rbp-128h]
  volatile signed __int32 *v118; // [rsp+218h] [rbp-120h]
  __int128 v119; // [rsp+220h] [rbp-118h] BYREF
  void *v120; // [rsp+230h] [rbp-108h]
  char v121[8]; // [rsp+240h] [rbp-F8h] BYREF
  void *v122; // [rsp+250h] [rbp-E8h]
  bool externalRequest[8]; // [rsp+258h] [rbp-E0h] BYREF
  _QWORD v124[3]; // [rsp+260h] [rbp-D8h] BYREF
  __int64 *v125; // [rsp+278h] [rbp-C0h]
  _BYTE v126[40]; // [rsp+280h] [rbp-B8h] BYREF
  void *v127; // [rsp+2A8h] [rbp-90h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v128; // [rsp+2B8h] [rbp-80h] BYREF
  char v129; // [rsp+2E8h] [rbp-50h]
  void *v130; // [rsp+2F8h] [rbp-40h]

  pi = bulkIngestionInfo.pn.pi_;
  px = (const std::string **)bulkIngestionInfo.px;
  RBX::AnalyticsProviderPlayFab::getBatchEventBody((__int64)v121, (__int64 *)batchEvents);
  RBX::Http::Http((RBX::Http *)v126, *px, RBX::HttpRequestType::Http_RequestAnalyticsService);
  v11 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)*px + 24);
  if ( v11 != &v128 )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v128,
      v11,
      v10);
  std::to_string((unsigned __int64)v77);
  v125 = a5;
  v85 = retryCounter;
  strcpy(&handler[33], "ount");
  *(_WORD *)&handler[38] = 0;
  strcpy(&handler[16], "(x-ms-meta-event");
  v12 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v128,
                  &handler[16]);
  v13 = v12 + 24;
  if ( (v12[24] & 1) != 0 )
  {
    **((_BYTE **)v12 + 5) = 0;
    *((_QWORD *)v12 + 4) = 0;
  }
  else
  {
    *(_WORD *)v13 = 0;
  }
  std::string::reserve(v12 + 24, 0);
  *((_QWORD *)v13 + 2) = v78;
  *(_OWORD *)v13 = *(_OWORD *)v77;
  *(_OWORD *)v77 = 0;
  v78 = 0;
  if ( (handler[16] & 1) != 0 )
  {
    operator delete(*(void **)&handler[32]);
    if ( (v77[0] & 1) != 0 )
      operator delete(v78);
  }
  if ( stru_2A1FD28.value )
  {
    std::to_string((unsigned __int64)v77);
    memset(&handler[16], 0, 24);
    *(_QWORD *)&handler[32] = operator new(0x20u);
    *(_OWORD *)&handler[16] = xmmword_3E71E0;
    strcpy(*(char **)&handler[32], "x-ms-meta-uncompressedsizebytes");
    v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)&v128,
                    &handler[16]);
    v16 = v15 + 24;
    if ( (v15[24] & 1) != 0 )
    {
      **((_BYTE **)v15 + 5) = 0;
      *((_QWORD *)v15 + 4) = 0;
    }
    else
    {
      *(_WORD *)v16 = 0;
    }
    std::string::reserve(v15 + 24, 0);
    *((_QWORD *)v16 + 2) = v78;
    *(_OWORD *)v16 = *(_OWORD *)v77;
    *(_OWORD *)v77 = 0;
    v78 = 0;
    if ( (handler[16] & 1) != 0 )
    {
      operator delete(*(void **)&handler[32]);
      if ( (v77[0] & 1) != 0 )
        operator delete(v78);
    }
    v14 = 1;
  }
  else
  {
    v14 = 0;
  }
  v119 = 0;
  v120 = 0;
  LOBYTE(v119) = 6;
  *(_DWORD *)((char *)&v119 + 1) = 5526864;
  BYTE1(v86[1]._vptr$sp_counted_base) = 0;
  WORD1(v86[1]._vptr$sp_counted_base) = 0;
  HIDWORD(v86[1]._vptr$sp_counted_base) = 0;
  strcpy((char *)v86, " application/jso");
  *(_QWORD *)&v87 = pi->_vptr$sp_counted_base;
  v17 = *(_QWORD *)&pi->use_count_;
  *((_QWORD *)&v87 + 1) = v17;
  if ( v17 )
    _InterlockedAdd((volatile signed __int32 *)(v17 + 12), 1u);
  v88 = *v125;
  v18 = v125[1];
  v89 = v18;
  if ( v18 )
    _InterlockedAdd((volatile signed __int32 *)(v18 + 12), 1u);
  v90 = v85;
  std::vector<std::string>::vector((std::vector<std::string> *)&v91, batchEvents);
  v93 = *px;
  v19 = (volatile signed __int32 *)px[1];
  v94 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  v95 = v87;
  if ( *((_QWORD *)&v87 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v87 + 1) + 12LL), 1u);
  v96 = v88;
  v97 = v89;
  if ( v89 )
    _InterlockedAdd((volatile signed __int32 *)(v89 + 12), 1u);
  v98 = v90;
  std::vector<std::string>::vector((std::vector<std::string> *)&v99, (const std::vector<std::string> *)&v91);
  v101 = v93;
  v102 = v94;
  if ( v94 )
    _InterlockedAdd(v94 + 2, 1u);
  *(_QWORD *)externalRequest = 0;
  v103 = v95;
  if ( *((_QWORD *)&v95 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 12LL), 1u);
  v104 = v96;
  v105 = v97;
  if ( v97 )
    _InterlockedAdd((volatile signed __int32 *)(v97 + 12), 1u);
  v106 = v98;
  std::vector<std::string>::vector((std::vector<std::string> *)&v107, (const std::vector<std::string> *)&v99);
  v109 = v101;
  v110 = v102;
  if ( v102 )
    _InterlockedAdd(v102 + 2, 1u);
  v111 = v103;
  if ( *((_QWORD *)&v103 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v103 + 1) + 12LL), 1u);
  v112 = v104;
  v113 = v105;
  if ( v105 )
    _InterlockedAdd((volatile signed __int32 *)(v105 + 12), 1u);
  v114 = v106;
  std::vector<std::string>::vector((std::vector<std::string> *)&v115, (const std::vector<std::string> *)&v107);
  v117 = v109;
  v118 = v110;
  if ( v110 )
    _InterlockedAdd(v110 + 2, 1u);
  *(_OWORD *)&handler[16] = v111;
  if ( *((_QWORD *)&v111 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 12LL), 1u);
  *(_QWORD *)&handler[32] = v112;
  v71 = v113;
  if ( v113 )
    _InterlockedAdd((volatile signed __int32 *)(v113 + 12), 1u);
  v72 = v114;
  std::vector<std::string>::vector((std::vector<std::string> *)&v73, (const std::vector<std::string> *)&v115);
  v75 = v117;
  v76 = v118;
  if ( v118 )
    _InterlockedAdd(v118 + 2, 1u);
  *(_OWORD *)v77 = *(_OWORD *)&handler[16];
  if ( *(_QWORD *)&handler[24] )
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&handler[24] + 12LL), 1u);
  v78 = *(void **)&handler[32];
  v79 = v71;
  if ( v71 )
    _InterlockedAdd((volatile signed __int32 *)(v71 + 12), 1u);
  v80 = v72;
  std::vector<std::string>::vector((std::vector<std::string> *)&v81, (const std::vector<std::string> *)&v73);
  v83 = v75;
  v84 = v76;
  if ( v76 )
    _InterlockedAdd(v76 + 2, 1u);
  v20 = operator new(0x50u);
  *v20 = v77[0];
  v21 = v77[1];
  v20[1] = v77[1];
  if ( v21 )
    _InterlockedAdd((volatile signed __int32 *)(v21 + 12), 1u);
  v20[2] = v78;
  v22 = v79;
  v20[3] = v79;
  if ( v22 )
    _InterlockedAdd((volatile signed __int32 *)(v22 + 12), 1u);
  *((_DWORD *)v20 + 8) = v80;
  std::vector<std::string>::vector((std::vector<std::string> *)(v20 + 5), (const std::vector<std::string> *)&v81);
  v20[8] = v83;
  v23 = v84;
  v20[9] = v84;
  if ( v23 )
  {
    _InterlockedAdd(v23 + 2, 1u);
    v24 = v84;
    v124[0] = v20;
    if ( v84 )
    {
      if ( !_InterlockedSub(v84 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
  }
  else
  {
    v124[0] = v20;
  }
  v25 = (void **)v81;
  if ( v81 )
  {
    v26 = v82;
    if ( v82 == v81 )
    {
      v28 = v81;
    }
    else
    {
      do
      {
        v27 = v26 - 3;
        if ( (*(_BYTE *)(v26 - 3) & 1) != 0 )
          operator delete(*(v26 - 1));
        v26 = v27;
      }
      while ( v25 != v27 );
      v28 = v81;
    }
    v82 = v25;
    operator delete(v28);
  }
  v29 = v79;
  if ( v79 && !_InterlockedSub((volatile signed __int32 *)(v79 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
  v30 = v77[1];
  if ( v77[1] && !_InterlockedSub((volatile signed __int32 *)(v77[1] + 12), 1u) )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v30 + 24LL))(v30);
  v31 = v76;
  if ( v76 )
  {
    if ( !_InterlockedSub(v76 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (void **)v73;
  if ( v73 )
  {
    v33 = v74;
    if ( v74 == v73 )
    {
      v35 = v73;
    }
    else
    {
      do
      {
        v34 = v33 - 3;
        if ( (*(_BYTE *)(v33 - 3) & 1) != 0 )
          operator delete(*(v33 - 1));
        v33 = v34;
      }
      while ( v32 != v34 );
      v35 = v73;
    }
    v74 = v32;
    operator delete(v35);
  }
  v36 = v71;
  if ( v71 && !_InterlockedSub((volatile signed __int32 *)(v71 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
  v37 = *(_QWORD *)&handler[24];
  if ( *(_QWORD *)&handler[24] && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&handler[24] + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 24LL))(v37);
  v38 = v118;
  if ( v118 )
  {
    if ( !_InterlockedSub(v118 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v39 = (void **)v115;
  if ( v115 )
  {
    v40 = v116;
    if ( v116 == v115 )
    {
      v42 = v115;
    }
    else
    {
      do
      {
        v41 = v40 - 3;
        if ( (*(_BYTE *)(v40 - 3) & 1) != 0 )
          operator delete(*(v40 - 1));
        v40 = v41;
      }
      while ( v39 != v41 );
      v42 = v115;
    }
    v116 = v39;
    operator delete(v42);
  }
  v43 = v113;
  if ( v113 && !_InterlockedSub((volatile signed __int32 *)(v113 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 24LL))(v43);
  v44 = *((_QWORD *)&v111 + 1);
  if ( *((_QWORD *)&v111 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
  *(_QWORD *)externalRequest = off_28B5AE8;
  v45 = v110;
  if ( v110 )
  {
    if ( !_InterlockedSub(v110 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  v46 = (void **)v107;
  if ( v107 )
  {
    v47 = v108;
    if ( v108 == v107 )
    {
      v49 = v107;
    }
    else
    {
      do
      {
        v48 = v47 - 3;
        if ( (*(_BYTE *)(v47 - 3) & 1) != 0 )
          operator delete(*(v47 - 1));
        v47 = v48;
      }
      while ( v46 != v48 );
      v49 = v107;
    }
    v108 = v46;
    operator delete(v49);
  }
  v50 = v105;
  if ( v105 && !_InterlockedSub((volatile signed __int32 *)(v105 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
  v51 = *((_QWORD *)&v103 + 1);
  if ( *((_QWORD *)&v103 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v103 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 24LL))(v51);
  v52 = v102;
  if ( v102 )
  {
    if ( !_InterlockedSub(v102 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
      if ( !_InterlockedSub(v52 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
    }
  }
  v53 = (void **)v99;
  if ( v99 )
  {
    v54 = v100;
    if ( v100 == v99 )
    {
      v56 = v99;
    }
    else
    {
      do
      {
        v55 = v54 - 3;
        if ( (*(_BYTE *)(v54 - 3) & 1) != 0 )
          operator delete(*(v54 - 1));
        v54 = v55;
      }
      while ( v53 != v55 );
      v56 = v99;
    }
    v100 = v53;
    operator delete(v56);
  }
  v57 = v97;
  if ( v97 && !_InterlockedSub((volatile signed __int32 *)(v97 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 24LL))(v57);
  v58 = *((_QWORD *)&v95 + 1);
  if ( *((_QWORD *)&v95 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 24LL))(v58);
  *(_DWORD *)handler = 1;
  RBX::Http::request(
    (RBX::Http *)v126,
    (const std::string *)&v119,
    (const std::string *)v121,
    v86,
    v14,
    (__int64 *)externalRequest,
    *(boost::function<void (std::string *,std::exception *)> *)handler);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v59 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v59 )
        v59(v124, v124, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  v60 = v94;
  if ( v94 )
  {
    if ( !_InterlockedSub(v94 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
      if ( !_InterlockedSub(v60 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
    }
  }
  v61 = (void **)v91;
  if ( v91 )
  {
    v62 = v92;
    if ( v92 == v91 )
    {
      v64 = v91;
    }
    else
    {
      do
      {
        v63 = v62 - 3;
        if ( (*(_BYTE *)(v62 - 3) & 1) != 0 )
          operator delete(*(v62 - 1));
        v62 = v63;
      }
      while ( v61 != v63 );
      v64 = v91;
    }
    v92 = v61;
    operator delete(v64);
  }
  v65 = v89;
  if ( v89 && !_InterlockedSub((volatile signed __int32 *)(v89 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 24LL))(v65);
  v66 = *((_QWORD *)&v87 + 1);
  if ( *((_QWORD *)&v87 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v87 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 24LL))(v66);
  if ( ((__int64)v86[0]._vptr$sp_counted_base & 1) != 0 )
  {
    operator delete(v86[1]._vptr$sp_counted_base);
    if ( (v119 & 1) == 0 )
    {
LABEL_176:
      if ( (v129 & 1) == 0 )
        goto LABEL_178;
      goto LABEL_177;
    }
  }
  else if ( (v119 & 1) == 0 )
  {
    goto LABEL_176;
  }
  operator delete(v120);
  if ( (v129 & 1) != 0 )
LABEL_177:
    operator delete(v130);
LABEL_178:
  buckets = v128.buckets_;
  if ( v128.buckets_ )
  {
    if ( v128.size_ )
    {
      bucket_count = v128.bucket_count_;
      next = v128.buckets_[v128.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v128.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v128.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v128.max_load_ = 0;
  }
  if ( (v126[24] & 1) != 0 )
    operator delete(v127);
  if ( (v121[0] & 1) != 0 )
    operator delete(v122);
}


// Address: 0x1422f10 | Name: _ZN3RBX24AnalyticsProviderPlayFab13getBatchEventEv
RBX::AnalyticsProviderPlayFab *__fastcall RBX::AnalyticsProviderPlayFab::getBatchEvent(
        RBX::AnalyticsProviderPlayFab *this,
        std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *> *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6)
{
  RBX::AnalyticsProviderPlayFab *v6; // r12
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *i; // rbp
  std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *> *v8; // r14
  unsigned int v9; // r12d
  std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *> v10; // r15
  volatile signed __int32 *pi; // r13
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rax
  char v14; // bp
  std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *> v15; // rax
  std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>> *v16; // rcx
  boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *v17; // r15
  volatile signed __int32 *v18; // rbx
  char v20; // [rsp+0h] [rbp-78h]
  std::vector<std::string> *v21; // [rsp+8h] [rbp-70h]
  __int128 v22; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>> *v24; // [rsp+30h] [rbp-48h]
  _QWORD v25[8]; // [rsp+38h] [rbp-40h] BYREF

  v6 = this;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v24 = (std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>> *)&a2[37];
  i = a2[37].__i;
  v8 = a2 + 38;
  if ( i == a2[38].__i )
  {
    v17 = a2[37].__i;
    v16 = v24;
    goto LABEL_25;
  }
  LODWORD(v21) = (_DWORD)this;
  v9 = 0;
  do
  {
    v10.__i = i;
    v25[0] = i->px;
    pi = (volatile signed __int32 *)i->pn.pi_;
    v25[1] = pi;
    if ( pi )
      _InterlockedAdd(pi + 2, 1u);
    RBX::AnalyticsProviderPlayFab::csvEncodeEvent(
      (unsigned int)&v22,
      (_DWORD)a2,
      (unsigned int)v25,
      a4,
      a5,
      a6,
      v20,
      (_DWORD)v21,
      (void *)v22);
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    if ( (v22 & 1) != 0 )
      v12 = *((_QWORD *)&v22 + 1);
    else
      v12 = (unsigned __int64)(unsigned __int8)v22 >> 1;
    if ( v12 + v9 >= LODWORD(a2[33].__i[5].px) )
    {
      std::vector<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>>::assign<std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo>*>>(
        v24,
        v10,
        (std::__wrap_iter<boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> *>)v8->__i);
      v14 = 0;
      if ( (v22 & 1) != 0 )
        goto LABEL_19;
    }
    else
    {
      v13 = *((_QWORD *)v21 + 1);
      if ( v13 >= *((_QWORD *)v21 + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(v21, (std::string *)&v22);
      }
      else
      {
        a4 = (int)ptr;
        *(_QWORD *)(v13 + 16) = ptr;
        *(_OWORD *)v13 = v22;
        v22 = 0;
        ptr = 0;
        *((_QWORD *)v21 + 1) += 24LL;
      }
      v9 += v12;
      v14 = 1;
      if ( (v22 & 1) != 0 )
LABEL_19:
        operator delete(ptr);
    }
    v15.__i = v8->__i;
    if ( !v14 )
      goto LABEL_23;
    i = v10.__i + 1;
  }
  while ( &v10.__i[1] != v15.__i );
  v15.__i = v10.__i + 1;
LABEL_23:
  v16 = v24;
  v17 = *(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::EventInfo> **)v24;
  i = v15.__i;
  v6 = v21;
LABEL_25:
  *(_QWORD *)v16 = 0;
  *(_OWORD *)&v8->__i = 0;
  if ( v17 )
  {
    for ( ; v17 != i; --i )
    {
      v18 = (volatile signed __int32 *)i[-1].pn.pi_;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
    }
    operator delete(v17);
  }
  return v6;
}


// Address: 0x14231e0 | Name: _ZN3RBX24AnalyticsProviderPlayFab14csvEncodeEventEN5boost10shared_ptrINS0_9EventInfoEEE
__int64 __fastcall RBX::AnalyticsProviderPlayFab::csvEncodeEvent(__int64 a1, __int64 a2, unsigned __int8 **a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  _BYTE *v9; // rsi
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rsi
  unsigned __int64 v12; // rdx
  _BYTE *v13; // rsi
  unsigned __int64 v14; // rdx
  _BYTE *v15; // rsi
  unsigned __int64 v16; // rdx
  _BYTE *v17; // rsi
  unsigned __int64 v18; // rdx
  _BYTE *v19; // rsi
  unsigned __int64 v20; // rdx
  _BYTE *v21; // rsi
  unsigned __int64 v22; // rdx
  _BYTE *v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned __int8 v26; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v27[7]; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v28; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v5 = (__int64)*a3;
  v6 = **a3;
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    v8 = *(_QWORD *)(v5 + 16);
  }
  else
  {
    v8 = v5 + 1;
    v7 = v6 >> 1;
  }
  std::string::append(a1, v8, v7);
  std::operator+<char>(&v26, ",", &kPlayFabEventNameSpace);
  if ( (v26 & 1) != 0 )
  {
    v9 = ptr;
    v10 = v28;
  }
  else
  {
    v10 = (unsigned __int64)v26 >> 1;
    v9 = v27;
  }
  std::string::append(a1, v9, v10);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", *a3 + 24);
  if ( (v26 & 1) != 0 )
  {
    v11 = ptr;
    v12 = v28;
  }
  else
  {
    v12 = (unsigned __int64)v26 >> 1;
    v11 = v27;
  }
  std::string::append(a1, v11, v12);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", *a3 + 48);
  if ( (v26 & 1) != 0 )
  {
    v13 = ptr;
    v14 = v28;
  }
  else
  {
    v14 = (unsigned __int64)v26 >> 1;
    v13 = v27;
  }
  std::string::append(a1, v13, v14);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", *a3 + 72);
  if ( (v26 & 1) != 0 )
  {
    v15 = ptr;
    v16 = v28;
  }
  else
  {
    v16 = (unsigned __int64)v26 >> 1;
    v15 = v27;
  }
  std::string::append(a1, v15, v16);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", a2 + 144);
  if ( (v26 & 1) != 0 )
  {
    v17 = ptr;
    v18 = v28;
  }
  else
  {
    v18 = (unsigned __int64)v26 >> 1;
    v17 = v27;
  }
  std::string::append(a1, v17, v18);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", *a3 + 96);
  if ( (v26 & 1) != 0 )
  {
    v19 = ptr;
    v20 = v28;
  }
  else
  {
    v20 = (unsigned __int64)v26 >> 1;
    v19 = v27;
  }
  std::string::append(a1, v19, v20);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", *a3 + 120);
  if ( (v26 & 1) != 0 )
  {
    v21 = ptr;
    v22 = v28;
  }
  else
  {
    v22 = (unsigned __int64)v26 >> 1;
    v21 = v27;
  }
  std::string::append(a1, v21, v22);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v26, ",", &xmmword_2A1BF70);
  if ( (v26 & 1) != 0 )
  {
    v23 = ptr;
    v24 = v28;
  }
  else
  {
    v24 = (unsigned __int64)v26 >> 1;
    v23 = v27;
  }
  std::string::append(a1, v23, v24);
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1423510 | Name: _ZN3RBX24AnalyticsProviderPlayFab19lockDataModelHelperEN5boost8weak_ptrINS_9DataModelEEEdNS1_8functionIFvPS3_EEE
void __fastcall RBX::AnalyticsProviderPlayFab::lockDataModelHelper(
        boost::weak_ptr<RBX::DataModel> weakDM,
        __m128i delay)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::DataModel *v5; // r14
  unsigned __int64 obj_ptr; // rcx
  boost::detail::function::vtable_base *vtable; // rax
  __m128 *v8; // r15
  unsigned __int64 v9; // rax
  void (__fastcall *v10)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v11)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v12)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v13)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v14)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v16)(char *, char *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-128h] BYREF
  unsigned __int64 v18; // [rsp+20h] [rbp-108h]
  boost::detail::function::vtable_base *v19; // [rsp+28h] [rbp-100h]
  unsigned __int64 v20; // [rsp+30h] [rbp-F8h]
  __m128i v21; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-E0h]
  boost::detail::function::vtable_base *v23; // [rsp+50h] [rbp-D8h]
  unsigned __int64 v24; // [rsp+58h] [rbp-D0h]
  __m128i v25; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-B8h]
  boost::detail::function::vtable_base *v27; // [rsp+78h] [rbp-B0h]
  unsigned __int64 v28; // [rsp+80h] [rbp-A8h]
  __m128i v29; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-90h]
  boost::detail::function::vtable_base *v31; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v32; // [rsp+A8h] [rbp-80h]
  __m128i v33; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+C0h] [rbp-68h]
  boost::detail::function::vtable_base *v35; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-58h]
  __m128i v37; // [rsp+D8h] [rbp-50h] BYREF
  unsigned __int64 v38; // [rsp+E8h] [rbp-40h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+F0h] [rbp-38h] BYREF
  _QWORD v40[6]; // [rsp+F8h] [rbp-30h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)weakDM.px + 1);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        goto LABEL_9;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = *(RBX::DataModel **)weakDM.px;
    if ( !*(_QWORD *)weakDM.px )
      goto LABEL_10;
    task.vtable = (boost::detail::function::vtable_base *)delay.m128i_i64[0];
    task.functor.obj_ptr = 0;
    obj_ptr = (unsigned __int64)weakDM.pn.pi_->_vptr$sp_counted_base;
    vtable = (boost::detail::function::vtable_base *)delay.m128i_i64[0];
    if ( weakDM.pn.pi_->_vptr$sp_counted_base )
    {
      task.functor.obj_ptr = weakDM.pn.pi_->_vptr$sp_counted_base;
      if ( (obj_ptr & 1) != 0 )
      {
        v18 = *(_QWORD *)&weakDM.pn.pi_[1].use_count_;
        delay = _mm_loadu_si128((const __m128i *)&weakDM.pn.pi_->use_count_);
        *(__m128i *)(&task.functor.data + 8) = delay;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, bool *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &weakDM.pn.pi_->use_count_,
          &task.functor.type.const_qualified,
          0);
        vtable = task.vtable;
        obj_ptr = (unsigned __int64)task.functor.obj_ptr;
      }
    }
    else
    {
      obj_ptr = 0;
    }
    v19 = vtable;
    v20 = 0;
    if ( obj_ptr )
    {
      v20 = obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v22 = v18;
        delay = _mm_loadu_si128((const __m128i *)(&task.functor.data + 8));
        v21 = delay;
      }
      else
      {
        (*(void (__fastcall **)(bool *, __m128i *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &task.functor.type.const_qualified,
          &v21,
          0);
        vtable = v19;
        obj_ptr = v20;
      }
    }
    else
    {
      obj_ptr = 0;
    }
    *(_QWORD *)taskType = 0;
    v23 = vtable;
    v24 = 0;
    if ( obj_ptr )
    {
      v24 = obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v26 = v22;
        delay = _mm_loadu_si128(&v21);
        v25 = delay;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v21, &v25, 0);
        vtable = v23;
        obj_ptr = v24;
      }
    }
    else
    {
      obj_ptr = 0;
    }
    v27 = vtable;
    v28 = 0;
    if ( obj_ptr )
    {
      v28 = obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v30 = v26;
        delay = _mm_loadu_si128(&v25);
        v29 = delay;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v25, &v29, 0);
        vtable = v27;
        obj_ptr = v28;
      }
    }
    else
    {
      obj_ptr = 0;
    }
    v31 = vtable;
    v32 = 0;
    if ( obj_ptr )
    {
      v32 = obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v34 = v30;
        delay = _mm_loadu_si128(&v29);
        v33 = delay;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v29, &v33, 0);
        vtable = v31;
        obj_ptr = v32;
      }
    }
    else
    {
      obj_ptr = 0;
    }
    v35 = vtable;
    v36 = 0;
    if ( obj_ptr )
    {
      v36 = obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        v38 = v34;
        delay = _mm_loadu_si128(&v33);
        v37 = delay;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(&v33, &v37, 0);
      }
    }
    v8 = (__m128 *)operator new(0x28u);
    v8->m128_u64[0] = (unsigned __int64)v35;
    v8->m128_u64[1] = 0;
    v9 = v36;
    if ( v36 )
    {
      v8->m128_u64[1] = v36;
      if ( (v9 & 1) != 0 )
      {
        v8[2].m128_u64[0] = v38;
        delay = _mm_loadu_si128(&v37);
        v8[1] = (__m128)delay;
        v40[0] = v8;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(&v37, v8 + 1, 0);
        v40[0] = v8;
        if ( !v36 )
          goto LABEL_52;
        if ( (v36 & 1) == 0 )
        {
          v10 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v10 )
            v10(&v37, &v37, 2);
        }
      }
      v36 = 0;
    }
    else
    {
      v40[0] = v8;
    }
LABEL_52:
    if ( v32 )
    {
      if ( (v32 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v33, &v33, 2);
      }
      v32 = 0;
    }
    if ( v28 )
    {
      if ( (v28 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v28 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v29, &v29, 2);
      }
      v28 = 0;
    }
    *(_QWORD *)taskType = off_28B5B88;
    if ( v24 )
    {
      if ( (v24 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v25, &v25, 2);
      }
      v24 = 0;
    }
    if ( v20 )
    {
      if ( (v20 & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v21, &v21, 2);
      }
      v20 = 0;
    }
    weakDM.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
    RBX::DataModel::submitTask(v5, task, (RBX::DataModelJob::TaskType)taskType);
    if ( *(_QWORD *)taskType )
    {
      if ( (taskType[0] & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
        {
          weakDM.pn.pi_ = (boost::detail::sp_counted_base *)v40;
          v15(v40, v40, 2);
        }
      }
      *(_QWORD *)taskType = 0;
    }
    if ( task.functor.obj_ptr )
    {
      if ( (task.functor.data & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)task.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
        {
          weakDM.pn.pi_ = (boost::detail::sp_counted_base *)(&task.functor.data + 8);
          v16(task.functor.bound_memfunc_ptr.gap8, task.functor.bound_memfunc_ptr.gap8, 2);
        }
      }
      task.functor.obj_ptr = 0;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
LABEL_9:
  v2 = 0;
LABEL_10:
  if ( byte_2A1F838 )
  {
    weakDM.pn.pi_ = (boost::detail::sp_counted_base *)((char *)&stru_427077.children.object.pn.pi_ + 1);
    FLog::FastLog(byte_2A1F838, (const char *)&stru_427077.children.object.pn.pi_ + 1, 0);
  }
LABEL_12:
  if ( v2 )
  {
LABEL_13:
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, double))(*(_QWORD *)v2 + 16LL))(
        v2,
        weakDM.pn.pi_,
        *(double *)delay.m128i_i64);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
}


// Address: 0x1423cc0 | Name: _ZN3RBX24AnalyticsProviderPlayFab21reportPlayFabApiErrorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall RBX::AnalyticsProviderPlayFab::reportPlayFabApiError(
        const std::string *apiType,
        const std::string *url,
        const std::string *error)
{
  int v3; // r15d
  char *v4; // rax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  char *v9; // rax
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  _OWORD v17[2]; // [rsp+0h] [rbp-98h] BYREF
  char v18; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v19[23]; // [rsp+21h] [rbp-77h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v20; // [rsp+40h] [rbp-58h] BYREF

  if ( stru_2A1F890.value )
  {
    v3 = (int)error;
    v20.current_ = 0;
    *(_OWORD *)&v20.bucket_count_ = 0x10u;
    v20.mlf_ = 1.0;
    *(_OWORD *)&v20.max_load_ = 0;
    memset(v17, 0, 24);
    LOBYTE(v17[0]) = 6;
    *(_DWORD *)((char *)v17 + 1) = (_DWORD)&unk_6C7275;
    v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &v20,
                   v17);
    std::string::operator=((soap *)(v4 + 24), (int)url, v5, v6, v7, v8);
    if ( (v17[0] & 1) != 0 )
      operator delete(*(void **)&v17[1]);
    memset(v17, 0, 24);
    strcpy((char *)v17, "\nerror");
    v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &v20,
                   v17);
    std::string::operator=((soap *)(v9 + 24), v3, v10, v11, v12, v13);
    if ( (v17[0] & 1) != 0 )
      operator delete(*(void **)&v17[1]);
    *(_OWORD *)((char *)v17 + 8) = 0;
    LOBYTE(v17[0]) = 12;
    strcpy((char *)v17 + 1, "client");
    *(_QWORD *)&v19[15] = 0;
    v18 = 32;
    *(__m128i *)v19 = _mm_loadu_si128((const __m128i *)"AnalyticsService");
    RBX::Analytics::EventIngest::sendEventDeferred(
      (const std::string *)v17,
      apiType,
      (const std::string *)&v18,
      (const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > *)&v20);
    if ( (v18 & 1) != 0 )
      operator delete(*(void **)&v19[15]);
    if ( (v17[0] & 1) != 0 )
      operator delete(*(void **)&v17[1]);
    buckets = v20.buckets_;
    if ( v20.buckets_ )
    {
      if ( v20.size_ )
      {
        bucket_count = v20.bucket_count_;
        next = v20.buckets_[v20.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v20.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v20.buckets_;
      }
      operator delete(buckets);
    }
  }
}


// Address: 0x1423f70 | Name: _ZZN3RBX24AnalyticsProviderPlayFab23getBulkIngestionApiImplEN5boost8weak_ptrINS_9DataModelEEEiRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_NS1_8functionIFvNS1_10shared_ptrINS0_17BulkIngestionInfoEEEEEEEN3$_0C2ERKSK_
__int64 __fastcall RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::$_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 12), 1u);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  std::string::basic_string(a1 + 40, a2 + 40);
  std::string::basic_string(a1 + 64, a2 + 64);
  *(_QWORD *)(a1 + 88) = 0;
  v4 = *(_QWORD *)(a2 + 88);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 88) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  return std::string::basic_string(a1 + 120, a2 + 120);
}


// Address: 0x1425f80 | Name: _ZZZN3RBX24AnalyticsProviderPlayFab23getBulkIngestionApiImplEN5boost8weak_ptrINS_9DataModelEEEiRKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_NS1_8functionIFvNS1_10shared_ptrINS0_17BulkIngestionInfoEEEEEEENK3$_0clEPSB_PSt9exceptionENUlPS3_E0_C2ERKSP_
__int64 __fastcall RBX::AnalyticsProviderPlayFab::getBulkIngestionApiImpl(boost::weak_ptr<RBX::DataModel>,int,std::string const&,std::string const&,boost::function<void ()(boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>)>)::$_0::operator() const(std::string*,std::exception *)::{lambda(RBX::DataModel*)#2}::exception(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 12), 1u);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  std::string::basic_string(a1 + 24, a2 + 24);
  std::string::basic_string(a1 + 48, a2 + 48);
  *(_QWORD *)(a1 + 72) = 0;
  result = *(_QWORD *)(a2 + 72);
  if ( result )
  {
    *(_QWORD *)(a1 + 72) = result;
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(a1 + 96) = result;
      *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result & 0xFFFFFFFFFFFFFFFELL))(a2 + 80, a1 + 80, 0);
    }
  }
  return result;
}


// Address: 0x142c2e0 | Name: _ZZN3RBX24AnalyticsProviderPlayFab21sendBatchEventApiImplEiRKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEEN5boost10shared_ptrINS0_17BulkIngestionInfoEEENSD_8weak_ptrINS_9DataModelEEENSH_IS0_EEENK4$_11clEPS8_PSt9exception
void __fastcall RBX::AnalyticsProviderPlayFab::sendBatchEventApiImpl(int,std::vector<std::string> const&,boost::shared_ptr<RBX::AnalyticsProviderPlayFab::BulkIngestionInfo>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::AnalyticsProviderPlayFab>)::$_11::operator()(
        __int64 a1,
        const void *a2)
{
  int v3; // edx
  char *v4; // rax
  char *v5; // r14
  int v6; // eax
  boost::weak_ptr<RBX::DataModel>::element_type *v7; // rax
  boost::detail::sp_counted_base *v8; // rcx
  __int64 v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  __int64 v11; // rax
  volatile signed __int32 *v12; // rbx
  boost::weak_ptr<RBX::DataModel> v13; // rdi
  void (__fastcall *v14)(__int64 *, __int64 *, __int64); // rax
  boost::detail::sp_counted_base *v15; // rdi
  const std::string *v16; // r14
  const char *v17; // r15
  size_t v18; // rax
  size_t v19; // r13
  char *v20; // r12
  __int64 v21; // rax
  volatile signed __int32 *v22; // rax
  _QWORD *v23; // rbx
  volatile signed __int32 *obj_ptr; // rax
  __int64 v25; // rax
  volatile signed __int32 *v26; // rax
  volatile signed __int32 *v27; // r12
  __int64 v28; // rdi
  void **v29; // r12
  void **v30; // rax
  void **v31; // rbx
  void *v32; // rdi
  size_t v33; // rbx
  void *v34; // rdi
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rdi
  void **v37; // r12
  void **v38; // rax
  void **v39; // rbx
  void *v40; // rdi
  __int64 v41; // rdi
  volatile signed __int32 *v42; // rbx
  __int64 v43; // rdi
  void **v44; // r12
  void **v45; // rax
  void **v46; // rbx
  void *v47; // rdi
  __int64 v48; // rdi
  volatile signed __int32 *v49; // rbx
  __int64 v50; // rdi
  void **v51; // r12
  void **v52; // rax
  void **v53; // rbx
  void *v54; // rdi
  __int64 v55; // rdi
  volatile signed __int32 *v56; // rbx
  __int64 v57; // rdi
  void **v58; // r12
  void **v59; // rax
  void **v60; // rbx
  void *v61; // rdi
  __int64 v62; // rdi
  boost::weak_ptr<RBX::DataModel> v63; // rdi
  void (__fastcall *v64)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v65; // rbx
  __int64 v66; // rdi
  void **v67; // r12
  void **v68; // rax
  void **v69; // rbx
  void *v70; // rdi
  __int64 v71; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  _QWORD *v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdi
  __int64 v80; // rdi
  void **v81; // r14
  void **v82; // rax
  void **v83; // rbx
  void *v84; // rdi
  __int64 v85; // rdi
  __int64 v86; // rdi
  void **v87; // r14
  void **v88; // rax
  void **v89; // rbx
  void *v90; // rdi
  __int64 v91; // rdi
  __int64 v92; // rdi
  __int64 v93; // r14
  __int64 v94; // rax
  __int64 v95; // rbx
  void *v96; // rdi
  __int64 v97; // rdi
  __int64 v98; // rdi
  __int64 v99; // r14
  __int64 v100; // rax
  __int64 v101; // rbx
  void *v102; // rdi
  __int64 v103; // rdi
  __int64 v104; // rdi
  __int64 v105; // r14
  __int64 v106; // rax
  __int64 v107; // rbx
  void *v108; // rdi
  boost::weak_ptr<RBX::DataModel> v109; // rdi
  void (__fastcall *v110)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v111; // rdi
  __int64 v112; // rdi
  void **v113; // r14
  void **v114; // rax
  void **v115; // rbx
  void *v116; // rdi
  boost::detail::sp_counted_base *v117; // rdi
  void *v118; // rax
  boost::function<void (RBX::DataModel *)>_0 func; // [rsp+0h] [rbp-2E8h] BYREF
  void **v120; // [rsp+20h] [rbp-2C8h]
  __int64 v121; // [rsp+28h] [rbp-2C0h]
  __int64 v122; // [rsp+30h] [rbp-2B8h]
  __int64 v123; // [rsp+38h] [rbp-2B0h]
  __int64 v124; // [rsp+40h] [rbp-2A8h]
  volatile signed __int32 *v125; // [rsp+48h] [rbp-2A0h]
  __int128 dest; // [rsp+50h] [rbp-298h] BYREF
  void *v127; // [rsp+60h] [rbp-288h]
  void *v128; // [rsp+68h] [rbp-280h] BYREF
  void **v129; // [rsp+70h] [rbp-278h]
  __int64 v130; // [rsp+78h] [rbp-270h]
  __int64 v131; // [rsp+80h] [rbp-268h]
  __int64 v132; // [rsp+88h] [rbp-260h]
  __int64 v133; // [rsp+90h] [rbp-258h]
  volatile signed __int32 *v134; // [rsp+98h] [rbp-250h]
  __int128 v135; // [rsp+A8h] [rbp-240h] BYREF
  __int64 v136; // [rsp+B8h] [rbp-230h]
  void *v137; // [rsp+C0h] [rbp-228h] BYREF
  void **v138; // [rsp+C8h] [rbp-220h]
  __int64 v139; // [rsp+D0h] [rbp-218h]
  __int64 v140; // [rsp+D8h] [rbp-210h]
  __int64 v141; // [rsp+E0h] [rbp-208h]
  __int64 v142; // [rsp+E8h] [rbp-200h]
  volatile signed __int32 *v143; // [rsp+F0h] [rbp-1F8h]
  __int128 v144; // [rsp+F8h] [rbp-1F0h] BYREF
  __int64 v145; // [rsp+108h] [rbp-1E0h]
  void *v146; // [rsp+110h] [rbp-1D8h] BYREF
  void **v147; // [rsp+118h] [rbp-1D0h]
  __int64 v148; // [rsp+120h] [rbp-1C8h]
  __int64 v149; // [rsp+128h] [rbp-1C0h]
  __int64 v150; // [rsp+130h] [rbp-1B8h]
  __int64 v151; // [rsp+138h] [rbp-1B0h]
  volatile signed __int32 *v152; // [rsp+140h] [rbp-1A8h]
  __int128 v153; // [rsp+148h] [rbp-1A0h] BYREF
  __int64 v154; // [rsp+158h] [rbp-190h]
  void *v155; // [rsp+160h] [rbp-188h] BYREF
  void **v156; // [rsp+168h] [rbp-180h]
  __int64 v157; // [rsp+170h] [rbp-178h]
  __int64 v158; // [rsp+178h] [rbp-170h]
  __int64 v159; // [rsp+180h] [rbp-168h]
  __int64 v160; // [rsp+188h] [rbp-160h]
  volatile signed __int32 *v161; // [rsp+190h] [rbp-158h]
  unsigned __int64 weakDM; // [rsp+198h] [rbp-150h] BYREF
  __int64 v163; // [rsp+1A0h] [rbp-148h] BYREF
  volatile signed __int32 *v164; // [rsp+1A8h] [rbp-140h]
  __int128 v165; // [rsp+1B8h] [rbp-130h]
  int v166; // [rsp+1C8h] [rbp-120h]
  void *ptr; // [rsp+1D0h] [rbp-118h] BYREF
  void **v168; // [rsp+1D8h] [rbp-110h]
  __int64 v169; // [rsp+1E8h] [rbp-100h]
  __int64 v170; // [rsp+1F0h] [rbp-F8h]
  __int64 v171; // [rsp+1F8h] [rbp-F0h]
  volatile signed __int32 *v172; // [rsp+200h] [rbp-E8h]
  double delay; // [rsp+208h] [rbp-E0h]
  int v174; // [rsp+210h] [rbp-D8h]
  void *v175; // [rsp+218h] [rbp-D0h] BYREF
  void **v176; // [rsp+220h] [rbp-C8h]
  void **v177; // [rsp+230h] [rbp-B8h]
  __int64 v178; // [rsp+238h] [rbp-B0h]
  __int64 v179; // [rsp+240h] [rbp-A8h]
  __int64 v180; // [rsp+248h] [rbp-A0h]
  unsigned __int64 v181; // [rsp+250h] [rbp-98h] BYREF
  _QWORD v182[3]; // [rsp+258h] [rbp-90h] BYREF
  boost::weak_ptr<RBX::DataModel> v183; // [rsp+270h] [rbp-78h] BYREF
  unsigned __int64 v184; // [rsp+280h] [rbp-68h] BYREF
  _QWORD v185[3]; // [rsp+288h] [rbp-60h] BYREF
  boost::weak_ptr<RBX::DataModel> v186; // [rsp+2A0h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::DataModel> v187; // [rsp+2B0h] [rbp-38h] BYREF

  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 32);
    if ( v3 < dword_285C160 )
    {
      if ( byte_2A1F838 )
        FLog::FastLogFormatted(byte_2A1F838, "sendBatchEvent retry:[%d]", v3 + 1);
      v4 = (char *)__dynamic_cast(
                     a2,
                     (const struct __class_type_info *)&`typeinfo for'std::exception,
                     (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
                     0);
      if ( v4 )
      {
        v5 = v4;
        *((_QWORD *)&func.functor.data + 1) = operator new(0x20u);
        *(_OWORD *)&func.vtable = *(_OWORD *)&stru_3EB180.vtable;
        strcpy(*((char **)&func.functor.data + 1), "PlayFabSendBatchEventFailure");
        RBX::AnalyticsProviderPlayFab::reportPlayFabApiError(
          (const std::string *)&func,
          *(const std::string **)(a1 + 64),
          (const std::string *)(v5 + 16));
        if ( ((__int64)func.vtable & 1) != 0 )
          operator delete(*((void **)&func.functor.data + 1));
        delay = ldexp(1.0, *(_DWORD *)(a1 + 32));
        v6 = *((_DWORD *)v5 + 10);
        if ( (unsigned int)(v6 - 500) < 0x64 || v6 == 429 || v6 == 408 )
        {
          v7 = *(boost::weak_ptr<RBX::DataModel>::element_type **)a1;
          v186.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)a1;
          v8 = *(boost::detail::sp_counted_base **)(a1 + 8);
          v186.pn.pi_ = v8;
          if ( v8 )
          {
            _InterlockedAdd(&v8->weak_count_, 1u);
            v9 = *(_QWORD *)(a1 + 8);
            *(_QWORD *)&v165 = *(_QWORD *)a1;
            *((_QWORD *)&v165 + 1) = v9;
            if ( v9 )
              _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
          }
          else
          {
            v165 = (unsigned __int64)v7;
          }
          v166 = *(_DWORD *)(a1 + 32);
          std::vector<std::string>::vector(
            (std::vector<std::string> *)&ptr,
            (const std::vector<std::string> *)(a1 + 40));
          v169 = *(_QWORD *)(a1 + 16);
          v21 = *(_QWORD *)(a1 + 24);
          v170 = v21;
          if ( v21 )
            _InterlockedAdd((volatile signed __int32 *)(v21 + 12), 1u);
          v171 = *(_QWORD *)(a1 + 64);
          v22 = *(volatile signed __int32 **)(a1 + 72);
          v172 = v22;
          if ( v22 )
            _InterlockedAdd(v22 + 2, 1u);
          v135 = v165;
          if ( *((_QWORD *)&v165 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v165 + 1) + 12LL), 1u);
          LODWORD(v136) = v166;
          std::vector<std::string>::vector((std::vector<std::string> *)&v137, (const std::vector<std::string> *)&ptr);
          v140 = v169;
          v141 = v170;
          if ( v170 )
            _InterlockedAdd((volatile signed __int32 *)(v170 + 12), 1u);
          v142 = v171;
          v143 = v172;
          if ( v172 )
            _InterlockedAdd(v172 + 2, 1u);
          v184 = 0;
          v144 = v135;
          if ( *((_QWORD *)&v135 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 12LL), 1u);
          LODWORD(v145) = v136;
          std::vector<std::string>::vector((std::vector<std::string> *)&v146, (const std::vector<std::string> *)&v137);
          v149 = v140;
          v150 = v141;
          if ( v141 )
            _InterlockedAdd((volatile signed __int32 *)(v141 + 12), 1u);
          v151 = v142;
          v152 = v143;
          if ( v143 )
            _InterlockedAdd(v143 + 2, 1u);
          v153 = v144;
          if ( *((_QWORD *)&v144 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v144 + 1) + 12LL), 1u);
          LODWORD(v154) = v145;
          std::vector<std::string>::vector((std::vector<std::string> *)&v155, (const std::vector<std::string> *)&v146);
          v158 = v149;
          v159 = v150;
          if ( v150 )
            _InterlockedAdd((volatile signed __int32 *)(v150 + 12), 1u);
          v160 = v151;
          v161 = v152;
          if ( v152 )
            _InterlockedAdd(v152 + 2, 1u);
          dest = v153;
          if ( *((_QWORD *)&v153 + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v153 + 1) + 12LL), 1u);
          LODWORD(v127) = v154;
          std::vector<std::string>::vector((std::vector<std::string> *)&v128, (const std::vector<std::string> *)&v155);
          v131 = v158;
          v132 = v159;
          if ( v159 )
            _InterlockedAdd((volatile signed __int32 *)(v159 + 12), 1u);
          v133 = v160;
          v134 = v161;
          if ( v161 )
            _InterlockedAdd(v161 + 2, 1u);
          *(_OWORD *)&func.vtable = dest;
          if ( *((_QWORD *)&dest + 1) )
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&dest + 1) + 12LL), 1u);
          *((_DWORD *)&func.functor.data + 2) = (_DWORD)v127;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)(&func.functor.data + 16),
            (const std::vector<std::string> *)&v128);
          v122 = v131;
          v123 = v132;
          if ( v132 )
            _InterlockedAdd((volatile signed __int32 *)(v132 + 12), 1u);
          v124 = v133;
          v125 = v134;
          if ( v134 )
            _InterlockedAdd(v134 + 2, 1u);
          v23 = operator new(0x50u);
          *v23 = func.vtable;
          obj_ptr = (volatile signed __int32 *)func.functor.obj_ptr;
          v23[1] = func.functor.obj_ptr;
          if ( obj_ptr )
            _InterlockedAdd(obj_ptr + 3, 1u);
          *((_DWORD *)v23 + 4) = *((_DWORD *)&func.functor.data + 2);
          std::vector<std::string>::vector(
            (std::vector<std::string> *)(v23 + 3),
            (const std::vector<std::string> *)(&func.functor.data + 16));
          v23[6] = v122;
          v25 = v123;
          v23[7] = v123;
          if ( v25 )
            _InterlockedAdd((volatile signed __int32 *)(v25 + 12), 1u);
          v23[8] = v124;
          v26 = v125;
          v23[9] = v125;
          if ( v26 )
          {
            _InterlockedAdd(v26 + 2, 1u);
            v27 = v125;
            v185[0] = v23;
            if ( v125 )
            {
              if ( !_InterlockedSub(v125 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
                if ( !_InterlockedSub(v27 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
              }
            }
          }
          else
          {
            v185[0] = v23;
          }
          v28 = v123;
          if ( v123 && !_InterlockedSub((volatile signed __int32 *)(v123 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28);
          v29 = (void **)func.functor.bound_memfunc_ptr.obj_ptr;
          if ( func.functor.bound_memfunc_ptr.obj_ptr )
          {
            v30 = v120;
            if ( v120 == func.functor.bound_memfunc_ptr.obj_ptr )
            {
              v32 = func.functor.bound_memfunc_ptr.obj_ptr;
            }
            else
            {
              do
              {
                v31 = v30 - 3;
                if ( (*(_BYTE *)(v30 - 3) & 1) != 0 )
                  operator delete(*(v30 - 1));
                v30 = v31;
              }
              while ( v29 != v31 );
              v32 = func.functor.bound_memfunc_ptr.obj_ptr;
            }
            v120 = v29;
            operator delete(v32);
          }
          v34 = func.functor.obj_ptr;
          if ( func.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)func.functor.obj_ptr + 3, 1u) )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 24LL))(v34);
          v35 = v134;
          if ( v134 )
          {
            if ( !_InterlockedSub(v134 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
              if ( !_InterlockedSub(v35 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
            }
          }
          v36 = v132;
          if ( v132 && !_InterlockedSub((volatile signed __int32 *)(v132 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
          v37 = (void **)v128;
          if ( v128 )
          {
            v38 = v129;
            if ( v129 == v128 )
            {
              v40 = v128;
            }
            else
            {
              do
              {
                v39 = v38 - 3;
                if ( (*(_BYTE *)(v38 - 3) & 1) != 0 )
                  operator delete(*(v38 - 1));
                v38 = v39;
              }
              while ( v37 != v39 );
              v40 = v128;
            }
            v129 = v37;
            operator delete(v40);
          }
          v41 = *((_QWORD *)&dest + 1);
          if ( *((_QWORD *)&dest + 1)
            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&dest + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 24LL))(v41);
          }
          v42 = v161;
          if ( v161 )
          {
            if ( !_InterlockedSub(v161 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
              if ( !_InterlockedSub(v42 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
            }
          }
          v43 = v159;
          if ( v159 && !_InterlockedSub((volatile signed __int32 *)(v159 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 24LL))(v43);
          v44 = (void **)v155;
          if ( v155 )
          {
            v45 = v156;
            if ( v156 == v155 )
            {
              v47 = v155;
            }
            else
            {
              do
              {
                v46 = v45 - 3;
                if ( (*(_BYTE *)(v45 - 3) & 1) != 0 )
                  operator delete(*(v45 - 1));
                v45 = v46;
              }
              while ( v44 != v46 );
              v47 = v155;
            }
            v156 = v44;
            operator delete(v47);
          }
          v48 = *((_QWORD *)&v153 + 1);
          if ( *((_QWORD *)&v153 + 1)
            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v153 + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 24LL))(v48);
          }
          v184 = (unsigned __int64)off_28B5B28;
          v49 = v152;
          if ( v152 )
          {
            if ( !_InterlockedSub(v152 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
              if ( !_InterlockedSub(v49 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
            }
          }
          v50 = v150;
          if ( v150 && !_InterlockedSub((volatile signed __int32 *)(v150 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 24LL))(v50);
          v51 = (void **)v146;
          if ( v146 )
          {
            v52 = v147;
            if ( v147 == v146 )
            {
              v54 = v146;
            }
            else
            {
              do
              {
                v53 = v52 - 3;
                if ( (*(_BYTE *)(v52 - 3) & 1) != 0 )
                  operator delete(*(v52 - 1));
                v52 = v53;
              }
              while ( v51 != v53 );
              v54 = v146;
            }
            v147 = v51;
            operator delete(v54);
          }
          v55 = *((_QWORD *)&v144 + 1);
          if ( *((_QWORD *)&v144 + 1)
            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v144 + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 24LL))(v55);
          }
          v56 = v143;
          if ( v143 )
          {
            if ( !_InterlockedSub(v143 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
              if ( !_InterlockedSub(v56 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
            }
          }
          v57 = v141;
          if ( v141 && !_InterlockedSub((volatile signed __int32 *)(v141 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 24LL))(v57);
          v58 = (void **)v137;
          if ( v137 )
          {
            v59 = v138;
            if ( v138 == v137 )
            {
              v61 = v137;
            }
            else
            {
              do
              {
                v60 = v59 - 3;
                if ( (*(_BYTE *)(v59 - 3) & 1) != 0 )
                  operator delete(*(v59 - 1));
                v59 = v60;
              }
              while ( v58 != v60 );
              v61 = v137;
            }
            v138 = v58;
            operator delete(v61);
          }
          v62 = *((_QWORD *)&v135 + 1);
          if ( *((_QWORD *)&v135 + 1)
            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 24LL))(v62);
          }
          v63.px = &v186;
          v63.pn.pi_ = (boost::detail::sp_counted_base *)&v184;
          RBX::AnalyticsProviderPlayFab::lockDataModelHelper(v63, (__m128i)*(unsigned __int64 *)&delay);
          if ( v184 )
          {
            if ( (v184 & 1) == 0 )
            {
              v64 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v184 & 0xFFFFFFFFFFFFFFFELL);
              if ( v64 )
                v64(v185, v185, 2);
            }
            v184 = 0;
          }
          v65 = v172;
          if ( v172 )
          {
            if ( !_InterlockedSub(v172 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
              if ( !_InterlockedSub(v65 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
            }
          }
          v66 = v170;
          if ( v170 && !_InterlockedSub((volatile signed __int32 *)(v170 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 24LL))(v66);
          v67 = (void **)ptr;
          if ( ptr )
          {
            v68 = v168;
            if ( v168 == ptr )
            {
              v70 = ptr;
            }
            else
            {
              do
              {
                v69 = v68 - 3;
                if ( (*(_BYTE *)(v68 - 3) & 1) != 0 )
                  operator delete(*(v68 - 1));
                v68 = v69;
              }
              while ( v67 != v69 );
              v70 = ptr;
            }
            v168 = v67;
            operator delete(v70);
          }
          v71 = *((_QWORD *)&v165 + 1);
          if ( *((_QWORD *)&v165 + 1)
            && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v165 + 1) + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 24LL))(v71);
          }
          pi = v186.pn.pi_;
          if ( v186.pn.pi_ && !_InterlockedSub(&v186.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          v6 = *((_DWORD *)v5 + 10);
        }
        if ( (unsigned int)(v6 - 400) <= 0x63 && v6 != 408 && v6 != 429 )
        {
          v183.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)a1;
          v73 = *(boost::detail::sp_counted_base **)(a1 + 8);
          v183.pn.pi_ = v73;
          if ( v73 )
            _InterlockedAdd(&v73->weak_count_, 1u);
          v174 = *(_DWORD *)(a1 + 32);
          std::vector<std::string>::vector(
            (std::vector<std::string> *)&v175,
            (const std::vector<std::string> *)(a1 + 40));
          v177 = *(void ***)a1;
          v74 = *(_QWORD *)(a1 + 8);
          v178 = v74;
          if ( v74 )
            _InterlockedAdd((volatile signed __int32 *)(v74 + 12), 1u);
          v179 = *(_QWORD *)(a1 + 16);
          v75 = *(_QWORD *)(a1 + 24);
          v180 = v75;
          if ( v75 )
            _InterlockedAdd((volatile signed __int32 *)(v75 + 12), 1u);
          LODWORD(v135) = v174;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)((char *)&v135 + 8),
            (const std::vector<std::string> *)&v175);
          v138 = v177;
          v139 = v178;
          if ( v178 )
            _InterlockedAdd((volatile signed __int32 *)(v178 + 12), 1u);
          v140 = v179;
          v141 = v180;
          if ( v180 )
            _InterlockedAdd((volatile signed __int32 *)(v180 + 12), 1u);
          v181 = 0;
          LODWORD(v144) = v135;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)((char *)&v144 + 8),
            (const std::vector<std::string> *)((char *)&v135 + 8));
          v147 = v138;
          v148 = v139;
          if ( v139 )
            _InterlockedAdd((volatile signed __int32 *)(v139 + 12), 1u);
          v149 = v140;
          v150 = v141;
          if ( v141 )
            _InterlockedAdd((volatile signed __int32 *)(v141 + 12), 1u);
          LODWORD(v153) = v144;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)((char *)&v153 + 8),
            (const std::vector<std::string> *)((char *)&v144 + 8));
          v156 = v147;
          v157 = v148;
          if ( v148 )
            _InterlockedAdd((volatile signed __int32 *)(v148 + 12), 1u);
          v158 = v149;
          v159 = v150;
          if ( v150 )
            _InterlockedAdd((volatile signed __int32 *)(v150 + 12), 1u);
          LODWORD(dest) = v153;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)((char *)&dest + 8),
            (const std::vector<std::string> *)((char *)&v153 + 8));
          v129 = v156;
          v130 = v157;
          if ( v157 )
            _InterlockedAdd((volatile signed __int32 *)(v157 + 12), 1u);
          v131 = v158;
          v132 = v159;
          if ( v159 )
            _InterlockedAdd((volatile signed __int32 *)(v159 + 12), 1u);
          LODWORD(func.vtable) = dest;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)&func.functor,
            (const std::vector<std::string> *)((char *)&dest + 8));
          v120 = v129;
          v121 = v130;
          if ( v130 )
            _InterlockedAdd((volatile signed __int32 *)(v130 + 12), 1u);
          v122 = v131;
          v123 = v132;
          if ( v132 )
            _InterlockedAdd((volatile signed __int32 *)(v132 + 12), 1u);
          v76 = operator new(0x40u);
          *(_DWORD *)v76 = func.vtable;
          std::vector<std::string>::vector(
            (std::vector<std::string> *)(v76 + 1),
            (const std::vector<std::string> *)&func.functor);
          v76[4] = v120;
          v77 = v121;
          v76[5] = v121;
          if ( v77 )
            _InterlockedAdd((volatile signed __int32 *)(v77 + 12), 1u);
          v76[6] = v122;
          v78 = v123;
          v76[7] = v123;
          if ( v78 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v78 + 12), 1u);
            v79 = v123;
            v182[0] = v76;
            if ( v123 && !_InterlockedSub((volatile signed __int32 *)(v123 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 24LL))(v79);
          }
          else
          {
            v182[0] = v76;
          }
          v80 = v121;
          if ( v121 && !_InterlockedSub((volatile signed __int32 *)(v121 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 24LL))(v80);
          v81 = (void **)func.functor.obj_ptr;
          if ( func.functor.obj_ptr )
          {
            v82 = (void **)*((_QWORD *)&func.functor.data + 1);
            if ( (void *)*((_QWORD *)&func.functor.data + 1) == func.functor.obj_ptr )
            {
              v84 = func.functor.obj_ptr;
            }
            else
            {
              do
              {
                v83 = v82 - 3;
                if ( (*(_BYTE *)(v82 - 3) & 1) != 0 )
                  operator delete(*(v82 - 1));
                v82 = v83;
              }
              while ( v81 != v83 );
              v84 = func.functor.obj_ptr;
            }
            *((_QWORD *)&func.functor.data + 1) = v81;
            operator delete(v84);
          }
          v85 = v132;
          if ( v132 && !_InterlockedSub((volatile signed __int32 *)(v132 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 24LL))(v85);
          v86 = v130;
          if ( v130 && !_InterlockedSub((volatile signed __int32 *)(v130 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 24LL))(v86);
          v87 = (void **)*((_QWORD *)&dest + 1);
          if ( *((_QWORD *)&dest + 1) )
          {
            v88 = (void **)v127;
            if ( v127 == *((void **)&dest + 1) )
            {
              v90 = (void *)*((_QWORD *)&dest + 1);
            }
            else
            {
              do
              {
                v89 = v88 - 3;
                if ( (*(_BYTE *)(v88 - 3) & 1) != 0 )
                  operator delete(*(v88 - 1));
                v88 = v89;
              }
              while ( v87 != v89 );
              v90 = (void *)*((_QWORD *)&dest + 1);
            }
            v127 = v87;
            operator delete(v90);
          }
          v91 = v159;
          if ( v159 && !_InterlockedSub((volatile signed __int32 *)(v159 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 24LL))(v91);
          v92 = v157;
          if ( v157 && !_InterlockedSub((volatile signed __int32 *)(v157 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 24LL))(v92);
          v93 = *((_QWORD *)&v153 + 1);
          if ( *((_QWORD *)&v153 + 1) )
          {
            v94 = v154;
            if ( v154 == *((_QWORD *)&v153 + 1) )
            {
              v96 = (void *)*((_QWORD *)&v153 + 1);
            }
            else
            {
              do
              {
                v95 = v94 - 24;
                if ( (*(_BYTE *)(v94 - 24) & 1) != 0 )
                  operator delete(*(void **)(v94 - 8));
                v94 = v95;
              }
              while ( v93 != v95 );
              v96 = (void *)*((_QWORD *)&v153 + 1);
            }
            v154 = v93;
            operator delete(v96);
          }
          v181 = (unsigned __int64)off_28B5B48;
          v97 = v150;
          if ( v150 && !_InterlockedSub((volatile signed __int32 *)(v150 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 24LL))(v97);
          v98 = v148;
          if ( v148 && !_InterlockedSub((volatile signed __int32 *)(v148 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 24LL))(v98);
          v99 = *((_QWORD *)&v144 + 1);
          if ( *((_QWORD *)&v144 + 1) )
          {
            v100 = v145;
            if ( v145 == *((_QWORD *)&v144 + 1) )
            {
              v102 = (void *)*((_QWORD *)&v144 + 1);
            }
            else
            {
              do
              {
                v101 = v100 - 24;
                if ( (*(_BYTE *)(v100 - 24) & 1) != 0 )
                  operator delete(*(void **)(v100 - 8));
                v100 = v101;
              }
              while ( v99 != v101 );
              v102 = (void *)*((_QWORD *)&v144 + 1);
            }
            v145 = v99;
            operator delete(v102);
          }
          v103 = v141;
          if ( v141 && !_InterlockedSub((volatile signed __int32 *)(v141 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 24LL))(v103);
          v104 = v139;
          if ( v139 && !_InterlockedSub((volatile signed __int32 *)(v139 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 24LL))(v104);
          v105 = *((_QWORD *)&v135 + 1);
          if ( *((_QWORD *)&v135 + 1) )
          {
            v106 = v136;
            if ( v136 == *((_QWORD *)&v135 + 1) )
            {
              v108 = (void *)*((_QWORD *)&v135 + 1);
            }
            else
            {
              do
              {
                v107 = v106 - 24;
                if ( (*(_BYTE *)(v106 - 24) & 1) != 0 )
                  operator delete(*(void **)(v106 - 8));
                v106 = v107;
              }
              while ( v105 != v107 );
              v108 = (void *)*((_QWORD *)&v135 + 1);
            }
            v136 = v105;
            operator delete(v108);
          }
          v109.px = &v183;
          v109.pn.pi_ = (boost::detail::sp_counted_base *)&v181;
          RBX::AnalyticsProviderPlayFab::lockDataModelHelper(v109, (__m128i)*(unsigned __int64 *)&delay);
          if ( v181 )
          {
            if ( (v181 & 1) == 0 )
            {
              v110 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v181 & 0xFFFFFFFFFFFFFFFELL);
              if ( v110 )
                v110(v182, v182, 2);
            }
            v181 = 0;
          }
          v111 = v180;
          if ( v180 && !_InterlockedSub((volatile signed __int32 *)(v180 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 24LL))(v111);
          v112 = v178;
          if ( v178 && !_InterlockedSub((volatile signed __int32 *)(v178 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 24LL))(v112);
          v113 = (void **)v175;
          if ( v175 )
          {
            v114 = v176;
            if ( v176 == v175 )
            {
              v116 = v175;
            }
            else
            {
              do
              {
                v115 = v114 - 3;
                if ( (*(_BYTE *)(v114 - 3) & 1) != 0 )
                  operator delete(*(v114 - 1));
                v114 = v115;
              }
              while ( v113 != v115 );
              v116 = v175;
            }
            v176 = v113;
            operator delete(v116);
          }
          v117 = v183.pn.pi_;
          if ( v183.pn.pi_ )
          {
            if ( !_InterlockedSub(&v183.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v117->_vptr$sp_counted_base + 3))(v117);
          }
        }
        return;
      }
      *((_QWORD *)&func.functor.data + 1) = operator new(0x20u);
      *(_OWORD *)&func.vtable = *(_OWORD *)&stru_3EB180.vtable;
      strcpy(*((char **)&func.functor.data + 1), "PlayFabSendBatchEventFailure");
      v16 = *(const std::string **)(a1 + 64);
      v17 = (const char *)(*(__int64 (__fastcall **)(const void *))(*(_QWORD *)a2 + 16LL))(a2);
      dest = 0;
      v127 = 0;
      v18 = strlen(v17);
      if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(&dest);
        sub_D9C950(v118);
      }
      v19 = v18;
      if ( v18 >= 0x17 )
      {
        v33 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v20 = (char *)operator new(v33);
        v127 = v20;
        *(_QWORD *)&dest = v33 | 1;
        *((_QWORD *)&dest + 1) = v19;
      }
      else
      {
        LOBYTE(dest) = 2 * v18;
        v20 = (char *)&dest + 1;
        if ( !v18 )
          goto LABEL_101;
      }
      memcpy(v20, v17, v19);
LABEL_101:
      v20[v19] = 0;
      RBX::AnalyticsProviderPlayFab::reportPlayFabApiError((const std::string *)&func, v16, (const std::string *)&dest);
      if ( (dest & 1) != 0 )
        operator delete(v127);
      if ( ((__int64)func.vtable & 1) != 0 )
        operator delete(*((void **)&func.functor.data + 1));
      return;
    }
    if ( byte_2A1F838 )
      FLog::FastLogFormatted(byte_2A1F838, "sendBatchEvent failed after retry:[%d]", v3);
  }
  else
  {
    v187.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)a1;
    v10 = *(boost::detail::sp_counted_base **)(a1 + 8);
    v187.pn.pi_ = v10;
    if ( v10 )
      _InterlockedAdd(&v10->weak_count_, 1u);
    v11 = *(_QWORD *)(a1 + 16);
    v12 = *(volatile signed __int32 **)(a1 + 24);
    if ( v12 )
    {
      _InterlockedAdd(v12 + 3, 1u);
      _InterlockedAdd(v12 + 3, 1u);
      weakDM = 0;
      _InterlockedAdd(v12 + 3, 1u);
      _InterlockedAdd(v12 + 3, 1u);
      _InterlockedAdd(v12 + 3, 1u);
      _InterlockedAdd(v12 + 3, 1u);
      v163 = v11;
      v164 = v12;
      _InterlockedAdd(v12 + 3, 1u);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      weakDM = (unsigned __int64)off_28B5B08;
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
    else
    {
      v163 = *(_QWORD *)(a1 + 16);
      v164 = 0;
      weakDM = (unsigned __int64)off_28B5B08;
    }
    v13.px = &v187;
    v13.pn.pi_ = (boost::detail::sp_counted_base *)&weakDM;
    RBX::AnalyticsProviderPlayFab::lockDataModelHelper(v13, (__m128i)0LL);
    if ( weakDM )
    {
      if ( (weakDM & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(weakDM & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v163, &v163, 2);
      }
      weakDM = 0;
    }
    if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    v15 = v187.pn.pi_;
    if ( v187.pn.pi_ && !_InterlockedSub(&v187.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
}


// Address: 0x1432980 | Name: _ZN3RBX24AnalyticsProviderPlayFab9EventInfoD2Ev
void __fastcall RBX::AnalyticsProviderPlayFab::EventInfo::~EventInfo(RBX::AnalyticsProviderPlayFab::EventInfo *this)
{
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
  {
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (*((_BYTE *)this + 96) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 14));
  if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_13:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_12:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_13;
}


// Address: 0x1433b70 | Name: _GLOBAL__sub_I_AnalyticsProviderPlayFab.cpp
void __cdecl GLOBAL__sub_I_AnalyticsProviderPlayFab_cpp()
{
  qword_2A1FD00 = (__int64)boost::system::generic_category();
  qword_2A1FD08 = (__int64)boost::system::generic_category();
  qword_2A1FD10 = (__int64)boost::system::system_category();
  dword_2A1FD18 = FLog::RegisterInt("PlayFabEventMaxRetry", &dword_285C160, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1FD1C = FLog::RegisterInt(
                    "PlayFabBatchEventsSecondsPerMintues",
                    &dword_285C170,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A1FD20 = FLog::RegisterInt(
                    "PlayFabServerTokenRenewTimeSeconds",
                    &dword_285C180,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1FD28.value = 0;
  stru_2A1FD28.name = "EnablePlayFabBatchEventCompression";
  dword_2A1FD38 = FLog::RegisterFlag(
                    "EnablePlayFabBatchEventCompression",
                    &stru_2A1FD28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  kPlayFabEventNameSpace = 0;
  qword_2A1FD50 = 0;
  qword_2A1FD50 = (__int64)operator new(0x20u);
  kPlayFabEventNameSpace = xmmword_3E5070;
  strcpy((char *)qword_2A1FD50, "com.playfab.events.roblox");
  __cxa_atexit((void (*)(void *))&std::string::~string, &kPlayFabEventNameSpace, &dso_handle);
}


