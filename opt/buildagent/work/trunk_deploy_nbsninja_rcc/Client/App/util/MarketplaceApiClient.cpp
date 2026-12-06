// Address: 0x18ccbc0 | Name: _ZN3RBX20MarketplaceApiClientC2EN5boost10shared_ptrINS_17HttpRbxApiServiceEEE
void __fastcall RBX::MarketplaceApiClient::MarketplaceApiClient(
        RBX::MarketplaceApiClient *this,
        boost::shared_ptr<RBX::HttpRbxApiService> httpRbxApiService)
{
  boost::shared_ptr<RBX::HttpRbxApiService>::element_type *v2; // rcx
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$IMarketplaceApiClient = (int (**)(void))off_28FFEC0;
  this->apiService = 0;
  v2 = *(boost::shared_ptr<RBX::HttpRbxApiService>::element_type **)httpRbxApiService.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)httpRbxApiService.px + 1);
  if ( v3 )
  {
    _InterlockedAdd(&v3->use_count_, 1u);
    pi = this->apiService.pn.pi_;
    this->apiService.px = v2;
    this->apiService.pn.pi_ = v3;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::HttpRbxApiService>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        httpRbxApiService.px,
        httpRbxApiService.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    this->apiService.px = v2;
    this->apiService.pn.pi_ = 0;
  }
}


// Address: 0x18ccc30 | Name: _ZN3RBX20MarketplaceApiClient20checkIfUserOwnsAssetEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceApiClient::checkIfUserOwnsAsset(
        RBX::MarketplaceApiClient *this,
        __int64 userId,
        __int64 assetId,
        __int64 *a4,
        __int64 *a5)
{
  RBX::MarketplaceApiClient *v7; // r13
  unsigned __int8 *px; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  __int64 v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  RBX::MarketplaceApiClient *v37; // [rsp+0h] [rbp-258h]
  __int64 v38; // [rsp+8h] [rbp-250h]
  __int64 v39; // [rsp+8h] [rbp-250h]
  __int128 v40; // [rsp+10h] [rbp-248h] BYREF
  __int64 v41; // [rsp+20h] [rbp-238h]
  __int64 v42; // [rsp+28h] [rbp-230h]
  __int128 v43; // [rsp+30h] [rbp-228h] BYREF
  __int64 v44; // [rsp+40h] [rbp-218h]
  RBX::MarketplaceApiClient *v45; // [rsp+48h] [rbp-210h]
  __int64 v46; // [rsp+50h] [rbp-208h]
  __int128 v47; // [rsp+58h] [rbp-200h] BYREF
  __int64 v48; // [rsp+68h] [rbp-1F0h]
  __int64 v49; // [rsp+70h] [rbp-1E8h]
  __int128 v50; // [rsp+78h] [rbp-1E0h] BYREF
  __int64 v51; // [rsp+88h] [rbp-1D0h]
  RBX::MarketplaceApiClient *v52; // [rsp+90h] [rbp-1C8h]
  __int64 v53; // [rsp+98h] [rbp-1C0h]
  __int128 v54; // [rsp+A0h] [rbp-1B8h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-1A8h]
  __int64 v56; // [rsp+B8h] [rbp-1A0h]
  __int128 v57; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-188h]
  RBX::MarketplaceApiClient *v59; // [rsp+D8h] [rbp-180h]
  __int64 v60; // [rsp+E0h] [rbp-178h]
  __int128 v61; // [rsp+E8h] [rbp-170h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-160h]
  __int64 v63; // [rsp+100h] [rbp-158h]
  __int128 v64; // [rsp+108h] [rbp-150h] BYREF
  __int64 v65; // [rsp+118h] [rbp-140h]
  RBX::MarketplaceApiClient *v66; // [rsp+120h] [rbp-138h]
  __int64 v67; // [rsp+128h] [rbp-130h]
  __int128 v68; // [rsp+130h] [rbp-128h] BYREF
  __int64 v69; // [rsp+140h] [rbp-118h]
  __int64 v70; // [rsp+148h] [rbp-110h]
  __int128 v71; // [rsp+150h] [rbp-108h] BYREF
  __int64 v72; // [rsp+160h] [rbp-F8h]
  RBX::MarketplaceApiClient *v73; // [rsp+168h] [rbp-F0h]
  __int64 v74; // [rsp+170h] [rbp-E8h]
  __int128 v75; // [rsp+178h] [rbp-E0h] BYREF
  __int64 v76; // [rsp+188h] [rbp-D0h]
  __int64 v77; // [rsp+190h] [rbp-C8h]
  __int128 v78; // [rsp+198h] [rbp-C0h] BYREF
  __int64 v79; // [rsp+1A8h] [rbp-B0h]
  RBX::MarketplaceApiClient *v80; // [rsp+1B0h] [rbp-A8h]
  __int64 v81; // [rsp+1B8h] [rbp-A0h]
  __int128 v82; // [rsp+1C0h] [rbp-98h] BYREF
  __int64 v83; // [rsp+1D0h] [rbp-88h]
  unsigned __int64 v84; // [rsp+1D8h] [rbp-80h] BYREF
  _QWORD v85[3]; // [rsp+1E0h] [rbp-78h] BYREF
  unsigned __int64 v86; // [rsp+1F8h] [rbp-60h] BYREF
  _QWORD v87[3]; // [rsp+200h] [rbp-58h] BYREF
  unsigned __int8 v88[16]; // [rsp+218h] [rbp-40h] BYREF
  void *ptr; // [rsp+228h] [rbp-30h]

  v7 = this;
  px = (unsigned __int8 *)this->apiService.px;
  ApiUsersUrlConstruction::constructPlayerOwnsAssetUrlPathOnly((ApiUsersUrlConstruction *)v88, userId, assetId);
  v73 = this;
  v74 = 0;
  v9 = *a4;
  if ( *a4 )
  {
    v74 = *a4;
    if ( (v9 & 1) != 0 )
    {
      v76 = a4[3];
      v75 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v75, 0);
    }
  }
  v77 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v77 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v79 = a5[3];
      v78 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v78, 0);
    }
  }
  v37 = v73;
  v38 = 0;
  if ( v74 )
  {
    v38 = v74;
    if ( (v74 & 1) != 0 )
    {
      v41 = v76;
      v40 = v75;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v74 & 0xFFFFFFFFFFFFFFFELL))(&v75, &v40, 0);
    }
  }
  v42 = 0;
  if ( v77 )
  {
    v42 = v77;
    if ( (v77 & 1) != 0 )
    {
      v44 = v79;
      v43 = v78;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v77 & 0xFFFFFFFFFFFFFFFELL))(&v78, &v43, 0);
    }
  }
  v86 = 0;
  v45 = v37;
  v46 = 0;
  if ( v38 )
  {
    v46 = v38;
    if ( (v38 & 1) != 0 )
    {
      v48 = v41;
      v47 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v38 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v47, 0);
    }
  }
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
  v11 = operator new(0x48u);
  *v11 = v66;
  v11[1] = 0;
  v12 = v67;
  if ( v67 )
  {
    v11[1] = v67;
    if ( (v12 & 1) != 0 )
    {
      v11[4] = v69;
      *((_OWORD *)v11 + 1) = v68;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(&v68, v11 + 2, 0);
    }
  }
  v11[5] = 0;
  v13 = v70;
  if ( v70 )
  {
    v11[5] = v70;
    if ( (v13 & 1) != 0 )
    {
      v11[8] = v72;
      *((_OWORD *)v11 + 3) = v71;
      v87[0] = v11;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(&v71, v11 + 6, 0);
      v87[0] = v11;
      if ( !v70 )
        goto LABEL_63;
      if ( (v70 & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v71, &v71, 2);
      }
    }
    v70 = 0;
  }
  else
  {
    v87[0] = v11;
  }
LABEL_63:
  if ( v67 )
  {
    if ( (v67 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v68, &v68, 2);
    }
    v67 = 0;
  }
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v64, &v64, 2);
    }
    v63 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( v56 )
  {
    if ( (v56 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v57, &v57, 2);
    }
    v56 = 0;
  }
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v54, &v54, 2);
    }
    v53 = 0;
  }
  v86 = (unsigned __int64)off_28FFF48;
  if ( v49 )
  {
    if ( (v49 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v50, &v50, 2);
    }
    v49 = 0;
  }
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v43, &v43, 2);
    }
    v42 = 0;
  }
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v40, &v40, 2);
    }
  }
  v80 = this;
  v81 = 0;
  v24 = *a5;
  if ( *a5 )
  {
    v81 = *a5;
    if ( (v24 & 1) != 0 )
    {
      v83 = a5[3];
      v82 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v82, 0);
      v7 = v80;
      v24 = v81;
    }
  }
  else
  {
    v24 = 0;
  }
  v39 = 0;
  if ( v24 )
  {
    v39 = v24;
    if ( (v24 & 1) != 0 )
    {
      v41 = v83;
      v40 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v40, 0);
      v24 = v39;
    }
  }
  else
  {
    v24 = 0;
  }
  v84 = 0;
  v45 = v7;
  v46 = 0;
  if ( v24 )
  {
    v46 = v24;
    if ( (v24 & 1) != 0 )
    {
      v48 = v41;
      v47 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v47, 0);
      v7 = v45;
      v24 = v46;
    }
  }
  else
  {
    v24 = 0;
  }
  v52 = v7;
  v53 = 0;
  if ( v24 )
  {
    v53 = v24;
    if ( (v24 & 1) != 0 )
    {
      v55 = v48;
      v54 = v47;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v47, &v54, 0);
      v7 = v52;
      v24 = v53;
    }
  }
  else
  {
    v24 = 0;
  }
  v59 = v7;
  v60 = 0;
  if ( v24 )
  {
    v60 = v24;
    if ( (v24 & 1) != 0 )
    {
      v62 = v55;
      v61 = v54;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v54, &v61, 0);
      v7 = v59;
      v24 = v60;
    }
  }
  else
  {
    v24 = 0;
  }
  v66 = v7;
  v67 = 0;
  if ( v24 )
  {
    v67 = v24;
    if ( (v24 & 1) != 0 )
    {
      v69 = v62;
      v68 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v68, 0);
    }
  }
  v25 = operator new(0x28u);
  *v25 = v66;
  v25[1] = 0;
  v26 = v67;
  if ( v67 )
  {
    v25[1] = v67;
    if ( (v26 & 1) != 0 )
    {
      v25[4] = v69;
      *((_OWORD *)v25 + 1) = v68;
      v85[0] = v25;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(&v68, v25 + 2, 0);
      v85[0] = v25;
      if ( !v67 )
        goto LABEL_146;
      if ( (v67 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v68, &v68, 2);
      }
    }
    v67 = 0;
  }
  else
  {
    v85[0] = v25;
  }
LABEL_146:
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v54, &v54, 2);
    }
    v53 = 0;
  }
  v84 = (unsigned __int64)off_28FFF68;
  if ( v46 )
  {
    if ( (v46 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v47, &v47, 2);
    }
    v46 = 0;
  }
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v40, &v40, 2);
    }
  }
  RBX::HttpRbxApiService::getAsync(px, v88, 0, 2, (__int64 *)&v86, (__int64 *)&v84);
  if ( v84 )
  {
    if ( (v84 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(v85, v85, 2);
    }
    v84 = 0;
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v82, &v82, 2);
    }
    v81 = 0;
  }
  if ( v86 )
  {
    if ( (v86 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v86 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(v87, v87, 2);
    }
    v86 = 0;
  }
  if ( v77 )
  {
    if ( (v77 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v77 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v78, &v78, 2);
    }
    v77 = 0;
  }
  if ( v74 )
  {
    if ( (v74 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v74 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v75, &v75, 2);
    }
    v74 = 0;
  }
  if ( (v88[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18ce1a0 | Name: _ZN3RBX20MarketplaceApiClient17registerOwnershipEll
void __fastcall RBX::MarketplaceApiClient::registerOwnership(
        RBX::MarketplaceApiClient *this,
        const int64_t userId,
        const int64_t assetId)
{
  ;
}


// Address: 0x18ce1b0 | Name: _ZN3RBX20MarketplaceApiClient22getPendingTransactionsEllN5boost8functionIFvNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEESB_
void __fastcall RBX::MarketplaceApiClient::getPendingTransactions(
        RBX::MarketplaceApiClient *this,
        __int64 userId,
        __int64 placeId,
        __int64 a4,
        __int64 a5)
{
  char *v7; // rax
  RBX::HttpRbxApiService *px; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  void (__fastcall *v11)(boost::function<void (std::string)> *, boost::function<void (std::string)> *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::function<void (std::string)> v16; // [rsp+0h] [rbp-118h] BYREF
  boost::function<void (std::string)> v17; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v21; // [rsp+68h] [rbp-B0h]
  _BYTE v22[40]; // [rsp+70h] [rbp-A8h] BYREF
  void *v23; // [rsp+98h] [rbp-80h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v24; // [rsp+A8h] [rbp-70h] BYREF
  char v25; // [rsp+D8h] [rbp-40h]
  void *ptr; // [rsp+E8h] [rbp-30h]

  if ( userId > 0 && placeId > 0 )
  {
    ApiDeveloperProductsUrlConstruction::constructFetchTransactionsUrl(
      (ApiDeveloperProductsUrlConstruction *)v20,
      userId,
      placeId);
    RBX::Http::Http((RBX::Http *)v22, (const std::string *)v20, RBX::HttpRequestType::Http_RequestMarketplaceService);
    *((_QWORD *)&v16.functor.data + 1) = 0;
    LOBYTE(v16.vtable) = 26;
    strcpy((char *)&v16.vtable + 1, "Cache-Control");
    *(&v16.functor.data + 7) = 0;
    v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &v24,
                   &v16);
    std::string::assign(v7 + 24, "no-cache");
    if ( ((__int64)v16.vtable & 1) != 0 )
      operator delete(*((void **)&v16.functor.data + 1));
    px = (RBX::HttpRbxApiService *)this->apiService.px;
    v17.functor.bound_memfunc_ptr.obj_ptr = 0;
    v9 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
      v17.functor.bound_memfunc_ptr.obj_ptr = *(void **)a4;
      if ( (v9 & 1) != 0 )
      {
        v19 = *(_QWORD *)(a4 + 24);
        v18 = *(_OWORD *)(a4 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v18, 0);
      }
    }
    v16.functor.bound_memfunc_ptr.obj_ptr = 0;
    v10 = *(_QWORD *)a5;
    if ( *(_QWORD *)a5 )
    {
      v16.functor.bound_memfunc_ptr.obj_ptr = *(void **)a5;
      if ( (v10 & 1) != 0 )
      {
        *((_QWORD *)&v17.functor.data + 1) = *(_QWORD *)(a5 + 24);
        *(_OWORD *)&v17.vtable = *(_OWORD *)(a5 + 8);
      }
      else
      {
        (*(void (__fastcall **)(__int64, boost::function<void (std::string)> *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
          a5 + 8,
          &v17,
          0);
      }
    }
    RBX::HttpRbxApiService::getAsync(
      px,
      (RBX::Http *)v22,
      RBX::ThrottlingPriority::PRIORITY_EXTREME,
      (__int64)&v17.functor.bound_memfunc_ptr.obj_ptr,
      (__int64)&v16.functor.bound_memfunc_ptr.obj_ptr);
    if ( v16.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&v16.functor.data + 16) & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(boost::function<void (std::string)> *, boost::function<void (std::string)> *, __int64))((unsigned __int64)v16.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v17, &v17, 2);
      }
      v16.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( v17.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&v17.functor.data + 16) & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v17.functor.bound_memfunc_ptr.obj_ptr
                                                                     & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v18, &v18, 2);
      }
      v17.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( (v25 & 1) != 0 )
      operator delete(ptr);
    buckets = v24.buckets_;
    if ( v24.buckets_ )
    {
      if ( v24.size_ )
      {
        bucket_count = v24.bucket_count_;
        next = v24.buckets_[v24.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v24.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v24.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v24.max_load_ = 0;
    }
    if ( (v22[24] & 1) != 0 )
      operator delete(v23);
    if ( (v20[0] & 1) != 0 )
      operator delete(v21);
  }
}


// Address: 0x18ce5f0 | Name: _ZN3RBX20MarketplaceApiClient28setTransactionStatusCompleteEbNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiiN5boost8functionIFvS7_EEESB_
void __fastcall RBX::MarketplaceApiClient::setTransactionStatusComplete(
        __int64 a1,
        char a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  int64_t v8; // r13
  RBX::HttpRbxApiService *v12; // r12
  const char *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  const char *v18; // rcx
  const char *v19; // rdx
  const char *v20; // rsi
  __int64 v21; // [rsp+0h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+8h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+18h] [rbp-90h]
  __int64 v24; // [rsp+20h] [rbp-88h] BYREF
  __int128 v25; // [rsp+28h] [rbp-80h] BYREF
  __int64 v26; // [rsp+38h] [rbp-70h]
  __int128 v27; // [rsp+40h] [rbp-68h] BYREF
  void *v28; // [rsp+50h] [rbp-58h]
  _BYTE v29[16]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  v8 = a5;
  v12 = *(RBX::HttpRbxApiService **)(a1 + 8);
  v28 = operator new(0x30u);
  v27 = xmmword_3EA040;
  strcpy((char *)v28, "gametransactions/settransactionstatuscomplete");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v13 = *(const char **)(a3 + 16);
  else
    v13 = (const char *)(a3 + 1);
  RBX::format((RBX *)v29, "receipt=%s", v13);
  v24 = 0;
  v14 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 )
  {
    v24 = *(_QWORD *)a6;
    if ( (v14 & 1) != 0 )
    {
      v26 = *(_QWORD *)(a6 + 24);
      v25 = *(_OWORD *)(a6 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a6 + 8, &v25, 0);
    }
  }
  v21 = 0;
  v15 = *(_QWORD *)a7;
  if ( *(_QWORD *)a7 )
  {
    v21 = *(_QWORD *)a7;
    if ( (v15 & 1) != 0 )
    {
      v23 = *(_QWORD *)(a7 + 24);
      v22 = *(_OWORD *)(a7 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a7 + 8, &v22, 0);
    }
  }
  RBX::HttpRbxApiService::postAsync(v12, (std::string *)&v27, (__int64)v29, 2, 2, 2, &v24, &v21);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v22, &v22, 2);
    }
    v21 = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( (v29[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v27 & 1) != 0 )
    operator delete(v28);
  v18 = "unknown";
  if ( a4 == 2 )
    v18 = "Ticket";
  v19 = "Robux";
  if ( a4 != 1 )
    v19 = v18;
  v20 = "BuyDeveloperProduct_AutoAccepted";
  if ( a2 )
    v20 = "BuyDeveloperProduct";
  if ( (int)v8 < 0 )
    v8 = 0;
  RBX::Analytics::Event::trackEvent("Game", v20, v19, v8, 0);
}


// Address: 0x18ce900 | Name: _ZN3RBX20MarketplaceApiClient35processUserOwnsAssetResponseSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
void __fastcall RBX::MarketplaceApiClient::processUserOwnsAssetResponseSuccess(
        __int64 a1,
        std::stringbuf::string_type *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbp
  unsigned __int8 *v7; // rbx
  unsigned __int64 v8; // rbp
  __m128i *v9; // rax
  __int64 i; // r12
  signed __int8 v11; // r13
  __int64 v12; // rax
  unsigned __int8 v13; // [rsp+Fh] [rbp-189h] BYREF
  __int128 v14; // [rsp+10h] [rbp-188h] BYREF
  void *ptr; // [rsp+20h] [rbp-178h]
  _QWORD *v16; // [rsp+30h] [rbp-168h]
  std::stringbuf::string_type *__s; // [rsp+38h] [rbp-160h]
  _QWORD v18[2]; // [rsp+40h] [rbp-158h] BYREF
  std::locale v19[2]; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v20[8]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-F8h]
  void *v22[2]; // [rsp+B0h] [rbp-E8h]
  int v23; // [rsp+C0h] [rbp-D8h]
  _QWORD v24[18]; // [rsp+C8h] [rbp-D0h] BYREF
  int v25; // [rsp+158h] [rbp-40h]

  v5 = *(unsigned __int8 *)a2;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      v16 = a3;
      std::locale::locale(v19);
      v6 = *(unsigned __int8 *)a2;
      __s = a2;
      if ( (v6 & 1) != 0 )
      {
        v7 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
        v8 = *((_QWORD *)a2 + 1);
        if ( !v8 )
          goto LABEL_12;
      }
      else
      {
        v7 = (unsigned __int8 *)a2 + 1;
        v8 = v6 >> 1;
        if ( !v8 )
        {
LABEL_12:
          std::locale::~locale(v19);
          v13 = 0;
          v24[0] = &off_2878EF0;
          *(_OWORD *)&v19[0].__locale_ = (unsigned __int64)&off_2878EC8;
          std::ios_base::init((std::ios_base *)v24, v20);
          v24[17] = 0;
          v25 = -1;
          v19[0].__locale_ = (std::locale::__imp *)&off_2878E58;
          v24[0] = off_2878E80;
          std::streambuf::basic_streambuf(v20);
          v20[0] = &off_28753A8;
          *(_OWORD *)v22 = 0;
          v21 = 0;
          v23 = 8;
          std::stringbuf::str((std::stringbuf *)v20, __s);
          *(_DWORD *)((char *)&v19[1].__locale_ + *((_QWORD *)v19[0].__locale_ - 3)) |= 1u;
          std::istream::operator>>(v19, &v13);
          if ( !*v16 )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v18, "call to empty boost::function");
            v18[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v18);
          }
          (*(void (__fastcall **)(_QWORD *, _QWORD))((*v16 & 0xFFFFFFFFFFFFFFFELL) + 8))(v16 + 1, v13);
          v19[0].__locale_ = (std::locale::__imp *)&off_2878E58;
          v24[0] = off_2878E80;
          v20[0] = &off_28753A8;
          if ( (v21 & 1) != 0 )
            operator delete(v22[0]);
          std::streambuf::~streambuf();
          std::istream::~istream(v19, off_2878E98);
          std::ios::~ios();
          return;
        }
      }
      for ( i = 0; i != v8; ++i )
      {
        v11 = v7[i];
        v12 = std::locale::use_facet(v19, &std::ctype<char>::id);
        v7[i] = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, (unsigned int)v11);
      }
      goto LABEL_12;
    }
  }
  else if ( v5 >> 1 )
  {
    goto LABEL_3;
  }
  v9 = (__m128i *)operator new(0x50u);
  ptr = v9;
  v14 = *(_OWORD *)&stru_3EAB50.vtable;
  strcpy(v9[1].m128i_i8, "ce::PlayerOwnsAsset failed because the response was nil");
  *v9 = _mm_loadu_si128((const __m128i *)&xmmword_3EEE98);
  boost::function1<void,std::string>::operator()(a4, &v14);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x18cec70 | Name: _ZN3RBX20MarketplaceApiClient33processUserOwnsAssetResponseErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::MarketplaceApiClient::processUserOwnsAssetResponseError(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // rax
  const char *v5; // rcx
  char *v6; // rdi
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  char *v8; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  if ( (v4 & 1) == 0 )
  {
    if ( v4 >> 1 )
      goto LABEL_3;
LABEL_6:
    v8 = (char *)operator new(0x30u);
    v7 = xmmword_3E53F0;
    strcpy(v8, "Ownership check failed with an unknown error");
    boost::function1<void,std::string>::operator()(a3, &v7);
    if ( (v7 & 1) == 0 )
      return;
    v6 = v8;
    goto LABEL_11;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v4 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)a2 + 2);
  else
    v5 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v9, "Ownership check failed because %s", v5);
  boost::function1<void,std::string>::operator()(a3, &v9);
  if ( (v9 & 1) != 0 )
  {
    v6 = (char *)ptr;
LABEL_11:
    operator delete(v6);
  }
}


// Address: 0x18ced70 | Name: _ZN3RBX20MarketplaceApiClient16validatePurchaseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElllN5boost8functionIFvS7_EEESB_
void __fastcall RBX::MarketplaceApiClient::validatePurchase(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  RBX::HttpRbxApiService *v8; // r14
  const char *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  __int128 v14; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int64 v16; // [rsp+20h] [rbp-68h] BYREF
  __int128 v17; // [rsp+28h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+48h] [rbp-40h] BYREF
  __int64 v21; // [rsp+58h] [rbp-30h]
  _BYTE v22[16]; // [rsp+60h] [rbp-28h] BYREF
  void *v23; // [rsp+70h] [rbp-18h]

  v8 = *(RBX::HttpRbxApiService **)(a1 + 8);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v9 = *(const char **)(a2 + 16);
  else
    v9 = (const char *)(a2 + 1);
  RBX::format((RBX *)v22, "marketplace/validatepurchase?receipt=%s", v9);
  ptr = operator new(0x20u);
  v14 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)ptr, "GameServerVerifyPurchase");
  v19 = 0;
  v10 = *(_QWORD *)a6;
  if ( *(_QWORD *)a6 )
  {
    v19 = *(_QWORD *)a6;
    if ( (v10 & 1) != 0 )
    {
      v21 = *(_QWORD *)(a6 + 24);
      v20 = *(_OWORD *)(a6 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a6 + 8, &v20, 0);
    }
  }
  v16 = 0;
  v11 = *(_QWORD *)a7;
  if ( *(_QWORD *)a7 )
  {
    v16 = *(_QWORD *)a7;
    if ( (v11 & 1) != 0 )
    {
      v18 = *(_QWORD *)(a7 + 24);
      v17 = *(_OWORD *)(a7 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a7 + 8, &v17, 0);
    }
  }
  RBX::HttpRbxApiService::postAsync(v8, (std::string *)v22, (__int64)&v14, 2, 3, 2, &v19, &v16);
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v17, &v17, 2);
    }
    v16 = 0;
  }
  if ( v19 )
  {
    if ( (v19 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v20, &v20, 2);
    }
    v19 = 0;
  }
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
}


// Address: 0x18cf010 | Name: _ZN3RBX20MarketplaceApiClient29handlePurchaseSuccessResponseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SE_EEEEEEEEEEENS9_IFvS7_EEE
__int64 __fastcall RBX::MarketplaceApiClient::handlePurchaseSuccessResponse(
        __int64 a1,
        unsigned __int8 *a2,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a3,
        _QWORD *a4)
{
  unsigned __int64 v7; // rdx
  const char *v8; // rsi
  size_t v9; // rdx
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  __m128i *v12; // rax
  __int64 result; // rax
  boost::detail::sp_counted_base *v14; // rbx
  __int128 v15; // [rsp+0h] [rbp-188h] BYREF
  void *ptr; // [rsp+10h] [rbp-178h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+20h] [rbp-168h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+30h] [rbp-158h] BYREF
  __int128 v19; // [rsp+40h] [rbp-148h] BYREF
  int *v20; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v21[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v22; // [rsp+98h] [rbp-F0h]
  void *v23[2]; // [rsp+A8h] [rbp-E0h]
  int v24; // [rsp+B8h] [rbp-D0h]
  _QWORD v25[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v26; // [rsp+150h] [rbp-38h]

  valueTable = 0;
  v25[0] = &off_2875320;
  v19 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v25, v21);
  v25[17] = 0;
  v26 = -1;
  *(_QWORD *)&v19 = &off_28751B0;
  v25[0] = off_2875200;
  v20 = &off_28751D8;
  std::streambuf::basic_streambuf(v21);
  v21[0] = &off_28753A8;
  *(_OWORD *)v23 = 0;
  v22 = 0;
  v24 = 24;
  v7 = *a2;
  if ( (v7 & 1) != 0 )
  {
    v8 = (const char *)*((_QWORD *)a2 + 2);
    v9 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v8 = (const char *)(a2 + 1);
    v9 = v7 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v20, v8, v9);
  if ( RBX::WebParser::parseJSONTable(
         (const std::string *)a2,
         &valueTable,
         RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    a0 = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      a3,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v10, &a0));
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
    v12 = (__m128i *)operator new(0x50u);
    ptr = v12;
    v15 = xmmword_3E82A0;
    strcpy(v12[1].m128i_i8, "ce:PerformPurchase() failed because could not parse JSON");
    *v12 = _mm_loadu_si128((const __m128i *)&xmmword_45FEC5);
    boost::function1<void,std::string>::operator()(a4, &v15);
    if ( (v15 & 1) != 0 )
      operator delete(ptr);
  }
  *(_QWORD *)&v19 = &off_28751B0;
  v25[0] = off_2875200;
  v20 = &off_28751D8;
  v21[0] = &off_28753A8;
  if ( (v22 & 1) != 0 )
    operator delete(v23[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v19, off_2875218);
  result = std::ios::~ios();
  v14 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      return (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
  return result;
}


// Address: 0x18cf3b0 | Name: _ZN3RBX20MarketplaceApiClient27handlePurchaseErrorResponseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::MarketplaceApiClient::handlePurchaseErrorResponse(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  const char *v5; // rcx
  char *v6; // rdi
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  char *v8; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  if ( (v4 & 1) == 0 )
  {
    if ( v4 >> 1 )
      goto LABEL_3;
LABEL_6:
    v8 = (char *)operator new(0x30u);
    v7 = xmmword_3EA4C0;
    strcpy(v8, "MarketplaceService:PerformPurchase() failed");
    boost::function1<void,std::string>::operator()(a3, &v7);
    if ( (v7 & 1) == 0 )
      return;
    v6 = v8;
    goto LABEL_11;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v4 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)a2 + 2);
  else
    v5 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v9, "MarketplaceService:PerformPurchase() failed because %s", v5);
  boost::function1<void,std::string>::operator()(a3, &v9);
  if ( (v9 & 1) != 0 )
  {
    v6 = (char *)ptr;
LABEL_11:
    operator delete(v6);
  }
}


// Address: 0x18cf4b0 | Name: _ZN3RBX20MarketplaceApiClient15performPurchaseEliliNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEElN5boost8functionIFvNS8_10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SE_EEEEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::MarketplaceApiClient::performPurchase(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  int v12; // edx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rbx
  const char *v19; // rsi
  size_t v20; // rdx
  std::ostream *v21; // rax
  __int64 v22; // rbx
  RBX::HttpRbxApiService *v23; // r13
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  __m128i *v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rax
  void (__fastcall *v30)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v31)(void **, void **, __int64); // rax
  void (__fastcall *v32)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v33)(void **, void **, __int64); // rax
  void (__fastcall *v34)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v35)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v36)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v37)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v38)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v39)(__m128i *, __m128i *, __int64); // rax
  __int64 v40; // rax
  __m128i *v41; // rbx
  __int64 v42; // rax
  void (__fastcall *v43)(void **, void **, __int64); // rax
  void (__fastcall *v44)(void **, void **, __int64); // rax
  void (__fastcall *v45)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v46)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v47)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v48)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v49)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v50)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v51)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v52)(__m128i *, __m128i *, __int64); // rax
  void *v53; // rdi
  std::ostream *v54; // rax
  std::ostream *v55; // rax
  std::ostream *v56; // rax
  int v57; // edx
  void *v58; // rcx
  size_t v59; // r8
  const void *v60; // r9
  std::ostream *v61; // rax
  std::ostream *v62; // rbx
  const char *v63; // rsi
  size_t v64; // rdx
  int v65; // edx
  void *v66; // rcx
  size_t v67; // r8
  const void *v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rbp
  __int64 v71; // rbx
  __int64 v72; // rax
  std::ostream *v73; // rax
  std::ostream *v74; // rax
  std::ostream *v75; // rax
  std::ostream *v76; // rax
  RBX::HttpRbxApiService *v77; // r13
  __int64 v78; // rbx
  __int64 v79; // rax
  __m128i *v80; // rax
  RBX::HttpRbxApiService *v81; // r13
  __int64 v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __m128i *v86; // rbp
  __int64 v87; // rax
  __m128i *v88; // rbp
  __int64 v89; // rax
  __int64 v90; // rax
  void (__fastcall *v91)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v92)(void **, void **, __int64); // rax
  void (__fastcall *v93)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v94)(void **, void **, __int64); // rax
  void (__fastcall *v95)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v96)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v97)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v98)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v99)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v100)(__m128i *, __m128i *, __int64); // rax
  __int64 v101; // rax
  __int64 v102; // rax
  void (__fastcall *v103)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v104)(void **, void **, __int64); // rax
  void (__fastcall *v105)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v106)(void **, void **, __int64); // rax
  void (__fastcall *v107)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v108)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v109)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v110)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v111)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v112)(__m128i *, __m128i *, __int64); // rax
  __int64 v113; // rax
  __m128i *v114; // rbx
  __int64 v115; // rax
  __m128i *v116; // rbx
  __int64 v117; // rax
  void (__fastcall *v118)(void **, void **, __int64); // rax
  void (__fastcall *v119)(void **, void **, __int64); // rax
  void (__fastcall *v120)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v121)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v122)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v123)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v124)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v125)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v126)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v127)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v128)(void **, void **, __int64); // rax
  void (__fastcall *v129)(void **, void **, __int64); // rax
  void (__fastcall *v130)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v131)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v132)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v133)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v134)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v135)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v136)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v137)(__m128i *, __m128i *, __int64); // rax
  __int64 v138; // [rsp+8h] [rbp-6A0h] BYREF
  __int64 v139; // [rsp+10h] [rbp-698h]
  void *v140[2]; // [rsp+18h] [rbp-690h] BYREF
  __int64 v141; // [rsp+28h] [rbp-680h]
  __int64 v142; // [rsp+30h] [rbp-678h]
  __m128i v143; // [rsp+38h] [rbp-670h] BYREF
  __int64 v144; // [rsp+48h] [rbp-660h]
  __int64 v145; // [rsp+50h] [rbp-658h]
  __int64 v146; // [rsp+58h] [rbp-650h]
  __m128i v147; // [rsp+60h] [rbp-648h] BYREF
  __int64 v148; // [rsp+70h] [rbp-638h]
  __int64 v149; // [rsp+78h] [rbp-630h]
  __m128i v150; // [rsp+80h] [rbp-628h] BYREF
  __int64 v151; // [rsp+90h] [rbp-618h]
  __int64 v152; // [rsp+98h] [rbp-610h]
  __int64 v153; // [rsp+A0h] [rbp-608h]
  __m128i v154; // [rsp+A8h] [rbp-600h] BYREF
  __int64 v155; // [rsp+B8h] [rbp-5F0h]
  __int64 v156; // [rsp+C0h] [rbp-5E8h]
  __m128i v157; // [rsp+C8h] [rbp-5E0h] BYREF
  __int64 v158; // [rsp+D8h] [rbp-5D0h]
  __int64 v159; // [rsp+E0h] [rbp-5C8h]
  __int64 v160; // [rsp+E8h] [rbp-5C0h]
  __m128i v161; // [rsp+F0h] [rbp-5B8h] BYREF
  __int64 v162; // [rsp+100h] [rbp-5A8h]
  __int64 v163; // [rsp+108h] [rbp-5A0h]
  __m128i v164; // [rsp+110h] [rbp-598h] BYREF
  __int64 v165; // [rsp+120h] [rbp-588h]
  __int64 v166; // [rsp+128h] [rbp-580h]
  char __str[16]; // [rsp+130h] [rbp-578h] BYREF
  void *ptr[2]; // [rsp+140h] [rbp-568h] BYREF
  __int64 v169; // [rsp+150h] [rbp-558h]
  __int64 v170; // [rsp+158h] [rbp-550h]
  __m128i v171; // [rsp+160h] [rbp-548h] BYREF
  __int64 v172; // [rsp+170h] [rbp-538h]
  __int128 v173; // [rsp+188h] [rbp-520h]
  void *v174[2]; // [rsp+198h] [rbp-510h]
  int v175; // [rsp+1A8h] [rbp-500h]
  _QWORD v176[18]; // [rsp+1B0h] [rbp-4F8h] BYREF
  int v177; // [rsp+240h] [rbp-468h]
  __int128 v178; // [rsp+250h] [rbp-458h] BYREF
  void *v179; // [rsp+260h] [rbp-448h]
  __int64 v180; // [rsp+270h] [rbp-438h]
  __int64 v181; // [rsp+278h] [rbp-430h]
  __m128i v182; // [rsp+280h] [rbp-428h] BYREF
  __int64 v183; // [rsp+290h] [rbp-418h]
  __int64 v184; // [rsp+298h] [rbp-410h]
  __m128i v185; // [rsp+2A0h] [rbp-408h] BYREF
  __int64 v186; // [rsp+2B0h] [rbp-3F8h]
  __int64 v187; // [rsp+2B8h] [rbp-3F0h]
  __int64 v188; // [rsp+2C0h] [rbp-3E8h]
  __m128i v189; // [rsp+2C8h] [rbp-3E0h] BYREF
  __int64 v190; // [rsp+2D8h] [rbp-3D0h]
  __int64 v191; // [rsp+2E0h] [rbp-3C8h]
  __m128i v192; // [rsp+2E8h] [rbp-3C0h] BYREF
  __int64 v193; // [rsp+2F8h] [rbp-3B0h]
  __int64 v194; // [rsp+300h] [rbp-3A8h]
  __int64 v195; // [rsp+308h] [rbp-3A0h]
  __m128i v196; // [rsp+310h] [rbp-398h] BYREF
  __int64 v197; // [rsp+320h] [rbp-388h]
  __int64 v198; // [rsp+328h] [rbp-380h]
  __m128i v199; // [rsp+330h] [rbp-378h] BYREF
  __int64 v200; // [rsp+340h] [rbp-368h]
  __int64 v201; // [rsp+348h] [rbp-360h]
  __int64 v202; // [rsp+350h] [rbp-358h]
  __m128i v203; // [rsp+358h] [rbp-350h] BYREF
  __int64 v204; // [rsp+368h] [rbp-340h]
  __int64 v205; // [rsp+370h] [rbp-338h]
  __int64 v206; // [rsp+378h] [rbp-330h]
  __m128i v207; // [rsp+380h] [rbp-328h] BYREF
  __int64 v208; // [rsp+390h] [rbp-318h]
  __int64 v209; // [rsp+398h] [rbp-310h]
  __int64 v210; // [rsp+3A0h] [rbp-308h]
  __m128i v211; // [rsp+3A8h] [rbp-300h] BYREF
  __int64 v212; // [rsp+3B8h] [rbp-2F0h]
  __int128 v213; // [rsp+3C0h] [rbp-2E8h] BYREF
  void *v214; // [rsp+3D0h] [rbp-2D8h]
  unsigned __int64 v215; // [rsp+3E0h] [rbp-2C8h] BYREF
  _QWORD v216[3]; // [rsp+3E8h] [rbp-2C0h] BYREF
  unsigned __int64 v217; // [rsp+400h] [rbp-2A8h] BYREF
  _QWORD v218[3]; // [rsp+408h] [rbp-2A0h] BYREF
  unsigned __int64 v219; // [rsp+420h] [rbp-288h] BYREF
  _QWORD v220[3]; // [rsp+428h] [rbp-280h] BYREF
  unsigned __int64 v221; // [rsp+440h] [rbp-268h] BYREF
  _QWORD v222[3]; // [rsp+448h] [rbp-260h] BYREF
  unsigned __int64 v223; // [rsp+460h] [rbp-248h] BYREF
  _QWORD v224[3]; // [rsp+468h] [rbp-240h] BYREF
  unsigned __int64 v225; // [rsp+480h] [rbp-228h] BYREF
  _QWORD v226[4]; // [rsp+488h] [rbp-220h] BYREF
  __int64 v227; // [rsp+4A8h] [rbp-200h]
  _BYTE v228[16]; // [rsp+4B0h] [rbp-1F8h] BYREF
  void *v229; // [rsp+4C0h] [rbp-1E8h]
  _BYTE v230[16]; // [rsp+4C8h] [rbp-1E0h] BYREF
  void *v231; // [rsp+4D8h] [rbp-1D0h]
  _BYTE v232[16]; // [rsp+4E0h] [rbp-1C8h] BYREF
  void *v233; // [rsp+4F0h] [rbp-1B8h]
  _BYTE v234[16]; // [rsp+4F8h] [rbp-1B0h] BYREF
  void *v235; // [rsp+508h] [rbp-1A0h]
  _BYTE v236[16]; // [rsp+510h] [rbp-198h] BYREF
  void *v237; // [rsp+520h] [rbp-188h]
  _BYTE v238[16]; // [rsp+528h] [rbp-180h] BYREF
  void *v239; // [rsp+538h] [rbp-170h]
  __int128 v240; // [rsp+540h] [rbp-168h] BYREF
  int *v241; // [rsp+550h] [rbp-158h] BYREF
  _QWORD v242[8]; // [rsp+558h] [rbp-150h] BYREF
  __int128 v243; // [rsp+598h] [rbp-110h]
  void *v244[2]; // [rsp+5A8h] [rbp-100h]
  int v245; // [rsp+5B8h] [rbp-F0h]
  _QWORD v246[18]; // [rsp+5C0h] [rbp-E8h] BYREF
  int v247; // [rsp+650h] [rbp-58h]
  __m128i v248[4]; // [rsp+660h] [rbp-48h] BYREF

  v226[3] = a6;
  v227 = a2;
  v166 = a1;
  v178 = 0;
  v179 = 0;
  v246[0] = &off_2875320;
  v248[0] = (__m128i)(unsigned __int64)&off_28752F8;
  v240 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v246, v242);
  v246[17] = 0;
  v247 = -1;
  *(_QWORD *)&v240 = &off_28751B0;
  v246[0] = off_2875200;
  v241 = &off_28751D8;
  std::streambuf::basic_streambuf(v242);
  v242[0] = &off_28753A8;
  *(_OWORD *)v244 = 0;
  v243 = 0;
  v245 = 24;
  if ( !a3 || a3 == 2 && stru_2A58910.value || a3 == 4 && stru_2A58928.value )
  {
    ApiUsersUrlConstruction::constructEconomyPurchaseProductUrl((ApiUsersUrlConstruction *)__str, a4);
    std::string::operator=((soap *)&v178, (int)__str, v12, v13, v14, v15);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr[0]);
    v16 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v241,
            "{ \"expectedCurrency\": ",
            0x16u);
    std::ostream::operator<<(v16, 1);
    v17 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v241,
            ", \"expectedPrice\": ",
            0x13u);
    std::ostream::operator<<(v17, a5);
    std::__put_character_sequence<char,std::char_traits<char>>(
      (std::ostream *)&v241,
      ", \"expectedSellerId\": 0, \"expectedPromoId\": 0, \"userAssetId\": 0",
      0x3Fu);
    std::__put_character_sequence<char,std::char_traits<char>>(
      (std::ostream *)&v241,
      ", \"saleLocationType\": \"Game\"",
      0x1Cu);
    v18 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v241,
            ", \"saleLocationId\": ",
            0x14u);
    RBX::format((RBX *)&v138, "%lld", a7);
    RBX::Url::urlEncode((RBX::Url *)__str);
    if ( (__str[0] & 1) != 0 )
    {
      v19 = (const char *)ptr[0];
      v20 = *(_QWORD *)&__str[8];
    }
    else
    {
      v20 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v19 = &__str[1];
    }
    v21 = std::__put_character_sequence<char,std::char_traits<char>>(v18, v19, v20);
    std::__put_character_sequence<char,std::char_traits<char>>(v21, " }", 2u);
    v22 = v166;
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr[0]);
    if ( (v138 & 1) != 0 )
      operator delete(v140[0]);
    v23 = *(RBX::HttpRbxApiService **)(v22 + 8);
    std::string::basic_string(v238, &v178);
    std::stringbuf::str((__int64)v236, (__int64)v242);
    v24 = v166;
    v194 = v166;
    v195 = 0;
    v25 = *a8;
    if ( *a8 )
    {
      v195 = *a8;
      if ( (v25 & 1) != 0 )
      {
        v197 = a8[3];
        v196 = _mm_loadu_si128((const __m128i *)(a8 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v25 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v196, 0);
      }
    }
    v198 = 0;
    v26 = *a9;
    if ( *a9 )
    {
      v198 = *a9;
      if ( (v26 & 1) != 0 )
      {
        v200 = a9[3];
        v199 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v199, 0);
      }
    }
    v145 = v194;
    v146 = 0;
    if ( v195 )
    {
      v146 = v195;
      if ( (v195 & 1) != 0 )
      {
        v148 = v197;
        v147 = _mm_loadu_si128(&v196);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v195 & 0xFFFFFFFFFFFFFFFELL))(&v196, &v147, 0);
      }
    }
    v149 = 0;
    if ( v198 )
    {
      v149 = v198;
      if ( (v198 & 1) != 0 )
      {
        v151 = v200;
        v150 = _mm_loadu_si128(&v199);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v198 & 0xFFFFFFFFFFFFFFFELL))(&v199, &v150, 0);
      }
    }
    v225 = 0;
    v152 = v145;
    v153 = 0;
    if ( v146 )
    {
      v153 = v146;
      if ( (v146 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v146 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
      }
    }
    v156 = 0;
    if ( v149 )
    {
      v156 = v149;
      if ( (v149 & 1) != 0 )
      {
        v158 = v151;
        v157 = _mm_loadu_si128(&v150);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v149 & 0xFFFFFFFFFFFFFFFELL))(&v150, &v157, 0);
      }
    }
    v159 = v152;
    v160 = 0;
    if ( v153 )
    {
      v160 = v153;
      if ( (v153 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v153 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
      }
    }
    v163 = 0;
    if ( v156 )
    {
      v163 = v156;
      if ( (v156 & 1) != 0 )
      {
        v165 = v158;
        v164 = _mm_loadu_si128(&v157);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v156 & 0xFFFFFFFFFFFFFFFELL))(&v157, &v164, 0);
      }
    }
    v138 = v159;
    v139 = 0;
    if ( v160 )
    {
      v139 = v160;
      if ( (v160 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v160 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
      }
    }
    v142 = 0;
    if ( v163 )
    {
      v142 = v163;
      if ( (v163 & 1) != 0 )
      {
        v144 = v165;
        v143 = _mm_loadu_si128(&v164);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v163 & 0xFFFFFFFFFFFFFFFELL))(&v164, &v143, 0);
      }
    }
    *(_QWORD *)__str = v138;
    *(_QWORD *)&__str[8] = 0;
    if ( v139 )
    {
      *(_QWORD *)&__str[8] = v139;
      if ( (v139 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v139 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v170 = 0;
    if ( v142 )
    {
      v170 = v142;
      if ( (v142 & 1) != 0 )
      {
        v172 = v144;
        v171 = _mm_loadu_si128(&v143);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v142 & 0xFFFFFFFFFFFFFFFELL))(&v143, &v171, 0);
      }
    }
    v27 = (__m128i *)operator new(0x48u);
    v27->m128i_i64[0] = *(_QWORD *)__str;
    v27->m128i_i64[1] = 0;
    v28 = *(_QWORD *)&__str[8];
    if ( *(_QWORD *)&__str[8] )
    {
      v27->m128i_i64[1] = *(_QWORD *)&__str[8];
      if ( (v28 & 1) != 0 )
      {
        v27[2].m128i_i64[0] = v169;
        v27[1] = _mm_loadu_si128((const __m128i *)ptr);
      }
      else
      {
        (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(ptr, v27 + 1, 0);
      }
    }
    v27[2].m128i_i64[1] = 0;
    v29 = v170;
    if ( v170 )
    {
      v27[2].m128i_i64[1] = v170;
      if ( (v29 & 1) != 0 )
      {
        v27[4].m128i_i64[0] = v172;
        v27[3] = _mm_loadu_si128(&v171);
        v226[0] = v27;
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(&v171, v27 + 3, 0);
        v226[0] = v27;
        if ( !v170 )
          goto LABEL_77;
        if ( (v170 & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v170 & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(&v171, &v171, 2);
        }
      }
      v170 = 0;
    }
    else
    {
      v226[0] = v27;
    }
LABEL_77:
    if ( *(_QWORD *)&__str[8] )
    {
      if ( (__str[8] & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(void **, void **, __int64))(*(_QWORD *)&__str[8] & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(ptr, ptr, 2);
      }
      *(_QWORD *)&__str[8] = 0;
    }
    if ( v142 )
    {
      if ( (v142 & 1) == 0 )
      {
        v32 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v142 & 0xFFFFFFFFFFFFFFFELL);
        if ( v32 )
          v32(&v143, &v143, 2);
      }
      v142 = 0;
    }
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v163 )
    {
      if ( (v163 & 1) == 0 )
      {
        v34 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v163 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(&v164, &v164, 2);
      }
      v163 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v35 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v35 )
          v35(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v225 = (unsigned __int64)off_28FFF88;
    if ( v156 )
    {
      if ( (v156 & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v156 & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(&v157, &v157, 2);
      }
      v156 = 0;
    }
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v149 )
    {
      if ( (v149 & 1) == 0 )
      {
        v38 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
        if ( v38 )
          v38(&v150, &v150, 2);
      }
      v149 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v147, &v147, 2);
      }
      v146 = 0;
    }
    v209 = v24;
    v210 = 0;
    v40 = *a9;
    if ( *a9 )
    {
      v210 = *a9;
      if ( (v40 & 1) != 0 )
      {
        v212 = a9[3];
        v211 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v211, 0);
        v24 = v209;
        v40 = v210;
      }
    }
    else
    {
      v40 = 0;
    }
    v145 = v24;
    v146 = 0;
    if ( v40 )
    {
      v146 = v40;
      if ( (v40 & 1) != 0 )
      {
        v148 = v212;
        v147 = _mm_loadu_si128(&v211);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v211, &v147, 0);
        v24 = v145;
        v40 = v146;
      }
    }
    else
    {
      v40 = 0;
    }
    v223 = 0;
    v152 = v24;
    v153 = 0;
    if ( v40 )
    {
      v153 = v40;
      if ( (v40 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
        v24 = v152;
        v40 = v153;
      }
    }
    else
    {
      v40 = 0;
    }
    v159 = v24;
    v160 = 0;
    if ( v40 )
    {
      v160 = v40;
      if ( (v40 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
        v24 = v159;
        v40 = v160;
      }
    }
    else
    {
      v40 = 0;
    }
    v138 = v24;
    v139 = 0;
    if ( v40 )
    {
      v139 = v40;
      if ( (v40 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
        v24 = v138;
        v40 = v139;
      }
    }
    else
    {
      v40 = 0;
    }
    *(_QWORD *)__str = v24;
    *(_QWORD *)&__str[8] = 0;
    if ( v40 )
    {
      *(_QWORD *)&__str[8] = v40;
      if ( (v40 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v41 = (__m128i *)operator new(0x28u);
    v41->m128i_i64[0] = *(_QWORD *)__str;
    v41->m128i_i64[1] = 0;
    v42 = *(_QWORD *)&__str[8];
    if ( *(_QWORD *)&__str[8] )
    {
      v41->m128i_i64[1] = *(_QWORD *)&__str[8];
      if ( (v42 & 1) != 0 )
      {
        v41[2].m128i_i64[0] = v169;
        v41[1] = _mm_loadu_si128((const __m128i *)ptr);
        v224[0] = v41;
      }
      else
      {
        (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(ptr, v41 + 1, 0);
        v224[0] = v41;
        if ( !*(_QWORD *)&__str[8] )
          goto LABEL_161;
        if ( (__str[8] & 1) == 0 )
        {
          v43 = *(void (__fastcall **)(void **, void **, __int64))(*(_QWORD *)&__str[8] & 0xFFFFFFFFFFFFFFFELL);
          if ( v43 )
            v43(ptr, ptr, 2);
        }
      }
      *(_QWORD *)&__str[8] = 0;
    }
    else
    {
      v224[0] = v41;
    }
LABEL_161:
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v45 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v45 )
          v45(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v223 = (unsigned __int64)off_28FFFA8;
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v46 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v46 )
          v46(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v47 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v47 )
          v47(&v147, &v147, 2);
      }
      v146 = 0;
    }
    RBX::HttpRbxApiService::postAsyncFullUrl(
      v23,
      (const std::string *)v238,
      (std::string *)v236,
      0,
      0,
      RBX::HttpRequestType::Http_RequestMarketplaceService,
      (__int64)&v225,
      (__int64 *)&v223);
    if ( v223 )
    {
      if ( (v223 & 1) == 0 )
      {
        v48 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v223 & 0xFFFFFFFFFFFFFFFELL);
        if ( v48 )
          v48(v224, v224, 2);
      }
      v223 = 0;
    }
    if ( v210 )
    {
      if ( (v210 & 1) == 0 )
      {
        v49 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v210 & 0xFFFFFFFFFFFFFFFELL);
        if ( v49 )
          v49(&v211, &v211, 2);
      }
      v210 = 0;
    }
    if ( v225 )
    {
      if ( (v225 & 1) == 0 )
      {
        v50 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v225 & 0xFFFFFFFFFFFFFFFELL);
        if ( v50 )
          v50(v226, v226, 2);
      }
      v225 = 0;
    }
    if ( v198 )
    {
      if ( (v198 & 1) == 0 )
      {
        v51 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v198 & 0xFFFFFFFFFFFFFFFELL);
        if ( v51 )
          v51(&v199, &v199, 2);
      }
      v198 = 0;
    }
    if ( v195 )
    {
      if ( (v195 & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v195 & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(&v196, &v196, 2);
      }
      v195 = 0;
    }
    if ( (v236[0] & 1) != 0 )
      operator delete(v237);
    if ( (v238[0] & 1) != 0 )
    {
      v53 = v239;
LABEL_210:
      operator delete(v53);
      goto LABEL_211;
    }
    goto LABEL_211;
  }
  if ( a3 == 3 )
  {
    ApiUsersUrlConstruction::constructPlanSubscriptionUrl((ApiUsersUrlConstruction *)__str);
    std::string::operator=((soap *)&v178, (int)__str, v65, v66, v67, v68);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr[0]);
    ptr[0] = &off_28751D8;
    v176[0] = &off_2875320;
    *(__m128i *)__str = _mm_load_si128(v248);
    std::ios_base::init((std::ios_base *)v176, &ptr[1]);
    v176[17] = 0;
    v177 = -1;
    *(_QWORD *)__str = &off_28751B0;
    v176[0] = off_2875200;
    ptr[0] = &off_28751D8;
    std::streambuf::basic_streambuf(&ptr[1]);
    ptr[1] = &off_28753A8;
    *(_OWORD *)v174 = 0;
    v173 = 0;
    v175 = 24;
    v69 = *((_QWORD *)&v240 + 1);
    *((_QWORD *)&v240 + 1) = *(_QWORD *)&__str[8];
    *(_QWORD *)&__str[8] = v69;
    v70 = *(_QWORD *)(v240 - 24);
    v71 = *(_QWORD *)(*(_QWORD *)__str - 24LL);
    std::ios_base::swap((std::ios_base *)((char *)&v240 + v70), (std::ios_base *)&__str[v71]);
    v72 = *(_QWORD *)((char *)&v246[1] + v70);
    *(_QWORD *)((char *)&v246[1] + v70) = *(_QWORD *)((char *)&v176[1] + v71);
    *(_QWORD *)((char *)&v176[1] + v71) = v72;
    LODWORD(v72) = *(_DWORD *)((char *)&v246[2] + v70);
    *(_DWORD *)((char *)&v246[2] + v70) = *(_DWORD *)((char *)&v176[2] + v71);
    *(_DWORD *)((char *)&v176[2] + v71) = v72;
    std::stringbuf::operator=((std::stringbuf *)v242, (std::stringbuf *)&ptr[1]);
    *(_QWORD *)__str = &off_28751B0;
    v176[0] = off_2875200;
    ptr[0] = &off_28751D8;
    ptr[1] = &off_28753A8;
    if ( (v173 & 1) != 0 )
      operator delete(v174[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(__str, off_2875218);
    std::ios::~ios();
    v73 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "{\"userId\":", 0xAu);
    v74 = (std::ostream *)std::ostream::operator<<(v73, v227);
    std::__put_character_sequence<char,std::char_traits<char>>(v74, ",", 1u);
    v75 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "\"planId\":", 9u);
    v76 = (std::ostream *)std::ostream::operator<<(v75, a4);
    std::__put_character_sequence<char,std::char_traits<char>>(v76, "}", 1u);
    v77 = *(RBX::HttpRbxApiService **)(v166 + 8);
    std::string::basic_string(v230, &v178);
    std::stringbuf::str((__int64)v228, (__int64)v242);
    v78 = v166;
    v180 = v166;
    v181 = 0;
    v79 = *a8;
    if ( *a8 )
    {
      v181 = *a8;
      if ( (v79 & 1) != 0 )
      {
        v183 = a8[3];
        v182 = _mm_loadu_si128((const __m128i *)(a8 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v79 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v182, 0);
      }
    }
    v184 = 0;
    v84 = *a9;
    if ( *a9 )
    {
      v184 = *a9;
      if ( (v84 & 1) != 0 )
      {
        v186 = a9[3];
        v185 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v185, 0);
      }
    }
    v145 = v180;
    v146 = 0;
    if ( v181 )
    {
      v146 = v181;
      if ( (v181 & 1) != 0 )
      {
        v148 = v183;
        v147 = _mm_loadu_si128(&v182);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v181 & 0xFFFFFFFFFFFFFFFELL))(&v182, &v147, 0);
      }
    }
    v149 = 0;
    if ( v184 )
    {
      v149 = v184;
      if ( (v184 & 1) != 0 )
      {
        v151 = v186;
        v150 = _mm_loadu_si128(&v185);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v184 & 0xFFFFFFFFFFFFFFFELL))(&v185, &v150, 0);
      }
    }
    v217 = 0;
    v152 = v145;
    v153 = 0;
    if ( v146 )
    {
      v153 = v146;
      if ( (v146 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v146 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
      }
    }
    v156 = 0;
    if ( v149 )
    {
      v156 = v149;
      if ( (v149 & 1) != 0 )
      {
        v158 = v151;
        v157 = _mm_loadu_si128(&v150);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v149 & 0xFFFFFFFFFFFFFFFELL))(&v150, &v157, 0);
      }
    }
    v159 = v152;
    v160 = 0;
    if ( v153 )
    {
      v160 = v153;
      if ( (v153 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v153 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
      }
    }
    v163 = 0;
    if ( v156 )
    {
      v163 = v156;
      if ( (v156 & 1) != 0 )
      {
        v165 = v158;
        v164 = _mm_loadu_si128(&v157);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v156 & 0xFFFFFFFFFFFFFFFELL))(&v157, &v164, 0);
      }
    }
    v138 = v159;
    v139 = 0;
    if ( v160 )
    {
      v139 = v160;
      if ( (v160 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v160 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
      }
    }
    v142 = 0;
    if ( v163 )
    {
      v142 = v163;
      if ( (v163 & 1) != 0 )
      {
        v144 = v165;
        v143 = _mm_loadu_si128(&v164);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v163 & 0xFFFFFFFFFFFFFFFELL))(&v164, &v143, 0);
      }
    }
    *(_QWORD *)__str = v138;
    *(_QWORD *)&__str[8] = 0;
    if ( v139 )
    {
      *(_QWORD *)&__str[8] = v139;
      if ( (v139 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v139 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v170 = 0;
    if ( v142 )
    {
      v170 = v142;
      if ( (v142 & 1) != 0 )
      {
        v172 = v144;
        v171 = _mm_loadu_si128(&v143);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v142 & 0xFFFFFFFFFFFFFFFELL))(&v143, &v171, 0);
      }
    }
    v86 = (__m128i *)operator new(0x48u);
    v86->m128i_i64[0] = *(_QWORD *)__str;
    v86->m128i_i64[1] = 0;
    v87 = *(_QWORD *)&__str[8];
    if ( *(_QWORD *)&__str[8] )
    {
      v86->m128i_i64[1] = *(_QWORD *)&__str[8];
      if ( (v87 & 1) != 0 )
      {
        v86[2].m128i_i64[0] = v169;
        v86[1] = _mm_loadu_si128((const __m128i *)ptr);
      }
      else
      {
        (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(ptr, v86 + 1, 0);
      }
    }
    v86[2].m128i_i64[1] = 0;
    v90 = v170;
    if ( !v170 )
    {
      v218[0] = v86;
      goto LABEL_342;
    }
    v86[2].m128i_i64[1] = v170;
    if ( (v90 & 1) != 0 )
    {
      v86[4].m128i_i64[0] = v172;
      v86[3] = _mm_loadu_si128(&v171);
      v218[0] = v86;
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v90 & 0xFFFFFFFFFFFFFFFELL))(&v171, v86 + 3, 0);
      v90 = v170;
      v218[0] = v86;
      if ( !v170 )
        goto LABEL_342;
    }
    if ( (v90 & 1) == 0 )
    {
      v91 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
      if ( v91 )
        v91(&v171, &v171, 2);
    }
    v170 = 0;
LABEL_342:
    if ( *(_QWORD *)&__str[8] )
    {
      if ( (__str[8] & 1) == 0 )
      {
        v92 = *(void (__fastcall **)(void **, void **, __int64))(*(_QWORD *)&__str[8] & 0xFFFFFFFFFFFFFFFELL);
        if ( v92 )
          v92(ptr, ptr, 2);
      }
      *(_QWORD *)&__str[8] = 0;
    }
    if ( v142 )
    {
      if ( (v142 & 1) == 0 )
      {
        v93 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v142 & 0xFFFFFFFFFFFFFFFELL);
        if ( v93 )
          v93(&v143, &v143, 2);
      }
      v142 = 0;
    }
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v94 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v94 )
          v94(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v163 )
    {
      if ( (v163 & 1) == 0 )
      {
        v95 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v163 & 0xFFFFFFFFFFFFFFFELL);
        if ( v95 )
          v95(&v164, &v164, 2);
      }
      v163 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v96 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v96 )
          v96(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v217 = (unsigned __int64)off_2900008;
    if ( v156 )
    {
      if ( (v156 & 1) == 0 )
      {
        v97 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v156 & 0xFFFFFFFFFFFFFFFELL);
        if ( v97 )
          v97(&v157, &v157, 2);
      }
      v156 = 0;
    }
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v98 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v98 )
          v98(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v149 )
    {
      if ( (v149 & 1) == 0 )
      {
        v99 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
        if ( v99 )
          v99(&v150, &v150, 2);
      }
      v149 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v100 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v100 )
          v100(&v147, &v147, 2);
      }
      v146 = 0;
    }
    v201 = v78;
    v202 = 0;
    v101 = *a9;
    if ( *a9 )
    {
      v202 = *a9;
      if ( (v101 & 1) != 0 )
      {
        v204 = a9[3];
        v203 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v203, 0);
        v78 = v201;
        v101 = v202;
      }
    }
    else
    {
      v101 = 0;
    }
    v145 = v78;
    v146 = 0;
    if ( v101 )
    {
      v146 = v101;
      if ( (v101 & 1) != 0 )
      {
        v148 = v204;
        v147 = _mm_loadu_si128(&v203);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v203, &v147, 0);
        v78 = v145;
        v101 = v146;
      }
    }
    else
    {
      v101 = 0;
    }
    v215 = 0;
    v152 = v78;
    v153 = 0;
    if ( v101 )
    {
      v153 = v101;
      if ( (v101 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
        v78 = v152;
        v101 = v153;
      }
    }
    else
    {
      v101 = 0;
    }
    v159 = v78;
    v160 = 0;
    if ( v101 )
    {
      v160 = v101;
      if ( (v101 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
        v78 = v159;
        v101 = v160;
      }
    }
    else
    {
      v101 = 0;
    }
    v138 = v78;
    v139 = 0;
    if ( v101 )
    {
      v139 = v101;
      if ( (v101 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
        v78 = v138;
        v101 = v139;
      }
    }
    else
    {
      v101 = 0;
    }
    *(_QWORD *)__str = v78;
    *(_QWORD *)&__str[8] = 0;
    if ( v101 )
    {
      *(_QWORD *)&__str[8] = v101;
      if ( (v101 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v114 = (__m128i *)operator new(0x28u);
    v114->m128i_i64[0] = *(_QWORD *)__str;
    v114->m128i_i64[1] = 0;
    v115 = *(_QWORD *)&__str[8];
    if ( !*(_QWORD *)&__str[8] )
    {
      v216[0] = v114;
      goto LABEL_516;
    }
    v114->m128i_i64[1] = *(_QWORD *)&__str[8];
    if ( (v115 & 1) != 0 )
    {
      v114[2].m128i_i64[0] = v169;
      v114[1] = _mm_loadu_si128((const __m128i *)ptr);
      v216[0] = v114;
    }
    else
    {
      (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v115 & 0xFFFFFFFFFFFFFFFELL))(ptr, v114 + 1, 0);
      v115 = *(_QWORD *)&__str[8];
      v216[0] = v114;
      if ( !*(_QWORD *)&__str[8] )
        goto LABEL_516;
    }
    if ( (v115 & 1) == 0 )
    {
      v118 = *(void (__fastcall **)(void **, void **, __int64))(v115 & 0xFFFFFFFFFFFFFFFELL);
      if ( v118 )
        v118(ptr, ptr, 2);
    }
    *(_QWORD *)&__str[8] = 0;
LABEL_516:
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v119 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v119 )
          v119(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v120 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v120 )
          v120(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v215 = (unsigned __int64)off_2900028;
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v121 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v121 )
          v121(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v122 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v122 )
          v122(&v147, &v147, 2);
      }
      v146 = 0;
    }
    RBX::HttpRbxApiService::postAsyncFullUrl(
      v77,
      (const std::string *)v230,
      (std::string *)v228,
      0,
      0,
      RBX::HttpRequestType::Http_RequestMarketplaceService,
      (__int64)&v217,
      (__int64 *)&v215);
    if ( v215 )
    {
      if ( (v215 & 1) == 0 )
      {
        v123 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v215 & 0xFFFFFFFFFFFFFFFELL);
        if ( v123 )
          v123(v216, v216, 2);
      }
      v215 = 0;
    }
    if ( v202 )
    {
      if ( (v202 & 1) == 0 )
      {
        v124 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v202 & 0xFFFFFFFFFFFFFFFELL);
        if ( v124 )
          v124(&v203, &v203, 2);
      }
      v202 = 0;
    }
    if ( v217 )
    {
      if ( (v217 & 1) == 0 )
      {
        v125 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v217 & 0xFFFFFFFFFFFFFFFELL);
        if ( v125 )
          v125(v218, v218, 2);
      }
      v217 = 0;
    }
    if ( v184 )
    {
      if ( (v184 & 1) == 0 )
      {
        v126 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v184 & 0xFFFFFFFFFFFFFFFELL);
        if ( v126 )
          v126(&v185, &v185, 2);
      }
      v184 = 0;
    }
    if ( v181 )
    {
      if ( (v181 & 1) == 0 )
      {
        v127 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v181 & 0xFFFFFFFFFFFFFFFELL);
        if ( v127 )
          v127(&v182, &v182, 2);
      }
      v181 = 0;
    }
    if ( (v228[0] & 1) != 0 )
      operator delete(v229);
    if ( (v230[0] & 1) != 0 )
    {
      v53 = v231;
      goto LABEL_210;
    }
    goto LABEL_211;
  }
  if ( a3 == 1 )
  {
    v54 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "productId=", 0xAu);
    std::ostream::operator<<(v54, a4);
    v55 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "&currencyTypeId=", 0x10u);
    std::ostream::operator<<(v55, 1);
    v56 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "&placeId=", 9u);
    std::ostream::operator<<(v56, a7);
    std::string::operator=((soap *)&v178, (int)&xmmword_2A588F0, v57, v58, v59, v60);
    v61 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v241,
            "&expectedUnitPrice=",
            0x13u);
    std::ostream::operator<<(v61, a5);
    v62 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v241, "&requestId=", 0xBu);
    RBX::Url::urlEncode((RBX::Url *)__str);
    if ( (__str[0] & 1) != 0 )
    {
      v63 = (const char *)ptr[0];
      v64 = *(_QWORD *)&__str[8];
    }
    else
    {
      v64 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v63 = &__str[1];
    }
    std::__put_character_sequence<char,std::char_traits<char>>(v62, v63, v64);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr[0]);
    v81 = *(RBX::HttpRbxApiService **)(v166 + 8);
    std::string::basic_string(v234, &v178);
    std::stringbuf::str((__int64)v232, (__int64)v242);
    v82 = v166;
    v187 = v166;
    v188 = 0;
    v83 = *a8;
    if ( *a8 )
    {
      v188 = *a8;
      if ( (v83 & 1) != 0 )
      {
        v190 = a8[3];
        v189 = _mm_loadu_si128((const __m128i *)(a8 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v83 & 0xFFFFFFFFFFFFFFFELL))(a8 + 1, &v189, 0);
      }
    }
    v191 = 0;
    v85 = *a9;
    if ( *a9 )
    {
      v191 = *a9;
      if ( (v85 & 1) != 0 )
      {
        v193 = a9[3];
        v192 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v192, 0);
      }
    }
    v145 = v187;
    v146 = 0;
    if ( v188 )
    {
      v146 = v188;
      if ( (v188 & 1) != 0 )
      {
        v148 = v190;
        v147 = _mm_loadu_si128(&v189);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v188 & 0xFFFFFFFFFFFFFFFELL))(&v189, &v147, 0);
      }
    }
    v149 = 0;
    if ( v191 )
    {
      v149 = v191;
      if ( (v191 & 1) != 0 )
      {
        v151 = v193;
        v150 = _mm_loadu_si128(&v192);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v191 & 0xFFFFFFFFFFFFFFFELL))(&v192, &v150, 0);
      }
    }
    v221 = 0;
    v152 = v145;
    v153 = 0;
    if ( v146 )
    {
      v153 = v146;
      if ( (v146 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v146 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
      }
    }
    v156 = 0;
    if ( v149 )
    {
      v156 = v149;
      if ( (v149 & 1) != 0 )
      {
        v158 = v151;
        v157 = _mm_loadu_si128(&v150);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v149 & 0xFFFFFFFFFFFFFFFELL))(&v150, &v157, 0);
      }
    }
    v159 = v152;
    v160 = 0;
    if ( v153 )
    {
      v160 = v153;
      if ( (v153 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v153 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
      }
    }
    v163 = 0;
    if ( v156 )
    {
      v163 = v156;
      if ( (v156 & 1) != 0 )
      {
        v165 = v158;
        v164 = _mm_loadu_si128(&v157);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v156 & 0xFFFFFFFFFFFFFFFELL))(&v157, &v164, 0);
      }
    }
    v138 = v159;
    v139 = 0;
    if ( v160 )
    {
      v139 = v160;
      if ( (v160 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v160 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
      }
    }
    v142 = 0;
    if ( v163 )
    {
      v142 = v163;
      if ( (v163 & 1) != 0 )
      {
        v144 = v165;
        v143 = _mm_loadu_si128(&v164);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v163 & 0xFFFFFFFFFFFFFFFELL))(&v164, &v143, 0);
      }
    }
    *(_QWORD *)__str = v138;
    *(_QWORD *)&__str[8] = 0;
    if ( v139 )
    {
      *(_QWORD *)&__str[8] = v139;
      if ( (v139 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v139 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v170 = 0;
    if ( v142 )
    {
      v170 = v142;
      if ( (v142 & 1) != 0 )
      {
        v172 = v144;
        v171 = _mm_loadu_si128(&v143);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v142 & 0xFFFFFFFFFFFFFFFELL))(&v143, &v171, 0);
      }
    }
    v88 = (__m128i *)operator new(0x48u);
    v88->m128i_i64[0] = *(_QWORD *)__str;
    v88->m128i_i64[1] = 0;
    v89 = *(_QWORD *)&__str[8];
    if ( *(_QWORD *)&__str[8] )
    {
      v88->m128i_i64[1] = *(_QWORD *)&__str[8];
      if ( (v89 & 1) != 0 )
      {
        v88[2].m128i_i64[0] = v169;
        v88[1] = _mm_loadu_si128((const __m128i *)ptr);
      }
      else
      {
        (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v89 & 0xFFFFFFFFFFFFFFFELL))(ptr, v88 + 1, 0);
      }
    }
    v88[2].m128i_i64[1] = 0;
    v102 = v170;
    if ( !v170 )
    {
      v222[0] = v88;
      goto LABEL_402;
    }
    v88[2].m128i_i64[1] = v170;
    if ( (v102 & 1) != 0 )
    {
      v88[4].m128i_i64[0] = v172;
      v88[3] = _mm_loadu_si128(&v171);
      v222[0] = v88;
    }
    else
    {
      (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v102 & 0xFFFFFFFFFFFFFFFELL))(&v171, v88 + 3, 0);
      v102 = v170;
      v222[0] = v88;
      if ( !v170 )
        goto LABEL_402;
    }
    if ( (v102 & 1) == 0 )
    {
      v103 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v102 & 0xFFFFFFFFFFFFFFFELL);
      if ( v103 )
        v103(&v171, &v171, 2);
    }
    v170 = 0;
LABEL_402:
    if ( *(_QWORD *)&__str[8] )
    {
      if ( (__str[8] & 1) == 0 )
      {
        v104 = *(void (__fastcall **)(void **, void **, __int64))(*(_QWORD *)&__str[8] & 0xFFFFFFFFFFFFFFFELL);
        if ( v104 )
          v104(ptr, ptr, 2);
      }
      *(_QWORD *)&__str[8] = 0;
    }
    if ( v142 )
    {
      if ( (v142 & 1) == 0 )
      {
        v105 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v142 & 0xFFFFFFFFFFFFFFFELL);
        if ( v105 )
          v105(&v143, &v143, 2);
      }
      v142 = 0;
    }
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v106 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v106 )
          v106(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v163 )
    {
      if ( (v163 & 1) == 0 )
      {
        v107 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v163 & 0xFFFFFFFFFFFFFFFELL);
        if ( v107 )
          v107(&v164, &v164, 2);
      }
      v163 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v108 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v108 )
          v108(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v221 = (unsigned __int64)off_28FFFC8;
    if ( v156 )
    {
      if ( (v156 & 1) == 0 )
      {
        v109 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v156 & 0xFFFFFFFFFFFFFFFELL);
        if ( v109 )
          v109(&v157, &v157, 2);
      }
      v156 = 0;
    }
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v110 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v110 )
          v110(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v149 )
    {
      if ( (v149 & 1) == 0 )
      {
        v111 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
        if ( v111 )
          v111(&v150, &v150, 2);
      }
      v149 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v112 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v112 )
          v112(&v147, &v147, 2);
      }
      v146 = 0;
    }
    v205 = v82;
    v206 = 0;
    v113 = *a9;
    if ( *a9 )
    {
      v206 = *a9;
      if ( (v113 & 1) != 0 )
      {
        v208 = a9[3];
        v207 = _mm_loadu_si128((const __m128i *)(a9 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(a9 + 1, &v207, 0);
        v82 = v205;
        v113 = v206;
      }
    }
    else
    {
      v113 = 0;
    }
    v145 = v82;
    v146 = 0;
    if ( v113 )
    {
      v146 = v113;
      if ( (v113 & 1) != 0 )
      {
        v148 = v208;
        v147 = _mm_loadu_si128(&v207);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(&v207, &v147, 0);
        v82 = v145;
        v113 = v146;
      }
    }
    else
    {
      v113 = 0;
    }
    v219 = 0;
    v152 = v82;
    v153 = 0;
    if ( v113 )
    {
      v153 = v113;
      if ( (v113 & 1) != 0 )
      {
        v155 = v148;
        v154 = _mm_loadu_si128(&v147);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(&v147, &v154, 0);
        v82 = v152;
        v113 = v153;
      }
    }
    else
    {
      v113 = 0;
    }
    v159 = v82;
    v160 = 0;
    if ( v113 )
    {
      v160 = v113;
      if ( (v113 & 1) != 0 )
      {
        v162 = v155;
        v161 = _mm_loadu_si128(&v154);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(&v154, &v161, 0);
        v82 = v159;
        v113 = v160;
      }
    }
    else
    {
      v113 = 0;
    }
    v138 = v82;
    v139 = 0;
    if ( v113 )
    {
      v139 = v113;
      if ( (v113 & 1) != 0 )
      {
        v141 = v162;
        *(__m128i *)v140 = _mm_loadu_si128(&v161);
      }
      else
      {
        (*(void (__fastcall **)(__m128i *, void **, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(&v161, v140, 0);
        v82 = v138;
        v113 = v139;
      }
    }
    else
    {
      v113 = 0;
    }
    *(_QWORD *)__str = v82;
    *(_QWORD *)&__str[8] = 0;
    if ( v113 )
    {
      *(_QWORD *)&__str[8] = v113;
      if ( (v113 & 1) != 0 )
      {
        v169 = v141;
        *(__m128i *)ptr = _mm_loadu_si128((const __m128i *)v140);
      }
      else
      {
        (*(void (__fastcall **)(void **, void **, _QWORD))(v113 & 0xFFFFFFFFFFFFFFFELL))(v140, ptr, 0);
      }
    }
    v116 = (__m128i *)operator new(0x28u);
    v116->m128i_i64[0] = *(_QWORD *)__str;
    v116->m128i_i64[1] = 0;
    v117 = *(_QWORD *)&__str[8];
    if ( !*(_QWORD *)&__str[8] )
    {
      v220[0] = v116;
      goto LABEL_570;
    }
    v116->m128i_i64[1] = *(_QWORD *)&__str[8];
    if ( (v117 & 1) != 0 )
    {
      v116[2].m128i_i64[0] = v169;
      v116[1] = _mm_loadu_si128((const __m128i *)ptr);
      v220[0] = v116;
    }
    else
    {
      (*(void (__fastcall **)(void **, __m128i *, _QWORD))(v117 & 0xFFFFFFFFFFFFFFFELL))(ptr, v116 + 1, 0);
      v117 = *(_QWORD *)&__str[8];
      v220[0] = v116;
      if ( !*(_QWORD *)&__str[8] )
        goto LABEL_570;
    }
    if ( (v117 & 1) == 0 )
    {
      v128 = *(void (__fastcall **)(void **, void **, __int64))(v117 & 0xFFFFFFFFFFFFFFFELL);
      if ( v128 )
        v128(ptr, ptr, 2);
    }
    *(_QWORD *)&__str[8] = 0;
LABEL_570:
    if ( v139 )
    {
      if ( (v139 & 1) == 0 )
      {
        v129 = *(void (__fastcall **)(void **, void **, __int64))(v139 & 0xFFFFFFFFFFFFFFFELL);
        if ( v129 )
          v129(v140, v140, 2);
      }
      v139 = 0;
    }
    if ( v160 )
    {
      if ( (v160 & 1) == 0 )
      {
        v130 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
        if ( v130 )
          v130(&v161, &v161, 2);
      }
      v160 = 0;
    }
    v219 = (unsigned __int64)off_28FFFE8;
    if ( v153 )
    {
      if ( (v153 & 1) == 0 )
      {
        v131 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v153 & 0xFFFFFFFFFFFFFFFELL);
        if ( v131 )
          v131(&v154, &v154, 2);
      }
      v153 = 0;
    }
    if ( v146 )
    {
      if ( (v146 & 1) == 0 )
      {
        v132 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
        if ( v132 )
          v132(&v147, &v147, 2);
      }
      v146 = 0;
    }
    RBX::HttpRbxApiService::postAsync(
      v81,
      (std::string *)v234,
      (__int64)v232,
      0,
      2,
      2,
      (__int64 *)&v221,
      (__int64 *)&v219);
    if ( v219 )
    {
      if ( (v219 & 1) == 0 )
      {
        v133 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v219 & 0xFFFFFFFFFFFFFFFELL);
        if ( v133 )
          v133(v220, v220, 2);
      }
      v219 = 0;
    }
    if ( v206 )
    {
      if ( (v206 & 1) == 0 )
      {
        v134 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v206 & 0xFFFFFFFFFFFFFFFELL);
        if ( v134 )
          v134(&v207, &v207, 2);
      }
      v206 = 0;
    }
    if ( v221 )
    {
      if ( (v221 & 1) == 0 )
      {
        v135 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v221 & 0xFFFFFFFFFFFFFFFELL);
        if ( v135 )
          v135(v222, v222, 2);
      }
      v221 = 0;
    }
    if ( v191 )
    {
      if ( (v191 & 1) == 0 )
      {
        v136 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v191 & 0xFFFFFFFFFFFFFFFELL);
        if ( v136 )
          v136(&v192, &v192, 2);
      }
      v191 = 0;
    }
    if ( v188 )
    {
      if ( (v188 & 1) == 0 )
      {
        v137 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v188 & 0xFFFFFFFFFFFFFFFELL);
        if ( v137 )
          v137(&v189, &v189, 2);
      }
      v188 = 0;
    }
    if ( (v232[0] & 1) != 0 )
      operator delete(v233);
    if ( (v234[0] & 1) != 0 )
    {
      v53 = v235;
      goto LABEL_210;
    }
    goto LABEL_211;
  }
  v80 = (__m128i *)operator new(0x50u);
  v214 = v80;
  v213 = xmmword_3E6E20;
  strcpy(v80[1].m128i_i8, "to MarketplaceService::PerformPurchase (invalid InfoType)");
  *v80 = _mm_loadu_si128((const __m128i *)&xmmword_422F10);
  boost::function1<void,std::string>::operator()(a9, &v213);
  if ( (v213 & 1) != 0 )
  {
    v53 = v214;
    goto LABEL_210;
  }
LABEL_211:
  *(_QWORD *)&v240 = &off_28751B0;
  v246[0] = off_2875200;
  v241 = &off_28751D8;
  v242[0] = &off_28753A8;
  if ( (v243 & 1) != 0 )
    operator delete(v244[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v240, off_2875218);
  std::ios::~ios();
  if ( (v178 & 1) != 0 )
    operator delete(v179);
}


// Address: 0x18d41b0 | Name: _ZN3RBX20MarketplaceApiClient15getRobuxBalanceENS_12PlatformEnumEN5boost8functionIFviEEENS3_IFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceApiClient::getRobuxBalance(
        RBX::MarketplaceApiClient *this,
        RBX::PlatformEnum platform,
        __int64 *a3,
        __int64 *a4)
{
  unsigned __int8 *px; // r15
  __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  __int64 v22; // rax
  char *v23; // rbx
  __int64 v24; // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  __int64 v35; // [rsp+0h] [rbp-238h]
  __int64 v36; // [rsp+0h] [rbp-238h]
  __int128 v37; // [rsp+8h] [rbp-230h] BYREF
  __int64 v38; // [rsp+18h] [rbp-220h]
  __int64 v39; // [rsp+20h] [rbp-218h]
  __int128 v40; // [rsp+28h] [rbp-210h] BYREF
  __int64 v41; // [rsp+38h] [rbp-200h]
  __int64 v42; // [rsp+40h] [rbp-1F8h]
  __int128 v43; // [rsp+48h] [rbp-1F0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-1E0h]
  __int64 v45; // [rsp+60h] [rbp-1D8h]
  __int128 v46; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v47; // [rsp+78h] [rbp-1C0h]
  __int64 v48; // [rsp+80h] [rbp-1B8h]
  __int128 v49; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v50; // [rsp+98h] [rbp-1A0h]
  __int64 v51; // [rsp+A0h] [rbp-198h]
  __int128 v52; // [rsp+A8h] [rbp-190h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-180h]
  __int64 v54; // [rsp+C0h] [rbp-178h]
  __int128 v55; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-160h]
  __int64 v57; // [rsp+E0h] [rbp-158h]
  __int128 v58; // [rsp+E8h] [rbp-150h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-140h]
  __int64 v60; // [rsp+100h] [rbp-138h]
  __int128 v61; // [rsp+108h] [rbp-130h] BYREF
  __int64 v62; // [rsp+118h] [rbp-120h]
  __int64 v63; // [rsp+120h] [rbp-118h]
  __int128 v64; // [rsp+128h] [rbp-110h] BYREF
  __int64 v65; // [rsp+138h] [rbp-100h]
  __int64 v66; // [rsp+140h] [rbp-F8h]
  __int128 v67; // [rsp+148h] [rbp-F0h] BYREF
  __int64 v68; // [rsp+158h] [rbp-E0h]
  __int64 v69; // [rsp+160h] [rbp-D8h]
  __int128 v70; // [rsp+168h] [rbp-D0h] BYREF
  __int64 v71; // [rsp+178h] [rbp-C0h]
  __int64 v72; // [rsp+180h] [rbp-B8h]
  __int128 v73; // [rsp+188h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+198h] [rbp-A0h]
  void *v75[4]; // [rsp+1A0h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+1C0h] [rbp-78h] BYREF
  _QWORD v77[3]; // [rsp+1C8h] [rbp-70h] BYREF
  unsigned __int64 v78; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v79[3]; // [rsp+1E8h] [rbp-50h] BYREF
  unsigned __int8 v80[16]; // [rsp+200h] [rbp-38h] BYREF
  void *ptr; // [rsp+210h] [rbp-28h]

  BYTE1(v75[2]) = 0;
  WORD1(v75[2]) = 0;
  HIDWORD(v75[2]) = 0;
  strcpy((char *)v75, " currency/balanc");
  if ( platform == RBX::PlatformEnum::PLATFORM_XBOXONE )
    std::string::assign(v75, "my/platform-currency-budget");
  px = (unsigned __int8 *)this->apiService.px;
  std::string::basic_string(v80, v75);
  v66 = 0;
  v7 = *a3;
  if ( *a3 )
  {
    v66 = *a3;
    if ( (v7 & 1) != 0 )
    {
      v68 = a3[3];
      v67 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v67, 0);
    }
  }
  v69 = 0;
  v8 = *a4;
  if ( *a4 )
  {
    v69 = *a4;
    if ( (v8 & 1) != 0 )
    {
      v71 = a4[3];
      v70 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v70, 0);
    }
  }
  v35 = 0;
  if ( v66 )
  {
    v35 = v66;
    if ( (v66 & 1) != 0 )
    {
      v38 = v68;
      v37 = v67;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v66 & 0xFFFFFFFFFFFFFFFELL))(&v67, &v37, 0);
    }
  }
  v39 = 0;
  if ( v69 )
  {
    v39 = v69;
    if ( (v69 & 1) != 0 )
    {
      v41 = v71;
      v40 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v40, 0);
    }
  }
  v78 = 0;
  v54 = 0;
  if ( v35 )
  {
    v54 = v35;
    if ( (v35 & 1) != 0 )
    {
      v56 = v38;
      v55 = v37;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v35 & 0xFFFFFFFFFFFFFFFELL))(&v37, &v55, 0);
    }
  }
  v57 = 0;
  if ( v39 )
  {
    v57 = v39;
    if ( (v39 & 1) != 0 )
    {
      v59 = v41;
      v58 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v58, 0);
    }
  }
  v42 = 0;
  if ( v54 )
  {
    v42 = v54;
    if ( (v54 & 1) != 0 )
    {
      v44 = v56;
      v43 = v55;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v43, 0);
    }
  }
  v45 = 0;
  if ( v57 )
  {
    v45 = v57;
    if ( (v57 & 1) != 0 )
    {
      v47 = v59;
      v46 = v58;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v57 & 0xFFFFFFFFFFFFFFFELL))(&v58, &v46, 0);
    }
  }
  v60 = 0;
  if ( v42 )
  {
    v60 = v42;
    if ( (v42 & 1) != 0 )
    {
      v62 = v44;
      v61 = v43;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(&v43, &v61, 0);
    }
  }
  v63 = 0;
  if ( v45 )
  {
    v63 = v45;
    if ( (v45 & 1) != 0 )
    {
      v65 = v47;
      v64 = v46;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v45 & 0xFFFFFFFFFFFFFFFELL))(&v46, &v64, 0);
    }
  }
  v48 = 0;
  if ( v60 )
  {
    v48 = v60;
    if ( (v60 & 1) != 0 )
    {
      v50 = v62;
      v49 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v49, 0);
    }
  }
  v51 = 0;
  if ( v63 )
  {
    v51 = v63;
    if ( (v63 & 1) != 0 )
    {
      v53 = v65;
      v52 = v64;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v52, 0);
    }
  }
  v9 = (char *)operator new(0x40u);
  *(_QWORD *)v9 = 0;
  v10 = v48;
  if ( v48 )
  {
    *(_QWORD *)v9 = v48;
    if ( (v10 & 1) != 0 )
    {
      *((_QWORD *)v9 + 3) = v50;
      *(_OWORD *)(v9 + 8) = v49;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(&v49, v9 + 8, 0);
    }
  }
  *((_QWORD *)v9 + 4) = 0;
  v11 = v51;
  if ( v51 )
  {
    *((_QWORD *)v9 + 4) = v51;
    if ( (v11 & 1) != 0 )
    {
      *((_QWORD *)v9 + 7) = v53;
      *(_OWORD *)(v9 + 40) = v52;
      v79[0] = v9;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v52, v9 + 40, 0);
      v79[0] = v9;
      if ( !v51 )
        goto LABEL_65;
      if ( (v51 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v52, &v52, 2);
      }
    }
    v51 = 0;
  }
  else
  {
    v79[0] = v9;
  }
LABEL_65:
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v49, &v49, 2);
    }
    v48 = 0;
  }
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v64, &v64, 2);
    }
    v63 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( v45 )
  {
    if ( (v45 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v46, &v46, 2);
    }
    v45 = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v43, &v43, 2);
    }
    v42 = 0;
  }
  v78 = (unsigned __int64)off_2900048;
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
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( v35 )
  {
    if ( (v35 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v35 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v37, &v37, 2);
    }
  }
  v72 = 0;
  v22 = *a4;
  if ( *a4 )
  {
    v72 = *a4;
    if ( (v22 & 1) != 0 )
    {
      v74 = a4[3];
      v73 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v73, 0);
      v22 = v72;
      v36 = 0;
      if ( !v72 )
      {
        v22 = 0;
        goto LABEL_118;
      }
    }
    v36 = v22;
    if ( (v22 & 1) != 0 )
    {
      v38 = v74;
      v37 = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v73, &v37, 0);
      v22 = v36;
    }
  }
  else
  {
    v36 = 0;
    v22 = 0;
  }
LABEL_118:
  v76 = 0;
  v54 = 0;
  if ( v22 )
  {
    v54 = v22;
    if ( (v22 & 1) != 0 )
    {
      v56 = v38;
      v55 = v37;
      v42 = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v37, &v55, 0);
      v22 = v54;
      v42 = 0;
      if ( !v54 )
      {
        v22 = 0;
        goto LABEL_127;
      }
    }
    v42 = v22;
    if ( (v22 & 1) != 0 )
    {
      v44 = v56;
      v43 = v55;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v43, 0);
      v22 = v42;
    }
  }
  else
  {
    v42 = 0;
    v22 = 0;
  }
LABEL_127:
  v60 = 0;
  if ( !v22 )
  {
    v48 = 0;
    goto LABEL_136;
  }
  v60 = v22;
  if ( (v22 & 1) != 0 )
  {
    v62 = v44;
    v61 = v43;
    v48 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v43, &v61, 0);
    v22 = v60;
    v48 = 0;
    if ( !v60 )
      goto LABEL_136;
  }
  v48 = v22;
  if ( (v22 & 1) != 0 )
  {
    v50 = v62;
    v49 = v61;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v49, 0);
  }
LABEL_136:
  v23 = (char *)operator new(0x20u);
  *(_QWORD *)v23 = 0;
  v24 = v48;
  if ( v48 )
  {
    *(_QWORD *)v23 = v48;
    if ( (v24 & 1) != 0 )
    {
      *((_QWORD *)v23 + 3) = v50;
      *(_OWORD *)(v23 + 8) = v49;
      v77[0] = v23;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v49, v23 + 8, 0);
      v77[0] = v23;
      if ( !v48 )
        goto LABEL_146;
      if ( (v48 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v49, &v49, 2);
      }
    }
    v48 = 0;
  }
  else
  {
    v77[0] = v23;
  }
LABEL_146:
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v61, &v61, 2);
    }
    v60 = 0;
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
  v76 = (unsigned __int64)off_2900068;
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v37, &v37, 2);
    }
  }
  RBX::HttpRbxApiService::getAsync(px, v80, 0, 2, (__int64 *)&v78, (__int64 *)&v76);
  if ( v76 )
  {
    if ( (v76 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(v77, v77, 2);
    }
    v76 = 0;
  }
  if ( v72 )
  {
    if ( (v72 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v73, &v73, 2);
    }
    v72 = 0;
  }
  if ( v78 )
  {
    if ( (v78 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(v79, v79, 2);
    }
    v78 = 0;
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v70, &v70, 2);
    }
    v69 = 0;
  }
  if ( v66 )
  {
    if ( (v66 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v67, &v67, 2);
    }
    v66 = 0;
  }
  if ( (v80[0] & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v75[0] & 1) != 0 )
    operator delete(v75[2]);
}


// Address: 0x18d5740 | Name: _ZN3RBX20MarketplaceApiClient22playerCanMakePurchasesEl
bool __fastcall RBX::MarketplaceApiClient::playerCanMakePurchases(RBX::MarketplaceApiClient *this, int64_t userId)
{
  return userId > 0;
}


// Address: 0x18d5750 | Name: _ZN3RBX20MarketplaceApiClient17reportTransactionEPNS_8InstanceENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEElllN5boost8functionIFvvEEE
__int64 __fastcall RBX::MarketplaceApiClient::reportTransaction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD v8[3]; // [rsp+0h] [rbp-18h] BYREF

  if ( !*a7 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v8, "call to empty boost::function");
    v8[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v8);
  }
  return (*(__int64 (__fastcall **)(_QWORD *))((*a7 & 0xFFFFFFFFFFFFFFFELL) + 8))(a7 + 1);
}


// Address: 0x18d57b0 | Name: _ZN3RBX20MarketplaceApiClient19setPlayerMembershipElNS_14MembershipTypeE
void __fastcall RBX::MarketplaceApiClient::setPlayerMembership(
        RBX::MarketplaceApiClient *this,
        int64_t userId,
        RBX::MembershipType membershipType)
{
  ;
}


// Address: 0x18d57c0 | Name: _ZN3RBX20MarketplaceApiClient19getPlayerMembershipElNS_14MembershipTypeEN5boost8functionIFvS1_EEENS3_IFvNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceApiClient::getPlayerMembership(
        RBX::MarketplaceApiClient *this,
        __int64 userId,
        const RBX::MembershipType currMembership,
        __int64 *a4,
        __int64 *a5)
{
  RBX::HttpRequest *v7; // rbx
  unsigned __int8 *v8; // rsi
  unsigned __int64 v9; // rdx
  RBX::HttpRequest *v10; // r14
  int (**v11)(void); // rax
  int (**v12)(void); // rax
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v13; // rbx
  int (**v14)(void); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v17; // rbx
  int (**v18)(void); // [rsp+0h] [rbp-A8h]
  __int128 v19; // [rsp+8h] [rbp-A0h] BYREF
  int (**v20)(void); // [rsp+18h] [rbp-90h]
  int (**v21)(void); // [rsp+20h] [rbp-88h]
  __int128 v22; // [rsp+28h] [rbp-80h] BYREF
  int (**v23)(void); // [rsp+38h] [rbp-70h]
  RBX::HttpRequest *v24; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *v25; // [rsp+48h] [rbp-60h]
  RBX::HttpCallback cb; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-28h]

  v27 = __readfsqword(0x28u);
  RBX::HttpRequest::create();
  RBX::HttpRequest::setTimeout(v24, dword_2862150);
  v7 = v24;
  *((_DWORD *)v24 + 90) = 0;
  ApiUsersUrlConstruction::constructGetIsPremiumUrl((ApiUsersUrlConstruction *)&cb, userId);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
  {
    v8 = *(unsigned __int8 **)&cb.__buf_.__lx[16];
    v9 = *(_QWORD *)&cb.__buf_.__lx[8];
  }
  else
  {
    v9 = (unsigned __int64)cb.__buf_.__lx[0] >> 1;
    v8 = &cb.__buf_.__lx[1];
  }
  RBX::HttpRequest::setUrl(v7, (boost::string_view)__PAIR128__(v9, (unsigned __int64)v8));
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&cb.__buf_.__lx[16]);
  v10 = v24;
  v18 = 0;
  v11 = (int (**)(void))*a4;
  if ( *a4 )
  {
    v18 = (int (**)(void))*a4;
    if ( ((unsigned __int8)v11 & 1) != 0 )
    {
      v20 = (int (**)(void))a4[3];
      v19 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 1,
        &v19,
        0);
    }
  }
  v21 = 0;
  v12 = (int (**)(void))*a5;
  if ( *a5 )
  {
    v21 = (int (**)(void))*a5;
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      v23 = (int (**)(void))a5[3];
      v22 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v22,
        0);
    }
  }
  cb.__f_ = 0;
  v13 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x48u);
  v13->_vptr$__base = (int (**)(void))&off_2900098;
  v13[1]._vptr$__base = 0;
  if ( v18 )
  {
    v13[1]._vptr$__base = v18;
    if ( ((unsigned __int8)v18 & 1) != 0 )
    {
      v13[4]._vptr$__base = v20;
      *(_OWORD *)&v13[2]._vptr$__base = v19;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, _QWORD))((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFELL))(
        &v19,
        v13 + 2,
        0);
    }
  }
  v13[5]._vptr$__base = 0;
  v14 = v21;
  if ( v21 )
  {
    v13[5]._vptr$__base = v21;
    if ( ((unsigned __int8)v14 & 1) != 0 )
    {
      v13[8]._vptr$__base = v23;
      *(_OWORD *)&v13[6]._vptr$__base = v22;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, _QWORD))((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFELL))(
        &v22,
        v13 + 6,
        0);
    }
  }
  cb.__f_ = v13;
  RBX::HttpRequest::send(v10, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  if ( v21 )
  {
    if ( ((unsigned __int8)v21 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v22, &v22, 2);
    }
    v21 = 0;
  }
  if ( v18 )
  {
    if ( ((unsigned __int8)v18 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v19, &v19, 2);
    }
  }
  v17 = v25;
  if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x18d8830 | Name: _GLOBAL__sub_I_MarketplaceApiClient.cpp
void __cdecl GLOBAL__sub_I_MarketplaceApiClient_cpp()
{
  qword_2A588B0 = (__int64)boost::system::generic_category();
  qword_2A588B8 = (__int64)boost::system::generic_category();
  qword_2A588C0 = (__int64)boost::system::system_category();
  BYTE1(qword_2A588D8) = 104;
  WORD1(qword_2A588D8) = 29537;
  HIDWORD(qword_2A588D8) = 101;
  strcpy((char *)&xmmword_2A588C8, "(marketplace/pur");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A588C8, &dso_handle);
  dword_2A588E0 = FLog::RegisterString(
                    "AssetPurchasePath",
                    (std::string *)&xmmword_2A588C8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A588F0 = 0;
  qword_2A58900 = 0;
  qword_2A58900 = (__int64)operator new(0x20u);
  xmmword_2A588F0 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2A58900, "marketplace/submitpurchase");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A588F0, &dso_handle);
  dword_2A58908 = FLog::RegisterString(
                    "DeveloperProductPurchasePath",
                    (std::string *)&xmmword_2A588F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5890C = FLog::RegisterInt(
                    "IsPremiumRequestTimeoutMilliseconds",
                    &dword_2862150,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A58910.value = 0;
  stru_2A58910.name = "PerformPurchaseAcceptsGamePassInfoType";
  dword_2A58920 = FLog::RegisterFlag(
                    "PerformPurchaseAcceptsGamePassInfoType",
                    &stru_2A58910,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A58928.value = 0;
  stru_2A58928.name = "PerformPurchaseNewBundleInfoTypeEnabled";
  dword_2A58938 = FLog::RegisterFlag(
                    "PerformPurchaseNewBundleInfoTypeEnabled",
                    &stru_2A58928,
                    FastVarType::FASTVARTYPE_STATIC);
}


