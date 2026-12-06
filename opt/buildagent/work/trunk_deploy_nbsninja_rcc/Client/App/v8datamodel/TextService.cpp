// Address: 0x1bcd0d0 | Name: _ZN3RBX11TextService11getTextSizeENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiNS_4Text4FontEN3G3D7Vector2E
__m128 __fastcall RBX::TextService::getTextSize(
        __int64 a1,
        const std::string *a2,
        __m128 a3,
        __int64 a4,
        unsigned int a5)
{
  __int128 v5; // xmm1
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  const RBX::Typesetter *v8; // r14
  __m128 v9; // xmm0
  _BYTE v12[384]; // [rsp+18h] [rbp-180h] BYREF

  v5 = 0;
  if ( a5 <= 0x14 )
  {
    v6 = a5;
    v7 = *(_QWORD *)(a1 + 136);
    if ( (*(_QWORD *)(a1 + 144) - v7) >> 4 > v6 )
    {
      v8 = *(const RBX::Typesetter **)(v7 + 16 * v6);
      if ( v8 )
      {
        RBX::TextLayout::TextLayout((RBX::TextLayout *)v12);
        RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)v12, a2);
        RBX::TextLayout::setFontSize((RBX::TextLayout *)v12, 0.0);
        v9 = 0;
        if ( a3.m128_f32[0] > 0.0 )
        {
          v9 = a3;
          RBX::TextLayout::setAvailableSpace((RBX::TextLayout *)v12, *(RBX::Vector2 *)v9.m128_f32);
          RBX::TextLayout::setTextWrapped((RBX::TextLayout *)v12, 1);
        }
        *(RBX::Vector2 *)v9.m128_f32 = RBX::Typesetter::measure(v8, (RBX::TextLayout *)v12, 0);
        RBX::TextLayout::~TextLayout((RBX::TextLayout *)v12);
        return v9;
      }
    }
  }
  return (__m128)v5;
}


// Address: 0x1bcd1c0 | Name: _ZN3RBX11TextService12filterStringENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElNS_11ChatService17TextFilterContextEN5boost8functionIFvNSA_10shared_ptrINS_8InstanceEEEEEENSB_IFvS7_EEE
void __fastcall RBX::TextService::filterString(
        RBX::Instance *a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int a4,
        boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *a5,
        __int64 *a6)
{
  RBX::DataModel *v11; // rax
  const RBX::ServiceProvider *v12; // r14
  RBX::ChatService *v13; // rax
  RBX::ChatService *v14; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned int v18; // r12d
  FLog::Channel v19; // bp
  int64_t UserID; // rdx
  const char *v21; // rcx
  void *v22; // rdi
  boost::detail::sp_if_not_array<RBX::TextFilterResultInstance>::type v23; // rax
  boost::detail::sp_counted_base *v24; // rbx
  volatile signed __int32 *v25; // rbx
  unsigned int v26; // ebx
  boost::detail::function::vtable_base *vtable; // rax
  unsigned __int64 v28; // rax
  _QWORD *v29; // rbp
  boost::detail::sp_counted_base *pi; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(void **, void **, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v37; // rdi
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v40; // rdi
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v42)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v43; // rdi
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v45)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v46; // rdi
  void (__fastcall *v47)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v50; // rdi
  volatile signed __int32 *v51; // rbx
  void *v52; // rdi
  boost::detail::sp_counted_base *v53; // rdi
  volatile signed __int32 *v54; // rbx
  boost::shared_ptr<RBX::Instance> v55; // [rsp+0h] [rbp-368h] BYREF
  __int128 v56; // [rsp+10h] [rbp-358h]
  void *v57[2]; // [rsp+20h] [rbp-348h] BYREF
  void *v58[2]; // [rsp+30h] [rbp-338h]
  __int128 v59; // [rsp+40h] [rbp-328h] BYREF
  void *v60; // [rsp+50h] [rbp-318h]
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v61; // [rsp+58h] [rbp-310h]
  boost::shared_ptr<RBX::Instance> v62; // [rsp+60h] [rbp-308h]
  unsigned __int64 v63; // [rsp+70h] [rbp-2F8h]
  unsigned __int64 v64; // [rsp+78h] [rbp-2F0h]
  boost::detail::function::function_buffer v65; // [rsp+80h] [rbp-2E8h] BYREF
  unsigned __int64 v66; // [rsp+98h] [rbp-2D0h]
  __int128 v67; // [rsp+A0h] [rbp-2C8h] BYREF
  void *v68; // [rsp+B0h] [rbp-2B8h]
  boost::weak_ptr<RBX::ChatService> v69; // [rsp+C0h] [rbp-2A8h]
  __int64 v70; // [rsp+D0h] [rbp-298h]
  unsigned __int64 v71; // [rsp+D8h] [rbp-290h]
  boost::detail::function::function_buffer functor; // [rsp+E0h] [rbp-288h] BYREF
  unsigned __int64 v73; // [rsp+F8h] [rbp-270h]
  __int128 v74; // [rsp+100h] [rbp-268h] BYREF
  void *v75; // [rsp+110h] [rbp-258h]
  boost::weak_ptr<RBX::ChatService> v76; // [rsp+118h] [rbp-250h]
  __int64 v77; // [rsp+128h] [rbp-240h]
  unsigned __int64 v78; // [rsp+130h] [rbp-238h]
  boost::detail::function::function_buffer v79; // [rsp+138h] [rbp-230h] BYREF
  unsigned __int64 v80; // [rsp+150h] [rbp-218h]
  __int128 v81; // [rsp+158h] [rbp-210h] BYREF
  void *v82; // [rsp+168h] [rbp-200h]
  boost::shared_ptr<RBX::Instance> v83; // [rsp+170h] [rbp-1F8h]
  __int64 v84; // [rsp+180h] [rbp-1E8h]
  unsigned __int64 v85; // [rsp+188h] [rbp-1E0h]
  boost::detail::function::function_buffer v86; // [rsp+190h] [rbp-1D8h] BYREF
  unsigned __int64 v87; // [rsp+1A8h] [rbp-1C0h]
  __int128 v88; // [rsp+1B0h] [rbp-1B8h] BYREF
  void *v89; // [rsp+1C0h] [rbp-1A8h]
  boost::shared_ptr<RBX::Instance> v90; // [rsp+1C8h] [rbp-1A0h]
  __int64 v91; // [rsp+1D8h] [rbp-190h]
  unsigned __int64 v92; // [rsp+1E0h] [rbp-188h]
  boost::detail::function::function_buffer v93; // [rsp+1E8h] [rbp-180h] BYREF
  unsigned __int64 v94; // [rsp+200h] [rbp-168h]
  __int128 v95; // [rsp+208h] [rbp-160h] BYREF
  void *v96; // [rsp+218h] [rbp-150h]
  __int128 v97[2]; // [rsp+220h] [rbp-148h] BYREF
  __int128 v98; // [rsp+240h] [rbp-128h] BYREF
  void *v99; // [rsp+250h] [rbp-118h]
  __int128 v100; // [rsp+260h] [rbp-108h] BYREF
  void *v101; // [rsp+270h] [rbp-F8h]
  RBX::Player *v102; // [rsp+280h] [rbp-E8h] BYREF
  volatile signed __int32 *v103; // [rsp+288h] [rbp-E0h]
  __int128 v104; // [rsp+290h] [rbp-D8h] BYREF
  void *v105; // [rsp+2A0h] [rbp-C8h]
  boost::weak_ptr<RBX::ChatService> v106; // [rsp+2A8h] [rbp-C0h] BYREF
  __int64 args; // [rsp+2B8h] [rbp-B0h] BYREF
  unsigned __int64 v108; // [rsp+2C0h] [rbp-A8h] BYREF
  _QWORD v109[3]; // [rsp+2C8h] [rbp-A0h] BYREF
  RBX::Instance *v110; // [rsp+2E0h] [rbp-88h] BYREF
  volatile signed __int32 *v111; // [rsp+2E8h] [rbp-80h]
  __int128 v112; // [rsp+2F0h] [rbp-78h] BYREF
  void *v113; // [rsp+300h] [rbp-68h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+310h] [rbp-58h] BYREF
  _BYTE v115[16]; // [rsp+320h] [rbp-48h] BYREF
  void *v116; // [rsp+330h] [rbp-38h]

  args = a3;
  v11 = RBX::DataModel::get(a1);
  if ( !v11 )
  {
    HIWORD(v100) = 0;
    v101 = 0;
    LOBYTE(v100) = 24;
    *(_QWORD *)((char *)&v100 + 1) = 0x4D61746144206F4ELL;
    *(_DWORD *)((char *)&v100 + 9) = 1818584175;
    BYTE13(v100) = 0;
    boost::function1<void,std::string>::operator()(a6, &v100);
    if ( (v100 & 1) == 0 )
      return;
    v22 = v101;
LABEL_19:
    operator delete(v22);
    return;
  }
  if ( (*((_DWORD *)v11 + 492) & 0xFFFFFFFE) != 2 )
  {
    v113 = operator new(0x30u);
    v112 = xmmword_3E8C90;
    strcpy((char *)v113, "Must only be called from server scripts");
    boost::function1<void,std::string>::operator()(a6, &v112);
    if ( (v112 & 1) == 0 )
      return;
    v22 = v113;
    goto LABEL_19;
  }
  v61 = a5;
  v12 = (RBX::DataModel *)((char *)v11 + 136);
  v13 = RBX::ServiceProvider::create<RBX::ChatService>((RBX::DataModel *)((char *)v11 + 136));
  if ( !v13 )
  {
    v99 = 0;
    LOBYTE(v98) = 26;
    *(_QWORD *)((char *)&v98 + 6) = 0x6569767265537461LL;
    *(_QWORD *)((char *)&v98 + 1) = 0x5374616843206F4ELL;
    HIWORD(v98) = 0;
    boost::function1<void,std::string>::operator()(a6, &v98);
    if ( (v98 & 1) == 0 )
      return;
    v22 = v99;
    goto LABEL_19;
  }
  v14 = v13;
  px = RBX::ServiceProvider::refByClass<RBX::Players>(v12)->px;
  if ( !px )
  {
    strcpy((char *)&v97[1] + 1, "ce");
    DWORD1(v97[1]) = 0;
    strcpy((char *)v97, "$No Players serv");
    boost::function1<void,std::string>::operator()(a6, v97);
    if ( (v97[0] & 1) == 0 )
      return;
    v22 = *(void **)&v97[1];
    goto LABEL_19;
  }
  RBX::Players::getPlayerByID((__int64)&v102, (RBX::Players *)px, a3);
  if ( !v102 )
  {
    v104 = 0;
    v105 = 0;
    v105 = operator new(0x40u);
    v104 = xmmword_3E5410;
    strcpy((char *)v105, "The sender must be connected to the current server");
    boost::function1<void,std::string>::operator()(a6, &v104);
    if ( (v104 & 1) != 0 )
      operator delete(v105);
    goto LABEL_207;
  }
  v16 = (__int64)v14;
  RBX::weak_from<RBX::ChatService>(&v106.px, v14);
  v17 = *a2;
  v18 = a4;
  if ( (v17 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_8:
      v19 = byte_2A26A00;
      if ( byte_2A26A00 )
      {
        UserID = RBX::Player::getUserID(v102);
        if ( (*a2 & 1) != 0 )
          v21 = (const char *)*((_QWORD *)a2 + 2);
        else
          v21 = (const char *)(a2 + 1);
        FLog::FastLogFormatted(v19, "TextSerice:FilterStringAsync:Submitted %lld \"%s\"", UserID, v21);
      }
      v26 = dword_2865FC8;
      std::string::basic_string(v115, a2);
      v110 = (RBX::Instance *)v102;
      v111 = v103;
      if ( v103 )
        _InterlockedAdd(v103 + 2, 1u);
      v69 = v106;
      if ( v106.pn.pi_ )
        _InterlockedAdd(&v106.pn.pi_->weak_count_, 1u);
      v70 = args;
      v71 = 0;
      vtable = v61->vtable;
      if ( v61->vtable )
      {
        v71 = (unsigned __int64)v61->vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
          functor = v61->functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
            &v61->functor,
            &functor,
            0);
      }
      v73 = 0;
      v28 = *a6;
      if ( *a6 )
      {
        v73 = *a6;
        if ( (v28 & 1) != 0 )
        {
          v75 = (void *)a6[3];
          v74 = *(_OWORD *)(a6 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v74, 0);
        }
      }
      v76 = v69;
      if ( v69.pn.pi_ )
        _InterlockedAdd(&v69.pn.pi_->weak_count_, 1u);
      v77 = v70;
      v78 = 0;
      if ( v71 )
      {
        v78 = v71;
        if ( (v71 & 1) != 0 )
          v79 = functor;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(
            &functor,
            &v79,
            0);
      }
      v80 = 0;
      if ( v73 )
      {
        v80 = v73;
        if ( (v73 & 1) != 0 )
        {
          v82 = v75;
          v81 = v74;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v73 & 0xFFFFFFFFFFFFFFFELL))(&v74, &v81, 0);
        }
      }
      v108 = 0;
      v83 = (boost::shared_ptr<RBX::Instance>)v76;
      if ( v76.pn.pi_ )
        _InterlockedAdd(&v76.pn.pi_->weak_count_, 1u);
      v84 = v77;
      v85 = 0;
      if ( v78 )
      {
        v85 = v78;
        if ( (v78 & 1) != 0 )
          v86 = v79;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(
            &v79,
            &v86,
            0);
      }
      v87 = 0;
      if ( v80 )
      {
        v87 = v80;
        if ( (v80 & 1) != 0 )
        {
          v89 = v82;
          v88 = v81;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v80 & 0xFFFFFFFFFFFFFFFELL))(&v81, &v88, 0);
        }
      }
      v90 = v83;
      if ( v83.pn.pi_ )
        _InterlockedAdd(&v83.pn.pi_->weak_count_, 1u);
      v91 = v84;
      v92 = 0;
      if ( v85 )
      {
        v92 = v85;
        if ( (v85 & 1) != 0 )
          v93 = v86;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(
            &v86,
            &v93,
            0);
      }
      v94 = 0;
      if ( v87 )
      {
        v94 = v87;
        if ( (v87 & 1) != 0 )
        {
          v96 = v89;
          v95 = v88;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v95, 0);
        }
      }
      v62 = v90;
      if ( v90.pn.pi_ )
        _InterlockedAdd(&v90.pn.pi_->weak_count_, 1u);
      v63 = v91;
      v64 = 0;
      if ( v92 )
      {
        v64 = v92;
        if ( (v92 & 1) != 0 )
          v65 = v93;
        else
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))(v92 & 0xFFFFFFFFFFFFFFFELL))(
            &v93,
            &v65,
            0);
      }
      v66 = 0;
      if ( v94 )
      {
        v66 = v94;
        if ( (v94 & 1) != 0 )
        {
          v68 = v96;
          v67 = v95;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v94 & 0xFFFFFFFFFFFFFFFELL))(&v95, &v67, 0);
        }
      }
      v55 = v62;
      if ( v62.pn.pi_ )
        _InterlockedAdd(&v62.pn.pi_->weak_count_, 1u);
      v56 = v63;
      if ( v64 )
      {
        *((_QWORD *)&v56 + 1) = v64;
        if ( (v64 & 1) != 0 )
        {
          v58[0] = v65.bound_memfunc_ptr.obj_ptr;
          *(_OWORD *)v57 = *(_OWORD *)&v65.obj_ptr;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, void **, _QWORD))(v64
                                                                                              & 0xFFFFFFFFFFFFFFFELL))(
            &v65,
            v57,
            0);
        }
      }
      v58[1] = 0;
      if ( v66 )
      {
        v58[1] = (void *)v66;
        if ( (v66 & 1) != 0 )
        {
          v60 = v68;
          v59 = v67;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v66 & 0xFFFFFFFFFFFFFFFELL))(&v67, &v59, 0);
        }
      }
      v29 = operator new(0x58u);
      *v29 = v55.px;
      pi = v55.pn.pi_;
      v29[1] = v55.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->weak_count_, 1u);
      v29[2] = v56;
      v29[3] = 0;
      v31 = *((_QWORD *)&v56 + 1);
      if ( *((_QWORD *)&v56 + 1) )
      {
        v29[3] = *((_QWORD *)&v56 + 1);
        if ( (v31 & 1) != 0 )
        {
          v29[6] = v58[0];
          *((_OWORD *)v29 + 2) = *(_OWORD *)v57;
        }
        else
        {
          (*(void (__fastcall **)(void **, _QWORD *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(v57, v29 + 4, 0);
        }
      }
      v29[7] = 0;
      v32 = (unsigned __int64)v58[1];
      if ( v58[1] )
      {
        v29[7] = v58[1];
        if ( (v32 & 1) != 0 )
        {
          v29[10] = v60;
          *((_OWORD *)v29 + 4) = v59;
          v109[0] = v29;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(&v59, v29 + 8, 0);
          v32 = (unsigned __int64)v58[1];
          v109[0] = v29;
          if ( !v58[1] )
            goto LABEL_116;
        }
        if ( (v32 & 1) == 0 )
        {
          v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
          if ( v33 )
            v33(&v59, &v59, 2);
        }
        v58[1] = 0;
        goto LABEL_116;
      }
      v109[0] = v29;
LABEL_116:
      if ( *((_QWORD *)&v56 + 1) )
      {
        if ( (BYTE8(v56) & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(void **, void **, __int64))(*((_QWORD *)&v56 + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(v57, v57, 2);
        }
        *((_QWORD *)&v56 + 1) = 0;
      }
      if ( v55.pn.pi_ && !_InterlockedSub(&v55.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55.pn.pi_->_vptr$sp_counted_base + 3))(v55.pn.pi_);
      if ( v66 )
      {
        if ( (v66 & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(&v67, &v67, 2);
        }
        v66 = 0;
      }
      if ( v64 )
      {
        if ( (v64 & 1) == 0 )
        {
          v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
          if ( v36 )
            v36(&v65, &v65, 2);
        }
        v64 = 0;
      }
      v37 = v62.pn.pi_;
      if ( v62.pn.pi_ && !_InterlockedSub(&v62.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
      if ( v94 )
      {
        if ( (v94 & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v94 & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
            v38(&v95, &v95, 2);
        }
        v94 = 0;
      }
      if ( v92 )
      {
        if ( (v92 & 1) == 0 )
        {
          v39 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v92 & 0xFFFFFFFFFFFFFFFELL);
          if ( v39 )
            v39(&v93, &v93, 2);
        }
        v92 = 0;
      }
      v40 = v90.pn.pi_;
      if ( v90.pn.pi_ && !_InterlockedSub(&v90.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      v108 = (unsigned __int64)&off_295EBA8;
      if ( v87 )
      {
        if ( (v87 & 1) == 0 )
        {
          v41 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
          if ( v41 )
            v41(&v88, &v88, 2);
        }
        v87 = 0;
      }
      if ( v85 )
      {
        if ( (v85 & 1) == 0 )
        {
          v42 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
          if ( v42 )
            v42(&v86, &v86, 2);
        }
        v85 = 0;
      }
      v43 = v83.pn.pi_;
      if ( v83.pn.pi_ && !_InterlockedSub(&v83.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
      if ( v80 )
      {
        if ( (v80 & 1) == 0 )
        {
          v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
          if ( v44 )
            v44(&v81, &v81, 2);
        }
        v80 = 0;
      }
      if ( v78 )
      {
        if ( (v78 & 1) == 0 )
        {
          v45 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
          if ( v45 )
            v45(&v79, &v79, 2);
        }
        v78 = 0;
      }
      v46 = v76.pn.pi_;
      if ( v76.pn.pi_ && !_InterlockedSub(&v76.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
      RBX::ChatService::filterTextWithCallback(v16, v26, (__int64)v115, &v110, v18, (__int64 *)&v108);
      if ( v108 )
      {
        if ( (v108 & 1) == 0 )
        {
          v47 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v108 & 0xFFFFFFFFFFFFFFFELL);
          if ( v47 )
            v47(v109, v109, 2);
        }
        v108 = 0;
      }
      if ( v73 )
      {
        if ( (v73 & 1) == 0 )
        {
          v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v73 & 0xFFFFFFFFFFFFFFFELL);
          if ( v48 )
            v48(&v74, &v74, 2);
        }
        v73 = 0;
      }
      if ( v71 )
      {
        if ( (v71 & 1) == 0 )
        {
          v49 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
          if ( v49 )
            v49(&functor, &functor, 2);
        }
        v71 = 0;
      }
      v50 = v69.pn.pi_;
      if ( v69.pn.pi_ && !_InterlockedSub(&v69.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
      v51 = v111;
      if ( v111 )
      {
        if ( !_InterlockedSub(v111 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
          if ( !_InterlockedSub(v51 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
        }
      }
      if ( (v115[0] & 1) == 0 )
        goto LABEL_204;
      v52 = v116;
      goto LABEL_203;
    }
  }
  else if ( v17 >> 1 )
  {
    goto LABEL_8;
  }
  v59 = 0;
  *(_OWORD *)v58 = 0;
  *(_OWORD *)v57 = 0;
  v56 = 0;
  v60 = 0;
  LOWORD(v55.pn.pi_) = 0;
  v55.px = 0;
  std::string::assign(&v57[1], &uri_string);
  std::string::assign(&v59, &uri_string);
  v23 = boost::make_shared<RBX::TextFilterResultInstance,boost::weak_ptr<RBX::ChatService> &,long &,RBX::TextFilterResult &>(
          &v106,
          &args,
          (RBX::TextFilterResult *)&v55);
  a0 = v62;
  v62 = 0;
  boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
    v61,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v23.pn.pi_, &a0));
  v24 = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v25 = (volatile signed __int32 *)v62.pn.pi_;
  if ( v62.pn.pi_ )
  {
    if ( !_InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( (v59 & 1) != 0 )
  {
    operator delete(v60);
    if ( ((__int64)v57[1] & 1) == 0 )
    {
LABEL_34:
      if ( (v56 & 1) == 0 )
        goto LABEL_204;
      goto LABEL_202;
    }
  }
  else if ( ((__int64)v57[1] & 1) == 0 )
  {
    goto LABEL_34;
  }
  operator delete(v58[1]);
  if ( (v56 & 1) != 0 )
  {
LABEL_202:
    v52 = v57[0];
LABEL_203:
    operator delete(v52);
  }
LABEL_204:
  v53 = v106.pn.pi_;
  if ( v106.pn.pi_ && !_InterlockedSub(&v106.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
LABEL_207:
  v54 = v103;
  if ( v103 && !_InterlockedSub(v103 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
    if ( !_InterlockedSub(v54 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
  }
}


// Address: 0x1bcebd0 | Name: _ZN3RBX24TextFilterResultInstance14getChatForUserElN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::TextFilterResultInstance::getChatForUser(
        RBX::TextFilterResultInstance *this,
        int64_t toUserId,
        __int64 *a3,
        __int64 *a4)
{
  volatile signed __int32 *v6; // r13
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::ChatService *v9; // r12
  int64_t v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _QWORD *v13; // rbp
  volatile signed __int32 *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v19; // rbp
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rbp
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rbp
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rbp
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rbp
  unsigned __int64 v32; // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64); // rax
  volatile signed __int32 *v37; // rbx
  boost::detail::function::vtable_base *vtable; // [rsp+0h] [rbp-2A8h]
  volatile signed __int32 *obj_ptr; // [rsp+8h] [rbp-2A0h]
  __int128 v40; // [rsp+10h] [rbp-298h]
  boost::function<void (std::string)>_0 v41; // [rsp+20h] [rbp-288h] BYREF
  __int128 v42; // [rsp+40h] [rbp-268h] BYREF
  __int64 v43; // [rsp+50h] [rbp-258h]
  boost::detail::function::vtable_base *v44; // [rsp+58h] [rbp-250h]
  volatile signed __int32 *v45; // [rsp+60h] [rbp-248h]
  __int64 v46; // [rsp+68h] [rbp-240h]
  __int64 v47; // [rsp+70h] [rbp-238h]
  __int128 v48; // [rsp+78h] [rbp-230h] BYREF
  __int64 v49; // [rsp+88h] [rbp-220h]
  unsigned __int64 v50; // [rsp+90h] [rbp-218h]
  __int128 v51; // [rsp+98h] [rbp-210h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-200h]
  boost::detail::function::vtable_base *v53; // [rsp+B0h] [rbp-1F8h]
  volatile signed __int32 *v54; // [rsp+B8h] [rbp-1F0h]
  __int64 v55; // [rsp+C0h] [rbp-1E8h]
  __int64 v56; // [rsp+C8h] [rbp-1E0h]
  __int128 v57; // [rsp+D0h] [rbp-1D8h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-1C8h]
  unsigned __int64 v59; // [rsp+E8h] [rbp-1C0h]
  __int128 v60; // [rsp+F0h] [rbp-1B8h] BYREF
  __int64 v61; // [rsp+100h] [rbp-1A8h]
  boost::detail::function::vtable_base *v62; // [rsp+108h] [rbp-1A0h]
  volatile signed __int32 *v63; // [rsp+110h] [rbp-198h]
  __int64 v64; // [rsp+118h] [rbp-190h]
  __int64 v65; // [rsp+120h] [rbp-188h]
  __int128 v66; // [rsp+128h] [rbp-180h] BYREF
  __int64 v67; // [rsp+138h] [rbp-170h]
  unsigned __int64 v68; // [rsp+140h] [rbp-168h]
  __int128 v69; // [rsp+148h] [rbp-160h] BYREF
  __int64 v70; // [rsp+158h] [rbp-150h]
  boost::detail::function::vtable_base *v71; // [rsp+160h] [rbp-148h]
  volatile signed __int32 *v72; // [rsp+168h] [rbp-140h]
  __int64 v73; // [rsp+170h] [rbp-138h]
  __int64 v74; // [rsp+178h] [rbp-130h]
  __int128 v75; // [rsp+180h] [rbp-128h] BYREF
  __int64 v76; // [rsp+190h] [rbp-118h]
  unsigned __int64 v77; // [rsp+198h] [rbp-110h]
  __int128 v78; // [rsp+1A0h] [rbp-108h] BYREF
  __int64 v79; // [rsp+1B0h] [rbp-F8h]
  boost::detail::function::vtable_base *v80; // [rsp+1B8h] [rbp-F0h]
  volatile signed __int32 *v81; // [rsp+1C0h] [rbp-E8h]
  __int64 v82; // [rsp+1C8h] [rbp-E0h]
  __int64 v83; // [rsp+1D0h] [rbp-D8h]
  __int128 v84; // [rsp+1D8h] [rbp-D0h] BYREF
  __int64 v85; // [rsp+1E8h] [rbp-C0h]
  unsigned __int64 v86; // [rsp+1F0h] [rbp-B8h]
  __int128 v87; // [rsp+1F8h] [rbp-B0h] BYREF
  __int64 v88; // [rsp+208h] [rbp-A0h]
  _BYTE v89[24]; // [rsp+210h] [rbp-98h] BYREF
  unsigned __int64 v90; // [rsp+228h] [rbp-80h] BYREF
  __int128 v91; // [rsp+230h] [rbp-78h] BYREF
  __int64 v92; // [rsp+240h] [rbp-68h]
  unsigned __int64 v93; // [rsp+248h] [rbp-60h] BYREF
  _QWORD v94[3]; // [rsp+250h] [rbp-58h] BYREF
  boost::function<void (bool)> v95; // [rsp+268h] [rbp-40h]

  v6 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    v7 = *((_DWORD *)v6 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v6 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = (RBX::ChatService *)*((_QWORD *)this + 28);
        if ( v9 )
          goto LABEL_11;
        goto LABEL_8;
      }
    }
  }
  v6 = 0;
LABEL_8:
  strcpy(&v89[17], "red");
  v89[21] = 0;
  *(_WORD *)&v89[22] = 0;
  strcpy(v89, "&ChatService exp");
  boost::function1<void,std::string>::operator()(a4, (__int128 *)v89);
  if ( (v89[0] & 1) != 0 )
    operator delete(*(void **)&v89[16]);
  v9 = 0;
LABEL_11:
  RBX::shared_from<RBX::TextFilterResultInstance>(this);
  v10 = *((_QWORD *)this + 16);
  vtable = v95.vtable;
  obj_ptr = (volatile signed __int32 *)v95.functor.obj_ptr;
  if ( v95.functor.obj_ptr )
    _InterlockedAdd((volatile signed __int32 *)v95.functor.obj_ptr + 2, 1u);
  v40 = (unsigned __int64)toUserId;
  v11 = *a3;
  if ( *a3 )
  {
    *((_QWORD *)&v40 + 1) = *a3;
    if ( (v11 & 1) != 0 )
    {
      *((_QWORD *)&v41.functor.data + 1) = a3[3];
      *(_OWORD *)&v41.vtable = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, boost::function<void (std::string)>_0 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 1,
        &v41,
        0);
    }
  }
  v41.functor.bound_memfunc_ptr.obj_ptr = 0;
  v12 = *a4;
  if ( *a4 )
  {
    v41.functor.bound_memfunc_ptr.obj_ptr = (void *)*a4;
    if ( (v12 & 1) != 0 )
    {
      v43 = a4[3];
      v42 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v42, 0);
    }
  }
  v44 = vtable;
  v45 = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(obj_ptr + 2, 1u);
  v46 = v40;
  v47 = 0;
  if ( *((_QWORD *)&v40 + 1) )
  {
    v47 = *((_QWORD *)&v40 + 1);
    if ( (BYTE8(v40) & 1) != 0 )
    {
      v49 = *((_QWORD *)&v41.functor.data + 1);
      v48 = *(_OWORD *)&v41.vtable;
    }
    else
    {
      (*(void (__fastcall **)(boost::function<void (std::string)>_0 *, __int128 *, _QWORD))(*((_QWORD *)&v40 + 1)
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        &v41,
        &v48,
        0);
    }
  }
  v50 = 0;
  if ( v41.functor.bound_memfunc_ptr.obj_ptr )
  {
    v50 = (unsigned __int64)v41.functor.bound_memfunc_ptr.obj_ptr;
    if ( (*(&v41.functor.data + 16) & 1) != 0 )
    {
      v52 = v43;
      v51 = v42;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v41.functor.bound_memfunc_ptr.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &v42,
        &v51,
        0);
    }
  }
  v93 = 0;
  v53 = v44;
  v54 = v45;
  if ( v45 )
    _InterlockedAdd(v45 + 2, 1u);
  v55 = v46;
  v56 = 0;
  if ( v47 )
  {
    v56 = v47;
    if ( (v47 & 1) != 0 )
    {
      v58 = v49;
      v57 = v48;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v57, 0);
    }
  }
  v59 = 0;
  if ( v50 )
  {
    v59 = v50;
    if ( (v50 & 1) != 0 )
    {
      v61 = v52;
      v60 = v51;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(&v51, &v60, 0);
    }
  }
  v62 = v53;
  v63 = v54;
  if ( v54 )
    _InterlockedAdd(v54 + 2, 1u);
  v64 = v55;
  v65 = 0;
  if ( v56 )
  {
    v65 = v56;
    if ( (v56 & 1) != 0 )
    {
      v67 = v58;
      v66 = v57;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&v57, &v66, 0);
    }
  }
  v68 = 0;
  if ( v59 )
  {
    v68 = v59;
    if ( (v59 & 1) != 0 )
    {
      v70 = v61;
      v69 = v60;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v69, 0);
    }
  }
  v71 = v62;
  v72 = v63;
  if ( v63 )
    _InterlockedAdd(v63 + 2, 1u);
  v73 = v64;
  v74 = 0;
  if ( v65 )
  {
    v74 = v65;
    if ( (v65 & 1) != 0 )
    {
      v76 = v67;
      v75 = v66;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v65 & 0xFFFFFFFFFFFFFFFELL))(&v66, &v75, 0);
    }
  }
  v77 = 0;
  if ( v68 )
  {
    v77 = v68;
    if ( (v68 & 1) != 0 )
    {
      v79 = v70;
      v78 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v78, 0);
    }
  }
  v80 = v71;
  v81 = v72;
  if ( v72 )
    _InterlockedAdd(v72 + 2, 1u);
  v82 = v73;
  v83 = 0;
  if ( v74 )
  {
    v83 = v74;
    if ( (v74 & 1) != 0 )
    {
      v85 = v76;
      v84 = v75;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v84, 0);
    }
  }
  v86 = 0;
  if ( v77 )
  {
    v86 = v77;
    if ( (v77 & 1) != 0 )
    {
      v88 = v79;
      v87 = v78;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v87, 0);
    }
  }
  v13 = operator new(0x58u);
  *v13 = v80;
  v14 = v81;
  v13[1] = v81;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  v13[2] = v82;
  v13[3] = 0;
  v15 = v83;
  if ( v83 )
  {
    v13[3] = v83;
    if ( (v15 & 1) != 0 )
    {
      v13[6] = v85;
      *((_OWORD *)v13 + 2) = v84;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v84, v13 + 4, 0);
    }
  }
  v13[7] = 0;
  v16 = v86;
  if ( v86 )
  {
    v13[7] = v86;
    if ( (v16 & 1) != 0 )
    {
      v13[10] = v88;
      *((_OWORD *)v13 + 4) = v87;
      v94[0] = v13;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v87, v13 + 8, 0);
      v94[0] = v13;
      if ( !v86 )
        goto LABEL_87;
      if ( (v86 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v86 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v87, &v87, 2);
      }
    }
    v86 = 0;
  }
  else
  {
    v94[0] = v13;
  }
LABEL_87:
  if ( v83 )
  {
    if ( (v83 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v83 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v84, &v84, 2);
    }
    v83 = 0;
  }
  v19 = v81;
  if ( v81 )
  {
    if ( !_InterlockedSub(v81 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( v77 )
  {
    if ( (v77 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v78, &v78, 2);
    }
    v77 = 0;
  }
  if ( v74 )
  {
    if ( (v74 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v75, &v75, 2);
    }
    v74 = 0;
  }
  v22 = v72;
  if ( v72 )
  {
    if ( !_InterlockedSub(v72 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( v65 )
  {
    if ( (v65 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v65 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v66, &v66, 2);
    }
    v65 = 0;
  }
  v25 = v63;
  if ( v63 )
  {
    if ( !_InterlockedSub(v63 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  v93 = (unsigned __int64)&off_295EC68;
  if ( v59 )
  {
    if ( (v59 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v60, &v60, 2);
    }
    v59 = 0;
  }
  if ( v56 )
  {
    if ( (v56 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v57, &v57, 2);
    }
    v56 = 0;
  }
  v28 = v54;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  if ( v50 )
  {
    if ( (v50 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v51, &v51, 2);
    }
    v50 = 0;
  }
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v48, &v48, 2);
    }
    v47 = 0;
  }
  v31 = v45;
  if ( v45 )
  {
    if ( !_InterlockedSub(v45 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v90 = 0;
  v32 = *a4;
  if ( *a4 )
  {
    v90 = *a4;
    if ( (v32 & 1) != 0 )
    {
      v92 = a4[3];
      v91 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v91, 0);
    }
  }
  RBX::ChatService::canUsersChat(v9, v10, toUserId, (__int64 *)&v93, (__int64 *)&v90);
  if ( v90 )
  {
    if ( (v90 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v91, &v91, 2);
    }
    v90 = 0;
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(v94, v94, 2);
    }
    v93 = 0;
  }
  if ( v41.functor.bound_memfunc_ptr.obj_ptr )
  {
    if ( (*(&v41.functor.data + 16) & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v41.functor.bound_memfunc_ptr.obj_ptr
                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v42, &v42, 2);
    }
    v41.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  if ( *((_QWORD *)&v40 + 1) )
  {
    if ( (BYTE8(v40) & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *, __int64))(*((_QWORD *)&v40 + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v41, &v41, 2);
    }
  }
  if ( obj_ptr )
  {
    if ( !_InterlockedSub(obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 16LL))(obj_ptr);
      if ( !_InterlockedSub(obj_ptr + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)obj_ptr + 24LL))(obj_ptr);
    }
  }
  v37 = (volatile signed __int32 *)v95.functor.obj_ptr;
  if ( v95.functor.obj_ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v95.functor.obj_ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1bd01f0 | Name: _ZN3RBX24TextFilterResultInstance23getNonChatStringForUserElN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
// attributes: thunk
void __fastcall RBX::TextFilterResultInstance::getNonChatStringForUser(
        RBX::TextFilterResultInstance *this,
        int64_t toUserId,
        const boost::function<void (std::string)>_0 *a3,
        const boost::function<void (std::string)>_0 *a4)
{
  RBX::TextFilterResultInstance::selectStringForTargetUser(this, toUserId, a3, a4);
}


// Address: 0x1bd0200 | Name: _ZN3RBX24TextFilterResultInstance28getNonChatStringForBroadcastEN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::TextFilterResultInstance::getNonChatStringForBroadcast(
        RBX::TextFilterResultInstance *this,
        _QWORD *a2)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v2, (char *)this + 176);
  boost::function1<void,std::string>::operator()(a2, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bd0260 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::FontSize> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FontSize");
  *(_QWORD *)this = &off_295AA38;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_295E720, 15);
}


// Address: 0x1bd02b0 | Name: _ZN3RBX10Reflection8EnumDescINS_4Text4FontEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Text::Font>::EnumDesc(RBX::Reflection::EnumDesc<RBX::Text::Font> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Font");
  *(_QWORD *)this = &off_295AB08;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_295E810, 21);
}


// Address: 0x1bd0300 | Name: _ZN3RBX10Reflection7Variant7convertINS_4Text4FontEEERT_v
RBX::Text::Font *__fastcall RBX::Reflection::Variant::convert<RBX::Text::Font>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Text::Font>(this);
}


// Address: 0x1bd0310 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::XAlignment> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextXAlignment");
  *(_QWORD *)this = &off_295ADB8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_295E960, 3);
}


// Address: 0x1bd0360 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::YAlignment> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextYAlignment");
  *(_QWORD *)this = &off_295AE88;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_295E990, 3);
}


// Address: 0x1bd03b0 | Name: _ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextTruncate");
  *(_QWORD *)this = &off_295AF58;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_295E9C0, 2);
}


// Address: 0x1bd0400 | Name: _ZN3RBX15StringConverterINS_4Text4FontEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Text::Font>::convertToValue(const std::string *text, RBX::Text::Font *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Text::Font>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1bd0440 | Name: _ZN3RBX11TextService12ToTextXAlignENS0_10XAlignmentE
RBX::Text::XAlign __fastcall RBX::TextService::ToTextXAlign(RBX::TextService::XAlignment xalign)
{
  __int64 v1; // rax

  v1 = xalign != RBX::TextService::XAlignment::XALIGNMENT_RIGHT;
  if ( xalign == RBX::TextService::XAlignment::XALIGNMENT_CENTER )
    LODWORD(v1) = 2;
  return (int)v1;
}


// Address: 0x1bd0450 | Name: _ZN3RBX11TextService12ToTextYAlignENS0_10YAlignmentE
RBX::Text::YAlign __fastcall RBX::TextService::ToTextYAlign(RBX::TextService::YAlignment yalign)
{
  RBX::Text::YAlign result; // eax

  result = yalign == RBX::TextService::YAlignment::YALIGNMENT_CENTER;
  if ( yalign == RBX::TextService::YAlignment::YALIGNMENT_BOTTOM )
    return RBX::Text::YAlign::YALIGN_BOTTOM;
  return result;
}


// Address: 0x1bd0460 | Name: _ZN3RBX11TextServiceC2Ev
void __fastcall RBX::TextService::TextService(RBX::TextService *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  __int64 v2; // [rsp+1h] [rbp-47h]
  _BYTE v3[7]; // [rsp+9h] [rbp-3Fh]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_295EE28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_295E9F0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_DWORD *)this + 40) = 1065353216;
  RBX::SimpleTimer::SimpleTimer((RBX::SimpleTimer *)((char *)this + 168));
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x7672655374786554LL;
  *(_DWORD *)v3 = (_DWORD)&unk_656369;
  (*(void (__fastcall **)(RBX::TextService *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1bd0600 | Name: _ZN3RBX11TextServiceD2Ev
void __fastcall RBX::TextService::~TextService(RBX::TextService *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = &off_295E9F0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 18);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 8);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v3;
    operator delete(v6);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1bd06e0 | Name: _ZN3RBX11TextServiceD0Ev
void __fastcall RBX::TextService::~TextService(RBX::TextService *this)
{
  RBX::TextService::~TextService(this);
  operator delete(this);
}


// Address: 0x1bd0700 | Name: _ZN3RBX11TextService13getTypesetterENS_4Text4FontE
RBX::Typesetter *__fastcall RBX::TextService::getTypesetter(RBX::TextService *this, RBX::Text::Font font)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 17);
  if ( (*((_QWORD *)this + 18) - v2) >> 4 <= (unsigned __int64)(unsigned int)font )
    return 0;
  else
    return *(RBX::Typesetter **)(v2 + 16LL * (unsigned int)font);
}


// Address: 0x1bd0730 | Name: _ZN3RBX11TextService21initializeTypesettersEv
void __fastcall RBX::TextService::initializeTypesetters(RBX::TextService *this)
{
  unsigned int v1; // r14d
  __int64 v2; // rbp
  RBX::Typesetter *v3; // r12
  unsigned __int8 *v4; // rax
  char *v5; // rsi
  unsigned __int64 pi; // rdx
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::TextService *v9; // r15
  boost::shared_ptr<RBX::Typesetter> *v10; // rax
  boost::shared_ptr<RBX::Typesetter> v11; // xmm0
  boost::detail::sp_counted_base *v12; // rbp
  unsigned __int8 *v13; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  __int64 v16; // rax
  RBX::Typesetter *v17; // rbp
  boost::shared_ptr<RBX::Typesetter> *v18; // rax
  boost::shared_ptr<RBX::Typesetter> v19; // xmm0
  boost::detail::sp_counted_base *v20; // rbx
  const RBX::TextService::initializeTypesetters::FallbackFont *v21; // r12
  unsigned __int8 *v22; // rax
  __int64 v23; // rax
  boost::shared_ptr<RBX::Typesetter> *p_dest; // rsi
  boost::detail::sp_if_not_array<RBX::Typesetter>::type v25; // rax
  const char *languageCode; // r14
  RBX::Typesetter *px; // rbx
  size_t v28; // rax
  boost::detail::sp_counted_base *v29; // r13
  char *v30; // r15
  size_t v31; // rbp
  boost::shared_ptr<RBX::Typesetter>::element_type **v32; // rax
  boost::detail::sp_counted_base *v33; // rcx
  boost::detail::sp_counted_base *v34; // rbx
  FLog::Channel v35; // bl
  RBX::Time v36; // xmm0_8
  double v37; // xmm0_8
  struct _Unwind_Exception *v38; // rax
  struct _Unwind_Exception *v39; // rbx
  boost::detail::sp_counted_base *v40; // rbp
  unsigned int category; // [rsp+Ch] [rbp-BCh]
  boost::shared_ptr<RBX::Typesetter> dest; // [rsp+10h] [rbp-B8h] BYREF
  void *v43; // [rsp+20h] [rbp-A8h]
  boost::shared_ptr<RBX::Typesetter> v44; // [rsp+30h] [rbp-98h] BYREF
  void *v45; // [rsp+40h] [rbp-88h]
  float args; // [rsp+4Ch] [rbp-7Ch] BYREF
  __int128 v47; // [rsp+50h] [rbp-78h] BYREF
  void *ptr; // [rsp+60h] [rbp-68h]
  std::vector<boost::shared_ptr<RBX::Typesetter>> *typesetterList; // [rsp+68h] [rbp-60h]
  boost::shared_ptr<RBX::Typesetter> __x; // [rsp+70h] [rbp-58h] BYREF
  RBX::TextService *v51; // [rsp+88h] [rbp-40h]
  double sec; // [rsp+90h] [rbp-38h]

  category = RBX::Memory::setCurrentCategory(dword_2A88894);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  args = 1.0;
  typesetterList = (RBX::TextService *)((char *)this + 136);
  v1 = 0;
  v51 = this;
  do
  {
    v2 = 0;
    v3 = (RBX::Typesetter *)operator new(0x58u);
    v4 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
    std::operator+<char>((__int64)&dest, v4, "fonts/");
    RBX::ContentProvider::filenameForFont((RBX::ContentProvider *)&v44, v1);
    if ( ((__int64)v44.px & 1) != 0 )
    {
      v5 = (char *)v45;
      pi = (unsigned __int64)v44.pn.pi_;
    }
    else
    {
      pi = (unsigned __int64)LOBYTE(v44.px) >> 1;
      v5 = (char *)&v44.px + 1;
    }
    v7 = std::string::append(&dest, v5, pi);
    LOBYTE(v2) = v1 == 0;
    v8 = flt_48FFC0[v2];
    ptr = *(void **)(v7 + 16);
    v47 = *(_OWORD *)v7;
    *(_OWORD *)v7 = 0;
    *(_QWORD *)(v7 + 16) = 0;
    RBX::Typesetter::Typesetter(v3, (const std::string *)&v47, v8, v1, args, typesetterList);
    boost::shared_ptr<RBX::Typesetter>::shared_ptr<RBX::Typesetter>(&__x, v3);
    v9 = v51;
    v10 = (boost::shared_ptr<RBX::Typesetter> *)*((_QWORD *)v51 + 18);
    if ( (unsigned __int64)v10 >= *((_QWORD *)v51 + 19) )
    {
      std::vector<boost::shared_ptr<RBX::Typesetter>>::__push_back_slow_path<boost::shared_ptr<RBX::Typesetter>>(
        typesetterList,
        &__x);
    }
    else
    {
      v10->pn.pi_ = 0;
      v11 = __x;
      __x.pn.pi_ = 0;
      *v10 = v11;
      __x.px = 0;
      *((_QWORD *)v9 + 18) = v10 + 1;
    }
    v12 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    if ( (v47 & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v44.px & 1) == 0 )
        goto LABEL_17;
    }
    else if ( ((__int64)v44.px & 1) == 0 )
    {
LABEL_17:
      if ( ((__int64)dest.px & 1) == 0 )
        goto LABEL_19;
LABEL_18:
      operator delete(v43);
      goto LABEL_19;
    }
    operator delete(v45);
    if ( ((__int64)dest.px & 1) != 0 )
      goto LABEL_18;
LABEL_19:
    ++v1;
  }
  while ( v1 != 21 );
  v13 = (unsigned __int8 *)RBX::ContentProvider::platformAssetFolder();
  std::operator+<char>((__int64)&dest, v13, "fonts/");
  RBX::ContentProvider::filenameForFont((RBX::ContentProvider *)&v44, 0x15u);
  if ( ((__int64)v44.px & 1) != 0 )
  {
    v14 = (char *)v45;
    v15 = (unsigned __int64)v44.pn.pi_;
  }
  else
  {
    v15 = (unsigned __int64)LOBYTE(v44.px) >> 1;
    v14 = (char *)&v44.px + 1;
  }
  v16 = std::string::append(&dest, v14, v15);
  ptr = *(void **)(v16 + 16);
  v47 = *(_OWORD *)v16;
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  if ( ((__int64)v44.px & 1) != 0 )
    operator delete(v45);
  if ( ((__int64)dest.px & 1) != 0 )
    operator delete(v43);
  v17 = (RBX::Typesetter *)operator new(0x58u);
  RBX::Typesetter::Typesetter(
    v17,
    (const std::string *)&v47,
    1.0,
    (*((_QWORD *)v9 + 18) - *((_QWORD *)v9 + 17)) >> 4,
    args,
    typesetterList);
  boost::shared_ptr<RBX::Typesetter>::shared_ptr<RBX::Typesetter>(&dest, v17);
  v18 = (boost::shared_ptr<RBX::Typesetter> *)*((_QWORD *)v9 + 18);
  if ( (unsigned __int64)v18 >= *((_QWORD *)v9 + 19) )
  {
    std::vector<boost::shared_ptr<RBX::Typesetter>>::__push_back_slow_path<boost::shared_ptr<RBX::Typesetter>>(
      typesetterList,
      &dest);
  }
  else
  {
    v18->pn.pi_ = 0;
    v19 = dest;
    dest.pn.pi_ = 0;
    *v18 = v19;
    dest.px = 0;
    *((_QWORD *)v9 + 18) = v18 + 1;
  }
  v20 = dest.pn.pi_;
  if ( dest.pn.pi_ )
  {
    if ( !_InterlockedSub(&dest.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  if ( (v47 & 1) != 0 )
    operator delete(ptr);
  v21 = off_295EB20;
  while ( 2 )
  {
    v22 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
    std::operator+<char>((__int64)&dest, v22, "fonts/");
    v23 = std::string::append(&dest, v21->fileName);
    ptr = *(void **)(v23 + 16);
    v47 = *(_OWORD *)v23;
    *(_OWORD *)v23 = 0;
    *(_QWORD *)(v23 + 16) = 0;
    if ( ((__int64)dest.px & 1) != 0 )
      operator delete(v43);
    LODWORD(__x.px) = 1065353216;
    dest.px = (boost::shared_ptr<RBX::Typesetter>::element_type *)((__int64)(*((_QWORD *)v9 + 18) - *((_QWORD *)v9 + 17)) >> 4);
    p_dest = (boost::shared_ptr<RBX::Typesetter> *)&v47;
    v25 = boost::make_shared<RBX::Typesetter,std::string &,float,unsigned long,float &,std::vector<boost::shared_ptr<RBX::Typesetter>> &>(
            (std::string *)&v47,
            (float *)&__x,
            (unsigned __int64 *)&dest,
            &args,
            typesetterList);
    languageCode = v21->languageCode;
    if ( languageCode )
    {
      px = (RBX::Typesetter *)v44.px;
      dest = 0;
      v43 = 0;
      v28 = strlen(languageCode);
      if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        v37 = std::__basic_string_common<true>::__throw_length_error(&dest);
        v39 = v38;
        v40 = v44.pn.pi_;
        if ( v44.pn.pi_ )
        {
          if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v40->_vptr$sp_counted_base + 2))(
              v40,
              v37);
            if ( !_InterlockedSub(&v40->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
          }
        }
        if ( (v47 & 1) != 0 )
          operator delete(ptr);
        RBX::Memory::setCurrentCategory(category);
        _Unwind_Resume(v39);
      }
      v29 = (boost::detail::sp_counted_base *)v28;
      if ( v28 >= 0x17 )
      {
        v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v30 = (char *)operator new(v31);
        v43 = v30;
        dest.px = (boost::shared_ptr<RBX::Typesetter>::element_type *)(v31 | 1);
        dest.pn.pi_ = v29;
      }
      else
      {
        LOBYTE(dest.px) = 2 * v28;
        v30 = (char *)&dest.px + 1;
        if ( !v28 )
          goto LABEL_46;
      }
      memcpy(v30, languageCode, (size_t)v29);
LABEL_46:
      *((_BYTE *)&v29->_vptr$sp_counted_base + (_QWORD)v30) = 0;
      p_dest = &dest;
      RBX::Typesetter::setFallbackLocale(px, (const std::string *)&dest);
      v9 = v51;
      if ( ((__int64)dest.px & 1) != 0 )
        operator delete(v43);
    }
    v32 = (boost::shared_ptr<RBX::Typesetter>::element_type **)*((_QWORD *)v9 + 18);
    if ( v32 == *((boost::shared_ptr<RBX::Typesetter>::element_type ***)v9 + 19) )
    {
      p_dest = &v44;
      std::vector<boost::shared_ptr<RBX::Typesetter>>::__push_back_slow_path<boost::shared_ptr<RBX::Typesetter> const&>(
        typesetterList,
        &v44);
    }
    else
    {
      *v32 = v44.px;
      v33 = v44.pn.pi_;
      v32[1] = v44.pn.pi_;
      if ( v33 )
      {
        _InterlockedAdd(&v33->use_count_, 1u);
        v32 = (boost::shared_ptr<RBX::Typesetter>::element_type **)*((_QWORD *)v9 + 18);
      }
      *((_QWORD *)v9 + 18) = v32 + 2;
    }
    v34 = v44.pn.pi_;
    if ( v44.pn.pi_ )
    {
      if ( !_InterlockedSub(&v44.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Typesetter> *, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
         + 2))(
          v34,
          p_dest,
          v25.pn.pi_);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    if ( (v47 & 1) != 0 )
      operator delete(ptr);
    if ( ++v21 != (const RBX::TextService::initializeTypesetters::FallbackFont *)&`typeinfo for'RBX::TextService )
      continue;
    break;
  }
  v35 = byte_2A887B4;
  if ( byte_2A887B4 )
  {
    v36.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    FLog::FastLog(
      v35,
      "Loaded %d fonts in %d ms",
      (char *)&dword_14 + 1,
      (const void *)(int)((v36.sec - sec) * 1000.0),
      0);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1bd0f70 | Name: _ZN3RBX11TextService18setResolutionScaleEf
void __fastcall RBX::TextService::setResolutionScale(RBX::TextService *this, float a2, float resolutionScale)
{
  char *v3; // rax
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rsi

  *((float *)this + 40) = a2;
  v3 = (char *)*((_QWORD *)this + 17);
  v4 = (char *)*((_QWORD *)this + 18);
  if ( v3 != v4 )
  {
    v5 = v4 - 16 - v3;
    if ( (((unsigned __int8)((unsigned int)((_DWORD)v4 - 16 - (_DWORD)v3) >> 4) + 1) & 7) != 0 )
    {
      v6 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v4 - 16 - (_DWORD)v3) >> 4) + 1) & 7);
      do
      {
        *(float *)(*(_QWORD *)v3 + 84LL) = a2;
        v3 += 16;
        ++v6;
      }
      while ( v6 );
    }
    if ( v5 >= 0x70 )
    {
      do
      {
        *(float *)(*(_QWORD *)v3 + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 2) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 4) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 6) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 8) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 10) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 12) + 84LL) = a2;
        *(float *)(*((_QWORD *)v3 + 14) + 84LL) = a2;
        v3 += 128;
      }
      while ( v3 != v4 );
    }
  }
}


// Address: 0x1bd1030 | Name: _ZN3RBX11TextService27processHinteractableRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEcN5boost10shared_ptrINS_7TextBoxEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextService::processHinteractableRequest(
        RBX::TextService *this,
        const std::string *text,
        char lastKey,
        boost::shared_ptr<RBX::TextBox> textBox,
        double a5,
        double a6)
{
  boost::shared_ptr<RBX::TextBox>::element_type **px; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  volatile signed __int32 *v9; // rax
  _QWORD *v10; // rbx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // r14
  __int64 v13; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::TextBox> *p_textBoxa; // rdx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  boost::shared_ptr<RBX::TimerData>::element_type *v20; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v25; // rbx
  RBX::SimpleTimer::Callback v26; // [rsp+0h] [rbp-188h] BYREF
  RBX::TextService *v27; // [rsp+20h] [rbp-168h]
  _BYTE v28[16]; // [rsp+28h] [rbp-160h] BYREF
  void *v29; // [rsp+38h] [rbp-150h]
  boost::shared_ptr<RBX::TextBox>::element_type *v30; // [rsp+40h] [rbp-148h]
  volatile signed __int32 *v31; // [rsp+48h] [rbp-140h]
  RBX::TextService *v32; // [rsp+50h] [rbp-138h]
  _BYTE v33[16]; // [rsp+58h] [rbp-130h] BYREF
  void *v34; // [rsp+68h] [rbp-120h]
  boost::shared_ptr<RBX::TextBox>::element_type *v35; // [rsp+70h] [rbp-118h]
  volatile signed __int32 *v36; // [rsp+78h] [rbp-110h]
  RBX::TextService *v37; // [rsp+80h] [rbp-108h]
  _BYTE v38[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v39; // [rsp+98h] [rbp-F0h]
  boost::shared_ptr<RBX::TextBox>::element_type *v40; // [rsp+A0h] [rbp-E8h]
  volatile signed __int32 *v41; // [rsp+A8h] [rbp-E0h]
  RBX::TextService *v42; // [rsp+B0h] [rbp-D8h]
  _BYTE v43[16]; // [rsp+B8h] [rbp-D0h] BYREF
  void *v44; // [rsp+C8h] [rbp-C0h]
  boost::shared_ptr<RBX::TextBox>::element_type *v45; // [rsp+D0h] [rbp-B8h]
  volatile signed __int32 *v46; // [rsp+D8h] [rbp-B0h]
  RBX::TextService *v47; // [rsp+E0h] [rbp-A8h]
  _BYTE v48[16]; // [rsp+E8h] [rbp-A0h] BYREF
  void *v49; // [rsp+F8h] [rbp-90h]
  boost::shared_ptr<RBX::TextBox>::element_type *v50; // [rsp+100h] [rbp-88h]
  volatile signed __int32 *v51; // [rsp+108h] [rbp-80h]
  RBX::TextService *v52; // [rsp+110h] [rbp-78h]
  _BYTE v53[16]; // [rsp+118h] [rbp-70h] BYREF
  void *ptr; // [rsp+128h] [rbp-60h]
  boost::shared_ptr<RBX::TextBox>::element_type *v55; // [rsp+130h] [rbp-58h]
  volatile signed __int32 *v56; // [rsp+138h] [rbp-50h]
  boost::shared_ptr<RBX::TimerData> v57; // [rsp+140h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TextBox> textBoxa; // [rsp+150h] [rbp-38h] BYREF

  px = (boost::shared_ptr<RBX::TextBox>::element_type **)textBox.px;
  v7 = *(_QWORD *)textBox.px;
  if ( *(_QWORD *)textBox.px && (!*(_QWORD *)(v7 + 2160) || !*(_BYTE *)(v7 + 1974)) )
    return;
  if ( ((*__ctype_b_loc())[lastKey] & 0x2004) == 0 )
  {
    v8 = *(unsigned __int8 *)text;
    if ( (v8 & 1) != 0 )
    {
      if ( *((_QWORD *)text + 1) != 1 )
      {
LABEL_7:
        if ( RBX::SimpleTimer::isValid((RBX::SimpleTimer *)((char *)this + 168)) )
          RBX::SimpleTimer::stop((RBX::SimpleTimer *)((char *)this + 168));
        v27 = this;
        std::string::basic_string(v28, text);
        v30 = *px;
        v9 = (volatile signed __int32 *)px[1];
        v31 = v9;
        if ( v9 )
          _InterlockedAdd(v9 + 2, 1u);
        v32 = v27;
        std::string::basic_string(v33, v28);
        v35 = v30;
        v36 = v31;
        if ( v31 )
          _InterlockedAdd(v31 + 2, 1u);
        v26.vtable = 0;
        v37 = v32;
        std::string::basic_string(v38, v33);
        v40 = v35;
        v41 = v36;
        if ( v36 )
          _InterlockedAdd(v36 + 2, 1u);
        v42 = v37;
        std::string::basic_string(v43, v38);
        v45 = v40;
        v46 = v41;
        if ( v41 )
          _InterlockedAdd(v41 + 2, 1u);
        v47 = v42;
        std::string::basic_string(v48, v43);
        v50 = v45;
        v51 = v46;
        if ( v46 )
          _InterlockedAdd(v46 + 2, 1u);
        v52 = v47;
        std::string::basic_string(v53, v48);
        v55 = v50;
        v56 = v51;
        if ( v51 )
          _InterlockedAdd(v51 + 2, 1u);
        v10 = operator new(0x30u);
        *v10 = v52;
        std::string::basic_string(v10 + 1, v53);
        v10[4] = v55;
        v11 = v56;
        v10[5] = v56;
        if ( v11 )
        {
          _InterlockedAdd(v11 + 2, 1u);
          v12 = v56;
          v26.functor.obj_ptr = v10;
          if ( v56 )
          {
            if ( !_InterlockedSub(v56 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
          }
        }
        else
        {
          v26.functor.obj_ptr = v10;
        }
        if ( (v53[0] & 1) != 0 )
          operator delete(ptr);
        v16 = v51;
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        if ( (v48[0] & 1) != 0 )
          operator delete(v49);
        v17 = v46;
        if ( v46 )
        {
          if ( !_InterlockedSub(v46 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        if ( (v43[0] & 1) != 0 )
          operator delete(v44);
        v26.vtable = (boost::detail::function::vtable_base *)off_295EBC8;
        v18 = v41;
        if ( v41 )
        {
          if ( !_InterlockedSub(v41 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        if ( (v38[0] & 1) != 0 )
          operator delete(v39);
        v19 = v36;
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        if ( (v33[0] & 1) != 0 )
          operator delete(v34);
        RBX::SimpleTimer::callIn(&v57, &v26, 0.5, a6);
        v20 = v57.px;
        pi = v57.pn.pi_;
        if ( v57.pn.pi_ )
          _InterlockedAdd(&v57.pn.pi_->use_count_, 1u);
        *((_QWORD *)this + 21) = v20;
        v22 = (volatile signed __int32 *)*((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = pi;
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        v23 = v57.pn.pi_;
        if ( v57.pn.pi_ )
        {
          if ( !_InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
            if ( !_InterlockedSub(&v23->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
          }
        }
        if ( v26.vtable )
        {
          if ( ((__int64)v26.vtable & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v26.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&v26.functor, &v26.functor, 2);
          }
          v26.vtable = 0;
        }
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
        if ( (v28[0] & 1) != 0 )
          operator delete(v29);
        return;
      }
    }
    else if ( v8 >> 1 != 1 )
    {
      goto LABEL_7;
    }
  }
  if ( RBX::SimpleTimer::isValid((RBX::SimpleTimer *)((char *)this + 168)) )
    RBX::SimpleTimer::stop((RBX::SimpleTimer *)((char *)this + 168));
  textBoxa.px = *px;
  v14 = (boost::detail::sp_counted_base *)px[1];
  textBoxa.pn.pi_ = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  p_textBoxa = &textBoxa;
  RBX::TextService::sendHinteractableRequest(this, text, *(boost::shared_ptr<RBX::TextBox> *)(&v13 - 1));
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
}


// Address: 0x1bd1880 | Name: _ZN3RBX11TextService24sendHinteractableRequestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_7TextBoxEEE
void __fastcall RBX::TextService::sendHinteractableRequest(
        RBX::TextService *this,
        const std::string *text,
        boost::shared_ptr<RBX::TextBox> textBox)
{
  _QWORD *px; // r14
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  char *v7; // rax
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  RBX::HttpRequest *v10; // [rsp+8h] [rbp-C0h]
  volatile signed __int32 *v11; // [rsp+10h] [rbp-B8h]
  unsigned __int8 v12; // [rsp+18h] [rbp-B0h] BYREF
  _BYTE newUrl[23]; // [rsp+19h] [rbp-AFh] BYREF
  __int128 v14; // [rsp+30h] [rbp-98h]
  __int128 v15; // [rsp+40h] [rbp-88h] BYREF
  void *ptr; // [rsp+50h] [rbp-78h]
  RBX::json::Writer v17; // [rsp+58h] [rbp-70h] BYREF
  RBX::HttpCallback cb; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+A8h] [rbp-20h]

  px = textBox.px;
  v19 = __readfsqword(0x28u);
  if ( RBX::SimpleTimer::isValid((RBX::SimpleTimer *)((char *)this + 168)) )
    RBX::SimpleTimer::stop((RBX::SimpleTimer *)((char *)this + 168));
  RBX::TextService::buildHinteractableArgs(
    &v17,
    (std::string *)&xmmword_2A88820,
    (__int64)&xmmword_2A88840,
    (std::string *)&xmmword_2A88860,
    dword_2866018);
  RBX::TextService::buildHinteractableUrl((RBX::TextService *)&v12);
  RBX::HttpRequest::create();
  RBX::HttpRequest::setBodyData(v10, (const std::string *)&v17, 0);
  RBX::HttpRequest::setMethodPost(v10);
  *((_DWORD *)v10 + 90) = 0;
  RBX::HttpRequest::setHeader(
    v10,
    (boost::string_view)__PAIR128__(12, "Content-Type"),
    (boost::string_view)__PAIR128__(16, "application/json"));
  if ( (v12 & 1) != 0 )
  {
    v4 = *(_BYTE **)&newUrl[15];
    v5 = *(_QWORD *)&newUrl[7];
  }
  else
  {
    v5 = (unsigned __int64)v12 >> 1;
    v4 = newUrl;
  }
  RBX::HttpRequest::setUrl(v10, (boost::string_view)__PAIR128__(v5, (unsigned __int64)v4));
  *(_QWORD *)&v14 = *px;
  v6 = px[1];
  *((_QWORD *)&v14 + 1) = v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  std::string::basic_string(&v15, &v12);
  cb.__f_ = 0;
  v7 = (char *)operator new(0x30u);
  *(_QWORD *)v7 = &off_295EBF8;
  v8 = v14;
  *((_QWORD *)&v14 + 1) = 0;
  *(_OWORD *)(v7 + 8) = v8;
  *(_QWORD *)&v14 = 0;
  *((_QWORD *)v7 + 5) = ptr;
  *(_OWORD *)(v7 + 24) = v15;
  v15 = 0;
  ptr = 0;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v7;
  RBX::HttpRequest::send(v10, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
    if ( (v15 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  if ( cb.__f_ )
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  if ( (v15 & 1) != 0 )
LABEL_12:
    operator delete(ptr);
LABEL_13:
  v9 = (volatile signed __int32 *)*((_QWORD *)&v14 + 1);
  if ( *((_QWORD *)&v14 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v11 + 16LL))();
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v11 + 24LL))();
    }
  }
  if ( (v12 & 1) != 0 )
    operator delete(*(void **)&newUrl[15]);
  if ( ((__int64)v17.buffer & 1) != 0 )
    operator delete(*(void **)&v17.depth);
}


// Address: 0x1bd1c60 | Name: _ZN3RBX11TextService22buildHinteractableArgsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_S9_S9_S9_i
RBX::json::Writer *__fastcall RBX::TextService::buildHinteractableArgs(
        RBX::json::Writer *this,
        __int64 a2,
        const std::string *a3,
        const std::string *a4,
        const std::string *a5,
        const std::string *a6,
        std::string *a7,
        unsigned __int8 *a8,
        std::string *value,
        int a10)
{
  unsigned __int64 v14; // rax
  RBX::json::Writer v16; // [rsp+8h] [rbp-60h] BYREF
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  RBX::json::Writer::Writer(&v16);
  RBX::json::Writer::startObject(&v16);
  RBX::json::Writer::stringKey(&v16, "documentId", value);
  RBX::json::Writer::intKey(&v16, "documentVersion", a10);
  RBX::json::Writer::stringKey(&v16, "language", a5);
  RBX::json::Writer::string(&v16, "fields");
  RBX::json::Writer::startArray(&v16);
  RBX::json::Writer::startObject(&v16);
  RBX::json::Writer::stringKey(&v16, "text", a3);
  RBX::json::Writer::stringKey(&v16, "domain", a4);
  RBX::json::Writer::endObject(&v16);
  RBX::json::Writer::endArray(&v16);
  RBX::json::Writer::string(&v16, "context");
  RBX::json::Writer::startObject(&v16);
  RBX::json::Writer::stringKey(&v16, "usage", a6);
  RBX::json::Writer::stringKey(&v16, "server", a7);
  v14 = *a8;
  if ( (v14 & 1) == 0 )
  {
    if ( !(v14 >> 1) )
      goto LABEL_5;
LABEL_6:
    std::string::basic_string(&v17, a8);
    goto LABEL_7;
  }
  if ( *((_QWORD *)a8 + 1) )
    goto LABEL_6;
LABEL_5:
  if ( (unsigned int)std::string::compare(a8, 0, -1, &uri_string, 0) )
    goto LABEL_6;
  v17 = 0;
  ptr = 0;
  LOBYTE(v17) = 8;
  *(_DWORD *)((char *)&v17 + 1) = 1819047278;
  BYTE5(v17) = 0;
LABEL_7:
  RBX::json::Writer::stringKey(&v16, "instanceId", (const std::string *)&v17);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  RBX::json::Writer::endObject(&v16);
  RBX::json::Writer::endObject(&v16);
  RBX::json::Writer::str(this);
  RBX::json::Writer::~Writer(&v16);
  return this;
}


// Address: 0x1bd1e90 | Name: _ZN3RBX11TextService21buildHinteractableUrlEv
RBX::TextService *__fastcall RBX::TextService::buildHinteractableUrl(RBX::TextService *this)
{
  __int64 v1; // rax
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD v7[4]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  void *v9; // [rsp+30h] [rbp-48h]
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  void *v11; // [rsp+50h] [rbp-28h]
  _BYTE v12[16]; // [rsp+58h] [rbp-20h] BYREF
  void *v13; // [rsp+68h] [rbp-10h]

  strcpy((char *)&v7[2] + 1, "i/v1");
  HIWORD(v7[2]) = 0;
  strcpy((char *)v7, "(/hinteractive-a");
  getRobloxApisHost();
  v1 = std::string::insert(v12, 0, "https://");
  v9 = *(void **)(v1 + 16);
  v8 = *(_OWORD *)v1;
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  if ( (v7[0] & 1) != 0 )
  {
    v2 = (char *)v7[2];
    v3 = v7[1];
  }
  else
  {
    v2 = (char *)v7 + 1;
    v3 = (unsigned __int64)LOBYTE(v7[0]) >> 1;
  }
  v4 = std::string::append(&v8, v2, v3);
  v11 = *(void **)(v4 + 16);
  v10 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = std::string::append(&v10, "/process");
  *((_QWORD *)this + 2) = *(_QWORD *)(v5 + 16);
  *(_OWORD *)this = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v8 & 1) == 0 )
    {
LABEL_6:
      if ( (v12[0] & 1) == 0 )
        goto LABEL_7;
LABEL_12:
      operator delete(v13);
      if ( (v7[0] & 1) == 0 )
        return this;
      goto LABEL_8;
    }
  }
  else if ( (v8 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v9);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_12;
LABEL_7:
  if ( (v7[0] & 1) != 0 )
LABEL_8:
    operator delete((void *)v7[2]);
  return this;
}


// Address: 0x1bd2070 | Name: _ZN3RBX11TextService31convertToHinteractableTreatmentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::HinteractableTreatment __fastcall RBX::TextService::convertToHinteractableTreatment(const std::string *treatment)
{
  unsigned __int64 v1; // rcx
  char v2; // al
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  RBX::HinteractableTreatment result; // eax

  v1 = (unsigned __int64)*(unsigned __int8 *)treatment >> 1;
  v2 = *(_BYTE *)treatment & 1;
  v3 = *((_QWORD *)treatment + 1);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*(unsigned __int8 *)treatment >> 1;
  if ( v4 == 6 )
  {
    if ( !(unsigned int)std::string::compare(treatment, 0, -1, "danger", 6) )
      return RBX::HinteractableTreatment::TREATMENT_DANGER;
    v3 = *((_QWORD *)treatment + 1);
    v2 = *(_BYTE *)treatment & 1;
    v1 = (unsigned __int64)*(unsigned __int8 *)treatment >> 1;
  }
  v5 = v3;
  if ( !v2 )
    v5 = v1;
  if ( v5 == 7 )
  {
    if ( !(unsigned int)std::string::compare(treatment, 0, -1, "unknown", 7) )
      return RBX::HinteractableTreatment::TREATMENT_UNKNOWN;
    v3 = *((_QWORD *)treatment + 1);
    v2 = *(_BYTE *)treatment & 1;
    v1 = (unsigned __int64)*(unsigned __int8 *)treatment >> 1;
  }
  v6 = v3;
  if ( !v2 )
    v6 = v1;
  if ( v6 == 7 )
  {
    if ( !(unsigned int)std::string::compare(treatment, 0, -1, "warning", 7) )
      return RBX::HinteractableTreatment::TREATMENT_WARNING;
    v3 = *((_QWORD *)treatment + 1);
    v2 = *(_BYTE *)treatment & 1;
    v1 = (unsigned __int64)*(unsigned __int8 *)treatment >> 1;
  }
  if ( v2 )
    v1 = v3;
  result = RBX::HinteractableTreatment::TREATMENT_NONE;
  if ( v1 == 4 )
    return 4 * ((unsigned int)std::string::compare(treatment, 0, -1, "good", 4) == 0);
  return result;
}


// Address: 0x1bd21c0 | Name: _ZN3RBX24TextFilterResultInstance25selectStringForTargetUserElRKN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESD_
void __fastcall RBX::TextFilterResultInstance::selectStringForTargetUser(
        RBX::TextFilterResultInstance *this,
        int64_t toUserId,
        const boost::function<void (std::string)>_0 *resumeFunction,
        const boost::function<void (std::string)>_0 *errorFunction)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  const RBX::ServiceProvider *v9; // rbp
  const RBX::ServiceProvider *v10; // rax
  __int64 v11; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp
  __int128 v16[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v17[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-88h] BYREF
  void *v19; // [rsp+50h] [rbp-78h]
  const RBX::Player *v20; // [rsp+58h] [rbp-70h] BYREF
  volatile signed __int32 *v21; // [rsp+60h] [rbp-68h]
  const RBX::Player *v22; // [rsp+68h] [rbp-60h] BYREF
  volatile signed __int32 *v23; // [rsp+70h] [rbp-58h]
  boost::function<void (std::string)>_0 *i; // [rsp+78h] [rbp-50h]
  __int128 v25; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  v5 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = (const RBX::ServiceProvider *)*((_QWORD *)this + 28);
        if ( !v9 )
          goto LABEL_20;
        v10 = (const RBX::ServiceProvider *)*((_QWORD *)v9 + 11);
        for ( i = (boost::function<void (std::string)>_0 *)resumeFunction;
              v10;
              v10 = (const RBX::ServiceProvider *)*((_QWORD *)v10 + 11) )
        {
          v9 = v10;
        }
        v11 = *((_QWORD *)v9 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::Players>(v9)->px;
          if ( px )
          {
            RBX::Players::getPlayerByID((__int64)&v22, (RBX::Players *)px, toUserId);
            if ( v22 )
            {
              v20 = v22;
              v21 = v23;
              if ( v23 )
                _InterlockedAdd(v23 + 2, 1u);
              RBX::ChatService::TextFilterResultSelectStringForPlayerTo((__int64)&v25, (__int64)this + 136, &v20);
              boost::function1<void,std::string>::operator()(i, &v25);
              if ( (v25 & 1) != 0 )
                operator delete(ptr);
              v14 = v21;
              if ( v21 )
              {
                if ( !_InterlockedSub(v21 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                  if ( !_InterlockedSub(v14 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                }
              }
            }
            else
            {
              v19 = operator new(0x40u);
              v18 = xmmword_3E8C50;
              strcpy((char *)v19, "The target user must be connected to the current server");
              boost::function1<void,std::string>::operator()(errorFunction, &v18);
              if ( (v18 & 1) != 0 )
                operator delete(v19);
            }
            v15 = v23;
            if ( v23 )
            {
              if ( !_InterlockedSub(v23 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                if ( !_InterlockedSub(v15 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
              }
            }
            goto LABEL_22;
          }
        }
        strcpy((char *)&v16[1] + 1, "ce");
        DWORD1(v16[1]) = 0;
        strcpy((char *)v16, "$No Players serv");
        boost::function1<void,std::string>::operator()(errorFunction, v16);
        if ( (v16[0] & 1) == 0 )
          goto LABEL_22;
        operator delete(*(void **)&v16[1]);
        goto LABEL_23;
      }
    }
  }
  v5 = 0;
LABEL_20:
  strcpy((char *)&v17[1] + 1, "red");
  BYTE5(v17[1]) = 0;
  WORD3(v17[1]) = 0;
  strcpy((char *)v17, "&ChatService exp");
  boost::function1<void,std::string>::operator()(errorFunction, v17);
  if ( (v17[0] & 1) != 0 )
    operator delete(*(void **)&v17[1]);
LABEL_22:
  if ( v5 )
  {
LABEL_23:
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
}


// Address: 0x1bd25f0 | Name: _Z22Class_getDescriptorPtrPN3RBX11TextServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TextService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A88B18;
  if ( !qword_2A88B18 )
  {
    if ( !(_BYTE)byte_2A88E58 )
    {
      if ( __cxa_guard_acquire(&byte_2A88E58) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A88B20,
          v2,
          "TextService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TextService,false>::~ClassRegistrar,
          &unk_2A88B20,
          &dso_handle);
        __cxa_guard_release(&byte_2A88E58);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A88B20;
    qword_2A88B18 = (RBX::Reflection::ClassDescriptor *)&unk_2A88B20;
  }
  return result;
}


// Address: 0x1bd26e0 | Name: _Z16Class_getNamePtrPN3RBX11TextServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TextService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A88E60;
  if ( !qword_2A88E60 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A88E60 = result;
  }
  return result;
}


// Address: 0x1bd2710 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11TextService10XAlignmentEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextService::XAlignment>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton();
}


// Address: 0x1bd2720 | Name: j__ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11TextService10XAlignmentEE9singletonEv();
}


// Address: 0x1bd2730 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11TextService10YAlignmentEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextService::YAlignment>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton();
}


// Address: 0x1bd2740 | Name: j__ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11TextService10YAlignmentEE9singletonEv();
}


// Address: 0x1bd2750 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11TextService8FontSizeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextService::FontSize>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton();
}


// Address: 0x1bd2760 | Name: j__ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11TextService8FontSizeEE9singletonEv();
}


// Address: 0x1bd2770 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11TextService12TextTruncateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextService::TextTruncate>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton();
}


// Address: 0x1bd2780 | Name: j__ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11TextService12TextTruncateEE9singletonEv();
}


// Address: 0x1bd2790 | Name: _Z22Class_getDescriptorPtrPN3RBX24TextFilterResultInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TextFilterResultInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A88E90;
  if ( !qword_2A88E90 )
  {
    if ( !(_BYTE)byte_2A891D0 )
    {
      if ( __cxa_guard_acquire(&byte_2A891D0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A88E98,
          v2,
          "TextFilterResult",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TextFilterResultInstance,false>::~ClassRegistrar,
          &unk_2A88E98,
          &dso_handle);
        __cxa_guard_release(&byte_2A891D0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A88E98;
    qword_2A88E90 = (RBX::Reflection::ClassDescriptor *)&unk_2A88E98;
  }
  return result;
}


// Address: 0x1bd2880 | Name: _Z16Class_getNamePtrPN3RBX24TextFilterResultInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TextFilterResultInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A891D8;
  if ( !qword_2A891D8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A891D8 = result;
  }
  return result;
}


// Address: 0x1bd70d0 | Name: _ZN3RBX24TextFilterResultInstanceC2EN5boost8weak_ptrINS_11ChatServiceEEElRKNS_16TextFilterResultE
void __fastcall RBX::TextFilterResultInstance::TextFilterResultInstance(
        RBX::Instance *this,
        boost::weak_ptr<RBX::ChatService> weakChatService,
        int64_t fromUserId,
        const RBX::TextFilterResult *result)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax

  pi = weakChatService.pn.pi_;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_295F208;
  this->descriptor = Class_getDescriptorPtr((RBX::TextFilterResultInstance *)this);
  this->_vptr$EventSource = (int (**)(void))&off_295F088;
  *((_QWORD *)this + 16) = pi;
  *((_WORD *)this + 72) = *(_WORD *)(fromUserId + 8);
  *((_QWORD *)this + 17) = *(_QWORD *)fromUserId;
  std::string::basic_string((char *)this + 152, fromUserId + 16);
  std::string::basic_string((char *)this + 176, fromUserId + 40);
  std::string::basic_string((char *)this + 200, fromUserId + 64);
  *((_QWORD *)this + 28) = weakChatService.px->_vptr$EventSource;
  px = weakChatService.px->weak_this_.px;
  *((_QWORD *)this + 29) = px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
  this->isParentLocked = 1;
}


// Address: 0x1bd72a0 | Name: _ZN3RBX24TextFilterResultInstanceD2Ev
void __fastcall RBX::TextFilterResultInstance::~TextFilterResultInstance(RBX::TextFilterResultInstance *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_295F088;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete(*((void **)this + 24));
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
LABEL_7:
    operator delete(*((void **)this + 21));
LABEL_8:
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1bd7330 | Name: _ZN3RBX24TextFilterResultInstanceD0Ev
void __fastcall RBX::TextFilterResultInstance::~TextFilterResultInstance(RBX::TextFilterResultInstance *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_295F088;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
      goto LABEL_6;
LABEL_10:
    operator delete(*((void **)this + 24));
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    goto LABEL_10;
LABEL_6:
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
LABEL_7:
    operator delete(*((void **)this + 21));
LABEL_8:
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1bd7400 | Name: _ZNK3RBX24TextFilterResultInstance14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::TextFilterResultInstance::askForbidChild(
        const RBX::TextFilterResultInstance *this,
        const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1bd7eb0 | Name: _GLOBAL__sub_I_TextService.cpp
// local variable allocation has failed, the output may be wrong!
void __cdecl GLOBAL__sub_I_TextService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+10h] [rbp-48h]
  int attributesa; // [rsp+10h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+18h] [rbp-40h] OVERLAPPED
  __m128i v6; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v9; // 0:r8.1,8:r9.8

  qword_2A88780 = (__int64)boost::system::generic_category();
  qword_2A88788 = (__int64)boost::system::generic_category();
  qword_2A88790 = (__int64)boost::system::system_category();
  dword_2A88798 = FLog::RegisterInt(
                    "TextFilterMaxCachedRequestMilliseconds",
                    &dword_2865FC8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A887A0.value = 0;
  stru_2A887A0.name = "TextMeasureTemporaryPatch";
  dword_2A887B0 = FLog::RegisterFlag("TextMeasureTemporaryPatch", &stru_2A887A0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A887B8 = FLog::RegisterLogGroup("Text", &byte_2A887B4, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A887C0 = 0;
  qword_2A887D0 = 0;
  xmmword_2A887C0 = 8;
  strcpy((char *)&xmmword_2A887C0 + 1, "chat");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A887C0, &dso_handle);
  dword_2A887D8 = FLog::RegisterString(
                    "HinteractableDomain",
                    (std::string *)&xmmword_2A887C0,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A887E0 = 0;
  qword_2A887F0 = 0;
  xmmword_2A887E0 = 4;
  strcpy((char *)&xmmword_2A887E0 + 1, "en");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A887E0, &dso_handle);
  dword_2A887F8 = FLog::RegisterString(
                    "HinteractableLanguage",
                    (std::string *)&xmmword_2A887E0,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A88800 = 0;
  qword_2A88810 = 0;
  xmmword_2A88800 = 16;
  strcpy((char *)&xmmword_2A88800 + 1, "app-chat");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A88800, &dso_handle);
  dword_2A88818 = FLog::RegisterString(
                    "HinteractableUsage",
                    (std::string *)&xmmword_2A88800,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A88820 = 0;
  qword_2A88830 = 0;
  LOBYTE(xmmword_2A88820) = 16;
  *(_QWORD *)((char *)&xmmword_2A88820 + 1) = 0x3231333231333231LL;
  BYTE9(xmmword_2A88820) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A88820, &dso_handle);
  dword_2A88838 = FLog::RegisterString(
                    "HinteractableServer",
                    (std::string *)&xmmword_2A88820,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A88840 = 0;
  qword_2A88850 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A88840, &dso_handle);
  dword_2A88858 = FLog::RegisterString(
                    "HinteractableInstanceId",
                    (std::string *)&xmmword_2A88840,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A88860 = 0;
  qword_2A88870 = 0;
  qword_2A88870 = (__int64)operator new(0x20u);
  xmmword_2A88860 = xmmword_3E8C30;
  strcpy((char *)qword_2A88870, "t7scl-kas87-6asd9-d08f5");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A88860, &dso_handle);
  dword_2A88878 = FLog::RegisterString(
                    "HinteractableDocumentId",
                    (std::string *)&xmmword_2A88860,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A8887C = FLog::RegisterInt("HinteractableDocumentVersion", &dword_2866018, FastVarType::FASTVARTYPE_STATIC);
  stru_2A88880.value = 0;
  stru_2A88880.name = "UserShouldMuteUnfilteredMessage";
  dword_2A88890 = FLog::RegisterFlag("UserShouldMuteUnfilteredMessage", &stru_2A88880, FastVarType::FASTVARTYPE_STATIC);
  dword_2A88894 = RBX::Memory::registerCategory("render/fonts", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  v6.m128i_i8[0] = 0;
  attributes.preferred = (const RBX::Reflection::Descriptor *)v6.m128i_i64[0];
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TextService,G3D::Vector2 ()(std::string,int,RBX::Text::Font,G3D::Vector2),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TextService,G3D::Vector2 (std::string,int,RBX::Text::Font,G3D::Vector2),4> *)&unk_2A88898,
    (RBX::Reflection::BoundFuncDesc<RBX::TextService,G3D::Vector2 (std::string,int,RBX::Text::Font,G3D::Vector2),4>::FunctionPtr)RBX::TextService::getTextSize,
    0,
    "GetTextSize",
    "string",
    "fontSize",
    "font",
    "frameSize",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TextService,G3D::Vector2 ()(std::string,int,RBX::Text::Font,G3D::Vector2),4>::~BoundFuncDesc,
    &unk_2A88898,
    &dso_handle);
  v6.m128i_i8[0] = 0;
  v6.m128i_i64[1] = 0;
  attributes_8 = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128(&v6);
  attributesa = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TextService,boost::shared_ptr<RBX::Instance> ()(std::string,long,RBX::ChatService::TextFilterContext),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TextService,boost::shared_ptr<RBX::Instance> (std::string,long,RBX::ChatService::TextFilterContext),3> *)&unk_2A88930,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TextService,boost::shared_ptr<RBX::Instance> (std::string,long,RBX::ChatService::TextFilterContext),3>::YieldFunctionPtr)RBX::TextService::filterString,
    0,
    (const char *)&stru_3EE259.children,
    "stringToFilter",
    "fromUserId",
    (const char *)&stru_3FF2B9,
    (RBX::Security::Permissions)2,
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&attributes_8 - 8),
    attributes_8.preferred);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TextService,boost::shared_ptr<RBX::Instance> ()(std::string,long,RBX::ChatService::TextFilterContext),3>::~BoundYieldFuncDesc,
    &unk_2A88930,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::TextFilterResultInstance *)RBX::Reflection::BoundYieldFuncDesc<RBX::TextService,boost::shared_ptr<RBX::Instance> ()(std::string,long,RBX::ChatService::TextFilterContext),3>::~BoundYieldFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A889B8,
    DescriptorPtr,
    "GetChatForUserAsync",
    RBX::Security::Permissions::None,
    v7);
  qword_2A889B8[0] = &off_295ED88;
  qword_2A88A18 = (__int64)RBX::TextFilterResultInstance::getChatForUser;
  xmmword_2A88A20 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string (long),1> *)qword_2A889B8,
    "toUserId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::~BoundYieldFuncDesc,
    qword_2A889B8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::TextFilterResultInstance *)RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::~BoundYieldFuncDesc);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A88A30,
    v1,
    "GetNonChatStringForUserAsync",
    RBX::Security::Permissions::None,
    v8);
  qword_2A88A30[0] = &off_295ED88;
  qword_2A88A90 = (__int64)RBX::TextFilterResultInstance::getNonChatStringForUser;
  xmmword_2A88A98 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string (long),1> *)qword_2A88A30,
    "toUserId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::~BoundYieldFuncDesc,
    qword_2A88A30,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::TextFilterResultInstance *)RBX::Reflection::BoundYieldFuncDesc<RBX::TextFilterResultInstance,std::string ()(long),1>::~BoundYieldFuncDesc);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A88AA8,
    v2,
    "GetNonChatStringForBroadcastAsync",
    RBX::Security::Permissions::None,
    v9);
  qword_2A88AA8[0] = &off_295EDE8;
  xmmword_2A88B08 = (unsigned __int64)RBX::TextFilterResultInstance::getNonChatStringForBroadcast;
  qword_2A88AE8 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A88AA8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A88E6C = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton();
  dword_2A88E70 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::XAlignment>::singleton();
  dword_2A88E74 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton();
  dword_2A88E78 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::YAlignment>::singleton();
  dword_2A88E7C = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton();
  dword_2A88E80 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::FontSize>::singleton();
  dword_2A88E84 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton();
  dword_2A88E88 = 0;
  RBX::Reflection::EnumDesc<RBX::TextService::TextTruncate>::singleton();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


