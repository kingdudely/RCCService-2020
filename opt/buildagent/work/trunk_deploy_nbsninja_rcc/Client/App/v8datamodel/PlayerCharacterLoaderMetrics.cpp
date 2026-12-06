// Address: 0x19a7d70 | Name: _ZN3RBX24reportResponseTimeMetricEPNS_8InstanceENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEd
void __fastcall RBX::reportResponseTimeMetric(RBX::Instance *a1, unsigned __int8 *a2, double a3, double a4)
{
  RBX::DataModel *v5; // rax
  RBX::DataModel *v6; // rbx
  unsigned __int64 v7; // rdx
  const char *v8; // r15
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int128 v15; // [rsp+0h] [rbp-88h] BYREF
  void *v16; // [rsp+10h] [rbp-78h]
  __int128 v17; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  char v19; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v20[23]; // [rsp+41h] [rbp-47h] BYREF
  double v21; // [rsp+58h] [rbp-30h]

  v21 = a3;
  if ( stru_2A66830.value )
  {
    v5 = RBX::DataModel::get(a1);
    if ( v5 )
    {
      v6 = v5;
      if ( !RBX::DataModel::isInStudio(v5)
        && *((_DWORD *)v6 + 492) == 2
        && dword_28633C0 < (int)(RBX::globalRand() % 0x2710) )
      {
        v16 = 0;
        LOBYTE(v15) = 30;
        *((_QWORD *)&v15 + 1) = 0x5F656D695464616FLL;
        *(_QWORD *)((char *)&v15 + 1) = 0x6F4C726174617641LL;
        v7 = *a2;
        v8 = (const char *)(a2 + 1);
        if ( (v7 & 1) != 0 )
        {
          v9 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
          v10 = *((_QWORD *)a2 + 1);
        }
        else
        {
          v10 = v7 >> 1;
          v9 = a2 + 1;
        }
        v11 = std::string::append(&v15, v9, v10);
        ptr = *(void **)(v11 + 16);
        v17 = *(_OWORD *)v11;
        *(_OWORD *)v11 = 0;
        *(_QWORD *)(v11 + 16) = 0;
        RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&v17, v21, a4, 0);
        if ( (v17 & 1) != 0 )
        {
          operator delete(ptr);
          if ( (v15 & 1) == 0 )
          {
LABEL_11:
            if ( (*a2 & 1) == 0 )
              goto LABEL_13;
            goto LABEL_12;
          }
        }
        else if ( (v15 & 1) == 0 )
        {
          goto LABEL_11;
        }
        operator delete(v16);
        if ( (*a2 & 1) == 0 )
        {
LABEL_13:
          RBX::format((RBX *)&v17, "%s_Datacenter_%d", v8, *((_DWORD *)v6 + 465));
          v20[16] = 0;
          *(_WORD *)&v20[17] = 0;
          *(_DWORD *)&v20[19] = 0;
          v19 = 30;
          strcpy(v20, "AvatarLoadTime_");
          if ( (v17 & 1) != 0 )
          {
            v12 = (char *)ptr;
            v13 = *((_QWORD *)&v17 + 1);
          }
          else
          {
            v13 = (unsigned __int64)(unsigned __int8)v17 >> 1;
            v12 = (char *)&v17 + 1;
          }
          v14 = std::string::append(&v19, v12, v13);
          v16 = *(void **)(v14 + 16);
          v15 = *(_OWORD *)v14;
          *(_OWORD *)v14 = 0;
          *(_QWORD *)(v14 + 16) = 0;
          RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&v15, v21, a4, 0);
          if ( (v15 & 1) != 0 )
          {
            operator delete(v16);
            if ( (v19 & 1) == 0 )
            {
LABEL_21:
              if ( (v17 & 1) == 0 )
                return;
              goto LABEL_22;
            }
          }
          else if ( (v19 & 1) == 0 )
          {
            goto LABEL_21;
          }
          operator delete(*(void **)&v20[15]);
          if ( (v17 & 1) == 0 )
            return;
LABEL_22:
          operator delete(ptr);
          return;
        }
LABEL_12:
        v8 = (const char *)*((_QWORD *)a2 + 2);
        goto LABEL_13;
      }
    }
  }
}


// Address: 0x19a8020 | Name: _ZN3RBX25reportAssetLoadTimeMetricEPNS_8InstanceENS_12AssetService9AssetTypeERKNS_4TimeEb
void __fastcall RBX::reportAssetLoadTimeMetric(
        RBX::Instance *context,
        RBX::AssetService::AssetType assetType,
        const RBX::Time *assetLoadStartTime,
        bool success)
{
  RBX::DataModel *v7; // rax
  RBX::DataModel *v8; // r12
  const char *v9; // rbx
  char *v10; // r14
  __int128 v11; // xmm0
  __int64 v12; // rax
  char *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rsi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *> *v18; // rax
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *>::__next_pointer next; // rbx
  unsigned __int64 v20; // rax
  void *v21; // rax
  unsigned __int64 next_low; // rdx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *>::__next_pointer v23; // rdx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *>::__next_pointer v24; // rbx
  __int64 v25; // rax
  __int128 v26; // [rsp+0h] [rbp-88h] BYREF
  void *v27; // [rsp+10h] [rbp-78h]
  __int128 v28; // [rsp+20h] [rbp-68h] BYREF
  void *v29; // [rsp+30h] [rbp-58h]
  __int128 v30; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  double v32; // [rsp+58h] [rbp-30h]

  if ( !stru_2A66830.value )
    return;
  v7 = RBX::DataModel::get(context);
  if ( !v7 )
    return;
  if ( assetLoadStartTime->sec == 0.0 )
    return;
  v8 = v7;
  if ( RBX::DataModel::isInStudio(v7)
    || *((_DWORD *)v8 + 492) != 2
    || dword_28633D0 >= (int)(RBX::globalRand() % 0x2710) )
  {
    return;
  }
  v32 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - assetLoadStartTime->sec;
  v9 = "AppearanceAssetLoad_failure";
  if ( success )
    v9 = "AppearanceAssetLoad_success";
  v10 = (char *)operator new(0x20u);
  v11 = *(_OWORD *)v9;
  *(_OWORD *)(v10 + 11) = *(_OWORD *)(v9 + 11);
  *(_OWORD *)v10 = v11;
  v10[27] = 0;
  v27 = 0;
  LOBYTE(v26) = 30;
  *((_QWORD *)&v26 + 1) = 0x5F656D695464616FLL;
  *(_QWORD *)((char *)&v26 + 1) = 0x6F4C726174617641LL;
  v12 = std::string::append(&v26, v10, 27);
  *(double *)&v11 = v32 * 1000.0;
  ptr = *(void **)(v12 + 16);
  v30 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  v32 = *(double *)&v11;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&v30, *(double *)&v11, 0.0, 0);
  if ( (v30 & 1) != 0 )
    operator delete(ptr);
  if ( (v26 & 1) != 0 )
    operator delete(v27);
  RBX::format((RBX *)&v30, "AssetLoadTimeForDataCenterId_%d", *((_DWORD *)v8 + 465));
  v29 = 0;
  LOBYTE(v28) = 30;
  *((_QWORD *)&v28 + 1) = 0x5F656D695464616FLL;
  *(_QWORD *)((char *)&v28 + 1) = 0x6F4C726174617641LL;
  if ( (v30 & 1) != 0 )
  {
    v13 = (char *)ptr;
    v14 = *((_QWORD *)&v30 + 1);
  }
  else
  {
    v14 = (unsigned __int64)(unsigned __int8)v30 >> 1;
    v13 = (char *)&v30 + 1;
  }
  v15 = std::string::append(&v28, v13, v14);
  v27 = *(void **)(v15 + 16);
  v26 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&v26, v32, 0.0, 0);
  if ( (v26 & 1) == 0 )
  {
    if ( (v28 & 1) == 0 )
      goto LABEL_18;
LABEL_21:
    operator delete(v29);
    if ( assetType == RBX::AssetService::AssetType::UNKNOWN )
      goto LABEL_39;
    goto LABEL_22;
  }
  operator delete(v27);
  if ( (v28 & 1) != 0 )
    goto LABEL_21;
LABEL_18:
  if ( assetType == RBX::AssetService::AssetType::UNKNOWN )
    goto LABEL_39;
LABEL_22:
  if ( !stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
    goto LABEL_39;
  v16 = stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
  if ( (stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_
      & (stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
  {
    v17 = (unsigned int)assetType;
    if ( stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ <= (unsigned int)assetType )
      v17 = (unsigned int)assetType % stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_;
  }
  else
  {
    v17 = assetType & (unsigned int)v16;
  }
  v18 = stru_2A66850.__table_.__bucket_list_.__ptr_.__value_[v17];
  if ( !v18 || (next = v18->__next_) == 0 )
  {
LABEL_39:
    if ( (v30 & 1) != 0 )
      goto LABEL_40;
    goto LABEL_41;
  }
  while ( 1 )
  {
    v20 = (unsigned __int64)next[1].__next_;
    if ( v20 == assetType )
      break;
    if ( (stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ & v16) == 0 )
    {
      v20 &= v16;
LABEL_37:
      if ( v20 != v17 )
        goto LABEL_39;
      goto LABEL_38;
    }
    if ( v20 < stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      goto LABEL_37;
    if ( v20 % stru_2A66850.__table_.__bucket_list_.__ptr_.__value_.__data_.__value_ != v17 )
      goto LABEL_39;
LABEL_38:
    next = next->__next_;
    if ( !next )
      goto LABEL_39;
  }
  if ( LODWORD(next[2].__next_) != assetType )
    goto LABEL_38;
  v28 = 0;
  v29 = 0;
  v21 = operator new(0x20u);
  v29 = v21;
  v28 = xmmword_3E5070;
  strcpy((char *)v21, "AvatarLoadTime_AssetType_");
  next_low = LOBYTE(next[3].__next_);
  if ( (next_low & 1) != 0 )
  {
    v23 = next[4].__next_;
    v24 = next[5].__next_;
  }
  else
  {
    v24 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *>::__next_pointer)((char *)next + 25);
    v23 = (std::__hash_node_base<std::__hash_node<std::__hash_value_type<const RBX::AssetService::AssetType,const std::string >,void *> *>::__next_pointer)(next_low >> 1);
  }
  v25 = std::string::append(&v28, v24, v23);
  v27 = *(void **)(v25 + 16);
  v26 = *(_OWORD *)v25;
  *(_OWORD *)v25 = 0;
  *(_QWORD *)(v25 + 16) = 0;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&v26, v32, 0.0, 0);
  if ( (v26 & 1) != 0 )
    operator delete(v27);
  if ( (v28 & 1) == 0 )
    goto LABEL_39;
  operator delete(v29);
  if ( (v30 & 1) != 0 )
LABEL_40:
    operator delete(ptr);
LABEL_41:
  operator delete(v10);
}


// Address: 0x19a8490 | Name: _ZN3RBX29reportAvatarFetchResponseTimeEPNS_8InstanceERKNS_4TimeEb
void __fastcall RBX::reportAvatarFetchResponseTime(
        RBX::Instance *context,
        const RBX::Time *avatarFetchStartTime,
        bool success)
{
  const char *v4; // rbx
  _OWORD *v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // [rsp+0h] [rbp-58h] BYREF
  void *v9; // [rsp+10h] [rbp-48h]
  double v10; // [rsp+18h] [rbp-40h]
  double sec; // [rsp+20h] [rbp-38h]
  unsigned __int8 v12[16]; // [rsp+28h] [rbp-30h] BYREF
  void *ptr; // [rsp+38h] [rbp-20h]

  if ( stru_2A66830.value )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v10 = avatarFetchStartTime->sec;
    v4 = "AvatarFetchResponse_failure";
    if ( success )
      v4 = "AvatarFetchResponse_success";
    v5 = operator new(0x20u);
    v9 = v5;
    v8 = xmmword_3E5420;
    v6 = *(_OWORD *)v4;
    v7 = *(_OWORD *)(v4 + 11);
    *(_OWORD *)((char *)v5 + 11) = v7;
    *v5 = v6;
    *((_BYTE *)v5 + 27) = 0;
    std::string::basic_string(v12, &v8);
    RBX::reportResponseTimeMetric(context, v12, (sec - v10) * 1000.0, *(double *)&v7);
    if ( (v12[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v8 & 1) != 0 )
      operator delete(v9);
  }
}


// Address: 0x19a8c80 | Name: _GLOBAL__sub_I_PlayerCharacterLoaderMetrics.cpp
void __cdecl GLOBAL__sub_I_PlayerCharacterLoaderMetrics_cpp()
{
  __int64 v0; // rbx
  _BYTE v1[16]; // [rsp+0h] [rbp-3A8h]
  _DWORD __il[6]; // [rsp+18h] [rbp-390h] BYREF
  __int64 v4; // [rsp+30h] [rbp-378h]
  int v5; // [rsp+38h] [rbp-370h]
  char v6; // [rsp+40h] [rbp-368h]
  char v7[15]; // [rsp+41h] [rbp-367h] BYREF
  __int64 v8; // [rsp+50h] [rbp-358h]
  int v9; // [rsp+58h] [rbp-350h]
  char v10; // [rsp+60h] [rbp-348h]
  char v11[13]; // [rsp+61h] [rbp-347h] BYREF
  __int16 v12; // [rsp+6Eh] [rbp-33Ah]
  __int64 v13; // [rsp+70h] [rbp-338h]
  int v14; // [rsp+78h] [rbp-330h]
  char v15; // [rsp+80h] [rbp-328h]
  char v16[15]; // [rsp+81h] [rbp-327h] BYREF
  __int64 v17; // [rsp+90h] [rbp-318h]
  int v18; // [rsp+98h] [rbp-310h]
  char v19; // [rsp+A0h] [rbp-308h]
  char v20[15]; // [rsp+A1h] [rbp-307h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-2F8h]
  int v22; // [rsp+B8h] [rbp-2F0h]
  char v23; // [rsp+C0h] [rbp-2E8h]
  char v24[15]; // [rsp+C1h] [rbp-2E7h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-2D8h]
  int v26; // [rsp+D8h] [rbp-2D0h]
  char v27; // [rsp+E0h] [rbp-2C8h]
  char v28[15]; // [rsp+E1h] [rbp-2C7h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-2B8h]
  int v30; // [rsp+F8h] [rbp-2B0h]
  char v31; // [rsp+100h] [rbp-2A8h]
  char v32[15]; // [rsp+101h] [rbp-2A7h] BYREF
  __int64 v33; // [rsp+110h] [rbp-298h]
  int v34; // [rsp+118h] [rbp-290h]
  char v35; // [rsp+120h] [rbp-288h]
  char v36[15]; // [rsp+121h] [rbp-287h] BYREF
  __int64 v37; // [rsp+130h] [rbp-278h]
  int v38; // [rsp+138h] [rbp-270h]
  char v39; // [rsp+140h] [rbp-268h]
  char v40[15]; // [rsp+141h] [rbp-267h] BYREF
  __int64 v41; // [rsp+150h] [rbp-258h]
  int v42; // [rsp+158h] [rbp-250h]
  char v43; // [rsp+160h] [rbp-248h]
  char v44[15]; // [rsp+161h] [rbp-247h] BYREF
  __int64 v45; // [rsp+170h] [rbp-238h]
  int v46; // [rsp+178h] [rbp-230h]
  _DWORD v47[8]; // [rsp+180h] [rbp-228h] BYREF
  char v48; // [rsp+1A0h] [rbp-208h]
  char v49[15]; // [rsp+1A1h] [rbp-207h] BYREF
  __int64 v50; // [rsp+1B0h] [rbp-1F8h]
  int v51; // [rsp+1B8h] [rbp-1F0h]
  char v52; // [rsp+1C0h] [rbp-1E8h]
  char v53[15]; // [rsp+1C1h] [rbp-1E7h] BYREF
  __int64 v54; // [rsp+1D0h] [rbp-1D8h]
  int v55; // [rsp+1D8h] [rbp-1D0h]
  char v56; // [rsp+1E0h] [rbp-1C8h]
  char v57[15]; // [rsp+1E1h] [rbp-1C7h] BYREF
  __int64 v58; // [rsp+1F0h] [rbp-1B8h]
  int v59; // [rsp+1F8h] [rbp-1B0h]
  char v60; // [rsp+200h] [rbp-1A8h]
  char v61[13]; // [rsp+201h] [rbp-1A7h] BYREF
  __int16 v62; // [rsp+20Eh] [rbp-19Ah]
  __int64 v63; // [rsp+210h] [rbp-198h]
  int v64; // [rsp+218h] [rbp-190h]
  char v65; // [rsp+220h] [rbp-188h]
  char v66[13]; // [rsp+221h] [rbp-187h] BYREF
  __int16 v67; // [rsp+22Eh] [rbp-17Ah]
  __int64 v68; // [rsp+230h] [rbp-178h]
  int v69; // [rsp+238h] [rbp-170h]
  __int128 v70; // [rsp+240h] [rbp-168h] BYREF
  __int64 v71; // [rsp+250h] [rbp-158h]
  int v72; // [rsp+258h] [rbp-150h]
  __int128 v73; // [rsp+260h] [rbp-148h] BYREF
  __int64 v74; // [rsp+270h] [rbp-138h]
  int v75; // [rsp+278h] [rbp-130h]
  char v76; // [rsp+280h] [rbp-128h]
  char v77[9]; // [rsp+281h] [rbp-127h] BYREF
  __int16 v78; // [rsp+28Ah] [rbp-11Eh]
  int v79; // [rsp+28Ch] [rbp-11Ch]
  __int64 v80; // [rsp+290h] [rbp-118h]
  int v81; // [rsp+298h] [rbp-110h]
  __int128 v82; // [rsp+2A0h] [rbp-108h]
  __int64 v83; // [rsp+2B0h] [rbp-F8h]
  int v84; // [rsp+2B8h] [rbp-F0h]
  __int128 v85; // [rsp+2C0h] [rbp-E8h]
  __int64 v86; // [rsp+2D0h] [rbp-D8h]
  int v87; // [rsp+2D8h] [rbp-D0h]
  __int128 v88; // [rsp+2E0h] [rbp-C8h]
  __int64 v89; // [rsp+2F0h] [rbp-B8h]
  int v90; // [rsp+2F8h] [rbp-B0h]
  __int128 v91; // [rsp+300h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+310h] [rbp-98h]
  int v93; // [rsp+318h] [rbp-90h]
  char v94; // [rsp+320h] [rbp-88h]
  char v95[9]; // [rsp+321h] [rbp-87h] BYREF
  __int16 v96; // [rsp+32Ah] [rbp-7Eh]
  int v97; // [rsp+32Ch] [rbp-7Ch]
  __int64 v98; // [rsp+330h] [rbp-78h]
  int v99; // [rsp+338h] [rbp-70h]
  char v100; // [rsp+340h] [rbp-68h]
  char v101[9]; // [rsp+341h] [rbp-67h] BYREF
  __int16 v102; // [rsp+34Ah] [rbp-5Eh]
  int v103; // [rsp+34Ch] [rbp-5Ch]
  __int64 v104; // [rsp+350h] [rbp-58h]
  int v105; // [rsp+358h] [rbp-50h]
  char v106; // [rsp+360h] [rbp-48h]
  char v107[9]; // [rsp+361h] [rbp-47h] BYREF
  __int16 v108; // [rsp+36Ah] [rbp-3Eh]
  int v109; // [rsp+36Ch] [rbp-3Ch]
  __int64 v110; // [rsp+370h] [rbp-38h]
  int v111; // [rsp+378h] [rbp-30h]
  char v112; // [rsp+380h] [rbp-28h]
  char v113[9]; // [rsp+381h] [rbp-27h] BYREF
  __int16 v114; // [rsp+38Ah] [rbp-1Eh]
  int v115; // [rsp+38Ch] [rbp-1Ch]
  __int64 v116; // [rsp+390h] [rbp-18h]

  qword_2A66818 = (__int64)boost::system::generic_category();
  qword_2A66820 = (__int64)boost::system::generic_category();
  qword_2A66828 = (__int64)boost::system::system_category();
  stru_2A66830.value = 0;
  stru_2A66830.name = "AdditionalAvatarLoadTimeMetrics2";
  dword_2A66840 = FLog::RegisterFlag(
                    "AdditionalAvatarLoadTimeMetrics2",
                    &stru_2A66830,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A66844 = FLog::RegisterInt(
                    "ReportAvatarRequestTimesPerMyriad",
                    &dword_28633C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A66848 = FLog::RegisterInt(
                    "ReportAvatarAssetLoadTimesPerMyriad",
                    &dword_28633D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  __il[0] = 24;
  BYTE1(__il[4]) = 110;
  HIWORD(__il[4]) = 0;
  __il[5] = 0;
  v4 = 0;
  LOBYTE(__il[2]) = 18;
  strcpy((char *)&__il[2] + 1, "Animati");
  v5 = 55;
  v8 = 0;
  v6 = 26;
  strcpy(v7, "WalkAnimation");
  v7[14] = 0;
  v9 = 53;
  v12 = 0;
  v13 = 0;
  v10 = 24;
  strcpy(v11, "RunAnimation");
  v14 = 50;
  v17 = 0;
  v15 = 26;
  strcpy(v16, "FallAnimation");
  v16[14] = 0;
  v18 = 52;
  v21 = 0;
  v19 = 26;
  strcpy(v20, "JumpAnimation");
  v20[14] = 0;
  v22 = 54;
  v25 = 0;
  v23 = 26;
  strcpy(v24, "SwimAnimation");
  v24[14] = 0;
  v26 = 48;
  v29 = 0;
  v27 = 28;
  strcpy(v28, "ClimbAnimation");
  v30 = 51;
  v33 = 0;
  v31 = 26;
  strcpy(v32, "IdleAnimation");
  v32[14] = 0;
  v34 = 41;
  v37 = 0;
  v35 = 26;
  strcpy(v36, "HairAccessory");
  v36[14] = 0;
  v38 = 42;
  v41 = 0;
  v39 = 26;
  strcpy(v40, "FaceAccessory");
  v40[14] = 0;
  v42 = 43;
  v45 = 0;
  v43 = 26;
  strcpy(v44, "NeckAccessory");
  v44[14] = 0;
  v46 = 44;
  BYTE1(v47[4]) = 121;
  HIWORD(v47[4]) = 0;
  v47[5] = 0;
  strcpy((char *)v47, "\"ShoulderAccesso");
  v47[6] = 45;
  v50 = 0;
  v48 = 28;
  strcpy(v49, "FrontAccessory");
  v51 = 46;
  v54 = 0;
  v52 = 26;
  strcpy(v53, "BackAccessory");
  v53[14] = 0;
  v55 = 47;
  v58 = 0;
  v56 = 28;
  strcpy(v57, "WaistAccessory");
  v59 = 57;
  v62 = 0;
  v63 = 0;
  v60 = 24;
  strcpy(v61, "EarAccessory");
  v64 = 58;
  v67 = 0;
  v68 = 0;
  v65 = 24;
  strcpy(v66, "EyeAccessory");
  v69 = 11;
  v70 = 0;
  v71 = 0;
  strcpy((char *)&v70, "\nShirt");
  v72 = 12;
  v73 = 0;
  v74 = 0;
  strcpy((char *)&v73, "\nPants");
  v75 = 2;
  v77[8] = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  v76 = 16;
  strcpy(v77, "TeeShir");
  v81 = 18;
  v82 = 0;
  v83 = 0;
  LOBYTE(v82) = 8;
  *(_DWORD *)((char *)&v82 + 1) = 1701011782;
  BYTE5(v82) = 0;
  v84 = 19;
  v85 = 0;
  v86 = 0;
  LOBYTE(v85) = 8;
  *(_DWORD *)((char *)&v85 + 1) = 1918985543;
  BYTE5(v85) = 0;
  v87 = 17;
  v88 = 0;
  v89 = 0;
  LOBYTE(v88) = 8;
  *(_DWORD *)((char *)&v88 + 1) = 1684104520;
  BYTE5(v88) = 0;
  v90 = 27;
  v91 = 0;
  v92 = 0;
  strcpy((char *)&v91, "\nTorso");
  v93 = 28;
  v95[8] = 0;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  v94 = 16;
  strcpy(v95, "RightAr");
  v99 = 29;
  v101[8] = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v100 = 14;
  strcpy(v101, "LeftArm");
  v105 = 30;
  v107[8] = 0;
  v108 = 0;
  v109 = 0;
  v110 = 0;
  v106 = 14;
  strcpy(v107, "LeftLeg");
  v111 = 31;
  v113[8] = 0;
  v114 = 0;
  v115 = 0;
  v116 = 0;
  v112 = 16;
  strcpy(v113, "RightLe");
  std::unordered_map<RBX::AssetService::AssetType const,std::string const,RBX::AssetTypeHashFunctor,std::equal_to<RBX::AssetService::AssetType const>,std::allocator<std::pair<RBX::AssetService::AssetType const,std::string const>>>::unordered_map(
    &stru_2A66850,
    (std::initializer_list<std::pair<const RBX::AssetService::AssetType,const std::string > >)__PAIR128__(28, __il));
  v0 = 224;
  do
  {
    if ( (v1[v0 * 4] & 1) != 0 )
      operator delete(*(void **)&__il[v0 - 2]);
    v0 -= 8;
  }
  while ( v0 * 4 );
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<RBX::AssetService::AssetType const,std::string const,RBX::AssetTypeHashFunctor,std::equal_to<RBX::AssetService::AssetType const>,std::allocator<std::pair<RBX::AssetService::AssetType const,std::string const>>>::~unordered_map,
    &stru_2A66850,
    &dso_handle);
}


