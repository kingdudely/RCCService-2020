// Address: 0x172f7e0 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VideoQualitySettings");
  *(_QWORD *)this = &off_28DBCF8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28DBD30, 3);
  RBX::Reflection::EnumDescriptor::_addLegacyPairs(this, &stru_28DBD60, 3);
}


// Address: 0x172f840 | Name: _ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "UploadSetting");
  *(_QWORD *)this = &off_28DBF28;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28DBD90, 3);
  RBX::Reflection::EnumDescriptor::_addLegacyName(this, "Ask me first", 1);
}


// Address: 0x172f8a0 | Name: _ZNK3RBX12GameSettings11getCoreDirsEv
RBX::GameSettings *__fastcall RBX::GameSettings::getCoreDirs(RBX::GameSettings *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 176);
  return this;
}


// Address: 0x172f8c0 | Name: _ZN3RBX12GameSettings11setCoreDirsENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameSettings::setCoreDirs(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  const void *v13; // rsi
  unsigned __int64 v14; // r13
  _BYTE *v15; // r14
  signed __int64 v16; // r13
  _BYTE *v17; // rbp
  _BYTE *v18; // rbx
  unsigned __int64 v19; // rax
  signed __int64 v20; // r13
  signed __int64 v21; // r13
  _BYTE *v22; // rax
  _BYTE *v23; // rax
  _BYTE *v24; // rax
  _BYTE *v25; // r12
  _BYTE *v26; // rbp
  void *v27; // r14
  signed __int64 v28; // rbx
  unsigned __int64 v29; // r12
  size_t v30; // r12
  char *v31; // r12
  RBX::Instance *v32; // r14
  char *v33; // rax
  char *v34; // rbx
  char *v35; // r15
  const std::string *p_dest; // r12
  const char *v37; // r13
  size_t v38; // rax
  size_t v39; // rbp
  void *v40; // r14
  const char *v41; // rbx
  const std::string *v42; // r13
  char *v43; // r12
  size_t v44; // r15
  _BYTE *v45; // rax
  unsigned __int64 v46; // r8
  __m128i si128; // xmm1
  _BYTE *v48; // rdx
  unsigned __int64 v49; // rsi
  __int64 v50; // rdi
  __m128i v51; // xmm0
  int v52; // ecx
  __int16 epi16; // bp
  __int16 v54; // bp
  __int16 v55; // bp
  __int16 v56; // bp
  __int16 v57; // bp
  __int16 v58; // bp
  _BYTE *v59; // rax
  void *v60; // rdx
  void *v61; // rsi
  __int64 v62; // rcx
  void *v63; // rdi
  void **v64; // rbx
  void **v65; // rax
  void **v66; // rbp
  void *v67; // rdi
  struct _Unwind_Exception *v68; // rax
  struct _Unwind_Exception *v69; // r14
  void *v70; // rdi
  void **v71; // rbp
  void **v72; // rax
  void **v73; // rbx
  void *v74; // rdi
  void *src[2]; // [rsp+0h] [rbp-A8h] BYREF
  _BYTE *v76; // [rsp+10h] [rbp-98h]
  void *v77[2]; // [rsp+20h] [rbp-88h] BYREF
  void *v78; // [rsp+30h] [rbp-78h]
  __int128 dest; // [rsp+40h] [rbp-68h] BYREF
  void *ptr; // [rsp+50h] [rbp-58h]
  void **v81; // [rsp+60h] [rbp-48h]
  RBX::Instance *v82; // [rsp+68h] [rbp-40h]
  char *v83; // [rsp+70h] [rbp-38h]

  v8 = *(unsigned __int8 *)(a1 + 176);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *(_QWORD *)(a1 + 184);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 == v12 )
  {
    if ( (v11 & 1) != 0 )
      v13 = (const void *)*((_QWORD *)a2 + 2);
    else
      v13 = a2 + 1;
    if ( (v8 & 1) != 0 )
    {
      if ( !v10 || !memcmp(*(const void **)(a1 + 192), v13, v10) )
        return;
    }
    else
    {
      if ( !v10 )
        return;
      v8 = 0;
      while ( 1 )
      {
        LODWORD(v10) = *(unsigned __int8 *)(a1 + v8 + 177);
        if ( (_BYTE)v10 != *((_BYTE *)v13 + v8) )
          break;
        if ( v9 == (void *)++v8 )
          return;
      }
    }
  }
  std::string::operator=((soap *)(a1 + 176), (int)a2, v10, (void *)v8, a5, a6);
  *(_OWORD *)v77 = 0;
  v78 = 0;
  v14 = *(unsigned __int8 *)(a1 + 176);
  if ( (v14 & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 184);
    v15 = *(_BYTE **)(a1 + 192);
  }
  else
  {
    v15 = (_BYTE *)(a1 + 177);
    v16 = v14 >> 1;
  }
  v17 = &v15[v16];
  *(_OWORD *)src = 0;
  v76 = 0;
  v82 = (RBX::Instance *)a1;
  if ( !v16 )
  {
    v81 = &src[1];
    v25 = 0;
    v18 = 0;
    goto LABEL_31;
  }
  if ( v16 < 0 )
    goto LABEL_115;
  v18 = operator new(v16);
  src[1] = v18;
  src[0] = v18;
  v76 = &v18[v16];
  v19 = v16 - 1;
  v20 = v16 & 3;
  if ( v20 )
  {
    v21 = -v20;
    do
    {
      *v18 = *v15++;
      v18 = ++src[1];
      ++v21;
    }
    while ( v21 );
  }
  if ( v19 >= 3 )
  {
    do
    {
      *v18 = *v15;
      v22 = src[1]++;
      v22[1] = v15[1];
      v23 = src[1]++;
      v23[1] = v15[2];
      v24 = src[1]++;
      v24[1] = v15[3];
      v18 = ++src[1];
      v15 += 4;
    }
    while ( v15 != v17 );
  }
  v25 = v76;
  v81 = &src[1];
  if ( v18 >= v76 )
  {
LABEL_31:
    v27 = src[0];
    v28 = v18 - (char *)src[0];
    if ( v28 + 1 < 0 )
    {
LABEL_114:
      std::__vector_base_common<true>::__throw_length_error(src);
LABEL_115:
      std::__vector_base_common<true>::__throw_length_error(src);
      v69 = v68;
      v70 = src[0];
      if ( src[0] )
      {
        *v81 = src[0];
        operator delete(v70);
      }
      v71 = (void **)v77[0];
      if ( v77[0] )
      {
        v72 = (void **)v77[1];
        if ( v77[1] == v77[0] )
        {
          v74 = v77[0];
        }
        else
        {
          do
          {
            v73 = v72 - 3;
            if ( (*(_BYTE *)(v72 - 3) & 1) != 0 )
              operator delete(*(v72 - 1));
            v72 = v73;
          }
          while ( v71 != v73 );
          v74 = v77[0];
        }
        v77[1] = v71;
        operator delete(v74);
      }
      _Unwind_Resume(v69);
    }
    v29 = v25 - (char *)src[0];
    if ( v29 > 0x3FFFFFFFFFFFFFFELL )
    {
      v30 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v30 = 2 * v29;
      if ( v30 < v28 + 1 )
        v30 = v28 + 1;
      if ( !v30 )
      {
        v30 = 0;
        v26 = 0;
LABEL_39:
        v31 = &v26[v30];
        v26[v28] = 0;
        if ( v28 > 0 )
          memcpy(v26, v27, v28);
        src[0] = v26;
        *v81 = &v26[v28 + 1];
        v76 = v31;
        if ( v27 )
          operator delete(v27);
        goto LABEL_43;
      }
    }
    v26 = operator new(v30);
    goto LABEL_39;
  }
  *v18 = 0;
  ++src[1];
  v26 = src[0];
LABEL_43:
  v32 = v82;
  v33 = strtok(v26, ";");
  if ( !v33 )
    goto LABEL_102;
  v34 = v33;
  v35 = (char *)&dest + 1;
  p_dest = (const std::string *)&dest;
  v37 = ";";
  do
  {
    dest = 0;
    ptr = 0;
    v38 = strlen(v34);
    if ( v38 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      goto LABEL_114;
    }
    v39 = v38;
    if ( v38 >= 0x17 )
    {
      v83 = v34;
      v41 = v37;
      v42 = p_dest;
      v43 = v35;
      v44 = (v38 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v40 = operator new(v44);
      ptr = v40;
      *(_QWORD *)&dest = v44 | 1;
      *((_QWORD *)&dest + 1) = v39;
      v35 = v43;
      p_dest = v42;
      v37 = v41;
      v34 = v83;
    }
    else
    {
      LOBYTE(dest) = 2 * v38;
      v40 = v35;
      if ( !v38 )
        goto LABEL_51;
    }
    memcpy(v40, v34, v39);
LABEL_51:
    *((_BYTE *)v40 + v39) = 0;
    if ( (dest & 1) != 0 )
    {
      v45 = ptr;
      v46 = *((_QWORD *)&dest + 1);
    }
    else
    {
      v46 = (unsigned __int64)(unsigned __int8)dest >> 1;
      v45 = v35;
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E67F0);
    if ( v46 )
    {
      v48 = v45;
      if ( v46 < 0x10 )
        goto LABEL_91;
      v49 = v46 & 0xFFFFFFFFFFFFFFF0LL;
      v48 = &v45[v46 & 0xFFFFFFFFFFFFFFF0LL];
      v50 = 0;
      do
      {
        v51 = _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)&v45[v50]), si128);
        v52 = _mm_cvtsi128_si32(v51);
        if ( (v52 & 1) != 0 )
          v45[v50] = 47;
        if ( (v52 & 0x100) != 0 )
          v45[v50 + 1] = 47;
        if ( (v52 & 0x10000) != 0 )
          v45[v50 + 2] = 47;
        if ( (v52 & 0x1000000) != 0 )
          v45[v50 + 3] = 47;
        epi16 = _mm_extract_epi16(v51, 2);
        if ( (epi16 & 1) != 0 )
          v45[v50 + 4] = 47;
        if ( (epi16 & 0x100) != 0 )
          v45[v50 + 5] = 47;
        v54 = _mm_extract_epi16(v51, 3);
        if ( (v54 & 1) != 0 )
          v45[v50 + 6] = 47;
        if ( (v54 & 0x100) != 0 )
          v45[v50 + 7] = 47;
        v55 = _mm_extract_epi16(v51, 4);
        if ( (v55 & 1) != 0 )
          v45[v50 + 8] = 47;
        if ( (v55 & 0x100) != 0 )
          v45[v50 + 9] = 47;
        v56 = _mm_extract_epi16(v51, 5);
        if ( (v56 & 1) != 0 )
          v45[v50 + 10] = 47;
        if ( (v56 & 0x100) != 0 )
          v45[v50 + 11] = 47;
        v57 = _mm_extract_epi16(v51, 6);
        if ( (v57 & 1) != 0 )
          v45[v50 + 12] = 47;
        if ( (v57 & 0x100) != 0 )
          v45[v50 + 13] = 47;
        v58 = _mm_extract_epi16(v51, 7);
        if ( (v58 & 1) != 0 )
          v45[v50 + 14] = 47;
        if ( (v58 & 0x100) != 0 )
          v45[v50 + 15] = 47;
        v50 += 16;
      }
      while ( v49 != v50 );
      if ( v46 != v49 )
      {
LABEL_91:
        v59 = &v45[v46];
        do
        {
          if ( *v48 == 92 )
            *v48 = 47;
          ++v48;
        }
        while ( v59 != v48 );
      }
    }
    if ( v77[1] == v78 )
    {
      std::vector<std::string>::__push_back_slow_path<std::string const&>((std::vector<std::string> *)v77, p_dest);
    }
    else
    {
      std::string::basic_string(v77[1], p_dest);
      v77[1] = (char *)v77[1] + 24;
    }
    v34 = strtok(0, v37);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
  }
  while ( v34 );
  v32 = v82;
LABEL_102:
  v60 = (void *)xmmword_2A0EBC8;
  v61 = (void *)*((_QWORD *)&xmmword_2A0EBC8 + 1);
  *(void **)&xmmword_2A0EBC8 = v77[0];
  v77[0] = v60;
  *((void **)&xmmword_2A0EBC8 + 1) = v77[1];
  v77[1] = v61;
  v62 = qword_2A0EBD8;
  qword_2A0EBD8 = (__int64)v78;
  v78 = (void *)v62;
  RBX::Instance::raisePropertyChanged(v32, &prop_AdditionalCoreDirs);
  v63 = src[0];
  if ( src[0] )
  {
    *v81 = src[0];
    operator delete(v63);
  }
  v64 = (void **)v77[0];
  if ( v77[0] )
  {
    v65 = (void **)v77[1];
    if ( v77[1] == v77[0] )
    {
      v67 = v77[0];
    }
    else
    {
      do
      {
        v66 = v65 - 3;
        if ( (*(_BYTE *)(v65 - 3) & 1) != 0 )
          operator delete(*(v65 - 1));
        v65 = v66;
      }
      while ( v64 != v66 );
      v67 = v77[0];
    }
    v77[1] = v64;
    operator delete(v67);
  }
}


// Address: 0x172ffb0 | Name: _ZNK3RBX12GameSettings24getOverrideStarterScriptEv
RBX::GameSettings *__fastcall RBX::GameSettings::getOverrideStarterScript(RBX::GameSettings *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 200);
  return this;
}


// Address: 0x172ffd0 | Name: _ZN3RBX12GameSettings24setOverrideStarterScriptENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameSettings::setOverrideStarterScript(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 v8; // rcx
  void *v9; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9

  v8 = *((unsigned __int8 *)this + 200);
  v9 = (void *)(v8 >> 1);
  v10 = v8 >> 1;
  if ( (v8 & 1) != 0 )
    v10 = *((_QWORD *)this + 26);
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( v10 != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (v8 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v8 = 0;
    while ( 1 )
    {
      LODWORD(v10) = *((unsigned __int8 *)this + v8 + 201);
      if ( (_BYTE)v10 != v13[v8] )
        break;
      if ( v9 == (void *)++v8 )
        return;
    }
    goto LABEL_18;
  }
  if ( v10 && memcmp(*((const void **)this + 27), v13, v10) )
  {
LABEL_18:
    std::string::operator=((soap *)((char *)this + 200), (int)a2, v10, (void *)v8, a5, a6);
    std::string::operator=((soap *)&xmmword_2A0EBB0, (_DWORD)this + 200, v14, v15, v16, v17);
    RBX::Instance::raisePropertyChanged(this, &prop_OverrideStarterScript);
  }
}


// Address: 0x17300b0 | Name: _ZN3RBX12GameSettings22setVideoQualitySettingENS0_12VideoQualityE
void __fastcall RBX::GameSettings::setVideoQualitySetting(
        RBX::GameSettings *this,
        RBX::GameSettings::VideoQuality value)
{
  if ( *((_DWORD *)this + 59) != value )
  {
    *((_DWORD *)this + 59) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_videoSettings);
  }
}


// Address: 0x17300d0 | Name: _ZN3RBX12GameSettingsC2Ev
void __fastcall RBX::GameSettings::GameSettings(RBX::GameSettings *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  char v2[13]; // [rsp+1h] [rbp-47h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-3Ah]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::GlobalAdvancedSettingsItem(
    (RBX::GlobalAdvancedSettingsItem<RBX::GameSettings> *)this,
    "GameSettings");
  *(_QWORD *)this = &off_28DBDD0;
  *(_QWORD *)((char *)this + 132) = 0x3200000064LL;
  *((_DWORD *)this + 35) = 5;
  *((_WORD *)this + 72) = 256;
  *(_OWORD *)((char *)this + 148) = xmmword_3E85F0;
  *(_QWORD *)((char *)this + 164) = 0xBF800000BF800000LL;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 177) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = 1;
  *((_BYTE *)this + 240) = 1;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "Game Options");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1730260 | Name: _ZN3RBX12GameSettingsD2Ev
void __fastcall RBX::GameSettings::~GameSettings(RBX::GameSettings *this)
{
  *(_QWORD *)this = &off_28DBDD0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  *(_QWORD *)this = &off_28DC428;
  qword_29F1548 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x17302d0 | Name: _ZN3RBX12GameSettingsD0Ev
void __fastcall RBX::GameSettings::~GameSettings(RBX::GameSettings *this)
{
  *(_QWORD *)this = &off_28DBDD0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  *(_QWORD *)this = &off_28DC428;
  qword_29F1548 = 0;
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1730340 | Name: _ZN3RBX12GameSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GameSettings::setName(RBX::GameSettings *this, const std::string *newName)
{
  char v2; // [rsp+0h] [rbp-28h] BYREF
  char v3[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v4; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  v2 = 24;
  strcpy(v3, "Game Options");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x17303b0 | Name: _ZN3RBX12GameSettings15setSoundEnabledEb
void __fastcall RBX::GameSettings::setSoundEnabled(RBX::GameSettings *this, bool value)
{
  *((_BYTE *)this + 240) = value;
}


// Address: 0x17303c0 | Name: _Z22Class_getDescriptorPtrPN3RBX12GameSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GameSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3CFB0;
  if ( !qword_2A3CFB0 )
  {
    if ( !(_BYTE)byte_2A3D2F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A3D2F0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3CFB8,
          v2,
          "GameSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3CFB8, &dso_handle);
        __cxa_guard_release(&byte_2A3D2F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3CFB8;
    qword_2A3CFB0 = (RBX::Reflection::ClassDescriptor *)&unk_2A3CFB8;
  }
  return result;
}


// Address: 0x17304b0 | Name: _Z16Class_getNamePtrPN3RBX12GameSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GameSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3D2F8;
  if ( !qword_2A3D2F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3D2F8 = result;
  }
  return result;
}


// Address: 0x17304e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12GameSettings12VideoQualityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameSettings::VideoQuality>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton();
}


// Address: 0x17304f0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12GameSettings12VideoQualityEE9singletonEv();
}


// Address: 0x1730500 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12GameSettings24DEPRECATED_UploadSettingEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::GameSettings::DEPRECATED_UploadSetting>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton();
}


// Address: 0x1730510 | Name: j__ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12GameSettings24DEPRECATED_UploadSettingEE9singletonEv();
}


// Address: 0x17321d0 | Name: _GLOBAL__sub_I_GameSettings.cpp
void __cdecl GLOBAL__sub_I_GameSettings_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v15; // [rsp+38h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v16; // [rsp+50h] [rbp-48h]

  qword_2A3CAB8 = (__int64)boost::system::generic_category();
  qword_2A3CAC0 = (__int64)boost::system::generic_category();
  qword_2A3CAC8 = (__int64)boost::system::system_category();
  v15.isDeprecated = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&v15.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_ChatHistory,
    "ChatHistory",
    "Online",
    (int *)&inputbuff.encodingTable[5].bitLength + 1,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_ChatHistory,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&v15.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_ReportAbuseChatHistory,
    "ReportAbuseChatHistory",
    "Online",
    (int *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flagsa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_ReportAbuseChatHistory,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&v15.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_ChatScrollLength,
    "ChatScrollLength",
    "Online",
    (int *)&inputbuff.encodingTable[6].encoding + 1,
    RBX::Security::Permissions::None,
    flagsb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_ChatScrollLength,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&v15.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_SoftwareSound,
    "SoftwareSound",
    "Sound",
    (bool *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    flagsc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_SoftwareSound,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v15,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&v15.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = v15.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_CollisionSoundEnabled,
    (const char *)&stru_43C425.throttledRequestCount.increment + 2,
    "Sound",
    (bool *)&inputbuff.encodingTable[6].bitLength + 1,
    RBX::Security::Permissions::None,
    flagsd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_CollisionSoundEnabled,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v15,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&flagse.flags = *(_QWORD *)&v15.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = v15.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_CollisionSoundVolume,
    "CollisionSoundVolume",
    "Sound",
    (float *)&inputbuff.encodingTable[6].bitLength + 1,
    RBX::Security::Permissions::None,
    flagse);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_CollisionSoundVolume,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v15,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&v15.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = v15.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_MaxCollisionSounds,
    "MaxCollisionSounds",
    "Sound",
    (int *)&inputbuff.encodingTable[7],
    RBX::Security::Permissions::None,
    flagsf);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_MaxCollisionSounds,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&v15.flags;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_bubbleChatMaxBubbles,
    "BubbleChatMaxBubbles",
    "Online",
    (int *)&inputbuff.encodingTable[7].encoding + 1,
    RBX::Security::Permissions::None,
    flagsg);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_bubbleChatMaxBubbles,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&v15.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_bubbleChatLifetime,
    "BubbleChatLifetime",
    "Online",
    (float *)&inputbuff.encodingTable[7].bitLength,
    RBX::Security::Permissions::None,
    flagsh);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_bubbleChatLifetime,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v16.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setCoreDirs;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&v15.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setCoreDirs;
  RBX::Reflection::PropDescriptor<RBX::GameSettings,std::string>::PropDescriptor<std::string (RBX::GameSettings::*)(void)const,void (RBX::GameSettings::*)(std::string)>(
    &prop_AdditionalCoreDirs,
    "AdditionalCoreIncludeDirs",
    "Directories",
    (std::string (*)(const RBX::GameSettings *))RBX::GameSettings::getCoreDirs,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    RBX::Security::Permissions::None,
    *(__int64 *)&v15.flags,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_AdditionalCoreDirs,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v16.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setOverrideStarterScript;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&v15.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setOverrideStarterScript;
  RBX::Reflection::PropDescriptor<RBX::GameSettings,std::string>::PropDescriptor<std::string (RBX::GameSettings::*)(void)const,void (RBX::GameSettings::*)(std::string)>(
    &prop_OverrideStarterScript,
    "OverrideStarterScript",
    "Script",
    (std::string (*)(const RBX::GameSettings *))RBX::GameSettings::getOverrideStarterScript,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None,
    *(__int64 *)&v15.flags,
    RBX::Security::Permissions::RobloxScript);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &prop_OverrideStarterScript,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&v15.flags;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_hardwareMouse,
    "HardwareMouse",
    "Input",
    (bool *)&inputbuff.encodingTable[12],
    RBX::Security::Permissions::None,
    flagsk);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_hardwareMouse,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v16.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setVideoQualitySetting;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&v15.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GameSettings::setVideoQualitySetting;
  RBX::Reflection::EnumPropDescriptor<RBX::GameSettings,RBX::GameSettings::VideoQuality>::EnumPropDescriptor<RBX::GameSettings::VideoQuality (RBX::GameSettings::*)(void)const,void (RBX::GameSettings::*)(RBX::GameSettings::VideoQuality)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::GameSettings,RBX::GameSettings::VideoQuality> *)&prop_videoSettings,
    "VideoQuality",
    "Video",
    RBX::GameSettings::getVideoQualitySetting,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GameSettings,RBX::GameSettings::VideoQuality>::~EnumPropDescriptor,
    (void *)&prop_videoSettings,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::EventDesc<RBX::GameSettings,void ()(bool),rbx::signal<void ()(bool)>,rbx::signal<void ()(bool)> RBX::GameSettings::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::GameSettings,void (bool),rbx::signal<void (bool)>,rbx::signal<void (bool)> RBX::GameSettings::*> *)&event_videoRecordingRequest,
    (rbx::signal<void (bool)> *)&inputbuff.encodingTable[11].bitLength,
    "VideoRecordingChangeRequest",
    "recording",
    RBX::Security::Permissions::RobloxScript,
    v0,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor,
    &event_videoRecordingRequest,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&v15.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v15.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::GameSettings>(
    &prop_videoCaptureEnabled,
    "VideoCaptureEnabled",
    "Video",
    (bool *)&inputbuff.encodingTable[12].encoding + 1,
    RBX::Security::Permissions::None,
    flagsm);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_videoCaptureEnabled,
    &dso_handle);
  RBX::GlobalAdvancedSettings::itemInitFunctions[0] = RBX::GlobalAdvancedSettingsItem<RBX::GameSettings>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A3D304 = 0;
  RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton();
  dword_2A3D308 = 0;
  RBX::Reflection::EnumDesc<RBX::GameSettings::VideoQuality>::singleton();
  dword_2A3D30C = 0;
  RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton();
  dword_2A3D310 = 0;
  RBX::Reflection::EnumDesc<RBX::GameSettings::DEPRECATED_UploadSetting>::singleton();
}


