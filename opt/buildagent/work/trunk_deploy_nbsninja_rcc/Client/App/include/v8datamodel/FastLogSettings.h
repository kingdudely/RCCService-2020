// Address: 0x1621da0 | Name: _ZN3RBX17ClientAppSettings26ReadValueAllowVideoPreRollEPKc
void __fastcall RBX::ClientAppSettings::ReadValueAllowVideoPreRoll(const char *stream)
{
  *(_BYTE *)(qword_2A34BD8 + 64) = SimpleJSON::ParseBool(stream);
}


// Address: 0x1621dc0 | Name: _ZN3RBX17ClientAppSettings36ReadValueVideoPreRollWaitTimeSecondsEPKc
void __fastcall RBX::ClientAppSettings::ReadValueVideoPreRollWaitTimeSeconds(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 68) = strtol(stream, 0, 10);
}


// Address: 0x1621de0 | Name: _ZN3RBX17ClientAppSettings21ReadValueStartPageUrlEPKc
void __fastcall RBX::ClientAppSettings::ReadValueStartPageUrl(const char *stream)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  __int128 dest; // [rsp+0h] [rbp-38h] BYREF
  char *v9; // [rsp+10h] [rbp-28h]

  dest = 0;
  v9 = 0;
  v1 = strlen(stream);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v7);
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    v9 = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, stream, v2);
  v3[v2] = 0;
  v5 = qword_2A34BD8;
  v6 = qword_2A34BD8 + 88;
  if ( (*(_BYTE *)(qword_2A34BD8 + 88) & 1) != 0 )
  {
    **(_BYTE **)(qword_2A34BD8 + 104) = 0;
    *(_QWORD *)(v5 + 96) = 0;
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  std::string::reserve(v6, 0);
  *(_QWORD *)(v6 + 16) = v9;
  *(_OWORD *)v6 = dest;
}


// Address: 0x1621ed0 | Name: _ZN3RBX17ClientAppSettings32ReadValueWebDocAddressBarEnabledEPKc
void __fastcall RBX::ClientAppSettings::ReadValueWebDocAddressBarEnabled(const char *stream)
{
  *(_BYTE *)(qword_2A34BD8 + 144) = SimpleJSON::ParseBool(stream);
}


// Address: 0x1621ef0 | Name: _ZN3RBX17ClientAppSettings39ReadValueCaptureQTStudioCountersEnabledEPKc
void __fastcall RBX::ClientAppSettings::ReadValueCaptureQTStudioCountersEnabled(const char *stream)
{
  *(_BYTE *)(qword_2A34BD8 + 72) = SimpleJSON::ParseBool(stream);
}


// Address: 0x1621f10 | Name: _ZN3RBX17ClientAppSettings41ReadValueCaptureCountersIntervalInMinutesEPKc
void __fastcall RBX::ClientAppSettings::ReadValueCaptureCountersIntervalInMinutes(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 76) = strtol(stream, 0, 10);
}


// Address: 0x1621f30 | Name: _ZN3RBX17ClientAppSettings45ReadValueCaptureSlowCountersIntervalInSecondsEPKc
void __fastcall RBX::ClientAppSettings::ReadValueCaptureSlowCountersIntervalInSeconds(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 80) = strtol(stream, 0, 10);
}


// Address: 0x1621f50 | Name: _ZN3RBX17ClientAppSettings33ReadValuePublishedProjectsPageUrlEPKc
void __fastcall RBX::ClientAppSettings::ReadValuePublishedProjectsPageUrl(const char *stream)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  __int128 dest; // [rsp+0h] [rbp-38h] BYREF
  char *v9; // [rsp+10h] [rbp-28h]

  dest = 0;
  v9 = 0;
  v1 = strlen(stream);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v7);
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    v9 = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, stream, v2);
  v3[v2] = 0;
  v5 = qword_2A34BD8;
  v6 = qword_2A34BD8 + 112;
  if ( (*(_BYTE *)(qword_2A34BD8 + 112) & 1) != 0 )
  {
    **(_BYTE **)(qword_2A34BD8 + 128) = 0;
    *(_QWORD *)(v5 + 120) = 0;
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  std::string::reserve(v6, 0);
  *(_QWORD *)(v6 + 16) = v9;
  *(_OWORD *)v6 = dest;
}


// Address: 0x1622040 | Name: _ZN3RBX17ClientAppSettings35ReadValuePublishedProjectsPageWidthEPKc
void __fastcall RBX::ClientAppSettings::ReadValuePublishedProjectsPageWidth(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 136) = strtol(stream, 0, 10);
}


// Address: 0x1622060 | Name: _ZN3RBX17ClientAppSettings36ReadValuePublishedProjectsPageHeightEPKc
void __fastcall RBX::ClientAppSettings::ReadValuePublishedProjectsPageHeight(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 140) = strtol(stream, 0, 10);
}


// Address: 0x1622080 | Name: _ZN3RBX17ClientAppSettings30ReadValueAxisAdornmentGrabSizeEPKc
void __fastcall RBX::ClientAppSettings::ReadValueAxisAdornmentGrabSize(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 148) = strtol(stream, 0, 10);
}


// Address: 0x16220a0 | Name: _ZN3RBX17ClientAppSettings31ReadValueMinPartsForOptDraggingEPKc
void __fastcall RBX::ClientAppSettings::ReadValueMinPartsForOptDragging(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 152) = strtol(stream, 0, 10);
}


// Address: 0x16220c0 | Name: _ZN3RBX17ClientAppSettings41ReadValueGoogleAnalyticsAccountPropertyIDEPKc
void __fastcall RBX::ClientAppSettings::ReadValueGoogleAnalyticsAccountPropertyID(const char *stream)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  __int128 dest; // [rsp+0h] [rbp-38h] BYREF
  char *v9; // [rsp+10h] [rbp-28h]

  dest = 0;
  v9 = 0;
  v1 = strlen(stream);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v7);
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    v9 = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, stream, v2);
  v3[v2] = 0;
  v5 = qword_2A34BD8;
  v6 = qword_2A34BD8 + 160;
  if ( (*(_BYTE *)(qword_2A34BD8 + 160) & 1) != 0 )
  {
    **(_BYTE **)(qword_2A34BD8 + 176) = 0;
    *(_QWORD *)(v5 + 168) = 0;
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  std::string::reserve(v6, 0);
  *(_QWORD *)(v6 + 16) = v9;
  *(_OWORD *)v6 = dest;
}


// Address: 0x16221b0 | Name: _ZN3RBX17ClientAppSettings47ReadValueGoogleAnalyticsAccountPropertyIDPlayerEPKc
void __fastcall RBX::ClientAppSettings::ReadValueGoogleAnalyticsAccountPropertyIDPlayer(const char *stream)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  __int128 dest; // [rsp+0h] [rbp-38h] BYREF
  char *v9; // [rsp+10h] [rbp-28h]

  dest = 0;
  v9 = 0;
  v1 = strlen(stream);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v7);
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    v9 = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, stream, v2);
  v3[v2] = 0;
  v5 = qword_2A34BD8;
  v6 = qword_2A34BD8 + 184;
  if ( (*(_BYTE *)(qword_2A34BD8 + 184) & 1) != 0 )
  {
    **(_BYTE **)(qword_2A34BD8 + 200) = 0;
    *(_QWORD *)(v5 + 192) = 0;
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  std::string::reserve(v6, 0);
  *(_QWORD *)(v6 + 16) = v9;
  *(_OWORD *)v6 = dest;
}


// Address: 0x16222a0 | Name: _ZN3RBX17ClientAppSettings49ReadValueGoogleAnalyticsThreadPoolMaxScheduleSizeEPKc
void __fastcall RBX::ClientAppSettings::ReadValueGoogleAnalyticsThreadPoolMaxScheduleSize(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 208) = strtol(stream, 0, 10);
}


// Address: 0x16222c0 | Name: _ZN3RBX17ClientAppSettings34ReadValueGoogleAnalyticsLoadPlayerEPKc
void __fastcall RBX::ClientAppSettings::ReadValueGoogleAnalyticsLoadPlayer(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 212) = strtol(stream, 0, 10);
}


// Address: 0x16222e0 | Name: _ZN3RBX17ClientAppSettings34ReadValueGoogleAnalyticsLoadStudioEPKc
void __fastcall RBX::ClientAppSettings::ReadValueGoogleAnalyticsLoadStudio(const char *stream)
{
  *(_DWORD *)(qword_2A34BD8 + 216) = strtol(stream, 0, 10);
}


// Address: 0x1622300 | Name: _ZN3RBX17ClientAppSettingsC2Ev
void __fastcall RBX::ClientAppSettings::ClientAppSettings(RBX::ClientAppSettings *this)
{
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 1) = (char *)this + 16;
  *((_BYTE *)this + 32) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *(_QWORD *)this = off_28CE028;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  qword_2A34BD8 = (__int64)this;
  RBX::ClientAppSettings::Init(this);
}


// Address: 0x1622410 | Name: _ZN3RBX17ClientAppSettingsD2Ev
void __fastcall RBX::ClientAppSettings::~ClientAppSettings(RBX::ClientAppSettings *this)
{
  *(_QWORD *)this = off_28CE028;
  if ( (*((_BYTE *)this + 184) & 1) != 0 )
  {
    operator delete(*((void **)this + 25));
    if ( (*((_BYTE *)this + 160) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 112) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (*((_BYTE *)this + 160) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 112) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 88) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
LABEL_11:
  operator delete(*((void **)this + 16));
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
LABEL_5:
    operator delete(*((void **)this + 13));
LABEL_6:
  *(_QWORD *)this = off_2876038;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::destroy(
    (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)this + 8),
    *((std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > >::__node_pointer *)this
    + 2));
}


// Address: 0x16224b0 | Name: _ZN3RBX17ClientAppSettingsD0Ev
void __fastcall RBX::ClientAppSettings::~ClientAppSettings(RBX::ClientAppSettings *this)
{
  RBX::ClientAppSettings::~ClientAppSettings(this);
  operator delete(this);
}


