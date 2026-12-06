// Address: 0x1f1fbf0 | Name: _ZN3RBX11FastLogJSON15ProcessVariableERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_11FastVarType
void __fastcall RBX::FastLogJSON::ProcessVariable(
        RBX::FastLogJSON *this,
        const std::string *valueName,
        const std::string *valueData,
        FastVarType fastVarType)
{
  FLog::SetValue(valueName, valueData, fastVarType);
}


// Address: 0x1f1fc00 | Name: _ZN3RBX11FastLogJSON14DefaultHandlerERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
bool __fastcall RBX::FastLogJSON::DefaultHandler(
        RBX::FastLogJSON *this,
        const std::string *valueName,
        const std::string *valueData)
{
  RBX::FastLogJSON *v4; // rbp
  char *v5; // r12
  char *v6; // rax
  char v7; // al
  unsigned __int64 v8; // rdx
  char *v9; // rcx
  unsigned __int64 v10; // rdx
  int *v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  bool v16; // bl
  char *v17; // r12
  unsigned __int64 v18; // rdx
  int *v19; // rcx
  char *v20; // r12
  unsigned __int64 v21; // rdx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // rcx
  unsigned __int64 v27; // rdx
  char *v28; // rcx
  char *v29; // r15
  unsigned __int64 v30; // rax
  char *v31; // rbx
  unsigned __int64 v32; // rax
  char *v33; // r15
  unsigned __int64 v34; // rax
  size_t v35; // rax
  size_t v36; // rbx
  char *v37; // r14
  size_t v38; // rax
  size_t v39; // rbx
  char *v40; // r14
  size_t v41; // rbp
  size_t v42; // rbp
  bool v43; // zf
  char *v44; // rbx
  char *v45; // r15
  unsigned __int64 v46; // rax
  size_t v47; // rax
  size_t v48; // rbp
  char *v49; // r14
  size_t v50; // r15
  size_t v51; // rax
  size_t v52; // rbp
  char *v53; // r15
  size_t v54; // rax
  size_t v55; // rbp
  char *v56; // r14
  size_t v57; // rbx
  size_t v58; // rax
  size_t v59; // rbp
  size_t v60; // rax
  size_t v61; // rbx
  size_t v62; // rax
  size_t v63; // rbp
  size_t v64; // rax
  size_t v65; // rbx
  unsigned __int64 v66; // rdx
  char *v67; // rcx
  unsigned __int64 v68; // rdx
  char *v69; // rcx
  unsigned __int64 v70; // rdx
  char *v71; // rcx
  char *v72; // r12
  char *v73; // r12
  char *v74; // r12
  size_t v75; // rax
  size_t v76; // rbx
  char *v77; // r14
  RBX::FastLogJSON *v78; // r13
  size_t v79; // rbp
  size_t v80; // rax
  size_t v81; // rbx
  char *v82; // r14
  RBX::FastLogJSON *v83; // r13
  size_t v84; // rbp
  size_t v85; // rax
  size_t v86; // rbx
  char *v87; // r14
  RBX::FastLogJSON *v88; // r13
  size_t v89; // rbp
  struct _Unwind_Exception *v91; // rax
  struct _Unwind_Exception *v92; // rbx
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  const std::string *v95; // [rsp+18h] [rbp-40h]
  RBX::FastLogJSON *v96; // [rsp+20h] [rbp-38h]

  v4 = this;
  if ( !(_BYTE)byte_2AB7648 && __cxa_guard_acquire(&byte_2AB7648) )
  {
    xmmword_2AB7630 = 0;
    qword_2AB7640 = 0;
    xmmword_2AB7630 = 8;
    strcpy((char *)&xmmword_2AB7630 + 1, "FLog");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7630, &dso_handle);
    __cxa_guard_release(&byte_2AB7648);
  }
  if ( !(_BYTE)byte_2AB7668 && __cxa_guard_acquire(&byte_2AB7668) )
  {
    xmmword_2AB7650 = 0;
    qword_2AB7660 = 0;
    strcpy((char *)&xmmword_2AB7650, "\nFFlag");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7650, &dso_handle);
    __cxa_guard_release(&byte_2AB7668);
  }
  if ( !(_BYTE)byte_2AB7688 && __cxa_guard_acquire(&byte_2AB7688) )
  {
    xmmword_2AB7670 = 0;
    qword_2AB7680 = 0;
    xmmword_2AB7670 = 8;
    strcpy((char *)&xmmword_2AB7670 + 1, "FInt");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7670, &dso_handle);
    __cxa_guard_release(&byte_2AB7688);
  }
  if ( !(_BYTE)byte_2AB76A8 && __cxa_guard_acquire(&byte_2AB76A8) )
  {
    xmmword_2AB7690 = 0;
    qword_2AB76A0 = 0;
    xmmword_2AB7690 = 14;
    *(_QWORD *)((char *)&xmmword_2AB7690 + 1) = 0x676E6972745346LL;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7690, &dso_handle);
    __cxa_guard_release(&byte_2AB76A8);
  }
  if ( !(_BYTE)byte_2AB76C8 && __cxa_guard_acquire(&byte_2AB76C8) )
  {
    xmmword_2AB76B8 = 0;
    byte_2AB76B0 = 12;
    strcpy((char *)&dword_2AB76B1, "SFFlag");
    __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2AB76B0, &dso_handle);
    __cxa_guard_release(&byte_2AB76C8);
  }
  if ( !(_BYTE)byte_2AB76E8 && __cxa_guard_acquire(&byte_2AB76E8) )
  {
    xmmword_2AB76D0 = 0;
    qword_2AB76E0 = 0;
    strcpy((char *)&xmmword_2AB76D0, "\nDFLog");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB76D0, &dso_handle);
    __cxa_guard_release(&byte_2AB76E8);
  }
  if ( !(_BYTE)byte_2AB7708 && __cxa_guard_acquire(&byte_2AB7708) )
  {
    xmmword_2AB76F8 = 0;
    byte_2AB76F0 = 12;
    strcpy((char *)&dword_2AB76F1, "DFFlag");
    __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2AB76F0, &dso_handle);
    __cxa_guard_release(&byte_2AB7708);
  }
  if ( !(_BYTE)byte_2AB7728 && __cxa_guard_acquire(&byte_2AB7728) )
  {
    xmmword_2AB7710 = 0;
    qword_2AB7720 = 0;
    strcpy((char *)&xmmword_2AB7710, "\nDFInt");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7710, &dso_handle);
    __cxa_guard_release(&byte_2AB7728);
  }
  if ( !(_BYTE)byte_2AB7748 && __cxa_guard_acquire(&byte_2AB7748) )
  {
    xmmword_2AB7730 = 0;
    qword_2AB7740 = 0;
    xmmword_2AB7730 = 16;
    strcpy((char *)&xmmword_2AB7730 + 1, "DFString");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7730, &dso_handle);
    __cxa_guard_release(&byte_2AB7748);
  }
  if ( !(_BYTE)byte_2AB7768 && __cxa_guard_acquire(&byte_2AB7768) )
  {
    xmmword_2AB7750 = 0;
    qword_2AB7760 = 0;
    xmmword_2AB7750 = 20;
    strcpy((char *)&xmmword_2AB7750 + 1, "ABNewUsers");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7750, &dso_handle);
    __cxa_guard_release(&byte_2AB7768);
  }
  if ( !(_BYTE)byte_2AB7788 && __cxa_guard_acquire(&byte_2AB7788) )
  {
    BYTE1(qword_2AB7780) = 0;
    WORD1(qword_2AB7780) = 0;
    HIDWORD(qword_2AB7780) = 0;
    strcpy((char *)&xmmword_2AB7770, " ABNewStudioUser");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7770, &dso_handle);
    __cxa_guard_release(&byte_2AB7788);
  }
  if ( !(_BYTE)byte_2AB77A8 && __cxa_guard_acquire(&byte_2AB77A8) )
  {
    xmmword_2AB7790 = 0;
    qword_2AB77A0 = 0;
    xmmword_2AB7790 = 20;
    strcpy((char *)&xmmword_2AB7790 + 1, "ABAllUsers");
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7790, &dso_handle);
    __cxa_guard_release(&byte_2AB77A8);
  }
  v5 = (char *)valueName + 1;
  v6 = (char *)valueName + 1;
  if ( (*(_BYTE *)valueName & 1) != 0 )
    v6 = (char *)*((_QWORD *)valueName + 2);
  v7 = *v6;
  if ( v7 == 83 )
  {
    v18 = (unsigned __int64)byte_2AB76B0 >> 1;
    if ( (byte_2AB76B0 & 1) != 0 )
      v18 = xmmword_2AB76B8;
    v19 = &dword_2AB76B1;
    if ( (byte_2AB76B0 & 1) != 0 )
      v19 = (int *)*((_QWORD *)&xmmword_2AB76B8 + 1);
    v16 = 0;
    if ( (unsigned int)std::string::compare(valueName, 0, v18, v19, v18) )
      return v16;
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v5 = (char *)*((_QWORD *)valueName + 2);
    if ( (byte_2AB76B0 & 1) != 0 )
    {
      v20 = &v5[xmmword_2AB76B8];
      if ( v20 )
      {
LABEL_51:
        if ( *v20 == 58 && v20[1] == 58 )
          v20 += 2;
LABEL_105:
        dest = 0;
        ptr = 0;
        v35 = strlen(v20);
        if ( v35 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_314;
        v36 = v35;
        if ( v35 >= 0x17 )
        {
          v41 = (v35 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v37 = (char *)operator new(v41);
          ptr = v37;
          *(_QWORD *)&dest = v41 | 1;
          v4 = this;
          *((_QWORD *)&dest + 1) = v36;
        }
        else
        {
          LOBYTE(dest) = 2 * v35;
          v37 = (char *)&dest + 1;
          if ( !v35 )
            goto LABEL_117;
        }
        memcpy(v37, v20, v36);
LABEL_117:
        v37[v36] = 0;
        (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v4 + 24LL))(
          v4,
          &dest,
          valueData,
          4);
LABEL_286:
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        return 1;
      }
    }
    else
    {
      v20 = &v5[(unsigned __int64)byte_2AB76B0 >> 1];
      if ( v20 )
        goto LABEL_51;
    }
    v20 = 0;
    goto LABEL_105;
  }
  if ( v7 != 68 )
  {
    v21 = (unsigned __int64)xmmword_2AB7630 >> 1;
    if ( (xmmword_2AB7630 & 1) != 0 )
      v21 = *(&xmmword_2AB7630 + 1);
    v22 = (char *)&xmmword_2AB7630 + 1;
    if ( (xmmword_2AB7630 & 1) != 0 )
      v22 = (char *)qword_2AB7640;
    if ( (unsigned int)std::string::compare(valueName, 0, v21, v22, v21) )
    {
      v23 = (unsigned __int64)xmmword_2AB7650 >> 1;
      if ( (xmmword_2AB7650 & 1) != 0 )
        v23 = *(&xmmword_2AB7650 + 1);
      v24 = (char *)&xmmword_2AB7650 + 1;
      if ( (xmmword_2AB7650 & 1) != 0 )
        v24 = (char *)qword_2AB7660;
      if ( !(unsigned int)std::string::compare(valueName, 0, v23, v24, v23) )
      {
        v95 = valueData;
        v33 = (char *)valueName + 1;
        if ( (*(_BYTE *)valueName & 1) != 0 )
          v33 = (char *)*((_QWORD *)valueName + 2);
        if ( (xmmword_2AB7650 & 1) != 0 )
          v34 = *(&xmmword_2AB7650 + 1);
        else
          v34 = (unsigned __int64)xmmword_2AB7650 >> 1;
        v43 = &v33[v34] == 0;
        v53 = &v33[v34];
        v96 = this;
        if ( v43 )
        {
          v53 = 0;
        }
        else if ( *v53 == 58 && v53[1] == 58 )
        {
          v53 += 2;
        }
        dest = 0;
        ptr = 0;
        v54 = strlen(v53);
        if ( v54 >= 0xFFFFFFFFFFFFFFF0LL )
          goto LABEL_314;
        v55 = v54;
        if ( v54 >= 0x17 )
        {
          v57 = (v54 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v56 = (char *)operator new(v57);
          ptr = v56;
          *(_QWORD *)&dest = v57 | 1;
          *((_QWORD *)&dest + 1) = v55;
        }
        else
        {
          LOBYTE(dest) = 2 * v54;
          v56 = (char *)&dest + 1;
          if ( !v54 )
            goto LABEL_215;
        }
      }
      else
      {
        v25 = (unsigned __int64)xmmword_2AB7670 >> 1;
        if ( (xmmword_2AB7670 & 1) != 0 )
          v25 = *(&xmmword_2AB7670 + 1);
        v26 = (char *)&xmmword_2AB7670 + 1;
        if ( (xmmword_2AB7670 & 1) != 0 )
          v26 = (char *)qword_2AB7680;
        if ( !(unsigned int)std::string::compare(valueName, 0, v25, v26, v25) )
        {
          v95 = valueData;
          v45 = (char *)valueName + 1;
          if ( (*(_BYTE *)valueName & 1) != 0 )
            v45 = (char *)*((_QWORD *)valueName + 2);
          if ( (xmmword_2AB7670 & 1) != 0 )
            v46 = *(&xmmword_2AB7670 + 1);
          else
            v46 = (unsigned __int64)xmmword_2AB7670 >> 1;
          v43 = &v45[v46] == 0;
          v53 = &v45[v46];
          v96 = this;
          if ( v43 )
          {
            v53 = 0;
          }
          else if ( *v53 == 58 && v53[1] == 58 )
          {
            v53 += 2;
          }
          dest = 0;
          ptr = 0;
          v60 = strlen(v53);
          if ( v60 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_314;
          v55 = v60;
          if ( v60 >= 0x17 )
          {
            v61 = (v60 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v56 = (char *)operator new(v61);
            ptr = v56;
            *(_QWORD *)&dest = v61 | 1;
            *((_QWORD *)&dest + 1) = v55;
          }
          else
          {
            LOBYTE(dest) = 2 * v60;
            v56 = (char *)&dest + 1;
            if ( !v60 )
              goto LABEL_215;
          }
        }
        else
        {
          v27 = (unsigned __int64)xmmword_2AB7690 >> 1;
          if ( (xmmword_2AB7690 & 1) != 0 )
            v27 = *(&xmmword_2AB7690 + 1);
          v28 = (char *)&xmmword_2AB7690 + 1;
          if ( (xmmword_2AB7690 & 1) != 0 )
            v28 = (char *)qword_2AB76A0;
          v16 = 0;
          if ( (unsigned int)std::string::compare(valueName, 0, v27, v28, v27) )
          {
LABEL_219:
            v66 = (unsigned __int64)xmmword_2AB7750 >> 1;
            if ( (xmmword_2AB7750 & 1) != 0 )
              v66 = *(&xmmword_2AB7750 + 1);
            v67 = (char *)&xmmword_2AB7750 + 1;
            if ( (xmmword_2AB7750 & 1) != 0 )
              v67 = (char *)qword_2AB7760;
            if ( (unsigned int)std::string::compare(valueName, 0, v66, v67, v66) )
            {
              v68 = (unsigned __int64)xmmword_2AB7770 >> 1;
              if ( (xmmword_2AB7770 & 1) != 0 )
                v68 = *(&xmmword_2AB7770 + 1);
              v69 = (char *)&xmmword_2AB7770 + 1;
              if ( (xmmword_2AB7770 & 1) != 0 )
                v69 = (char *)qword_2AB7780;
              if ( (unsigned int)std::string::compare(valueName, 0, v68, v69, v68) )
              {
                v70 = (unsigned __int64)xmmword_2AB7790 >> 1;
                if ( (xmmword_2AB7790 & 1) != 0 )
                  v70 = *(&xmmword_2AB7790 + 1);
                v71 = (char *)&xmmword_2AB7790 + 1;
                if ( (xmmword_2AB7790 & 1) != 0 )
                  v71 = (char *)qword_2AB77A0;
                if ( (unsigned int)std::string::compare(valueName, 0, v70, v71, v70) )
                  return v16;
                if ( (*(_BYTE *)valueName & 1) != 0 )
                  v5 = (char *)*((_QWORD *)valueName + 2);
                if ( (xmmword_2AB7790 & 1) != 0 )
                {
                  v72 = &v5[*(&xmmword_2AB7790 + 1)];
                  if ( !v72 )
                    goto LABEL_278;
                }
                else
                {
                  v72 = &v5[(unsigned __int64)xmmword_2AB7790 >> 1];
                  if ( !v72 )
                  {
LABEL_278:
                    v72 = 0;
                    goto LABEL_279;
                  }
                }
                if ( *v72 == 58 && v72[1] == 58 )
                  v72 += 2;
LABEL_279:
                dest = 0;
                ptr = 0;
                v85 = strlen(v72);
                if ( v85 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_314;
                v86 = v85;
                if ( v85 >= 0x17 )
                {
                  v88 = v4;
                  v89 = (v85 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v87 = (char *)operator new(v89);
                  ptr = v87;
                  *(_QWORD *)&dest = v89 | 1;
                  v4 = v88;
                  *((_QWORD *)&dest + 1) = v86;
                }
                else
                {
                  LOBYTE(dest) = 2 * v85;
                  v87 = (char *)&dest + 1;
                  if ( !v85 )
                    goto LABEL_285;
                }
                memcpy(v87, v72, v86);
LABEL_285:
                v87[v86] = 0;
                (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v4 + 24LL))(
                  v4,
                  &dest,
                  valueData,
                  32);
                goto LABEL_286;
              }
              if ( (*(_BYTE *)valueName & 1) != 0 )
                v5 = (char *)*((_QWORD *)valueName + 2);
              if ( (xmmword_2AB7770 & 1) != 0 )
              {
                v74 = &v5[*(&xmmword_2AB7770 + 1)];
                if ( v74 )
                {
LABEL_251:
                  if ( *v74 == 58 && v74[1] == 58 )
                    v74 += 2;
LABEL_266:
                  dest = 0;
                  ptr = 0;
                  v80 = strlen(v74);
                  if ( v80 >= 0xFFFFFFFFFFFFFFF0LL )
                    goto LABEL_314;
                  v81 = v80;
                  if ( v80 >= 0x17 )
                  {
                    v83 = v4;
                    v84 = (v80 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                    v82 = (char *)operator new(v84);
                    ptr = v82;
                    *(_QWORD *)&dest = v84 | 1;
                    v4 = v83;
                    *((_QWORD *)&dest + 1) = v81;
                  }
                  else
                  {
                    LOBYTE(dest) = 2 * v80;
                    v82 = (char *)&dest + 1;
                    if ( !v80 )
                      goto LABEL_272;
                  }
                  memcpy(v82, v74, v81);
LABEL_272:
                  v82[v81] = 0;
                  (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v4 + 24LL))(
                    v4,
                    &dest,
                    valueData,
                    16);
                  goto LABEL_286;
                }
              }
              else
              {
                v74 = &v5[(unsigned __int64)xmmword_2AB7770 >> 1];
                if ( v74 )
                  goto LABEL_251;
              }
              v74 = 0;
              goto LABEL_266;
            }
            if ( (*(_BYTE *)valueName & 1) != 0 )
              v5 = (char *)*((_QWORD *)valueName + 2);
            if ( (xmmword_2AB7750 & 1) != 0 )
            {
              v73 = &v5[*(&xmmword_2AB7750 + 1)];
              if ( v73 )
              {
LABEL_243:
                if ( *v73 == 58 && v73[1] == 58 )
                  v73 += 2;
LABEL_257:
                dest = 0;
                ptr = 0;
                v75 = strlen(v73);
                if ( v75 >= 0xFFFFFFFFFFFFFFF0LL )
                  goto LABEL_314;
                v76 = v75;
                if ( v75 >= 0x17 )
                {
                  v78 = v4;
                  v79 = (v75 + 16) & 0xFFFFFFFFFFFFFFF0LL;
                  v77 = (char *)operator new(v79);
                  ptr = v77;
                  *(_QWORD *)&dest = v79 | 1;
                  v4 = v78;
                  *((_QWORD *)&dest + 1) = v76;
                }
                else
                {
                  LOBYTE(dest) = 2 * v75;
                  v77 = (char *)&dest + 1;
                  if ( !v75 )
                    goto LABEL_263;
                }
                memcpy(v77, v73, v76);
LABEL_263:
                v77[v76] = 0;
                (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v4 + 24LL))(
                  v4,
                  &dest,
                  valueData,
                  8);
                goto LABEL_286;
              }
            }
            else
            {
              v73 = &v5[(unsigned __int64)xmmword_2AB7750 >> 1];
              if ( v73 )
                goto LABEL_243;
            }
            v73 = 0;
            goto LABEL_257;
          }
          v95 = valueData;
          v29 = (char *)valueName + 1;
          if ( (*(_BYTE *)valueName & 1) != 0 )
            v29 = (char *)*((_QWORD *)valueName + 2);
          if ( (xmmword_2AB7690 & 1) != 0 )
            v30 = *(&xmmword_2AB7690 + 1);
          else
            v30 = (unsigned __int64)xmmword_2AB7690 >> 1;
          v43 = &v29[v30] == 0;
          v53 = &v29[v30];
          v96 = this;
          if ( v43 )
          {
            v53 = 0;
          }
          else if ( *v53 == 58 && v53[1] == 58 )
          {
            v53 += 2;
          }
          dest = 0;
          ptr = 0;
          v64 = strlen(v53);
          if ( v64 >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_314;
          v55 = v64;
          if ( v64 >= 0x17 )
          {
            v65 = (v64 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v56 = (char *)operator new(v65);
            ptr = v56;
            *(_QWORD *)&dest = v65 | 1;
            *((_QWORD *)&dest + 1) = v55;
          }
          else
          {
            LOBYTE(dest) = 2 * v64;
            v56 = (char *)&dest + 1;
            if ( !v64 )
              goto LABEL_215;
          }
        }
      }
      memcpy(v56, v53, v55);
LABEL_215:
      v56[v55] = 0;
      v4 = v96;
      valueData = v95;
      (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v96 + 24LL))(
        v96,
        &dest,
        v95,
        1);
      goto LABEL_216;
    }
    v31 = (char *)valueName + 1;
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v31 = (char *)*((_QWORD *)valueName + 2);
    if ( (xmmword_2AB7630 & 1) != 0 )
      v32 = *(&xmmword_2AB7630 + 1);
    else
      v32 = (unsigned __int64)xmmword_2AB7630 >> 1;
    v43 = &v31[v32] == 0;
    v44 = &v31[v32];
    v96 = this;
    if ( v43 )
    {
      v44 = 0;
    }
    else if ( *v44 == 58 && v44[1] == 58 )
    {
      v44 += 2;
    }
    dest = 0;
    ptr = 0;
    v47 = strlen(v44);
    if ( v47 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_314;
    v48 = v47;
    if ( v47 >= 0x17 )
    {
      v95 = valueData;
      v50 = (v47 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v49 = (char *)operator new(v50);
      ptr = v49;
      *(_QWORD *)&dest = v50 | 1;
      valueData = v95;
      *((_QWORD *)&dest + 1) = v48;
    }
    else
    {
      LOBYTE(dest) = 2 * v47;
      v49 = (char *)&dest + 1;
      if ( !v47 )
        goto LABEL_142;
    }
    memcpy(v49, v44, v48);
LABEL_142:
    v49[v48] = 0;
    v4 = v96;
    (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v96 + 24LL))(
      v96,
      &dest,
      valueData,
      1);
LABEL_216:
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    v16 = 1;
    goto LABEL_219;
  }
  v8 = (unsigned __int64)xmmword_2AB76D0 >> 1;
  if ( (xmmword_2AB76D0 & 1) != 0 )
    v8 = *(&xmmword_2AB76D0 + 1);
  v9 = (char *)&xmmword_2AB76D0 + 1;
  if ( (xmmword_2AB76D0 & 1) != 0 )
    v9 = (char *)qword_2AB76E0;
  if ( !(unsigned int)std::string::compare(valueName, 0, v8, v9, v8) )
  {
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v5 = (char *)*((_QWORD *)valueName + 2);
    if ( (xmmword_2AB76D0 & 1) != 0 )
    {
      v17 = &v5[*(&xmmword_2AB76D0 + 1)];
      if ( v17 )
      {
LABEL_83:
        if ( *v17 == 58 && v17[1] == 58 )
          v17 += 2;
LABEL_111:
        dest = 0;
        ptr = 0;
        v38 = strlen(v17);
        if ( v38 < 0xFFFFFFFFFFFFFFF0LL )
        {
          v39 = v38;
          if ( v38 >= 0x17 )
          {
            v42 = (v38 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v40 = (char *)operator new(v42);
            ptr = v40;
            *(_QWORD *)&dest = v42 | 1;
            v4 = this;
            *((_QWORD *)&dest + 1) = v39;
          }
          else
          {
            LOBYTE(dest) = 2 * v38;
            v40 = (char *)&dest + 1;
            if ( !v38 )
              goto LABEL_207;
          }
LABEL_206:
          memcpy(v40, v17, v39);
LABEL_207:
          v40[v39] = 0;
          (*(void (__fastcall **)(RBX::FastLogJSON *, __int128 *, const std::string *, __int64))(*(_QWORD *)v4 + 24LL))(
            v4,
            &dest,
            valueData,
            2);
          goto LABEL_286;
        }
LABEL_314:
        std::__basic_string_common<true>::__throw_length_error(&dest);
        v92 = v91;
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v92);
      }
    }
    else
    {
      v17 = &v5[(unsigned __int64)xmmword_2AB76D0 >> 1];
      if ( v17 )
        goto LABEL_83;
    }
    v17 = 0;
    goto LABEL_111;
  }
  v10 = (unsigned __int64)byte_2AB76F0 >> 1;
  if ( (byte_2AB76F0 & 1) != 0 )
    v10 = xmmword_2AB76F8;
  v11 = &dword_2AB76F1;
  if ( (byte_2AB76F0 & 1) != 0 )
    v11 = (int *)*((_QWORD *)&xmmword_2AB76F8 + 1);
  if ( !(unsigned int)std::string::compare(valueName, 0, v10, v11, v10) )
  {
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v5 = (char *)*((_QWORD *)valueName + 2);
    if ( (byte_2AB76F0 & 1) != 0 )
    {
      v17 = &v5[xmmword_2AB76F8];
      if ( v17 )
      {
LABEL_95:
        if ( *v17 == 58 && v17[1] == 58 )
          v17 += 2;
LABEL_145:
        dest = 0;
        ptr = 0;
        v51 = strlen(v17);
        if ( v51 < 0xFFFFFFFFFFFFFFF0LL )
        {
          v39 = v51;
          if ( v51 >= 0x17 )
          {
            v52 = (v51 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v40 = (char *)operator new(v52);
            ptr = v40;
            *(_QWORD *)&dest = v52 | 1;
            v4 = this;
            *((_QWORD *)&dest + 1) = v39;
          }
          else
          {
            LOBYTE(dest) = 2 * v51;
            v40 = (char *)&dest + 1;
            if ( !v51 )
              goto LABEL_207;
          }
          goto LABEL_206;
        }
        goto LABEL_314;
      }
    }
    else
    {
      v17 = &v5[(unsigned __int64)byte_2AB76F0 >> 1];
      if ( v17 )
        goto LABEL_95;
    }
    v17 = 0;
    goto LABEL_145;
  }
  v12 = (unsigned __int64)xmmword_2AB7710 >> 1;
  if ( (xmmword_2AB7710 & 1) != 0 )
    v12 = *(&xmmword_2AB7710 + 1);
  v13 = (char *)&xmmword_2AB7710 + 1;
  if ( (xmmword_2AB7710 & 1) != 0 )
    v13 = (char *)qword_2AB7720;
  if ( !(unsigned int)std::string::compare(valueName, 0, v12, v13, v12) )
  {
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v5 = (char *)*((_QWORD *)valueName + 2);
    if ( (xmmword_2AB7710 & 1) != 0 )
    {
      v17 = &v5[*(&xmmword_2AB7710 + 1)];
      if ( !v17 )
        goto LABEL_175;
    }
    else
    {
      v17 = &v5[(unsigned __int64)xmmword_2AB7710 >> 1];
      if ( !v17 )
      {
LABEL_175:
        v17 = 0;
        goto LABEL_176;
      }
    }
    if ( *v17 == 58 && v17[1] == 58 )
      v17 += 2;
LABEL_176:
    dest = 0;
    ptr = 0;
    v58 = strlen(v17);
    if ( v58 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v39 = v58;
      if ( v58 >= 0x17 )
      {
        v59 = (v58 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v40 = (char *)operator new(v59);
        ptr = v40;
        *(_QWORD *)&dest = v59 | 1;
        v4 = this;
        *((_QWORD *)&dest + 1) = v39;
      }
      else
      {
        LOBYTE(dest) = 2 * v58;
        v40 = (char *)&dest + 1;
        if ( !v58 )
          goto LABEL_207;
      }
      goto LABEL_206;
    }
    goto LABEL_314;
  }
  v14 = (unsigned __int64)xmmword_2AB7730 >> 1;
  if ( (xmmword_2AB7730 & 1) != 0 )
    v14 = *(&xmmword_2AB7730 + 1);
  v15 = (char *)&xmmword_2AB7730 + 1;
  if ( (xmmword_2AB7730 & 1) != 0 )
    v15 = (char *)qword_2AB7740;
  v16 = 0;
  if ( !(unsigned int)std::string::compare(valueName, 0, v14, v15, v14) )
  {
    if ( (*(_BYTE *)valueName & 1) != 0 )
      v5 = (char *)*((_QWORD *)valueName + 2);
    if ( (xmmword_2AB7730 & 1) != 0 )
    {
      v17 = &v5[*(&xmmword_2AB7730 + 1)];
      if ( !v17 )
        goto LABEL_200;
    }
    else
    {
      v17 = &v5[(unsigned __int64)xmmword_2AB7730 >> 1];
      if ( !v17 )
      {
LABEL_200:
        v17 = 0;
        goto LABEL_201;
      }
    }
    if ( *v17 == 58 && v17[1] == 58 )
      v17 += 2;
LABEL_201:
    dest = 0;
    ptr = 0;
    v62 = strlen(v17);
    if ( v62 < 0xFFFFFFFFFFFFFFF0LL )
    {
      v39 = v62;
      if ( v62 >= 0x17 )
      {
        v63 = (v62 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v40 = (char *)operator new(v63);
        ptr = v40;
        *(_QWORD *)&dest = v63 | 1;
        v4 = this;
        *((_QWORD *)&dest + 1) = v39;
      }
      else
      {
        LOBYTE(dest) = 2 * v62;
        v40 = (char *)&dest + 1;
        if ( !v62 )
          goto LABEL_207;
      }
      goto LABEL_206;
    }
    goto LABEL_314;
  }
  return v16;
}


// Address: 0x1f210e0 | Name: _GLOBAL__sub_I_FastLogJSON.cpp
void __cdecl GLOBAL__sub_I_FastLogJSON_cpp()
{
  qword_2AB7618 = (__int64)boost::system::generic_category();
  qword_2AB7620 = (__int64)boost::system::generic_category();
  qword_2AB7628 = (__int64)boost::system::system_category();
}


