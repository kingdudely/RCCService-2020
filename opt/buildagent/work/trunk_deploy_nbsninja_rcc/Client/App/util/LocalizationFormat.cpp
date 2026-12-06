// Address: 0x12b9d30 | Name: _ZN3RBX12Localization13isEmptyStringEPKcm
bool __fastcall RBX::Localization::isEmptyString(const char *data, size_t length)
{
  if ( !length )
    return 1;
  if ( length == 2 )
    return *(_WORD *)data == *(_WORD *)off_285B418;
  return 0;
}


// Address: 0x12b9db0 | Name: _ZN3RBX12Localization20localeIdCanonicalizeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Localization::localeIdCanonicalize(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rbx
  size_t v3; // r15
  void *v4; // r12
  char *v5; // r14
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      JUMPOUT(0x12B9EDB);
    }
    if ( v3 >= 0x17 )
      goto LABEL_8;
  }
  else
  {
    v3 = v2 >> 1;
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    if ( v2 >> 1 >= 0x17 )
    {
LABEL_8:
      v4 = operator new((v3 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *(_QWORD *)(a1 + 16) = v4;
      *(_QWORD *)a1 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *(_QWORD *)(a1 + 8) = v3;
      goto LABEL_9;
    }
  }
  *(_BYTE *)a1 = 2 * v3;
  v4 = (void *)(a1 + 1);
  if ( v3 )
LABEL_9:
    memset(v4, 0, v3);
  *((_BYTE *)v4 + v3) = 0;
  if ( (v2 & 1) != 0 )
    v5 = (char *)*((_QWORD *)a2 + 2);
  else
    v5 = (char *)(a2 + 1);
  v6 = *v5;
  if ( *v5 )
  {
    v7 = 0;
    while ( (unsigned __int8)(v6 - 65) > 0x19u )
    {
      v8 = a1 + 1;
      if ( (*(_BYTE *)a1 & 1) != 0 )
        v8 = *(_QWORD *)(a1 + 16);
      if ( v6 != 95 )
        goto LABEL_22;
      *(_BYTE *)(v8 + v7) = 45;
LABEL_23:
      v6 = v5[++v7];
      if ( !v6 )
        return a1;
    }
    v6 += 32;
    v8 = a1 + 1;
    if ( (*(_BYTE *)a1 & 1) != 0 )
      v8 = *(_QWORD *)(a1 + 16);
LABEL_22:
    *(_BYTE *)(v8 + v7) = v6;
    goto LABEL_23;
  }
  return a1;
}


// Address: 0x12b9ee0 | Name: _ZN3RBX12Localization18localeIdToLanguageERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Localization::localeIdToLanguage(__int64 a1, unsigned __int8 *a2)
{
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::const_iterator v2; // rax
  __int64 v4; // rax
  _BYTE v5[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Localization::localeIdCanonicalize((__int64)v5, a2);
  v2.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                 &stru_2A13758,
                 (const std::string *)v5).__node_;
  if ( v2.__node_ )
  {
    std::string::basic_string(a1, &v2.__node_[5]);
  }
  else
  {
    v4 = std::string::find(v5, 45, 0);
    std::string::basic_string(a1, v5, 0, v4, v5);
  }
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x12b9f80 | Name: _ZN3RBX12Localization19isFallbackForLocaleERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::Localization::isFallbackForLocale(const std::string *sourceLocaleId, const std::string *locale)
{
  char v4; // cl
  unsigned __int64 v5; // rax
  size_t v6; // rdx
  unsigned __int64 v7; // rsi
  char *v8; // rsi
  char *v9; // rdi
  char v10; // r15
  __int64 v11; // rcx
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // rsi
  bool v15; // zf
  _BYTE *v16; // rdi
  __int64 v17; // rcx
  size_t v18; // rdx
  char v19; // bl
  unsigned __int8 v20; // bp
  _BYTE *v21; // rsi
  bool v22; // zf
  _BYTE *v23; // rdi
  __int64 v24; // rcx
  unsigned __int8 v26; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v27[7]; // [rsp+1h] [rbp-67h] BYREF
  size_t v28; // [rsp+8h] [rbp-60h]
  void *ptr; // [rsp+10h] [rbp-58h]
  unsigned __int8 v30; // [rsp+18h] [rbp-50h] BYREF
  _BYTE v31[7]; // [rsp+19h] [rbp-4Fh] BYREF
  size_t n; // [rsp+20h] [rbp-48h]
  void *v33; // [rsp+28h] [rbp-40h]
  unsigned __int8 v34; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v35[15]; // [rsp+31h] [rbp-37h] BYREF
  void *s2; // [rsp+40h] [rbp-28h]

  v4 = *(_BYTE *)locale;
  v5 = (unsigned __int64)*(unsigned __int8 *)locale >> 1;
  v6 = v5;
  if ( (*(_BYTE *)locale & 1) != 0 )
    v6 = *((_QWORD *)locale + 1);
  v7 = *(unsigned __int8 *)sourceLocaleId;
  if ( (v7 & 1) != 0 )
  {
    if ( v6 != *((_QWORD *)sourceLocaleId + 1) )
      goto LABEL_20;
  }
  else if ( v6 != v7 >> 1 )
  {
    goto LABEL_20;
  }
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)sourceLocaleId + 2);
  else
    v8 = (char *)sourceLocaleId + 1;
  v9 = (char *)locale + 1;
  if ( (v4 & 1) != 0 )
    v9 = (char *)*((_QWORD *)locale + 2);
  v10 = 1;
  if ( (v4 & 1) != 0 )
  {
    if ( !v6 || !memcmp(v9, v8, v6) )
      return v10;
  }
  else
  {
    if ( !v6 )
      return v10;
    v11 = 0;
    while ( *((_BYTE *)locale + v11 + 1) == v8[v11] )
    {
      if ( v5 == ++v11 )
        return v10;
    }
  }
LABEL_20:
  RBX::Localization::localeIdToLanguage((__int64)&v30, (unsigned __int8 *)locale);
  v12 = (unsigned __int64)v30 >> 1;
  if ( (v30 & 1) != 0 )
    v12 = n;
  v13 = *(unsigned __int8 *)sourceLocaleId;
  if ( (v13 & 1) != 0 )
  {
    if ( v12 != *((_QWORD *)sourceLocaleId + 1) )
      goto LABEL_39;
  }
  else if ( v12 != v13 >> 1 )
  {
    goto LABEL_39;
  }
  if ( (v13 & 1) != 0 )
  {
    v14 = (char *)*((_QWORD *)sourceLocaleId + 2);
    v15 = (v30 & 1) == 0;
    if ( (v30 & 1) == 0 )
      goto LABEL_26;
LABEL_33:
    v16 = v33;
    v10 = 1;
    if ( !v15 )
      goto LABEL_27;
    goto LABEL_34;
  }
  v14 = (char *)sourceLocaleId + 1;
  v15 = (v30 & 1) == 0;
  if ( (v30 & 1) != 0 )
    goto LABEL_33;
LABEL_26:
  v16 = v31;
  v10 = 1;
  if ( !v15 )
  {
LABEL_27:
    if ( !v12 || !memcmp(v16, v14, v12) )
    {
LABEL_66:
      operator delete(v33);
      return v10;
    }
    goto LABEL_39;
  }
LABEL_34:
  if ( !v12 )
    return v10;
  v17 = 0;
  while ( v31[v17] == v14[v17] )
  {
    if ( (unsigned __int64)v30 >> 1 == ++v17 )
      return v10;
  }
LABEL_39:
  RBX::Localization::localeIdToLanguage((__int64)&v26, (unsigned __int8 *)locale);
  RBX::Localization::localeIdToLanguage((__int64)&v34, (unsigned __int8 *)sourceLocaleId);
  v18 = (unsigned __int64)v26 >> 1;
  v19 = v26 & 1;
  if ( (v26 & 1) != 0 )
    v18 = v28;
  v20 = v34;
  if ( (v34 & 1) != 0 )
  {
    if ( v18 != *(_QWORD *)&v35[7] )
      goto LABEL_58;
  }
  else if ( v18 != (unsigned __int64)v34 >> 1 )
  {
    goto LABEL_58;
  }
  if ( (v34 & 1) != 0 )
  {
    v21 = s2;
    v22 = v19 == 0;
    if ( !v19 )
      goto LABEL_45;
  }
  else
  {
    v21 = v35;
    v22 = v19 == 0;
    if ( !v19 )
    {
LABEL_45:
      v23 = v27;
      if ( !v22 )
      {
LABEL_46:
        if ( v18 )
        {
          v10 = memcmp(v23, v21, v18) == 0;
          if ( (v20 & 1) == 0 )
            goto LABEL_63;
LABEL_62:
          operator delete(s2);
          v19 = v26 & 1;
          goto LABEL_63;
        }
        v10 = 1;
LABEL_61:
        if ( (v34 & 1) == 0 )
          goto LABEL_63;
        goto LABEL_62;
      }
      goto LABEL_53;
    }
  }
  v23 = ptr;
  if ( !v22 )
    goto LABEL_46;
LABEL_53:
  v10 = 1;
  if ( !v18 )
    goto LABEL_61;
  v24 = 0;
  while ( v27[v24] == v21[v24] )
  {
    if ( (unsigned __int64)v26 >> 1 == ++v24 )
      goto LABEL_61;
  }
LABEL_58:
  v10 = 0;
  if ( (v34 & 1) != 0 )
    goto LABEL_62;
LABEL_63:
  if ( v19 )
    operator delete(ptr);
  if ( (v30 & 1) != 0 )
    goto LABEL_66;
  return v10;
}


// Address: 0x12ba240 | Name: _ZN3RBX12Localization19isValidLanguageCodeENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::Localization::isValidLanguageCode(std::string *__k)
{
  std::string *v1; // rcx
  unsigned __int8 v2; // r13
  unsigned __int64 v3; // rax
  bool v4; // r15
  unsigned __int64 v5; // rdx
  char *v6; // r12
  unsigned int v7; // ebp
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  const unsigned __int16 **v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // rdx
  const unsigned __int16 **v13; // rsi
  char *v14; // r12
  __int64 v15; // rbx
  char *v16; // r15
  const __int32_t **v17; // rax
  unsigned __int64 v18; // rax
  int v20; // eax
  __int64 v21; // rbx
  _BYTE v22[16]; // [rsp+0h] [rbp-11F0h]
  void *ptr; // [rsp+10h] [rbp-11E0h]
  std::initializer_list<std::string > __il; // [rsp+18h] [rbp-11D8h] BYREF
  __int64 v25; // [rsp+28h] [rbp-11C8h]
  __int128 v26; // [rsp+30h] [rbp-11C0h]
  __int64 v27; // [rsp+40h] [rbp-11B0h]
  __int128 v28; // [rsp+48h] [rbp-11A8h]
  __int64 v29; // [rsp+58h] [rbp-1198h]
  __int128 v30; // [rsp+60h] [rbp-1190h]
  __int64 v31; // [rsp+70h] [rbp-1180h]
  __int128 v32; // [rsp+78h] [rbp-1178h]
  __int64 v33; // [rsp+88h] [rbp-1168h]
  __int128 v34; // [rsp+90h] [rbp-1160h]
  __int64 v35; // [rsp+A0h] [rbp-1150h]
  __int128 v36; // [rsp+A8h] [rbp-1148h]
  __int64 v37; // [rsp+B8h] [rbp-1138h]
  __int128 v38; // [rsp+C0h] [rbp-1130h]
  __int64 v39; // [rsp+D0h] [rbp-1120h]
  __int128 v40; // [rsp+D8h] [rbp-1118h]
  __int64 v41; // [rsp+E8h] [rbp-1108h]
  __int128 v42; // [rsp+F0h] [rbp-1100h]
  __int64 v43; // [rsp+100h] [rbp-10F0h]
  __int128 v44; // [rsp+108h] [rbp-10E8h]
  __int64 v45; // [rsp+118h] [rbp-10D8h]
  __int128 v46; // [rsp+120h] [rbp-10D0h]
  __int64 v47; // [rsp+130h] [rbp-10C0h]
  __int128 v48; // [rsp+138h] [rbp-10B8h]
  __int64 v49; // [rsp+148h] [rbp-10A8h]
  __int128 v50; // [rsp+150h] [rbp-10A0h]
  __int64 v51; // [rsp+160h] [rbp-1090h]
  __int128 v52; // [rsp+168h] [rbp-1088h]
  __int64 v53; // [rsp+178h] [rbp-1078h]
  __int128 v54; // [rsp+180h] [rbp-1070h]
  __int64 v55; // [rsp+190h] [rbp-1060h]
  __int128 v56; // [rsp+198h] [rbp-1058h]
  __int64 v57; // [rsp+1A8h] [rbp-1048h]
  __int128 v58; // [rsp+1B0h] [rbp-1040h]
  __int64 v59; // [rsp+1C0h] [rbp-1030h]
  __int128 v60; // [rsp+1C8h] [rbp-1028h]
  __int64 v61; // [rsp+1D8h] [rbp-1018h]
  __int128 v62; // [rsp+1E0h] [rbp-1010h]
  __int64 v63; // [rsp+1F0h] [rbp-1000h]
  __int128 v64; // [rsp+1F8h] [rbp-FF8h]
  __int64 v65; // [rsp+208h] [rbp-FE8h]
  __int128 v66; // [rsp+210h] [rbp-FE0h]
  __int64 v67; // [rsp+220h] [rbp-FD0h]
  __int128 v68; // [rsp+228h] [rbp-FC8h]
  __int64 v69; // [rsp+238h] [rbp-FB8h]
  __int128 v70; // [rsp+240h] [rbp-FB0h]
  __int64 v71; // [rsp+250h] [rbp-FA0h]
  __int128 v72; // [rsp+258h] [rbp-F98h]
  __int64 v73; // [rsp+268h] [rbp-F88h]
  __int128 v74; // [rsp+270h] [rbp-F80h]
  __int64 v75; // [rsp+280h] [rbp-F70h]
  __int128 v76; // [rsp+288h] [rbp-F68h]
  __int64 v77; // [rsp+298h] [rbp-F58h]
  __int128 v78; // [rsp+2A0h] [rbp-F50h]
  __int64 v79; // [rsp+2B0h] [rbp-F40h]
  __int128 v80; // [rsp+2B8h] [rbp-F38h]
  __int64 v81; // [rsp+2C8h] [rbp-F28h]
  __int128 v82; // [rsp+2D0h] [rbp-F20h]
  __int64 v83; // [rsp+2E0h] [rbp-F10h]
  __int128 v84; // [rsp+2E8h] [rbp-F08h]
  __int64 v85; // [rsp+2F8h] [rbp-EF8h]
  __int128 v86; // [rsp+300h] [rbp-EF0h]
  __int64 v87; // [rsp+310h] [rbp-EE0h]
  __int128 v88; // [rsp+318h] [rbp-ED8h]
  __int64 v89; // [rsp+328h] [rbp-EC8h]
  __int128 v90; // [rsp+330h] [rbp-EC0h]
  __int64 v91; // [rsp+340h] [rbp-EB0h]
  __int128 v92; // [rsp+348h] [rbp-EA8h]
  __int64 v93; // [rsp+358h] [rbp-E98h]
  __int128 v94; // [rsp+360h] [rbp-E90h]
  __int64 v95; // [rsp+370h] [rbp-E80h]
  __int128 v96; // [rsp+378h] [rbp-E78h]
  __int64 v97; // [rsp+388h] [rbp-E68h]
  __int128 v98; // [rsp+390h] [rbp-E60h]
  __int64 v99; // [rsp+3A0h] [rbp-E50h]
  __int128 v100; // [rsp+3A8h] [rbp-E48h]
  __int64 v101; // [rsp+3B8h] [rbp-E38h]
  __int128 v102; // [rsp+3C0h] [rbp-E30h]
  __int64 v103; // [rsp+3D0h] [rbp-E20h]
  __int128 v104; // [rsp+3D8h] [rbp-E18h]
  __int64 v105; // [rsp+3E8h] [rbp-E08h]
  __int128 v106; // [rsp+3F0h] [rbp-E00h]
  __int64 v107; // [rsp+400h] [rbp-DF0h]
  __int128 v108; // [rsp+408h] [rbp-DE8h]
  __int64 v109; // [rsp+418h] [rbp-DD8h]
  __int128 v110; // [rsp+420h] [rbp-DD0h]
  __int64 v111; // [rsp+430h] [rbp-DC0h]
  __int128 v112; // [rsp+438h] [rbp-DB8h]
  __int64 v113; // [rsp+448h] [rbp-DA8h]
  __int128 v114; // [rsp+450h] [rbp-DA0h]
  __int64 v115; // [rsp+460h] [rbp-D90h]
  __int128 v116; // [rsp+468h] [rbp-D88h]
  __int64 v117; // [rsp+478h] [rbp-D78h]
  __int128 v118; // [rsp+480h] [rbp-D70h]
  __int64 v119; // [rsp+490h] [rbp-D60h]
  __int128 v120; // [rsp+498h] [rbp-D58h]
  __int64 v121; // [rsp+4A8h] [rbp-D48h]
  __int128 v122; // [rsp+4B0h] [rbp-D40h]
  __int64 v123; // [rsp+4C0h] [rbp-D30h]
  __int128 v124; // [rsp+4C8h] [rbp-D28h]
  __int64 v125; // [rsp+4D8h] [rbp-D18h]
  __int128 v126; // [rsp+4E0h] [rbp-D10h]
  __int64 v127; // [rsp+4F0h] [rbp-D00h]
  __int128 v128; // [rsp+4F8h] [rbp-CF8h]
  __int64 v129; // [rsp+508h] [rbp-CE8h]
  __int128 v130; // [rsp+510h] [rbp-CE0h]
  __int64 v131; // [rsp+520h] [rbp-CD0h]
  __int128 v132; // [rsp+528h] [rbp-CC8h]
  __int64 v133; // [rsp+538h] [rbp-CB8h]
  __int128 v134; // [rsp+540h] [rbp-CB0h]
  __int64 v135; // [rsp+550h] [rbp-CA0h]
  __int128 v136; // [rsp+558h] [rbp-C98h]
  __int64 v137; // [rsp+568h] [rbp-C88h]
  __int128 v138; // [rsp+570h] [rbp-C80h]
  __int64 v139; // [rsp+580h] [rbp-C70h]
  __int128 v140; // [rsp+588h] [rbp-C68h]
  __int64 v141; // [rsp+598h] [rbp-C58h]
  __int128 v142; // [rsp+5A0h] [rbp-C50h]
  __int64 v143; // [rsp+5B0h] [rbp-C40h]
  __int128 v144; // [rsp+5B8h] [rbp-C38h]
  __int64 v145; // [rsp+5C8h] [rbp-C28h]
  __int128 v146; // [rsp+5D0h] [rbp-C20h]
  __int64 v147; // [rsp+5E0h] [rbp-C10h]
  __int128 v148; // [rsp+5E8h] [rbp-C08h]
  __int64 v149; // [rsp+5F8h] [rbp-BF8h]
  __int128 v150; // [rsp+600h] [rbp-BF0h]
  __int64 v151; // [rsp+610h] [rbp-BE0h]
  __int128 v152; // [rsp+618h] [rbp-BD8h]
  __int64 v153; // [rsp+628h] [rbp-BC8h]
  __int128 v154; // [rsp+630h] [rbp-BC0h]
  __int64 v155; // [rsp+640h] [rbp-BB0h]
  __int128 v156; // [rsp+648h] [rbp-BA8h]
  __int64 v157; // [rsp+658h] [rbp-B98h]
  __int128 v158; // [rsp+660h] [rbp-B90h]
  __int64 v159; // [rsp+670h] [rbp-B80h]
  __int128 v160; // [rsp+678h] [rbp-B78h]
  __int64 v161; // [rsp+688h] [rbp-B68h]
  __int128 v162; // [rsp+690h] [rbp-B60h]
  __int64 v163; // [rsp+6A0h] [rbp-B50h]
  __int128 v164; // [rsp+6A8h] [rbp-B48h]
  __int64 v165; // [rsp+6B8h] [rbp-B38h]
  __int128 v166; // [rsp+6C0h] [rbp-B30h]
  __int64 v167; // [rsp+6D0h] [rbp-B20h]
  __int128 v168; // [rsp+6D8h] [rbp-B18h]
  __int64 v169; // [rsp+6E8h] [rbp-B08h]
  __int128 v170; // [rsp+6F0h] [rbp-B00h]
  __int64 v171; // [rsp+700h] [rbp-AF0h]
  __int128 v172; // [rsp+708h] [rbp-AE8h]
  __int64 v173; // [rsp+718h] [rbp-AD8h]
  __int128 v174; // [rsp+720h] [rbp-AD0h]
  __int64 v175; // [rsp+730h] [rbp-AC0h]
  __int128 v176; // [rsp+738h] [rbp-AB8h]
  __int64 v177; // [rsp+748h] [rbp-AA8h]
  __int128 v178; // [rsp+750h] [rbp-AA0h]
  __int64 v179; // [rsp+760h] [rbp-A90h]
  __int128 v180; // [rsp+768h] [rbp-A88h]
  __int64 v181; // [rsp+778h] [rbp-A78h]
  __int128 v182; // [rsp+780h] [rbp-A70h]
  __int64 v183; // [rsp+790h] [rbp-A60h]
  __int128 v184; // [rsp+798h] [rbp-A58h]
  __int64 v185; // [rsp+7A8h] [rbp-A48h]
  __int128 v186; // [rsp+7B0h] [rbp-A40h]
  __int64 v187; // [rsp+7C0h] [rbp-A30h]
  __int128 v188; // [rsp+7C8h] [rbp-A28h]
  __int64 v189; // [rsp+7D8h] [rbp-A18h]
  __int128 v190; // [rsp+7E0h] [rbp-A10h]
  __int64 v191; // [rsp+7F0h] [rbp-A00h]
  __int128 v192; // [rsp+7F8h] [rbp-9F8h]
  __int64 v193; // [rsp+808h] [rbp-9E8h]
  __int128 v194; // [rsp+810h] [rbp-9E0h]
  __int64 v195; // [rsp+820h] [rbp-9D0h]
  __int128 v196; // [rsp+828h] [rbp-9C8h]
  __int64 v197; // [rsp+838h] [rbp-9B8h]
  __int128 v198; // [rsp+840h] [rbp-9B0h]
  __int64 v199; // [rsp+850h] [rbp-9A0h]
  __int128 v200; // [rsp+858h] [rbp-998h]
  __int64 v201; // [rsp+868h] [rbp-988h]
  __int128 v202; // [rsp+870h] [rbp-980h]
  __int64 v203; // [rsp+880h] [rbp-970h]
  __int128 v204; // [rsp+888h] [rbp-968h]
  __int64 v205; // [rsp+898h] [rbp-958h]
  __int128 v206; // [rsp+8A0h] [rbp-950h]
  __int64 v207; // [rsp+8B0h] [rbp-940h]
  __int128 v208; // [rsp+8B8h] [rbp-938h]
  __int64 v209; // [rsp+8C8h] [rbp-928h]
  __int128 v210; // [rsp+8D0h] [rbp-920h]
  __int64 v211; // [rsp+8E0h] [rbp-910h]
  __int128 v212; // [rsp+8E8h] [rbp-908h]
  __int64 v213; // [rsp+8F8h] [rbp-8F8h]
  __int128 v214; // [rsp+900h] [rbp-8F0h]
  __int64 v215; // [rsp+910h] [rbp-8E0h]
  __int128 v216; // [rsp+918h] [rbp-8D8h]
  __int64 v217; // [rsp+928h] [rbp-8C8h]
  __int128 v218; // [rsp+930h] [rbp-8C0h]
  __int64 v219; // [rsp+940h] [rbp-8B0h]
  __int128 v220; // [rsp+948h] [rbp-8A8h]
  __int64 v221; // [rsp+958h] [rbp-898h]
  __int128 v222; // [rsp+960h] [rbp-890h]
  __int64 v223; // [rsp+970h] [rbp-880h]
  __int128 v224; // [rsp+978h] [rbp-878h]
  __int64 v225; // [rsp+988h] [rbp-868h]
  __int128 v226; // [rsp+990h] [rbp-860h]
  __int64 v227; // [rsp+9A0h] [rbp-850h]
  __int128 v228; // [rsp+9A8h] [rbp-848h]
  __int64 v229; // [rsp+9B8h] [rbp-838h]
  __int128 v230; // [rsp+9C0h] [rbp-830h]
  __int64 v231; // [rsp+9D0h] [rbp-820h]
  __int128 v232; // [rsp+9D8h] [rbp-818h]
  __int64 v233; // [rsp+9E8h] [rbp-808h]
  __int128 v234; // [rsp+9F0h] [rbp-800h]
  __int64 v235; // [rsp+A00h] [rbp-7F0h]
  __int128 v236; // [rsp+A08h] [rbp-7E8h]
  __int64 v237; // [rsp+A18h] [rbp-7D8h]
  __int128 v238; // [rsp+A20h] [rbp-7D0h]
  __int64 v239; // [rsp+A30h] [rbp-7C0h]
  __int128 v240; // [rsp+A38h] [rbp-7B8h]
  __int64 v241; // [rsp+A48h] [rbp-7A8h]
  __int128 v242; // [rsp+A50h] [rbp-7A0h]
  __int64 v243; // [rsp+A60h] [rbp-790h]
  __int128 v244; // [rsp+A68h] [rbp-788h]
  __int64 v245; // [rsp+A78h] [rbp-778h]
  __int128 v246; // [rsp+A80h] [rbp-770h]
  __int64 v247; // [rsp+A90h] [rbp-760h]
  __int128 v248; // [rsp+A98h] [rbp-758h]
  __int64 v249; // [rsp+AA8h] [rbp-748h]
  __int128 v250; // [rsp+AB0h] [rbp-740h]
  __int64 v251; // [rsp+AC0h] [rbp-730h]
  __int128 v252; // [rsp+AC8h] [rbp-728h]
  __int64 v253; // [rsp+AD8h] [rbp-718h]
  __int128 v254; // [rsp+AE0h] [rbp-710h]
  __int64 v255; // [rsp+AF0h] [rbp-700h]
  __int128 v256; // [rsp+AF8h] [rbp-6F8h]
  __int64 v257; // [rsp+B08h] [rbp-6E8h]
  __int128 v258; // [rsp+B10h] [rbp-6E0h]
  __int64 v259; // [rsp+B20h] [rbp-6D0h]
  __int128 v260; // [rsp+B28h] [rbp-6C8h]
  __int64 v261; // [rsp+B38h] [rbp-6B8h]
  __int128 v262; // [rsp+B40h] [rbp-6B0h]
  __int64 v263; // [rsp+B50h] [rbp-6A0h]
  __int128 v264; // [rsp+B58h] [rbp-698h]
  __int64 v265; // [rsp+B68h] [rbp-688h]
  __int128 v266; // [rsp+B70h] [rbp-680h]
  __int64 v267; // [rsp+B80h] [rbp-670h]
  __int128 v268; // [rsp+B88h] [rbp-668h]
  __int64 v269; // [rsp+B98h] [rbp-658h]
  __int128 v270; // [rsp+BA0h] [rbp-650h]
  __int64 v271; // [rsp+BB0h] [rbp-640h]
  __int128 v272; // [rsp+BB8h] [rbp-638h]
  __int64 v273; // [rsp+BC8h] [rbp-628h]
  __int128 v274; // [rsp+BD0h] [rbp-620h]
  __int64 v275; // [rsp+BE0h] [rbp-610h]
  __int128 v276; // [rsp+BE8h] [rbp-608h]
  __int64 v277; // [rsp+BF8h] [rbp-5F8h]
  __int128 v278; // [rsp+C00h] [rbp-5F0h]
  __int64 v279; // [rsp+C10h] [rbp-5E0h]
  __int128 v280; // [rsp+C18h] [rbp-5D8h]
  __int64 v281; // [rsp+C28h] [rbp-5C8h]
  __int128 v282; // [rsp+C30h] [rbp-5C0h]
  __int64 v283; // [rsp+C40h] [rbp-5B0h]
  __int128 v284; // [rsp+C48h] [rbp-5A8h]
  __int64 v285; // [rsp+C58h] [rbp-598h]
  __int128 v286; // [rsp+C60h] [rbp-590h]
  __int64 v287; // [rsp+C70h] [rbp-580h]
  __int128 v288; // [rsp+C78h] [rbp-578h]
  __int64 v289; // [rsp+C88h] [rbp-568h]
  __int128 v290; // [rsp+C90h] [rbp-560h]
  __int64 v291; // [rsp+CA0h] [rbp-550h]
  __int128 v292; // [rsp+CA8h] [rbp-548h]
  __int64 v293; // [rsp+CB8h] [rbp-538h]
  __int128 v294; // [rsp+CC0h] [rbp-530h]
  __int64 v295; // [rsp+CD0h] [rbp-520h]
  __int128 v296; // [rsp+CD8h] [rbp-518h]
  __int64 v297; // [rsp+CE8h] [rbp-508h]
  __int128 v298; // [rsp+CF0h] [rbp-500h]
  __int64 v299; // [rsp+D00h] [rbp-4F0h]
  __int128 v300; // [rsp+D08h] [rbp-4E8h]
  __int64 v301; // [rsp+D18h] [rbp-4D8h]
  __int128 v302; // [rsp+D20h] [rbp-4D0h]
  __int64 v303; // [rsp+D30h] [rbp-4C0h]
  __int128 v304; // [rsp+D38h] [rbp-4B8h]
  __int64 v305; // [rsp+D48h] [rbp-4A8h]
  __int128 v306; // [rsp+D50h] [rbp-4A0h]
  __int64 v307; // [rsp+D60h] [rbp-490h]
  __int128 v308; // [rsp+D68h] [rbp-488h]
  __int64 v309; // [rsp+D78h] [rbp-478h]
  __int128 v310; // [rsp+D80h] [rbp-470h]
  __int64 v311; // [rsp+D90h] [rbp-460h]
  __int128 v312; // [rsp+D98h] [rbp-458h]
  __int64 v313; // [rsp+DA8h] [rbp-448h]
  __int128 v314; // [rsp+DB0h] [rbp-440h]
  __int64 v315; // [rsp+DC0h] [rbp-430h]
  __int128 v316; // [rsp+DC8h] [rbp-428h]
  __int64 v317; // [rsp+DD8h] [rbp-418h]
  __int128 v318; // [rsp+DE0h] [rbp-410h]
  __int64 v319; // [rsp+DF0h] [rbp-400h]
  __int128 v320; // [rsp+DF8h] [rbp-3F8h]
  __int64 v321; // [rsp+E08h] [rbp-3E8h]
  __int128 v322; // [rsp+E10h] [rbp-3E0h]
  __int64 v323; // [rsp+E20h] [rbp-3D0h]
  __int128 v324; // [rsp+E28h] [rbp-3C8h]
  __int64 v325; // [rsp+E38h] [rbp-3B8h]
  __int128 v326; // [rsp+E40h] [rbp-3B0h]
  __int64 v327; // [rsp+E50h] [rbp-3A0h]
  __int128 v328; // [rsp+E58h] [rbp-398h]
  __int64 v329; // [rsp+E68h] [rbp-388h]
  __int128 v330; // [rsp+E70h] [rbp-380h]
  __int64 v331; // [rsp+E80h] [rbp-370h]
  __int128 v332; // [rsp+E88h] [rbp-368h]
  __int64 v333; // [rsp+E98h] [rbp-358h]
  __int128 v334; // [rsp+EA0h] [rbp-350h]
  __int64 v335; // [rsp+EB0h] [rbp-340h]
  __int128 v336; // [rsp+EB8h] [rbp-338h]
  __int64 v337; // [rsp+EC8h] [rbp-328h]
  __int128 v338; // [rsp+ED0h] [rbp-320h]
  __int64 v339; // [rsp+EE0h] [rbp-310h]
  __int128 v340; // [rsp+EE8h] [rbp-308h]
  __int64 v341; // [rsp+EF8h] [rbp-2F8h]
  __int128 v342; // [rsp+F00h] [rbp-2F0h]
  __int64 v343; // [rsp+F10h] [rbp-2E0h]
  __int128 v344; // [rsp+F18h] [rbp-2D8h]
  __int64 v345; // [rsp+F28h] [rbp-2C8h]
  __int128 v346; // [rsp+F30h] [rbp-2C0h]
  __int64 v347; // [rsp+F40h] [rbp-2B0h]
  __int128 v348; // [rsp+F48h] [rbp-2A8h]
  __int64 v349; // [rsp+F58h] [rbp-298h]
  __int128 v350; // [rsp+F60h] [rbp-290h]
  __int64 v351; // [rsp+F70h] [rbp-280h]
  __int128 v352; // [rsp+F78h] [rbp-278h]
  __int64 v353; // [rsp+F88h] [rbp-268h]
  __int128 v354; // [rsp+F90h] [rbp-260h]
  __int64 v355; // [rsp+FA0h] [rbp-250h]
  __int128 v356; // [rsp+FA8h] [rbp-248h]
  __int64 v357; // [rsp+FB8h] [rbp-238h]
  __int128 v358; // [rsp+FC0h] [rbp-230h]
  __int64 v359; // [rsp+FD0h] [rbp-220h]
  __int128 v360; // [rsp+FD8h] [rbp-218h]
  __int64 v361; // [rsp+FE8h] [rbp-208h]
  __int128 v362; // [rsp+FF0h] [rbp-200h]
  __int64 v363; // [rsp+1000h] [rbp-1F0h]
  __int128 v364; // [rsp+1008h] [rbp-1E8h]
  __int64 v365; // [rsp+1018h] [rbp-1D8h]
  __int128 v366; // [rsp+1020h] [rbp-1D0h]
  __int64 v367; // [rsp+1030h] [rbp-1C0h]
  __int128 v368; // [rsp+1038h] [rbp-1B8h]
  __int64 v369; // [rsp+1048h] [rbp-1A8h]
  __int128 v370; // [rsp+1050h] [rbp-1A0h]
  __int64 v371; // [rsp+1060h] [rbp-190h]
  __int128 v372; // [rsp+1068h] [rbp-188h]
  __int64 v373; // [rsp+1078h] [rbp-178h]
  __int128 v374; // [rsp+1080h] [rbp-170h]
  __int64 v375; // [rsp+1090h] [rbp-160h]
  __int128 v376; // [rsp+1098h] [rbp-158h]
  __int64 v377; // [rsp+10A8h] [rbp-148h]
  __int128 v378; // [rsp+10B0h] [rbp-140h]
  __int64 v379; // [rsp+10C0h] [rbp-130h]
  __int128 v380; // [rsp+10C8h] [rbp-128h]
  __int64 v381; // [rsp+10D8h] [rbp-118h]
  __int128 v382; // [rsp+10E0h] [rbp-110h]
  __int64 v383; // [rsp+10F0h] [rbp-100h]
  __int128 v384; // [rsp+10F8h] [rbp-F8h]
  __int64 v385; // [rsp+1108h] [rbp-E8h]
  __int128 v386; // [rsp+1110h] [rbp-E0h]
  __int64 v387; // [rsp+1120h] [rbp-D0h]
  __int128 v388; // [rsp+1128h] [rbp-C8h]
  __int64 v389; // [rsp+1138h] [rbp-B8h]
  char v390; // [rsp+1140h] [rbp-B0h]
  char v391[7]; // [rsp+1141h] [rbp-AFh] BYREF
  __int128 v392; // [rsp+1148h] [rbp-A8h]
  char v393; // [rsp+1158h] [rbp-98h]
  char v394[9]; // [rsp+1159h] [rbp-97h] BYREF
  __int16 v395; // [rsp+1162h] [rbp-8Eh]
  int v396; // [rsp+1164h] [rbp-8Ch]
  __int64 v397; // [rsp+1168h] [rbp-88h]
  char v398; // [rsp+1170h] [rbp-80h]
  char v399[9]; // [rsp+1171h] [rbp-7Fh] BYREF
  __int16 v400; // [rsp+117Ah] [rbp-76h]
  int v401; // [rsp+117Ch] [rbp-74h]
  __int64 v402; // [rsp+1180h] [rbp-70h]
  __int128 v403; // [rsp+1188h] [rbp-68h]
  __int64 v404; // [rsp+1198h] [rbp-58h]
  __int128 v405; // [rsp+11A0h] [rbp-50h]
  __int64 v406; // [rsp+11B0h] [rbp-40h]

  v1 = __k;
  v2 = *(_BYTE *)__k;
  v3 = (unsigned __int64)*(unsigned __int8 *)__k >> 1;
  v4 = (*(_BYTE *)__k & 1) == 0;
  v5 = *((_QWORD *)__k + 1);
  if ( (*(_BYTE *)__k & 1) != 0 )
    v3 = *((_QWORD *)__k + 1);
  ptr = __k;
  if ( v3 )
  {
    v6 = (char *)__k + 1;
    v7 = 1;
    v8 = 0;
    v9 = v5;
    v10 = __ctype_b_loc();
    v11 = v9;
    v12 = v6;
    v1 = (std::string *)ptr;
    v13 = v10;
    do
    {
      v14 = v12;
      if ( !v4 )
        v14 = (char *)*((_QWORD *)v1 + 2);
      v15 = (unsigned __int8)v14[v8];
      if ( ((*v13)[v15] & 0x100) != 0 )
      {
        if ( (unsigned int)(v15 + 128) <= 0x17F )
        {
          v16 = v12;
          v17 = __ctype_tolower_loc();
          v12 = v16;
          v1 = (std::string *)ptr;
          LODWORD(v15) = (*v17)[v15];
        }
        v14[v8] = v15;
        v2 = *(_BYTE *)v1;
        v11 = *((_QWORD *)v1 + 1);
      }
      v8 = v7;
      v4 = (v2 & 1) == 0;
      v18 = v2 >> 1;
      if ( (v2 & 1) != 0 )
        v18 = v11;
      ++v7;
    }
    while ( v18 > v8 );
  }
  if ( !(_BYTE)byte_2A137A8 )
  {
    v20 = __cxa_guard_acquire(&byte_2A137A8);
    v1 = (std::string *)ptr;
    if ( v20 )
    {
      __il = 0;
      v25 = 0;
      LOBYTE(__il.__begin_) = 4;
      strcpy((char *)&__il.__begin_ + 1, "aa");
      v26 = 0;
      v27 = 0;
      LOBYTE(v26) = 4;
      *(_WORD *)((char *)&v26 + 1) = 25185;
      BYTE3(v26) = 0;
      v28 = 0;
      v29 = 0;
      LOBYTE(v28) = 4;
      *(_WORD *)((char *)&v28 + 1) = 25953;
      BYTE3(v28) = 0;
      v30 = 0;
      v31 = 0;
      LOBYTE(v30) = 4;
      *(_WORD *)((char *)&v30 + 1) = 26209;
      BYTE3(v30) = 0;
      v32 = 0;
      v33 = 0;
      LOBYTE(v32) = 4;
      *(_WORD *)((char *)&v32 + 1) = 27489;
      BYTE3(v32) = 0;
      v34 = 0;
      v35 = 0;
      LOBYTE(v34) = 4;
      *(_WORD *)((char *)&v34 + 1) = 28001;
      BYTE3(v34) = 0;
      v36 = 0;
      v37 = 0;
      LOBYTE(v36) = 4;
      *(_WORD *)((char *)&v36 + 1) = 28257;
      BYTE3(v36) = 0;
      v38 = 0;
      v39 = 0;
      LOBYTE(v38) = 4;
      *(_WORD *)((char *)&v38 + 1) = 29281;
      BYTE3(v38) = 0;
      v40 = 0;
      v41 = 0;
      LOBYTE(v40) = 4;
      *(_WORD *)((char *)&v40 + 1) = 29537;
      BYTE3(v40) = 0;
      v42 = 0;
      v43 = 0;
      LOBYTE(v42) = 4;
      *(_WORD *)((char *)&v42 + 1) = 30305;
      BYTE3(v42) = 0;
      v44 = 0;
      v45 = 0;
      LOBYTE(v44) = 4;
      *(_WORD *)((char *)&v44 + 1) = 31073;
      BYTE3(v44) = 0;
      v46 = 0;
      v47 = 0;
      LOBYTE(v46) = 4;
      *(_WORD *)((char *)&v46 + 1) = 31329;
      BYTE3(v46) = 0;
      v48 = 0;
      v49 = 0;
      LOBYTE(v48) = 4;
      *(_WORD *)((char *)&v48 + 1) = 24930;
      BYTE3(v48) = 0;
      v50 = 0;
      v51 = 0;
      LOBYTE(v50) = 4;
      *(_WORD *)((char *)&v50 + 1) = 25954;
      BYTE3(v50) = 0;
      v52 = 0;
      v53 = 0;
      LOBYTE(v52) = 4;
      *(_WORD *)((char *)&v52 + 1) = 26466;
      BYTE3(v52) = 0;
      v54 = 0;
      v55 = 0;
      LOBYTE(v54) = 4;
      *(_WORD *)((char *)&v54 + 1) = 26722;
      BYTE3(v54) = 0;
      v56 = 0;
      v57 = 0;
      LOBYTE(v56) = 4;
      *(_WORD *)((char *)&v56 + 1) = 26978;
      BYTE3(v56) = 0;
      v58 = 0;
      v59 = 0;
      LOBYTE(v58) = 4;
      *(_WORD *)((char *)&v58 + 1) = 28002;
      BYTE3(v58) = 0;
      v60 = 0;
      v61 = 0;
      LOBYTE(v60) = 4;
      *(_WORD *)((char *)&v60 + 1) = 28258;
      BYTE3(v60) = 0;
      v62 = 0;
      v63 = 0;
      LOBYTE(v62) = 4;
      *(_WORD *)((char *)&v62 + 1) = 28514;
      BYTE3(v62) = 0;
      v64 = 0;
      v65 = 0;
      LOBYTE(v64) = 4;
      *(_WORD *)((char *)&v64 + 1) = 29282;
      BYTE3(v64) = 0;
      v66 = 0;
      v67 = 0;
      LOBYTE(v66) = 4;
      *(_WORD *)((char *)&v66 + 1) = 29538;
      BYTE3(v66) = 0;
      v68 = 0;
      v69 = 0;
      LOBYTE(v68) = 4;
      *(_WORD *)((char *)&v68 + 1) = 24931;
      BYTE3(v68) = 0;
      v70 = 0;
      v71 = 0;
      LOBYTE(v70) = 4;
      *(_WORD *)((char *)&v70 + 1) = 25955;
      BYTE3(v70) = 0;
      v72 = 0;
      v73 = 0;
      LOBYTE(v72) = 4;
      *(_WORD *)((char *)&v72 + 1) = 26723;
      BYTE3(v72) = 0;
      v74 = 0;
      v75 = 0;
      LOBYTE(v74) = 4;
      *(_WORD *)((char *)&v74 + 1) = 28515;
      BYTE3(v74) = 0;
      v76 = 0;
      v77 = 0;
      LOBYTE(v76) = 4;
      *(_WORD *)((char *)&v76 + 1) = 29283;
      BYTE3(v76) = 0;
      v78 = 0;
      v79 = 0;
      LOBYTE(v78) = 4;
      *(_WORD *)((char *)&v78 + 1) = 29539;
      BYTE3(v78) = 0;
      v80 = 0;
      v81 = 0;
      LOBYTE(v80) = 4;
      *(_WORD *)((char *)&v80 + 1) = 30051;
      BYTE3(v80) = 0;
      v82 = 0;
      v83 = 0;
      LOBYTE(v82) = 4;
      *(_WORD *)((char *)&v82 + 1) = 30307;
      BYTE3(v82) = 0;
      v84 = 0;
      v85 = 0;
      LOBYTE(v84) = 4;
      *(_WORD *)((char *)&v84 + 1) = 31075;
      BYTE3(v84) = 0;
      v86 = 0;
      v87 = 0;
      LOBYTE(v86) = 4;
      *(_WORD *)((char *)&v86 + 1) = 24932;
      BYTE3(v86) = 0;
      v88 = 0;
      v89 = 0;
      LOBYTE(v88) = 4;
      *(_WORD *)((char *)&v88 + 1) = 25956;
      BYTE3(v88) = 0;
      v90 = 0;
      v91 = 0;
      LOBYTE(v90) = 4;
      *(_WORD *)((char *)&v90 + 1) = 30308;
      BYTE3(v90) = 0;
      v92 = 0;
      v93 = 0;
      LOBYTE(v92) = 4;
      *(_WORD *)((char *)&v92 + 1) = 31332;
      BYTE3(v92) = 0;
      v94 = 0;
      v95 = 0;
      LOBYTE(v94) = 4;
      *(_WORD *)((char *)&v94 + 1) = 25957;
      BYTE3(v94) = 0;
      v96 = 0;
      v97 = 0;
      LOBYTE(v96) = 4;
      *(_WORD *)((char *)&v96 + 1) = 27749;
      BYTE3(v96) = 0;
      v98 = 0;
      v99 = 0;
      LOBYTE(v98) = 4;
      *(_WORD *)((char *)&v98 + 1) = 28261;
      BYTE3(v98) = 0;
      v100 = 0;
      v101 = 0;
      LOBYTE(v100) = 4;
      *(_WORD *)((char *)&v100 + 1) = 28517;
      BYTE3(v100) = 0;
      v102 = 0;
      v103 = 0;
      LOBYTE(v102) = 4;
      *(_WORD *)((char *)&v102 + 1) = 29541;
      BYTE3(v102) = 0;
      v104 = 0;
      v105 = 0;
      LOBYTE(v104) = 4;
      *(_WORD *)((char *)&v104 + 1) = 29797;
      BYTE3(v104) = 0;
      v106 = 0;
      v107 = 0;
      LOBYTE(v106) = 4;
      *(_WORD *)((char *)&v106 + 1) = 30053;
      BYTE3(v106) = 0;
      v108 = 0;
      v109 = 0;
      LOBYTE(v108) = 4;
      *(_WORD *)((char *)&v108 + 1) = 24934;
      BYTE3(v108) = 0;
      v110 = 0;
      v111 = 0;
      LOBYTE(v110) = 4;
      *(_WORD *)((char *)&v110 + 1) = 26214;
      BYTE3(v110) = 0;
      v112 = 0;
      v113 = 0;
      LOBYTE(v112) = 4;
      *(_WORD *)((char *)&v112 + 1) = 26982;
      BYTE3(v112) = 0;
      v114 = 0;
      v115 = 0;
      LOBYTE(v114) = 4;
      *(_WORD *)((char *)&v114 + 1) = 27238;
      BYTE3(v114) = 0;
      v116 = 0;
      v117 = 0;
      LOBYTE(v116) = 4;
      *(_WORD *)((char *)&v116 + 1) = 28518;
      BYTE3(v116) = 0;
      v118 = 0;
      v119 = 0;
      LOBYTE(v118) = 4;
      *(_WORD *)((char *)&v118 + 1) = 29286;
      BYTE3(v118) = 0;
      v120 = 0;
      v121 = 0;
      LOBYTE(v120) = 4;
      *(_WORD *)((char *)&v120 + 1) = 31078;
      BYTE3(v120) = 0;
      v122 = 0;
      v123 = 0;
      LOBYTE(v122) = 4;
      *(_WORD *)((char *)&v122 + 1) = 24935;
      BYTE3(v122) = 0;
      v124 = 0;
      v125 = 0;
      LOBYTE(v124) = 4;
      *(_WORD *)((char *)&v124 + 1) = 25703;
      BYTE3(v124) = 0;
      v126 = 0;
      v127 = 0;
      LOBYTE(v126) = 4;
      *(_WORD *)((char *)&v126 + 1) = 27751;
      BYTE3(v126) = 0;
      v128 = 0;
      v129 = 0;
      LOBYTE(v128) = 4;
      *(_WORD *)((char *)&v128 + 1) = 28263;
      BYTE3(v128) = 0;
      v130 = 0;
      v131 = 0;
      LOBYTE(v130) = 4;
      *(_WORD *)((char *)&v130 + 1) = 30055;
      BYTE3(v130) = 0;
      v132 = 0;
      v133 = 0;
      LOBYTE(v132) = 4;
      *(_WORD *)((char *)&v132 + 1) = 30311;
      BYTE3(v132) = 0;
      v134 = 0;
      v135 = 0;
      LOBYTE(v134) = 4;
      *(_WORD *)((char *)&v134 + 1) = 24936;
      BYTE3(v134) = 0;
      v136 = 0;
      v137 = 0;
      LOBYTE(v136) = 4;
      *(_WORD *)((char *)&v136 + 1) = 25960;
      BYTE3(v136) = 0;
      v138 = 0;
      v139 = 0;
      LOBYTE(v138) = 4;
      *(_WORD *)((char *)&v138 + 1) = 26984;
      BYTE3(v138) = 0;
      v140 = 0;
      v141 = 0;
      LOBYTE(v140) = 4;
      *(_WORD *)((char *)&v140 + 1) = 28520;
      BYTE3(v140) = 0;
      v142 = 0;
      v143 = 0;
      LOBYTE(v142) = 4;
      *(_WORD *)((char *)&v142 + 1) = 29288;
      BYTE3(v142) = 0;
      v144 = 0;
      v145 = 0;
      LOBYTE(v144) = 4;
      *(_WORD *)((char *)&v144 + 1) = 29800;
      BYTE3(v144) = 0;
      v146 = 0;
      v147 = 0;
      LOBYTE(v146) = 4;
      *(_WORD *)((char *)&v146 + 1) = 30056;
      BYTE3(v146) = 0;
      v148 = 0;
      v149 = 0;
      LOBYTE(v148) = 4;
      *(_WORD *)((char *)&v148 + 1) = 31080;
      BYTE3(v148) = 0;
      v150 = 0;
      v151 = 0;
      LOBYTE(v150) = 4;
      *(_WORD *)((char *)&v150 + 1) = 31336;
      BYTE3(v150) = 0;
      v152 = 0;
      v153 = 0;
      LOBYTE(v152) = 4;
      *(_WORD *)((char *)&v152 + 1) = 24937;
      BYTE3(v152) = 0;
      v154 = 0;
      v155 = 0;
      LOBYTE(v154) = 4;
      *(_WORD *)((char *)&v154 + 1) = 25705;
      BYTE3(v154) = 0;
      v156 = 0;
      v157 = 0;
      LOBYTE(v156) = 4;
      *(_WORD *)((char *)&v156 + 1) = 25961;
      BYTE3(v156) = 0;
      v158 = 0;
      v159 = 0;
      LOBYTE(v158) = 4;
      *(_WORD *)((char *)&v158 + 1) = 26473;
      BYTE3(v158) = 0;
      v160 = 0;
      v161 = 0;
      LOBYTE(v160) = 4;
      *(_WORD *)((char *)&v160 + 1) = 26985;
      BYTE3(v160) = 0;
      v162 = 0;
      v163 = 0;
      LOBYTE(v162) = 4;
      *(_WORD *)((char *)&v162 + 1) = 27497;
      BYTE3(v162) = 0;
      v164 = 0;
      v165 = 0;
      LOBYTE(v164) = 4;
      *(_WORD *)((char *)&v164 + 1) = 28521;
      BYTE3(v164) = 0;
      v166 = 0;
      v167 = 0;
      LOBYTE(v166) = 4;
      *(_WORD *)((char *)&v166 + 1) = 29545;
      BYTE3(v166) = 0;
      v168 = 0;
      v169 = 0;
      LOBYTE(v168) = 4;
      *(_WORD *)((char *)&v168 + 1) = 29801;
      BYTE3(v168) = 0;
      v170 = 0;
      v171 = 0;
      LOBYTE(v170) = 4;
      *(_WORD *)((char *)&v170 + 1) = 30057;
      BYTE3(v170) = 0;
      v172 = 0;
      v173 = 0;
      LOBYTE(v172) = 4;
      *(_WORD *)((char *)&v172 + 1) = 24938;
      BYTE3(v172) = 0;
      v174 = 0;
      v175 = 0;
      LOBYTE(v174) = 4;
      *(_WORD *)((char *)&v174 + 1) = 30314;
      BYTE3(v174) = 0;
      v176 = 0;
      v177 = 0;
      LOBYTE(v176) = 4;
      *(_WORD *)((char *)&v176 + 1) = 24939;
      BYTE3(v176) = 0;
      v178 = 0;
      v179 = 0;
      LOBYTE(v178) = 4;
      *(_WORD *)((char *)&v178 + 1) = 26475;
      BYTE3(v178) = 0;
      v180 = 0;
      v181 = 0;
      LOBYTE(v180) = 4;
      *(_WORD *)((char *)&v180 + 1) = 26987;
      BYTE3(v180) = 0;
      v182 = 0;
      v183 = 0;
      LOBYTE(v182) = 4;
      *(_WORD *)((char *)&v182 + 1) = 27243;
      BYTE3(v182) = 0;
      v184 = 0;
      v185 = 0;
      LOBYTE(v184) = 4;
      *(_WORD *)((char *)&v184 + 1) = 27499;
      BYTE3(v184) = 0;
      v186 = 0;
      v187 = 0;
      LOBYTE(v186) = 4;
      *(_WORD *)((char *)&v186 + 1) = 27755;
      BYTE3(v186) = 0;
      v188 = 0;
      v189 = 0;
      LOBYTE(v188) = 4;
      *(_WORD *)((char *)&v188 + 1) = 28011;
      BYTE3(v188) = 0;
      v190 = 0;
      v191 = 0;
      LOBYTE(v190) = 4;
      *(_WORD *)((char *)&v190 + 1) = 28267;
      BYTE3(v190) = 0;
      v192 = 0;
      v193 = 0;
      LOBYTE(v192) = 4;
      *(_WORD *)((char *)&v192 + 1) = 28523;
      BYTE3(v192) = 0;
      v194 = 0;
      v195 = 0;
      LOBYTE(v194) = 4;
      *(_WORD *)((char *)&v194 + 1) = 29291;
      BYTE3(v194) = 0;
      v196 = 0;
      v197 = 0;
      LOBYTE(v196) = 4;
      *(_WORD *)((char *)&v196 + 1) = 29547;
      BYTE3(v196) = 0;
      v198 = 0;
      v199 = 0;
      LOBYTE(v198) = 4;
      *(_WORD *)((char *)&v198 + 1) = 30059;
      BYTE3(v198) = 0;
      v200 = 0;
      v201 = 0;
      LOBYTE(v200) = 4;
      *(_WORD *)((char *)&v200 + 1) = 30315;
      BYTE3(v200) = 0;
      v202 = 0;
      v203 = 0;
      LOBYTE(v202) = 4;
      *(_WORD *)((char *)&v202 + 1) = 30571;
      BYTE3(v202) = 0;
      v204 = 0;
      v205 = 0;
      LOBYTE(v204) = 4;
      *(_WORD *)((char *)&v204 + 1) = 31083;
      BYTE3(v204) = 0;
      v206 = 0;
      v207 = 0;
      LOBYTE(v206) = 4;
      *(_WORD *)((char *)&v206 + 1) = 24940;
      BYTE3(v206) = 0;
      v208 = 0;
      v209 = 0;
      LOBYTE(v208) = 4;
      *(_WORD *)((char *)&v208 + 1) = 25196;
      BYTE3(v208) = 0;
      v210 = 0;
      v211 = 0;
      LOBYTE(v210) = 4;
      *(_WORD *)((char *)&v210 + 1) = 26476;
      BYTE3(v210) = 0;
      v212 = 0;
      v213 = 0;
      LOBYTE(v212) = 4;
      *(_WORD *)((char *)&v212 + 1) = 26988;
      BYTE3(v212) = 0;
      v214 = 0;
      v215 = 0;
      LOBYTE(v214) = 4;
      *(_WORD *)((char *)&v214 + 1) = 28268;
      BYTE3(v214) = 0;
      v216 = 0;
      v217 = 0;
      LOBYTE(v216) = 4;
      *(_WORD *)((char *)&v216 + 1) = 28524;
      BYTE3(v216) = 0;
      v218 = 0;
      v219 = 0;
      LOBYTE(v218) = 4;
      *(_WORD *)((char *)&v218 + 1) = 29804;
      BYTE3(v218) = 0;
      v220 = 0;
      v221 = 0;
      LOBYTE(v220) = 4;
      *(_WORD *)((char *)&v220 + 1) = 30060;
      BYTE3(v220) = 0;
      v222 = 0;
      v223 = 0;
      LOBYTE(v222) = 4;
      *(_WORD *)((char *)&v222 + 1) = 30316;
      BYTE3(v222) = 0;
      v224 = 0;
      v225 = 0;
      LOBYTE(v224) = 4;
      *(_WORD *)((char *)&v224 + 1) = 26477;
      BYTE3(v224) = 0;
      v226 = 0;
      v227 = 0;
      LOBYTE(v226) = 4;
      *(_WORD *)((char *)&v226 + 1) = 26733;
      BYTE3(v226) = 0;
      v228 = 0;
      v229 = 0;
      LOBYTE(v228) = 4;
      *(_WORD *)((char *)&v228 + 1) = 26989;
      BYTE3(v228) = 0;
      v230 = 0;
      v231 = 0;
      LOBYTE(v230) = 4;
      *(_WORD *)((char *)&v230 + 1) = 27501;
      BYTE3(v230) = 0;
      v232 = 0;
      v233 = 0;
      LOBYTE(v232) = 4;
      *(_WORD *)((char *)&v232 + 1) = 27757;
      BYTE3(v232) = 0;
      v234 = 0;
      v235 = 0;
      LOBYTE(v234) = 4;
      *(_WORD *)((char *)&v234 + 1) = 28269;
      BYTE3(v234) = 0;
      v236 = 0;
      v237 = 0;
      LOBYTE(v236) = 4;
      *(_WORD *)((char *)&v236 + 1) = 29293;
      BYTE3(v236) = 0;
      v238 = 0;
      v239 = 0;
      LOBYTE(v238) = 4;
      *(_WORD *)((char *)&v238 + 1) = 29549;
      BYTE3(v238) = 0;
      v240 = 0;
      v241 = 0;
      LOBYTE(v240) = 4;
      *(_WORD *)((char *)&v240 + 1) = 29805;
      BYTE3(v240) = 0;
      v242 = 0;
      v243 = 0;
      LOBYTE(v242) = 4;
      *(_WORD *)((char *)&v242 + 1) = 31085;
      BYTE3(v242) = 0;
      v244 = 0;
      v245 = 0;
      LOBYTE(v244) = 4;
      *(_WORD *)((char *)&v244 + 1) = 24942;
      BYTE3(v244) = 0;
      v246 = 0;
      v247 = 0;
      LOBYTE(v246) = 4;
      *(_WORD *)((char *)&v246 + 1) = 25198;
      BYTE3(v246) = 0;
      v248 = 0;
      v249 = 0;
      LOBYTE(v248) = 4;
      *(_WORD *)((char *)&v248 + 1) = 25710;
      BYTE3(v248) = 0;
      v250 = 0;
      v251 = 0;
      LOBYTE(v250) = 4;
      *(_WORD *)((char *)&v250 + 1) = 25966;
      BYTE3(v250) = 0;
      v252 = 0;
      v253 = 0;
      LOBYTE(v252) = 4;
      *(_WORD *)((char *)&v252 + 1) = 26478;
      BYTE3(v252) = 0;
      v254 = 0;
      v255 = 0;
      LOBYTE(v254) = 4;
      *(_WORD *)((char *)&v254 + 1) = 27758;
      BYTE3(v254) = 0;
      v256 = 0;
      v257 = 0;
      LOBYTE(v256) = 4;
      *(_WORD *)((char *)&v256 + 1) = 28270;
      BYTE3(v256) = 0;
      v258 = 0;
      v259 = 0;
      LOBYTE(v258) = 4;
      *(_WORD *)((char *)&v258 + 1) = 28526;
      BYTE3(v258) = 0;
      v260 = 0;
      v261 = 0;
      LOBYTE(v260) = 4;
      *(_WORD *)((char *)&v260 + 1) = 29294;
      BYTE3(v260) = 0;
      v262 = 0;
      v263 = 0;
      LOBYTE(v262) = 4;
      *(_WORD *)((char *)&v262 + 1) = 30318;
      BYTE3(v262) = 0;
      v264 = 0;
      v265 = 0;
      LOBYTE(v264) = 4;
      *(_WORD *)((char *)&v264 + 1) = 31086;
      BYTE3(v264) = 0;
      v266 = 0;
      v267 = 0;
      LOBYTE(v266) = 4;
      *(_WORD *)((char *)&v266 + 1) = 25455;
      BYTE3(v266) = 0;
      v268 = 0;
      v269 = 0;
      LOBYTE(v268) = 4;
      *(_WORD *)((char *)&v268 + 1) = 27247;
      BYTE3(v268) = 0;
      v270 = 0;
      v271 = 0;
      LOBYTE(v270) = 4;
      *(_WORD *)((char *)&v270 + 1) = 28015;
      BYTE3(v270) = 0;
      v272 = 0;
      v273 = 0;
      LOBYTE(v272) = 4;
      *(_WORD *)((char *)&v272 + 1) = 29295;
      BYTE3(v272) = 0;
      v274 = 0;
      v275 = 0;
      LOBYTE(v274) = 4;
      *(_WORD *)((char *)&v274 + 1) = 29551;
      BYTE3(v274) = 0;
      v276 = 0;
      v277 = 0;
      LOBYTE(v276) = 4;
      *(_WORD *)((char *)&v276 + 1) = 24944;
      BYTE3(v276) = 0;
      v278 = 0;
      v279 = 0;
      LOBYTE(v278) = 4;
      *(_WORD *)((char *)&v278 + 1) = 26992;
      BYTE3(v278) = 0;
      v280 = 0;
      v281 = 0;
      LOBYTE(v280) = 4;
      *(_WORD *)((char *)&v280 + 1) = 27760;
      BYTE3(v280) = 0;
      v282 = 0;
      v283 = 0;
      LOBYTE(v282) = 4;
      *(_WORD *)((char *)&v282 + 1) = 29552;
      BYTE3(v282) = 0;
      v284 = 0;
      v285 = 0;
      LOBYTE(v284) = 4;
      *(_WORD *)((char *)&v284 + 1) = 29808;
      BYTE3(v284) = 0;
      v286 = 0;
      v287 = 0;
      LOBYTE(v286) = 4;
      *(_WORD *)((char *)&v286 + 1) = 30065;
      BYTE3(v286) = 0;
      v288 = 0;
      v289 = 0;
      LOBYTE(v288) = 4;
      *(_WORD *)((char *)&v288 + 1) = 28018;
      BYTE3(v288) = 0;
      v290 = 0;
      v291 = 0;
      LOBYTE(v290) = 4;
      *(_WORD *)((char *)&v290 + 1) = 28274;
      BYTE3(v290) = 0;
      v292 = 0;
      v293 = 0;
      LOBYTE(v292) = 4;
      *(_WORD *)((char *)&v292 + 1) = 28530;
      BYTE3(v292) = 0;
      v294 = 0;
      v295 = 0;
      LOBYTE(v294) = 4;
      *(_WORD *)((char *)&v294 + 1) = 30066;
      BYTE3(v294) = 0;
      v296 = 0;
      v297 = 0;
      LOBYTE(v296) = 4;
      *(_WORD *)((char *)&v296 + 1) = 30578;
      BYTE3(v296) = 0;
      v298 = 0;
      v299 = 0;
      LOBYTE(v298) = 4;
      *(_WORD *)((char *)&v298 + 1) = 24947;
      BYTE3(v298) = 0;
      v300 = 0;
      v301 = 0;
      LOBYTE(v300) = 4;
      *(_WORD *)((char *)&v300 + 1) = 25459;
      BYTE3(v300) = 0;
      v302 = 0;
      v303 = 0;
      LOBYTE(v302) = 4;
      *(_WORD *)((char *)&v302 + 1) = 25715;
      BYTE3(v302) = 0;
      v304 = 0;
      v305 = 0;
      LOBYTE(v304) = 4;
      *(_WORD *)((char *)&v304 + 1) = 25971;
      BYTE3(v304) = 0;
      v306 = 0;
      v307 = 0;
      LOBYTE(v306) = 4;
      *(_WORD *)((char *)&v306 + 1) = 26483;
      BYTE3(v306) = 0;
      v308 = 0;
      v309 = 0;
      LOBYTE(v308) = 4;
      *(_WORD *)((char *)&v308 + 1) = 26995;
      BYTE3(v308) = 0;
      v310 = 0;
      v311 = 0;
      LOBYTE(v310) = 4;
      *(_WORD *)((char *)&v310 + 1) = 27507;
      BYTE3(v310) = 0;
      v312 = 0;
      v313 = 0;
      LOBYTE(v312) = 4;
      *(_WORD *)((char *)&v312 + 1) = 27763;
      BYTE3(v312) = 0;
      v314 = 0;
      v315 = 0;
      LOBYTE(v314) = 4;
      *(_WORD *)((char *)&v314 + 1) = 28019;
      BYTE3(v314) = 0;
      v316 = 0;
      v317 = 0;
      LOBYTE(v316) = 4;
      *(_WORD *)((char *)&v316 + 1) = 28275;
      BYTE3(v316) = 0;
      v318 = 0;
      v319 = 0;
      LOBYTE(v318) = 4;
      *(_WORD *)((char *)&v318 + 1) = 28531;
      BYTE3(v318) = 0;
      v320 = 0;
      v321 = 0;
      LOBYTE(v320) = 4;
      *(_WORD *)((char *)&v320 + 1) = 29043;
      BYTE3(v320) = 0;
      v322 = 0;
      v323 = 0;
      LOBYTE(v322) = 4;
      *(_WORD *)((char *)&v322 + 1) = 29299;
      BYTE3(v322) = 0;
      v324 = 0;
      v325 = 0;
      LOBYTE(v324) = 4;
      *(_WORD *)((char *)&v324 + 1) = 29555;
      BYTE3(v324) = 0;
      v326 = 0;
      v327 = 0;
      LOBYTE(v326) = 4;
      *(_WORD *)((char *)&v326 + 1) = 29811;
      BYTE3(v326) = 0;
      v328 = 0;
      v329 = 0;
      LOBYTE(v328) = 4;
      *(_WORD *)((char *)&v328 + 1) = 30067;
      BYTE3(v328) = 0;
      v330 = 0;
      v331 = 0;
      LOBYTE(v330) = 4;
      *(_WORD *)((char *)&v330 + 1) = 30323;
      BYTE3(v330) = 0;
      v332 = 0;
      v333 = 0;
      LOBYTE(v332) = 4;
      *(_WORD *)((char *)&v332 + 1) = 30579;
      BYTE3(v332) = 0;
      v334 = 0;
      v335 = 0;
      LOBYTE(v334) = 4;
      *(_WORD *)((char *)&v334 + 1) = 24948;
      BYTE3(v334) = 0;
      v336 = 0;
      v337 = 0;
      LOBYTE(v336) = 4;
      *(_WORD *)((char *)&v336 + 1) = 25972;
      BYTE3(v336) = 0;
      v338 = 0;
      v339 = 0;
      LOBYTE(v338) = 4;
      *(_WORD *)((char *)&v338 + 1) = 26484;
      BYTE3(v338) = 0;
      v340 = 0;
      v341 = 0;
      LOBYTE(v340) = 4;
      *(_WORD *)((char *)&v340 + 1) = 26740;
      BYTE3(v340) = 0;
      v342 = 0;
      v343 = 0;
      LOBYTE(v342) = 4;
      *(_WORD *)((char *)&v342 + 1) = 26996;
      BYTE3(v342) = 0;
      v344 = 0;
      v345 = 0;
      LOBYTE(v344) = 4;
      *(_WORD *)((char *)&v344 + 1) = 27508;
      BYTE3(v344) = 0;
      v346 = 0;
      v347 = 0;
      LOBYTE(v346) = 4;
      *(_WORD *)((char *)&v346 + 1) = 27764;
      BYTE3(v346) = 0;
      v348 = 0;
      v349 = 0;
      LOBYTE(v348) = 4;
      *(_WORD *)((char *)&v348 + 1) = 28276;
      BYTE3(v348) = 0;
      v350 = 0;
      v351 = 0;
      LOBYTE(v350) = 4;
      *(_WORD *)((char *)&v350 + 1) = 28532;
      BYTE3(v350) = 0;
      v352 = 0;
      v353 = 0;
      LOBYTE(v352) = 4;
      *(_WORD *)((char *)&v352 + 1) = 29300;
      BYTE3(v352) = 0;
      v354 = 0;
      v355 = 0;
      LOBYTE(v354) = 4;
      *(_WORD *)((char *)&v354 + 1) = 29556;
      BYTE3(v354) = 0;
      v356 = 0;
      v357 = 0;
      LOBYTE(v356) = 4;
      *(_WORD *)((char *)&v356 + 1) = 29812;
      BYTE3(v356) = 0;
      v358 = 0;
      v359 = 0;
      LOBYTE(v358) = 4;
      *(_WORD *)((char *)&v358 + 1) = 30580;
      BYTE3(v358) = 0;
      v360 = 0;
      v361 = 0;
      LOBYTE(v360) = 4;
      *(_WORD *)((char *)&v360 + 1) = 31092;
      BYTE3(v360) = 0;
      v362 = 0;
      v363 = 0;
      LOBYTE(v362) = 4;
      *(_WORD *)((char *)&v362 + 1) = 26485;
      BYTE3(v362) = 0;
      v364 = 0;
      v365 = 0;
      LOBYTE(v364) = 4;
      *(_WORD *)((char *)&v364 + 1) = 27509;
      BYTE3(v364) = 0;
      v366 = 0;
      v367 = 0;
      LOBYTE(v366) = 4;
      *(_WORD *)((char *)&v366 + 1) = 29301;
      BYTE3(v366) = 0;
      v368 = 0;
      v369 = 0;
      LOBYTE(v368) = 4;
      *(_WORD *)((char *)&v368 + 1) = 31349;
      BYTE3(v368) = 0;
      v370 = 0;
      v371 = 0;
      LOBYTE(v370) = 4;
      *(_WORD *)((char *)&v370 + 1) = 25974;
      BYTE3(v370) = 0;
      v372 = 0;
      v373 = 0;
      LOBYTE(v372) = 4;
      *(_WORD *)((char *)&v372 + 1) = 26998;
      BYTE3(v372) = 0;
      v374 = 0;
      v375 = 0;
      LOBYTE(v374) = 4;
      *(_WORD *)((char *)&v374 + 1) = 28534;
      BYTE3(v374) = 0;
      v376 = 0;
      v377 = 0;
      LOBYTE(v376) = 4;
      *(_WORD *)((char *)&v376 + 1) = 24951;
      BYTE3(v376) = 0;
      v378 = 0;
      v379 = 0;
      LOBYTE(v378) = 4;
      *(_WORD *)((char *)&v378 + 1) = 28535;
      BYTE3(v378) = 0;
      v380 = 0;
      v381 = 0;
      LOBYTE(v380) = 4;
      *(_WORD *)((char *)&v380 + 1) = 26744;
      BYTE3(v380) = 0;
      v382 = 0;
      v383 = 0;
      LOBYTE(v382) = 4;
      *(_WORD *)((char *)&v382 + 1) = 27001;
      BYTE3(v382) = 0;
      v384 = 0;
      v385 = 0;
      LOBYTE(v384) = 4;
      *(_WORD *)((char *)&v384 + 1) = 28537;
      BYTE3(v384) = 0;
      v386 = 0;
      v387 = 0;
      LOBYTE(v386) = 4;
      *(_WORD *)((char *)&v386 + 1) = 24954;
      BYTE3(v386) = 0;
      v388 = 0;
      v389 = 0;
      LOBYTE(v388) = 4;
      *(_WORD *)((char *)&v388 + 1) = 26746;
      BYTE3(v388) = 0;
      v392 = 0;
      v390 = 12;
      strcpy(v391, "zh-cjv");
      v394[8] = 0;
      v395 = 0;
      v396 = 0;
      v397 = 0;
      v393 = 14;
      strcpy(v394, "zh-hans");
      v399[8] = 0;
      v400 = 0;
      v401 = 0;
      v402 = 0;
      v398 = 14;
      strcpy(v399, "zh-hant");
      v403 = 0;
      v404 = 0;
      LOBYTE(v403) = 4;
      *(_WORD *)((char *)&v403 + 1) = 30074;
      BYTE3(v403) = 0;
      v405 = 0;
      v406 = 0;
      LOBYTE(v405) = 6;
      *(_DWORD *)((char *)&v405 + 1) = 7104870;
      std::unordered_set<std::string>::unordered_set(
        &stru_2A13780,
        (std::initializer_list<std::string >)__PAIR128__(188, &__il));
      v21 = 4512;
      do
      {
        if ( (v22[v21] & 1) != 0 )
          operator delete(*(void **)((char *)&ptr + v21));
        v21 -= 24;
      }
      while ( v21 );
      __cxa_atexit((void (*)(void *))std::unordered_set<std::string>::~unordered_set, &stru_2A13780, &dso_handle);
      __cxa_guard_release(&byte_2A137A8);
      v1 = (std::string *)ptr;
    }
  }
  return std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::find<std::string>(
           &stru_2A13780.__table_,
           v1).__node_ != 0;
}


// Address: 0x12bc5a0 | Name: _ZN3RBX12Localization10FormatInfoC2Ev
void __fastcall RBX::Localization::FormatInfo::FormatInfo(RBX::Localization::FormatInfo *this)
{
  *(_OWORD *)&this->shortIdiom.am = *(_OWORD *)off_28A6408;
  *(_OWORD *)&this->shortIdiom.timeFormat = *(_OWORD *)off_28A63F8;
  *(_OWORD *)&this->shortIdiom.dateFormat = *(_OWORD *)off_28A63E8;
  *(_QWORD *)&this->thousandsSeparator = 0x2E0000002CLL;
  this->dateSeparator = 45;
  this->cachedNumberLocalePtr = &stru_2A137B8;
}


// Address: 0x12bc5f0 | Name: _ZN3RBX12Localization10FormatInfoC2ERKNS0_19DateTimeFormatIdiomEjjj
void __fastcall RBX::Localization::FormatInfo::FormatInfo(
        RBX::Localization::FormatInfo *this,
        const RBX::Localization::DateTimeFormatIdiom *shortIdiom,
        uint32_t thousandsSeparator,
        uint32_t decimalPoint,
        uint32_t dateSeparator)
{
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  const std::locale *v7; // rax

  v5 = *(_OWORD *)&shortIdiom->dateFormat;
  v6 = *(_OWORD *)&shortIdiom->timeFormat;
  *(_OWORD *)&this->shortIdiom.am = *(_OWORD *)&shortIdiom->am;
  *(_OWORD *)&this->shortIdiom.timeFormat = v6;
  *(_OWORD *)&this->shortIdiom.dateFormat = v5;
  this->thousandsSeparator = thousandsSeparator;
  this->decimalPoint = decimalPoint;
  this->dateSeparator = dateSeparator;
  if ( thousandsSeparator == 44 && decimalPoint == 46 )
  {
    this->cachedNumberLocalePtr = &stru_2A137B8;
  }
  else if ( thousandsSeparator == 46 && decimalPoint == 44 )
  {
    this->cachedNumberLocalePtr = &stru_2A137C0;
  }
  else
  {
    v7 = &stru_2A137B8;
    if ( !(decimalPoint ^ 0x2C | thousandsSeparator ^ 0xA0) )
      v7 = &stru_2A137C8;
    this->cachedNumberLocalePtr = v7;
  }
}


// Address: 0x12bc660 | Name: _ZNK3RBX12Localization10FormatInfo15getNumberLocaleEv
const std::locale *__fastcall RBX::Localization::FormatInfo::getNumberLocale(const RBX::Localization::FormatInfo *this)
{
  return this->cachedNumberLocalePtr;
}


// Address: 0x12bc670 | Name: _ZNK3RBX12Localization10FormatInfo13getShortIdiomEv
const RBX::Localization::DateTimeFormatIdiom *__fastcall RBX::Localization::FormatInfo::getShortIdiom(
        const RBX::Localization::FormatInfo *this)
{
  return &this->shortIdiom;
}


// Address: 0x12bc680 | Name: _ZNK3RBX12Localization10FormatInfo22getDateSeparatorAsCharEv
char __fastcall RBX::Localization::FormatInfo::getDateSeparatorAsChar(const RBX::Localization::FormatInfo *this)
{
  return this->dateSeparator;
}


// Address: 0x12bc690 | Name: _ZNK3RBX12Localization10FormatInfo21getDecimalPointAsCharEv
char __fastcall RBX::Localization::FormatInfo::getDecimalPointAsChar(const RBX::Localization::FormatInfo *this)
{
  return this->decimalPoint;
}


// Address: 0x12bc6a0 | Name: _ZNK3RBX12Localization10FormatInfo27getThousandsSeparatorAsCharEv
char __fastcall RBX::Localization::FormatInfo::getThousandsSeparatorAsChar(const RBX::Localization::FormatInfo *this)
{
  return this->thousandsSeparator;
}


// Address: 0x12bc6b0 | Name: _ZNK3RBX12Localization10FormatInfo15getDecimalPointEv
uint32_t __fastcall RBX::Localization::FormatInfo::getDecimalPoint(const RBX::Localization::FormatInfo *this)
{
  return this->decimalPoint;
}


// Address: 0x12bc6c0 | Name: _ZNK3RBX12Localization10FormatInfo21getThousandsSeparatorEv
uint32_t __fastcall RBX::Localization::FormatInfo::getThousandsSeparator(const RBX::Localization::FormatInfo *this)
{
  return this->thousandsSeparator;
}


// Address: 0x12bc6d0 | Name: _ZN3RBX12Localization22appendByteStringAsUTF8ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
void __fastcall RBX::Localization::appendByteStringAsUTF8(const std::string *byteString, std::string *out)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r12
  char *v9; // r15
  __int64 i; // rbx
  int v11; // eax
  char v12[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  v3 = *(unsigned __int8 *)out;
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)out + 1);
  else
    v4 = v3 >> 1;
  v5 = *(unsigned __int8 *)byteString;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)byteString + 1);
  else
    v6 = v5 >> 1;
  std::string::reserve(out, v4 + v6);
  v7 = *(unsigned __int8 *)byteString;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)byteString + 1);
    v9 = (char *)*((_QWORD *)byteString + 2);
    if ( !v8 )
      return;
  }
  else
  {
    v9 = (char *)byteString + 1;
    v8 = v7 >> 1;
    if ( !v8 )
      return;
  }
  for ( i = 0; i != v8; ++i )
  {
    v11 = utf8::encode((unsigned __int8)v9[i], v12);
    std::string::append(out, v12, v11);
  }
}


// Address: 0x12bc780 | Name: _ZN3RBX12Localization19getLocaleFormatInfoERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Localization::FormatInfo *__fastcall RBX::Localization::getLocaleFormatInfo(const std::string *localeId)
{
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatInfo> > >::const_iterator v1; // rax
  const RBX::Localization::FormatInfo *v2; // rbx
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::const_iterator v4; // r14
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatInfo> > >::const_iterator v5; // rax
  unsigned __int8 v6[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+30h] [rbp-18h]

  if ( !(_BYTE)byte_2A13868 && __cxa_guard_acquire(&byte_2A13868) )
  {
    *(_OWORD *)&stru_2A13820.shortIdiom.am = *(_OWORD *)off_28A6408;
    *(_OWORD *)&stru_2A13820.shortIdiom.timeFormat = *(_OWORD *)off_28A63F8;
    *(_OWORD *)&stru_2A13820.shortIdiom.dateFormat = *(_OWORD *)off_28A63E8;
    *(_QWORD *)&stru_2A13820.thousandsSeparator = 0x2E0000002CLL;
    stru_2A13820.dateSeparator = 45;
    stru_2A13820.cachedNumberLocalePtr = &stru_2A137B8;
    __cxa_guard_release(&byte_2A13868);
  }
  RBX::Localization::localeIdCanonicalize((__int64)v6, (unsigned __int8 *)localeId);
  v1.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>>>::find<std::string>(
                 &stru_2A137D0,
                 (const std::string *)v6).__node_;
  if ( v1.__node_ )
  {
    v2 = (const RBX::Localization::FormatInfo *)&v1.__node_[5];
  }
  else
  {
    RBX::Localization::localeIdToLanguage((__int64)v8, v6);
    v4.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                   &stru_2A137F8,
                   (const std::string *)v8).__node_;
    if ( (v8[0] & 1) != 0 )
      operator delete(v9);
    v2 = &stru_2A13820;
    if ( v4.__node_ )
    {
      v5.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatInfo>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatInfo>>>::find<std::string>(
                     &stru_2A137D0,
                     (const std::string *)&v4.__node_[5]).__node_;
      if ( v5.__node_ )
      {
        v2 = (const RBX::Localization::FormatInfo *)&v5.__node_[5];
        if ( (v6[0] & 1) == 0 )
          return v2;
        goto LABEL_5;
      }
    }
  }
  if ( (v6[0] & 1) != 0 )
LABEL_5:
    operator delete(ptr);
  return v2;
}


// Address: 0x12bc8e0 | Name: _ZN3RBX12Localization23getDateTimeLocaleConfigERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const RBX::Localization::DateTimeLocaleConfig *__fastcall RBX::Localization::getDateTimeLocaleConfig(
        const std::string *localeId)
{
  std::unordered_map<std::string,std::string>::mapped_type *v1; // rax
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig> > >::const_iterator v3; // rax
  const RBX::Localization::DateTimeLocaleConfig *v4; // rbx
  soap *v5; // rax
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::mapped_type *v10; // rax
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::const_iterator v11; // r14
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig> > >::const_iterator v12; // rax
  std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > >::const_iterator v13; // r14
  const std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::key_type *v14; // r14
  soap *v15; // rax
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  soap *v20; // rax
  int v21; // edx
  void *v22; // rcx
  size_t v23; // r8
  const void *v24; // r9
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig> > >::const_iterator v25; // rax
  std::logic_error *exception; // r14
  unsigned __int8 v27[16]; // [rsp+0h] [rbp-48h] BYREF
  void *v28; // [rsp+10h] [rbp-38h]
  _BYTE v29[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( stru_2A136F0.value )
  {
    if ( std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
           &stru_2A13928,
           localeId).__node_ )
    {
      v1 = std::unordered_map<std::string,std::string>::operator[](
             (std::unordered_map<std::string,std::string> *)&stru_2A13928,
             localeId);
      return std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::operator[](&stru_2A13900, v1);
    }
    RBX::Localization::localeIdCanonicalize((__int64)v27, (unsigned __int8 *)localeId);
    if ( RBX::Localization::loadDateTimeLocaleConfig((const std::string *)v27) )
    {
      v5 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                     (std::unordered_map<std::string,std::string> *)&stru_2A13928,
                     localeId);
      std::string::operator=(v5, (int)v27, v6, v7, v8, v9);
      v10 = std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::operator[](
              &stru_2A13900,
              (const std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::key_type *)v27);
    }
    else
    {
      RBX::Localization::localeIdToLanguage((__int64)v29, v27);
      v13.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                      &stru_2A138C0,
                      (const std::string *)v29).__node_;
      if ( (v29[0] & 1) != 0 )
        operator delete(ptr);
      if ( v13.__node_
        && (v14 = (const std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::key_type *)&v13.__node_[5],
            RBX::Localization::loadDateTimeLocaleConfig(v14)) )
      {
        v15 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                        (std::unordered_map<std::string,std::string> *)&stru_2A13928,
                        localeId);
        std::string::operator=(v15, (int)v14, v16, v17, v18, v19);
        v10 = std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::operator[](&stru_2A13900, v14);
      }
      else
      {
        v20 = (soap *)std::unordered_map<std::string,std::string>::operator[](
                        (std::unordered_map<std::string,std::string> *)&stru_2A13928,
                        localeId);
        std::string::operator=(v20, (int)&_k, v21, v22, v23, v24);
        v10 = std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::operator[](
                &stru_2A13900,
                (const std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::key_type *)&_k);
      }
    }
    goto LABEL_21;
  }
  if ( !(_BYTE)byte_2A13A30 && __cxa_guard_acquire(&byte_2A13A30) )
  {
    v25.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>>>::find<std::string>(
                    &stru_2A13870,
                    (const std::string *)&_k).__node_;
    if ( !v25.__node_ )
    {
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "unordered_map::at: key not found");
      *(_QWORD *)exception = (char *)&`vtable for'std::out_of_range + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::out_of_range,
        (void (*)(void *))&std::out_of_range::~out_of_range);
    }
    RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
      (RBX::Localization::DateTimeLocaleConfig *)&unk_2A13950,
      (const RBX::Localization::DateTimeLocaleConfig *)&v25.__node_[5]);
    __cxa_atexit(
      (void (*)(void *))RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig,
      &unk_2A13950,
      &dso_handle);
    __cxa_guard_release(&byte_2A13A30);
  }
  RBX::Localization::localeIdCanonicalize((__int64)v27, (unsigned __int8 *)localeId);
  v3.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>>>::find<std::string>(
                 &stru_2A13870,
                 (const std::string *)v27).__node_;
  if ( v3.__node_ )
  {
    v4 = (const RBX::Localization::DateTimeLocaleConfig *)&v3.__node_[5];
    if ( (v27[0] & 1) == 0 )
      return v4;
    goto LABEL_23;
  }
  RBX::Localization::localeIdToLanguage((__int64)v29, v27);
  v11.__node_ = std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::find<std::string>(
                  &stru_2A13898,
                  (const std::string *)v29).__node_;
  if ( (v29[0] & 1) != 0 )
    operator delete(ptr);
  v4 = (const RBX::Localization::DateTimeLocaleConfig *)&unk_2A13950;
  if ( v11.__node_ )
  {
    v12.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>>>::find<std::string>(
                    &stru_2A13870,
                    (const std::string *)&v11.__node_[5]).__node_;
    if ( v12.__node_ )
    {
      v10 = (std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::mapped_type *)&v12.__node_[5];
LABEL_21:
      v4 = v10;
    }
  }
  if ( (v27[0] & 1) != 0 )
LABEL_23:
    operator delete(v28);
  return v4;
}


// Address: 0x12bcbe0 | Name: _ZN3RBX12LocalizationL24loadDateTimeLocaleConfigERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::Localization::loadDateTimeLocaleConfig(const std::string *localeId)
{
  __int64 v1; // rax
  RBX::ContentProvider *v2; // rbp
  const std::string *AssetTypeNone; // rax
  char *v4; // r14
  size_t v5; // rax
  size_t v6; // rbp
  __int8 *v7; // r15
  size_t v8; // rbx
  RBX::json::Value v9; // rax
  __m128i *v10; // rax
  RBX::json::Value v11; // rax
  __m128i *v12; // rax
  RBX::json::Value v13; // rax
  __m128i *v14; // rax
  RBX::json::Value v15; // rax
  __m128i *v16; // rax
  RBX::json::Value v17; // rax
  __m128i *v18; // rax
  RBX::json::Value v19; // rax
  RBX::json::MemberIterator *v20; // r14
  std::unordered_map<std::string,std::string>::mapped_type *v21; // rax
  __m128i *v22; // rbp
  RBX::json::Value v23; // rax
  RBX::json::ArrayIteratorHelper *v24; // rbx
  RBX::json::Value v25; // rax
  RBX::json::Value v26; // rax
  RBX::json::Value v27; // rax
  RBX::json::ArrayIteratorHelper *v28; // r14
  int v29; // ebx
  std::__tree_node_base<void *> *v30; // r13
  std::__tree_node_base<void *> **p_right; // r12
  int left; // eax
  std::__tree_node_base<void *> *right; // rax
  char *v34; // r15
  std::__tree_node_base<void *> *v35; // rsi
  __m128i *v36; // rbx
  __m128i *v37; // rbx
  RBX::Localization::DateTimeLocaleConfig *v38; // rax
  boost::detail::sp_counted_base *pi; // rbx
  void *v41; // rax
  RBX::json::Value v42; // [rsp+0h] [rbp-348h] BYREF
  void *v43; // [rsp+10h] [rbp-338h]
  RBX::json::ArrayIteratorHelper v44; // [rsp+20h] [rbp-328h] BYREF
  bool isDead; // [rsp+28h] [rbp-320h]
  RBX::json::ArrayIterator rhs; // [rsp+30h] [rbp-318h] BYREF
  bool v47; // [rsp+38h] [rbp-310h]
  RBX::json::ArrayIterator v48; // [rsp+40h] [rbp-308h] BYREF
  bool v49; // [rsp+48h] [rbp-300h]
  RBX::json::Value v50; // [rsp+50h] [rbp-2F8h] BYREF
  void *v51; // [rsp+60h] [rbp-2E8h]
  __m128i dest; // [rsp+70h] [rbp-2D8h] BYREF
  void *ptr; // [rsp+80h] [rbp-2C8h] BYREF
  __m128i v54; // [rsp+88h] [rbp-2C0h] BYREF
  void *v55; // [rsp+98h] [rbp-2B0h]
  __int128 v56; // [rsp+C8h] [rbp-280h]
  void *v57[2]; // [rsp+D8h] [rbp-270h]
  int v58; // [rsp+E8h] [rbp-260h]
  _QWORD v59[18]; // [rsp+F0h] [rbp-258h] BYREF
  int v60; // [rsp+180h] [rbp-1C8h]
  RBX::json::Document v61; // [rsp+188h] [rbp-1C0h] BYREF
  std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::key_type *__k; // [rsp+1A0h] [rbp-1A8h]
  RBX::json::ArrayIterator v63; // [rsp+1A8h] [rbp-1A0h] BYREF
  RBX::json::ArrayIteratorHelper v64; // [rsp+1B0h] [rbp-198h] BYREF
  char v65; // [rsp+1B8h] [rbp-190h] BYREF
  char v66; // [rsp+1B9h] [rbp-18Fh] BYREF
  char *s; // [rsp+1C8h] [rbp-180h]
  __m128i v68; // [rsp+1D0h] [rbp-178h] BYREF
  void *v69; // [rsp+1E0h] [rbp-168h]
  RBX::json::ArrayIterator v70; // [rsp+1F0h] [rbp-158h] BYREF
  boost::shared_ptr<std::istream > v71; // [rsp+1F8h] [rbp-150h] BYREF
  unsigned __int8 v72[16]; // [rsp+208h] [rbp-140h] BYREF
  void *v73; // [rsp+218h] [rbp-130h]
  __int128 v74; // [rsp+220h] [rbp-128h] BYREF
  __int128 v75; // [rsp+230h] [rbp-118h] BYREF
  __int128 v76; // [rsp+240h] [rbp-108h]
  __int128 v77; // [rsp+250h] [rbp-F8h] BYREF
  __int128 v78; // [rsp+260h] [rbp-E8h] BYREF
  __int128 v79; // [rsp+270h] [rbp-D8h]
  __int128 v80; // [rsp+280h] [rbp-C8h] BYREF
  std::unordered_map<std::string,std::string> v81; // [rsp+290h] [rbp-B8h] BYREF
  int v82; // [rsp+2B8h] [rbp-90h]
  std::__tree_node_base<void *> **v83; // [rsp+2C0h] [rbp-88h]
  std::__tree_node_base<void *> *__root[2]; // [rsp+2C8h] [rbp-80h] BYREF
  __int128 v85; // [rsp+2D8h] [rbp-70h]
  __int128 v86; // [rsp+2E8h] [rbp-60h]
  int v87; // [rsp+2F8h] [rbp-50h]
  RBX::json::Value v88; // [rsp+308h] [rbp-40h] BYREF

  if ( std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::DateTimeLocaleConfig>>>::find<std::string>(
         &stru_2A13900.__table_,
         localeId).__node_ )
    return 1;
  memset(&v81, 0, sizeof(v81));
  v80 = 0;
  v79 = 0;
  v78 = 0;
  v77 = 0;
  v76 = 0;
  v75 = 0;
  v74 = 0;
  v82 = 1065353216;
  *(_OWORD *)__root = 0;
  v83 = __root;
  v86 = 0;
  v85 = 0;
  v87 = 1065353216;
  __k = localeId;
  std::operator+<char>(&dest, "rbxasset://configs/DateTimeLocaleConfigs/", localeId);
  v1 = std::string::append(&dest, ".json");
  v69 = *(void **)(v1 + 16);
  v68 = _mm_loadu_si128((const __m128i *)v1);
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  if ( (dest.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  RBX::ContentId::fromUrl(v72, (__int64)&v68);
  v2 = (RBX::ContentProvider *)operator new(0x170u);
  RBX::ContentProvider::ContentProvider(v2);
  AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
  RBX::ContentProvider::getContentSync(&v71, v2, (const RBX::ContentId *)v72, AssetTypeNone, 1, 1);
  ptr = &off_28751D8;
  v59[0] = &off_2875320;
  dest = (__m128i)(unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v59, &v54);
  v59[17] = 0;
  v60 = -1;
  dest.m128i_i64[0] = (__int64)&off_28751B0;
  v59[0] = off_2875200;
  ptr = &off_28751D8;
  std::streambuf::basic_streambuf(&v54);
  v54.m128i_i64[0] = (__int64)&off_28753A8;
  *(_OWORD *)v57 = 0;
  v56 = 0;
  v58 = 24;
  std::ostream::operator<<(&ptr, *(_QWORD *)((char *)v71.px + *(_QWORD *)(*(_QWORD *)v71.px - 24LL) + 40));
  std::stringbuf::str((__int64)&v65, (__int64)&v54);
  dest.m128i_i64[0] = (__int64)&off_28751B0;
  v59[0] = off_2875200;
  ptr = &off_28751D8;
  v54.m128i_i64[0] = (__int64)&off_28753A8;
  if ( (v56 & 1) != 0 )
    operator delete(v57[0]);
  std::streambuf::~streambuf(&v54);
  std::iostream::~iostream(&dest, off_2875218);
  std::ios::~ios(v59);
  if ( (v65 & 1) != 0 )
    v4 = s;
  else
    v4 = &v66;
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v41);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (__int8 *)operator new(v8);
    ptr = v7;
    dest.m128i_i64[0] = v8 | 1;
    dest.m128i_i64[1] = v6;
    goto LABEL_14;
  }
  dest.m128i_i8[0] = 2 * v5;
  v7 = &dest.m128i_i8[1];
  if ( v5 )
LABEL_14:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  RBX::json::parse(&v61, (const std::string *)&dest);
  if ( (dest.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v9 = RBX::json::Value::operator[](&v61, "months");
  dest.m128i_i64[0] = (__int64)v9.value;
  dest.m128i_i8[8] = v9.isDead;
  v44.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v48.it = RBX::json::ArrayIteratorHelper::begin(&v44).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v44).it;
  while ( RBX::json::ArrayIterator::operator!=(&v48, &rhs) )
  {
    v50 = RBX::json::ArrayIterator::operator*(&v48);
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v50, &v42);
    v10 = (__m128i *)*((_QWORD *)&v74 + 1);
    if ( *((_QWORD *)&v74 + 1) >= (unsigned __int64)v75 )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(
        (std::vector<std::string> *)&v74,
        (std::string *)&dest);
      if ( (dest.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
LABEL_25:
        operator delete(v43);
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)&v74 + 1) + 16LL) = ptr;
      *v10 = _mm_load_si128(&dest);
      dest = 0;
      ptr = 0;
      *((_QWORD *)&v74 + 1) += 24LL;
      if ( ((__int64)v42.value & 1) != 0 )
        goto LABEL_25;
    }
    RBX::json::ArrayIterator::operator++(&v48);
  }
  v11 = RBX::json::Value::operator[](&v61, "monthsShort");
  dest.m128i_i64[0] = (__int64)v11.value;
  dest.m128i_i8[8] = v11.isDead;
  v44.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v48.it = RBX::json::ArrayIteratorHelper::begin(&v44).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v44).it;
  while ( RBX::json::ArrayIterator::operator!=(&v48, &rhs) )
  {
    v50 = RBX::json::ArrayIterator::operator*(&v48);
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v50, &v42);
    v12 = (__m128i *)v76;
    if ( (unsigned __int64)v76 >= *((_QWORD *)&v76 + 1) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(
        (std::vector<std::string> *)((char *)&v75 + 8),
        (std::string *)&dest);
      if ( (dest.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
LABEL_35:
        operator delete(v43);
    }
    else
    {
      *(_QWORD *)(v76 + 16) = ptr;
      *v12 = _mm_load_si128(&dest);
      dest = 0;
      ptr = 0;
      *(_QWORD *)&v76 = v76 + 24;
      if ( ((__int64)v42.value & 1) != 0 )
        goto LABEL_35;
    }
    RBX::json::ArrayIterator::operator++(&v48);
  }
  v13 = RBX::json::Value::operator[](&v61, "weekdays");
  dest.m128i_i64[0] = (__int64)v13.value;
  dest.m128i_i8[8] = v13.isDead;
  v44.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v48.it = RBX::json::ArrayIteratorHelper::begin(&v44).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v44).it;
  while ( RBX::json::ArrayIterator::operator!=(&v48, &rhs) )
  {
    v50 = RBX::json::ArrayIterator::operator*(&v48);
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v50, &v42);
    v14 = (__m128i *)*((_QWORD *)&v77 + 1);
    if ( *((_QWORD *)&v77 + 1) >= (unsigned __int64)v78 )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(
        (std::vector<std::string> *)&v77,
        (std::string *)&dest);
      if ( (dest.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
LABEL_45:
        operator delete(v43);
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)&v77 + 1) + 16LL) = ptr;
      *v14 = _mm_load_si128(&dest);
      dest = 0;
      ptr = 0;
      *((_QWORD *)&v77 + 1) += 24LL;
      if ( ((__int64)v42.value & 1) != 0 )
        goto LABEL_45;
    }
    RBX::json::ArrayIterator::operator++(&v48);
  }
  v15 = RBX::json::Value::operator[](&v61, "weekdaysShort");
  dest.m128i_i64[0] = (__int64)v15.value;
  dest.m128i_i8[8] = v15.isDead;
  v44.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v48.it = RBX::json::ArrayIteratorHelper::begin(&v44).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v44).it;
  while ( RBX::json::ArrayIterator::operator!=(&v48, &rhs) )
  {
    v50 = RBX::json::ArrayIterator::operator*(&v48);
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v50, &v42);
    v16 = (__m128i *)v79;
    if ( (unsigned __int64)v79 >= *((_QWORD *)&v79 + 1) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(
        (std::vector<std::string> *)((char *)&v78 + 8),
        (std::string *)&dest);
      if ( (dest.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
LABEL_55:
        operator delete(v43);
    }
    else
    {
      *(_QWORD *)(v79 + 16) = ptr;
      *v16 = _mm_load_si128(&dest);
      dest = 0;
      ptr = 0;
      *(_QWORD *)&v79 = v79 + 24;
      if ( ((__int64)v42.value & 1) != 0 )
        goto LABEL_55;
    }
    RBX::json::ArrayIterator::operator++(&v48);
  }
  v17 = RBX::json::Value::operator[](&v61, "weekdaysMin");
  dest.m128i_i64[0] = (__int64)v17.value;
  dest.m128i_i8[8] = v17.isDead;
  v44.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v48.it = RBX::json::ArrayIteratorHelper::begin(&v44).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v44).it;
  while ( RBX::json::ArrayIterator::operator!=(&v48, &rhs) )
  {
    v50 = RBX::json::ArrayIterator::operator*(&v48);
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v50, &v42);
    v18 = (__m128i *)*((_QWORD *)&v80 + 1);
    if ( (std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> **)*((_QWORD *)&v80 + 1) >= v81.__table_.__bucket_list_.__ptr_.__value_ )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(
        (std::vector<std::string> *)&v80,
        (std::string *)&dest);
      if ( (dest.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
LABEL_65:
        operator delete(v43);
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)&v80 + 1) + 16LL) = ptr;
      *v18 = _mm_load_si128(&dest);
      dest = 0;
      ptr = 0;
      *((_QWORD *)&v80 + 1) += 24LL;
      if ( ((__int64)v42.value & 1) != 0 )
        goto LABEL_65;
    }
    RBX::json::ArrayIterator::operator++(&v48);
  }
  v19 = RBX::json::Value::operator[](&v61, "longDateFormat");
  dest.m128i_i64[0] = (__int64)v19.value;
  dest.m128i_i8[8] = v19.isDead;
  v44.value = RBX::json::Value::members((const RBX::json::Value *)&dest).value;
  RBX::json::MemberIteratorHelper::begin((const RBX::json::MemberIteratorHelper *)&v44);
  RBX::json::MemberIteratorHelper::end((const RBX::json::MemberIteratorHelper *)&v44);
  while ( RBX::json::MemberIterator::operator!=(
            (const RBX::json::MemberIterator *)&v48,
            (const RBX::json::MemberIterator *)&rhs) )
  {
    v20 = RBX::json::MemberIterator::operator*((RBX::json::MemberIterator *)&v48);
    v50 = RBX::json::MemberIterator::value(v20);
    dest = 0;
    ptr = 0;
    RBX::json::Value::get(&v42);
    if ( (dest.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
    RBX::json::MemberIterator::name((RBX::json::MemberIterator *)&dest);
    v21 = std::unordered_map<std::string,std::string>::operator[](
            (std::unordered_map<std::string,std::string> *)&v81.__table_.__bucket_list_.__ptr_.std::__compressed_pair_elem<std::__bucket_list_deallocator<std::allocator<std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *> >,1,false>,
            (const std::unordered_map<std::string,std::string>::key_type *)&dest);
    v22 = (__m128i *)v21;
    if ( (*(_BYTE *)v21 & 1) != 0 )
    {
      **((_BYTE **)v21 + 2) = 0;
      *((_QWORD *)v21 + 1) = 0;
    }
    else
    {
      *(_WORD *)v21 = 0;
    }
    std::string::reserve(v21, 0);
    v22[1].m128i_i64[0] = (__int64)v43;
    *v22 = _mm_load_si128((const __m128i *)&v42);
    v42 = 0;
    v43 = 0;
    if ( (dest.m128i_i8[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v42.value & 1) != 0 )
        operator delete(v43);
    }
    RBX::json::MemberIterator::operator++((RBX::json::MemberIterator *)&v48);
  }
  RBX::json::MemberIterator::~MemberIterator((RBX::json::MemberIterator *)&rhs);
  RBX::json::MemberIterator::~MemberIterator((RBX::json::MemberIterator *)&v48);
  v23 = RBX::json::Value::operator[](&v61, "meridiem");
  dest.m128i_i64[0] = (__int64)v23.value;
  dest.m128i_i8[8] = v23.isDead;
  v64.value = RBX::json::Value::elements((const RBX::json::Value *)&dest).value;
  v63.it = RBX::json::ArrayIteratorHelper::begin(&v64).it;
  v70.it = RBX::json::ArrayIteratorHelper::end(&v64).it;
  v24 = &v44;
LABEL_79:
  if ( RBX::json::ArrayIterator::operator!=(&v63, &v70) )
  {
    v25 = RBX::json::ArrayIterator::operator*(&v63);
    v44.value = v25.value;
    isDead = v25.isDead;
    v26 = RBX::json::Value::operator[]((const RBX::json::Value *)v24, "lowerCase");
    v48.it = v26.value;
    v49 = v26.isDead;
    v42 = 0;
    v43 = 0;
    RBX::json::Value::getString(&dest, &v48, &v42);
    v27 = RBX::json::Value::operator[]((const RBX::json::Value *)v24, "upperCase");
    rhs.it = v27.value;
    v47 = v27.isDead;
    v50 = 0;
    v51 = 0;
    RBX::json::Value::getString(&v54, &rhs, &v50);
    v28 = v24;
    v88 = RBX::json::Value::operator[]((const RBX::json::Value *)v24, "startFrom");
    v29 = RBX::json::Value::get<int>(&v88, 0);
    v30 = __root[0];
    p_right = __root;
    if ( !__root[0] )
    {
      v30 = (std::__tree_node_base<void *> *)__root;
      goto LABEL_88;
    }
    while ( 1 )
    {
      left = (int)v30[1].__left_;
      if ( v29 >= left )
      {
        if ( left >= v29 )
          goto LABEL_88;
        p_right = &v30->__right_;
        right = v30->__right_;
        if ( !right )
          goto LABEL_88;
      }
      else
      {
        right = v30->__left_;
        p_right = &v30->__left_;
        if ( !v30->__left_ )
        {
          p_right = &v30->__left_;
LABEL_88:
          v34 = (char *)*p_right;
          if ( !*p_right )
          {
            v34 = (char *)operator new(0x58u);
            *((_DWORD *)v34 + 8) = v29;
            *(_OWORD *)(v34 + 72) = 0;
            *(_OWORD *)(v34 + 56) = 0;
            *(_OWORD *)(v34 + 40) = 0;
            *(_OWORD *)v34 = 0;
            *((_QWORD *)v34 + 2) = v30;
            *p_right = (std::__tree_node_base<void *> *)v34;
            if ( *v83 )
            {
              v83 = (std::__tree_node_base<void *> **)*v83;
              v35 = *p_right;
            }
            else
            {
              v35 = (std::__tree_node_base<void *> *)v34;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(__root[0], v35);
            ++__root[1];
          }
          v36 = (__m128i *)(v34 + 40);
          if ( (v34[40] & 1) != 0 )
          {
            **((_BYTE **)v34 + 7) = 0;
            *((_QWORD *)v34 + 6) = 0;
          }
          else
          {
            v36->m128i_i16[0] = 0;
          }
          std::string::reserve(v34 + 40, 0);
          *((_QWORD *)v34 + 7) = ptr;
          *v36 = dest;
          dest = 0;
          ptr = 0;
          v37 = (__m128i *)(v34 + 64);
          if ( (v34[64] & 1) != 0 )
          {
            **((_BYTE **)v34 + 10) = 0;
            *((_QWORD *)v34 + 9) = 0;
          }
          else
          {
            v37->m128i_i16[0] = 0;
          }
          std::string::reserve(v37, 0);
          *((_QWORD *)v34 + 10) = v55;
          *v37 = _mm_loadu_si128(&v54);
          v54 = 0;
          v55 = 0;
          if ( (dest.m128i_i8[0] & 1) != 0 )
            operator delete(ptr);
          v24 = v28;
          if ( ((__int64)v50.value & 1) != 0 )
            operator delete(v51);
          if ( ((__int64)v42.value & 1) != 0 )
            operator delete(v43);
          RBX::json::ArrayIterator::operator++(&v63);
          goto LABEL_79;
        }
      }
      v30 = right;
    }
  }
  v38 = std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::operator[](&stru_2A13900, __k);
  RBX::Localization::DateTimeLocaleConfig::operator=(v38, (const RBX::Localization::DateTimeLocaleConfig *)&v74);
  RBX::json::Document::~Document(&v61);
  if ( (v65 & 1) != 0 )
    operator delete(s);
  pi = v71.pn.pi_;
  if ( v71.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( (v72[0] & 1) != 0 )
    operator delete(v73);
  if ( (v68.m128i_i8[0] & 1) != 0 )
    operator delete(v69);
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)&v74);
  return 1;
}


// Address: 0x12be040 | Name: _ZN3RBX12Localization41readPositiveIntsFromStringWithExactFormatEPKcmS2_Pi
bool __fastcall RBX::Localization::readPositiveIntsFromStringWithExactFormat(
        const char *buffer,
        size_t bufferSize,
        const char *format,
        int *target)
{
  char v4; // r8
  size_t v5; // r11
  char v6; // r9
  int v7; // r10d
  int v8; // r8d

  v4 = *format;
  v5 = 0;
  if ( !bufferSize || !v4 )
    return v5 == bufferSize && v4 == 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = buffer[v5];
    if ( (unsigned __int8)(buffer[v5] - 48) > 9u )
      break;
    if ( v4 != 35 )
      return 0;
    if ( v6 )
    {
      v8 = *target;
    }
    else
    {
      *target = 0;
      v8 = 0;
    }
    *target = v7 + 10 * v8 - 48;
    v6 = 1;
LABEL_14:
    v4 = format[++v5];
    if ( v5 >= bufferSize || !v4 )
      return v5 == bufferSize && v4 == 0;
  }
  if ( v4 == (_BYTE)v7 )
  {
    if ( v6 )
      ++target;
    v6 = 0;
    goto LABEL_14;
  }
  return 0;
}


// Address: 0x12be0e0 | Name: _ZN3RBX12Localization18DateTimeComponentsC2Ev
void __fastcall RBX::Localization::DateTimeComponents::DateTimeComponents(RBX::Localization::DateTimeComponents *this)
{
  *(_OWORD *)this->components = 0;
  *(_QWORD *)&this->components[4] = 0;
}


// Address: 0x12be0f0 | Name: _ZNK3RBX12Localization18DateTimeComponents7getYearEv
int __fastcall RBX::Localization::DateTimeComponents::getYear(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[0];
}


// Address: 0x12be100 | Name: _ZNK3RBX12Localization18DateTimeComponents8getMonthEv
int __fastcall RBX::Localization::DateTimeComponents::getMonth(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[1];
}


// Address: 0x12be110 | Name: _ZNK3RBX12Localization18DateTimeComponents6getDayEv
int __fastcall RBX::Localization::DateTimeComponents::getDay(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[2];
}


// Address: 0x12be120 | Name: _ZNK3RBX12Localization18DateTimeComponents7getHourEv
int __fastcall RBX::Localization::DateTimeComponents::getHour(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[3];
}


// Address: 0x12be130 | Name: _ZNK3RBX12Localization18DateTimeComponents9getMinuteEv
int __fastcall RBX::Localization::DateTimeComponents::getMinute(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[4];
}


// Address: 0x12be140 | Name: _ZNK3RBX12Localization18DateTimeComponents9getSecondEv
int __fastcall RBX::Localization::DateTimeComponents::getSecond(const RBX::Localization::DateTimeComponents *this)
{
  return this->components[5];
}


// Address: 0x12be150 | Name: _ZN3RBX12Localization18DateTimeComponents7setYearEi
void __fastcall RBX::Localization::DateTimeComponents::setYear(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[0] = val;
}


// Address: 0x12be160 | Name: _ZN3RBX12Localization18DateTimeComponents8setMonthEi
void __fastcall RBX::Localization::DateTimeComponents::setMonth(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[1] = val;
}


// Address: 0x12be170 | Name: _ZN3RBX12Localization18DateTimeComponents6setDayEi
void __fastcall RBX::Localization::DateTimeComponents::setDay(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[2] = val;
}


// Address: 0x12be180 | Name: _ZN3RBX12Localization18DateTimeComponents7setHourEi
void __fastcall RBX::Localization::DateTimeComponents::setHour(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[3] = val;
}


// Address: 0x12be190 | Name: _ZN3RBX12Localization18DateTimeComponents9setMinuteEi
void __fastcall RBX::Localization::DateTimeComponents::setMinute(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[4] = val;
}


// Address: 0x12be1a0 | Name: _ZN3RBX12Localization18DateTimeComponents9setSecondEi
void __fastcall RBX::Localization::DateTimeComponents::setSecond(RBX::Localization::DateTimeComponents *this, int val)
{
  this->components[5] = val;
}


// Address: 0x12be1b0 | Name: _ZN3RBX12Localization18DateTimeComponents15getMutableArrayEv
int *__fastcall RBX::Localization::DateTimeComponents::getMutableArray(RBX::Localization::DateTimeComponents *this)
{
  return this->components;
}


// Address: 0x12be1c0 | Name: _ZNK3RBX12Localization18DateTimeComponents10populateTmER2tm
void __fastcall RBX::Localization::DateTimeComponents::populateTm(
        const RBX::Localization::DateTimeComponents *this,
        tm *timeInfo)
{
  timeInfo->tm_sec = this->components[5];
  timeInfo->tm_min = this->components[4];
  timeInfo->tm_hour = this->components[3];
  timeInfo->tm_mday = this->components[2];
  timeInfo->tm_mon = this->components[1] - 1;
  timeInfo->tm_year = this->components[0] - 1900;
  *(_QWORD *)&timeInfo->tm_wday = -1;
  timeInfo->tm_isdst = -1;
}


// Address: 0x12be200 | Name: _ZNK3RBX12Localization18DateTimeComponents9plausibleEv
bool __fastcall RBX::Localization::DateTimeComponents::plausible(const RBX::Localization::DateTimeComponents *this)
{
  bool result; // al

  result = 0;
  if ( (unsigned int)(this->components[2] - 1) <= 0x1E
    && (unsigned int)(this->components[0] - 1970) <= 0x43
    && (unsigned int)(this->components[1] - 1) <= 0xB )
  {
    return this->components[3] < 0x19u && this->components[4] < 0x3Cu && this->components[5] < 0x3Du;
  }
  return result;
}


// Address: 0x12be240 | Name: _ZN3RBX12Localization21validateDateTimeValueERKNS_10Reflection7VariantE
void __fastcall RBX::Localization::validateDateTimeValue(const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // rbx

  if ( !value->_type->isNumber )
  {
    type = value->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != type )
      RBX::throw_runtime_error("Format string date/time parameters are encoded as numbers (seconds since Epoch) or iso8601 strings.\n");
  }
}


// Address: 0x12be270 | Name: _ZNK3RBX12Localization19ParameterTranslator22appendTranslatedNumberERKNS0_10FormatInfoEPKcmRNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::Localization::ParameterTranslator::appendTranslatedNumber(
        const RBX::Localization::ParameterTranslator *this,
        const RBX::Localization::FormatInfo *sourceFormatInfo,
        const char *text,
        size_t textSize,
        std::string *out)
{
  __int64 v8; // rbp
  int v9; // r13d
  signed int v10; // ebp
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  __int64 v13; // r13
  unsigned int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  std::string *v18; // rdi
  char *v19; // rsi
  __int64 v20; // rdx
  char v21[4]; // [rsp+14h] [rbp-54h] BYREF
  char v22[4]; // [rsp+18h] [rbp-50h] BYREF
  char buffer[4]; // [rsp+1Ch] [rbp-4Ch] BYREF
  __int64 v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+28h] [rbp-40h]
  const RBX::Localization::FormatInfo *v26; // [rsp+30h] [rbp-38h]

  v26 = sourceFormatInfo;
  v8 = (*((__int64 (__fastcall **)(const RBX::Localization::ParameterTranslator *))this->_vptr$ParameterTranslator + 3))(this);
  v9 = utf8::encode(*(_DWORD *)(v8 + 52), buffer);
  v10 = utf8::encode(*(_DWORD *)(v8 + 48), v22);
  v11 = *(unsigned __int8 *)out;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)out + 1);
  else
    v12 = v11 >> 1;
  std::string::reserve(out, textSize + v12);
  if ( textSize )
  {
    v25 = v9;
    v24 = v10;
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = (unsigned __int8)text[v13];
      v16 = byte_6143A0[v15];
      if ( v14 )
        v10 = v15 & 0x3F | (v10 << 6);
      else
        v10 = v15 & (0xFFu >> v16);
      v17 = v16 + 16LL * v14 + 256;
      v14 = byte_6143A0[v17];
      if ( !byte_6143A0[v17] )
      {
        if ( v10 == v26->decimalPoint )
        {
          v18 = out;
          v19 = buffer;
          v20 = v25;
        }
        else if ( v10 == v26->thousandsSeparator )
        {
          v18 = out;
          v19 = v22;
          v20 = v24;
        }
        else
        {
          v20 = utf8::encode(v10, v21);
          v18 = out;
          v19 = v21;
        }
        std::string::append(v18, v19, v20);
      }
      ++v13;
    }
    while ( textSize != v13 );
  }
}


// Address: 0x12be400 | Name: _ZN3RBX12Localization10ExpressionC2EPKcm
void __fastcall RBX::Localization::Expression::Expression(
        RBX::Localization::Expression *this,
        const char *format,
        const size_t length)
{
  size_t v3; // r14
  size_t v6; // rbp
  size_t v7; // rbx
  unsigned __int64 v8; // r12
  size_t v9; // r12
  size_t v10; // rax
  size_t v11; // rbp
  char *v12; // r14
  size_t v13; // rbx
  char *v14; // rbp
  unsigned __int64 v15; // rax
  size_t size; // rcx
  void *v17; // r14
  signed __int64 v18; // rbp
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // r12
  unsigned __int64 v22; // rax
  char *v23; // rax
  RBX::Localization::Parameter *v24; // rsi
  char v25; // al
  __int64 v26; // rsi
  struct _Unwind_Exception *v27; // rax
  double v28; // xmm0_8
  struct _Unwind_Exception *v29; // rbp
  int v30; // edx
  void *v31; // rax
  const char *v32; // rax
  void *v33; // rdi
  size_t v34; // [rsp+8h] [rbp-90h] BYREF
  __int128 dest; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  void **v37; // [rsp+28h] [rbp-70h]
  RBX::Localization::ParameterType pType; // [rsp+34h] [rbp-64h] BYREF
  RBX::Localization::Parameter v39; // [rsp+38h] [rbp-60h] BYREF
  char *v40; // [rsp+50h] [rbp-48h]
  size_t v41; // [rsp+58h] [rbp-40h]
  size_t v42; // [rsp+60h] [rbp-38h]

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
  pType = RBX::Localization::ParameterType::None;
  if ( length )
  {
    v3 = length;
    if ( length != 2 || *(_WORD *)format != *(_WORD *)off_285B418 )
    {
      v37 = (void **)((char *)this + 32);
      v34 = 0;
      v6 = length - 1;
      v7 = 0;
      v41 = length - 1;
      v42 = length;
      do
      {
        v25 = format[v7];
        v26 = (unsigned int)v25;
        if ( (_DWORD)v26 == 125 )
        {
          if ( v7 >= v6 || v25 != 125 || format[v7 + 1] != 125 )
            RBX::throw_runtime_error("Unescaped '}' at end of string, not part of a parameter token.");
          v34 = ++v7;
          std::string::push_back(this, 125);
        }
        else if ( (_DWORD)v26 == 123 )
        {
          if ( v7 >= v6 )
            RBX::throw_runtime_error("Incomplete parameter or unescaped '{' at end of string.");
          if ( v25 != 123 || format[v7 + 1] != 123 )
          {
            RBX::Localization::parseParameterToken(&v39, format, v3, &v34, &pType);
            v8 = *(unsigned __int8 *)this;
            if ( (v8 & 1) != 0 )
              v9 = *((_QWORD *)this + 1);
            else
              v9 = v8 >> 1;
            dest = 0;
            ptr = 0;
            v10 = strlen(format);
            if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
            {
              std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_47:
              v28 = std::__vector_base_common<true>::__throw_length_error(v37);
              v29 = v27;
              if ( v30 == 1 )
              {
                v31 = __cxa_begin_catch(v27);
                v32 = (const char *)(*(__int64 (__fastcall **)(void *, double))(*(_QWORD *)v31 + 16LL))(v31, v28);
                RBX::throw_runtime_error("\"%s\". %s", format, v32);
              }
              v33 = *v37;
              if ( *v37 )
              {
                *((_QWORD *)this + 5) = v33;
                operator delete(v33);
                if ( (*(_BYTE *)this & 1) == 0 )
LABEL_51:
                  _Unwind_Resume(v29);
              }
              else if ( (*(_BYTE *)this & 1) == 0 )
              {
                goto LABEL_51;
              }
              operator delete(*((void **)this + 2));
              _Unwind_Resume(v29);
            }
            v11 = v10;
            if ( v10 >= 0x17 )
            {
              v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v12 = (char *)operator new(v13);
              ptr = v12;
              *(_QWORD *)&dest = v13 | 1;
              *((_QWORD *)&dest + 1) = v11;
            }
            else
            {
              LOBYTE(dest) = 2 * v10;
              v12 = (char *)&dest + 1;
              if ( !v10 )
                goto LABEL_14;
            }
            memcpy(v12, format, v11);
LABEL_14:
            v12[v11] = 0;
            std::string::append(this, &dest, v39.offset, v39.size);
            if ( (dest & 1) != 0 )
              operator delete(ptr);
            v39.offset = v9;
            v14 = (char *)*((_QWORD *)this + 5);
            v15 = *((_QWORD *)this + 6);
            if ( (unsigned __int64)v14 >= v15 )
            {
              v17 = *v37;
              v18 = v14 - (_BYTE *)*v37;
              v19 = 0xAAAAAAAAAAAAAAABLL * (v18 >> 3);
              if ( v19 + 1 > 0xAAAAAAAAAAAAAAALL )
                goto LABEL_47;
              v20 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v15 - (_QWORD)v17) >> 3);
              v21 = 0xAAAAAAAAAAAAAAALL;
              if ( v20 > 0x555555555555554LL )
                goto LABEL_23;
              v22 = 2 * v20;
              if ( v22 < v19 + 1 )
                v22 = v19 + 1;
              v21 = v22;
              if ( v22 )
              {
LABEL_23:
                v23 = (char *)operator new(24 * v21);
              }
              else
              {
                v21 = 0;
                v23 = 0;
              }
              v24 = (RBX::Localization::Parameter *)&v23[8 * (v18 >> 3)];
              v40 = &v23[24 * v21];
              *v24 = v39;
              if ( v18 > 0 )
                memcpy(&v24[v18 / -24], v17, v18);
              *((_QWORD *)this + 4) = &v24[v18 / -24];
              *((_QWORD *)this + 5) = v24 + 1;
              *((_QWORD *)this + 6) = v40;
              if ( v17 )
                operator delete(v17);
            }
            else
            {
              *((_QWORD *)v14 + 2) = *(_QWORD *)&v39.index;
              size = v39.size;
              *(_QWORD *)v14 = v39.offset;
              *((_QWORD *)v14 + 1) = size;
              *((_QWORD *)this + 5) += 24LL;
            }
            v7 = v34;
            v3 = v42;
            v6 = v41;
            goto LABEL_42;
          }
          v34 = ++v7;
          std::string::push_back(this, 123);
        }
        else
        {
          std::string::push_back(this, v26);
        }
        ++*((_QWORD *)this + 3);
LABEL_42:
        v34 = ++v7;
      }
      while ( v7 < v3 );
    }
  }
}


// Address: 0x12be840 | Name: _ZN3RBX12LocalizationL19parseParameterTokenEPKcmRmRNS0_13ParameterTypeE
RBX::Localization::Parameter *__fastcall RBX::Localization::parseParameterToken(
        RBX::Localization::Parameter *__return_ptr retstr,
        const char *format,
        const size_t length,
        size_t *offset,
        RBX::Localization::ParameterType *pType)
{
  size_t v5; // r15
  const char *v6; // r12
  const char *v8; // rdi
  __int64 v9; // rax
  size_t v10; // rsi
  size_t v11; // r14
  RBX::Localization::FormatType next; // r9d
  size_t v13; // rbp
  size_t v14; // r13
  size_t v15; // rax
  size_t v16; // rcx
  char *v17; // rax
  size_t v18; // rbx
  std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatType> > >::const_iterator v19; // rax
  RBX::Localization::FormatType v20; // ebp
  size_t v21; // rdi
  RBX::Localization::ParameterType v22; // eax
  size_t *v23; // rbx
  size_t v24; // rax
  int v25; // ebp
  RBX::Localization::Parameter *v26; // r8
  size_t v27; // rax
  char v28; // bl
  size_t v30; // rax
  char *v31; // r14
  size_t v32; // rax
  const char *v33; // rsi
  size_t v34; // r15
  char *v35; // r14
  size_t v36; // rbx
  const char *v37; // rsi
  size_t v38; // rax
  size_t v39; // r15
  char *v40; // r14
  size_t v41; // rax
  size_t v42; // r15
  char *v43; // r14
  const char *v44; // rsi
  size_t v45; // rbx
  const char *v46; // rsi
  size_t v47; // rbx
  const char *v48; // rsi
  _BYTE v49[8]; // [rsp+8h] [rbp-A0h] BYREF
  __int128 v50; // [rsp+10h] [rbp-98h] BYREF
  void *ptr; // [rsp+20h] [rbp-88h]
  char v52; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v53[15]; // [rsp+31h] [rbp-77h] BYREF
  void *v54; // [rsp+40h] [rbp-68h]
  void *dest; // [rsp+48h] [rbp-60h]
  size_t v56; // [rsp+50h] [rbp-58h]
  size_t v57; // [rsp+58h] [rbp-50h]
  size_t v58; // [rsp+60h] [rbp-48h]
  RBX::Localization::ParameterType *v59; // [rsp+68h] [rbp-40h]
  size_t *v60; // [rsp+70h] [rbp-38h]

  v5 = *offset;
  if ( *offset >= length )
LABEL_5:
    RBX::throw_runtime_error("Incomplete parameter token at end of string.", format, length, offset, pType);
  v6 = format;
  v8 = &format[v5];
  v9 = -1;
  while ( v8[v9 + 1] != 125 )
  {
    format = (const char *)(v5 + v9++ + 2);
    if ( (unsigned __int64)format >= length )
      goto LABEL_5;
  }
  v10 = v5 + 1;
  v11 = v5 + v9 + 1;
  if ( v11 <= v5 + 1 )
    RBX::throw_runtime_error("Empty parameter token at [%zu]", v10);
  next = RBX::Localization::FormatType::String;
  if ( v5 >= v11 )
  {
    v14 = *offset;
    goto LABEL_26;
  }
  v13 = v9;
  v14 = *offset;
  while ( v6[v14] != 58 )
  {
    ++v14;
    --v13;
    if ( v14 >= v11 )
      goto LABEL_26;
  }
  if ( v14 <= v10 )
    RBX::throw_runtime_error("Empty parameter name at [%zu]", v10);
  v59 = pType;
  v60 = offset;
  v56 = v5 + 1;
  v57 = v14 + 1;
  if ( v14 >= v5 + v9 )
    RBX::throw_runtime_error("Empty parameter format specifier at [%zu]", v57);
  v50 = 0;
  ptr = 0;
  v15 = strlen(v6);
  if ( v15 >= 0xFFFFFFFFFFFFFFF0LL )
    goto LABEL_49;
  v16 = v15;
  v58 = v15;
  if ( v15 >= 0x17 )
  {
    dest = retstr;
    v18 = (v15 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v17 = (char *)operator new(v18);
    v16 = v58;
    ptr = v17;
    *(_QWORD *)&v50 = v18 | 1;
    retstr = (RBX::Localization::Parameter *)dest;
    *((_QWORD *)&v50 + 1) = v58;
  }
  else
  {
    LOBYTE(v50) = 2 * v15;
    v17 = (char *)&v50 + 1;
    if ( !v16 )
      goto LABEL_21;
  }
  dest = v17;
  memcpy(v17, v6, v16);
  v17 = (char *)dest;
  v16 = v58;
LABEL_21:
  v17[v16] = 0;
  std::string::basic_string(&v52, &v50, v57, v13, v49);
  if ( (v50 & 1) != 0 )
    operator delete(ptr);
  v19.__node_ = std::__hash_table<std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,RBX::Localization::FormatType>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,RBX::Localization::FormatType>>>::find<std::string>(
                  &stru_2A13708,
                  (const std::string *)&v52).__node_;
  v10 = v56;
  offset = v60;
  pType = v59;
  if ( !v19.__node_ )
  {
    if ( (v52 & 1) != 0 )
      v44 = (const char *)v54;
    else
      v44 = v53;
    RBX::throw_runtime_error("Unknown format specifier \"%s\"", v44);
  }
  next = (RBX::Localization::FormatType)v19.__node_[5].__next_;
  if ( (v52 & 1) != 0 )
  {
    v20 = (RBX::Localization::FormatType)v19.__node_[5].__next_;
    operator delete(v54);
    next = v20;
    pType = v59;
    offset = v60;
    v10 = v56;
  }
LABEL_26:
  v21 = v14 - v10;
  v22 = *pType;
  if ( (unsigned __int8)(v6[v5 + 1] - 48) > 9u )
  {
    if ( (v22 | 2) == 2 )
    {
      *pType = RBX::Localization::ParameterType::Named;
      v25 = 0;
      if ( v14 == v10 )
        goto LABEL_43;
      v26 = retstr;
      v27 = v10;
      while ( 1 )
      {
        v28 = v6[v27];
        if ( (unsigned __int8)(v28 - 65) >= 0x1Au
          && (unsigned __int8)(v28 - 48) >= 0xAu
          && v28 != 95
          && (unsigned __int8)(v28 - 97) >= 0x1Au )
        {
          break;
        }
        if ( v14 == ++v27 )
        {
          retstr = v26;
          goto LABEL_43;
        }
      }
      v14 -= v10;
      v13 = v10;
      v50 = 0;
      ptr = 0;
      v32 = strlen(v6);
      if ( v32 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_49;
      v34 = v32;
      if ( v32 >= 0x17 )
      {
        v36 = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v35 = (char *)operator new(v36);
        ptr = v35;
        *(_QWORD *)&v50 = v36 | 1;
        *((_QWORD *)&v50 + 1) = v34;
      }
      else
      {
        LOBYTE(v50) = 2 * v32;
        v35 = (char *)&v50 + 1;
        if ( !v32 )
        {
LABEL_64:
          v35[v34] = 0;
          std::string::basic_string(&v52, &v50, v10, v14, v49);
          if ( (v50 & 1) != 0 )
            operator delete(ptr);
          if ( (v52 & 1) != 0 )
            v37 = (const char *)v54;
          else
            v37 = v53;
          RBX::throw_runtime_error("Invalid parameter name \"%s\".", v37);
        }
      }
      memcpy(v35, v6, v34);
      goto LABEL_64;
    }
    v14 -= v10;
    v13 = v10;
    v50 = 0;
    ptr = 0;
    v41 = strlen(v6);
    if ( v41 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_49;
    v42 = v41;
    if ( v41 >= 0x17 )
    {
      v47 = (v41 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v43 = (char *)operator new(v47);
      ptr = v43;
      *(_QWORD *)&v50 = v47 | 1;
      *((_QWORD *)&v50 + 1) = v42;
    }
    else
    {
      LOBYTE(v50) = 2 * v41;
      v43 = (char *)&v50 + 1;
      if ( !v41 )
      {
LABEL_93:
        v43[v42] = 0;
        std::string::basic_string(&v52, &v50, v10, v14, v49);
        if ( (v50 & 1) != 0 )
          operator delete(ptr);
        if ( (v52 & 1) != 0 )
          v48 = (const char *)v54;
        else
          v48 = v53;
        RBX::throw_runtime_error(
          "Inconsistent parameter types. Found named parameter \"%s\" after numeric parameter.",
          v48);
      }
    }
    memcpy(v43, v6, v42);
    goto LABEL_93;
  }
  dest = retstr;
  if ( (unsigned int)v22 >= RBX::Localization::ParameterType::Named )
  {
    v14 -= v10;
    v13 = v10;
    v50 = 0;
    ptr = 0;
    v38 = strlen(v6);
    if ( v38 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_49;
    v39 = v38;
    if ( v38 >= 0x17 )
    {
      v45 = (v38 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v40 = (char *)operator new(v45);
      ptr = v40;
      *(_QWORD *)&v50 = v45 | 1;
      *((_QWORD *)&v50 + 1) = v39;
    }
    else
    {
      LOBYTE(v50) = 2 * v38;
      v40 = (char *)&v50 + 1;
      if ( !v38 )
      {
LABEL_87:
        v40[v39] = 0;
        std::string::basic_string(&v52, &v50, v10, v14, v49);
        if ( (v50 & 1) != 0 )
          operator delete(ptr);
        if ( (v52 & 1) != 0 )
          v46 = (const char *)v54;
        else
          v46 = v53;
        RBX::throw_runtime_error(
          "Inconsistent parameter types. Found numeric parameter \"%s\" after named parameter.",
          v46);
      }
    }
    memcpy(v40, v6, v39);
    goto LABEL_87;
  }
  LODWORD(v56) = next;
  v23 = offset;
  *pType = RBX::Localization::ParameterType::Numeric;
  if ( v14 != v10 )
  {
    v24 = v10;
    while ( (unsigned __int8)(v6[v24] - 48) < 0xAu )
    {
      if ( v14 == ++v24 )
        goto LABEL_32;
    }
    v14 -= v10;
    v13 = v10;
    v50 = 0;
    ptr = 0;
    v30 = strlen(v6);
    if ( v30 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v5 = v30;
      if ( v30 < 0x17 )
      {
        LOBYTE(v50) = 2 * v30;
        v31 = (char *)&v50 + 1;
        if ( !v30 )
        {
LABEL_52:
          v31[v5] = 0;
          std::string::basic_string(&v52, &v50, v13, v14, v49);
          if ( (v50 & 1) != 0 )
            operator delete(ptr);
          if ( (v52 & 1) != 0 )
            v33 = (const char *)v54;
          else
            v33 = v53;
          RBX::throw_runtime_error("Invalid parameter index \"%s\".", v33);
        }
LABEL_51:
        memcpy(v31, v6, v5);
        goto LABEL_52;
      }
LABEL_50:
      v31 = (char *)operator new((v5 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v31;
      *(_QWORD *)&v50 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&v50 + 1) = v5;
      goto LABEL_51;
    }
LABEL_49:
    std::__basic_string_common<true>::__throw_length_error(&v50);
    goto LABEL_50;
  }
LABEL_32:
  v25 = strtol(&v6[v10], 0, 10);
  if ( v25 <= 0 )
    RBX::throw_runtime_error("Parameter index \"%d\" out of range. Parameter indexes must be > 0.", v25);
  v21 = 0;
  offset = v23;
  retstr = (RBX::Localization::Parameter *)dest;
  next = (int)v56;
LABEL_43:
  retstr->offset = v10;
  retstr->size = v21;
  retstr->index = v25;
  retstr->format = next;
  *offset = v11;
  return retstr;
}


// Address: 0x12bef40 | Name: _ZNK3RBX12Localization10Expression20isDangerouslyGeneralEv
bool __fastcall RBX::Localization::Expression::isDangerouslyGeneral(const RBX::Localization::Expression *this)
{
  bool result; // al
  __int64 v2; // rcx
  __int64 v3; // rdx

  if ( *((_QWORD *)this + 3) )
    return 0;
  v2 = *((_QWORD *)this + 4);
  v3 = *((_QWORD *)this + 5);
  if ( v3 - v2 == 24 && *(_DWORD *)(v2 + 20) == 11 )
    return 0;
  result = 1;
  if ( v2 != v3 )
  {
    while ( !*(_DWORD *)(v2 + 20) )
    {
      v2 += 24;
      if ( v3 == v2 )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x12bef90 | Name: _ZNK3RBX12Localization10Expression6formatERKNS_10Reflection7VariantERKNS0_19ParameterTranslatorE
RBX::Localization::Expression *__fastcall RBX::Localization::Expression::format(
        RBX::Localization::Expression *this,
        const RBX::Reflection::Variant *a2,
        const RBX::Reflection::Variant *a3,
        const RBX::Localization::ParameterTranslator *a4)
{
  const RBX::Localization::Parameter *v5; // rbp
  const RBX::Localization::Parameter *v6; // r15
  size_t v7; // rbx
  const char *v8; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = *(const RBX::Localization::Parameter **)&a2->value.data[16];
  v6 = *(const RBX::Localization::Parameter **)&a2->value.data[24];
  if ( v5 == v6 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 0;
    do
    {
      std::string::append(this, a2, v7, v5->offset - v7);
      v8 = (char *)&a2->_type + 1;
      if ( ((__int64)a2->_type & 1) != 0 )
        v8 = *(const char **)a2->value.data;
      RBX::Localization::appendParameter(v8, v5, a3, a4, this);
      v7 = v5->offset + v5->size;
      ++v5;
    }
    while ( v5 != v6 );
  }
  std::string::append(this, a2, v7, -1);
  return this;
}


// Address: 0x12bf060 | Name: _ZN3RBX12LocalizationL15appendParameterEPKcRKNS0_9ParameterERKNS_10Reflection7VariantERKNS0_19ParameterTranslatorERNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEE
void __fastcall RBX::Localization::appendParameter(
        const char *format,
        const RBX::Localization::Parameter *param,
        const RBX::Reflection::Variant *args,
        const RBX::Localization::ParameterTranslator *parameterTranslator,
        std::string *out)
{
  const char *v9; // r12
  const RBX::Reflection::Type *type; // rbp
  const RBX::Reflection::Type *v11; // rbp
  unsigned __int64 index; // rsi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // rax
  size_t v16; // rax
  size_t v17; // rbx
  char *v18; // rbp
  std::string *v19; // r15
  size_t v20; // r14
  char *v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rax
  volatile signed __int32 *v28; // rbx
  const RBX::Reflection::Type *v29; // rbx
  __int64 v30; // [rsp+0h] [rbp-88h] BYREF
  _QWORD *v31; // [rsp+8h] [rbp-80h] BYREF
  volatile signed __int32 *v32; // [rsp+10h] [rbp-78h]
  void *v33; // [rsp+18h] [rbp-70h]
  __int128 dest; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  const RBX::Localization::ParameterTranslator *v36; // [rsp+40h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v37; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v38; // [rsp+50h] [rbp-38h]

  v9 = format;
  type = args->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
  {
    v11 = args->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v11 )
    {
      v29 = args->_type;
      if ( v29 == RBX::Reflection::Type::getSingleton<void>() )
        RBX::throw_runtime_error("Found parameter token, but had no parameters");
      RBX::throw_runtime_error("Found parameter token but parameters was not a table");
    }
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(args);
    index = param->index;
    v13 = v31[1] - *v31;
    if ( !v13 )
      RBX::throw_runtime_error("Parameter index \"%d\" was out of range of empty array", index);
    v14 = 0x6DB6DB6DB6DB6DB7LL * (v13 >> 4);
    if ( (int)index <= 0 || v14 < index )
      RBX::throw_runtime_error("Parameter index \"%d\" was out of range [1-%zu]", index, v14);
    RBX::Localization::appendParameterValue(
      param->format,
      (const RBX::Reflection::Variant *)(112LL * ((int)index - 1) + *v31),
      parameterTranslator,
      out);
    if ( v32 && !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
    return;
  }
  v15 = RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(args);
  if ( param->index > 0 )
    RBX::throw_runtime_error("Expected array table, but table contained named arguments.", args, v15.pn.pi_);
  dest = 0;
  ptr = 0;
  v16 = strlen(format);
  if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_44:
    if ( ((unsigned __int8)v31 & 1) != 0 )
      v9 = (const char *)v33;
    RBX::throw_runtime_error("Parameter name \"%s\" not found in table", v9);
  }
  v17 = v16;
  if ( v16 >= 0x17 )
  {
    v36 = parameterTranslator;
    v19 = out;
    v20 = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v18 = (char *)operator new(v20);
    ptr = v18;
    *(_QWORD *)&dest = v20 | 1;
    *((_QWORD *)&dest + 1) = v17;
    out = v19;
    parameterTranslator = v36;
    goto LABEL_16;
  }
  LOBYTE(dest) = 2 * v16;
  v18 = (char *)&dest + 1;
  if ( v16 )
LABEL_16:
    memcpy(v18, format, v17);
  v18[v17] = 0;
  std::string::basic_string(&v31, &dest, param->offset, param->size, &v30);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v9 = (char *)&v31 + 1;
  if ( ((unsigned __int8)v31 & 1) != 0 )
  {
    v21 = (char *)v33;
    v22 = (unsigned __int64)v32;
    if ( v32 )
      goto LABEL_21;
LABEL_25:
    v24 = 0;
    goto LABEL_30;
  }
  v22 = (unsigned __int64)(unsigned __int8)v31 >> 1;
  v21 = (char *)&v31 + 1;
  if ( !v22 )
    goto LABEL_25;
LABEL_21:
  v23 = v22 & 1;
  if ( v22 == 1 )
  {
    v24 = 0;
    if ( !v23 )
      goto LABEL_30;
LABEL_29:
    v24 ^= (v24 << 6) + 2654435769u + (v24 >> 2) + *v21;
    goto LABEL_30;
  }
  v25 = v23 - v22;
  v24 = 0;
  do
  {
    v26 = v24 ^ (*v21 + (v24 >> 2) + (v24 << 6) + 2654435769u);
    v24 = v26 ^ (v21[1] + (v26 >> 2) + (v26 << 6) + 2654435769u);
    v21 += 2;
    v25 += 2LL;
  }
  while ( v25 );
  if ( v23 )
    goto LABEL_29;
LABEL_30:
  v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v37,
                2147483649u
              * ((21
                * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
                 ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24)))
                  ^ ((265 * ((~v24 + (v24 << 21)) ^ ((~v24 + (v24 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v31,
                (const std::equal_to<std::string > *)&v37->funcs_[(unsigned __int8)v37->current_]).node_;
  if ( !v27.node_ )
    goto LABEL_44;
  RBX::Localization::appendParameterValue(
    param->format,
    (const RBX::Reflection::Variant *)(&v27.node_->value_base_.data_.data_.align_ + 3),
    parameterTranslator,
    out);
  if ( ((unsigned __int8)v31 & 1) != 0 )
    operator delete(v33);
  v28 = v38;
  if ( v38 )
  {
    if ( !_InterlockedSub(v38 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
}


// Address: 0x12bf4d0 | Name: _ZNK3RBX12Localization10Expression8reformatERKNS0_10FormatInfoEPKcRKNSt3__16vectorINS0_7CaptureENS7_9allocatorIS9_EEEERKNS8_ImNSA_ImEEEERKNS0_19ParameterTranslatorE
std::string *__fastcall RBX::Localization::Expression::reformat(
        std::string *out,
        __int64 a2,
        RBX::Localization::FormatInfo *a3,
        void *a4,
        __int64 *a5,
        _QWORD *a6,
        RBX::Localization::ParameterTranslator *a7)
{
  __int64 v7; // rcx
  __int64 v8; // r12
  __int64 v9; // rax
  std::string *v10; // r15
  __int64 v11; // rbp
  __int64 v12; // rbx
  unsigned __int64 v13; // r13
  size_t v14; // r14
  size_t v15; // rbp
  char *v16; // rax
  size_t v17; // rbp
  std::string *v18; // r14
  char *v19; // r12
  __int64 v20; // rcx
  unsigned __int64 v21; // r13
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r13
  __int64 v25; // r15
  _QWORD *v26; // rdx
  size_t v27; // rcx
  size_t v28; // rax
  __int64 v29; // rbp
  const char *v30; // r14
  char *v31; // r15
  unsigned int v32; // r13d
  unsigned int v33; // eax
  int v34; // eax
  int v35; // eax
  const char **v36; // rcx
  const char **v37; // rbp
  __int64 v38; // r12
  const char *v39; // r14
  char *v40; // rbp
  unsigned int v41; // r15d
  unsigned int v42; // eax
  int v43; // eax
  int v44; // eax
  const char *v45; // r14
  char *v46; // rbp
  unsigned int v47; // r15d
  unsigned int v48; // eax
  int v49; // eax
  int v50; // eax
  const char **v51; // rcx
  const char **v52; // r12
  char *v53; // rsi
  __int64 v54; // rdx
  size_t v55; // rax
  size_t v56; // rax
  __int64 v57; // rax
  const char *v58; // r14
  char *v59; // rbp
  unsigned int DateComponent; // r13d
  unsigned int v61; // r12d
  unsigned int v62; // eax
  int v63; // eax
  int v64; // eax
  __int64 v66; // [rsp+8h] [rbp-140h]
  unsigned __int64 v67; // [rsp+10h] [rbp-138h]
  __int64 v68; // [rsp+18h] [rbp-130h]
  tm timeInfo; // [rsp+20h] [rbp-128h] BYREF
  void *src; // [rsp+58h] [rbp-F0h]
  __m128i v71; // [rsp+60h] [rbp-E8h]
  RBX::Localization::FormatInfo *v72; // [rsp+78h] [rbp-D0h]
  __int64 *v73; // [rsp+80h] [rbp-C8h]
  _QWORD *v74; // [rsp+88h] [rbp-C0h]
  __m128i v75; // [rsp+90h] [rbp-B8h]
  char s[16]; // [rsp+A0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+B0h] [rbp-98h]
  unsigned __int64 v78; // [rsp+110h] [rbp-38h]

  v73 = a5;
  src = a4;
  v72 = a3;
  v78 = __readfsqword(0x28u);
  v7 = a6[1];
  v74 = a6;
  v8 = *(_QWORD *)(a2 + 32);
  v9 = *(_QWORD *)(a2 + 40);
  if ( (v7 - *a6) >> 3 < 0xAAAAAAAAAAAAAAABLL * ((v9 - v8) >> 3) )
LABEL_30:
    RBX::throw_runtime_error("Remap table was smaller than the number of replace parameters.");
  v10 = out;
  *(_OWORD *)out = 0;
  *((_QWORD *)out + 2) = 0;
  if ( v9 != v8 )
  {
    v12 = 0;
    v11 = 0;
    v13 = 0;
    v66 = a2;
    while ( 1 )
    {
      v18 = v10;
      std::string::append(v10, a2, v11, *(_QWORD *)(v8 + v12) - v11);
      v67 = v13;
      v23 = *(_QWORD *)(*v74 + 8 * v13);
      v24 = *v73;
      v25 = 48 * v23;
      v26 = (_QWORD *)(48 * v23 + *v73);
      v68 = v8;
      switch ( *(_DWORD *)(v8 + v12 + 20) )
      {
        case 2:
        case 7:
          v27 = *(_QWORD *)(v24 + v25 + 8);
          v10 = v18;
          RBX::Localization::ParameterTranslator::appendTranslatedNumber(a7, v72, (const char *)src + *v26, v27, v18);
          a2 = v66;
          v22 = v8;
          v21 = v67;
          goto LABEL_27;
        case 5:
          timeInfo.tm_sec = *(_DWORD *)(v24 + v25 + 40);
          timeInfo.tm_min = *(_DWORD *)(v24 + v25 + 36);
          timeInfo.tm_hour = *(_DWORD *)(v24 + v25 + 32);
          timeInfo.tm_mday = *(_DWORD *)(v24 + v25 + 28);
          timeInfo.tm_mon = *(_DWORD *)(v24 + v25 + 24) - 1;
          timeInfo.tm_year = *(_DWORD *)(v24 + v25 + 20) - 1900;
          *(_QWORD *)&timeInfo.tm_wday = -1;
          timeInfo.tm_isdst = -1;
          v55 = strftime(s, 0x64u, "%Y-%m-%d %H:%M:%S", &timeInfo);
          v10 = v18;
          std::string::append(v18, s, v55);
          goto LABEL_26;
        case 6:
          timeInfo.tm_sec = *(_DWORD *)(v24 + v25 + 40);
          timeInfo.tm_min = *(_DWORD *)(v24 + v25 + 36);
          timeInfo.tm_hour = *(_DWORD *)(v24 + v25 + 32);
          timeInfo.tm_mday = *(_DWORD *)(v24 + v25 + 28);
          timeInfo.tm_mon = *(_DWORD *)(v24 + v25 + 24) - 1;
          timeInfo.tm_year = *(_DWORD *)(v24 + v25 + 20) - 1900;
          *(_QWORD *)&timeInfo.tm_wday = -1;
          timeInfo.tm_isdst = -1;
          v56 = strftime(s, 0x64u, "%Y-%m-%dT%H:%M:%SZ", &timeInfo);
          v10 = v18;
          std::string::append(v18, s, v56);
          goto LABEL_26;
        case 8:
          *(__m128i *)&timeInfo.tm_sec = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(v24 + v25 + 28)), 27);
          timeInfo.tm_mon = *(_DWORD *)(v24 + v25 + 24) - 1;
          timeInfo.tm_year = *(_DWORD *)(v24 + v25 + 20) - 1900;
          *(_QWORD *)&timeInfo.tm_wday = -1;
          timeInfo.tm_isdst = -1;
          v57 = (*((__int64 (__fastcall **)(RBX::Localization::ParameterTranslator *, __int64, _QWORD *))a7->_vptr$ParameterTranslator
                 + 3))(
                  a7,
                  a2,
                  v26);
          v58 = *(const char **)v57;
          v59 = *(char **)(v57 + 8);
          DateComponent = RBX::Localization::getDateComponent(&timeInfo, *v59);
          v61 = RBX::Localization::getDateComponent(&timeInfo, v59[1]);
          v62 = RBX::Localization::getDateComponent(&timeInfo, v59[2]);
          v10 = out;
          v63 = snprintf(s, 0x64u, v58, DateComponent, v61, v62);
          v64 = RBX::strlenFromSnprintfResult(0x64u, v63);
          std::string::append(out, s, v64);
          goto LABEL_26;
        case 9:
          v71 = _mm_loadu_si128((const __m128i *)(v24 + v25 + 28));
          *(__m128i *)&timeInfo.tm_sec = _mm_shuffle_epi32(v71, 27);
          timeInfo.tm_mon = *(_DWORD *)(v24 + v25 + 24) - 1;
          timeInfo.tm_year = *(_DWORD *)(v24 + v25 + 20) - 1900;
          *(_QWORD *)&timeInfo.tm_wday = -1;
          timeInfo.tm_isdst = -1;
          v29 = (*((__int64 (__fastcall **)(RBX::Localization::ParameterTranslator *, __int64, _QWORD *))a7->_vptr$ParameterTranslator
                 + 3))(
                  a7,
                  a2,
                  v26);
          v30 = *(const char **)(v29 + 16);
          v31 = *(char **)(v29 + 24);
          v32 = RBX::Localization::getDateComponent(&timeInfo, *v31);
          v33 = RBX::Localization::getDateComponent(&timeInfo, v31[1]);
          v10 = out;
          v34 = snprintf(s, 0x64u, v30, v32, v33);
          v35 = RBX::strlenFromSnprintfResult(0x64u, v34);
          std::string::append(out, s, v35);
          v36 = (const char **)(v29 + 32);
          v37 = (const char **)(v29 + 40);
          if ( _mm_cvtsi128_si32(_mm_shuffle_epi32(v71, 229)) < 12 )
            v37 = v36;
          std::string::append(out, *v37);
          goto LABEL_26;
        case 0xA:
          v38 = (*((__int64 (__fastcall **)(RBX::Localization::ParameterTranslator *, __int64, _QWORD *))a7->_vptr$ParameterTranslator
                 + 3))(
                  a7,
                  a2,
                  v26);
          v75 = _mm_loadu_si128((const __m128i *)(v24 + v25 + 28));
          *(__m128i *)&timeInfo.tm_sec = _mm_shuffle_epi32(v75, 27);
          timeInfo.tm_mon = *(_DWORD *)(v24 + v25 + 24) - 1;
          timeInfo.tm_year = *(_DWORD *)(v24 + v25 + 20) - 1900;
          *(_QWORD *)&timeInfo.tm_wday = -1;
          timeInfo.tm_isdst = -1;
          v39 = *(const char **)v38;
          v40 = *(char **)(v38 + 8);
          v71.m128i_i32[0] = RBX::Localization::getDateComponent(&timeInfo, *v40);
          v41 = RBX::Localization::getDateComponent(&timeInfo, v40[1]);
          v42 = RBX::Localization::getDateComponent(&timeInfo, v40[2]);
          v43 = snprintf(s, 0x64u, v39, v71.m128i_u32[0], v41, v42);
          v44 = RBX::strlenFromSnprintfResult(0x64u, v43);
          std::string::append(out, s, v44);
          std::string::append(out, " ", 1);
          v45 = *(const char **)(v38 + 16);
          v46 = *(char **)(v38 + 24);
          v47 = RBX::Localization::getDateComponent(&timeInfo, *v46);
          v48 = RBX::Localization::getDateComponent(&timeInfo, v46[1]);
          v49 = snprintf(s, 0x64u, v45, v47, v48);
          v50 = RBX::strlenFromSnprintfResult(0x64u, v49);
          std::string::append(out, s, v50);
          v51 = (const char **)(v38 + 32);
          v52 = (const char **)(v38 + 40);
          if ( _mm_cvtsi128_si32(_mm_shuffle_epi32(v75, 229)) < 12 )
            v52 = v51;
          std::string::append(out, *v52);
          v10 = out;
LABEL_26:
          a2 = v66;
          v22 = v68;
          v21 = v67;
          goto LABEL_27;
        case 0xB:
          v53 = (char *)src + *v26;
          v54 = *(_QWORD *)(v24 + v25 + 8);
          v10 = v18;
          (*((void (__fastcall **)(RBX::Localization::ParameterTranslator *, char *, __int64, std::string *))a7->_vptr$ParameterTranslator
           + 2))(
            a7,
            v53,
            v54,
            v18);
          a2 = v66;
          v22 = v8;
          v21 = v67;
          goto LABEL_27;
        default:
          v71.m128i_i64[0] = 48 * v23 + *v73;
          *(_OWORD *)s = 0;
          ptr = 0;
          v28 = strlen((const char *)src);
          if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(s);
            goto LABEL_30;
          }
          v17 = v28;
          if ( v28 >= 0x17 )
          {
            v14 = v28;
            v15 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v16 = (char *)operator new(v15);
            ptr = v16;
            *(_QWORD *)s = v15 | 1;
            v17 = v14;
            *(_QWORD *)&s[8] = v14;
            v18 = out;
LABEL_6:
            v19 = v16;
            memcpy(v16, src, v17);
            v16 = v19;
            goto LABEL_7;
          }
          s[0] = 2 * v28;
          v16 = &s[1];
          if ( v17 )
            goto LABEL_6;
LABEL_7:
          v16[v17] = 0;
          v20 = *(_QWORD *)(v24 + v25 + 8);
          v10 = v18;
          std::string::append(v18, s, *(_QWORD *)v71.m128i_i64[0], v20);
          v21 = v67;
          if ( (s[0] & 1) != 0 )
            operator delete(ptr);
          a2 = v66;
          v22 = v68;
LABEL_27:
          v11 = *(_QWORD *)(v22 + v12) + *(_QWORD *)(v22 + v12 + 8);
          v13 = v21 + 1;
          v8 = *(_QWORD *)(a2 + 32);
          v12 += 24;
          if ( v13 >= 0xAAAAAAAAAAAAAAABLL * ((*(_QWORD *)(a2 + 40) - v8) >> 3) )
            goto LABEL_28;
          break;
      }
    }
  }
  v11 = 0;
LABEL_28:
  std::string::append(v10, a2, v11, -1);
  return v10;
}


// Address: 0x12bfc80 | Name: _ZN3RBX12Localization15matchTimeStringEPKcmRNS0_18DateTimeComponentsE
bool __fastcall RBX::Localization::matchTimeString(
        const char *text,
        size_t textSize,
        RBX::Localization::DateTimeComponents *dateTimeComponents)
{
  int v3; // r8d
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  bool result; // al
  char v11; // di
  int v12; // ebx
  int v13; // esi
  int v14; // edx
  __int64 v15; // rbp
  size_t v16; // r14
  char *v17; // r12
  std::__hash_table<std::__hash_value_type<std::string,int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,int>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,int>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,int> > >::const_iterator v18; // rbx
  __int64 v19; // [rsp+8h] [rbp-70h]
  int v20; // [rsp+10h] [rbp-68h]
  int v21; // [rsp+18h] [rbp-60h]
  int v22; // [rsp+1Ch] [rbp-5Ch]
  __int128 dest; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+40h] [rbp-38h]

  v20 = 0;
  v19 = 0;
  v3 = 0;
  if ( !textSize )
    return 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = text[v8];
    if ( (unsigned __int8)(text[v8] - 48) > 9u )
      break;
    if ( v7 > 1 )
      return 0;
    *((_DWORD *)&v19 + v3) = v9 + 10 * *((_DWORD *)&v19 + v3) - 48;
    ++v7;
LABEL_10:
    if ( ++v8 >= textSize )
    {
      v11 = 0;
      goto LABEL_15;
    }
  }
  if ( (_BYTE)v9 == 58 )
  {
    result = 0;
    if ( !v7 || v3 > 0 && v7 != 2 || v3 > 1 )
      return result;
    ++v3;
    v7 = 0;
    goto LABEL_10;
  }
  v11 = 1;
LABEL_15:
  result = 0;
  if ( v7 != 2 || !v3 )
    return result;
  v12 = v19;
  v13 = HIDWORD(v19);
  v14 = v20;
  if ( v11 )
  {
    v15 = v8 + (text[v8] == 32);
    v16 = textSize - v15;
    dest = 0;
    ptr = 0;
    if ( v16 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      JUMPOUT(0x12BFEE2);
    }
    v25 = (unsigned int)v19;
    v22 = HIDWORD(v19);
    v21 = v20;
    if ( v16 >= 0x17 )
    {
      v17 = (char *)operator new((v16 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v17;
      *(_QWORD *)&dest = (v16 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&dest + 1) = v16;
    }
    else
    {
      LOBYTE(dest) = 2 * v16;
      v17 = (char *)&dest + 1;
      if ( !v16 )
      {
LABEL_24:
        v17[v16] = 0;
        v18.__node_ = std::__hash_table<std::__hash_value_type<std::string,int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,int>>>::find<std::string>(
                        &stru_2A13A38,
                        (const std::string *)&dest).__node_;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        result = 0;
        if ( (unsigned int)(v25 - 1) <= 0xB )
        {
          v13 = v22;
          v14 = v21;
          if ( v18.__node_ )
          {
            v12 = (int)(LODWORD(v18.__node_[5].__next_) + (unsigned __int8)v25 % 0xCu) % 24;
            goto LABEL_29;
          }
        }
        return result;
      }
    }
    memcpy(v17, &text[v15], v16);
    goto LABEL_24;
  }
LABEL_29:
  result = 0;
  if ( v14 <= 60 && v13 <= 59 && v12 <= 24 )
  {
    if ( v12 == 24 )
    {
      result = 0;
      if ( v13 > 0 || v14 > 0 )
        return result;
    }
    else if ( v14 == 60 )
    {
      result = 0;
      if ( v13 != 59 || v12 != 23 )
        return result;
    }
    dateTimeComponents->components[3] = v12;
    dateTimeComponents->components[4] = v13;
    dateTimeComponents->components[5] = v14;
    return 1;
  }
  return result;
}


// Address: 0x12bfef0 | Name: _ZN3RBX12Localization12readDateIntsEcPKcmPi
bool __fastcall RBX::Localization::readDateInts(char dateSeparator, const char *text, size_t textSize, int *target)
{
  int v4; // r11d
  __int64 v5; // r9
  int v6; // r10d
  int v7; // r8d
  int v8; // eax
  bool result; // al

  *target = 0;
  if ( textSize )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = text[v5];
      if ( (unsigned __int8)(text[v5] - 48) > 9u )
      {
        if ( (_BYTE)v8 != dateSeparator )
          return 0;
        result = 0;
        if ( v7 > 1 || !v6 )
          return result;
        ++v7;
        target[1] = 0;
        ++target;
        v4 = 0;
        v6 = 0;
      }
      else
      {
        v4 = v8 + 10 * v4 - 48;
        *target = v4;
        ++v6;
      }
      if ( ++v5 >= textSize )
        return v6 != 0 && v7 == 2;
    }
  }
  v7 = 0;
  v6 = 0;
  return v6 != 0 && v7 == 2;
}


// Address: 0x12bff90 | Name: _ZN3RBX12Localization15matchDateStringERKNS0_10FormatInfoEPKcmRNS0_18DateTimeComponentsE
bool __fastcall RBX::Localization::matchDateString(
        const RBX::Localization::FormatInfo *sourceFormatInfo,
        const char *text,
        size_t textSize,
        RBX::Localization::DateTimeComponents *dateTimeComponents)
{
  char *v8; // rbx
  size_t v9; // rbp
  char dateSeparator; // r8
  int v11; // ebx
  int *v12; // rcx
  size_t v13; // rsi
  int v14; // edi
  int v15; // edx
  int v16; // ebp
  const char *dateComponentOrder; // rsi
  char v18; // bl
  int v19; // eax
  int v20; // ecx
  int v21; // edx
  __int64 v22; // rdi
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _DWORD v26[15]; // [rsp+1Ch] [rbp-3Ch] BYREF

  dest = 0;
  ptr = 0;
  if ( textSize >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    JUMPOUT(0x12C0154);
  }
  if ( textSize >= 0x17 )
  {
    v9 = (textSize + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = textSize;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * textSize;
  v8 = (char *)&dest + 1;
  if ( textSize )
LABEL_6:
    memcpy(v8, text, textSize);
  v8[textSize] = 0;
  dateSeparator = sourceFormatInfo->dateSeparator;
  v26[0] = 0;
  v11 = 0;
  if ( textSize )
  {
    v12 = v26;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    do
    {
      v16 = text[v13];
      if ( (unsigned __int8)(text[v13] - 48) > 9u )
      {
        LOBYTE(v11) = 0;
        if ( (_BYTE)v16 != dateSeparator || !v14 || v15 > 1 )
          goto LABEL_31;
        ++v15;
        v12[1] = 0;
        ++v12;
        v11 = 0;
        v14 = 0;
      }
      else
      {
        v11 = v16 + 10 * v11 - 48;
        *v12 = v11;
        ++v14;
      }
      ++v13;
    }
    while ( v13 < textSize );
    LOBYTE(v11) = 0;
    if ( v15 == 2 && v14 )
    {
      dateComponentOrder = sourceFormatInfo->shortIdiom.dateComponentOrder;
      v18 = *dateComponentOrder;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      if ( *dateComponentOrder )
      {
        v22 = 0;
        do
        {
          switch ( v18 )
          {
            case 'D':
              v21 = v26[v22];
              break;
            case 'M':
              v20 = v26[v22];
              break;
            case 'Y':
              v19 = v26[v22];
              break;
          }
          v18 = dateComponentOrder[++v22];
        }
        while ( v18 );
      }
      LOBYTE(v11) = 0;
      if ( (unsigned int)(v21 - 1) <= 0x1E && (unsigned int)(v19 - 1970) <= 0x43 && (unsigned int)(v20 - 1) <= 0xB )
      {
        dateTimeComponents->components[0] = v19;
        dateTimeComponents->components[1] = v20;
        dateTimeComponents->components[2] = v21;
        LOBYTE(v11) = 1;
      }
    }
  }
LABEL_31:
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  return v11;
}


// Address: 0x12c0160 | Name: _ZN3RBX12Localization22matchFormatAndEvaluateERKNS0_10FormatInfoERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_10FormatTypeERNS0_12CaptureValueE
bool __fastcall RBX::Localization::matchFormatAndEvaluate(
        const RBX::Localization::FormatInfo *sourceFormatInfo,
        const std::string *text,
        RBX::Localization::FormatType format,
        RBX::Localization::CaptureValue *captureValue)
{
  unsigned __int64 v6; // rdx

  v6 = *(unsigned __int8 *)text;
  if ( (v6 & 1) != 0 )
    return RBX::Localization::matchFormatAndEvaluate(
             sourceFormatInfo,
             *((const char **)text + 2),
             *((_QWORD *)text + 1),
             format,
             captureValue);
  else
    return RBX::Localization::matchFormatAndEvaluate(
             sourceFormatInfo,
             (const char *)text + 1,
             v6 >> 1,
             format,
             captureValue);
}


// Address: 0x12c0190 | Name: _ZN3RBX12Localization22matchFormatAndEvaluateERKNS0_10FormatInfoEPKcmNS0_10FormatTypeERNS0_12CaptureValueE
bool __fastcall RBX::Localization::matchFormatAndEvaluate(
        const RBX::Localization::FormatInfo *sourceFormatInfo,
        const char *buffer,
        size_t bufferSize,
        RBX::Localization::FormatType format,
        RBX::Localization::CaptureValue *captureValue)
{
  const char *v6; // r12
  const char *v7; // r14
  bool v8; // bp
  char v10; // al
  RBX::Localization::DateTimeComponents *v11; // rdx
  const char *v12; // rdi
  size_t v13; // rsi
  const char *v14; // rcx
  __int64 v15; // r8
  char decimalPoint; // r9
  RBX::Localization::FormatInfo *p_dest; // rdi
  size_t v18; // rsi
  size_t i; // rbx
  const char *v20; // r11
  __int64 v21; // rax
  unsigned __int64 v22; // r12
  unsigned __int8 v23; // al
  uint32_t thousandsSeparator; // r8d
  uint32_t v25; // r9d
  unsigned int v26; // edx
  unsigned __int64 v27; // rbp
  unsigned __int8 *v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rax
  char *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  RBX::Localization::DateTimeComponents *v34; // rax
  char v35; // bl
  __int64 v36; // rcx
  char v37; // si
  int v38; // edi
  int v39; // esi
  __int64 v40; // rdi
  bool v41; // zf
  size_t v42; // rbp
  RBX::Localization::DateTimeComponents *p_cachedDateTimeComponents; // rax
  char v44; // bl
  __int64 v45; // rcx
  char v46; // si
  int v47; // edi
  int v48; // esi
  const char *v49; // rdi
  unsigned __int64 v50; // rax
  unsigned __int8 v51; // cl
  RBX::Localization::FormatInfo dest; // [rsp+Ch] [rbp-4Ch] BYREF

  v6 = (const char *)bufferSize;
  v7 = buffer;
  if ( !bufferSize && format )
    return 0;
  v8 = 1;
  switch ( format )
  {
    case RBX::Localization::FormatType::String:
    case RBX::Localization::FormatType::Translate:
    case RBX::Localization::FormatType::Username:
      return v8;
    case RBX::Localization::FormatType::Integer:
      v10 = *buffer;
      if ( *buffer == 45 )
      {
        v6 = (const char *)(bufferSize - 1);
        if ( bufferSize == 1 )
          return 0;
        v7 = buffer + 1;
        v10 = buffer[1];
        if ( v10 == 48 )
          return 0;
      }
      if ( !v6 )
        return 0;
      if ( v6 == (_BYTE *)&dword_0 + 1 )
      {
        if ( (unsigned __int8)(v10 - 48) > 9u )
          return 0;
      }
      else
      {
        v8 = 0;
        if ( v10 == 48 || (unsigned __int8)(v10 - 48) >= 0xAu )
          return v8;
      }
      v50 = 1;
      do
      {
        if ( v50 >= (unsigned __int64)v6 )
          return 1;
        v51 = v7[v50++] - 48;
        v8 = 0;
      }
      while ( v51 < 0xAu );
      return v8;
    case RBX::Localization::FormatType::NumberFixed:
      v14 = buffer + 1;
      v15 = *buffer == 45;
      if ( *buffer != 45 )
        v14 = buffer;
      if ( bufferSize == v15 )
        return 0;
      decimalPoint = sourceFormatInfo->decimalPoint;
      dest.shortIdiom.dateFormat = 0;
      p_dest = (RBX::Localization::FormatInfo *)((char *)&dest.shortIdiom.dateFormat + 4);
      v18 = 0;
      do
      {
        if ( (unsigned __int8)(v14[v18] - 48) > 9u )
        {
          v8 = 0;
          if ( p_dest == &dest )
            return v8;
          p_dest = &dest;
          if ( v14[v18] != decimalPoint )
            return v8;
        }
        else
        {
          ++LODWORD(p_dest->shortIdiom.dateFormat);
        }
        ++v18;
      }
      while ( v18 < bufferSize - v15 );
      if ( SHIDWORD(dest.shortIdiom.dateFormat) >= 2 && v7[v15] == 48 )
        return 0;
      return SHIDWORD(dest.shortIdiom.dateFormat) > 0 && SLODWORD(dest.shortIdiom.dateFormat) > 0;
    case RBX::Localization::FormatType::HexUpperCase:
      if ( !bufferSize )
        return 1;
      v32 = 0;
      while ( (unsigned __int8)(buffer[v32] - 48) < 0xAu || (unsigned __int8)(buffer[v32] - 65) < 6u )
      {
        if ( ++v32 >= bufferSize )
          return 1;
      }
      return 0;
    case RBX::Localization::FormatType::HexLowerCase:
      if ( !bufferSize )
        return 1;
      v33 = 0;
      while ( (unsigned __int8)(buffer[v33] - 48) < 0xAu || (unsigned __int8)(buffer[v33] - 97) < 6u )
      {
        if ( ++v33 >= bufferSize )
          return 1;
      }
      return 0;
    case RBX::Localization::FormatType::DateTimeUniversal:
      memset((char *)&dest.shortIdiom.dateFormat + 4, 0, 24);
      if ( bufferSize >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error((char *)&dest.shortIdiom.dateFormat + 4);
        JUMPOUT(0x12C07AD);
      }
      if ( bufferSize >= 0x17 )
      {
        v42 = (bufferSize + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v31 = (char *)operator new(v42);
        *(const char **)((char *)&dest.shortIdiom.timeFormat + 4) = v31;
        *(const char **)((char *)&dest.shortIdiom.dateFormat + 4) = (const char *)(v42 | 1);
        *(const char **)((char *)&dest.shortIdiom.dateComponentOrder + 4) = v6;
      }
      else
      {
        BYTE4(dest.shortIdiom.dateFormat) = 2 * bufferSize;
        if ( !bufferSize )
        {
          BYTE5(dest.shortIdiom.dateFormat) = 0;
          v8 = 0;
          goto LABEL_132;
        }
        v31 = (char *)&dest.shortIdiom.dateFormat + 5;
      }
      memcpy(v31, buffer, (size_t)v6);
      v6[(_QWORD)v31] = 0;
      p_cachedDateTimeComponents = &captureValue->cachedDateTimeComponents;
      v44 = 35;
      v45 = 0;
      v46 = 0;
      do
      {
        v47 = v7[v45];
        if ( (unsigned __int8)(v7[v45] - 48) > 9u )
        {
          if ( v44 != (_BYTE)v47 )
          {
LABEL_122:
            v8 = 0;
            if ( (BYTE4(dest.shortIdiom.dateFormat) & 1) == 0 )
              return v8;
            goto LABEL_133;
          }
          if ( v46 )
            p_cachedDateTimeComponents = (RBX::Localization::DateTimeComponents *)((char *)p_cachedDateTimeComponents + 4);
          v46 = 0;
        }
        else
        {
          if ( v44 != 35 )
            goto LABEL_122;
          if ( v46 )
          {
            v48 = p_cachedDateTimeComponents->components[0];
          }
          else
          {
            p_cachedDateTimeComponents->components[0] = 0;
            v48 = 0;
          }
          p_cachedDateTimeComponents->components[0] = v47 + 10 * v48 - 48;
          v46 = 1;
        }
        v49 = (const char *)(v45 + 1);
        if ( v45 + 1 >= (unsigned __int64)v6 )
          break;
        v44 = asc_47D06F[v45 + 1];
        v41 = v45++ == 18;
      }
      while ( !v41 );
      v8 = 0;
      if ( v6 == v49 && v49 == (_BYTE *)&word_12 + 1 )
      {
        v8 = 0;
        if ( (unsigned int)(captureValue->cachedDateTimeComponents.components[2] - 1) <= 0x1E
          && (unsigned int)(captureValue->cachedDateTimeComponents.components[0] - 1970) <= 0x43
          && (unsigned int)(captureValue->cachedDateTimeComponents.components[1] - 1) <= 0xB )
        {
          v8 = 0;
          if ( captureValue->cachedDateTimeComponents.components[5] <= 0x3Cu
            && captureValue->cachedDateTimeComponents.components[3] <= 0x18u
            && captureValue->cachedDateTimeComponents.components[4] <= 0x3Bu )
          {
            captureValue->dateTimeInfoValid = 1;
            v8 = 1;
            if ( (BYTE4(dest.shortIdiom.dateFormat) & 1) == 0 )
              return v8;
            goto LABEL_133;
          }
        }
      }
LABEL_132:
      if ( (BYTE4(dest.shortIdiom.dateFormat) & 1) == 0 )
        return v8;
LABEL_133:
      operator delete(*(void **)((char *)&dest.shortIdiom.timeFormat + 4));
      return v8;
    case RBX::Localization::FormatType::DateTimeIso8601:
      if ( !bufferSize )
        return 0;
      v34 = &captureValue->cachedDateTimeComponents;
      v35 = 35;
      v36 = 0;
      v37 = 0;
      do
      {
        v38 = v7[v36];
        if ( (unsigned __int8)(v7[v36] - 48) > 9u )
        {
          if ( v35 != (_BYTE)v38 )
            return 0;
          if ( v37 )
            v34 = (RBX::Localization::DateTimeComponents *)((char *)v34 + 4);
          v37 = 0;
        }
        else
        {
          if ( v35 != 35 )
            return 0;
          if ( v37 )
          {
            v39 = v34->components[0];
          }
          else
          {
            v34->components[0] = 0;
            v39 = 0;
          }
          v34->components[0] = v38 + 10 * v39 - 48;
          v37 = 1;
        }
        v40 = v36 + 1;
        if ( v36 + 1 >= bufferSize )
          break;
        v35 = aTZ[v36 + 1];
        v41 = v36++ == 19;
      }
      while ( !v41 );
      v8 = 0;
      if ( bufferSize == v40 && v40 == 20 )
      {
        v8 = 0;
        if ( (unsigned int)(captureValue->cachedDateTimeComponents.components[2] - 1) <= 0x1E
          && (unsigned int)(captureValue->cachedDateTimeComponents.components[0] - 1970) <= 0x43
          && (unsigned int)(captureValue->cachedDateTimeComponents.components[1] - 1) <= 0xB )
        {
          v8 = 0;
          if ( captureValue->cachedDateTimeComponents.components[5] <= 0x3Cu
            && captureValue->cachedDateTimeComponents.components[3] <= 0x18u
            && captureValue->cachedDateTimeComponents.components[4] <= 0x3Bu )
          {
LABEL_97:
            captureValue->dateTimeInfoValid = 1;
            return 1;
          }
        }
      }
      return v8;
    case RBX::Localization::FormatType::Number:
      v20 = buffer + 1;
      v21 = *buffer == 45;
      if ( *buffer != 45 )
        v20 = buffer;
      v22 = bufferSize - v21;
      if ( bufferSize == v21 )
        return 0;
      v23 = buffer[v21];
      if ( v23 != 48 )
        goto LABEL_42;
      v8 = 1;
      if ( v22 == 1 )
        return v8;
      if ( v20[1] != LOBYTE(sourceFormatInfo->decimalPoint) )
        return 0;
LABEL_42:
      thousandsSeparator = sourceFormatInfo->thousandsSeparator;
      v25 = sourceFormatInfo->decimalPoint;
      v26 = 0;
      v27 = 1;
      v28 = (unsigned __int8 *)&unk_4C0B10;
      while ( 2 )
      {
        v29 = byte_6143A0[v23];
        if ( v26 )
          LODWORD(buffer) = v23 & 0x3F | ((_DWORD)buffer << 6);
        else
          LODWORD(buffer) = v23 & (0xFFu >> v29);
        v30 = v29 + 16LL * v26 + 256;
        v26 = byte_6143A0[v30];
        if ( byte_6143A0[v30] )
        {
          if ( v27 >= v22 )
            return v28[3] != 0;
          goto LABEL_43;
        }
        if ( (unsigned int)((_DWORD)buffer - 48) <= 9 )
          goto LABEL_55;
        if ( (_DWORD)buffer == v25 )
        {
          v28 += 2;
          goto LABEL_55;
        }
        if ( (_DWORD)buffer == thousandsSeparator )
        {
          ++v28;
LABEL_55:
          v28 = (unsigned __int8 *)&unk_4C0B10 + 4 * *v28;
          if ( v27 >= v22 )
            return v28[3] != 0;
LABEL_43:
          v23 = v20[v27++];
          continue;
        }
        return 0;
      }
    case RBX::Localization::FormatType::ShortDate:
      if ( !RBX::Localization::matchDateString(
              sourceFormatInfo,
              buffer,
              bufferSize,
              &captureValue->cachedDateTimeComponents) )
        return 0;
      goto LABEL_97;
    case RBX::Localization::FormatType::ShortTime:
      v11 = &captureValue->cachedDateTimeComponents;
      v12 = buffer;
      v13 = (size_t)v6;
      goto LABEL_14;
    case RBX::Localization::FormatType::ShortDateTime:
      if ( !bufferSize )
        return 0;
      for ( i = 0; i < bufferSize; ++i )
      {
        if ( buffer[i] == 32 )
          break;
      }
      v8 = 0;
      if ( !i || i + 1 >= bufferSize )
        return v8;
      if ( RBX::Localization::matchDateString(sourceFormatInfo, buffer, i, &captureValue->cachedDateTimeComponents) )
      {
        v12 = &buffer[i + 1];
        v13 = (size_t)&v6[~i];
        v11 = &captureValue->cachedDateTimeComponents;
LABEL_14:
        if ( RBX::Localization::matchTimeString(v12, v13, v11) )
          goto LABEL_97;
      }
      return 0;
    default:
      return 0;
  }
}


// Address: 0x12c07b0 | Name: _ZNK3RBX12Localization10Expression5matchERKNS0_10FormatInfoEPKcmRNSt3__16vectorINS0_7CaptureENS7_9allocatorIS9_EEEE
bool __fastcall RBX::Localization::Expression::match(
        const RBX::Localization::Expression *this,
        const RBX::Localization::FormatInfo *sourceFormatInfo,
        const char *testData,
        size_t testSize,
        RBX::Localization::Captures *captures)
{
  size_t v5; // r14
  const char *v6; // r9
  const RBX::Localization::Expression *v7; // r12
  size_t *v8; // rax
  __int64 v9; // rbx
  size_t v10; // rbp
  RBX::Localization::Captures *v11; // r15
  const RBX::Localization::Expression *v12; // rdi
  unsigned __int64 v13; // rax
  char *v14; // r12
  int v16; // eax
  _QWORD *v17; // rbp
  unsigned __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  size_t v22; // rdx
  char *v23; // rsi
  size_t v24; // rdi
  unsigned __int64 v25; // r15
  __int64 v26; // rcx
  const RBX::Localization::Expression *v27; // rax
  unsigned __int64 v28; // r12
  char v29; // bl
  char *v30; // rbp
  size_t i; // r15
  char *v32; // rdi
  size_t v33; // r14
  unsigned __int64 v34; // rax
  RBX::Localization::FormatInfo *v35; // r13
  RBX::Localization::FormatInfo *v36; // r10
  char *dateComponentOrder; // r14
  char *timeFormat; // rax
  __int128 v39; // xmm1
  char *dateFormat; // r8
  __int64 v41; // r14
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // rax
  __int64 v44; // r15
  unsigned __int64 v45; // rax
  const char *v46; // r12
  char *v47; // rax
  char *v48; // rcx
  char *v49; // rdi
  char *v50; // r12
  __int128 v51; // xmm1
  _OWORD *v52; // rcx
  char *v53; // r15
  char *v54; // rdi
  size_t v55; // rdx
  char *v56; // r14
  _OWORD *v57; // rbx
  _QWORD *v58; // rdi
  __int64 v59; // r8
  __int64 v60; // rsi
  __int64 v61; // rdi
  char *v62; // rdi
  bool result; // al
  bool v64; // cc
  unsigned __int64 v65; // rax
  const char *v66; // r9
  __int64 v67; // r15
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  size_t v70; // r13
  RBX::Localization::FormatInfo *v71; // rbx
  const RBX::Localization::Expression *v72; // r12
  int v73; // eax
  RBX::Localization::FormatInfo *v74; // rbx
  RBX::Localization::FormatInfo *v75; // rcx
  char *v76; // rbx
  char *v77; // rax
  __int128 v78; // xmm1
  __int64 v79; // r15
  char *v80; // r14
  signed __int64 v81; // rbx
  unsigned __int64 v82; // rbp
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // rax
  char *v85; // rcx
  char *v86; // rdi
  const char *v87; // r15
  __int128 v88; // xmm1
  char *v89; // rbp
  char *buffer; // [rsp+0h] [rbp-C8h]
  char *buffera; // [rsp+0h] [rbp-C8h]
  RBX::Localization::FormatInfo *v92; // [rsp+8h] [rbp-C0h]
  const char *v94; // [rsp+18h] [rbp-B0h]
  const RBX::Localization::Expression *v95; // [rsp+20h] [rbp-A8h]
  __int128 v96; // [rsp+28h] [rbp-A0h]
  __int128 v97; // [rsp+28h] [rbp-A0h]
  _BYTE captureValue[32]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v99; // [rsp+58h] [rbp-70h]
  _QWORD *v100; // [rsp+60h] [rbp-68h]
  __int64 v101; // [rsp+68h] [rbp-60h]
  size_t v102; // [rsp+70h] [rbp-58h]
  unsigned __int64 v103; // [rsp+78h] [rbp-50h]
  size_t v104; // [rsp+80h] [rbp-48h]
  unsigned __int64 v105; // [rsp+88h] [rbp-40h]
  char *v106; // [rsp+90h] [rbp-38h]

  v5 = testSize;
  v6 = testData;
  v7 = this;
  v8 = (size_t *)*((_QWORD *)this + 4);
  v9 = *((_QWORD *)this + 5) - (_QWORD)v8;
  if ( !v9 )
  {
    v13 = *(unsigned __int8 *)this;
    if ( (v13 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 1) != testSize )
        return 0;
    }
    else if ( v13 >> 1 != testSize )
    {
      return 0;
    }
    if ( (v13 & 1) != 0 )
      v14 = (char *)*((_QWORD *)this + 2);
    else
      v14 = (char *)this + 1;
    return memcmp(v14, testData, testSize) == 0;
  }
  v10 = *v8;
  if ( *v8 )
  {
    if ( v10 > testSize )
      return 0;
    v11 = captures;
    v12 = (*(_BYTE *)this & 1) != 0
        ? (const RBX::Localization::Expression *)*((_QWORD *)this + 2)
        : (const RBX::Localization::Expression *)((char *)this + 1);
    v16 = memcmp(v12, testData, v10);
    v6 = testData;
    captures = v11;
    if ( v16 )
      return 0;
  }
  v94 = v6;
  buffer = (char *)v10;
  v92 = (RBX::Localization::FormatInfo *)captures;
  std::vector<RBX::Localization::Capture>::reserve(
    (std::vector<RBX::Localization::Capture> *)captures,
    0xAAAAAAAAAAAAAAABLL * (v9 >> 3));
  v17 = (_QWORD *)*((_QWORD *)v7 + 4);
  v18 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v7 + 5) - (_QWORD)v17) >> 3);
  v19 = v18 == 1;
  v20 = v18 - 1;
  if ( v19 )
  {
    v65 = 0;
    v36 = v92;
    goto LABEL_41;
  }
  v21 = v17[3];
  v101 = *v17 + v17[1];
  v22 = v21 - v101;
  v23 = buffer;
  if ( (unsigned __int64)&buffer[v22] > v5 )
    return 0;
  v100 = v17;
  v103 = v20;
  v24 = v5 + 1;
  v106 = (char *)v7 + 1;
  v25 = 0;
  v26 = 1;
  v104 = v5;
  v95 = v7;
  v102 = v5 + 1;
  while ( 1 )
  {
    v105 = v25;
    v99 = v26;
    v27 = v7;
    v28 = v24 - v22;
    v29 = *(_BYTE *)v27;
    v30 = &v23[v22];
    buffera = &v23[(_QWORD)v94];
    for ( i = 0; ; ++i )
    {
      v32 = v106;
      if ( (v29 & 1) != 0 )
        v32 = (char *)*((_QWORD *)v95 + 2);
      v33 = v22;
      if ( !memcmp(&v32[v101], &buffera[i], v22) )
        break;
      ++v30;
      v34 = (unsigned __int64)&v23[i + 1];
      v22 = v33;
      if ( v34 > v28 )
        return 0;
    }
    *(_QWORD *)&v96 = v23;
    *((_QWORD *)&v96 + 1) = i;
    captureValue[0] = 0;
    memset(&captureValue[4], 0, 24);
    v35 = (RBX::Localization::FormatInfo *)sourceFormatInfo;
    if ( !RBX::Localization::matchFormatAndEvaluate(
            sourceFormatInfo,
            buffera,
            i,
            SHIDWORD(v100[3 * v105 + 2]),
            (RBX::Localization::CaptureValue *)captureValue) )
      return 0;
    v36 = v92;
    dateComponentOrder = (char *)v92->shortIdiom.dateComponentOrder;
    timeFormat = (char *)v92->shortIdiom.timeFormat;
    if ( dateComponentOrder == timeFormat )
    {
      dateFormat = (char *)v92->shortIdiom.dateFormat;
      v41 = dateComponentOrder - v92->shortIdiom.dateFormat;
      v42 = 0xAAAAAAAAAAAAAAABLL * (v41 >> 4);
      if ( v42 + 1 > 0x555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(v92);
        goto LABEL_70;
      }
      v43 = 0xAAAAAAAAAAAAAAABLL * ((timeFormat - dateFormat) >> 4);
      v44 = 0x555555555555555LL;
      if ( v43 >= 0x2AAAAAAAAAAAAAALL )
        goto LABEL_31;
      v45 = 2 * v43;
      if ( v45 < v42 + 1 )
        v45 = v42 + 1;
      v44 = v45;
      if ( v45 )
      {
LABEL_31:
        v46 = v92->shortIdiom.dateFormat;
        v47 = (char *)operator new(48 * v44);
        dateFormat = (char *)v46;
        v48 = v47;
      }
      else
      {
        v44 = 0;
        v48 = 0;
      }
      v49 = &v48[16 * (v41 >> 4)];
      v50 = &v48[48 * v44];
      v51 = *(_OWORD *)captureValue;
      *((_OWORD *)v49 + 2) = *(_OWORD *)&captureValue[16];
      *((_OWORD *)v49 + 1) = v51;
      *(_OWORD *)v49 = v96;
      v52 = v49 + 48;
      v53 = &v49[48 * (v41 / -48)];
      if ( v41 > 0 )
      {
        v54 = &v49[48 * (v41 / -48)];
        v55 = v41;
        v56 = dateFormat;
        v57 = v52;
        memcpy(v54, dateFormat, v55);
        v52 = v57;
        dateFormat = v56;
      }
      v92->shortIdiom.dateFormat = v53;
      v36 = v92;
      v92->shortIdiom.dateComponentOrder = (const char *)v52;
      v92->shortIdiom.timeFormat = v50;
      v7 = v95;
      v25 = v99;
      if ( dateFormat )
      {
        operator delete(dateFormat);
        v36 = v92;
      }
    }
    else
    {
      v39 = *(_OWORD *)captureValue;
      *((_OWORD *)dateComponentOrder + 2) = *(_OWORD *)&captureValue[16];
      *((_OWORD *)dateComponentOrder + 1) = v39;
      *(_OWORD *)dateComponentOrder = v96;
      v92->shortIdiom.dateComponentOrder += 48;
      v7 = v95;
      v25 = v99;
    }
    v5 = v104;
    if ( v25 >= v103 )
      break;
    v58 = (_QWORD *)*((_QWORD *)v7 + 4);
    v26 = v25 + 1;
    v59 = v58[3 * v25];
    v60 = v58[3 * v25 + 1];
    v100 = v58;
    v61 = v58[3 * v25 + 3];
    v101 = v60 + v59;
    v22 = v61 - (v60 + v59);
    v62 = &v30[v61 - v60 - v59];
    result = 0;
    v23 = v30;
    v64 = (unsigned __int64)v62 <= v104;
    v24 = v102;
    if ( !v64 )
      return result;
  }
  v65 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v7 + 5) - *((_QWORD *)v7 + 4)) >> 3) - 1;
  buffer = v30;
  v17 = (_QWORD *)*((_QWORD *)v7 + 4);
LABEL_41:
  v66 = v94;
  v67 = 3 * v65;
  v68 = v17[3 * v65] + v17[3 * v65 + 1];
  v69 = *(unsigned __int8 *)v7;
  if ( (v69 & 1) != 0 )
  {
    v70 = *((_QWORD *)v7 + 1) - v68;
    if ( !v70 )
      goto LABEL_52;
  }
  else
  {
    v70 = (v69 >> 1) - v68;
    if ( v69 >> 1 == v68 )
      goto LABEL_52;
  }
  if ( (unsigned __int64)&buffer[v70] > v5 )
    return 0;
  v71 = v36;
  v72 = (v69 & 1) != 0
      ? (const RBX::Localization::Expression *)*((_QWORD *)v7 + 2)
      : (const RBX::Localization::Expression *)((char *)v7 + 1);
  v73 = memcmp((char *)v72 + v68, &v94[v5 - v70], v70);
  v66 = v94;
  v36 = v71;
  if ( v73 )
    return 0;
LABEL_52:
  v74 = v36;
  *(_QWORD *)&v97 = buffer;
  *((_QWORD *)&v97 + 1) = v5 - (_QWORD)buffer - v70;
  captureValue[0] = 0;
  memset(&captureValue[4], 0, 24);
  if ( !RBX::Localization::matchFormatAndEvaluate(
          sourceFormatInfo,
          &v66[(_QWORD)buffer],
          *((size_t *)&v97 + 1),
          SHIDWORD(v17[v67 + 2]),
          (RBX::Localization::CaptureValue *)captureValue) )
    return 0;
  v75 = v74;
  v76 = (char *)v74->shortIdiom.dateComponentOrder;
  v77 = (char *)v75->shortIdiom.timeFormat;
  if ( v76 != v77 )
  {
    v78 = *(_OWORD *)captureValue;
    *((_OWORD *)v76 + 2) = *(_OWORD *)&captureValue[16];
    *((_OWORD *)v76 + 1) = v78;
    *(_OWORD *)v76 = v97;
    v75->shortIdiom.dateComponentOrder += 48;
    return 1;
  }
  v79 = 0x555555555555555LL;
  v35 = v75;
  v80 = (char *)v75->shortIdiom.dateFormat;
  v81 = v76 - v75->shortIdiom.dateFormat;
  v82 = 0xAAAAAAAAAAAAAAABLL * (v81 >> 4);
  if ( v82 + 1 > 0x555555555555555LL )
  {
LABEL_70:
    std::__vector_base_common<true>::__throw_length_error(v35);
    JUMPOUT(0x12C0E64);
  }
  v83 = 0xAAAAAAAAAAAAAAABLL * ((v77 - v80) >> 4);
  if ( v83 >= 0x2AAAAAAAAAAAAAALL )
    goto LABEL_61;
  v84 = 2 * v83;
  if ( v84 < v82 + 1 )
    v84 = v82 + 1;
  v79 = v84;
  if ( v84 )
  {
LABEL_61:
    v85 = (char *)operator new(48 * v79);
  }
  else
  {
    v79 = 0;
    v85 = 0;
  }
  v86 = &v85[16 * (v81 >> 4)];
  v87 = &v85[48 * v79];
  v88 = *(_OWORD *)captureValue;
  *((_OWORD *)v86 + 2) = *(_OWORD *)&captureValue[16];
  *((_OWORD *)v86 + 1) = v88;
  *(_OWORD *)v86 = v97;
  v89 = &v86[48 * (v81 / -48)];
  if ( v81 > 0 )
    memcpy(v89, v80, v81);
  v35->shortIdiom.dateFormat = v89;
  v35->shortIdiom.dateComponentOrder = v86 + 48;
  v35->shortIdiom.timeFormat = v87;
  if ( v80 )
    operator delete(v80);
  return 1;
}


// Address: 0x12c0e70 | Name: _ZN3RBX12Localization15buildReplaceMapERKNS0_10ExpressionES3_
void __fastcall RBX::Localization::buildReplaceMap(
        std::vector<unsigned long> *a1,
        const RBX::Localization::Expression *match,
        const RBX::Localization::Expression *replace)
{
  const RBX::Localization::Expression *v3; // r15
  std::vector<unsigned long> *v4; // rbx
  std::vector<unsigned long>::size_type v6; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 *v14; // rcx
  char *v15; // rbp
  char *v16; // rbp
  size_t v17; // rbx
  __int64 v18; // r15
  __int64 v19; // r13
  char *v20; // r12
  unsigned __int64 v21; // r13
  unsigned __int64 *v22; // rax
  const char *v23; // r15
  char *v24; // r12
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  std::vector<unsigned long> *v27; // [rsp+18h] [rbp-70h]
  const RBX::Localization::Expression *v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  unsigned __int64 v30; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+38h] [rbp-50h]
  char *v32; // [rsp+40h] [rbp-48h]
  char *v33; // [rsp+48h] [rbp-40h]
  const RBX::Localization::Expression *v34; // [rsp+50h] [rbp-38h]

  v3 = replace;
  v4 = a1;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v6 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)replace + 5) - *((_QWORD *)replace + 4)) >> 3);
  v27 = a1;
  std::vector<unsigned long>::reserve(a1, v6);
  v7 = *((_QWORD *)v3 + 4);
  if ( *((_QWORD *)v3 + 5) != v7 )
  {
    v33 = (char *)v3 + 1;
    v32 = (char *)match + 1;
    v8 = 0;
    v34 = v3;
    v28 = match;
    do
    {
      v29 = 3 * v8;
      v9 = *(int *)(v7 + 24 * v8 + 16);
      if ( v9 <= 0 )
      {
        v30 = v8;
        v15 = v33;
        if ( (*(_BYTE *)v3 & 1) != 0 )
          v15 = (char *)*((_QWORD *)v3 + 2);
        v16 = &v15[*(_QWORD *)(v7 + 8 * v29)];
        v17 = *(_QWORD *)(v7 + 8 * v29 + 8);
        v18 = *((_QWORD *)match + 5);
        v31 = *((_QWORD *)match + 4);
        v19 = v31;
        if ( v31 != v18 )
        {
          v20 = v32;
          if ( (*(_BYTE *)v28 & 1) != 0 )
            v20 = (char *)*((_QWORD *)v28 + 2);
          v19 = v31;
          while ( 1 )
          {
            if ( *(_QWORD *)(v19 + 8) == v17 )
            {
              v9 = (__int64)&v20[*(_QWORD *)v19];
              if ( !memcmp(v16, (const void *)v9, v17) )
                break;
            }
            v19 += 24;
            if ( v18 == v19 )
              goto LABEL_32;
          }
        }
        if ( v19 == v18 )
        {
LABEL_32:
          dest = 0;
          ptr = 0;
          if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_34:
            RBX::throw_runtime_error("Match expression missing parameter %zu used in replace expression.", v9);
          }
          if ( v17 >= 0x17 )
          {
            v24 = (char *)operator new((v17 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            ptr = v24;
            *(_QWORD *)&dest = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&dest + 1) = v17;
            v23 = (char *)&dest + 1;
          }
          else
          {
            LOBYTE(dest) = 2 * v17;
            v23 = (char *)&dest + 1;
            v24 = (char *)&dest + 1;
            if ( !v17 )
            {
LABEL_40:
              v24[v17] = 0;
              if ( (dest & 1) != 0 )
                v23 = (const char *)ptr;
              RBX::throw_runtime_error("Match expression missing parameter \"%s\" used in replace expression.", v23);
            }
          }
          memcpy(v24, v16, v17);
          goto LABEL_40;
        }
        if ( *(_DWORD *)(v19 + 20) != *(_DWORD *)(v7 + 8 * v29 + 20) )
          RBX::throw_runtime_error("Parameter format types did not match!");
        v21 = 0xAAAAAAAAAAAAAAABLL * ((v19 - v31) >> 3);
        *(_QWORD *)&dest = v21;
        v4 = v27;
        v22 = (unsigned __int64 *)*((_QWORD *)v27 + 1);
        v3 = v34;
        if ( (unsigned __int64)v22 >= *((_QWORD *)v27 + 2) )
        {
          std::vector<unsigned long>::__emplace_back_slow_path<unsigned long>(v27, (unsigned __int64 *)&dest);
        }
        else
        {
          *v22 = v21;
          *((_QWORD *)v4 + 1) = v22 + 1;
        }
        match = v28;
        v8 = v30;
      }
      else
      {
        v10 = *((_QWORD *)match + 4);
        v11 = *((_QWORD *)match + 5);
        v12 = v10;
        if ( v10 != v11 )
        {
          v12 = *((_QWORD *)match + 4);
          while ( (_DWORD)v9 != *(_DWORD *)(v12 + 16) )
          {
            v12 += 24;
            if ( v11 == v12 )
              goto LABEL_34;
          }
        }
        if ( v12 == v11 )
          goto LABEL_34;
        if ( *(_DWORD *)(v12 + 20) != *(_DWORD *)(v7 + 8 * v29 + 20) )
          RBX::throw_runtime_error("Parameter format types did not match!");
        v13 = 0xAAAAAAAAAAAAAAABLL * ((v12 - v10) >> 3);
        *(_QWORD *)&dest = v13;
        v14 = (unsigned __int64 *)*((_QWORD *)v4 + 1);
        if ( (unsigned __int64)v14 >= *((_QWORD *)v4 + 2) )
        {
          std::vector<unsigned long>::__emplace_back_slow_path<unsigned long>(v4, (unsigned __int64 *)&dest);
        }
        else
        {
          *v14 = v13;
          *((_QWORD *)v4 + 1) = v14 + 1;
        }
      }
      ++v8;
      v7 = *((_QWORD *)v3 + 4);
    }
    while ( v8 < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)v3 + 5) - v7) >> 3) );
  }
}


// Address: 0x12c1200 | Name: _ZN3RBX12Localization12formatStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS_10Reflection7VariantERKNS0_19ParameterTranslatorE
RBX::Localization *__fastcall RBX::Localization::formatString(
        RBX::Localization *this,
        unsigned __int8 *a2,
        const RBX::Reflection::Variant *a3,
        const RBX::Localization::ParameterTranslator *a4)
{
  unsigned __int64 v6; // rdx
  size_t v7; // rdx
  const char *v8; // rsi

  v6 = *a2;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    v8 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v8 = (const char *)(a2 + 1);
    v7 = v6 >> 1;
  }
  RBX::Localization::formatString(this, v8, v7, a3, a4);
  return this;
}


// Address: 0x12c1240 | Name: _ZN3RBX12Localization12formatStringEPKcmRKNS_10Reflection7VariantERKNS0_19ParameterTranslatorE
RBX::Localization *__fastcall RBX::Localization::formatString(
        RBX::Localization *this,
        const char *format,
        size_t length,
        RBX::Reflection::Variant *a4,
        RBX::Localization::ParameterTranslator *a5)
{
  size_t v7; // r15
  size_t v8; // r14
  char v9; // al
  __int64 v10; // rsi
  size_t v12; // [rsp+0h] [rbp-68h] BYREF
  RBX::Localization::ParameterType pType; // [rsp+Ch] [rbp-5Ch] BYREF
  RBX::Reflection::Variant *args; // [rsp+10h] [rbp-58h]
  RBX::Localization::ParameterTranslator *v15; // [rsp+18h] [rbp-50h]
  RBX::Localization::Parameter param; // [rsp+20h] [rbp-48h] BYREF

  v15 = a5;
  args = a4;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( length && (length != 2 || *(_WORD *)format != *(_WORD *)off_285B418) )
  {
    std::string::reserve(this, length);
    pType = RBX::Localization::ParameterType::None;
    v12 = 0;
    v7 = length - 1;
    v8 = 0;
    do
    {
      v9 = format[v8];
      v10 = (unsigned int)v9;
      if ( (_DWORD)v10 == 125 )
      {
        if ( v8 >= v7 || v9 != 125 || format[v8 + 1] != 125 )
          RBX::throw_runtime_error("Unescaped '}' at end of string, not part of a parameter token.");
        v12 = ++v8;
        std::string::push_back(this, 125);
      }
      else if ( (_DWORD)v10 == 123 )
      {
        if ( v8 >= v7 )
          RBX::throw_runtime_error("Incomplete parameter or unescaped '{' at end of string.");
        if ( v9 == 123 && format[v8 + 1] == 123 )
        {
          v12 = ++v8;
          std::string::push_back(this, 123);
        }
        else
        {
          RBX::Localization::parseParameterToken(&param, format, length, &v12, &pType);
          RBX::Localization::appendParameter(format, &param, args, v15, this);
          v8 = v12;
        }
      }
      else
      {
        std::string::push_back(this, v10);
      }
      v12 = ++v8;
    }
    while ( v8 < length );
  }
  return this;
}


// Address: 0x12c1400 | Name: _ZN3RBX12Localization29formatStringExpectingNoParamsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::Localization::formatStringExpectingNoParams(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r15
  const char *v4; // r13
  unsigned __int64 v5; // r12
  unsigned __int64 i; // rbx
  char v7; // al
  __int64 v8; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v3 = v2 >> 1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( v3 && (v3 != 2 || *(_WORD *)v4 != *(_WORD *)off_285B418) )
  {
    std::string::reserve(a1, v3);
    v5 = v3 - 1;
    for ( i = 0; i < v3; ++i )
    {
      v7 = v4[i];
      v8 = (unsigned int)v7;
      if ( (_DWORD)v8 == 125 )
      {
        if ( i >= v5 || v7 != 125 || v4[i + 1] != 125 )
          RBX::throw_runtime_error("Unescaped '}' at end of string, not part of a parameter token.");
        std::string::push_back(a1, 125);
      }
      else
      {
        if ( (_DWORD)v8 != 123 )
        {
          std::string::push_back(a1, v8);
          continue;
        }
        if ( i >= v5 )
          RBX::throw_runtime_error("Incomplete parameter or unescaped '{' at end of string.");
        if ( v7 != 123 || v4[i + 1] != 123 )
          RBX::throw_runtime_error("Format parameters in an unexpected place: \"%.*s\"", v3, v4);
        std::string::push_back(a1, 123);
      }
      ++i;
    }
  }
  return a1;
}


// Address: 0x12c1560 | Name: _ZN3RBX12Localization20validateFormatStringEPKcm
void __fastcall RBX::Localization::validateFormatString(const char *format, const size_t length)
{
  size_t v2; // rbp
  size_t v3; // rax
  char v4; // cl
  size_t v5; // [rsp+0h] [rbp-58h] BYREF
  RBX::Localization::ParameterType pType; // [rsp+Ch] [rbp-4Ch] BYREF
  RBX::Localization::Parameter v7; // [rsp+10h] [rbp-48h] BYREF

  if ( length && (length != 2 || *(_WORD *)format != *(_WORD *)off_285B418) )
  {
    pType = RBX::Localization::ParameterType::None;
    v5 = 0;
    v2 = length - 1;
    v3 = 0;
    while ( 1 )
    {
      v4 = format[v3];
      if ( v4 == 125 )
        break;
      if ( v4 == 123 )
      {
        if ( v3 >= v2 )
          RBX::throw_runtime_error("Incomplete parameter or unescaped '{' at end of string.");
        if ( v4 == 123 && format[v3 + 1] == 123 )
          goto LABEL_15;
        RBX::Localization::parseParameterToken(&v7, format, length, &v5, &pType);
        v3 = v5;
      }
LABEL_16:
      v5 = ++v3;
      if ( v3 >= length )
        return;
    }
    if ( v3 >= v2 || v4 != 125 || format[v3 + 1] != 125 )
      RBX::throw_runtime_error("Unescaped '}' at end of string, not part of a parameter token.");
LABEL_15:
    v5 = ++v3;
    goto LABEL_16;
  }
}


// Address: 0x12c1690 | Name: _ZN3RBX12Localization12escapeStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Localization *__fastcall RBX::Localization::escapeString(RBX::Localization *this, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  const char *v4; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v3 = v2 >> 1;
  }
  RBX::Localization::escapeString(this, v4, v3);
  return this;
}


// Address: 0x12c16c0 | Name: _ZN3RBX12Localization12escapeStringEPKcm
RBX::Localization *__fastcall RBX::Localization::escapeString(
        RBX::Localization *this,
        const char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // ebp

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::reserve(this, a3);
  if ( a3 )
  {
    v4 = 0;
    do
    {
      v5 = a2[v4];
      if ( v5 == 125 || v5 == 123 )
      {
        std::string::push_back(this, v5);
        std::string::push_back(this, v5);
      }
      else
      {
        std::string::push_back(this, v5);
      }
      ++v4;
    }
    while ( v4 < a3 );
  }
  return this;
}


// Address: 0x12c1760 | Name: _ZN3RBX12Localization20splitStringIntoSpansERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_6vectorIS7_NS5_IS7_EEEE
void __fastcall RBX::Localization::splitStringIntoSpans(const std::string *src, std::vector<std::string> *dst)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rsi
  char *v5; // rbp
  char *v6; // rsi
  unsigned __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  char *v13; // r15
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int128 v23; // xmm1
  char *v24; // rcx
  __int64 v25; // rbx
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int64 v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int128 v34; // xmm1
  char *v35; // rcx
  char *v36; // r13
  char *v37; // r14
  int v38; // eax
  char v39; // cl
  unsigned __int64 v40; // r15
  char *v41; // rax
  signed __int64 v42; // r9
  __int64 v43; // rsi
  unsigned __int64 v44; // rax
  char v45; // al
  char *v46; // rcx
  _BYTE *v47; // r15
  unsigned __int64 v48; // rsi
  char *v49; // rax
  signed __int64 v50; // r9
  signed __int64 v51; // r15
  __int64 v52; // rdx
  unsigned __int64 v53; // rax
  struct _Unwind_Exception *v54; // rax
  struct _Unwind_Exception *v55; // rbx
  __int128 v56; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  std::vector<std::string> *v58; // [rsp+18h] [rbp-40h]
  char *v59; // [rsp+20h] [rbp-38h]

  v3 = *(unsigned __int8 *)src;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)src + 1);
    v5 = (char *)*((_QWORD *)src + 2);
    if ( !v4 )
      return;
  }
  else
  {
    v5 = (char *)src + 1;
    v4 = v3 >> 1;
    if ( !v4 )
      return;
  }
  v6 = &v5[v4];
  v58 = dst;
  v59 = v6;
  do
  {
    while ( 2 )
    {
      v37 = v5;
      v36 = v6;
      if ( v6 == v5 )
      {
LABEL_48:
        if ( v5 == v36 )
          goto LABEL_64;
        goto LABEL_49;
      }
      v38 = 0;
      v37 = v5;
      while ( 1 )
      {
        v39 = *v37;
        if ( v38 )
        {
          if ( v38 == 1 )
          {
            v38 = 1;
            if ( ((unsigned __int8)v39 | 2) != 0x2E && (unsigned __int8)(v39 - 48) >= 0xAu )
              break;
            goto LABEL_40;
          }
        }
        else
        {
          v38 = 1;
          if ( v39 == 45 || (unsigned __int8)(v39 - 48) < 0xAu )
            goto LABEL_40;
        }
        v38 = 2;
        if ( (unsigned __int8)(v39 - 97) >= 0x1Au
          && v39 != 95
          && (unsigned __int8)(v39 - 65) >= 0x1Au
          && v39 >= 0
          && (unsigned __int8)(v39 - 48) > 9u )
        {
          break;
        }
LABEL_40:
        if ( v6 == ++v37 )
        {
          v37 = v6;
          v36 = v6;
          goto LABEL_48;
        }
      }
      v36 = v37;
      if ( v5 == v37 )
        goto LABEL_64;
LABEL_49:
      v56 = 0;
      ptr = 0;
      v40 = v37 - v5;
      if ( (unsigned __int64)(v37 - v5) >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_97;
      if ( v40 > 0x16 )
      {
        v41 = (char *)operator new((v40 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        ptr = v41;
        *(_QWORD *)&v56 = (v40 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        dst = v58;
        *((_QWORD *)&v56 + 1) = v37 - v5;
      }
      else
      {
        LOBYTE(v56) = 2 * v40;
        v41 = (char *)&v56 + 1;
      }
      v42 = v36 - v5;
      if ( (unsigned __int64)(v36 - v5) < 0x20 || v41 < v36 && v5 < &v41[v42] )
      {
        v24 = v41;
        goto LABEL_57;
      }
      v7 = v42 & 0xFFFFFFFFFFFFFFE0LL;
      v8 = ((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v42 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v14 = v8 - ((((v42 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v9 = 0;
        do
        {
          v15 = *(_OWORD *)&v5[v9 + 16];
          *(_OWORD *)&v41[v9] = *(_OWORD *)&v5[v9];
          *(_OWORD *)&v41[v9 + 16] = v15;
          v16 = *(_OWORD *)&v5[v9 + 48];
          *(_OWORD *)&v41[v9 + 32] = *(_OWORD *)&v5[v9 + 32];
          *(_OWORD *)&v41[v9 + 48] = v16;
          v17 = *(_OWORD *)&v5[v9 + 80];
          *(_OWORD *)&v41[v9 + 64] = *(_OWORD *)&v5[v9 + 64];
          *(_OWORD *)&v41[v9 + 80] = v17;
          v18 = *(_OWORD *)&v5[v9 + 112];
          *(_OWORD *)&v41[v9 + 96] = *(_OWORD *)&v5[v9 + 96];
          *(_OWORD *)&v41[v9 + 112] = v18;
          v9 += 128;
          v14 += 4;
        }
        while ( v14 );
        if ( (((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
          goto LABEL_19;
      }
      else
      {
        v9 = 0;
        if ( (((unsigned __int8)(((v42 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_21;
LABEL_19:
        v19 = (__int64)&v5[v9 + 16];
        v20 = (__int64)&v41[v9 + 16];
        v21 = 32 * v8;
        v22 = 0;
        do
        {
          v23 = *(_OWORD *)(v19 + v22);
          *(_OWORD *)(v20 + v22 - 16) = *(_OWORD *)(v19 + v22 - 16);
          *(_OWORD *)(v20 + v22) = v23;
          v22 += 32;
        }
        while ( v21 != v22 );
      }
LABEL_21:
      if ( v7 != v42 )
      {
        v24 = &v41[v7];
        v5 += v7;
LABEL_57:
        v43 = 0;
        do
        {
          v24[v43] = v5[v43];
          ++v43;
        }
        while ( v36 - v5 != v43 );
      }
      v41[v40] = 0;
      v44 = *((_QWORD *)dst + 1);
      if ( v44 >= *((_QWORD *)dst + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string>(dst, (std::string *)&v56);
        if ( (v56 & 1) != 0 )
          operator delete(ptr);
      }
      else
      {
        *(_QWORD *)(v44 + 16) = ptr;
        *(_OWORD *)v44 = v56;
        v56 = 0;
        ptr = 0;
        *((_QWORD *)dst + 1) += 24LL;
      }
      v6 = v59;
LABEL_64:
      v5 = v37;
      v13 = v6;
      if ( v6 == v37 )
        goto LABEL_77;
      v45 = *v37;
      if ( (unsigned __int8)(*v37 - 97) < 0x1Au || v45 == 45 )
      {
        v5 = v37;
        v13 = v37;
        if ( v36 != v37 )
          goto LABEL_78;
LABEL_95:
        if ( v6 == v5 )
          return;
        continue;
      }
      break;
    }
    v5 = v37;
    v13 = v37;
    if ( (unsigned __int8)(v45 - 48) < 0xAu )
      goto LABEL_77;
    v46 = v37 + 1;
    v5 = v37;
    while ( 2 )
    {
      if ( v45 == 95 || (unsigned __int8)(v45 - 65) < 0x1Au || v45 < 0 )
      {
        v13 = v46 - 1;
        if ( v36 != v46 - 1 )
          goto LABEL_78;
        goto LABEL_95;
      }
      if ( v6 == v46 )
      {
        v5 = v6;
        v13 = v6;
        if ( v36 != v6 )
          goto LABEL_78;
        goto LABEL_95;
      }
      v45 = *v46;
      v47 = v46 + 1;
      if ( (unsigned __int8)(*v46 - 97) >= 0x1Au && v45 != 45 )
      {
        v5 = v46++;
        if ( (unsigned __int8)(v45 - 48) >= 0xAu )
          continue;
      }
      break;
    }
    v13 = v47 - 1;
    v5 = v13;
LABEL_77:
    if ( v36 == v13 )
      goto LABEL_95;
LABEL_78:
    v56 = 0;
    ptr = 0;
    v48 = v5 - v37;
    if ( (unsigned __int64)(v5 - v37) >= 0xFFFFFFFFFFFFFFF0LL )
    {
LABEL_97:
      std::__basic_string_common<true>::__throw_length_error(&v56);
      v55 = v54;
      if ( (v56 & 1) != 0 )
        operator delete(ptr);
      _Unwind_Resume(v55);
    }
    if ( v48 > 0x16 )
    {
      v49 = (char *)operator new((v48 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      ptr = v49;
      *(_QWORD *)&v56 = (v48 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      dst = v58;
      *((_QWORD *)&v56 + 1) = v5 - v37;
    }
    else
    {
      LOBYTE(v56) = 2 * v48;
      v49 = (char *)&v56 + 1;
    }
    v50 = v13 - v36;
    if ( (unsigned __int64)(v13 - v36) < 0x20 || v49 < v13 && v36 < &v49[v50] )
    {
      v35 = v49;
      goto LABEL_86;
    }
    v10 = v50 & 0xFFFFFFFFFFFFFFE0LL;
    v11 = ((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v50 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v25 = v11 - ((((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v12 = 0;
      do
      {
        v26 = *(_OWORD *)&v36[v12 + 16];
        *(_OWORD *)&v49[v12] = *(_OWORD *)&v36[v12];
        *(_OWORD *)&v49[v12 + 16] = v26;
        v27 = *(_OWORD *)&v36[v12 + 48];
        *(_OWORD *)&v49[v12 + 32] = *(_OWORD *)&v36[v12 + 32];
        *(_OWORD *)&v49[v12 + 48] = v27;
        v28 = *(_OWORD *)&v36[v12 + 80];
        *(_OWORD *)&v49[v12 + 64] = *(_OWORD *)&v36[v12 + 64];
        *(_OWORD *)&v49[v12 + 80] = v28;
        v29 = *(_OWORD *)&v36[v12 + 112];
        *(_OWORD *)&v49[v12 + 96] = *(_OWORD *)&v36[v12 + 96];
        *(_OWORD *)&v49[v12 + 112] = v29;
        v12 += 128;
        v25 += 4;
      }
      while ( v25 );
      if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
        goto LABEL_26;
    }
    else
    {
      v12 = 0;
      if ( (((unsigned __int8)(((v50 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_28;
LABEL_26:
      v30 = (__int64)&v36[v12 + 16];
      v31 = (__int64)&v49[v12 + 16];
      v32 = 32 * v11;
      v33 = 0;
      do
      {
        v34 = *(_OWORD *)(v30 + v33);
        *(_OWORD *)(v31 + v33 - 16) = *(_OWORD *)(v30 + v33 - 16);
        *(_OWORD *)(v31 + v33) = v34;
        v33 += 32;
      }
      while ( v32 != v33 );
    }
LABEL_28:
    if ( v10 != v50 )
    {
      v35 = &v49[v10];
      v36 += v10;
LABEL_86:
      v51 = v13 - v36;
      v52 = 0;
      do
      {
        v35[v52] = v36[v52];
        ++v52;
      }
      while ( v51 != v52 );
    }
    v49[v48] = 0;
    v53 = *((_QWORD *)dst + 1);
    if ( v53 >= *((_QWORD *)dst + 2) )
    {
      std::vector<std::string>::__push_back_slow_path<std::string>(dst, (std::string *)&v56);
      if ( (v56 & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      *(_QWORD *)(v53 + 16) = ptr;
      *(_OWORD *)v53 = v56;
      v56 = 0;
      ptr = 0;
      *((_QWORD *)dst + 1) += 24LL;
    }
    v6 = v59;
  }
  while ( v59 != v5 );
}


// Address: 0x12c1dc0 | Name: _ZN3RBX12Localization21collapseInsertStringsERKNSt3__16vectorINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEENS6_IS8_EEEERSA_
bool __fastcall RBX::Localization::collapseInsertStrings(
        const std::vector<std::string> *gathered,
        std::vector<std::string> *collapsed)
{
  _QWORD *v2; // r14
  std::__tree<std::pair<int,std::string >>::__iter_pointer v3; // r15
  bool v4; // r13
  std::vector<std::string> *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  const void *v9; // rbp
  const void *v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 value; // r12
  unsigned __int64 v16; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v17; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer next; // r13
  unsigned __int64 v19; // r15
  size_t v20; // r15
  unsigned __int64 v21; // rax
  unsigned __int8 v22; // cl
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v26; // r15
  unsigned __int64 v27; // rax
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  unsigned __int64 v31; // rsi
  _BOOL8 v32; // r13
  unsigned __int64 v33; // r13
  float v34; // xmm0_4
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > >::size_type_0 v35; // rsi
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v36; // rcx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v37; // rax
  unsigned __int64 v38; // rax
  void **v39; // rbp
  void **v40; // rax
  void **v41; // rbx
  void *v42; // rdi
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v43; // r12
  __int128 v44; // xmm1
  _QWORD *v45; // rax
  void **v46; // rbp
  void **v47; // rax
  void **v48; // rbx
  void *v49; // rdi
  unsigned __int8 **v50; // rbx
  char *v51; // rax
  char *v52; // r14
  std::__tree<std::pair<int,std::string >>::__iter_pointer *v53; // rcx
  unsigned __int64 v54; // r10
  unsigned __int64 v55; // r12
  std::__tree<std::pair<int,std::string >>::__iter_pointer v56; // r9
  std::__tree<std::pair<int,std::string >>::__iter_pointer v57; // r8
  bool v58; // al
  int v59; // ebx
  char v60; // bp
  unsigned __int8 *v61; // r15
  size_t v62; // rdx
  unsigned __int64 left_low; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  __int64 v65; // rcx
  int v66; // eax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v67; // rbp
  unsigned __int8 *v68; // rax
  unsigned __int64 v69; // rdx
  unsigned __int8 *v70; // rbx
  unsigned __int8 *v71; // rsi
  unsigned __int64 v72; // rdx
  std::vector<std::string>::iterator v73; // rax
  int v74; // r13d
  unsigned __int8 *v75; // rbp
  unsigned __int8 *v76; // r15
  unsigned __int64 v77; // rbx
  int v78; // r11d
  std::__wrap_iter<std::string *>::iterator_type v79; // rdx
  unsigned __int64 v80; // rsi
  std::string *v81; // rdi
  int v82; // r14d
  const void *v83; // rsi
  __int64 v84; // rcx
  std::__tree<std::pair<int,std::string >>::__iter_pointer v85; // rcx
  unsigned __int8 *v86; // r15
  int v87; // ebp
  unsigned __int8 *v88; // r14
  unsigned __int8 *v89; // r15
  unsigned __int64 v90; // r13
  signed int v91; // ebx
  std::__wrap_iter<std::string *>::iterator_type v92; // rdx
  unsigned __int64 v93; // rsi
  std::string *v94; // rdi
  int v95; // r12d
  unsigned __int8 *v96; // rsi
  __int64 v97; // rcx
  unsigned __int8 *v98; // rcx
  unsigned __int8 *v99; // r15
  unsigned __int8 *v100; // rax
  bool v101; // r14
  int v102; // r12d
  std::__tree<std::string>::__iter_pointer begin_node; // rax
  unsigned __int64 v104; // r15
  bool v105; // r14
  __int64 v106; // rbp
  unsigned __int64 j; // rbx
  unsigned __int64 v108; // rdx
  __int64 v109; // rsi
  unsigned __int64 v110; // rdx
  std::__tree_node_base<void *> *v111; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v112; // rax
  std::__tree_node_base<void *> *v113; // rbp
  std::__tree<std::string>::__iter_pointer v114; // rdi
  char *v115; // rdx
  char v116; // cl
  __int64 v117; // rdx
  bool v118; // zf
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v120; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v121; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v122; // rsi
  std::__tree_node_base<void *> *v123; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v124; // r15
  int v125; // r14d
  int v126; // ebx
  int v127; // ecx
  int v128; // eax
  int v129; // edx
  void **v130; // r14
  void **v131; // rax
  void **v132; // rbx
  void *v133; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v134; // rax
  std::__tree_node_base<void *> *v135; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v136; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v137; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v138; // rax
  const std::string *v139; // rsi
  std::vector<std::string> *v140; // rbx
  __int64 v141; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v142; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v143; // rsi
  std::__tree_node_base<void *> *v144; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v145; // r14
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v146; // r12
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v147; // rbp
  unsigned __int64 v148; // rsi
  unsigned __int64 v149; // rcx
  unsigned __int64 v150; // r8
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v151; // rax
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *v152; // rdi
  unsigned __int64 v153; // rax
  unsigned __int64 v154; // rax
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v155; // rbx
  unsigned __int64 v156; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v157; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v158; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v159; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v160; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *> **p_left; // rcx
  std::__tree_node_base<void *> *v163; // rcx
  void **v164; // rbx
  void **v165; // rax
  void **v166; // rbp
  void *v167; // rdi
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v168; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer k; // r12
  void **v170; // rbx
  void **v171; // rax
  void **v172; // rbp
  void *v173; // rdi
  std::vector<std::string> *v174; // rbx
  std::reverse_iterator<std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long> > v175; // r8
  std::reverse_iterator<std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long> > v176; // rdx
  std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer v177; // rbx
  std::__hash_node_base<std::__hash_node<std::string,void *> *> *v178; // rbp
  std::__hash_node_base<std::__hash_node<std::string,void *> *> **v179; // rdi
  void **v180; // r15
  char *v181; // r14
  void **v182; // r12
  __int64 v183; // rbx
  __int64 v184; // rax
  __int64 v185; // rbp
  void *v186; // rdi
  void *v187; // rdi
  void *ptr[3]; // [rsp+0h] [rbp-178h] BYREF
  void *v190; // [rsp+18h] [rbp-160h]
  unsigned __int64 v191; // [rsp+20h] [rbp-158h]
  int v192; // [rsp+2Ch] [rbp-14Ch]
  std::__tree<std::string> __last; // [rsp+30h] [rbp-148h] BYREF
  std::__tree<std::pair<int,std::string >>::__iter_pointer v194; // [rsp+48h] [rbp-130h]
  int i; // [rsp+54h] [rbp-124h]
  unsigned __int64 v196; // [rsp+58h] [rbp-120h]
  std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > v197; // [rsp+60h] [rbp-118h] BYREF
  std::vector<std::string> *v198; // [rsp+88h] [rbp-F0h]
  void *v199[2]; // [rsp+90h] [rbp-E8h] BYREF
  void *v200; // [rsp+A0h] [rbp-D8h]
  __int128 v201; // [rsp+B0h] [rbp-C8h] BYREF
  void *v202; // [rsp+C0h] [rbp-B8h]
  unsigned __int8 **v203; // [rsp+C8h] [rbp-B0h]
  unsigned __int8 *v204; // [rsp+D0h] [rbp-A8h]
  std::__tree<std::pair<int,std::string >> v205; // [rsp+D8h] [rbp-A0h] BYREF
  char *v206; // [rsp+F0h] [rbp-88h]
  int v207; // [rsp+FCh] [rbp-7Ch]
  _QWORD *v208; // [rsp+100h] [rbp-78h]
  unsigned __int8 *v209; // [rsp+108h] [rbp-70h]
  char *v210; // [rsp+110h] [rbp-68h]
  char *v211; // [rsp+118h] [rbp-60h]
  char v212[32]; // [rsp+120h] [rbp-58h] BYREF
  unsigned __int64 v213; // [rsp+140h] [rbp-38h]

  v213 = __readfsqword(0x28u);
  v2 = *(_QWORD **)gathered;
  v3 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)*((_QWORD *)gathered + 1);
  v4 = 0;
  if ( 0xAAAAAAAAAAAAAAABLL * (((__int64)v3 - *(_QWORD *)gathered) >> 3) > 0xC8 || v2 == (_QWORD *)v3 )
    return v4;
  v5 = collapsed;
  *(_OWORD *)v199 = 0;
  v200 = 0;
  memset(&v197, 0, 32);
  v197.__p3_.__value_ = 1.0;
  v198 = collapsed;
  v194 = v3;
  do
  {
    if ( (*(_BYTE *)v2 & 1) != 0 && v2[1] >= 0x401u )
    {
      v6 = *((_QWORD *)v5 + 1);
      if ( v6 == *((_QWORD *)v5 + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string const&>(v5, (const std::string *)v2);
      }
      else
      {
        std::string::basic_string(v6, v2);
        *((_QWORD *)v5 + 1) += 24LL;
      }
      goto LABEL_85;
    }
    memset(ptr, 0, sizeof(ptr));
    RBX::Localization::`anonymous namespace'::parsed_format::parse(
      (RBX::Localization::`anonymous namespace'::parsed_format *)ptr,
      (const std::string *)v2);
    if ( 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 3) >= 2 )
    {
      v7 = *((_QWORD *)v198 + 1);
      if ( v7 == *((_QWORD *)v198 + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string const&>(v198, (const std::string *)v2);
      }
      else
      {
        std::string::basic_string(v7, v2);
        *((_QWORD *)v198 + 1) += 24LL;
      }
      goto LABEL_76;
    }
    v8 = *(unsigned __int8 *)v2;
    v9 = (char *)v2 + 1;
    if ( (v8 & 1) != 0 )
    {
      v10 = (const void *)v2[2];
      v11 = v2[1];
    }
    else
    {
      v11 = v8 >> 1;
      v10 = (char *)v2 + 1;
    }
    v12 = std::__murmur2_or_cityhash<unsigned long,64ul>::operator()(
            (std::__murmur2_or_cityhash<unsigned long,64> *)&__last,
            v10,
            v11);
    v14 = v12;
    value = v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
    v191 = v12;
    if ( v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
    {
      v16 = v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      if ( (v197.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        v13 = v12;
        if ( v12 >= v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          v13 = v12 % v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v13 = v12 & v16;
      }
      v17 = v197.__bucket_list_.__ptr_.__value_[v13];
      if ( v17 )
      {
        next = v17->__next_;
        if ( v17->__next_ )
        {
          v196 = v13;
          v19 = *(unsigned __int8 *)v2;
          if ( (v19 & 1) != 0 )
          {
            v20 = v2[1];
            v9 = (const void *)v2[2];
          }
          else
          {
            v20 = v19 >> 1;
          }
          while ( 1 )
          {
            v21 = (unsigned __int64)next[1].__next_;
            if ( v21 != v14 )
            {
              if ( (value & v16) == 0 )
              {
                v21 &= v16;
LABEL_32:
                if ( v21 != v196 )
                  goto LABEL_45;
                goto LABEL_33;
              }
              if ( v21 < value )
                goto LABEL_32;
              if ( v21 % value != v196 )
                goto LABEL_45;
            }
LABEL_33:
            v22 = (unsigned __int8)next[2].__next_;
            v23 = (unsigned __int64)v22 >> 1;
            if ( (v22 & 1) != 0 )
              v23 = (unsigned __int64)next[3].__next_;
            if ( v23 == v20 )
            {
              if ( (v22 & 1) != 0 )
              {
                if ( !v20 || !memcmp(next[4].__next_, v9, v20) )
                  goto LABEL_76;
              }
              else
              {
                if ( !v20 )
                  goto LABEL_76;
                v24 = 0;
                while ( *((_BYTE *)&next[2].__next_ + v24 + 1) == *((_BYTE *)v9 + v24) )
                {
                  if ( (unsigned __int64)LOBYTE(next[2].__next_) >> 1 == ++v24 )
                    goto LABEL_76;
                }
              }
            }
            next = next->__next_;
            v14 = v191;
            if ( !next )
            {
LABEL_45:
              v13 = v196;
              break;
            }
          }
        }
      }
    }
    v25 = v13;
    v26 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)operator new(0x28u);
    std::string::basic_string(&v26[2], v2);
    v26[1].__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v191;
    v26->__next_ = 0;
    v27 = v197.__p2_.__value_ + 1;
    if ( (signed __int64)(v197.__p2_.__value_ + 1) < 0 )
      v28 = (float)(int)((v27 >> 1) | v27 & 1) + (float)(int)((v27 >> 1) | v27 & 1);
    else
      v28 = (float)(int)v27;
    if ( (value & 0x8000000000000000LL) != 0LL )
    {
      v29 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
      v30 = v197.__p3_.__value_;
    }
    else
    {
      v29 = (float)(int)value;
      v30 = v197.__p3_.__value_;
      if ( !value )
        goto LABEL_55;
    }
    if ( v28 <= (float)(v29 * v30) )
    {
      v31 = v25;
      goto LABEL_66;
    }
LABEL_55:
    v32 = value < 3 || (value & (value - 1)) != 0;
    v33 = (2 * value) | v32;
    v34 = ceilf(v28 / v30);
    v35 = (unsigned int)(int)v34;
    if ( v34 >= 9.223372e18 )
      v35 = (unsigned int)(int)(float)(v34 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v33 >= v35 )
      v35 = v33;
    std::__hash_table<std::string,std::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>::rehash(
      &v197,
      v35);
    value = v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
    v31 = v191;
    if ( (v197.__bucket_list_.__ptr_.__value_.__data_.__value_
        & (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
    {
      if ( v191 >= v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
        v31 = v191 % v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
    }
    else
    {
      v31 = (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1) & v191;
    }
LABEL_66:
    v36 = v197.__bucket_list_.__ptr_.__value_;
    v37 = v197.__bucket_list_.__ptr_.__value_[v31];
    if ( v37 )
    {
      v26->__next_ = v37->__next_;
LABEL_74:
      v37->__next_ = v26;
      goto LABEL_75;
    }
    v26->__next_ = (std::__hash_node_base<std::__hash_node<std::string,void *> *>::__next_pointer)v197.__p1_.__value_;
    v197.__p1_.__value_.__next_ = v26;
    v36[v31] = &v197.__p1_.__value_;
    if ( v26->__next_ )
    {
      v38 = (unsigned __int64)v26->__next_[1].__next_;
      if ( (value & (value - 1)) != 0 )
      {
        if ( v38 >= value )
          v38 %= value;
      }
      else
      {
        v38 &= value - 1;
      }
      v37 = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)&v197.__bucket_list_.__ptr_.__value_[v38];
      goto LABEL_74;
    }
LABEL_75:
    ++v197.__p2_.__value_;
LABEL_76:
    v39 = (void **)ptr[0];
    v3 = v194;
    if ( ptr[0] )
    {
      v40 = (void **)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v42 = ptr[0];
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
        v42 = ptr[0];
      }
      ptr[1] = v39;
      operator delete(v42);
    }
    v5 = v198;
LABEL_85:
    v2 += 3;
  }
  while ( v2 != (_QWORD *)v3 );
  v43 = v197.__p1_.__value_.__next_;
  if ( v197.__p1_.__value_.__next_ )
  {
    v44 = 0;
    do
    {
      *(_OWORD *)ptr = v44;
      ptr[2] = 0;
      v45 = v199[1];
      if ( v199[1] >= v200 )
      {
        std::vector<std::vector<std::string>>::__push_back_slow_path<std::vector<std::string>>(
          (std::vector<std::vector<std::string>> *)v199,
          (std::vector<std::string> *)ptr);
        v46 = (void **)ptr[0];
        if ( ptr[0] )
        {
          v47 = (void **)ptr[1];
          if ( ptr[1] == ptr[0] )
          {
            v49 = ptr[0];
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
            v49 = ptr[0];
          }
          ptr[1] = v46;
          operator delete(v49);
        }
      }
      else
      {
        *(_OWORD *)v199[1] = v44;
        v45[2] = 0;
        *(_OWORD *)v45 = *(_OWORD *)ptr;
        v45[2] = ptr[2];
        *(_OWORD *)ptr = v44;
        ptr[2] = 0;
        v199[1] = (char *)v199[1] + 24;
      }
      RBX::Localization::splitStringIntoSpans(
        (const std::string *)&v43[2],
        (std::vector<std::string> *)((char *)v199[1] - 24));
      v43 = v43->__next_;
      v44 = 0;
    }
    while ( v43 );
  }
  *(_OWORD *)&v205.__pair1_.__value_.__left_ = 0;
  v205.__begin_node_ = &v205.__pair1_.__value_;
  v50 = (unsigned __int8 **)v199[0];
  v51 = (char *)v199[1];
  if ( v199[0] == v199[1] )
    goto LABEL_263;
  v211 = (char *)v199[1];
  do
  {
    v52 = (char *)(v50 + 3);
    if ( v50 + 3 == (unsigned __int8 **)v51 )
      break;
    v53 = (std::__tree<std::pair<int,std::string >>::__iter_pointer *)(v50 + 3);
    v206 = (char *)(v50 + 3);
    v203 = v50;
    do
    {
      v54 = (unsigned __int64)*v50;
      v55 = (unsigned __int64)v50[1];
      v56 = *v53;
      v208 = v53;
      v57 = v53[1];
      memset(&__last, 0, sizeof(__last));
      v58 = v55 != v54;
      v59 = 0;
      i = 0;
      v60 = 0;
      v192 = 0;
      v209 = (unsigned __int8 *)v54;
      v210 = (char *)v56;
      v191 = v55;
      v204 = (unsigned __int8 *)v57;
      do
      {
        v194 = v56;
        v61 = (unsigned __int8 *)v54;
        if ( v58 && v57 != v56 )
        {
          v62 = (unsigned __int64)*(unsigned __int8 *)v54 >> 1;
          if ( (*(_BYTE *)v54 & 1) != 0 )
            v62 = *(_QWORD *)(v54 + 8);
          left_low = LOBYTE(v56->__left_);
          if ( (left_low & 1) != 0 )
          {
            if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v62 != v56[1].__left_ )
              goto LABEL_124;
          }
          else if ( v62 != left_low >> 1 )
          {
            goto LABEL_124;
          }
          if ( (left_low & 1) != 0 )
            left = v56[2].__left_;
          else
            left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&v56->__left_ + 1);
          if ( (*(_BYTE *)v54 & 1) != 0 )
          {
            if ( !v62
              || (v66 = memcmp(*(const void **)(v54 + 16), left, v62),
                  v54 = (unsigned __int64)v61,
                  v56 = v194,
                  v57 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v204,
                  !v66) )
            {
LABEL_218:
              ++v59;
              v54 += 24LL;
              v56 += 3;
              v210 = (char *)v56;
              v209 = (unsigned __int8 *)v54;
              goto LABEL_223;
            }
          }
          else
          {
            if ( !v62 )
              goto LABEL_218;
            v65 = 0;
            while ( *(_BYTE *)(v54 + v65 + 1) == *((_BYTE *)&left->__left_ + v65) )
            {
              if ( (unsigned __int64)*(unsigned __int8 *)v54 >> 1 == ++v65 )
                goto LABEL_218;
            }
          }
        }
LABEL_124:
        if ( v59 > 2 )
          goto LABEL_125;
        if ( v59 == 2 )
        {
          if ( v57 == v56 || v55 == v54 || (v100 = *v203, (unsigned __int8 *)(v54 - 48) == *v203) )
          {
LABEL_125:
            v67 = __last.__pair1_.__value_.__left_;
            v201 = 0;
            v202 = 0;
            v68 = (unsigned __int8 *)(v54 - 24LL * v59);
            do
            {
              v69 = *v68;
              v70 = v68 + 1;
              if ( (v69 & 1) != 0 )
              {
                v71 = (unsigned __int8 *)*((_QWORD *)v68 + 2);
                v72 = *((_QWORD *)v68 + 1);
              }
              else
              {
                v72 = v69 >> 1;
                v71 = v68 + 1;
              }
              std::string::append(&v201, v71, v72);
              v68 = v70 + 23;
            }
            while ( v70 + 23 != v61 );
            v73.__i = std::vector<std::string>::insert(
                        (std::vector<std::string> *)&__last,
                        (std::vector<std::string>::const_iterator)v67,
                        (std::vector<std::string>::value_type *)&v201).__i;
            if ( (v201 & 1) != 0 )
              operator delete(v202);
            v60 = 0;
            v57 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v204;
            v56 = v194;
            v54 = (unsigned __int64)v61;
            if ( (unsigned __int8 *)v55 == v61 )
              goto LABEL_212;
            goto LABEL_133;
          }
        }
        else
        {
          v100 = *v203;
        }
        v73.__i = (std::__wrap_iter<std::string *>::iterator_type)&v100[24 * v59];
        if ( v73.__i == (std::__wrap_iter<std::string *>::iterator_type)v54 )
        {
          LODWORD(v73.__i) = (_DWORD)v208;
          LOBYTE(v73.__i) = 1;
          if ( (std::__tree<std::pair<int,std::string >>::__iter_pointer)(*v208 + 24LL * v59) != v56 )
            LODWORD(v73.__i) = i;
          i = (int)v73.__i;
          if ( v55 == v54 )
          {
LABEL_212:
            LOBYTE(v73.__i) = 1;
            v192 = (int)v73.__i;
            goto LABEL_221;
          }
        }
        else if ( v55 == v54 )
        {
          goto LABEL_212;
        }
LABEL_133:
        if ( v57 == v56 )
          goto LABEL_212;
        while ( 2 )
        {
          v54 += 24LL;
          v56 += 3;
          if ( v55 == v54 || v56 == v57 )
            goto LABEL_201;
          v74 = 0;
          v75 = (unsigned __int8 *)v54;
          v76 = (unsigned __int8 *)v56;
          v194 = v56;
          v196 = v54;
          while ( 1 )
          {
            v77 = (unsigned __int64)&v75[-v54];
            v78 = -1;
            if ( (__int64)&v75[-v54] > 191 )
              break;
            v73.__i = (std::__wrap_iter<std::string *>::iterator_type)((unsigned __int64)*v75 >> 1);
            v79 = v73.__i;
            if ( (*v75 & 1) != 0 )
              v79 = (std::__wrap_iter<std::string *>::iterator_type)*((_QWORD *)v75 + 1);
            v80 = *v76;
            if ( (v80 & 1) != 0 )
              v81 = (std::string *)*((_QWORD *)v76 + 1);
            else
              v81 = (std::string *)(v80 >> 1);
            v82 = 0;
            if ( v79 != v81 )
              goto LABEL_153;
            if ( (v80 & 1) != 0 )
              v83 = (const void *)*((_QWORD *)v76 + 2);
            else
              v83 = v76 + 1;
            if ( (*v75 & 1) != 0 )
            {
              if ( v79 )
              {
                LODWORD(v73.__i) = memcmp(*((const void **)v75 + 2), v83, (size_t)v79);
                v78 = -1;
                v54 = v196;
                v56 = v194;
                v57 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v204;
                v85 = v194;
                if ( LODWORD(v73.__i) )
                  goto LABEL_161;
              }
            }
            else if ( v79 )
            {
              v84 = 0;
              while ( v75[v84 + 1] == *((_BYTE *)v83 + v84) )
              {
                if ( v73.__i == (std::__wrap_iter<std::string *>::iterator_type)++v84 )
                  goto LABEL_156;
              }
LABEL_153:
              v85 = v56;
              goto LABEL_161;
            }
LABEL_156:
            v86 = v76 + 24;
            if ( v74 == 1 )
            {
              LODWORD(v73.__i) = (_DWORD)v75 + 24;
              if ( v75 + 24 == (unsigned __int8 *)v55 )
              {
                v74 = 1;
LABEL_165:
                v78 = -1431655765 * (v77 >> 3) - v74;
                break;
              }
              v82 = 2;
              v85 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v86;
            }
            else
            {
              if ( v74 == 2 )
                goto LABEL_165;
              v85 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v86;
              v82 = v74 + 1;
            }
LABEL_161:
            v75 += 24;
            if ( (unsigned __int8 *)v55 != v75 )
            {
              v74 = v82;
              v76 = (unsigned __int8 *)v85;
              if ( v57 != v85 )
                continue;
            }
            break;
          }
          v87 = 0;
          v88 = (unsigned __int8 *)v56;
          v89 = (unsigned __int8 *)v54;
          v207 = v78;
          while ( 1 )
          {
            v90 = v88 - (unsigned __int8 *)v56;
            v91 = -1;
            if ( v88 - (unsigned __int8 *)v56 > 191 )
            {
LABEL_193:
              if ( v78 < 0 )
                goto LABEL_200;
              goto LABEL_198;
            }
            v73.__i = (std::__wrap_iter<std::string *>::iterator_type)((unsigned __int64)*v88 >> 1);
            v92 = v73.__i;
            if ( (*v88 & 1) != 0 )
              v92 = (std::__wrap_iter<std::string *>::iterator_type)*((_QWORD *)v88 + 1);
            v93 = *v89;
            if ( (v93 & 1) != 0 )
              v94 = (std::string *)*((_QWORD *)v89 + 1);
            else
              v94 = (std::string *)(v93 >> 1);
            v95 = 0;
            if ( v92 != v94 )
              goto LABEL_183;
            v96 = (v93 & 1) != 0 ? (unsigned __int8 *)*((_QWORD *)v89 + 2) : v89 + 1;
            if ( (*v88 & 1) != 0 )
              break;
            if ( !v92 )
              goto LABEL_186;
            v97 = 0;
            while ( v88[v97 + 1] == v96[v97] )
            {
              if ( v73.__i == (std::__wrap_iter<std::string *>::iterator_type)++v97 )
                goto LABEL_186;
            }
LABEL_183:
            v98 = (unsigned __int8 *)v54;
LABEL_191:
            v88 += 24;
            if ( v57 == (std::__tree<std::pair<int,std::string >>::__iter_pointer)v88 )
              goto LABEL_197;
            v87 = v95;
            v89 = v98;
            v55 = v191;
            if ( (unsigned __int8 *)v191 == v98 )
              goto LABEL_193;
          }
          if ( v92 )
          {
            LODWORD(v73.__i) = memcmp(*((const void **)v88 + 2), v96, (size_t)v92);
            v78 = v207;
            v54 = v196;
            v56 = v194;
            v57 = (std::__tree<std::pair<int,std::string >>::__iter_pointer)v204;
            v98 = (unsigned __int8 *)v196;
            if ( LODWORD(v73.__i) )
              goto LABEL_191;
          }
LABEL_186:
          v99 = v89 + 24;
          if ( v87 != 1 )
          {
            if ( v87 == 2 )
              goto LABEL_196;
            v98 = v99;
            v95 = v87 + 1;
            goto LABEL_191;
          }
          LODWORD(v73.__i) = (_DWORD)v88 + 24;
          if ( v88 + 24 != (unsigned __int8 *)v57 )
          {
            v95 = 2;
            v98 = v99;
            goto LABEL_191;
          }
          v87 = 1;
LABEL_196:
          v91 = -1431655765 * (v90 >> 3) - v87;
LABEL_197:
          v55 = v191;
          if ( v78 < 0 )
            goto LABEL_200;
LABEL_198:
          if ( v78 <= 7 && (v91 == -1 || v78 < v91) )
          {
            v54 += 24LL * v78;
            v60 = 1;
            v52 = v206;
            goto LABEL_221;
          }
LABEL_200:
          v52 = v206;
          if ( (unsigned int)v91 <= 7 )
          {
            v56 += 3 * v91;
          }
          else
          {
LABEL_201:
            if ( v55 != v54 )
            {
              if ( v56 == v57 )
              {
                LOBYTE(v73.__i) = 1;
                v192 = (int)v73.__i;
                break;
              }
              continue;
            }
            LOBYTE(v73.__i) = 1;
            v192 = (int)v73.__i;
            v54 = v55;
          }
          break;
        }
        v60 = 1;
LABEL_221:
        if ( (char *)v56 - v210 > 168 || (v59 = 0, (__int64)(v54 - (_QWORD)v209) >= 169) )
        {
          LODWORD(ptr[0]) = 2;
          *(_OWORD *)&ptr[1] = 0;
          v190 = 0;
          LOBYTE(ptr[1]) = 6;
          strcpy((char *)&ptr[1] + 1, "{1}");
          goto LABEL_239;
        }
LABEL_223:
        v58 = v55 != v54;
      }
      while ( (v192 & 1) == 0 );
      v101 = (v54 ^ v55 | (unsigned __int64)v56 ^ (unsigned __int64)v57) != 0;
      v201 = 0;
      v202 = 0;
      v102 = 1;
      if ( (i & 1) != 0 )
      {
        v102 = 2;
        std::string::append(&v201, "{1}");
      }
      begin_node = __last.__begin_node_;
      if ( __last.__pair1_.__value_.__left_ != __last.__begin_node_ )
      {
        v104 = 0xAAAAAAAAAAAAAAABLL * (((char *)__last.__pair1_.__value_.__left_ - (char *)__last.__begin_node_) >> 3);
        v105 = (v60 & 1) == 0 && !v101;
        v106 = 16;
        for ( j = 1; ; ++j )
        {
          v108 = *((unsigned __int8 *)&begin_node[-2].__left_ + v106);
          if ( (v108 & 1) != 0 )
          {
            v109 = *(__int64 *)((char *)&begin_node->__left_ + v106);
            v110 = *(unsigned __int64 *)((char *)&begin_node[-1].__left_ + v106);
          }
          else
          {
            v110 = v108 >> 1;
            v109 = (__int64)&begin_node[-1] + v106 - 7;
          }
          std::string::append(&v201, v109, v110);
          if ( j < v104 || !v105 )
          {
            v191 = v106;
            sprintf(v212, "{%d}", v102);
            std::string::append(&v201, v212);
            ++v102;
            v106 = v191;
          }
          if ( v104 == j )
            break;
          begin_node = __last.__begin_node_;
          v106 += 24;
        }
      }
      LODWORD(ptr[0]) = v102;
      std::string::basic_string(&ptr[1], &v201);
      if ( (v201 & 1) != 0 )
        operator delete(v202);
      v52 = v206;
LABEL_239:
      v111 = (std::__tree_node_base<void *> *)__last.__begin_node_;
      if ( __last.__begin_node_ )
      {
        v112 = __last.__pair1_.__value_.__left_;
        if ( __last.__pair1_.__value_.__left_ == __last.__begin_node_ )
        {
          v114 = __last.__begin_node_;
        }
        else
        {
          do
          {
            v113 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v112 - 24);
            if ( ((__int64)v112[-1].__right_ & 1) != 0 )
              operator delete(*(void **)&v112[-1].__is_black_);
            v112 = v113;
          }
          while ( v111 != v113 );
          v114 = __last.__begin_node_;
        }
        __last.__pair1_.__value_.__left_ = v111;
        operator delete(v114);
      }
      v115 = (char *)((unsigned __int64)LOBYTE(ptr[1]) >> 1);
      v116 = (__int64)ptr[1] & 1;
      if ( ((__int64)ptr[1] & 1) != 0 )
        v115 = (char *)ptr[2];
      v50 = v203;
      if ( (unsigned __int64)v115 > 3 )
        goto LABEL_258;
      memset(&__last, 0, sizeof(__last));
      LOBYTE(__last.__begin_node_) = 6;
      strcpy((char *)&__last.__begin_node_ + 1, "{1}");
      if ( v115 != (_BYTE *)&dword_0 + 3 )
        goto LABEL_258;
      if ( v116 )
      {
        if ( !((unsigned __int16)(*(_WORD *)((char *)&__last.__begin_node_ + 1) ^ *(_WORD *)v190)
             | (unsigned __int8)(BYTE3(__last.__begin_node_) ^ *((_BYTE *)v190 + 2))) )
          goto LABEL_260;
LABEL_258:
        std::__tree<std::pair<int,std::string>>::__emplace_unique_key_args<std::pair<int,std::string>,std::pair<int,std::string> const&>(
          &v205,
          (const std::pair<int,std::string > *)ptr,
          (const std::pair<int,std::string > *)ptr);
        v116 = (__int64)ptr[1] & 1;
        goto LABEL_259;
      }
      if ( BYTE1(ptr[1]) != 123 )
        goto LABEL_258;
      v117 = 0;
      while ( ((unsigned __int64)LOBYTE(ptr[1]) >> 1) - 1 != v117 )
      {
        v118 = *((_BYTE *)&ptr[1] + v117 + 2) == *((_BYTE *)&__last.__begin_node_ + v117 + 2);
        v50 = v203;
        ++v117;
        if ( !v118 )
          goto LABEL_258;
      }
LABEL_259:
      if ( v116 )
LABEL_260:
        operator delete(v190);
      v53 = (std::__tree<std::pair<int,std::string >>::__iter_pointer *)(v208 + 3);
      v51 = v211;
    }
    while ( v208 + 3 != (_QWORD *)v211 );
    v50 = (unsigned __int8 **)v52;
  }
  while ( v52 != v211 );
LABEL_263:
  if ( !v197.__p2_.__value_ )
    goto LABEL_362;
LABEL_264:
  v194 = v205.__begin_node_;
  if ( &v205.__pair1_ != (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v205.__begin_node_ )
  {
    LODWORD(v191) = -1;
    p_pair1 = &v205.__pair1_;
    v120 = &v205.__pair1_;
    do
    {
      memset(ptr, 0, sizeof(ptr));
      v121 = v120->__value_.__left_;
      v122 = v120;
      if ( v120->__value_.__left_ )
      {
        do
        {
          v122 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v121;
          v121 = v121->__right_;
        }
        while ( v121 );
      }
      else
      {
        do
        {
          v123 = (std::__tree_node_base<void *> *)v122;
          v122 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v122[2].__value_.__left_;
        }
        while ( v122->__value_.__left_ == v123 );
      }
      RBX::Localization::`anonymous namespace'::parsed_format::parse(
        (RBX::Localization::`anonymous namespace'::parsed_format *)ptr,
        (const std::string *)&v122[5]);
      v124 = v197.__p1_.__value_.__next_;
      if ( v197.__p1_.__value_.__next_ )
      {
        v125 = 0;
        v126 = 0;
        do
        {
          v127 = RBX::Localization::`anonymous namespace'::string_matches_format(
                   (const std::string *)&v124[2],
                   (const RBX::Localization::`anonymous namespace'::parsed_format *)ptr);
          LOBYTE(v128) = 1;
          if ( !(_BYTE)v127 )
            v128 = v125;
          v126 += v127;
          v124 = v124->__next_;
          v125 = v128;
        }
        while ( v124 );
      }
      else
      {
        v126 = 0;
        LOBYTE(v128) = 0;
      }
      v129 = v191;
      if ( ((unsigned __int8)v128 & ((int)v191 < v126)) != 0 )
      {
        p_pair1 = v120;
        v129 = v126;
      }
      LODWORD(v191) = v129;
      v130 = (void **)ptr[0];
      if ( ptr[0] )
      {
        v131 = (void **)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v133 = ptr[0];
        }
        else
        {
          do
          {
            v132 = v131 - 3;
            if ( (*(_BYTE *)(v131 - 3) & 1) != 0 )
              operator delete(*(v131 - 1));
            v131 = v132;
          }
          while ( v130 != v132 );
          v133 = ptr[0];
        }
        ptr[1] = v130;
        operator delete(v133);
      }
      v134 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v120->__value_.__left_;
      if ( v120->__value_.__left_ )
      {
        do
        {
          v120 = v134;
          v134 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v134[1].__value_.__left_;
        }
        while ( v134 );
      }
      else
      {
        do
        {
          v135 = (std::__tree_node_base<void *> *)v120;
          v120 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v120[2].__value_.__left_;
        }
        while ( v120->__value_.__left_ == v135 );
      }
    }
    while ( v120 != (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v194 );
    if ( (int)v191 > 0 )
    {
      v136 = p_pair1->__value_.__left_;
      v137 = p_pair1;
      if ( p_pair1->__value_.__left_ )
      {
        do
        {
          v137 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v136;
          v136 = v136->__right_;
        }
        while ( v136 );
      }
      else
      {
        do
        {
          v138 = v137;
          v137 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v137[2].__value_.__left_;
        }
        while ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v137->__value_.__left_ == v138 );
      }
      v139 = (const std::string *)&v137[5];
      v140 = v198;
      v141 = *((_QWORD *)v198 + 1);
      if ( v141 == *((_QWORD *)v198 + 2) )
      {
        std::vector<std::string>::__push_back_slow_path<std::string const&>(v198, v139);
      }
      else
      {
        std::string::basic_string(v141, v139);
        *((_QWORD *)v140 + 1) += 24LL;
      }
      memset(ptr, 0, sizeof(ptr));
      v142 = p_pair1->__value_.__left_;
      v143 = p_pair1;
      if ( p_pair1->__value_.__left_ )
      {
        do
        {
          v143 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v142;
          v142 = v142->__right_;
        }
        while ( v142 );
      }
      else
      {
        do
        {
          v144 = (std::__tree_node_base<void *> *)v143;
          v143 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v143[2].__value_.__left_;
        }
        while ( v143->__value_.__left_ == v144 );
      }
      v145 = p_pair1;
      RBX::Localization::`anonymous namespace'::parsed_format::parse(
        (RBX::Localization::`anonymous namespace'::parsed_format *)ptr,
        (const std::string *)&v143[5]);
      v146 = v197.__p1_.__value_.__next_;
      while ( 1 )
      {
        do
        {
          if ( !v146 )
          {
            v157 = v145;
            v158 = v145->__value_.__left_;
            if ( v145->__value_.__left_ )
            {
              do
              {
                v157 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v158;
                v158 = v158->__right_;
              }
              while ( v158 );
            }
            else
            {
              do
              {
                v159 = v157;
                v157 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v157[2].__value_.__left_;
              }
              while ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v157->__value_.__left_ == v159 );
            }
            v160 = v157[1].__value_.__left_;
            if ( v160 )
            {
              do
              {
                parent = v160;
                v160 = v160->__left_;
              }
              while ( v160 );
            }
            else
            {
              parent = v157[2].__value_.__left_;
              if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)parent->__left_ != v157 )
              {
                p_left = &v157[2].__value_.__left_;
                do
                {
                  v163 = *p_left;
                  parent = v163->__parent_;
                  v118 = parent->__left_ == v163;
                  p_left = (std::__tree_node_base<void *> **)&v163->__parent_;
                }
                while ( !v118 );
              }
            }
            if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v205.__begin_node_ == v157 )
              v205.__begin_node_ = parent;
            --v205.__pair3_.__value_;
            std::__tree_remove<std::__tree_node_base<void *> *>(
              v205.__pair1_.__value_.__left_,
              (std::__tree_node_base<void *> *)v157);
            if ( ((__int64)v157[5].__value_.__left_ & 1) != 0 )
              operator delete(v157[7].__value_.__left_);
            operator delete(v157);
            v164 = (void **)ptr[0];
            if ( ptr[0] )
            {
              v165 = (void **)ptr[1];
              if ( ptr[1] == ptr[0] )
              {
                v167 = ptr[0];
              }
              else
              {
                do
                {
                  v166 = v165 - 3;
                  if ( (*(_BYTE *)(v165 - 3) & 1) != 0 )
                    operator delete(*(v165 - 1));
                  v165 = v166;
                }
                while ( v164 != v166 );
                v167 = ptr[0];
              }
              ptr[1] = v164;
              operator delete(v167);
            }
            if ( !v197.__p2_.__value_ )
              goto LABEL_362;
            goto LABEL_264;
          }
          v147 = v146;
          v146 = v146->__next_;
        }
        while ( !RBX::Localization::`anonymous namespace'::string_matches_format(
                   (const std::string *)&v147[2],
                   (const RBX::Localization::`anonymous namespace'::parsed_format *)ptr) );
        v148 = v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
        v149 = (unsigned __int64)v147[1].__next_;
        v150 = v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        if ( (v197.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v149 >= v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v149 %= v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v149 &= v150;
        }
        v151 = v197.__bucket_list_.__ptr_.__value_[v149];
        do
        {
          v152 = (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)v151;
          v151 = v151->__next_;
        }
        while ( v151 != v147 );
        if ( v152 != (std::__hash_table<std::string,std::hash<std::string >,std::equal_to<std::string >,std::allocator<std::string > > *)&v197.__p1_ )
        {
          v153 = v152->__bucket_list_.__ptr_.__value_.__data_.__value_;
          if ( (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ & v150) != 0 )
          {
            if ( v153 >= v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
              v153 %= v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
            if ( v153 == v149 )
              goto LABEL_327;
          }
          else if ( (v150 & v153) == v149 )
          {
            goto LABEL_327;
          }
        }
        if ( !v147->__next_ )
          goto LABEL_326;
        v154 = (unsigned __int64)v147->__next_[1].__next_;
        if ( (v197.__bucket_list_.__ptr_.__value_.__data_.__value_ & v150) != 0 )
        {
          if ( v154 >= v197.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v154 %= v197.__bucket_list_.__ptr_.__value_.__data_.__value_;
          if ( v154 != v149 )
LABEL_326:
            v197.__bucket_list_.__ptr_.__value_[v149] = 0;
        }
        else if ( (v150 & v154) != v149 )
        {
          goto LABEL_326;
        }
LABEL_327:
        v155 = v147->__next_;
        if ( !v147->__next_ )
          goto LABEL_333;
        v156 = (unsigned __int64)v155[1].__next_;
        if ( (v148 & v150) != 0 )
        {
          if ( v156 >= v148 )
            v156 %= v148;
          if ( v156 != v149 )
          {
LABEL_332:
            v197.__bucket_list_.__ptr_.__value_[v156] = (std::__hash_node_base<std::__hash_node<std::string,void *> *> *)v152;
            v155 = v147->__next_;
          }
        }
        else
        {
          v156 &= v150;
          if ( v156 != v149 )
            goto LABEL_332;
        }
LABEL_333:
        v152->__bucket_list_.__ptr_.__value_ = &v155->__next_;
        v147->__next_ = 0;
        --v197.__p2_.__value_;
        if ( ((__int64)v147[2].__next_ & 1) != 0 )
          operator delete(v147[4].__next_);
        operator delete(v147);
      }
    }
  }
LABEL_362:
  v168 = v197.__p1_.__value_.__next_;
  *(_OWORD *)&__last.__pair1_.__value_.__left_ = 0;
  __last.__begin_node_ = &__last.__pair1_.__value_;
  if ( v197.__p1_.__value_.__next_ )
  {
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        &__last,
        (std::__tree<std::string>::const_iterator)&__last.__pair1_,
        (const std::string *)&v168[2],
        (const std::string *)&v168[2]);
      v168 = v168->__next_;
    }
    while ( v168 );
    for ( k = v197.__p1_.__value_.__next_; k; k = k->__next_ )
    {
      memset(ptr, 0, sizeof(ptr));
      RBX::Localization::`anonymous namespace'::parsed_format::parse(
        (RBX::Localization::`anonymous namespace'::parsed_format *)ptr,
        (const std::string *)&k[2]);
      v170 = (void **)ptr[0];
      if ( ptr[0] )
      {
        v171 = (void **)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v173 = ptr[0];
        }
        else
        {
          do
          {
            v172 = v171 - 3;
            if ( (*(_BYTE *)(v171 - 3) & 1) != 0 )
              operator delete(*(v171 - 1));
            v171 = v172;
          }
          while ( v170 != v172 );
          v173 = ptr[0];
        }
        ptr[1] = v170;
        operator delete(v173);
      }
    }
  }
  v174 = v198;
  v175.__t.__ptr_ = __last.__begin_node_;
  v176.__t.__ptr_ = &__last.__pair1_.__value_;
  v176.current.__ptr_ = &__last.__pair1_.__value_;
  v175.current.__ptr_ = __last.__begin_node_;
  std::vector<std::string>::insert<std::reverse_iterator<std::__tree_const_iterator<std::string,std::__tree_node<std::string,void *> *,long>>>(
    v198,
    *(std::vector<std::string>::const_iterator *)((char *)v198 + 8),
    v176,
    v175);
  v4 = *((_QWORD *)v174 + 1) != *(_QWORD *)v174;
  std::__tree<std::string>::destroy(&__last, (std::__tree<std::string>::__node_pointer)__last.__pair1_.__value_.__left_);
  std::__tree<std::pair<int,std::string>>::destroy(
    &v205,
    (std::__tree<std::pair<int,std::string >>::__node_pointer)v205.__pair1_.__value_.__left_);
  v177 = v197.__p1_.__value_.__next_;
  if ( v197.__p1_.__value_.__next_ )
  {
    do
    {
      v178 = v177->__next_;
      if ( ((__int64)v177[2].__next_ & 1) != 0 )
        operator delete(v177[4].__next_);
      operator delete(v177);
      v177 = v178;
    }
    while ( v178 );
  }
  v179 = v197.__bucket_list_.__ptr_.__value_;
  v197.__bucket_list_.__ptr_.__value_ = 0;
  if ( v179 )
    operator delete(v179);
  v180 = (void **)v199[0];
  if ( v199[0] )
  {
    v181 = (char *)v199[1];
    if ( v199[1] == v199[0] )
    {
      v187 = v199[0];
    }
    else
    {
      do
      {
        v182 = (void **)(v181 - 24);
        v183 = *((_QWORD *)v181 - 3);
        if ( v183 )
        {
          v184 = *((_QWORD *)v181 - 2);
          if ( v184 == v183 )
          {
            v186 = (void *)*((_QWORD *)v181 - 3);
          }
          else
          {
            do
            {
              v185 = v184 - 24;
              if ( (*(_BYTE *)(v184 - 24) & 1) != 0 )
                operator delete(*(void **)(v184 - 8));
              v184 = v185;
            }
            while ( v183 != v185 );
            v186 = *v182;
          }
          *((_QWORD *)v181 - 2) = v183;
          operator delete(v186);
        }
        v181 -= 24;
      }
      while ( v182 != v180 );
      v187 = v199[0];
    }
    v199[1] = v180;
    operator delete(v187);
  }
  return v4;
}


// Address: 0x12c3770 | Name: _ZN3RBX12Localization12_GLOBAL__N_113parsed_format5parseERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Localization::`anonymous namespace'::parsed_format::parse(
        RBX::Localization::`anonymous namespace'::parsed_format *this,
        const std::string *fmt)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  RBX::Localization::`anonymous namespace'::parsed_format *v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbp
  char v13; // al
  unsigned __int64 v14; // rsi
  char *v15; // rbp
  char *v16; // r12
  char *v17; // rcx
  char *v18; // rbx
  char *v19; // r15
  char *v20; // r14
  unsigned __int64 v21; // r14
  char *v22; // rax
  char *v23; // rbp
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rdi
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int64 v29; // rdi
  __int64 v30; // rdi
  unsigned __int64 v31; // rax
  int v32; // edi
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r14
  char *v35; // rax
  unsigned __int64 v36; // rcx
  char *v37; // rcx
  char *v38; // rbp
  unsigned __int64 v39; // rax
  __int64 v40; // rdi
  unsigned __int64 v41; // rbx
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int64 v45; // rdi
  __int128 v46; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  char *v48; // [rsp+20h] [rbp-58h]
  char *v49; // [rsp+28h] [rbp-50h]
  const std::string *v50; // [rsp+30h] [rbp-48h]
  unsigned __int64 v51; // [rsp+38h] [rbp-40h]
  RBX::Localization::`anonymous namespace'::parsed_format *v52; // [rsp+40h] [rbp-38h]

  v9 = this;
  v10 = *(_QWORD *)this;
  v11 = *((_QWORD *)this + 1);
  if ( v11 != *(_QWORD *)this )
  {
    do
    {
      v12 = v11 - 24;
      if ( (*(_BYTE *)(v11 - 24) & 1) != 0 )
        operator delete(*(void **)(v11 - 8));
      v11 = v12;
    }
    while ( v10 != v12 );
  }
  *((_QWORD *)this + 1) = v10;
  v13 = *(_BYTE *)fmt;
  v14 = (unsigned __int64)*(unsigned __int8 *)fmt >> 1;
  v15 = (char *)*((_QWORD *)fmt + 2);
  if ( (v13 & 1) != 0 )
    v14 = *((_QWORD *)fmt + 1);
  else
    v15 = (char *)fmt + 1;
  v16 = &v15[v14];
  v51 = v14;
  if ( !v14 )
  {
    v17 = 0;
    v19 = v15;
    if ( v16 == v15 )
      goto LABEL_69;
    goto LABEL_54;
  }
  v49 = (char *)fmt + 1;
  v50 = fmt;
  v17 = 0;
  v7 = 0;
  v18 = v15;
  v19 = v15;
  v20 = v15;
  v48 = v15;
  v52 = this;
  do
  {
    v32 = *v18;
    if ( ((unsigned __int8)v17 & 1) != 0 )
    {
      if ( (_BYTE)v32 == 125 )
      {
        v46 = v7;
        ptr = 0;
        v33 = *((_QWORD *)v9 + 1);
        if ( v33 >= *((_QWORD *)v9 + 2) )
        {
          v14 = (unsigned __int64)&v46;
          std::vector<std::string>::__push_back_slow_path<std::string>(v9, (std::string *)&v46);
          v7 = 0;
          if ( (v46 & 1) != 0 )
          {
            operator delete(ptr);
            v7 = 0;
          }
        }
        else
        {
          *(_QWORD *)(v33 + 16) = ptr;
          *(_QWORD *)&v5 = v46;
          *(_OWORD *)v33 = v46;
          v46 = v7;
          ptr = 0;
          *((_QWORD *)v9 + 1) += 24LL;
        }
        v19 = v18 + 1;
        v17 = 0;
      }
    }
    else
    {
      if ( v32 != 125 )
      {
        if ( v32 != 123 )
          goto LABEL_50;
        if ( v18 + 1 != v16 && v18[1] == 123 )
        {
          ++v18;
          goto LABEL_50;
        }
        LOBYTE(v17) = 1;
        v4 = v18 - v19;
        if ( v18 == v19 )
          goto LABEL_50;
        v46 = v7;
        ptr = 0;
        v21 = v20 - v19;
        if ( v21 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_84;
        if ( v21 > 0x16 )
        {
          v22 = (char *)operator new((v21 + 16) & 0xFFFFFFFFFFFFFFF0LL);
          v4 = v18 - v19;
          v7 = 0;
          ptr = v22;
          *(_QWORD *)&v46 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
          v9 = v52;
          *((_QWORD *)&v46 + 1) = v21;
        }
        else
        {
          LOBYTE(v46) = 2 * v21;
          v22 = (char *)&v46 + 1;
        }
        v2 = (unsigned __int64)v22;
        v23 = v19;
        if ( v4 < 0x20 )
          goto LABEL_28;
        if ( v22 < v18 )
        {
          v2 = (unsigned __int64)v22;
          v23 = v19;
          if ( &v18[v22 - v19] > v19 )
            goto LABEL_28;
        }
        v24 = v4 & 0xFFFFFFFFFFFFFFE0LL;
        v2 = (((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1;
        v3 = ((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v4 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v25 = v3 - v2;
          v14 = 0;
          do
          {
            v26 = *(_OWORD *)&v19[v14 + 16];
            *(_OWORD *)&v22[v14] = *(_OWORD *)&v19[v14];
            *(_OWORD *)&v22[v14 + 16] = v26;
            v27 = *(_OWORD *)&v19[v14 + 48];
            *(_OWORD *)&v22[v14 + 32] = *(_OWORD *)&v19[v14 + 32];
            *(_OWORD *)&v22[v14 + 48] = v27;
            v28 = *(_OWORD *)&v19[v14 + 80];
            *(_OWORD *)&v22[v14 + 64] = *(_OWORD *)&v19[v14 + 64];
            *(_OWORD *)&v22[v14 + 80] = v28;
            v5 = *(_OWORD *)&v19[v14 + 96];
            v6 = *(_OWORD *)&v19[v14 + 112];
            *(_OWORD *)&v22[v14 + 96] = v5;
            *(_OWORD *)&v22[v14 + 112] = v6;
            v14 += 128LL;
            v25 += 4LL;
          }
          while ( v25 );
          if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_26;
        }
        else
        {
          v14 = 0;
          if ( (((unsigned __int8)(((v4 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_26:
            if ( v24 == v4 )
              goto LABEL_30;
            v2 = (unsigned __int64)&v22[v24];
            v23 = &v19[v24];
LABEL_28:
            v14 = v18 - v23;
            v30 = 0;
            do
            {
              *(_BYTE *)(v2 + v30) = v23[v30];
              ++v30;
            }
            while ( v14 != v30 );
LABEL_30:
            v22[v21] = 0;
            v31 = *((_QWORD *)v9 + 1);
            if ( v31 >= *((_QWORD *)v9 + 2) )
            {
              v14 = (unsigned __int64)&v46;
              std::vector<std::string>::__push_back_slow_path<std::string>(v9, (std::string *)&v46);
              v7 = 0;
              if ( (v46 & 1) != 0 )
              {
                operator delete(ptr);
                v7 = 0;
              }
              LOBYTE(v17) = 1;
            }
            else
            {
              v17 = (char *)ptr;
              *(_QWORD *)(v31 + 16) = ptr;
              *(_QWORD *)&v5 = v46;
              *(_OWORD *)v31 = v46;
              v46 = v7;
              ptr = 0;
              *((_QWORD *)v9 + 1) += 24LL;
              LOBYTE(v17) = 1;
            }
            goto LABEL_50;
          }
        }
        v29 = (__int64)&v19[v14 + 16];
        v14 += (unsigned __int64)(v22 + 16);
        v3 *= 32LL;
        v2 = 0;
        do
        {
          v5 = *(_OWORD *)(v29 + v2 - 16);
          v6 = *(_OWORD *)(v29 + v2);
          *(_OWORD *)(v14 + v2 - 16) = v5;
          *(_OWORD *)(v14 + v2) = v6;
          v2 += 32LL;
        }
        while ( v3 != v2 );
        goto LABEL_26;
      }
      if ( ++v18 == v16 || *v18 != 125 )
      {
        if ( (*(_BYTE *)v50 & 1) != 0 )
          v49 = (char *)*((_QWORD *)v50 + 2);
        RBX::Localization::throwUnescaped(125, v20 - v49);
      }
    }
LABEL_50:
    v20 = ++v18;
  }
  while ( v16 != v18 );
  v15 = v48;
  v14 = v51;
  if ( v16 == v19 )
    goto LABEL_69;
LABEL_54:
  *(_QWORD *)&v5 = 0;
  v46 = 0;
  ptr = 0;
  v34 = v16 - v19;
  if ( (unsigned __int64)(v16 - v19) >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_84:
    *(double *)&v5 = std::__basic_string_common<true>::__throw_length_error(&v46);
    goto LABEL_85;
  }
  v48 = v17;
  if ( v34 > 0x16 )
  {
    v35 = (char *)operator new((v34 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v14 = v51;
    ptr = v35;
    *(_QWORD *)&v46 = (v34 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&v46 + 1) = v16 - v19;
  }
  else
  {
    LOBYTE(v46) = 2 * v34;
    v35 = (char *)&v46 + 1;
  }
  v36 = (unsigned __int64)&v15[v14 - (_QWORD)v19];
  if ( v36 < 0x20 || v35 < v16 && v19 < &v35[v14 - (_QWORD)v19 + (_QWORD)v15] )
  {
    v37 = v35;
LABEL_62:
    v14 -= (unsigned __int64)v19;
    v38 = &v15[v14];
    v2 = 0;
    do
    {
      v37[v2] = v19[v2];
      ++v2;
    }
    while ( v38 != (char *)v2 );
    goto LABEL_64;
  }
  v3 = v14;
  v2 = v36 & 0xFFFFFFFFFFFFFFE0LL;
  v14 = ((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( (v36 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
  {
    v41 = v14 - ((((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
    v40 = 0;
    do
    {
      v42 = *(_OWORD *)&v19[v40 + 16];
      *(_OWORD *)&v35[v40] = *(_OWORD *)&v19[v40];
      *(_OWORD *)&v35[v40 + 16] = v42;
      v43 = *(_OWORD *)&v19[v40 + 48];
      *(_OWORD *)&v35[v40 + 32] = *(_OWORD *)&v19[v40 + 32];
      *(_OWORD *)&v35[v40 + 48] = v43;
      v44 = *(_OWORD *)&v19[v40 + 80];
      *(_OWORD *)&v35[v40 + 64] = *(_OWORD *)&v19[v40 + 64];
      *(_OWORD *)&v35[v40 + 80] = v44;
      v5 = *(_OWORD *)&v19[v40 + 96];
      v6 = *(_OWORD *)&v19[v40 + 112];
      *(_OWORD *)&v35[v40 + 96] = v5;
      *(_OWORD *)&v35[v40 + 112] = v6;
      v40 += 128;
      v41 += 4LL;
    }
    while ( v41 );
    if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
      goto LABEL_77;
  }
  else
  {
    v40 = 0;
    if ( (((unsigned __int8)(((v36 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_79;
LABEL_77:
    v45 = v40 + 16;
    v14 = -(__int64)v14;
    do
    {
      v5 = *(_OWORD *)&v19[v45 - 16];
      v6 = *(_OWORD *)&v19[v45];
      *(_OWORD *)&v35[v45 - 16] = v5;
      *(_OWORD *)&v35[v45] = v6;
      v45 += 32;
      ++v14;
    }
    while ( v14 );
  }
LABEL_79:
  if ( v2 != v36 )
  {
    v37 = &v35[v2];
    v19 += v2;
    v14 = v3;
    goto LABEL_62;
  }
LABEL_64:
  v35[v34] = 0;
  v39 = *((_QWORD *)v9 + 1);
  if ( v39 >= *((_QWORD *)v9 + 2) )
  {
    v14 = (unsigned __int64)&v46;
    std::vector<std::string>::__push_back_slow_path<std::string>(v9, (std::string *)&v46);
    if ( (v46 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v39 + 16) = ptr;
    *(_OWORD *)v39 = v46;
    *(_QWORD *)&v5 = 0;
    v46 = 0;
    ptr = 0;
    *((_QWORD *)v9 + 1) += 24LL;
  }
  v17 = v48;
LABEL_69:
  if ( ((unsigned __int8)v17 & 1) != 0 )
LABEL_85:
    RBX::throw_runtime_error(
      "Incomplete parameter token at end of string",
      v14,
      v2,
      v17,
      v3,
      v4,
      *(double *)&v5,
      *(double *)&v6,
      *(double *)&v7,
      v46,
      ptr);
}


// Address: 0x12c3d70 | Name: _ZN3RBX12Localization12_GLOBAL__N_121string_matches_formatERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS1_13parsed_formatE
bool __fastcall RBX::Localization::`anonymous namespace'::string_matches_format(
        const std::string *s,
        const RBX::Localization::`anonymous namespace'::parsed_format *pf_0)
{
  unsigned __int8 *v2; // r13
  unsigned __int8 *v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // rdi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  char v10; // dl
  unsigned __int64 v11; // rcx
  char v12; // al
  unsigned __int64 v13; // rbx
  char *v15; // r14
  unsigned __int64 v16; // rax
  unsigned __int8 *v17; // r12
  signed __int64 v18; // r15
  char *v19; // rbx
  signed __int64 v20; // rdx
  int v21; // ebp
  size_t v22; // rdx
  char *v23; // rax
  char *v24; // rbx
  char v25; // [rsp+Fh] [rbp-59h]
  unsigned __int64 v26; // [rsp+10h] [rbp-58h]
  unsigned __int64 v27; // [rsp+18h] [rbp-50h]
  unsigned __int64 v28; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v29; // [rsp+28h] [rbp-40h]
  char *v30; // [rsp+30h] [rbp-38h]

  v2 = *(unsigned __int8 **)pf_0;
  v3 = (unsigned __int8 *)*((_QWORD *)pf_0 + 1);
  v4 = *(unsigned __int8 *)s;
  if ( v2 == v3 )
  {
    v9 = *((_QWORD *)s + 1);
    v10 = v4 & 1;
    v11 = v4 >> 1;
    v12 = 0;
    v13 = 0;
LABEL_5:
    if ( v10 )
      v11 = v9;
    return v13 == v11 || v12 != 0;
  }
  v5 = v4 >> 1;
  v6 = *((_QWORD *)s + 1);
  v27 = v5;
  v25 = *(_BYTE *)s & 1;
  v26 = v6;
  if ( v25 )
  {
    v7 = (char *)*((_QWORD *)s + 2);
    v8 = v6;
  }
  else
  {
    v7 = (char *)s + 1;
    v8 = v5;
  }
  v15 = &v7[v8];
  v13 = 0;
  v30 = v7;
  v29 = v3;
  v28 = v8;
  while ( 1 )
  {
    v16 = *v2;
    if ( (v16 & 1) != 0 )
    {
      if ( !*((_QWORD *)v2 + 1) )
      {
LABEL_23:
        v12 = 1;
        goto LABEL_30;
      }
    }
    else if ( !(v16 >> 1) )
    {
      goto LABEL_23;
    }
    if ( (v16 & 1) != 0 )
    {
      v17 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
      v18 = *((_QWORD *)v2 + 1);
      if ( v8 < v13 )
        return 0;
    }
    else
    {
      v17 = v2 + 1;
      v18 = (unsigned __int8)v16 >> 1;
      if ( v8 < v13 )
        return 0;
    }
    if ( v18 )
      break;
LABEL_28:
    if ( v13 == -1 )
      return 0;
    v13 += v18;
    v12 = 0;
LABEL_30:
    v2 += 24;
    if ( v2 == v3 )
    {
      v11 = v27;
      v10 = v25;
      v9 = v26;
      goto LABEL_5;
    }
  }
  v19 = &v7[v13];
  v20 = v15 - v19;
  if ( v15 - v19 >= v18 )
  {
    v21 = *v17;
    do
    {
      v22 = v20 - v18 + 1;
      if ( !v22 )
        break;
      v23 = (char *)memchr(v19, v21, v22);
      if ( !v23 )
        break;
      v24 = v23;
      if ( !memcmp(v23, v17, v18) )
      {
        if ( v24 == v15 )
          return 0;
        v7 = v30;
        v13 = v24 - v30;
        v3 = v29;
        v8 = v28;
        goto LABEL_28;
      }
      v19 = v24 + 1;
      v20 = v15 - v19;
    }
    while ( v15 - v19 >= v18 );
  }
  return 0;
}


// Address: 0x12c3f30 | Name: _ZN3RBX12LocalizationL20appendParameterValueENS0_10FormatTypeERKNS_10Reflection7VariantERKNS0_19ParameterTranslatorERNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
void __fastcall RBX::Localization::appendParameterValue(
        RBX::Localization::FormatType formatType,
        const RBX::Reflection::Variant *value,
        const RBX::Localization::ParameterTranslator *parameterTranslator,
        std::string *out)
{
  double v7; // xmm0_8
  const char *v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  const std::locale *v12; // rbp
  __int64 v13; // rbx
  const std::locale *locale; // rbp
  const std::locale *v15; // rbp
  _QWORD *v16; // rax
  double v17; // xmm0_8
  char *v18; // rsi
  unsigned __int64 v19; // rdx
  const RBX::Reflection::Type *v20; // rbx
  const char *v21; // rsi
  const RBX::Reflection::Type *v22; // rbp
  __int64 v23; // rbx
  char *v24; // rbp
  unsigned int v25; // r12d
  unsigned int v26; // r14d
  unsigned int v27; // eax
  int v28; // eax
  int v29; // eax
  const char *v30; // r14
  char *v31; // rbp
  unsigned int v32; // r12d
  unsigned int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  std::string *v36; // rdi
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v38; // rbp
  __int64 v39; // rax
  char *v40; // rbx
  unsigned int DateComponent; // r12d
  unsigned int v42; // r14d
  unsigned int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // esi
  char *v47; // rsi
  unsigned __int64 v48; // rdx
  const RBX::Reflection::Type *v49; // rbp
  const char *v50; // r14
  char *v51; // rbp
  unsigned int v52; // r13d
  unsigned int v53; // eax
  int v54; // eax
  const char **v55; // rax
  const char **v56; // rbx
  char *format; // [rsp+0h] [rbp-1A8h]
  std::locale v58; // [rsp+8h] [rbp-1A0h] BYREF
  tm timeInfo; // [rsp+10h] [rbp-198h] BYREF
  std::locale v60; // [rsp+48h] [rbp-160h] BYREF
  char s[16]; // [rsp+50h] [rbp-158h] BYREF
  void *ptr; // [rsp+60h] [rbp-148h] BYREF
  _QWORD v63[8]; // [rsp+68h] [rbp-140h] BYREF
  __int128 v64; // [rsp+A8h] [rbp-100h]
  void *v65[2]; // [rsp+B8h] [rbp-F0h]
  int v66; // [rsp+C8h] [rbp-E0h]
  _QWORD v67[18]; // [rsp+D0h] [rbp-D8h] BYREF
  int v68; // [rsp+160h] [rbp-48h]
  unsigned __int64 v69; // [rsp+170h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  switch ( formatType )
  {
    case RBX::Localization::FormatType::Integer:
      if ( !value->_type->isNumber )
        RBX::throw_runtime_error("Format type int requires numerical parameter.\n");
      goto LABEL_35;
    case RBX::Localization::FormatType::NumberFixed:
      if ( !value->_type->isNumber )
        RBX::throw_runtime_error("Format type fixed requires numerical parameter.\n");
      goto LABEL_48;
    case RBX::Localization::FormatType::HexUpperCase:
    case RBX::Localization::FormatType::HexLowerCase:
      if ( !value->_type->isNumber )
        RBX::throw_runtime_error("Format type hex/HEX requires numerical parameter.\n");
      v7 = RBX::Reflection::Variant::get<double>(value);
      if ( v7 > 1.844674407370955e19 || v7 < -9.223372036854776e18 )
        RBX::throw_runtime_error("Number out of range for hex/HEX format (%f)\n", v7);
      *(double *)&format = v7;
      if ( __isnan(v7) )
        RBX::throw_runtime_error("Format type hex/HEX received nan parameter\n");
      v8 = "%llx";
      if ( formatType == RBX::Localization::FormatType::HexUpperCase )
        v8 = "%llX";
      v9 = (unsigned int)(int)*(double *)&format;
      if ( *(double *)&format >= 9.223372036854776e18 )
        v9 = (unsigned int)(int)(*(double *)&format - 9.223372036854776e18) ^ 0x8000000000000000LL;
      v10 = snprintf(s, 0x11u, v8, v9);
      v11 = RBX::strlenFromSnprintfResult(0x11u, v10);
      std::string::append(out, s, v11);
      return;
    case RBX::Localization::FormatType::DateTimeUniversal:
      if ( !value->_type->isNumber )
      {
        type = value->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != type )
          goto LABEL_63;
      }
      v21 = "%Y-%m-%d %H:%M:%S";
      goto LABEL_30;
    case RBX::Localization::FormatType::DateTimeIso8601:
      if ( !value->_type->isNumber )
      {
        v20 = value->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v20 )
          goto LABEL_63;
      }
      v21 = "%Y-%m-%dT%H:%M:%SZ";
LABEL_30:
      RBX::Localization::appendUTCFormatStringFromValue(value, v21, out);
      return;
    case RBX::Localization::FormatType::Number:
      if ( !value->_type->isNumber )
        RBX::throw_runtime_error("Format type num requires numerical parameter.\n");
      v67[0] = &off_2875320;
      *(_OWORD *)s = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v67, v63);
      v67[17] = 0;
      v68 = -1;
      *(_QWORD *)s = &off_28751B0;
      v67[0] = off_2875200;
      ptr = &off_28751D8;
      std::streambuf::basic_streambuf(v63);
      v63[0] = &off_28753A8;
      *(_OWORD *)v65 = 0;
      v64 = 0;
      v66 = 24;
      v12 = (const std::locale *)&s[*((_QWORD *)&off_28751B0 - 3)];
      v13 = *(_QWORD *)((*((__int64 (__fastcall **)(const RBX::Localization::ParameterTranslator *))parameterTranslator->_vptr$ParameterTranslator
                         + 3))(parameterTranslator)
                      + 64);
      std::ios_base::getloc((std::ios_base *)&v58);
      std::ios_base::imbue((std::ios_base *)&timeInfo, v12);
      std::locale::~locale((std::locale *)&timeInfo);
      locale = (const std::locale *)v12[5].__locale_;
      if ( locale )
      {
        (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v13);
        v15 = locale + 1;
        std::locale::locale(&v60, v15);
        std::locale::operator=(v15, v13);
        std::locale::~locale(&v60);
      }
      std::locale::~locale(&v58);
      v16 = ptr;
      *(_DWORD *)((char *)v63 + *((_QWORD *)ptr - 3)) = *(_DWORD *)((_BYTE *)v63 + *((_QWORD *)ptr - 3)) & 0xFFFFFEFB
                                                      | 4;
      *(_QWORD *)((char *)&v63[1] + *(v16 - 3)) = 2;
      v17 = RBX::Reflection::Variant::get<double>(value);
      std::ostream::operator<<(&ptr, v17);
      std::stringbuf::str((__int64)&timeInfo, (__int64)v63);
      RBX::Localization::appendByteStringAsUTF8((const std::string *)&timeInfo, out);
      if ( (timeInfo.tm_sec & 1) != 0 )
        operator delete(*(void **)&timeInfo.tm_mon);
      *(_QWORD *)s = &off_28751B0;
      v67[0] = off_2875200;
      ptr = &off_28751D8;
      v63[0] = &off_28753A8;
      if ( (v64 & 1) != 0 )
        operator delete(v65[0]);
      std::streambuf::~streambuf(v63);
      std::iostream::~iostream(s, off_2875218);
      std::ios::~ios(v67);
      return;
    case RBX::Localization::FormatType::ShortDate:
      if ( !value->_type->isNumber )
      {
        v38 = value->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v38 )
          goto LABEL_63;
      }
      RBX::Localization::populateTimeInfoLocal(value, &timeInfo);
      v39 = (*((__int64 (__fastcall **)(const RBX::Localization::ParameterTranslator *))parameterTranslator->_vptr$ParameterTranslator
             + 3))(parameterTranslator);
      format = *(char **)v39;
      v40 = *(char **)(v39 + 8);
      DateComponent = RBX::Localization::getDateComponent(&timeInfo, *v40);
      v42 = RBX::Localization::getDateComponent(&timeInfo, v40[1]);
      v43 = RBX::Localization::getDateComponent(&timeInfo, v40[2]);
      v44 = snprintf(s, 0x64u, format, DateComponent, v42, v43);
      v45 = RBX::strlenFromSnprintfResult(0x64u, v44);
      std::string::append(out, s, v45);
      return;
    case RBX::Localization::FormatType::ShortTime:
      if ( !value->_type->isNumber )
      {
        v49 = value->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v49 )
          goto LABEL_63;
      }
      RBX::Localization::populateTimeInfoLocal(value, &timeInfo);
      v23 = (*((__int64 (__fastcall **)(const RBX::Localization::ParameterTranslator *))parameterTranslator->_vptr$ParameterTranslator
             + 3))(parameterTranslator);
      v50 = *(const char **)(v23 + 16);
      v51 = *(char **)(v23 + 24);
      v52 = RBX::Localization::getDateComponent(&timeInfo, *v51);
      v53 = RBX::Localization::getDateComponent(&timeInfo, v51[1]);
      v54 = snprintf(s, 0x64u, v50, v52, v53);
      v35 = RBX::strlenFromSnprintfResult(0x64u, v54);
      v36 = out;
      goto LABEL_43;
    case RBX::Localization::FormatType::ShortDateTime:
      if ( !value->_type->isNumber )
      {
        v22 = value->_type;
        if ( RBX::Reflection::Type::getSingleton<std::string>() != v22 )
LABEL_63:
          RBX::throw_runtime_error("Format string date/time parameters are encoded as numbers (seconds since Epoch) or iso8601 strings.\n");
      }
      RBX::Localization::populateTimeInfoLocal(value, &timeInfo);
      v23 = (*((__int64 (__fastcall **)(const RBX::Localization::ParameterTranslator *))parameterTranslator->_vptr$ParameterTranslator
             + 3))(parameterTranslator);
      format = *(char **)v23;
      v24 = *(char **)(v23 + 8);
      v25 = RBX::Localization::getDateComponent(&timeInfo, *v24);
      v26 = RBX::Localization::getDateComponent(&timeInfo, v24[1]);
      v27 = RBX::Localization::getDateComponent(&timeInfo, v24[2]);
      v28 = snprintf(s, 0x64u, format, v25, v26, v27);
      v29 = RBX::strlenFromSnprintfResult(0x64u, v28);
      std::string::append(out, s, v29);
      std::string::append(out, " ", 1);
      v30 = *(const char **)(v23 + 16);
      v31 = *(char **)(v23 + 24);
      v32 = RBX::Localization::getDateComponent(&timeInfo, *v31);
      v33 = RBX::Localization::getDateComponent(&timeInfo, v31[1]);
      v34 = snprintf(s, 0x64u, v30, v32, v33);
      v35 = RBX::strlenFromSnprintfResult(0x64u, v34);
      v36 = out;
LABEL_43:
      std::string::append(v36, s, v35);
      v55 = (const char **)(v23 + 32);
      v56 = (const char **)(v23 + 40);
      if ( timeInfo.tm_hour < 12 )
        v56 = v55;
      std::string::append(out, *v56);
      return;
    case RBX::Localization::FormatType::Translate:
      RBX::Reflection::Variant::get<std::string>((__int64)s, (__int64)value);
      if ( (s[0] & 1) != 0 )
      {
        v47 = (char *)ptr;
        v48 = *(_QWORD *)&s[8];
      }
      else
      {
        v48 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
        v47 = &s[1];
      }
      (*((void (__fastcall **)(const RBX::Localization::ParameterTranslator *, char *, unsigned __int64, std::string *))parameterTranslator->_vptr$ParameterTranslator
       + 2))(
        parameterTranslator,
        v47,
        v48,
        out);
      goto LABEL_57;
    case RBX::Localization::FormatType::Username:
      RBX::Reflection::Variant::get<std::string>((__int64)s, (__int64)value);
      if ( (s[0] & 1) != 0 )
      {
        v18 = (char *)ptr;
        v19 = *(_QWORD *)&s[8];
      }
      else
      {
        v19 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
        v18 = &s[1];
      }
      goto LABEL_56;
    default:
      if ( value->_type->isNumber )
      {
        if ( value->_type->isFloat )
LABEL_48:
          v46 = 2;
        else
LABEL_35:
          v46 = 0;
        RBX::Localization::appendNumberWithPrecision(value, v46, out);
      }
      else
      {
        RBX::Reflection::Variant::get<std::string>((__int64)s, (__int64)value);
        if ( (s[0] & 1) != 0 )
        {
          v18 = (char *)ptr;
          v19 = *(_QWORD *)&s[8];
        }
        else
        {
          v19 = (unsigned __int64)(unsigned __int8)s[0] >> 1;
          v18 = &s[1];
        }
LABEL_56:
        std::string::append(out, v18, v19);
LABEL_57:
        if ( (s[0] & 1) != 0 )
          operator delete(ptr);
      }
      return;
  }
}


// Address: 0x12c4790 | Name: _ZN3RBX12LocalizationL25appendNumberWithPrecisionERKNS_10Reflection7VariantEiRNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::Localization::appendNumberWithPrecision(
        const RBX::Reflection::Variant *value,
        int precision,
        std::string *out)
{
  double v4; // xmm0_8
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // [rsp+8h] [rbp-160h] BYREF
  char v8; // [rsp+9h] [rbp-15Fh] BYREF
  unsigned __int64 v9; // [rsp+10h] [rbp-158h]
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v11; // [rsp+20h] [rbp-148h] BYREF
  int *v12; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v13[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v14; // [rsp+78h] [rbp-F0h]
  void *v15[2]; // [rsp+88h] [rbp-E0h]
  int v16; // [rsp+98h] [rbp-D0h]
  _QWORD v17[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v18; // [rsp+130h] [rbp-38h]

  v17[0] = &off_2875320;
  v11 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v17, v13);
  v17[17] = 0;
  v18 = -1;
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  std::streambuf::basic_streambuf(v13);
  v13[0] = &off_28753A8;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  v16 = 24;
  *(_DWORD *)((char *)v13 + *((_QWORD *)&off_28751D8 - 3)) = *(_DWORD *)((_BYTE *)v13 + *((_QWORD *)&off_28751D8 - 3))
                                                           & 0xFFFFFEFB
                                                           | 4;
  *(_QWORD *)((char *)&v13[1] + *((_QWORD *)&off_28751D8 - 3)) = precision;
  v4 = RBX::Reflection::Variant::get<double>(value);
  std::ostream::operator<<(&v12, v4);
  std::stringbuf::str((__int64)&v7, (__int64)v13);
  if ( (v7 & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v9;
  }
  else
  {
    v6 = (unsigned __int64)v7 >> 1;
    v5 = &v8;
  }
  std::string::append(out, v5, v6);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v11 = &off_28751B0;
  v17[0] = off_2875200;
  v12 = &off_28751D8;
  v13[0] = &off_28753A8;
  if ( (v14 & 1) != 0 )
    operator delete(v15[0]);
  std::streambuf::~streambuf(v13);
  std::iostream::~iostream(&v11, off_2875218);
  std::ios::~ios(v17);
}


// Address: 0x12c49d0 | Name: _ZN3RBX12LocalizationL30appendUTCFormatStringFromValueERKNS_10Reflection7VariantEPKcRNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall RBX::Localization::appendUTCFormatStringFromValue(
        const RBX::Reflection::Variant *value,
        const char *formatString,
        std::string *out)
{
  const RBX::Reflection::Type *type; // r12
  unsigned __int64 v5; // rax
  size_t v6; // rax
  struct tm tp; // [rsp+8h] [rbp-D0h] BYREF
  time_t timer[19]; // [rsp+40h] [rbp-98h] BYREF

  timer[14] = __readfsqword(0x28u);
  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)timer, (__int64)value);
    RBX::Localization::populateTimeInfoUTCFromISOString((const std::string *)timer, &tp);
    if ( (timer[0] & 1) != 0 )
      operator delete((void *)timer[2]);
  }
  else
  {
    v5 = RBX::Reflection::Variant::get<long>(value);
    timer[0] = v5;
    if ( v5 >= 0x7FE81780 )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld) out of range.\n", v5);
    if ( !gmtime_r(timer, &tp) )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld)\n", timer[0]);
  }
  v6 = strftime((char *)timer, 0x64u, formatString, &tp);
  std::string::append(out, timer, v6);
}


// Address: 0x12c4b00 | Name: _ZN3RBX12LocalizationL21populateTimeInfoLocalERKNS_10Reflection7VariantER2tm
void __fastcall RBX::Localization::populateTimeInfoLocal(const RBX::Reflection::Variant *value, tm *timeInfo)
{
  const RBX::Reflection::Type *type; // rbp
  unsigned __int64 v3; // rax
  int tm_sec; // r14d
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rbp
  __int64 v15; // rbx
  time_t v16; // [rsp+0h] [rbp-D8h] BYREF
  unsigned __int64 v17; // [rsp+8h] [rbp-D0h]
  struct tm *tp; // [rsp+10h] [rbp-C8h]
  __int64 tm_min; // [rsp+18h] [rbp-C0h]
  _BYTE v20[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-A8h]
  struct tm timer; // [rsp+38h] [rbp-A0h] BYREF
  tm v23; // [rsp+70h] [rbp-68h] BYREF

  type = value->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)v20, (__int64)value);
    RBX::Localization::populateTimeInfoUTCFromISOString((const std::string *)v20, &v23);
    tp = timeInfo;
    if ( (unsigned __int64)v23.tm_mon > 0xB
      || v23.tm_year < 70
      || (tm_sec = v23.tm_sec, (v23.tm_sec | v23.tm_min | v23.tm_hour) < 0) )
    {
      RBX::throw_runtime_error("Error interpreting year, month, day, hours, minutes, seconds as a precise point in time. Fields out of range.");
    }
    v5 = v23.tm_year + 1900LL;
    v6 = v23.tm_mday - 1LL;
    v7 = (v5 - (v23.tm_mon < 2)) / 4;
    v8 = ((unsigned __int64)(((unsigned __int128)(0x5C28F5C28F5C28F5LL * (__int128)(v5 - (v23.tm_mon < 2))) >> 64)
                           - (v5
                            - (v23.tm_mon < 2))) >> 63)
       + ((__int64)(((unsigned __int128)(0x5C28F5C28F5C28F5LL * (__int128)(v5 - (v23.tm_mon < 2))) >> 64)
                  - (v5
                   - (v23.tm_mon < 2))) >> 6);
    v9 = (v5 - (v23.tm_mon < 2)) / 400;
    v10 = qword_4C0AB0[v23.tm_mon];
    tm_min = v23.tm_min;
    v11 = 31536000 * v5 + 3600LL * v23.tm_hour + 60LL * v23.tm_min;
    v12 = 86400 * (v10 + v9 + v7 + v6 + v8) + v11 + v23.tm_sec;
    v17 = v12 - 0xE79732A81LL + 1;
    v13 = v12 - 0xE79732A81LL + 60;
    v14 = v23.tm_sec + v11 + 86400 * (v6 + v9 + v7 + v10 + v8) - 0xE79732A81LL;
    do
    {
      v15 = v14 + 1;
      v16 = v14 + 1;
      if ( (unsigned __int64)(v14 + 1) >= 0x7FE81780 )
        RBX::throw_runtime_error("Error interpreting number as a date/time (%ld) out of range.\n", v14 + 1);
      if ( !gmtime_r(&v16, &timer) )
        RBX::throw_runtime_error("Error interpreting number as a date/time (%ld)\n", v16);
      if ( *(_QWORD *)&timer.tm_sec == __PAIR64__(tm_min, tm_sec) )
      {
        *(_QWORD *)&timer.tm_sec = v14 + 1;
        goto LABEL_16;
      }
      ++v14;
    }
    while ( v15 < v13 );
    *(_QWORD *)&timer.tm_sec = v17;
    if ( v17 >= 0x7FE81780 )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld) out of range.\n", v17);
LABEL_16:
    if ( !localtime_r((const time_t *)&timer.tm_sec, tp) )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld)\n", *(_QWORD *)&timer.tm_sec);
    if ( (v20[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    v3 = RBX::Reflection::Variant::get<long>(value);
    *(_QWORD *)&timer.tm_sec = v3;
    if ( v3 >= 0x7FE81780 )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld) out of range.\n", v3);
    if ( !localtime_r((const time_t *)&timer.tm_sec, timeInfo) )
      RBX::throw_runtime_error("Error interpreting number as a date/time (%ld)\n", *(_QWORD *)&timer.tm_sec);
  }
}


// Address: 0x12c4df0 | Name: _ZN3RBX12LocalizationL32populateTimeInfoUTCFromISOStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEER2tm
void __fastcall RBX::Localization::populateTimeInfoUTCFromISOString(const std::string *isoString, tm *timeInfo)
{
  unsigned __int64 v3; // r11
  const char *v4; // rsi
  char *v5; // r9
  unsigned __int64 v6; // r11
  char v7; // bl
  int *v8; // r14
  __int64 v9; // rdx
  char v10; // bp
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rax
  int v15; // r9d
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // ebx
  __int128 v20; // [rsp+0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+10h] [rbp-28h]

  v20 = 0;
  v21 = 0;
  v3 = *(unsigned __int8 *)isoString;
  v4 = (char *)isoString + 1;
  if ( (v3 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)isoString + 2);
    v6 = *((_QWORD *)isoString + 1);
    if ( !v6 )
      goto LABEL_27;
  }
  else
  {
    v6 = v3 >> 1;
    v5 = (char *)isoString + 1;
    if ( !v6 )
      goto LABEL_27;
  }
  v7 = 35;
  v8 = (int *)&v20;
  v9 = 0;
  v10 = 0;
  do
  {
    v11 = v5[v9];
    if ( (unsigned __int8)(v5[v9] - 48) > 9u )
    {
      if ( v7 != (_BYTE)v11 )
        goto LABEL_27;
      if ( v10 )
        ++v8;
      v10 = 0;
    }
    else
    {
      if ( v7 != 35 )
        goto LABEL_27;
      if ( v10 )
      {
        v12 = *v8;
      }
      else
      {
        *v8 = 0;
        v12 = 0;
      }
      *v8 = v11 + 10 * v12 - 48;
      v10 = 1;
    }
    v13 = v9 + 1;
    if ( v9 + 1 >= v6 )
      break;
    v7 = aTZ[v9 + 1];
  }
  while ( v9++ != 19 );
  if ( v6 != v13 || v13 != 20 )
  {
LABEL_27:
    if ( (*(_BYTE *)isoString & 1) != 0 )
      v4 = (const char *)*((_QWORD *)isoString + 2);
    RBX::throw_runtime_error(
      "Error interpreting string as a date/time. (%s)  Must be of the form YYYY-mm-ddTHH:MM:SSZ\n",
      v4);
  }
  v15 = DWORD2(v20);
  if ( (unsigned int)(DWORD2(v20) - 1) > 0x1E
    || (v16 = v20, (unsigned int)(v20 - 1970) > 0x43)
    || (v17 = DWORD1(v20) - 1, (unsigned int)(DWORD1(v20) - 1) > 0xB)
    || HIDWORD(v21) > 0x3C
    || (v18 = HIDWORD(v20), HIDWORD(v20) > 0x18)
    || (v19 = v21, (unsigned int)v21 >= 0x3C) )
  {
    if ( (*(_BYTE *)isoString & 1) != 0 )
      v4 = (const char *)*((_QWORD *)isoString + 2);
    RBX::throw_runtime_error(
      "Error interpreting string as a date/time. (%s)  Date/time fields failed bound check\n",
      v4);
  }
  timeInfo->tm_sec = HIDWORD(v21);
  timeInfo->tm_min = v19;
  timeInfo->tm_hour = v18;
  timeInfo->tm_mday = v15;
  timeInfo->tm_mon = v17;
  timeInfo->tm_year = v16 - 1900;
  *(_QWORD *)&timeInfo->tm_wday = -1;
  timeInfo->tm_isdst = -1;
}


// Address: 0x12c4f90 | Name: _ZN3RBX12LocalizationL16getDateComponentERK2tmc
int __fastcall RBX::Localization::getDateComponent(const tm *timeInfo, char dateComponentCode)
{
  int result; // eax

  result = 0;
  switch ( dateComponentCode )
  {
    case 'D':
      result = timeInfo->tm_mday;
      break;
    case 'M':
      result = timeInfo->tm_mon + 1;
      break;
    case 'Y':
      result = timeInfo->tm_year + 1900;
      break;
    case 'h':
      result = timeInfo->tm_hour;
      break;
    case 'i':
      result = (timeInfo->tm_hour + 11) % 12 + 1;
      break;
    case 'm':
      result = timeInfo->tm_min;
      break;
    case 's':
      result = timeInfo->tm_sec;
      break;
    case 'y':
      result = (timeInfo->tm_year % 100 + 100) % 100;
      break;
    default:
      return result;
  }
  return result;
}


// Address: 0x12c5040 | Name: _ZN3RBX12LocalizationL14throwUnescapedEcm
void __fastcall __noreturn RBX::Localization::throwUnescaped(char c, size_t offset)
{
  RBX::throw_runtime_error("Unescaped '%c' found at index [%zu]", (unsigned int)c, offset + 1);
}


// Address: 0x12c6320 | Name: __cxx_global_var_init.260
void __cdecl _cxx_global_var_init_260()
{
  char *v0; // rax
  char *v1; // rax
  char *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rbx
  char *v6; // [rsp+10h] [rbp-1D58h] BYREF
  char *v7; // [rsp+18h] [rbp-1D50h]
  char *v8; // [rsp+20h] [rbp-1D48h]
  char *v9; // [rsp+28h] [rbp-1D40h]
  char *v10; // [rsp+30h] [rbp-1D38h]
  char *v11; // [rsp+38h] [rbp-1D30h]
  char *v12; // [rsp+40h] [rbp-1D28h]
  char *v13; // [rsp+48h] [rbp-1D20h]
  char *v14; // [rsp+50h] [rbp-1D18h]
  char *v15; // [rsp+58h] [rbp-1D10h]
  char *v16; // [rsp+60h] [rbp-1D08h]
  char *v17; // [rsp+68h] [rbp-1D00h]
  char *v18; // [rsp+70h] [rbp-1CF8h]
  char *v19; // [rsp+78h] [rbp-1CF0h]
  char *v20; // [rsp+80h] [rbp-1CE8h]
  std::unordered_map<std::string,std::string> v21; // [rsp+88h] [rbp-1CE0h] BYREF
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > v22; // [rsp+B0h] [rbp-1CB8h] BYREF
  std::unordered_map<std::string,int> v23; // [rsp+C8h] [rbp-1CA0h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-1C78h] BYREF
  __int64 v25; // [rsp+100h] [rbp-1C68h]
  __int128 v26; // [rsp+108h] [rbp-1C60h]
  __int64 v27; // [rsp+118h] [rbp-1C50h]
  __int128 v28; // [rsp+120h] [rbp-1C48h]
  __int64 v29; // [rsp+130h] [rbp-1C38h]
  __int128 v30; // [rsp+138h] [rbp-1C30h]
  __int64 v31; // [rsp+148h] [rbp-1C20h]
  __int128 v32; // [rsp+150h] [rbp-1C18h]
  __int64 v33; // [rsp+160h] [rbp-1C08h]
  std::unordered_map<std::string,std::string> v34; // [rsp+168h] [rbp-1C00h] BYREF
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > v35; // [rsp+190h] [rbp-1BD8h] BYREF
  std::unordered_map<std::string,int> v36; // [rsp+1A8h] [rbp-1BC0h] BYREF
  __int128 v37; // [rsp+1D0h] [rbp-1B98h] BYREF
  __int64 v38; // [rsp+1E0h] [rbp-1B88h]
  __int128 v39; // [rsp+1E8h] [rbp-1B80h]
  __int64 v40; // [rsp+1F8h] [rbp-1B70h]
  __int128 v41; // [rsp+200h] [rbp-1B68h]
  __int64 v42; // [rsp+210h] [rbp-1B58h]
  __int128 v43; // [rsp+218h] [rbp-1B50h]
  __int64 v44; // [rsp+228h] [rbp-1B40h]
  __int128 v45; // [rsp+230h] [rbp-1B38h]
  __int64 v46; // [rsp+240h] [rbp-1B28h]
  std::unordered_map<std::string,std::string> v47; // [rsp+248h] [rbp-1B20h] BYREF
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > v48; // [rsp+270h] [rbp-1AF8h] BYREF
  std::unordered_map<std::string,int> v49; // [rsp+288h] [rbp-1AE0h] BYREF
  char v50; // [rsp+2B0h] [rbp-1AB8h] BYREF
  _BYTE v51[15]; // [rsp+2B1h] [rbp-1AB7h]
  void *v52; // [rsp+2C0h] [rbp-1AA8h]
  char v53; // [rsp+2C8h] [rbp-1AA0h] BYREF
  _BYTE v54[15]; // [rsp+2C9h] [rbp-1A9Fh]
  void *v55; // [rsp+2D8h] [rbp-1A90h]
  char v56; // [rsp+2E0h] [rbp-1A88h] BYREF
  _BYTE v57[15]; // [rsp+2E1h] [rbp-1A87h]
  void *v58; // [rsp+2F0h] [rbp-1A78h]
  char v59; // [rsp+2F8h] [rbp-1A70h] BYREF
  _BYTE v60[15]; // [rsp+2F9h] [rbp-1A6Fh]
  void *v61; // [rsp+308h] [rbp-1A60h]
  char v62; // [rsp+310h] [rbp-1A58h] BYREF
  _BYTE v63[15]; // [rsp+311h] [rbp-1A57h]
  void *v64; // [rsp+320h] [rbp-1A48h]
  char v65; // [rsp+328h] [rbp-1A40h] BYREF
  _BYTE v66[15]; // [rsp+329h] [rbp-1A3Fh]
  void *v67; // [rsp+338h] [rbp-1A30h]
  char v68; // [rsp+340h] [rbp-1A28h] BYREF
  _BYTE v69[15]; // [rsp+341h] [rbp-1A27h]
  void *v70; // [rsp+350h] [rbp-1A18h]
  __int128 v71; // [rsp+360h] [rbp-1A08h] BYREF
  void *v72; // [rsp+370h] [rbp-19F8h]
  __int128 v73; // [rsp+378h] [rbp-19F0h] BYREF
  void *v74; // [rsp+388h] [rbp-19E0h]
  __int128 v75; // [rsp+390h] [rbp-19D8h] BYREF
  void *v76; // [rsp+3A0h] [rbp-19C8h]
  __int128 v77; // [rsp+3A8h] [rbp-19C0h] BYREF
  void *v78; // [rsp+3B8h] [rbp-19B0h]
  __int128 v79; // [rsp+3C0h] [rbp-19A8h] BYREF
  void *v80; // [rsp+3D0h] [rbp-1998h]
  __int128 v81; // [rsp+3D8h] [rbp-1990h] BYREF
  void *v82; // [rsp+3E8h] [rbp-1980h]
  __int128 v83; // [rsp+3F0h] [rbp-1978h] BYREF
  void *v84; // [rsp+400h] [rbp-1968h]
  __int128 v85; // [rsp+408h] [rbp-1960h] BYREF
  void *v86; // [rsp+418h] [rbp-1950h]
  __int128 v87; // [rsp+420h] [rbp-1948h] BYREF
  void *v88; // [rsp+430h] [rbp-1938h]
  __int128 v89; // [rsp+438h] [rbp-1930h] BYREF
  void *v90; // [rsp+448h] [rbp-1920h]
  __int128 v91; // [rsp+450h] [rbp-1918h] BYREF
  void *v92; // [rsp+460h] [rbp-1908h]
  __int128 v93; // [rsp+468h] [rbp-1900h] BYREF
  void *v94; // [rsp+478h] [rbp-18F0h]
  __int128 v95; // [rsp+480h] [rbp-18E8h] BYREF
  void *v96; // [rsp+490h] [rbp-18D8h]
  __int128 v97; // [rsp+498h] [rbp-18D0h] BYREF
  void *v98; // [rsp+4A8h] [rbp-18C0h]
  __int128 v99; // [rsp+4B0h] [rbp-18B8h] BYREF
  void *v100; // [rsp+4C0h] [rbp-18A8h]
  __int128 v101; // [rsp+4C8h] [rbp-18A0h] BYREF
  void *v102; // [rsp+4D8h] [rbp-1890h]
  __int128 v103; // [rsp+4E0h] [rbp-1888h] BYREF
  void *v104; // [rsp+4F0h] [rbp-1878h]
  __int128 v105; // [rsp+4F8h] [rbp-1870h] BYREF
  void *v106; // [rsp+508h] [rbp-1860h]
  __int128 v107; // [rsp+510h] [rbp-1858h] BYREF
  void *v108; // [rsp+520h] [rbp-1848h]
  __int128 v109; // [rsp+528h] [rbp-1840h] BYREF
  void *v110; // [rsp+538h] [rbp-1830h]
  __int128 v111; // [rsp+540h] [rbp-1828h] BYREF
  void *v112; // [rsp+550h] [rbp-1818h]
  __int128 v113; // [rsp+558h] [rbp-1810h] BYREF
  void *v114; // [rsp+568h] [rbp-1800h]
  __int128 v115; // [rsp+570h] [rbp-17F8h] BYREF
  void *v116; // [rsp+580h] [rbp-17E8h]
  __int128 v117; // [rsp+588h] [rbp-17E0h] BYREF
  void *v118; // [rsp+598h] [rbp-17D0h]
  __int128 v119; // [rsp+5A0h] [rbp-17C8h] BYREF
  void *v120; // [rsp+5B0h] [rbp-17B8h]
  __int128 v121; // [rsp+5B8h] [rbp-17B0h] BYREF
  void *v122; // [rsp+5C8h] [rbp-17A0h]
  __int128 v123; // [rsp+5D0h] [rbp-1798h] BYREF
  void *v124; // [rsp+5E0h] [rbp-1788h]
  __int128 v125; // [rsp+5E8h] [rbp-1780h] BYREF
  void *v126; // [rsp+5F8h] [rbp-1770h]
  __int128 v127; // [rsp+600h] [rbp-1768h] BYREF
  void *v128; // [rsp+610h] [rbp-1758h]
  __int128 v129; // [rsp+618h] [rbp-1750h] BYREF
  void *v130; // [rsp+628h] [rbp-1740h]
  __int128 v131; // [rsp+630h] [rbp-1738h] BYREF
  void *v132; // [rsp+640h] [rbp-1728h]
  __int128 v133; // [rsp+650h] [rbp-1718h] BYREF
  void *v134; // [rsp+660h] [rbp-1708h]
  __int128 v135; // [rsp+668h] [rbp-1700h] BYREF
  void *v136; // [rsp+678h] [rbp-16F0h]
  __int128 v137; // [rsp+680h] [rbp-16E8h] BYREF
  void *v138; // [rsp+690h] [rbp-16D8h]
  __int128 v139; // [rsp+698h] [rbp-16D0h] BYREF
  void *v140; // [rsp+6A8h] [rbp-16C0h]
  __int128 v141; // [rsp+6B0h] [rbp-16B8h] BYREF
  void *v142; // [rsp+6C0h] [rbp-16A8h]
  __int128 v143; // [rsp+6C8h] [rbp-16A0h] BYREF
  void *v144; // [rsp+6D8h] [rbp-1690h]
  __int128 v145; // [rsp+6E0h] [rbp-1688h] BYREF
  void *v146; // [rsp+6F0h] [rbp-1678h]
  __int128 v147; // [rsp+700h] [rbp-1668h] BYREF
  void *v148; // [rsp+710h] [rbp-1658h]
  __int128 v149; // [rsp+718h] [rbp-1650h] BYREF
  void *v150; // [rsp+728h] [rbp-1640h]
  __int128 v151; // [rsp+730h] [rbp-1638h] BYREF
  void *v152; // [rsp+740h] [rbp-1628h]
  __int128 v153; // [rsp+748h] [rbp-1620h] BYREF
  void *v154; // [rsp+758h] [rbp-1610h]
  __int128 v155; // [rsp+760h] [rbp-1608h] BYREF
  void *v156; // [rsp+770h] [rbp-15F8h]
  __int128 v157; // [rsp+778h] [rbp-15F0h] BYREF
  void *v158; // [rsp+788h] [rbp-15E0h]
  __int128 v159; // [rsp+790h] [rbp-15D8h] BYREF
  void *v160; // [rsp+7A0h] [rbp-15C8h]
  char v161; // [rsp+7B0h] [rbp-15B8h] BYREF
  char v162[7]; // [rsp+7B1h] [rbp-15B7h] BYREF
  void *v163[2]; // [rsp+7B8h] [rbp-15B0h]
  char v164; // [rsp+7C8h] [rbp-15A0h] BYREF
  char v165[7]; // [rsp+7C9h] [rbp-159Fh] BYREF
  void *v166[2]; // [rsp+7D0h] [rbp-1598h]
  char v167; // [rsp+7E0h] [rbp-1588h] BYREF
  char v168[9]; // [rsp+7E1h] [rbp-1587h] BYREF
  __int16 v169; // [rsp+7EAh] [rbp-157Eh]
  int v170; // [rsp+7ECh] [rbp-157Ch]
  void *v171; // [rsp+7F0h] [rbp-1578h]
  char v172; // [rsp+7F8h] [rbp-1570h] BYREF
  char v173[8]; // [rsp+7F9h] [rbp-156Fh] BYREF
  char v174[3]; // [rsp+801h] [rbp-1567h] BYREF
  int v175; // [rsp+804h] [rbp-1564h]
  void *v176; // [rsp+808h] [rbp-1560h]
  char v177; // [rsp+810h] [rbp-1558h] BYREF
  char v178[9]; // [rsp+811h] [rbp-1557h] BYREF
  __int16 v179; // [rsp+81Ah] [rbp-154Eh]
  int v180; // [rsp+81Ch] [rbp-154Ch]
  void *v181; // [rsp+820h] [rbp-1548h]
  char v182; // [rsp+828h] [rbp-1540h] BYREF
  char v183[7]; // [rsp+829h] [rbp-153Fh] BYREF
  void *v184[2]; // [rsp+830h] [rbp-1538h]
  char v185; // [rsp+840h] [rbp-1528h] BYREF
  char v186[9]; // [rsp+841h] [rbp-1527h] BYREF
  __int16 v187; // [rsp+84Ah] [rbp-151Eh]
  int v188; // [rsp+84Ch] [rbp-151Ch]
  void *v189; // [rsp+850h] [rbp-1518h]
  char v190; // [rsp+858h] [rbp-1510h] BYREF
  char v191[7]; // [rsp+859h] [rbp-150Fh] BYREF
  void *v192[2]; // [rsp+860h] [rbp-1508h]
  char v193; // [rsp+870h] [rbp-14F8h] BYREF
  char v194[7]; // [rsp+871h] [rbp-14F7h] BYREF
  void *v195[2]; // [rsp+878h] [rbp-14F0h]
  char v196; // [rsp+888h] [rbp-14E0h] BYREF
  char v197[9]; // [rsp+889h] [rbp-14DFh] BYREF
  __int16 v198; // [rsp+892h] [rbp-14D6h]
  int v199; // [rsp+894h] [rbp-14D4h]
  void *v200; // [rsp+898h] [rbp-14D0h]
  char v201; // [rsp+8A0h] [rbp-14C8h] BYREF
  char v202[8]; // [rsp+8A1h] [rbp-14C7h] BYREF
  char v203[3]; // [rsp+8A9h] [rbp-14BFh] BYREF
  int v204; // [rsp+8ACh] [rbp-14BCh]
  void *v205; // [rsp+8B0h] [rbp-14B8h]
  char v206; // [rsp+8B8h] [rbp-14B0h] BYREF
  char v207[9]; // [rsp+8B9h] [rbp-14AFh] BYREF
  __int16 v208; // [rsp+8C2h] [rbp-14A6h]
  int v209; // [rsp+8C4h] [rbp-14A4h]
  void *v210; // [rsp+8C8h] [rbp-14A0h]
  char v211; // [rsp+8D0h] [rbp-1498h] BYREF
  char v212[7]; // [rsp+8D1h] [rbp-1497h] BYREF
  void *v213[2]; // [rsp+8D8h] [rbp-1490h]
  char v214; // [rsp+8E8h] [rbp-1480h] BYREF
  char v215[9]; // [rsp+8E9h] [rbp-147Fh] BYREF
  __int16 v216; // [rsp+8F2h] [rbp-1476h]
  int v217; // [rsp+8F4h] [rbp-1474h]
  void *v218; // [rsp+8F8h] [rbp-1470h]
  __int128 v219; // [rsp+900h] [rbp-1468h] BYREF
  void *v220; // [rsp+910h] [rbp-1458h]
  char v221; // [rsp+918h] [rbp-1450h] BYREF
  char v222[9]; // [rsp+919h] [rbp-144Fh] BYREF
  __int16 v223; // [rsp+922h] [rbp-1446h]
  int v224; // [rsp+924h] [rbp-1444h]
  void *v225; // [rsp+928h] [rbp-1440h]
  __int128 v226; // [rsp+930h] [rbp-1438h] BYREF
  void *v227; // [rsp+940h] [rbp-1428h]
  __int128 v228; // [rsp+948h] [rbp-1420h] BYREF
  void *v229; // [rsp+958h] [rbp-1410h]
  __int128 v230; // [rsp+960h] [rbp-1408h] BYREF
  void *v231; // [rsp+970h] [rbp-13F8h]
  __int128 v232; // [rsp+978h] [rbp-13F0h] BYREF
  void *v233; // [rsp+988h] [rbp-13E0h]
  __int128 v234; // [rsp+990h] [rbp-13D8h] BYREF
  void *v235; // [rsp+9A0h] [rbp-13C8h]
  char v236; // [rsp+9A8h] [rbp-13C0h] BYREF
  char v237[7]; // [rsp+9A9h] [rbp-13BFh] BYREF
  void *v238[2]; // [rsp+9B0h] [rbp-13B8h]
  char v239; // [rsp+9C0h] [rbp-13A8h] BYREF
  char v240[8]; // [rsp+9C1h] [rbp-13A7h] BYREF
  char v241[3]; // [rsp+9C9h] [rbp-139Fh] BYREF
  int v242; // [rsp+9CCh] [rbp-139Ch]
  void *v243; // [rsp+9D0h] [rbp-1398h]
  char v244; // [rsp+9D8h] [rbp-1390h] BYREF
  char v245[9]; // [rsp+9D9h] [rbp-138Fh] BYREF
  __int16 v246; // [rsp+9E2h] [rbp-1386h]
  int v247; // [rsp+9E4h] [rbp-1384h]
  void *v248; // [rsp+9E8h] [rbp-1380h]
  char v249; // [rsp+9F0h] [rbp-1378h] BYREF
  char v250[9]; // [rsp+9F1h] [rbp-1377h] BYREF
  __int16 v251; // [rsp+9FAh] [rbp-136Eh]
  int v252; // [rsp+9FCh] [rbp-136Ch]
  void *v253; // [rsp+A00h] [rbp-1368h]
  char v254; // [rsp+A08h] [rbp-1360h] BYREF
  char v255[9]; // [rsp+A09h] [rbp-135Fh] BYREF
  __int16 v256; // [rsp+A12h] [rbp-1356h]
  int v257; // [rsp+A14h] [rbp-1354h]
  void *v258; // [rsp+A18h] [rbp-1350h]
  __int128 v259; // [rsp+A20h] [rbp-1348h] BYREF
  void *v260; // [rsp+A30h] [rbp-1338h]
  char v261; // [rsp+A38h] [rbp-1330h] BYREF
  char v262[9]; // [rsp+A39h] [rbp-132Fh] BYREF
  __int16 v263; // [rsp+A42h] [rbp-1326h]
  int v264; // [rsp+A44h] [rbp-1324h]
  void *v265; // [rsp+A48h] [rbp-1320h]
  __int128 v266; // [rsp+A50h] [rbp-1318h] BYREF
  void *v267; // [rsp+A60h] [rbp-1308h]
  __int128 v268; // [rsp+A68h] [rbp-1300h] BYREF
  void *v269; // [rsp+A78h] [rbp-12F0h]
  __int128 v270; // [rsp+A80h] [rbp-12E8h] BYREF
  void *v271; // [rsp+A90h] [rbp-12D8h]
  __int128 v272; // [rsp+A98h] [rbp-12D0h] BYREF
  void *v273; // [rsp+AA8h] [rbp-12C0h]
  __int128 v274; // [rsp+AB0h] [rbp-12B8h] BYREF
  void *v275; // [rsp+AC0h] [rbp-12A8h]
  char v276; // [rsp+AC8h] [rbp-12A0h] BYREF
  char v277[7]; // [rsp+AC9h] [rbp-129Fh] BYREF
  void *v278[2]; // [rsp+AD0h] [rbp-1298h]
  char v279; // [rsp+AE0h] [rbp-1288h] BYREF
  char v280[8]; // [rsp+AE1h] [rbp-1287h] BYREF
  char v281[3]; // [rsp+AE9h] [rbp-127Fh] BYREF
  int v282; // [rsp+AECh] [rbp-127Ch]
  void *v283; // [rsp+AF0h] [rbp-1278h]
  char v284; // [rsp+AF8h] [rbp-1270h] BYREF
  char v285[9]; // [rsp+AF9h] [rbp-126Fh] BYREF
  __int16 v286; // [rsp+B02h] [rbp-1266h]
  int v287; // [rsp+B04h] [rbp-1264h]
  void *v288; // [rsp+B08h] [rbp-1260h]
  char v289; // [rsp+B10h] [rbp-1258h] BYREF
  char v290[9]; // [rsp+B11h] [rbp-1257h] BYREF
  __int16 v291; // [rsp+B1Ah] [rbp-124Eh]
  int v292; // [rsp+B1Ch] [rbp-124Ch]
  void *v293; // [rsp+B20h] [rbp-1248h]
  char v294; // [rsp+B28h] [rbp-1240h] BYREF
  char v295[9]; // [rsp+B29h] [rbp-123Fh] BYREF
  __int16 v296; // [rsp+B32h] [rbp-1236h]
  int v297; // [rsp+B34h] [rbp-1234h]
  void *v298; // [rsp+B38h] [rbp-1230h]
  __int128 v299; // [rsp+B40h] [rbp-1228h] BYREF
  void *v300; // [rsp+B50h] [rbp-1218h]
  __int128 v301; // [rsp+B58h] [rbp-1210h] BYREF
  void *v302; // [rsp+B68h] [rbp-1200h]
  __int128 v303; // [rsp+B70h] [rbp-11F8h] BYREF
  void *v304; // [rsp+B80h] [rbp-11E8h]
  __int128 v305; // [rsp+B88h] [rbp-11E0h] BYREF
  void *v306; // [rsp+B98h] [rbp-11D0h]
  __int128 v307; // [rsp+BA0h] [rbp-11C8h] BYREF
  void *v308; // [rsp+BB0h] [rbp-11B8h]
  __int128 v309; // [rsp+BB8h] [rbp-11B0h] BYREF
  void *v310; // [rsp+BC8h] [rbp-11A0h]
  __int128 v311; // [rsp+BD0h] [rbp-1198h] BYREF
  void *v312; // [rsp+BE0h] [rbp-1188h]
  __int128 v313; // [rsp+BE8h] [rbp-1180h] BYREF
  void *v314; // [rsp+BF8h] [rbp-1170h]
  __int128 v315; // [rsp+C00h] [rbp-1168h] BYREF
  void *v316; // [rsp+C10h] [rbp-1158h]
  __int128 v317; // [rsp+C18h] [rbp-1150h] BYREF
  void *v318; // [rsp+C28h] [rbp-1140h]
  __int128 v319; // [rsp+C30h] [rbp-1138h] BYREF
  void *v320; // [rsp+C40h] [rbp-1128h]
  __int128 v321; // [rsp+C48h] [rbp-1120h] BYREF
  void *v322; // [rsp+C58h] [rbp-1110h]
  char v323; // [rsp+C60h] [rbp-1108h] BYREF
  int v324; // [rsp+C61h] [rbp-1107h]
  __int16 v325; // [rsp+C65h] [rbp-1103h]
  char v326; // [rsp+C67h] [rbp-1101h]
  void *v327[2]; // [rsp+C68h] [rbp-1100h]
  char v328; // [rsp+C78h] [rbp-10F0h] BYREF
  int v329; // [rsp+C79h] [rbp-10EFh]
  __int16 v330; // [rsp+C7Dh] [rbp-10EBh]
  char v331; // [rsp+C7Fh] [rbp-10E9h]
  void *v332[2]; // [rsp+C80h] [rbp-10E8h]
  char v333; // [rsp+C90h] [rbp-10D8h] BYREF
  int v334; // [rsp+C91h] [rbp-10D7h]
  __int16 v335; // [rsp+C95h] [rbp-10D3h]
  char v336; // [rsp+C97h] [rbp-10D1h]
  void *v337[2]; // [rsp+C98h] [rbp-10D0h]
  char v338; // [rsp+CA8h] [rbp-10C0h] BYREF
  int v339; // [rsp+CA9h] [rbp-10BFh]
  __int16 v340; // [rsp+CADh] [rbp-10BBh]
  char v341; // [rsp+CAFh] [rbp-10B9h]
  void *v342[2]; // [rsp+CB0h] [rbp-10B8h]
  char v343; // [rsp+CC0h] [rbp-10A8h] BYREF
  int v344; // [rsp+CC1h] [rbp-10A7h]
  __int16 v345; // [rsp+CC5h] [rbp-10A3h]
  char v346; // [rsp+CC7h] [rbp-10A1h]
  void *v347[2]; // [rsp+CC8h] [rbp-10A0h]
  char v348; // [rsp+CD8h] [rbp-1090h] BYREF
  int v349; // [rsp+CD9h] [rbp-108Fh]
  __int16 v350; // [rsp+CDDh] [rbp-108Bh]
  char v351; // [rsp+CDFh] [rbp-1089h]
  void *v352[2]; // [rsp+CE0h] [rbp-1088h]
  char v353; // [rsp+CF0h] [rbp-1078h] BYREF
  int v354; // [rsp+CF1h] [rbp-1077h]
  __int16 v355; // [rsp+CF5h] [rbp-1073h]
  char v356; // [rsp+CF7h] [rbp-1071h]
  void *v357[2]; // [rsp+CF8h] [rbp-1070h]
  char v358; // [rsp+D08h] [rbp-1060h] BYREF
  int v359; // [rsp+D09h] [rbp-105Fh]
  __int16 v360; // [rsp+D0Dh] [rbp-105Bh]
  char v361; // [rsp+D0Fh] [rbp-1059h]
  void *v362[2]; // [rsp+D10h] [rbp-1058h]
  char v363; // [rsp+D20h] [rbp-1048h] BYREF
  int v364; // [rsp+D21h] [rbp-1047h]
  __int16 v365; // [rsp+D25h] [rbp-1043h]
  char v366; // [rsp+D27h] [rbp-1041h]
  void *v367[2]; // [rsp+D28h] [rbp-1040h]
  char v368; // [rsp+D38h] [rbp-1030h] BYREF
  int v369; // [rsp+D39h] [rbp-102Fh]
  __int16 v370; // [rsp+D3Dh] [rbp-102Bh]
  char v371; // [rsp+D3Fh] [rbp-1029h]
  void *v372[2]; // [rsp+D40h] [rbp-1028h]
  char v373; // [rsp+D50h] [rbp-1018h] BYREF
  _BYTE v374[15]; // [rsp+D51h] [rbp-1017h]
  void *v375; // [rsp+D60h] [rbp-1008h]
  char v376; // [rsp+D68h] [rbp-1000h] BYREF
  _BYTE v377[15]; // [rsp+D69h] [rbp-FFFh]
  void *v378; // [rsp+D78h] [rbp-FF0h]
  __int128 v379; // [rsp+D80h] [rbp-FE8h] BYREF
  void *v380; // [rsp+D90h] [rbp-FD8h]
  __int128 v381; // [rsp+DA0h] [rbp-FC8h] BYREF
  void *v382; // [rsp+DB0h] [rbp-FB8h]
  __int128 v383; // [rsp+DB8h] [rbp-FB0h] BYREF
  void *v384; // [rsp+DC8h] [rbp-FA0h]
  __int128 v385; // [rsp+DD0h] [rbp-F98h] BYREF
  void *v386; // [rsp+DE0h] [rbp-F88h]
  __int128 v387; // [rsp+DE8h] [rbp-F80h] BYREF
  void *v388; // [rsp+DF8h] [rbp-F70h]
  __int128 v389; // [rsp+E00h] [rbp-F68h] BYREF
  void *v390; // [rsp+E10h] [rbp-F58h]
  __int128 v391; // [rsp+E18h] [rbp-F50h] BYREF
  void *v392; // [rsp+E28h] [rbp-F40h]
  __int128 v393; // [rsp+E30h] [rbp-F38h] BYREF
  void *v394; // [rsp+E40h] [rbp-F28h]
  __int128 v395; // [rsp+E48h] [rbp-F20h] BYREF
  void *v396; // [rsp+E58h] [rbp-F10h]
  __int128 v397; // [rsp+E60h] [rbp-F08h] BYREF
  void *v398; // [rsp+E70h] [rbp-EF8h]
  __int128 v399; // [rsp+E78h] [rbp-EF0h] BYREF
  void *v400; // [rsp+E88h] [rbp-EE0h]
  __int128 v401; // [rsp+E90h] [rbp-ED8h] BYREF
  void *v402; // [rsp+EA0h] [rbp-EC8h]
  __int128 v403; // [rsp+EB0h] [rbp-EB8h] BYREF
  void *v404; // [rsp+EC0h] [rbp-EA8h]
  __int128 v405; // [rsp+ED0h] [rbp-E98h] BYREF
  void *v406; // [rsp+EE0h] [rbp-E88h]
  __int128 v407; // [rsp+EE8h] [rbp-E80h] BYREF
  void *v408; // [rsp+EF8h] [rbp-E70h]
  __int128 v409; // [rsp+F00h] [rbp-E68h] BYREF
  void *v410; // [rsp+F10h] [rbp-E58h]
  __int128 v411; // [rsp+F18h] [rbp-E50h] BYREF
  void *v412; // [rsp+F28h] [rbp-E40h]
  __int128 v413; // [rsp+F30h] [rbp-E38h] BYREF
  void *v414; // [rsp+F40h] [rbp-E28h]
  __int128 v415; // [rsp+F48h] [rbp-E20h] BYREF
  void *v416; // [rsp+F58h] [rbp-E10h]
  __int128 v417; // [rsp+F60h] [rbp-E08h] BYREF
  void *v418; // [rsp+F70h] [rbp-DF8h]
  __int128 v419; // [rsp+F78h] [rbp-DF0h] BYREF
  void *v420; // [rsp+F88h] [rbp-DE0h]
  __int128 v421; // [rsp+F90h] [rbp-DD8h] BYREF
  void *v422; // [rsp+FA0h] [rbp-DC8h]
  __int128 v423; // [rsp+FA8h] [rbp-DC0h] BYREF
  void *v424; // [rsp+FB8h] [rbp-DB0h]
  __int128 v425; // [rsp+FC0h] [rbp-DA8h] BYREF
  void *v426; // [rsp+FD0h] [rbp-D98h]
  __int128 v427; // [rsp+FE0h] [rbp-D88h] BYREF
  void *v428; // [rsp+FF0h] [rbp-D78h]
  char v429; // [rsp+FF8h] [rbp-D70h] BYREF
  int v430; // [rsp+FF9h] [rbp-D6Fh]
  __int16 v431; // [rsp+FFDh] [rbp-D6Bh]
  char v432; // [rsp+FFFh] [rbp-D69h]
  void *v433[2]; // [rsp+1000h] [rbp-D68h]
  char v434; // [rsp+1010h] [rbp-D58h] BYREF
  int v435; // [rsp+1011h] [rbp-D57h]
  __int16 v436; // [rsp+1015h] [rbp-D53h]
  char v437; // [rsp+1017h] [rbp-D51h]
  void *v438[2]; // [rsp+1018h] [rbp-D50h]
  char v439; // [rsp+1028h] [rbp-D40h] BYREF
  int v440; // [rsp+1029h] [rbp-D3Fh]
  __int16 v441; // [rsp+102Dh] [rbp-D3Bh]
  char v442; // [rsp+102Fh] [rbp-D39h]
  void *v443[2]; // [rsp+1030h] [rbp-D38h]
  char v444; // [rsp+1040h] [rbp-D28h] BYREF
  int v445; // [rsp+1041h] [rbp-D27h]
  __int16 v446; // [rsp+1045h] [rbp-D23h]
  char v447; // [rsp+1047h] [rbp-D21h]
  void *v448[2]; // [rsp+1048h] [rbp-D20h]
  char v449; // [rsp+1058h] [rbp-D10h] BYREF
  int v450; // [rsp+1059h] [rbp-D0Fh]
  __int16 v451; // [rsp+105Dh] [rbp-D0Bh]
  char v452; // [rsp+105Fh] [rbp-D09h]
  void *v453[2]; // [rsp+1060h] [rbp-D08h]
  char v454; // [rsp+1070h] [rbp-CF8h] BYREF
  int v455; // [rsp+1071h] [rbp-CF7h]
  __int16 v456; // [rsp+1075h] [rbp-CF3h]
  char v457; // [rsp+1077h] [rbp-CF1h]
  void *v458[2]; // [rsp+1078h] [rbp-CF0h]
  char v459; // [rsp+1088h] [rbp-CE0h] BYREF
  int v460; // [rsp+1089h] [rbp-CDFh]
  __int16 v461; // [rsp+108Dh] [rbp-CDBh]
  char v462; // [rsp+108Fh] [rbp-CD9h]
  void *v463[2]; // [rsp+1090h] [rbp-CD8h]
  char v464; // [rsp+10A0h] [rbp-CC8h] BYREF
  int v465; // [rsp+10A1h] [rbp-CC7h]
  __int16 v466; // [rsp+10A5h] [rbp-CC3h]
  char v467; // [rsp+10A7h] [rbp-CC1h]
  void *v468[2]; // [rsp+10A8h] [rbp-CC0h]
  char v469; // [rsp+10B8h] [rbp-CB0h] BYREF
  int v470; // [rsp+10B9h] [rbp-CAFh]
  __int16 v471; // [rsp+10BDh] [rbp-CABh]
  char v472; // [rsp+10BFh] [rbp-CA9h]
  void *v473[2]; // [rsp+10C0h] [rbp-CA8h]
  char v474; // [rsp+10D0h] [rbp-C98h] BYREF
  int v475; // [rsp+10D1h] [rbp-C97h]
  __int16 v476; // [rsp+10D5h] [rbp-C93h]
  char v477; // [rsp+10D7h] [rbp-C91h]
  void *v478[2]; // [rsp+10D8h] [rbp-C90h]
  char v479; // [rsp+10E8h] [rbp-C80h] BYREF
  int v480; // [rsp+10E9h] [rbp-C7Fh]
  __int16 v481; // [rsp+10EDh] [rbp-C7Bh]
  char v482; // [rsp+10EFh] [rbp-C79h]
  void *v483[2]; // [rsp+10F0h] [rbp-C78h]
  char v484; // [rsp+1100h] [rbp-C68h] BYREF
  int v485; // [rsp+1101h] [rbp-C67h]
  __int16 v486; // [rsp+1105h] [rbp-C63h]
  char v487; // [rsp+1107h] [rbp-C61h]
  void *v488[2]; // [rsp+1108h] [rbp-C60h]
  char v489; // [rsp+1118h] [rbp-C50h] BYREF
  int v490; // [rsp+1119h] [rbp-C4Fh]
  __int16 v491; // [rsp+111Dh] [rbp-C4Bh]
  char v492; // [rsp+111Fh] [rbp-C49h]
  void *v493[2]; // [rsp+1120h] [rbp-C48h]
  char v494; // [rsp+1130h] [rbp-C38h] BYREF
  int v495; // [rsp+1131h] [rbp-C37h]
  __int16 v496; // [rsp+1135h] [rbp-C33h]
  char v497; // [rsp+1137h] [rbp-C31h]
  void *v498[2]; // [rsp+1138h] [rbp-C30h]
  char v499; // [rsp+1148h] [rbp-C20h] BYREF
  int v500; // [rsp+1149h] [rbp-C1Fh]
  __int16 v501; // [rsp+114Dh] [rbp-C1Bh]
  char v502; // [rsp+114Fh] [rbp-C19h]
  void *v503[2]; // [rsp+1150h] [rbp-C18h]
  char v504; // [rsp+1160h] [rbp-C08h] BYREF
  int v505; // [rsp+1161h] [rbp-C07h]
  __int16 v506; // [rsp+1165h] [rbp-C03h]
  char v507; // [rsp+1167h] [rbp-C01h]
  void *v508[2]; // [rsp+1168h] [rbp-C00h]
  char v509; // [rsp+1178h] [rbp-BF0h] BYREF
  int v510; // [rsp+1179h] [rbp-BEFh]
  __int16 v511; // [rsp+117Dh] [rbp-BEBh]
  char v512; // [rsp+117Fh] [rbp-BE9h]
  void *v513[2]; // [rsp+1180h] [rbp-BE8h]
  char v514; // [rsp+1190h] [rbp-BD8h] BYREF
  int v515; // [rsp+1191h] [rbp-BD7h]
  __int16 v516; // [rsp+1195h] [rbp-BD3h]
  char v517; // [rsp+1197h] [rbp-BD1h]
  void *v518[2]; // [rsp+1198h] [rbp-BD0h]
  char v519; // [rsp+11A8h] [rbp-BC0h] BYREF
  int v520; // [rsp+11A9h] [rbp-BBFh]
  __int16 v521; // [rsp+11ADh] [rbp-BBBh]
  char v522; // [rsp+11AFh] [rbp-BB9h]
  void *v523[2]; // [rsp+11B0h] [rbp-BB8h]
  std::initializer_list<std::pair<const std::string,int> > v524; // [rsp+11C0h] [rbp-BA8h] BYREF
  void *v525; // [rsp+11D0h] [rbp-B98h]
  int v526; // [rsp+11D8h] [rbp-B90h]
  __int128 v527; // [rsp+11E0h] [rbp-B88h]
  void *v528; // [rsp+11F0h] [rbp-B78h]
  int v529; // [rsp+11F8h] [rbp-B70h]
  std::initializer_list<std::pair<const std::string,int> > v530; // [rsp+1200h] [rbp-B68h] BYREF
  void *v531; // [rsp+1210h] [rbp-B58h]
  int v532; // [rsp+1218h] [rbp-B50h]
  __int128 v533; // [rsp+1220h] [rbp-B48h]
  void *v534; // [rsp+1230h] [rbp-B38h]
  int v535; // [rsp+1238h] [rbp-B30h]
  std::initializer_list<std::pair<const std::string,int> > v536; // [rsp+1240h] [rbp-B28h] BYREF
  void *v537; // [rsp+1250h] [rbp-B18h]
  int v538; // [rsp+1258h] [rbp-B10h]
  __int128 v539; // [rsp+1260h] [rbp-B08h]
  void *v540; // [rsp+1270h] [rbp-AF8h]
  __int64 v541; // [rsp+1278h] [rbp-AF0h]
  int v542; // [rsp+1280h] [rbp-AE8h] BYREF
  _BYTE v543[16]; // [rsp+1288h] [rbp-AE0h] BYREF
  void *v544; // [rsp+1298h] [rbp-AD0h]
  _BYTE v545[16]; // [rsp+12A0h] [rbp-AC8h] BYREF
  void *v546; // [rsp+12B0h] [rbp-AB8h]
  int v547; // [rsp+12B8h] [rbp-AB0h] BYREF
  _BYTE v548[16]; // [rsp+12C0h] [rbp-AA8h] BYREF
  void *v549; // [rsp+12D0h] [rbp-A98h]
  _BYTE v550[16]; // [rsp+12D8h] [rbp-A90h] BYREF
  void *v551; // [rsp+12E8h] [rbp-A80h]
  int __k; // [rsp+12F0h] [rbp-A78h] BYREF
  _BYTE v553[16]; // [rsp+12F8h] [rbp-A70h] BYREF
  void *v554; // [rsp+1308h] [rbp-A60h]
  _BYTE v555[16]; // [rsp+1310h] [rbp-A58h] BYREF
  void *v556; // [rsp+1320h] [rbp-A48h]
  int v557; // [rsp+1328h] [rbp-A40h] BYREF
  _BYTE v558[16]; // [rsp+1330h] [rbp-A38h] BYREF
  void *v559; // [rsp+1340h] [rbp-A28h]
  _BYTE v560[16]; // [rsp+1348h] [rbp-A20h] BYREF
  void *v561; // [rsp+1358h] [rbp-A10h]
  int v562; // [rsp+1360h] [rbp-A08h] BYREF
  _BYTE v563[16]; // [rsp+1368h] [rbp-A00h] BYREF
  void *v564; // [rsp+1378h] [rbp-9F0h]
  _BYTE v565[16]; // [rsp+1380h] [rbp-9E8h] BYREF
  void *v566; // [rsp+1390h] [rbp-9D8h]
  int v567; // [rsp+1398h] [rbp-9D0h] BYREF
  _BYTE v568[16]; // [rsp+13A0h] [rbp-9C8h] BYREF
  void *v569; // [rsp+13B0h] [rbp-9B8h]
  _BYTE v570[16]; // [rsp+13B8h] [rbp-9B0h] BYREF
  void *v571; // [rsp+13C8h] [rbp-9A0h]
  int v572; // [rsp+13D0h] [rbp-998h] BYREF
  _BYTE v573[16]; // [rsp+13D8h] [rbp-990h] BYREF
  void *v574; // [rsp+13E8h] [rbp-980h]
  _BYTE v575[16]; // [rsp+13F0h] [rbp-978h] BYREF
  void *v576; // [rsp+1400h] [rbp-968h]
  int v577; // [rsp+1408h] [rbp-960h] BYREF
  _BYTE v578[16]; // [rsp+1410h] [rbp-958h] BYREF
  void *v579; // [rsp+1420h] [rbp-948h]
  _BYTE v580[16]; // [rsp+1428h] [rbp-940h] BYREF
  void *v581; // [rsp+1438h] [rbp-930h]
  int v582; // [rsp+1440h] [rbp-928h] BYREF
  _BYTE v583[16]; // [rsp+1448h] [rbp-920h] BYREF
  void *v584; // [rsp+1458h] [rbp-910h]
  _BYTE v585[16]; // [rsp+1460h] [rbp-908h] BYREF
  void *v586; // [rsp+1470h] [rbp-8F8h]
  int v587; // [rsp+1478h] [rbp-8F0h] BYREF
  _BYTE v588[16]; // [rsp+1480h] [rbp-8E8h] BYREF
  void *v589; // [rsp+1490h] [rbp-8D8h]
  _BYTE v590[16]; // [rsp+1498h] [rbp-8D0h] BYREF
  void *v591; // [rsp+14A8h] [rbp-8C0h]
  std::initializer_list<std::pair<const std::string,std::string > > v592; // [rsp+14B0h] [rbp-8B8h] BYREF
  __int64 v593; // [rsp+14C0h] [rbp-8A8h]
  __int128 v594; // [rsp+14C8h] [rbp-8A0h] BYREF
  __int64 v595; // [rsp+14D8h] [rbp-890h]
  __int128 v596; // [rsp+14E0h] [rbp-888h]
  __int64 v597; // [rsp+14F0h] [rbp-878h]
  char v598; // [rsp+14F8h] [rbp-870h]
  char v599[9]; // [rsp+14F9h] [rbp-86Fh] BYREF
  __int16 v600; // [rsp+1502h] [rbp-866h]
  int v601; // [rsp+1504h] [rbp-864h]
  __int64 v602; // [rsp+1508h] [rbp-860h]
  __int128 v603; // [rsp+1510h] [rbp-858h]
  __int64 v604; // [rsp+1520h] [rbp-848h]
  char v605; // [rsp+1528h] [rbp-840h]
  char v606[11]; // [rsp+1529h] [rbp-83Fh] BYREF
  int v607; // [rsp+1534h] [rbp-834h]
  __int64 v608; // [rsp+1538h] [rbp-830h]
  __int128 v609; // [rsp+1540h] [rbp-828h]
  __int64 v610; // [rsp+1550h] [rbp-818h]
  char v611; // [rsp+1558h] [rbp-810h]
  char v612[13]; // [rsp+1559h] [rbp-80Fh] BYREF
  __int16 v613; // [rsp+1566h] [rbp-802h]
  __int64 v614; // [rsp+1568h] [rbp-800h]
  __int128 v615; // [rsp+1570h] [rbp-7F8h]
  __int64 v616; // [rsp+1580h] [rbp-7E8h]
  _DWORD v617[6]; // [rsp+1588h] [rbp-7E0h] BYREF
  __int128 v618; // [rsp+15A0h] [rbp-7C8h]
  __int64 v619; // [rsp+15B0h] [rbp-7B8h]
  __int128 v620; // [rsp+15B8h] [rbp-7B0h]
  char *v621; // [rsp+15C8h] [rbp-7A0h]
  __int128 v622; // [rsp+15D0h] [rbp-798h]
  __int64 v623; // [rsp+15E0h] [rbp-788h]
  char v624; // [rsp+15E8h] [rbp-780h]
  char v625[9]; // [rsp+15E9h] [rbp-77Fh] BYREF
  __int16 v626; // [rsp+15F2h] [rbp-776h]
  int v627; // [rsp+15F4h] [rbp-774h]
  __int64 v628; // [rsp+15F8h] [rbp-770h]
  __int128 v629; // [rsp+1600h] [rbp-768h]
  __int64 v630; // [rsp+1610h] [rbp-758h]
  char v631; // [rsp+1618h] [rbp-750h]
  char v632[11]; // [rsp+1619h] [rbp-74Fh] BYREF
  int v633; // [rsp+1624h] [rbp-744h]
  __int64 v634; // [rsp+1628h] [rbp-740h]
  __int128 v635; // [rsp+1630h] [rbp-738h]
  __int64 v636; // [rsp+1640h] [rbp-728h]
  _DWORD v637[6]; // [rsp+1648h] [rbp-720h] BYREF
  __int128 v638; // [rsp+1660h] [rbp-708h]
  void *v639; // [rsp+1670h] [rbp-6F8h]
  char v640[24]; // [rsp+1678h] [rbp-6F0h] BYREF
  std::initializer_list<std::pair<const std::string,std::string > > __il; // [rsp+1690h] [rbp-6D8h] BYREF
  __int64 v642; // [rsp+16A0h] [rbp-6C8h]
  char v643; // [rsp+16A8h] [rbp-6C0h]
  char v644[7]; // [rsp+16A9h] [rbp-6BFh] BYREF
  __int128 v645; // [rsp+16B0h] [rbp-6B8h]
  __int128 v646; // [rsp+16C0h] [rbp-6A8h]
  __int64 v647; // [rsp+16D0h] [rbp-698h]
  char v648; // [rsp+16D8h] [rbp-690h]
  char v649[8]; // [rsp+16D9h] [rbp-68Fh] BYREF
  char v650[3]; // [rsp+16E1h] [rbp-687h] BYREF
  int v651; // [rsp+16E4h] [rbp-684h]
  __int64 v652; // [rsp+16E8h] [rbp-680h]
  __int128 v653; // [rsp+16F0h] [rbp-678h]
  __int64 v654; // [rsp+1700h] [rbp-668h]
  char v655; // [rsp+1708h] [rbp-660h]
  char v656[11]; // [rsp+1709h] [rbp-65Fh] BYREF
  int v657; // [rsp+1714h] [rbp-654h]
  __int64 v658; // [rsp+1718h] [rbp-650h]
  __int128 v659; // [rsp+1720h] [rbp-648h]
  __int64 v660; // [rsp+1730h] [rbp-638h]
  char v661; // [rsp+1738h] [rbp-630h]
  char v662[13]; // [rsp+1739h] [rbp-62Fh] BYREF
  __int16 v663; // [rsp+1746h] [rbp-622h]
  __int64 v664; // [rsp+1748h] [rbp-620h]
  __int128 v665; // [rsp+1750h] [rbp-618h]
  __int64 v666; // [rsp+1760h] [rbp-608h]
  _WORD v667[12]; // [rsp+1768h] [rbp-600h] BYREF
  __int128 v668; // [rsp+1780h] [rbp-5E8h]
  __int64 v669; // [rsp+1790h] [rbp-5D8h]
  __int128 v670; // [rsp+1798h] [rbp-5D0h]
  char *v671; // [rsp+17A8h] [rbp-5C0h]
  __int128 v672; // [rsp+17B0h] [rbp-5B8h]
  __int64 v673; // [rsp+17C0h] [rbp-5A8h]
  char v674; // [rsp+17C8h] [rbp-5A0h]
  char v675[9]; // [rsp+17C9h] [rbp-59Fh] BYREF
  __int16 v676; // [rsp+17D2h] [rbp-596h]
  int v677; // [rsp+17D4h] [rbp-594h]
  __int64 v678; // [rsp+17D8h] [rbp-590h]
  __int128 v679; // [rsp+17E0h] [rbp-588h]
  __int64 v680; // [rsp+17F0h] [rbp-578h]
  char v681; // [rsp+17F8h] [rbp-570h]
  char v682[13]; // [rsp+17F9h] [rbp-56Fh] BYREF
  __int16 v683; // [rsp+1806h] [rbp-562h]
  __int64 v684; // [rsp+1808h] [rbp-560h]
  __int128 v685; // [rsp+1810h] [rbp-558h]
  __int64 v686; // [rsp+1820h] [rbp-548h]
  _DWORD v687[6]; // [rsp+1828h] [rbp-540h] BYREF
  __int128 v688; // [rsp+1840h] [rbp-528h]
  void *v689; // [rsp+1850h] [rbp-518h]
  __int128 v690; // [rsp+1858h] [rbp-510h]
  void *v691; // [rsp+1868h] [rbp-500h]
  std::initializer_list<std::pair<const std::string,std::string > > v692; // [rsp+1870h] [rbp-4F8h] BYREF
  __int64 v693; // [rsp+1880h] [rbp-4E8h]
  __int128 v694; // [rsp+1888h] [rbp-4E0h] BYREF
  __int64 v695; // [rsp+1898h] [rbp-4D0h]
  __int128 v696; // [rsp+18A0h] [rbp-4C8h]
  __int64 v697; // [rsp+18B0h] [rbp-4B8h]
  char v698; // [rsp+18B8h] [rbp-4B0h]
  char v699[9]; // [rsp+18B9h] [rbp-4AFh] BYREF
  __int16 v700; // [rsp+18C2h] [rbp-4A6h]
  int v701; // [rsp+18C4h] [rbp-4A4h]
  __int64 v702; // [rsp+18C8h] [rbp-4A0h]
  __int128 v703; // [rsp+18D0h] [rbp-498h]
  __int64 v704; // [rsp+18E0h] [rbp-488h]
  char v705; // [rsp+18E8h] [rbp-480h]
  char v706[11]; // [rsp+18E9h] [rbp-47Fh] BYREF
  int v707; // [rsp+18F4h] [rbp-474h]
  __int64 v708; // [rsp+18F8h] [rbp-470h]
  __int128 v709; // [rsp+1900h] [rbp-468h]
  __int64 v710; // [rsp+1910h] [rbp-458h]
  char v711; // [rsp+1918h] [rbp-450h]
  _BYTE v712[15]; // [rsp+1919h] [rbp-44Fh]
  __int64 v713; // [rsp+1928h] [rbp-440h]
  __int128 v714; // [rsp+1930h] [rbp-438h]
  __int64 v715; // [rsp+1940h] [rbp-428h]
  __int128 v716; // [rsp+1948h] [rbp-420h]
  char *v717; // [rsp+1958h] [rbp-410h]
  __int128 v718; // [rsp+1960h] [rbp-408h]
  __int64 v719; // [rsp+1970h] [rbp-3F8h]
  __int128 v720; // [rsp+1978h] [rbp-3F0h]
  char *v721; // [rsp+1988h] [rbp-3E0h]
  __int128 v722; // [rsp+1990h] [rbp-3D8h]
  __int64 v723; // [rsp+19A0h] [rbp-3C8h]
  char v724; // [rsp+19A8h] [rbp-3C0h]
  char v725[9]; // [rsp+19A9h] [rbp-3BFh] BYREF
  __int16 v726; // [rsp+19B2h] [rbp-3B6h]
  int v727; // [rsp+19B4h] [rbp-3B4h]
  __int64 v728; // [rsp+19B8h] [rbp-3B0h]
  __int128 v729; // [rsp+19C0h] [rbp-3A8h]
  __int64 v730; // [rsp+19D0h] [rbp-398h]
  char v731; // [rsp+19D8h] [rbp-390h]
  _BYTE v732[15]; // [rsp+19D9h] [rbp-38Fh]
  __int64 v733; // [rsp+19E8h] [rbp-380h]
  __int128 v734; // [rsp+19F0h] [rbp-378h]
  __int64 v735; // [rsp+1A00h] [rbp-368h]
  char v736; // [rsp+1A08h] [rbp-360h]
  _BYTE v737[21]; // [rsp+1A09h] [rbp-35Fh]
  __int16 v738; // [rsp+1A1Eh] [rbp-34Ah]
  __int128 v739; // [rsp+1A20h] [rbp-348h]
  __int64 v740; // [rsp+1A30h] [rbp-338h]
  __int128 v741; // [rsp+1A38h] [rbp-330h]
  char *v742; // [rsp+1A48h] [rbp-320h]
  std::initializer_list<std::pair<const std::string,RBX::Localization::DateTimeLocaleConfig> > v743; // [rsp+1A50h] [rbp-318h] BYREF
  void *v744; // [rsp+1A60h] [rbp-308h]
  _BYTE v745[224]; // [rsp+1A68h] [rbp-300h] BYREF
  _BYTE v746[16]; // [rsp+1B48h] [rbp-220h] BYREF
  void *v747; // [rsp+1B58h] [rbp-210h]
  _BYTE v748[224]; // [rsp+1B60h] [rbp-208h] BYREF
  _BYTE v749[16]; // [rsp+1C40h] [rbp-128h] BYREF
  void *ptr; // [rsp+1C50h] [rbp-118h]
  _BYTE v751[272]; // [rsp+1C58h] [rbp-110h] BYREF

  v427 = 0;
  v428 = 0;
  strcpy((char *)&v427, "\nen-us");
  *((_QWORD *)&v259 + 1) = 0;
  v260 = 0;
  LOBYTE(v259) = 14;
  strcpy((char *)&v259 + 1, "January");
  v262[8] = 0;
  v263 = 0;
  v264 = 0;
  v265 = 0;
  v261 = 16;
  strcpy(v262, "Februar");
  v266 = 0;
  v267 = 0;
  strcpy((char *)&v266, "\nMarch");
  v268 = 0;
  v269 = 0;
  strcpy((char *)&v268, "\nApril");
  v270 = 0;
  v271 = 0;
  LOBYTE(v270) = 6;
  *(_DWORD *)((char *)&v270 + 1) = 7954765;
  v272 = 0;
  v273 = 0;
  LOBYTE(v272) = 8;
  *(_DWORD *)((char *)&v272 + 1) = 1701737802;
  BYTE5(v272) = 0;
  v274 = 0;
  v275 = 0;
  LOBYTE(v274) = 8;
  *(_DWORD *)((char *)&v274 + 1) = 2037151050;
  BYTE5(v274) = 0;
  *(_OWORD *)v278 = 0;
  v276 = 12;
  strcpy(v277, "August");
  strcpy(v281, "r");
  v281[2] = 0;
  v282 = 0;
  v283 = 0;
  v279 = 18;
  strcpy(v280, "Septemb");
  v285[8] = 0;
  v286 = 0;
  v287 = 0;
  v288 = 0;
  v284 = 14;
  strcpy(v285, "October");
  v290[8] = 0;
  v291 = 0;
  v292 = 0;
  v293 = 0;
  v289 = 16;
  strcpy(v290, "Novembe");
  v295[8] = 0;
  v296 = 0;
  v297 = 0;
  v298 = 0;
  v294 = 16;
  strcpy(v295, "Decembe");
  v7 = (char *)operator new(0x120u);
  v6 = v7;
  v8 = v7 + 288;
  std::string::basic_string(v7, &v259);
  v7 += 24;
  std::string::basic_string(v7, &v261);
  v7 += 24;
  std::string::basic_string(v7, &v266);
  v7 += 24;
  std::string::basic_string(v7, &v268);
  v7 += 24;
  std::string::basic_string(v7, &v270);
  v7 += 24;
  std::string::basic_string(v7, &v272);
  v7 += 24;
  std::string::basic_string(v7, &v274);
  v7 += 24;
  std::string::basic_string(v7, &v276);
  v7 += 24;
  std::string::basic_string(v7, &v279);
  v7 += 24;
  std::string::basic_string(v7, &v284);
  v7 += 24;
  std::string::basic_string(v7, &v289);
  v7 += 24;
  std::string::basic_string(v7, &v294);
  v7 += 24;
  v95 = 0;
  v96 = 0;
  LOBYTE(v95) = 6;
  *(_DWORD *)((char *)&v95 + 1) = (_DWORD)&unk_6E614A;
  v97 = 0;
  v98 = 0;
  LOBYTE(v97) = 6;
  *(_DWORD *)((char *)&v97 + 1) = 6448454;
  v99 = 0;
  v100 = 0;
  LOBYTE(v99) = 6;
  *(_DWORD *)((char *)&v99 + 1) = 7496013;
  v101 = 0;
  v102 = 0;
  LOBYTE(v101) = 6;
  *(_DWORD *)((char *)&v101 + 1) = 7499841;
  v103 = 0;
  v104 = 0;
  LOBYTE(v103) = 6;
  *(_DWORD *)((char *)&v103 + 1) = 7954765;
  v105 = 0;
  v106 = 0;
  LOBYTE(v105) = 6;
  *(_DWORD *)((char *)&v105 + 1) = 7238986;
  v107 = 0;
  v108 = 0;
  LOBYTE(v107) = 6;
  *(_DWORD *)((char *)&v107 + 1) = 7107914;
  v109 = 0;
  v110 = 0;
  LOBYTE(v109) = 6;
  *(_DWORD *)((char *)&v109 + 1) = 6780225;
  v111 = 0;
  v112 = 0;
  LOBYTE(v111) = 6;
  *(_DWORD *)((char *)&v111 + 1) = 7365971;
  v113 = 0;
  v114 = 0;
  LOBYTE(v113) = 6;
  *(_DWORD *)((char *)&v113 + 1) = 7627599;
  v115 = 0;
  v116 = 0;
  LOBYTE(v115) = 6;
  *(_DWORD *)((char *)&v115 + 1) = 7761742;
  v117 = 0;
  v118 = 0;
  LOBYTE(v117) = 6;
  *(_DWORD *)((char *)&v117 + 1) = 6513988;
  v10 = (char *)operator new(0x120u);
  v9 = v10;
  v11 = v10 + 288;
  std::string::basic_string(v10, &v95);
  v10 += 24;
  std::string::basic_string(v10, &v97);
  v10 += 24;
  std::string::basic_string(v10, &v99);
  v10 += 24;
  std::string::basic_string(v10, &v101);
  v10 += 24;
  std::string::basic_string(v10, &v103);
  v10 += 24;
  std::string::basic_string(v10, &v105);
  v10 += 24;
  std::string::basic_string(v10, &v107);
  v10 += 24;
  std::string::basic_string(v10, &v109);
  v10 += 24;
  std::string::basic_string(v10, &v111);
  v10 += 24;
  std::string::basic_string(v10, &v113);
  v10 += 24;
  std::string::basic_string(v10, &v115);
  v10 += 24;
  std::string::basic_string(v10, &v117);
  v10 += 24;
  *(_OWORD *)v192 = 0;
  v190 = 12;
  strcpy(v191, "Sunday");
  *(_OWORD *)v195 = 0;
  v193 = 12;
  strcpy(v194, "Monday");
  v197[8] = 0;
  v198 = 0;
  v199 = 0;
  v200 = 0;
  v196 = 14;
  strcpy(v197, "Tuesday");
  strcpy(v203, "y");
  v203[2] = 0;
  v204 = 0;
  v205 = 0;
  v201 = 18;
  strcpy(v202, "Wednesd");
  v207[8] = 0;
  v208 = 0;
  v209 = 0;
  v210 = 0;
  v206 = 16;
  strcpy(v207, "Thursda");
  *(_OWORD *)v213 = 0;
  v211 = 12;
  strcpy(v212, "Friday");
  v215[8] = 0;
  v216 = 0;
  v217 = 0;
  v218 = 0;
  v214 = 16;
  strcpy(v215, "Saturda");
  v13 = (char *)operator new(0xA8u);
  v12 = v13;
  v14 = v13 + 168;
  std::string::basic_string(v13, &v190);
  v13 += 24;
  std::string::basic_string(v13, &v193);
  v13 += 24;
  std::string::basic_string(v13, &v196);
  v13 += 24;
  std::string::basic_string(v13, &v201);
  v13 += 24;
  std::string::basic_string(v13, &v206);
  v13 += 24;
  std::string::basic_string(v13, &v211);
  v13 += 24;
  std::string::basic_string(v13, &v214);
  v13 += 24;
  v147 = 0;
  v148 = 0;
  LOBYTE(v147) = 6;
  *(_DWORD *)((char *)&v147 + 1) = (_DWORD)&unk_6E7553;
  v149 = 0;
  v150 = 0;
  LOBYTE(v149) = 6;
  *(_DWORD *)((char *)&v149 + 1) = (_DWORD)&unk_6E6F4D;
  v151 = 0;
  v152 = 0;
  LOBYTE(v151) = 6;
  *(_DWORD *)((char *)&v151 + 1) = 6649172;
  v153 = 0;
  v154 = 0;
  LOBYTE(v153) = 6;
  *(_DWORD *)((char *)&v153 + 1) = 6579543;
  v155 = 0;
  v156 = 0;
  LOBYTE(v155) = 6;
  *(_DWORD *)((char *)&v155 + 1) = 7694420;
  v157 = 0;
  v158 = 0;
  LOBYTE(v157) = 6;
  *(_DWORD *)((char *)&v157 + 1) = 6910534;
  v159 = 0;
  v160 = 0;
  LOBYTE(v159) = 6;
  *(_DWORD *)((char *)&v159 + 1) = 7627091;
  v16 = (char *)operator new(0xA8u);
  v15 = v16;
  v17 = v16 + 168;
  std::string::basic_string(v16, &v147);
  v16 += 24;
  std::string::basic_string(v16, &v149);
  v16 += 24;
  std::string::basic_string(v16, &v151);
  v16 += 24;
  std::string::basic_string(v16, &v153);
  v16 += 24;
  std::string::basic_string(v16, &v155);
  v16 += 24;
  std::string::basic_string(v16, &v157);
  v16 += 24;
  std::string::basic_string(v16, &v159);
  v16 += 24;
  v413 = 0;
  v414 = 0;
  LOBYTE(v413) = 4;
  *(_WORD *)((char *)&v413 + 1) = 30035;
  BYTE3(v413) = 0;
  v415 = 0;
  v416 = 0;
  LOBYTE(v415) = 4;
  *(_WORD *)((char *)&v415 + 1) = 28493;
  BYTE3(v415) = 0;
  v417 = 0;
  v418 = 0;
  LOBYTE(v417) = 4;
  *(_WORD *)((char *)&v417 + 1) = 30036;
  BYTE3(v417) = 0;
  v419 = 0;
  v420 = 0;
  LOBYTE(v419) = 4;
  *(_WORD *)((char *)&v419 + 1) = 25943;
  BYTE3(v419) = 0;
  v421 = 0;
  v422 = 0;
  LOBYTE(v421) = 4;
  *(_WORD *)((char *)&v421 + 1) = 26708;
  BYTE3(v421) = 0;
  v423 = 0;
  v424 = 0;
  LOBYTE(v423) = 4;
  *(_WORD *)((char *)&v423 + 1) = 29254;
  BYTE3(v423) = 0;
  v425 = 0;
  v426 = 0;
  LOBYTE(v425) = 4;
  *(_WORD *)((char *)&v425 + 1) = 24915;
  BYTE3(v425) = 0;
  v19 = (char *)operator new(0xA8u);
  v18 = v19;
  v20 = v19 + 168;
  std::string::basic_string(v19, &v413);
  v19 += 24;
  std::string::basic_string(v19, &v415);
  v19 += 24;
  std::string::basic_string(v19, &v417);
  v19 += 24;
  std::string::basic_string(v19, &v419);
  v19 += 24;
  std::string::basic_string(v19, &v421);
  v19 += 24;
  std::string::basic_string(v19, &v423);
  v19 += 24;
  std::string::basic_string(v19, &v425);
  v19 += 24;
  __il = 0;
  v642 = 0;
  LOBYTE(__il.__begin_) = 4;
  strcpy((char *)&__il.__begin_ + 1, "LT");
  v645 = 0;
  v643 = 12;
  strcpy(v644, "h:mm A");
  v646 = 0;
  v647 = 0;
  LOBYTE(v646) = 6;
  *(_DWORD *)((char *)&v646 + 1) = 5461068;
  strcpy(v650, "A");
  v650[2] = 0;
  v651 = 0;
  v652 = 0;
  v648 = 18;
  strcpy(v649, "h:mm:ss");
  v653 = 0;
  v654 = 0;
  LOWORD(v653) = 19458;
  BYTE2(v653) = 0;
  v657 = 0;
  v658 = 0;
  v655 = 20;
  strcpy(v656, "MM/DD/YYYY");
  v659 = 0;
  v660 = 0;
  LOBYTE(v659) = 4;
  *(_WORD *)((char *)&v659 + 1) = 19532;
  BYTE3(v659) = 0;
  v663 = 0;
  v664 = 0;
  v661 = 24;
  strcpy(v662, "MMMM D, YYYY");
  v665 = 0;
  v666 = 0;
  LOBYTE(v665) = 6;
  *(_DWORD *)((char *)&v665 + 1) = 5000268;
  strcpy((char *)&v667[8] + 1, "m A");
  HIBYTE(v667[10]) = 0;
  v667[11] = 0;
  strcpy((char *)v667, "&MMMM D, YYYY h:");
  v668 = 0;
  v669 = 0;
  LOBYTE(v668) = 8;
  *(_DWORD *)((char *)&v668 + 1) = 1280068684;
  BYTE5(v668) = 0;
  v670 = 0;
  v671 = 0;
  v671 = (char *)operator new(0x20u);
  v670 = xmmword_3E5070;
  strcpy(v671, "dddd, MMMM D, YYYY h:mm A");
  v672 = 0;
  v673 = 0;
  LOWORD(v672) = 27650;
  BYTE2(v672) = 0;
  v675[8] = 0;
  v676 = 0;
  v677 = 0;
  v678 = 0;
  v674 = 16;
  strcpy(v675, "M/D/YYY");
  v679 = 0;
  v680 = 0;
  LOBYTE(v679) = 4;
  *(_WORD *)((char *)&v679 + 1) = 27756;
  BYTE3(v679) = 0;
  v682[12] = 0;
  v683 = 0;
  v684 = 0;
  v681 = 22;
  strcpy(v682, "MMM D, YYYY");
  v685 = 0;
  v686 = 0;
  LOBYTE(v685) = 6;
  *(_DWORD *)((char *)&v685 + 1) = 7105644;
  strcpy((char *)&v687[4] + 1, " A");
  v687[5] = 0;
  strcpy((char *)v687, "$MMM D, YYYY h:m");
  v688 = 0;
  v689 = 0;
  LOBYTE(v688) = 8;
  *(_DWORD *)((char *)&v688 + 1) = 1819044972;
  BYTE5(v688) = 0;
  v690 = 0;
  v691 = 0;
  v691 = operator new(0x20u);
  v690 = xmmword_3E8C30;
  strcpy((char *)v691, "ddd, MMM D, YYYY h:mm A");
  std::unordered_map<std::string,std::string>::unordered_map(
    &v21,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(10, &__il));
  v409 = 0;
  v410 = 0;
  LOBYTE(v409) = 4;
  *(_WORD *)((char *)&v409 + 1) = 28001;
  BYTE3(v409) = 0;
  v411 = 0;
  v412 = 0;
  LOBYTE(v411) = 4;
  *(_WORD *)((char *)&v411 + 1) = 19777;
  BYTE3(v411) = 0;
  __k = 0;
  std::string::basic_string(v553, &v409);
  std::string::basic_string(v555, &v411);
  v405 = 0;
  v406 = 0;
  LOBYTE(v405) = 4;
  *(_WORD *)((char *)&v405 + 1) = 28016;
  BYTE3(v405) = 0;
  v407 = 0;
  v408 = 0;
  LOBYTE(v407) = 4;
  *(_WORD *)((char *)&v407 + 1) = 19792;
  BYTE3(v407) = 0;
  v557 = 1200;
  std::string::basic_string(v558, &v405);
  std::string::basic_string(v560, &v407);
  *(_OWORD *)&v22.__pair1_.__value_.__left_ = 0;
  v22.__begin_node_ = &v22.__pair1_.__value_;
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v22,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v22.__pair1_,
    &__k,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&__k);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v22,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v22.__pair1_,
    &v557,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v557);
  v536 = 0;
  v537 = 0;
  LOBYTE(v536.__begin_) = 6;
  *(_DWORD *)((char *)&v536.__begin_ + 1) = (_DWORD)&unk_776F64;
  v538 = 1;
  v539 = 0;
  v540 = 0;
  LOBYTE(v539) = 6;
  *(_DWORD *)((char *)&v539 + 1) = (_DWORD)&unk_796F64;
  LODWORD(v541) = 4;
  std::unordered_map<std::string,int>::unordered_map(
    &v23,
    (std::initializer_list<std::pair<const std::string,int> >)__PAIR128__(2, &v536));
  std::string::basic_string(&v743, &v427);
  RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
    (RBX::Localization::DateTimeLocaleConfig *)v745,
    (const RBX::Localization::DateTimeLocaleConfig *)&v6);
  v403 = 0;
  v404 = 0;
  strcpy((char *)&v403, "\nen-gb");
  *((_QWORD *)&v219 + 1) = 0;
  v220 = 0;
  LOBYTE(v219) = 14;
  strcpy((char *)&v219 + 1, "January");
  v222[8] = 0;
  v223 = 0;
  v224 = 0;
  v225 = 0;
  v221 = 16;
  strcpy(v222, "Februar");
  v226 = 0;
  v227 = 0;
  strcpy((char *)&v226, "\nMarch");
  v228 = 0;
  v229 = 0;
  strcpy((char *)&v228, "\nApril");
  v230 = 0;
  v231 = 0;
  LOBYTE(v230) = 6;
  *(_DWORD *)((char *)&v230 + 1) = 7954765;
  v232 = 0;
  v233 = 0;
  LOBYTE(v232) = 8;
  *(_DWORD *)((char *)&v232 + 1) = 1701737802;
  BYTE5(v232) = 0;
  v234 = 0;
  v235 = 0;
  LOBYTE(v234) = 8;
  *(_DWORD *)((char *)&v234 + 1) = 2037151050;
  BYTE5(v234) = 0;
  *(_OWORD *)v238 = 0;
  v236 = 12;
  strcpy(v237, "August");
  strcpy(v241, "r");
  v241[2] = 0;
  v242 = 0;
  v243 = 0;
  v239 = 18;
  strcpy(v240, "Septemb");
  v245[8] = 0;
  v246 = 0;
  v247 = 0;
  v248 = 0;
  v244 = 14;
  strcpy(v245, "October");
  v250[8] = 0;
  v251 = 0;
  v252 = 0;
  v253 = 0;
  v249 = 16;
  strcpy(v250, "Novembe");
  v255[8] = 0;
  v256 = 0;
  v257 = 0;
  v258 = 0;
  v254 = 16;
  strcpy(v255, "Decembe");
  v37 = 0;
  v38 = 0;
  *((_QWORD *)&v37 + 1) = operator new(0x120u);
  *(_QWORD *)&v37 = *((_QWORD *)&v37 + 1);
  v38 = *((_QWORD *)&v37 + 1) + 288LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v219);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v221);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v226);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v228);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v230);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v232);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v234);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v236);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v239);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v244);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v249);
  *((_QWORD *)&v37 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v37 + 1), &v254);
  *((_QWORD *)&v37 + 1) += 24LL;
  v71 = 0;
  v72 = 0;
  LOBYTE(v71) = 6;
  *(_DWORD *)((char *)&v71 + 1) = (_DWORD)&unk_6E614A;
  v73 = 0;
  v74 = 0;
  LOBYTE(v73) = 6;
  *(_DWORD *)((char *)&v73 + 1) = 6448454;
  v75 = 0;
  v76 = 0;
  LOBYTE(v75) = 6;
  *(_DWORD *)((char *)&v75 + 1) = 7496013;
  v77 = 0;
  v78 = 0;
  LOBYTE(v77) = 6;
  *(_DWORD *)((char *)&v77 + 1) = 7499841;
  v79 = 0;
  v80 = 0;
  LOBYTE(v79) = 6;
  *(_DWORD *)((char *)&v79 + 1) = 7954765;
  v81 = 0;
  v82 = 0;
  LOBYTE(v81) = 6;
  *(_DWORD *)((char *)&v81 + 1) = 7238986;
  v83 = 0;
  v84 = 0;
  LOBYTE(v83) = 6;
  *(_DWORD *)((char *)&v83 + 1) = 7107914;
  v85 = 0;
  v86 = 0;
  LOBYTE(v85) = 6;
  *(_DWORD *)((char *)&v85 + 1) = 6780225;
  v87 = 0;
  v88 = 0;
  LOBYTE(v87) = 6;
  *(_DWORD *)((char *)&v87 + 1) = 7365971;
  v89 = 0;
  v90 = 0;
  LOBYTE(v89) = 6;
  *(_DWORD *)((char *)&v89 + 1) = 7627599;
  v91 = 0;
  v92 = 0;
  LOBYTE(v91) = 6;
  *(_DWORD *)((char *)&v91 + 1) = 7761742;
  v93 = 0;
  v94 = 0;
  LOBYTE(v93) = 6;
  *(_DWORD *)((char *)&v93 + 1) = 6513988;
  v39 = 0;
  v40 = 0;
  *((_QWORD *)&v39 + 1) = operator new(0x120u);
  *(_QWORD *)&v39 = *((_QWORD *)&v39 + 1);
  v40 = *((_QWORD *)&v39 + 1) + 288LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v71);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v73);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v75);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v77);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v79);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v81);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v83);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v85);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v87);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v89);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v91);
  *((_QWORD *)&v39 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v39 + 1), &v93);
  *((_QWORD *)&v39 + 1) += 24LL;
  *(_OWORD *)v163 = 0;
  v161 = 12;
  strcpy(v162, "Sunday");
  *(_OWORD *)v166 = 0;
  v164 = 12;
  strcpy(v165, "Monday");
  v168[8] = 0;
  v169 = 0;
  v170 = 0;
  v171 = 0;
  v167 = 14;
  strcpy(v168, "Tuesday");
  strcpy(v174, "y");
  v174[2] = 0;
  v175 = 0;
  v176 = 0;
  v172 = 18;
  strcpy(v173, "Wednesd");
  v178[8] = 0;
  v179 = 0;
  v180 = 0;
  v181 = 0;
  v177 = 16;
  strcpy(v178, "Thursda");
  *(_OWORD *)v184 = 0;
  v182 = 12;
  strcpy(v183, "Friday");
  v186[8] = 0;
  v187 = 0;
  v188 = 0;
  v189 = 0;
  v185 = 16;
  strcpy(v186, "Saturda");
  v41 = 0;
  v42 = 0;
  *((_QWORD *)&v41 + 1) = operator new(0xA8u);
  *(_QWORD *)&v41 = *((_QWORD *)&v41 + 1);
  v42 = *((_QWORD *)&v41 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v161);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v164);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v167);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v172);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v177);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v182);
  *((_QWORD *)&v41 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v41 + 1), &v185);
  *((_QWORD *)&v41 + 1) += 24LL;
  v133 = 0;
  v134 = 0;
  LOBYTE(v133) = 6;
  *(_DWORD *)((char *)&v133 + 1) = (_DWORD)&unk_6E7553;
  v135 = 0;
  v136 = 0;
  LOBYTE(v135) = 6;
  *(_DWORD *)((char *)&v135 + 1) = (_DWORD)&unk_6E6F4D;
  v137 = 0;
  v138 = 0;
  LOBYTE(v137) = 6;
  *(_DWORD *)((char *)&v137 + 1) = 6649172;
  v139 = 0;
  v140 = 0;
  LOBYTE(v139) = 6;
  *(_DWORD *)((char *)&v139 + 1) = 6579543;
  v141 = 0;
  v142 = 0;
  LOBYTE(v141) = 6;
  *(_DWORD *)((char *)&v141 + 1) = 7694420;
  v143 = 0;
  v144 = 0;
  LOBYTE(v143) = 6;
  *(_DWORD *)((char *)&v143 + 1) = 6910534;
  v145 = 0;
  v146 = 0;
  LOBYTE(v145) = 6;
  *(_DWORD *)((char *)&v145 + 1) = 7627091;
  v43 = 0;
  v44 = 0;
  *((_QWORD *)&v43 + 1) = operator new(0xA8u);
  *(_QWORD *)&v43 = *((_QWORD *)&v43 + 1);
  v44 = *((_QWORD *)&v43 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v133);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v135);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v137);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v139);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v141);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v143);
  *((_QWORD *)&v43 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v43 + 1), &v145);
  *((_QWORD *)&v43 + 1) += 24LL;
  v389 = 0;
  v390 = 0;
  LOBYTE(v389) = 4;
  *(_WORD *)((char *)&v389 + 1) = 30035;
  BYTE3(v389) = 0;
  v391 = 0;
  v392 = 0;
  LOBYTE(v391) = 4;
  *(_WORD *)((char *)&v391 + 1) = 28493;
  BYTE3(v391) = 0;
  v393 = 0;
  v394 = 0;
  LOBYTE(v393) = 4;
  *(_WORD *)((char *)&v393 + 1) = 30036;
  BYTE3(v393) = 0;
  v395 = 0;
  v396 = 0;
  LOBYTE(v395) = 4;
  *(_WORD *)((char *)&v395 + 1) = 25943;
  BYTE3(v395) = 0;
  v397 = 0;
  v398 = 0;
  LOBYTE(v397) = 4;
  *(_WORD *)((char *)&v397 + 1) = 26708;
  BYTE3(v397) = 0;
  v399 = 0;
  v400 = 0;
  LOBYTE(v399) = 4;
  *(_WORD *)((char *)&v399 + 1) = 29254;
  BYTE3(v399) = 0;
  v401 = 0;
  v402 = 0;
  LOBYTE(v401) = 4;
  *(_WORD *)((char *)&v401 + 1) = 24915;
  BYTE3(v401) = 0;
  v45 = 0;
  v46 = 0;
  *((_QWORD *)&v45 + 1) = operator new(0xA8u);
  *(_QWORD *)&v45 = *((_QWORD *)&v45 + 1);
  v46 = *((_QWORD *)&v45 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v389);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v391);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v393);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v395);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v397);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v399);
  *((_QWORD *)&v45 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v45 + 1), &v401);
  *((_QWORD *)&v45 + 1) += 24LL;
  v592 = 0;
  v593 = 0;
  LOBYTE(v592.__begin_) = 4;
  strcpy((char *)&v592.__begin_ + 1, "LT");
  v594 = 0;
  v595 = 0;
  strcpy((char *)&v594, "\nHH:mm");
  v596 = 0;
  v597 = 0;
  LOBYTE(v596) = 6;
  *(_DWORD *)((char *)&v596 + 1) = 5461068;
  v599[8] = 0;
  v600 = 0;
  v601 = 0;
  v602 = 0;
  v598 = 16;
  strcpy(v599, "HH:mm:s");
  v603 = 0;
  v604 = 0;
  LOWORD(v603) = 19458;
  BYTE2(v603) = 0;
  v607 = 0;
  v608 = 0;
  v605 = 20;
  strcpy(v606, "DD/MM/YYYY");
  v609 = 0;
  v610 = 0;
  LOBYTE(v609) = 4;
  *(_WORD *)((char *)&v609 + 1) = 19532;
  BYTE3(v609) = 0;
  v612[12] = 0;
  v613 = 0;
  v614 = 0;
  v611 = 22;
  strcpy(v612, "D MMMM YYYY");
  v615 = 0;
  v616 = 0;
  LOBYTE(v615) = 6;
  *(_DWORD *)((char *)&v615 + 1) = 5000268;
  BYTE1(v617[4]) = 109;
  HIWORD(v617[4]) = 0;
  v617[5] = 0;
  strcpy((char *)v617, "\"D MMMM YYYY HH:");
  v618 = 0;
  v619 = 0;
  LOBYTE(v618) = 8;
  *(_DWORD *)((char *)&v618 + 1) = 1280068684;
  BYTE5(v618) = 0;
  v620 = 0;
  v621 = 0;
  v621 = (char *)operator new(0x20u);
  v620 = xmmword_3E8C30;
  strcpy(v621, "dddd, D MMMM YYYY HH:mm");
  v622 = 0;
  v623 = 0;
  LOWORD(v622) = 27650;
  BYTE2(v622) = 0;
  v625[8] = 0;
  v626 = 0;
  v627 = 0;
  v628 = 0;
  v624 = 16;
  strcpy(v625, "D/M/YYY");
  v629 = 0;
  v630 = 0;
  LOBYTE(v629) = 4;
  *(_WORD *)((char *)&v629 + 1) = 27756;
  BYTE3(v629) = 0;
  v633 = 0;
  v634 = 0;
  v631 = 20;
  strcpy(v632, "D MMM YYYY");
  v635 = 0;
  v636 = 0;
  LOBYTE(v635) = 6;
  *(_DWORD *)((char *)&v635 + 1) = 7105644;
  BYTE1(v637[4]) = 0;
  HIWORD(v637[4]) = 0;
  v637[5] = 0;
  strcpy((char *)v637, " D MMM YYYY HH:m");
  v638 = 0;
  v639 = 0;
  LOBYTE(v638) = 8;
  *(_DWORD *)((char *)&v638 + 1) = 1819044972;
  BYTE5(v638) = 0;
  v640[23] = 0;
  strcpy(v640, "*ddd, D MMM YYYY HH:mm");
  std::unordered_map<std::string,std::string>::unordered_map(
    &v47,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(10, &v592));
  v385 = 0;
  v386 = 0;
  LOBYTE(v385) = 4;
  *(_WORD *)((char *)&v385 + 1) = 28001;
  BYTE3(v385) = 0;
  v387 = 0;
  v388 = 0;
  LOBYTE(v387) = 4;
  *(_WORD *)((char *)&v387 + 1) = 19777;
  BYTE3(v387) = 0;
  v542 = 0;
  std::string::basic_string(v543, &v385);
  std::string::basic_string(v545, &v387);
  v381 = 0;
  v382 = 0;
  LOBYTE(v381) = 4;
  *(_WORD *)((char *)&v381 + 1) = 28016;
  BYTE3(v381) = 0;
  v383 = 0;
  v384 = 0;
  LOBYTE(v383) = 4;
  *(_WORD *)((char *)&v383 + 1) = 19792;
  BYTE3(v383) = 0;
  v547 = 1200;
  std::string::basic_string(v548, &v381);
  std::string::basic_string(v550, &v383);
  *(_OWORD *)&v48.__pair1_.__value_.__left_ = 0;
  v48.__begin_node_ = &v48.__pair1_.__value_;
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v48,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v48.__pair1_,
    &v542,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v542);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v48,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v48.__pair1_,
    &v547,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v547);
  v530 = 0;
  v531 = 0;
  LOBYTE(v530.__begin_) = 6;
  *(_DWORD *)((char *)&v530.__begin_ + 1) = (_DWORD)&unk_776F64;
  v532 = 1;
  v533 = 0;
  v534 = 0;
  LOBYTE(v533) = 6;
  *(_DWORD *)((char *)&v533 + 1) = (_DWORD)&unk_796F64;
  v535 = 4;
  std::unordered_map<std::string,int>::unordered_map(
    &v49,
    (std::initializer_list<std::pair<const std::string,int> >)__PAIR128__(2, &v530));
  std::string::basic_string(v746, &v403);
  RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
    (RBX::Localization::DateTimeLocaleConfig *)v748,
    (const RBX::Localization::DateTimeLocaleConfig *)&v37);
  v379 = 0;
  v380 = 0;
  strcpy((char *)&v379, "\nzh-cn");
  *(_OWORD *)v327 = 0;
  v323 = 12;
  v325 = -30564;
  v324 = -427771676;
  v326 = 0;
  *(_OWORD *)v332 = 0;
  v328 = 12;
  v330 = -30564;
  v329 = -426984732;
  v331 = 0;
  *(_OWORD *)v337 = 0;
  v333 = 12;
  v335 = -30564;
  v334 = -427181852;
  v336 = 0;
  *(_OWORD *)v342 = 0;
  v338 = 12;
  v340 = -30564;
  v339 = -426009627;
  v341 = 0;
  *(_OWORD *)v347 = 0;
  v343 = 12;
  v345 = -30564;
  v344 = -426460444;
  v346 = 0;
  *(_OWORD *)v352 = 0;
  v348 = 12;
  v350 = -30564;
  v349 = -424835611;
  v351 = 0;
  *(_OWORD *)v357 = 0;
  v353 = 12;
  v355 = -30564;
  v354 = -427575068;
  v356 = 0;
  *(_OWORD *)v362 = 0;
  v358 = 12;
  v360 = -30564;
  v359 = -424966683;
  v361 = 0;
  *(_OWORD *)v367 = 0;
  v363 = 12;
  v365 = -30564;
  v364 = -425870876;
  v366 = 0;
  *(_OWORD *)v372 = 0;
  v368 = 12;
  v370 = -30564;
  v369 = -427717147;
  v371 = 0;
  *(_QWORD *)&v374[7] = 34816;
  v375 = 0;
  v373 = 18;
  *(_QWORD *)v374 = 0x9CE680B8E4818DE5LL;
  *(_QWORD *)&v377[7] = 34816;
  v378 = 0;
  v376 = 18;
  *(_QWORD *)v377 = 0x9CE68CBAE4818DE5LL;
  v24 = 0;
  v25 = 0;
  *((_QWORD *)&v24 + 1) = operator new(0x120u);
  *(_QWORD *)&v24 = *((_QWORD *)&v24 + 1);
  v25 = *((_QWORD *)&v24 + 1) + 288LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v323);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v328);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v333);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v338);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v343);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v348);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v353);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v358);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v363);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v368);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v373);
  *((_QWORD *)&v24 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v24 + 1), &v376);
  *((_QWORD *)&v24 + 1) += 24LL;
  v299 = 0;
  v300 = 0;
  LOBYTE(v299) = 8;
  *(_DWORD *)((char *)&v299 + 1) = -2002983375;
  BYTE5(v299) = 0;
  v301 = 0;
  v302 = 0;
  LOBYTE(v301) = 8;
  *(_DWORD *)((char *)&v301 + 1) = -2002983374;
  BYTE5(v301) = 0;
  v303 = 0;
  v304 = 0;
  LOBYTE(v303) = 8;
  *(_DWORD *)((char *)&v303 + 1) = -2002983373;
  BYTE5(v303) = 0;
  v305 = 0;
  v306 = 0;
  LOBYTE(v305) = 8;
  *(_DWORD *)((char *)&v305 + 1) = -2002983372;
  BYTE5(v305) = 0;
  v307 = 0;
  v308 = 0;
  LOBYTE(v307) = 8;
  *(_DWORD *)((char *)&v307 + 1) = -2002983371;
  BYTE5(v307) = 0;
  v309 = 0;
  v310 = 0;
  LOBYTE(v309) = 8;
  *(_DWORD *)((char *)&v309 + 1) = -2002983370;
  BYTE5(v309) = 0;
  v311 = 0;
  v312 = 0;
  LOBYTE(v311) = 8;
  *(_DWORD *)((char *)&v311 + 1) = -2002983369;
  BYTE5(v311) = 0;
  v313 = 0;
  v314 = 0;
  LOBYTE(v313) = 8;
  *(_DWORD *)((char *)&v313 + 1) = -2002983368;
  BYTE5(v313) = 0;
  v315 = 0;
  v316 = 0;
  LOBYTE(v315) = 8;
  *(_DWORD *)((char *)&v315 + 1) = -2002983367;
  BYTE5(v315) = 0;
  v317 = 0;
  v318 = 0;
  LOBYTE(v317) = 10;
  *(_WORD *)((char *)&v317 + 5) = 136;
  *(_DWORD *)((char *)&v317 + 1) = -1662635983;
  v319 = 0;
  v320 = 0;
  LOBYTE(v319) = 10;
  *(_WORD *)((char *)&v319 + 5) = 136;
  *(_DWORD *)((char *)&v319 + 1) = -1662635727;
  v321 = 0;
  v322 = 0;
  LOBYTE(v321) = 10;
  *(_WORD *)((char *)&v321 + 5) = 136;
  *(_DWORD *)((char *)&v321 + 1) = -1662635471;
  v26 = 0;
  v27 = 0;
  *((_QWORD *)&v26 + 1) = operator new(0x120u);
  *(_QWORD *)&v26 = *((_QWORD *)&v26 + 1);
  v27 = *((_QWORD *)&v26 + 1) + 288LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v299);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v301);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v303);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v305);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v307);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v309);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v311);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v313);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v315);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v317);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v319);
  *((_QWORD *)&v26 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v26 + 1), &v321);
  *((_QWORD *)&v26 + 1) += 24LL;
  *(_QWORD *)&v51[7] = 42240;
  v52 = 0;
  v50 = 18;
  *(_QWORD *)v51 = 0x97E69F9CE69F98E6LL;
  *(_QWORD *)&v54[7] = 0x8000;
  v55 = 0;
  v53 = 18;
  *(_QWORD *)v54 = 0xB8E49F9CE69F98E6LL;
  *(_QWORD *)&v57[7] = 35840;
  v58 = 0;
  v56 = 18;
  *(_QWORD *)v57 = 0xBAE49F9CE69F98E6LL;
  *(_QWORD *)&v60[7] = 35072;
  v61 = 0;
  v59 = 18;
  *(_QWORD *)v60 = 0xB8E49F9CE69F98E6LL;
  *(_QWORD *)&v63[7] = 39680;
  v64 = 0;
  v62 = 18;
  *(_QWORD *)v63 = 0x9BE59F9CE69F98E6LL;
  *(_QWORD *)&v66[7] = 37888;
  v67 = 0;
  v65 = 18;
  *(_QWORD *)v66 = 0xBAE49F9CE69F98E6LL;
  *(_QWORD *)&v69[7] = 44288;
  v70 = 0;
  v68 = 18;
  *(_QWORD *)v69 = 0x85E59F9CE69F98E6LL;
  v28 = 0;
  v29 = 0;
  *((_QWORD *)&v28 + 1) = operator new(0xA8u);
  *(_QWORD *)&v28 = *((_QWORD *)&v28 + 1);
  v29 = *((_QWORD *)&v28 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v50);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v53);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v56);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v59);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v62);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v65);
  *((_QWORD *)&v28 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v28 + 1), &v68);
  *((_QWORD *)&v28 + 1) += 24LL;
  *(_OWORD *)v493 = 0;
  v489 = 12;
  v491 = -23145;
  v490 = -425160219;
  v492 = 0;
  *(_OWORD *)v498 = 0;
  v494 = 12;
  v496 = -32584;
  v495 = -458714651;
  v497 = 0;
  *(_OWORD *)v503 = 0;
  v499 = 12;
  v501 = -29510;
  v500 = -458714651;
  v502 = 0;
  *(_OWORD *)v508 = 0;
  v504 = 12;
  v506 = -30280;
  v505 = -458714651;
  v507 = 0;
  *(_OWORD *)v513 = 0;
  v509 = 12;
  v511 = -25701;
  v510 = -441937435;
  v512 = 0;
  *(_OWORD *)v518 = 0;
  v514 = 12;
  v516 = -27462;
  v515 = -458714651;
  v517 = 0;
  *(_OWORD *)v523 = 0;
  v519 = 12;
  v521 = -21115;
  v520 = -441937435;
  v522 = 0;
  v30 = 0;
  v31 = 0;
  *((_QWORD *)&v30 + 1) = operator new(0xA8u);
  *(_QWORD *)&v30 = *((_QWORD *)&v30 + 1);
  v31 = *((_QWORD *)&v30 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v489);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v494);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v499);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v504);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v509);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v514);
  *((_QWORD *)&v30 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v30 + 1), &v519);
  *((_QWORD *)&v30 + 1) += 24LL;
  v119 = 0;
  v120 = 0;
  LOBYTE(v119) = 6;
  *(_DWORD *)((char *)&v119 + 1) = (_DWORD)&unk_A597E6;
  v121 = 0;
  v122 = 0;
  LOBYTE(v121) = 6;
  *(_DWORD *)((char *)&v121 + 1) = (_DWORD)&unk_80B8E4;
  v123 = 0;
  v124 = 0;
  LOBYTE(v123) = 6;
  *(_DWORD *)((char *)&v123 + 1) = 9222884;
  v125 = 0;
  v126 = 0;
  LOBYTE(v125) = 6;
  *(_DWORD *)((char *)&v125 + 1) = 9025764;
  v127 = 0;
  v128 = 0;
  LOBYTE(v127) = 6;
  *(_DWORD *)((char *)&v127 + 1) = 10197989;
  v129 = 0;
  v130 = 0;
  LOBYTE(v129) = 6;
  *(_DWORD *)((char *)&v129 + 1) = 9747172;
  v131 = 0;
  v132 = 0;
  LOBYTE(v131) = 6;
  *(_DWORD *)((char *)&v131 + 1) = 11372005;
  v32 = 0;
  v33 = 0;
  *((_QWORD *)&v32 + 1) = operator new(0xA8u);
  *(_QWORD *)&v32 = *((_QWORD *)&v32 + 1);
  v33 = *((_QWORD *)&v32 + 1) + 168LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v119);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v121);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v123);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v125);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v127);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v129);
  *((_QWORD *)&v32 + 1) += 24LL;
  std::string::basic_string(*((_QWORD *)&v32 + 1), &v131);
  *((_QWORD *)&v32 + 1) += 24LL;
  v692 = 0;
  v693 = 0;
  LOBYTE(v692.__begin_) = 4;
  strcpy((char *)&v692.__begin_ + 1, "LT");
  v694 = 0;
  v695 = 0;
  strcpy((char *)&v694, "\nHH:mm");
  v696 = 0;
  v697 = 0;
  LOBYTE(v696) = 6;
  *(_DWORD *)((char *)&v696 + 1) = 5461068;
  v699[8] = 0;
  v700 = 0;
  v701 = 0;
  v702 = 0;
  v698 = 16;
  strcpy(v699, "HH:mm:s");
  v703 = 0;
  v704 = 0;
  LOWORD(v703) = 19458;
  BYTE2(v703) = 0;
  v707 = 0;
  v708 = 0;
  v705 = 20;
  strcpy(v706, "YYYY/MM/DD");
  v709 = 0;
  v710 = 0;
  LOBYTE(v709) = 4;
  *(_WORD *)((char *)&v709 + 1) = 19532;
  BYTE3(v709) = 0;
  v713 = 0;
  v711 = 30;
  *(_QWORD *)&v712[7] = 0xA597E644889CE64DLL;
  *(_QWORD *)v712 = 0x4DB4B9E559595959LL;
  v714 = 0;
  v715 = 0;
  LOBYTE(v714) = 6;
  *(_DWORD *)((char *)&v714 + 1) = 5000268;
  v716 = 0;
  v717 = 0;
  v0 = (char *)operator new(0x20u);
  v717 = v0;
  v716 = xmmword_3E5070;
  *(_OWORD *)(v0 + 9) = *(__int128 *)((char *)&xmmword_4465B3 + 9);
  *(_OWORD *)v0 = xmmword_4465B3;
  v0[25] = 0;
  v718 = 0;
  v719 = 0;
  LOBYTE(v718) = 8;
  *(_DWORD *)((char *)&v718 + 1) = 1280068684;
  BYTE5(v718) = 0;
  v720 = 0;
  v721 = 0;
  v1 = (char *)operator new(0x20u);
  v721 = v1;
  v720 = xmmword_3E9C50;
  *(_OWORD *)(v1 + 13) = *(__int128 *)((char *)&xmmword_45EE5D + 13);
  *(_OWORD *)v1 = xmmword_45EE5D;
  v1[29] = 0;
  v722 = 0;
  v723 = 0;
  LOWORD(v722) = 27650;
  BYTE2(v722) = 0;
  v725[8] = 0;
  v726 = 0;
  v727 = 0;
  v728 = 0;
  v724 = 16;
  strcpy(v725, "YYYY/M/");
  v729 = 0;
  v730 = 0;
  LOBYTE(v729) = 4;
  *(_WORD *)((char *)&v729 + 1) = 27756;
  BYTE3(v729) = 0;
  v733 = 0;
  v731 = 30;
  *(_QWORD *)&v732[7] = 0xA597E644889CE64DLL;
  *(_QWORD *)v732 = 0x4DB4B9E559595959LL;
  v734 = 0;
  v735 = 0;
  LOBYTE(v734) = 6;
  *(_DWORD *)((char *)&v734 + 1) = 7105644;
  v738 = 0;
  v736 = 42;
  *(_QWORD *)&v737[13] = 0x6D6D3A484820A597LL;
  *(_OWORD *)v737 = xmmword_3F8B3F;
  v739 = 0;
  v740 = 0;
  LOBYTE(v739) = 8;
  *(_DWORD *)((char *)&v739 + 1) = 1819044972;
  BYTE5(v739) = 0;
  v741 = 0;
  v742 = 0;
  v2 = (char *)operator new(0x20u);
  v742 = v2;
  v741 = xmmword_3E5070;
  *(_OWORD *)(v2 + 9) = *(__int128 *)((char *)&xmmword_459E95 + 9);
  *(_OWORD *)v2 = xmmword_459E95;
  v2[25] = 0;
  std::unordered_map<std::string,std::string>::unordered_map(
    &v34,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(10, &v692));
  *(_OWORD *)v483 = 0;
  v479 = 12;
  v481 = -22375;
  v480 = -426997787;
  v482 = 0;
  *(_OWORD *)v488 = 0;
  v484 = 12;
  v486 = -22375;
  v485 = -426997787;
  v487 = 0;
  v562 = 0;
  std::string::basic_string(v563, &v479);
  std::string::basic_string(v565, &v484);
  *(_OWORD *)v473 = 0;
  v469 = 12;
  v471 = -30024;
  v470 = -458647578;
  v472 = 0;
  *(_OWORD *)v478 = 0;
  v474 = 12;
  v476 = -30024;
  v475 = -458647578;
  v477 = 0;
  v567 = 600;
  std::string::basic_string(v568, &v469);
  std::string::basic_string(v570, &v474);
  *(_OWORD *)v463 = 0;
  v459 = 12;
  v461 = -30579;
  v460 = -443893532;
  v462 = 0;
  *(_OWORD *)v468 = 0;
  v464 = 12;
  v466 = -30579;
  v465 = -443893532;
  v467 = 0;
  v572 = 900;
  std::string::basic_string(v573, &v459);
  std::string::basic_string(v575, &v464);
  *(_OWORD *)v453 = 0;
  v449 = 12;
  v451 = -30579;
  v450 = -441599772;
  v452 = 0;
  *(_OWORD *)v458 = 0;
  v454 = 12;
  v456 = -30579;
  v455 = -441599772;
  v457 = 0;
  v577 = 1130;
  std::string::basic_string(v578, &v449);
  std::string::basic_string(v580, &v454);
  *(_OWORD *)v443 = 0;
  v439 = 12;
  v441 = -30579;
  v440 = -443827996;
  v442 = 0;
  *(_OWORD *)v448 = 0;
  v444 = 12;
  v446 = -30579;
  v445 = -443827996;
  v447 = 0;
  v582 = 1230;
  std::string::basic_string(v583, &v439);
  std::string::basic_string(v585, &v444);
  *(_OWORD *)v433 = 0;
  v429 = 12;
  v431 = -30024;
  v430 = -459630106;
  v432 = 0;
  *(_OWORD *)v438 = 0;
  v434 = 12;
  v436 = -30024;
  v435 = -459630106;
  v437 = 0;
  v587 = 1800;
  std::string::basic_string(v588, &v429);
  std::string::basic_string(v590, &v434);
  *(_OWORD *)&v35.__pair1_.__value_.__left_ = 0;
  v35.__begin_node_ = &v35.__pair1_.__value_;
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v562,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v562);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v567,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v567);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v572,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v572);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v577,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v577);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v582,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v582);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
    &v35,
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)&v35.__pair1_,
    &v587,
    (const std::pair<const int,RBX::Localization::DateTimeMeridiem> *)&v587);
  v524 = 0;
  v525 = 0;
  LOBYTE(v524.__begin_) = 6;
  *(_DWORD *)((char *)&v524.__begin_ + 1) = (_DWORD)&unk_776F64;
  v526 = 1;
  v527 = 0;
  v528 = 0;
  LOBYTE(v527) = 6;
  *(_DWORD *)((char *)&v527 + 1) = (_DWORD)&unk_796F64;
  v529 = 4;
  std::unordered_map<std::string,int>::unordered_map(
    &v36,
    (std::initializer_list<std::pair<const std::string,int> >)__PAIR128__(2, &v524));
  std::string::basic_string(v749, &v379);
  RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
    (RBX::Localization::DateTimeLocaleConfig *)v751,
    (const RBX::Localization::DateTimeLocaleConfig *)&v24);
  std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::unordered_map(
    (std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig> *)&stru_2A13870,
    (std::initializer_list<std::pair<const std::string,RBX::Localization::DateTimeLocaleConfig> >)__PAIR128__(3, &v743));
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v751);
  if ( (v749[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v748);
  if ( (v746[0] & 1) != 0 )
    operator delete(v747);
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)v745);
  if ( ((__int64)v743.__begin_ & 1) != 0 )
    operator delete(v744);
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)&v24);
  if ( (v527 & 1) != 0 )
  {
    operator delete(v528);
    if ( ((__int64)v524.__begin_ & 1) == 0 )
    {
LABEL_9:
      if ( (v590[0] & 1) == 0 )
        goto LABEL_10;
      goto LABEL_221;
    }
  }
  else if ( ((__int64)v524.__begin_ & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v525);
  if ( (v590[0] & 1) == 0 )
  {
LABEL_10:
    if ( (v588[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_222;
  }
LABEL_221:
  operator delete(v591);
  if ( (v588[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v585[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_223;
  }
LABEL_222:
  operator delete(v589);
  if ( (v585[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v583[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_224;
  }
LABEL_223:
  operator delete(v586);
  if ( (v583[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v580[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_225;
  }
LABEL_224:
  operator delete(v584);
  if ( (v580[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v578[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_226;
  }
LABEL_225:
  operator delete(v581);
  if ( (v578[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v575[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_227;
  }
LABEL_226:
  operator delete(v579);
  if ( (v575[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v573[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_228;
  }
LABEL_227:
  operator delete(v576);
  if ( (v573[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v570[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_229;
  }
LABEL_228:
  operator delete(v574);
  if ( (v570[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v568[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_230;
  }
LABEL_229:
  operator delete(v571);
  if ( (v568[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v565[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_231;
  }
LABEL_230:
  operator delete(v569);
  if ( (v565[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v563[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_232;
  }
LABEL_231:
  operator delete(v566);
  if ( (v563[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v434 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_233;
  }
LABEL_232:
  operator delete(v564);
  if ( (v434 & 1) == 0 )
  {
LABEL_22:
    if ( (v429 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_234;
  }
LABEL_233:
  operator delete(v438[1]);
  if ( (v429 & 1) == 0 )
  {
LABEL_23:
    if ( (v444 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_235;
  }
LABEL_234:
  operator delete(v433[1]);
  if ( (v444 & 1) == 0 )
  {
LABEL_24:
    if ( (v439 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_236;
  }
LABEL_235:
  operator delete(v448[1]);
  if ( (v439 & 1) == 0 )
  {
LABEL_25:
    if ( (v454 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_237;
  }
LABEL_236:
  operator delete(v443[1]);
  if ( (v454 & 1) == 0 )
  {
LABEL_26:
    if ( (v449 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_238;
  }
LABEL_237:
  operator delete(v458[1]);
  if ( (v449 & 1) == 0 )
  {
LABEL_27:
    if ( (v464 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_239;
  }
LABEL_238:
  operator delete(v453[1]);
  if ( (v464 & 1) == 0 )
  {
LABEL_28:
    if ( (v459 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_240;
  }
LABEL_239:
  operator delete(v468[1]);
  if ( (v459 & 1) == 0 )
  {
LABEL_29:
    if ( (v474 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_241;
  }
LABEL_240:
  operator delete(v463[1]);
  if ( (v474 & 1) == 0 )
  {
LABEL_30:
    if ( (v469 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_242;
  }
LABEL_241:
  operator delete(v478[1]);
  if ( (v469 & 1) == 0 )
  {
LABEL_31:
    if ( (v484 & 1) == 0 )
      goto LABEL_32;
LABEL_243:
    operator delete(v488[1]);
    if ( (v479 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
LABEL_242:
  operator delete(v473[1]);
  if ( (v484 & 1) != 0 )
    goto LABEL_243;
LABEL_32:
  if ( (v479 & 1) != 0 )
LABEL_33:
    operator delete(v483[1]);
LABEL_34:
  v3 = 480;
  do
  {
    while ( (*((_BYTE *)&v690 + v3) & 1) == 0 )
    {
      if ( (*((_BYTE *)&v688 + v3) & 1) != 0 )
        goto LABEL_40;
LABEL_37:
      v3 -= 48;
      if ( !v3 )
        goto LABEL_41;
    }
    operator delete(*(void **)((char *)&v691 + v3));
    if ( (*((_BYTE *)&v688 + v3) & 1) == 0 )
      goto LABEL_37;
LABEL_40:
    operator delete(*(void **)((char *)&v689 + v3));
    v3 -= 48;
  }
  while ( v3 );
LABEL_41:
  if ( (v131 & 1) != 0 )
  {
    operator delete(v132);
    if ( (v129 & 1) != 0 )
      goto LABEL_246;
LABEL_43:
    if ( (v127 & 1) == 0 )
      goto LABEL_44;
LABEL_247:
    operator delete(v128);
    if ( (v125 & 1) != 0 )
      goto LABEL_248;
LABEL_45:
    if ( (v123 & 1) == 0 )
      goto LABEL_46;
LABEL_249:
    operator delete(v124);
    if ( (v121 & 1) != 0 )
      goto LABEL_250;
LABEL_47:
    if ( (v119 & 1) == 0 )
      goto LABEL_48;
LABEL_251:
    operator delete(v120);
    if ( (v519 & 1) != 0 )
      goto LABEL_252;
LABEL_49:
    if ( (v514 & 1) == 0 )
      goto LABEL_50;
LABEL_253:
    operator delete(v518[1]);
    if ( (v509 & 1) != 0 )
      goto LABEL_254;
LABEL_51:
    if ( (v504 & 1) == 0 )
      goto LABEL_52;
LABEL_255:
    operator delete(v508[1]);
    if ( (v499 & 1) != 0 )
      goto LABEL_256;
LABEL_53:
    if ( (v494 & 1) == 0 )
      goto LABEL_54;
LABEL_257:
    operator delete(v498[1]);
    if ( (v489 & 1) != 0 )
      goto LABEL_258;
LABEL_55:
    if ( (v68 & 1) == 0 )
      goto LABEL_56;
LABEL_259:
    operator delete(v70);
    if ( (v65 & 1) != 0 )
      goto LABEL_260;
LABEL_57:
    if ( (v62 & 1) == 0 )
      goto LABEL_58;
LABEL_261:
    operator delete(v64);
    if ( (v59 & 1) != 0 )
      goto LABEL_262;
LABEL_59:
    if ( (v56 & 1) == 0 )
      goto LABEL_60;
LABEL_263:
    operator delete(v58);
    if ( (v53 & 1) != 0 )
      goto LABEL_264;
LABEL_61:
    if ( (v50 & 1) == 0 )
      goto LABEL_62;
LABEL_265:
    operator delete(v52);
    if ( (v321 & 1) != 0 )
      goto LABEL_266;
LABEL_63:
    if ( (v319 & 1) == 0 )
      goto LABEL_64;
LABEL_267:
    operator delete(v320);
    if ( (v317 & 1) != 0 )
      goto LABEL_268;
LABEL_65:
    if ( (v315 & 1) == 0 )
      goto LABEL_66;
LABEL_269:
    operator delete(v316);
    if ( (v313 & 1) != 0 )
      goto LABEL_270;
LABEL_67:
    if ( (v311 & 1) == 0 )
      goto LABEL_68;
LABEL_271:
    operator delete(v312);
    if ( (v309 & 1) != 0 )
      goto LABEL_272;
LABEL_69:
    if ( (v307 & 1) == 0 )
      goto LABEL_70;
LABEL_273:
    operator delete(v308);
    if ( (v305 & 1) != 0 )
      goto LABEL_274;
LABEL_71:
    if ( (v303 & 1) == 0 )
      goto LABEL_72;
LABEL_275:
    operator delete(v304);
    if ( (v301 & 1) != 0 )
      goto LABEL_276;
LABEL_73:
    if ( (v299 & 1) == 0 )
      goto LABEL_74;
LABEL_277:
    operator delete(v300);
    if ( (v376 & 1) != 0 )
      goto LABEL_278;
LABEL_75:
    if ( (v373 & 1) == 0 )
      goto LABEL_76;
LABEL_279:
    operator delete(v375);
    if ( (v368 & 1) != 0 )
      goto LABEL_280;
LABEL_77:
    if ( (v363 & 1) == 0 )
      goto LABEL_78;
LABEL_281:
    operator delete(v367[1]);
    if ( (v358 & 1) != 0 )
      goto LABEL_282;
LABEL_79:
    if ( (v353 & 1) == 0 )
      goto LABEL_80;
LABEL_283:
    operator delete(v357[1]);
    if ( (v348 & 1) != 0 )
      goto LABEL_284;
LABEL_81:
    if ( (v343 & 1) == 0 )
      goto LABEL_82;
LABEL_285:
    operator delete(v347[1]);
    if ( (v338 & 1) != 0 )
      goto LABEL_286;
LABEL_83:
    if ( (v333 & 1) == 0 )
      goto LABEL_84;
LABEL_287:
    operator delete(v337[1]);
    if ( (v328 & 1) != 0 )
      goto LABEL_288;
LABEL_85:
    if ( (v323 & 1) == 0 )
      goto LABEL_86;
LABEL_289:
    operator delete(v327[1]);
    if ( (v379 & 1) != 0 )
LABEL_87:
      operator delete(v380);
  }
  else
  {
    if ( (v129 & 1) == 0 )
      goto LABEL_43;
LABEL_246:
    operator delete(v130);
    if ( (v127 & 1) != 0 )
      goto LABEL_247;
LABEL_44:
    if ( (v125 & 1) == 0 )
      goto LABEL_45;
LABEL_248:
    operator delete(v126);
    if ( (v123 & 1) != 0 )
      goto LABEL_249;
LABEL_46:
    if ( (v121 & 1) == 0 )
      goto LABEL_47;
LABEL_250:
    operator delete(v122);
    if ( (v119 & 1) != 0 )
      goto LABEL_251;
LABEL_48:
    if ( (v519 & 1) == 0 )
      goto LABEL_49;
LABEL_252:
    operator delete(v523[1]);
    if ( (v514 & 1) != 0 )
      goto LABEL_253;
LABEL_50:
    if ( (v509 & 1) == 0 )
      goto LABEL_51;
LABEL_254:
    operator delete(v513[1]);
    if ( (v504 & 1) != 0 )
      goto LABEL_255;
LABEL_52:
    if ( (v499 & 1) == 0 )
      goto LABEL_53;
LABEL_256:
    operator delete(v503[1]);
    if ( (v494 & 1) != 0 )
      goto LABEL_257;
LABEL_54:
    if ( (v489 & 1) == 0 )
      goto LABEL_55;
LABEL_258:
    operator delete(v493[1]);
    if ( (v68 & 1) != 0 )
      goto LABEL_259;
LABEL_56:
    if ( (v65 & 1) == 0 )
      goto LABEL_57;
LABEL_260:
    operator delete(v67);
    if ( (v62 & 1) != 0 )
      goto LABEL_261;
LABEL_58:
    if ( (v59 & 1) == 0 )
      goto LABEL_59;
LABEL_262:
    operator delete(v61);
    if ( (v56 & 1) != 0 )
      goto LABEL_263;
LABEL_60:
    if ( (v53 & 1) == 0 )
      goto LABEL_61;
LABEL_264:
    operator delete(v55);
    if ( (v50 & 1) != 0 )
      goto LABEL_265;
LABEL_62:
    if ( (v321 & 1) == 0 )
      goto LABEL_63;
LABEL_266:
    operator delete(v322);
    if ( (v319 & 1) != 0 )
      goto LABEL_267;
LABEL_64:
    if ( (v317 & 1) == 0 )
      goto LABEL_65;
LABEL_268:
    operator delete(v318);
    if ( (v315 & 1) != 0 )
      goto LABEL_269;
LABEL_66:
    if ( (v313 & 1) == 0 )
      goto LABEL_67;
LABEL_270:
    operator delete(v314);
    if ( (v311 & 1) != 0 )
      goto LABEL_271;
LABEL_68:
    if ( (v309 & 1) == 0 )
      goto LABEL_69;
LABEL_272:
    operator delete(v310);
    if ( (v307 & 1) != 0 )
      goto LABEL_273;
LABEL_70:
    if ( (v305 & 1) == 0 )
      goto LABEL_71;
LABEL_274:
    operator delete(v306);
    if ( (v303 & 1) != 0 )
      goto LABEL_275;
LABEL_72:
    if ( (v301 & 1) == 0 )
      goto LABEL_73;
LABEL_276:
    operator delete(v302);
    if ( (v299 & 1) != 0 )
      goto LABEL_277;
LABEL_74:
    if ( (v376 & 1) == 0 )
      goto LABEL_75;
LABEL_278:
    operator delete(v378);
    if ( (v373 & 1) != 0 )
      goto LABEL_279;
LABEL_76:
    if ( (v368 & 1) == 0 )
      goto LABEL_77;
LABEL_280:
    operator delete(v372[1]);
    if ( (v363 & 1) != 0 )
      goto LABEL_281;
LABEL_78:
    if ( (v358 & 1) == 0 )
      goto LABEL_79;
LABEL_282:
    operator delete(v362[1]);
    if ( (v353 & 1) != 0 )
      goto LABEL_283;
LABEL_80:
    if ( (v348 & 1) == 0 )
      goto LABEL_81;
LABEL_284:
    operator delete(v352[1]);
    if ( (v343 & 1) != 0 )
      goto LABEL_285;
LABEL_82:
    if ( (v338 & 1) == 0 )
      goto LABEL_83;
LABEL_286:
    operator delete(v342[1]);
    if ( (v333 & 1) != 0 )
      goto LABEL_287;
LABEL_84:
    if ( (v328 & 1) == 0 )
      goto LABEL_85;
LABEL_288:
    operator delete(v332[1]);
    if ( (v323 & 1) != 0 )
      goto LABEL_289;
LABEL_86:
    if ( (v379 & 1) != 0 )
      goto LABEL_87;
  }
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)&v37);
  if ( (v533 & 1) != 0 )
  {
    operator delete(v534);
    if ( ((__int64)v530.__begin_ & 1) != 0 )
      goto LABEL_292;
LABEL_90:
    if ( (v550[0] & 1) == 0 )
      goto LABEL_91;
LABEL_293:
    operator delete(v551);
    if ( (v548[0] & 1) != 0 )
      goto LABEL_294;
LABEL_92:
    if ( (v545[0] & 1) == 0 )
      goto LABEL_93;
LABEL_295:
    operator delete(v546);
    if ( (v543[0] & 1) != 0 )
      goto LABEL_296;
LABEL_94:
    if ( (v383 & 1) == 0 )
      goto LABEL_95;
LABEL_297:
    operator delete(v384);
    if ( (v381 & 1) != 0 )
      goto LABEL_298;
LABEL_96:
    if ( (v387 & 1) == 0 )
      goto LABEL_97;
LABEL_299:
    operator delete(v388);
    if ( (v385 & 1) != 0 )
LABEL_98:
      operator delete(v386);
  }
  else
  {
    if ( ((__int64)v530.__begin_ & 1) == 0 )
      goto LABEL_90;
LABEL_292:
    operator delete(v531);
    if ( (v550[0] & 1) != 0 )
      goto LABEL_293;
LABEL_91:
    if ( (v548[0] & 1) == 0 )
      goto LABEL_92;
LABEL_294:
    operator delete(v549);
    if ( (v545[0] & 1) != 0 )
      goto LABEL_295;
LABEL_93:
    if ( (v543[0] & 1) == 0 )
      goto LABEL_94;
LABEL_296:
    operator delete(v544);
    if ( (v383 & 1) != 0 )
      goto LABEL_297;
LABEL_95:
    if ( (v381 & 1) == 0 )
      goto LABEL_96;
LABEL_298:
    operator delete(v382);
    if ( (v387 & 1) != 0 )
      goto LABEL_299;
LABEL_97:
    if ( (v385 & 1) != 0 )
      goto LABEL_98;
  }
  v4 = 480;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (v590[v4] & 1) == 0 )
      {
        if ( (v588[v4] & 1) != 0 )
          break;
        goto LABEL_102;
      }
      operator delete(*(void **)((char *)&v591 + v4));
      if ( (v588[v4] & 1) == 0 )
      {
LABEL_102:
        v4 -= 48;
        if ( !v4 )
          goto LABEL_106;
        continue;
      }
      break;
    }
    operator delete(*(void **)&v590[v4 - 8]);
    v4 -= 48;
    if ( v4 )
      continue;
    break;
  }
LABEL_106:
  if ( (v401 & 1) != 0 )
  {
    operator delete(v402);
    if ( (v399 & 1) != 0 )
      goto LABEL_302;
LABEL_108:
    if ( (v397 & 1) == 0 )
      goto LABEL_109;
LABEL_303:
    operator delete(v398);
    if ( (v395 & 1) != 0 )
      goto LABEL_304;
LABEL_110:
    if ( (v393 & 1) == 0 )
      goto LABEL_111;
LABEL_305:
    operator delete(v394);
    if ( (v391 & 1) != 0 )
      goto LABEL_306;
LABEL_112:
    if ( (v389 & 1) == 0 )
      goto LABEL_113;
LABEL_307:
    operator delete(v390);
    if ( (v145 & 1) != 0 )
      goto LABEL_308;
LABEL_114:
    if ( (v143 & 1) == 0 )
      goto LABEL_115;
LABEL_309:
    operator delete(v144);
    if ( (v141 & 1) != 0 )
      goto LABEL_310;
LABEL_116:
    if ( (v139 & 1) == 0 )
      goto LABEL_117;
LABEL_311:
    operator delete(v140);
    if ( (v137 & 1) != 0 )
      goto LABEL_312;
LABEL_118:
    if ( (v135 & 1) == 0 )
      goto LABEL_119;
LABEL_313:
    operator delete(v136);
    if ( (v133 & 1) != 0 )
      goto LABEL_314;
LABEL_120:
    if ( (v185 & 1) == 0 )
      goto LABEL_121;
LABEL_315:
    operator delete(v189);
    if ( (v182 & 1) != 0 )
      goto LABEL_316;
LABEL_122:
    if ( (v177 & 1) == 0 )
      goto LABEL_123;
LABEL_317:
    operator delete(v181);
    if ( (v172 & 1) != 0 )
      goto LABEL_318;
LABEL_124:
    if ( (v167 & 1) == 0 )
      goto LABEL_125;
LABEL_319:
    operator delete(v171);
    if ( (v164 & 1) != 0 )
      goto LABEL_320;
LABEL_126:
    if ( (v161 & 1) == 0 )
      goto LABEL_127;
LABEL_321:
    operator delete(v163[1]);
    if ( (v93 & 1) != 0 )
      goto LABEL_322;
LABEL_128:
    if ( (v91 & 1) == 0 )
      goto LABEL_129;
LABEL_323:
    operator delete(v92);
    if ( (v89 & 1) != 0 )
      goto LABEL_324;
LABEL_130:
    if ( (v87 & 1) == 0 )
      goto LABEL_131;
LABEL_325:
    operator delete(v88);
    if ( (v85 & 1) != 0 )
      goto LABEL_326;
LABEL_132:
    if ( (v83 & 1) == 0 )
      goto LABEL_133;
LABEL_327:
    operator delete(v84);
    if ( (v81 & 1) != 0 )
      goto LABEL_328;
LABEL_134:
    if ( (v79 & 1) == 0 )
      goto LABEL_135;
LABEL_329:
    operator delete(v80);
    if ( (v77 & 1) != 0 )
      goto LABEL_330;
LABEL_136:
    if ( (v75 & 1) == 0 )
      goto LABEL_137;
LABEL_331:
    operator delete(v76);
    if ( (v73 & 1) != 0 )
      goto LABEL_332;
LABEL_138:
    if ( (v71 & 1) == 0 )
      goto LABEL_139;
LABEL_333:
    operator delete(v72);
    if ( (v254 & 1) != 0 )
      goto LABEL_334;
LABEL_140:
    if ( (v249 & 1) == 0 )
      goto LABEL_141;
LABEL_335:
    operator delete(v253);
    if ( (v244 & 1) != 0 )
      goto LABEL_336;
LABEL_142:
    if ( (v239 & 1) == 0 )
      goto LABEL_143;
LABEL_337:
    operator delete(v243);
    if ( (v236 & 1) != 0 )
      goto LABEL_338;
LABEL_144:
    if ( (v234 & 1) == 0 )
      goto LABEL_145;
LABEL_339:
    operator delete(v235);
    if ( (v232 & 1) != 0 )
      goto LABEL_340;
LABEL_146:
    if ( (v230 & 1) == 0 )
      goto LABEL_147;
LABEL_341:
    operator delete(v231);
    if ( (v228 & 1) != 0 )
      goto LABEL_342;
LABEL_148:
    if ( (v226 & 1) == 0 )
      goto LABEL_149;
LABEL_343:
    operator delete(v227);
    if ( (v221 & 1) != 0 )
      goto LABEL_344;
LABEL_150:
    if ( (v219 & 1) == 0 )
      goto LABEL_151;
LABEL_345:
    operator delete(v220);
    if ( (v403 & 1) != 0 )
LABEL_152:
      operator delete(v404);
  }
  else
  {
    if ( (v399 & 1) == 0 )
      goto LABEL_108;
LABEL_302:
    operator delete(v400);
    if ( (v397 & 1) != 0 )
      goto LABEL_303;
LABEL_109:
    if ( (v395 & 1) == 0 )
      goto LABEL_110;
LABEL_304:
    operator delete(v396);
    if ( (v393 & 1) != 0 )
      goto LABEL_305;
LABEL_111:
    if ( (v391 & 1) == 0 )
      goto LABEL_112;
LABEL_306:
    operator delete(v392);
    if ( (v389 & 1) != 0 )
      goto LABEL_307;
LABEL_113:
    if ( (v145 & 1) == 0 )
      goto LABEL_114;
LABEL_308:
    operator delete(v146);
    if ( (v143 & 1) != 0 )
      goto LABEL_309;
LABEL_115:
    if ( (v141 & 1) == 0 )
      goto LABEL_116;
LABEL_310:
    operator delete(v142);
    if ( (v139 & 1) != 0 )
      goto LABEL_311;
LABEL_117:
    if ( (v137 & 1) == 0 )
      goto LABEL_118;
LABEL_312:
    operator delete(v138);
    if ( (v135 & 1) != 0 )
      goto LABEL_313;
LABEL_119:
    if ( (v133 & 1) == 0 )
      goto LABEL_120;
LABEL_314:
    operator delete(v134);
    if ( (v185 & 1) != 0 )
      goto LABEL_315;
LABEL_121:
    if ( (v182 & 1) == 0 )
      goto LABEL_122;
LABEL_316:
    operator delete(v184[1]);
    if ( (v177 & 1) != 0 )
      goto LABEL_317;
LABEL_123:
    if ( (v172 & 1) == 0 )
      goto LABEL_124;
LABEL_318:
    operator delete(v176);
    if ( (v167 & 1) != 0 )
      goto LABEL_319;
LABEL_125:
    if ( (v164 & 1) == 0 )
      goto LABEL_126;
LABEL_320:
    operator delete(v166[1]);
    if ( (v161 & 1) != 0 )
      goto LABEL_321;
LABEL_127:
    if ( (v93 & 1) == 0 )
      goto LABEL_128;
LABEL_322:
    operator delete(v94);
    if ( (v91 & 1) != 0 )
      goto LABEL_323;
LABEL_129:
    if ( (v89 & 1) == 0 )
      goto LABEL_130;
LABEL_324:
    operator delete(v90);
    if ( (v87 & 1) != 0 )
      goto LABEL_325;
LABEL_131:
    if ( (v85 & 1) == 0 )
      goto LABEL_132;
LABEL_326:
    operator delete(v86);
    if ( (v83 & 1) != 0 )
      goto LABEL_327;
LABEL_133:
    if ( (v81 & 1) == 0 )
      goto LABEL_134;
LABEL_328:
    operator delete(v82);
    if ( (v79 & 1) != 0 )
      goto LABEL_329;
LABEL_135:
    if ( (v77 & 1) == 0 )
      goto LABEL_136;
LABEL_330:
    operator delete(v78);
    if ( (v75 & 1) != 0 )
      goto LABEL_331;
LABEL_137:
    if ( (v73 & 1) == 0 )
      goto LABEL_138;
LABEL_332:
    operator delete(v74);
    if ( (v71 & 1) != 0 )
      goto LABEL_333;
LABEL_139:
    if ( (v254 & 1) == 0 )
      goto LABEL_140;
LABEL_334:
    operator delete(v258);
    if ( (v249 & 1) != 0 )
      goto LABEL_335;
LABEL_141:
    if ( (v244 & 1) == 0 )
      goto LABEL_142;
LABEL_336:
    operator delete(v248);
    if ( (v239 & 1) != 0 )
      goto LABEL_337;
LABEL_143:
    if ( (v236 & 1) == 0 )
      goto LABEL_144;
LABEL_338:
    operator delete(v238[1]);
    if ( (v234 & 1) != 0 )
      goto LABEL_339;
LABEL_145:
    if ( (v232 & 1) == 0 )
      goto LABEL_146;
LABEL_340:
    operator delete(v233);
    if ( (v230 & 1) != 0 )
      goto LABEL_341;
LABEL_147:
    if ( (v228 & 1) == 0 )
      goto LABEL_148;
LABEL_342:
    operator delete(v229);
    if ( (v226 & 1) != 0 )
      goto LABEL_343;
LABEL_149:
    if ( (v221 & 1) == 0 )
      goto LABEL_150;
LABEL_344:
    operator delete(v225);
    if ( (v219 & 1) != 0 )
      goto LABEL_345;
LABEL_151:
    if ( (v403 & 1) != 0 )
      goto LABEL_152;
  }
  RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig((RBX::Localization::DateTimeLocaleConfig *)&v6);
  if ( (v539 & 1) != 0 )
  {
    operator delete(v540);
    if ( ((__int64)v536.__begin_ & 1) != 0 )
      goto LABEL_348;
LABEL_155:
    if ( (v560[0] & 1) == 0 )
      goto LABEL_156;
LABEL_349:
    operator delete(v561);
    if ( (v558[0] & 1) != 0 )
      goto LABEL_350;
LABEL_157:
    if ( (v555[0] & 1) == 0 )
      goto LABEL_158;
LABEL_351:
    operator delete(v556);
    if ( (v553[0] & 1) != 0 )
      goto LABEL_352;
LABEL_159:
    if ( (v407 & 1) == 0 )
      goto LABEL_160;
LABEL_353:
    operator delete(v408);
    if ( (v405 & 1) != 0 )
      goto LABEL_354;
LABEL_161:
    if ( (v411 & 1) == 0 )
      goto LABEL_162;
LABEL_355:
    operator delete(v412);
    if ( (v409 & 1) != 0 )
LABEL_163:
      operator delete(v410);
  }
  else
  {
    if ( ((__int64)v536.__begin_ & 1) == 0 )
      goto LABEL_155;
LABEL_348:
    operator delete(v537);
    if ( (v560[0] & 1) != 0 )
      goto LABEL_349;
LABEL_156:
    if ( (v558[0] & 1) == 0 )
      goto LABEL_157;
LABEL_350:
    operator delete(v559);
    if ( (v555[0] & 1) != 0 )
      goto LABEL_351;
LABEL_158:
    if ( (v553[0] & 1) == 0 )
      goto LABEL_159;
LABEL_352:
    operator delete(v554);
    if ( (v407 & 1) != 0 )
      goto LABEL_353;
LABEL_160:
    if ( (v405 & 1) == 0 )
      goto LABEL_161;
LABEL_354:
    operator delete(v406);
    if ( (v411 & 1) != 0 )
      goto LABEL_355;
LABEL_162:
    if ( (v409 & 1) != 0 )
      goto LABEL_163;
  }
  v5 = 480;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (v640[v5] & 1) == 0 )
      {
        if ( (*((_BYTE *)&v638 + v5) & 1) != 0 )
          break;
        goto LABEL_167;
      }
      operator delete(*(void **)&v640[v5 + 16]);
      if ( (*((_BYTE *)&v638 + v5) & 1) == 0 )
      {
LABEL_167:
        v5 -= 48;
        if ( !v5 )
          goto LABEL_171;
        continue;
      }
      break;
    }
    operator delete(*(void **)&v640[v5 - 8]);
    v5 -= 48;
    if ( v5 )
      continue;
    break;
  }
LABEL_171:
  if ( (v425 & 1) != 0 )
  {
    operator delete(v426);
    if ( (v423 & 1) != 0 )
      goto LABEL_358;
LABEL_173:
    if ( (v421 & 1) == 0 )
      goto LABEL_174;
LABEL_359:
    operator delete(v422);
    if ( (v419 & 1) != 0 )
      goto LABEL_360;
LABEL_175:
    if ( (v417 & 1) == 0 )
      goto LABEL_176;
LABEL_361:
    operator delete(v418);
    if ( (v415 & 1) != 0 )
      goto LABEL_362;
LABEL_177:
    if ( (v413 & 1) == 0 )
      goto LABEL_178;
LABEL_363:
    operator delete(v414);
    if ( (v159 & 1) != 0 )
      goto LABEL_364;
LABEL_179:
    if ( (v157 & 1) == 0 )
      goto LABEL_180;
LABEL_365:
    operator delete(v158);
    if ( (v155 & 1) != 0 )
      goto LABEL_366;
LABEL_181:
    if ( (v153 & 1) == 0 )
      goto LABEL_182;
LABEL_367:
    operator delete(v154);
    if ( (v151 & 1) != 0 )
      goto LABEL_368;
LABEL_183:
    if ( (v149 & 1) == 0 )
      goto LABEL_184;
LABEL_369:
    operator delete(v150);
    if ( (v147 & 1) != 0 )
      goto LABEL_370;
LABEL_185:
    if ( (v214 & 1) == 0 )
      goto LABEL_186;
LABEL_371:
    operator delete(v218);
    if ( (v211 & 1) != 0 )
      goto LABEL_372;
LABEL_187:
    if ( (v206 & 1) == 0 )
      goto LABEL_188;
LABEL_373:
    operator delete(v210);
    if ( (v201 & 1) != 0 )
      goto LABEL_374;
LABEL_189:
    if ( (v196 & 1) == 0 )
      goto LABEL_190;
LABEL_375:
    operator delete(v200);
    if ( (v193 & 1) != 0 )
      goto LABEL_376;
LABEL_191:
    if ( (v190 & 1) == 0 )
      goto LABEL_192;
LABEL_377:
    operator delete(v192[1]);
    if ( (v117 & 1) != 0 )
      goto LABEL_378;
LABEL_193:
    if ( (v115 & 1) == 0 )
      goto LABEL_194;
LABEL_379:
    operator delete(v116);
    if ( (v113 & 1) != 0 )
      goto LABEL_380;
LABEL_195:
    if ( (v111 & 1) == 0 )
      goto LABEL_196;
LABEL_381:
    operator delete(v112);
    if ( (v109 & 1) != 0 )
      goto LABEL_382;
LABEL_197:
    if ( (v107 & 1) == 0 )
      goto LABEL_198;
LABEL_383:
    operator delete(v108);
    if ( (v105 & 1) != 0 )
      goto LABEL_384;
LABEL_199:
    if ( (v103 & 1) == 0 )
      goto LABEL_200;
LABEL_385:
    operator delete(v104);
    if ( (v101 & 1) != 0 )
      goto LABEL_386;
LABEL_201:
    if ( (v99 & 1) == 0 )
      goto LABEL_202;
LABEL_387:
    operator delete(v100);
    if ( (v97 & 1) != 0 )
      goto LABEL_388;
LABEL_203:
    if ( (v95 & 1) == 0 )
      goto LABEL_204;
LABEL_389:
    operator delete(v96);
    if ( (v294 & 1) != 0 )
      goto LABEL_390;
LABEL_205:
    if ( (v289 & 1) == 0 )
      goto LABEL_206;
LABEL_391:
    operator delete(v293);
    if ( (v284 & 1) != 0 )
      goto LABEL_392;
LABEL_207:
    if ( (v279 & 1) == 0 )
      goto LABEL_208;
LABEL_393:
    operator delete(v283);
    if ( (v276 & 1) != 0 )
      goto LABEL_394;
LABEL_209:
    if ( (v274 & 1) == 0 )
      goto LABEL_210;
LABEL_395:
    operator delete(v275);
    if ( (v272 & 1) != 0 )
      goto LABEL_396;
LABEL_211:
    if ( (v270 & 1) == 0 )
      goto LABEL_212;
LABEL_397:
    operator delete(v271);
    if ( (v268 & 1) != 0 )
      goto LABEL_398;
LABEL_213:
    if ( (v266 & 1) == 0 )
      goto LABEL_214;
LABEL_399:
    operator delete(v267);
    if ( (v261 & 1) != 0 )
      goto LABEL_400;
LABEL_215:
    if ( (v259 & 1) == 0 )
      goto LABEL_216;
LABEL_401:
    operator delete(v260);
    if ( (v427 & 1) != 0 )
LABEL_217:
      operator delete(v428);
  }
  else
  {
    if ( (v423 & 1) == 0 )
      goto LABEL_173;
LABEL_358:
    operator delete(v424);
    if ( (v421 & 1) != 0 )
      goto LABEL_359;
LABEL_174:
    if ( (v419 & 1) == 0 )
      goto LABEL_175;
LABEL_360:
    operator delete(v420);
    if ( (v417 & 1) != 0 )
      goto LABEL_361;
LABEL_176:
    if ( (v415 & 1) == 0 )
      goto LABEL_177;
LABEL_362:
    operator delete(v416);
    if ( (v413 & 1) != 0 )
      goto LABEL_363;
LABEL_178:
    if ( (v159 & 1) == 0 )
      goto LABEL_179;
LABEL_364:
    operator delete(v160);
    if ( (v157 & 1) != 0 )
      goto LABEL_365;
LABEL_180:
    if ( (v155 & 1) == 0 )
      goto LABEL_181;
LABEL_366:
    operator delete(v156);
    if ( (v153 & 1) != 0 )
      goto LABEL_367;
LABEL_182:
    if ( (v151 & 1) == 0 )
      goto LABEL_183;
LABEL_368:
    operator delete(v152);
    if ( (v149 & 1) != 0 )
      goto LABEL_369;
LABEL_184:
    if ( (v147 & 1) == 0 )
      goto LABEL_185;
LABEL_370:
    operator delete(v148);
    if ( (v214 & 1) != 0 )
      goto LABEL_371;
LABEL_186:
    if ( (v211 & 1) == 0 )
      goto LABEL_187;
LABEL_372:
    operator delete(v213[1]);
    if ( (v206 & 1) != 0 )
      goto LABEL_373;
LABEL_188:
    if ( (v201 & 1) == 0 )
      goto LABEL_189;
LABEL_374:
    operator delete(v205);
    if ( (v196 & 1) != 0 )
      goto LABEL_375;
LABEL_190:
    if ( (v193 & 1) == 0 )
      goto LABEL_191;
LABEL_376:
    operator delete(v195[1]);
    if ( (v190 & 1) != 0 )
      goto LABEL_377;
LABEL_192:
    if ( (v117 & 1) == 0 )
      goto LABEL_193;
LABEL_378:
    operator delete(v118);
    if ( (v115 & 1) != 0 )
      goto LABEL_379;
LABEL_194:
    if ( (v113 & 1) == 0 )
      goto LABEL_195;
LABEL_380:
    operator delete(v114);
    if ( (v111 & 1) != 0 )
      goto LABEL_381;
LABEL_196:
    if ( (v109 & 1) == 0 )
      goto LABEL_197;
LABEL_382:
    operator delete(v110);
    if ( (v107 & 1) != 0 )
      goto LABEL_383;
LABEL_198:
    if ( (v105 & 1) == 0 )
      goto LABEL_199;
LABEL_384:
    operator delete(v106);
    if ( (v103 & 1) != 0 )
      goto LABEL_385;
LABEL_200:
    if ( (v101 & 1) == 0 )
      goto LABEL_201;
LABEL_386:
    operator delete(v102);
    if ( (v99 & 1) != 0 )
      goto LABEL_387;
LABEL_202:
    if ( (v97 & 1) == 0 )
      goto LABEL_203;
LABEL_388:
    operator delete(v98);
    if ( (v95 & 1) != 0 )
      goto LABEL_389;
LABEL_204:
    if ( (v294 & 1) == 0 )
      goto LABEL_205;
LABEL_390:
    operator delete(v298);
    if ( (v289 & 1) != 0 )
      goto LABEL_391;
LABEL_206:
    if ( (v284 & 1) == 0 )
      goto LABEL_207;
LABEL_392:
    operator delete(v288);
    if ( (v279 & 1) != 0 )
      goto LABEL_393;
LABEL_208:
    if ( (v276 & 1) == 0 )
      goto LABEL_209;
LABEL_394:
    operator delete(v278[1]);
    if ( (v274 & 1) != 0 )
      goto LABEL_395;
LABEL_210:
    if ( (v272 & 1) == 0 )
      goto LABEL_211;
LABEL_396:
    operator delete(v273);
    if ( (v270 & 1) != 0 )
      goto LABEL_397;
LABEL_212:
    if ( (v268 & 1) == 0 )
      goto LABEL_213;
LABEL_398:
    operator delete(v269);
    if ( (v266 & 1) != 0 )
      goto LABEL_399;
LABEL_214:
    if ( (v261 & 1) == 0 )
      goto LABEL_215;
LABEL_400:
    operator delete(v265);
    if ( (v259 & 1) != 0 )
      goto LABEL_401;
LABEL_216:
    if ( (v427 & 1) != 0 )
      goto LABEL_217;
  }
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::~unordered_map,
    &stru_2A13870,
    &dso_handle);
}


// Address: 0x12cfa10 | Name: _GLOBAL__sub_I_LocalizationFormat.cpp
void __cdecl GLOBAL__sub_I_LocalizationFormat_cpp()
{
  std::locale::facet *v0; // rbx
  __int64 v1; // rax
  std::locale::facet *v2; // rbx
  __int64 v3; // rax
  std::locale::facet *v4; // rbx
  __int64 v5; // rax
  __int64 i; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __m128i v10; // [rsp+30h] [rbp-AD8h] BYREF
  void *v11[2]; // [rsp+40h] [rbp-AC8h]
  void *v12[2]; // [rsp+50h] [rbp-AB8h]
  std::initializer_list<std::pair<const std::string,RBX::Localization::FormatType> > __il; // [rsp+60h] [rbp-AA8h] BYREF
  void *ptr; // [rsp+70h] [rbp-A98h]
  _OWORD v15[4]; // [rsp+78h] [rbp-A90h] BYREF
  void *v16; // [rsp+B8h] [rbp-A50h]
  __int128 v17; // [rsp+C0h] [rbp-A48h] BYREF
  void *v18; // [rsp+D0h] [rbp-A38h]
  _OWORD v19[4]; // [rsp+D8h] [rbp-A30h] BYREF
  void *v20; // [rsp+118h] [rbp-9F0h]
  __int128 v21; // [rsp+120h] [rbp-9E8h] BYREF
  void *v22; // [rsp+130h] [rbp-9D8h]
  _OWORD v23[4]; // [rsp+138h] [rbp-9D0h] BYREF
  void *v24; // [rsp+178h] [rbp-990h]
  _BYTE v25[24]; // [rsp+180h] [rbp-988h] BYREF
  _OWORD v26[4]; // [rsp+198h] [rbp-970h] BYREF
  std::locale *v27; // [rsp+1D8h] [rbp-930h]
  __int128 v28; // [rsp+1E0h] [rbp-928h] BYREF
  __int64 v29; // [rsp+1F0h] [rbp-918h]
  __m128i v30; // [rsp+1F8h] [rbp-910h] BYREF
  _OWORD v31[2]; // [rsp+208h] [rbp-900h] BYREF
  __int128 v32; // [rsp+228h] [rbp-8E0h] BYREF
  std::locale *v33; // [rsp+238h] [rbp-8D0h]
  __int128 v34; // [rsp+240h] [rbp-8C8h] BYREF
  __int64 v35; // [rsp+250h] [rbp-8B8h]
  _OWORD v36[3]; // [rsp+258h] [rbp-8B0h] BYREF
  __int128 v37; // [rsp+288h] [rbp-880h] BYREF
  std::locale *v38; // [rsp+298h] [rbp-870h]
  char v39; // [rsp+2A0h] [rbp-868h] BYREF
  char v40[7]; // [rsp+2A1h] [rbp-867h] BYREF
  __int128 v41; // [rsp+2A8h] [rbp-860h]
  __int128 v42; // [rsp+2B8h] [rbp-850h] BYREF
  __int128 v43; // [rsp+2C8h] [rbp-840h]
  __m128i v44; // [rsp+2D8h] [rbp-830h]
  __int64 v45; // [rsp+2E8h] [rbp-820h]
  int v46; // [rsp+2F0h] [rbp-818h]
  std::locale *v47; // [rsp+2F8h] [rbp-810h]
  char v48; // [rsp+300h] [rbp-808h] BYREF
  __int128 v49; // [rsp+318h] [rbp-7F0h]
  __m128i v50; // [rsp+328h] [rbp-7E0h]
  __m128i v51; // [rsp+338h] [rbp-7D0h]
  __int64 v52; // [rsp+348h] [rbp-7C0h]
  int v53; // [rsp+350h] [rbp-7B8h]
  std::locale *v54; // [rsp+358h] [rbp-7B0h]
  char v55; // [rsp+360h] [rbp-7A8h] BYREF
  __int128 v56; // [rsp+378h] [rbp-790h]
  __int128 v57; // [rsp+388h] [rbp-780h]
  __m128i v58; // [rsp+398h] [rbp-770h]
  __int64 v59; // [rsp+3A8h] [rbp-760h]
  int v60; // [rsp+3B0h] [rbp-758h]
  std::locale *v61; // [rsp+3B8h] [rbp-750h]
  char v62; // [rsp+3C0h] [rbp-748h] BYREF
  __m128i v63; // [rsp+3D8h] [rbp-730h]
  __int128 v64; // [rsp+3E8h] [rbp-720h]
  __m128i v65; // [rsp+3F8h] [rbp-710h]
  __int64 v66; // [rsp+408h] [rbp-700h]
  int v67; // [rsp+410h] [rbp-6F8h]
  std::locale *v68; // [rsp+418h] [rbp-6F0h]
  char v69; // [rsp+420h] [rbp-6E8h] BYREF
  __int128 v70; // [rsp+438h] [rbp-6D0h]
  __int128 v71; // [rsp+448h] [rbp-6C0h]
  __m128i v72; // [rsp+458h] [rbp-6B0h]
  __int64 v73; // [rsp+468h] [rbp-6A0h]
  int v74; // [rsp+470h] [rbp-698h]
  std::locale *v75; // [rsp+478h] [rbp-690h]
  char v76; // [rsp+480h] [rbp-688h] BYREF
  __int128 v77; // [rsp+498h] [rbp-670h]
  __int128 v78; // [rsp+4A8h] [rbp-660h]
  __m128i v79; // [rsp+4B8h] [rbp-650h]
  __int64 v80; // [rsp+4C8h] [rbp-640h]
  int v81; // [rsp+4D0h] [rbp-638h]
  std::locale *v82; // [rsp+4D8h] [rbp-630h]
  char v83; // [rsp+4E0h] [rbp-628h] BYREF
  __int128 v84; // [rsp+4F8h] [rbp-610h]
  __int128 v85; // [rsp+508h] [rbp-600h]
  __m128i v86; // [rsp+518h] [rbp-5F0h]
  __int64 v87; // [rsp+528h] [rbp-5E0h]
  int v88; // [rsp+530h] [rbp-5D8h]
  std::locale *v89; // [rsp+538h] [rbp-5D0h]
  char v90; // [rsp+540h] [rbp-5C8h] BYREF
  __m128i v91; // [rsp+558h] [rbp-5B0h]
  __int128 v92; // [rsp+568h] [rbp-5A0h]
  __m128i v93; // [rsp+578h] [rbp-590h]
  __int64 v94; // [rsp+588h] [rbp-580h]
  int v95; // [rsp+590h] [rbp-578h]
  std::locale *v96; // [rsp+598h] [rbp-570h]
  char v97; // [rsp+5A0h] [rbp-568h] BYREF
  __m128i v98; // [rsp+5B8h] [rbp-550h]
  __int128 v99; // [rsp+5C8h] [rbp-540h]
  __m128i v100; // [rsp+5D8h] [rbp-530h]
  __int64 v101; // [rsp+5E8h] [rbp-520h]
  int v102; // [rsp+5F0h] [rbp-518h]
  std::locale *v103; // [rsp+5F8h] [rbp-510h]
  char v104; // [rsp+600h] [rbp-508h] BYREF
  __m128i v105; // [rsp+618h] [rbp-4F0h]
  __int128 v106; // [rsp+628h] [rbp-4E0h]
  __m128i v107; // [rsp+638h] [rbp-4D0h]
  __int64 v108; // [rsp+648h] [rbp-4C0h]
  int v109; // [rsp+650h] [rbp-4B8h]
  std::locale *v110; // [rsp+658h] [rbp-4B0h]
  char v111; // [rsp+660h] [rbp-4A8h] BYREF
  __m128d v112; // [rsp+678h] [rbp-490h]
  __int128 v113; // [rsp+688h] [rbp-480h]
  __m128i v114; // [rsp+698h] [rbp-470h]
  __int64 v115; // [rsp+6A8h] [rbp-460h]
  int v116; // [rsp+6B0h] [rbp-458h]
  std::locale *v117; // [rsp+6B8h] [rbp-450h]
  char v118; // [rsp+6C0h] [rbp-448h] BYREF
  __int128 v119; // [rsp+6D8h] [rbp-430h]
  __int128 v120; // [rsp+6E8h] [rbp-420h]
  __m128i v121; // [rsp+6F8h] [rbp-410h]
  __int64 v122; // [rsp+708h] [rbp-400h]
  int v123; // [rsp+710h] [rbp-3F8h]
  std::locale *v124; // [rsp+718h] [rbp-3F0h]
  char v125; // [rsp+720h] [rbp-3E8h] BYREF
  __int128 v126; // [rsp+738h] [rbp-3D0h]
  __int128 v127; // [rsp+748h] [rbp-3C0h]
  __m128i v128; // [rsp+758h] [rbp-3B0h]
  __int64 v129; // [rsp+768h] [rbp-3A0h]
  int v130; // [rsp+770h] [rbp-398h]
  std::locale *v131; // [rsp+778h] [rbp-390h]
  char v132; // [rsp+780h] [rbp-388h] BYREF
  __m128d v133; // [rsp+798h] [rbp-370h]
  __int128 v134; // [rsp+7A8h] [rbp-360h]
  __m128i v135; // [rsp+7B8h] [rbp-350h]
  __int64 v136; // [rsp+7C8h] [rbp-340h]
  int v137; // [rsp+7D0h] [rbp-338h]
  std::locale *v138; // [rsp+7D8h] [rbp-330h]
  __int128 v139; // [rsp+7E0h] [rbp-328h] BYREF
  void *v140; // [rsp+7F0h] [rbp-318h]
  __int128 v141; // [rsp+800h] [rbp-308h] BYREF
  void *v142; // [rsp+810h] [rbp-2F8h]
  __int128 v143; // [rsp+820h] [rbp-2E8h] BYREF
  void *v144; // [rsp+830h] [rbp-2D8h]
  __int128 v145; // [rsp+840h] [rbp-2C8h] BYREF
  void *v146; // [rsp+850h] [rbp-2B8h]
  __int128 v147; // [rsp+860h] [rbp-2A8h] BYREF
  void *v148; // [rsp+870h] [rbp-298h]
  __int128 v149; // [rsp+880h] [rbp-288h] BYREF
  void *v150; // [rsp+890h] [rbp-278h]
  __int128 v151; // [rsp+8A0h] [rbp-268h] BYREF
  void *v152; // [rsp+8B0h] [rbp-258h]
  __int128 v153; // [rsp+8C0h] [rbp-248h] BYREF
  void *v154; // [rsp+8D0h] [rbp-238h]
  __int128 v155; // [rsp+8E0h] [rbp-228h] BYREF
  void *v156; // [rsp+8F0h] [rbp-218h]
  __int128 v157; // [rsp+900h] [rbp-208h] BYREF
  void *v158; // [rsp+910h] [rbp-1F8h]
  __int128 v159; // [rsp+920h] [rbp-1E8h] BYREF
  void *v160; // [rsp+930h] [rbp-1D8h]
  __int128 v161; // [rsp+940h] [rbp-1C8h] BYREF
  void *v162; // [rsp+950h] [rbp-1B8h]
  __int128 v163; // [rsp+960h] [rbp-1A8h] BYREF
  void *v164; // [rsp+970h] [rbp-198h]
  __int128 v165; // [rsp+980h] [rbp-188h] BYREF
  void *v166; // [rsp+990h] [rbp-178h]
  __int128 v167; // [rsp+9A0h] [rbp-168h] BYREF
  void *v168; // [rsp+9B0h] [rbp-158h]
  __int128 v169; // [rsp+9C0h] [rbp-148h] BYREF
  void *v170; // [rsp+9D0h] [rbp-138h]
  __int128 v171; // [rsp+9E0h] [rbp-128h] BYREF
  void *v172; // [rsp+9F0h] [rbp-118h]
  __int128 v173; // [rsp+A00h] [rbp-108h] BYREF
  void *v174; // [rsp+A10h] [rbp-F8h]
  __int128 v175; // [rsp+A20h] [rbp-E8h] BYREF
  void *v176; // [rsp+A30h] [rbp-D8h]
  __int128 v177; // [rsp+A40h] [rbp-C8h] BYREF
  void *v178; // [rsp+A50h] [rbp-B8h]
  __m128i v179; // [rsp+A60h] [rbp-A8h] BYREF
  __m128i v180; // [rsp+A70h] [rbp-98h]
  __m128d v181; // [rsp+A80h] [rbp-88h]
  __m128d v182; // [rsp+A90h] [rbp-78h]
  __m128i v183; // [rsp+AA0h] [rbp-68h]
  __m128i v184; // [rsp+AB0h] [rbp-58h]
  __m128i v185; // [rsp+AC0h] [rbp-48h]

  qword_2A136D8 = (__int64)boost::system::generic_category();
  qword_2A136E0 = (__int64)boost::system::generic_category();
  qword_2A136E8 = (__int64)boost::system::system_category();
  stru_2A136F0.value = 0;
  stru_2A136F0.name = "UseNewDateTimeLocaleConfig";
  dword_2A13700 = FLog::RegisterFlag("UseNewDateTimeLocaleConfig", &stru_2A136F0, FastVarType::FASTVARTYPE_STATIC);
  __il = 0;
  ptr = 0;
  LOBYTE(__il.__begin_) = 6;
  *(_DWORD *)((char *)&__il.__begin_ + 1) = (_DWORD)&unk_746E69;
  LODWORD(v15[0]) = 1;
  memset((char *)v15 + 8, 0, 24);
  strcpy((char *)v15 + 8, "\nfixed");
  LODWORD(v15[2]) = 2;
  memset((char *)&v15[2] + 8, 0, 24);
  BYTE8(v15[2]) = 6;
  strcpy((char *)&v15[2] + 9, "num");
  LODWORD(v16) = 7;
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 6;
  *(_DWORD *)((char *)&v17 + 1) = 5784904;
  LODWORD(v19[0]) = 3;
  memset((char *)v19 + 8, 0, 24);
  BYTE8(v19[0]) = 6;
  strcpy((char *)v19 + 9, "hex");
  LODWORD(v19[2]) = 4;
  BYTE1(v19[3]) = 0;
  WORD1(v19[3]) = 0;
  DWORD1(v19[3]) = 0;
  *((_QWORD *)&v19[3] + 1) = 0;
  BYTE8(v19[2]) = 16;
  strcpy((char *)&v19[2] + 9, "datetim");
  LODWORD(v20) = 5;
  *((_QWORD *)&v21 + 1) = 0;
  v22 = 0;
  LOBYTE(v21) = 14;
  BYTE7(v21) = 49;
  *(_WORD *)((char *)&v21 + 5) = 12342;
  *(_DWORD *)((char *)&v21 + 1) = 946828137;
  LODWORD(v23[0]) = 6;
  BYTE1(v23[1]) = 101;
  WORD1(v23[1]) = 0;
  DWORD1(v23[1]) = 0;
  *((_QWORD *)&v23[1] + 1) = 0;
  BYTE8(v23[0]) = 18;
  strcpy((char *)v23 + 9, "shortda");
  LODWORD(v23[2]) = 8;
  BYTE1(v23[3]) = 101;
  WORD1(v23[3]) = 0;
  DWORD1(v23[3]) = 0;
  *((_QWORD *)&v23[3] + 1) = 0;
  BYTE8(v23[2]) = 18;
  strcpy((char *)&v23[2] + 9, "shortti");
  LODWORD(v24) = 9;
  *(_QWORD *)&v25[16] = 0;
  v25[0] = 26;
  strcpy(&v25[1], "shortdatetime");
  v25[15] = 0;
  LODWORD(v26[0]) = 10;
  BYTE1(v26[1]) = 101;
  WORD1(v26[1]) = 0;
  DWORD1(v26[1]) = 0;
  *((_QWORD *)&v26[1] + 1) = 0;
  BYTE8(v26[0]) = 18;
  strcpy((char *)v26 + 9, "transla");
  LODWORD(v26[2]) = 11;
  BYTE1(v26[3]) = 0;
  WORD1(v26[3]) = 0;
  DWORD1(v26[3]) = 0;
  *((_QWORD *)&v26[3] + 1) = 0;
  BYTE8(v26[2]) = 16;
  strcpy((char *)&v26[2] + 9, "usernam");
  LODWORD(v27) = 12;
  std::unordered_map<std::string,RBX::Localization::FormatType>::unordered_map(
    (std::unordered_map<std::string,RBX::Localization::FormatType> *)&stru_2A13708,
    (std::initializer_list<std::pair<const std::string,RBX::Localization::FormatType> >)__PAIR128__(12, &__il));
  if ( (BYTE8(v26[2]) & 1) != 0 )
  {
    operator delete(*((void **)&v26[3] + 1));
    if ( (BYTE8(v26[0]) & 1) == 0 )
    {
LABEL_3:
      if ( (v25[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_98;
    }
  }
  else if ( (BYTE8(v26[0]) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)&v26[1] + 1));
  if ( (v25[0] & 1) == 0 )
  {
LABEL_4:
    if ( (BYTE8(v23[2]) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_99;
  }
LABEL_98:
  operator delete(*(void **)&v25[16]);
  if ( (BYTE8(v23[2]) & 1) == 0 )
  {
LABEL_5:
    if ( (BYTE8(v23[0]) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_100;
  }
LABEL_99:
  operator delete(*((void **)&v23[3] + 1));
  if ( (BYTE8(v23[0]) & 1) == 0 )
  {
LABEL_6:
    if ( (v21 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_101;
  }
LABEL_100:
  operator delete(*((void **)&v23[1] + 1));
  if ( (v21 & 1) == 0 )
  {
LABEL_7:
    if ( (BYTE8(v19[2]) & 1) == 0 )
      goto LABEL_8;
    goto LABEL_102;
  }
LABEL_101:
  operator delete(v22);
  if ( (BYTE8(v19[2]) & 1) == 0 )
  {
LABEL_8:
    if ( (BYTE8(v19[0]) & 1) == 0 )
      goto LABEL_9;
    goto LABEL_103;
  }
LABEL_102:
  operator delete(*((void **)&v19[3] + 1));
  if ( (BYTE8(v19[0]) & 1) == 0 )
  {
LABEL_9:
    if ( (v17 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_104;
  }
LABEL_103:
  operator delete(*((void **)&v19[1] + 1));
  if ( (v17 & 1) == 0 )
  {
LABEL_10:
    if ( (BYTE8(v15[2]) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_105;
  }
LABEL_104:
  operator delete(v18);
  if ( (BYTE8(v15[2]) & 1) == 0 )
  {
LABEL_11:
    if ( (BYTE8(v15[0]) & 1) == 0 )
      goto LABEL_12;
    goto LABEL_106;
  }
LABEL_105:
  operator delete(*((void **)&v15[3] + 1));
  if ( (BYTE8(v15[0]) & 1) == 0 )
  {
LABEL_12:
    if ( ((__int64)__il.__begin_ & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_106:
  operator delete(*((void **)&v15[1] + 1));
  if ( ((__int64)__il.__begin_ & 1) != 0 )
LABEL_13:
    operator delete(ptr);
LABEL_14:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,RBX::Localization::FormatType>::~unordered_map,
    &stru_2A13708,
    &dso_handle);
  __il = 0;
  ptr = 0;
  strcpy((char *)&__il, "\nzh-cn");
  memset((char *)v15 + 8, 0, 40);
  LOBYTE(v15[0]) = 14;
  strcpy((char *)v15 + 1, "zh-hans");
  strcpy((char *)&v15[1] + 8, "\nzh-sg");
  BYTE9(v15[3]) = 0;
  WORD5(v15[3]) = 0;
  HIDWORD(v15[3]) = 0;
  v16 = 0;
  LOBYTE(v15[3]) = 14;
  strcpy((char *)&v15[3] + 1, "zh-hans");
  v17 = 0;
  v18 = 0;
  strcpy((char *)&v17, "\nzh-hk");
  memset((char *)v19 + 8, 0, 40);
  LOBYTE(v19[0]) = 14;
  qmemcpy((char *)v19 + 1, "zh-hant", 7);
  strcpy((char *)&v19[1] + 8, "\nzh-tw");
  BYTE9(v19[3]) = 0;
  WORD5(v19[3]) = 0;
  HIDWORD(v19[3]) = 0;
  v20 = 0;
  LOBYTE(v19[3]) = 14;
  strcpy((char *)&v19[3] + 1, "zh-hant");
  std::unordered_map<std::string,std::string>::unordered_map(
    &stru_2A13730,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(4, &__il));
  if ( (v19[3] & 1) != 0 )
  {
    operator delete(v20);
    if ( (BYTE8(v19[1]) & 1) == 0 )
    {
LABEL_16:
      if ( (v19[0] & 1) == 0 )
        goto LABEL_17;
      goto LABEL_110;
    }
  }
  else if ( (BYTE8(v19[1]) & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(*((void **)&v19[2] + 1));
  if ( (v19[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_111;
  }
LABEL_110:
  operator delete(*(void **)&v19[1]);
  if ( (v17 & 1) == 0 )
  {
LABEL_18:
    if ( (v15[3] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_112;
  }
LABEL_111:
  operator delete(v18);
  if ( (v15[3] & 1) == 0 )
  {
LABEL_19:
    if ( (BYTE8(v15[1]) & 1) == 0 )
      goto LABEL_20;
    goto LABEL_113;
  }
LABEL_112:
  operator delete(v16);
  if ( (BYTE8(v15[1]) & 1) == 0 )
  {
LABEL_20:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_114;
  }
LABEL_113:
  operator delete(*((void **)&v15[2] + 1));
  if ( (v15[0] & 1) == 0 )
  {
LABEL_21:
    if ( ((__int64)__il.__begin_ & 1) == 0 )
      goto LABEL_23;
    goto LABEL_22;
  }
LABEL_114:
  operator delete(*(void **)&v15[1]);
  if ( ((__int64)__il.__begin_ & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A13730,
    &dso_handle);
  __il = 0;
  ptr = 0;
  strcpy((char *)&__il, "\nzh-cn");
  memset((char *)v15 + 8, 0, 40);
  LOBYTE(v15[0]) = 14;
  strcpy((char *)v15 + 1, "zh-hans");
  strcpy((char *)&v15[1] + 8, "\nzh-sg");
  BYTE9(v15[3]) = 0;
  WORD5(v15[3]) = 0;
  HIDWORD(v15[3]) = 0;
  v16 = 0;
  LOBYTE(v15[3]) = 14;
  strcpy((char *)&v15[3] + 1, "zh-hans");
  v17 = 0;
  v18 = 0;
  strcpy((char *)&v17, "\nzh-hk");
  memset((char *)v19 + 8, 0, 40);
  LOBYTE(v19[0]) = 14;
  qmemcpy((char *)v19 + 1, "zh-hant", 7);
  strcpy((char *)&v19[1] + 8, "\nzh-tw");
  BYTE9(v19[3]) = 0;
  WORD5(v19[3]) = 0;
  HIDWORD(v19[3]) = 0;
  v20 = 0;
  LOBYTE(v19[3]) = 14;
  strcpy((char *)&v19[3] + 1, "zh-hant");
  *((_QWORD *)&v21 + 1) = 0;
  v22 = 0;
  LOBYTE(v21) = 14;
  BYTE7(v21) = 115;
  *(_WORD *)((char *)&v21 + 5) = 28257;
  *(_DWORD *)((char *)&v21 + 1) = 1747806330;
  BYTE9(v23[0]) = 0;
  WORD5(v23[0]) = 0;
  HIDWORD(v23[0]) = 0;
  *(_QWORD *)&v23[1] = 0;
  LOBYTE(v23[0]) = 14;
  strcpy((char *)v23 + 1, "zh-hans");
  BYTE1(v23[2]) = 0;
  WORD1(v23[2]) = 0;
  DWORD1(v23[2]) = 0;
  *((_QWORD *)&v23[2] + 1) = 0;
  BYTE8(v23[1]) = 14;
  strcpy((char *)&v23[1] + 9, "zh-hant");
  BYTE9(v23[3]) = 0;
  WORD5(v23[3]) = 0;
  HIDWORD(v23[3]) = 0;
  v24 = 0;
  LOBYTE(v23[3]) = 14;
  strcpy((char *)&v23[3] + 1, "zh-hant");
  *(_OWORD *)&v25[8] = 0;
  v25[0] = 12;
  strcpy(&v25[1], "zh-cjv");
  *(_OWORD *)((char *)v26 + 8) = 0;
  LOBYTE(v26[0]) = 12;
  strcpy((char *)v26 + 1, "zh-cjv");
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)&stru_2A13758,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(7, &__il));
  if ( (v26[0] & 1) != 0 )
  {
    operator delete(*(void **)&v26[1]);
    if ( (v25[0] & 1) == 0 )
    {
LABEL_25:
      if ( (v23[3] & 1) == 0 )
        goto LABEL_26;
      goto LABEL_118;
    }
  }
  else if ( (v25[0] & 1) == 0 )
  {
    goto LABEL_25;
  }
  operator delete(*(void **)&v25[16]);
  if ( (v23[3] & 1) == 0 )
  {
LABEL_26:
    if ( (BYTE8(v23[1]) & 1) == 0 )
      goto LABEL_27;
    goto LABEL_119;
  }
LABEL_118:
  operator delete(v24);
  if ( (BYTE8(v23[1]) & 1) == 0 )
  {
LABEL_27:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_120;
  }
LABEL_119:
  operator delete(*((void **)&v23[2] + 1));
  if ( (v23[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v21 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_121;
  }
LABEL_120:
  operator delete(*(void **)&v23[1]);
  if ( (v21 & 1) == 0 )
  {
LABEL_29:
    if ( (v19[3] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_122;
  }
LABEL_121:
  operator delete(v22);
  if ( (v19[3] & 1) == 0 )
  {
LABEL_30:
    if ( (BYTE8(v19[1]) & 1) == 0 )
      goto LABEL_31;
    goto LABEL_123;
  }
LABEL_122:
  operator delete(v20);
  if ( (BYTE8(v19[1]) & 1) == 0 )
  {
LABEL_31:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_124;
  }
LABEL_123:
  operator delete(*((void **)&v19[2] + 1));
  if ( (v19[0] & 1) == 0 )
  {
LABEL_32:
    if ( (v17 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_125;
  }
LABEL_124:
  operator delete(*(void **)&v19[1]);
  if ( (v17 & 1) == 0 )
  {
LABEL_33:
    if ( (v15[3] & 1) == 0 )
      goto LABEL_34;
    goto LABEL_126;
  }
LABEL_125:
  operator delete(v18);
  if ( (v15[3] & 1) == 0 )
  {
LABEL_34:
    if ( (BYTE8(v15[1]) & 1) == 0 )
      goto LABEL_35;
    goto LABEL_127;
  }
LABEL_126:
  operator delete(v16);
  if ( (BYTE8(v15[1]) & 1) == 0 )
  {
LABEL_35:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_36;
LABEL_128:
    operator delete(*(void **)&v15[1]);
    if ( ((__int64)__il.__begin_ & 1) == 0 )
      goto LABEL_38;
    goto LABEL_37;
  }
LABEL_127:
  operator delete(*((void **)&v15[2] + 1));
  if ( (v15[0] & 1) != 0 )
    goto LABEL_128;
LABEL_36:
  if ( ((__int64)__il.__begin_ & 1) != 0 )
LABEL_37:
    operator delete(ptr);
LABEL_38:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A13758,
    &dso_handle);
  std::locale::locale(&stru_2A137B0);
  __cxa_atexit((void (*)(void *))&std::locale::~locale, &stru_2A137B0, &dso_handle);
  v0 = (std::locale::facet *)operator new(0x38u);
  std::numpunct<char>::numpunct(v0, 0);
  *(_QWORD *)v0 = &off_28A6428;
  *((_WORD *)v0 + 24) = 11820;
  v1 = std::locale::id::__get(&std::numpunct<char>::id);
  std::locale::__install_ctor(&stru_2A137B8, &stru_2A137B0, v0, v1);
  __cxa_atexit((void (*)(void *))&std::locale::~locale, &stru_2A137B8, &dso_handle);
  v2 = (std::locale::facet *)operator new(0x38u);
  std::numpunct<char>::numpunct(v2, 0);
  *(_QWORD *)v2 = &off_28A6428;
  *((_WORD *)v2 + 24) = 11310;
  v3 = std::locale::id::__get(&std::numpunct<char>::id);
  std::locale::__install_ctor(&stru_2A137C0, &stru_2A137B0, v2, v3);
  __cxa_atexit((void (*)(void *))&std::locale::~locale, &stru_2A137C0, &dso_handle);
  v4 = (std::locale::facet *)operator new(0x38u);
  std::numpunct<char>::numpunct(v4, 0);
  *(_QWORD *)v4 = &off_28A6428;
  *((_WORD *)v4 + 24) = 11424;
  v5 = std::locale::id::__get(&std::numpunct<char>::id);
  std::locale::__install_ctor(&stru_2A137C8, &stru_2A137B0, v4, v5);
  __cxa_atexit((void (*)(void *))&std::locale::~locale, &stru_2A137C8, &dso_handle);
  v177 = 0;
  v178 = 0;
  strcpy((char *)&v177, "\nen-us");
  std::string::basic_string(&__il, &v177);
  v181 = (__m128d)(unsigned __int64)"%d/%d/%d";
  v15[0] = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%d/%d/%d", (__m128i)(unsigned __int64)"MDY");
  v180 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%d:%02d", (__m128i)(unsigned __int64)"im");
  v15[1] = v180;
  v179 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)&unk_454FAB, (__m128i)(unsigned __int64)" PM");
  v15[2] = v179;
  *(_QWORD *)&v15[3] = 0x2E0000002CLL;
  DWORD2(v15[3]) = 47;
  v16 = &stru_2A137B8;
  v175 = 0;
  v176 = 0;
  strcpy((char *)&v175, "\nen-gb");
  std::string::basic_string(&v17, &v175);
  v184 = (__m128i)(unsigned __int64)"DMY";
  *(__m128i *)v12 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%02d/%02d/%d", (__m128i)(unsigned __int64)"DMY");
  v19[0] = *(_OWORD *)v12;
  *(__m128i *)v11 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%02d:%02d", (__m128i)(unsigned __int64)"hm");
  v19[1] = *(_OWORD *)v11;
  v10 = _mm_shuffle_epi32((__m128i)(unsigned __int64)&uri_string, 68);
  v19[2] = v10;
  *(_QWORD *)&v19[3] = 0x2E0000002CLL;
  DWORD2(v19[3]) = 47;
  v20 = &stru_2A137B8;
  v173 = 0;
  v174 = 0;
  strcpy((char *)&v173, "\nen-au");
  std::string::basic_string(&v21, &v173);
  v23[0] = *(_OWORD *)v12;
  v23[1] = v180;
  v23[2] = _mm_load_si128(&v179);
  *(_QWORD *)&v23[3] = 0x2E0000002CLL;
  DWORD2(v23[3]) = 47;
  v24 = &stru_2A137B8;
  v171 = 0;
  v172 = 0;
  strcpy((char *)&v171, "\nen-nz");
  std::string::basic_string(v25, &v171);
  v26[0] = *(_OWORD *)v12;
  v26[1] = v180;
  v26[2] = _mm_load_si128(&v179);
  *(_QWORD *)&v26[3] = 0x2E0000002CLL;
  DWORD2(v26[3]) = 47;
  v27 = &stru_2A137B8;
  v169 = 0;
  v170 = 0;
  strcpy((char *)&v169, "\nen-ca");
  std::string::basic_string(&v28, &v169);
  v182 = (unsigned __int64)"YMD";
  v183 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%d-%02d-%02d", (__m128i)(unsigned __int64)"YMD");
  v30 = v183;
  v31[0] = v180;
  v31[1] = _mm_load_si128(&v179);
  *(_QWORD *)&v32 = 0x2E0000002CLL;
  DWORD2(v32) = 45;
  v33 = &stru_2A137B8;
  v167 = 0;
  v168 = 0;
  strcpy((char *)&v167, "\nde-de");
  std::string::basic_string(&v34, &v167);
  v185 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%02d.%02d.%d", v184);
  v36[0] = v185;
  v36[1] = *(_OWORD *)v11;
  v36[2] = _mm_load_si128(&v10);
  *(_QWORD *)&v37 = 0x2C0000002ELL;
  DWORD2(v37) = 46;
  v38 = &stru_2A137C0;
  v165 = 0;
  v166 = 0;
  strcpy((char *)&v165, "\nes-es");
  std::string::basic_string(&v39, &v165);
  v42 = *(_OWORD *)v12;
  v43 = *(_OWORD *)v11;
  v44 = _mm_load_si128(&v10);
  v45 = 0x2C0000002ELL;
  v46 = 47;
  v47 = &stru_2A137C0;
  v163 = 0;
  v164 = 0;
  strcpy((char *)&v163, "\nes-mx");
  std::string::basic_string(&v48, &v163);
  v49 = *(_OWORD *)v12;
  v50 = v180;
  v51 = _mm_load_si128(&v179);
  v52 = 0x2E0000002CLL;
  v53 = 47;
  v54 = &stru_2A137B8;
  v161 = 0;
  v162 = 0;
  strcpy((char *)&v161, "\nfr-fr");
  std::string::basic_string(&v55, &v161);
  v56 = *(_OWORD *)v12;
  v57 = *(_OWORD *)v11;
  v58 = _mm_load_si128(&v10);
  v59 = 0x2C000000A0LL;
  v60 = 47;
  v61 = &stru_2A137C8;
  v159 = 0;
  v160 = 0;
  strcpy((char *)&v159, "\nfr-ca");
  std::string::basic_string(&v62, &v159);
  v63 = v183;
  v64 = *(_OWORD *)v11;
  v65 = _mm_load_si128(&v10);
  v66 = 0x2C000000A0LL;
  v67 = 45;
  v68 = &stru_2A137C8;
  v157 = 0;
  v158 = 0;
  strcpy((char *)&v157, "\nit-it");
  std::string::basic_string(&v69, &v157);
  v70 = *(_OWORD *)v12;
  v71 = *(_OWORD *)v11;
  v72 = _mm_load_si128(&v10);
  v73 = 0x2C0000002ELL;
  v74 = 47;
  v75 = &stru_2A137C0;
  v155 = 0;
  v156 = 0;
  strcpy((char *)&v155, "\npt-pt");
  std::string::basic_string(&v76, &v155);
  v77 = *(_OWORD *)v12;
  v78 = *(_OWORD *)v11;
  v79 = _mm_load_si128(&v10);
  v80 = 0x2C000000A0LL;
  v81 = 47;
  v82 = &stru_2A137C8;
  v153 = 0;
  v154 = 0;
  strcpy((char *)&v153, "\npt-br");
  std::string::basic_string(&v83, &v153);
  v84 = *(_OWORD *)v12;
  v85 = *(_OWORD *)v11;
  v86 = _mm_load_si128(&v10);
  v87 = 0x2C0000002ELL;
  v88 = 47;
  v89 = &stru_2A137C0;
  v151 = 0;
  v152 = 0;
  strcpy((char *)&v151, "\nru-ru");
  std::string::basic_string(&v90, &v151);
  v91 = v185;
  v92 = *(_OWORD *)v11;
  v93 = _mm_load_si128(&v10);
  v94 = 0x2C000000A0LL;
  v95 = 46;
  v96 = &stru_2A137C8;
  v149 = 0;
  v150 = 0;
  strcpy((char *)&v149, "\nja-jp");
  std::string::basic_string(&v97, &v149);
  v98 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%d/%02d/%02d", (__m128i)v182);
  v99 = *(_OWORD *)v11;
  v100 = _mm_load_si128(&v10);
  v101 = 0x2E0000002CLL;
  v102 = 47;
  v103 = &stru_2A137B8;
  v147 = 0;
  v148 = 0;
  strcpy((char *)&v147, "\nko-kr");
  std::string::basic_string(&v104, &v147);
  v105 = v183;
  v106 = *(_OWORD *)v11;
  v107 = _mm_load_si128(&v10);
  v108 = 0x2E0000002CLL;
  v109 = 45;
  v110 = &stru_2A137B8;
  v145 = 0;
  v146 = 0;
  strcpy((char *)&v145, "\nzh-cn");
  std::string::basic_string(&v111, &v145);
  v181 = _mm_unpacklo_pd(v181, (__m128d)v182);
  v112 = v181;
  v113 = *(_OWORD *)v11;
  v114 = _mm_load_si128(&v10);
  v115 = 0x2E0000002CLL;
  v116 = 47;
  v117 = &stru_2A137B8;
  v143 = 0;
  v144 = 0;
  strcpy((char *)&v143, "\nzh-sg");
  std::string::basic_string(&v118, &v143);
  *(__m128i *)v12 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"%d/%d/%02d", v184);
  v119 = *(_OWORD *)v12;
  v120 = *(_OWORD *)v11;
  v121 = _mm_load_si128(&v10);
  v122 = 0x2E0000002CLL;
  v123 = 47;
  v124 = &stru_2A137B8;
  v141 = 0;
  v142 = 0;
  strcpy((char *)&v141, "\nzh-hk");
  std::string::basic_string(&v125, &v141);
  v126 = *(_OWORD *)v12;
  v127 = *(_OWORD *)v11;
  v128 = _mm_load_si128(&v10);
  v129 = 0x2E0000002CLL;
  v130 = 47;
  v131 = &stru_2A137B8;
  v139 = 0;
  v140 = 0;
  strcpy((char *)&v139, "\nzh-tw");
  std::string::basic_string(&v132, &v139);
  v133 = v181;
  v134 = *(_OWORD *)v11;
  v135 = _mm_load_si128(&v10);
  v136 = 0x2E0000002CLL;
  v137 = 47;
  v138 = &stru_2A137B8;
  std::unordered_map<std::string,RBX::Localization::FormatInfo>::unordered_map(
    (std::unordered_map<std::string,RBX::Localization::FormatInfo> *)&stru_2A137D0,
    (std::initializer_list<std::pair<const std::string,RBX::Localization::FormatInfo> >)__PAIR128__(20, &__il));
  for ( i = 1824; i != -96; i -= 96 )
  {
    if ( (*((_BYTE *)&__il.__begin_ + i) & 1) != 0 )
      operator delete(*(void **)((char *)&ptr + i));
  }
  if ( (v139 & 1) != 0 )
  {
    operator delete(v140);
    if ( (v141 & 1) == 0 )
    {
LABEL_44:
      if ( (v143 & 1) == 0 )
        goto LABEL_45;
      goto LABEL_132;
    }
  }
  else if ( (v141 & 1) == 0 )
  {
    goto LABEL_44;
  }
  operator delete(v142);
  if ( (v143 & 1) == 0 )
  {
LABEL_45:
    if ( (v145 & 1) == 0 )
      goto LABEL_46;
    goto LABEL_133;
  }
LABEL_132:
  operator delete(v144);
  if ( (v145 & 1) == 0 )
  {
LABEL_46:
    if ( (v147 & 1) == 0 )
      goto LABEL_47;
    goto LABEL_134;
  }
LABEL_133:
  operator delete(v146);
  if ( (v147 & 1) == 0 )
  {
LABEL_47:
    if ( (v149 & 1) == 0 )
      goto LABEL_48;
    goto LABEL_135;
  }
LABEL_134:
  operator delete(v148);
  if ( (v149 & 1) == 0 )
  {
LABEL_48:
    if ( (v151 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_136;
  }
LABEL_135:
  operator delete(v150);
  if ( (v151 & 1) == 0 )
  {
LABEL_49:
    if ( (v153 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_137;
  }
LABEL_136:
  operator delete(v152);
  if ( (v153 & 1) == 0 )
  {
LABEL_50:
    if ( (v155 & 1) == 0 )
      goto LABEL_51;
    goto LABEL_138;
  }
LABEL_137:
  operator delete(v154);
  if ( (v155 & 1) == 0 )
  {
LABEL_51:
    if ( (v157 & 1) == 0 )
      goto LABEL_52;
    goto LABEL_139;
  }
LABEL_138:
  operator delete(v156);
  if ( (v157 & 1) == 0 )
  {
LABEL_52:
    if ( (v159 & 1) == 0 )
      goto LABEL_53;
    goto LABEL_140;
  }
LABEL_139:
  operator delete(v158);
  if ( (v159 & 1) == 0 )
  {
LABEL_53:
    if ( (v161 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_141;
  }
LABEL_140:
  operator delete(v160);
  if ( (v161 & 1) == 0 )
  {
LABEL_54:
    if ( (v163 & 1) == 0 )
      goto LABEL_55;
    goto LABEL_142;
  }
LABEL_141:
  operator delete(v162);
  if ( (v163 & 1) == 0 )
  {
LABEL_55:
    if ( (v165 & 1) == 0 )
      goto LABEL_56;
    goto LABEL_143;
  }
LABEL_142:
  operator delete(v164);
  if ( (v165 & 1) == 0 )
  {
LABEL_56:
    if ( (v167 & 1) == 0 )
      goto LABEL_57;
    goto LABEL_144;
  }
LABEL_143:
  operator delete(v166);
  if ( (v167 & 1) == 0 )
  {
LABEL_57:
    if ( (v169 & 1) == 0 )
      goto LABEL_58;
    goto LABEL_145;
  }
LABEL_144:
  operator delete(v168);
  if ( (v169 & 1) == 0 )
  {
LABEL_58:
    if ( (v171 & 1) == 0 )
      goto LABEL_59;
    goto LABEL_146;
  }
LABEL_145:
  operator delete(v170);
  if ( (v171 & 1) == 0 )
  {
LABEL_59:
    if ( (v173 & 1) == 0 )
      goto LABEL_60;
    goto LABEL_147;
  }
LABEL_146:
  operator delete(v172);
  if ( (v173 & 1) == 0 )
  {
LABEL_60:
    if ( (v175 & 1) == 0 )
      goto LABEL_61;
LABEL_148:
    operator delete(v176);
    if ( (v177 & 1) == 0 )
      goto LABEL_63;
    goto LABEL_62;
  }
LABEL_147:
  operator delete(v174);
  if ( (v175 & 1) != 0 )
    goto LABEL_148;
LABEL_61:
  if ( (v177 & 1) != 0 )
LABEL_62:
    operator delete(v178);
LABEL_63:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,RBX::Localization::FormatInfo>::~unordered_map,
    &stru_2A137D0,
    &dso_handle);
  __il = 0;
  ptr = 0;
  LOBYTE(__il.__begin_) = 4;
  strcpy((char *)&__il.__begin_ + 1, "en");
  memset(v15, 0, sizeof(v15));
  strcpy((char *)v15, "\nen-us");
  BYTE8(v15[1]) = 4;
  strcpy((char *)&v15[1] + 9, "de");
  v16 = 0;
  strcpy((char *)&v15[3], "\nde-de");
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 4;
  *(_WORD *)((char *)&v17 + 1) = 29541;
  BYTE3(v17) = 0;
  memset(v19, 0, sizeof(v19));
  strcpy((char *)v19, "\nes-es");
  BYTE8(v19[1]) = 4;
  strcpy((char *)&v19[1] + 9, "fr");
  v20 = 0;
  strcpy((char *)&v19[3], "\nfr-fr");
  v21 = 0;
  v22 = 0;
  LOBYTE(v21) = 4;
  *(_WORD *)((char *)&v21 + 1) = 29801;
  BYTE3(v21) = 0;
  memset(v23, 0, sizeof(v23));
  strcpy((char *)v23, "\nit-it");
  BYTE8(v23[1]) = 4;
  strcpy((char *)&v23[1] + 9, "pt");
  v24 = 0;
  strcpy((char *)&v23[3], "\npt-br");
  memset(v25, 0, sizeof(v25));
  v25[0] = 4;
  strcpy(&v25[1], "ru");
  memset(v26, 0, sizeof(v26));
  strcpy((char *)v26, "\nru-ru");
  BYTE8(v26[1]) = 4;
  strcpy((char *)&v26[1] + 9, "ja");
  v27 = 0;
  strcpy((char *)&v26[3], "\nja-jp");
  v28 = 0;
  v29 = 0;
  LOBYTE(v28) = 4;
  *(_WORD *)((char *)&v28 + 1) = 28523;
  BYTE3(v28) = 0;
  v30 = 0;
  memset(v31, 0, sizeof(v31));
  strcpy(v30.m128i_i8, "\nko-kr");
  BYTE8(v31[0]) = 4;
  strcpy((char *)v31 + 9, "zh");
  v32 = 0;
  v33 = 0;
  strcpy((char *)&v32, "\nzh-cn");
  *((_QWORD *)&v34 + 1) = 0;
  v35 = 0;
  LOBYTE(v34) = 14;
  BYTE7(v34) = 115;
  *(_WORD *)((char *)&v34 + 5) = 28257;
  *(_DWORD *)((char *)&v34 + 1) = 1747806330;
  memset(v36, 0, 24);
  strcpy((char *)v36, "\nzh-cn");
  v36[2] = 0u;
  BYTE8(v36[1]) = 14;
  qmemcpy((char *)&v36[1] + 9, "zh-hant", 7);
  v37 = 0;
  v38 = 0;
  strcpy((char *)&v37, "\nzh-tw");
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)&stru_2A137F8,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(12, &__il));
  v7 = 72;
  do
  {
    while ( ((__int64)v11[v7 + 1] & 1) == 0 )
    {
      if ( (v10.m128i_i8[v7 * 8] & 1) != 0 )
        goto LABEL_69;
LABEL_66:
      v7 -= 6;
      if ( !(v7 * 8) )
        goto LABEL_70;
    }
    operator delete(v12[v7 + 1]);
    if ( (v10.m128i_i8[v7 * 8] & 1) == 0 )
      goto LABEL_66;
LABEL_69:
    operator delete(v11[v7]);
    v7 -= 6;
  }
  while ( v7 * 8 );
LABEL_70:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A137F8,
    &dso_handle);
  _cxx_global_var_init_260();
  __il = 0;
  ptr = 0;
  LOBYTE(__il.__begin_) = 4;
  strcpy((char *)&__il.__begin_ + 1, "en");
  memset(v15, 0, sizeof(v15));
  strcpy((char *)v15, "\nen-us");
  BYTE8(v15[1]) = 4;
  strcpy((char *)&v15[1] + 9, "de");
  v16 = 0;
  strcpy((char *)&v15[3], "\nen-gb");
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 4;
  *(_WORD *)((char *)&v17 + 1) = 29541;
  BYTE3(v17) = 0;
  memset(v19, 0, sizeof(v19));
  strcpy((char *)v19, "\nen-gb");
  BYTE8(v19[1]) = 4;
  strcpy((char *)&v19[1] + 9, "fr");
  v20 = 0;
  strcpy((char *)&v19[3], "\nen-gb");
  v21 = 0;
  v22 = 0;
  LOBYTE(v21) = 4;
  *(_WORD *)((char *)&v21 + 1) = 29801;
  BYTE3(v21) = 0;
  memset(v23, 0, sizeof(v23));
  strcpy((char *)v23, "\nen-gb");
  BYTE8(v23[1]) = 4;
  strcpy((char *)&v23[1] + 9, "pt");
  v24 = 0;
  strcpy((char *)&v23[3], "\nen-gb");
  memset(v25, 0, sizeof(v25));
  v25[0] = 4;
  strcpy(&v25[1], "ru");
  memset(v26, 0, sizeof(v26));
  strcpy((char *)v26, "\nen-gb");
  BYTE8(v26[1]) = 4;
  strcpy((char *)&v26[1] + 9, "ja");
  v27 = 0;
  strcpy((char *)&v26[3], "\nen-us");
  v28 = 0;
  v29 = 0;
  LOBYTE(v28) = 4;
  *(_WORD *)((char *)&v28 + 1) = 28523;
  BYTE3(v28) = 0;
  v30 = 0;
  memset(v31, 0, sizeof(v31));
  strcpy(v30.m128i_i8, "\nen-us");
  BYTE8(v31[0]) = 4;
  strcpy((char *)v31 + 9, "zh");
  v32 = 0;
  v33 = 0;
  strcpy((char *)&v32, "\nzh-cn");
  *((_QWORD *)&v34 + 1) = 0;
  v35 = 0;
  LOBYTE(v34) = 14;
  BYTE7(v34) = 115;
  *(_WORD *)((char *)&v34 + 5) = 28257;
  *(_DWORD *)((char *)&v34 + 1) = 1747806330;
  memset(v36, 0, 24);
  strcpy((char *)v36, "\nzh-cn");
  v36[2] = 0u;
  BYTE8(v36[1]) = 14;
  qmemcpy((char *)&v36[1] + 9, "zh-hant", 7);
  v37 = 0;
  v38 = 0;
  strcpy((char *)&v37, "\nzh-cn");
  v41 = 0;
  v39 = 12;
  strcpy(v40, "zh-cjv");
  v42 = 0;
  *(_QWORD *)&v43 = 0;
  strcpy((char *)&v42, "\nzh-cn");
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)&stru_2A13898,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(13, &__il));
  v8 = 78;
  do
  {
    while ( ((__int64)v11[v8 + 1] & 1) == 0 )
    {
      if ( (v10.m128i_i8[v8 * 8] & 1) != 0 )
        goto LABEL_76;
LABEL_73:
      v8 -= 6;
      if ( !(v8 * 8) )
        goto LABEL_77;
    }
    operator delete(v12[v8 + 1]);
    if ( (v10.m128i_i8[v8 * 8] & 1) == 0 )
      goto LABEL_73;
LABEL_76:
    operator delete(v11[v8]);
    v8 -= 6;
  }
  while ( v8 * 8 );
LABEL_77:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A13898,
    &dso_handle);
  __il = 0;
  ptr = 0;
  LOBYTE(__il.__begin_) = 4;
  strcpy((char *)&__il.__begin_ + 1, "en");
  memset(v15, 0, sizeof(v15));
  strcpy((char *)v15, "\nen-gb");
  BYTE8(v15[1]) = 4;
  strcpy((char *)&v15[1] + 9, "de");
  v16 = 0;
  strcpy((char *)&v15[3], "\nde-de");
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 4;
  *(_WORD *)((char *)&v17 + 1) = 29541;
  BYTE3(v17) = 0;
  memset(v19, 0, sizeof(v19));
  strcpy((char *)v19, "\nes-es");
  BYTE8(v19[1]) = 4;
  strcpy((char *)&v19[1] + 9, "fr");
  v20 = 0;
  strcpy((char *)&v19[3], "\nfr-fr");
  v21 = 0;
  v22 = 0;
  LOBYTE(v21) = 4;
  *(_WORD *)((char *)&v21 + 1) = 29801;
  BYTE3(v21) = 0;
  memset(v23, 0, sizeof(v23));
  strcpy((char *)v23, "\nit-it");
  BYTE8(v23[1]) = 4;
  strcpy((char *)&v23[1] + 9, "pt");
  v24 = 0;
  strcpy((char *)&v23[3], "\npt-br");
  memset(v25, 0, sizeof(v25));
  v25[0] = 4;
  strcpy(&v25[1], "ru");
  memset(v26, 0, sizeof(v26));
  strcpy((char *)v26, "\nru-ru");
  BYTE8(v26[1]) = 4;
  strcpy((char *)&v26[1] + 9, "ja");
  v27 = 0;
  strcpy((char *)&v26[3], "\nja-jp");
  v28 = 0;
  v29 = 0;
  LOBYTE(v28) = 4;
  *(_WORD *)((char *)&v28 + 1) = 28523;
  BYTE3(v28) = 0;
  v30 = 0;
  memset(v31, 0, sizeof(v31));
  strcpy(v30.m128i_i8, "\nko-kr");
  BYTE8(v31[0]) = 4;
  strcpy((char *)v31 + 9, "zh");
  v32 = 0;
  v33 = 0;
  strcpy((char *)&v32, "\nzh-cn");
  v34 = 0;
  v35 = 0;
  LOBYTE(v34) = 14;
  *(_QWORD *)((char *)&v34 + 1) = 0x736E61682D687ALL;
  memset(v36, 0, sizeof(v36));
  strcpy((char *)v36, "\nzh-cn");
  BYTE8(v36[1]) = 14;
  strcpy((char *)&v36[1] + 9, "zh-hant");
  v37 = 0;
  v38 = 0;
  strcpy((char *)&v37, "\nzh-tw");
  v41 = 0;
  v39 = 12;
  strcpy(v40, "zh-cjv");
  v42 = 0;
  *(_QWORD *)&v43 = 0;
  strcpy((char *)&v42, "\nzh-cn");
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)&stru_2A138C0,
    (std::initializer_list<std::pair<const std::string,std::string > >)__PAIR128__(13, &__il));
  v9 = 78;
  do
  {
    while ( ((__int64)v11[v9 + 1] & 1) == 0 )
    {
      if ( (v10.m128i_i8[v9 * 8] & 1) != 0 )
        goto LABEL_83;
LABEL_80:
      v9 -= 6;
      if ( !(v9 * 8) )
        goto LABEL_84;
    }
    operator delete(v12[v9 + 1]);
    if ( (v10.m128i_i8[v9 * 8] & 1) == 0 )
      goto LABEL_80;
LABEL_83:
    operator delete(v11[v9]);
    v9 -= 6;
  }
  while ( v9 * 8 );
LABEL_84:
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A138C0,
    &dso_handle);
  _k = 0;
  qword_2A138F8 = 0;
  LOBYTE(_k) = 10;
  *(_DWORD *)((char *)&_k + 1) = 1965911653;
  *(_WORD *)((char *)&_k + 5) = 115;
  __cxa_atexit((void (*)(void *))&std::string::~string, &_k, &dso_handle);
  *(_OWORD *)&stru_2A13900.__table_.__p1_.__value_.__next_ = 0;
  stru_2A13900.__table_.__bucket_list_ = 0;
  stru_2A13900.__table_.__p3_.__value_ = 1.0;
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,RBX::Localization::DateTimeLocaleConfig>::~unordered_map,
    &stru_2A13900,
    &dso_handle);
  *(_OWORD *)&stru_2A13928.__p1_.__value_.__next_ = 0;
  stru_2A13928.__bucket_list_ = 0;
  stru_2A13928.__p3_.__value_ = 1.0;
  __cxa_atexit(
    (void (*)(void *))std::unordered_map<std::string,std::string>::~unordered_map,
    &stru_2A13928,
    &dso_handle);
  __il = 0;
  ptr = 0;
  LOBYTE(__il.__begin_) = 4;
  strcpy((char *)&__il.__begin_ + 1, "am");
  LODWORD(v15[0]) = 0;
  memset((char *)v15 + 8, 0, 28);
  BYTE8(v15[0]) = 4;
  strcpy((char *)v15 + 9, "AM");
  memset((char *)&v15[2] + 8, 0, 24);
  BYTE8(v15[2]) = 8;
  strcpy((char *)&v15[2] + 9, "a.m.");
  LODWORD(v16) = 0;
  v17 = 0;
  v18 = 0;
  LOBYTE(v17) = 8;
  *(_DWORD *)((char *)&v17 + 1) = 776810049;
  BYTE5(v17) = 0;
  LODWORD(v19[0]) = 0;
  memset((char *)v19 + 8, 0, 28);
  BYTE8(v19[0]) = 6;
  *(_DWORD *)((char *)v19 + 9) = 8556515;
  memset((char *)&v19[2] + 8, 0, 24);
  BYTE8(v19[2]) = 4;
  strcpy((char *)&v19[2] + 9, "pm");
  LODWORD(v20) = 12;
  v21 = 0;
  v22 = 0;
  LOBYTE(v21) = 4;
  *(_WORD *)((char *)&v21 + 1) = 19792;
  BYTE3(v21) = 0;
  LODWORD(v23[0]) = 12;
  memset((char *)v23 + 8, 0, 24);
  BYTE8(v23[0]) = 8;
  strcpy((char *)v23 + 9, "p.m.");
  LODWORD(v23[2]) = 12;
  memset((char *)&v23[2] + 8, 0, 24);
  BYTE8(v23[2]) = 8;
  strcpy((char *)&v23[2] + 9, "P.M.");
  LODWORD(v24) = 12;
  memset(v25, 0, sizeof(v25));
  v25[0] = 6;
  *(_DWORD *)&v25[1] = 9998307;
  LODWORD(v26[0]) = 12;
  std::unordered_map<std::string,int>::unordered_map(
    (std::unordered_map<std::string,int> *)&stru_2A13A38,
    (std::initializer_list<std::pair<const std::string,int> >)__PAIR128__(10, &__il));
  if ( (v25[0] & 1) != 0 )
  {
    operator delete(*(void **)&v25[16]);
    if ( (BYTE8(v23[2]) & 1) != 0 )
      goto LABEL_151;
LABEL_86:
    if ( (BYTE8(v23[0]) & 1) == 0 )
      goto LABEL_87;
LABEL_152:
    operator delete(*((void **)&v23[1] + 1));
    if ( (v21 & 1) != 0 )
      goto LABEL_153;
LABEL_88:
    if ( (BYTE8(v19[2]) & 1) == 0 )
      goto LABEL_89;
LABEL_154:
    operator delete(*((void **)&v19[3] + 1));
    if ( (BYTE8(v19[0]) & 1) != 0 )
      goto LABEL_155;
LABEL_90:
    if ( (v17 & 1) == 0 )
      goto LABEL_91;
LABEL_156:
    operator delete(v18);
    if ( (BYTE8(v15[2]) & 1) != 0 )
      goto LABEL_157;
LABEL_92:
    if ( (BYTE8(v15[0]) & 1) == 0 )
      goto LABEL_93;
LABEL_158:
    operator delete(*((void **)&v15[1] + 1));
    if ( ((__int64)__il.__begin_ & 1) != 0 )
LABEL_94:
      operator delete(ptr);
  }
  else
  {
    if ( (BYTE8(v23[2]) & 1) == 0 )
      goto LABEL_86;
LABEL_151:
    operator delete(*((void **)&v23[3] + 1));
    if ( (BYTE8(v23[0]) & 1) != 0 )
      goto LABEL_152;
LABEL_87:
    if ( (v21 & 1) == 0 )
      goto LABEL_88;
LABEL_153:
    operator delete(v22);
    if ( (BYTE8(v19[2]) & 1) != 0 )
      goto LABEL_154;
LABEL_89:
    if ( (BYTE8(v19[0]) & 1) == 0 )
      goto LABEL_90;
LABEL_155:
    operator delete(*((void **)&v19[1] + 1));
    if ( (v17 & 1) != 0 )
      goto LABEL_156;
LABEL_91:
    if ( (BYTE8(v15[2]) & 1) == 0 )
      goto LABEL_92;
LABEL_157:
    operator delete(*((void **)&v15[3] + 1));
    if ( (BYTE8(v15[0]) & 1) != 0 )
      goto LABEL_158;
LABEL_93:
    if ( ((__int64)__il.__begin_ & 1) != 0 )
      goto LABEL_94;
  }
  __cxa_atexit((void (*)(void *))std::unordered_map<std::string,int>::~unordered_map, &stru_2A13A38, &dso_handle);
}


// Address: 0x12d5150 | Name: _ZN3RBX12Localization10MyNumPunctD0Ev
void __fastcall RBX::Localization::MyNumPunct::~MyNumPunct(RBX::Localization::MyNumPunct *this)
{
  std::numpunct<char>::~numpunct();
  operator delete(this);
}


// Address: 0x12d5170 | Name: _ZNK3RBX12Localization10MyNumPunct16do_decimal_pointEv
char __fastcall RBX::Localization::MyNumPunct::do_decimal_point(const RBX::Localization::MyNumPunct *this)
{
  return *((_BYTE *)this + 49);
}


// Address: 0x12d5180 | Name: _ZNK3RBX12Localization10MyNumPunct16do_thousands_sepEv
char __fastcall RBX::Localization::MyNumPunct::do_thousands_sep(const RBX::Localization::MyNumPunct *this)
{
  return *((_BYTE *)this + 48);
}


