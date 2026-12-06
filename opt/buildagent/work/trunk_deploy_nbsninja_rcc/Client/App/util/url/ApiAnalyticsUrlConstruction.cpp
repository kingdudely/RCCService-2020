// Address: 0x13ba5c0 | Name: _ZN27ApiAnalyticsUrlConstruction25constructUploadLogfileUrlEv
ApiAnalyticsUrlConstruction *__fastcall ApiAnalyticsUrlConstruction::constructUploadLogfileUrl(
        ApiAnalyticsUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  char *v4; // [rsp+30h] [rbp-148h]
  _BYTE v5[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v6; // [rsp+90h] [rbp-E8h]
  char v7; // [rsp+98h] [rbp-E0h]
  void *v8; // [rsp+A8h] [rbp-D0h]
  char v9; // [rsp+B0h] [rbp-C8h]
  void *v10; // [rsp+C0h] [rbp-B8h]
  char v11; // [rsp+C8h] [rbp-B0h]
  void *v12; // [rsp+D8h] [rbp-A0h]
  char v13; // [rsp+E0h] [rbp-98h]
  void *v14; // [rsp+F0h] [rbp-88h]
  _BYTE v15[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-70h]
  char v17; // [rsp+110h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-58h]
  char v19; // [rsp+128h] [rbp-50h]
  void *v20; // [rsp+138h] [rbp-40h]
  char v21; // [rsp+140h] [rbp-38h]
  void *v22; // [rsp+150h] [rbp-28h]
  char v23; // [rsp+158h] [rbp-20h]
  void *v24; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v5, v2);
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/Analytics/LogFile.ashx");
  RBX::Url::fromComponents((RBX::Url *)v15);
  RBX::Url::asString(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_6:
      if ( (v19 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_17;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_7:
    if ( (v17 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  operator delete(v4);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) != 0 )
      goto LABEL_22;
LABEL_11:
    if ( (v9 & 1) != 0 )
      goto LABEL_23;
LABEL_12:
    if ( (v7 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
    goto LABEL_11;
LABEL_22:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_23:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
  {
LABEL_24:
    operator delete(v8);
    if ( (v5[0] & 1) != 0 )
      goto LABEL_25;
    return this;
  }
LABEL_13:
  if ( (v5[0] & 1) != 0 )
LABEL_25:
    operator delete(v6);
  return this;
}


// Address: 0x13bab20 | Name: _ZN27ApiAnalyticsUrlConstruction26constructSendStatisticsUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcSA_SA_SA_
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructSendStatisticsUrl(
        RBX::Url *a1,
        __int64 a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  size_t v9; // rax
  size_t v10; // r14
  char *v11; // r15
  size_t v12; // rbx
  const char *v13; // r14
  size_t v14; // rax
  size_t v15; // rbp
  char *v16; // r15
  size_t v17; // rbx
  const char *v18; // rcx
  size_t v19; // rax
  size_t v20; // rbx
  char *v21; // r14
  size_t v22; // rbp
  char *v23; // r12
  const char *v24; // r14
  size_t v25; // rax
  size_t v26; // rbp
  char *v27; // r15
  size_t v28; // rbx
  const char *v29; // rcx
  const std::string *BaseURL; // rax
  RBX::Url *v31; // rbx
  const char *v32; // rax
  const char *v33; // rdx
  const char *v34; // rcx
  const char *v35; // r8
  struct _Unwind_Exception *v37; // rax
  struct _Unwind_Exception *v38; // rbx
  __int128 dest; // [rsp+0h] [rbp-228h] BYREF
  void *ptr; // [rsp+10h] [rbp-218h]
  __int128 v41; // [rsp+20h] [rbp-208h] BYREF
  void *v42; // [rsp+30h] [rbp-1F8h]
  __int128 v43; // [rsp+40h] [rbp-1E8h] BYREF
  void *v44; // [rsp+50h] [rbp-1D8h]
  __int128 v45; // [rsp+60h] [rbp-1C8h] BYREF
  void *v46; // [rsp+70h] [rbp-1B8h]
  __int128 v47; // [rsp+80h] [rbp-1A8h] BYREF
  void *v48; // [rsp+90h] [rbp-198h]
  char v49; // [rsp+A0h] [rbp-188h] BYREF
  char v50; // [rsp+A1h] [rbp-187h] BYREF
  void *v51; // [rsp+B0h] [rbp-178h]
  char v52; // [rsp+B8h] [rbp-170h] BYREF
  _BYTE v53[15]; // [rsp+B9h] [rbp-16Fh] BYREF
  void *v54; // [rsp+C8h] [rbp-160h]
  char v55; // [rsp+D0h] [rbp-158h]
  void *v56; // [rsp+E0h] [rbp-148h]
  char v57; // [rsp+E8h] [rbp-140h]
  void *v58; // [rsp+F8h] [rbp-130h]
  char v59; // [rsp+100h] [rbp-128h]
  void *v60; // [rsp+110h] [rbp-118h]
  char v61; // [rsp+118h] [rbp-110h]
  void *v62; // [rsp+128h] [rbp-100h]
  __int128 v63; // [rsp+130h] [rbp-F8h]
  void *v64; // [rsp+140h] [rbp-E8h]
  __int128 v65; // [rsp+150h] [rbp-D8h] BYREF
  void *v66; // [rsp+160h] [rbp-C8h]
  char v67; // [rsp+168h] [rbp-C0h]
  void *v68; // [rsp+178h] [rbp-B0h]
  char v69; // [rsp+180h] [rbp-A8h]
  void *v70; // [rsp+190h] [rbp-98h]
  char v71; // [rsp+198h] [rbp-90h]
  void *v72; // [rsp+1A8h] [rbp-80h]
  char v73; // [rsp+1B0h] [rbp-78h]
  void *v74; // [rsp+1C0h] [rbp-68h]
  char *s; // [rsp+1C8h] [rbp-60h]
  __int64 v76; // [rsp+1D0h] [rbp-58h]
  RBX::Url *v77; // [rsp+1D8h] [rbp-50h]
  _BYTE v78[16]; // [rsp+1E0h] [rbp-48h] BYREF
  void *v79; // [rsp+1F0h] [rbp-38h]

  s = a6;
  v76 = a2;
  v77 = a1;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  if ( !a3 )
  {
    std::string::assign(&v45, "&IpFilter=primary");
    goto LABEL_29;
  }
  dest = 0;
  ptr = 0;
  v9 = strlen(a3);
  if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_113:
    std::__basic_string_common<true>::__throw_length_error(&v41);
LABEL_114:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_115;
  }
  v10 = v9;
  if ( v9 >= 0x17 )
  {
    v12 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v11 = (char *)operator new(v12);
    ptr = v11;
    *(_QWORD *)&dest = v12 | 1;
    *((_QWORD *)&dest + 1) = v10;
    goto LABEL_8;
  }
  LOBYTE(dest) = 2 * v9;
  v11 = (char *)&dest + 1;
  if ( v9 )
LABEL_8:
    memcpy(v11, a3, v10);
  v11[v10] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v52);
  if ( (v52 & 1) != 0 )
    v13 = (const char *)v54;
  else
    v13 = v53;
  v41 = 0;
  v42 = 0;
  v14 = strlen(a4);
  if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_113;
  v15 = v14;
  if ( v14 >= 0x17 )
  {
    v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v16 = (char *)operator new(v17);
    v42 = v16;
    *(_QWORD *)&v41 = v17 | 1;
    *((_QWORD *)&v41 + 1) = v15;
    goto LABEL_17;
  }
  LOBYTE(v41) = 2 * v14;
  v16 = (char *)&v41 + 1;
  if ( v14 )
LABEL_17:
    memcpy(v16, a4, v15);
  v16[v15] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v43);
  if ( (v43 & 1) != 0 )
    v18 = (const char *)v44;
  else
    v18 = (char *)&v43 + 1;
  RBX::format((RBX *)&v65, "&FilterName=%s&FilterValue=%s", v13, v18);
  if ( (v45 & 1) != 0 )
  {
    *(_BYTE *)v46 = 0;
    *((_QWORD *)&v45 + 1) = 0;
  }
  else
  {
    LOWORD(v45) = 0;
  }
  std::string::reserve(&v45, 0);
  v46 = v66;
  v45 = v65;
  v65 = 0;
  v66 = 0;
  if ( (v43 & 1) != 0 )
  {
    operator delete(v44);
    if ( (v41 & 1) == 0 )
    {
LABEL_26:
      if ( (v52 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_40;
    }
  }
  else if ( (v41 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v42);
  if ( (v52 & 1) == 0 )
  {
LABEL_27:
    if ( (dest & 1) == 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
LABEL_40:
  operator delete(v54);
  if ( (dest & 1) != 0 )
LABEL_28:
    operator delete(ptr);
LABEL_29:
  if ( !a5 )
    goto LABEL_60;
  dest = 0;
  ptr = 0;
  v19 = strlen(a5);
  if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_114;
  v20 = v19;
  if ( v19 >= 0x17 )
  {
    v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v21 = (char *)operator new(v22);
    ptr = v21;
    *(_QWORD *)&dest = v22 | 1;
    *((_QWORD *)&dest + 1) = v20;
    goto LABEL_35;
  }
  LOBYTE(dest) = 2 * v19;
  v21 = (char *)&dest + 1;
  if ( v19 )
LABEL_35:
    memcpy(v21, a5, v20);
  v21[v20] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v52);
  v23 = s;
  if ( (v52 & 1) != 0 )
    v24 = (const char *)v54;
  else
    v24 = v53;
  v41 = 0;
  v42 = 0;
  v25 = strlen(s);
  if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_115:
    std::__basic_string_common<true>::__throw_length_error(&v41);
    v38 = v37;
    if ( (v52 & 1) != 0 )
    {
      operator delete(v54);
      if ( (dest & 1) != 0 )
        goto LABEL_117;
    }
    else if ( (dest & 1) != 0 )
    {
LABEL_117:
      operator delete(ptr);
      if ( (v47 & 1) != 0 )
        goto LABEL_118;
      goto LABEL_122;
    }
    if ( (v47 & 1) != 0 )
    {
LABEL_118:
      operator delete(v48);
      if ( (v45 & 1) != 0 )
        goto LABEL_119;
      goto LABEL_123;
    }
LABEL_122:
    if ( (v45 & 1) != 0 )
    {
LABEL_119:
      operator delete(v46);
      _Unwind_Resume(v38);
    }
LABEL_123:
    _Unwind_Resume(v38);
  }
  v26 = v25;
  if ( v25 >= 0x17 )
  {
    v28 = (v25 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v27 = (char *)operator new(v28);
    v42 = v27;
    *(_QWORD *)&v41 = v28 | 1;
    *((_QWORD *)&v41 + 1) = v26;
    goto LABEL_48;
  }
  LOBYTE(v41) = 2 * v25;
  v27 = (char *)&v41 + 1;
  if ( v25 )
LABEL_48:
    memcpy(v27, v23, v26);
  v27[v26] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v43);
  if ( (v43 & 1) != 0 )
    v29 = (const char *)v44;
  else
    v29 = (char *)&v43 + 1;
  RBX::format((RBX *)&v65, "&SecondaryFilterName=%s&SecondaryFilterValue=%s", v24, v29);
  if ( (v47 & 1) != 0 )
  {
    *(_BYTE *)v48 = 0;
    *((_QWORD *)&v47 + 1) = 0;
  }
  else
  {
    LOWORD(v47) = 0;
  }
  std::string::reserve(&v47, 0);
  v48 = v66;
  v47 = v65;
  v65 = 0;
  v66 = 0;
  if ( (v43 & 1) != 0 )
  {
    operator delete(v44);
    if ( (v41 & 1) == 0 )
    {
LABEL_57:
      if ( (v52 & 1) == 0 )
        goto LABEL_58;
      goto LABEL_110;
    }
  }
  else if ( (v41 & 1) == 0 )
  {
    goto LABEL_57;
  }
  operator delete(v42);
  if ( (v52 & 1) == 0 )
  {
LABEL_58:
    if ( (dest & 1) == 0 )
      goto LABEL_60;
    goto LABEL_59;
  }
LABEL_110:
  operator delete(v54);
  if ( (dest & 1) != 0 )
LABEL_59:
    operator delete(ptr);
LABEL_60:
  dest = 0;
  ptr = 0;
  strcpy((char *)&dest, "\nhttps");
  BaseURL = GetBaseURL();
  v31 = v77;
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v32 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v32 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v52, v32);
  v43 = 0;
  v44 = 0;
  v44 = operator new(0x20u);
  v43 = xmmword_3E5420;
  strcpy((char *)v44, "/Analytics/Measurement.ashx");
  std::operator+<char>(v78, "ROBLOXAPP ", v76);
  RBX::Url::urlEncode((RBX::Url *)&v49);
  if ( (v49 & 1) != 0 )
  {
    v33 = (const char *)v51;
    if ( (v45 & 1) == 0 )
      goto LABEL_65;
LABEL_68:
    v34 = (const char *)v46;
    if ( (v47 & 1) == 0 )
      goto LABEL_66;
    goto LABEL_69;
  }
  v33 = &v50;
  if ( (v45 & 1) != 0 )
    goto LABEL_68;
LABEL_65:
  v34 = (char *)&v45 + 1;
  if ( (v47 & 1) == 0 )
  {
LABEL_66:
    v35 = (char *)&v47 + 1;
    goto LABEL_70;
  }
LABEL_69:
  v35 = (const char *)v48;
LABEL_70:
  RBX::format((RBX *)&v41, "Type=%s%s%s", v33, v34, v35);
  v63 = 0;
  v64 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v65);
  RBX::Url::asString(v31);
  if ( (v73 & 1) != 0 )
  {
    operator delete(v74);
    if ( (v71 & 1) == 0 )
    {
LABEL_72:
      if ( (v69 & 1) == 0 )
        goto LABEL_73;
      goto LABEL_92;
    }
  }
  else if ( (v71 & 1) == 0 )
  {
    goto LABEL_72;
  }
  operator delete(v72);
  if ( (v69 & 1) == 0 )
  {
LABEL_73:
    if ( (v67 & 1) == 0 )
      goto LABEL_74;
    goto LABEL_93;
  }
LABEL_92:
  operator delete(v70);
  if ( (v67 & 1) == 0 )
  {
LABEL_74:
    if ( (v65 & 1) == 0 )
      goto LABEL_75;
    goto LABEL_94;
  }
LABEL_93:
  operator delete(v68);
  if ( (v65 & 1) == 0 )
  {
LABEL_75:
    if ( (v63 & 1) == 0 )
      goto LABEL_76;
    goto LABEL_95;
  }
LABEL_94:
  operator delete(v66);
  if ( (v63 & 1) == 0 )
  {
LABEL_76:
    if ( (v41 & 1) == 0 )
      goto LABEL_77;
    goto LABEL_96;
  }
LABEL_95:
  operator delete(v64);
  if ( (v41 & 1) == 0 )
  {
LABEL_77:
    if ( (v49 & 1) == 0 )
      goto LABEL_78;
    goto LABEL_97;
  }
LABEL_96:
  operator delete(v42);
  if ( (v49 & 1) == 0 )
  {
LABEL_78:
    if ( (v78[0] & 1) == 0 )
      goto LABEL_79;
    goto LABEL_98;
  }
LABEL_97:
  operator delete(v51);
  if ( (v78[0] & 1) == 0 )
  {
LABEL_79:
    if ( (v43 & 1) == 0 )
      goto LABEL_80;
    goto LABEL_99;
  }
LABEL_98:
  operator delete(v79);
  if ( (v43 & 1) == 0 )
  {
LABEL_80:
    if ( (v61 & 1) == 0 )
      goto LABEL_81;
    goto LABEL_100;
  }
LABEL_99:
  operator delete(v44);
  if ( (v61 & 1) == 0 )
  {
LABEL_81:
    if ( (v59 & 1) == 0 )
      goto LABEL_82;
    goto LABEL_101;
  }
LABEL_100:
  operator delete(v62);
  if ( (v59 & 1) == 0 )
  {
LABEL_82:
    if ( (v57 & 1) == 0 )
      goto LABEL_83;
    goto LABEL_102;
  }
LABEL_101:
  operator delete(v60);
  if ( (v57 & 1) == 0 )
  {
LABEL_83:
    if ( (v55 & 1) == 0 )
      goto LABEL_84;
    goto LABEL_103;
  }
LABEL_102:
  operator delete(v58);
  if ( (v55 & 1) == 0 )
  {
LABEL_84:
    if ( (v52 & 1) == 0 )
      goto LABEL_85;
    goto LABEL_104;
  }
LABEL_103:
  operator delete(v56);
  if ( (v52 & 1) == 0 )
  {
LABEL_85:
    if ( (dest & 1) == 0 )
      goto LABEL_86;
    goto LABEL_105;
  }
LABEL_104:
  operator delete(v54);
  if ( (dest & 1) == 0 )
  {
LABEL_86:
    if ( (v47 & 1) == 0 )
      goto LABEL_87;
LABEL_106:
    operator delete(v48);
    if ( (v45 & 1) == 0 )
      return v31;
    goto LABEL_88;
  }
LABEL_105:
  operator delete(ptr);
  if ( (v47 & 1) != 0 )
    goto LABEL_106;
LABEL_87:
  if ( (v45 & 1) != 0 )
LABEL_88:
    operator delete(v46);
  return v31;
}


// Address: 0x13bb850 | Name: _ZN27ApiAnalyticsUrlConstruction25constructFetchDeviceIdUrlEv
ApiAnalyticsUrlConstruction *__fastcall ApiAnalyticsUrlConstruction::constructFetchDeviceIdUrl(
        ApiAnalyticsUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+80h] [rbp-98h]
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxApiHost();
  strcpy((char *)&v2[2] + 1, "ze");
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "$/device/initial");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x13bbc20 | Name: _ZN27ApiAnalyticsUrlConstruction41constructSendEphemeralCounterBulkStatsUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructSendEphemeralCounterBulkStatsUrl(RBX::Url *this)
{
  const char *v1; // rdx
  char *v3; // [rsp+30h] [rbp-F8h]
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  char v5; // [rsp+39h] [rbp-EFh] BYREF
  void *v6; // [rsp+48h] [rbp-E0h]
  __int128 v7; // [rsp+50h] [rbp-D8h]
  void *v8; // [rsp+60h] [rbp-C8h]
  _BYTE v9[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v10; // [rsp+80h] [rbp-A8h]
  char v11; // [rsp+88h] [rbp-A0h]
  void *v12; // [rsp+98h] [rbp-90h]
  _BYTE v13[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v14; // [rsp+B0h] [rbp-78h]
  char v15; // [rsp+B8h] [rbp-70h]
  void *v16; // [rsp+C8h] [rbp-60h]
  char v17; // [rsp+D0h] [rbp-58h]
  void *v18; // [rsp+E0h] [rbp-48h]
  char v19; // [rsp+E8h] [rbp-40h]
  void *v20; // [rsp+F8h] [rbp-30h]
  char v21; // [rsp+100h] [rbp-28h]
  void *v22; // [rsp+110h] [rbp-18h]

  getRobloxEphemeralcountersApiHost();
  v3 = (char *)operator new(0x30u);
  strcpy(v3, "/v1.0/SequenceStatistics/BatchAddToSequencesV2");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "apiKey=%s", v1);
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v13);
  RBX::Url::asString(this);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_6:
      if ( (v17 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_7:
    if ( (v15 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v6);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v10);
  if ( (v4 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v3);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x13bc0c0 | Name: _ZN27ApiAnalyticsUrlConstruction36constructSendEphemeralCounterBulkUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructSendEphemeralCounterBulkUrl(RBX::Url *this)
{
  const char *v1; // rdx
  char *v3; // [rsp+30h] [rbp-F8h]
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  char v5; // [rsp+39h] [rbp-EFh] BYREF
  void *v6; // [rsp+48h] [rbp-E0h]
  __int128 v7; // [rsp+50h] [rbp-D8h]
  void *v8; // [rsp+60h] [rbp-C8h]
  _BYTE v9[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v10; // [rsp+80h] [rbp-A8h]
  char v11; // [rsp+88h] [rbp-A0h]
  void *v12; // [rsp+98h] [rbp-90h]
  _BYTE v13[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v14; // [rsp+B0h] [rbp-78h]
  char v15; // [rsp+B8h] [rbp-70h]
  void *v16; // [rsp+C8h] [rbp-60h]
  char v17; // [rsp+D0h] [rbp-58h]
  void *v18; // [rsp+E0h] [rbp-48h]
  char v19; // [rsp+E8h] [rbp-40h]
  void *v20; // [rsp+F8h] [rbp-30h]
  char v21; // [rsp+100h] [rbp-28h]
  void *v22; // [rsp+110h] [rbp-18h]

  getRobloxEphemeralcountersApiHost();
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/v1.1/Counters/BatchIncrement");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "apiKey=%s", v1);
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v13);
  RBX::Url::asString(this);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_6:
      if ( (v17 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_7:
    if ( (v15 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v6);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v10);
  if ( (v4 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v3);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x13bc550 | Name: _ZN27ApiAnalyticsUrlConstruction29constructSetRbxEventTargetUrlENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_S6_N5boost9unordered13unordered_mapIS6_S6_NS7_4hashIS6_EENS0_8equal_toIS6_EENS4_INS0_4pairIKS6_S6_EEEEEESI_
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructSetRbxEventTargetUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  const std::string *BaseURL; // rax
  const char *v9; // rax
  __int64 v10; // rax
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  char *v15; // rsi
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __int64 **i; // r13
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  char *v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  char *v26; // rsi
  unsigned __int64 v27; // rdx
  __int64 **j; // r12
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  char *v33; // rsi
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  char *v36; // rsi
  unsigned __int64 v37; // rdx
  char *v38; // rsi
  unsigned __int64 v39; // rdx
  RBX::Url *v40; // rbx
  __int128 v42; // [rsp+0h] [rbp-1D8h] BYREF
  void *v43; // [rsp+10h] [rbp-1C8h]
  __int128 v44; // [rsp+20h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1A8h]
  __int128 v46; // [rsp+40h] [rbp-198h] BYREF
  void *v47; // [rsp+50h] [rbp-188h]
  __int128 v48; // [rsp+60h] [rbp-178h] BYREF
  void *v49; // [rsp+70h] [rbp-168h]
  __int128 v50; // [rsp+80h] [rbp-158h] BYREF
  void *v51; // [rsp+90h] [rbp-148h]
  RBX::Url *v52; // [rsp+98h] [rbp-140h]
  __int128 v53; // [rsp+A0h] [rbp-138h] BYREF
  void *v54; // [rsp+B0h] [rbp-128h]
  char v55[16]; // [rsp+B8h] [rbp-120h] BYREF
  void *v56; // [rsp+C8h] [rbp-110h]
  char v57; // [rsp+D0h] [rbp-108h]
  void *v58; // [rsp+E0h] [rbp-F8h]
  char v59; // [rsp+E8h] [rbp-F0h]
  void *v60; // [rsp+F8h] [rbp-E0h]
  char v61; // [rsp+100h] [rbp-D8h]
  void *v62; // [rsp+110h] [rbp-C8h]
  __int128 v63; // [rsp+120h] [rbp-B8h] BYREF
  void *v64; // [rsp+130h] [rbp-A8h]
  char v65; // [rsp+138h] [rbp-A0h]
  void *v66; // [rsp+148h] [rbp-90h]
  char v67; // [rsp+150h] [rbp-88h]
  void *v68; // [rsp+160h] [rbp-78h]
  char v69; // [rsp+168h] [rbp-70h]
  void *v70; // [rsp+178h] [rbp-60h]
  char v71; // [rsp+180h] [rbp-58h]
  void *v72; // [rsp+190h] [rbp-48h]
  _QWORD *v73; // [rsp+1A0h] [rbp-38h]

  v44 = 0;
  ptr = 0;
  strcpy((char *)&v44, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v9 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v9 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v53, v9);
  ReplaceTopSubdomain(&v46, v55, "ecsv2");
  v48 = 0;
  v49 = 0;
  v42 = 0;
  v43 = 0;
  v50 = 0;
  v51 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v63);
  RBX::Url::asString(this);
  if ( (v71 & 1) != 0 )
  {
    operator delete(v72);
    if ( (v69 & 1) == 0 )
    {
LABEL_6:
      if ( (v67 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_24;
    }
  }
  else if ( (v69 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v70);
  if ( (v67 & 1) == 0 )
  {
LABEL_7:
    if ( (v65 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v68);
  if ( (v65 & 1) == 0 )
  {
LABEL_8:
    if ( (v63 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v66);
  if ( (v63 & 1) == 0 )
  {
LABEL_9:
    if ( (v50 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v64);
  if ( (v50 & 1) == 0 )
  {
LABEL_10:
    if ( (v42 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v51);
  if ( (v42 & 1) == 0 )
  {
LABEL_11:
    if ( (v48 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v43);
  if ( (v48 & 1) == 0 )
  {
LABEL_12:
    if ( (v46 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v49);
  if ( (v46 & 1) == 0 )
  {
LABEL_13:
    if ( (v61 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v47);
  if ( (v61 & 1) == 0 )
  {
LABEL_14:
    if ( (v59 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v62);
  if ( (v59 & 1) == 0 )
  {
LABEL_15:
    if ( (v57 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v60);
  if ( (v57 & 1) == 0 )
  {
LABEL_16:
    if ( (v55[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v58);
  if ( (v55[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v53 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v56);
  if ( (v53 & 1) == 0 )
  {
LABEL_18:
    if ( (v44 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_35:
  operator delete(v54);
  if ( (v44 & 1) != 0 )
LABEL_19:
    operator delete(ptr);
LABEL_20:
  v52 = this;
  std::operator+<char>(&v48, "pe?t=", a2);
  v10 = std::string::append(&v48, "&ctx=");
  v47 = *(void **)(v10 + 16);
  v46 = *(_OWORD *)v10;
  *(_OWORD *)v10 = 0;
  *(_QWORD *)(v10 + 16) = 0;
  RBX::Url::urlEncode((RBX::Url *)&v42);
  if ( (v42 & 1) != 0 )
  {
    v11 = (char *)v43;
    v12 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v11 = (char *)&v42 + 1;
  }
  v13 = std::string::append(&v46, v11, v12);
  ptr = *(void **)(v13 + 16);
  v44 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  v14 = std::string::append(&v44, "&evt=");
  v54 = *(void **)(v14 + 16);
  v53 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  RBX::Url::urlEncode((RBX::Url *)&v50);
  if ( (v50 & 1) != 0 )
  {
    v15 = (char *)v51;
    v16 = *((_QWORD *)&v50 + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)v50 >> 1;
    v15 = (char *)&v50 + 1;
  }
  v17 = std::string::append(&v53, v15, v16);
  v64 = *(void **)(v17 + 16);
  v63 = *(_OWORD *)v17;
  *(_OWORD *)v17 = 0;
  *(_QWORD *)(v17 + 16) = 0;
  if ( (v50 & 1) != 0 )
  {
    operator delete(v51);
    if ( (v53 & 1) == 0 )
    {
LABEL_43:
      if ( (v44 & 1) == 0 )
        goto LABEL_44;
      goto LABEL_52;
    }
  }
  else if ( (v53 & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(v54);
  if ( (v44 & 1) == 0 )
  {
LABEL_44:
    if ( (v42 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_45;
  }
LABEL_52:
  operator delete(ptr);
  if ( (v42 & 1) != 0 )
LABEL_45:
    operator delete(v43);
LABEL_46:
  v73 = a6;
  if ( (v46 & 1) == 0 )
  {
    if ( (v48 & 1) == 0 )
      goto LABEL_48;
LABEL_55:
    operator delete(v49);
    if ( !a5[2] )
      goto LABEL_84;
    goto LABEL_56;
  }
  operator delete(v47);
  if ( (v48 & 1) != 0 )
    goto LABEL_55;
LABEL_48:
  if ( !a5[2] )
    goto LABEL_84;
LABEL_56:
  for ( i = *(__int64 ***)(a5[5] + 8LL * a5[1]); i; i = (__int64 **)*i )
  {
    v19 = *((unsigned __int8 *)i + 16);
    if ( (v19 & 1) != 0 )
    {
      if ( !i[3] )
        continue;
    }
    else if ( !(v19 >> 1) )
    {
      continue;
    }
    v20 = *((unsigned __int8 *)i + 40);
    if ( (v20 & 1) != 0 )
    {
      if ( !i[6] )
        continue;
    }
    else if ( !(v20 >> 1) )
    {
      continue;
    }
    RBX::Url::urlEncode((RBX::Url *)&v48);
    v21 = std::string::insert(&v48, 0, "&");
    v47 = *(void **)(v21 + 16);
    v46 = *(_OWORD *)v21;
    *(_OWORD *)v21 = 0;
    *(_QWORD *)(v21 + 16) = 0;
    v22 = std::string::append(&v46, "=");
    ptr = *(void **)(v22 + 16);
    v44 = *(_OWORD *)v22;
    *(_OWORD *)v22 = 0;
    *(_QWORD *)(v22 + 16) = 0;
    RBX::Url::urlEncode((RBX::Url *)&v42);
    if ( (v42 & 1) != 0 )
    {
      v23 = (char *)v43;
      v24 = *((_QWORD *)&v42 + 1);
    }
    else
    {
      v24 = (unsigned __int64)(unsigned __int8)v42 >> 1;
      v23 = (char *)&v42 + 1;
    }
    v25 = std::string::append(&v44, v23, v24);
    v54 = *(void **)(v25 + 16);
    v53 = *(_OWORD *)v25;
    *(_OWORD *)v25 = 0;
    *(_QWORD *)(v25 + 16) = 0;
    if ( (v53 & 1) != 0 )
    {
      v26 = (char *)v54;
      v27 = *((_QWORD *)&v53 + 1);
    }
    else
    {
      v27 = (unsigned __int64)(unsigned __int8)v53 >> 1;
      v26 = (char *)&v53 + 1;
    }
    std::string::append(&v63, v26, v27);
    if ( (v53 & 1) != 0 )
    {
      operator delete(v54);
      if ( (v42 & 1) != 0 )
        goto LABEL_59;
    }
    else if ( (v42 & 1) != 0 )
    {
LABEL_59:
      operator delete(v43);
      if ( (v44 & 1) == 0 )
        goto LABEL_80;
      goto LABEL_60;
    }
    if ( (v44 & 1) == 0 )
    {
LABEL_80:
      if ( (v46 & 1) != 0 )
      {
LABEL_61:
        operator delete(v47);
        if ( (v48 & 1) == 0 )
          continue;
LABEL_82:
        operator delete(v49);
        continue;
      }
      goto LABEL_81;
    }
LABEL_60:
    operator delete(ptr);
    if ( (v46 & 1) != 0 )
      goto LABEL_61;
LABEL_81:
    if ( (v48 & 1) != 0 )
      goto LABEL_82;
  }
LABEL_84:
  if ( v73[2] )
  {
    for ( j = *(__int64 ***)(v73[5] + 8LL * v73[1]); j; j = (__int64 **)*j )
    {
      v29 = *((unsigned __int8 *)j + 16);
      if ( (v29 & 1) != 0 )
      {
        if ( !j[3] )
          continue;
      }
      else if ( !(v29 >> 1) )
      {
        continue;
      }
      v30 = *((unsigned __int8 *)j + 40);
      if ( (v30 & 1) != 0 )
      {
        if ( !j[6] )
          continue;
      }
      else if ( !(v30 >> 1) )
      {
        continue;
      }
      RBX::Url::urlEncode((RBX::Url *)&v48);
      v31 = std::string::insert(&v48, 0, "&");
      v47 = *(void **)(v31 + 16);
      v46 = *(_OWORD *)v31;
      *(_OWORD *)v31 = 0;
      *(_QWORD *)(v31 + 16) = 0;
      v32 = std::string::append(&v46, "=");
      ptr = *(void **)(v32 + 16);
      v44 = *(_OWORD *)v32;
      *(_OWORD *)v32 = 0;
      *(_QWORD *)(v32 + 16) = 0;
      RBX::Url::urlEncode((RBX::Url *)&v42);
      if ( (v42 & 1) != 0 )
      {
        v33 = (char *)v43;
        v34 = *((_QWORD *)&v42 + 1);
      }
      else
      {
        v34 = (unsigned __int64)(unsigned __int8)v42 >> 1;
        v33 = (char *)&v42 + 1;
      }
      v35 = std::string::append(&v44, v33, v34);
      v54 = *(void **)(v35 + 16);
      v53 = *(_OWORD *)v35;
      *(_OWORD *)v35 = 0;
      *(_QWORD *)(v35 + 16) = 0;
      if ( (v53 & 1) != 0 )
      {
        v36 = (char *)v54;
        v37 = *((_QWORD *)&v53 + 1);
      }
      else
      {
        v37 = (unsigned __int64)(unsigned __int8)v53 >> 1;
        v36 = (char *)&v53 + 1;
      }
      std::string::append(&v63, v36, v37);
      if ( (v53 & 1) != 0 )
      {
        operator delete(v54);
        if ( (v42 & 1) != 0 )
          goto LABEL_88;
      }
      else if ( (v42 & 1) != 0 )
      {
LABEL_88:
        operator delete(v43);
        if ( (v44 & 1) == 0 )
          goto LABEL_109;
        goto LABEL_89;
      }
      if ( (v44 & 1) == 0 )
      {
LABEL_109:
        if ( (v46 & 1) != 0 )
        {
LABEL_90:
          operator delete(v47);
          if ( (v48 & 1) == 0 )
            continue;
LABEL_111:
          operator delete(v49);
          continue;
        }
        goto LABEL_110;
      }
LABEL_89:
      operator delete(ptr);
      if ( (v46 & 1) != 0 )
        goto LABEL_90;
LABEL_110:
      if ( (v48 & 1) != 0 )
        goto LABEL_111;
    }
  }
  if ( (v63 & 1) != 0 )
  {
    v38 = (char *)v64;
    v39 = *((_QWORD *)&v63 + 1);
  }
  else
  {
    v39 = (unsigned __int64)(unsigned __int8)v63 >> 1;
    v38 = (char *)&v63 + 1;
  }
  v40 = v52;
  std::string::append(v52, v38, v39);
  if ( (v63 & 1) != 0 )
    operator delete(v64);
  return v40;
}


// Address: 0x13bd3f0 | Name: _ZN27ApiAnalyticsUrlConstruction32constructSetRbxEventDataModelUrlEllNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_S6_N5boost9unordered13unordered_mapIS6_S6_NS7_4hashIS6_EENS0_8equal_toIS6_EENS4_INS0_4pairIKS6_S6_EEEEEESI_
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructSetRbxEventDataModelUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  const std::string *BaseURL; // rax
  const char *v11; // rax
  __int64 v12; // rax
  _BYTE *v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  char *v17; // rsi
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  char *v22; // rsi
  unsigned __int64 v23; // rdx
  __int64 **i; // r12
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  _BYTE *v29; // rsi
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  char *v32; // rsi
  unsigned __int64 v33; // rdx
  __int64 **j; // r12
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  _BYTE *v39; // rsi
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  char *v42; // rsi
  unsigned __int64 v43; // rdx
  char *v44; // rsi
  unsigned __int64 v45; // rdx
  RBX::Url *v46; // rbx
  __int128 v48; // [rsp+0h] [rbp-1E8h] BYREF
  void *v49; // [rsp+10h] [rbp-1D8h]
  __int128 v50; // [rsp+20h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1B8h]
  __int128 v52; // [rsp+40h] [rbp-1A8h] BYREF
  void *v53; // [rsp+50h] [rbp-198h]
  __int128 v54; // [rsp+60h] [rbp-188h] BYREF
  void *v55; // [rsp+70h] [rbp-178h]
  unsigned __int8 v56; // [rsp+78h] [rbp-170h] BYREF
  _BYTE v57[7]; // [rsp+79h] [rbp-16Fh] BYREF
  unsigned __int64 v58; // [rsp+80h] [rbp-168h]
  void *v59; // [rsp+88h] [rbp-160h]
  __int128 v60; // [rsp+90h] [rbp-158h] BYREF
  void *v61; // [rsp+A0h] [rbp-148h]
  RBX::Url *v62; // [rsp+A8h] [rbp-140h]
  unsigned __int8 v63; // [rsp+B0h] [rbp-138h] BYREF
  char v64; // [rsp+B1h] [rbp-137h] BYREF
  unsigned __int64 v65; // [rsp+B8h] [rbp-130h]
  void *v66; // [rsp+C0h] [rbp-128h]
  char v67[8]; // [rsp+C8h] [rbp-120h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-118h]
  void *v69; // [rsp+D8h] [rbp-110h]
  char v70[16]; // [rsp+E0h] [rbp-108h] BYREF
  void *v71; // [rsp+F0h] [rbp-F8h]
  char v72; // [rsp+F8h] [rbp-F0h]
  void *v73; // [rsp+108h] [rbp-E0h]
  char v74; // [rsp+110h] [rbp-D8h]
  void *v75; // [rsp+120h] [rbp-C8h]
  char v76; // [rsp+128h] [rbp-C0h]
  void *v77; // [rsp+138h] [rbp-B0h]
  char v78[8]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+148h] [rbp-A0h]
  void *v80; // [rsp+150h] [rbp-98h]
  char v81; // [rsp+158h] [rbp-90h]
  void *v82; // [rsp+168h] [rbp-80h]
  char v83; // [rsp+170h] [rbp-78h]
  void *v84; // [rsp+180h] [rbp-68h]
  char v85; // [rsp+188h] [rbp-60h]
  void *v86; // [rsp+198h] [rbp-50h]
  char v87; // [rsp+1A0h] [rbp-48h]
  void *v88; // [rsp+1B0h] [rbp-38h]

  v50 = 0;
  ptr = 0;
  strcpy((char *)&v50, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v11 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v11 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v67, v11);
  ReplaceTopSubdomain(&v48, v70, "ecsv2");
  v54 = 0;
  v55 = 0;
  v52 = 0;
  v53 = 0;
  v60 = 0;
  v61 = 0;
  RBX::Url::fromComponents((RBX::Url *)v78);
  RBX::Url::asString(this);
  if ( (v87 & 1) != 0 )
  {
    operator delete(v88);
    if ( (v85 & 1) == 0 )
    {
LABEL_6:
      if ( (v83 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_28;
    }
  }
  else if ( (v85 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v86);
  if ( (v83 & 1) == 0 )
  {
LABEL_7:
    if ( (v81 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v84);
  if ( (v81 & 1) == 0 )
  {
LABEL_8:
    if ( (v78[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v82);
  if ( (v78[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v60 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v80);
  if ( (v60 & 1) == 0 )
  {
LABEL_10:
    if ( (v52 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v61);
  if ( (v52 & 1) == 0 )
  {
LABEL_11:
    if ( (v54 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v53);
  if ( (v54 & 1) == 0 )
  {
LABEL_12:
    if ( (v48 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v55);
  if ( (v48 & 1) == 0 )
  {
LABEL_13:
    if ( (v76 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v49);
  if ( (v76 & 1) == 0 )
  {
LABEL_14:
    if ( (v74 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v77);
  if ( (v74 & 1) == 0 )
  {
LABEL_15:
    if ( (v72 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v75);
  if ( (v72 & 1) == 0 )
  {
LABEL_16:
    if ( (v70[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v73);
  if ( (v70[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v67[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v71);
  if ( (v67[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v50 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_39:
  operator delete(v69);
  if ( (v50 & 1) != 0 )
LABEL_19:
    operator delete(ptr);
LABEL_20:
  v62 = this;
  RBX::format((RBX *)v67, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)v78);
  if ( (v67[0] & 1) != 0 )
    operator delete(v69);
  RBX::format((RBX *)&v50, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)v67);
  if ( (v50 & 1) != 0 )
    operator delete(ptr);
  std::operator+<char>(&v60, "pe?t=", a4);
  v12 = std::string::append(&v60, "&ctx=");
  v53 = *(void **)(v12 + 16);
  v52 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  RBX::Url::urlEncode((RBX::Url *)&v56);
  if ( (v56 & 1) != 0 )
  {
    v13 = v59;
    v14 = v58;
  }
  else
  {
    v14 = (unsigned __int64)v56 >> 1;
    v13 = v57;
  }
  v15 = std::string::append(&v52, v13, v14);
  v55 = *(void **)(v15 + 16);
  v54 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  v16 = std::string::append(&v54, "&evt=inGame");
  v49 = *(void **)(v16 + 16);
  v48 = *(_OWORD *)v16;
  *(_OWORD *)v16 = 0;
  *(_QWORD *)(v16 + 16) = 0;
  RBX::Url::urlEncode((RBX::Url *)&v63);
  if ( (v63 & 1) != 0 )
  {
    v17 = (char *)v66;
    v18 = v65;
  }
  else
  {
    v18 = (unsigned __int64)v63 >> 1;
    v17 = &v64;
  }
  v19 = std::string::append(&v48, v17, v18);
  ptr = *(void **)(v19 + 16);
  v50 = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  if ( (v63 & 1) != 0 )
  {
    operator delete(v66);
    if ( (v48 & 1) == 0 )
    {
LABEL_47:
      if ( (v54 & 1) == 0 )
        goto LABEL_48;
      goto LABEL_57;
    }
  }
  else if ( (v48 & 1) == 0 )
  {
    goto LABEL_47;
  }
  operator delete(v49);
  if ( (v54 & 1) == 0 )
  {
LABEL_48:
    if ( (v56 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_58;
  }
LABEL_57:
  operator delete(v55);
  if ( (v56 & 1) == 0 )
  {
LABEL_49:
    if ( (v52 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_59;
  }
LABEL_58:
  operator delete(v59);
  if ( (v52 & 1) == 0 )
  {
LABEL_50:
    if ( (v60 & 1) == 0 )
      goto LABEL_52;
    goto LABEL_51;
  }
LABEL_59:
  operator delete(v53);
  if ( (v60 & 1) != 0 )
LABEL_51:
    operator delete(v61);
LABEL_52:
  if ( (v78[0] & 1) != 0 )
  {
    if ( !v79 )
      goto LABEL_67;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v78[0] >> 1) )
  {
    goto LABEL_67;
  }
  std::operator+<char>(&v48, "&pid=", v78);
  if ( (v48 & 1) != 0 )
  {
    v20 = (char *)v49;
    v21 = *((_QWORD *)&v48 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v48 >> 1;
    v20 = (char *)&v48 + 1;
  }
  std::string::append(&v50, v20, v21);
  if ( (v48 & 1) != 0 )
    operator delete(v49);
LABEL_67:
  if ( (v67[0] & 1) != 0 )
  {
    if ( !v68 )
      goto LABEL_76;
  }
  else if ( !((unsigned __int64)(unsigned __int8)v67[0] >> 1) )
  {
    goto LABEL_76;
  }
  std::operator+<char>(&v48, "&creatorid=", v67);
  if ( (v48 & 1) != 0 )
  {
    v22 = (char *)v49;
    v23 = *((_QWORD *)&v48 + 1);
  }
  else
  {
    v23 = (unsigned __int64)(unsigned __int8)v48 >> 1;
    v22 = (char *)&v48 + 1;
  }
  std::string::append(&v50, v22, v23);
  if ( (v48 & 1) != 0 )
    operator delete(v49);
LABEL_76:
  if ( a7[2] )
  {
    for ( i = *(__int64 ***)(a7[5] + 8LL * a7[1]); i; i = (__int64 **)*i )
    {
      v25 = *((unsigned __int8 *)i + 16);
      if ( (v25 & 1) != 0 )
      {
        if ( !i[3] )
          continue;
      }
      else if ( !(v25 >> 1) )
      {
        continue;
      }
      v26 = *((unsigned __int8 *)i + 40);
      if ( (v26 & 1) != 0 )
      {
        if ( !i[6] )
          continue;
      }
      else if ( !(v26 >> 1) )
      {
        continue;
      }
      RBX::Url::urlEncode((RBX::Url *)&v60);
      v27 = std::string::insert(&v60, 0, "&");
      v53 = *(void **)(v27 + 16);
      v52 = *(_OWORD *)v27;
      *(_OWORD *)v27 = 0;
      *(_QWORD *)(v27 + 16) = 0;
      v28 = std::string::append(&v52, "=");
      v55 = *(void **)(v28 + 16);
      v54 = *(_OWORD *)v28;
      *(_OWORD *)v28 = 0;
      *(_QWORD *)(v28 + 16) = 0;
      RBX::Url::urlEncode((RBX::Url *)&v56);
      if ( (v56 & 1) != 0 )
      {
        v29 = v59;
        v30 = v58;
      }
      else
      {
        v30 = (unsigned __int64)v56 >> 1;
        v29 = v57;
      }
      v31 = std::string::append(&v54, v29, v30);
      v49 = *(void **)(v31 + 16);
      v48 = *(_OWORD *)v31;
      *(_OWORD *)v31 = 0;
      *(_QWORD *)(v31 + 16) = 0;
      if ( (v48 & 1) != 0 )
      {
        v32 = (char *)v49;
        v33 = *((_QWORD *)&v48 + 1);
      }
      else
      {
        v33 = (unsigned __int64)(unsigned __int8)v48 >> 1;
        v32 = (char *)&v48 + 1;
      }
      std::string::append(&v50, v32, v33);
      if ( (v48 & 1) != 0 )
      {
        operator delete(v49);
        if ( (v56 & 1) != 0 )
          goto LABEL_80;
      }
      else if ( (v56 & 1) != 0 )
      {
LABEL_80:
        operator delete(v59);
        if ( (v54 & 1) == 0 )
          goto LABEL_101;
        goto LABEL_81;
      }
      if ( (v54 & 1) == 0 )
      {
LABEL_101:
        if ( (v52 & 1) != 0 )
        {
LABEL_82:
          operator delete(v53);
          if ( (v60 & 1) == 0 )
            continue;
LABEL_103:
          operator delete(v61);
          continue;
        }
        goto LABEL_102;
      }
LABEL_81:
      operator delete(v55);
      if ( (v52 & 1) != 0 )
        goto LABEL_82;
LABEL_102:
      if ( (v60 & 1) != 0 )
        goto LABEL_103;
    }
  }
  if ( a8[2] )
  {
    for ( j = *(__int64 ***)(a8[5] + 8LL * a8[1]); j; j = (__int64 **)*j )
    {
      v35 = *((unsigned __int8 *)j + 16);
      if ( (v35 & 1) != 0 )
      {
        if ( !j[3] )
          continue;
      }
      else if ( !(v35 >> 1) )
      {
        continue;
      }
      v36 = *((unsigned __int8 *)j + 40);
      if ( (v36 & 1) != 0 )
      {
        if ( !j[6] )
          continue;
      }
      else if ( !(v36 >> 1) )
      {
        continue;
      }
      RBX::Url::urlEncode((RBX::Url *)&v60);
      v37 = std::string::insert(&v60, 0, "&");
      v53 = *(void **)(v37 + 16);
      v52 = *(_OWORD *)v37;
      *(_OWORD *)v37 = 0;
      *(_QWORD *)(v37 + 16) = 0;
      v38 = std::string::append(&v52, "=");
      v55 = *(void **)(v38 + 16);
      v54 = *(_OWORD *)v38;
      *(_OWORD *)v38 = 0;
      *(_QWORD *)(v38 + 16) = 0;
      RBX::Url::urlEncode((RBX::Url *)&v56);
      if ( (v56 & 1) != 0 )
      {
        v39 = v59;
        v40 = v58;
      }
      else
      {
        v40 = (unsigned __int64)v56 >> 1;
        v39 = v57;
      }
      v41 = std::string::append(&v54, v39, v40);
      v49 = *(void **)(v41 + 16);
      v48 = *(_OWORD *)v41;
      *(_OWORD *)v41 = 0;
      *(_QWORD *)(v41 + 16) = 0;
      if ( (v48 & 1) != 0 )
      {
        v42 = (char *)v49;
        v43 = *((_QWORD *)&v48 + 1);
      }
      else
      {
        v43 = (unsigned __int64)(unsigned __int8)v48 >> 1;
        v42 = (char *)&v48 + 1;
      }
      std::string::append(&v50, v42, v43);
      if ( (v48 & 1) != 0 )
      {
        operator delete(v49);
        if ( (v56 & 1) != 0 )
          goto LABEL_109;
      }
      else if ( (v56 & 1) != 0 )
      {
LABEL_109:
        operator delete(v59);
        if ( (v54 & 1) == 0 )
          goto LABEL_130;
        goto LABEL_110;
      }
      if ( (v54 & 1) == 0 )
      {
LABEL_130:
        if ( (v52 & 1) != 0 )
        {
LABEL_111:
          operator delete(v53);
          if ( (v60 & 1) == 0 )
            continue;
LABEL_132:
          operator delete(v61);
          continue;
        }
        goto LABEL_131;
      }
LABEL_110:
      operator delete(v55);
      if ( (v52 & 1) != 0 )
        goto LABEL_111;
LABEL_131:
      if ( (v60 & 1) != 0 )
        goto LABEL_132;
    }
  }
  if ( (v50 & 1) != 0 )
  {
    v44 = (char *)ptr;
    v45 = *((_QWORD *)&v50 + 1);
  }
  else
  {
    v45 = (unsigned __int64)(unsigned __int8)v50 >> 1;
    v44 = (char *)&v50 + 1;
  }
  v46 = v62;
  std::string::append(v62, v44, v45);
  if ( (v50 & 1) == 0 )
  {
    if ( (v67[0] & 1) == 0 )
      goto LABEL_139;
LABEL_143:
    operator delete(v69);
    if ( (v78[0] & 1) == 0 )
      return v46;
    goto LABEL_140;
  }
  operator delete(ptr);
  if ( (v67[0] & 1) != 0 )
    goto LABEL_143;
LABEL_139:
  if ( (v78[0] & 1) != 0 )
LABEL_140:
    operator delete(v80);
  return v46;
}


// Address: 0x13be4d0 | Name: _ZN27ApiAnalyticsUrlConstruction27constructGoogleAnalyticsUrlEb
ApiAnalyticsUrlConstruction *__fastcall ApiAnalyticsUrlConstruction::constructGoogleAnalyticsUrl(
        ApiAnalyticsUrlConstruction *this,
        unsigned int a2)
{
  const char *v2; // r14
  size_t v3; // r15
  void *v4; // r12

  v2 = "http://www.google-analytics.com/collect";
  if ( a2 )
    v2 = "https://www.google-analytics.com/collect";
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = a2 + 39LL;
  v4 = operator new(0x30u);
  *((_QWORD *)this + 2) = v4;
  *(_QWORD *)this = 49;
  *((_QWORD *)this + 1) = v3;
  memcpy(v4, v2, v3);
  *((_BYTE *)v4 + a2 + 39) = 0;
  return this;
}


// Address: 0x13be550 | Name: _ZN27ApiAnalyticsUrlConstruction33constructReleaseRBXEventStreamUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructReleaseRBXEventStreamUrl(RBX::Url *this, __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rbx
  _BYTE v6[16]; // [rsp+58h] [rbp-130h] BYREF
  void *v7; // [rsp+68h] [rbp-120h]
  _BYTE v8[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v9; // [rsp+80h] [rbp-108h]
  _BYTE v10[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v11; // [rsp+98h] [rbp-F0h]
  _BYTE v12[16]; // [rsp+A0h] [rbp-E8h] BYREF
  void *v13; // [rsp+B0h] [rbp-D8h]
  char v14; // [rsp+B8h] [rbp-D0h]
  void *v15; // [rsp+C8h] [rbp-C0h]
  char v16; // [rsp+D0h] [rbp-B8h]
  void *v17; // [rsp+E0h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-A0h]
  void *v19; // [rsp+F8h] [rbp-90h]
  _BYTE v20[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v21; // [rsp+110h] [rbp-78h]
  char v22; // [rsp+118h] [rbp-70h]
  void *v23; // [rsp+128h] [rbp-60h]
  char v24; // [rsp+130h] [rbp-58h]
  void *v25; // [rsp+140h] [rbp-48h]
  char v26; // [rsp+148h] [rbp-40h]
  void *v27; // [rsp+158h] [rbp-30h]
  char v28; // [rsp+160h] [rbp-28h]
  void *v29; // [rsp+170h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v10, v3);
  ReplaceTopSubdomain(v8, v12, "ecsv2");
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)v6, "/%s/pbe", v4);
  RBX::Url::fromComponents((RBX::Url *)v20);
  RBX::Url::asString(this);
  if ( (v28 & 1) != 0 )
  {
    operator delete(v29);
    if ( (v26 & 1) == 0 )
    {
LABEL_9:
      if ( (v24 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_22;
    }
  }
  else if ( (v26 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_10:
    if ( (v22 & 1) == 0 )
      goto LABEL_11;
LABEL_23:
    operator delete(v23);
    if ( (v20[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v25);
  if ( (v22 & 1) != 0 )
    goto LABEL_23;
LABEL_11:
  if ( (v20[0] & 1) == 0 )
    goto LABEL_12;
LABEL_24:
  operator delete(v21);
LABEL_12:
  if ( (v6[0] & 1) != 0 )
  {
    operator delete(v7);
    if ( (v8[0] & 1) == 0 )
    {
LABEL_14:
      if ( (v18 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_27;
    }
  }
  else if ( (v8[0] & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v9);
  if ( (v18 & 1) == 0 )
  {
LABEL_15:
    if ( (v16 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_16:
    if ( (v14 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_17:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_18;
LABEL_30:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      return this;
LABEL_31:
    operator delete(v11);
    return this;
  }
LABEL_29:
  operator delete(v15);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_30;
LABEL_18:
  if ( (v10[0] & 1) != 0 )
    goto LABEL_31;
  return this;
}


// Address: 0x13beb00 | Name: _ZN27ApiAnalyticsUrlConstruction26constructMobileJoinRateUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructMobileJoinRateUrl(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // r8
  void *v6[3]; // [rsp+0h] [rbp-158h] BYREF
  __int128 v7; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  char v9; // [rsp+40h] [rbp-118h] BYREF
  char v10; // [rsp+41h] [rbp-117h] BYREF
  void *v11; // [rsp+50h] [rbp-108h]
  char v12; // [rsp+58h] [rbp-100h] BYREF
  char v13; // [rsp+59h] [rbp-FFh] BYREF
  void *v14; // [rsp+68h] [rbp-F0h]
  __int128 v15; // [rsp+70h] [rbp-E8h]
  void *v16; // [rsp+80h] [rbp-D8h]
  _BYTE v17[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v18; // [rsp+98h] [rbp-C0h]
  char v19; // [rsp+A0h] [rbp-B8h]
  void *v20; // [rsp+B0h] [rbp-A8h]
  _BYTE v21[16]; // [rsp+B8h] [rbp-A0h] BYREF
  void *v22; // [rsp+C8h] [rbp-90h]
  char v23; // [rsp+D0h] [rbp-88h]
  void *v24; // [rsp+E0h] [rbp-78h]
  char v25; // [rsp+E8h] [rbp-70h]
  void *v26; // [rsp+F8h] [rbp-60h]
  char v27; // [rsp+100h] [rbp-58h]
  void *v28; // [rsp+110h] [rbp-48h]
  char v29; // [rsp+118h] [rbp-40h]
  void *v30; // [rsp+128h] [rbp-30h]

  v7 = 0;
  ptr = 0;
  strcpy((char *)&v7, "\nhttps");
  getRobloxAssetgameHost();
  strcpy((char *)&v6[2] + 1, "hx");
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, "$Game/JoinRate.a");
  RBX::Url::urlEncode((RBX::Url *)&v12);
  v2 = v12;
  v3 = (const char *)v14;
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v2 & 1) == 0 )
    v3 = &v13;
  if ( (v9 & 1) != 0 )
    v4 = (const char *)v11;
  else
    v4 = &v10;
  RBX::format((RBX *)v17, "p=%lld&c=%s&r=%s", a2, v3, v4);
  v15 = 0;
  v16 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_8:
      if ( (v25 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_22;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v23 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v15 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v22);
  if ( (v15 & 1) == 0 )
  {
LABEL_12:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v16);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v9 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v18);
  if ( (v9 & 1) == 0 )
  {
LABEL_14:
    if ( (v12 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v11);
  if ( (v12 & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v14);
  if ( ((__int64)v6[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v19 & 1) == 0 )
      goto LABEL_17;
LABEL_30:
    operator delete(v20);
    if ( (v7 & 1) == 0 )
      return this;
    goto LABEL_18;
  }
LABEL_29:
  operator delete(v6[2]);
  if ( (v19 & 1) != 0 )
    goto LABEL_30;
LABEL_17:
  if ( (v7 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
  return this;
}


// Address: 0x13bf010 | Name: _ZN27ApiAnalyticsUrlConstruction27constructNS1PulsarBeaconUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKN5boost9unordered13unordered_mapIS6_NS0_6vectorINS0_4pairIiiEENS4_ISE_EEEENS9_4hashIS6_EENS0_8equal_toIS6_EENS4_INSD_IS7_SG_EEEEEE
RBX::Url *__fastcall ApiAnalyticsUrlConstruction::constructNS1PulsarBeaconUrl(RBX::Url *a1, __int64 a2, _QWORD *a3)
{
  uint32_t v4; // ebp
  int v5; // r13d
  unsigned int v6; // r15d
  bool v7; // cc
  char *v8; // rcx
  unsigned __int64 v9; // rax
  char *v10; // rsi
  char *v11; // rcx
  char v12; // al
  const char *v14; // r12
  __int64 *v15; // r14
  char v16; // al
  const char *v17; // rdx
  _DWORD *v18; // r13
  _DWORD *v19; // r15
  char v20; // al
  RBX::Url *v21; // rbx
  __int128 v23; // [rsp+0h] [rbp-158h] BYREF
  void *ptr; // [rsp+10h] [rbp-148h]
  char v25; // [rsp+20h] [rbp-138h]
  char v26[11]; // [rsp+21h] [rbp-137h] BYREF
  int v27; // [rsp+2Ch] [rbp-12Ch]
  void *v28; // [rsp+30h] [rbp-128h]
  __int128 v29; // [rsp+40h] [rbp-118h] BYREF
  void *v30; // [rsp+50h] [rbp-108h]
  __int128 v31; // [rsp+60h] [rbp-F8h]
  void *v32; // [rsp+70h] [rbp-E8h]
  __int128 v33; // [rsp+80h] [rbp-D8h]
  void *v34; // [rsp+90h] [rbp-C8h]
  RBX::Url *v35; // [rsp+A0h] [rbp-B8h]
  _QWORD *v36; // [rsp+A8h] [rbp-B0h]
  char v37[16]; // [rsp+B0h] [rbp-A8h] BYREF
  void *v38; // [rsp+C0h] [rbp-98h]
  char v39; // [rsp+C8h] [rbp-90h]
  void *v40; // [rsp+D8h] [rbp-80h]
  char v41; // [rsp+E0h] [rbp-78h]
  void *v42; // [rsp+F0h] [rbp-68h]
  char v43; // [rsp+F8h] [rbp-60h]
  void *v44; // [rsp+108h] [rbp-50h]
  char v45; // [rsp+110h] [rbp-48h]
  void *v46; // [rsp+120h] [rbp-38h]

  v36 = a3;
  v35 = a1;
  v4 = RBX::globalRand();
  v5 = time(0);
  v23 = 0;
  ptr = 0;
  std::string::reserve(&v23, 19);
  v6 = v4 ^ (v5 / 60) ^ 0x5001194C;
  do
  {
    std::string::push_back(&v23, (unsigned int)lower_digits[v6 % 0x24]);
    v7 = v6 <= 0x23;
    v6 /= 0x24u;
  }
  while ( !v7 );
  std::string::append(&v23, "=s&");
  do
  {
    std::string::push_back(&v23, (unsigned int)lower_digits[v4 % 0x24]);
    v7 = v4 <= 0x23;
    v4 /= 0x24u;
  }
  while ( !v7 );
  std::string::append(&v23, "=x");
  if ( (v23 & 1) != 0 )
  {
    v8 = (char *)ptr;
    v9 = *((_QWORD *)&v23 + 1);
    if ( !*((_QWORD *)&v23 + 1) )
      goto LABEL_12;
  }
  else
  {
    v9 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v8 = (char *)&v23 + 1;
    if ( !v9 )
      goto LABEL_12;
  }
  v10 = &v8[v9 - 1];
  if ( v10 > v8 )
  {
    v11 = v8 + 1;
    do
    {
      v12 = *(v11 - 1);
      *(v11 - 1) = *v10;
      *v10-- = v12;
    }
    while ( v11++ < v10 );
  }
LABEL_12:
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v14 = *(const char **)(a2 + 16);
  else
    v14 = (const char *)(a2 + 1);
  RBX::append_format((std::string *)&v23, "&a=%s&v=%d&r=", v14, 1536174158);
  if ( v36[2] )
  {
    v15 = *(__int64 **)(v36[5] + 8LL * v36[1]);
    if ( v15 )
    {
      v16 = 1;
      do
      {
        if ( (v16 & 1) == 0 )
          std::string::append(&v23, ",");
        if ( (v15[2] & 1) != 0 )
          v17 = (const char *)v15[4];
        else
          v17 = (char *)v15 + 17;
        RBX::append_format((std::string *)&v23, "%s:", v17);
        v18 = (_DWORD *)v15[5];
        v19 = (_DWORD *)v15[6];
        if ( v18 != v19 )
        {
          v20 = 1;
          do
          {
            if ( (v20 & 1) == 0 )
              std::string::append(&v23, "!");
            RBX::append_format((std::string *)&v23, "x|%d|%d", *v18, v18[1]);
            v18 += 2;
            v20 = 0;
          }
          while ( v18 != v19 );
        }
        v15 = (__int64 *)*v15;
        v16 = 0;
      }
      while ( v15 );
    }
  }
  v29 = 0;
  v30 = 0;
  strcpy((char *)&v29, "\nhttps");
  v27 = 0;
  v28 = 0;
  v25 = 20;
  strcpy(v26, "b.ns1p.net");
  v33 = 0;
  v34 = 0;
  v31 = 0;
  v32 = 0;
  RBX::Url::fromComponents((RBX::Url *)v37);
  v21 = v35;
  RBX::Url::asString(v35);
  if ( (v45 & 1) != 0 )
  {
    operator delete(v46);
    if ( (v43 & 1) == 0 )
    {
LABEL_31:
      if ( (v41 & 1) == 0 )
        goto LABEL_32;
      goto LABEL_43;
    }
  }
  else if ( (v43 & 1) == 0 )
  {
    goto LABEL_31;
  }
  operator delete(v44);
  if ( (v41 & 1) == 0 )
  {
LABEL_32:
    if ( (v39 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v42);
  if ( (v39 & 1) == 0 )
  {
LABEL_33:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_34;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v40);
  if ( (v37[0] & 1) == 0 )
  {
LABEL_34:
    if ( (v31 & 1) == 0 )
      goto LABEL_35;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v38);
  if ( (v31 & 1) == 0 )
  {
LABEL_35:
    if ( (v33 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v32);
  if ( (v33 & 1) == 0 )
  {
LABEL_36:
    if ( (v25 & 1) == 0 )
      goto LABEL_37;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v34);
  if ( (v25 & 1) == 0 )
  {
LABEL_37:
    if ( (v29 & 1) == 0 )
      goto LABEL_38;
LABEL_49:
    operator delete(v30);
    if ( (v23 & 1) == 0 )
      return v21;
    goto LABEL_39;
  }
LABEL_48:
  operator delete(v28);
  if ( (v29 & 1) != 0 )
    goto LABEL_49;
LABEL_38:
  if ( (v23 & 1) != 0 )
LABEL_39:
    operator delete(ptr);
  return v21;
}


// Address: 0x13bf650 | Name: _GLOBAL__sub_I_ApiAnalyticsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiAnalyticsUrlConstruction_cpp()
{
  qword_2A1C1C0 = (__int64)boost::system::generic_category();
  qword_2A1C1C8 = (__int64)boost::system::generic_category();
  qword_2A1C1D0 = (__int64)boost::system::system_category();
}


