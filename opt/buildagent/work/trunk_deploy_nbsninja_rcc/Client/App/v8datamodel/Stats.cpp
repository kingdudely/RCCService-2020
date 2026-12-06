// Address: 0x1ad2a00 | Name: _ZN3RBX10Reflection8EnumDescINS_6Memory12DeveloperTagEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DeveloperMemoryTag");
  *(_QWORD *)this = &off_287F988;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294C710, 22);
}


// Address: 0x1ad2a50 | Name: _ZN3RBX10Reflection7Variant7convertINS_6Memory12DeveloperTagEEERT_v
RBX::Memory::DeveloperTag *__fastcall RBX::Reflection::Variant::convert<RBX::Memory::DeveloperTag>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Memory::DeveloperTag>(this);
}


// Address: 0x1ad2a60 | Name: _ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextureQueryType");
  *(_QWORD *)this = &off_294CA48;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_294C870, 4);
}


// Address: 0x1ad2ab0 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Stats16TextureQueryTypeEEERT_v
RBX::Stats::TextureQueryType *__fastcall RBX::Reflection::Variant::convert<RBX::Stats::TextureQueryType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Stats::TextureQueryType>(this);
}


// Address: 0x1ad2ac0 | Name: _ZN3RBX15StringConverterINS_5Stats16TextureQueryTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Stats::TextureQueryType>::convertToValue(
        const std::string *text,
        RBX::Stats::TextureQueryType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1ad2b00 | Name: _ZN3RBX5Stats9formatMemEj
RBX::Stats *__fastcall RBX::Stats::formatMem(RBX::Stats *this, unsigned int a2)
{
  double v2; // xmm0_8
  size_t v3; // rax
  size_t v4; // r12
  char *v5; // r15
  size_t v6; // rbx
  char v8[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  if ( a2 > 0x3E7 )
  {
    if ( a2 > 0x1869F )
    {
      if ( a2 > 0xF423F )
      {
        if ( a2 > 0x5F5E0FF )
        {
          v2 = (double)(int)a2;
          if ( a2 > 0x3B9AC9FF )
            snprintf(v8, 0x40u, "%.0fGB", v2 / 1000000000.0);
          else
            snprintf(v8, 0x40u, "%.0fMB", v2 / 1000000.0);
        }
        else
        {
          snprintf(v8, 0x40u, "%.1fMB", (double)(int)a2 / 1000000.0);
        }
      }
      else
      {
        snprintf(v8, 0x40u, (const char *)&stru_44C75B.ancestryChangedSignal.head.px + 2, (double)(int)a2 / 1000.0);
      }
    }
    else
    {
      snprintf(v8, 0x40u, "%.1fKB", (double)(int)a2 / 1000.0);
    }
  }
  else
  {
    snprintf(v8, 0x40u, "%dB", a2);
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v3 = strlen(v8);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    *((_QWORD *)this + 2) = v5;
    *(_QWORD *)this = v6 | 1;
    *((_QWORD *)this + 1) = v4;
  }
  else
  {
    *(_BYTE *)this = 2 * v3;
    v5 = (char *)this + 1;
    if ( !v3 )
      goto LABEL_18;
  }
  memcpy(v5, v8, v4);
LABEL_18:
  v5[v4] = 0;
  return this;
}


// Address: 0x1ad2c80 | Name: _ZN3RBX5Stats11formatMemMbEd
RBX::Stats *__fastcall RBX::Stats::formatMemMb(RBX::Stats *this, double a2)
{
  size_t v2; // rax
  size_t v3; // r12
  char *v4; // r15
  size_t v5; // rbx
  char v7[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  if ( a2 >= 1000.0 )
  {
    if ( a2 >= 1000000.0 )
      snprintf(v7, 0x40u, "%.0fGB");
    else
      snprintf(v7, 0x40u, "%.1fGB");
  }
  else
  {
    snprintf(v7, 0x40u, "%.0fMB");
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = strlen(v7);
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
      goto LABEL_12;
  }
  memcpy(v4, v7, v3);
LABEL_12:
  v4[v3] = 0;
  return this;
}


// Address: 0x1ad2d90 | Name: _ZN3RBX5Stats19setBrowserTrackerIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Stats::setBrowserTrackerId(const std::string *trackerId)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9

  std::string::assign(&xmmword_2A7ABB0, &xmmword_4739AD);
  std::string::operator=((soap *)&xmmword_2A7ABC8, (int)trackerId, v1, v2, v3, v4);
}


// Address: 0x1ad2dc0 | Name: _ZN3RBX5Stats16reportGameStatusERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::Stats::reportGameStatus(const std::string *status, bool blocking)
{
  unsigned __int64 v2; // rcx
  const std::string *v3; // rdx
  const std::string *v4; // rbx
  unsigned __int64 v5; // rbp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v7; // r14
  __int64 v8; // rbx
  void **v9; // rbp
  unsigned __int64 v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // r12
  void **v13; // rbx
  __int128 v14; // [rsp+10h] [rbp-2B8h] BYREF
  void *v15; // [rsp+20h] [rbp-2A8h]
  __int128 v16; // [rsp+30h] [rbp-298h] BYREF
  void *v17; // [rsp+40h] [rbp-288h]
  __int128 v18; // [rsp+50h] [rbp-278h] BYREF
  void *v19; // [rsp+60h] [rbp-268h]
  char v20; // [rsp+68h] [rbp-260h] BYREF
  void *v21; // [rsp+78h] [rbp-250h]
  _BYTE v22[16]; // [rsp+80h] [rbp-248h] BYREF
  void *v23; // [rsp+90h] [rbp-238h]
  _BYTE v24[16]; // [rsp+98h] [rbp-230h] BYREF
  void *v25; // [rsp+A8h] [rbp-220h]
  _BYTE v26[16]; // [rsp+B0h] [rbp-218h] BYREF
  void *v27; // [rsp+C0h] [rbp-208h]
  _BYTE v28[16]; // [rsp+C8h] [rbp-200h] BYREF
  void *ptr; // [rsp+D8h] [rbp-1F0h]
  _BYTE v30[16]; // [rsp+E0h] [rbp-1E8h] BYREF
  void *v31; // [rsp+F0h] [rbp-1D8h]
  bool externalRequest[8]; // [rsp+F8h] [rbp-1D0h] BYREF
  _BYTE v33[32]; // [rsp+100h] [rbp-1C8h] BYREF
  void *v34; // [rsp+120h] [rbp-1A8h]
  __int64 v35; // [rsp+138h] [rbp-190h]
  __int64 v36; // [rsp+140h] [rbp-188h]
  __int128 v37; // [rsp+150h] [rbp-178h]
  char v38; // [rsp+160h] [rbp-168h]
  void *v39; // [rsp+170h] [rbp-158h]
  __int128 v40; // [rsp+180h] [rbp-148h] BYREF
  int *v41; // [rsp+190h] [rbp-138h] BYREF
  char v42; // [rsp+198h] [rbp-130h]
  void *v43; // [rsp+1A8h] [rbp-120h]
  __int64 v44; // [rsp+1C0h] [rbp-108h]
  __int64 v45; // [rsp+1C8h] [rbp-100h]
  _OWORD v46[2]; // [rsp+1D0h] [rbp-F8h] BYREF
  int v47; // [rsp+1F0h] [rbp-D8h]
  void *v48[18]; // [rsp+1F8h] [rbp-D0h] BYREF
  int v49; // [rsp+288h] [rbp-40h]

  if ( (xmmword_2A7ABC8 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2A7ABC8 + 1) )
      return;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A7ABC8 >> 1) )
  {
    return;
  }
  v2 = *(unsigned __int8 *)status;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)status + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  ApiUsersUrlConstruction::constructReportGameStatusUrl((RBX::Url *)&v20);
  v18 = 0;
  v19 = 0;
  v14 = 0;
  v15 = 0;
  LOBYTE(v14) = 6;
  *(_DWORD *)((char *)&v14 + 1) = 2764586;
  if ( blocking )
  {
    v16 = 0;
    v17 = 0;
    v48[0] = &off_2878EF0;
    v40 = (unsigned __int64)&off_2878EC8;
    std::ios_base::init((std::ios_base *)v48, &v41);
    v48[17] = 0;
    v49 = -1;
    *(_QWORD *)&v40 = &off_2878E58;
    v48[0] = off_2878E80;
    std::streambuf::basic_streambuf(&v41);
    v41 = &off_28753A8;
    memset(v46, 0, sizeof(v46));
    v47 = 8;
    std::stringbuf::str((std::stringbuf *)&v41, (const std::stringbuf::string_type *)&v18);
    RBX::Http::Http((RBX::Http *)externalRequest, (const std::string *)&v20, RBX::HttpRequestType::Http_RequestDefault);
    if ( (unsigned __int64)(unsigned __int8)v14 >> 1 )
      v3 = (const std::string *)&v14;
    else
      v3 = (const std::string *)&xmmword_2A1BE90;
    if ( (v18 & 1) != 0 )
      v10 = *((_QWORD *)&v18 + 1);
    else
      v10 = (unsigned __int64)(unsigned __int8)v18 >> 1;
    RBX::Http::postSync((RBX::Http *)externalRequest, (std::istream *)&v40, v3, v10 > 0x100, (std::string *)&v16, 0, 0);
    if ( (v38 & 1) != 0 )
      operator delete(v39);
    v11 = (_QWORD *)*((_QWORD *)&v37 + 1);
    if ( *((_QWORD *)&v37 + 1) )
    {
      if ( v36 )
      {
        v12 = v35;
        v13 = *(void ***)(*((_QWORD *)&v37 + 1) + 8 * v35);
        do
        {
          v11[v12] = *v13;
          if ( ((_BYTE)v13[5] & 1) != 0 )
            operator delete(v13[7]);
          if ( ((_BYTE)v13[2] & 1) != 0 )
            operator delete(v13[4]);
          operator delete(v13);
          --v36;
          v13 = (void **)v11[v12];
        }
        while ( v13 );
        v11 = (_QWORD *)*((_QWORD *)&v37 + 1);
      }
      operator delete(v11);
      v37 = 0;
    }
    if ( (v33[16] & 1) != 0 )
      operator delete(v34);
    *(_QWORD *)&v40 = &off_2878E58;
    v48[0] = off_2878E80;
    v41 = &off_28753A8;
    if ( (v46[0] & 1) != 0 )
      operator delete(*(void **)&v46[1]);
    std::streambuf::~streambuf();
    std::istream::~istream(&v40, off_2878E98);
    std::ios::~ios();
    if ( (v16 & 1) != 0 )
      operator delete(v17);
    goto LABEL_74;
  }
  RBX::Http::Http((RBX::Http *)&v40, (const std::string *)&v20, RBX::HttpRequestType::Http_RequestDefault);
  if ( (unsigned __int64)(unsigned __int8)v14 >> 1 )
    v4 = (const std::string *)&v14;
  else
    v4 = (const std::string *)&xmmword_2A1BE90;
  if ( (v18 & 1) != 0 )
    v5 = *((_QWORD *)&v18 + 1);
  else
    v5 = (unsigned __int64)(unsigned __int8)v18 >> 1;
  std::string::basic_string(v22, &v20);
  std::string::basic_string(v24, v22);
  *(_QWORD *)externalRequest = 0;
  std::string::basic_string(v26, v24);
  std::string::basic_string(v28, v26);
  std::string::basic_string(v30, v28);
  std::string::basic_string(&v16, v30);
  std::string::basic_string(v33, &v16);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v30[0] & 1) == 0 )
    {
LABEL_21:
      if ( (v28[0] & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
  }
  else if ( (v30[0] & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v31);
  if ( (v28[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  *(_QWORD *)externalRequest = off_294CA18;
  if ( (v26[0] & 1) != 0 )
    operator delete(v27);
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  RBX::Http::post((RBX::Http *)&v40, (const std::string *)&v18, v4, v5 > 0x100, (__int64)externalRequest, 0);
  if ( *(_QWORD *)externalRequest )
  {
    if ( !externalRequest[0] )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)externalRequest & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v33, v33, 2);
    }
    *(_QWORD *)externalRequest = 0;
  }
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
  if ( (BYTE8(v46[1]) & 1) != 0 )
    operator delete(v48[0]);
  v7 = *(_QWORD **)&v46[1];
  if ( *(_QWORD *)&v46[1] )
  {
    if ( v45 )
    {
      v8 = v44;
      v9 = *(void ***)(*(_QWORD *)&v46[1] + 8 * v44);
      do
      {
        v7[v8] = *v9;
        if ( ((_BYTE)v9[5] & 1) != 0 )
          operator delete(v9[7]);
        if ( ((_BYTE)v9[2] & 1) != 0 )
          operator delete(v9[4]);
        operator delete(v9);
        --v45;
        v9 = (void **)v7[v8];
      }
      while ( v9 );
      v7 = *(_QWORD **)&v46[1];
    }
    operator delete(v7);
    *(_OWORD *)((char *)v46 + 8) = 0;
  }
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v14 & 1) == 0 )
      goto LABEL_75;
LABEL_48:
    operator delete(v15);
    if ( (v18 & 1) == 0 )
      goto LABEL_76;
    goto LABEL_49;
  }
LABEL_74:
  if ( (v14 & 1) != 0 )
    goto LABEL_48;
LABEL_75:
  if ( (v18 & 1) == 0 )
  {
LABEL_76:
    if ( (v20 & 1) == 0 )
      return;
    goto LABEL_77;
  }
LABEL_49:
  operator delete(v19);
  if ( (v20 & 1) == 0 )
    return;
LABEL_77:
  operator delete(v21);
}


// Address: 0x1ad3900 | Name: _ZN3RBX5Stats12StatsService27getPaginatedMemoryByTextureENS0_16TextureQueryTypeEiiN5boost8functionIFvNS3_10shared_ptrIKNS3_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS3_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEEEEENS4_IFvSE_EEE
void __fastcall RBX::Stats::StatsService::getPaginatedMemoryByTexture(
        RBX::Stats::StatsService *this,
        unsigned int textureQueryType,
        unsigned int pageIndex,
        unsigned int pageSize,
        const boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>::self_type_1 *a5,
        const boost::function<void (std::string)>::self_type *a6)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Stats::PaginatedTextureByMemoryRequest request; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Stats::PaginatedTextureByMemoryRequest v15; // [rsp+48h] [rbp-60h] BYREF

  v15.resumeFunction.vtable = 0;
  v15.errorFunction.vtable = 0;
  *(_QWORD *)&v15.pageIndex = __PAIR64__(pageSize, pageIndex);
  boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>::operator=(
    &v15.resumeFunction,
    a5);
  boost::function<void ()(std::string)>::operator=(&v15.errorFunction, a6);
  v9 = *(_QWORD *)&v15.pageIndex;
  *(_QWORD *)&request.pageIndex = *(_QWORD *)&v15.pageIndex;
  request.resumeFunction.vtable = 0;
  if ( v15.resumeFunction.vtable )
  {
    request.resumeFunction.vtable = v15.resumeFunction.vtable;
    if ( ((__int64)v15.resumeFunction.vtable & 1) != 0 )
      request.resumeFunction.functor = v15.resumeFunction.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v15.resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v15.resumeFunction.functor,
        &request.resumeFunction.functor,
        0);
  }
  request.errorFunction.vtable = 0;
  if ( v15.errorFunction.vtable )
  {
    request.errorFunction.vtable = v15.errorFunction.vtable;
    if ( ((__int64)v15.errorFunction.vtable & 1) != 0 )
      request.errorFunction.functor = v15.errorFunction.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD, __int64, __int64, __int64, _QWORD, boost::detail::function::vtable_base *, void *, _QWORD, void *, boost::detail::function::vtable_base *))((unsigned __int64)v15.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL))(
        &v15.errorFunction.functor,
        &request.errorFunction.functor,
        0,
        v9,
        v7,
        v8,
        *(_QWORD *)&request.pageIndex,
        request.resumeFunction.vtable,
        request.resumeFunction.functor.obj_ptr,
        *((_QWORD *)&request.resumeFunction.functor.data + 1),
        request.resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
        request.errorFunction.vtable);
  }
  RBX::Stats::TextureMemoryRequestResolver::handleNewRequest(
    (RBX::Stats::StatsService *)((char *)this + 72 * textureQueryType + 152),
    request);
  if ( request.errorFunction.vtable )
  {
    if ( ((__int64)request.errorFunction.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)request.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&request.errorFunction.functor, &request.errorFunction.functor, 2);
    }
    request.errorFunction.vtable = 0;
  }
  if ( request.resumeFunction.vtable )
  {
    if ( ((__int64)request.resumeFunction.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)request.resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&request.resumeFunction.functor, &request.resumeFunction.functor, 2);
    }
    request.resumeFunction.vtable = 0;
  }
  if ( v15.errorFunction.vtable )
  {
    if ( ((__int64)v15.errorFunction.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v15.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v15.errorFunction.functor, &v15.errorFunction.functor, 2);
    }
    v15.errorFunction.vtable = 0;
  }
  if ( v15.resumeFunction.vtable && ((__int64)v15.resumeFunction.vtable & 1) == 0 )
  {
    v13 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v15.resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v13 )
      v13(&v15.resumeFunction.functor, &v15.resumeFunction.functor, 2);
  }
}


// Address: 0x1ad3c20 | Name: _ZN3RBX5Stats12StatsService19getBrowserTrackerIdEv
RBX::Stats::StatsService *__fastcall RBX::Stats::StatsService::getBrowserTrackerId(RBX::Stats::StatsService *this)
{
  std::string::basic_string(this, &xmmword_2A7ABC8);
  return this;
}


// Address: 0x1ad3c50 | Name: _ZNK3RBX5Stats12StatsService18getPrimitivesCountEv
int __fastcall RBX::Stats::StatsService::getPrimitivesCount(const RBX::Stats::StatsService *this)
{
  RBX::DataModel *v1; // rax

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v1 )
    return *((_DWORD *)v1 + 278);
  else
    return 0;
}


// Address: 0x1ad3c70 | Name: _ZNK3RBX5Stats12StatsService24getMovingPrimitivesCountEv
int __fastcall RBX::Stats::StatsService::getMovingPrimitivesCount(const RBX::Stats::StatsService *this)
{
  const RBX::Stats::StatsService *v1; // rbx
  const RBX::Stats::StatsService *i; // rax
  __int64 v3; // r15
  int v4; // r14d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::Stats::StatsService *)*((_QWORD *)this + 11);
        i;
        i = (const RBX::Stats::StatsService *)*((_QWORD *)i + 11) )
  {
    v1 = i;
  }
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px;
    if ( px )
      return (int)px[2].combinedSignal.head.px;
  }
  return v4;
}


// Address: 0x1ad3cf0 | Name: _ZNK3RBX5Stats12StatsService16getContactsCountEv
int __fastcall RBX::Stats::StatsService::getContactsCount(const RBX::Stats::StatsService *this)
{
  const RBX::Stats::StatsService *v1; // rbx
  const RBX::Stats::StatsService *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::World *parent; // rdi

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::Stats::StatsService *)*((_QWORD *)this + 11);
        i;
        i = (const RBX::Stats::StatsService *)*((_QWORD *)i + 11) )
  {
    v1 = i;
  }
  v3 = *((_QWORD *)v1 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px) != 0
    && (parent = (const RBX::World *)px[3].parent) != 0 )
  {
    return RBX::World::getNumContacts(parent);
  }
  else
  {
    return 0;
  }
}


// Address: 0x1ad3d80 | Name: _ZNK3RBX5Stats12StatsService20getPhysicsStepTimeMsEv
float __fastcall RBX::Stats::StatsService::getPhysicsStepTimeMs(const RBX::Stats::StatsService *this)
{
  const RBX::Stats::StatsService *v1; // rbx
  const RBX::Stats::StatsService *i; // rax
  __int64 v3; // r15
  const RBX::RunService *px; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (const RBX::Stats::StatsService *)*((_QWORD *)this + 11);
          i;
          i = (const RBX::Stats::StatsService *)*((_QWORD *)i + 11) )
    {
      v1 = i;
    }
    v3 = *((_QWORD *)v1 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (const RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v1)->px;
  }
  else
  {
    px = 0;
  }
  return RBX::RunService::physicsAverageStep(px) * 1000.0;
}


// Address: 0x1ad3e10 | Name: _ZNK3RBX5Stats12StatsService18getHeartbeatTimeMsEv
float __fastcall RBX::Stats::StatsService::getHeartbeatTimeMs(const RBX::Stats::StatsService *this)
{
  const RBX::Stats::StatsService *v1; // rbx
  const RBX::Stats::StatsService *i; // rax
  __int64 v3; // r15
  const RBX::RunService *px; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( this )
  {
    v1 = this;
    for ( i = (const RBX::Stats::StatsService *)*((_QWORD *)this + 11);
          i;
          i = (const RBX::Stats::StatsService *)*((_QWORD *)i + 11) )
    {
      v1 = i;
    }
    v3 = *((_QWORD *)v1 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (const RBX::RunService *)RBX::ServiceProvider::refByClass<RBX::RunService>(v1)->px;
  }
  else
  {
    px = 0;
  }
  return RBX::RunService::heartbeatAverageStep(px) * 1000.0;
}


// Address: 0x1ad3ea0 | Name: _ZNK3RBX5Stats12StatsService18getDataReceiveKbpsEv
float __fastcall RBX::Stats::StatsService::getDataReceiveKbps(const RBX::Stats::StatsService *this)
{
  float result; // xmm0_4
  void *v2[5]; // [rsp+10h] [rbp-28h] BYREF

  HIBYTE(v2[2]) = 0;
  strcpy((char *)v2, "*Received Data Packets");
  result = *(float *)"Received Data Packets";
  RBX::Stats::GetNetworkStatItemAverage(this, v2);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  return result;
}


// Address: 0x1ad3f30 | Name: _ZNK3RBX5Stats12StatsService15getDataSendKbpsEv
float __fastcall RBX::Stats::StatsService::getDataSendKbps(const RBX::Stats::StatsService *this)
{
  float result; // xmm0_4
  void *v2[5]; // [rsp+10h] [rbp-28h] BYREF

  BYTE1(v2[2]) = 115;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "\"Sent Data Packe");
  result = *(float *)"Sent Data Packets";
  RBX::Stats::GetNetworkStatItemAverage(this, v2);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  return result;
}


// Address: 0x1ad3fb0 | Name: _ZNK3RBX5Stats12StatsService21getPhysicsReceiveKbpsEv
float __fastcall RBX::Stats::StatsService::getPhysicsReceiveKbps(const RBX::Stats::StatsService *this)
{
  float result; // xmm0_4
  __int128 v2; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  ptr = operator new(0x20u);
  v2 = *(_OWORD *)&userJoinData.vtable;
  result = *(float *)"Received Physics Packets";
  strcpy((char *)ptr, "Received Physics Packets");
  RBX::Stats::GetNetworkStatItemAverage(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  return result;
}


// Address: 0x1ad4040 | Name: _ZNK3RBX5Stats12StatsService18getPhysicsSendKbpsEv
float __fastcall RBX::Stats::StatsService::getPhysicsSendKbps(const RBX::Stats::StatsService *this)
{
  float result; // xmm0_4
  void *v2[5]; // [rsp+10h] [rbp-28h] BYREF

  strcpy((char *)&v2[2] + 1, "kets");
  HIWORD(v2[2]) = 0;
  strcpy((char *)v2, "(Sent Physics Pa");
  result = *(float *)"Sent Physics Packets";
  RBX::Stats::GetNetworkStatItemAverage(this, v2);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  return result;
}


// Address: 0x1ad40c0 | Name: _ZN3RBX5Stats12StatsService22getMemoryUsageMbForTagENS_6Memory12DeveloperTagE
float __fastcall RBX::Stats::StatsService::getMemoryUsageMbForTag(
        RBX::Stats::StatsService *this,
        RBX::Memory::DeveloperTag developerTag)
{
  unsigned int v2; // ebx
  __int64 i; // rbp
  float v4; // xmm0_4

  v2 = 0;
  for ( i = 0; v2 < RBX::Memory::getCategoryCount(); ++v2 )
  {
    if ( RBX::Memory::getCategoryDeveloperTag(v2) == developerTag )
      i += RBX::Memory::getCategoryTotalForAllTypes(v2);
  }
  if ( i < 0 )
    v4 = (float)(int)(((unsigned __int64)i >> 1) | i & 1) + (float)(int)(((unsigned __int64)i >> 1) | i & 1);
  else
    v4 = (float)(int)i;
  return (float)(v4 * 0.0009765625) * 0.0009765625;
}


// Address: 0x1ad4140 | Name: _ZN3RBX5Stats12StatsService21getTotalMemoryUsageMbEv
float __fastcall RBX::Stats::StatsService::getTotalMemoryUsageMb(RBX::Stats::StatsService *this)
{
  RBX::MemoryStats::memsize_t v1; // rax
  float v2; // xmm0_4

  v1 = RBX::MemoryStats::usedMemoryBytes();
  if ( (v1 & 0x8000000000000000LL) != 0LL )
    v2 = (float)(int)((v1 >> 1) | v1 & 1) + (float)(int)((v1 >> 1) | v1 & 1);
  else
    v2 = (float)(int)v1;
  return (float)(v2 * 0.0009765625) * 0.0009765625;
}


// Address: 0x1ad4180 | Name: _ZN3RBX5Stats10JsonWriter17writeTableEntriesERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEE
void __fastcall RBX::Stats::JsonWriter::writeTableEntries(
        RBX::Stats::JsonWriter *this,
        const RBX::Reflection::ValueTable *data)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  void (__fastcall **v4)(_QWORD, _QWORD); // rax
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rax
  std::ostream *v6; // rdi
  char __str; // [rsp+Fh] [rbp-B9h] BYREF
  _BYTE v8[16]; // [rsp+10h] [rbp-B8h] BYREF
  void *ptr; // [rsp+20h] [rbp-A8h]
  boost::unordered::detail::ptr_bucket::link_pointer next; // [rsp+28h] [rbp-A0h]
  boost::unordered::detail::ptr_bucket::link_pointer v11; // [rsp+30h] [rbp-98h]
  _BYTE v12[96]; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int64 v13; // [rsp+98h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  if ( data->table_.size_ )
  {
    for ( i = data->table_.buckets_[data->table_.bucket_count_].next_; i; i = i->next_ )
    {
      std::string::basic_string(v8, &i[2]);
      next = i[5].next_;
      v11 = 0;
      v4 = (void (__fastcall **)(_QWORD, _QWORD))i[6].next_;
      if ( v4 )
      {
        (*v4)(&i[7], v12);
        v5 = i[6].next_;
      }
      else
      {
        v5 = 0;
      }
      v11 = v5;
      if ( *this->needComma )
      {
        v6 = (std::ostream *)((char *)this->s + 16);
        __str = 44;
        std::__put_character_sequence<char,std::char_traits<char>>(v6, &__str, 1u);
      }
      RBX::Stats::JsonWriter::writeKeyValue(this, (const std::pair<std::string,RBX::Reflection::Variant> *)v8);
      *this->needComma = 1;
      if ( v11 )
        ((void (__fastcall *)(_BYTE *))v11[2].next_)(v12);
      if ( (v8[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1ad4300 | Name: _ZN3RBX5Stats10JsonWriter17writeArrayEntriesERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEE
void __fastcall RBX::Stats::JsonWriter::writeArrayEntries(
        RBX::Stats::JsonWriter *this,
        const RBX::Reflection::ValueArray *data)
{
  __int64 v2; // rax
  const RBX::Reflection::Variant *v3; // rbx
  const RBX::Reflection::Variant *v4; // r12
  bool *needComma; // rax
  std::ostream *v7; // rdi
  const RBX::Reflection::Variant *i; // rbx
  std::ostream *v9; // rdi
  char __str[33]; // [rsp+1h] [rbp-21h] BYREF

  __str[0] = HIBYTE(v2);
  v3 = *(const RBX::Reflection::Variant **)data;
  v4 = (const RBX::Reflection::Variant *)*((_QWORD *)data + 1);
  if ( *(const RBX::Reflection::Variant **)data != v4 )
  {
    needComma = this->needComma;
    if ( *needComma )
    {
      v7 = (std::ostream *)((char *)this->s + 16);
      __str[0] = 44;
      std::__put_character_sequence<char,std::char_traits<char>>(v7, __str, 1u);
    }
    else
    {
      *needComma = 1;
    }
    RBX::Stats::JsonWriter::writeValue(this, v3);
    *this->needComma = 1;
    for ( i = v3 + 1; v4 != i; ++i )
    {
      v9 = (std::ostream *)((char *)this->s + 16);
      __str[0] = 44;
      std::__put_character_sequence<char,std::char_traits<char>>(v9, __str, 1u);
      RBX::Stats::JsonWriter::writeValue(this, i);
      *this->needComma = 1;
    }
  }
}


// Address: 0x1ad43b0 | Name: _ZN3RBX5Stats10JsonWriter15writeTableEntryERKNSt3__14pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_10Reflection7VariantEEE
void __fastcall RBX::Stats::JsonWriter::writeTableEntry(
        RBX::Stats::JsonWriter *this,
        const std::pair<std::string,RBX::Reflection::Variant> *value)
{
  __int64 v2; // rax
  std::ostream *v4; // rdi
  char __str[17]; // [rsp+1h] [rbp-11h] BYREF

  __str[0] = HIBYTE(v2);
  if ( *this->needComma )
  {
    v4 = (std::ostream *)((char *)this->s + 16);
    __str[0] = 44;
    std::__put_character_sequence<char,std::char_traits<char>>(v4, __str, 1u);
  }
  RBX::Stats::JsonWriter::writeKeyValue(this, value);
  *this->needComma = 1;
}


// Address: 0x1ad4400 | Name: _ZN3RBX5Stats10JsonWriter13writeKeyValueERKNSt3__14pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_10Reflection7VariantEEE
void __fastcall RBX::Stats::JsonWriter::writeKeyValue(
        RBX::Stats::JsonWriter *this,
        const std::pair<std::string,RBX::Reflection::Variant> *value)
{
  char *v2; // rbx
  char *v3; // rax
  __int64 i; // rax
  char *v5; // rcx
  std::ostream *v6; // rax
  size_t v7; // rdx
  std::ostream *v8; // rax
  unsigned __int8 v9; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v10[7]; // [rsp+1h] [rbp-37h] BYREF
  size_t v11; // [rsp+8h] [rbp-30h]
  char *__str; // [rsp+10h] [rbp-28h]

  std::string::basic_string(&v9, value);
  v2 = v10;
  while ( 1 )
  {
    v3 = v10;
    if ( (v9 & 1) != 0 )
      v3 = __str;
    if ( *v3 != 36 )
      break;
    std::string::erase(&v9, 0, 1);
  }
  for ( i = std::string::find(&v9, 46, 0); i != -1; i = std::string::find(&v9, 46, 0) )
  {
    v5 = v10;
    if ( (v9 & 1) != 0 )
      v5 = __str;
    v5[i] = 95;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), " \"", 2u);
  if ( (v9 & 1) != 0 )
  {
    v2 = __str;
    v7 = v11;
  }
  else
  {
    v7 = (unsigned __int64)v9 >> 1;
  }
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v6, v2, v7);
  std::__put_character_sequence<char,std::char_traits<char>>(v8, "\":", 2u);
  RBX::Stats::JsonWriter::writeValue(this, (const RBX::Reflection::Variant *)((char *)value + 24));
  if ( (v9 & 1) != 0 )
    operator delete(__str);
}


// Address: 0x1ad4530 | Name: _ZN3RBX5Stats10JsonWriter10writeValueERKNS_10Reflection7VariantE
void __fastcall RBX::Stats::JsonWriter::writeValue(RBX::Stats::JsonWriter *this, const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // rbp
  std::ostream *v3; // rbp
  const char *v4; // rsi
  size_t needComma; // rdx
  const RBX::Reflection::Type *v6; // rbp
  const RBX::Reflection::Type *v7; // rbp
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool *v14; // r12
  _QWORD *i; // rbx
  void (__fastcall **v16)(__int64, _BYTE *); // rax
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rbx
  _BYTE *v19; // rbp
  const RBX::Reflection::Variant *v20; // rbx
  const RBX::Reflection::Variant *v21; // r13
  bool v22; // al
  volatile signed __int32 *v23; // rbx
  bool *v24; // rbx
  __int64 v25; // rsi
  std::ostream *v26; // rax
  const char *v27; // rsi
  size_t v28; // rdx
  std::ostream *v29; // rax
  char v30; // [rsp+Eh] [rbp-EAh] BYREF
  char v31; // [rsp+Fh] [rbp-E9h] BYREF
  RBX::Stats::JsonWriter v32; // [rsp+10h] [rbp-E8h] BYREF
  char v33[8]; // [rsp+28h] [rbp-D0h] BYREF
  volatile signed __int32 *v34; // [rsp+30h] [rbp-C8h]
  RBX::Stats::JsonWriter __str; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-A8h]
  __int64 v37; // [rsp+58h] [rbp-A0h]
  _BYTE v38[96]; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v39; // [rsp+C0h] [rbp-38h]

  v39 = __readfsqword(0x28u);
  if ( value->_type->isNumber )
  {
    v3 = (std::ostream *)((char *)this->s + 16);
    RBX::Reflection::Variant::get<std::string>((__int64)&__str, (__int64)value);
    if ( ((__int64)__str.s & 1) != 0 )
    {
      v4 = *(const char **)&__str.hasNonJsonType;
      needComma = (size_t)__str.needComma;
    }
    else
    {
      needComma = (unsigned __int64)LOBYTE(__str.s) >> 1;
      v4 = (char *)&__str.s + 1;
    }
LABEL_14:
    std::__put_character_sequence<char,std::char_traits<char>>(v3, v4, needComma);
    goto LABEL_15;
  }
  type = value->_type;
  if ( type == RBX::Reflection::Type::getSingleton<bool>() )
  {
    v3 = (std::ostream *)((char *)this->s + 16);
    RBX::Reflection::Variant::get<std::string>((__int64)&__str, (__int64)value);
    if ( ((__int64)__str.s & 1) != 0 )
    {
      v4 = *(const char **)&__str.hasNonJsonType;
      needComma = (size_t)__str.needComma;
    }
    else
    {
      needComma = (unsigned __int64)LOBYTE(__str.s) >> 1;
      v4 = (char *)&__str.s + 1;
    }
    goto LABEL_14;
  }
  v6 = value->_type;
  if ( v6 == RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), "{ ", 2u);
    v31 = 0;
    v32.s = this->s;
    v14 = (bool *)&v31;
    v32.needComma = (bool *)&v31;
    v32.hasNonJsonType = 0;
    RBX::Reflection::Variant::get<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v33,
      value);
    if ( *(_QWORD *)(*(_QWORD *)v33 + 16LL) )
    {
      for ( i = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v33 + 40LL) + 8LL * *(_QWORD *)(*(_QWORD *)v33 + 8LL));
            i;
            i = (_QWORD *)*i )
      {
        std::string::basic_string(&__str, i + 2);
        v36 = i[5];
        v37 = 0;
        v16 = (void (__fastcall **)(__int64, _BYTE *))i[6];
        if ( v16 )
        {
          (*v16)((__int64)(i + 7), v38);
          v17 = i[6];
        }
        else
        {
          v17 = 0;
        }
        v37 = v17;
        if ( *v14 )
        {
          v30 = 44;
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)v32.s + 16), &v30, 1u);
        }
        RBX::Stats::JsonWriter::writeKeyValue(&v32, (const std::pair<std::string,RBX::Reflection::Variant> *)&__str);
        v14 = v32.needComma;
        *v32.needComma = 1;
        if ( v37 )
          (*(void (__fastcall **)(_BYTE *))(v37 + 16))(v38);
        if ( ((__int64)__str.s & 1) != 0 )
          operator delete(*(void **)&__str.hasNonJsonType);
      }
    }
    v18 = v34;
    if ( v34 )
    {
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), " }", 2u);
    this->hasNonJsonType = v32.hasNonJsonType;
  }
  else
  {
    v7 = value->_type;
    if ( v7 != RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() )
    {
      v8 = value->_type;
      if ( v8 == RBX::Reflection::Type::getSingleton<void>() )
      {
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), "null", 4u);
        return;
      }
      v9 = value->_type;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v9 )
        this->hasNonJsonType = 1;
      RBX::Reflection::Variant::get<std::string>((__int64)&__str, (__int64)value);
      memset(&v32, 0, sizeof(v32));
      if ( ((__int64)__str.s & 1) != 0 )
      {
        if ( !__str.needComma )
          goto LABEL_65;
      }
      else if ( !((unsigned __int64)LOBYTE(__str.s) >> 1) )
      {
        goto LABEL_65;
      }
      v24 = 0;
      do
      {
        while ( 1 )
        {
          v25 = (unsigned int)*(char *)std::string::at(&__str, v24, v10, v11, v12, v13);
          switch ( (int)v25 )
          {
            case 0:
              std::string::append(&v32, "\\0");
              break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 11:
            case 12:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
              goto LABEL_56;
            case 9:
              std::string::append(&v32, "\\t");
              break;
            case 10:
              std::string::append(&v32, "\\n");
              break;
            case 13:
              std::string::append(&v32, "\\r");
              break;
            case 34:
              std::string::append(&v32, "\\\"");
              break;
            default:
              if ( (_DWORD)v25 == 92 )
                std::string::append(&v32, "\\\\");
              else
LABEL_56:
                std::string::push_back(&v32, v25);
              break;
          }
          ++v24;
          if ( ((__int64)__str.s & 1) == 0 )
            break;
          if ( v24 >= __str.needComma )
            goto LABEL_65;
        }
      }
      while ( (unsigned __int64)v24 < (unsigned __int64)LOBYTE(__str.s) >> 1 );
LABEL_65:
      v26 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), "\"", 1u);
      if ( ((__int64)v32.s & 1) != 0 )
      {
        v27 = *(const char **)&v32.hasNonJsonType;
        v28 = (size_t)v32.needComma;
      }
      else
      {
        v28 = (unsigned __int64)LOBYTE(v32.s) >> 1;
        v27 = (char *)&v32.s + 1;
      }
      v29 = std::__put_character_sequence<char,std::char_traits<char>>(v26, v27, v28);
      std::__put_character_sequence<char,std::char_traits<char>>(v29, "\"", 1u);
      if ( ((__int64)v32.s & 1) != 0 )
      {
        operator delete(*(void **)&v32.hasNonJsonType);
        if ( ((__int64)__str.s & 1) == 0 )
          return;
LABEL_16:
        operator delete(*(void **)&__str.hasNonJsonType);
        return;
      }
LABEL_15:
      if ( ((__int64)__str.s & 1) == 0 )
        return;
      goto LABEL_16;
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), "[ ", 2u);
    v30 = 0;
    __str.s = this->s;
    v19 = &v30;
    __str.needComma = (bool *)&v30;
    __str.hasNonJsonType = 0;
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(&v32.s, value);
    v20 = *(const RBX::Reflection::Variant **)v32.s;
    v21 = (const RBX::Reflection::Variant *)*((_QWORD *)v32.s + 1);
    if ( *(const RBX::Reflection::Variant **)v32.s != v21 )
    {
      v22 = v30 == 0;
      do
      {
        if ( v22 )
        {
          *v19 = 1;
        }
        else
        {
          v33[0] = 44;
          std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)__str.s + 16), v33, 1u);
        }
        RBX::Stats::JsonWriter::writeValue(&__str, v20);
        v19 = __str.needComma;
        *__str.needComma = 1;
        ++v20;
        v22 = 0;
      }
      while ( v21 != v20 );
    }
    v23 = (volatile signed __int32 *)v32.needComma;
    if ( v32.needComma )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v32.needComma + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)((char *)this->s + 16), " ]", 2u);
    this->hasNonJsonType = __str.hasNonJsonType;
  }
}


// Address: 0x1ad4bd0 | Name: _ZN3RBX5Stats10JsonWriter15writeArrayEntryERKNS_10Reflection7VariantE
void __fastcall RBX::Stats::JsonWriter::writeArrayEntry(
        RBX::Stats::JsonWriter *this,
        const RBX::Reflection::Variant *value)
{
  __int64 v2; // rax
  bool *needComma; // rax
  std::ostream *v5; // rdi
  char __str[17]; // [rsp+1h] [rbp-11h] BYREF

  __str[0] = HIBYTE(v2);
  needComma = this->needComma;
  if ( *needComma )
  {
    v5 = (std::ostream *)((char *)this->s + 16);
    __str[0] = 44;
    std::__put_character_sequence<char,std::char_traits<char>>(v5, __str, 1u);
  }
  else
  {
    *needComma = 1;
  }
  RBX::Stats::JsonWriter::writeValue(this, value);
  *this->needComma = 1;
}


// Address: 0x1ad4c40 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver7setTypeENS0_16TextureQueryTypeE
void __fastcall RBX::Stats::TextureMemoryRequestResolver::setType(
        RBX::Stats::TextureMemoryRequestResolver *this,
        RBX::Stats::TextureQueryType t)
{
  *((_DWORD *)this + 8) = t;
  *((_BYTE *)this + 64) = (t | 2) == 3;
}


// Address: 0x1ad4c50 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver23updateCachedSortedStatsEPKNSt3__16vectorINS0_18TextureMemoryUsageENS2_9allocatorIS4_EEEE
void __fastcall RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(
        RBX::Stats::TextureMemoryRequestResolver *this,
        const RBX::Stats::TextureMemoryUsageArray *unsortedMixedStats)
{
  RBX::Time v2; // rdx
  RBX::Stats::TextureMemoryUsage *v3; // r12
  RBX::Stats::TextureMemoryUsage *v4; // rax
  RBX::Stats::TextureMemoryUsage *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r12

  *(RBX::Time *)this = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v3 = (RBX::Stats::TextureMemoryUsage *)*((_QWORD *)this + 1);
  v4 = (RBX::Stats::TextureMemoryUsage *)*((_QWORD *)this + 2);
  if ( v4 != v3 )
  {
    do
    {
      v5 = (RBX::Stats::TextureMemoryUsage *)((char *)v4 - 32);
      if ( (*((_BYTE *)v4 - 32) & 1) != 0 )
        operator delete(*((void **)v4 - 2));
      v4 = v5;
    }
    while ( v3 != v5 );
  }
  *((_QWORD *)this + 2) = v3;
  v6 = *(_QWORD *)unsortedMixedStats;
  v7 = *((_QWORD *)unsortedMixedStats + 1);
  if ( *(_QWORD *)unsortedMixedStats != v7 )
  {
    do
    {
      if ( *(_BYTE *)(v6 + 28) == *((_BYTE *)this + 64) )
      {
        v8 = *((_QWORD *)this + 2);
        if ( v8 == *((_QWORD *)this + 3) )
        {
          std::vector<RBX::Stats::TextureMemoryUsage>::__push_back_slow_path<RBX::Stats::TextureMemoryUsage const&>(
            (RBX::Stats::TextureMemoryRequestResolver *)((char *)this + 8),
            (const RBX::Stats::TextureMemoryUsage *)v6);
        }
        else
        {
          std::string::basic_string(*((_QWORD *)this + 2), v6);
          *(_BYTE *)(v8 + 28) = *(_BYTE *)(v6 + 28);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(v6 + 24);
          *((_QWORD *)this + 2) += 32LL;
        }
      }
      v6 += 32;
    }
    while ( v7 != v6 );
    v3 = (RBX::Stats::TextureMemoryUsage *)*((_QWORD *)this + 2);
  }
  std::__sort<RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(std::vector<RBX::Stats::TextureMemoryUsage> const*)::$_2 &,RBX::Stats::TextureMemoryUsage*>(
    *((RBX::Stats::TextureMemoryUsage **)this + 1),
    v3,
    (struct {_BYTE gap0;} *)v2.sec);
}


// Address: 0x1ad4d30 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver37resolvePendingRequestsFromCachedStatsEv
void __fastcall RBX::Stats::TextureMemoryRequestResolver::resolvePendingRequestsFromCachedStats(
        RBX::Stats::TextureMemoryRequestResolver *this)
{
  const RBX::Stats::PaginatedTextureByMemoryRequest *v1; // rbx
  const RBX::Stats::PaginatedTextureByMemoryRequest *v2; // r15
  const RBX::Stats::PaginatedTextureByMemoryRequest *i; // r15
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *v6; // rax
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  v1 = (const RBX::Stats::PaginatedTextureByMemoryRequest *)*((_QWORD *)this + 5);
  v2 = (const RBX::Stats::PaginatedTextureByMemoryRequest *)*((_QWORD *)this + 6);
  if ( v1 != v2 )
  {
    do
      RBX::Stats::TextureMemoryRequestResolver::resolveRequest(this, v1++);
    while ( v2 != v1 );
    v1 = (const RBX::Stats::PaginatedTextureByMemoryRequest *)*((_QWORD *)this + 5);
    for ( i = (const RBX::Stats::PaginatedTextureByMemoryRequest *)*((_QWORD *)this + 6); v1 != i; --i )
    {
      vtable = i[-1].errorFunction.vtable;
      if ( vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v5 )
            v5(&i[-1].errorFunction.functor, &i[-1].errorFunction.functor, 2);
        }
        i[-1].errorFunction.vtable = 0;
      }
      v6 = i[-1].resumeFunction.vtable;
      if ( v6 )
      {
        if ( ((unsigned __int8)v6 & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(&i[-1].resumeFunction.functor, &i[-1].resumeFunction.functor, 2);
        }
        i[-1].resumeFunction.vtable = 0;
      }
    }
  }
  *((_QWORD *)this + 6) = v1;
}


// Address: 0x1ad4e10 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver14resolveRequestERKNS0_31PaginatedTextureByMemoryRequestE
void __fastcall RBX::Stats::TextureMemoryRequestResolver::resolveRequest(
        RBX::Stats::TextureMemoryRequestResolver *this,
        const RBX::Stats::PaginatedTextureByMemoryRequest *request)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // rbp
  _QWORD *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  int pageIndex; // eax
  int pageSize; // esi
  int v10; // ecx
  int v11; // eax
  __int64 v12; // r12
  __int64 v13; // r13
  int v14; // edx
  size_t v15; // r8
  const void *v16; // r9
  __int64 v17; // rbp
  char *v18; // r14
  __int64 v19; // rax
  int v20; // r14d
  _QWORD *v21; // rbx
  __int64 v22; // rax
  _QWORD *px; // r15
  unsigned __int64 v24; // r14
  const rbx::implementation::type_holder *holder; // rax
  char *v26; // rbx
  unsigned __int64 v27; // rdx
  const RBX::Stats::PaginatedTextureByMemoryRequest *v28; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *p_resumeFunction; // rbp
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  boost::detail::sp_counted_base *v33; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+8h] [rbp-130h] BYREF
  RBX::Stats::TextureMemoryRequestResolver *v35; // [rsp+18h] [rbp-120h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v36; // [rsp+20h] [rbp-118h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v37; // [rsp+30h] [rbp-108h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+40h] [rbp-F8h] BYREF
  const RBX::Stats::PaginatedTextureByMemoryRequest *v39; // [rsp+50h] [rbp-E8h]
  __int64 v40; // [rsp+58h] [rbp-E0h]
  __m128i v41; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v42; // [rsp+70h] [rbp-C8h] BYREF
  __m128i v43; // [rsp+80h] [rbp-B8h] BYREF
  RBX::Reflection::Variant k; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v45; // [rsp+100h] [rbp-38h]

  v45 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v2 = *((_QWORD *)this + 2);
  v35 = this;
  v3 = v2 - *((_QWORD *)this + 1);
  HIDWORD(k.value.holder) = 0;
  *(_QWORD *)k.value.data = 0;
  LOBYTE(k._type) = 20;
  strcpy((char *)&k._type + 1, "TotalCount");
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v36.px->table_,
         &k);
  v5 = v3 >> 5;
  v4[3] = RBX::Reflection::Type::getSingleton<int>();
  if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
  {
    *(__m128i *)&xmmword_29F1EB0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
    __cxa_guard_release(&byte_29F1EC8);
  }
  v6 = v4[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v6 == &xmmword_29F1EB0 )
  {
    *((_DWORD *)v4 + 10) = v5;
    if ( ((__int64)k._type & 1) != 0 )
LABEL_6:
      operator delete(*(void **)k.value.data);
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD *))(v6 + 16))(v4 + 5);
      v4[4] = 0;
    }
    *((_DWORD *)v4 + 10) = v5;
    v4[4] = &xmmword_29F1EB0;
    if ( ((__int64)k._type & 1) != 0 )
      goto LABEL_6;
  }
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v7 = (*((_QWORD *)v35 + 2) - *((_QWORD *)v35 + 1)) >> 5;
  pageIndex = request->pageIndex;
  v39 = request;
  pageSize = request->pageSize;
  v10 = pageSize * (pageIndex + 1);
  if ( v10 > (int)v7 )
    v10 = v7;
  v11 = pageSize * pageIndex;
  if ( v11 < v10 )
  {
    v12 = v11;
    v40 = v10;
    v13 = 32LL * v11;
    v43 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    v42 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
    v41 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    do
    {
      boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
      v17 = v13 + *((_QWORD *)v35 + 1);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 18;
      strcpy((char *)&k._type + 1, "TextureId");
      v18 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)rhs.px,
                      &k);
      *((_QWORD *)v18 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_load_si128(&v43);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v19 = *((_QWORD *)v18 + 4);
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v19 == &xmmword_29F1EE8 )
      {
        std::string::operator=((soap *)(v18 + 40), v17, v14, &xmmword_29F1EE8, v15, v16);
        if ( ((__int64)k._type & 1) != 0 )
          goto LABEL_26;
      }
      else
      {
        if ( v19 )
        {
          (*(void (__fastcall **)(char *))(v19 + 16))(v18 + 40);
          *((_QWORD *)v18 + 4) = 0;
        }
        std::string::basic_string(v18 + 40, v17);
        *((_QWORD *)v18 + 4) = &xmmword_29F1EE8;
        if ( ((__int64)k._type & 1) != 0 )
LABEL_26:
          operator delete(*(void **)k.value.data);
      }
      v20 = *(_DWORD *)(*((_QWORD *)v35 + 1) + v13 + 24);
      memset(&k, 0, 24);
      LOBYTE(k._type) = 26;
      strcpy((char *)&k._type + 1, "MemoryInBytes");
      v21 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)rhs.px,
              &k);
      v21[3] = RBX::Reflection::Type::getSingleton<int>();
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(&v42);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      v22 = v21[4];
      if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v22 == &xmmword_29F1EB0 )
      {
        *((_DWORD *)v21 + 10) = v20;
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_33;
      }
      else
      {
        if ( v22 )
        {
          (*(void (__fastcall **)(_QWORD *))(v22 + 16))(v21 + 5);
          v21[4] = 0;
        }
        *((_DWORD *)v21 + 10) = v20;
        v21[4] = &xmmword_29F1EB0;
        if ( ((__int64)k._type & 1) == 0 )
          goto LABEL_33;
      }
      operator delete(*(void **)k.value.data);
LABEL_33:
      px = v37.px;
      if ( rhs.pn.pi_ )
        _InterlockedAdd(&rhs.pn.pi_->use_count_, 1u);
      *(_OWORD *)&k._type = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
      *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)k.value.data = rhs;
      if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
      {
        *(__m128i *)&xmmword_29F1520 = _mm_load_si128(&v41);
        qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
        __cxa_guard_release(&byte_29F1538);
      }
      k.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
      v24 = *((_QWORD *)v37.px + 1);
      if ( v24 >= *((_QWORD *)v37.px + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
          (std::vector<RBX::Reflection::Variant> *)v37.px,
          &k);
        if ( k.value.holder )
          k.value.holder->destruct(k.value.data);
      }
      else
      {
        *(_QWORD *)v24 = k._type;
        *(_QWORD *)(v24 + 8) = 0;
        if ( k.value.holder )
        {
          k.value.holder->moveConstruct(k.value.data, (char *)(v24 + 16));
          holder = k.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v24 + 8) = holder;
        if ( k.value.holder )
        {
          k.value.holder->destruct(k.value.data);
          k.value.holder = 0;
        }
        k._type = RBX::Reflection::Type::getSingleton<void>();
        if ( k.value.holder )
        {
          k.value.holder->destruct(k.value.data);
          k.value.holder = 0;
        }
        px[1] += 112LL;
      }
      if ( rhs.pn.pi_ )
      {
        if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))rhs.pn.pi_->_vptr$sp_counted_base + 2))(rhs.pn.pi_);
          if ( !_InterlockedSub(&rhs.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))rhs.pn.pi_->_vptr$sp_counted_base + 3))(rhs.pn.pi_);
        }
      }
      ++v12;
      v13 += 32;
    }
    while ( v12 < v40 );
  }
  rhs = v37;
  if ( v37.pn.pi_ )
    _InterlockedAdd(&v37.pn.pi_->use_count_, 1u);
  k.value.holder = 0;
  *(_QWORD *)k.value.data = 0;
  LOBYTE(k._type) = 14;
  *(const RBX::Reflection::Type **)((char *)&k._type + 1) = (const RBX::Reflection::Type *)0x73746C75736552LL;
  v26 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v36.px->table_,
                  &k);
  *((_QWORD *)v26 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v26 + 32),
    &rhs);
  v28 = v39;
  if ( ((__int64)k._type & 1) != 0 )
    operator delete(*(void **)k.value.data);
  pi = rhs.pn.pi_;
  if ( rhs.pn.pi_ )
  {
    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  p_resumeFunction = &v28->resumeFunction;
  a0 = v36;
  if ( v36.pn.pi_ )
    _InterlockedAdd(&v36.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
    p_resumeFunction,
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v27, &a0));
  v31 = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = v37.pn.pi_;
  if ( v37.pn.pi_ )
  {
    if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = v36.pn.pi_;
  if ( v36.pn.pi_ && !_InterlockedSub(&v36.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
    if ( !_InterlockedSub(&v33->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
  }
}


// Address: 0x1ad5850 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver16handleNewRequestENS0_31PaginatedTextureByMemoryRequestE
void __fastcall RBX::Stats::TextureMemoryRequestResolver::handleNewRequest(
        RBX::Stats::TextureMemoryRequestResolver *this,
        __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rax

  if ( (double)dword_2865330 <= (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)this) * 1000.0 )
  {
    v2 = *((_QWORD *)this + 6);
    if ( v2 == *((_QWORD *)this + 7) )
    {
      std::vector<RBX::Stats::PaginatedTextureByMemoryRequest>::__push_back_slow_path<RBX::Stats::PaginatedTextureByMemoryRequest const&>(
        (RBX::Stats::TextureMemoryRequestResolver *)((char *)this + 40),
        (const RBX::Stats::PaginatedTextureByMemoryRequest *)a2);
    }
    else
    {
      *(_QWORD *)v2 = *(_QWORD *)a2;
      *(_QWORD *)(v2 + 8) = 0;
      v3 = *(_QWORD *)(a2 + 8);
      if ( v3 )
      {
        *(_QWORD *)(v2 + 8) = v3;
        if ( (v3 & 1) != 0 )
        {
          *(_QWORD *)(v2 + 32) = *(_QWORD *)(a2 + 32);
          *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, v2 + 16, 0);
        }
      }
      *(_QWORD *)(v2 + 40) = 0;
      v4 = *(_QWORD *)(a2 + 40);
      if ( v4 )
      {
        *(_QWORD *)(v2 + 40) = v4;
        if ( (v4 & 1) != 0 )
        {
          *(_QWORD *)(v2 + 64) = *(_QWORD *)(a2 + 64);
          *(_OWORD *)(v2 + 48) = *(_OWORD *)(a2 + 48);
        }
        else
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 48, v2 + 48, 0);
        }
      }
      *((_QWORD *)this + 6) += 72LL;
    }
  }
  else
  {
    RBX::Stats::TextureMemoryRequestResolver::resolveRequest(
      this,
      (const RBX::Stats::PaginatedTextureByMemoryRequest *)a2);
  }
}


// Address: 0x1ad5980 | Name: _ZN3RBX5Stats28TextureMemoryRequestResolver12cacheIsFreshEv
bool __fastcall RBX::Stats::TextureMemoryRequestResolver::cacheIsFresh(RBX::Stats::TextureMemoryRequestResolver *this)
{
  return (double)dword_2865330 > (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)this) * 1000.0;
}


// Address: 0x1ad59c0 | Name: _ZN3RBX5Stats12StatsServiceC2Ev
void __fastcall RBX::Stats::StatsService::StatsService(RBX::Stats::StatsService *this)
{
  volatile signed __int32 *v1; // r14
  RBX::Stats::PerformanceStatsItem *v2[2]; // [rsp+0h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this, "Stats");
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_294D0F8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_294CA88;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_QWORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 53) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::PerformanceStatsItem>();
  RBX::Stats::PerformanceStatsItem::init(v2[0]);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  *(_OWORD *)((char *)this + 136) = *(_OWORD *)v2;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::setParentInternal(*((RBX::Instance **)this + 17), (RBX::Instance *)this, 0);
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 64) = 1;
  *((_BYTE *)this + 288) = 1;
  *((_DWORD *)this + 82) = 2;
  *((_BYTE *)this + 360) = 0;
  *((_DWORD *)this + 100) = 3;
  *((_BYTE *)this + 432) = 1;
}


// Address: 0x1ad5df0 | Name: _ZN3RBX5Stats12StatsService30resolveHumanoidTextureRequestsEPKNSt3__16vectorINS0_18TextureMemoryUsageENS2_9allocatorIS4_EEEE
void __fastcall RBX::Stats::StatsService::resolveHumanoidTextureRequests(
        RBX::Stats::StatsService *this,
        const RBX::Stats::TextureMemoryUsageArray *textureMemoryUsageArray)
{
  RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(
    (RBX::Stats::StatsService *)((char *)this + 296),
    textureMemoryUsageArray);
  RBX::Stats::TextureMemoryRequestResolver::resolvePendingRequestsFromCachedStats((RBX::Stats::StatsService *)((char *)this + 296));
  RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(
    (RBX::Stats::StatsService *)((char *)this + 368),
    textureMemoryUsageArray);
  RBX::Stats::TextureMemoryRequestResolver::resolvePendingRequestsFromCachedStats((RBX::Stats::StatsService *)((char *)this + 368));
}


// Address: 0x1ad5e70 | Name: _ZN3RBX5Stats12StatsService33resolveNonHumanoidTextureRequestsEPKNSt3__16vectorINS0_18TextureMemoryUsageENS2_9allocatorIS4_EEEE
void __fastcall RBX::Stats::StatsService::resolveNonHumanoidTextureRequests(
        RBX::Stats::StatsService *this,
        const RBX::Stats::TextureMemoryUsageArray *textureMemoryUsageArray)
{
  RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(
    (RBX::Stats::StatsService *)((char *)this + 152),
    textureMemoryUsageArray);
  RBX::Stats::TextureMemoryRequestResolver::resolvePendingRequestsFromCachedStats((RBX::Stats::StatsService *)((char *)this + 152));
  RBX::Stats::TextureMemoryRequestResolver::updateCachedSortedStats(
    (RBX::Stats::StatsService *)((char *)this + 224),
    textureMemoryUsageArray);
  RBX::Stats::TextureMemoryRequestResolver::resolvePendingRequestsFromCachedStats((RBX::Stats::StatsService *)((char *)this + 224));
}


// Address: 0x1ad5ec0 | Name: _ZN3RBX5Stats25GetNetworkStatItemAverageEPNS0_12StatsServiceENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
__m64 __fastcall RBX::Stats::GetNetworkStatItemAverage(const RBX::Instance *a1, const std::string *a2)
{
  __m64 result; // xmm0_8
  const RBX::Instance *ConstFirstChildByName; // rax
  boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *v5; // rsi
  int v6; // ebp
  std::string *px; // rcx
  RBX::Instance *v8; // rdi
  const RBX::Instance *v9; // rax
  double *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v13; // ecx
  RBX::Stats::Item *v14; // rdi
  const RBX::Instance *v15; // rbx
  const RBX::Reflection::ClassDescriptor *v16; // r14
  RBX::Reflection::ClassDescriptor *v17; // rax
  float v18; // xmm1_4
  volatile signed __int32 *v19; // rbx
  double v20; // [rsp+8h] [rbp-50h]
  unsigned int v21; // [rsp+8h] [rbp-50h]
  __int128 v22; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]
  float v24; // [rsp+2Ch] [rbp-2Ch]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v25; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+38h] [rbp-20h]

  if ( !a1 )
    return 0;
  result = 0;
  *((_QWORD *)&v22 + 1) = 0;
  ptr = 0;
  LOBYTE(v22) = 14;
  *(_QWORD *)((char *)&v22 + 1) = 0x6B726F7774654ELL;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(a1, (const std::string *)&v22);
  v5 = &ConstFirstChildByName->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
  if ( !ConstFirstChildByName )
    v5 = 0;
  RBX::shared_from_polymorphic_downcast<RBX::Stats::Item,RBX::Reflection::DescribedBase>(&v25, v5);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  v6 = 0;
  if ( v25 )
  {
    px = v25[1].xmlId.px;
    if ( px )
    {
      if ( (unsigned __int64)((__int64)(*((_QWORD *)px + 1) - *(_QWORD *)px) >> 4) >= 2 )
      {
        v8 = *(RBX::Instance **)(*(_QWORD *)px + 16LL);
        if ( v8 )
        {
          v9 = RBX::Instance::findConstFirstChildByName(v8, a2);
          v10 = (double *)v9;
          if ( v9 )
          {
            descriptor = v9->descriptor;
            DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)v8);
            v13 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
            result = 0;
            v6 = 1;
            if ( v13 <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              (*(void (__fastcall **)(double *, double))(*(_QWORD *)v10 + 304LL))(v10, 0.0);
              v20 = v10[16];
              v22 = 0;
              ptr = 0;
              LOBYTE(v22) = 8;
              *(_DWORD *)((char *)&v22 + 1) = 1702521171;
              BYTE5(v22) = 0;
              v14 = (RBX::Stats::Item *)v10;
              v15 = RBX::Instance::findConstFirstChildByName((const RBX::Instance *)v10, (const std::string *)&v22);
              v16 = v15->descriptor;
              v17 = Class_getDescriptorPtr(v14);
              if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17 + 364) )
                v15 = 0;
              (*((void (__fastcall **)(const RBX::Instance *))v15->_vptr$EventSource + 38))(v15);
              *((_DWORD *)&result + 1) = HIDWORD(v20);
              *(float *)&result.m64_u64 = v20;
              v18 = *(double *)&v15[1]._vptr$EventSource;
              if ( (v22 & 1) != 0 )
              {
                *(float *)&v21 = v20;
                v24 = *(double *)&v15[1]._vptr$EventSource;
                operator delete(ptr);
                v18 = v24;
                result = (__m64)v21;
              }
              *(float *)&result.m64_u64 = (float)(*(float *)&result.m64_u64 * v18) / 1000.0;
            }
          }
        }
      }
    }
  }
  v19 = v26;
  if ( v26 && !_InterlockedSub(v26 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    result = result;
    if ( !_InterlockedSub(v19 + 3, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, float))(*(_QWORD *)v19 + 24LL))(v19, result.m64_f32[0]);
      result = result;
    }
  }
  if ( !v6 )
    return 0;
  return result;
}


// Address: 0x1ad6150 | Name: _ZN3RBX5Stats4Item6updateEv
void __fastcall RBX::Stats::Item::update(RBX::Stats::Item *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v2 = v1[3];
    DescriptorPtr = Class_getDescriptorPtr(this);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      (*(void (__fastcall **)(_QWORD *))(*v1 + 304LL))(v1);
  }
}


// Address: 0x1ad61a0 | Name: _ZN3RBX5Stats4Item9formatMemEm
void __fastcall RBX::Stats::Item::formatMem(RBX::Stats::Item *this, size_t bytes)
{
  __m128d v2; // xmm0
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _BYTE v7[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __m128 v9; // [rsp+20h] [rbp-28h]

  v2 = _mm_sub_pd(
         (__m128d)_mm_unpacklo_epi32((__m128i)bytes, (__m128i)xmmword_3E4930),
         *(__m128d *)(&errorFunction.functor.data + 8));
  v9 = (__m128)_mm_add_pd((__m128d)_mm_shuffle_epi32((__m128i)v2, 78), v2);
  RBX::Stats::formatMem((RBX::Stats *)v7, bytes);
  _mm_storel_ps((double *)this + 16, v9);
  std::string::operator=((soap *)((char *)this + 136), (int)v7, v3, v4, v5, v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ad6230 | Name: _ZN3RBX5Stats4Item11formatMemMbEd
void __fastcall RBX::Stats::Item::formatMemMb(RBX::Stats::Item *this, double a2, double mb)
{
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _BYTE v7[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  RBX::Stats::formatMemMb((RBX::Stats *)v7, a2);
  *((double *)this + 16) = a2;
  std::string::operator=((soap *)((char *)this + 136), (int)v7, v3, v4, v5, v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ad62b0 | Name: _ZN3RBX5Stats4Item10formatRateERKNS_26RunningAverageTimeIntervalILNS_4Time12SampleMethodE1EEE
void __fastcall RBX::Stats::Item::formatRate(
        RBX::Stats::Item *this,
        const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *interval)
{
  RBX::Time v2; // xmm0_8
  bool *ignoreTimeSinceLastSample; // rax
  double v4; // xmm2_8
  double v5; // xmm1_8
  RBX::Time v6; // xmm0_8
  double averageValue; // xmm3_8
  bool *v8; // rax
  double v9; // xmm1_8
  double v10; // xmm1_8
  double val; // [rsp+0h] [rbp-18h]

  v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - interval->timer.start.sec;
  ignoreTimeSinceLastSample = interval->ignoreTimeSinceLastSample;
  v4 = interval->average.averageValue + interval->average.averageValue;
  if ( !ignoreTimeSinceLastSample )
  {
    if ( v2.sec > v4 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v2.sec <= v4 || *ignoreTimeSinceLastSample )
LABEL_6:
    v2.sec = interval->average.averageValue;
LABEL_7:
  v5 = 0.0;
  if ( v2.sec > 0.0 )
    v5 = 1.0 / v2.sec;
  val = v5;
  v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - interval->timer.start.sec;
  averageValue = interval->average.averageValue;
  v8 = interval->ignoreTimeSinceLastSample;
  v9 = averageValue + averageValue;
  if ( !v8 )
  {
    if ( v6.sec > v9 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( v6.sec <= v9 || *v8 )
LABEL_14:
    v6.sec = interval->average.averageValue;
LABEL_15:
  v10 = 0.0;
  if ( v6.sec > 0.0 )
    v10 = 1.0 / v6.sec;
  RBX::Stats::Item::formatValue(
    this,
    val,
    "%.1f/s (%.0f%%CV)",
    v10,
    sqrt(interval->average.averageVariance) / averageValue * 100.0);
}


// Address: 0x1ad6390 | Name: _ZN3RBX5Stats4Item11formatValueEdPKcz
void RBX::Stats::Item::formatValue(RBX::Stats::Item *this, double val, const char *fmt, ...)
{
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  _BYTE v7[16]; // [rsp+8h] [rbp-100h] BYREF
  void *ptr; // [rsp+18h] [rbp-F0h]
  va_list va; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-B0h]
  __int64 v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+68h] [rbp-A0h]

  va_start(va, fmt);
  v10 = va_arg(va, _QWORD);
  v11 = va_arg(va, _QWORD);
  v12 = va_arg(va, _QWORD);
  v13 = va_arg(va, _QWORD);
  va_end(va);
  va_start(va, fmt);
  RBX::vformat((RBX *)v7, fmt, va);
  *((double *)this + 16) = val;
  std::string::operator=((soap *)((char *)this + 136), (int)v7, v3, v4, v5, v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ad6490 | Name: _ZN3RBX5Stats4Item15createChildItemEPKc
__int64 __fastcall RBX::Stats::Item::createChildItem(__int64 a1, RBX::Instance *this, const char *name)
{
  RBX::Instance *v4; // r14
  RBX::Instance *v5; // r13
  size_t v6; // rax
  size_t v7; // rbx
  char *v8; // rbp
  size_t v9; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  double v15; // xmm0_8
  struct _Unwind_Exception *v16; // rax
  struct _Unwind_Exception *v17; // rbx
  volatile signed __int32 *v18; // rbp
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Stats::Item *v21; // [rsp+20h] [rbp-38h]

  v4 = this;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::Item>();
  v5 = *(RBX::Instance **)a1;
  dest = 0;
  ptr = 0;
  v6 = strlen(name);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v15 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v17 = v16;
    v18 = *(volatile signed __int32 **)(a1 + 8);
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, void *))(*(_QWORD *)v18 + 16LL))(
          v18,
          this,
          v11,
          v12,
          v13,
          v14,
          v15,
          dest,
          *((_QWORD *)&dest + 1),
          ptr);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    _Unwind_Resume(v17);
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v21 = (RBX::Stats::Item *)this;
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v7;
    v4 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_6:
    memcpy(v8, name, v7);
  v8[v7] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v5->_vptr$EventSource + 14))(v5, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(*(RBX::Instance **)a1, v4, 0);
  return a1;
}


// Address: 0x1ad65d0 | Name: _ZN3RBX5Stats4Item11formatValueIdEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<double>(RBX::Stats::Item *this, const double *value)
{
  RBX::Stats::Item::formatValue(this, *value, "%.3g", *value);
}


// Address: 0x1ad65f0 | Name: _ZN3RBX5Stats4Item11formatValueIfEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<float>(RBX::Stats::Item *this, const float *value)
{
  RBX::Stats::Item::formatValue(this, *value, "%.3g", *value);
}


// Address: 0x1ad6610 | Name: _ZN3RBX5Stats4Item11formatValueIiEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<int>(RBX::Stats::Item *this, const int *value)
{
  RBX::Stats::Item::formatValue(this, (double)*value, "%d", *value);
}


// Address: 0x1ad6630 | Name: _ZN3RBX5Stats4Item11formatValueIjEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<unsigned int>(RBX::Stats::Item *this, const unsigned int *value)
{
  RBX::Stats::Item::formatValue(this, (double)*(int *)value, "%u", *value);
}


// Address: 0x1ad6650 | Name: _ZN3RBX5Stats4Item11formatValueIlEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<long>(RBX::Stats::Item *this, const __int64 *value)
{
  RBX::Stats::Item::formatValue(this, (double)(int)*value, "%ld", *value);
}


// Address: 0x1ad6670 | Name: _ZN3RBX5Stats4Item11formatValueImEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<unsigned long>(RBX::Stats::Item *this, const unsigned __int64 *value)
{
  __m128i v2; // xmm1

  v2 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)*value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  RBX::Stats::Item::formatValue(
    this,
    *(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64,
    "%lu",
    *value);
}


// Address: 0x1ad66a0 | Name: _ZN3RBX5Stats4Item11formatValueIyEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<unsigned long long>(
        RBX::Stats::Item *this,
        const unsigned __int64 *value)
{
  __m128i v2; // xmm1

  v2 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_epi32((__m128i)*value, (__m128i)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  RBX::Stats::Item::formatValue(
    this,
    *(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64,
    "%llu",
    *value);
}


// Address: 0x1ad66d0 | Name: _ZN3RBX5Stats4Item11formatValueIbEEvRKT_
void __fastcall RBX::Stats::Item::formatValue<bool>(RBX::Stats::Item *this, const bool *value)
{
  bool v3; // zf
  const char *v4; // rsi

  v3 = !*value;
  v4 = "true";
  if ( v3 )
    v4 = "false";
  std::string::assign((char *)this + 136, v4);
  *((double *)this + 16) = (double)*(char *)value;
}


// Address: 0x1ad6720 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIiLNS_4Time12SampleMethodE1EEEN5boost10shared_ptrIS1_EEPKcRKNS_22TotalCountTimeIntervalIT_XT0_EEE
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<int,(RBX::Time::SampleMethod)1>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> *ra)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = ra;
  RBX::Creatable<RBX::Instance>::create<TotalCountTimeIntervalItem,RBX::TotalCountTimeInterval<int,(RBX::Time::SampleMethod)1> const*>((const RBX::TotalCountTimeInterval<int,RBX::Time::Benchmark> **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad68a0 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIidEEN5boost10shared_ptrIS1_EEPKcRKNS_14RunningAverageIT_T0_EE
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<int,double>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        RBX::RunningAverage<int,double> *ra)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  RBX::RunningAverage<int,double> *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = ra;
  RBX::Creatable<RBX::Instance>::create<RunningAverageItemInt,RBX::RunningAverage<int,double> const*>((const RBX::RunningAverage<int,double> **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad6a20 | Name: _ZN3RBX5Stats4Item20createBoundChildItemIddEEN5boost10shared_ptrIS1_EEPKcRKNS_14RunningAverageIT_T0_EE
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<double,double>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        RBX::RunningAverage<double,double> *ra)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  RBX::RunningAverage<double,double> *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = ra;
  RBX::Creatable<RBX::Instance>::create<RunningAverageItemDouble,RBX::RunningAverage<double,double> const*>((const RBX::RunningAverage<double,double> **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad6ba0 | Name: _ZN3RBX5Stats4Item20createBoundChildItemILNS_4Time12SampleMethodE1EEEN5boost10shared_ptrIS1_EEPKcRKNS_26RunningAverageTimeIntervalIXT_EEE
_QWORD *__fastcall RBX::Stats::Item::createBoundChildItem<(RBX::Time::SampleMethod)1>(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *ra)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = ra;
  RBX::Creatable<RBX::Instance>::create<RunningAverageTimeIntervalItemTimeBenchmark,RBX::RunningAverageTimeInterval<(RBX::Time::SampleMethod)1> const*>((const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad6d20 | Name: _ZN3RBX5Stats4Item23createBoundMemChildItemEPKcRKm
_QWORD *__fastcall RBX::Stats::Item::createBoundMemChildItem(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        size_t *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  unsigned __int64 *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedMemItem,unsigned long const*>((const unsigned __int64 **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad6ea0 | Name: _ZN3RBX5Stats4Item27createBoundPercentChildItemEPKcRKf
_QWORD *__fastcall RBX::Stats::Item::createBoundPercentChildItem(
        _QWORD *a1,
        RBX::Instance *this,
        const char *name,
        float *v)
{
  RBX::Instance *v5; // r15
  RBX::Instance *v6; // rbx
  size_t v7; // rax
  size_t v8; // rbp
  char *v9; // r14
  size_t v10; // r15
  double v12; // xmm0_8
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  __int128 dest; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Stats::Item *v18; // [rsp+28h] [rbp-40h]
  float *args; // [rsp+30h] [rbp-38h] BYREF

  v5 = this;
  args = v;
  RBX::Creatable<RBX::Instance>::create<RBX::Stats::TypedPercentItem,float const*>((const float **)&args);
  v6 = (RBX::Instance *)dest;
  *a1 = dest;
  v15 = (volatile signed __int32 *)*((_QWORD *)&dest + 1);
  a1[1] = *((_QWORD *)&dest + 1);
  dest = 0;
  ptr = 0;
  v7 = strlen(name);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v12 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, v12);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    _Unwind_Resume(v14);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v18 = (RBX::Stats::Item *)this;
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    ptr = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    v5 = this;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_6:
    memcpy(v9, name, v8);
  v9[v8] = 0;
  (*((void (__fastcall **)(RBX::Instance *, __int128 *))v6->_vptr$EventSource + 14))(v6, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::setParentInternal(v6, v5, 0);
  return a1;
}


// Address: 0x1ad7030 | Name: _ZN3RBX15StringConverterINS_6Memory12DeveloperTagEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Memory::DeveloperTag>::convertToValue(
        const std::string *text,
        RBX::Memory::DeveloperTag *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1ad7070 | Name: _Z22Class_getDescriptorPtrPN3RBX5Stats4ItemE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Stats::Item *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7B298;
  if ( !qword_2A7B298 )
  {
    if ( !(_BYTE)byte_2A7B5D8 )
    {
      if ( __cxa_guard_acquire(&byte_2A7B5D8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A7B2A0,
          v2,
          "StatsItem",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A7B2A0, &dso_handle);
        __cxa_guard_release(&byte_2A7B5D8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7B2A0;
    qword_2A7B298 = (RBX::Reflection::ClassDescriptor *)&unk_2A7B2A0;
  }
  return result;
}


// Address: 0x1ad7160 | Name: _Z16Class_getNamePtrPN3RBX5Stats4ItemE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Stats::Item *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7B5E0;
  if ( !qword_2A7B5E0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7B5E0 = result;
  }
  return result;
}


// Address: 0x1ad7190 | Name: _Z22Class_getDescriptorPtrP21RunningAverageItemInt
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RunningAverageItemInt *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7B5F0;
  if ( !qword_2A7B5F0 )
  {
    if ( !(_BYTE)byte_2A7B930 )
    {
      if ( __cxa_guard_acquire(&byte_2A7B930) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)&byte_2A7B930);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7B5F8,
          DescriptorPtr,
          "RunningAverageItemInt",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A7B5F8, &dso_handle);
        __cxa_guard_release(&byte_2A7B930);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7B5F8;
    qword_2A7B5F0 = (RBX::Reflection::ClassDescriptor *)&unk_2A7B5F8;
  }
  return result;
}


// Address: 0x1ad7280 | Name: _Z16Class_getNamePtrP21RunningAverageItemInt
const RBX::Name *__fastcall Class_getNamePtr(RunningAverageItemInt *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7B938;
  if ( !qword_2A7B938 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7B938 = result;
  }
  return result;
}


// Address: 0x1ad72b0 | Name: _Z22Class_getDescriptorPtrP24RunningAverageItemDouble
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RunningAverageItemDouble *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7B948;
  if ( !qword_2A7B948 )
  {
    if ( !(_BYTE)byte_2A7BC88 )
    {
      if ( __cxa_guard_acquire(&byte_2A7BC88) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)&byte_2A7BC88);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7B950,
          DescriptorPtr,
          "RunningAverageItemDouble",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A7B950, &dso_handle);
        __cxa_guard_release(&byte_2A7BC88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7B950;
    qword_2A7B948 = (RBX::Reflection::ClassDescriptor *)&unk_2A7B950;
  }
  return result;
}


// Address: 0x1ad73a0 | Name: _Z16Class_getNamePtrP24RunningAverageItemDouble
const RBX::Name *__fastcall Class_getNamePtr(RunningAverageItemDouble *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7BC90;
  if ( !qword_2A7BC90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7BC90 = result;
  }
  return result;
}


// Address: 0x1ad73d0 | Name: _Z22Class_getDescriptorPtrPN3RBX5Stats12StatsServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Stats::StatsService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7BCA0;
  if ( !qword_2A7BCA0 )
  {
    if ( !(_BYTE)byte_2A7BFE0 )
    {
      if ( __cxa_guard_acquire(&byte_2A7BFE0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 19;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7BCA8,
          v2,
          "Stats",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A7BCA8, &dso_handle);
        __cxa_guard_release(&byte_2A7BFE0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7BCA8;
    qword_2A7BCA0 = (RBX::Reflection::ClassDescriptor *)&unk_2A7BCA8;
  }
  return result;
}


// Address: 0x1ad74c0 | Name: _Z16Class_getNamePtrPN3RBX5Stats12StatsServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Stats::StatsService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7BFE8;
  if ( !qword_2A7BFE8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7BFE8 = result;
  }
  return result;
}


// Address: 0x1ad74f0 | Name: _Z22Class_getDescriptorPtrP26TotalCountTimeIntervalItem
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(TotalCountTimeIntervalItem *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7BFF8;
  if ( !qword_2A7BFF8 )
  {
    if ( !(_BYTE)byte_2A7C338 )
    {
      if ( __cxa_guard_acquire(&byte_2A7C338) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)&byte_2A7C338);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7C000,
          DescriptorPtr,
          "TotalCountTimeIntervalItem",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<TotalCountTimeIntervalItem,false>::~ClassRegistrar,
          &unk_2A7C000,
          &dso_handle);
        __cxa_guard_release(&byte_2A7C338);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7C000;
    qword_2A7BFF8 = (RBX::Reflection::ClassDescriptor *)&unk_2A7C000;
  }
  return result;
}


// Address: 0x1ad75e0 | Name: _Z16Class_getNamePtrP26TotalCountTimeIntervalItem
const RBX::Name *__fastcall Class_getNamePtr(TotalCountTimeIntervalItem *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7C340;
  if ( !qword_2A7C340 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7C340 = result;
  }
  return result;
}


// Address: 0x1ad7610 | Name: _Z22Class_getDescriptorPtrP43RunningAverageTimeIntervalItemTimeBenchmark
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RunningAverageTimeIntervalItemTimeBenchmark *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A7C350;
  if ( !qword_2A7C350 )
  {
    if ( !(_BYTE)byte_2A7C690 )
    {
      if ( __cxa_guard_acquire(&byte_2A7C690) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)&byte_2A7C690);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A7C358,
          DescriptorPtr,
          "RunningAverageTimeIntervalItem",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RunningAverageTimeIntervalItemTimeBenchmark,false>::~ClassRegistrar,
          &unk_2A7C358,
          &dso_handle);
        __cxa_guard_release(&byte_2A7C690);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A7C358;
    qword_2A7C350 = (RBX::Reflection::ClassDescriptor *)&unk_2A7C358;
  }
  return result;
}


// Address: 0x1ad7700 | Name: _Z16Class_getNamePtrP43RunningAverageTimeIntervalItemTimeBenchmark
const RBX::Name *__fastcall Class_getNamePtr(RunningAverageTimeIntervalItemTimeBenchmark *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A7C698;
  if ( !qword_2A7C698 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A7C698 = result;
  }
  return result;
}


// Address: 0x1ad7730 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Stats16TextureQueryTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Stats::TextureQueryType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
}


// Address: 0x1ad7740 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Stats16TextureQueryTypeEE9singletonEv();
}


// Address: 0x1adc920 | Name: _ZN26TotalCountTimeIntervalItemD0Ev
void __fastcall TotalCountTimeIntervalItem::~TotalCountTimeIntervalItem(TotalCountTimeIntervalItem *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1adc990 | Name: _ZN26TotalCountTimeIntervalItem6updateEv
void __fastcall TotalCountTimeIntervalItem::update(TotalCountTimeIntervalItem *this)
{
  __int64 v1; // rbx
  RBX::Time v2; // xmm0_8
  int v3; // edx
  _WORD *v4; // r14
  __int128 v5; // [rsp+8h] [rbp-30h] BYREF
  __int64 v6; // [rsp+18h] [rbp-20h]

  v1 = *((_QWORD *)this + 20);
  v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
  v3 = 0;
  if ( *(double *)(v1 + 8) >= v2.sec - *(double *)v1 )
    v3 = *(_DWORD *)(v1 + 16);
  if ( *((double *)this + 16) != (double)v3 )
  {
    *((double *)this + 16) = (double)v3;
    RBX::format((RBX *)&v5, "%d", v3);
    v4 = (_WORD *)((char *)this + 136);
    if ( (*((_BYTE *)this + 136) & 1) != 0 )
    {
      **((_BYTE **)this + 19) = 0;
      *((_QWORD *)this + 18) = 0;
    }
    else
    {
      *v4 = 0;
    }
    std::string::reserve((char *)this + 136, 0);
    *((_QWORD *)this + 19) = v6;
    *(_OWORD *)v4 = v5;
  }
}


// Address: 0x1adcca0 | Name: _ZN21RunningAverageItemIntD0Ev
void __fastcall RunningAverageItemInt::~RunningAverageItemInt(RunningAverageItemInt *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1adcd10 | Name: _ZN18RunningAverageItemIiE6updateEv
void __fastcall RunningAverageItem<int>::update(RunningAverageItem<int> *this)
{
  __int64 v1; // rax
  double v2; // xmm0_8
  _WORD *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+10h] [rbp-18h]

  v1 = *((_QWORD *)this + 20);
  v2 = *(double *)(v1 + 32);
  if ( *((double *)this + 16) != v2 )
  {
    *((double *)this + 16) = v2;
    RBX::format((RBX *)&v4, "%g (%.0f%%CV)", v2, sqrt(*(double *)(v1 + 40)) / v2 * 100.0);
    v3 = (_WORD *)((char *)this + 136);
    if ( (*((_BYTE *)this + 136) & 1) != 0 )
    {
      **((_BYTE **)this + 19) = 0;
      *((_QWORD *)this + 18) = 0;
    }
    else
    {
      *v3 = 0;
    }
    std::string::reserve((char *)this + 136, 0);
    *((_QWORD *)this + 19) = v5;
    *(_OWORD *)v3 = v4;
  }
}


// Address: 0x1add010 | Name: _ZN24RunningAverageItemDoubleD0Ev
void __fastcall RunningAverageItemDouble::~RunningAverageItemDouble(RunningAverageItemDouble *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1add080 | Name: _ZN18RunningAverageItemIdE6updateEv
void __fastcall RunningAverageItem<double>::update(RunningAverageItem<double> *this)
{
  __int64 v1; // rax
  double v2; // xmm0_8
  _WORD *v3; // r14
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  __int64 v5; // [rsp+10h] [rbp-18h]

  v1 = *((_QWORD *)this + 20);
  v2 = *(double *)(v1 + 32);
  if ( *((double *)this + 16) != v2 )
  {
    *((double *)this + 16) = v2;
    RBX::format((RBX *)&v4, "%g (%.0f%%CV)", v2, sqrt(*(double *)(v1 + 40)) / v2 * 100.0);
    v3 = (_WORD *)((char *)this + 136);
    if ( (*((_BYTE *)this + 136) & 1) != 0 )
    {
      **((_BYTE **)this + 19) = 0;
      *((_QWORD *)this + 18) = 0;
    }
    else
    {
      *v3 = 0;
    }
    std::string::reserve((char *)this + 136, 0);
    *((_QWORD *)this + 19) = v5;
    *(_OWORD *)v3 = v4;
  }
}


// Address: 0x1add380 | Name: _ZN43RunningAverageTimeIntervalItemTimeBenchmarkD0Ev
void __fastcall RunningAverageTimeIntervalItemTimeBenchmark::~RunningAverageTimeIntervalItemTimeBenchmark(
        RunningAverageTimeIntervalItemTimeBenchmark *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1add3f0 | Name: _ZN30RunningAverageTimeIntervalItemILN3RBX4Time12SampleMethodE1EE6updateEv
void __fastcall RunningAverageTimeIntervalItem<(RBX::Time::SampleMethod)1>::update(
        RunningAverageTimeIntervalItem<RBX::Time::Benchmark> *this)
{
  __int64 v1; // rbx
  RBX::Time v2; // xmm0_8
  _BYTE *v3; // rax
  double v4; // xmm2_8
  double v5; // xmm2_8
  _WORD *v6; // r14
  __int128 v7; // [rsp+8h] [rbp-30h] BYREF
  __int64 v8; // [rsp+18h] [rbp-20h]

  v1 = *((_QWORD *)this + 20);
  v2.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *(double *)v1;
  v3 = *(_BYTE **)(v1 + 72);
  v4 = *(double *)(v1 + 48) + *(double *)(v1 + 48);
  if ( !v3 )
  {
    if ( v2.sec > v4 )
      goto LABEL_7;
    goto LABEL_6;
  }
  if ( v2.sec <= v4 || *v3 )
LABEL_6:
    v2.sec = *(double *)(v1 + 48);
LABEL_7:
  v5 = 0.0;
  if ( v2.sec > 0.0 )
    v5 = 1.0 / v2.sec;
  if ( *((double *)this + 16) != v5 )
  {
    *((double *)this + 16) = v5;
    RBX::format(
      (RBX *)&v7,
      "%g (%.2f%%CV)",
      v5,
      sqrt(*(double *)(*((_QWORD *)this + 20) + 56LL)) / *(double *)(*((_QWORD *)this + 20) + 48LL) * 100.0);
    v6 = (_WORD *)((char *)this + 136);
    if ( (*((_BYTE *)this + 136) & 1) != 0 )
    {
      **((_BYTE **)this + 19) = 0;
      *((_QWORD *)this + 18) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 136, 0);
    *((_QWORD *)this + 19) = v8;
    *(_OWORD *)v6 = v7;
  }
}


// Address: 0x1addc40 | Name: _GLOBAL__sub_I_Stats.cpp
void __cdecl GLOBAL__sub_I_Stats_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-50h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+20h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8

  qword_2A7AB70 = (__int64)boost::system::generic_category();
  qword_2A7AB78 = (__int64)boost::system::generic_category();
  qword_2A7AB80 = (__int64)boost::system::system_category();
  xmmword_2A7AB90 = 0;
  qword_2A7ABA0 = 0;
  qword_2A7ABA0 = (__int64)operator new(0x30u);
  xmmword_2A7AB90 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A7ABA0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7AB90, &dso_handle);
  dword_2A7ABA8 = FLog::RegisterInt(
                    "MsecBetweenTextureMemoryUsageArrayRefresh",
                    &dword_2865330,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A7ABB0 = 0;
  qword_2A7ABC0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7ABB0, &dso_handle);
  xmmword_2A7ABC8 = 0;
  qword_2A7ABD8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7ABC8, &dso_handle);
  xmmword_2A7ABE0 = 0;
  qword_2A7ABF0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7ABE0, &dso_handle);
  xmmword_2A7ABF8 = 0;
  qword_2A7AC08 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7ABF8, &dso_handle);
  xmmword_2A7AC10 = 0;
  qword_2A7AC20 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7AC10, &dso_handle);
  xmmword_2A7AC28 = 0;
  qword_2A7AC38 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A7AC28, &dso_handle);
  flags.isDeprecated = 0;
  attributes_8.preferred = *(const RBX::Reflection::Descriptor **)&flags.isDeprecated;
  *(_DWORD *)&attributes_8.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::Stats::StatsService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(RBX::Stats::TextureQueryType,int,int),3>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Stats::StatsService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (RBX::Stats::TextureQueryType,int,int),3> *)&unk_2A7AC40,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::Stats::StatsService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (RBX::Stats::TextureQueryType,int,int),3>::YieldFunctionPtr)RBX::Stats::StatsService::getPaginatedMemoryByTexture,
    0,
    "GetPaginatedMemoryByTexture",
    "queryType",
    "pageIndex",
    "pageSize",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::Stats::StatsService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(RBX::Stats::TextureQueryType,int,int),3>::~BoundYieldFuncDesc,
    &unk_2A7AC40,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Stats::Item *)RBX::Reflection::BoundYieldFuncDesc<RBX::Stats::StatsService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(RBX::Stats::TextureQueryType,int,int),3>::~BoundYieldFuncDesc);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7ACC8,
    DescriptorPtr,
    "GetValueString",
    RBX::Security::Permissions::Plugin,
    v17);
  qword_2A7ACC8[0] = &off_294CD58;
  xmmword_2A7AD30 = (unsigned __int64)RBX::Stats::Item::getStringValue2;
  qword_2A7AD08 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7ACC8, &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::Stats::Item *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A7AD40,
    v1,
    "GetValue",
    RBX::Security::Permissions::Plugin,
    v18);
  qword_2A7AD40 = &off_294CDC8;
  xmmword_2A7ADA8 = (unsigned __int64)RBX::Stats::Item::getValue;
  qword_2A7AD80 = (__int64)RBX::Reflection::Type::getSingleton<double>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A7AD40, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::Stats::StatsService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7ADB8,
    v2,
    "GetBrowserTrackerId",
    RBX::Security::Permissions::RobloxScript,
    v19);
  qword_2A7ADB8[0] = &off_294CE18;
  xmmword_2A7AE20 = (unsigned __int64)RBX::Stats::StatsService::getBrowserTrackerId;
  qword_2A7ADF8 = (__int64)RBX::Reflection::Type::getSingleton<std::string>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7ADB8, &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,int>::PropDescriptor<int (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AE30,
    "InstanceCount",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getInstanceCount,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A7AE30,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,int>::PropDescriptor<int (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AE88,
    "PrimitivesCount",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getPrimitivesCount,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A7AE88,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,int>::PropDescriptor<int (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AEE0,
    (const char *)&stru_44C75B.propertyChangedSignal.head.px + 1,
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getMovingPrimitivesCount,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A7AEE0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,int>::PropDescriptor<int (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AF38,
    "ContactsCount",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getContactsCount,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A7AF38,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AF90,
    "PhysicsStepTimeMs",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getPhysicsStepTimeMs,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7AF90,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7AFE8,
    "HeartbeatTimeMs",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getHeartbeatTimeMs,
    0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7AFE8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&flags.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7B040,
    "DataReceiveKbps",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getDataReceiveKbps,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7B040,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&flags.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7B098,
    "DataSendKbps",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getDataSendKbps,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7B098,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&flags.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7B0F0,
    "PhysicsReceiveKbps",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getPhysicsReceiveKbps,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7B0F0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&flags.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropDescriptor<RBX::Stats::StatsService,float>::PropDescriptor<float (RBX::Stats::StatsService::*)(void)const,long>(
    &stru_2A7B148,
    "PhysicsSendKbps",
    &stru_458781.gap0,
    (int (**)(void))RBX::Stats::StatsService::getPhysicsSendKbps,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7B148,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Stats::StatsService *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7B1A0,
    v3,
    "GetMemoryUsageMbForTag",
    RBX::Security::Permissions::None,
    v20);
  qword_2A7B1A0[0] = &off_294CC88;
  qword_2A7B208 = (__int64)RBX::Stats::StatsService::getMemoryUsageMbForTag;
  xmmword_2A7B210 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::Stats::StatsService,float ()(RBX::Memory::DeveloperTag),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::Stats::StatsService,float (RBX::Memory::DeveloperTag),1> *)qword_2A7B1A0,
    "tag");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::Stats::StatsService,float ()(RBX::Memory::DeveloperTag),1>::~BoundFuncDesc,
    qword_2A7B1A0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Stats::StatsService *)RBX::Reflection::BoundFuncDesc<RBX::Stats::StatsService,float ()(RBX::Memory::DeveloperTag),1>::~BoundFuncDesc);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A7B220,
    v4,
    "GetTotalMemoryUsageMb",
    RBX::Security::Permissions::None,
    v21);
  qword_2A7B220[0] = &off_294D0A8;
  xmmword_2A7B288 = (unsigned __int64)RBX::Stats::StatsService::getTotalMemoryUsageMb;
  qword_2A7B260 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A7B220, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  dword_2A7C6A4 = 0;
  RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
  dword_2A7C6A8 = 0;
  RBX::Reflection::EnumDesc<RBX::Stats::TextureQueryType>::singleton();
}


