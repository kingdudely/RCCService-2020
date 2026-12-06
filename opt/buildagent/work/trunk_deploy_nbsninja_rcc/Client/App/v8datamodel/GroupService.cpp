// Address: 0x173f1c0 | Name: _ZN3RBX12GroupService17getGroupInfoAsyncElN5boost8functionIFvNS_10Reflection7VariantEEEENS2_IFvNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEEEEE
void __fastcall RBX::GroupService::getGroupInfoAsync(
        RBX::GroupService *this,
        __int64 groupId,
        __int64 *a3,
        __int64 *a4)
{
  RBX::Instance *parent; // rax
  RBX::GroupService *v8; // rbx
  char *v9; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::DataModel *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  char *v16; // rbx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rdi
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rdi
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rdi
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rdi
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  RBX::DataModel *v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rcx
  char *v37; // rbx
  volatile signed __int32 *v38; // rax
  __int64 v39; // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v41; // rdi
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v43; // rdi
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v45; // rdi
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v47; // rdi
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v51; // rdi
  void (__fastcall *v52)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v55; // rdi
  __int64 v56; // [rsp+0h] [rbp-2B8h]
  __int64 v57; // [rsp+0h] [rbp-2B8h]
  volatile signed __int32 *v58; // [rsp+8h] [rbp-2B0h]
  volatile signed __int32 *v59; // [rsp+8h] [rbp-2B0h]
  __int64 v60; // [rsp+10h] [rbp-2A8h]
  __int64 v61; // [rsp+10h] [rbp-2A8h]
  __int128 v62; // [rsp+18h] [rbp-2A0h] BYREF
  __int64 v63; // [rsp+28h] [rbp-290h]
  __int64 v64; // [rsp+30h] [rbp-288h]
  __int128 v65; // [rsp+38h] [rbp-280h] BYREF
  __int64 v66; // [rsp+48h] [rbp-270h]
  __int64 v67; // [rsp+50h] [rbp-268h]
  volatile signed __int32 *v68; // [rsp+58h] [rbp-260h]
  __int64 v69; // [rsp+60h] [rbp-258h]
  __int128 v70; // [rsp+68h] [rbp-250h] BYREF
  __int64 v71; // [rsp+78h] [rbp-240h]
  __int64 v72; // [rsp+80h] [rbp-238h]
  __int128 v73; // [rsp+88h] [rbp-230h] BYREF
  __int64 v74; // [rsp+98h] [rbp-220h]
  __int64 v75; // [rsp+A0h] [rbp-218h]
  volatile signed __int32 *v76; // [rsp+A8h] [rbp-210h]
  __int64 v77; // [rsp+B0h] [rbp-208h]
  __int128 v78; // [rsp+B8h] [rbp-200h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-1F0h]
  __int64 v80; // [rsp+D0h] [rbp-1E8h]
  __int128 v81; // [rsp+D8h] [rbp-1E0h] BYREF
  __int64 v82; // [rsp+E8h] [rbp-1D0h]
  __int64 v83; // [rsp+F0h] [rbp-1C8h]
  volatile signed __int32 *v84; // [rsp+F8h] [rbp-1C0h]
  __int64 v85; // [rsp+100h] [rbp-1B8h]
  __int128 v86; // [rsp+108h] [rbp-1B0h] BYREF
  __int64 v87; // [rsp+118h] [rbp-1A0h]
  __int64 v88; // [rsp+120h] [rbp-198h]
  __int128 v89; // [rsp+128h] [rbp-190h] BYREF
  __int64 v90; // [rsp+138h] [rbp-180h]
  __int64 v91; // [rsp+140h] [rbp-178h]
  volatile signed __int32 *v92; // [rsp+148h] [rbp-170h]
  __int64 v93; // [rsp+150h] [rbp-168h]
  __int128 v94; // [rsp+158h] [rbp-160h] BYREF
  __int64 v95; // [rsp+168h] [rbp-150h]
  __int64 v96; // [rsp+170h] [rbp-148h]
  __int128 v97; // [rsp+178h] [rbp-140h] BYREF
  __int64 v98; // [rsp+188h] [rbp-130h]
  __int64 v99; // [rsp+190h] [rbp-128h] BYREF
  volatile signed __int32 *v100; // [rsp+198h] [rbp-120h]
  __int64 v101; // [rsp+1A0h] [rbp-118h]
  __int128 v102; // [rsp+1A8h] [rbp-110h] BYREF
  __int64 v103; // [rsp+1B8h] [rbp-100h]
  __int64 v104; // [rsp+1C0h] [rbp-F8h]
  __int128 v105; // [rsp+1C8h] [rbp-F0h] BYREF
  __int64 v106; // [rsp+1D8h] [rbp-E0h]
  __int64 v107; // [rsp+1E0h] [rbp-D8h] BYREF
  volatile signed __int32 *v108; // [rsp+1E8h] [rbp-D0h]
  __int64 v109; // [rsp+1F0h] [rbp-C8h]
  __int128 v110; // [rsp+1F8h] [rbp-C0h] BYREF
  __int64 v111; // [rsp+208h] [rbp-B0h]
  unsigned __int64 v112; // [rsp+210h] [rbp-A8h] BYREF
  _QWORD v113[3]; // [rsp+218h] [rbp-A0h] BYREF
  unsigned __int64 v114; // [rsp+230h] [rbp-88h] BYREF
  _QWORD v115[3]; // [rsp+238h] [rbp-80h] BYREF
  __int128 v116; // [rsp+250h] [rbp-68h] BYREF
  char *v117; // [rsp+260h] [rbp-58h]
  _BYTE v118[16]; // [rsp+270h] [rbp-48h] BYREF
  void *ptr; // [rsp+280h] [rbp-38h]

  if ( groupId <= 0 )
  {
    v117 = (char *)operator new(0x50u);
    v116 = xmmword_3E8C40;
    strcpy(v117, "GroupService:GetGroupInfoAsync() argument is not a valid groupId");
    boost::function1<void,std::string>::operator()(a4, &v116);
    if ( (v116 & 1) == 0 )
      return;
    v9 = v117;
    goto LABEL_257;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v8 = (RBX::GroupService *)parent;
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
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v8)->px;
      if ( px )
      {
        ApiGroupsUrlConstruction::constructGroupItemRequestUrlPathOnly((ApiGroupsUrlConstruction *)v118, groupId);
        v13 = RBX::DataModel::get(this);
        RBX::weak_from<RBX::DataModel>(&v99, v13);
        v101 = 0;
        v14 = *a3;
        if ( *a3 )
        {
          v101 = *a3;
          if ( (v14 & 1) != 0 )
          {
            v103 = a3[3];
            v102 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v102, 0);
          }
        }
        v104 = 0;
        v15 = *a4;
        if ( *a4 )
        {
          v104 = *a4;
          if ( (v15 & 1) != 0 )
          {
            v106 = a4[3];
            v105 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v105, 0);
          }
        }
        v56 = v99;
        v58 = v100;
        if ( v100 )
          _InterlockedAdd(v100 + 3, 1u);
        v60 = 0;
        if ( v101 )
        {
          v60 = v101;
          if ( (v101 & 1) != 0 )
          {
            v63 = v103;
            v62 = v102;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v102, &v62, 0);
          }
        }
        v64 = 0;
        if ( v104 )
        {
          v64 = v104;
          if ( (v104 & 1) != 0 )
          {
            v66 = v106;
            v65 = v105;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v104 & 0xFFFFFFFFFFFFFFFELL))(&v105, &v65, 0);
          }
        }
        v114 = 0;
        v67 = v56;
        v68 = v58;
        if ( v58 )
          _InterlockedAdd(v58 + 3, 1u);
        v69 = 0;
        if ( v60 )
        {
          v69 = v60;
          if ( (v60 & 1) != 0 )
          {
            v71 = v63;
            v70 = v62;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v70, 0);
          }
        }
        v72 = 0;
        if ( v64 )
        {
          v72 = v64;
          if ( (v64 & 1) != 0 )
          {
            v74 = v66;
            v73 = v65;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v73, 0);
          }
        }
        v75 = v67;
        v76 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 3, 1u);
        v77 = 0;
        if ( v69 )
        {
          v77 = v69;
          if ( (v69 & 1) != 0 )
          {
            v79 = v71;
            v78 = v70;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
          }
        }
        v80 = 0;
        if ( v72 )
        {
          v80 = v72;
          if ( (v72 & 1) != 0 )
          {
            v82 = v74;
            v81 = v73;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v81, 0);
          }
        }
        v83 = v75;
        v84 = v76;
        if ( v76 )
          _InterlockedAdd(v76 + 3, 1u);
        v85 = 0;
        if ( v77 )
        {
          v85 = v77;
          if ( (v77 & 1) != 0 )
          {
            v87 = v79;
            v86 = v78;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
          }
        }
        v88 = 0;
        if ( v80 )
        {
          v88 = v80;
          if ( (v80 & 1) != 0 )
          {
            v90 = v82;
            v89 = v81;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v80 & 0xFFFFFFFFFFFFFFFELL))(&v81, &v89, 0);
          }
        }
        v91 = v83;
        v92 = v84;
        if ( v84 )
          _InterlockedAdd(v84 + 3, 1u);
        v93 = 0;
        if ( v85 )
        {
          v93 = v85;
          if ( (v85 & 1) != 0 )
          {
            v95 = v87;
            v94 = v86;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
          }
        }
        v96 = 0;
        if ( v88 )
        {
          v96 = v88;
          if ( (v88 & 1) != 0 )
          {
            v98 = v90;
            v97 = v89;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v88 & 0xFFFFFFFFFFFFFFFELL))(&v89, &v97, 0);
          }
        }
        v16 = (char *)operator new(0x50u);
        *(_QWORD *)v16 = v91;
        v17 = v92;
        *((_QWORD *)v16 + 1) = v92;
        if ( v17 )
          _InterlockedAdd(v17 + 3, 1u);
        *((_QWORD *)v16 + 2) = 0;
        v18 = v93;
        if ( v93 )
        {
          *((_QWORD *)v16 + 2) = v93;
          if ( (v18 & 1) != 0 )
          {
            *((_QWORD *)v16 + 5) = v95;
            *(_OWORD *)(v16 + 24) = v94;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v94, v16 + 24, 0);
          }
        }
        *((_QWORD *)v16 + 6) = 0;
        v19 = v96;
        if ( v96 )
        {
          *((_QWORD *)v16 + 6) = v96;
          if ( (v19 & 1) != 0 )
          {
            *((_QWORD *)v16 + 9) = v98;
            *(_OWORD *)(v16 + 56) = v97;
            v115[0] = v16;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(&v97, v16 + 56, 0);
            v115[0] = v16;
            if ( !v96 )
              goto LABEL_85;
            if ( (v96 & 1) == 0 )
            {
              v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
              if ( v20 )
                v20(&v97, &v97, 2);
            }
          }
          v96 = 0;
        }
        else
        {
          v115[0] = v16;
        }
LABEL_85:
        if ( v93 )
        {
          if ( (v93 & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v94, &v94, 2);
          }
          v93 = 0;
        }
        v22 = v92;
        if ( v92 && !_InterlockedSub(v92 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        if ( v88 )
        {
          if ( (v88 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v89, &v89, 2);
          }
          v88 = 0;
        }
        if ( v85 )
        {
          if ( (v85 & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&v86, &v86, 2);
          }
          v85 = 0;
        }
        v25 = v84;
        if ( v84 && !_InterlockedSub(v84 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        if ( v80 )
        {
          if ( (v80 & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(&v81, &v81, 2);
          }
          v80 = 0;
        }
        if ( v77 )
        {
          if ( (v77 & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(&v78, &v78, 2);
          }
          v77 = 0;
        }
        v28 = v76;
        if ( v76 && !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        v114 = (unsigned __int64)off_28DD980;
        if ( v72 )
        {
          if ( (v72 & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&v73, &v73, 2);
          }
          v72 = 0;
        }
        if ( v69 )
        {
          if ( (v69 & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(&v70, &v70, 2);
          }
          v69 = 0;
        }
        v31 = v68;
        if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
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
        if ( v60 )
        {
          if ( (v60 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(&v62, &v62, 2);
          }
        }
        if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
        v34 = RBX::DataModel::get(this);
        RBX::weak_from<RBX::DataModel>(&v107, v34);
        v109 = 0;
        v35 = *a4;
        if ( *a4 )
        {
          v109 = *a4;
          if ( (v35 & 1) != 0 )
          {
            v111 = a4[3];
            v110 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v110, 0);
          }
        }
        v36 = v107;
        v57 = v107;
        v59 = v108;
        if ( v108 )
          _InterlockedAdd(v108 + 3, 1u);
        v61 = 0;
        if ( v109 )
        {
          v61 = v109;
          if ( (v109 & 1) != 0 )
          {
            v63 = v111;
            v62 = v110;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v109 & 0xFFFFFFFFFFFFFFFELL))(&v110, &v62, 0);
            v36 = v57;
          }
        }
        v112 = 0;
        v67 = v36;
        v68 = v59;
        if ( v59 )
          _InterlockedAdd(v59 + 3, 1u);
        v69 = 0;
        if ( v61 )
        {
          v69 = v61;
          if ( (v61 & 1) != 0 )
          {
            v71 = v63;
            v70 = v62;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v70, 0);
            v36 = v67;
          }
        }
        v75 = v36;
        v76 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 3, 1u);
        v77 = 0;
        if ( v69 )
        {
          v77 = v69;
          if ( (v69 & 1) != 0 )
          {
            v79 = v71;
            v78 = v70;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
            v36 = v75;
          }
        }
        v83 = v36;
        v84 = v76;
        if ( v76 )
          _InterlockedAdd(v76 + 3, 1u);
        v85 = 0;
        if ( v77 )
        {
          v85 = v77;
          if ( (v77 & 1) != 0 )
          {
            v87 = v79;
            v86 = v78;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
            v36 = v83;
          }
        }
        v91 = v36;
        v92 = v84;
        if ( v84 )
          _InterlockedAdd(v84 + 3, 1u);
        v93 = 0;
        if ( v85 )
        {
          v93 = v85;
          if ( (v85 & 1) != 0 )
          {
            v95 = v87;
            v94 = v86;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
          }
        }
        v37 = (char *)operator new(0x30u);
        *(_QWORD *)v37 = v91;
        v38 = v92;
        *((_QWORD *)v37 + 1) = v92;
        if ( v38 )
          _InterlockedAdd(v38 + 3, 1u);
        *((_QWORD *)v37 + 2) = 0;
        v39 = v93;
        if ( v93 )
        {
          *((_QWORD *)v37 + 2) = v93;
          if ( (v39 & 1) != 0 )
          {
            *((_QWORD *)v37 + 5) = v95;
            *(_OWORD *)(v37 + 24) = v94;
            v113[0] = v37;
LABEL_189:
            v93 = 0;
            goto LABEL_190;
          }
          (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v94, v37 + 24, 0);
          v113[0] = v37;
          if ( v93 )
          {
            if ( (v93 & 1) == 0 )
            {
              v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
              if ( v40 )
                v40(&v94, &v94, 2);
            }
            goto LABEL_189;
          }
        }
        else
        {
          v113[0] = v37;
        }
LABEL_190:
        v41 = v92;
        if ( v92 && !_InterlockedSub(v92 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
        if ( v85 )
        {
          if ( (v85 & 1) == 0 )
          {
            v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
            if ( v42 )
              v42(&v86, &v86, 2);
          }
          v85 = 0;
        }
        v43 = v84;
        if ( v84 && !_InterlockedSub(v84 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
        if ( v77 )
        {
          if ( (v77 & 1) == 0 )
          {
            v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
            if ( v44 )
              v44(&v78, &v78, 2);
          }
          v77 = 0;
        }
        v45 = v76;
        if ( v76 && !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
        v112 = (unsigned __int64)off_28DD9A0;
        if ( v69 )
        {
          if ( (v69 & 1) == 0 )
          {
            v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
            if ( v46 )
              v46(&v70, &v70, 2);
          }
          v69 = 0;
        }
        v47 = v68;
        if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
        if ( v61 )
        {
          if ( (v61 & 1) == 0 )
          {
            v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
            if ( v48 )
              v48(&v62, &v62, 2);
          }
        }
        if ( v59 && !_InterlockedSub(v59 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
        RBX::HttpRbxApiService::getAsync(px, v118, 0, 10, &v114, &v112);
        if ( v112 )
        {
          if ( (v112 & 1) == 0 )
          {
            v49 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v112 & 0xFFFFFFFFFFFFFFFELL);
            if ( v49 )
              v49(v113, v113, 2);
          }
          v112 = 0;
        }
        if ( v109 )
        {
          if ( (v109 & 1) == 0 )
          {
            v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
            if ( v50 )
              v50(&v110, &v110, 2);
          }
          v109 = 0;
        }
        v51 = v108;
        if ( v108 && !_InterlockedSub(v108 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
        if ( v114 )
        {
          if ( (v114 & 1) == 0 )
          {
            v52 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
            if ( v52 )
              v52(v115, v115, 2);
          }
          v114 = 0;
        }
        if ( v104 )
        {
          if ( (v104 & 1) == 0 )
          {
            v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
            if ( v53 )
              v53(&v105, &v105, 2);
          }
          v104 = 0;
        }
        if ( v101 )
        {
          if ( (v101 & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v102, &v102, 2);
          }
          v101 = 0;
        }
        v55 = v100;
        if ( v100 )
        {
          if ( !_InterlockedSub(v100 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
        }
        if ( (v118[0] & 1) != 0 )
        {
          v9 = (char *)ptr;
LABEL_257:
          operator delete(v9);
        }
      }
    }
  }
}


// Address: 0x1740eb0 | Name: _ZN3RBX12GroupService14getAlliesAsyncElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::GroupService::getAlliesAsync(RBX::GroupService *this, int64_t groupId, __int64 *a3, __int64 *a4)
{
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::StandardPages> v7; // kr00_16
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  RBX::HttpRequestType args; // [rsp+Ch] [rbp-10Ch] BYREF
  __int64 v18; // [rsp+10h] [rbp-108h] BYREF
  __int128 v19; // [rsp+18h] [rbp-100h] BYREF
  __int64 v20; // [rsp+28h] [rbp-F0h]
  _QWORD v21[4]; // [rsp+30h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::StandardPages> a1; // [rsp+50h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::StandardPages> v23; // [rsp+60h] [rbp-B8h] BYREF
  boost::function<void ()>_0 v24; // [rsp+78h] [rbp-A0h] BYREF
  boost::weak_ptr<RBX::DataModel> v25; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v26[16]; // [rsp+A8h] [rbp-70h] BYREF
  void *ptr; // [rsp+B8h] [rbp-60h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v28; // [rsp+C0h] [rbp-58h] BYREF

  ApiGroupsUrlConstruction::constructGetGroupAlliesUrl((ApiGroupsUrlConstruction *)v26, groupId);
  v6 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v25, v6);
  args = RBX::HttpRequestType::Http_RequestGroupService;
  RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[7],RBX::HttpRequestType>(
    &v23,
    &v25,
    (std::string *)v26,
    (const char (*)[7])"Groups",
    &args);
  v7 = v23;
  v23 = 0;
  pi = v25.pn.pi_;
  if ( v25.pn.pi_ && !_InterlockedSub(&v25.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v21[0] = 0;
  v9 = *a3;
  if ( *a3 )
  {
    v21[0] = *a3;
    if ( (v9 & 1) != 0 )
    {
      v21[3] = a3[3];
      *(_OWORD *)&v21[1] = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v21[1], 0);
    }
  }
  a1 = v7;
  if ( v7.pn.pi_ )
    _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
    &v28,
    (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v21));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
    &v24,
    (__int64)&v28);
  v18 = 0;
  v10 = *a4;
  if ( *a4 )
  {
    v18 = *a4;
    if ( (v10 & 1) != 0 )
    {
      v20 = a4[3];
      v19 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
    }
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::StandardPages>::element_type *, boost::function<void ()>_0 *, __int64 *))(*(_QWORD *)v7.px + 304LL))(
    v7.px,
    &v24,
    &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
  v13 = v28.l_.a1_.t_.pn.pi_;
  if ( v28.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v28.f_.vtable )
  {
    if ( ((__int64)v28.f_.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28.f_.functor, &v28.f_.functor, 2);
    }
    v28.f_.vtable = 0;
  }
  v15 = (volatile signed __int32 *)a1.pn.pi_;
  if ( a1.pn.pi_ )
  {
    if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( v21[0] )
  {
    if ( (v21[0] & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v21[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v21[1], &v21[1], 2);
    }
    v21[0] = 0;
  }
  if ( v7.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 2))(v7.pn.pi_);
      if ( !_InterlockedSub(&v7.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 3))(v7.pn.pi_);
    }
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x17413e0 | Name: _ZN3RBX12GroupService15getEnemiesAsyncElN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::GroupService::getEnemiesAsync(RBX::GroupService *this, int64_t groupId, __int64 *a3, __int64 *a4)
{
  RBX::DataModel *v6; // rax
  boost::shared_ptr<RBX::StandardPages> v7; // kr00_16
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  RBX::HttpRequestType args; // [rsp+Ch] [rbp-10Ch] BYREF
  __int64 v18; // [rsp+10h] [rbp-108h] BYREF
  __int128 v19; // [rsp+18h] [rbp-100h] BYREF
  __int64 v20; // [rsp+28h] [rbp-F0h]
  _QWORD v21[4]; // [rsp+30h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::StandardPages> a1; // [rsp+50h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::StandardPages> v23; // [rsp+60h] [rbp-B8h] BYREF
  boost::function<void ()>_0 v24; // [rsp+78h] [rbp-A0h] BYREF
  boost::weak_ptr<RBX::DataModel> v25; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v26[16]; // [rsp+A8h] [rbp-70h] BYREF
  void *ptr; // [rsp+B8h] [rbp-60h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v28; // [rsp+C0h] [rbp-58h] BYREF

  ApiGroupsUrlConstruction::constructGetGroupEnemiesUrl((ApiGroupsUrlConstruction *)v26, groupId);
  v6 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v25, v6);
  args = RBX::HttpRequestType::Http_RequestGroupService;
  RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[7],RBX::HttpRequestType>(
    &v23,
    &v25,
    (std::string *)v26,
    (const char (*)[7])"Groups",
    &args);
  v7 = v23;
  v23 = 0;
  pi = v25.pn.pi_;
  if ( v25.pn.pi_ && !_InterlockedSub(&v25.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v21[0] = 0;
  v9 = *a3;
  if ( *a3 )
  {
    v21[0] = *a3;
    if ( (v9 & 1) != 0 )
    {
      v21[3] = a3[3];
      *(_OWORD *)&v21[1] = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v21[1], 0);
    }
  }
  a1 = v7;
  if ( v7.pn.pi_ )
    _InterlockedAdd(&v7.pn.pi_->use_count_, 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
    &v28,
    (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v21));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
    &v24,
    (__int64)&v28);
  v18 = 0;
  v10 = *a4;
  if ( *a4 )
  {
    v18 = *a4;
    if ( (v10 & 1) != 0 )
    {
      v20 = a4[3];
      v19 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v19, 0);
    }
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::StandardPages>::element_type *, boost::function<void ()>_0 *, __int64 *))(*(_QWORD *)v7.px + 304LL))(
    v7.px,
    &v24,
    &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
  v13 = v28.l_.a1_.t_.pn.pi_;
  if ( v28.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v28.f_.vtable )
  {
    if ( ((__int64)v28.f_.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28.f_.functor, &v28.f_.functor, 2);
    }
    v28.f_.vtable = 0;
  }
  v15 = (volatile signed __int32 *)a1.pn.pi_;
  if ( a1.pn.pi_ )
  {
    if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( v21[0] )
  {
    if ( (v21[0] & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v21[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v21[1], &v21[1], 2);
    }
    v21[0] = 0;
  }
  if ( v7.pn.pi_ )
  {
    if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 2))(v7.pn.pi_);
      if ( !_InterlockedSub(&v7.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7.pn.pi_->_vptr$sp_counted_base + 3))(v7.pn.pi_);
    }
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1741910 | Name: _ZN3RBX12GroupService14getGroupsAsyncElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::GroupService::getGroupsAsync(RBX::GroupService *this, int64_t userId, __int64 *a3, __int64 *a4)
{
  RBX::Instance *parent; // rax
  RBX::GroupService *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::DataModel *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  char *v16; // rbx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rdi
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rdi
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rdi
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rdi
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  RBX::DataModel *v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rcx
  char *v37; // rbx
  volatile signed __int32 *v38; // rax
  __int64 v39; // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v41; // rdi
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v43; // rdi
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v45; // rdi
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v47; // rdi
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v51; // rdi
  void (__fastcall *v52)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v55; // rdi
  __int64 v56; // [rsp+0h] [rbp-2A8h]
  __int64 v57; // [rsp+0h] [rbp-2A8h]
  volatile signed __int32 *v58; // [rsp+8h] [rbp-2A0h]
  volatile signed __int32 *v59; // [rsp+8h] [rbp-2A0h]
  __int64 v60; // [rsp+10h] [rbp-298h]
  __int64 v61; // [rsp+10h] [rbp-298h]
  __int128 v62; // [rsp+18h] [rbp-290h] BYREF
  __int64 v63; // [rsp+28h] [rbp-280h]
  __int64 v64; // [rsp+30h] [rbp-278h]
  __int128 v65; // [rsp+38h] [rbp-270h] BYREF
  __int64 v66; // [rsp+48h] [rbp-260h]
  __int64 v67; // [rsp+50h] [rbp-258h]
  volatile signed __int32 *v68; // [rsp+58h] [rbp-250h]
  __int64 v69; // [rsp+60h] [rbp-248h]
  __int128 v70; // [rsp+68h] [rbp-240h] BYREF
  __int64 v71; // [rsp+78h] [rbp-230h]
  __int64 v72; // [rsp+80h] [rbp-228h]
  __int128 v73; // [rsp+88h] [rbp-220h] BYREF
  __int64 v74; // [rsp+98h] [rbp-210h]
  __int64 v75; // [rsp+A0h] [rbp-208h]
  volatile signed __int32 *v76; // [rsp+A8h] [rbp-200h]
  __int64 v77; // [rsp+B0h] [rbp-1F8h]
  __int128 v78; // [rsp+B8h] [rbp-1F0h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-1E0h]
  __int64 v80; // [rsp+D0h] [rbp-1D8h]
  __int128 v81; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v82; // [rsp+E8h] [rbp-1C0h]
  __int64 v83; // [rsp+F0h] [rbp-1B8h]
  volatile signed __int32 *v84; // [rsp+F8h] [rbp-1B0h]
  __int64 v85; // [rsp+100h] [rbp-1A8h]
  __int128 v86; // [rsp+108h] [rbp-1A0h] BYREF
  __int64 v87; // [rsp+118h] [rbp-190h]
  __int64 v88; // [rsp+120h] [rbp-188h]
  __int128 v89; // [rsp+128h] [rbp-180h] BYREF
  __int64 v90; // [rsp+138h] [rbp-170h]
  __int64 v91; // [rsp+140h] [rbp-168h]
  volatile signed __int32 *v92; // [rsp+148h] [rbp-160h]
  __int64 v93; // [rsp+150h] [rbp-158h]
  __int128 v94; // [rsp+158h] [rbp-150h] BYREF
  __int64 v95; // [rsp+168h] [rbp-140h]
  __int64 v96; // [rsp+170h] [rbp-138h]
  __int128 v97; // [rsp+178h] [rbp-130h] BYREF
  __int64 v98; // [rsp+188h] [rbp-120h]
  __int64 v99; // [rsp+190h] [rbp-118h] BYREF
  volatile signed __int32 *v100; // [rsp+198h] [rbp-110h]
  __int64 v101; // [rsp+1A0h] [rbp-108h]
  __int128 v102; // [rsp+1A8h] [rbp-100h] BYREF
  __int64 v103; // [rsp+1B8h] [rbp-F0h]
  __int64 v104; // [rsp+1C0h] [rbp-E8h]
  __int128 v105; // [rsp+1C8h] [rbp-E0h] BYREF
  __int64 v106; // [rsp+1D8h] [rbp-D0h]
  __int64 v107; // [rsp+1E0h] [rbp-C8h] BYREF
  volatile signed __int32 *v108; // [rsp+1E8h] [rbp-C0h]
  __int64 v109; // [rsp+1F0h] [rbp-B8h]
  __int128 v110; // [rsp+1F8h] [rbp-B0h] BYREF
  __int64 v111; // [rsp+208h] [rbp-A0h]
  unsigned __int64 v112; // [rsp+210h] [rbp-98h] BYREF
  _QWORD v113[3]; // [rsp+218h] [rbp-90h] BYREF
  unsigned __int64 v114; // [rsp+230h] [rbp-78h] BYREF
  _QWORD v115[3]; // [rsp+238h] [rbp-70h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+250h] [rbp-58h] BYREF
  _BYTE v117[16]; // [rsp+260h] [rbp-48h] BYREF
  void *ptr; // [rsp+270h] [rbp-38h]

  if ( userId > 0 )
  {
    if ( !this )
      return;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v8 = (RBX::GroupService *)parent;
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
    px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v8)->px;
    if ( !px )
      return;
    ApiGroupsUrlConstruction::constructGetUserGroupsUrlPathOnly((ApiGroupsUrlConstruction *)v117, userId);
    v13 = RBX::DataModel::get(this);
    RBX::weak_from<RBX::DataModel>(&v99, v13);
    v101 = 0;
    v14 = *a3;
    if ( *a3 )
    {
      v101 = *a3;
      if ( (v14 & 1) != 0 )
      {
        v103 = a3[3];
        v102 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v102, 0);
      }
    }
    v104 = 0;
    v15 = *a4;
    if ( *a4 )
    {
      v104 = *a4;
      if ( (v15 & 1) != 0 )
      {
        v106 = a4[3];
        v105 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v105, 0);
      }
    }
    v56 = v99;
    v58 = v100;
    if ( v100 )
      _InterlockedAdd(v100 + 3, 1u);
    v60 = 0;
    if ( v101 )
    {
      v60 = v101;
      if ( (v101 & 1) != 0 )
      {
        v63 = v103;
        v62 = v102;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v102, &v62, 0);
      }
    }
    v64 = 0;
    if ( v104 )
    {
      v64 = v104;
      if ( (v104 & 1) != 0 )
      {
        v66 = v106;
        v65 = v105;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v104 & 0xFFFFFFFFFFFFFFFELL))(&v105, &v65, 0);
      }
    }
    v114 = 0;
    v67 = v56;
    v68 = v58;
    if ( v58 )
      _InterlockedAdd(v58 + 3, 1u);
    v69 = 0;
    if ( v60 )
    {
      v69 = v60;
      if ( (v60 & 1) != 0 )
      {
        v71 = v63;
        v70 = v62;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v70, 0);
      }
    }
    v72 = 0;
    if ( v64 )
    {
      v72 = v64;
      if ( (v64 & 1) != 0 )
      {
        v74 = v66;
        v73 = v65;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v73, 0);
      }
    }
    v75 = v67;
    v76 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 3, 1u);
    v77 = 0;
    if ( v69 )
    {
      v77 = v69;
      if ( (v69 & 1) != 0 )
      {
        v79 = v71;
        v78 = v70;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
      }
    }
    v80 = 0;
    if ( v72 )
    {
      v80 = v72;
      if ( (v72 & 1) != 0 )
      {
        v82 = v74;
        v81 = v73;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v72 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v81, 0);
      }
    }
    v83 = v75;
    v84 = v76;
    if ( v76 )
      _InterlockedAdd(v76 + 3, 1u);
    v85 = 0;
    if ( v77 )
    {
      v85 = v77;
      if ( (v77 & 1) != 0 )
      {
        v87 = v79;
        v86 = v78;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
      }
    }
    v88 = 0;
    if ( v80 )
    {
      v88 = v80;
      if ( (v80 & 1) != 0 )
      {
        v90 = v82;
        v89 = v81;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v80 & 0xFFFFFFFFFFFFFFFELL))(&v81, &v89, 0);
      }
    }
    v91 = v83;
    v92 = v84;
    if ( v84 )
      _InterlockedAdd(v84 + 3, 1u);
    v93 = 0;
    if ( v85 )
    {
      v93 = v85;
      if ( (v85 & 1) != 0 )
      {
        v95 = v87;
        v94 = v86;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
      }
    }
    v96 = 0;
    if ( v88 )
    {
      v96 = v88;
      if ( (v88 & 1) != 0 )
      {
        v98 = v90;
        v97 = v89;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v88 & 0xFFFFFFFFFFFFFFFELL))(&v89, &v97, 0);
      }
    }
    v16 = (char *)operator new(0x50u);
    *(_QWORD *)v16 = v91;
    v17 = v92;
    *((_QWORD *)v16 + 1) = v92;
    if ( v17 )
      _InterlockedAdd(v17 + 3, 1u);
    *((_QWORD *)v16 + 2) = 0;
    v18 = v93;
    if ( v93 )
    {
      *((_QWORD *)v16 + 2) = v93;
      if ( (v18 & 1) != 0 )
      {
        *((_QWORD *)v16 + 5) = v95;
        *(_OWORD *)(v16 + 24) = v94;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(&v94, v16 + 24, 0);
      }
    }
    *((_QWORD *)v16 + 6) = 0;
    v19 = v96;
    if ( v96 )
    {
      *((_QWORD *)v16 + 6) = v96;
      if ( (v19 & 1) != 0 )
      {
        *((_QWORD *)v16 + 9) = v98;
        *(_OWORD *)(v16 + 56) = v97;
        v115[0] = v16;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v19 & 0xFFFFFFFFFFFFFFFELL))(&v97, v16 + 56, 0);
        v115[0] = v16;
        if ( !v96 )
          goto LABEL_87;
        if ( (v96 & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v96 & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(&v97, &v97, 2);
        }
      }
      v96 = 0;
    }
    else
    {
      v115[0] = v16;
    }
LABEL_87:
    if ( v93 )
    {
      if ( (v93 & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
          v21(&v94, &v94, 2);
      }
      v93 = 0;
    }
    v22 = v92;
    if ( v92 && !_InterlockedSub(v92 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    if ( v88 )
    {
      if ( (v88 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v88 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v89, &v89, 2);
      }
      v88 = 0;
    }
    if ( v85 )
    {
      if ( (v85 & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v86, &v86, 2);
      }
      v85 = 0;
    }
    v25 = v84;
    if ( v84 && !_InterlockedSub(v84 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    if ( v80 )
    {
      if ( (v80 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v80 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(&v81, &v81, 2);
      }
      v80 = 0;
    }
    if ( v77 )
    {
      if ( (v77 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v78, &v78, 2);
      }
      v77 = 0;
    }
    v28 = v76;
    if ( v76 && !_InterlockedSub(v76 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    v114 = (unsigned __int64)off_28DD9C0;
    if ( v72 )
    {
      if ( (v72 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v73, &v73, 2);
      }
      v72 = 0;
    }
    if ( v69 )
    {
      if ( (v69 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v70, &v70, 2);
      }
      v69 = 0;
    }
    v31 = v68;
    if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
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
    if ( v60 )
    {
      if ( (v60 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(&v62, &v62, 2);
      }
    }
    if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
    v34 = RBX::DataModel::get(this);
    RBX::weak_from<RBX::DataModel>(&v107, v34);
    v109 = 0;
    v35 = *a4;
    if ( *a4 )
    {
      v109 = *a4;
      if ( (v35 & 1) != 0 )
      {
        v111 = a4[3];
        v110 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v110, 0);
      }
    }
    v36 = v107;
    v57 = v107;
    v59 = v108;
    if ( v108 )
      _InterlockedAdd(v108 + 3, 1u);
    v61 = 0;
    if ( v109 )
    {
      v61 = v109;
      if ( (v109 & 1) != 0 )
      {
        v63 = v111;
        v62 = v110;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v109 & 0xFFFFFFFFFFFFFFFELL))(&v110, &v62, 0);
        v36 = v57;
      }
    }
    v112 = 0;
    v67 = v36;
    v68 = v59;
    if ( v59 )
      _InterlockedAdd(v59 + 3, 1u);
    v69 = 0;
    if ( v61 )
    {
      v69 = v61;
      if ( (v61 & 1) != 0 )
      {
        v71 = v63;
        v70 = v62;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(&v62, &v70, 0);
        v36 = v67;
      }
    }
    v75 = v36;
    v76 = v68;
    if ( v68 )
      _InterlockedAdd(v68 + 3, 1u);
    v77 = 0;
    if ( v69 )
    {
      v77 = v69;
      if ( (v69 & 1) != 0 )
      {
        v79 = v71;
        v78 = v70;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v78, 0);
        v36 = v75;
      }
    }
    v83 = v36;
    v84 = v76;
    if ( v76 )
      _InterlockedAdd(v76 + 3, 1u);
    v85 = 0;
    if ( v77 )
    {
      v85 = v77;
      if ( (v77 & 1) != 0 )
      {
        v87 = v79;
        v86 = v78;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v86, 0);
        v36 = v83;
      }
    }
    v91 = v36;
    v92 = v84;
    if ( v84 )
      _InterlockedAdd(v84 + 3, 1u);
    v93 = 0;
    if ( v85 )
    {
      v93 = v85;
      if ( (v85 & 1) != 0 )
      {
        v95 = v87;
        v94 = v86;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v94, 0);
      }
    }
    v37 = (char *)operator new(0x30u);
    *(_QWORD *)v37 = v91;
    v38 = v92;
    *((_QWORD *)v37 + 1) = v92;
    if ( v38 )
      _InterlockedAdd(v38 + 3, 1u);
    *((_QWORD *)v37 + 2) = 0;
    v39 = v93;
    if ( v93 )
    {
      *((_QWORD *)v37 + 2) = v93;
      if ( (v39 & 1) != 0 )
      {
        *((_QWORD *)v37 + 5) = v95;
        *(_OWORD *)(v37 + 24) = v94;
        v113[0] = v37;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v94, v37 + 24, 0);
        v113[0] = v37;
        if ( !v93 )
          goto LABEL_192;
        if ( (v93 & 1) == 0 )
        {
          v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
          if ( v40 )
            v40(&v94, &v94, 2);
        }
      }
      v93 = 0;
    }
    else
    {
      v113[0] = v37;
    }
LABEL_192:
    v41 = v92;
    if ( v92 && !_InterlockedSub(v92 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    if ( v85 )
    {
      if ( (v85 & 1) == 0 )
      {
        v42 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
        if ( v42 )
          v42(&v86, &v86, 2);
      }
      v85 = 0;
    }
    v43 = v84;
    if ( v84 && !_InterlockedSub(v84 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    if ( v77 )
    {
      if ( (v77 & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&v78, &v78, 2);
      }
      v77 = 0;
    }
    v45 = v76;
    if ( v76 && !_InterlockedSub(v76 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    v112 = (unsigned __int64)off_28DD9E0;
    if ( v69 )
    {
      if ( (v69 & 1) == 0 )
      {
        v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
        if ( v46 )
          v46(&v70, &v70, 2);
      }
      v69 = 0;
    }
    v47 = v68;
    if ( v68 && !_InterlockedSub(v68 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    if ( v61 )
    {
      if ( (v61 & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v61 & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(&v62, &v62, 2);
      }
    }
    if ( v59 && !_InterlockedSub(v59 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    RBX::HttpRbxApiService::getAsync(px, v117, 0, 10, &v114, &v112);
    if ( v112 )
    {
      if ( (v112 & 1) == 0 )
      {
        v49 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v112 & 0xFFFFFFFFFFFFFFFELL);
        if ( v49 )
          v49(v113, v113, 2);
      }
      v112 = 0;
    }
    if ( v109 )
    {
      if ( (v109 & 1) == 0 )
      {
        v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
        if ( v50 )
          v50(&v110, &v110, 2);
      }
      v109 = 0;
    }
    v51 = v108;
    if ( v108 && !_InterlockedSub(v108 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    if ( v114 )
    {
      if ( (v114 & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(v115, v115, 2);
      }
      v114 = 0;
    }
    if ( v104 )
    {
      if ( (v104 & 1) == 0 )
      {
        v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
        if ( v53 )
          v53(&v105, &v105, 2);
      }
      v104 = 0;
    }
    if ( v101 )
    {
      if ( (v101 & 1) == 0 )
      {
        v54 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
        if ( v54 )
          v54(&v102, &v102, 2);
      }
      v101 = 0;
    }
    v55 = v100;
    if ( v100 && !_InterlockedSub(v100 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    if ( (v117[0] & 1) != 0 )
      operator delete(ptr);
    return;
  }
  a0 = 0;
  boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
    (const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)a3,
    (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__((unsigned __int64)a3, &a0));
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
}


// Address: 0x1743610 | Name: _ZN3RBX12GroupServiceC2Ev
void __fastcall RBX::GroupService::GroupService(RBX::GroupService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  size_t *v5; // rdx
  char v6; // [rsp+0h] [rbp-38h] BYREF
  char v7[13]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v8; // [rsp+Eh] [rbp-2Ah]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28DD808;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28DD518;
  this->groupRolesLRUCache._vptr$LRUCache = (int (**)(void))&off_28DD948;
  this->groupRolesLRUCache.list.__end_.__prev_ = &this->groupRolesLRUCache.list.__end_;
  this->groupRolesLRUCache.list.__end_.__next_ = &this->groupRolesLRUCache.list.__end_;
  this->groupRolesLRUCache.list.__size_alloc_.__value_ = 0;
  this->groupRolesLRUCache.index.table_.current_ = 0;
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
  this->groupRolesLRUCache.index.table_.bucket_count_ = *v5;
  this->groupRolesLRUCache.index.table_.size_ = 0;
  this->groupRolesLRUCache.index.table_.mlf_ = 1.0;
  *(_OWORD *)&this->groupRolesLRUCache.index.table_.max_load_ = 0;
  this->groupRolesLRUCache.totalMemory = 0;
  v8 = 0;
  ptr = 0;
  v6 = 24;
  strcpy(v7, "GroupService");
  RBX::Instance::setName(this, (const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1743790 | Name: _ZN3RBX12GroupService29onReceivedRawGroupInfoSuccessEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvNS_10Reflection7VariantEEEENSC_IFvSB_EEE
unsigned __int64 __fastcall RBX::GroupService::onReceivedRawGroupInfoSuccess(
        _QWORD *a1,
        char *a2,
        const boost::function1<void,RBX::Reflection::Variant>_0 *a3,
        _QWORD *a4)
{
  volatile signed __int32 *v4; // rbx
  char *v7; // r8
  signed __int32 v8; // eax
  __int64 v9; // rcx
  signed __int32 v10; // ett
  const char *v11; // rdx
  volatile signed __int32 *v12; // r14
  RBX::Reflection::Variant a0; // [rsp+0h] [rbp-D8h] BYREF
  unsigned __int64 v15; // [rsp+B8h] [rbp-20h]

  v15 = __readfsqword(0x28u);
  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 )
  {
    v7 = a2;
    v8 = *((_DWORD *)v4 + 2);
    while ( v8 )
    {
      v9 = (unsigned int)(v8 + 1);
      v10 = v8;
      v8 = _InterlockedCompareExchange(v4 + 2, v9, v8);
      if ( v10 == v8 )
      {
        if ( *a1 )
        {
          *(_OWORD *)&a0.value.data[16] = 0;
          memset(&a0, 0, 24);
          if ( RBX::LuaWebService::parseWebJSONResponseHelper(
                 (std::string *)a2,
                 0,
                 (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&a0.value.data[16],
                 (std::string *)&a0) )
          {
            *(_QWORD *)&a0.value.data[56] = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
            *(_QWORD *)&a0.value.data[64] = 0;
            *(_QWORD *)&a0.value.data[72] = *(_QWORD *)&a0.value.data[16];
            *(_QWORD *)&a0.value.data[80] = *(_QWORD *)&a0.value.data[24];
            if ( *(_QWORD *)&a0.value.data[24] )
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&a0.value.data[24] + 8LL), 1u);
            if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
            {
              *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                               (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
              qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
              __cxa_guard_release(&byte_29F1538);
            }
            *(_QWORD *)&a0.value.data[64] = &xmmword_29F1520;
            a2 = &a0.value.data[56];
            boost::function1<void,RBX::Reflection::Variant>::operator()(
              a3,
              (const RBX::Reflection::Type **)&a0.value.data[56]);
            if ( *(_QWORD *)&a0.value.data[64] )
              (*(void (__fastcall **)(char *))(*(_QWORD *)&a0.value.data[64] + 16LL))(&a0.value.data[72]);
          }
          else
          {
            if ( ((__int64)a0._type & 1) != 0 )
              v11 = *(const char **)a0.value.data;
            else
              v11 = (char *)&a0._type + 1;
            RBX::format((RBX *)&a0.value.data[32], "GroupService:GetGroupInfoAsync() failed because %s", v11);
            a2 = &a0.value.data[32];
            boost::function1<void,std::string>::operator()(a4, (__int128 *)&a0.value.data[32]);
            if ( (a0.value.data[32] & 1) != 0 )
              operator delete(*(void **)&a0.value.data[48]);
          }
          if ( ((__int64)a0._type & 1) != 0 )
            operator delete(*(void **)a0.value.data);
          v12 = *(volatile signed __int32 **)&a0.value.data[24];
          if ( *(_QWORD *)&a0.value.data[24] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&a0.value.data[24] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
          }
        }
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, char *, const boost::function1<void,RBX::Reflection::Variant>_0 *, __int64, char *))(*(_QWORD *)v4 + 16LL))(
            v4,
            a2,
            a3,
            v9,
            v7);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        return __readfsqword(0x28u);
      }
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x1743a70 | Name: _ZN3RBX12GroupService27onReceivedRawGroupInfoErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEE
void __fastcall RBX::GroupService::onReceivedRawGroupInfoError(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  __int128 *v5; // rcx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  signed __int32 v8; // ett
  unsigned __int64 v9; // rax
  const char *v10; // rcx
  char *v11; // rdi
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  char *v13; // [rsp+10h] [rbp-38h]
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v3 = (volatile signed __int32 *)a1[1];
  if ( v3 )
  {
    v5 = a2;
    v6 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = (unsigned int)(v6 + 1);
      v8 = v6;
      v6 = _InterlockedCompareExchange(v3 + 2, v7, v6);
    }
    while ( v8 != v6 );
    if ( !*a1 )
    {
LABEL_17:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, __int64, __int128 *))(*(_QWORD *)v3 + 16LL))(
          v3,
          a2,
          v7,
          v5);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    v9 = *(unsigned __int8 *)a2;
    if ( (v9 & 1) != 0 )
    {
      if ( *((_QWORD *)a2 + 1) )
        goto LABEL_8;
    }
    else if ( v9 >> 1 )
    {
LABEL_8:
      if ( (v9 & 1) != 0 )
        v10 = (const char *)*((_QWORD *)a2 + 2);
      else
        v10 = (char *)a2 + 1;
      RBX::format((RBX *)&v14, "GroupService:GetGroupInfoAsync() failed because %s", v10);
      a2 = &v14;
      boost::function1<void,std::string>::operator()(a3, &v14);
      if ( (v14 & 1) == 0 )
        goto LABEL_17;
      v11 = (char *)ptr;
LABEL_16:
      operator delete(v11);
      goto LABEL_17;
    }
    v13 = (char *)operator new(0x50u);
    v12 = xmmword_3E5090;
    strcpy(v13, "GroupService:GetGroupInfoAsync() failed because of an unknown error.");
    a2 = &v12;
    boost::function1<void,std::string>::operator()(a3, &v12);
    if ( (v12 & 1) == 0 )
      goto LABEL_17;
    v11 = v13;
    goto LABEL_16;
  }
}


// Address: 0x1743c20 | Name: _ZN3RBX12GroupService29onReceivedRawGetGroupsSuccessEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvNS1_10shared_ptrIKNS5_6vectorINS_10Reflection7VariantENS9_ISG_EEEEEEEEENSC_IFvSB_EEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupsSuccess(
        __int64 a1,
        unsigned __int8 *a2,
        const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *v11; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_3;
  }
  else if ( v6 >> 1 )
  {
LABEL_3:
    valueArray = 0;
    if ( RBX::WebParser::parseJSONArray((const std::string *)a2, &valueArray) )
    {
      a0 = valueArray;
      if ( valueArray.pn.pi_ )
        _InterlockedAdd(&valueArray.pn.pi_->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
        a3,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v7, &a0));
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
    }
    else
    {
      v11 = operator new(0x30u);
      v10 = xmmword_3E53F0;
      strcpy((char *)v11, "GroupService:GetGroupsAsync() error occurred");
      boost::function1<void,std::string>::operator()(a4, &v10);
      if ( (v10 & 1) != 0 )
        operator delete(v11);
    }
    v9 = valueArray.pn.pi_;
    if ( valueArray.pn.pi_ && !_InterlockedSub(&valueArray.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
    return;
  }
  ptr = operator new(0x40u);
  v14 = xmmword_3E8C50;
  strcpy((char *)ptr, "GroupService:GetGroupsAsync() Invalid response received");
  boost::function1<void,std::string>::operator()(a4, &v14);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1743ea0 | Name: _ZN3RBX12GroupService27onReceivedRawGetGroupsErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupsError(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  __int128 *v5; // rcx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  signed __int32 v8; // ett
  unsigned __int64 v9; // rax
  const char *v10; // rcx
  char *v11; // rdi
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  char *v13; // [rsp+10h] [rbp-38h]
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v3 = (volatile signed __int32 *)a1[1];
  if ( v3 )
  {
    v5 = a2;
    v6 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v6 )
        return;
      v7 = (unsigned int)(v6 + 1);
      v8 = v6;
      v6 = _InterlockedCompareExchange(v3 + 2, v7, v6);
    }
    while ( v8 != v6 );
    if ( !*a1 )
    {
LABEL_17:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, __int64, __int128 *))(*(_QWORD *)v3 + 16LL))(
          v3,
          a2,
          v7,
          v5);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    v9 = *(unsigned __int8 *)a2;
    if ( (v9 & 1) != 0 )
    {
      if ( *((_QWORD *)a2 + 1) )
        goto LABEL_8;
    }
    else if ( v9 >> 1 )
    {
LABEL_8:
      if ( (v9 & 1) != 0 )
        v10 = (const char *)*((_QWORD *)a2 + 2);
      else
        v10 = (char *)a2 + 1;
      RBX::format((RBX *)&v14, "GroupService:GetGroupsAsync() failed because %s", v10);
      a2 = &v14;
      boost::function1<void,std::string>::operator()(a3, &v14);
      if ( (v14 & 1) == 0 )
        goto LABEL_17;
      v11 = (char *)ptr;
LABEL_16:
      operator delete(v11);
      goto LABEL_17;
    }
    v13 = (char *)operator new(0x50u);
    v12 = xmmword_3EA4A0;
    strcpy(v13, "GroupService:GetGroupsAsync() failed because of an unknown error.");
    a2 = &v12;
    boost::function1<void,std::string>::operator()(a3, &v12);
    if ( (v12 & 1) == 0 )
      goto LABEL_17;
    v11 = v13;
    goto LABEL_16;
  }
}


// Address: 0x1744050 | Name: _ZN3RBX12GroupService21callGetRolesCallbacksElNS0_16GroupRolesResultE
unsigned __int64 __fastcall RBX::GroupService::callGetRolesCallbacks(
        __int64 a1,
        __int64 a2,
        const RBX::GroupService::GroupRolesResult *a3)
{
  _QWORD *v3; // r14
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // r13
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rbp
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rbx
  _QWORD *v11; // rdi
  char *v12; // rbx
  char *v13; // rbp
  void *v14; // rdi
  char *v15; // rdi
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  _QWORD *exception; // rax
  _QWORD *ptr; // [rsp+8h] [rbp-D0h]
  __int128 v21; // [rsp+10h] [rbp-C8h] BYREF
  void *v22[2]; // [rsp+20h] [rbp-B8h]
  __int128 v23; // [rsp+30h] [rbp-A8h]
  __int64 v24; // [rsp+48h] [rbp-90h]
  volatile signed __int32 *v25; // [rsp+50h] [rbp-88h]
  __int64 key; // [rsp+58h] [rbp-80h] BYREF
  __int64 v27; // [rsp+60h] [rbp-78h] BYREF
  volatile signed __int32 *v28; // [rsp+68h] [rbp-70h]
  size_t size[4]; // [rsp+70h] [rbp-68h] BYREF
  size_t *v30; // [rsp+90h] [rbp-48h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  key = a2;
  boost::make_shared<RBX::GroupService::GroupRolesResult,RBX::GroupService::GroupRolesResult const&>(a3);
  v23 = 0;
  *(_OWORD *)v22 = 0;
  v21 = 0;
  size[0] = 0;
  if ( RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::fetch(
         (RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *)(a1 + 136),
         &key,
         (RBX::GroupService::GroupRolesRequestRecord *)&v21,
         size,
         1) )
  {
    ptr = v22[1];
    v3 = (_QWORD *)v23;
    v22[1] = 0;
    v23 = 0;
    v4 = v24;
    v5 = v25;
    if ( v25 )
      _InterlockedAdd(v25 + 2, 1u);
    *((_QWORD *)&v21 + 1) = v4;
    v6 = (volatile signed __int32 *)v22[0];
    v22[0] = (void *)v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = dword_285F1D8 - 1LL;
    if ( !dword_285F1D8 )
      v7 = 0;
    while ( *(_QWORD *)(a1 + 160) > v7 )
      RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::remove(
        (RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long> > *)(a1 + 136),
        (const __int64 *)(*(_QWORD *)(a1 + 144) + 16LL));
    (*(void (__fastcall **)(__int64, __int64 *, __int128 *, _QWORD))(*(_QWORD *)(a1 + 136) + 24LL))(
      a1 + 136,
      &key,
      &v21,
      0);
    if ( ptr != v3 )
    {
      v8 = ptr;
      do
      {
        v9 = (_QWORD *)v8[4];
        if ( v9 )
        {
          if ( v8 == v9 )
          {
            v30 = size;
            (*(void (__fastcall **)(_QWORD, size_t *))(*(_QWORD *)v8[4] + 24LL))(v8[4], size);
          }
          else
          {
            v30 = (size_t *)(*(__int64 (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
          }
        }
        else
        {
          v30 = 0;
        }
        v27 = v24;
        v28 = v25;
        if ( v25 )
          _InterlockedAdd(v25 + 2, 1u);
        if ( !v30 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        (*(void (__fastcall **)(size_t *, __int64 *))(*v30 + 48))(v30, &v27);
        v10 = v28;
        if ( v28 )
        {
          if ( !_InterlockedSub(v28 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        if ( size == v30 )
        {
          (*(void (__fastcall **)(size_t *))(*v30 + 32))(v30);
        }
        else if ( v30 )
        {
          (*(void (**)(void))(*v30 + 40))();
        }
        v8 += 6;
      }
      while ( v3 != v8 );
    }
    if ( ptr )
    {
      while ( ptr != v3 )
      {
        v11 = (_QWORD *)*(v3 - 2);
        v3 -= 6;
        if ( v3 == v11 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v11 + 32LL))(v11);
        }
        else if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v11 + 40LL))(v11);
        }
      }
      operator delete(ptr);
    }
  }
  v12 = (char *)v22[1];
  if ( v22[1] )
  {
    v13 = (char *)v23;
    v14 = v22[1];
    if ( (void *)v23 != v22[1] )
    {
      do
      {
        while ( 1 )
        {
          v15 = (char *)*((_QWORD *)v13 - 2);
          v13 -= 48;
          if ( v13 != v15 )
            break;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 32LL))(v15);
          if ( v12 == v13 )
            goto LABEL_48;
        }
        if ( v15 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 40LL))(v15);
      }
      while ( v12 != v13 );
LABEL_48:
      v14 = v22[1];
    }
    *(_QWORD *)&v23 = v12;
    operator delete(v14);
  }
  v16 = (volatile signed __int32 *)v22[0];
  if ( v22[0] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v22[0] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = v25;
  if ( v25 )
  {
    if ( !_InterlockedSub(v25 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  return __readfsqword(0x28u);
}


// Address: 0x1744570 | Name: _ZN3RBX12GroupService33onReceivedRawGetGroupRolesSuccessElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupRolesSuccess(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  const boost::unordered::detail::false_type *v5; // rax
  __int64 v6; // rcx
  const boost::unordered::detail::false_type *v7; // rsi
  __int64 v8; // rdi
  const boost::unordered::detail::false_type *v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // r14
  bool isObject; // al
  __int64 v14; // rbp
  int v15; // r13d
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  char *v20; // rax
  void *v21; // rcx
  int v22; // edx
  size_t v23; // r8
  const void *v24; // r9
  int v25; // ebx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v26; // r13
  size_t v27; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v28; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  void *v32; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v33; // r14
  size_t v34; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rbp
  _QWORD *v36; // r14
  __int64 v37; // rbx
  void **v38; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v39; // r14
  size_t v40; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v41; // rbp
  __int64 v42; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v43; // r14
  size_t v44; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v45; // rbp
  __int128 v46; // [rsp+0h] [rbp-2E8h] BYREF
  void *v47; // [rsp+10h] [rbp-2D8h]
  char v48; // [rsp+20h] [rbp-2C8h]
  _OWORD v49[2]; // [rsp+28h] [rbp-2C0h] BYREF
  __int64 x_8; // [rsp+48h] [rbp-2A0h]
  __int64 x_16; // [rsp+50h] [rbp-298h]
  int x_24; // [rsp+58h] [rbp-290h]
  __int128 x_32; // [rsp+60h] [rbp-288h]
  _BYTE v54[24]; // [rsp+70h] [rbp-278h] BYREF
  void *ptr; // [rsp+88h] [rbp-260h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+90h] [rbp-258h] BYREF
  __int64 v57; // [rsp+98h] [rbp-250h]
  RBX::json::ArrayIteratorHelper v58; // [rsp+A0h] [rbp-248h] BYREF
  RBX::json::Value v59; // [rsp+A8h] [rbp-240h] BYREF
  char v60[8]; // [rsp+B8h] [rbp-230h] BYREF
  _BYTE v61[16]; // [rsp+C0h] [rbp-228h] BYREF
  void *v62; // [rsp+D0h] [rbp-218h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v63; // [rsp+D8h] [rbp-210h] BYREF
  _BYTE v64[8]; // [rsp+108h] [rbp-1E0h] BYREF
  _BYTE v65[16]; // [rsp+110h] [rbp-1D8h] BYREF
  void *v66; // [rsp+120h] [rbp-1C8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v67; // [rsp+128h] [rbp-1C0h] BYREF
  _BYTE v68[8]; // [rsp+158h] [rbp-190h] BYREF
  _BYTE v69[16]; // [rsp+160h] [rbp-188h] BYREF
  void *v70; // [rsp+170h] [rbp-178h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v71; // [rsp+178h] [rbp-170h] BYREF
  _BYTE v72[8]; // [rsp+1A8h] [rbp-140h] BYREF
  _BYTE v73[16]; // [rsp+1B0h] [rbp-138h] BYREF
  void *v74; // [rsp+1C0h] [rbp-128h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v75; // [rsp+1C8h] [rbp-120h] BYREF
  char v76[8]; // [rsp+1F8h] [rbp-F0h] BYREF
  _BYTE v77[16]; // [rsp+200h] [rbp-E8h] BYREF
  void *v78; // [rsp+210h] [rbp-D8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v79; // [rsp+218h] [rbp-D0h] BYREF
  __int64 v80; // [rsp+248h] [rbp-A0h]
  RBX::json::Value v81; // [rsp+250h] [rbp-98h] BYREF
  RBX::json::Value v82; // [rsp+260h] [rbp-88h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+270h] [rbp-78h] BYREF
  RBX::json::ArrayIterator v84; // [rsp+278h] [rbp-70h] BYREF
  RBX::json::Value v85; // [rsp+280h] [rbp-68h] BYREF
  RBX::json::Document v86; // [rsp+290h] [rbp-58h] BYREF
  RBX::json::Value v87[4]; // [rsp+2A8h] [rbp-40h] BYREF

  memset(v49, 0, 25);
  v5 = &stru_495510;
  v6 = 38;
  do
  {
    v7 = v5;
    v8 = v6 + ~(v6 / 2);
    if ( *(_QWORD *)&v5[8 * (v6 / 2)].gap0 >= 0xBu )
      v8 = v6 / 2;
    v5 += 8 * (v6 / 2) + 8;
    if ( *(_QWORD *)&v7[8 * (v6 / 2)].gap0 >= 0xBu )
      v5 = v7;
    v6 = v8;
  }
  while ( v8 );
  v9 = v5 - 8;
  if ( v5 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v9 = v5;
  x_8 = *(_QWORD *)&v9->gap0;
  x_16 = 0;
  x_24 = 1065353216;
  x_32 = 0;
  v48 = 1;
  v10 = *a3;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)a3 + 1);
  else
    v11 = v10 >> 1;
  if ( v11 )
  {
    RBX::json::parse(&v86, (const std::string *)a3);
    if ( RBX::json::Document::hasError(&v86) || !RBX::json::Value::isObject(&v86) )
    {
      v48 = 0;
      std::string::assign(v49, "Error parsing result");
      v68[0] = 0;
      std::string::basic_string(v69, v49);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
        &v71,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8));
      RBX::GroupService::callGetRolesCallbacks(a1, a2, (const RBX::GroupService::GroupRolesResult *)v68);
      buckets = v71.buckets_;
      if ( v71.buckets_ )
      {
        if ( v71.size_ )
        {
          bucket_count = v71.bucket_count_;
          next = v71.buckets_[v71.bucket_count_].next_;
          do
          {
            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
            if ( ((__int64)next[4].next_ & 1) != 0 )
              operator delete(next[6].next_);
            operator delete(next);
            --v71.size_;
            next = buckets[bucket_count].next_;
          }
          while ( next );
          buckets = v71.buckets_;
        }
        operator delete(buckets);
        *(_OWORD *)&v71.max_load_ = 0;
      }
      if ( (v69[0] & 1) != 0 )
      {
        v32 = v70;
        goto LABEL_60;
      }
      goto LABEL_61;
    }
    v85 = RBX::json::Value::operator[](&v86, "data");
    if ( RBX::json::Value::isArray(&v85) )
    {
      v58.value = RBX::json::Value::elements(&v85).value;
      v12 = a2;
      v57 = a1;
      v84.it = RBX::json::ArrayIteratorHelper::begin(&v58).it;
      rhs.it = RBX::json::ArrayIteratorHelper::end(&v58).it;
      v80 = a2;
      while ( 1 )
      {
        if ( !RBX::json::ArrayIterator::operator!=(&v84, &rhs) )
        {
          v60[0] = v48;
          std::string::basic_string(v61, v49);
          v42 = v57;
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
            &v63,
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8));
          RBX::GroupService::callGetRolesCallbacks(v42, v12, (const RBX::GroupService::GroupRolesResult *)v60);
          v43 = v63.buckets_;
          if ( v63.buckets_ )
          {
            if ( v63.size_ )
            {
              v44 = v63.bucket_count_;
              v45 = v63.buckets_[v63.bucket_count_].next_;
              do
              {
                v43[v44] = (boost::unordered::detail::ptr_bucket)v45->next_;
                if ( ((__int64)v45[4].next_ & 1) != 0 )
                  operator delete(v45[6].next_);
                operator delete(v45);
                --v63.size_;
                v45 = v43[v44].next_;
              }
              while ( v45 );
              v43 = v63.buckets_;
            }
            operator delete(v43);
            *(_OWORD *)&v63.max_load_ = 0;
          }
          if ( (v61[0] & 1) != 0 )
          {
            v32 = v62;
LABEL_60:
            operator delete(v32);
          }
          goto LABEL_61;
        }
        v82 = RBX::json::ArrayIterator::operator*(&v84);
        k = 0;
        v46 = 0;
        v47 = 0;
        v81 = RBX::json::Value::operator[](&v82, (const char *)&stru_45F992.weak_this_.pn.pi_ + 7);
        if ( RBX::json::Value::isObject(&v81) )
        {
          *(RBX::json::Value *)v54 = RBX::json::Value::operator[](&v81, "id");
          k = RBX::json::Value::get<long>((const RBX::json::Value *)v54, 0);
        }
        v59 = RBX::json::Value::operator[](&v82, "role");
        isObject = RBX::json::Value::isObject(&v59);
        v14 = v57;
        if ( isObject )
        {
          *(RBX::json::Value *)v54 = RBX::json::Value::operator[](&v59, "rank");
          v15 = RBX::json::Value::get<int>((const RBX::json::Value *)v54, -1);
          v87[0] = RBX::json::Value::operator[](&v59, "name");
          RBX::json::Value::get((RBX::json::Value *)v54, (const char *)v87);
          if ( (v46 & 1) != 0 )
          {
            *(_BYTE *)v47 = 0;
            *((_QWORD *)&v46 + 1) = 0;
          }
          else
          {
            LOWORD(v46) = 0;
          }
          std::string::reserve(&v46, 0);
          v47 = *(void **)&v54[16];
          v46 = *(_OWORD *)v54;
          if ( v15 != -1 )
          {
            if ( k )
            {
              if ( (v46 & 1) != 0 )
              {
                if ( *((_QWORD *)&v46 + 1) )
                  goto LABEL_31;
              }
              else if ( (unsigned __int64)(unsigned __int8)v46 >> 1 )
              {
                goto LABEL_31;
              }
              if ( (unsigned int)std::string::compare(&v46, 0, -1, &uri_string, 0) )
              {
LABEL_31:
                *(_OWORD *)&v54[8] = 0;
                ptr = 0;
                std::string::operator=((soap *)&v54[8], (int)&v46, v16, v17, v18, v19);
                *(_DWORD *)v54 = v15;
                v20 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::operator[](
                                (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8),
                                &k);
                v21 = (void *)*(unsigned int *)v54;
                *((_DWORD *)v20 + 2) = *(_DWORD *)v54;
                std::string::operator=((soap *)(v20 + 16), (int)&v54[8], v22, v21, v23, v24);
                if ( (v54[8] & 1) != 0 )
                  operator delete(ptr);
                v25 = 0;
                if ( (v46 & 1) == 0 )
                {
LABEL_45:
                  if ( v25 )
                    goto LABEL_61;
                  goto LABEL_49;
                }
                goto LABEL_48;
              }
            }
          }
        }
        v48 = 0;
        std::string::assign(v49, "Error parsing result: Invalid info for group");
        v76[0] = v48;
        std::string::basic_string(v77, v49);
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
          &v79,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8));
        RBX::GroupService::callGetRolesCallbacks(v14, v12, (const RBX::GroupService::GroupRolesResult *)v76);
        v26 = v79.buckets_;
        if ( v79.buckets_ )
        {
          if ( v79.size_ )
          {
            v27 = v79.bucket_count_;
            v28 = v79.buckets_[v79.bucket_count_].next_;
            do
            {
              v26[v27] = (boost::unordered::detail::ptr_bucket)v28->next_;
              if ( ((__int64)v28[4].next_ & 1) != 0 )
                operator delete(v28[6].next_);
              operator delete(v28);
              --v79.size_;
              v28 = v26[v27].next_;
            }
            while ( v28 );
            v26 = v79.buckets_;
            v12 = v80;
          }
          operator delete(v26);
          *(_OWORD *)&v79.max_load_ = 0;
        }
        v25 = 1;
        if ( (v77[0] & 1) != 0 )
        {
          operator delete(v78);
          if ( (v46 & 1) == 0 )
            goto LABEL_45;
        }
        else if ( (v46 & 1) == 0 )
        {
          goto LABEL_45;
        }
LABEL_48:
        operator delete(v47);
        if ( v25 )
          goto LABEL_61;
LABEL_49:
        RBX::json::ArrayIterator::operator++(&v84);
      }
    }
    v48 = 0;
    std::string::assign(v49, "Error parsing result: no data.");
    v64[0] = 0;
    std::string::basic_string(v65, v49);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v67,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8));
    RBX::GroupService::callGetRolesCallbacks(a1, a2, (const RBX::GroupService::GroupRolesResult *)v64);
    v39 = v67.buckets_;
    if ( v67.buckets_ )
    {
      if ( v67.size_ )
      {
        v40 = v67.bucket_count_;
        v41 = v67.buckets_[v67.bucket_count_].next_;
        do
        {
          v39[v40] = (boost::unordered::detail::ptr_bucket)v41->next_;
          if ( ((__int64)v41[4].next_ & 1) != 0 )
            operator delete(v41[6].next_);
          operator delete(v41);
          --v67.size_;
          v41 = v39[v40].next_;
        }
        while ( v41 );
        v39 = v67.buckets_;
      }
      operator delete(v39);
      *(_OWORD *)&v67.max_load_ = 0;
    }
    if ( (v65[0] & 1) != 0 )
    {
      v32 = v66;
      goto LABEL_60;
    }
LABEL_61:
    RBX::json::Document::~Document(&v86);
  }
  else
  {
    v48 = 0;
    std::string::assign(v49, &xmmword_46480D);
    v72[0] = 0;
    std::string::basic_string(v73, v49);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v75,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v49[1] + 8));
    RBX::GroupService::callGetRolesCallbacks(a1, a2, (const RBX::GroupService::GroupRolesResult *)v72);
    v33 = v75.buckets_;
    if ( v75.buckets_ )
    {
      if ( v75.size_ )
      {
        v34 = v75.bucket_count_;
        v35 = v75.buckets_[v75.bucket_count_].next_;
        do
        {
          v33[v34] = (boost::unordered::detail::ptr_bucket)v35->next_;
          if ( ((__int64)v35[4].next_ & 1) != 0 )
            operator delete(v35[6].next_);
          operator delete(v35);
          --v75.size_;
          v35 = v33[v34].next_;
        }
        while ( v35 );
        v33 = v75.buckets_;
      }
      operator delete(v33);
      *(_OWORD *)&v75.max_load_ = 0;
    }
    if ( (v73[0] & 1) != 0 )
      operator delete(v74);
  }
  v36 = (_QWORD *)*((_QWORD *)&x_32 + 1);
  if ( *((_QWORD *)&x_32 + 1) )
  {
    if ( x_16 )
    {
      v37 = x_8;
      v38 = *(void ***)(*((_QWORD *)&x_32 + 1) + 8 * x_8);
      do
      {
        v36[v37] = *v38;
        if ( ((_BYTE)v38[4] & 1) != 0 )
          operator delete(v38[6]);
        operator delete(v38);
        --x_16;
        v38 = (void **)v36[v37];
      }
      while ( v38 );
      v36 = (_QWORD *)*((_QWORD *)&x_32 + 1);
    }
    operator delete(v36);
    x_32 = 0;
  }
  if ( (v49[0] & 1) != 0 )
    operator delete(*(void **)&v49[1]);
}


// Address: 0x1745330 | Name: _ZN3RBX12GroupService31onReceivedRawGetGroupRolesErrorElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupRolesError(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  const boost::unordered::detail::false_type *v8; // rax
  __int64 v9; // rcx
  const boost::unordered::detail::false_type *v10; // rsi
  __int64 v11; // rdi
  const boost::unordered::detail::false_type *v12; // rsi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  _QWORD *v18; // r14
  __int64 v19; // r15
  void **v20; // rbx
  _OWORD v21[2]; // [rsp+8h] [rbp-C0h] BYREF
  __int64 x_8; // [rsp+28h] [rbp-A0h]
  __int64 x_16; // [rsp+30h] [rbp-98h]
  int x_24; // [rsp+38h] [rbp-90h]
  __int128 x_32; // [rsp+40h] [rbp-88h]
  _BYTE v26[8]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v27[16]; // [rsp+58h] [rbp-70h] BYREF
  void *ptr; // [rsp+68h] [rbp-60h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > v29; // [rsp+70h] [rbp-58h] BYREF

  memset(v21, 0, 25);
  v8 = &stru_495510;
  v9 = 38;
  do
  {
    v10 = v8;
    v11 = v9 + ~(v9 / 2);
    if ( *(_QWORD *)&v8[8 * (v9 / 2)].gap0 >= 0xBu )
      v11 = v9 / 2;
    v8 += 8 * (v9 / 2) + 8;
    if ( *(_QWORD *)&v10[8 * (v9 / 2)].gap0 >= 0xBu )
      v8 = v10;
    v9 = v11;
  }
  while ( v11 );
  v12 = v8 - 8;
  if ( v8 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v12 = v8;
  x_8 = *(_QWORD *)&v12->gap0;
  x_16 = 0;
  x_24 = 1065353216;
  x_32 = 0;
  v13 = *a3;
  if ( (v13 & 1) != 0 )
    v14 = *((_QWORD *)a3 + 1);
  else
    v14 = v13 >> 1;
  if ( v14 )
    std::string::operator=(
      (soap *)v21,
      (int)a3,
      (int)a3,
      (void *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_5list1INS0_5valueIPS5_EEEEEE",
      a5,
      a6);
  else
    std::string::assign(v21, "unknown error");
  v26[0] = 0;
  std::string::basic_string(v27, v21);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::GroupService::GroupRole>>,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long>>>::table_impl(
    &v29,
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::GroupService::GroupRole> >,long,RBX::GroupService::GroupRole,boost::hash<long>,std::equal_to<long> > > *)((char *)&v21[1] + 8));
  RBX::GroupService::callGetRolesCallbacks(a1, a2, (const RBX::GroupService::GroupRolesResult *)v26);
  buckets = v29.buckets_;
  if ( v29.buckets_ )
  {
    if ( v29.size_ )
    {
      bucket_count = v29.bucket_count_;
      next = v29.buckets_[v29.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[4].next_ & 1) != 0 )
          operator delete(next[6].next_);
        operator delete(next);
        --v29.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v29.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v29.max_load_ = 0;
  }
  if ( (v27[0] & 1) != 0 )
    operator delete(ptr);
  v18 = (_QWORD *)*((_QWORD *)&x_32 + 1);
  if ( *((_QWORD *)&x_32 + 1) )
  {
    if ( x_16 )
    {
      v19 = x_8;
      v20 = *(void ***)(*((_QWORD *)&x_32 + 1) + 8 * x_8);
      do
      {
        v18[v19] = *v20;
        if ( ((_BYTE)v20[4] & 1) != 0 )
          operator delete(v20[6]);
        operator delete(v20);
        --x_16;
        v20 = (void **)v18[v19];
      }
      while ( v20 );
      v18 = (_QWORD *)*((_QWORD *)&x_32 + 1);
    }
    operator delete(v18);
    x_32 = 0;
  }
  if ( (v21[0] & 1) != 0 )
    operator delete(*(void **)&v21[1]);
}


// Address: 0x1745660 | Name: _ZN3RBX12GroupService39onReceivedRawGetGroupRolesSuccessHelperEN5boost8weak_ptrINS_9DataModelEEElNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupRolesSuccessHelper(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v6; // r14
  _QWORD *v7; // r12
  boost::shared_ptr<RBX::TaskScheduler::Job> v8; // rdi
  void (__fastcall *v9)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+8h] [rbp-100h] BYREF
  _QWORD v11[4]; // [rsp+10h] [rbp-F8h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-D8h] BYREF
  void *v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[16]; // [rsp+50h] [rbp-B8h] BYREF
  void *v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _BYTE v18[16]; // [rsp+70h] [rbp-98h] BYREF
  void *v19; // [rsp+80h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[16]; // [rsp+90h] [rbp-78h] BYREF
  void *ptr; // [rsp+A0h] [rbp-68h]
  __int64 v23; // [rsp+A8h] [rbp-60h]
  _BYTE v24[16]; // [rsp+B0h] [rbp-58h] BYREF
  void *v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C8h] [rbp-40h]
  _BYTE v27[16]; // [rsp+D0h] [rbp-38h] BYREF
  void *v28; // [rsp+E0h] [rbp-28h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        return;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)a1;
    if ( !*(_QWORD *)a1 )
    {
LABEL_21:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    v11[3] = a2;
    std::string::basic_string(v12, a3);
    v14 = a2;
    std::string::basic_string(v15, v12);
    *(_QWORD *)taskType = 0;
    v17 = v14;
    std::string::basic_string(v18, v15);
    v20 = v17;
    std::string::basic_string(v21, v18);
    v23 = v20;
    std::string::basic_string(v24, v21);
    v26 = v23;
    std::string::basic_string(v27, v24);
    v7 = operator new(0x20u);
    *v7 = v26;
    std::string::basic_string(v7 + 1, v27);
    v11[0] = v7;
    if ( (v27[0] & 1) != 0 )
    {
      operator delete(v28);
      if ( (v24[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v21[0] & 1) == 0 )
        {
LABEL_10:
          *(_QWORD *)taskType = &off_28DDA00;
          if ( (v18[0] & 1) != 0 )
            operator delete(v19);
          if ( (v15[0] & 1) != 0 )
            operator delete(v16);
          v8.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
          v8.px = v6;
          RBX::DataModel::submitTask(v8, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v9 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v9 )
                v9(v11, v11, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          if ( (v12[0] & 1) != 0 )
            operator delete(v13);
          goto LABEL_21;
        }
LABEL_9:
        operator delete(ptr);
        goto LABEL_10;
      }
    }
    else if ( (v24[0] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v25);
    if ( (v21[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
}


// Address: 0x1745a40 | Name: _ZN3RBX12GroupService37onReceivedRawGetGroupRolesErrorHelperEN5boost8weak_ptrINS_9DataModelEEElNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GroupService::onReceivedRawGetGroupRolesErrorHelper(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v6; // r14
  _QWORD *v7; // r12
  boost::shared_ptr<RBX::TaskScheduler::Job> v8; // rdi
  void (__fastcall *v9)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+8h] [rbp-100h] BYREF
  _QWORD v11[4]; // [rsp+10h] [rbp-F8h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-D8h] BYREF
  void *v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[16]; // [rsp+50h] [rbp-B8h] BYREF
  void *v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _BYTE v18[16]; // [rsp+70h] [rbp-98h] BYREF
  void *v19; // [rsp+80h] [rbp-88h]
  __int64 v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[16]; // [rsp+90h] [rbp-78h] BYREF
  void *ptr; // [rsp+A0h] [rbp-68h]
  __int64 v23; // [rsp+A8h] [rbp-60h]
  _BYTE v24[16]; // [rsp+B0h] [rbp-58h] BYREF
  void *v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C8h] [rbp-40h]
  _BYTE v27[16]; // [rsp+D0h] [rbp-38h] BYREF
  void *v28; // [rsp+E0h] [rbp-28h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        return;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)a1;
    if ( !*(_QWORD *)a1 )
    {
LABEL_21:
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
      return;
    }
    v11[3] = a2;
    std::string::basic_string(v12, a3);
    v14 = a2;
    std::string::basic_string(v15, v12);
    *(_QWORD *)taskType = 0;
    v17 = v14;
    std::string::basic_string(v18, v15);
    v20 = v17;
    std::string::basic_string(v21, v18);
    v23 = v20;
    std::string::basic_string(v24, v21);
    v26 = v23;
    std::string::basic_string(v27, v24);
    v7 = operator new(0x20u);
    *v7 = v26;
    std::string::basic_string(v7 + 1, v27);
    v11[0] = v7;
    if ( (v27[0] & 1) != 0 )
    {
      operator delete(v28);
      if ( (v24[0] & 1) == 0 )
      {
LABEL_8:
        if ( (v21[0] & 1) == 0 )
        {
LABEL_10:
          *(_QWORD *)taskType = &off_28DDA20;
          if ( (v18[0] & 1) != 0 )
            operator delete(v19);
          if ( (v15[0] & 1) != 0 )
            operator delete(v16);
          v8.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
          v8.px = v6;
          RBX::DataModel::submitTask(v8, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v9 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v9 )
                v9(v11, v11, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          if ( (v12[0] & 1) != 0 )
            operator delete(v13);
          goto LABEL_21;
        }
LABEL_9:
        operator delete(ptr);
        goto LABEL_10;
      }
    }
    else if ( (v24[0] & 1) == 0 )
    {
      goto LABEL_8;
    }
    operator delete(v25);
    if ( (v21[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
}


// Address: 0x1745e20 | Name: _ZN3RBX12GroupService19getPlayerGroupRolesElNSt3__18functionIFvN5boost10shared_ptrIKNS0_16GroupRolesResultEEEEEE
void __fastcall RBX::GroupService::getPlayerGroupRoles(
        RBX::GroupService *this,
        __int64 userId,
        const std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *a3)
{
  RBX::GroupService::GroupRolesLRUCache *p_groupRolesLRUCache; // r13
  __int64 v6; // r12
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *f; // rdi
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *v8; // rdi
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r12
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *v11; // rdi
  unsigned __int64 v12; // rbx
  RBX::Instance *parent; // rax
  RBX::GroupService *v14; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  RBX::DataModel *v22; // rsi
  __int64 v23; // rax
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rcx
  RBX::DataModel *v26; // rsi
  __int64 v27; // rax
  volatile signed __int32 *v28; // rbx
  __int64 v29; // rcx
  __int64 *v30; // rsi
  void (__fastcall *v31)(__int64 *, __int64 *, __int64); // rax
  volatile signed __int32 *v32; // rdi
  void (__fastcall *v33)(__int64 *, __int64 *, __int64); // rax
  volatile signed __int32 *v34; // rdi
  unsigned __int64 v35; // rbx
  char *v36; // r14
  char *v37; // rbx
  void *v38; // rdi
  char *v39; // rdi
  volatile signed __int32 *v40; // rbx
  _QWORD *exception; // rax
  __int64 key; // [rsp+8h] [rbp-130h] BYREF
  __int128 v43; // [rsp+10h] [rbp-128h] BYREF
  void *v44[2]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v45; // [rsp+30h] [rbp-108h]
  unsigned __int64 v46; // [rsp+48h] [rbp-F0h]
  __int64 v47; // [rsp+50h] [rbp-E8h] BYREF
  volatile signed __int32 *v48; // [rsp+58h] [rbp-E0h]
  __int64 v49; // [rsp+60h] [rbp-D8h]
  unsigned __int64 v50; // [rsp+68h] [rbp-D0h]
  __int64 v51; // [rsp+70h] [rbp-C8h] BYREF
  volatile signed __int32 *v52; // [rsp+78h] [rbp-C0h]
  __int64 v53; // [rsp+80h] [rbp-B8h]
  _BYTE v54[16]; // [rsp+88h] [rbp-B0h] BYREF
  void *ptr; // [rsp+98h] [rbp-A0h]
  size_t size[2]; // [rsp+A0h] [rbp-98h] BYREF
  void *v57; // [rsp+B0h] [rbp-88h]
  __int64 v58; // [rsp+B8h] [rbp-80h] BYREF
  volatile signed __int32 *v59; // [rsp+C0h] [rbp-78h]
  __int64 v60; // [rsp+C8h] [rbp-70h] BYREF
  volatile signed __int32 *v61; // [rsp+D0h] [rbp-68h]
  __int64 v62; // [rsp+D8h] [rbp-60h]
  __int64 v63; // [rsp+E0h] [rbp-58h] BYREF
  volatile signed __int32 *v64; // [rsp+E8h] [rbp-50h]
  __int64 v65; // [rsp+F0h] [rbp-48h]
  _BYTE v66[16]; // [rsp+F8h] [rbp-40h] BYREF
  void *v67; // [rsp+108h] [rbp-30h]

  key = userId;
  v45 = 0;
  *(_OWORD *)v44 = 0;
  v43 = 0;
  p_groupRolesLRUCache = &this->groupRolesLRUCache;
  size[0] = 0;
  if ( !RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::fetch(
          &this->groupRolesLRUCache,
          &key,
          (RBX::GroupService::GroupRolesRequestRecord *)&v43,
          size,
          1) )
    goto LABEL_15;
  v6 = v45;
  if ( v44[1] != (void *)v45 )
  {
    if ( (_QWORD)v45 == *((_QWORD *)&v45 + 1) )
    {
      std::vector<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)>>::__push_back_slow_path<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)> const&>(
        (std::vector<std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>> *)&v44[1],
        a3);
    }
    else
    {
      f = a3->__f_;
      if ( f )
      {
        if ( a3 == (const std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *)f )
        {
          *(_QWORD *)(v45 + 32) = v45;
          (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *, __int64))a3->__f_->_vptr$__base
           + 3))(
            a3->__f_,
            v6);
        }
        else
        {
          *(_QWORD *)(v6 + 32) = (*((__int64 (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *))f->_vptr$__base
                                  + 2))(f);
        }
      }
      else
      {
        *(_QWORD *)(v45 + 32) = 0;
      }
      *(_QWORD *)&v45 = v45 + 48;
    }
    v35 = dword_285F1D8 - 1LL;
    if ( !dword_285F1D8 )
      v35 = 0;
    while ( this->groupRolesLRUCache.list.__size_alloc_.__value_ > v35 )
      RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::remove(
        p_groupRolesLRUCache,
        (const __int64 *)&this->groupRolesLRUCache.list.__end_.__prev_[1]);
    (*((void (__fastcall **)(RBX::GroupService::GroupRolesLRUCache *, __int64 *, __int128 *, _QWORD))p_groupRolesLRUCache->_vptr$LRUCache
     + 3))(
      p_groupRolesLRUCache,
      &key,
      &v43,
      0);
    goto LABEL_91;
  }
  if ( *(double *)&v43 > RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
  {
    v58 = *((_QWORD *)&v43 + 1);
    v59 = (volatile signed __int32 *)v44[0];
    if ( v44[0] )
      _InterlockedAdd((volatile signed __int32 *)v44[0] + 2, 1u);
    v8 = a3->__f_;
    if ( !v8 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = off_28852C8;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *, __int64 *))v8->_vptr$__base
     + 6))(
      v8,
      &v58);
    v9 = v59;
    if ( v59 )
    {
      if ( !_InterlockedSub(v59 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  else
  {
LABEL_15:
    *(double *)&v43 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + (double)dword_285F1E8;
    v10 = v45;
    if ( (_QWORD)v45 == *((_QWORD *)&v45 + 1) )
    {
      std::vector<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)>>::__push_back_slow_path<std::function<void ()(boost::shared_ptr<RBX::GroupService::GroupRolesResult const>)> const&>(
        (std::vector<std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>> *)&v44[1],
        a3);
    }
    else
    {
      v11 = a3->__f_;
      if ( v11 )
      {
        if ( a3 == (const std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *)v11 )
        {
          *(_QWORD *)(v45 + 32) = v45;
          (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *, __int64))a3->__f_->_vptr$__base
           + 3))(
            a3->__f_,
            v10);
        }
        else
        {
          *(_QWORD *)(v10 + 32) = (*((__int64 (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *))v11->_vptr$__base
                                   + 2))(v11);
        }
      }
      else
      {
        *(_QWORD *)(v45 + 32) = 0;
      }
      *(_QWORD *)&v45 = v45 + 48;
    }
    v12 = dword_285F1D8 - 1LL;
    if ( !dword_285F1D8 )
      v12 = 0;
    while ( this->groupRolesLRUCache.list.__size_alloc_.__value_ > v12 )
      RBX::LRUCache<long,RBX::GroupService::GroupRolesRequestRecord,boost::hash<long>>::remove(
        p_groupRolesLRUCache,
        (const __int64 *)&this->groupRolesLRUCache.list.__end_.__prev_[1]);
    (*((void (__fastcall **)(RBX::GroupService::GroupRolesLRUCache *, __int64 *, __int128 *, _QWORD))p_groupRolesLRUCache->_vptr$LRUCache
     + 3))(
      p_groupRolesLRUCache,
      &key,
      &v43,
      0);
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v14 = (RBX::GroupService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v14 = this;
    }
    descriptor = v14->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v14)->px;
      if ( px )
      {
        *(_OWORD *)size = 0;
        v57 = 0;
        if ( dword_2A3FC38 <= dword_2A3FA50 )
          ApiGroupsUrlConstruction::constructGetUserGroupRoles((ApiGroupsUrlConstruction *)v54, key);
        else
          ApiGroupsUrlConstruction::constructGetUserGroupRolesV2((ApiGroupsUrlConstruction *)v54, key);
        std::string::operator=((soap *)size, (int)v54, v18, v19, v20, v21);
        if ( (v54[0] & 1) != 0 )
          operator delete(ptr);
        std::string::basic_string(v66, size);
        v22 = RBX::DataModel::get(this);
        RBX::weak_from<RBX::DataModel>(&v63, v22);
        v65 = key;
        v23 = v63;
        v24 = v64;
        if ( v64 )
        {
          _InterlockedAdd(v64 + 3, 1u);
          v25 = v65;
          v50 = 0;
          _InterlockedAdd(v24 + 3, 1u);
          _InterlockedAdd(v24 + 3, 1u);
          _InterlockedAdd(v24 + 3, 1u);
          _InterlockedAdd(v24 + 3, 1u);
          v51 = v23;
          v52 = v24;
          _InterlockedAdd(v24 + 3, 1u);
          v53 = v25;
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          v50 = (unsigned __int64)off_28DDA40;
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
        else
        {
          v51 = v63;
          v52 = 0;
          v53 = key;
          v50 = (unsigned __int64)off_28DDA40;
        }
        v26 = RBX::DataModel::get(this);
        RBX::weak_from<RBX::DataModel>(&v60, v26);
        v62 = key;
        v27 = v60;
        v28 = v61;
        if ( v61 )
        {
          _InterlockedAdd(v61 + 3, 1u);
          v29 = v62;
          v46 = 0;
          _InterlockedAdd(v28 + 3, 1u);
          _InterlockedAdd(v28 + 3, 1u);
          _InterlockedAdd(v28 + 3, 1u);
          _InterlockedAdd(v28 + 3, 1u);
          v47 = v27;
          v48 = v28;
          _InterlockedAdd(v28 + 3, 1u);
          v49 = v29;
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          v46 = (unsigned __int64)off_28DDA60;
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
        else
        {
          v47 = v60;
          v48 = 0;
          v49 = key;
          v46 = (unsigned __int64)off_28DDA60;
        }
        v30 = (__int64 *)v66;
        RBX::HttpRbxApiService::getAsyncFullUrl((RBX::HttpRbxApiService *)px);
        if ( v46 )
        {
          if ( (v46 & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
            {
              v30 = &v47;
              v31(&v47, &v47, 2);
            }
          }
          v46 = 0;
        }
        v32 = v61;
        if ( v61 && !_InterlockedSub(v61 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, v30);
        if ( v50 )
        {
          if ( (v50 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int64 *, __int64 *, __int64))(v50 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
            {
              v30 = &v51;
              v33(&v51, &v51, 2);
            }
          }
          v50 = 0;
        }
        v34 = v64;
        if ( v64 && !_InterlockedSub(v64 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v34 + 24LL))(v34, v30);
        if ( (v66[0] & 1) != 0 )
          operator delete(v67);
        if ( (size[0] & 1) != 0 )
          operator delete(v57);
      }
    }
  }
LABEL_91:
  v36 = (char *)v44[1];
  if ( v44[1] )
  {
    v37 = (char *)v45;
    v38 = v44[1];
    if ( (void *)v45 != v44[1] )
    {
      do
      {
        while ( 1 )
        {
          v39 = (char *)*((_QWORD *)v37 - 2);
          v37 -= 48;
          if ( v37 != v39 )
            break;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v39 + 32LL))(v39);
          if ( v36 == v37 )
            goto LABEL_99;
        }
        if ( v39 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v39 + 40LL))(v39);
      }
      while ( v36 != v37 );
LABEL_99:
      v38 = v44[1];
    }
    *(_QWORD *)&v45 = v36;
    operator delete(v38);
  }
  v40 = (volatile signed __int32 *)v44[0];
  if ( v44[0] && !_InterlockedSub((volatile signed __int32 *)v44[0] + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
    if ( !_InterlockedSub(v40 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
  }
}


// Address: 0x17467e0 | Name: _ZN3RBX12GroupService15playerIsInGroupEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::GroupService::playerIsInGroup(
        RBX::GroupService *this,
        __int64 userId,
        int64_t groupId,
        __int64 a4,
        __int64 a5)
{
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  char *v9; // rbx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function1<void,bool> f; // [rsp+8h] [rbp-D0h] BYREF
  boost::function1<void,std::string >_0 v13; // [rsp+28h] [rbp-B0h] BYREF
  int64_t v14; // [rsp+48h] [rbp-90h]
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> v15; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE *v17; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v18; // [rsp+B0h] [rbp-28h]

  v18 = __readfsqword(0x28u);
  f.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &f.functor,
        0);
  }
  v13.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v13.functor,
        0);
  }
  v14 = groupId;
  v17 = 0;
  v9 = (char *)operator new(0x50u);
  *(_QWORD *)v9 = &off_28DDA90;
  *((_QWORD *)v9 + 1) = 0;
  boost::function1<void,bool>::move_assign((boost::function1<void,bool> *)(v9 + 8), &f);
  *((_QWORD *)v9 + 5) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v9 + 40), &v13);
  *((_QWORD *)v9 + 9) = v14;
  v17 = v9;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v17 )
  {
    if ( v16 == v17 )
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)&v15;
      (*(void (**)(void))(*(_QWORD *)v17 + 24LL))();
    }
    else
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)(*(__int64 (**)(void))(*(_QWORD *)v17 + 16LL))();
    }
  }
  else
  {
    v15.__f_ = 0;
  }
  RBX::GroupService::getPlayerGroupRoles(this, userId, &v15);
  if ( &v15 == (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *))v15.__f_->_vptr$__base
     + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (**)(void))v15.__f_->_vptr$__base + 5))();
  }
  if ( v16 == v17 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
  }
}


// Address: 0x1746bb0 | Name: _ZN3RBX12GroupService20playerGetRankInGroupEllN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::GroupService::playerGetRankInGroup(
        RBX::GroupService *this,
        __int64 userId,
        int64_t groupId,
        __int64 a4,
        __int64 a5)
{
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  char *v9; // rbx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function1<void,int>_0 f; // [rsp+8h] [rbp-D0h] BYREF
  boost::function1<void,std::string >_0 v13; // [rsp+28h] [rbp-B0h] BYREF
  int64_t v14; // [rsp+48h] [rbp-90h]
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> v15; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE *v17; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v18; // [rsp+B0h] [rbp-28h]

  v18 = __readfsqword(0x28u);
  f.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &f.functor,
        0);
  }
  v13.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v13.functor,
        0);
  }
  v14 = groupId;
  v17 = 0;
  v9 = (char *)operator new(0x50u);
  *(_QWORD *)v9 = &off_28DDB18;
  *((_QWORD *)v9 + 1) = 0;
  boost::function1<void,int>::move_assign((boost::function1<void,int>_0 *)(v9 + 8), &f);
  *((_QWORD *)v9 + 5) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v9 + 40), &v13);
  *((_QWORD *)v9 + 9) = v14;
  v17 = v9;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v17 )
  {
    if ( v16 == v17 )
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)&v15;
      (*(void (**)(void))(*(_QWORD *)v17 + 24LL))();
    }
    else
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)(*(__int64 (**)(void))(*(_QWORD *)v17 + 16LL))();
    }
  }
  else
  {
    v15.__f_ = 0;
  }
  RBX::GroupService::getPlayerGroupRoles(this, userId, &v15);
  if ( &v15 == (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *))v15.__f_->_vptr$__base
     + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (**)(void))v15.__f_->_vptr$__base + 5))();
  }
  if ( v16 == v17 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
  }
}


// Address: 0x1746f80 | Name: _ZN3RBX12GroupService20playerGetRoleInGroupEllN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::GroupService::playerGetRoleInGroup(
        RBX::GroupService *this,
        __int64 userId,
        int64_t groupId,
        __int64 a4,
        __int64 a5)
{
  boost::detail::function::vtable_base *v7; // rax
  boost::detail::function::vtable_base *v8; // rax
  char *v9; // rbx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function1<void,std::string >_0 f; // [rsp+8h] [rbp-D0h] BYREF
  boost::function1<void,std::string >_0 v13; // [rsp+28h] [rbp-B0h] BYREF
  int64_t v14; // [rsp+48h] [rbp-90h]
  std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> v15; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE *v17; // [rsp+A0h] [rbp-38h]
  unsigned __int64 v18; // [rsp+B0h] [rbp-28h]

  v18 = __readfsqword(0x28u);
  f.vtable = 0;
  v7 = *(boost::detail::function::vtable_base **)a4;
  if ( *(_QWORD *)a4 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a4;
    if ( ((unsigned __int8)v7 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a4 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v7
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &f.functor,
        0);
  }
  v13.vtable = 0;
  v8 = *(boost::detail::function::vtable_base **)a5;
  if ( *(_QWORD *)a5 )
  {
    v13.vtable = *(boost::detail::function::vtable_base **)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
      v13.functor = *(boost::detail::function::function_buffer *)(a5 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v13.functor,
        0);
  }
  v14 = groupId;
  v17 = 0;
  v9 = (char *)operator new(0x50u);
  *(_QWORD *)v9 = &off_28DDB98;
  *((_QWORD *)v9 + 1) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v9 + 8), &f);
  *((_QWORD *)v9 + 5) = 0;
  boost::function1<void,std::string>::move_assign((boost::function1<void,std::string >_0 *)(v9 + 40), &v13);
  *((_QWORD *)v9 + 9) = v14;
  v17 = v9;
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v17 )
  {
    if ( v16 == v17 )
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)&v15;
      (*(void (**)(void))(*(_QWORD *)v17 + 24LL))();
    }
    else
    {
      v15.__f_ = (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *)(*(__int64 (**)(void))(*(_QWORD *)v17 + 16LL))();
    }
  }
  else
  {
    v15.__f_ = 0;
  }
  RBX::GroupService::getPlayerGroupRoles(this, userId, &v15);
  if ( &v15 == (std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)> *)v15.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (boost::shared_ptr<const RBX::GroupService::GroupRolesResult>)>::__base *))v15.__f_->_vptr$__base
     + 4))(v15.__f_);
  }
  else if ( v15.__f_ )
  {
    (*((void (**)(void))v15.__f_->_vptr$__base + 5))();
  }
  if ( v16 == v17 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
  }
}


// Address: 0x1747350 | Name: _Z22Class_getDescriptorPtrPN3RBX12GroupServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GroupService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A3FC40;
  if ( !qword_2A3FC40 )
  {
    if ( !(_BYTE)byte_2A3FF88 )
    {
      if ( __cxa_guard_acquire(&byte_2A3FF88) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A3FC48,
          v2,
          "GroupService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A3FF80._vptr$ICreator = (int (**)(void))&off_28DD778;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A3FC50, &stru_2A3FF80);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::GroupService,true>::~ClassRegistrar,
          &unk_2A3FC48,
          &dso_handle);
        __cxa_guard_release(&byte_2A3FF88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3FC48;
    qword_2A3FC40 = (RBX::Reflection::ClassDescriptor *)&unk_2A3FC48;
  }
  return result;
}


// Address: 0x17474b0 | Name: _Z16Class_getNamePtrPN3RBX12GroupServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GroupService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A3FF90;
  if ( !qword_2A3FF90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3FF90 = (RBX::GroupService *)result;
  }
  return result;
}


// Address: 0x17474e0 | Name: _ZN3RBX6Hasher12goldStep2_13Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_13(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // ebp
  unsigned int v6; // ebx
  int v7; // r8d
  unsigned int v8; // r11d
  int v9; // r9d
  unsigned int v10; // r10d
  unsigned int v11; // eax

  if ( (__int64)size <= 0 )
  {
    v11 = 0;
    v7 = 0;
    v10 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v7 + __ROL4__(__ROL4__(v5, 15) + (rccOffset ^ *(char *)base), 10);
      v10 = v8 + __ROL4__(rccOffset - *(char *)(base + 1) - __ROL4__(v6, 15), 10);
      v11 = v10 + __ROL4__(_byteswap_ulong(v8) + (rccOffset ^ *(char *)(base + 2)), 5);
      v7 = v9 - __ROL4__(*(char *)(base + 3) - rccOffset - v7, 10);
      base += 16LL;
      v5 = v9;
      v6 = v10;
      v8 = v11;
    }
    while ( base < v4 );
  }
  return nonce ^ (v9 + v7 + v11 - v10);
}


// Address: 0x174daa0 | Name: _GLOBAL__sub_I_GroupService.cpp
void __cdecl GLOBAL__sub_I_GroupService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::Descriptor::Attributes v4; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v7; // 0:r8.1,8:r9.8

  qword_2A3FA30 = (__int64)boost::system::generic_category();
  qword_2A3FA38 = (__int64)boost::system::generic_category();
  qword_2A3FA40 = (__int64)boost::system::system_category();
  dword_2A3FA48 = FLog::RegisterInt("GetPlayerGroupRolesSizeCap", &dword_285F1D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3FA4C = FLog::RegisterInt("GroupRolesExpirationTimeSeconds", &dword_285F1E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3FA54 = FLog::RegisterInt((const char *)&stru_45F992, &dword_2A3FA50, FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GroupService *)&stru_45F992);
  v4.isDeprecated = 0;
  v4.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A3FA58,
    DescriptorPtr,
    "GetGroupInfoAsync",
    RBX::Security::Permissions::None,
    v4);
  qword_2A3FA58[0] = &off_28DD698;
  qword_2A3FAB8 = (__int64)RBX::GroupService::getGroupInfoAsync;
  xmmword_2A3FAC0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,RBX::Reflection::Variant ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,RBX::Reflection::Variant (long),1> *)qword_2A3FA58,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,RBX::Reflection::Variant ()(long),1>::~BoundYieldFuncDesc,
    qword_2A3FA58,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::GroupService *)RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,RBX::Reflection::Variant ()(long),1>::~BoundYieldFuncDesc);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A3FAD0,
    v1,
    "GetAlliesAsync",
    RBX::Security::Permissions::None,
    v5);
  qword_2A3FAD0[0] = &off_28DD6F8;
  qword_2A3FB30 = (__int64)RBX::GroupService::getAlliesAsync;
  xmmword_2A3FB38 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A3FAD0,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A3FAD0,
    &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::GroupService *)RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A3FB48,
    v2,
    "GetEnemiesAsync",
    RBX::Security::Permissions::None,
    v6);
  qword_2A3FB48[0] = &off_28DD6F8;
  qword_2A3FBA8 = (__int64)RBX::GroupService::getEnemiesAsync;
  xmmword_2A3FBB0 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> (long),1> *)qword_2A3FB48,
    "groupId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A3FB48,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::GroupService *)RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<RBX::Instance> ()(long),1>::~BoundYieldFuncDesc);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A3FBC0,
    v3,
    "GetGroupsAsync",
    RBX::Security::Permissions::None,
    v7);
  qword_2A3FBC0[0] = &off_28DD738;
  qword_2A3FC20 = (__int64)RBX::GroupService::getGroupsAsync;
  xmmword_2A3FC28 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > (long),1> *)qword_2A3FBC0,
    "userId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::GroupService,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const> ()(long),1>::~BoundYieldFuncDesc,
    qword_2A3FBC0,
    &dso_handle);
  dword_2A3FC38 = RBX::globalRand() % 0x64;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


