// Address: 0x122dec0 | Name: _ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AssetFetchStatus");
  *(_QWORD *)this = &off_28A3488;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28A34C0, 2);
}


// Address: 0x122df10 | Name: _ZN3RBX10Reflection7Variant7convertINS_15ContentProvider16AssetFetchStatusEEERT_v
RBX::ContentProvider::AssetFetchStatus *__fastcall RBX::Reflection::Variant::convert<RBX::ContentProvider::AssetFetchStatus>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::ContentProvider::AssetFetchStatus>(this);
}


// Address: 0x122df20 | Name: _ZN3RBX15StringConverterINS_15ContentProvider16AssetFetchStatusEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::ContentProvider::AssetFetchStatus>::convertToValue(
        const std::string *text,
        RBX::ContentProvider::AssetFetchStatus *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x122df60 | Name: _ZN3RBX15ContentProvider16getAssetTypeNoneEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeNone()
{
  return (const std::string *)&xmmword_2A11C88;
}


// Address: 0x122df70 | Name: _ZN3RBX15ContentProvider19getAssetTypeTextureEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeTexture()
{
  return (const std::string *)&expectedType;
}


// Address: 0x122df80 | Name: _ZN3RBX15ContentProvider17getAssetTypeVideoEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeVideo()
{
  return (const std::string *)&xmmword_2A11BC8;
}


// Address: 0x122df90 | Name: _ZN3RBX15ContentProvider23getAssetTypeTexturePackEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeTexturePack()
{
  return (const std::string *)&xmmword_2A11BE0;
}


// Address: 0x122dfa0 | Name: _ZN3RBX15ContentProvider17getAssetTypeSoundEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeSound()
{
  return (const std::string *)&xmmword_2A11BF8;
}


// Address: 0x122dfb0 | Name: _ZN3RBX15ContentProvider16getAssetTypeMeshEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeMesh()
{
  return (const std::string *)&markUsed;
}


// Address: 0x122dfc0 | Name: _ZN3RBX15ContentProvider21getAssetTypeAnimationEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeAnimation()
{
  return (const std::string *)&xmmword_2A11C28;
}


// Address: 0x122dfd0 | Name: _ZN3RBX15ContentProvider22getAssetTypeSolidModelEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeSolidModel()
{
  return (const std::string *)&xmmword_2A11C40;
}


// Address: 0x122dfe0 | Name: _ZN3RBX15ContentProvider15getAssetTypeLuaEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeLua()
{
  return (const std::string *)&xmmword_2A11C58;
}


// Address: 0x122dff0 | Name: _ZN3RBX15ContentProvider17getAssetTypeModelEv
const std::string *__cdecl RBX::ContentProvider::getAssetTypeModel()
{
  return (const std::string *)&xmmword_2A11C70;
}


// Address: 0x122e000 | Name: _ZN3RBX15ContentProvider25getContentProviderDirNameEv
RBX::ContentProvider *__fastcall RBX::ContentProvider::getContentProviderDirName(RBX::ContentProvider *this)
{
  int Pid; // eax

  if ( stru_2A11A60.value )
  {
    Pid = RbxGetPid();
    RBX::format(this, "ContentProvider_%d", Pid);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    *(_BYTE *)this = 30;
    strcpy((char *)this + 1, "ContentProvider");
  }
  return this;
}


// Address: 0x122e060 | Name: _ZN3RBX15ContentProvider10setBaseUrlENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ContentProvider::setBaseUrl(
        RBX::Instance *this,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int8 *v6; // r12
  char v8; // al
  unsigned __int64 v9; // rcx
  size_t v10; // rdx
  __int64 v11; // rsi
  _BYTE *v12; // rsi
  const void *v13; // rdi
  __int64 v14; // rax
  size_t v15; // r8
  const void *v16; // r9
  unsigned __int64 v17; // rcx
  size_t v18; // rdx
  char v19; // bl
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  const char *v22; // rbx
  char *v23; // rsi
  size_t v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int128 s2; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v6 = a2;
  LOBYTE(a2) = *a2;
  v8 = (unsigned __int8)a2 & 1;
  if ( ((unsigned __int8)a2 & 1) == 0 )
  {
    if ( !((unsigned __int64)(unsigned __int8)a2 >> 1) )
      goto LABEL_10;
LABEL_3:
    if ( v8 )
    {
      if ( *(_BYTE *)(*((_QWORD *)v6 + 2) + *((_QWORD *)v6 + 1) - 1LL) == 47 )
        goto LABEL_10;
    }
    else if ( v6[(unsigned __int64)(unsigned __int8)a2 >> 1] == 47 )
    {
      goto LABEL_10;
    }
    std::string::push_back(v6, 47);
    LODWORD(a2) = *v6;
    v8 = *v6 & 1;
    goto LABEL_10;
  }
  if ( *((_QWORD *)v6 + 1) )
    goto LABEL_3;
LABEL_10:
  v9 = *((unsigned __int8 *)this + 208);
  v10 = v9 >> 1;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 27);
  if ( v8 )
    v11 = *((_QWORD *)v6 + 1);
  else
    v11 = (unsigned __int8)a2 >> 1;
  if ( v10 != v11 )
    goto LABEL_28;
  if ( v8 )
    v12 = (_BYTE *)*((_QWORD *)v6 + 2);
  else
    v12 = v6 + 1;
  if ( (v9 & 1) == 0 )
  {
    if ( !v10 )
      return;
    v14 = 0;
    while ( 1 )
    {
      v9 = *((unsigned __int8 *)this + v14 + 209);
      if ( (_BYTE)v9 != v12[v14] )
        break;
      if ( (unsigned __int64)*((unsigned __int8 *)this + 208) >> 1 == ++v14 )
        return;
    }
LABEL_28:
    std::string::operator=((soap *)((char *)this + 208), (int)v6, v10, (void *)v9, a5, a6);
    if ( stru_2A11AF0.value )
    {
      RBX::ContentProvider::getProductionEquivalentOfBaseUrl(&s2, v6);
      v17 = *((unsigned __int8 *)this + 232);
      v18 = v17 >> 1;
      if ( (v17 & 1) != 0 )
        v18 = *((_QWORD *)this + 30);
      v19 = s2 & 1;
      if ( (s2 & 1) != 0 )
        v20 = *((_QWORD *)&s2 + 1);
      else
        v20 = (unsigned __int64)(unsigned __int8)s2 >> 1;
      if ( v18 == v20 )
      {
        if ( v19 )
          v23 = (char *)ptr;
        else
          v23 = (char *)&s2 + 1;
        if ( (v17 & 1) != 0 )
        {
          if ( !v18 || !memcmp(*((const void **)this + 31), v23, v18) )
            goto LABEL_60;
        }
        else
        {
          if ( !v18 )
            goto LABEL_60;
          v17 = 0;
          while ( 1 )
          {
            LODWORD(v18) = *((unsigned __int8 *)this + v17 + 233);
            if ( (_BYTE)v18 != v23[v17] )
              break;
            if ( (unsigned __int64)*((unsigned __int8 *)this + 232) >> 1 == ++v17 )
              goto LABEL_60;
          }
        }
      }
      std::string::operator=((soap *)((char *)this + 232), (int)&s2, v18, (void *)v17, v15, v16);
      v19 = s2 & 1;
LABEL_60:
      if ( v19 )
        operator delete(ptr);
LABEL_62:
      RBX::Instance::raisePropertyChanged(this, &stru_2A11E28);
      return;
    }
    BYTE9(s2) = 0;
    WORD5(s2) = 0;
    HIDWORD(s2) = 0;
    ptr = 0;
    LOBYTE(s2) = 16;
    strcpy((char *)&s2 + 1, "https:/");
    v21 = *v6;
    if ( (v21 & 1) != 0 )
    {
      if ( *((_QWORD *)v6 + 1) >= 8u )
        goto LABEL_35;
    }
    else if ( v21 >> 1 >= 8 )
    {
LABEL_35:
      v22 = "http://www.roblox.com/";
      if ( !(unsigned int)std::string::compare(v6, 0, 8, (char *)&s2 + 1, 8) )
        v22 = "https://www.roblox.com/";
      goto LABEL_44;
    }
    v22 = "http://www.roblox.com/";
LABEL_44:
    v24 = strlen(v22);
    v25 = *((unsigned __int8 *)this + 232);
    if ( (v25 & 1) != 0 )
      v26 = *((_QWORD *)this + 30);
    else
      v26 = v25 >> 1;
    if ( v24 != v26 || (unsigned int)std::string::compare((char *)this + 232, 0, -1, v22, v24) )
      std::string::assign((char *)this + 232, v22);
    goto LABEL_62;
  }
  v13 = (const void *)*((_QWORD *)this + 28);
  if ( v10 && memcmp(v13, v12, v10) )
    goto LABEL_28;
}


// Address: 0x122e380 | Name: _ZNK3RBX15ContentProvider10getBaseUrlEv
const std::string *__fastcall RBX::ContentProvider::getBaseUrl(const RBX::ContentProvider *this)
{
  return (const RBX::ContentProvider *)((char *)this + 208);
}


// Address: 0x122e390 | Name: _ZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ContentProvider::preloadContentBlockingList(
        RBX::ContentProvider *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > idList,
        _QWORD *a3,
        __int64 a4,
        double a5,
        float a6)
{
  const RBX::Reflection::Variant **v6; // rax
  const RBX::Reflection::Variant *v7; // rbx
  const RBX::Reflection::Variant *v8; // r15
  boost::unordered::unordered_set<std::pair<RBX::ContentId,const std::string &(*)()>,boost::hash<std::pair<RBX::ContentId,const std::string &(*)()> >,std::equal_to<std::pair<RBX::ContentId,const std::string &(*)()> >,std::allocator<std::pair<RBX::ContentId,const std::string &(*)()> > > *p_preloadSet; // r14
  const RBX::Reflection::Type *type; // rbp
  char v11; // cl
  boost::unordered::unordered_set<std::pair<RBX::ContentId,const std::string &(*)()>,boost::hash<std::pair<RBX::ContentId,const std::string &(*)()> >,std::equal_to<std::pair<RBX::ContentId,const std::string &(*)()> >,std::allocator<std::pair<RBX::ContentId,const std::string &(*)()> > > *v12; // rbp
  volatile signed __int32 *v13; // r14
  const RBX::ServiceProvider *v14; // rbp
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::pair<RBX::ContentId,const std::string &(*)()> >,std::pair<RBX::ContentId,const std::string &(*)()>,boost::hash<std::pair<RBX::ContentId,const std::string &(*)()> >,std::equal_to<std::pair<RBX::ContentId,const std::string &(*)()> > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rbp
  void **p_f; // rsi
  boost::detail::sp_if_not_array<RBX::PreloadAsyncRequest>::type v19; // rax
  const boost::function<void ()>::self_type *v20; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  char *v22; // r15
  char *v23; // r13
  const std::pair<RBX::ContentId,const std::string &(*)()> *v24; // r15
  const std::string *(__cdecl *v25)(); // r14
  __int64 v26; // rax
  const RBX::ServiceProvider *i; // rax
  __int64 v28; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::MeshContentProvider *v30; // rax
  __int64 v31; // r8 OVERLAPPED
  volatile signed __int32 *v32; // rbp
  RBX::HttpRequestResult v33; // ebp
  __int64 v34; // rax
  const RBX::ServiceProvider *j; // rax
  __int64 v36; // rbx
  RBX::Reflection::ClassDescriptor *v37; // rax
  RBX::SolidModelContentProvider *v38; // rax
  __int64 v39; // r8 OVERLAPPED
  volatile signed __int32 *v40; // rbp
  RBX::HttpRequestResult v41; // ebp
  __int64 v42; // rax
  const RBX::ServiceProvider *v43; // rax
  const RBX::ServiceProvider *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  void *v48; // rbx
  volatile signed __int32 *v49; // rbx
  void (__fastcall *v50)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v51; // rbx
  void (__fastcall *v52)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v53; // rbx
  void (__fastcall *v54)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v55; // rbx
  void (__fastcall *v56)(void **, void **, __int64); // rax
  volatile signed __int32 *v57; // rbx
  void (__fastcall *v58)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v59; // rbx
  void (__fastcall *v60)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v61; // rbx
  void (__fastcall *v62)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v63; // rbx
  void (__fastcall *v64)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v65; // rbx
  void (__fastcall *v66)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v67; // rbx
  void (__fastcall *v68)(_BYTE *, _BYTE *, __int64); // rax
  const std::string *v69; // rax
  __int64 v70; // r8 OVERLAPPED
  RBX::HttpRequestResult Content; // r12d
  void (__fastcall *v72)(void **, void **, __int64); // rax
  volatile signed __int32 *v73; // rbx
  void (__fastcall *v74)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v75; // rbx
  void (__fastcall *v76)(__m128i *, __m128i *, __int64); // rax
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v78; // rax
  __int64 v79; // rax
  volatile signed __int32 *v80; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v81; // rdx
  _OWORD *v82; // r9
  void (__fastcall *v83)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v84; // rbx
  void (__fastcall *v85)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v86; // rax
  void *v87; // rbx
  volatile signed __int32 *v88; // rbx
  void (__fastcall *v89)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v90)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v91; // rbx
  void (__fastcall *v92)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v93)(void **, void **, __int64); // rax
  volatile signed __int32 *v94; // rbx
  void (__fastcall *v95)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v96)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v97; // rbx
  void (__fastcall *v98)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v99)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v100; // rbx
  void (__fastcall *v101)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v102)(_BYTE *, _BYTE *, __int64); // rax
  const std::string *v103; // rax
  void (__fastcall *v104)(void **, void **, __int64); // rax
  volatile signed __int32 *v105; // rbx
  void (__fastcall *v106)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v107)(__m128i *, __m128i *, __int64); // rax
  __int64 v108; // rax
  __int64 v109; // rbp
  RBX::Reflection::ClassDescriptor *v110; // rax
  RBX::KeyframeSequenceProvider *v111; // rax
  __int64 v112; // rax
  const RBX::ContentId *v113; // r8
  __int64 v114; // rax
  volatile signed __int32 *v115; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v116; // rdx
  void (__fastcall *v117)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v118)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v119; // rax
  void *v120; // rbx
  volatile signed __int32 *v121; // rbx
  void (__fastcall *v122)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v123; // rbx
  void (__fastcall *v124)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v125; // rbx
  void (__fastcall *v126)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v127; // rbx
  void (__fastcall *v128)(void **, void **, __int64); // rax
  volatile signed __int32 *v129; // rbx
  void (__fastcall *v130)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v131; // rbx
  void (__fastcall *v132)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v133; // rbx
  void (__fastcall *v134)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v135; // rbx
  void (__fastcall *v136)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v137; // rbx
  void (__fastcall *v138)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v139; // rbx
  void (__fastcall *v140)(_BYTE *, _BYTE *, __int64); // rax
  unsigned __int64 v141; // rbx
  void (__fastcall *v142)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v143)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v144; // rbx
  void (__fastcall *v145)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v146; // rbx
  void (__fastcall *v147)(__m128i *, __m128i *, __int64); // rax
  std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> *v148; // rbp
  __int64 v149; // r14
  __int64 v150; // rax
  void *v151; // rbx
  volatile signed __int32 *v152; // rbx
  void (__fastcall *v153)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v154)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v155; // rbx
  void (__fastcall *v156)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v157)(void **, void **, __int64); // rax
  volatile signed __int32 *v158; // rbx
  void (__fastcall *v159)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v160)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v161; // rbx
  void (__fastcall *v162)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v163)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v164; // rbx
  void (__fastcall *v165)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v166)(_BYTE *, _BYTE *, __int64); // rax
  unsigned __int64 v167; // rbx
  void (__fastcall *v168)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v169)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v170; // rbx
  void (__fastcall *v171)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v172)(__m128i *, __m128i *, __int64); // rax
  __int64 v173; // rax
  __int64 v174; // rax
  __int64 v175; // rax
  __int64 v176; // rax
  volatile signed __int32 *v177; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v178; // rdx
  __int128 *v179; // r9
  void (__fastcall *v180)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v181; // rbx
  void (__fastcall *v182)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v183; // rax
  void *v184; // rbx
  volatile signed __int32 *v185; // rbx
  void (__fastcall *v186)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v187; // rbx
  void (__fastcall *v188)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v189; // rbx
  void (__fastcall *v190)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v191; // rbx
  void (__fastcall *v192)(void **, void **, __int64); // rax
  volatile signed __int32 *v193; // rbx
  void (__fastcall *v194)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v195; // rbx
  void (__fastcall *v196)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v197; // rbx
  void (__fastcall *v198)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v199; // rbx
  void (__fastcall *v200)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v201; // rbx
  void (__fastcall *v202)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v203; // rbx
  void (__fastcall *v204)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v205; // rax
  __int64 v206; // rax
  void *v207; // rbx
  volatile signed __int32 *v208; // rbx
  void (__fastcall *v209)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v210; // rbx
  void (__fastcall *v211)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v212; // rbx
  void (__fastcall *v213)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v214; // rbx
  void (__fastcall *v215)(void **, void **, __int64); // rax
  volatile signed __int32 *v216; // rbx
  void (__fastcall *v217)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v218; // rbx
  void (__fastcall *v219)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v220; // rbx
  void (__fastcall *v221)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v222; // rbx
  void (__fastcall *v223)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v224; // rbx
  void (__fastcall *v225)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64); // rax
  volatile signed __int32 *v226; // rbx
  void (__fastcall *v227)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v228)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v229; // rbx
  void (__fastcall *v230)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v231; // rbx
  void (__fastcall *v232)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v233)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v234; // rbx
  void (__fastcall *v235)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v236; // rbx
  void (__fastcall *v237)(__m128i *, __m128i *, __int64); // rax
  void *v238; // rdi
  __int64 v239; // rax
  volatile signed __int32 *v240; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v241; // rdx
  _OWORD *v242; // r9
  void (__fastcall *v243)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v244; // rbx
  void (__fastcall *v245)(_QWORD *, _QWORD *, __int64); // rax
  const RBX::ContentId *v246; // r8
  __int64 v247; // rax
  volatile signed __int32 *v248; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v249; // rdx
  void (__fastcall *v250)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v251)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v252; // rax
  void *v253; // rbx
  volatile signed __int32 *v254; // rbx
  void (__fastcall *v255)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v256)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v257; // rbx
  void (__fastcall *v258)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v259)(void **, void **, __int64); // rax
  volatile signed __int32 *v260; // rbx
  void (__fastcall *v261)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v262)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v263; // rbx
  void (__fastcall *v264)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v265)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v266; // rbx
  void (__fastcall *v267)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v268)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v269; // rax
  __int64 v270; // rax
  void *v271; // rbx
  volatile signed __int32 *v272; // rbx
  void (__fastcall *v273)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v274)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v275; // rbx
  void (__fastcall *v276)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v277)(void **, void **, __int64); // rax
  volatile signed __int32 *v278; // rbx
  void (__fastcall *v279)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v280)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v281; // rbx
  void (__fastcall *v282)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v283)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v284; // rbx
  void (__fastcall *v285)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v286)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v287)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v288; // rbx
  void (__fastcall *v289)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v290)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v291)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v292; // rbx
  void (__fastcall *v293)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v294)(__m128i *, __m128i *, __int64); // rax
  const RBX::ContentId *v295; // r8
  __int64 v296; // rax
  volatile signed __int32 *v297; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v298; // rdx
  void (__fastcall *v299)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v300)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v301; // rbx
  volatile signed __int32 *v302; // rbx
  std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> *v303; // rcx
  volatile signed __int32 *v304; // rax
  volatile signed __int32 *v305; // rbx
  RBX::PreloadAsyncWaitingItem *v306; // rdi
  volatile signed __int32 *v307; // rbx
  boost::function<void ()>_0 v308; // [rsp-10h] [rbp-CD8h]
  _BYTE id[88]; // [rsp+10h] [rbp-CB8h] BYREF
  RBX::Lua::WeakFunctionRef v310; // [rsp+68h] [rbp-C60h] BYREF
  volatile signed __int32 *v311; // [rsp+A0h] [rbp-C28h]
  __int128 v312; // [rsp+A8h] [rbp-C20h] BYREF
  boost::function<void (std::string)>_0 v313; // [rsp+B8h] [rbp-C10h] BYREF
  __int128 v314; // [rsp+D8h] [rbp-BF0h]
  __int64 v315; // [rsp+E8h] [rbp-BE0h]
  RBX::Lua::WeakFunctionRef *args; // [rsp+F0h] [rbp-BD8h]
  void *v317[7]; // [rsp+F8h] [rbp-BD0h] BYREF
  boost::function1<void,RBX::HttpRequestResult> f; // [rsp+130h] [rbp-B98h] BYREF
  char v319[8]; // [rsp+158h] [rbp-B70h] BYREF
  __int64 v320; // [rsp+160h] [rbp-B68h]
  void *v321[3]; // [rsp+168h] [rbp-B60h] BYREF
  RBX::Lua::WeakFunctionRef v322; // [rsp+180h] [rbp-B48h] BYREF
  volatile signed __int32 *v323; // [rsp+1B8h] [rbp-B10h]
  _BYTE v324[16]; // [rsp+1C0h] [rbp-B08h] BYREF
  void *v325; // [rsp+1D0h] [rbp-AF8h]
  volatile signed __int32 *v326; // [rsp+1E0h] [rbp-AE8h]
  char v327; // [rsp+1E8h] [rbp-AE0h]
  void *v328; // [rsp+1F8h] [rbp-AD0h]
  char v329[8]; // [rsp+200h] [rbp-AC8h] BYREF
  __int64 v330; // [rsp+208h] [rbp-AC0h]
  _BYTE v331[24]; // [rsp+210h] [rbp-AB8h] BYREF
  RBX::Lua::WeakFunctionRef v332; // [rsp+228h] [rbp-AA0h] BYREF
  volatile signed __int32 *v333; // [rsp+260h] [rbp-A68h]
  _BYTE v334[16]; // [rsp+268h] [rbp-A60h] BYREF
  void *v335; // [rsp+278h] [rbp-A50h]
  volatile signed __int32 *v336; // [rsp+288h] [rbp-A40h]
  char v337; // [rsp+290h] [rbp-A38h]
  void *v338; // [rsp+2A0h] [rbp-A28h]
  char v339[8]; // [rsp+2A8h] [rbp-A20h] BYREF
  __int64 v340; // [rsp+2B0h] [rbp-A18h]
  _BYTE v341[24]; // [rsp+2B8h] [rbp-A10h] BYREF
  RBX::Lua::WeakFunctionRef v342; // [rsp+2D0h] [rbp-9F8h] BYREF
  volatile signed __int32 *v343; // [rsp+308h] [rbp-9C0h]
  _BYTE v344[16]; // [rsp+310h] [rbp-9B8h] BYREF
  void *v345; // [rsp+320h] [rbp-9A8h]
  volatile signed __int32 *v346; // [rsp+330h] [rbp-998h]
  char v347; // [rsp+338h] [rbp-990h]
  void *v348; // [rsp+348h] [rbp-980h]
  char v349; // [rsp+350h] [rbp-978h] BYREF
  __int64 v350; // [rsp+358h] [rbp-970h]
  _BYTE v351[24]; // [rsp+360h] [rbp-968h] BYREF
  RBX::Lua::WeakFunctionRef v352; // [rsp+378h] [rbp-950h] BYREF
  volatile signed __int32 *v353; // [rsp+3B0h] [rbp-918h]
  _BYTE v354[16]; // [rsp+3B8h] [rbp-910h] BYREF
  void *v355; // [rsp+3C8h] [rbp-900h]
  volatile signed __int32 *v356; // [rsp+3D8h] [rbp-8F0h]
  char v357; // [rsp+3E0h] [rbp-8E8h]
  void *v358; // [rsp+3F0h] [rbp-8D8h]
  _QWORD *p_next; // [rsp+3F8h] [rbp-8D0h]
  __int64 (__fastcall **v360)(); // [rsp+400h] [rbp-8C8h]
  __m128i v361; // [rsp+408h] [rbp-8C0h] BYREF
  void *v362; // [rsp+418h] [rbp-8B0h]
  std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> *v363; // [rsp+420h] [rbp-8A8h]
  volatile signed __int32 *v364; // [rsp+428h] [rbp-8A0h]
  boost::unordered::unordered_set<std::pair<RBX::ContentId,const std::string &(*)()>,boost::hash<std::pair<RBX::ContentId,const std::string &(*)()> >,std::equal_to<std::pair<RBX::ContentId,const std::string &(*)()> >,std::allocator<std::pair<RBX::ContentId,const std::string &(*)()> > > preloadSet; // [rsp+430h] [rbp-898h] BYREF
  RBX::KeyframeSequenceProvider *v366; // [rsp+460h] [rbp-868h]
  std::vector<RBX::ContentProvider::PreloadTextureItem> *v367; // [rsp+468h] [rbp-860h]
  _QWORD v368[4]; // [rsp+470h] [rbp-858h] BYREF
  _QWORD v369[4]; // [rsp+490h] [rbp-838h] BYREF
  _QWORD v370[4]; // [rsp+4B0h] [rbp-818h] BYREF
  _QWORD v371[4]; // [rsp+4D0h] [rbp-7F8h] BYREF
  _QWORD v372[4]; // [rsp+4F0h] [rbp-7D8h] BYREF
  _QWORD v373[4]; // [rsp+510h] [rbp-7B8h] BYREF
  const RBX::ServiceProvider *v374; // [rsp+530h] [rbp-798h] BYREF
  __int64 v375; // [rsp+538h] [rbp-790h]
  __m128i v376; // [rsp+540h] [rbp-788h] BYREF
  __int64 v377; // [rsp+550h] [rbp-778h]
  __int64 v378; // [rsp+558h] [rbp-770h]
  volatile signed __int32 *v379; // [rsp+560h] [rbp-768h]
  __int64 v380; // [rsp+568h] [rbp-760h]
  __m128i v381; // [rsp+570h] [rbp-758h] BYREF
  __int64 v382; // [rsp+580h] [rbp-748h]
  __int128 v383; // [rsp+588h] [rbp-740h]
  char v384[16]; // [rsp+598h] [rbp-730h] BYREF
  void *v385; // [rsp+5A8h] [rbp-720h]
  __int64 v386; // [rsp+5B0h] [rbp-718h] BYREF
  __int64 v387; // [rsp+5B8h] [rbp-710h]
  __m128i v388; // [rsp+5C0h] [rbp-708h] BYREF
  __int64 v389; // [rsp+5D0h] [rbp-6F8h]
  __int64 v390; // [rsp+5D8h] [rbp-6F0h]
  volatile signed __int32 *v391; // [rsp+5E0h] [rbp-6E8h]
  __int64 v392; // [rsp+5E8h] [rbp-6E0h]
  __m128i v393; // [rsp+5F0h] [rbp-6D8h] BYREF
  __int64 v394; // [rsp+600h] [rbp-6C8h]
  __int128 v395; // [rsp+608h] [rbp-6C0h]
  char v396[16]; // [rsp+618h] [rbp-6B0h] BYREF
  void *v397; // [rsp+628h] [rbp-6A0h]
  __int64 v398; // [rsp+630h] [rbp-698h] BYREF
  __int64 v399; // [rsp+638h] [rbp-690h]
  __m128i v400; // [rsp+640h] [rbp-688h] BYREF
  __int64 v401; // [rsp+650h] [rbp-678h]
  __int64 v402; // [rsp+658h] [rbp-670h]
  volatile signed __int32 *v403; // [rsp+660h] [rbp-668h]
  __int64 v404; // [rsp+668h] [rbp-660h]
  __m128i v405; // [rsp+670h] [rbp-658h] BYREF
  __int64 v406; // [rsp+680h] [rbp-648h]
  __int128 v407; // [rsp+688h] [rbp-640h]
  char v408[16]; // [rsp+698h] [rbp-630h] BYREF
  void *v409; // [rsp+6A8h] [rbp-620h]
  __int64 v410; // [rsp+6B0h] [rbp-618h] BYREF
  __int64 v411; // [rsp+6B8h] [rbp-610h]
  __m128i v412; // [rsp+6C0h] [rbp-608h] BYREF
  __int64 v413; // [rsp+6D0h] [rbp-5F8h]
  __int64 v414; // [rsp+6D8h] [rbp-5F0h]
  volatile signed __int32 *v415; // [rsp+6E0h] [rbp-5E8h]
  __int64 v416; // [rsp+6E8h] [rbp-5E0h]
  __m128i v417; // [rsp+6F0h] [rbp-5D8h] BYREF
  __int64 v418; // [rsp+700h] [rbp-5C8h]
  __int128 v419; // [rsp+708h] [rbp-5C0h]
  char v420[16]; // [rsp+718h] [rbp-5B0h] BYREF
  void *v421; // [rsp+728h] [rbp-5A0h]
  __int64 v422; // [rsp+730h] [rbp-598h]
  __m128i v423; // [rsp+738h] [rbp-590h] BYREF
  __int64 v424; // [rsp+748h] [rbp-580h]
  __int64 v425; // [rsp+750h] [rbp-578h]
  __m128i v426; // [rsp+758h] [rbp-570h] BYREF
  __int64 v427; // [rsp+768h] [rbp-560h]
  __int64 v428; // [rsp+770h] [rbp-558h] BYREF
  volatile signed __int32 *v429; // [rsp+778h] [rbp-550h]
  unsigned __int64 v430; // [rsp+780h] [rbp-548h] BYREF
  _QWORD v431[3]; // [rsp+788h] [rbp-540h] BYREF
  unsigned __int64 v432; // [rsp+7A0h] [rbp-528h] BYREF
  _QWORD v433[3]; // [rsp+7A8h] [rbp-520h] BYREF
  unsigned __int64 v434; // [rsp+7C0h] [rbp-508h] BYREF
  _QWORD v435[3]; // [rsp+7C8h] [rbp-500h] BYREF
  unsigned __int64 v436; // [rsp+7E0h] [rbp-4E8h] BYREF
  _QWORD v437[3]; // [rsp+7E8h] [rbp-4E0h] BYREF
  __int64 v438; // [rsp+800h] [rbp-4C8h]
  __m128i v439; // [rsp+808h] [rbp-4C0h] BYREF
  __int64 v440; // [rsp+818h] [rbp-4B0h]
  __int64 v441; // [rsp+820h] [rbp-4A8h]
  __m128i v442; // [rsp+828h] [rbp-4A0h] BYREF
  __int64 v443; // [rsp+838h] [rbp-490h]
  __int64 v444; // [rsp+840h] [rbp-488h] BYREF
  volatile signed __int32 *v445; // [rsp+848h] [rbp-480h]
  __int64 v446; // [rsp+850h] [rbp-478h]
  __m128i v447; // [rsp+858h] [rbp-470h] BYREF
  __int64 v448; // [rsp+868h] [rbp-460h]
  __int64 v449; // [rsp+870h] [rbp-458h]
  __m128i v450; // [rsp+878h] [rbp-450h] BYREF
  __int64 v451; // [rsp+888h] [rbp-440h]
  __int64 v452; // [rsp+890h] [rbp-438h] BYREF
  volatile signed __int32 *v453; // [rsp+898h] [rbp-430h]
  const RBX::ServiceProvider *v454; // [rsp+8A0h] [rbp-428h] BYREF
  __int64 v455; // [rsp+8A8h] [rbp-420h]
  __m128i v456; // [rsp+8B0h] [rbp-418h] BYREF
  __int64 v457; // [rsp+8C0h] [rbp-408h]
  RBX::Lua::WeakFunctionRef v458; // [rsp+8C8h] [rbp-400h] BYREF
  __int64 v459; // [rsp+900h] [rbp-3C8h]
  __m128i v460; // [rsp+908h] [rbp-3C0h] BYREF
  __int64 v461; // [rsp+918h] [rbp-3B0h]
  __int128 v462; // [rsp+920h] [rbp-3A8h]
  char v463[16]; // [rsp+930h] [rbp-398h] BYREF
  void *v464; // [rsp+940h] [rbp-388h]
  __int64 v465; // [rsp+948h] [rbp-380h] BYREF
  __int64 v466; // [rsp+950h] [rbp-378h]
  __m128i v467; // [rsp+958h] [rbp-370h] BYREF
  __int64 v468; // [rsp+968h] [rbp-360h]
  RBX::Lua::WeakFunctionRef v469; // [rsp+970h] [rbp-358h] BYREF
  __int64 v470; // [rsp+9A8h] [rbp-320h]
  __m128i v471; // [rsp+9B0h] [rbp-318h] BYREF
  __int64 v472; // [rsp+9C0h] [rbp-308h]
  __int128 v473; // [rsp+9C8h] [rbp-300h]
  char v474[16]; // [rsp+9D8h] [rbp-2F0h] BYREF
  void *v475; // [rsp+9E8h] [rbp-2E0h]
  __int64 v476; // [rsp+9F0h] [rbp-2D8h] BYREF
  __int64 v477; // [rsp+9F8h] [rbp-2D0h]
  __m128i v478; // [rsp+A00h] [rbp-2C8h] BYREF
  __int64 v479; // [rsp+A10h] [rbp-2B8h]
  RBX::Lua::WeakFunctionRef v480; // [rsp+A18h] [rbp-2B0h] BYREF
  __int64 v481; // [rsp+A50h] [rbp-278h]
  __m128i v482; // [rsp+A58h] [rbp-270h] BYREF
  __int64 v483; // [rsp+A68h] [rbp-260h]
  __int128 v484; // [rsp+A70h] [rbp-258h]
  char v485[16]; // [rsp+A80h] [rbp-248h] BYREF
  void *v486; // [rsp+A90h] [rbp-238h]
  __int64 v487; // [rsp+A98h] [rbp-230h] BYREF
  __int64 v488; // [rsp+AA0h] [rbp-228h]
  __m128i v489; // [rsp+AA8h] [rbp-220h] BYREF
  __int64 v490; // [rsp+AB8h] [rbp-210h]
  RBX::Lua::WeakFunctionRef v491; // [rsp+AC0h] [rbp-208h] BYREF
  __int64 v492; // [rsp+AF8h] [rbp-1D0h]
  __m128i v493; // [rsp+B00h] [rbp-1C8h] BYREF
  __int64 v494; // [rsp+B10h] [rbp-1B8h]
  __int128 v495; // [rsp+B18h] [rbp-1B0h]
  char v496[16]; // [rsp+B28h] [rbp-1A0h] BYREF
  void *v497; // [rsp+B38h] [rbp-190h]
  _BYTE v498[16]; // [rsp+B40h] [rbp-188h] BYREF
  void *v499; // [rsp+B50h] [rbp-178h]
  _BYTE v500[16]; // [rsp+B58h] [rbp-170h] BYREF
  void *v501; // [rsp+B68h] [rbp-160h]
  __int128 v502; // [rsp+B70h] [rbp-158h]
  _OWORD pRequest[2]; // [rsp+B80h] [rbp-148h] BYREF
  _OWORD v504[2]; // [rsp+BA0h] [rbp-128h] BYREF
  __int128 v505; // [rsp+BC0h] [rbp-108h] BYREF
  char v506; // [rsp+BD0h] [rbp-F8h] BYREF
  volatile signed __int32 *v507; // [rsp+BD8h] [rbp-F0h]
  char v508; // [rsp+BE0h] [rbp-E8h] BYREF
  volatile signed __int32 *v509; // [rsp+BE8h] [rbp-E0h]
  RBX::Lua::WeakFunctionRef v510; // [rsp+BF0h] [rbp-D8h] BYREF
  RBX::Lua::WeakFunctionRef v511; // [rsp+C28h] [rbp-A0h] BYREF
  RBX::Lua::WeakFunctionRef v512; // [rsp+C60h] [rbp-68h] BYREF

  *(_QWORD *)&id[8] = a4;
  args = (RBX::Lua::WeakFunctionRef *)idList.pn.pi_;
  v6 = *(const RBX::Reflection::Variant ***)idList.px;
  if ( !*(_QWORD *)idList.px || *v6 == v6[1] )
  {
    if ( !*a3 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&id[48], "call to empty boost::function");
      *(_QWORD *)&id[48] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&id[48]);
    }
    (*(void (__fastcall **)(_QWORD *))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(a3 + 1);
    return;
  }
  *(_QWORD *)&id[32] = a3;
  preloadSet.table_.current_ = 0;
  *(_OWORD *)&preloadSet.table_.bucket_count_ = 0x10u;
  preloadSet.table_.mlf_ = 1.0;
  *(_OWORD *)&preloadSet.table_.max_load_ = 0;
  v7 = *v6;
  v8 = v6[1];
  if ( *v6 == v8 )
  {
LABEL_26:
    if ( !**(_QWORD **)&id[32] )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&id[48], "call to empty boost::function");
      *(_QWORD *)&id[48] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&id[48]);
    }
    (*(void (__fastcall **)(__int64))((**(_QWORD **)&id[32] & 0xFFFFFFFFFFFFFFFELL) + 8))(*(_QWORD *)&id[32] + 8LL);
    goto LABEL_28;
  }
  *(_QWORD *)&id[40] = this;
  p_preloadSet = &preloadSet;
  do
  {
    type = v7->_type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
    {
      RBX::Reflection::Variant::get<RBX::ContentId>((__int64)v319, (__int64)v7);
      v11 = v319[0] & 1;
      if ( (v319[0] & 1) != 0 )
      {
        if ( !v320 )
        {
LABEL_18:
          if ( v11 )
            operator delete(v321[0]);
          goto LABEL_20;
        }
      }
      else if ( !((unsigned __int64)(unsigned __int8)v319[0] >> 1) )
      {
        goto LABEL_18;
      }
      std::string::basic_string(&id[48], v319);
      *(_QWORD *)&id[72] = RBX::ContentProvider::getAssetTypeTexture;
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::ContentId,std::string const& (*)(void)>>,std::pair<RBX::ContentId,std::string const& (*)(void)>,boost::hash<std::pair<RBX::ContentId,std::string const& (*)(void)>>,std::equal_to<std::pair<RBX::ContentId,std::string const& (*)(void)>>>>::emplace_impl<std::pair<RBX::ContentId,std::string const& (*)(void)>>(
        &p_preloadSet->table_,
        &id[48],
        (std::pair<RBX::ContentId,const std::string &(*)()> *)&id[48]);
      if ( (id[48] & 1) != 0 )
        operator delete(*(void **)&id[64]);
      v11 = v319[0] & 1;
      goto LABEL_18;
    }
    RBX::Reflection::Variant::get<boost::shared_ptr<RBX::Instance>>(
      (boost::shared_ptr<RBX::Instance>::element_type **)&id[48],
      v7);
    v12 = p_preloadSet;
    RBX::getPreloadContentsTraversal((const boost::shared_ptr<RBX::Instance> *)&id[48], p_preloadSet);
    v13 = *(volatile signed __int32 **)&id[56];
    if ( *(_QWORD *)&id[56] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&id[56] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    p_preloadSet = v12;
LABEL_20:
    ++v7;
  }
  while ( v8 != v7 );
  v14 = *(const RBX::ServiceProvider **)&id[40];
  if ( !preloadSet.table_.size_ )
    goto LABEL_26;
  if ( stru_2A11B80.value )
  {
    boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(args);
    v315 = *(_QWORD *)&id[48];
    *(_QWORD *)id = *(_QWORD *)&id[56];
  }
  else
  {
    *(_QWORD *)id = 0;
    v315 = 0;
  }
  boost::make_shared<std::vector<std::pair<RBX::ContentId,std::string const& (*)(void)>>>();
  *(_QWORD *)&id[48] = preloadSet.table_.size_;
  p_f = (void **)&id[48];
  v19 = boost::make_shared<RBX::PreloadAsyncRequest,unsigned long>((unsigned __int64 *)&id[48]);
  v20 = *(const boost::function<void ()>::self_type **)&id[32];
  if ( preloadSet.table_.size_ )
  {
    next = preloadSet.table_.buckets_[preloadSet.table_.bucket_count_].next_;
    if ( next )
    {
      v308.functor.bound_memfunc_ptr.obj_ptr = (void *)(*(_QWORD *)&id[32] + 8LL);
      v367 = (std::vector<RBX::ContentProvider::PreloadTextureItem> *)(*(_QWORD *)&id[40] + 168LL);
      *((_QWORD *)&v308.functor.data + 1) = *(_QWORD *)&id[8] + 8LL;
      v22 = &v349;
      while ( 1 )
      {
        v23 = v22;
        v24 = (const std::pair<RBX::ContentId,const std::string &(*)()> *)&next[2];
        std::string::basic_string(v317, &next[2]);
        p_next = &next->next_;
        v25 = (const std::string *(__cdecl *)())next[5].next_;
        if ( v25 == RBX::ContentProvider::getAssetTypeMesh )
        {
          v14 = *(const RBX::ServiceProvider **)&id[40];
          if ( !*(_QWORD *)&id[40] )
            goto LABEL_83;
          for ( i = *(const RBX::ServiceProvider **)(*(_QWORD *)&id[40] + 88LL);
                i;
                i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
          {
            v14 = i;
          }
          v28 = *((_QWORD *)v14 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v30 = RBX::ServiceProvider::create<RBX::MeshContentProvider>(v14);
            if ( v30 )
            {
              RBX::CacheableContentProvider::requestContent(
                (RBX::CacheableContentProvider *)&v508,
                v30,
                20.0,
                (const std::string *)v317,
                (const std::string *)&markUsed,
                0,
                (RBX::HttpRequestResult *)&id[48],
                a6);
              v32 = v509;
              if ( v509 )
              {
                if ( !_InterlockedSub(v509 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                  if ( !_InterlockedSub(v32 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                }
              }
              v33 = *(_DWORD *)&id[48];
              if ( *(_DWORD *)&id[48] )
              {
                if ( stru_2A11B80.value )
                {
                  v373[0] = 0;
                  v34 = **(_QWORD **)&id[32];
                  if ( **(_QWORD **)&id[32] )
                  {
                    v373[0] = **(_QWORD **)&id[32];
                    if ( (v34 & 1) != 0 )
                    {
                      v373[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
                      *(__m128i *)&v373[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
                    }
                    else
                    {
                      (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(
                        v308.functor.bound_memfunc_ptr.obj_ptr,
                        &v373[1],
                        0);
                    }
                  }
                  v452 = v315;
                  v453 = *(volatile signed __int32 **)id;
                  if ( *(_QWORD *)id )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
                  v449 = 0;
                  v176 = **(_QWORD **)&id[8];
                  if ( **(_QWORD **)&id[8] )
                  {
                    v449 = **(_QWORD **)&id[8];
                    if ( (v176 & 1) != 0 )
                    {
                      v451 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
                      v450 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v176 & 0xFFFFFFFFFFFFFFFELL))(
                        *((_QWORD *)&v308.functor.data + 1),
                        &v450,
                        0);
                    }
                  }
                  v177 = *(volatile signed __int32 **)&id[24];
                  v505 = *(_OWORD *)&id[16];
                  if ( *(_QWORD *)&id[24] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
                  p_f = (void **)(unsigned int)v33;
                  v178.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v373;
                  v178.pn.pi_ = (boost::detail::sp_counted_base *)&v452;
                  v179 = &v505;
                  v308.vtable = (boost::detail::function::vtable_base *)v317;
                  RBX::ContentProvider::preloadContentBlockingListHelper(
                    *(RBX::ContentProvider **)&id[40],
                    v33,
                    v308,
                    v178,
                    *(boost::function<void (std::string)>_0 *)id,
                    *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v31,
                    *(const RBX::ContentId **)&id[32]);
                  if ( v177 )
                  {
                    if ( !_InterlockedSub(v177 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v177 + 16LL))(v177);
                      if ( !_InterlockedSub(v177 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v177 + 24LL))(v177);
                    }
                  }
                  if ( v449 )
                  {
                    if ( (v449 & 1) == 0 )
                    {
                      v180 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v449 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v180 )
                      {
                        p_f = (void **)&v450;
                        v180(&v450, &v450, 2);
                      }
                    }
                    v449 = 0;
                  }
                  v181 = v453;
                  if ( v453 )
                  {
                    if ( !_InterlockedSub(v453 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v181 + 16LL))(v181);
                      if ( !_InterlockedSub(v181 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v181 + 24LL))(v181);
                    }
                  }
                  if ( v373[0] )
                  {
                    if ( (v373[0] & 1) == 0 )
                    {
                      v182 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v373[0] & 0xFFFFFFFFFFFFFFFELL);
                      if ( v182 )
                      {
                        p_f = (void **)&v373[1];
                        v182(&v373[1], &v373[1], 2);
                      }
                    }
                    v373[0] = 0;
                  }
                }
                else
                {
                  v372[0] = 0;
                  v173 = **(_QWORD **)&id[32];
                  if ( **(_QWORD **)&id[32] )
                  {
                    v372[0] = **(_QWORD **)&id[32];
                    if ( (v173 & 1) != 0 )
                    {
                      v372[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
                      *(__m128i *)&v372[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
                    }
                    else
                    {
                      (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v173 & 0xFFFFFFFFFFFFFFFELL))(
                        v308.functor.bound_memfunc_ptr.obj_ptr,
                        &v372[1],
                        0);
                    }
                  }
                  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v512, args);
                  v446 = 0;
                  v247 = **(_QWORD **)&id[8];
                  if ( **(_QWORD **)&id[8] )
                  {
                    v446 = **(_QWORD **)&id[8];
                    if ( (v247 & 1) != 0 )
                    {
                      v448 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
                      v447 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v247 & 0xFFFFFFFFFFFFFFFELL))(
                        *((_QWORD *)&v308.functor.data + 1),
                        &v447,
                        0);
                    }
                  }
                  v248 = *(volatile signed __int32 **)&id[24];
                  v504[1] = *(_OWORD *)&id[16];
                  if ( *(_QWORD *)&id[24] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
                  p_f = (void **)(unsigned int)v33;
                  v249.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v372;
                  v249.pn.pi_ = (boost::detail::sp_counted_base *)&v512;
                  v308.vtable = (boost::detail::function::vtable_base *)v317;
                  RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
                    *(RBX::ContentProvider **)&id[40],
                    v33,
                    v308,
                    *(RBX::Lua::WeakFunctionRef *)id,
                    *(boost::function<void (std::string)>_0 *)&id[56],
                    v249,
                    v246);
                  if ( v248 )
                  {
                    if ( !_InterlockedSub(v248 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v248 + 16LL))(v248);
                      if ( !_InterlockedSub(v248 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v248 + 24LL))(v248);
                    }
                  }
                  if ( v446 )
                  {
                    if ( (v446 & 1) == 0 )
                    {
                      v250 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v446 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v250 )
                      {
                        p_f = (void **)&v447;
                        v250(&v447, &v447, 2);
                      }
                    }
                    v446 = 0;
                  }
                  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v512);
                  if ( v372[0] )
                  {
                    if ( (v372[0] & 1) == 0 )
                    {
                      v251 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v372[0] & 0xFFFFFFFFFFFFFFFELL);
                      if ( v251 )
                      {
                        p_f = (void **)&v372[1];
                        v251(&v372[1], &v372[1], 2);
                      }
                    }
                    v372[0] = 0;
                  }
                }
                goto LABEL_1280;
              }
              v148 = v363;
              v149 = *((_QWORD *)v363 + 1);
              if ( v149 != *((_QWORD *)v363 + 2) )
              {
LABEL_553:
                p_f = (void **)v24;
                std::string::basic_string(*((_QWORD *)v363 + 1), v24);
                *(_QWORD *)(v149 + 24) = p_next[5];
                *((_QWORD *)v148 + 1) += 32LL;
LABEL_1280:
                v14 = *(const RBX::ServiceProvider **)&id[40];
                v20 = *(const boost::function<void ()>::self_type **)&id[32];
                v22 = v23;
                goto LABEL_1281;
              }
LABEL_686:
              p_f = (void **)v24;
              std::vector<std::pair<RBX::ContentId,std::string const& (*)(void)>>::__push_back_slow_path<std::pair<RBX::ContentId,std::string const& (*)(void)> const&>(
                v363,
                v24);
              goto LABEL_1280;
            }
          }
        }
        if ( v25 == RBX::ContentProvider::getAssetTypeSolidModel )
        {
          v14 = *(const RBX::ServiceProvider **)&id[40];
          if ( !*(_QWORD *)&id[40] )
            goto LABEL_83;
          for ( j = *(const RBX::ServiceProvider **)(*(_QWORD *)&id[40] + 88LL);
                j;
                j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
          {
            v14 = j;
          }
          v36 = *((_QWORD *)v14 + 3);
          v37 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v36 + 726) - (unsigned int)*((unsigned __int16 *)v37 + 363) <= *((unsigned __int16 *)v37 + 364) )
          {
            v38 = RBX::ServiceProvider::create<RBX::SolidModelContentProvider>(v14);
            if ( v38 )
            {
              RBX::CacheableContentProvider::requestContent(
                (RBX::CacheableContentProvider *)&v506,
                v38,
                25.0,
                (const std::string *)v317,
                (const std::string *)&xmmword_2A11C40,
                0,
                (RBX::HttpRequestResult *)&id[48],
                a6);
              v40 = v507;
              if ( v507 )
              {
                if ( !_InterlockedSub(v507 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
                  if ( !_InterlockedSub(v40 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
                }
              }
              v41 = *(_DWORD *)&id[48];
              if ( *(_DWORD *)&id[48] )
              {
                if ( stru_2A11B80.value )
                {
                  v371[0] = 0;
                  v42 = **(_QWORD **)&id[32];
                  if ( **(_QWORD **)&id[32] )
                  {
                    v371[0] = **(_QWORD **)&id[32];
                    if ( (v42 & 1) != 0 )
                    {
                      v371[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
                      *(__m128i *)&v371[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
                    }
                    else
                    {
                      (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(
                        v308.functor.bound_memfunc_ptr.obj_ptr,
                        &v371[1],
                        0);
                    }
                  }
                  v444 = v315;
                  v445 = *(volatile signed __int32 **)id;
                  if ( *(_QWORD *)id )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
                  v441 = 0;
                  v239 = **(_QWORD **)&id[8];
                  if ( **(_QWORD **)&id[8] )
                  {
                    v441 = **(_QWORD **)&id[8];
                    if ( (v239 & 1) != 0 )
                    {
                      v443 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
                      v442 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v239 & 0xFFFFFFFFFFFFFFFELL))(
                        *((_QWORD *)&v308.functor.data + 1),
                        &v442,
                        0);
                    }
                  }
                  v240 = *(volatile signed __int32 **)&id[24];
                  v504[0] = *(_OWORD *)&id[16];
                  if ( *(_QWORD *)&id[24] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
                  p_f = (void **)(unsigned int)v41;
                  v241.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v371;
                  v241.pn.pi_ = (boost::detail::sp_counted_base *)&v444;
                  v242 = v504;
                  v308.vtable = (boost::detail::function::vtable_base *)v317;
                  RBX::ContentProvider::preloadContentBlockingListHelper(
                    *(RBX::ContentProvider **)&id[40],
                    v41,
                    v308,
                    v241,
                    *(boost::function<void (std::string)>_0 *)id,
                    *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v39,
                    *(const RBX::ContentId **)&id[32]);
                  if ( v240 )
                  {
                    if ( !_InterlockedSub(v240 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v240 + 16LL))(v240);
                      if ( !_InterlockedSub(v240 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v240 + 24LL))(v240);
                    }
                  }
                  if ( v441 )
                  {
                    if ( (v441 & 1) == 0 )
                    {
                      v243 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v441 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v243 )
                      {
                        p_f = (void **)&v442;
                        v243(&v442, &v442, 2);
                      }
                    }
                    v441 = 0;
                  }
                  v244 = v445;
                  if ( v445 )
                  {
                    if ( !_InterlockedSub(v445 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v244 + 16LL))(v244);
                      if ( !_InterlockedSub(v244 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v244 + 24LL))(v244);
                    }
                  }
                  if ( v371[0] )
                  {
                    if ( (v371[0] & 1) == 0 )
                    {
                      v245 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v371[0] & 0xFFFFFFFFFFFFFFFELL);
                      if ( v245 )
                      {
                        p_f = (void **)&v371[1];
                        v245(&v371[1], &v371[1], 2);
                      }
                    }
                    v371[0] = 0;
                  }
                }
                else
                {
                  v370[0] = 0;
                  v175 = **(_QWORD **)&id[32];
                  if ( **(_QWORD **)&id[32] )
                  {
                    v370[0] = **(_QWORD **)&id[32];
                    if ( (v175 & 1) != 0 )
                    {
                      v370[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
                      *(__m128i *)&v370[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
                    }
                    else
                    {
                      (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v175 & 0xFFFFFFFFFFFFFFFELL))(
                        v308.functor.bound_memfunc_ptr.obj_ptr,
                        &v370[1],
                        0);
                    }
                  }
                  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v511, args);
                  v438 = 0;
                  v296 = **(_QWORD **)&id[8];
                  if ( **(_QWORD **)&id[8] )
                  {
                    v438 = **(_QWORD **)&id[8];
                    if ( (v296 & 1) != 0 )
                    {
                      v440 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
                      v439 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v296 & 0xFFFFFFFFFFFFFFFELL))(
                        *((_QWORD *)&v308.functor.data + 1),
                        &v439,
                        0);
                    }
                  }
                  v297 = *(volatile signed __int32 **)&id[24];
                  pRequest[1] = *(_OWORD *)&id[16];
                  if ( *(_QWORD *)&id[24] )
                    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
                  p_f = (void **)(unsigned int)v41;
                  v298.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v370;
                  v298.pn.pi_ = (boost::detail::sp_counted_base *)&v511;
                  v308.vtable = (boost::detail::function::vtable_base *)v317;
                  RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
                    *(RBX::ContentProvider **)&id[40],
                    v41,
                    v308,
                    *(RBX::Lua::WeakFunctionRef *)id,
                    *(boost::function<void (std::string)>_0 *)&id[56],
                    v298,
                    v295);
                  if ( v297 )
                  {
                    if ( !_InterlockedSub(v297 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v297 + 16LL))(v297);
                      if ( !_InterlockedSub(v297 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v297 + 24LL))(v297);
                    }
                  }
                  if ( v438 )
                  {
                    if ( (v438 & 1) == 0 )
                    {
                      v299 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v438 & 0xFFFFFFFFFFFFFFFELL);
                      if ( v299 )
                      {
                        p_f = (void **)&v439;
                        v299(&v439, &v439, 2);
                      }
                    }
                    v438 = 0;
                  }
                  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v511);
                  if ( v370[0] )
                  {
                    if ( (v370[0] & 1) == 0 )
                    {
                      v300 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v370[0] & 0xFFFFFFFFFFFFFFFELL);
                      if ( v300 )
                      {
                        p_f = (void **)&v370[1];
                        v300(&v370[1], &v370[1], 2);
                      }
                    }
                    v370[0] = 0;
                  }
                }
                goto LABEL_1280;
              }
              v148 = v363;
              v149 = *((_QWORD *)v363 + 1);
              if ( v149 != *((_QWORD *)v363 + 2) )
                goto LABEL_553;
              goto LABEL_686;
            }
          }
        }
        if ( v25 != RBX::ContentProvider::getAssetTypeAnimation )
          break;
        v14 = *(const RBX::ServiceProvider **)&id[40];
        if ( !*(_QWORD *)&id[40] )
          goto LABEL_83;
        v43 = *(const RBX::ServiceProvider **)(*(_QWORD *)&id[40] + 88LL);
        if ( v43 )
        {
          do
          {
            v44 = v43;
            v43 = (const RBX::ServiceProvider *)*((_QWORD *)v43 + 11);
          }
          while ( v43 );
        }
        else
        {
          v44 = *(const RBX::ServiceProvider **)&id[40];
        }
        v109 = *((_QWORD *)v44 + 3);
        v110 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v109 + 726) - (unsigned int)*((unsigned __int16 *)v110 + 363) > *((unsigned __int16 *)v110 + 364) )
          break;
        v111 = RBX::ServiceProvider::create<RBX::KeyframeSequenceProvider>(v44);
        if ( !v111 )
          break;
        v366 = v111;
        if ( stru_2A11B80.value )
        {
          std::string::basic_string(v500, v317);
          v14 = *(const RBX::ServiceProvider **)&id[40];
          v410 = *(_QWORD *)&id[40];
          v411 = 0;
          v20 = *(const boost::function<void ()>::self_type **)&id[32];
          v112 = **(_QWORD **)&id[32];
          v22 = v23;
          if ( **(_QWORD **)&id[32] )
          {
            v411 = **(_QWORD **)&id[32];
            if ( (v112 & 1) != 0 )
            {
              v413 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v412 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v112 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v412,
                0);
            }
          }
          v414 = v315;
          v415 = *(volatile signed __int32 **)id;
          if ( *(_QWORD *)id )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
          v416 = 0;
          v183 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v416 = **(_QWORD **)&id[8];
            if ( (v183 & 1) != 0 )
            {
              v418 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v417 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v183 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v417,
                0);
            }
          }
          v419 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v420, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            v339,
            &v410);
          v436 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            &id[48],
            v319);
          v184 = operator new(0x80u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
            v184,
            &id[48]);
          v437[0] = v184;
          if ( (v312 & 1) != 0 )
            operator delete(v313.vtable);
          v185 = v311;
          if ( v311 )
          {
            if ( !_InterlockedSub(v311 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v185 + 16LL))(v185);
              if ( !_InterlockedSub(v185 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v185 + 24LL))(v185);
            }
          }
          if ( v310.previous )
          {
            if ( ((__int64)v310.previous & 1) == 0 )
            {
              v186 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v310.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v186 )
                v186(&v310.next, &v310.next, 2);
            }
            v310.previous = 0;
          }
          v187 = *(volatile signed __int32 **)&v310.refs.v;
          if ( *(_QWORD *)&v310.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v310.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v187 + 16LL))(v187);
              if ( !_InterlockedSub(v187 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v187 + 24LL))(v187);
            }
          }
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v188 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v188 )
                v188(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v324[0] & 1) != 0 )
            operator delete(v325);
          v189 = v323;
          if ( v323 )
          {
            if ( !_InterlockedSub(v323 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 16LL))(v189);
              if ( !_InterlockedSub(v189 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 24LL))(v189);
            }
          }
          if ( v322.previous )
          {
            if ( ((__int64)v322.previous & 1) == 0 )
            {
              v190 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v322.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v190 )
                v190(&v322.next, &v322.next, 2);
            }
            v322.previous = 0;
          }
          v191 = *(volatile signed __int32 **)&v322.refs.v;
          if ( *(_QWORD *)&v322.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v322.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v191 + 16LL))(v191);
              if ( !_InterlockedSub(v191 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v191 + 24LL))(v191);
            }
          }
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v192 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v192 )
                v192(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v334[0] & 1) != 0 )
            operator delete(v335);
          v193 = v333;
          if ( v333 )
          {
            if ( !_InterlockedSub(v333 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v193 + 16LL))(v193);
              if ( !_InterlockedSub(v193 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v193 + 24LL))(v193);
            }
          }
          if ( v332.previous )
          {
            if ( ((__int64)v332.previous & 1) == 0 )
            {
              v194 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v332.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v194 )
                v194(&v332.next, &v332.next, 2);
            }
            v332.previous = 0;
          }
          v195 = *(volatile signed __int32 **)&v332.refs.v;
          if ( *(_QWORD *)&v332.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v332.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 16LL))(v195);
              if ( !_InterlockedSub(v195 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 24LL))(v195);
            }
          }
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v196 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v196 )
                v196(v331, v331, 2);
            }
            v330 = 0;
          }
          v436 = (unsigned __int64)off_28A3910;
          if ( (v354[0] & 1) != 0 )
            operator delete(v355);
          v197 = v353;
          if ( v353 )
          {
            if ( !_InterlockedSub(v353 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v197 + 16LL))(v197);
              if ( !_InterlockedSub(v197 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v197 + 24LL))(v197);
            }
          }
          if ( v352.previous )
          {
            if ( ((__int64)v352.previous & 1) == 0 )
            {
              v198 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v352.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v198 )
                v198(&v352.next, &v352.next, 2);
            }
            v352.previous = 0;
          }
          v199 = *(volatile signed __int32 **)&v352.refs.v;
          if ( *(_QWORD *)&v352.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v352.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 16LL))(v199);
              if ( !_InterlockedSub(v199 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 24LL))(v199);
            }
          }
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v200 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v200 )
                v200(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v344[0] & 1) != 0 )
            operator delete(v345);
          v201 = v343;
          if ( v343 )
          {
            if ( !_InterlockedSub(v343 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v201 + 16LL))(v201);
              if ( !_InterlockedSub(v201 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v201 + 24LL))(v201);
            }
          }
          if ( v342.previous )
          {
            if ( ((__int64)v342.previous & 1) == 0 )
            {
              v202 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v342.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v202 )
                v202(&v342.next, &v342.next, 2);
            }
            v342.previous = 0;
          }
          v203 = *(volatile signed __int32 **)&v342.refs.v;
          if ( *(_QWORD *)&v342.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v342.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 16LL))(v203);
              if ( !_InterlockedSub(v203 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 24LL))(v203);
            }
          }
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v204 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v204 )
                v204(v341, v341, 2);
            }
            v340 = 0;
          }
          v398 = *(_QWORD *)&id[40];
          v399 = 0;
          v205 = **(_QWORD **)&id[32];
          if ( **(_QWORD **)&id[32] )
          {
            v399 = **(_QWORD **)&id[32];
            if ( (v205 & 1) != 0 )
            {
              v401 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v400 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v205 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v400,
                0);
            }
          }
          v402 = v315;
          v403 = *(volatile signed __int32 **)id;
          if ( *(_QWORD *)id )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
          v404 = 0;
          v206 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v404 = **(_QWORD **)&id[8];
            if ( (v206 & 1) != 0 )
            {
              v406 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v405 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v206 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v405,
                0);
            }
          }
          v407 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v408, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            v339,
            &v398);
          v434 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            &id[48],
            v319);
          v207 = operator new(0x80u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
            v207,
            &id[48]);
          v435[0] = v207;
          if ( (v312 & 1) != 0 )
            operator delete(v313.vtable);
          v208 = v311;
          if ( v311 )
          {
            if ( !_InterlockedSub(v311 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 16LL))(v208);
              if ( !_InterlockedSub(v208 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v208 + 24LL))(v208);
            }
          }
          if ( v310.previous )
          {
            if ( ((__int64)v310.previous & 1) == 0 )
            {
              v209 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v310.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v209 )
                v209(&v310.next, &v310.next, 2);
            }
            v310.previous = 0;
          }
          v210 = *(volatile signed __int32 **)&v310.refs.v;
          if ( *(_QWORD *)&v310.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v310.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v210 + 16LL))(v210);
              if ( !_InterlockedSub(v210 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v210 + 24LL))(v210);
            }
          }
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v211 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v211 )
                v211(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v324[0] & 1) != 0 )
            operator delete(v325);
          v212 = v323;
          if ( v323 )
          {
            if ( !_InterlockedSub(v323 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 16LL))(v212);
              if ( !_InterlockedSub(v212 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v212 + 24LL))(v212);
            }
          }
          if ( v322.previous )
          {
            if ( ((__int64)v322.previous & 1) == 0 )
            {
              v213 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v322.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v213 )
                v213(&v322.next, &v322.next, 2);
            }
            v322.previous = 0;
          }
          v214 = *(volatile signed __int32 **)&v322.refs.v;
          if ( *(_QWORD *)&v322.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v322.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v214 + 16LL))(v214);
              if ( !_InterlockedSub(v214 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v214 + 24LL))(v214);
            }
          }
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v215 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v215 )
                v215(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v334[0] & 1) != 0 )
            operator delete(v335);
          v216 = v333;
          if ( v333 )
          {
            if ( !_InterlockedSub(v333 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v216 + 16LL))(v216);
              if ( !_InterlockedSub(v216 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v216 + 24LL))(v216);
            }
          }
          if ( v332.previous )
          {
            if ( ((__int64)v332.previous & 1) == 0 )
            {
              v217 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v332.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v217 )
                v217(&v332.next, &v332.next, 2);
            }
            v332.previous = 0;
          }
          v218 = *(volatile signed __int32 **)&v332.refs.v;
          if ( *(_QWORD *)&v332.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v332.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v218 + 16LL))(v218);
              if ( !_InterlockedSub(v218 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v218 + 24LL))(v218);
            }
          }
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v219 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v219 )
                v219(v331, v331, 2);
            }
            v330 = 0;
          }
          v434 = (unsigned __int64)off_28A3930;
          if ( (v354[0] & 1) != 0 )
            operator delete(v355);
          v220 = v353;
          if ( v353 )
          {
            if ( !_InterlockedSub(v353 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 16LL))(v220);
              if ( !_InterlockedSub(v220 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 24LL))(v220);
            }
          }
          if ( v352.previous )
          {
            if ( ((__int64)v352.previous & 1) == 0 )
            {
              v221 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v352.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v221 )
                v221(&v352.next, &v352.next, 2);
            }
            v352.previous = 0;
          }
          v222 = *(volatile signed __int32 **)&v352.refs.v;
          if ( *(_QWORD *)&v352.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v352.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v222 + 16LL))(v222);
              if ( !_InterlockedSub(v222 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v222 + 24LL))(v222);
            }
          }
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v223 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v223 )
                v223(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v344[0] & 1) != 0 )
            operator delete(v345);
          v224 = v343;
          if ( v343 )
          {
            if ( !_InterlockedSub(v343 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v224 + 16LL))(v224);
              if ( !_InterlockedSub(v224 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v224 + 24LL))(v224);
            }
          }
          if ( v342.previous )
          {
            if ( ((__int64)v342.previous & 1) == 0 )
            {
              v225 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v342.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v225 )
                v225(&v342.next, &v342.next, 2);
            }
            v342.previous = 0;
          }
          v226 = *(volatile signed __int32 **)&v342.refs.v;
          if ( *(_QWORD *)&v342.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v342.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v226 + 16LL))(v226);
              if ( !_InterlockedSub(v226 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v226 + 24LL))(v226);
            }
          }
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v227 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v227 )
                v227(v341, v341, 2);
            }
            v340 = 0;
          }
          p_f = (void **)v500;
          RBX::KeyframeSequenceProvider::getKeyframeSequenceAsyncLua(
            (__int64)v366,
            (__int64)v500,
            (__int64 *)&v436,
            (__int64 *)&v434);
          if ( v434 )
          {
            if ( (v434 & 1) == 0 )
            {
              v228 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v434 & 0xFFFFFFFFFFFFFFFELL);
              if ( v228 )
              {
                p_f = (void **)v435;
                v228(v435, v435, 2);
              }
            }
            v434 = 0;
          }
          if ( (v408[0] & 1) != 0 )
            operator delete(v409);
          v229 = (volatile signed __int32 *)*((_QWORD *)&v407 + 1);
          if ( *((_QWORD *)&v407 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v407 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v229 + 16LL))(v229);
              if ( !_InterlockedSub(v229 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v229 + 24LL))(v229);
            }
          }
          if ( v404 )
          {
            if ( (v404 & 1) == 0 )
            {
              v230 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v404 & 0xFFFFFFFFFFFFFFFELL);
              if ( v230 )
              {
                p_f = (void **)&v405;
                v230(&v405, &v405, 2);
              }
            }
            v404 = 0;
          }
          v231 = v403;
          if ( v403 )
          {
            if ( !_InterlockedSub(v403 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v231 + 16LL))(v231);
              if ( !_InterlockedSub(v231 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v231 + 24LL))(v231);
            }
          }
          if ( v399 )
          {
            if ( (v399 & 1) == 0 )
            {
              v232 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v399 & 0xFFFFFFFFFFFFFFFELL);
              if ( v232 )
              {
                p_f = (void **)&v400;
                v232(&v400, &v400, 2);
              }
            }
            v399 = 0;
          }
          if ( v436 )
          {
            if ( (v436 & 1) == 0 )
            {
              v233 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v436 & 0xFFFFFFFFFFFFFFFELL);
              if ( v233 )
              {
                p_f = (void **)v437;
                v233(v437, v437, 2);
              }
            }
            v436 = 0;
          }
          if ( (v420[0] & 1) != 0 )
            operator delete(v421);
          v234 = (volatile signed __int32 *)*((_QWORD *)&v419 + 1);
          if ( *((_QWORD *)&v419 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v419 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v234 + 16LL))(v234);
              if ( !_InterlockedSub(v234 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v234 + 24LL))(v234);
            }
          }
          if ( v416 )
          {
            if ( (v416 & 1) == 0 )
            {
              v235 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v416 & 0xFFFFFFFFFFFFFFFELL);
              if ( v235 )
              {
                p_f = (void **)&v417;
                v235(&v417, &v417, 2);
              }
            }
            v416 = 0;
          }
          v236 = v415;
          if ( v415 )
          {
            if ( !_InterlockedSub(v415 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v236 + 16LL))(v236);
              if ( !_InterlockedSub(v236 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v236 + 24LL))(v236);
            }
          }
          if ( v411 )
          {
            if ( (v411 & 1) == 0 )
            {
              v237 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v411 & 0xFFFFFFFFFFFFFFFELL);
              if ( v237 )
              {
                p_f = (void **)&v412;
                v237(&v412, &v412, 2);
              }
            }
            v411 = 0;
          }
          if ( (v500[0] & 1) != 0 )
          {
            v238 = v501;
LABEL_1257:
            operator delete(v238);
            if ( ((__int64)v317[0] & 1) == 0 )
              goto LABEL_1283;
LABEL_1282:
            operator delete(v317[2]);
            goto LABEL_1283;
          }
        }
        else
        {
          std::string::basic_string(v498, v317);
          v14 = *(const RBX::ServiceProvider **)&id[40];
          v487 = *(_QWORD *)&id[40];
          v488 = 0;
          v20 = *(const boost::function<void ()>::self_type **)&id[32];
          v174 = **(_QWORD **)&id[32];
          v22 = v23;
          if ( **(_QWORD **)&id[32] )
          {
            v488 = **(_QWORD **)&id[32];
            if ( (v174 & 1) != 0 )
            {
              v490 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v489 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v174 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v489,
                0);
            }
          }
          RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v491, args);
          v492 = 0;
          v252 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v492 = **(_QWORD **)&id[8];
            if ( (v252 & 1) != 0 )
            {
              v494 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v493 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v252 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v493,
                0);
            }
          }
          v495 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v496, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            v339,
            &v487);
          v432 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            &id[48],
            v319);
          v253 = operator new(0xA8u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
            v253,
            &id[48]);
          v433[0] = v253;
          if ( (*(&v313.functor.data + 16) & 1) != 0 )
            operator delete(*((void **)&v314 + 1));
          v254 = (volatile signed __int32 *)*((_QWORD *)&v313.functor.data + 1);
          if ( *((_QWORD *)&v313.functor.data + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v313.functor.data + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v254 + 16LL))(v254);
              if ( !_InterlockedSub(v254 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v254 + 24LL))(v254);
            }
          }
          if ( v311 )
          {
            if ( ((unsigned __int8)v311 & 1) == 0 )
            {
              v255 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v311
                                                                            & 0xFFFFFFFFFFFFFFFELL);
              if ( v255 )
                v255(&v312, &v312, 2);
            }
            v311 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v310);
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v256 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v256 )
                v256(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v327 & 1) != 0 )
            operator delete(v328);
          v257 = v326;
          if ( v326 )
          {
            if ( !_InterlockedSub(v326 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v257 + 16LL))(v257);
              if ( !_InterlockedSub(v257 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v257 + 24LL))(v257);
            }
          }
          if ( v323 )
          {
            if ( ((unsigned __int8)v323 & 1) == 0 )
            {
              v258 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v323 & 0xFFFFFFFFFFFFFFFELL);
              if ( v258 )
                v258(v324, v324, 2);
            }
            v323 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v322);
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v259 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v259 )
                v259(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v337 & 1) != 0 )
            operator delete(v338);
          v260 = v336;
          if ( v336 )
          {
            if ( !_InterlockedSub(v336 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v260 + 16LL))(v260);
              if ( !_InterlockedSub(v260 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v260 + 24LL))(v260);
            }
          }
          if ( v333 )
          {
            if ( ((unsigned __int8)v333 & 1) == 0 )
            {
              v261 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v333 & 0xFFFFFFFFFFFFFFFELL);
              if ( v261 )
                v261(v334, v334, 2);
            }
            v333 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v332);
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v262 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v262 )
                v262(v331, v331, 2);
            }
            v330 = 0;
          }
          v432 = (unsigned __int64)off_28A3950;
          if ( (v357 & 1) != 0 )
            operator delete(v358);
          v263 = v356;
          if ( v356 )
          {
            if ( !_InterlockedSub(v356 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v263 + 16LL))(v263);
              if ( !_InterlockedSub(v263 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v263 + 24LL))(v263);
            }
          }
          if ( v353 )
          {
            if ( ((unsigned __int8)v353 & 1) == 0 )
            {
              v264 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v353 & 0xFFFFFFFFFFFFFFFELL);
              if ( v264 )
                v264(v354, v354, 2);
            }
            v353 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v352);
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v265 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v265 )
                v265(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v347 & 1) != 0 )
            operator delete(v348);
          v266 = v346;
          if ( v346 )
          {
            if ( !_InterlockedSub(v346 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v266 + 16LL))(v266);
              if ( !_InterlockedSub(v266 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v266 + 24LL))(v266);
            }
          }
          if ( v343 )
          {
            if ( ((unsigned __int8)v343 & 1) == 0 )
            {
              v267 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v343 & 0xFFFFFFFFFFFFFFFELL);
              if ( v267 )
                v267(v344, v344, 2);
            }
            v343 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v342);
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v268 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v268 )
                v268(v341, v341, 2);
            }
            v340 = 0;
          }
          v476 = *(_QWORD *)&id[40];
          v477 = 0;
          v269 = **(_QWORD **)&id[32];
          if ( **(_QWORD **)&id[32] )
          {
            v477 = **(_QWORD **)&id[32];
            if ( (v269 & 1) != 0 )
            {
              v479 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v478 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v269 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v478,
                0);
            }
          }
          RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v480, args);
          v481 = 0;
          v270 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v481 = **(_QWORD **)&id[8];
            if ( (v270 & 1) != 0 )
            {
              v483 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v482 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v270 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v482,
                0);
            }
          }
          v484 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v485, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            v339,
            &v476);
          v430 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            &id[48],
            v319);
          v271 = operator new(0xA8u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
            v271,
            &id[48]);
          v431[0] = v271;
          if ( (*(&v313.functor.data + 16) & 1) != 0 )
            operator delete(*((void **)&v314 + 1));
          v272 = (volatile signed __int32 *)*((_QWORD *)&v313.functor.data + 1);
          if ( *((_QWORD *)&v313.functor.data + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v313.functor.data + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v272 + 16LL))(v272);
              if ( !_InterlockedSub(v272 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v272 + 24LL))(v272);
            }
          }
          if ( v311 )
          {
            if ( ((unsigned __int8)v311 & 1) == 0 )
            {
              v273 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v311
                                                                            & 0xFFFFFFFFFFFFFFFELL);
              if ( v273 )
                v273(&v312, &v312, 2);
            }
            v311 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v310);
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v274 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v274 )
                v274(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v327 & 1) != 0 )
            operator delete(v328);
          v275 = v326;
          if ( v326 )
          {
            if ( !_InterlockedSub(v326 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v275 + 16LL))(v275);
              if ( !_InterlockedSub(v275 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v275 + 24LL))(v275);
            }
          }
          if ( v323 )
          {
            if ( ((unsigned __int8)v323 & 1) == 0 )
            {
              v276 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v323 & 0xFFFFFFFFFFFFFFFELL);
              if ( v276 )
                v276(v324, v324, 2);
            }
            v323 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v322);
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v277 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v277 )
                v277(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v337 & 1) != 0 )
            operator delete(v338);
          v278 = v336;
          if ( v336 )
          {
            if ( !_InterlockedSub(v336 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v278 + 16LL))(v278);
              if ( !_InterlockedSub(v278 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v278 + 24LL))(v278);
            }
          }
          if ( v333 )
          {
            if ( ((unsigned __int8)v333 & 1) == 0 )
            {
              v279 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v333 & 0xFFFFFFFFFFFFFFFELL);
              if ( v279 )
                v279(v334, v334, 2);
            }
            v333 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v332);
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v280 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v280 )
                v280(v331, v331, 2);
            }
            v330 = 0;
          }
          v430 = (unsigned __int64)off_28A3970;
          if ( (v357 & 1) != 0 )
            operator delete(v358);
          v281 = v356;
          if ( v356 )
          {
            if ( !_InterlockedSub(v356 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 16LL))(v281);
              if ( !_InterlockedSub(v281 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 24LL))(v281);
            }
          }
          if ( v353 )
          {
            if ( ((unsigned __int8)v353 & 1) == 0 )
            {
              v282 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v353 & 0xFFFFFFFFFFFFFFFELL);
              if ( v282 )
                v282(v354, v354, 2);
            }
            v353 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v352);
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v283 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v283 )
                v283(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v347 & 1) != 0 )
            operator delete(v348);
          v284 = v346;
          if ( v346 )
          {
            if ( !_InterlockedSub(v346 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v284 + 16LL))(v284);
              if ( !_InterlockedSub(v284 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v284 + 24LL))(v284);
            }
          }
          if ( v343 )
          {
            if ( ((unsigned __int8)v343 & 1) == 0 )
            {
              v285 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v343 & 0xFFFFFFFFFFFFFFFELL);
              if ( v285 )
                v285(v344, v344, 2);
            }
            v343 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v342);
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v286 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v286 )
                v286(v341, v341, 2);
            }
            v340 = 0;
          }
          p_f = (void **)v498;
          RBX::KeyframeSequenceProvider::getKeyframeSequenceAsyncLua(
            (__int64)v366,
            (__int64)v498,
            (__int64 *)&v432,
            (__int64 *)&v430);
          if ( v430 )
          {
            if ( (v430 & 1) == 0 )
            {
              v287 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v430 & 0xFFFFFFFFFFFFFFFELL);
              if ( v287 )
              {
                p_f = (void **)v431;
                v287(v431, v431, 2);
              }
            }
            v430 = 0;
          }
          if ( (v485[0] & 1) != 0 )
            operator delete(v486);
          v288 = (volatile signed __int32 *)*((_QWORD *)&v484 + 1);
          if ( *((_QWORD *)&v484 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v484 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v288 + 16LL))(v288);
              if ( !_InterlockedSub(v288 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v288 + 24LL))(v288);
            }
          }
          if ( v481 )
          {
            if ( (v481 & 1) == 0 )
            {
              v289 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v481 & 0xFFFFFFFFFFFFFFFELL);
              if ( v289 )
              {
                p_f = (void **)&v482;
                v289(&v482, &v482, 2);
              }
            }
            v481 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v480);
          if ( v477 )
          {
            if ( (v477 & 1) == 0 )
            {
              v290 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v477 & 0xFFFFFFFFFFFFFFFELL);
              if ( v290 )
              {
                p_f = (void **)&v478;
                v290(&v478, &v478, 2);
              }
            }
            v477 = 0;
          }
          if ( v432 )
          {
            if ( (v432 & 1) == 0 )
            {
              v291 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v432 & 0xFFFFFFFFFFFFFFFELL);
              if ( v291 )
              {
                p_f = (void **)v433;
                v291(v433, v433, 2);
              }
            }
            v432 = 0;
          }
          if ( (v496[0] & 1) != 0 )
            operator delete(v497);
          v292 = (volatile signed __int32 *)*((_QWORD *)&v495 + 1);
          if ( *((_QWORD *)&v495 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v495 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v292 + 16LL))(v292);
              if ( !_InterlockedSub(v292 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v292 + 24LL))(v292);
            }
          }
          if ( v492 )
          {
            if ( (v492 & 1) == 0 )
            {
              v293 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v492 & 0xFFFFFFFFFFFFFFFELL);
              if ( v293 )
              {
                p_f = (void **)&v493;
                v293(&v493, &v493, 2);
              }
            }
            v492 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v491);
          if ( v488 )
          {
            if ( (v488 & 1) == 0 )
            {
              v294 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v488 & 0xFFFFFFFFFFFFFFFELL);
              if ( v294 )
              {
                p_f = (void **)&v489;
                v294(&v489, &v489, 2);
              }
            }
            v488 = 0;
          }
          if ( (v498[0] & 1) != 0 )
          {
            v238 = v499;
            goto LABEL_1257;
          }
        }
LABEL_1281:
        if ( ((__int64)v317[0] & 1) != 0 )
          goto LABEL_1282;
LABEL_1283:
        next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
        if ( !*p_next )
          goto LABEL_1284;
      }
      v14 = *(const RBX::ServiceProvider **)&id[40];
      if ( v25 == RBX::ContentProvider::getAssetTypeTexture
        && stru_2A11B68.value
        && *(_BYTE *)(*(_QWORD *)&id[40] + 192LL) )
      {
        if ( stru_2A11B80.value )
        {
          v386 = *(_QWORD *)&id[40];
          v387 = 0;
          v20 = *(const boost::function<void ()>::self_type **)&id[32];
          v26 = **(_QWORD **)&id[32];
          v22 = v23;
          if ( **(_QWORD **)&id[32] )
          {
            v387 = **(_QWORD **)&id[32];
            if ( (v26 & 1) != 0 )
            {
              v389 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v388 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v388,
                0);
            }
          }
          v390 = v315;
          v391 = *(volatile signed __int32 **)id;
          if ( *(_QWORD *)id )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
          v392 = 0;
          v119 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v392 = **(_QWORD **)&id[8];
            if ( (v119 & 1) != 0 )
            {
              v394 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v393 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v119 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v393,
                0);
            }
          }
          v395 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v396, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            v339,
            &v386);
          v360 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            &id[48],
            v319);
          v120 = operator new(0x80u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
            v120,
            &id[48]);
          v361.m128i_i64[0] = (__int64)v120;
          if ( (v312 & 1) != 0 )
            operator delete(v313.vtable);
          v121 = v311;
          if ( v311 )
          {
            if ( !_InterlockedSub(v311 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 16LL))(v121);
              if ( !_InterlockedSub(v121 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
            }
          }
          if ( v310.previous )
          {
            if ( ((__int64)v310.previous & 1) == 0 )
            {
              v122 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v310.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v122 )
                v122(&v310.next, &v310.next, 2);
            }
            v310.previous = 0;
          }
          v123 = *(volatile signed __int32 **)&v310.refs.v;
          if ( *(_QWORD *)&v310.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v310.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 16LL))(v123);
              if ( !_InterlockedSub(v123 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v123 + 24LL))(v123);
            }
          }
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v124 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v124 )
                v124(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v324[0] & 1) != 0 )
            operator delete(v325);
          v125 = v323;
          if ( v323 )
          {
            if ( !_InterlockedSub(v323 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v125 + 16LL))(v125);
              if ( !_InterlockedSub(v125 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v125 + 24LL))(v125);
            }
          }
          if ( v322.previous )
          {
            if ( ((__int64)v322.previous & 1) == 0 )
            {
              v126 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v322.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v126 )
                v126(&v322.next, &v322.next, 2);
            }
            v322.previous = 0;
          }
          v127 = *(volatile signed __int32 **)&v322.refs.v;
          if ( *(_QWORD *)&v322.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v322.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 16LL))(v127);
              if ( !_InterlockedSub(v127 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v127 + 24LL))(v127);
            }
          }
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v128 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v128 )
                v128(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v334[0] & 1) != 0 )
            operator delete(v335);
          v129 = v333;
          if ( v333 )
          {
            if ( !_InterlockedSub(v333 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 16LL))(v129);
              if ( !_InterlockedSub(v129 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 24LL))(v129);
            }
          }
          if ( v332.previous )
          {
            if ( ((__int64)v332.previous & 1) == 0 )
            {
              v130 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v332.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v130 )
                v130(&v332.next, &v332.next, 2);
            }
            v332.previous = 0;
          }
          v131 = *(volatile signed __int32 **)&v332.refs.v;
          if ( *(_QWORD *)&v332.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v332.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 16LL))(v131);
              if ( !_InterlockedSub(v131 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 24LL))(v131);
            }
          }
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v132 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v132 )
                v132(v331, v331, 2);
            }
            v330 = 0;
          }
          v360 = &off_28A3990;
          if ( (v354[0] & 1) != 0 )
            operator delete(v355);
          v133 = v353;
          if ( v353 )
          {
            if ( !_InterlockedSub(v353 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 16LL))(v133);
              if ( !_InterlockedSub(v133 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 24LL))(v133);
            }
          }
          if ( v352.previous )
          {
            if ( ((__int64)v352.previous & 1) == 0 )
            {
              v134 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v352.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v134 )
                v134(&v352.next, &v352.next, 2);
            }
            v352.previous = 0;
          }
          v135 = *(volatile signed __int32 **)&v352.refs.v;
          if ( *(_QWORD *)&v352.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v352.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 16LL))(v135);
              if ( !_InterlockedSub(v135 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 24LL))(v135);
            }
          }
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v136 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v136 )
                v136(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v344[0] & 1) != 0 )
            operator delete(v345);
          v137 = v343;
          if ( v343 )
          {
            if ( !_InterlockedSub(v343 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 16LL))(v137);
              if ( !_InterlockedSub(v137 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 24LL))(v137);
            }
          }
          if ( v342.previous )
          {
            if ( ((__int64)v342.previous & 1) == 0 )
            {
              v138 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v342.previous & 0xFFFFFFFFFFFFFFFELL);
              if ( v138 )
                v138(&v342.next, &v342.next, 2);
            }
            v342.previous = 0;
          }
          v139 = *(volatile signed __int32 **)&v342.refs.v;
          if ( *(_QWORD *)&v342.refs.v )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v342.refs.v + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v139 + 16LL))(v139);
              if ( !_InterlockedSub(v139 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v139 + 24LL))(v139);
            }
          }
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v140 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v140 )
                v140(v341, v341, 2);
            }
            v340 = 0;
          }
          std::string::basic_string(&v317[3], v317);
          LODWORD(v317[6]) = 0;
          f.vtable = 0;
          if ( v360 )
          {
            f.vtable = (boost::detail::function::vtable_base *)v360;
            if ( ((unsigned __int8)v360 & 1) != 0 )
            {
              f.functor.bound_memfunc_ptr.obj_ptr = v362;
              *(__m128i *)&f.functor.obj_ptr = _mm_loadu_si128(&v361);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v360 & 0xFFFFFFFFFFFFFFFELL))(
                &v361,
                &f.functor,
                0);
            }
          }
          v141 = *(_QWORD *)(*(_QWORD *)&id[40] + 176LL);
          if ( v141 >= *(_QWORD *)(*(_QWORD *)&id[40] + 184LL) )
          {
            p_f = &v317[3];
            std::vector<RBX::ContentProvider::PreloadTextureItem>::__push_back_slow_path<RBX::ContentProvider::PreloadTextureItem>(
              v367,
              (RBX::ContentProvider::PreloadTextureItem *)&v317[3]);
          }
          else
          {
            *(void **)(v141 + 16) = v317[5];
            *(__m128i *)v141 = _mm_load_si128((const __m128i *)&v317[3]);
            memset(&v317[3], 0, 24);
            *(_DWORD *)(v141 + 24) = v317[6];
            *(_QWORD *)(v141 + 32) = 0;
            p_f = (void **)&f;
            boost::function1<void,RBX::HttpRequestResult>::move_assign(
              (boost::function1<void,RBX::HttpRequestResult> *)(v141 + 32),
              &f);
            *((_QWORD *)v14 + 22) += 64LL;
          }
          if ( f.vtable )
          {
            if ( ((__int64)f.vtable & 1) == 0 )
            {
              v142 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v142 )
              {
                p_f = &f.functor.obj_ptr;
                v142(&f.functor, &f.functor, 2);
              }
            }
            f.vtable = 0;
          }
          if ( ((__int64)v317[3] & 1) != 0 )
            operator delete(v317[5]);
          if ( v360 )
          {
            if ( ((unsigned __int8)v360 & 1) == 0 )
            {
              v143 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v360 & 0xFFFFFFFFFFFFFFFELL);
              if ( v143 )
              {
                p_f = (void **)&v361;
                v143(&v361, &v361, 2);
              }
            }
            v360 = 0;
          }
          if ( (v396[0] & 1) != 0 )
            operator delete(v397);
          v144 = (volatile signed __int32 *)*((_QWORD *)&v395 + 1);
          if ( *((_QWORD *)&v395 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v395 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v144 + 16LL))(v144);
              if ( !_InterlockedSub(v144 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v144 + 24LL))(v144);
            }
          }
          if ( v392 )
          {
            if ( (v392 & 1) == 0 )
            {
              v145 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v392 & 0xFFFFFFFFFFFFFFFELL);
              if ( v145 )
              {
                p_f = (void **)&v393;
                v145(&v393, &v393, 2);
              }
            }
            v392 = 0;
          }
          v146 = v391;
          if ( v391 )
          {
            if ( !_InterlockedSub(v391 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v146 + 16LL))(v146);
              if ( !_InterlockedSub(v146 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v146 + 24LL))(v146);
            }
          }
          if ( v387 )
          {
            if ( (v387 & 1) == 0 )
            {
              v147 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v387 & 0xFFFFFFFFFFFFFFFELL);
              if ( v147 )
              {
                p_f = (void **)&v388;
                v147(&v388, &v388, 2);
              }
            }
            v387 = 0;
            if ( ((__int64)v317[0] & 1) == 0 )
              goto LABEL_1283;
            goto LABEL_1282;
          }
        }
        else
        {
          v465 = *(_QWORD *)&id[40];
          v466 = 0;
          v20 = *(const boost::function<void ()>::self_type **)&id[32];
          v108 = **(_QWORD **)&id[32];
          v22 = v23;
          if ( **(_QWORD **)&id[32] )
          {
            v466 = **(_QWORD **)&id[32];
            if ( (v108 & 1) != 0 )
            {
              v468 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
              v467 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
            }
            else
            {
              (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v108 & 0xFFFFFFFFFFFFFFFELL))(
                v308.functor.bound_memfunc_ptr.obj_ptr,
                &v467,
                0);
            }
          }
          RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v469, args);
          v470 = 0;
          v150 = **(_QWORD **)&id[8];
          if ( **(_QWORD **)&id[8] )
          {
            v470 = **(_QWORD **)&id[8];
            if ( (v150 & 1) != 0 )
            {
              v472 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
              v471 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
            }
            else
            {
              (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v150 & 0xFFFFFFFFFFFFFFFELL))(
                *((_QWORD *)&v308.functor.data + 1),
                &v471,
                0);
            }
          }
          v473 = *(_OWORD *)&id[16];
          if ( *(_QWORD *)&id[24] )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
          std::string::basic_string(v474, v317);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            v339,
            &v465);
          v360 = 0;
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            v23,
            v339);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            v329,
            v23);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            v319,
            v329);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            &id[48],
            v319);
          v151 = operator new(0xA8u);
          RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
            v151,
            &id[48]);
          v361.m128i_i64[0] = (__int64)v151;
          if ( (*(&v313.functor.data + 16) & 1) != 0 )
            operator delete(*((void **)&v314 + 1));
          v152 = (volatile signed __int32 *)*((_QWORD *)&v313.functor.data + 1);
          if ( *((_QWORD *)&v313.functor.data + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v313.functor.data + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v152 + 16LL))(v152);
              if ( !_InterlockedSub(v152 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v152 + 24LL))(v152);
            }
          }
          if ( v311 )
          {
            if ( ((unsigned __int8)v311 & 1) == 0 )
            {
              v153 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v311
                                                                            & 0xFFFFFFFFFFFFFFFELL);
              if ( v153 )
                v153(&v312, &v312, 2);
            }
            v311 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v310);
          if ( *(_QWORD *)&id[56] )
          {
            if ( (id[56] & 1) == 0 )
            {
              v154 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
              if ( v154 )
                v154(&id[64], &id[64], 2);
            }
            *(_QWORD *)&id[56] = 0;
          }
          if ( (v327 & 1) != 0 )
            operator delete(v328);
          v155 = v326;
          if ( v326 )
          {
            if ( !_InterlockedSub(v326 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v155 + 16LL))(v155);
              if ( !_InterlockedSub(v155 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v155 + 24LL))(v155);
            }
          }
          if ( v323 )
          {
            if ( ((unsigned __int8)v323 & 1) == 0 )
            {
              v156 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v323 & 0xFFFFFFFFFFFFFFFELL);
              if ( v156 )
                v156(v324, v324, 2);
            }
            v323 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v322);
          if ( v320 )
          {
            if ( (v320 & 1) == 0 )
            {
              v157 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
              if ( v157 )
                v157(v321, v321, 2);
            }
            v320 = 0;
          }
          if ( (v337 & 1) != 0 )
            operator delete(v338);
          v158 = v336;
          if ( v336 )
          {
            if ( !_InterlockedSub(v336 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v158 + 16LL))(v158);
              if ( !_InterlockedSub(v158 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v158 + 24LL))(v158);
            }
          }
          if ( v333 )
          {
            if ( ((unsigned __int8)v333 & 1) == 0 )
            {
              v159 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v333 & 0xFFFFFFFFFFFFFFFELL);
              if ( v159 )
                v159(v334, v334, 2);
            }
            v333 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v332);
          if ( v330 )
          {
            if ( (v330 & 1) == 0 )
            {
              v160 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
              if ( v160 )
                v160(v331, v331, 2);
            }
            v330 = 0;
          }
          v360 = &off_28A39B0;
          if ( (v357 & 1) != 0 )
            operator delete(v358);
          v161 = v356;
          if ( v356 )
          {
            if ( !_InterlockedSub(v356 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v161 + 16LL))(v161);
              if ( !_InterlockedSub(v161 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v161 + 24LL))(v161);
            }
          }
          if ( v353 )
          {
            if ( ((unsigned __int8)v353 & 1) == 0 )
            {
              v162 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v353 & 0xFFFFFFFFFFFFFFFELL);
              if ( v162 )
                v162(v354, v354, 2);
            }
            v353 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v352);
          if ( v350 )
          {
            if ( (v350 & 1) == 0 )
            {
              v163 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
              if ( v163 )
                v163(v351, v351, 2);
            }
            v350 = 0;
          }
          if ( (v347 & 1) != 0 )
            operator delete(v348);
          v164 = v346;
          if ( v346 )
          {
            if ( !_InterlockedSub(v346 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 16LL))(v164);
              if ( !_InterlockedSub(v164 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 24LL))(v164);
            }
          }
          if ( v343 )
          {
            if ( ((unsigned __int8)v343 & 1) == 0 )
            {
              v165 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v343 & 0xFFFFFFFFFFFFFFFELL);
              if ( v165 )
                v165(v344, v344, 2);
            }
            v343 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v342);
          if ( v340 )
          {
            if ( (v340 & 1) == 0 )
            {
              v166 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
              if ( v166 )
                v166(v341, v341, 2);
            }
            v340 = 0;
          }
          std::string::basic_string(&v317[3], v317);
          LODWORD(v317[6]) = 0;
          f.vtable = 0;
          if ( v360 )
          {
            f.vtable = (boost::detail::function::vtable_base *)v360;
            if ( ((unsigned __int8)v360 & 1) != 0 )
            {
              f.functor.bound_memfunc_ptr.obj_ptr = v362;
              *(__m128i *)&f.functor.obj_ptr = _mm_loadu_si128(&v361);
            }
            else
            {
              (*(void (__fastcall **)(__m128i *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v360 & 0xFFFFFFFFFFFFFFFELL))(
                &v361,
                &f.functor,
                0);
            }
          }
          v167 = *(_QWORD *)(*(_QWORD *)&id[40] + 176LL);
          if ( v167 >= *(_QWORD *)(*(_QWORD *)&id[40] + 184LL) )
          {
            p_f = &v317[3];
            std::vector<RBX::ContentProvider::PreloadTextureItem>::__push_back_slow_path<RBX::ContentProvider::PreloadTextureItem>(
              v367,
              (RBX::ContentProvider::PreloadTextureItem *)&v317[3]);
          }
          else
          {
            *(void **)(v167 + 16) = v317[5];
            *(__m128i *)v167 = _mm_load_si128((const __m128i *)&v317[3]);
            memset(&v317[3], 0, 24);
            *(_DWORD *)(v167 + 24) = v317[6];
            *(_QWORD *)(v167 + 32) = 0;
            p_f = (void **)&f;
            boost::function1<void,RBX::HttpRequestResult>::move_assign(
              (boost::function1<void,RBX::HttpRequestResult> *)(v167 + 32),
              &f);
            *((_QWORD *)v14 + 22) += 64LL;
          }
          if ( f.vtable )
          {
            if ( ((__int64)f.vtable & 1) == 0 )
            {
              v168 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v168 )
              {
                p_f = &f.functor.obj_ptr;
                v168(&f.functor, &f.functor, 2);
              }
            }
            f.vtable = 0;
          }
          if ( ((__int64)v317[3] & 1) != 0 )
            operator delete(v317[5]);
          if ( v360 )
          {
            if ( ((unsigned __int8)v360 & 1) == 0 )
            {
              v169 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v360 & 0xFFFFFFFFFFFFFFFELL);
              if ( v169 )
              {
                p_f = (void **)&v361;
                v169(&v361, &v361, 2);
              }
            }
            v360 = 0;
          }
          if ( (v474[0] & 1) != 0 )
            operator delete(v475);
          v170 = (volatile signed __int32 *)*((_QWORD *)&v473 + 1);
          if ( *((_QWORD *)&v473 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v473 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v170 + 16LL))(v170);
              if ( !_InterlockedSub(v170 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v170 + 24LL))(v170);
            }
          }
          if ( v470 )
          {
            if ( (v470 & 1) == 0 )
            {
              v171 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v470 & 0xFFFFFFFFFFFFFFFELL);
              if ( v171 )
              {
                p_f = (void **)&v471;
                v171(&v471, &v471, 2);
              }
            }
            v470 = 0;
          }
          RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v469);
          if ( v466 )
          {
            if ( (v466 & 1) == 0 )
            {
              v172 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v466 & 0xFFFFFFFFFFFFFFFELL);
              if ( v172 )
              {
                p_f = (void **)&v467;
                v172(&v467, &v467, 2);
              }
            }
            v466 = 0;
            if ( ((__int64)v317[0] & 1) == 0 )
              goto LABEL_1283;
            goto LABEL_1282;
          }
        }
        goto LABEL_1281;
      }
LABEL_83:
      if ( stru_2A11B80.value )
      {
        v374 = v14;
        v375 = 0;
        v20 = *(const boost::function<void ()>::self_type **)&id[32];
        v45 = **(_QWORD **)&id[32];
        v22 = v23;
        if ( **(_QWORD **)&id[32] )
        {
          v375 = **(_QWORD **)&id[32];
          if ( (v45 & 1) != 0 )
          {
            v377 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
            v376 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
          }
          else
          {
            (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v45 & 0xFFFFFFFFFFFFFFFELL))(
              v308.functor.bound_memfunc_ptr.obj_ptr,
              &v376,
              0);
          }
        }
        v378 = v315;
        v379 = *(volatile signed __int32 **)id;
        if ( *(_QWORD *)id )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
        v380 = 0;
        v47 = **(_QWORD **)&id[8];
        if ( **(_QWORD **)&id[8] )
        {
          v380 = **(_QWORD **)&id[8];
          if ( (v47 & 1) != 0 )
          {
            v382 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
            v381 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(
              *((_QWORD *)&v308.functor.data + 1),
              &v381,
              0);
          }
        }
        v383 = *(_OWORD *)&id[16];
        if ( *(_QWORD *)&id[24] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
        std::string::basic_string(v384, v317);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          v339,
          &v374);
        v317[3] = 0;
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          v23,
          v339);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          v329,
          v23);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          v319,
          v329);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          &id[48],
          v319);
        v48 = operator new(0x80u);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
          v48,
          &id[48]);
        v317[4] = v48;
        if ( (v312 & 1) != 0 )
          operator delete(v313.vtable);
        v49 = v311;
        if ( v311 )
        {
          if ( !_InterlockedSub(v311 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
            if ( !_InterlockedSub(v49 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
          }
        }
        if ( v310.previous )
        {
          if ( ((__int64)v310.previous & 1) == 0 )
          {
            v50 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v310.previous & 0xFFFFFFFFFFFFFFFELL);
            if ( v50 )
              v50(&v310.next, &v310.next, 2);
          }
          v310.previous = 0;
        }
        v51 = *(volatile signed __int32 **)&v310.refs.v;
        if ( *(_QWORD *)&v310.refs.v )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v310.refs.v + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
            if ( !_InterlockedSub(v51 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
          }
        }
        if ( *(_QWORD *)&id[56] )
        {
          if ( (id[56] & 1) == 0 )
          {
            v52 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
            if ( v52 )
              v52(&id[64], &id[64], 2);
          }
          *(_QWORD *)&id[56] = 0;
        }
        if ( (v324[0] & 1) != 0 )
          operator delete(v325);
        v53 = v323;
        if ( v323 )
        {
          if ( !_InterlockedSub(v323 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
        if ( v322.previous )
        {
          if ( ((__int64)v322.previous & 1) == 0 )
          {
            v54 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v322.previous & 0xFFFFFFFFFFFFFFFELL);
            if ( v54 )
              v54(&v322.next, &v322.next, 2);
          }
          v322.previous = 0;
        }
        v55 = *(volatile signed __int32 **)&v322.refs.v;
        if ( *(_QWORD *)&v322.refs.v )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v322.refs.v + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
            if ( !_InterlockedSub(v55 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
          }
        }
        if ( v320 )
        {
          if ( (v320 & 1) == 0 )
          {
            v56 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
            if ( v56 )
              v56(v321, v321, 2);
          }
          v320 = 0;
        }
        if ( (v334[0] & 1) != 0 )
          operator delete(v335);
        v57 = v333;
        if ( v333 )
        {
          if ( !_InterlockedSub(v333 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
            if ( !_InterlockedSub(v57 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
          }
        }
        if ( v332.previous )
        {
          if ( ((__int64)v332.previous & 1) == 0 )
          {
            v58 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v332.previous & 0xFFFFFFFFFFFFFFFELL);
            if ( v58 )
              v58(&v332.next, &v332.next, 2);
          }
          v332.previous = 0;
        }
        v59 = *(volatile signed __int32 **)&v332.refs.v;
        if ( *(_QWORD *)&v332.refs.v )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v332.refs.v + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
            if ( !_InterlockedSub(v59 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
          }
        }
        if ( v330 )
        {
          if ( (v330 & 1) == 0 )
          {
            v60 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
            if ( v60 )
              v60(v331, v331, 2);
          }
          v330 = 0;
        }
        v317[3] = &off_28A39D0;
        if ( (v354[0] & 1) != 0 )
          operator delete(v355);
        v61 = v353;
        if ( v353 )
        {
          if ( !_InterlockedSub(v353 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
            if ( !_InterlockedSub(v61 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
          }
        }
        if ( v352.previous )
        {
          if ( ((__int64)v352.previous & 1) == 0 )
          {
            v62 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v352.previous & 0xFFFFFFFFFFFFFFFELL);
            if ( v62 )
              v62(&v352.next, &v352.next, 2);
          }
          v352.previous = 0;
        }
        v63 = *(volatile signed __int32 **)&v352.refs.v;
        if ( *(_QWORD *)&v352.refs.v )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v352.refs.v + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
            if ( !_InterlockedSub(v63 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
          }
        }
        if ( v350 )
        {
          if ( (v350 & 1) == 0 )
          {
            v64 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
            if ( v64 )
              v64(v351, v351, 2);
          }
          v350 = 0;
        }
        if ( (v344[0] & 1) != 0 )
          operator delete(v345);
        v65 = v343;
        if ( v343 )
        {
          if ( !_InterlockedSub(v343 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
            if ( !_InterlockedSub(v65 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
          }
        }
        if ( v342.previous )
        {
          if ( ((__int64)v342.previous & 1) == 0 )
          {
            v66 = *(void (__fastcall **)(RBX::Lua::WeakThreadRef **, RBX::Lua::WeakThreadRef **, __int64))((unsigned __int64)v342.previous & 0xFFFFFFFFFFFFFFFELL);
            if ( v66 )
              v66(&v342.next, &v342.next, 2);
          }
          v342.previous = 0;
        }
        v67 = *(volatile signed __int32 **)&v342.refs.v;
        if ( *(_QWORD *)&v342.refs.v )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v342.refs.v + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
            if ( !_InterlockedSub(v67 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
          }
        }
        if ( v340 )
        {
          if ( (v340 & 1) == 0 )
          {
            v68 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
            if ( v68 )
              v68(v341, v341, 2);
          }
          v340 = 0;
        }
        v69 = (const std::string *)((__int64 (*)(void))p_next[5])();
        p_f = v317;
        Content = RBX::ContentProvider::privateLoadContent(
                    v14,
                    (RBX::ContentId *)v317,
                    RBX::ContentProvider::RequestType::AsyncHttpRequest,
                    2147483600.0,
                    0,
                    (const RBX::HttpRequestCallback *)&v317[3],
                    v69,
                    (const std::string *)&xmmword_2A11CA0,
                    RBX::HttpResultJob::Http_AsyncInline,
                    1,
                    1);
        if ( v317[3] )
        {
          if ( ((__int64)v317[3] & 1) == 0 )
          {
            v72 = *(void (__fastcall **)(void **, void **, __int64))((unsigned __int64)v317[3] & 0xFFFFFFFFFFFFFFFELL);
            if ( v72 )
            {
              p_f = &v317[4];
              v72(&v317[4], &v317[4], 2);
            }
          }
          v317[3] = 0;
        }
        if ( (v384[0] & 1) != 0 )
          operator delete(v385);
        v73 = (volatile signed __int32 *)*((_QWORD *)&v383 + 1);
        if ( *((_QWORD *)&v383 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v383 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 16LL))(v73);
            if ( !_InterlockedSub(v73 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 24LL))(v73);
          }
        }
        if ( v380 )
        {
          if ( (v380 & 1) == 0 )
          {
            v74 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v380 & 0xFFFFFFFFFFFFFFFELL);
            if ( v74 )
            {
              p_f = (void **)&v381;
              v74(&v381, &v381, 2);
            }
          }
          v380 = 0;
        }
        v75 = v379;
        if ( v379 )
        {
          if ( !_InterlockedSub(v379 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
            if ( !_InterlockedSub(v75 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
          }
        }
        if ( v375 )
        {
          if ( (v375 & 1) == 0 )
          {
            v76 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v375 & 0xFFFFFFFFFFFFFFFELL);
            if ( v76 )
            {
              p_f = (void **)&v376;
              v76(&v376, &v376, 2);
            }
          }
          v375 = 0;
          if ( Content == RBX::HttpRequestResult::Http_Waiting )
            goto LABEL_1281;
          goto LABEL_224;
        }
      }
      else
      {
        v454 = v14;
        v455 = 0;
        v20 = *(const boost::function<void ()>::self_type **)&id[32];
        v46 = **(_QWORD **)&id[32];
        v22 = v23;
        if ( **(_QWORD **)&id[32] )
        {
          v455 = **(_QWORD **)&id[32];
          if ( (v46 & 1) != 0 )
          {
            v457 = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
            v456 = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
          }
          else
          {
            (*(void (__fastcall **)(void *, __m128i *, _QWORD))(v46 & 0xFFFFFFFFFFFFFFFELL))(
              v308.functor.bound_memfunc_ptr.obj_ptr,
              &v456,
              0);
          }
        }
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v458, args);
        v459 = 0;
        v86 = **(_QWORD **)&id[8];
        if ( **(_QWORD **)&id[8] )
        {
          v459 = **(_QWORD **)&id[8];
          if ( (v86 & 1) != 0 )
          {
            v461 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
            v460 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v86 & 0xFFFFFFFFFFFFFFFELL))(
              *((_QWORD *)&v308.functor.data + 1),
              &v460,
              0);
          }
        }
        v462 = *(_OWORD *)&id[16];
        if ( *(_QWORD *)&id[24] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
        std::string::basic_string(v463, v317);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          v339,
          &v454);
        v317[3] = 0;
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          v23,
          v339);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          v329,
          v23);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          v319,
          v329);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          &id[48],
          v319);
        v87 = operator new(0xA8u);
        RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
          v87,
          &id[48]);
        v317[4] = v87;
        if ( (*(&v313.functor.data + 16) & 1) != 0 )
          operator delete(*((void **)&v314 + 1));
        v88 = (volatile signed __int32 *)*((_QWORD *)&v313.functor.data + 1);
        if ( *((_QWORD *)&v313.functor.data + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v313.functor.data + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 16LL))(v88);
            if ( !_InterlockedSub(v88 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 24LL))(v88);
          }
        }
        if ( v311 )
        {
          if ( ((unsigned __int8)v311 & 1) == 0 )
          {
            v89 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v311 & 0xFFFFFFFFFFFFFFFELL);
            if ( v89 )
              v89(&v312, &v312, 2);
          }
          v311 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v310);
        if ( *(_QWORD *)&id[56] )
        {
          if ( (id[56] & 1) == 0 )
          {
            v90 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&id[56] & 0xFFFFFFFFFFFFFFFELL);
            if ( v90 )
              v90(&id[64], &id[64], 2);
          }
          *(_QWORD *)&id[56] = 0;
        }
        if ( (v327 & 1) != 0 )
          operator delete(v328);
        v91 = v326;
        if ( v326 )
        {
          if ( !_InterlockedSub(v326 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
            if ( !_InterlockedSub(v91 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
          }
        }
        if ( v323 )
        {
          if ( ((unsigned __int8)v323 & 1) == 0 )
          {
            v92 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v323 & 0xFFFFFFFFFFFFFFFELL);
            if ( v92 )
              v92(v324, v324, 2);
          }
          v323 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v322);
        if ( v320 )
        {
          if ( (v320 & 1) == 0 )
          {
            v93 = *(void (__fastcall **)(void **, void **, __int64))(v320 & 0xFFFFFFFFFFFFFFFELL);
            if ( v93 )
              v93(v321, v321, 2);
          }
          v320 = 0;
        }
        if ( (v337 & 1) != 0 )
          operator delete(v338);
        v94 = v336;
        if ( v336 )
        {
          if ( !_InterlockedSub(v336 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 16LL))(v94);
            if ( !_InterlockedSub(v94 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 24LL))(v94);
          }
        }
        if ( v333 )
        {
          if ( ((unsigned __int8)v333 & 1) == 0 )
          {
            v95 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v333 & 0xFFFFFFFFFFFFFFFELL);
            if ( v95 )
              v95(v334, v334, 2);
          }
          v333 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v332);
        if ( v330 )
        {
          if ( (v330 & 1) == 0 )
          {
            v96 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v330 & 0xFFFFFFFFFFFFFFFELL);
            if ( v96 )
              v96(v331, v331, 2);
          }
          v330 = 0;
        }
        v317[3] = &off_28A39F0;
        if ( (v357 & 1) != 0 )
          operator delete(v358);
        v97 = v356;
        if ( v356 )
        {
          if ( !_InterlockedSub(v356 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 16LL))(v97);
            if ( !_InterlockedSub(v97 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v97 + 24LL))(v97);
          }
        }
        if ( v353 )
        {
          if ( ((unsigned __int8)v353 & 1) == 0 )
          {
            v98 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v353 & 0xFFFFFFFFFFFFFFFELL);
            if ( v98 )
              v98(v354, v354, 2);
          }
          v353 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v352);
        if ( v350 )
        {
          if ( (v350 & 1) == 0 )
          {
            v99 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v350 & 0xFFFFFFFFFFFFFFFELL);
            if ( v99 )
              v99(v351, v351, 2);
          }
          v350 = 0;
        }
        if ( (v347 & 1) != 0 )
          operator delete(v348);
        v100 = v346;
        if ( v346 )
        {
          if ( !_InterlockedSub(v346 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 16LL))(v100);
            if ( !_InterlockedSub(v100 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 24LL))(v100);
          }
        }
        if ( v343 )
        {
          if ( ((unsigned __int8)v343 & 1) == 0 )
          {
            v101 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v343 & 0xFFFFFFFFFFFFFFFELL);
            if ( v101 )
              v101(v344, v344, 2);
          }
          v343 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v342);
        if ( v340 )
        {
          if ( (v340 & 1) == 0 )
          {
            v102 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v340 & 0xFFFFFFFFFFFFFFFELL);
            if ( v102 )
              v102(v341, v341, 2);
          }
          v340 = 0;
        }
        v103 = (const std::string *)((__int64 (*)(void))p_next[5])();
        p_f = v317;
        Content = RBX::ContentProvider::privateLoadContent(
                    v14,
                    (RBX::ContentId *)v317,
                    RBX::ContentProvider::RequestType::AsyncHttpRequest,
                    2147483600.0,
                    0,
                    (const RBX::HttpRequestCallback *)&v317[3],
                    v103,
                    (const std::string *)&xmmword_2A11CA0,
                    RBX::HttpResultJob::Http_AsyncInline,
                    1,
                    1);
        if ( v317[3] )
        {
          if ( ((__int64)v317[3] & 1) == 0 )
          {
            v104 = *(void (__fastcall **)(void **, void **, __int64))((unsigned __int64)v317[3] & 0xFFFFFFFFFFFFFFFELL);
            if ( v104 )
            {
              p_f = &v317[4];
              v104(&v317[4], &v317[4], 2);
            }
          }
          v317[3] = 0;
        }
        if ( (v463[0] & 1) != 0 )
          operator delete(v464);
        v105 = (volatile signed __int32 *)*((_QWORD *)&v462 + 1);
        if ( *((_QWORD *)&v462 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v462 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 16LL))(v105);
            if ( !_InterlockedSub(v105 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 24LL))(v105);
          }
        }
        if ( v459 )
        {
          if ( (v459 & 1) == 0 )
          {
            v106 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v459 & 0xFFFFFFFFFFFFFFFELL);
            if ( v106 )
            {
              p_f = (void **)&v460;
              v106(&v460, &v460, 2);
            }
          }
          v459 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v458);
        if ( v455 )
        {
          if ( (v455 & 1) == 0 )
          {
            v107 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v455 & 0xFFFFFFFFFFFFFFFELL);
            if ( v107 )
            {
              p_f = (void **)&v456;
              v107(&v456, &v456, 2);
            }
          }
          v455 = 0;
        }
      }
      if ( Content == RBX::HttpRequestResult::Http_Waiting )
        goto LABEL_1281;
LABEL_224:
      if ( stru_2A11B80.value )
      {
        v369[0] = 0;
        vtable = v20->vtable;
        if ( v20->vtable )
        {
          v369[0] = v20->vtable;
          if ( ((unsigned __int8)vtable & 1) != 0 )
          {
            v369[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
            *(__m128i *)&v369[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
          }
          else
          {
            (*(void (__fastcall **)(void *, _QWORD *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
              v308.functor.bound_memfunc_ptr.obj_ptr,
              &v369[1],
              0);
          }
        }
        v428 = v315;
        v429 = *(volatile signed __int32 **)id;
        if ( *(_QWORD *)id )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
        v425 = 0;
        v79 = **(_QWORD **)&id[8];
        if ( **(_QWORD **)&id[8] )
        {
          v425 = **(_QWORD **)&id[8];
          if ( (v79 & 1) != 0 )
          {
            v427 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
            v426 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v79 & 0xFFFFFFFFFFFFFFFELL))(
              *((_QWORD *)&v308.functor.data + 1),
              &v426,
              0);
          }
        }
        v80 = *(volatile signed __int32 **)&id[24];
        pRequest[0] = *(_OWORD *)&id[16];
        if ( *(_QWORD *)&id[24] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
        p_f = (void **)(unsigned int)Content;
        v81.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v369;
        v81.pn.pi_ = (boost::detail::sp_counted_base *)&v428;
        v82 = pRequest;
        v308.vtable = (boost::detail::function::vtable_base *)v317;
        RBX::ContentProvider::preloadContentBlockingListHelper(
          v14,
          Content,
          v308,
          v81,
          *(boost::function<void (std::string)>_0 *)id,
          *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v70,
          *(const RBX::ContentId **)&id[32]);
        if ( v80 )
        {
          if ( !_InterlockedSub(v80 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 16LL))(v80);
            if ( !_InterlockedSub(v80 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v80 + 24LL))(v80);
          }
        }
        if ( v425 )
        {
          if ( (v425 & 1) == 0 )
          {
            v83 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v425 & 0xFFFFFFFFFFFFFFFELL);
            if ( v83 )
            {
              p_f = (void **)&v426;
              v83(&v426, &v426, 2);
            }
          }
          v425 = 0;
        }
        v84 = v429;
        if ( v429 )
        {
          if ( !_InterlockedSub(v429 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 16LL))(v84);
            if ( !_InterlockedSub(v84 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v84 + 24LL))(v84);
          }
        }
        if ( v369[0] )
        {
          if ( (v369[0] & 1) == 0 )
          {
            v85 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v369[0] & 0xFFFFFFFFFFFFFFFELL);
            if ( v85 )
            {
              p_f = (void **)&v369[1];
              v85(&v369[1], &v369[1], 2);
            }
          }
          v369[0] = 0;
          if ( ((__int64)v317[0] & 1) == 0 )
            goto LABEL_1283;
          goto LABEL_1282;
        }
      }
      else
      {
        v368[0] = 0;
        v78 = v20->vtable;
        if ( v20->vtable )
        {
          v368[0] = v20->vtable;
          if ( ((unsigned __int8)v78 & 1) != 0 )
          {
            v368[3] = *((_QWORD *)v308.functor.bound_memfunc_ptr.obj_ptr + 2);
            *(__m128i *)&v368[1] = _mm_loadu_si128((const __m128i *)v308.functor.bound_memfunc_ptr.obj_ptr);
          }
          else
          {
            (*(void (__fastcall **)(void *, _QWORD *, _QWORD))((unsigned __int64)v78 & 0xFFFFFFFFFFFFFFFELL))(
              v308.functor.bound_memfunc_ptr.obj_ptr,
              &v368[1],
              0);
          }
        }
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v510, args);
        v422 = 0;
        v114 = **(_QWORD **)&id[8];
        if ( **(_QWORD **)&id[8] )
        {
          v422 = **(_QWORD **)&id[8];
          if ( (v114 & 1) != 0 )
          {
            v424 = *(_QWORD *)(*((_QWORD *)&v308.functor.data + 1) + 16LL);
            v423 = _mm_loadu_si128(*((const __m128i **)&v308.functor.data + 1));
          }
          else
          {
            (*(void (__fastcall **)(__int64, __m128i *, _QWORD))(v114 & 0xFFFFFFFFFFFFFFFELL))(
              *((_QWORD *)&v308.functor.data + 1),
              &v423,
              0);
          }
        }
        v115 = *(volatile signed __int32 **)&id[24];
        v502 = *(_OWORD *)&id[16];
        if ( *(_QWORD *)&id[24] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
        p_f = (void **)(unsigned int)Content;
        v116.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v368;
        v116.pn.pi_ = (boost::detail::sp_counted_base *)&v510;
        v308.vtable = (boost::detail::function::vtable_base *)v317;
        RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
          v14,
          Content,
          v308,
          *(RBX::Lua::WeakFunctionRef *)id,
          *(boost::function<void (std::string)>_0 *)&id[56],
          v116,
          v113);
        if ( v115 )
        {
          if ( !_InterlockedSub(v115 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 16LL))(v115);
            if ( !_InterlockedSub(v115 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 24LL))(v115);
          }
        }
        if ( v422 )
        {
          if ( (v422 & 1) == 0 )
          {
            v117 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v422 & 0xFFFFFFFFFFFFFFFELL);
            if ( v117 )
            {
              p_f = (void **)&v423;
              v117(&v423, &v423, 2);
            }
          }
          v422 = 0;
        }
        RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v510);
        if ( v368[0] )
        {
          if ( (v368[0] & 1) == 0 )
          {
            v118 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v368[0] & 0xFFFFFFFFFFFFFFFELL);
            if ( v118 )
            {
              p_f = (void **)&v368[1];
              v118(&v368[1], &v368[1], 2);
            }
          }
          v368[0] = 0;
          if ( ((__int64)v317[0] & 1) == 0 )
            goto LABEL_1283;
          goto LABEL_1282;
        }
      }
      goto LABEL_1281;
    }
  }
LABEL_1284:
  if ( *(_QWORD *)v363 != *((_QWORD *)v363 + 1) )
  {
    LODWORD(v310.previous) = 0;
    memset(&id[48], 0, 24);
    _InterlockedAdd(&dword_29D5500, 1u);
    memset(&v310.next, 0, 32);
    *(_QWORD *)&v310.refs.v = &off_28A1B38;
    LODWORD(v311) = 0;
    v314 = 0;
    v312 = 0;
    v313.vtable = 0;
    boost::function<void ()(void)>::operator=((boost::function<void ()>_0 *)&id[64], v20);
    if ( stru_2A11B80.value )
    {
      if ( *(_QWORD *)id )
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u);
      v301 = (volatile signed __int32 *)*((_QWORD *)&v312 + 1);
      *(_QWORD *)&v312 = v315;
      *((_QWORD *)&v312 + 1) = *(_QWORD *)id;
      if ( v301 )
      {
        if ( !_InterlockedSub(v301 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v301 + 16LL))(v301);
          if ( !_InterlockedSub(v301 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v301 + 24LL))(v301);
        }
      }
    }
    else
    {
      RBX::Lua::WeakFunctionRef::operator=(
        (RBX::Lua::WeakFunctionRef *)&v310.rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>,
        args);
    }
    boost::function<void ()(std::string)>::operator=(
      &v313,
      *(const boost::function<void (std::string)>::self_type **)&id[8]);
    if ( *(_QWORD *)&id[24] )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u);
    v302 = (volatile signed __int32 *)*((_QWORD *)&v314 + 1);
    v314 = *(_OWORD *)&id[16];
    if ( v302 )
    {
      if ( !_InterlockedSub(v302 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v302 + 16LL))(v302);
        if ( !_InterlockedSub(v302 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v302 + 24LL))(v302);
      }
    }
    v303 = v363;
    v304 = v364;
    if ( v364 )
      _InterlockedAdd(v364 + 2, 1u);
    *(_QWORD *)&id[48] = v303;
    v305 = *(volatile signed __int32 **)&id[56];
    *(_QWORD *)&id[56] = v304;
    if ( v305 )
    {
      if ( !_InterlockedSub(v305 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v305 + 16LL))(v305);
        if ( !_InterlockedSub(v305 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v305 + 24LL))(v305);
      }
    }
    v306 = (RBX::PreloadAsyncWaitingItem *)*((_QWORD *)v14 + 33);
    p_f = (void **)&id[48];
    if ( v306 == *((RBX::PreloadAsyncWaitingItem **)v14 + 34) )
    {
      std::vector<RBX::PreloadAsyncWaitingItem>::__push_back_slow_path<RBX::PreloadAsyncWaitingItem const&>(
        (const RBX::ServiceProvider *)((char *)v14 + 256),
        (const RBX::PreloadAsyncWaitingItem *)&id[48]);
    }
    else
    {
      RBX::PreloadAsyncWaitingItem::PreloadAsyncWaitingItem(v306, (const RBX::PreloadAsyncWaitingItem *)&id[48]);
      *((_QWORD *)v14 + 33) += 168LL;
    }
    RBX::PreloadAsyncWaitingItem::~PreloadAsyncWaitingItem((RBX::PreloadAsyncWaitingItem *)&id[48]);
  }
  if ( *(_QWORD *)&id[24] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&id[24] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, void **, boost::detail::sp_counted_base *))(**(_QWORD **)&id[24] + 16LL))(
        *(_QWORD *)&id[24],
        p_f,
        v19.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&id[24] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&id[24] + 24LL))(*(_QWORD *)&id[24]);
    }
  }
  v307 = v364;
  if ( v364 )
  {
    if ( !_InterlockedSub(v364 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void **, boost::detail::sp_counted_base *))(*(_QWORD *)v307 + 16LL))(
        v307,
        p_f,
        v19.pn.pi_);
      if ( !_InterlockedSub(v307 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v307 + 24LL))(v307);
    }
  }
  if ( *(_QWORD *)id )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)id + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, void **, boost::detail::sp_counted_base *))(**(_QWORD **)id + 16LL))(
        *(_QWORD *)id,
        p_f,
        v19.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)id + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)id + 24LL))(*(_QWORD *)id);
    }
  }
LABEL_28:
  buckets = preloadSet.table_.buckets_;
  if ( preloadSet.table_.buckets_ )
  {
    if ( preloadSet.table_.size_ )
    {
      bucket_count = preloadSet.table_.bucket_count_;
      v17 = preloadSet.table_.buckets_[preloadSet.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v17->next_;
        if ( ((__int64)v17[2].next_ & 1) != 0 )
          operator delete(v17[4].next_);
        operator delete(v17);
        --preloadSet.table_.size_;
        v17 = buckets[bucket_count].next_;
      }
      while ( v17 );
      buckets = preloadSet.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&preloadSet.table_.max_load_ = 0;
  }
}


// Address: 0x1238190 | Name: _ZN3RBX15ContentProvider14preloadContentENS_9ContentIdE
void __fastcall RBX::ContentProvider::preloadContent(RBX::ContentProvider *a1, char *a2)
{
  RBX::HttpRequestResult v2; // ebp
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  const char *v4; // rbx
  RBX::HttpRequestCallback callback; // [rsp+8h] [rbp-D0h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-B0h] BYREF
  void *v7; // [rsp+38h] [rbp-A0h]
  _BYTE v8[16]; // [rsp+40h] [rbp-98h] BYREF
  void *v9; // [rsp+50h] [rbp-88h]
  _BYTE v10[16]; // [rsp+58h] [rbp-80h] BYREF
  void *ptr; // [rsp+68h] [rbp-70h]
  _BYTE v12[16]; // [rsp+70h] [rbp-68h] BYREF
  void *v13; // [rsp+80h] [rbp-58h]
  _BYTE v14[16]; // [rsp+88h] [rbp-50h] BYREF
  void *v15; // [rsp+98h] [rbp-40h]
  _BYTE v16[16]; // [rsp+A0h] [rbp-38h] BYREF
  void *v17; // [rsp+B0h] [rbp-28h]

  std::string::basic_string(v16, a2);
  std::string::basic_string(v6, v16);
  callback.vtable = 0;
  std::string::basic_string(v8, v6);
  std::string::basic_string(v10, v8);
  std::string::basic_string(v12, v10);
  std::string::basic_string(v14, v12);
  std::string::basic_string(&callback.functor, v14);
  if ( (v14[0] & 1) != 0 )
  {
    operator delete(v15);
    if ( (v12[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v10[0] & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v12[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v13);
  if ( (v10[0] & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  callback.vtable = (boost::detail::function::vtable_base *)&off_28A38B0;
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  v2 = RBX::ContentProvider::privateLoadContent(
         a1,
         (RBX::ContentId *)a2,
         RBX::ContentProvider::RequestType::AsyncHttpRequest,
         2147483600.0,
         0,
         &callback,
         (const std::string *)&expectedType,
         (const std::string *)&xmmword_2A11CA0,
         RBX::HttpResultJob::Http_AsyncInline,
         1,
         1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( (v16[0] & 1) != 0 )
    operator delete(v17);
  if ( (unsigned int)v2 >= RBX::HttpRequestResult::Http_Failed )
  {
    if ( (*a2 & 1) != 0 )
      v4 = (const char *)*((_QWORD *)a2 + 2);
    else
      v4 = a2 + 1;
    RBX::StandardOut::printf(MESSAGE_ERROR, "ContentProvider:Preload() failed for %s", v4);
  }
}


// Address: 0x12384a0 | Name: _ZN3RBX15ContentProvider17getFailedRequestsEv
_OWORD *__fastcall RBX::ContentProvider::getFailedRequests(_OWORD *a1, RBX::AsyncHttpQueue **this)
{
  RBX::AsyncHttpQueue::getFailedRequests(a1, *(this + 19));
  return a1;
}


// Address: 0x12384d0 | Name: _ZN3RBX15ContentProvider30calculateNumTrianglesInMeshLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFviEEENS9_IFvS7_EEE
void __fastcall RBX::ContentProvider::calculateNumTrianglesInMeshLua(
        RBX::ContentProvider *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  __int64 v24; // [rsp+0h] [rbp-1D8h]
  __int128 v25; // [rsp+8h] [rbp-1D0h] BYREF
  __int64 v26; // [rsp+18h] [rbp-1C0h]
  __int64 v27; // [rsp+20h] [rbp-1B8h]
  __int128 v28; // [rsp+28h] [rbp-1B0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-1A0h]
  __int64 v30; // [rsp+40h] [rbp-198h]
  __int128 v31; // [rsp+48h] [rbp-190h] BYREF
  __int64 v32; // [rsp+58h] [rbp-180h]
  __int64 v33; // [rsp+60h] [rbp-178h]
  __int128 v34; // [rsp+68h] [rbp-170h] BYREF
  __int64 v35; // [rsp+78h] [rbp-160h]
  __int64 v36; // [rsp+80h] [rbp-158h]
  __int128 v37; // [rsp+88h] [rbp-150h] BYREF
  __int64 v38; // [rsp+98h] [rbp-140h]
  __int64 v39; // [rsp+A0h] [rbp-138h]
  __int128 v40; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-120h]
  __int64 v42; // [rsp+C0h] [rbp-118h]
  __int128 v43; // [rsp+C8h] [rbp-110h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-100h]
  __int64 v45; // [rsp+E0h] [rbp-F8h]
  __int128 v46; // [rsp+E8h] [rbp-F0h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-E0h]
  __int64 v48; // [rsp+100h] [rbp-D8h]
  __int128 v49; // [rsp+108h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+118h] [rbp-C0h]
  __int64 v51; // [rsp+120h] [rbp-B8h]
  __int128 v52; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+138h] [rbp-A0h]
  __int64 v54; // [rsp+140h] [rbp-98h]
  __int128 v55; // [rsp+148h] [rbp-90h] BYREF
  __int64 v56; // [rsp+158h] [rbp-80h]
  __int64 v57; // [rsp+160h] [rbp-78h]
  __int128 v58; // [rsp+168h] [rbp-70h] BYREF
  __int64 v59; // [rsp+178h] [rbp-60h]
  RBX::HttpRequestCallback callback; // [rsp+180h] [rbp-58h] BYREF
  _BYTE v61[16]; // [rsp+1A0h] [rbp-38h] BYREF
  void *ptr; // [rsp+1B0h] [rbp-28h]

  std::string::basic_string(v61, a2);
  RBX::ContentId::CorrectBackslash((std::string *)v61);
  v24 = 0;
  v6 = *a3;
  if ( *a3 )
  {
    v24 = *a3;
    if ( (v6 & 1) != 0 )
    {
      v26 = a3[3];
      v25 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v6 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v25, 0);
    }
  }
  v27 = 0;
  v7 = *a4;
  if ( *a4 )
  {
    v27 = *a4;
    if ( (v7 & 1) != 0 )
    {
      v29 = a4[3];
      v28 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v28, 0);
    }
  }
  v30 = 0;
  if ( v24 )
  {
    v30 = v24;
    if ( (v24 & 1) != 0 )
    {
      v32 = v26;
      v31 = v25;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v25, &v31, 0);
    }
  }
  v33 = 0;
  if ( v27 )
  {
    v33 = v27;
    if ( (v27 & 1) != 0 )
    {
      v35 = v29;
      v34 = v28;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(&v28, &v34, 0);
    }
  }
  callback.vtable = 0;
  v36 = 0;
  if ( v30 )
  {
    v36 = v30;
    if ( (v30 & 1) != 0 )
    {
      v38 = v32;
      v37 = v31;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(&v31, &v37, 0);
    }
  }
  v39 = 0;
  if ( v33 )
  {
    v39 = v33;
    if ( (v33 & 1) != 0 )
    {
      v41 = v35;
      v40 = v34;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(&v34, &v40, 0);
    }
  }
  v42 = 0;
  if ( v36 )
  {
    v42 = v36;
    if ( (v36 & 1) != 0 )
    {
      v44 = v38;
      v43 = v37;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v36 & 0xFFFFFFFFFFFFFFFELL))(&v37, &v43, 0);
    }
  }
  v45 = 0;
  if ( v39 )
  {
    v45 = v39;
    if ( (v39 & 1) != 0 )
    {
      v47 = v41;
      v46 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v46, 0);
    }
  }
  v48 = 0;
  if ( v42 )
  {
    v48 = v42;
    if ( (v42 & 1) != 0 )
    {
      v50 = v44;
      v49 = v43;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v42 & 0xFFFFFFFFFFFFFFFELL))(&v43, &v49, 0);
    }
  }
  v51 = 0;
  if ( v45 )
  {
    v51 = v45;
    if ( (v45 & 1) != 0 )
    {
      v53 = v47;
      v52 = v46;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v45 & 0xFFFFFFFFFFFFFFFELL))(&v46, &v52, 0);
    }
  }
  v54 = 0;
  if ( v48 )
  {
    v54 = v48;
    if ( (v48 & 1) != 0 )
    {
      v56 = v50;
      v55 = v49;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(&v49, &v55, 0);
    }
  }
  v57 = 0;
  if ( v51 )
  {
    v57 = v51;
    if ( (v51 & 1) != 0 )
    {
      v59 = v53;
      v58 = v52;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v58, 0);
    }
  }
  v8 = (char *)operator new(0x40u);
  *(_QWORD *)v8 = 0;
  v9 = v54;
  if ( v54 )
  {
    *(_QWORD *)v8 = v54;
    if ( (v9 & 1) != 0 )
    {
      *((_QWORD *)v8 + 3) = v56;
      *(_OWORD *)(v8 + 8) = v55;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(&v55, v8 + 8, 0);
    }
  }
  *((_QWORD *)v8 + 4) = 0;
  v10 = v57;
  if ( v57 )
  {
    *((_QWORD *)v8 + 4) = v57;
    if ( (v10 & 1) != 0 )
    {
      *((_QWORD *)v8 + 7) = v59;
      *(_OWORD *)(v8 + 40) = v58;
      callback.functor.obj_ptr = v8;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(&v58, v8 + 40, 0);
      callback.functor.obj_ptr = v8;
      if ( !v57 )
        goto LABEL_63;
      if ( (v57 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(&v58, &v58, 2);
      }
    }
    v57 = 0;
  }
  else
  {
    callback.functor.obj_ptr = v8;
  }
LABEL_63:
  if ( v54 )
  {
    if ( (v54 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v55, &v55, 2);
    }
    v54 = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
        v13(&v52, &v52, 2);
    }
    v51 = 0;
  }
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v49, &v49, 2);
    }
    v48 = 0;
  }
  if ( v45 )
  {
    if ( (v45 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v46, &v46, 2);
    }
    v45 = 0;
  }
  if ( v42 )
  {
    if ( (v42 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v43, &v43, 2);
    }
    v42 = 0;
  }
  callback.vtable = (boost::detail::function::vtable_base *)&off_28A3A10;
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( v36 )
  {
    if ( (v36 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v37, &v37, 2);
    }
    v36 = 0;
  }
  if ( v33 )
  {
    if ( (v33 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v33 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v34, &v34, 2);
    }
    v33 = 0;
  }
  if ( v30 )
  {
    if ( (v30 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v31, &v31, 2);
    }
    v30 = 0;
  }
  RBX::ContentProvider::getContent(
    this,
    (const RBX::ContentId *)v61,
    20.0,
    &callback,
    (const std::string *)&markUsed,
    (const std::string *)&xmmword_2A11CA0,
    RBX::HttpResultJob::Http_AsyncNone,
    1,
    1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v27 )
  {
    if ( (v27 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v28, &v28, 2);
    }
    v27 = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v25, &v25, 2);
    }
  }
  if ( (v61[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1239320 | Name: _ZN3RBX15ContentProvider34calculateNumTrianglesInMeshSyncLuaENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::calculateNumTrianglesInMeshSyncLua(RBX::ContentProvider *this, __int64 a2)
{
  boost::shared_ptr<RBX::FileMeshData> FileMesh; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebp
  volatile signed __int32 *v5; // rbx
  _BYTE v7[16]; // [rsp+8h] [rbp-170h] BYREF
  void *v8; // [rsp+18h] [rbp-160h]
  _QWORD *v9; // [rsp+20h] [rbp-158h]
  volatile signed __int32 *v10; // [rsp+28h] [rbp-150h]
  __int64 v11; // [rsp+30h] [rbp-148h]
  volatile signed __int32 *v12; // [rsp+38h] [rbp-140h]
  __int64 (__fastcall **v13)(); // [rsp+40h] [rbp-138h] BYREF
  _QWORD v14[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v15; // [rsp+88h] [rbp-F0h]
  void *v16[2]; // [rsp+98h] [rbp-E0h]
  int v17; // [rsp+A8h] [rbp-D0h]
  _QWORD v18[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v19; // [rsp+140h] [rbp-38h]

  std::string::basic_string(&v13, a2);
  RBX::ContentId::CorrectBackslash((std::string *)&v13);
  RBX::ContentProvider::getContentSync(this, (const RBX::ContentId *)&v13, (const std::string *)&markUsed, 1, 1);
  if ( ((unsigned __int8)v13 & 1) != 0 )
    operator delete((void *)v14[1]);
  v13 = (__int64 (__fastcall **)())&off_2876B38;
  v18[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v18, v14);
  v18[17] = 0;
  v19 = -1;
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v14);
  v14[0] = &off_28753A8;
  *(_OWORD *)v16 = 0;
  v15 = 0;
  v17 = 16;
  std::ostream::operator<<(&v13, *(_QWORD *)((char *)v9 + *(_QWORD *)(*v9 - 24LL) + 40));
  std::stringbuf::str((__int64)v7, (__int64)v14);
  FileMesh = RBX::ReadFileMesh((const std::string *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  v3 = v12;
  v4 = *(_DWORD *)(*(_QWORD *)(v11 + 72) + 4LL);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 16LL))(
        v3,
        v7,
        FileMesh.pn.pi_);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v13 = &off_2876AC8;
  v18[0] = off_2876AF0;
  v14[0] = &off_28753A8;
  if ( (v15 & 1) != 0 )
    operator delete(v16[0]);
  std::streambuf::~streambuf(v14);
  std::ostream::~ostream(&v13, data);
  std::ios::~ios(v18);
  v5 = v10;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return v4;
}


// Address: 0x1239660 | Name: _ZN3RBX15ContentProvider13getApiBaseUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::getApiBaseUrl(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rbx
  char *v3; // r15
  char *v4; // r12
  signed __int64 v5; // rdx
  const void *v6; // rax
  size_t v7; // rdx
  char *v8; // rax
  const void *v9; // rax
  size_t v10; // rbx
  char *v11; // rax
  __int64 v12; // rax
  __int128 v14; // [rsp+0h] [rbp-68h] BYREF
  void *s; // [rsp+10h] [rbp-58h]
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v16 = 0;
  ptr = 0;
  LOBYTE(v16) = 6;
  *(_DWORD *)((char *)&v16 + 1) = (_DWORD)&unk_697061;
  ReplaceTopSubdomain(&v14, a2, (char *)&v16 + 1);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  if ( (v14 & 1) == 0 )
  {
    v2 = (unsigned __int64)(unsigned __int8)v14 >> 1;
    if ( v2 )
      goto LABEL_5;
LABEL_8:
    std::string::basic_string(a1, a2);
    if ( (v14 & 1) != 0 )
      operator delete(s);
    return a1;
  }
  v2 = *((_QWORD *)&v14 + 1);
  if ( !*((_QWORD *)&v14 + 1) )
    goto LABEL_8;
LABEL_5:
  if ( (v14 & 1) != 0 )
    v3 = (char *)s;
  else
    v3 = (char *)&v14 + 1;
  v4 = &v3[v2];
  if ( v2 >= 5 )
  {
    v5 = v2;
    v6 = v3;
    do
    {
      v7 = v5 - 4;
      if ( !v7 )
        break;
      v8 = (char *)memchr(v6, 104, v7);
      if ( !v8 )
        break;
      if ( !(*(_DWORD *)v8 ^ 0x70747468 | (unsigned __int8)v8[4] ^ 0x73) )
      {
        if ( v8 != v4 && v8 - v3 != -1 )
          goto LABEL_29;
        break;
      }
      v6 = v8 + 1;
      v5 = v4 - (_BYTE *)v6;
    }
    while ( v4 - (_BYTE *)v6 >= 5 );
  }
  if ( v2 >= 4 )
  {
    v9 = v3;
    do
    {
      v10 = v2 - 3;
      if ( !v10 )
        break;
      v11 = (char *)memchr(v9, 104, v10);
      if ( !v11 )
        break;
      if ( *(_DWORD *)v11 == 1886680168 )
      {
        if ( v11 != v4 )
        {
          v12 = v11 - v3;
          if ( v12 != -1 )
            std::string::replace(&v14, v12, 4, "https");
        }
        break;
      }
      v9 = v11 + 1;
      v2 = v4 - (_BYTE *)v9;
    }
    while ( v4 - (_BYTE *)v9 >= 4 );
  }
LABEL_29:
  *(_QWORD *)(a1 + 16) = s;
  *(_OWORD *)a1 = v14;
  v14 = 0;
  s = 0;
  return a1;
}


// Address: 0x1239840 | Name: _ZNK3RBX15ContentProvider21getUnsecureApiBaseUrlEv
RBX::ContentProvider *__fastcall RBX::ContentProvider::getUnsecureApiBaseUrl(RBX::ContentProvider *this, __int64 a2)
{
  unsigned int v2; // r14d
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = RBX::Memory::setCurrentCategory(dword_2A1BC48);
  v4 = 0;
  ptr = 0;
  *(_DWORD *)((char *)&v4 + 1) = (_DWORD)&unk_697061;
  ReplaceTopSubdomain(this, a2 + 208, (char *)&v4 + 1);
  RBX::Memory::setCurrentCategory(v2);
  return this;
}


// Address: 0x12398f0 | Name: _ZN3RBX15ContentProvider21getUnsecureApiBaseUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::getUnsecureApiBaseUrl(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  *(_DWORD *)((char *)&v3 + 1) = (_DWORD)&unk_697061;
  ReplaceTopSubdomain(a1, a2, (char *)&v3 + 1);
  return a1;
}


// Address: 0x1239960 | Name: _ZN3RBX15ContentProvider28getUnsecureBaseUrlWithPrefixERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
__int64 __fastcall RBX::ContentProvider::getUnsecureBaseUrlWithPrefix(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  if ( (*(_BYTE *)a3 & 1) != 0 )
    v3 = *(_QWORD *)(a3 + 16);
  else
    v3 = a3 + 1;
  ReplaceTopSubdomain(a1, a2, v3);
  return a1;
}


// Address: 0x1239980 | Name: _ZN3RBX15ContentProvider28getUnsecureDevelopApiBaseUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::getUnsecureDevelopApiBaseUrl(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)&v3 + 1) = 0;
  ptr = 0;
  *(_QWORD *)((char *)&v3 + 1) = 0x706F6C65766564LL;
  ReplaceTopSubdomain(a1, a2, (char *)&v3 + 1);
  return a1;
}


// Address: 0x12399f0 | Name: _ZN3RBX15ContentProvider27getUnsecureAssetGameBaseUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::getUnsecureAssetGameBaseUrl(__int64 a1, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_QWORD *)&v3 + 1) = 25856;
  ptr = 0;
  *(_QWORD *)((char *)&v3 + 1) = 0x6D61677465737361LL;
  ReplaceTopSubdomain(a1, a2, (char *)&v3 + 1);
  return a1;
}


// Address: 0x1239a60 | Name: _ZN3RBX15ContentProvider32getProductionEquivalentOfBaseUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::ContentProvider::getProductionEquivalentOfBaseUrl(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rcx
  const char *v3; // r15
  size_t v4; // rax
  size_t v5; // r13
  void *v6; // r12
  size_t v7; // rbx
  struct _Unwind_Exception *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *((_QWORD *)&v10 + 1) = 0;
  ptr = 0;
  *(_QWORD *)((char *)&v10 + 1) = 0x2F2F3A7370747468LL;
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) >= 8u )
      goto LABEL_3;
LABEL_7:
    v3 = "http://www.roblox.com/";
    goto LABEL_8;
  }
  if ( v2 >> 1 < 8 )
    goto LABEL_7;
LABEL_3:
  v3 = "http://www.roblox.com/";
  if ( !(unsigned int)std::string::compare(a2, 0, 8, (char *)&v10 + 1, 8) )
    v3 = "https://www.roblox.com/";
LABEL_8:
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v9 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(a1);
    _Unwind_Resume(v9);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = operator new(v7);
    *(_QWORD *)(a1 + 16) = v6;
    *(_QWORD *)a1 = v7 | 1;
    *(_QWORD *)(a1 + 8) = v5;
  }
  else
  {
    *(_BYTE *)a1 = 2 * v4;
    v6 = (void *)(a1 + 1);
    if ( !v4 )
      goto LABEL_14;
  }
  memcpy(v6, v3, v5);
LABEL_14:
  *((_BYTE *)v6 + v5) = 0;
  return a1;
}


// Address: 0x1239bd0 | Name: _ZN3RBX15ContentProvider16getRequestedUrlsEv
__int64 __fastcall RBX::ContentProvider::getRequestedUrls(__int64 a1, RBX::AsyncHttpCache<RBX::CachedContent> **this)
{
  RBX::AsyncHttpCache<RBX::CachedContent>::getRequestedUrls(*(this + 19));
  return a1;
}


// Address: 0x1239bf0 | Name: _ZN3RBX15ContentProviderC2Ev
void __fastcall RBX::ContentProvider::ContentProvider(RBX::ContentProvider *this)
{
  const char *v1; // rsi
  __int64 v2; // rbx
  bool v3; // zf
  const char *v4; // r15
  char *v5; // r12
  boost::detail::sp_if_not_array<RBX::BatchAssetApi>::type v6; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::detail::sp_if_not_array<RBX::BatchThumbnailFetcher>::type v10; // rax
  __m128i v11; // xmm0
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  int Pid; // eax
  const char *v15; // rdx
  char *v16; // rbx
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  _BYTE v18[24]; // [rsp+0h] [rbp-88h] BYREF
  RBX::HeartbeatInstance *v19; // [rsp+18h] [rbp-70h]
  boost::function<bool (const std::string &,std::string *)> getLocalFile; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_28A4088;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  RBX::HeartbeatInstance::HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 136));
  v19 = (RBX::HeartbeatInstance *)((char *)this + 136);
  *(_QWORD *)this = &off_28A34F0;
  *((_QWORD *)this + 17) = &off_28A3638;
  *(_OWORD *)((char *)this + 177) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  v2 = 0;
  v3 = !stru_2A11AF0.value;
  v4 = (const char *)&uri_string;
  if ( !stru_2A11AF0.value )
    v4 = "https://www.roblox.com/";
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  if ( v3 )
  {
    v2 = 23;
    v5 = (char *)operator new(0x20u);
    *((_QWORD *)this + 31) = v5;
    *((_QWORD *)this + 29) = 33;
    *((_QWORD *)this + 30) = 23;
    v1 = v4;
    memcpy(v5, v4, 0x17u);
  }
  else
  {
    *((_BYTE *)this + 232) = 0;
    v5 = (char *)this + 233;
  }
  v5[v2] = 0;
  *(_OWORD *)((char *)this + 297) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 20) = 0x10u;
  *((_DWORD *)this + 84) = 1065353216;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  if ( stru_2A11A78.value )
  {
    v6 = boost::make_shared<RBX::BatchAssetApi>();
    si128 = _mm_load_si128((const __m128i *)v18);
    *(_OWORD *)v18 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 36);
    *(__m128i *)((char *)this + 280) = si128;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          v1,
          v6.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v9 = *(volatile signed __int32 **)&v18[8];
    if ( *(_QWORD *)&v18[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v18[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
          v9,
          v1,
          v6.pn.pi_);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  v10 = boost::make_shared<RBX::BatchThumbnailFetcher>();
  v11 = _mm_load_si128((const __m128i *)v18);
  *(_OWORD *)v18 = 0;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 38);
  *(__m128i *)((char *)this + 296) = v11;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        v1,
        v10.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = *(volatile signed __int32 **)&v18[8];
  if ( *(_QWORD *)&v18[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v18[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const char *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v1,
        v10.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( stru_2A11A60.value )
  {
    _InterlockedAdd((volatile signed __int32 *)&callbackFunction.node, 1u);
    Pid = RbxGetPid();
    RBX::format((RBX *)v18, "ContentProvider_%d", Pid);
    v15 = &v18[1];
    if ( (v18[0] & 1) != 0 )
      v15 = *(const char **)&v18[16];
    RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)v21, 1, v15);
    if ( (v21[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v18[0] & 1) != 0 )
      operator delete(*(void **)&v18[16]);
  }
  v18[17] = 0;
  *(_WORD *)&v18[18] = 0;
  *(_DWORD *)&v18[20] = 0;
  v18[0] = 30;
  strcpy(&v18[1], "ContentProvider");
  (*(void (__fastcall **)(RBX::ContentProvider *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)this + 112LL))(
    this,
    v18,
    v10.pn.pi_);
  if ( (v18[0] & 1) != 0 )
    operator delete(*(void **)&v18[16]);
  v16 = (char *)operator new(0x300u);
  getLocalFile.functor.obj_ptr = RBX::findLocalFile;
  getLocalFile.vtable = (boost::detail::function::vtable_base *)((char *)off_28A4278 + 1);
  RBX::AsyncHttpQueue::AsyncHttpQueue((RBX::AsyncHttpQueue *)v16, &getLocalFile, threadCount, dword_2A1BC48);
  *(_QWORD *)v16 = &off_28A42D0;
  boost::mutex::mutex((boost::mutex *)(v16 + 528));
  *((_QWORD *)v16 + 72) = v16 + 576;
  *((_QWORD *)v16 + 73) = v16 + 576;
  *((_QWORD *)v16 + 74) = 0;
  v16[600] = 0;
  *((_OWORD *)v16 + 38) = 0x10u;
  *((_DWORD *)v16 + 156) = 1065353216;
  *(_OWORD *)(v16 + 632) = 0;
  *((_QWORD *)v16 + 81) = 0;
  *((_QWORD *)v16 + 71) = &off_28A4318;
  *((_QWORD *)v16 + 82) = 1000;
  *((_QWORD *)v16 + 84) = v16 + 672;
  *((_QWORD *)v16 + 85) = v16 + 672;
  *((_QWORD *)v16 + 86) = 0;
  v16[696] = 0;
  *((_OWORD *)v16 + 44) = 0x10u;
  *((_DWORD *)v16 + 180) = 1065353216;
  *(_OWORD *)(v16 + 728) = 0;
  *((_QWORD *)v16 + 93) = 0;
  *((_QWORD *)v16 + 83) = &off_28A43A8;
  *((_QWORD *)v16 + 94) = 1000;
  v16[760] = 0;
  boost::shared_ptr<RBX::AsyncHttpCache<RBX::CachedContent>>::reset<RBX::AsyncHttpCache<RBX::CachedContent>>(
    (boost::shared_ptr<RBX::AsyncHttpCache<RBX::CachedContent> > *)((char *)this + 152),
    (RBX::AsyncHttpCache<RBX::CachedContent> *)v16);
  if ( getLocalFile.vtable )
  {
    if ( ((__int64)getLocalFile.vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)getLocalFile.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&getLocalFile.functor, &getLocalFile.functor, 2);
    }
    getLocalFile.vtable = 0;
  }
  *(_DWORD *)(*((_QWORD *)this + 19) + 416LL) = 1;
}


// Address: 0x123a360 | Name: _ZN3RBXL13findLocalFileERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPS6_
bool __fastcall RBX::findLocalFile(const std::string *url, std::string *filename)
{
  unsigned __int64 v2; // rax
  bool v3; // bl
  _BYTE v5[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  std::string::basic_string(v5, url);
  RBX::ContentId::CorrectBackslash((std::string *)v5);
  if ( !(unsigned int)std::string::compare(v5, 0, 11, "rbxasset://")
    || !(unsigned int)std::string::compare(v5, 0, 9, "rbxapp://") )
  {
    RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v7, (const RBX::ContentId *)v5);
    if ( (*(_BYTE *)filename & 1) != 0 )
    {
      **((_BYTE **)filename + 2) = 0;
      *((_QWORD *)filename + 1) = 0;
    }
    else
    {
      *(_WORD *)filename = 0;
    }
  }
  else
  {
    if ( !(unsigned int)std::string::compare(v5, 0, 4, "http")
      || !(unsigned int)std::string::compare(v5, 0, 11, "rbxthumb://") )
    {
      goto LABEL_13;
    }
    RBX::findHashFile((RBX *)&v7, (const RBX::ContentId *)v5);
    if ( (*(_BYTE *)filename & 1) != 0 )
    {
      **((_BYTE **)filename + 2) = 0;
      *((_QWORD *)filename + 1) = 0;
    }
    else
    {
      *(_WORD *)filename = 0;
    }
  }
  std::string::reserve(filename, 0);
  *(_OWORD *)filename = v7;
  *((_QWORD *)filename + 2) = v8;
  v2 = *(unsigned __int8 *)filename;
  if ( (v2 & 1) == 0 )
  {
    if ( v2 >> 1 )
      goto LABEL_13;
LABEL_17:
    v3 = 0;
    if ( (v5[0] & 1) == 0 )
      return v3;
    goto LABEL_14;
  }
  if ( !*((_QWORD *)filename + 1) )
    goto LABEL_17;
LABEL_13:
  v3 = 1;
  if ( (v5[0] & 1) != 0 )
LABEL_14:
    operator delete(ptr);
  return v3;
}


// Address: 0x123a4f0 | Name: _ZN3RBX15ContentProviderD2Ev
void __fastcall RBX::ContentProvider::~ContentProvider(RBX::ContentProvider *this)
{
  RBX::HeartbeatInstance *v2; // r14
  int Pid; // eax
  const char *v4; // rdi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  RBX::PreloadAsyncWaitingItem *v7; // r15
  RBX::PreloadAsyncWaitingItem *v8; // rbx
  void *v9; // rdi
  volatile signed __int32 *v10; // rbx
  char v11; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v12[46]; // [rsp+1h] [rbp-37h] BYREF

  *(_QWORD *)this = &off_28A34F0;
  v2 = (RBX::HeartbeatInstance *)((char *)this + 136);
  *((_QWORD *)this + 17) = &off_28A3638;
  if ( stru_2A11A60.value )
  {
    if ( _InterlockedSub((volatile signed __int32 *)&callbackFunction.node, 1u) )
      goto LABEL_10;
    if ( stru_2A11A60.value )
    {
      Pid = RbxGetPid();
      RBX::format((RBX *)&v11, "ContentProvider_%d", Pid);
      v4 = v12;
      if ( (v11 & 1) != 0 )
        v4 = *(const char **)&v12[15];
    }
    else
    {
      v12[16] = 0;
      *(_WORD *)&v12[17] = 0;
      *(_DWORD *)&v12[19] = 0;
      v11 = 30;
      v4 = v12;
      strcpy(v12, "ContentProvider");
    }
    RBX::FileSystem::clearCacheDirectory(v4, 1);
  }
  else
  {
    v12[16] = 0;
    *(_WORD *)&v12[17] = 0;
    *(_DWORD *)&v12[19] = 0;
    v11 = 30;
    strcpy(v12, "ContentProvider");
    RBX::FileSystem::clearCacheDirectory(v12, 0);
  }
  if ( (v11 & 1) != 0 )
    operator delete(*(void **)&v12[15]);
LABEL_10:
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::ContentId const,std::string>>,RBX::ContentId,std::string,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::ContentId,std::string > >,RBX::ContentId,std::string,boost::hash<RBX::ContentId>,std::equal_to<RBX::ContentId> > > *)((char *)this + 312));
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 38);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (RBX::PreloadAsyncWaitingItem *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    v8 = (RBX::PreloadAsyncWaitingItem *)*((_QWORD *)this + 33);
    if ( v8 == v7 )
    {
      v9 = (void *)*((_QWORD *)this + 32);
    }
    else
    {
      do
        RBX::PreloadAsyncWaitingItem::~PreloadAsyncWaitingItem(--v8);
      while ( v7 != v8 );
      v9 = (void *)*((_QWORD *)this + 32);
    }
    *((_QWORD *)this + 33) = v7;
    operator delete(v9);
  }
  if ( (*((_BYTE *)this + 232) & 1) != 0 )
    operator delete(*((void **)this + 31));
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  std::__vector_base<RBX::ContentProvider::PreloadTextureItem>::~__vector_base((RBX::ContentProvider *)((char *)this + 168));
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  RBX::HeartbeatInstance::~HeartbeatInstance(v2);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x123a810 | Name: _ZThn136_N3RBX15ContentProviderD1Ev
void __fastcall `non-virtual thunk to'RBX::ContentProvider::~ContentProvider(RBX::ContentProvider *this)
{
  RBX::ContentProvider::~ContentProvider((RBX::ContentProvider *)((char *)this - 136));
}


// Address: 0x123a820 | Name: _ZN3RBX15ContentProviderD0Ev
void __fastcall RBX::ContentProvider::~ContentProvider(RBX::ContentProvider *this)
{
  RBX::ContentProvider::~ContentProvider(this);
  operator delete(this);
}


// Address: 0x123a840 | Name: _ZThn136_N3RBX15ContentProviderD0Ev
void __fastcall `non-virtual thunk to'RBX::ContentProvider::~ContentProvider(RBX::ContentProvider *this)
{
  RBX::ContentProvider::~ContentProvider((RBX::ContentProvider *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x123a860 | Name: _ZN3RBX15ContentProvider21verifyScriptSignatureERKNS_15ProtectedStringE
void __fastcall RBX::ContentProvider::verifyScriptSignature(const RBX::ProtectedString *source)
{
  const RBX::ProtectedString *Contents; // rbx
  const char *v2; // rbx
  int v3; // r14d
  const char *v4; // rbx
  char *v5; // rax
  char *v6; // r15
  size_t v7; // rbp
  char *v8; // r12
  const char *v9; // r15
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r12
  size_t v13; // rbp
  __int128 v14; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 dest; // [rsp+20h] [rbp-48h] BYREF
  void *v17; // [rsp+30h] [rbp-38h]

  Contents = source;
  if ( unk_4C24D4 )
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)source + 6);
  if ( (*(_BYTE *)Contents & 1) != 0 )
    v2 = (const char *)*((_QWORD *)Contents + 2);
  else
    v2 = (char *)Contents + 1;
  v3 = strncmp(v2, "--rbxsig4%", 0xAu);
  if ( v3 )
  {
    if ( stru_2A11B08.value )
      goto LABEL_30;
    if ( strncmp(v2, "--rbxsig2%", 0xAu) )
      RBX::throw_runtime_error("Asset requires sig2/sig4 format.");
  }
  v4 = v2 + 10;
  v5 = strchr(v4, 37);
  if ( !v5 )
    RBX::throw_runtime_error("!sigEnd");
  v6 = v5;
  v7 = v5 - v4;
  dest = 0;
  v17 = 0;
  if ( (unsigned __int64)(v5 - v4) >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_29;
  }
  if ( v7 >= 0x17 )
  {
    v8 = (char *)operator new((v7 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v17 = v8;
    *(_QWORD *)&dest = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_15;
  }
  LOBYTE(dest) = 2 * v7;
  v8 = (char *)&dest + 1;
  if ( v7 )
LABEL_15:
    memcpy(v8, v4, v7);
  v8[v7] = 0;
  v9 = v6 + 1;
  v14 = 0;
  ptr = 0;
  v10 = strlen(v9);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_29:
    std::__basic_string_common<true>::__throw_length_error(&v14);
LABEL_30:
    RBX::throw_runtime_error("Asset requires sig4 format.");
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    ptr = v12;
    *(_QWORD *)&v14 = v13 | 1;
    *((_QWORD *)&v14 + 1) = v11;
    goto LABEL_21;
  }
  LOBYTE(v14) = 2 * v10;
  v12 = (char *)&v14 + 1;
  if ( v10 )
LABEL_21:
    memcpy(v12, v9, v11);
  v12[v11] = 0;
  RBX::verifySignatureBase64(2 * (v3 == 0) + 2, (const std::string *)&v14, (const std::string *)&dest);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v17);
}


// Address: 0x123ab00 | Name: _ZN3RBX15ContentProvider11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::ContentProvider::onHeartbeat(RBX::ContentProvider *this, const RBX::Heartbeat *heartbeatEvent)
{
  RBX::ContentProvider *v2; // r14
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  __int64 v7; // rsi
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rax
  RBX::PreloadAsyncWaitingItem **v11; // r15
  RBX::PreloadAsyncWaitingItem *v12; // r14
  RBX::PreloadAsyncWaitingItem *v13; // rbp
  RBX::PreloadAsyncWaitingItem *v14; // rbx
  RBX::PreloadAsyncWaitingItem *v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // r15
  unsigned int v18; // ebx
  std::vector<RBX::ContentProvider::PreloadTextureItem> *v19; // r14
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbx
  __int64 i; // rbp
  __int64 v23; // rax
  std::vector<RBX::ContentProvider::PreloadTextureItem>::size_type v24; // r12
  __int64 v25; // r13
  __int64 v26; // r14
  std::vector<RBX::ContentProvider::PreloadTextureItem>::size_type v27; // rbx
  std::vector<RBX::ContentProvider::PreloadTextureItem>::size_type v28; // r15
  unsigned __int64 v29; // rbp
  unsigned int category; // [rsp+4h] [rbp-54h]
  unsigned __int64 v31; // [rsp+8h] [rbp-50h]
  std::vector<RBX::ContentProvider::PreloadTextureItem> *v32; // [rsp+10h] [rbp-48h]
  _QWORD v33[8]; // [rsp+18h] [rbp-40h] BYREF

  v2 = this;
  category = RBX::Memory::setCurrentCategory(dword_2A1BC48);
  RBX::AsyncHttpQueue::onHeartbeat(*((RBX::AsyncHttpQueue **)this + 19), heartbeatEvent);
  v7 = *((_QWORD *)this + 32);
  if ( *((_QWORD *)this + 33) != v7 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = 168 * v8;
      if ( RBX::ContentProvider::processPreloadWaitingContents(
             v2,
             (const RBX::PreloadAsyncWaitingItem *)(168 * v8 + v7)) )
      {
        break;
      }
      v13 = (RBX::PreloadAsyncWaitingItem *)*((_QWORD *)v2 + 33);
LABEL_12:
      ++v8;
      v7 = *((_QWORD *)v2 + 32);
      if ( v8 >= 0xCF3CF3CF3CF3CF3DLL * (((__int64)v13 - v7) >> 3) )
        goto LABEL_13;
    }
    v10 = *((_QWORD *)v2 + 32);
    v11 = (RBX::PreloadAsyncWaitingItem **)v2;
    v12 = (RBX::PreloadAsyncWaitingItem *)*((_QWORD *)v2 + 33);
    v13 = (RBX::PreloadAsyncWaitingItem *)(v10 + v9);
    v14 = (RBX::PreloadAsyncWaitingItem *)(v10 + v9 + 168);
    if ( v14 == v12 )
    {
      v2 = (RBX::ContentProvider *)v11;
    }
    else
    {
      do
      {
        v15 = v13++;
        RBX::PreloadAsyncWaitingItem::operator=(v15, v13);
      }
      while ( &v13[1] != v12 );
      v2 = (RBX::ContentProvider *)v11;
      v14 = v11[33];
      if ( v14 == v13 )
        goto LABEL_11;
    }
    do
      RBX::PreloadAsyncWaitingItem::~PreloadAsyncWaitingItem(--v14);
    while ( v13 != v14 );
LABEL_11:
    *((_QWORD *)v2 + 33) = v13;
    --v8;
    goto LABEL_12;
  }
LABEL_13:
  v16 = *((_QWORD *)v2 + 21);
  v17 = *((_QWORD *)v2 + 22) - v16;
  v18 = category;
  if ( v17 )
  {
    v19 = (RBX::ContentProvider *)((char *)v2 + 168);
    v20 = v17 >> 6;
    v21 = 1;
    for ( i = 40; ; i += 64 )
    {
      if ( *(_DWORD *)(v16 + i - 16) )
      {
        v23 = *(_QWORD *)(v16 + i - 8);
        if ( !v23 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)v33, "call to empty boost::function");
          v33[0] = off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v33);
        }
        (*(void (__fastcall **)(__int64))((v23 & 0xFFFFFFFFFFFFFFFELL) + 8))(i + v16);
      }
      if ( v21 >= v20 )
        break;
      v16 = *(_QWORD *)v19;
      ++v21;
    }
    v31 = v20;
    v24 = 0;
    v25 = 0;
    v32 = v19;
    do
    {
      v26 = *(_QWORD *)v19;
      v27 = v24 << 6;
      if ( *(_DWORD *)(v26 + (v24 << 6) + 24) )
      {
        ++v25;
        v28 = v31 - v25;
        v29 = (v31 - v25) << 6;
        std::string::operator=((soap *)(v26 + v27), v26 + v29, v3, v4, v5, v6);
        *(_DWORD *)(v26 + v27 + 24) = *(_DWORD *)(v26 + v29 + 24);
        boost::function<void ()(RBX::HttpRequestResult)>::operator=(
          (boost::function<void (RBX::HttpRequestResult)> *)(v26 + v27 + 32),
          (const boost::function<void (RBX::HttpRequestResult)>::self_type *)(v26 + v29 + 32));
        --v24;
      }
      else
      {
        v28 = v31 - v25;
      }
      ++v24;
      v19 = v32;
    }
    while ( v24 < v28 );
    v18 = category;
    std::vector<RBX::ContentProvider::PreloadTextureItem>::resize(v32, v28);
  }
  RBX::Memory::setCurrentCategory(v18);
}


// Address: 0x123ada0 | Name: _ZN3RBX15ContentProvider29processPreloadWaitingContentsERKNS_23PreloadAsyncWaitingItemE
// local variable allocation has failed, the output may be wrong!
bool __fastcall RBX::ContentProvider::processPreloadWaitingContents(
        RBX::ContentProvider *this,
        const RBX::PreloadAsyncWaitingItem *item)
{
  const RBX::PreloadAsyncWaitingItem *obj_ptr; // rbx
  boost::detail::function::vtable_base *v3; // r14
  boost::detail::function::vtable_base *v4; // r12
  boost::detail::shared_count *p_pn; // r13
  const std::string *(__cdecl *manager)(); // rax
  RBX::ContentProvider *v7; // rax
  RBX::ContentProvider *v8; // rbx
  RBX::ContentProvider *v9; // rax
  RBX::ContentProvider *v10; // rbx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::SolidModelContentProvider *v13; // rax
  RBX::CacheableContentProvider *v14; // rbx
  __int64 v15; // r8 OVERLAPPED
  __int64 v16; // rax
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::MeshContentProvider *v19; // rax
  RBX::CacheableContentProvider *v20; // rbx
  __int64 v21; // r8 OVERLAPPED
  __int64 v22; // rax
  __int64 v23; // r8 OVERLAPPED
  __int64 v24; // rax
  __int64 v25; // r8 OVERLAPPED
  __int64 v26; // rax
  boost::detail::function::vtable_base *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rax
  volatile signed __int32 *v30; // rax
  __int64 v31; // rax
  volatile signed __int32 *v32; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v33; // rdx
  _QWORD *v34; // r9
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v36; // rbx
  void (__fastcall *v37)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v38; // rax
  volatile signed __int32 *v39; // rax
  __int64 v40; // rax
  boost::detail::shared_count *v41; // rbp
  volatile signed __int32 *v42; // r13
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v43; // rdx
  _QWORD *v44; // r9
  void (__fastcall *v45)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v46; // rbx
  void (__fastcall *v47)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  __int64 v48; // rax
  const RBX::ContentId *v49; // r8
  __int64 v50; // rax
  volatile signed __int32 *v51; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v52; // rdx
  void (__fastcall *v53)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v54)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v55; // rax
  __int64 v56; // rax
  volatile signed __int32 *v57; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v58; // rdx
  _QWORD *v59; // r9
  void (__fastcall *v60)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v61; // rbx
  void (__fastcall *v62)(_BYTE *, _BYTE *, __int64); // rax
  const RBX::ContentId *v63; // r8
  __int64 v64; // rax
  volatile signed __int32 *v65; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v66; // rdx
  void (__fastcall *v67)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v68)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v69; // rax
  __int64 v70; // rax
  volatile signed __int32 *v71; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v72; // rdx
  _QWORD *v73; // r9
  void (__fastcall *v74)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v75; // rbx
  void (__fastcall *v76)(_QWORD *, _QWORD *, __int64); // rax
  const RBX::ContentId *v77; // r8
  __int64 v78; // rax
  volatile signed __int32 *v79; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v80; // rdx
  void (__fastcall *v81)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v82)(_BYTE *, _BYTE *, __int64); // rax
  const RBX::ContentId *v83; // r8
  __int64 v84; // rax
  volatile signed __int32 *v85; // rbx
  boost::shared_ptr<RBX::PreloadAsyncRequest> v86; // rdx
  void (__fastcall *v87)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v88)(_QWORD *, _QWORD *, __int64); // rax
  void **v89; // rax
  void **v90; // rbp
  bool v91; // r14
  _QWORD *px; // rcx
  void **v93; // rdx
  __int64 v94; // rsi
  void **v95; // rbx
  void **v96; // rdi
  boost::function<void ()>_0 resumeFunction; // [rsp+0h] [rbp-418h]
  _BYTE errorFunction[96]; // [rsp+20h] [rbp-3F8h] BYREF
  __int64 v100; // [rsp+80h] [rbp-398h]
  _QWORD v101[4]; // [rsp+88h] [rbp-390h] BYREF
  _QWORD v102[4]; // [rsp+A8h] [rbp-370h] BYREF
  _QWORD v103[4]; // [rsp+C8h] [rbp-350h] BYREF
  _QWORD v104[4]; // [rsp+E8h] [rbp-330h] BYREF
  _QWORD v105[4]; // [rsp+108h] [rbp-310h] BYREF
  __int64 v106; // [rsp+128h] [rbp-2F0h]
  __int128 v107; // [rsp+130h] [rbp-2E8h] BYREF
  __int64 v108; // [rsp+140h] [rbp-2D8h]
  __int64 v109; // [rsp+148h] [rbp-2D0h]
  __int128 v110; // [rsp+150h] [rbp-2C8h] BYREF
  __int64 v111; // [rsp+160h] [rbp-2B8h]
  __int64 v112; // [rsp+168h] [rbp-2B0h] BYREF
  volatile signed __int32 *v113; // [rsp+170h] [rbp-2A8h]
  __int64 v114; // [rsp+178h] [rbp-2A0h]
  __int128 v115; // [rsp+180h] [rbp-298h] BYREF
  __int64 v116; // [rsp+190h] [rbp-288h]
  __int64 v117; // [rsp+198h] [rbp-280h]
  __int128 v118; // [rsp+1A0h] [rbp-278h] BYREF
  __int64 v119; // [rsp+1B0h] [rbp-268h]
  __int64 callbackFunction; // [rsp+1B8h] [rbp-260h] BYREF
  volatile signed __int32 *v121; // [rsp+1C0h] [rbp-258h]
  __int64 v122; // [rsp+1C8h] [rbp-250h]
  __int128 v123; // [rsp+1D0h] [rbp-248h] BYREF
  __int64 v124; // [rsp+1E0h] [rbp-238h]
  __int64 v125; // [rsp+1E8h] [rbp-230h]
  __int128 v126; // [rsp+1F0h] [rbp-228h] BYREF
  __int64 v127; // [rsp+200h] [rbp-218h]
  __int64 v128; // [rsp+208h] [rbp-210h] BYREF
  volatile signed __int32 *v129; // [rsp+210h] [rbp-208h]
  __int64 v130; // [rsp+218h] [rbp-200h]
  __int128 v131; // [rsp+220h] [rbp-1F8h] BYREF
  __int64 v132; // [rsp+230h] [rbp-1E8h]
  __int64 v133; // [rsp+238h] [rbp-1E0h]
  __int128 v134; // [rsp+240h] [rbp-1D8h] BYREF
  __int64 v135; // [rsp+250h] [rbp-1C8h]
  __int64 v136; // [rsp+258h] [rbp-1C0h] BYREF
  volatile signed __int32 *v137; // [rsp+260h] [rbp-1B8h]
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> v138; // [rsp+268h] [rbp-1B0h] BYREF
  __int64 v139; // [rsp+288h] [rbp-190h]
  volatile signed __int32 *v140; // [rsp+290h] [rbp-188h]
  _QWORD v141[4]; // [rsp+298h] [rbp-180h] BYREF
  _QWORD pRequest[4]; // [rsp+2B8h] [rbp-160h] BYREF
  _QWORD v143[4]; // [rsp+2D8h] [rbp-140h] BYREF
  _QWORD v144[2]; // [rsp+2F8h] [rbp-120h] BYREF
  RBX::Lua::WeakFunctionRef v145; // [rsp+308h] [rbp-110h] BYREF
  RBX::Lua::WeakFunctionRef v146; // [rsp+340h] [rbp-D8h] BYREF
  RBX::Lua::WeakFunctionRef v147; // [rsp+378h] [rbp-A0h] BYREF
  RBX::Lua::WeakFunctionRef v148; // [rsp+3B0h] [rbp-68h] BYREF

  obj_ptr = item;
  memset(errorFunction, 0, 24);
  std::vector<std::pair<RBX::ContentId,std::string const& (*)(void)>>::reserve(
    (std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> *)errorFunction,
    (__int64)(*((_QWORD *)item->waitingContents.px + 1) - *(_QWORD *)item->waitingContents.px) >> 5);
  v3 = *(boost::detail::function::vtable_base **)item->waitingContents.px;
  v4 = (boost::detail::function::vtable_base *)*((_QWORD *)item->waitingContents.px + 1);
  if ( v3 != v4 )
  {
    *(_QWORD *)&errorFunction[32] = &item->callback;
    resumeFunction.functor.bound_memfunc_ptr.obj_ptr = &item->resume.functor;
    p_pn = &v138.pn;
    resumeFunction.functor.obj_ptr = (void *)item;
    *((_QWORD *)&resumeFunction.functor.data + 1) = &item->error.functor;
    while ( 1 )
    {
      manager = (const std::string *(__cdecl *)())v3[3].manager;
      if ( manager == RBX::ContentProvider::getAssetTypeMesh )
      {
        if ( !this )
          goto LABEL_249;
        v9 = (RBX::ContentProvider *)*((_QWORD *)this + 11);
        if ( v9 )
        {
          do
          {
            v10 = v9;
            v9 = (RBX::ContentProvider *)*((_QWORD *)v9 + 11);
          }
          while ( v9 );
        }
        else
        {
          v10 = this;
        }
        v17 = *((_QWORD *)v10 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          goto LABEL_249;
        v19 = RBX::ServiceProvider::create<RBX::MeshContentProvider>(v10);
        v20 = v19;
        if ( !v19 )
          goto LABEL_249;
        if ( RBX::CacheableContentProvider::hasContent(v19, (const RBX::ContentId *)v3) )
        {
          if ( stru_2A11B80.value )
          {
            v138.px = 0;
            v22 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v22 )
            {
              v138.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)*((_QWORD *)resumeFunction.functor.obj_ptr
                                                                                      + 2);
              if ( (v22 & 1) != 0 )
              {
                p_pn[2].pi_ = *(boost::detail::sp_counted_base **)((char *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr
                                                                 + 16);
                *(_OWORD *)&p_pn->pi_ = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, boost::detail::shared_count *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  p_pn,
                  0);
              }
            }
            v136 = *((_QWORD *)resumeFunction.functor.obj_ptr + 13);
            v39 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 14);
            v137 = v39;
            if ( v39 )
              _InterlockedAdd(v39 + 2, 1u);
            v133 = 0;
            v40 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v40 )
            {
              v133 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v40 & 1) != 0 )
              {
                v135 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v134 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v134,
                  0);
              }
            }
            v41 = p_pn;
            v144[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v42 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v144[1] = v42;
            if ( v42 )
              _InterlockedAdd(v42 + 2, 1u);
            resumeFunction.vtable = v3;
            v43.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)&v138;
            v43.pn.pi_ = (boost::detail::sp_counted_base *)&v136;
            v44 = v144;
            RBX::ContentProvider::preloadContentBlockingListHelper(
              this,
              RBX::HttpRequestResult::Http_Succeeded,
              resumeFunction,
              v43,
              *(boost::function<void (std::string)>_0 *)errorFunction,
              *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v21,
              *(const RBX::ContentId **)&errorFunction[32]);
            if ( v42 )
            {
              if ( !_InterlockedSub(v42 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
                if ( !_InterlockedSub(v42 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
              }
            }
            p_pn = v41;
            if ( v133 )
            {
              if ( (v133 & 1) == 0 )
              {
                v45 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v133 & 0xFFFFFFFFFFFFFFFELL);
                if ( v45 )
                  v45(&v134, &v134, 2);
              }
              v133 = 0;
            }
            v46 = v137;
            if ( v137 )
            {
              if ( !_InterlockedSub(v137 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
                if ( !_InterlockedSub(v46 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
              }
            }
            if ( v138.px )
            {
              if ( ((__int64)v138.px & 1) == 0 )
              {
                v47 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v138.px & 0xFFFFFFFFFFFFFFFELL);
                if ( v47 )
                  v47(v41, v41, 2);
              }
              v138.px = 0;
            }
          }
          else
          {
            v105[0] = 0;
            v29 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v29 )
            {
              v105[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v29 & 1) != 0 )
              {
                v105[3] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&v105[1] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &v105[1],
                  0);
              }
            }
            RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v148, *(const RBX::Lua::WeakFunctionRef **)&errorFunction[32]);
            v130 = 0;
            v64 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v64 )
            {
              v130 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v64 & 1) != 0 )
              {
                v132 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v131 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v131,
                  0);
              }
            }
            v143[2] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v65 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v143[3] = v65;
            if ( v65 )
              _InterlockedAdd(v65 + 2, 1u);
            resumeFunction.vtable = v3;
            v66.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v105;
            v66.pn.pi_ = (boost::detail::sp_counted_base *)&v148;
            RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
              this,
              RBX::HttpRequestResult::Http_Succeeded,
              resumeFunction,
              *(RBX::Lua::WeakFunctionRef *)errorFunction,
              *(boost::function<void (std::string)>_0 *)&errorFunction[56],
              v66,
              v63);
            if ( v65 )
            {
              if ( !_InterlockedSub(v65 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                if ( !_InterlockedSub(v65 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
              }
            }
            if ( v130 )
            {
              if ( (v130 & 1) == 0 )
              {
                v67 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v130 & 0xFFFFFFFFFFFFFFFELL);
                if ( v67 )
                  v67(&v131, &v131, 2);
              }
              v130 = 0;
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v148);
            if ( v105[0] )
            {
              if ( (v105[0] & 1) == 0 )
              {
                v68 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v105[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v68 )
                  v68(&v105[1], &v105[1], 2);
              }
              v105[0] = 0;
            }
          }
          goto LABEL_249;
        }
        if ( RBX::CacheableContentProvider::hasFailed(v20, (const RBX::ContentId *)v3) )
        {
          if ( stru_2A11B80.value )
          {
            v104[0] = 0;
            v26 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v26 )
            {
              v104[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v26 & 1) != 0 )
              {
                v104[3] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&v104[1] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v26 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &v104[1],
                  0);
              }
            }
            v128 = *((_QWORD *)resumeFunction.functor.obj_ptr + 13);
            v69 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 14);
            v129 = v69;
            if ( v69 )
              _InterlockedAdd(v69 + 2, 1u);
            v125 = 0;
            v70 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v70 )
            {
              v125 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v70 & 1) != 0 )
              {
                v127 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v126 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v70 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v126,
                  0);
              }
            }
            v143[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v71 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v143[1] = v71;
            if ( v71 )
              _InterlockedAdd(v71 + 2, 1u);
            resumeFunction.vtable = v3;
            v72.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v104;
            v72.pn.pi_ = (boost::detail::sp_counted_base *)&v128;
            v73 = v143;
            RBX::ContentProvider::preloadContentBlockingListHelper(
              this,
              RBX::HttpRequestResult::Http_Failed,
              resumeFunction,
              v72,
              *(boost::function<void (std::string)>_0 *)errorFunction,
              *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v25,
              *(const RBX::ContentId **)&errorFunction[32]);
            if ( v71 )
            {
              if ( !_InterlockedSub(v71 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                if ( !_InterlockedSub(v71 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
              }
            }
            if ( v125 )
            {
              if ( (v125 & 1) == 0 )
              {
                v74 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v125 & 0xFFFFFFFFFFFFFFFELL);
                if ( v74 )
                  v74(&v126, &v126, 2);
              }
              v125 = 0;
            }
            v75 = v129;
            if ( v129 )
            {
              if ( !_InterlockedSub(v129 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                if ( !_InterlockedSub(v75 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
              }
            }
            if ( v104[0] )
            {
              if ( (v104[0] & 1) == 0 )
              {
                v76 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v104[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v76 )
                  v76(&v104[1], &v104[1], 2);
              }
              v104[0] = 0;
            }
          }
          else
          {
            v103[0] = 0;
            v48 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v48 )
            {
              v103[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v48 & 1) != 0 )
              {
                v103[3] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&v103[1] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &v103[1],
                  0);
              }
            }
            RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v147, *(const RBX::Lua::WeakFunctionRef **)&errorFunction[32]);
            v122 = 0;
            v84 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v84 )
            {
              v122 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v84 & 1) != 0 )
              {
                v124 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v123 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v123,
                  0);
              }
            }
            pRequest[2] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v85 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            pRequest[3] = v85;
            if ( v85 )
              _InterlockedAdd(v85 + 2, 1u);
            resumeFunction.vtable = v3;
            v86.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v103;
            v86.pn.pi_ = (boost::detail::sp_counted_base *)&v147;
            RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
              this,
              RBX::HttpRequestResult::Http_Failed,
              resumeFunction,
              *(RBX::Lua::WeakFunctionRef *)errorFunction,
              *(boost::function<void (std::string)>_0 *)&errorFunction[56],
              v86,
              v83);
            if ( v85 )
            {
              if ( !_InterlockedSub(v85 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 16LL))(v85);
                if ( !_InterlockedSub(v85 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v85 + 24LL))(v85);
              }
            }
            if ( v122 )
            {
              if ( (v122 & 1) == 0 )
              {
                v87 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v122 & 0xFFFFFFFFFFFFFFFELL);
                if ( v87 )
                  v87(&v123, &v123, 2);
              }
              v122 = 0;
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v147);
            if ( v103[0] )
            {
              if ( (v103[0] & 1) == 0 )
              {
                v88 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v103[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v88 )
                  v88(&v103[1], &v103[1], 2);
              }
              v103[0] = 0;
            }
          }
          goto LABEL_249;
        }
        v27 = *(boost::detail::function::vtable_base **)&errorFunction[8];
        if ( *(_QWORD *)&errorFunction[8] == *(_QWORD *)&errorFunction[16] )
          goto LABEL_79;
      }
      else
      {
        if ( !this || manager != RBX::ContentProvider::getAssetTypeSolidModel )
          goto LABEL_249;
        v7 = (RBX::ContentProvider *)*((_QWORD *)this + 11);
        if ( v7 )
        {
          do
          {
            v8 = v7;
            v7 = (RBX::ContentProvider *)*((_QWORD *)v7 + 11);
          }
          while ( v7 );
        }
        else
        {
          v8 = this;
        }
        v11 = *((_QWORD *)v8 + 3);
        v12 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                                 + 364) )
          goto LABEL_249;
        v13 = RBX::ServiceProvider::create<RBX::SolidModelContentProvider>(v8);
        v14 = v13;
        if ( !v13 )
          goto LABEL_249;
        if ( RBX::CacheableContentProvider::hasContent(v13, (const RBX::ContentId *)v3) )
        {
          if ( stru_2A11B80.value )
          {
            v102[0] = 0;
            v16 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v16 )
            {
              v102[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v16 & 1) != 0 )
              {
                v102[3] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&v102[1] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &v102[1],
                  0);
              }
            }
            callbackFunction = *((_QWORD *)resumeFunction.functor.obj_ptr + 13);
            v30 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 14);
            v121 = v30;
            if ( v30 )
              _InterlockedAdd(v30 + 2, 1u);
            v117 = 0;
            v31 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v31 )
            {
              v117 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v31 & 1) != 0 )
              {
                v119 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v118 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v31 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v118,
                  0);
              }
            }
            pRequest[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v32 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            pRequest[1] = v32;
            if ( v32 )
              _InterlockedAdd(v32 + 2, 1u);
            resumeFunction.vtable = v3;
            v33.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v102;
            v33.pn.pi_ = (boost::detail::sp_counted_base *)&callbackFunction;
            v34 = pRequest;
            RBX::ContentProvider::preloadContentBlockingListHelper(
              this,
              RBX::HttpRequestResult::Http_Succeeded,
              resumeFunction,
              v33,
              *(boost::function<void (std::string)>_0 *)errorFunction,
              *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v15,
              *(const RBX::ContentId **)&errorFunction[32]);
            if ( v32 )
            {
              if ( !_InterlockedSub(v32 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                if ( !_InterlockedSub(v32 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
              }
            }
            if ( v117 )
            {
              if ( (v117 & 1) == 0 )
              {
                v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v117 & 0xFFFFFFFFFFFFFFFELL);
                if ( v35 )
                  v35(&v118, &v118, 2);
              }
              v117 = 0;
            }
            v36 = v121;
            if ( v121 )
            {
              if ( !_InterlockedSub(v121 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                if ( !_InterlockedSub(v36 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
              }
            }
            if ( v102[0] )
            {
              if ( (v102[0] & 1) == 0 )
              {
                v37 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v102[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v37 )
                  v37(&v102[1], &v102[1], 2);
              }
              v102[0] = 0;
            }
          }
          else
          {
            v101[0] = 0;
            v28 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v28 )
            {
              v101[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v28 & 1) != 0 )
              {
                v101[3] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&v101[1] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _QWORD *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &v101[1],
                  0);
              }
            }
            RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v146, *(const RBX::Lua::WeakFunctionRef **)&errorFunction[32]);
            v114 = 0;
            v50 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v50 )
            {
              v114 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v50 & 1) != 0 )
              {
                v116 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v115 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v50 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v115,
                  0);
              }
            }
            v141[2] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v51 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v141[3] = v51;
            if ( v51 )
              _InterlockedAdd(v51 + 2, 1u);
            resumeFunction.vtable = v3;
            v52.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)v101;
            v52.pn.pi_ = (boost::detail::sp_counted_base *)&v146;
            RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
              this,
              RBX::HttpRequestResult::Http_Succeeded,
              resumeFunction,
              *(RBX::Lua::WeakFunctionRef *)errorFunction,
              *(boost::function<void (std::string)>_0 *)&errorFunction[56],
              v52,
              v49);
            if ( v51 )
            {
              if ( !_InterlockedSub(v51 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
                if ( !_InterlockedSub(v51 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
              }
            }
            if ( v114 )
            {
              if ( (v114 & 1) == 0 )
              {
                v53 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v114 & 0xFFFFFFFFFFFFFFFELL);
                if ( v53 )
                  v53(&v115, &v115, 2);
              }
              v114 = 0;
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v146);
            if ( v101[0] )
            {
              if ( (v101[0] & 1) == 0 )
              {
                v54 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v101[0] & 0xFFFFFFFFFFFFFFFELL);
                if ( v54 )
                  v54(&v101[1], &v101[1], 2);
              }
              v101[0] = 0;
            }
          }
          goto LABEL_249;
        }
        if ( RBX::CacheableContentProvider::hasFailed(v14, (const RBX::ContentId *)v3) )
        {
          if ( stru_2A11B80.value )
          {
            *(_QWORD *)&errorFunction[72] = 0;
            v24 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v24 )
            {
              *(_QWORD *)&errorFunction[72] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v24 & 1) != 0 )
              {
                v100 = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&errorFunction[80] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _BYTE *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &errorFunction[80],
                  0);
              }
            }
            v112 = *((_QWORD *)resumeFunction.functor.obj_ptr + 13);
            v55 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 14);
            v113 = v55;
            if ( v55 )
              _InterlockedAdd(v55 + 2, 1u);
            v109 = 0;
            v56 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v56 )
            {
              v109 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v56 & 1) != 0 )
              {
                v111 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v110 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v110,
                  0);
              }
            }
            v141[0] = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v57 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v141[1] = v57;
            if ( v57 )
              _InterlockedAdd(v57 + 2, 1u);
            resumeFunction.vtable = v3;
            v58.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)&errorFunction[72];
            v58.pn.pi_ = (boost::detail::sp_counted_base *)&v112;
            v59 = v141;
            RBX::ContentProvider::preloadContentBlockingListHelper(
              this,
              RBX::HttpRequestResult::Http_Failed,
              resumeFunction,
              v58,
              *(boost::function<void (std::string)>_0 *)errorFunction,
              *(boost::shared_ptr<RBX::PreloadAsyncRequest> *)&v23,
              *(const RBX::ContentId **)&errorFunction[32]);
            if ( v57 )
            {
              if ( !_InterlockedSub(v57 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
                if ( !_InterlockedSub(v57 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
              }
            }
            if ( v109 )
            {
              if ( (v109 & 1) == 0 )
              {
                v60 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v109 & 0xFFFFFFFFFFFFFFFELL);
                if ( v60 )
                  v60(&v110, &v110, 2);
              }
              v109 = 0;
            }
            v61 = v113;
            if ( v113 )
            {
              if ( !_InterlockedSub(v113 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
                if ( !_InterlockedSub(v61 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
              }
            }
            if ( *(_QWORD *)&errorFunction[72] )
            {
              if ( (errorFunction[72] & 1) == 0 )
              {
                v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&errorFunction[72]
                                                                       & 0xFFFFFFFFFFFFFFFELL);
                if ( v62 )
                  v62(&errorFunction[80], &errorFunction[80], 2);
              }
              *(_QWORD *)&errorFunction[72] = 0;
            }
          }
          else
          {
            *(_QWORD *)&errorFunction[40] = 0;
            v38 = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
            if ( v38 )
            {
              *(_QWORD *)&errorFunction[40] = *((_QWORD *)resumeFunction.functor.obj_ptr + 2);
              if ( (v38 & 1) != 0 )
              {
                *(_QWORD *)&errorFunction[64] = *((_QWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr + 2);
                *(_OWORD *)&errorFunction[48] = *(_OWORD *)resumeFunction.functor.bound_memfunc_ptr.obj_ptr;
              }
              else
              {
                (*(void (__fastcall **)(void *, _BYTE *, _QWORD))(v38 & 0xFFFFFFFFFFFFFFFELL))(
                  resumeFunction.functor.bound_memfunc_ptr.obj_ptr,
                  &errorFunction[48],
                  0);
              }
            }
            RBX::Lua::WeakFunctionRef::WeakFunctionRef(&v145, *(const RBX::Lua::WeakFunctionRef **)&errorFunction[32]);
            v106 = 0;
            v78 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
            if ( v78 )
            {
              v106 = *((_QWORD *)resumeFunction.functor.obj_ptr + 15);
              if ( (v78 & 1) != 0 )
              {
                v108 = *(_QWORD *)(*((_QWORD *)&resumeFunction.functor.data + 1) + 16LL);
                v107 = **((_OWORD **)&resumeFunction.functor.data + 1);
              }
              else
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(
                  *((_QWORD *)&resumeFunction.functor.data + 1),
                  &v107,
                  0);
              }
            }
            v139 = *((_QWORD *)resumeFunction.functor.obj_ptr + 19);
            v79 = (volatile signed __int32 *)*((_QWORD *)resumeFunction.functor.obj_ptr + 20);
            v140 = v79;
            if ( v79 )
              _InterlockedAdd(v79 + 2, 1u);
            resumeFunction.vtable = v3;
            v80.px = (boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *)&errorFunction[40];
            v80.pn.pi_ = (boost::detail::sp_counted_base *)&v145;
            RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
              this,
              RBX::HttpRequestResult::Http_Failed,
              resumeFunction,
              *(RBX::Lua::WeakFunctionRef *)errorFunction,
              *(boost::function<void (std::string)>_0 *)&errorFunction[56],
              v80,
              v77);
            if ( v79 )
            {
              if ( !_InterlockedSub(v79 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
                if ( !_InterlockedSub(v79 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
              }
            }
            if ( v106 )
            {
              if ( (v106 & 1) == 0 )
              {
                v81 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v106 & 0xFFFFFFFFFFFFFFFELL);
                if ( v81 )
                  v81(&v107, &v107, 2);
              }
              v106 = 0;
            }
            RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&v145);
            if ( *(_QWORD *)&errorFunction[40] )
            {
              if ( (errorFunction[40] & 1) == 0 )
              {
                v82 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&errorFunction[40]
                                                                       & 0xFFFFFFFFFFFFFFFELL);
                if ( v82 )
                  v82(&errorFunction[48], &errorFunction[48], 2);
              }
              *(_QWORD *)&errorFunction[40] = 0;
            }
          }
          goto LABEL_249;
        }
        v27 = *(boost::detail::function::vtable_base **)&errorFunction[8];
        if ( *(_QWORD *)&errorFunction[8] == *(_QWORD *)&errorFunction[16] )
        {
LABEL_79:
          std::vector<std::pair<RBX::ContentId,std::string const& (*)(void)>>::__push_back_slow_path<std::pair<RBX::ContentId,std::string const& (*)(void)> const&>(
            (std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> *)errorFunction,
            (const std::pair<RBX::ContentId,const std::string &(*)()> *)v3);
          goto LABEL_249;
        }
      }
      std::string::basic_string(*(_QWORD *)&errorFunction[8], v3);
      v27[3].manager = v3[3].manager;
      *(_QWORD *)&errorFunction[8] += 32LL;
LABEL_249:
      v3 += 4;
      if ( v3 == v4 )
      {
        obj_ptr = (const RBX::PreloadAsyncWaitingItem *)resumeFunction.functor.obj_ptr;
        break;
      }
    }
  }
  v89 = *(void ***)&errorFunction[8];
  v90 = *(void ***)errorFunction;
  v91 = 1;
  if ( *(_QWORD *)&errorFunction[8] != *(_QWORD *)errorFunction )
  {
    px = obj_ptr->waitingContents.px;
    v93 = *(void ***)obj_ptr->waitingContents.px;
    *px = *(_QWORD *)errorFunction;
    *(_QWORD *)errorFunction = v93;
    v89 = (void **)px[1];
    px[1] = *(_QWORD *)&errorFunction[8];
    *(_QWORD *)&errorFunction[8] = v89;
    v94 = px[2];
    px[2] = *(_QWORD *)&errorFunction[16];
    *(_QWORD *)&errorFunction[16] = v94;
    v91 = 0;
    v90 = v93;
  }
  if ( v90 )
  {
    if ( v89 == v90 )
    {
      v96 = v90;
    }
    else
    {
      do
      {
        v95 = v89 - 4;
        if ( (*(_BYTE *)(v89 - 4) & 1) != 0 )
          operator delete(*(v89 - 2));
        v89 = v95;
      }
      while ( v90 != v95 );
      v96 = *(void ***)errorFunction;
    }
    *(_QWORD *)&errorFunction[8] = v90;
    operator delete(v96);
  }
  return v91;
}


// Address: 0x123c820 | Name: _ZThn136_N3RBX15ContentProvider11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::ContentProvider::onHeartbeat(
        RBX::ContentProvider *this,
        const RBX::Heartbeat *heartbeatEvent)
{
  RBX::ContentProvider::onHeartbeat((RBX::ContentProvider *)((char *)this - 136), heartbeatEvent);
}


// Address: 0x123c830 | Name: _ZN3RBX15ContentProvider17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ContentProvider::onServiceProvider(
        RBX::ContentProvider *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::AsyncHttpQueue::onServiceProvider(*((RBX::AsyncHttpQueue **)this + 19), oldProvider, newProvider);
  RBX::BatchThumbnailFetcher::onServiceProvider(*((RBX::BatchThumbnailFetcher **)this + 37), oldProvider, newProvider);
  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(
    (RBX::HeartbeatInstance *)((char *)this + 136),
    oldProvider,
    newProvider);
}


// Address: 0x123c890 | Name: _ZN3RBX15ContentProvider21setAssetFetchMediatorEPNS_18AssetFetchMediatorE
void __fastcall RBX::ContentProvider::setAssetFetchMediator(RBX::ContentProvider *this, RBX::AssetFetchMediator *afm)
{
  *((_QWORD *)this + 25) = afm;
}


// Address: 0x123c8c0 | Name: _ZN3RBX15ContentProvider12getAssetFileEPKc
RBX::ContentProvider *__fastcall RBX::ContentProvider::getAssetFile(RBX::ContentProvider *this, const char *a2)
{
  std::operator+<char>((__int64)this, (unsigned __int8 *)&xmmword_2A11D30, a2);
  return this;
}


// Address: 0x123c8e0 | Name: _ZN3RBX15ContentProvider11assetFolderEv
const std::string *__cdecl RBX::ContentProvider::assetFolder()
{
  return (const std::string *)&xmmword_2A11D30;
}


// Address: 0x123c8f0 | Name: _ZN3RBX15ContentProvider10hasContentERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
bool __fastcall RBX::ContentProvider::hasContent(
        RBX::ContentProvider *this,
        const RBX::ContentId *contentId,
        const std::string *expectedType)
{
  RBX::HttpRequestResult v4; // ebx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::HttpRequestCallback callback; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-30h] BYREF
  void *ptr; // [rsp+38h] [rbp-20h]

  std::string::basic_string(v8, contentId);
  callback.vtable = 0;
  v4 = RBX::ContentProvider::privateLoadContent(
         this,
         (RBX::ContentId *)v8,
         RBX::ContentProvider::RequestType::NoHttpRequest,
         -1.0,
         0,
         &callback,
         expectedType,
         (const std::string *)&xmmword_2A11CA0,
         RBX::HttpResultJob::Http_AsyncInline,
         1,
         1);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  return v4 == RBX::HttpRequestResult::Http_Succeeded;
}


// Address: 0x123ca00 | Name: _ZN3RBX15ContentProvider18privateLoadContentERNS_9ContentIdENS0_11RequestTypeEfPNS_13CachedContentERKN5boost8functionIFvNS_17HttpRequestResultEPNSt3__113basic_istreamIcNS9_11char_traitsIcEEEENS6_10shared_ptrIKNS9_12basic_stringIcSC_NS9_9allocatorIcEEEEEENSF_ISt9exceptionEEEEERSK_SS_NS_13HttpResultJobEbb
__int64 __fastcall RBX::ContentProvider::privateLoadContent(
        RBX::ContentProvider *this,
        RBX::ContentId *id,
        RBX::ContentProvider::RequestType httpRequestType,
        __m128i priority,
        RBX::CachedContent *result,
        const RBX::HttpRequestCallback *callback,
        const std::string *expectedType,
        const std::string *assetFormat,
        RBX::HttpResultJob jobType,
        bool useHttpCaching,
        bool useMemoryCaching)
{
  RBX::ContentProvider *v15; // r13
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned int CacheItem; // ebp
  FLog::Channel v19; // bp
  RBX::CachedContent *v20; // r13
  const char *v21; // r14
  const char *v22; // rdx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v24)(boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception> >::dummy *); // rcx
  const void *align; // r9
  const char *v26; // rdx
  RBX::DataModel *v27; // rax
  boost::detail::sp_if_not_array<std::string >::type v28; // rax
  boost::shared_ptr<const std::string > si128; // xmm0
  volatile signed __int32 *v30; // rbx
  boost::detail::sp_counted_base *v31; // rbp
  boost::detail::sp_counted_base *v32; // rbp
  volatile signed __int32 *v33; // rbx
  unsigned __int64 v34; // rax
  std::string *v35; // rbp
  const char *v36; // rbx
  int v37; // eax
  RBX::HttpResultJob v38; // edx
  int v39; // eax
  unsigned int v40; // r14d
  const char *v41; // rbx
  boost::condition_variable *v42; // rsi
  boost::detail::sp_if_not_array<std::string >::type v43; // rax
  std::string *v44; // rcx
  unsigned __int8 *v45; // rbp
  unsigned __int64 v46; // rax
  char v47; // bp
  volatile signed __int32 *v48; // rbp
  signed __int32 v49; // eax
  signed __int32 v50; // ett
  const RBX::HttpRequestCallback *v51; // r14
  __int64 v52; // r15
  RBX::BatchThumbnailFetcher *v53; // r13
  boost::detail::function::vtable_base *v54; // rax
  boost::condition_variable *v55; // rsi
  boost::detail::sp_if_not_array<std::string >::type v56; // rax
  __int128 v57; // kr10_16
  unsigned __int64 v58; // rax
  const char *v59; // rbx
  RBX::AsyncHttpQueue *v60; // rbp
  _QWORD *v61; // rax
  void (__fastcall *v62)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::AsyncHttpCache<RBX::CachedContent> *v63; // rdi
  RBX::AsyncHttpCache<RBX::CachedContent> *v64; // rdi
  RBX::AsyncHttpQueue *v65; // rdi
  signed __int32 v66; // eax
  signed __int32 v67; // ett
  __int64 v68; // rbx
  RBX::BatchAssetApi *v69; // r13
  boost::detail::function::vtable_base *v70; // rax
  unsigned int v71; // ecx
  RBX::CachedContent *v72; // rbp
  volatile signed __int32 *prev; // r14
  volatile signed __int32 *v74; // r14
  bool v75; // zf
  volatile signed __int32 *v76; // rbp
  volatile signed __int32 *v77; // rbp
  boost::detail::function::vtable_base *v78; // rcx
  boost::detail::sp_counted_base *v79; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v81; // rbx
  volatile signed __int32 *v82; // rbx
  char *v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rax
  void (__fastcall *v86)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v87; // rdi
  void (__fastcall *v88)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v89; // rdi
  void (__fastcall *v90)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v91; // rdi
  void (__fastcall *v92)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::function::vtable_base *v93; // rdi
  void (__fastcall *v94)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::function::vtable_base *v95; // rdi
  void (__fastcall *v96)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v97)(__m128i *, __m128i *, __int64); // rax
  volatile signed __int32 *v98; // rdi
  __m128i *v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rax
  void (__fastcall *v102)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v103; // rdi
  void (__fastcall *v104)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v105; // rdi
  void (__fastcall *v106)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v107; // rdi
  void (__fastcall *v108)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v109; // rdi
  void (__fastcall *v110)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v111; // rdi
  void (__fastcall *v112)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v113)(__m128i *, __m128i *, __int64); // rax
  __int64 v114; // rdi
  const char *v116; // rax
  char v117; // [rsp+Fh] [rbp-4A9h] BYREF
  std::string *assetType; // [rsp+10h] [rbp-4A8h]
  float prio; // [rsp+1Ch] [rbp-49Ch]
  RBX::BatchThumbnailFetcher::ResolveCallback v120; // [rsp+20h] [rbp-498h] BYREF
  RBX::AsyncHttpQueue::RequestCallback v121; // [rsp+48h] [rbp-470h] BYREF
  void *v122; // [rsp+70h] [rbp-448h]
  char v123; // [rsp+78h] [rbp-440h]
  void *v124; // [rsp+88h] [rbp-430h]
  __int128 v125; // [rsp+90h] [rbp-428h]
  __int64 v126; // [rsp+A0h] [rbp-418h]
  _BYTE v127[24]; // [rsp+A8h] [rbp-410h] BYREF
  void *v128; // [rsp+C0h] [rbp-3F8h]
  RBX::HttpResultJob v129; // [rsp+C8h] [rbp-3F0h]
  __int16 v130; // [rsp+CCh] [rbp-3ECh]
  boost::mutex v131; // [rsp+D0h] [rbp-3E8h] BYREF
  void *v132; // [rsp+F8h] [rbp-3C0h]
  char v133; // [rsp+100h] [rbp-3B8h]
  void *v134; // [rsp+110h] [rbp-3A8h]
  __int128 v135; // [rsp+118h] [rbp-3A0h]
  __int64 v136; // [rsp+128h] [rbp-390h]
  _BYTE v137[24]; // [rsp+130h] [rbp-388h] BYREF
  void *v138; // [rsp+148h] [rbp-370h]
  RBX::HttpResultJob v139; // [rsp+150h] [rbp-368h]
  __int16 v140; // [rsp+154h] [rbp-364h]
  __int128 v141; // [rsp+160h] [rbp-358h] BYREF
  void *ptr; // [rsp+170h] [rbp-348h]
  char v143; // [rsp+178h] [rbp-340h]
  void *v144; // [rsp+188h] [rbp-330h]
  char v145; // [rsp+190h] [rbp-328h]
  void *v146; // [rsp+1A0h] [rbp-318h]
  __int128 v147; // [rsp+1A8h] [rbp-310h]
  boost::detail::function::vtable_base *v148; // [rsp+1B8h] [rbp-300h]
  _BYTE v149[24]; // [rsp+1C0h] [rbp-2F8h] BYREF
  void *v150; // [rsp+1D8h] [rbp-2E0h]
  RBX::HttpResultJob v151; // [rsp+1E0h] [rbp-2D8h]
  __int16 v152; // [rsp+1E4h] [rbp-2D4h]
  __int128 v153; // [rsp+1F0h] [rbp-2C8h] BYREF
  void *v154; // [rsp+200h] [rbp-2B8h]
  char v155; // [rsp+208h] [rbp-2B0h]
  void *v156; // [rsp+218h] [rbp-2A0h]
  char v157; // [rsp+220h] [rbp-298h]
  void *v158; // [rsp+230h] [rbp-288h]
  __int128 v159; // [rsp+238h] [rbp-280h]
  boost::detail::function::vtable_base *v160; // [rsp+248h] [rbp-270h]
  _BYTE v161[24]; // [rsp+250h] [rbp-268h] BYREF
  void *v162; // [rsp+268h] [rbp-250h]
  RBX::HttpResultJob v163; // [rsp+270h] [rbp-248h]
  __int16 v164; // [rsp+274h] [rbp-244h]
  RBX::ContentProvider *v165; // [rsp+278h] [rbp-240h]
  _BYTE v166[16]; // [rsp+280h] [rbp-238h] BYREF
  void *v167; // [rsp+290h] [rbp-228h]
  char v168; // [rsp+298h] [rbp-220h]
  void *v169; // [rsp+2A8h] [rbp-210h]
  char v170; // [rsp+2B0h] [rbp-208h]
  void *v171; // [rsp+2C0h] [rbp-1F8h]
  __int128 v172; // [rsp+2C8h] [rbp-1F0h]
  boost::detail::function::vtable_base *v173; // [rsp+2D8h] [rbp-1E0h]
  __m128i v174; // [rsp+2E0h] [rbp-1D8h] BYREF
  void *obj_ptr; // [rsp+2F0h] [rbp-1C8h]
  unsigned int v176; // [rsp+2F8h] [rbp-1C0h]
  __int16 v177; // [rsp+2FCh] [rbp-1BCh]
  _BYTE v178[16]; // [rsp+300h] [rbp-1B8h] BYREF
  void *v179; // [rsp+310h] [rbp-1A8h]
  char v180; // [rsp+318h] [rbp-1A0h]
  void *v181; // [rsp+328h] [rbp-190h]
  char v182; // [rsp+330h] [rbp-188h]
  void *v183; // [rsp+340h] [rbp-178h]
  int v184; // [rsp+348h] [rbp-170h]
  __int64 v185; // [rsp+350h] [rbp-168h]
  volatile signed __int32 *v186; // [rsp+358h] [rbp-160h]
  boost::detail::function::vtable_base *v187; // [rsp+360h] [rbp-158h]
  __m128i v188; // [rsp+368h] [rbp-150h] BYREF
  void *v189; // [rsp+378h] [rbp-140h]
  RBX::HttpResultJob v190; // [rsp+380h] [rbp-138h]
  __int16 v191; // [rsp+384h] [rbp-134h]
  _BYTE v192[16]; // [rsp+388h] [rbp-130h] BYREF
  void *v193; // [rsp+398h] [rbp-120h]
  char v194; // [rsp+3A0h] [rbp-118h]
  void *v195; // [rsp+3B0h] [rbp-108h]
  char v196; // [rsp+3B8h] [rbp-100h]
  void *v197; // [rsp+3C8h] [rbp-F0h]
  _DWORD v198[4]; // [rsp+3D0h] [rbp-E8h] BYREF
  void *v199; // [rsp+3E0h] [rbp-D8h]
  double v200; // [rsp+3E8h] [rbp-D0h]
  boost::condition_variable v201; // [rsp+3F0h] [rbp-C8h] BYREF
  __int64 v202; // [rsp+448h] [rbp-70h]
  _BYTE v203[24]; // [rsp+450h] [rbp-68h] BYREF
  void *v204; // [rsp+468h] [rbp-50h]
  RBX::HttpResultJob v205; // [rsp+470h] [rbp-48h]
  __int16 v206; // [rsp+474h] [rbp-44h]
  unsigned __int64 v207; // [rsp+480h] [rbp-38h]

  v15 = this;
  v207 = __readfsqword(0x28u);
  v16 = *(unsigned __int8 *)id;
  if ( (v16 & 1) != 0 )
    v17 = *((_QWORD *)id + 1);
  else
    v17 = v16 >> 1;
  CacheItem = 2;
  if ( !v17 )
    return CacheItem;
  v19 = byte_2A34B00;
  prio = COERCE_FLOAT(_mm_cvtsi128_si32(priority));
  assetType = expectedType;
  if ( stru_2A11470.value )
  {
    if ( byte_2A34B00 )
    {
      v165 = this;
      v20 = result;
      if ( (v16 & 1) != 0 )
        v21 = (const char *)*((_QWORD *)id + 2);
      else
        v21 = (char *)id + 1;
      vtable = callback->vtable;
      v24 = boost::function4<void,RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>>::dummy::nonnull;
      if ( !callback->vtable )
        v24 = 0;
      align = 0;
      if ( v24 && vtable )
      {
        v201.internal_mutex.__align = (__int64)&`typeinfo for'boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>;
        *((_WORD *)&v201.internal_mutex.__align + 4) = 1;
        v200 = prio;
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::condition_variable *, __int64, _UNKNOWN **, const RBX::HttpRequestCallback *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &callback->functor,
          &v201,
          3,
          &`typeinfo for'boost::function<void ()(RBX::HttpRequestResult,std::istream *,boost::shared_ptr<std::string const>,boost::shared_ptr<std::exception>)>,
          callback,
          0);
        align = (const void *)v201.internal_mutex.__align;
      }
      v26 = v21;
      result = v20;
      FLog::FastLogFormatted(
        v19,
        "[ContentProvider] content requested: %s. Type: %d, priority: %.1f, result: 0x%p, callback: 0x%p",
        v26,
        httpRequestType,
        prio,
        v20,
        align);
      v15 = v165;
    }
  }
  else if ( byte_2A34B00 )
  {
    if ( (v16 & 1) != 0 )
      v22 = (const char *)*((_QWORD *)id + 2);
    else
      v22 = (char *)id + 1;
    FLog::FastLogS(byte_2A34B00, "[ContentProvider] content requested: %s", v22);
  }
  CacheItem = 2;
  if ( !*((_QWORD *)v15 + 25)
    || (v27 = RBX::DataModel::get((RBX::Instance *)v15)) == 0
    || ((***((void (__fastcall ****)(boost::condition_variable *, _QWORD, RBX::ContentId *, _QWORD))v15 + 25))(
          &v201,
          *((_QWORD *)v15 + 25),
          id,
          *((_QWORD *)v27 + 231)),
        !v201.internal_mutex.__size[0]) )
  {
    if ( !(unsigned int)std::string::compare(id, 0, 10, "rbxtemp://") || !RBX::ContentProvider::formatAssetId(v15, id) )
      return CacheItem;
    if ( !stru_2A1BCD8.value )
    {
      memset(&v201, 0, 24);
      goto LABEL_54;
    }
    v34 = *(unsigned __int8 *)assetFormat;
    v35 = assetType;
    if ( (v34 & 1) != 0 )
    {
      if ( *((_QWORD *)assetFormat + 1) )
      {
LABEL_52:
        std::operator+<char>(&v201, "rbx-format/");
LABEL_54:
        v35 = assetType;
        goto LABEL_57;
      }
    }
    else if ( v34 >> 1 )
    {
      goto LABEL_52;
    }
    memset(&v201, 0, 24);
LABEL_57:
    RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v192, id, v35, (const std::string *)&v201);
    if ( (v201.internal_mutex.__size[0] & 1) != 0 )
      operator delete(*((void **)&v201.internal_mutex.__align + 2));
    if ( RBX::AsyncHttpCache<RBX::CachedContent>::findCacheItem(
           *((RBX::AsyncHttpCache<RBX::CachedContent> **)v15 + 19),
           (const RBX::HttpTarget *)v192,
           result) )
    {
      CacheItem = 1;
      if ( stru_2A11470.value && byte_2A34B00 )
      {
        if ( (*(_BYTE *)id & 1) != 0 )
          v36 = (const char *)*((_QWORD *)id + 2);
        else
          v36 = (char *)id + 1;
        FLog::FastLogFormatted(byte_2A34B00, "[ContentProvider] found content in memory cache: %s", v36);
      }
      goto LABEL_477;
    }
    if ( httpRequestType == RBX::ContentProvider::RequestType::FullAsyncRequest )
    {
LABEL_65:
      v37 = std::string::compare(id, 0, 11, "rbxthumb://");
      v38 = jobType;
      if ( v37 )
      {
        CacheItem = 2;
        if ( httpRequestType == RBX::ContentProvider::RequestType::FullAsyncRequest )
        {
LABEL_70:
          v40 = v38;
          if ( byte_2A34B00 )
          {
            if ( (*(_BYTE *)id & 1) != 0 )
              v41 = (const char *)*((_QWORD *)id + 2);
            else
              v41 = (char *)id + 1;
            FLog::FastLogS(byte_2A34B00, "[ContentProvider] async request: %s", v41);
          }
          v65 = (RBX::AsyncHttpQueue *)*((_QWORD *)v15 + 19);
          if ( *((_QWORD *)v15 + 35) )
          {
            if ( RBX::AsyncHttpQueue::isUrlBad(v65, (const RBX::HttpTarget *)v192) )
              goto LABEL_477;
            v48 = (volatile signed __int32 *)*((_QWORD *)v15 + 2);
            if ( !v48 )
            {
LABEL_483:
              v201.internal_mutex.__align = (__int64)off_2875D28;
              boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v201);
            }
            v66 = *((_DWORD *)v48 + 2);
            do
            {
              if ( !v66 )
                goto LABEL_483;
              v67 = v66;
              v66 = _InterlockedCompareExchange(v48 + 2, v66 + 1, v66);
            }
            while ( v67 != v66 );
            v68 = *((_QWORD *)v15 + 1);
            _InterlockedAdd(v48 + 2, 1u);
            _InterlockedAdd(v48 + 3, 1u);
            if ( !_InterlockedSub(v48 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
            if ( !_InterlockedSub(v48 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
            v69 = (RBX::BatchAssetApi *)*((_QWORD *)v15 + 35);
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v166, (const RBX::HttpTarget *)v192);
            *(_QWORD *)&v172 = v68;
            *((_QWORD *)&v172 + 1) = v48;
            _InterlockedAdd(v48 + 3, 1u);
            v173 = 0;
            v70 = callback->vtable;
            v71 = v40;
            if ( callback->vtable )
            {
              v173 = callback->vtable;
              if ( ((unsigned __int8)v70 & 1) != 0 )
              {
                obj_ptr = callback->functor.bound_memfunc_ptr.obj_ptr;
                v174 = _mm_loadu_si128((const __m128i *)&callback->functor);
              }
              else
              {
                (*(void (__fastcall **)(boost::detail::function::function_buffer *, __m128i *, _QWORD, _QWORD))((unsigned __int64)v70 & 0xFFFFFFFFFFFFFFFELL))(
                  &callback->functor,
                  &v174,
                  0,
                  v40);
                v71 = v40;
              }
            }
            v176 = v71;
            LOBYTE(v177) = useHttpCaching;
            HIBYTE(v177) = useMemoryCaching;
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v153, (const RBX::HttpTarget *)v166);
            v159 = v172;
            if ( *((_QWORD *)&v172 + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v172 + 1) + 12LL), 1u);
            v160 = 0;
            if ( v173 )
            {
              v160 = v173;
              if ( ((unsigned __int8)v173 & 1) != 0 )
              {
                *(_QWORD *)&v161[16] = obj_ptr;
                *(__m128i *)v161 = _mm_loadu_si128(&v174);
              }
              else
              {
                (*(void (__fastcall **)(__m128i *, _BYTE *, _QWORD))((unsigned __int64)v173 & 0xFFFFFFFFFFFFFFFELL))(
                  &v174,
                  v161,
                  0);
              }
            }
            WORD2(v162) = v177;
            LODWORD(v162) = v176;
            v120.vtable = 0;
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v141, (const RBX::HttpTarget *)&v153);
            v147 = v159;
            if ( *((_QWORD *)&v159 + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v159 + 1) + 12LL), 1u);
            v148 = 0;
            if ( v160 )
            {
              v148 = v160;
              if ( ((unsigned __int8)v160 & 1) != 0 )
              {
                *(_QWORD *)&v149[16] = *(_QWORD *)&v161[16];
                *(__m128i *)v149 = _mm_loadu_si128((const __m128i *)v161);
              }
              else
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))((unsigned __int64)v160 & 0xFFFFFFFFFFFFFFFELL))(
                  v161,
                  v149,
                  0);
              }
            }
            WORD2(v150) = WORD2(v162);
            LODWORD(v150) = (_DWORD)v162;
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v121, (const RBX::HttpTarget *)&v141);
            v125 = v147;
            if ( *((_QWORD *)&v147 + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v147 + 1) + 12LL), 1u);
            v126 = 0;
            if ( v148 )
            {
              v126 = (__int64)v148;
              if ( ((unsigned __int8)v148 & 1) != 0 )
              {
                *(_QWORD *)&v127[16] = *(_QWORD *)&v149[16];
                *(__m128i *)v127 = _mm_loadu_si128((const __m128i *)v149);
              }
              else
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))((unsigned __int64)v148 & 0xFFFFFFFFFFFFFFFELL))(
                  v149,
                  v127,
                  0);
              }
            }
            WORD2(v128) = WORD2(v150);
            LODWORD(v128) = (_DWORD)v150;
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v131, (const RBX::HttpTarget *)&v121);
            v135 = v125;
            if ( *((_QWORD *)&v125 + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v125 + 1) + 12LL), 1u);
            v136 = 0;
            if ( v126 )
            {
              v136 = v126;
              if ( (v126 & 1) != 0 )
              {
                *(_QWORD *)&v137[16] = *(_QWORD *)&v127[16];
                *(__m128i *)v137 = _mm_loadu_si128((const __m128i *)v127);
              }
              else
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v126 & 0xFFFFFFFFFFFFFFFELL))(v127, v137, 0);
              }
            }
            WORD2(v138) = WORD2(v128);
            LODWORD(v138) = (_DWORD)v128;
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v201, (const RBX::HttpTarget *)&v131);
            *((_OWORD *)&v201.cond.__align + 2) = v135;
            if ( *((_QWORD *)&v135 + 1) )
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 12LL), 1u);
            v202 = 0;
            if ( v136 )
            {
              v202 = v136;
              if ( (v136 & 1) != 0 )
              {
                *(_QWORD *)&v203[16] = *(_QWORD *)&v137[16];
                *(__m128i *)v203 = _mm_loadu_si128((const __m128i *)v137);
              }
              else
              {
                (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(v136 & 0xFFFFFFFFFFFFFFFELL))(v137, v203, 0);
              }
            }
            WORD2(v204) = WORD2(v138);
            LODWORD(v204) = (_DWORD)v138;
            v99 = (__m128i *)operator new(0x80u);
            RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v99, (const RBX::HttpTarget *)&v201);
            v99[4].m128i_i64[1] = *(&v201.cond.__align + 4);
            v100 = *(&v201.cond.__align + 5);
            v99[5].m128i_i64[0] = *(&v201.cond.__align + 5);
            if ( v100 )
              _InterlockedAdd((volatile signed __int32 *)(v100 + 12), 1u);
            v99[5].m128i_i64[1] = 0;
            v101 = v202;
            if ( v202 )
            {
              v99[5].m128i_i64[1] = v202;
              if ( (v101 & 1) != 0 )
              {
                v99[7].m128i_i64[0] = *(_QWORD *)&v203[16];
                v99[6] = _mm_loadu_si128((const __m128i *)v203);
                v99[7].m128i_i32[2] = (int)v204;
                v99[7].m128i_i16[6] = WORD2(v204);
                v120.functor.obj_ptr = v99;
              }
              else
              {
                (*(void (__fastcall **)(_BYTE *, __m128i *, _QWORD))(v101 & 0xFFFFFFFFFFFFFFFELL))(v203, v99 + 6, 0);
                v101 = v202;
                v99[7].m128i_i16[6] = WORD2(v204);
                v99[7].m128i_i32[2] = (int)v204;
                v120.functor.obj_ptr = v99;
                if ( !v101 )
                  goto LABEL_385;
              }
              if ( (v101 & 1) == 0 )
              {
                v102 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v101 & 0xFFFFFFFFFFFFFFFELL);
                if ( v102 )
                  v102(v203, v203, 2);
              }
              v202 = 0;
            }
            else
            {
              v99[7].m128i_i16[6] = WORD2(v204);
              v99[7].m128i_i32[2] = (int)v204;
              v120.functor.obj_ptr = v99;
            }
LABEL_385:
            v103 = *(&v201.cond.__align + 5);
            if ( *(&v201.cond.__align + 5)
              && !_InterlockedSub((volatile signed __int32 *)(*(&v201.cond.__align + 5) + 12), 1u) )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 24LL))(v103);
            }
            if ( (v201.cond.__size[8] & 1) != 0 )
            {
              operator delete(*((void **)&v201.cond.__align + 3));
              if ( (v201.internal_mutex.__size[24] & 1) == 0 )
              {
LABEL_390:
                if ( (v201.internal_mutex.__size[0] & 1) == 0 )
                  goto LABEL_392;
                goto LABEL_391;
              }
            }
            else if ( (v201.internal_mutex.__size[24] & 1) == 0 )
            {
              goto LABEL_390;
            }
            operator delete((void *)v201.cond.__data.__wseq);
            if ( (v201.internal_mutex.__size[0] & 1) == 0 )
            {
LABEL_392:
              if ( v136 )
              {
                if ( (v136 & 1) == 0 )
                {
                  v104 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v136 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v104 )
                    v104(v137, v137, 2);
                }
                v136 = 0;
              }
              v105 = *((_QWORD *)&v135 + 1);
              if ( *((_QWORD *)&v135 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 24LL))(v105);
              }
              if ( (v133 & 1) != 0 )
              {
                operator delete(v134);
                if ( (v131.m.__size[24] & 1) == 0 )
                {
LABEL_402:
                  if ( (v131.m.__size[0] & 1) == 0 )
                    goto LABEL_404;
                  goto LABEL_403;
                }
              }
              else if ( (v131.m.__size[24] & 1) == 0 )
              {
                goto LABEL_402;
              }
              operator delete(v132);
              if ( (v131.m.__size[0] & 1) == 0 )
              {
LABEL_404:
                if ( v126 )
                {
                  if ( (v126 & 1) == 0 )
                  {
                    v106 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v126 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v106 )
                      v106(v127, v127, 2);
                  }
                  v126 = 0;
                }
                v107 = *((_QWORD *)&v125 + 1);
                if ( *((_QWORD *)&v125 + 1)
                  && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v125 + 1) + 12LL), 1u) )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 24LL))(v107);
                }
                if ( (v123 & 1) != 0 )
                {
                  operator delete(v124);
                  if ( (*(&v121.functor.data + 16) & 1) == 0 )
                  {
LABEL_414:
                    if ( ((__int64)v121.vtable & 1) == 0 )
                      goto LABEL_416;
                    goto LABEL_415;
                  }
                }
                else if ( (*(&v121.functor.data + 16) & 1) == 0 )
                {
                  goto LABEL_414;
                }
                operator delete(v122);
                if ( ((__int64)v121.vtable & 1) == 0 )
                {
LABEL_416:
                  v120.vtable = (boost::detail::function::vtable_base *)off_28A3AF0;
                  if ( v148 )
                  {
                    if ( ((unsigned __int8)v148 & 1) == 0 )
                    {
                      v108 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v148
                                                                              & 0xFFFFFFFFFFFFFFFELL);
                      if ( v108 )
                        v108(v149, v149, 2);
                    }
                    v148 = 0;
                  }
                  v109 = *((_QWORD *)&v147 + 1);
                  if ( *((_QWORD *)&v147 + 1)
                    && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v147 + 1) + 12LL), 1u) )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 24LL))(v109);
                  }
                  if ( (v145 & 1) != 0 )
                  {
                    operator delete(v146);
                    if ( (v143 & 1) == 0 )
                    {
LABEL_426:
                      if ( (v141 & 1) == 0 )
                        goto LABEL_428;
                      goto LABEL_427;
                    }
                  }
                  else if ( (v143 & 1) == 0 )
                  {
                    goto LABEL_426;
                  }
                  operator delete(v144);
                  if ( (v141 & 1) == 0 )
                  {
LABEL_428:
                    if ( v160 )
                    {
                      if ( ((unsigned __int8)v160 & 1) == 0 )
                      {
                        v110 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)v160
                                                                                & 0xFFFFFFFFFFFFFFFELL);
                        if ( v110 )
                          v110(v161, v161, 2);
                      }
                      v160 = 0;
                    }
                    v111 = *((_QWORD *)&v159 + 1);
                    if ( *((_QWORD *)&v159 + 1)
                      && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v159 + 1) + 12LL), 1u) )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 24LL))(v111);
                    }
                    if ( (v157 & 1) != 0 )
                    {
                      operator delete(v158);
                      if ( (v155 & 1) == 0 )
                      {
LABEL_438:
                        if ( (v153 & 1) == 0 )
                          goto LABEL_440;
                        goto LABEL_439;
                      }
                    }
                    else if ( (v155 & 1) == 0 )
                    {
                      goto LABEL_438;
                    }
                    operator delete(v156);
                    if ( (v153 & 1) == 0 )
                    {
LABEL_440:
                      RBX::BatchAssetApi::resolveAsset(
                        v69,
                        (const RBX::HttpTarget *)v192,
                        prio,
                        (RBX::BatchAssetApi::ResolveCallback *)&v120);
                      if ( v120.vtable )
                      {
                        if ( ((__int64)v120.vtable & 1) == 0 )
                        {
                          v112 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v120.vtable & 0xFFFFFFFFFFFFFFFELL);
                          if ( v112 )
                            v112(&v120.functor, &v120.functor, 2);
                        }
                        v120.vtable = 0;
                      }
                      if ( v173 )
                      {
                        if ( ((unsigned __int8)v173 & 1) == 0 )
                        {
                          v113 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v173
                                                                                      & 0xFFFFFFFFFFFFFFFELL);
                          if ( v113 )
                            v113(&v174, &v174, 2);
                        }
                        v173 = 0;
                      }
                      v114 = *((_QWORD *)&v172 + 1);
                      if ( *((_QWORD *)&v172 + 1)
                        && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v172 + 1) + 12LL), 1u) )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 24LL))(v114);
                      }
                      if ( (v170 & 1) != 0 )
                      {
                        operator delete(v171);
                        if ( (v168 & 1) == 0 )
                        {
LABEL_455:
                          if ( (v166[0] & 1) == 0 )
                            goto LABEL_456;
                          goto LABEL_475;
                        }
                      }
                      else if ( (v168 & 1) == 0 )
                      {
                        goto LABEL_455;
                      }
                      operator delete(v169);
                      if ( (v166[0] & 1) == 0 )
                      {
LABEL_456:
                        if ( !_InterlockedSub(v48 + 3, 1u) )
                          goto LABEL_318;
LABEL_476:
                        CacheItem = 0;
                        goto LABEL_477;
                      }
LABEL_475:
                      operator delete(v167);
                      if ( !_InterlockedSub(v48 + 3, 1u) )
                        goto LABEL_318;
                      goto LABEL_476;
                    }
LABEL_439:
                    operator delete(v154);
                    goto LABEL_440;
                  }
LABEL_427:
                  operator delete(ptr);
                  goto LABEL_428;
                }
LABEL_415:
                operator delete(*((void **)&v121.functor.data + 1));
                goto LABEL_416;
              }
LABEL_403:
              operator delete(*((void **)&v131.m.__align + 2));
              goto LABEL_404;
            }
LABEL_391:
            operator delete(*((void **)&v201.internal_mutex.__align + 2));
            goto LABEL_392;
          }
          memset(&v201, 0, 24);
          RBX::AsyncHttpQueue::asyncRequest(
            v65,
            (const RBX::HttpTarget *)v192,
            (const std::string *)&v201,
            _mm_cvtsi32_si128(LODWORD(prio)),
            callback,
            v40,
            RBX::HttpRequestType::Http_RequestContentProvider,
            0,
            useHttpCaching,
            useMemoryCaching);
          if ( (v201.internal_mutex.__size[0] & 1) != 0 )
            operator delete(*((void **)&v201.internal_mutex.__align + 2));
LABEL_338:
          CacheItem = 0;
          if ( (v196 & 1) == 0 )
            goto LABEL_478;
          goto LABEL_339;
        }
        if ( httpRequestType != RBX::ContentProvider::RequestType::SyncHttpRequest )
        {
          if ( httpRequestType != RBX::ContentProvider::RequestType::AsyncHttpRequest )
            goto LABEL_477;
          v39 = std::string::compare(id, 0, 4, "http");
          v38 = jobType;
          if ( v39 )
            goto LABEL_477;
          goto LABEL_70;
        }
        v153 = 0;
        *(_OWORD *)&v120.vtable = 0;
        boost::mutex::mutex(&v131);
        boost::condition_variable::condition_variable(&v201);
        v117 = 0;
        v60 = (RBX::AsyncHttpQueue *)*((_QWORD *)v15 + 19);
        v141 = 0;
        ptr = 0;
        v61 = operator new(0x30u);
        *v61 = v198;
        v61[1] = &v120;
        v61[2] = &v153;
        v61[3] = &v131;
        v61[4] = &v117;
        v61[5] = &v201;
        v121.functor.obj_ptr = v61;
        v121.vtable = (boost::detail::function::vtable_base *)&off_28A3B10;
        RBX::AsyncHttpQueue::asyncRequest(
          v60,
          (const RBX::HttpTarget *)v192,
          (const std::string *)&v141,
          _mm_cvtsi32_si128(LODWORD(prio)),
          &v121,
          0,
          RBX::HttpRequestType::Http_RequestContentProvider,
          0,
          useHttpCaching,
          useMemoryCaching);
        if ( v121.vtable )
        {
          if ( ((__int64)v121.vtable & 1) == 0 )
          {
            v62 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v121.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v62 )
              v62(&v121.functor, &v121.functor, 2);
          }
          v121.vtable = 0;
        }
        if ( (v141 & 1) != 0 )
          operator delete(ptr);
        if ( !v117 )
        {
          v121.vtable = (boost::detail::function::vtable_base *)&v131;
          v121.functor.data = 0;
          boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v121);
          while ( !v117 )
            boost::condition_variable::wait(&v201, (boost::unique_lock<boost::mutex> *)&v121);
          if ( v121.functor.data )
            boost::mutex::unlock((boost::mutex *)v121.vtable);
        }
        if ( (_QWORD)v153 )
        {
          v116 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v153 + 16LL))(v153);
          RBX::throw_runtime_error("%s", v116);
        }
        if ( result )
        {
          v78 = v120.vtable;
          v79 = (boost::detail::sp_counted_base *)v120.functor.obj_ptr;
          if ( v120.functor.obj_ptr )
            _InterlockedAdd((volatile signed __int32 *)v120.functor.obj_ptr + 2, 1u);
          result->data.px = v78;
          pi = result->data.pn.pi_;
          result->data.pn.pi_ = v79;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        CacheItem = v198[0];
        while ( pthread_mutex_destroy(&v201.internal_mutex) == 4 )
          ;
        while ( pthread_cond_destroy(&v201.cond) == 4 )
          ;
        while ( pthread_mutex_destroy(&v131.m) == 4 )
          ;
        v81 = (volatile signed __int32 *)v120.functor.obj_ptr;
        if ( v120.functor.obj_ptr )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v120.functor.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
            if ( !_InterlockedSub(v81 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
          }
        }
        v82 = (volatile signed __int32 *)*((_QWORD *)&v153 + 1);
        if ( *((_QWORD *)&v153 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v153 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
            if ( !_InterlockedSub(v82 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
          }
        }
LABEL_477:
        if ( (v196 & 1) == 0 )
        {
LABEL_478:
          if ( (v194 & 1) == 0 )
          {
LABEL_479:
            if ( (v192[0] & 1) == 0 )
              return CacheItem;
LABEL_480:
            operator delete(v193);
            return CacheItem;
          }
LABEL_340:
          operator delete(v195);
          if ( (v192[0] & 1) == 0 )
            return CacheItem;
          goto LABEL_480;
        }
LABEL_339:
        operator delete(v197);
        if ( (v194 & 1) == 0 )
          goto LABEL_479;
        goto LABEL_340;
      }
      if ( httpRequestType != RBX::ContentProvider::RequestType::AsyncHttpRequest )
      {
        if ( (*(_BYTE *)id & 1) != 0 )
          v59 = (const char *)*((_QWORD *)id + 2);
        else
          v59 = (char *)id + 1;
        CacheItem = 2;
        RBX::StandardOut::printf(
          MESSAGE_ERROR,
          "%s request failed: batch thumbnail fetching only supports async requests",
          v59);
        goto LABEL_477;
      }
      CacheItem = 2;
      if ( RBX::AsyncHttpQueue::isUrlBad(*((RBX::AsyncHttpQueue **)v15 + 19), (const RBX::HttpTarget *)v192) )
        goto LABEL_477;
      v48 = (volatile signed __int32 *)*((_QWORD *)v15 + 2);
      if ( !v48 )
      {
LABEL_482:
        v201.internal_mutex.__align = (__int64)off_2875D28;
        boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v201);
      }
      v49 = *((_DWORD *)v48 + 2);
      do
      {
        if ( !v49 )
          goto LABEL_482;
        v50 = v49;
        v49 = _InterlockedCompareExchange(v48 + 2, v49 + 1, v49);
      }
      while ( v50 != v49 );
      v51 = callback;
      v52 = *((_QWORD *)v15 + 1);
      _InterlockedAdd(v48 + 2, 1u);
      _InterlockedAdd(v48 + 3, 1u);
      if ( !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
      if ( !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
      v53 = (RBX::BatchThumbnailFetcher *)*((_QWORD *)v15 + 37);
      std::string::basic_string(v198, id, 11, -1, id);
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v178, (const RBX::HttpTarget *)v192);
      v184 = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(prio)));
      v185 = v52;
      v186 = v48;
      _InterlockedAdd(v48 + 3, 1u);
      v187 = 0;
      v54 = v51->vtable;
      if ( v51->vtable )
      {
        v187 = v51->vtable;
        if ( ((unsigned __int8)v54 & 1) != 0 )
        {
          v189 = v51->functor.bound_memfunc_ptr.obj_ptr;
          v188 = _mm_loadu_si128((const __m128i *)&v51->functor);
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, __m128i *, _QWORD))((unsigned __int64)v54
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
            &v51->functor,
            &v188,
            0);
        }
      }
      v190 = jobType;
      LOBYTE(v191) = useHttpCaching;
      HIBYTE(v191) = useMemoryCaching;
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v153, (const RBX::HttpTarget *)v178);
      LODWORD(v159) = v184;
      *((_QWORD *)&v159 + 1) = v185;
      v160 = (boost::detail::function::vtable_base *)v186;
      if ( v186 )
        _InterlockedAdd(v186 + 3, 1u);
      *(_QWORD *)v161 = 0;
      if ( v187 )
      {
        *(_QWORD *)v161 = v187;
        if ( ((unsigned __int8)v187 & 1) != 0 )
        {
          v162 = v189;
          *(__m128i *)&v161[8] = _mm_loadu_si128(&v188);
        }
        else
        {
          (*(void (__fastcall **)(__m128i *, _BYTE *, _QWORD))((unsigned __int64)v187 & 0xFFFFFFFFFFFFFFFELL))(
            &v188,
            &v161[8],
            0);
        }
      }
      v164 = v191;
      v163 = v190;
      v120.vtable = 0;
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v141, (const RBX::HttpTarget *)&v153);
      LODWORD(v147) = v159;
      *((_QWORD *)&v147 + 1) = *((_QWORD *)&v159 + 1);
      v148 = v160;
      if ( v160 )
        _InterlockedAdd((volatile signed __int32 *)&v160[1].manager + 1, 1u);
      *(_QWORD *)v149 = 0;
      if ( *(_QWORD *)v161 )
      {
        *(_QWORD *)v149 = *(_QWORD *)v161;
        if ( (v161[0] & 1) != 0 )
        {
          v150 = v162;
          *(__m128i *)&v149[8] = _mm_loadu_si128((const __m128i *)&v161[8]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v161 & 0xFFFFFFFFFFFFFFFELL))(
            &v161[8],
            &v149[8],
            0);
        }
      }
      v152 = v164;
      v151 = v163;
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v121, (const RBX::HttpTarget *)&v141);
      LODWORD(v125) = v147;
      *((_QWORD *)&v125 + 1) = *((_QWORD *)&v147 + 1);
      v126 = (__int64)v148;
      if ( v148 )
        _InterlockedAdd((volatile signed __int32 *)&v148[1].manager + 1, 1u);
      *(_QWORD *)v127 = 0;
      if ( *(_QWORD *)v149 )
      {
        *(_QWORD *)v127 = *(_QWORD *)v149;
        if ( (v149[0] & 1) != 0 )
        {
          v128 = v150;
          *(__m128i *)&v127[8] = _mm_loadu_si128((const __m128i *)&v149[8]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v149 & 0xFFFFFFFFFFFFFFFELL))(
            &v149[8],
            &v127[8],
            0);
        }
      }
      v130 = v152;
      v129 = v151;
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v131, (const RBX::HttpTarget *)&v121);
      LODWORD(v135) = v125;
      *((_QWORD *)&v135 + 1) = *((_QWORD *)&v125 + 1);
      v136 = v126;
      if ( v126 )
        _InterlockedAdd((volatile signed __int32 *)(v126 + 12), 1u);
      *(_QWORD *)v137 = 0;
      if ( *(_QWORD *)v127 )
      {
        *(_QWORD *)v137 = *(_QWORD *)v127;
        if ( (v127[0] & 1) != 0 )
        {
          v138 = v128;
          *(__m128i *)&v137[8] = _mm_loadu_si128((const __m128i *)&v127[8]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v127 & 0xFFFFFFFFFFFFFFFELL))(
            &v127[8],
            &v137[8],
            0);
        }
      }
      v140 = v130;
      v139 = v129;
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v201, (const RBX::HttpTarget *)&v131);
      v201.cond.__data.__g1_orig_size = v135;
      *(&v201.cond.__align + 5) = *((_QWORD *)&v135 + 1);
      v202 = v136;
      if ( v136 )
        _InterlockedAdd((volatile signed __int32 *)(v136 + 12), 1u);
      *(_QWORD *)v203 = 0;
      if ( *(_QWORD *)v137 )
      {
        *(_QWORD *)v203 = *(_QWORD *)v137;
        if ( (v137[0] & 1) != 0 )
        {
          v204 = v138;
          *(__m128i *)&v203[8] = _mm_loadu_si128((const __m128i *)&v137[8]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)v137 & 0xFFFFFFFFFFFFFFFELL))(
            &v137[8],
            &v203[8],
            0);
        }
      }
      v206 = v140;
      v205 = v139;
      v83 = (char *)operator new(0x88u);
      RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v83, (const RBX::HttpTarget *)&v201);
      *((_DWORD *)v83 + 18) = v201.cond.__data.__g1_orig_size;
      *((_QWORD *)v83 + 10) = *(&v201.cond.__align + 5);
      v84 = v202;
      *((_QWORD *)v83 + 11) = v202;
      if ( v84 )
        _InterlockedAdd((volatile signed __int32 *)(v84 + 12), 1u);
      *((_QWORD *)v83 + 12) = 0;
      v85 = *(_QWORD *)v203;
      if ( *(_QWORD *)v203 )
      {
        *((_QWORD *)v83 + 12) = *(_QWORD *)v203;
        if ( (v85 & 1) != 0 )
        {
          *((_QWORD *)v83 + 15) = v204;
          *(__m128i *)(v83 + 104) = _mm_loadu_si128((const __m128i *)&v203[8]);
          *((_DWORD *)v83 + 32) = v205;
          *((_WORD *)v83 + 66) = v206;
          v120.functor.obj_ptr = v83;
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v203[8], v83 + 104, 0);
          v85 = *(_QWORD *)v203;
          *((_WORD *)v83 + 66) = v206;
          *((_DWORD *)v83 + 32) = v205;
          v120.functor.obj_ptr = v83;
          if ( !v85 )
            goto LABEL_245;
        }
        if ( (v85 & 1) == 0 )
        {
          v86 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v85 & 0xFFFFFFFFFFFFFFFELL);
          if ( v86 )
            v86(&v203[8], &v203[8], 2);
        }
        *(_QWORD *)v203 = 0;
      }
      else
      {
        *((_WORD *)v83 + 66) = v206;
        *((_DWORD *)v83 + 32) = v205;
        v120.functor.obj_ptr = v83;
      }
LABEL_245:
      v87 = v202;
      if ( v202 && !_InterlockedSub((volatile signed __int32 *)(v202 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 24LL))(v87);
      if ( (v201.cond.__size[8] & 1) != 0 )
      {
        operator delete(*((void **)&v201.cond.__align + 3));
        if ( (v201.internal_mutex.__size[24] & 1) == 0 )
        {
LABEL_250:
          if ( (v201.internal_mutex.__size[0] & 1) == 0 )
            goto LABEL_252;
          goto LABEL_251;
        }
      }
      else if ( (v201.internal_mutex.__size[24] & 1) == 0 )
      {
        goto LABEL_250;
      }
      operator delete((void *)v201.cond.__data.__wseq);
      if ( (v201.internal_mutex.__size[0] & 1) == 0 )
      {
LABEL_252:
        if ( *(_QWORD *)v137 )
        {
          if ( (v137[0] & 1) == 0 )
          {
            v88 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v137 & 0xFFFFFFFFFFFFFFFELL);
            if ( v88 )
              v88(&v137[8], &v137[8], 2);
          }
          *(_QWORD *)v137 = 0;
        }
        v89 = v136;
        if ( v136 && !_InterlockedSub((volatile signed __int32 *)(v136 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 24LL))(v89);
        if ( (v133 & 1) != 0 )
        {
          operator delete(v134);
          if ( (v131.m.__size[24] & 1) == 0 )
          {
LABEL_262:
            if ( (v131.m.__size[0] & 1) == 0 )
              goto LABEL_264;
            goto LABEL_263;
          }
        }
        else if ( (v131.m.__size[24] & 1) == 0 )
        {
          goto LABEL_262;
        }
        operator delete(v132);
        if ( (v131.m.__size[0] & 1) == 0 )
        {
LABEL_264:
          if ( *(_QWORD *)v127 )
          {
            if ( (v127[0] & 1) == 0 )
            {
              v90 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v127 & 0xFFFFFFFFFFFFFFFELL);
              if ( v90 )
                v90(&v127[8], &v127[8], 2);
            }
            *(_QWORD *)v127 = 0;
          }
          v91 = v126;
          if ( v126 && !_InterlockedSub((volatile signed __int32 *)(v126 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 24LL))(v91);
          if ( (v123 & 1) != 0 )
          {
            operator delete(v124);
            if ( (*(&v121.functor.data + 16) & 1) == 0 )
            {
LABEL_274:
              if ( ((__int64)v121.vtable & 1) == 0 )
                goto LABEL_276;
              goto LABEL_275;
            }
          }
          else if ( (*(&v121.functor.data + 16) & 1) == 0 )
          {
            goto LABEL_274;
          }
          operator delete(v122);
          if ( ((__int64)v121.vtable & 1) == 0 )
          {
LABEL_276:
            v120.vtable = (boost::detail::function::vtable_base *)&off_28A3AD0;
            if ( *(_QWORD *)v149 )
            {
              if ( (v149[0] & 1) == 0 )
              {
                v92 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v149 & 0xFFFFFFFFFFFFFFFELL);
                if ( v92 )
                  v92(&v149[8], &v149[8], 2);
              }
              *(_QWORD *)v149 = 0;
            }
            v93 = v148;
            if ( v148 && !_InterlockedSub((volatile signed __int32 *)&v148[1].manager + 1, 1u) )
              (*((void (__fastcall **)(boost::detail::function::vtable_base *))v93->manager + 3))(v93);
            if ( (v145 & 1) != 0 )
            {
              operator delete(v146);
              if ( (v143 & 1) == 0 )
              {
LABEL_286:
                if ( (v141 & 1) == 0 )
                  goto LABEL_288;
                goto LABEL_287;
              }
            }
            else if ( (v143 & 1) == 0 )
            {
              goto LABEL_286;
            }
            operator delete(v144);
            if ( (v141 & 1) == 0 )
            {
LABEL_288:
              if ( *(_QWORD *)v161 )
              {
                if ( (v161[0] & 1) == 0 )
                {
                  v94 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v161 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v94 )
                    v94(&v161[8], &v161[8], 2);
                }
                *(_QWORD *)v161 = 0;
              }
              v95 = v160;
              if ( v160 && !_InterlockedSub((volatile signed __int32 *)&v160[1].manager + 1, 1u) )
                (*((void (__fastcall **)(boost::detail::function::vtable_base *))v95->manager + 3))(v95);
              if ( (v157 & 1) != 0 )
              {
                operator delete(v158);
                if ( (v155 & 1) == 0 )
                {
LABEL_298:
                  if ( (v153 & 1) == 0 )
                    goto LABEL_300;
                  goto LABEL_299;
                }
              }
              else if ( (v155 & 1) == 0 )
              {
                goto LABEL_298;
              }
              operator delete(v156);
              if ( (v153 & 1) == 0 )
              {
LABEL_300:
                RBX::BatchThumbnailFetcher::getThumbnailUrl(v53, (const std::string *)v198, &v120);
                if ( v120.vtable )
                {
                  if ( ((__int64)v120.vtable & 1) == 0 )
                  {
                    v96 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v120.vtable & 0xFFFFFFFFFFFFFFFELL);
                    if ( v96 )
                      v96(&v120.functor, &v120.functor, 2);
                  }
                  v120.vtable = 0;
                }
                if ( v187 )
                {
                  if ( ((unsigned __int8)v187 & 1) == 0 )
                  {
                    v97 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v187
                                                                               & 0xFFFFFFFFFFFFFFFELL);
                    if ( v97 )
                      v97(&v188, &v188, 2);
                  }
                  v187 = 0;
                }
                v98 = v186;
                if ( v186 && !_InterlockedSub(v186 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 24LL))(v98);
                if ( (v182 & 1) != 0 )
                {
                  operator delete(v183);
                  if ( (v180 & 1) == 0 )
                  {
LABEL_315:
                    if ( (v178[0] & 1) == 0 )
                      goto LABEL_316;
                    goto LABEL_336;
                  }
                }
                else if ( (v180 & 1) == 0 )
                {
                  goto LABEL_315;
                }
                operator delete(v181);
                if ( (v178[0] & 1) == 0 )
                {
LABEL_316:
                  if ( (v198[0] & 1) == 0 )
                    goto LABEL_317;
                  goto LABEL_337;
                }
LABEL_336:
                operator delete(v179);
                if ( (v198[0] & 1) == 0 )
                {
LABEL_317:
                  if ( _InterlockedSub(v48 + 3, 1u) )
                    goto LABEL_338;
                  goto LABEL_318;
                }
LABEL_337:
                operator delete(v199);
                if ( _InterlockedSub(v48 + 3, 1u) )
                  goto LABEL_338;
LABEL_318:
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
                CacheItem = 0;
                goto LABEL_477;
              }
LABEL_299:
              operator delete(v154);
              goto LABEL_300;
            }
LABEL_287:
            operator delete(ptr);
            goto LABEL_288;
          }
LABEL_275:
          operator delete(*((void **)&v121.functor.data + 1));
          goto LABEL_276;
        }
LABEL_263:
        operator delete(*((void **)&v131.m.__align + 2));
        goto LABEL_264;
      }
LABEL_251:
      operator delete(*((void **)&v201.internal_mutex.__align + 2));
      goto LABEL_252;
    }
    if ( (unsigned int)std::string::compare(id, 0, 11, "rbxasset://") )
    {
      if ( !(unsigned int)std::string::compare(id, 0, 4, "http") )
        goto LABEL_65;
      RBX::findHashFile((RBX *)&v201, id);
      v42 = &v201;
      v43 = boost::make_shared<std::string,std::string>((std::string *)&v201);
      v44 = (std::string *)*(&v131.m.__align + 1);
      v45 = (unsigned __int8 *)v131.m.__align;
      *(_OWORD *)&v131.m.__data.__lock = 0;
      assetType = v44;
      if ( (v201.internal_mutex.__size[0] & 1) != 0 )
      {
        operator delete(*((void **)&v201.internal_mutex.__align + 2));
        v44 = assetType;
      }
      v46 = *v45;
      if ( (v46 & 1) != 0 )
      {
        if ( !*((_QWORD *)v45 + 1) )
        {
LABEL_79:
          v47 = 1;
          LODWORD(v165) = 1;
          if ( !v44 )
            goto LABEL_161;
          goto LABEL_158;
        }
      }
      else if ( !(v46 >> 1) )
      {
        goto LABEL_79;
      }
      v63 = (RBX::AsyncHttpCache<RBX::CachedContent> *)*((_QWORD *)v15 + 19);
      if ( v44 )
      {
        _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
        *(_OWORD *)&v201.internal_mutex.__data.__lock = 0;
        *(&v201.internal_mutex.__align + 2) = (__int64)v45;
        v201.internal_mutex.__data.__list.__prev = (__pthread_internal_list *)v44;
        _InterlockedAdd((volatile signed __int32 *)v44 + 2, 1u);
      }
      else
      {
        *(_OWORD *)&v201.internal_mutex.__data.__lock = 0;
        *((_OWORD *)&v201.internal_mutex.__align + 1) = (unsigned __int64)v45;
      }
      v72 = result;
      RBX::AsyncHttpCache<RBX::CachedContent>::insertCacheItem(
        v63,
        (const RBX::HttpTarget *)v192,
        (const RBX::CachedContent *)&v201);
      prev = (volatile signed __int32 *)v201.internal_mutex.__data.__list.__prev;
      if ( v201.internal_mutex.__data.__list.__prev )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v201.internal_mutex.__data.__list.__prev->__next, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 16LL))(prev);
          if ( !_InterlockedSub(prev + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)prev + 24LL))(prev);
        }
      }
      v74 = (volatile signed __int32 *)*(&v201.internal_mutex.__align + 1);
      if ( *(&v201.internal_mutex.__align + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(&v201.internal_mutex.__align + 1) + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 16LL))(v74);
          if ( !_InterlockedSub(v74 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
        }
      }
      if ( assetType )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)assetType + 2, 1u) )
        {
          (*(void (__fastcall **)(std::string *))(*(_QWORD *)assetType + 16LL))(assetType);
          if ( !_InterlockedSub((volatile signed __int32 *)assetType + 3, 1u) )
            (*(void (__fastcall **)(std::string *))(*(_QWORD *)assetType + 24LL))(assetType);
        }
      }
      v42 = (boost::condition_variable *)v192;
      result = v72;
      LODWORD(v165) = RBX::AsyncHttpCache<RBX::CachedContent>::findCacheItem(
                        *((RBX::AsyncHttpCache<RBX::CachedContent> **)v15 + 19),
                        (const RBX::HttpTarget *)v192,
                        v72);
      v47 = 0;
      v44 = assetType;
      if ( !assetType )
      {
LABEL_161:
        v75 = v47 == 0;
        CacheItem = (unsigned int)v165;
        if ( v75 )
          goto LABEL_477;
        goto LABEL_65;
      }
LABEL_158:
      if ( !_InterlockedSub((volatile signed __int32 *)v44 + 2, 1u) )
      {
        v43.px = *(boost::shared_ptr<std::string >::element_type **)v44;
        assetType = v44;
        (*((void (__fastcall **)(std::string *, boost::condition_variable *, boost::detail::sp_counted_base *))v43.px + 2))(
          v44,
          v42,
          v43.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)assetType + 3, 1u) )
          (*(void (__fastcall **)(std::string *))(*(_QWORD *)assetType + 24LL))(assetType);
      }
      goto LABEL_161;
    }
    RBX::ContentProvider::findAsset((RBX::ContentProvider *)&v201, id);
    v55 = &v201;
    v56 = boost::make_shared<std::string,std::string>((std::string *)&v201);
    v57 = *(_OWORD *)&v131.m.__data.__lock;
    *(_OWORD *)&v131.m.__data.__lock = 0;
    if ( (v201.internal_mutex.__size[0] & 1) != 0 )
      operator delete(*((void **)&v201.internal_mutex.__align + 2));
    v58 = *(unsigned __int8 *)v57;
    if ( (v58 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v57 + 8) )
      {
LABEL_102:
        CacheItem = 2;
        if ( !*((_QWORD *)&v57 + 1) )
          goto LABEL_477;
        goto LABEL_177;
      }
    }
    else if ( !(v58 >> 1) )
    {
      goto LABEL_102;
    }
    v64 = (RBX::AsyncHttpCache<RBX::CachedContent> *)*((_QWORD *)v15 + 19);
    if ( *((_QWORD *)&v57 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u);
      *(_OWORD *)&v201.internal_mutex.__data.__lock = 0;
      *((_OWORD *)&v201.internal_mutex.__align + 1) = v57;
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u);
    }
    else
    {
      *(_OWORD *)&v201.internal_mutex.__data.__lock = 0;
      *((_OWORD *)&v201.internal_mutex.__align + 1) = (unsigned __int64)v57;
    }
    RBX::AsyncHttpCache<RBX::CachedContent>::insertCacheItem(
      v64,
      (const RBX::HttpTarget *)v192,
      (const RBX::CachedContent *)&v201);
    v76 = (volatile signed __int32 *)v201.internal_mutex.__data.__list.__prev;
    if ( v201.internal_mutex.__data.__list.__prev )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v201.internal_mutex.__data.__list.__prev->__next, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 16LL))(v76);
        if ( !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
      }
    }
    v77 = (volatile signed __int32 *)*(&v201.internal_mutex.__align + 1);
    if ( *(&v201.internal_mutex.__align + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(&v201.internal_mutex.__align + 1) + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
        if ( !_InterlockedSub(v77 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
      }
    }
    if ( *((_QWORD *)&v57 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v57 + 1) + 16LL))(*((_QWORD *)&v57 + 1));
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v57 + 1) + 24LL))(*((_QWORD *)&v57 + 1));
      }
    }
    v55 = (boost::condition_variable *)v192;
    CacheItem = RBX::AsyncHttpCache<RBX::CachedContent>::findCacheItem(
                  *((RBX::AsyncHttpCache<RBX::CachedContent> **)v15 + 19),
                  (const RBX::HttpTarget *)v192,
                  result);
    if ( !*((_QWORD *)&v57 + 1) )
      goto LABEL_477;
LABEL_177:
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, boost::condition_variable *, boost::detail::sp_counted_base *))(**((_QWORD **)&v57 + 1) + 16LL))(
        *((_QWORD *)&v57 + 1),
        v55,
        v56.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v57 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v57 + 1) + 24LL))(*((_QWORD *)&v57 + 1));
    }
    goto LABEL_477;
  }
  v28 = boost::make_shared<std::string,std::string&>((std::string *)(&v201.internal_mutex.__align + 1));
  si128 = (boost::shared_ptr<const std::string >)_mm_load_si128((const __m128i *)&v131);
  v30 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)si128, 78).m128i_u64[0];
  *(_OWORD *)&v131.m.__data.__lock = 0;
  if ( v30 )
    _InterlockedAdd(v30 + 2, 1u);
  v31 = result->data.pn.pi_;
  result->data = si128;
  if ( v31 )
  {
    if ( !_InterlockedSub(&v31->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base
       + 2))(
        v31,
        &v201.internal_mutex.__align + 1,
        v28.pn.pi_);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = result->filename.pn.pi_;
  result->filename = 0;
  if ( v32 )
  {
    if ( !_InterlockedSub(&v32->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64 *, boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base
       + 2))(
        v32,
        &v201.internal_mutex.__align + 1,
        v28.pn.pi_);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
        v30,
        &v201.internal_mutex.__align + 1,
        v28.pn.pi_);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v33 = (volatile signed __int32 *)*(&v131.m.__align + 1);
  if ( *(&v131.m.__align + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(&v131.m.__align + 1) + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
        v33,
        &v201.internal_mutex.__align + 1,
        v28.pn.pi_);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  if ( v201.internal_mutex.__size[0] )
  {
    if ( (v201.internal_mutex.__size[8] & 1) != 0 )
      operator delete(v201.internal_mutex.__data.__list.__prev);
    v201.internal_mutex.__size[0] = 0;
  }
  return 1;
}


// Address: 0x1240160 | Name: _ZN3RBX15ContentProvider26preloadContentWithCallbackERKNS_9ContentIdEfN5boost8functionIFvNS_17HttpRequestResultEEEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEENS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::preloadContentWithCallback(
        RBX::ContentProvider *this,
        const RBX::ContentId *id,
        float priority,
        const std::string *expectedType,
        const std::string *jobType,
        RBX::HttpResultJob useHttpCache,
        bool useMemoryCache,
        boost::function<void (RBX::HttpRequestResult)> callback)
{
  __int64 v11; // rcx
  char *v12; // rbx
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  __int64 v21; // [rsp+0h] [rbp-118h]
  __int128 v22; // [rsp+8h] [rbp-110h] BYREF
  __int64 v23; // [rsp+18h] [rbp-100h]
  __int64 v24; // [rsp+20h] [rbp-F8h]
  __int128 v25; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-E0h]
  __int64 v27; // [rsp+40h] [rbp-D8h]
  __int128 v28; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-C0h]
  float v30; // [rsp+64h] [rbp-B4h]
  __int64 v31; // [rsp+68h] [rbp-B0h]
  __int128 v32; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+80h] [rbp-98h]
  __int64 v34; // [rsp+88h] [rbp-90h]
  __int128 v35; // [rsp+90h] [rbp-88h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-78h]
  __int64 v37; // [rsp+A8h] [rbp-70h]
  __int128 v38; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-58h]
  RBX::HttpRequestCallback v40; // [rsp+C8h] [rbp-50h] BYREF

  v30 = priority;
  v31 = 0;
  v11 = *(_QWORD *)expectedType;
  if ( *(_QWORD *)expectedType )
  {
    v31 = *(_QWORD *)expectedType;
    if ( (v11 & 1) != 0 )
    {
      v33 = *((_QWORD *)expectedType + 3);
      v32 = *(_OWORD *)((char *)expectedType + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)expectedType + 8,
        &v32,
        0);
      v11 = v31;
      v21 = 0;
      if ( !v31 )
      {
        v11 = 0;
        goto LABEL_10;
      }
    }
    v21 = v11;
    if ( (v11 & 1) != 0 )
    {
      v23 = v33;
      v22 = v32;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v32, &v22, 0);
      v11 = v21;
    }
  }
  else
  {
    v21 = 0;
    v11 = 0;
  }
LABEL_10:
  v40.vtable = 0;
  v34 = 0;
  if ( v11 )
  {
    v34 = v11;
    if ( (v11 & 1) != 0 )
    {
      v36 = v23;
      v35 = v22;
      v24 = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v22, &v35, 0);
      v11 = v34;
      v24 = 0;
      if ( !v34 )
      {
        v11 = 0;
        goto LABEL_19;
      }
    }
    v24 = v11;
    if ( (v11 & 1) != 0 )
    {
      v26 = v36;
      v25 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v25, 0);
      v11 = v24;
    }
  }
  else
  {
    v24 = 0;
    v11 = 0;
  }
LABEL_19:
  v37 = 0;
  if ( !v11 )
  {
    v27 = 0;
    goto LABEL_28;
  }
  v37 = v11;
  if ( (v11 & 1) != 0 )
  {
    v39 = v26;
    v38 = v25;
    v27 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v25, &v38, 0);
    v11 = v37;
    v27 = 0;
    if ( !v37 )
      goto LABEL_28;
  }
  v27 = v11;
  if ( (v11 & 1) != 0 )
  {
    v29 = v39;
    v28 = v38;
  }
  else
  {
    (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(&v38, &v28, 0);
  }
LABEL_28:
  v12 = (char *)operator new(0x20u);
  *(_QWORD *)v12 = 0;
  v13 = v27;
  if ( v27 )
  {
    *(_QWORD *)v12 = v27;
    if ( (v13 & 1) != 0 )
    {
      *((_QWORD *)v12 + 3) = v29;
      *(_OWORD *)(v12 + 8) = v28;
      v40.functor.obj_ptr = v12;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(&v28, v12 + 8, 0);
      v40.functor.obj_ptr = v12;
      if ( !v27 )
        goto LABEL_38;
      if ( (v27 & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v28, &v28, 2);
      }
    }
    v27 = 0;
  }
  else
  {
    v40.functor.obj_ptr = v12;
  }
LABEL_38:
  if ( v37 )
  {
    if ( (v37 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v38, &v38, 2);
    }
    v37 = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v25, &v25, 2);
    }
    v24 = 0;
  }
  v40.vtable = (boost::detail::function::vtable_base *)&off_28A3890;
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v22, &v22, 2);
    }
  }
  RBX::ContentProvider::getContent(
    this,
    id,
    v30,
    &v40,
    jobType,
    (const std::string *)&xmmword_2A11CA0,
    useHttpCache,
    useMemoryCache,
    (bool)callback.vtable);
  if ( v40.vtable )
  {
    if ( ((__int64)v40.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v40.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v40.functor, &v40.functor, 2);
    }
    v40.vtable = 0;
  }
  if ( v31 && (v31 & 1) == 0 )
  {
    v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v31 & 0xFFFFFFFFFFFFFFFELL);
    if ( v20 )
      v20(&v32, &v32, 2);
  }
}


// Address: 0x1240820 | Name: _ZN3RBX15ContentProvider10getContentERKNS_9ContentIdEfRKN5boost8functionIFvNS_17HttpRequestResultEPNSt3__113basic_istreamIcNS7_11char_traitsIcEEEENS4_10shared_ptrIKNS7_12basic_stringIcSA_NS7_9allocatorIcEEEEEENSD_ISt9exceptionEEEEERSI_SQ_NS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::getContent(
        RBX::Instance *this,
        const RBX::ContentId *contentId,
        float priority,
        const RBX::HttpRequestCallback *callback,
        const std::string *expectedType,
        const std::string *assetFormat,
        RBX::HttpResultJob jobType,
        bool useHttpCache,
        bool useMemoryCache)
{
  int v13; // eax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *p_v; // rbx
  volatile signed __int32 *px; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  char *v18; // rbx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v20; // r12
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64); // rax
  boost::detail::sp_counted_base *v31; // rbx
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbx
  _BYTE exception[24]; // [rsp+0h] [rbp-1F8h] BYREF
  __int64 v36; // [rsp+18h] [rbp-1E0h]
  boost::shared_ptr<const std::string > v37; // [rsp+20h] [rbp-1D8h]
  RBX::Instance *instance; // [rsp+30h] [rbp-1C8h]
  float v39; // [rsp+3Ch] [rbp-1BCh]
  unsigned __int64 v40; // [rsp+40h] [rbp-1B8h]
  __int128 v41; // [rsp+48h] [rbp-1B0h] BYREF
  void *obj_ptr; // [rsp+58h] [rbp-1A0h]
  boost::shared_ptr<const std::string > filename; // [rsp+60h] [rbp-198h]
  unsigned __int64 v44; // [rsp+70h] [rbp-188h]
  __int128 v45; // [rsp+78h] [rbp-180h] BYREF
  __int64 v46; // [rsp+88h] [rbp-170h]
  boost::shared_ptr<const std::string > v47; // [rsp+90h] [rbp-168h]
  unsigned __int64 v48; // [rsp+A0h] [rbp-158h]
  __int128 v49; // [rsp+A8h] [rbp-150h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-140h]
  boost::shared_ptr<const std::string > v51; // [rsp+C0h] [rbp-138h]
  unsigned __int64 v52; // [rsp+D0h] [rbp-128h]
  __int128 v53; // [rsp+D8h] [rbp-120h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-110h]
  boost::shared_ptr<const std::string > v55; // [rsp+F0h] [rbp-108h]
  unsigned __int64 v56; // [rsp+100h] [rbp-F8h]
  __int128 v57; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v58; // [rsp+118h] [rbp-E0h]
  boost::shared_ptr<const std::string > v59; // [rsp+120h] [rbp-D8h]
  RBX::CachedContent result; // [rsp+130h] [rbp-C8h] BYREF
  RBX::Instance v61; // [rsp+150h] [rbp-A8h] BYREF

  v39 = priority;
  std::string::basic_string(&v61.onDemandPtr, contentId);
  memset(&result, 0, sizeof(result));
  instance = this;
  v13 = RBX::ContentProvider::privateLoadContent(
          (RBX::ContentProvider *)this,
          (RBX::ContentId *)&v61.onDemandPtr,
          RBX::ContentProvider::RequestType::AsyncHttpRequest,
          (__m128i)LODWORD(priority),
          &result,
          callback,
          expectedType,
          assetFormat,
          jobType,
          useHttpCache,
          useMemoryCache);
  if ( v13 == 1 )
  {
    if ( result.data.px )
    {
      v61.xmlId.px = (std::string *)result.data.px;
      v61.registry.px = (RBX::GuidItem<RBX::Instance>::Registry *)result.data.pn.pi_;
      if ( result.data.pn.pi_ )
        _InterlockedAdd(&result.data.pn.pi_->use_count_, 1u);
      *(_OWORD *)&v61.name.h.h = 0;
      RBX::AsyncHttpQueue::dispatchCallback(
        callback,
        instance,
        RBX::HttpRequestResult::Http_Succeeded,
        (boost::shared_ptr<const std::string >)__PAIR128__((unsigned int)jobType, (RBX::Instance *)&v61.xmlId),
        &v61.name.h.h);
      px = (volatile signed __int32 *)v61.children.object.px;
      if ( v61.children.object.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v61.children.object.px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
      }
      p_v = &v61.registry.px->refs.v;
      if ( v61.registry.px )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v61.registry.px->map.table_.current_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 16LL))(p_v);
          if ( !_InterlockedSub(p_v + 3, 1u) )
            goto LABEL_14;
        }
      }
    }
    else
    {
      v40 = 0;
      vtable = callback->vtable;
      if ( callback->vtable )
      {
        v40 = (unsigned __int64)callback->vtable;
        if ( ((unsigned __int8)vtable & 1) != 0 )
        {
          obj_ptr = callback->functor.bound_memfunc_ptr.obj_ptr;
          v41 = *(_OWORD *)&callback->functor.obj_ptr;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int128 *, _QWORD))((unsigned __int64)vtable
                                                                                                 & 0xFFFFFFFFFFFFFFFELL))(
            &callback->functor,
            &v41,
            0);
        }
      }
      filename = result.filename;
      if ( result.filename.pn.pi_ )
        _InterlockedAdd(&result.filename.pn.pi_->use_count_, 1u);
      v44 = 0;
      if ( v40 )
      {
        v44 = v40;
        if ( (v40 & 1) != 0 )
        {
          v46 = (__int64)obj_ptr;
          v45 = v41;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v40 & 0xFFFFFFFFFFFFFFFELL))(&v41, &v45, 0);
        }
      }
      v47 = filename;
      if ( filename.pn.pi_ )
        _InterlockedAdd(&filename.pn.pi_->use_count_, 1u);
      v61._vptr$EventSource = 0;
      v48 = 0;
      if ( v44 )
      {
        v48 = v44;
        if ( (v44 & 1) != 0 )
        {
          v50 = v46;
          v49 = v45;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v49, 0);
        }
      }
      v51 = v47;
      if ( v47.pn.pi_ )
        _InterlockedAdd(&v47.pn.pi_->use_count_, 1u);
      v52 = 0;
      if ( v48 )
      {
        v52 = v48;
        if ( (v48 & 1) != 0 )
        {
          v54 = v50;
          v53 = v49;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v48 & 0xFFFFFFFFFFFFFFFELL))(&v49, &v53, 0);
        }
      }
      v55 = v51;
      if ( v51.pn.pi_ )
        _InterlockedAdd(&v51.pn.pi_->use_count_, 1u);
      v56 = 0;
      if ( v52 )
      {
        v56 = v52;
        if ( (v52 & 1) != 0 )
        {
          v58 = v54;
          v57 = v53;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v57, 0);
        }
      }
      v59 = v55;
      if ( v55.pn.pi_ )
        _InterlockedAdd(&v55.pn.pi_->use_count_, 1u);
      *(_QWORD *)exception = 0;
      if ( v56 )
      {
        *(_QWORD *)exception = v56;
        if ( (v56 & 1) != 0 )
        {
          v36 = v58;
          *(_OWORD *)&exception[8] = v57;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _BYTE *, _QWORD))(v56 & 0xFFFFFFFFFFFFFFFELL))(&v57, &exception[8], 0);
        }
      }
      v37 = v59;
      if ( v59.pn.pi_ )
        _InterlockedAdd(&v59.pn.pi_->use_count_, 1u);
      v18 = (char *)operator new(0x30u);
      *(_QWORD *)v18 = 0;
      if ( *(_QWORD *)exception )
      {
        *(_QWORD *)v18 = *(_QWORD *)exception;
        if ( (exception[0] & 1) != 0 )
        {
          *((_QWORD *)v18 + 3) = v36;
          *(_OWORD *)(v18 + 8) = *(_OWORD *)&exception[8];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, char *, _QWORD))(*(_QWORD *)exception & 0xFFFFFFFFFFFFFFFELL))(
            &exception[8],
            v18 + 8,
            0);
        }
      }
      *((_QWORD *)v18 + 4) = v37.px;
      pi = v37.pn.pi_;
      *((_QWORD *)v18 + 5) = v37.pn.pi_;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v20 = (volatile signed __int32 *)v37.pn.pi_;
        v61.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v18;
        if ( v37.pn.pi_ )
        {
          if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
      }
      else
      {
        v61.weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v18;
      }
      if ( *(_QWORD *)exception )
      {
        if ( (exception[0] & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)exception & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&exception[8], &exception[8], 2);
        }
      }
      v22 = (volatile signed __int32 *)v59.pn.pi_;
      if ( v59.pn.pi_ )
      {
        if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      if ( v56 )
      {
        if ( (v56 & 1) == 0 )
        {
          v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v56 & 0xFFFFFFFFFFFFFFFELL);
          if ( v23 )
            v23(&v57, &v57, 2);
        }
        v56 = 0;
      }
      v24 = (volatile signed __int32 *)v55.pn.pi_;
      if ( v55.pn.pi_ )
      {
        if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
      if ( v52 )
      {
        if ( (v52 & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v53, &v53, 2);
        }
        v52 = 0;
      }
      v61._vptr$EventSource = (int (**)(void))off_28A3AB0;
      v26 = (volatile signed __int32 *)v51.pn.pi_;
      if ( v51.pn.pi_ )
      {
        if ( !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      if ( v48 )
      {
        if ( (v48 & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&v49, &v49, 2);
        }
        v48 = 0;
      }
      v28 = (volatile signed __int32 *)v47.pn.pi_;
      if ( v47.pn.pi_ )
      {
        if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      if ( v44 )
      {
        if ( (v44 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v45, &v45, 2);
        }
        v44 = 0;
      }
      RBX::AsyncHttpQueue::dispatchGenericCallback((boost::function1<void,RBX::DataModel *>_0 *)&v61, instance);
      if ( v61._vptr$EventSource )
      {
        if ( ((__int64)v61._vptr$EventSource & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *, __int64))((unsigned __int64)v61._vptr$EventSource & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(
              &v61.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              &v61.boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              2);
        }
        v61._vptr$EventSource = 0;
      }
      v31 = filename.pn.pi_;
      if ( filename.pn.pi_ )
      {
        if ( !_InterlockedSub(&filename.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
          if ( !_InterlockedSub(&v31->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
        }
      }
      if ( v40 )
      {
        if ( (v40 & 1) == 0 )
        {
          v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
          if ( v32 )
            v32(&v41, &v41, 2);
        }
        v40 = 0;
      }
    }
  }
  else if ( v13 == 2 )
  {
    boost::make_shared<std::string const,char const(&)[1]>((const char (*)[1])&uri_string);
    boost::make_shared<std::runtime_error,char const(&)[18]>((const char (*)[18])"Temp read failed.");
    *(_OWORD *)&v61.guid.scope.peerId.peerId = *(_OWORD *)exception;
    *(_OWORD *)exception = 0;
    RBX::AsyncHttpQueue::dispatchCallback(
      callback,
      instance,
      RBX::HttpRequestResult::Http_Failed,
      (boost::shared_ptr<const std::string >)__PAIR128__(
                                               (unsigned int)jobType,
                                               (RBX::Instance *)&v61.children.object.pn),
      &v61.guid);
    v14 = *(volatile signed __int32 **)&v61.archivable;
    if ( *(_QWORD *)&v61.archivable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v61.archivable + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    if ( *(_QWORD *)&exception[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&exception[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&exception[8] + 16LL))(*(_QWORD *)&exception[8]);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&exception[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&exception[8] + 24LL))(*(_QWORD *)&exception[8]);
      }
    }
    p_v = (volatile signed __int32 *)v61.parent;
    if ( v61.parent )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&v61.parent->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 16LL))(p_v);
        if ( !_InterlockedSub(p_v + 3, 1u) )
LABEL_14:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)p_v + 24LL))(p_v);
      }
    }
  }
  v33 = result.filename.pn.pi_;
  if ( result.filename.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.filename.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = result.data.pn.pi_;
  if ( result.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
      if ( !_InterlockedSub(&v34->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    }
  }
  if ( ((__int64)v61.onDemandPtr.px & 1) != 0 )
    operator delete(v61.propertyChangedSignal.head.px);
}


// Address: 0x12416a0 | Name: _ZN3RBX15ContentProvider33invokeCallbackFunction_deprecatedENS_3Lua15WeakFunctionRefERKNS_9ContentIdEb
void __fastcall RBX::ContentProvider::invokeCallbackFunction_deprecated(
        RBX::Instance *this,
        RBX::Lua::WeakFunctionRef *id,
        __int64 succeed,
        unsigned __int8 a4)
{
  RBX::Instance *v6; // rbp
  RBX::DataModel *v7; // rax
  RBX::DataModel *v8; // r14
  __m128i *v9; // rbx
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::Lua::detail::LiveThreadRef *px; // r15
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v23; // r14
  boost::detail::function::vtable_base *vtable; // rbp
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbx
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::function::vtable_base *v27; // rbx
  void (*v28)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rbp
  const rbx::implementation::type_holder *v29; // rax
  volatile signed __int32 *v30; // rbx
  RBX::DataModel::Task task; // [rsp+0h] [rbp-228h] BYREF
  void *ptr; // [rsp+28h] [rbp-200h]
  char v33; // [rsp+30h] [rbp-1F8h]
  __int64 v34; // [rsp+40h] [rbp-1E8h]
  volatile signed __int32 *v35; // [rsp+48h] [rbp-1E0h]
  __m128i v36; // [rsp+50h] [rbp-1D8h] BYREF
  volatile signed __int32 *v37; // [rsp+60h] [rbp-1C8h]
  _BYTE v38[16]; // [rsp+68h] [rbp-1C0h] BYREF
  void *v39; // [rsp+78h] [rbp-1B0h]
  char v40; // [rsp+80h] [rbp-1A8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+90h] [rbp-198h] BYREF
  _QWORD v42[3]; // [rsp+98h] [rbp-190h] BYREF
  __m128i v43; // [rsp+B0h] [rbp-178h] BYREF
  volatile signed __int32 *v44; // [rsp+C0h] [rbp-168h]
  _BYTE v45[16]; // [rsp+C8h] [rbp-160h] BYREF
  void *v46; // [rsp+D8h] [rbp-150h]
  char v47; // [rsp+E0h] [rbp-148h]
  __m128i v48; // [rsp+F0h] [rbp-138h] BYREF
  volatile signed __int32 *v49; // [rsp+100h] [rbp-128h]
  _BYTE v50[16]; // [rsp+108h] [rbp-120h] BYREF
  void *v51; // [rsp+118h] [rbp-110h]
  char v52; // [rsp+120h] [rbp-108h]
  RBX::DataModel::Task v53; // [rsp+130h] [rbp-F8h] BYREF
  void *v54; // [rsp+158h] [rbp-D0h]
  char v55; // [rsp+160h] [rbp-C8h]
  __int128 v56; // [rsp+170h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+180h] [rbp-A8h] BYREF
  unsigned __int64 v58; // [rsp+1F0h] [rbp-38h]

  v6 = this;
  v58 = __readfsqword(0x28u);
  if ( stru_2A11B50.value )
  {
    v7 = RBX::DataModel::get(this);
    if ( v7 )
    {
      v8 = v7;
      boost::make_shared<RBX::Lua::WeakFunctionRef,RBX::Lua::WeakFunctionRef&>(id);
      v36.m128i_i64[0] = (__int64)this;
      v36.m128i_i64[1] = v34;
      v37 = v35;
      if ( v35 )
        _InterlockedAdd(v35 + 2, 1u);
      std::string::basic_string(v38, succeed);
      v40 = a4;
      v43 = _mm_load_si128(&v36);
      v44 = v37;
      if ( v37 )
        _InterlockedAdd(v37 + 2, 1u);
      std::string::basic_string(v45, v38);
      v47 = v40;
      *(_QWORD *)taskType = 0;
      v48 = _mm_load_si128(&v43);
      v49 = v44;
      if ( v44 )
        _InterlockedAdd(v44 + 2, 1u);
      std::string::basic_string(v50, v45);
      v52 = v47;
      *(__m128i *)&v53.vtable = _mm_load_si128(&v48);
      *((_QWORD *)&v53.functor.data + 1) = v49;
      if ( v49 )
        _InterlockedAdd(v49 + 2, 1u);
      std::string::basic_string(&v53.functor.data + 16, v50);
      v55 = v52;
      *(__m128i *)&task.vtable = _mm_load_si128((const __m128i *)&v53);
      *((_QWORD *)&task.functor.data + 1) = *((_QWORD *)&v53.functor.data + 1);
      if ( *((_QWORD *)&v53.functor.data + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v53.functor.data + 1) + 8LL), 1u);
      std::string::basic_string(&task.functor.data + 16, &v53.functor.data + 16);
      v33 = v55;
      *(__m128i *)&__x._type = _mm_load_si128((const __m128i *)&task);
      *(_QWORD *)__x.value.data = *((_QWORD *)&task.functor.data + 1);
      if ( *((_QWORD *)&task.functor.data + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&task.functor.data + 1) + 8LL), 1u);
      std::string::basic_string(&__x.value.data[8], &task.functor.data + 16);
      __x.value.data[32] = v33;
      v9 = (__m128i *)operator new(0x38u);
      *v9 = _mm_load_si128((const __m128i *)&__x);
      v10 = *(_QWORD *)__x.value.data;
      v9[1].m128i_i64[0] = *(_QWORD *)__x.value.data;
      if ( v10 )
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      std::string::basic_string(&v9[1].m128i_u64[1], &__x.value.data[8]);
      v9[3].m128i_i8[0] = __x.value.data[32];
      v42[0] = v9;
      if ( (__x.value.data[8] & 1) != 0 )
        operator delete(*(void **)&__x.value.data[24]);
      v11 = *(volatile signed __int32 **)__x.value.data;
      if ( *(_QWORD *)__x.value.data )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)__x.value.data + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
      if ( (*(&task.functor.data + 16) & 1) != 0 )
        operator delete(ptr);
      v12 = (volatile signed __int32 *)*((_QWORD *)&task.functor.data + 1);
      if ( *((_QWORD *)&task.functor.data + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&task.functor.data + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      if ( (*(&v53.functor.data + 16) & 1) != 0 )
        operator delete(v54);
      v13 = (volatile signed __int32 *)*((_QWORD *)&v53.functor.data + 1);
      if ( *((_QWORD *)&v53.functor.data + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v53.functor.data + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      *(_QWORD *)taskType = off_28A38D0;
      if ( (v50[0] & 1) != 0 )
        operator delete(v51);
      v14 = v49;
      if ( v49 )
      {
        if ( !_InterlockedSub(v49 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      if ( (v45[0] & 1) != 0 )
        operator delete(v46);
      v15 = v44;
      if ( v44 )
      {
        if ( !_InterlockedSub(v44 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      RBX::DataModel::submitTask(v8, task, (RBX::DataModelJob::TaskType)taskType);
      if ( *(_QWORD *)taskType )
      {
        if ( (taskType[0] & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(v42, v42, 2);
        }
        *(_QWORD *)taskType = 0;
      }
      if ( (v38[0] & 1) != 0 )
        operator delete(v39);
      v17 = v37;
      if ( v37 )
      {
        if ( !_InterlockedSub(v37 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v18 = v35;
      if ( v35 && !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
  }
  else
  {
    px = id->liveThreadRef.px;
    _InterlockedAdd(&dword_29D54F0, 1u);
    if ( px )
    {
      _InterlockedAdd(&px->refs.v, 1u);
      if ( this && px->L )
      {
        for ( i = this->parent; i; i = i->parent )
          v6 = i;
        descriptor = v6->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v23 = RBX::ServiceProvider::create<RBX::ScriptContext>((const RBX::ServiceProvider *)v6);
          if ( v23 )
          {
            boost::make_shared<RBX::Reflection::Tuple>();
            vtable = task.vtable;
            __x._type = RBX::Reflection::Type::getSingleton<RBX::ContentId>();
            __x.value.holder = 0;
            std::string::basic_string(__x.value.data, succeed);
            if ( !(_BYTE)byte_29FE0F8 && __cxa_guard_acquire(&byte_29FE0F8) )
            {
              xmmword_29FE0E0 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::moveConstruct_func);
              qword_29FE0F0 = (__int64)rbx::implementation::typed_holder<RBX::ContentId>::destruct_func;
              __cxa_guard_release(&byte_29FE0F8);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE0E0;
            manager = task.vtable[1].manager;
            if ( (char *)manager >= (char *)task.vtable[2].manager )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
                (std::vector<RBX::Reflection::Variant> *)task.vtable,
                &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)manager = __x._type;
              *((_QWORD *)manager + 1) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, (char *)manager + 16);
                holder = __x.value.holder;
              }
              else
              {
                holder = 0;
              }
              *((_QWORD *)manager + 1) = holder;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              vtable[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)vtable[1].manager + 112);
            }
            v27 = task.vtable;
            __x._type = (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
            __x.value.holder = 0;
            *(_DWORD *)__x.value.data = a4 ^ 1;
            if ( !(_BYTE)byte_2A12518 && __cxa_guard_acquire(&byte_2A12518) )
            {
              xmmword_2A12500 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::moveConstruct_func);
              qword_2A12510 = (__int64)rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::destruct_func;
              __cxa_guard_release(&byte_2A12518);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A12500;
            v28 = task.vtable[1].manager;
            if ( (char *)v28 >= (char *)task.vtable[2].manager )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(
                (std::vector<RBX::Reflection::Variant> *)task.vtable,
                &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)v28 = __x._type;
              *((_QWORD *)v28 + 1) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, (char *)v28 + 16);
                v29 = __x.value.holder;
              }
              else
              {
                v29 = 0;
              }
              *((_QWORD *)v28 + 1) = v29;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              v27[1].manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)v27[1].manager + 112);
            }
            RBX::ScriptContext::callInNewThread(&v56, v23, id, (const RBX::Reflection::Tuple *)task.vtable);
            v30 = (volatile signed __int32 *)*((_QWORD *)&v56 + 1);
            if ( *((_QWORD *)&v56 + 1) )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v56 + 1) + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
                if ( !_InterlockedSub(v30 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
              }
            }
            if ( task.functor.obj_ptr )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 2, 1u) )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)task.functor.obj_ptr + 16LL))(task.functor.obj_ptr);
                if ( !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 3, 1u) )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)task.functor.obj_ptr + 24LL))(task.functor.obj_ptr);
              }
            }
          }
        }
      }
      if ( !_InterlockedSub(&px->refs.v, 1u) )
      {
        RBX::Lua::detail::LiveThreadRef::~LiveThreadRef(px);
        operator delete(px);
      }
    }
    _InterlockedSub(&dword_29D54F0, 1u);
  }
}


// Address: 0x12424e0 | Name: _ZN3RBX15ContentProvider22invokeCallbackFunctionEN5boost10shared_ptrINS_3Lua15WeakFunctionRefEEERKNS_9ContentIdEb
void __fastcall RBX::ContentProvider::invokeCallbackFunction(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Lua::WeakFunctionRef> callbackFunction,
        const RBX::ContentId *id,
        bool succeed)
{
  char v4; // r15
  boost::detail::sp_counted_base *pi; // r12
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // r14
  __int64 v8; // rax
  _QWORD *v9; // rbx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-1C8h] BYREF
  void *v18; // [rsp+28h] [rbp-1A0h]
  char v19; // [rsp+30h] [rbp-198h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+40h] [rbp-188h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp-180h] BYREF
  __int128 v22; // [rsp+60h] [rbp-168h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp-158h]
  _BYTE v24[16]; // [rsp+78h] [rbp-150h] BYREF
  void *v25; // [rsp+88h] [rbp-140h]
  char v26; // [rsp+90h] [rbp-138h]
  __int128 v27; // [rsp+A0h] [rbp-128h]
  volatile signed __int32 *v28; // [rsp+B0h] [rbp-118h]
  _BYTE v29[16]; // [rsp+B8h] [rbp-110h] BYREF
  void *v30; // [rsp+C8h] [rbp-100h]
  char v31; // [rsp+D0h] [rbp-F8h]
  __int128 v32; // [rsp+E0h] [rbp-E8h]
  volatile signed __int32 *v33; // [rsp+F0h] [rbp-D8h]
  _BYTE v34[16]; // [rsp+F8h] [rbp-D0h] BYREF
  void *v35; // [rsp+108h] [rbp-C0h]
  char v36; // [rsp+110h] [rbp-B8h]
  __int128 v37; // [rsp+120h] [rbp-A8h]
  volatile signed __int32 *v38; // [rsp+130h] [rbp-98h]
  _BYTE v39[16]; // [rsp+138h] [rbp-90h] BYREF
  void *v40; // [rsp+148h] [rbp-80h]
  char v41; // [rsp+150h] [rbp-78h]
  __int128 v42; // [rsp+160h] [rbp-68h]
  volatile signed __int32 *v43; // [rsp+170h] [rbp-58h]
  _BYTE v44[16]; // [rsp+178h] [rbp-50h] BYREF
  void *ptr; // [rsp+188h] [rbp-40h]
  char v46; // [rsp+190h] [rbp-38h]

  v4 = (char)id;
  pi = callbackFunction.pn.pi_;
  v6 = RBX::DataModel::get(this);
  if ( v6 )
  {
    v7 = v6;
    task.vtable = (boost::detail::function::vtable_base *)this;
    task.functor.obj_ptr = callbackFunction.px->_vptr$WeakThreadRef;
    v8 = *(_QWORD *)&callbackFunction.px->refs.v;
    *((_QWORD *)&task.functor.data + 1) = v8;
    if ( v8 )
      _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
    std::string::basic_string(&task.functor.data + 16, pi);
    v19 = v4;
    v22 = *(_OWORD *)&task.vtable;
    v23 = (volatile signed __int32 *)*((_QWORD *)&task.functor.data + 1);
    if ( *((_QWORD *)&task.functor.data + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&task.functor.data + 1) + 8LL), 1u);
    std::string::basic_string(v24, &task.functor.data + 16);
    v26 = v19;
    *(_QWORD *)taskType = 0;
    v27 = v22;
    v28 = v23;
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    std::string::basic_string(v29, v24);
    v31 = v26;
    v32 = v27;
    v33 = v28;
    if ( v28 )
      _InterlockedAdd(v28 + 2, 1u);
    std::string::basic_string(v34, v29);
    v36 = v31;
    v37 = v32;
    v38 = v33;
    if ( v33 )
      _InterlockedAdd(v33 + 2, 1u);
    std::string::basic_string(v39, v34);
    v41 = v36;
    v42 = v37;
    v43 = v38;
    if ( v38 )
      _InterlockedAdd(v38 + 2, 1u);
    std::string::basic_string(v44, v39);
    v46 = v41;
    v9 = operator new(0x38u);
    *(_OWORD *)v9 = v42;
    v10 = v43;
    v9[2] = v43;
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    std::string::basic_string(v9 + 3, v44);
    *((_BYTE *)v9 + 48) = v46;
    v21[0] = v9;
    if ( (v44[0] & 1) != 0 )
      operator delete(ptr);
    v11 = v43;
    if ( v43 )
    {
      if ( !_InterlockedSub(v43 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( (v39[0] & 1) != 0 )
      operator delete(v40);
    v12 = v38;
    if ( v38 )
    {
      if ( !_InterlockedSub(v38 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    if ( (v34[0] & 1) != 0 )
      operator delete(v35);
    v13 = v33;
    if ( v33 )
    {
      if ( !_InterlockedSub(v33 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    *(_QWORD *)taskType = off_28A38F0;
    if ( (v29[0] & 1) != 0 )
      operator delete(v30);
    v14 = v28;
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    if ( (v24[0] & 1) != 0 )
      operator delete(v25);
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
    RBX::DataModel::submitTask(v7, task, (RBX::DataModelJob::TaskType)taskType);
    if ( *(_QWORD *)taskType )
    {
      if ( (taskType[0] & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(v21, v21, 2);
      }
      *(_QWORD *)taskType = 0;
    }
    if ( (*(&task.functor.data + 16) & 1) != 0 )
      operator delete(v18);
    if ( *((_QWORD *)&task.functor.data + 1)
      && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&task.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&task.functor.data + 1) + 16LL))(*((_QWORD *)&task.functor.data + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&task.functor.data + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&task.functor.data + 1) + 24LL))(*((_QWORD *)&task.functor.data
                                                                                        + 1));
    }
  }
}


// Address: 0x1242cd0 | Name: _ZN3RBX15ContentProvider43preloadContentBlockingListHelper_deprecatedENS_17HttpRequestResultEN5boost8functionIFvvEEENS_3Lua15WeakFunctionRefENS3_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEENS2_10shared_ptrINS_19PreloadAsyncRequestEEERKNS_9ContentIdE
void __fastcall RBX::ContentProvider::preloadContentBlockingListHelper_deprecated(
        RBX::Instance *this,
        RBX::HttpRequestResult results,
        boost::shared_ptr<RBX::PreloadAsyncRequest> pRequest,
        const RBX::ContentId *id,
        __int64 a5,
        boost::function<void ()>_0 resumeFunction)
{
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *px; // r14
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rdx
  RBX::Lua::WeakFunctionRef v10; // [rsp+0h] [rbp-88h] BYREF

  pi = pRequest.pn.pi_;
  px = pRequest.px;
  v10._vptr$WeakThreadRef = (int (**)(void))&callbackFunction;
  LOBYTE(v10.refs.v) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v10);
  --**(_DWORD **)a5;
  if ( results != RBX::HttpRequestResult::Http_Succeeded )
  {
    if ( ((__int64)resumeFunction.vtable->manager & 1) != 0 )
      manager = resumeFunction.vtable[2].manager;
    else
      manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)&resumeFunction.vtable->manager + 1);
    RBX::StandardOut::printf(MESSAGE_ERROR, "ContentProvider:PreloadAsync() failed for %s", (const char *)manager);
    ++*(_DWORD *)(*(_QWORD *)a5 + 4LL);
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)&v10.liveThreadRef,
    (const RBX::Lua::WeakFunctionRef *)pi);
  RBX::ContentProvider::invokeCallbackFunction_deprecated(
    this,
    (RBX::Lua::WeakFunctionRef *)&v10.liveThreadRef,
    (__int64)resumeFunction.vtable,
    results == RBX::HttpRequestResult::Http_Succeeded);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&v10.liveThreadRef);
  if ( !**(_DWORD **)a5 )
  {
    if ( !*(_QWORD *)px )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v10.previous, "call to empty boost::function");
      v10.previous = (RBX::Lua::WeakThreadRef *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v10.previous);
    }
    (*(void (__fastcall **)(boost::shared_ptr<RBX::PreloadAsyncRequest>::element_type *))((*(_QWORD *)px
                                                                                         & 0xFFFFFFFFFFFFFFFELL)
                                                                                        + 8))(px + 1);
  }
  if ( LOBYTE(v10.refs.v) )
    boost::mutex::unlock((boost::mutex *)v10._vptr$WeakThreadRef);
}


// Address: 0x1242e30 | Name: _ZN3RBX15ContentProvider32preloadContentBlockingListHelperENS_17HttpRequestResultEN5boost8functionIFvvEEENS2_10shared_ptrINS_3Lua15WeakFunctionRefEEENS3_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEENS6_INS_19PreloadAsyncRequestEEERKNS_9ContentIdE
void __fastcall RBX::ContentProvider::preloadContentBlockingListHelper(
        RBX::Instance *this,
        RBX::HttpRequestResult results,
        boost::shared_ptr<RBX::Lua::WeakFunctionRef> callbackFunction,
        boost::shared_ptr<RBX::PreloadAsyncRequest> pRequest,
        boost::function<void ()>_0 resumeFunction)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *px; // r14
  bool v8; // r8
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rdx
  boost::detail::sp_counted_base *v10; // rbx
  boost::unique_lock<boost::mutex> v11; // [rsp+8h] [rbp-60h] BYREF
  _QWORD v12[2]; // [rsp+18h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> callbackFunctiona; // [rsp+28h] [rbp-40h] BYREF

  pi = pRequest.pn.pi_;
  v6 = callbackFunction.pn.pi_;
  px = callbackFunction.px;
  v11.m = (boost::mutex *)&::callbackFunction;
  v11.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v11);
  --*(_DWORD *)pi->_vptr$sp_counted_base;
  if ( results != RBX::HttpRequestResult::Http_Succeeded )
  {
    if ( ((__int64)resumeFunction.vtable->manager & 1) != 0 )
      manager = resumeFunction.vtable[2].manager;
    else
      manager = (void (*)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type))((char *)&resumeFunction.vtable->manager + 1);
    RBX::StandardOut::printf(MESSAGE_ERROR, "ContentProvider:PreloadAsync() failed for %s", (const char *)manager);
    ++*((_DWORD *)pi->_vptr$sp_counted_base + 1);
  }
  callbackFunctiona.px = (boost::shared_ptr<RBX::Lua::WeakFunctionRef>::element_type *)v6->_vptr$sp_counted_base;
  v10 = *(boost::detail::sp_counted_base **)&v6->use_count_;
  callbackFunctiona.pn.pi_ = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  RBX::ContentProvider::invokeCallbackFunction(
    this,
    (boost::shared_ptr<RBX::Lua::WeakFunctionRef>)__PAIR128__(
                                                    (unsigned __int64)resumeFunction.vtable,
                                                    &callbackFunctiona),
    (const RBX::ContentId *)(results == RBX::HttpRequestResult::Http_Succeeded),
    v8);
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  if ( !*(_DWORD *)pi->_vptr$sp_counted_base )
  {
    if ( !px->_vptr$WeakThreadRef )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v12, "call to empty boost::function");
      v12[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v12);
    }
    (*(void (__fastcall **)(rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef> *))(((unsigned __int64)px->_vptr$WeakThreadRef
                                                                                        & 0xFFFFFFFFFFFFFFFELL)
                                                                                       + 8))(&px->rbx::quick_intrusive_ptr_target<RBX::Lua::WeakThreadRef>);
  }
  if ( v11.is_locked )
    boost::mutex::unlock(v11.m);
}


// Address: 0x1242ff0 | Name: _ZN3RBXL27getPreloadContentsTraversalERKN5boost10shared_ptrINS_8InstanceEEERNS0_9unordered13unordered_setINSt3__14pairINS_9ContentIdEPFRKNS8_12basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEvEEENS0_4hashISL_EENS8_8equal_toISL_EENSE_ISL_EEEE
void __fastcall RBX::getPreloadContentsTraversal(
        const boost::shared_ptr<RBX::Instance> *root,
        boost::unordered::unordered_set<std::pair<RBX::ContentId,const std::string &(*)()>,boost::hash<std::pair<RBX::ContentId,const std::string &(*)()> >,std::equal_to<std::pair<RBX::ContentId,const std::string &(*)()> >,std::allocator<std::pair<RBX::ContentId,const std::string &(*)()> > > *preloadSet)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  __int64 i; // rbp
  __int64 v5; // rbx
  char v6; // cl
  __int64 *v7; // r12
  volatile signed __int32 *pi; // r15
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  _BYTE v12[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v13; // [rsp+8h] [rbp-60h]
  void *v14; // [rsp+10h] [rbp-58h]
  _BYTE k[16]; // [rsp+18h] [rbp-50h] BYREF
  void *ptr; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]

  px = root->px;
  if ( !root->px )
    return;
  for ( i = 0; i != 480; i += 16 )
  {
    v5 = *(_QWORD *)((char *)&off_28A36B0 + i);
    if ( !RBX::Reflection::MemberDescriptor::isMemberOf((const RBX::Reflection::MemberDescriptor *)v5, px) )
      goto LABEL_13;
    (*(void (__fastcall **)(_BYTE *, _QWORD, boost::shared_ptr<RBX::Instance>::element_type *))(**(_QWORD **)(v5 + 80)
                                                                                              + 32LL))(
      v12,
      *(_QWORD *)(v5 + 80),
      root->px);
    v6 = v12[0] & 1;
    if ( (v12[0] & 1) != 0 )
    {
      if ( v13 )
        goto LABEL_8;
    }
    else if ( (unsigned __int64)v12[0] >> 1 )
    {
LABEL_8:
      std::string::basic_string(k, v12);
      v17 = *(_QWORD *)((char *)&off_28A36B0 + i + 8);
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::pair<RBX::ContentId,std::string const& (*)(void)>>,std::pair<RBX::ContentId,std::string const& (*)(void)>,boost::hash<std::pair<RBX::ContentId,std::string const& (*)(void)>>,std::equal_to<std::pair<RBX::ContentId,std::string const& (*)(void)>>>>::emplace_impl<std::pair<RBX::ContentId,std::string const& (*)(void)>>(
        &preloadSet->table_,
        k,
        (std::pair<RBX::ContentId,const std::string &(*)()> *)k);
      if ( (k[0] & 1) != 0 )
        operator delete(ptr);
      v6 = v12[0] & 1;
    }
    if ( v6 )
      operator delete(v14);
LABEL_13:
    px = root->px;
  }
  v7 = (__int64 *)px->children.object.px;
  pi = (volatile signed __int32 *)px->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  if ( v7 )
  {
    v9 = *v7;
    if ( v7[1] != *v7 )
    {
      v10 = 0;
      v11 = 0;
      do
      {
        RBX::getPreloadContentsTraversal((const boost::shared_ptr<RBX::Instance> *)(v10 + v9), preloadSet);
        ++v11;
        v9 = *v7;
        v10 += 16;
      }
      while ( v11 < (v7[1] - *v7) >> 4 );
    }
  }
  if ( pi && !_InterlockedSub(pi + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    if ( !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  }
}


// Address: 0x12431d0 | Name: _ZN3RBX15ContentProvider14getContentSyncERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
boost::shared_ptr<std::istream > *__fastcall RBX::ContentProvider::getContentSync(
        boost::shared_ptr<std::istream > *a1,
        RBX::ContentProvider *this,
        const RBX::ContentId *id,
        const std::string *expectedType,
        bool useHttpCache,
        bool useMemoryCache)
{
  boost::shared_ptr<const std::string >::element_type *px; // rsi
  boost::detail::sp_if_not_array<std::istringstream >::type v8; // rax
  _QWORD *v9; // rbx
  const char *v10; // r13
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  FILE *v14; // rax
  const char *v15; // rbx
  __m128i v16; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  RBX::CachedContent result; // [rsp+20h] [rbp-48h] BYREF

  memset(&result, 0, sizeof(result));
  if ( !RBX::ContentProvider::blockingLoadContent(this, id, &result, expectedType, useHttpCache, useMemoryCache) )
  {
    if ( (*(_BYTE *)id & 1) != 0 )
      v15 = (const char *)*((_QWORD *)id + 2);
    else
      v15 = (char *)id + 1;
    RBX::throw_runtime_error("Unable to load %s", v15);
  }
  px = result.data.px;
  if ( !result.data.px )
  {
    v9 = operator new(0x150u);
    RBX::utf8_decode(&v16, result.filename.px);
    if ( (v16.m128i_i8[0] & 1) != 0 )
      v10 = (const char *)ptr;
    else
      v10 = &v16.m128i_i8[1];
    v9[23] = &off_28791A0;
    *(_OWORD *)v9 = (unsigned __int64)&off_2879178;
    std::ios_base::init((std::ios_base *)(v9 + 23), v9 + 2);
    v9[40] = 0;
    *((_DWORD *)v9 + 82) = -1;
    *v9 = &off_2879100;
    v9[23] = off_2879128;
    std::filebuf::basic_filebuf((std::filebuf *)(v9 + 2));
    if ( v9[17] || (v14 = fopen(v10, "rb"), (v9[17] = v14) == 0) )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)v9 + *(_QWORD *)(*v9 - 24LL)),
        *(_DWORD *)((char *)v9 + *(_QWORD *)(*v9 - 24LL) + 32) | 4);
      if ( (v16.m128i_i8[0] & 1) == 0 )
      {
LABEL_10:
        a1->px = v9;
        a1->pn.pi_ = 0;
        px = v9;
        boost::detail::sp_pointer_construct<std::istream,std::ifstream>(a1, (std::ifstream *)v9, &a1->pn);
        goto LABEL_11;
      }
    }
    else
    {
      *((_DWORD *)v9 + 42) = 12;
      if ( (v16.m128i_i8[0] & 1) == 0 )
        goto LABEL_10;
    }
    operator delete(ptr);
    goto LABEL_10;
  }
  v8 = boost::make_shared<std::istringstream,std::string const&>((const std::string *)result.data.px);
  *(__m128i *)a1 = _mm_load_si128(&v16);
LABEL_11:
  pi = result.filename.pn.pi_;
  if ( result.filename.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.filename.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<const std::string >::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        px,
        v8.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v12 = result.data.pn.pi_;
  if ( result.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<const std::string >::element_type *, boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base
       + 2))(
        v12,
        px,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  return a1;
}


// Address: 0x12434f0 | Name: _ZN3RBX15ContentProvider26DEPRECATED_invalidateCacheERKNS_9ContentIdE
void __fastcall RBX::ContentProvider::DEPRECATED_invalidateCache(
        RBX::ContentProvider *this,
        const RBX::ContentId *contentId)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, contentId);
  if ( RBX::ContentProvider::formatAssetId(this, (RBX::ContentId *)v2) )
    RBX::AsyncHttpCache<RBX::CachedContent>::DEPRECATED_invalidateCacheItemOrFailure(
      *((RBX::AsyncHttpCache<RBX::CachedContent> **)this + 19),
      (const std::string *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1243560 | Name: _ZN3RBX15ContentProvider13formatAssetIdERNS_9ContentIdE
bool __fastcall RBX::ContentProvider::formatAssetId(RBX::ContentProvider *this, RBX::ContentId *id)
{
  RBX::DataModel *v3; // rax
  int64_t v4; // rdx
  const std::string *v6; // r15
  const char *v7; // rsi
  const char *v8; // rsi
  _BYTE v9[16]; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  char v11; // [rsp+20h] [rbp-78h]
  void *v12; // [rsp+30h] [rbp-68h]
  char v13; // [rsp+38h] [rbp-60h]
  void *v14; // [rsp+48h] [rbp-50h]
  char v15; // [rsp+50h] [rbp-48h]
  void *v16; // [rsp+60h] [rbp-38h]
  char v17; // [rsp+68h] [rbp-30h]
  void *v18; // [rsp+78h] [rbp-20h]

  if ( !(unsigned int)std::string::compare(id, 0, 11, "rbxthumb://") )
  {
    if ( stru_2A11B38.value )
      return RBX::ContentId::reconstructRbxThumb(id);
    return 1;
  }
  v3 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v3 )
    v4 = *((_QWORD *)v3 + 231);
  else
    v4 = 0;
  v6 = (RBX::ContentProvider *)((char *)this + 232);
  if ( !stru_2A11A90.value )
    v6 = (RBX::ContentProvider *)((char *)this + 208);
  RBX::ContentId::convertAssetId(id, v6, v4);
  RBX::ContentId::convertToLegacyContent(id, v6);
  if ( !stru_2A11AA8.value
    || !RBX::AsyncHttpQueue::getAllowRbxCdnUrlsBecauseRobloxControlsEntireDataModel(*((const RBX::AsyncHttpQueue **)this
                                                                                    + 19)) )
  {
    return RBX::ContentId::reconstructAssetUrl(id, v6);
  }
  if ( (*(_BYTE *)id & 1) != 0 )
    v7 = (const char *)*((_QWORD *)id + 2);
  else
    v7 = (char *)id + 1;
  RBX::Url::fromString((RBX::Url *)v9, v7);
  if ( RBX::Http::isRobloxCdnDomain((const RBX::Url *)v9)
    || stru_2A11AC0.value
    && ((xmmword_2A1BF28 & 1) == 0 ? (v8 = (char *)&xmmword_2A1BF28 + 1) : (v8 = (const char *)qword_2A1BF38),
        RBX::Url::isSubdomainOf((const RBX::Url *)v9, v8)) )
  {
    if ( (v17 & 1) != 0 )
    {
      operator delete(v18);
      if ( (v15 & 1) == 0 )
      {
LABEL_22:
        if ( (v13 & 1) == 0 )
          goto LABEL_23;
        goto LABEL_36;
      }
    }
    else if ( (v15 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v16);
    if ( (v13 & 1) == 0 )
    {
LABEL_23:
      if ( (v11 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_37;
    }
LABEL_36:
    operator delete(v14);
    if ( (v11 & 1) == 0 )
    {
LABEL_24:
      if ( (v9[0] & 1) == 0 )
        return 1;
LABEL_25:
      operator delete(ptr);
      return 1;
    }
LABEL_37:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      return 1;
    goto LABEL_25;
  }
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_29:
      if ( (v13 & 1) == 0 )
        goto LABEL_30;
      goto LABEL_41;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_29;
  }
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_30:
    if ( (v11 & 1) == 0 )
      goto LABEL_31;
LABEL_42:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      return RBX::ContentId::reconstructAssetUrl(id, v6);
    goto LABEL_32;
  }
LABEL_41:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_42;
LABEL_31:
  if ( (v9[0] & 1) != 0 )
LABEL_32:
    operator delete(ptr);
  return RBX::ContentId::reconstructAssetUrl(id, v6);
}


// Address: 0x1243840 | Name: _ZN3RBX15ContentProvider15invalidateCacheERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESC_
void __fastcall RBX::ContentProvider::invalidateCache(
        RBX::ContentProvider *this,
        const RBX::ContentId *contentId,
        const std::string *assetType,
        const std::string *assetFormat)
{
  RBX::AsyncHttpCache<RBX::CachedContent> *v6; // rbx
  _BYTE v7[16]; // [rsp+8h] [rbp-80h] BYREF
  void *v8; // [rsp+18h] [rbp-70h]
  _BYTE v9[16]; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  char v11; // [rsp+38h] [rbp-50h]
  void *v12; // [rsp+48h] [rbp-40h]
  char v13; // [rsp+50h] [rbp-38h]
  void *v14; // [rsp+60h] [rbp-28h]

  std::string::basic_string(v7, contentId);
  if ( !RBX::ContentProvider::formatAssetId(this, (RBX::ContentId *)v7) )
    goto LABEL_6;
  v6 = (RBX::AsyncHttpCache<RBX::CachedContent> *)*((_QWORD *)this + 19);
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v9, (const std::string *)v7, assetType, assetFormat);
  RBX::AsyncHttpCache<RBX::CachedContent>::invalidateCacheItemOrFailure(v6, (const RBX::HttpTarget *)v9);
  if ( (v13 & 1) != 0 )
  {
    operator delete(v14);
    if ( (v11 & 1) == 0 )
    {
LABEL_4:
      if ( (v9[0] & 1) == 0 )
        goto LABEL_6;
      goto LABEL_5;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_4;
  }
  operator delete(v12);
  if ( (v9[0] & 1) != 0 )
LABEL_5:
    operator delete(ptr);
LABEL_6:
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x1243980 | Name: _ZN3RBX15ContentProvider11loadContentERKNS_9ContentIdEfN5boost8functionIFvNS_17HttpRequestResultENS4_10shared_ptrINSt3__16vectorINS7_INS_8InstanceEEENS8_9allocatorISB_EEEEEENS7_ISt9exceptionEEEEERKNS8_12basic_stringIcNS8_11char_traitsIcEENSC_IcEEEENS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::loadContent(
        RBX::Instance *this,
        const RBX::ContentId *id,
        float priority,
        const std::string *expectedType,
        const std::string *jobType,
        RBX::HttpResultJob useHttpCache,
        bool useMemoryCache,
        boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 callback)
{
  __int64 v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  _BYTE v22[16]; // [rsp+8h] [rbp-1A0h] BYREF
  void *v23; // [rsp+18h] [rbp-190h]
  __int64 v24; // [rsp+20h] [rbp-188h]
  __int128 v25; // [rsp+28h] [rbp-180h] BYREF
  __int64 v26; // [rsp+38h] [rbp-170h]
  _BYTE v27[16]; // [rsp+40h] [rbp-168h] BYREF
  void *v28; // [rsp+50h] [rbp-158h]
  __int64 v29; // [rsp+58h] [rbp-150h]
  __int128 v30; // [rsp+60h] [rbp-148h] BYREF
  __int64 v31; // [rsp+70h] [rbp-138h]
  _BYTE v32[16]; // [rsp+78h] [rbp-130h] BYREF
  void *v33; // [rsp+88h] [rbp-120h]
  __int64 v34; // [rsp+90h] [rbp-118h]
  __int128 v35; // [rsp+98h] [rbp-110h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-100h]
  _BYTE v37[16]; // [rsp+B0h] [rbp-F8h] BYREF
  void *v38; // [rsp+C0h] [rbp-E8h]
  __int64 v39; // [rsp+C8h] [rbp-E0h]
  __int128 v40; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-C8h]
  _BYTE v42[16]; // [rsp+E8h] [rbp-C0h] BYREF
  void *v43; // [rsp+F8h] [rbp-B0h]
  __int64 v44; // [rsp+100h] [rbp-A8h]
  __int128 v45; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+118h] [rbp-90h]
  _BYTE v47[16]; // [rsp+120h] [rbp-88h] BYREF
  void *ptr; // [rsp+130h] [rbp-78h]
  __int64 v49; // [rsp+138h] [rbp-70h]
  __int128 v50; // [rsp+140h] [rbp-68h] BYREF
  __int64 v51; // [rsp+150h] [rbp-58h]
  RBX::HttpRequestCallback v52; // [rsp+158h] [rbp-50h] BYREF

  std::string::basic_string(v22, id);
  v24 = 0;
  v12 = *(_QWORD *)expectedType;
  if ( *(_QWORD *)expectedType )
  {
    v24 = *(_QWORD *)expectedType;
    if ( (v12 & 1) != 0 )
    {
      v26 = *((_QWORD *)expectedType + 3);
      v25 = *(_OWORD *)((char *)expectedType + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)expectedType + 8,
        &v25,
        0);
    }
  }
  std::string::basic_string(v27, v22);
  v29 = 0;
  if ( v24 )
  {
    v29 = v24;
    if ( (v24 & 1) != 0 )
    {
      v31 = v26;
      v30 = v25;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v25, &v30, 0);
    }
  }
  v52.vtable = 0;
  std::string::basic_string(v32, v27);
  v34 = 0;
  if ( v29 )
  {
    v34 = v29;
    if ( (v29 & 1) != 0 )
    {
      v36 = v31;
      v35 = v30;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(&v30, &v35, 0);
    }
  }
  std::string::basic_string(v37, v32);
  v39 = 0;
  if ( v34 )
  {
    v39 = v34;
    if ( (v34 & 1) != 0 )
    {
      v41 = v36;
      v40 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v40, 0);
    }
  }
  std::string::basic_string(v42, v37);
  v44 = 0;
  if ( v39 )
  {
    v44 = v39;
    if ( (v39 & 1) != 0 )
    {
      v46 = v41;
      v45 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v45, 0);
    }
  }
  std::string::basic_string(v47, v42);
  v49 = 0;
  if ( v44 )
  {
    v49 = v44;
    if ( (v44 & 1) != 0 )
    {
      v51 = v46;
      v50 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v50, 0);
    }
  }
  v13 = operator new(0x38u);
  std::string::basic_string(v13, v47);
  v13[3] = 0;
  v14 = v49;
  if ( !v49 )
  {
    v52.functor.obj_ptr = v13;
    goto LABEL_31;
  }
  v13[3] = v49;
  if ( (v14 & 1) != 0 )
  {
    v13[6] = v51;
    *((_OWORD *)v13 + 2) = v50;
    v52.functor.obj_ptr = v13;
    goto LABEL_77;
  }
  (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v50, v13 + 4, 0);
  v52.functor.obj_ptr = v13;
  if ( !v49 )
  {
LABEL_31:
    if ( (v47[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( (v49 & 1) == 0 )
  {
    v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
    if ( v21 )
      v21(&v50, &v50, 2);
  }
LABEL_77:
  v49 = 0;
  if ( (v47[0] & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  v52.vtable = (boost::detail::function::vtable_base *)&off_28A3A30;
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  if ( v29 )
  {
    if ( (v29 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v30, &v30, 2);
    }
    v29 = 0;
  }
  if ( (v27[0] & 1) != 0 )
    operator delete(v28);
  RBX::ContentProvider::getContent(
    this,
    id,
    priority,
    &v52,
    jobType,
    (const std::string *)&xmmword_2A11CA0,
    useHttpCache,
    useMemoryCache,
    (bool)callback.vtable);
  if ( v52.vtable )
  {
    if ( ((__int64)v52.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v52.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v52.functor, &v52.functor, 2);
    }
    v52.vtable = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
}


// Address: 0x1244280 | Name: _ZN3RBX15ContentProvider22loadContentAndMetadataERKNS_9ContentIdEfN5boost8functionIFvNS_17HttpRequestResultENS4_10shared_ptrINSt3__16vectorINS7_INS_8InstanceEEENS8_9allocatorISB_EEEEEENS_10Serializer8MetadataENS7_ISt9exceptionEEEEERKNS8_12basic_stringIcNS8_11char_traitsIcEENSC_IcEEEENS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::loadContentAndMetadata(
        RBX::Instance *this,
        const RBX::ContentId *id,
        float priority,
        const std::string *expectedType,
        const std::string *jobType,
        RBX::HttpResultJob useHttpCache,
        bool useMemoryCache,
        boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,RBX::Serializer::Metadata,boost::shared_ptr<std::exception>)> callback)
{
  __int64 v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  _BYTE v22[16]; // [rsp+8h] [rbp-1A0h] BYREF
  void *v23; // [rsp+18h] [rbp-190h]
  __int64 v24; // [rsp+20h] [rbp-188h]
  __int128 v25; // [rsp+28h] [rbp-180h] BYREF
  __int64 v26; // [rsp+38h] [rbp-170h]
  _BYTE v27[16]; // [rsp+40h] [rbp-168h] BYREF
  void *v28; // [rsp+50h] [rbp-158h]
  __int64 v29; // [rsp+58h] [rbp-150h]
  __int128 v30; // [rsp+60h] [rbp-148h] BYREF
  __int64 v31; // [rsp+70h] [rbp-138h]
  _BYTE v32[16]; // [rsp+78h] [rbp-130h] BYREF
  void *v33; // [rsp+88h] [rbp-120h]
  __int64 v34; // [rsp+90h] [rbp-118h]
  __int128 v35; // [rsp+98h] [rbp-110h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-100h]
  _BYTE v37[16]; // [rsp+B0h] [rbp-F8h] BYREF
  void *v38; // [rsp+C0h] [rbp-E8h]
  __int64 v39; // [rsp+C8h] [rbp-E0h]
  __int128 v40; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-C8h]
  _BYTE v42[16]; // [rsp+E8h] [rbp-C0h] BYREF
  void *v43; // [rsp+F8h] [rbp-B0h]
  __int64 v44; // [rsp+100h] [rbp-A8h]
  __int128 v45; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+118h] [rbp-90h]
  _BYTE v47[16]; // [rsp+120h] [rbp-88h] BYREF
  void *ptr; // [rsp+130h] [rbp-78h]
  __int64 v49; // [rsp+138h] [rbp-70h]
  __int128 v50; // [rsp+140h] [rbp-68h] BYREF
  __int64 v51; // [rsp+150h] [rbp-58h]
  RBX::HttpRequestCallback v52; // [rsp+158h] [rbp-50h] BYREF

  std::string::basic_string(v22, id);
  v24 = 0;
  v12 = *(_QWORD *)expectedType;
  if ( *(_QWORD *)expectedType )
  {
    v24 = *(_QWORD *)expectedType;
    if ( (v12 & 1) != 0 )
    {
      v26 = *((_QWORD *)expectedType + 3);
      v25 = *(_OWORD *)((char *)expectedType + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)expectedType + 8,
        &v25,
        0);
    }
  }
  std::string::basic_string(v27, v22);
  v29 = 0;
  if ( v24 )
  {
    v29 = v24;
    if ( (v24 & 1) != 0 )
    {
      v31 = v26;
      v30 = v25;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v25, &v30, 0);
    }
  }
  v52.vtable = 0;
  std::string::basic_string(v32, v27);
  v34 = 0;
  if ( v29 )
  {
    v34 = v29;
    if ( (v29 & 1) != 0 )
    {
      v36 = v31;
      v35 = v30;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(&v30, &v35, 0);
    }
  }
  std::string::basic_string(v37, v32);
  v39 = 0;
  if ( v34 )
  {
    v39 = v34;
    if ( (v34 & 1) != 0 )
    {
      v41 = v36;
      v40 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v40, 0);
    }
  }
  std::string::basic_string(v42, v37);
  v44 = 0;
  if ( v39 )
  {
    v44 = v39;
    if ( (v39 & 1) != 0 )
    {
      v46 = v41;
      v45 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v45, 0);
    }
  }
  std::string::basic_string(v47, v42);
  v49 = 0;
  if ( v44 )
  {
    v49 = v44;
    if ( (v44 & 1) != 0 )
    {
      v51 = v46;
      v50 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v50, 0);
    }
  }
  v13 = operator new(0x38u);
  std::string::basic_string(v13, v47);
  v13[3] = 0;
  v14 = v49;
  if ( !v49 )
  {
    v52.functor.obj_ptr = v13;
    goto LABEL_31;
  }
  v13[3] = v49;
  if ( (v14 & 1) != 0 )
  {
    v13[6] = v51;
    *((_OWORD *)v13 + 2) = v50;
    v52.functor.obj_ptr = v13;
    goto LABEL_77;
  }
  (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v50, v13 + 4, 0);
  v52.functor.obj_ptr = v13;
  if ( !v49 )
  {
LABEL_31:
    if ( (v47[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( (v49 & 1) == 0 )
  {
    v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
    if ( v21 )
      v21(&v50, &v50, 2);
  }
LABEL_77:
  v49 = 0;
  if ( (v47[0] & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  v52.vtable = (boost::detail::function::vtable_base *)&off_28A3A50;
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  if ( v29 )
  {
    if ( (v29 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v30, &v30, 2);
    }
    v29 = 0;
  }
  if ( (v27[0] & 1) != 0 )
    operator delete(v28);
  RBX::ContentProvider::getContent(
    this,
    id,
    priority,
    &v52,
    jobType,
    (const std::string *)&xmmword_2A11CA0,
    useHttpCache,
    useMemoryCache,
    (bool)callback.vtable);
  if ( v52.vtable )
  {
    if ( ((__int64)v52.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v52.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v52.functor, &v52.functor, 2);
    }
    v52.vtable = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
}


// Address: 0x1244b80 | Name: _ZN3RBX15ContentProvider17loadContentStringERKNS_9ContentIdEfN5boost8functionIFvNS_17HttpRequestResultENS4_10shared_ptrIKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEENS7_ISt9exceptionEEEEERSF_NS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::loadContentString(
        RBX::Instance *this,
        const RBX::ContentId *id,
        float priority,
        const std::string *expectedType,
        const std::string *jobType,
        RBX::HttpResultJob useHttpCache,
        bool useMemoryCache,
        boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<const std::string >,boost::shared_ptr<std::exception>)> callback)
{
  __int64 v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  _BYTE v22[16]; // [rsp+8h] [rbp-1A0h] BYREF
  void *v23; // [rsp+18h] [rbp-190h]
  __int64 v24; // [rsp+20h] [rbp-188h]
  __int128 v25; // [rsp+28h] [rbp-180h] BYREF
  __int64 v26; // [rsp+38h] [rbp-170h]
  _BYTE v27[16]; // [rsp+40h] [rbp-168h] BYREF
  void *v28; // [rsp+50h] [rbp-158h]
  __int64 v29; // [rsp+58h] [rbp-150h]
  __int128 v30; // [rsp+60h] [rbp-148h] BYREF
  __int64 v31; // [rsp+70h] [rbp-138h]
  _BYTE v32[16]; // [rsp+78h] [rbp-130h] BYREF
  void *v33; // [rsp+88h] [rbp-120h]
  __int64 v34; // [rsp+90h] [rbp-118h]
  __int128 v35; // [rsp+98h] [rbp-110h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-100h]
  _BYTE v37[16]; // [rsp+B0h] [rbp-F8h] BYREF
  void *v38; // [rsp+C0h] [rbp-E8h]
  __int64 v39; // [rsp+C8h] [rbp-E0h]
  __int128 v40; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-C8h]
  _BYTE v42[16]; // [rsp+E8h] [rbp-C0h] BYREF
  void *v43; // [rsp+F8h] [rbp-B0h]
  __int64 v44; // [rsp+100h] [rbp-A8h]
  __int128 v45; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+118h] [rbp-90h]
  _BYTE v47[16]; // [rsp+120h] [rbp-88h] BYREF
  void *ptr; // [rsp+130h] [rbp-78h]
  __int64 v49; // [rsp+138h] [rbp-70h]
  __int128 v50; // [rsp+140h] [rbp-68h] BYREF
  __int64 v51; // [rsp+150h] [rbp-58h]
  RBX::HttpRequestCallback v52; // [rsp+158h] [rbp-50h] BYREF

  std::string::basic_string(v22, id);
  v24 = 0;
  v12 = *(_QWORD *)expectedType;
  if ( *(_QWORD *)expectedType )
  {
    v24 = *(_QWORD *)expectedType;
    if ( (v12 & 1) != 0 )
    {
      v26 = *((_QWORD *)expectedType + 3);
      v25 = *(_OWORD *)((char *)expectedType + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)expectedType + 8,
        &v25,
        0);
    }
  }
  std::string::basic_string(v27, v22);
  v29 = 0;
  if ( v24 )
  {
    v29 = v24;
    if ( (v24 & 1) != 0 )
    {
      v31 = v26;
      v30 = v25;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(&v25, &v30, 0);
    }
  }
  v52.vtable = 0;
  std::string::basic_string(v32, v27);
  v34 = 0;
  if ( v29 )
  {
    v34 = v29;
    if ( (v29 & 1) != 0 )
    {
      v36 = v31;
      v35 = v30;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(&v30, &v35, 0);
    }
  }
  std::string::basic_string(v37, v32);
  v39 = 0;
  if ( v34 )
  {
    v39 = v34;
    if ( (v34 & 1) != 0 )
    {
      v41 = v36;
      v40 = v35;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v34 & 0xFFFFFFFFFFFFFFFELL))(&v35, &v40, 0);
    }
  }
  std::string::basic_string(v42, v37);
  v44 = 0;
  if ( v39 )
  {
    v44 = v39;
    if ( (v39 & 1) != 0 )
    {
      v46 = v41;
      v45 = v40;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v39 & 0xFFFFFFFFFFFFFFFELL))(&v40, &v45, 0);
    }
  }
  std::string::basic_string(v47, v42);
  v49 = 0;
  if ( v44 )
  {
    v49 = v44;
    if ( (v44 & 1) != 0 )
    {
      v51 = v46;
      v50 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v50, 0);
    }
  }
  v13 = operator new(0x38u);
  std::string::basic_string(v13, v47);
  v13[3] = 0;
  v14 = v49;
  if ( !v49 )
  {
    v52.functor.obj_ptr = v13;
    goto LABEL_31;
  }
  v13[3] = v49;
  if ( (v14 & 1) != 0 )
  {
    v13[6] = v51;
    *((_OWORD *)v13 + 2) = v50;
    v52.functor.obj_ptr = v13;
    goto LABEL_77;
  }
  (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(&v50, v13 + 4, 0);
  v52.functor.obj_ptr = v13;
  if ( !v49 )
  {
LABEL_31:
    if ( (v47[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( (v49 & 1) == 0 )
  {
    v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
    if ( v21 )
      v21(&v50, &v50, 2);
  }
LABEL_77:
  v49 = 0;
  if ( (v47[0] & 1) != 0 )
LABEL_32:
    operator delete(ptr);
LABEL_33:
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  if ( v39 )
  {
    if ( (v39 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v40, &v40, 2);
    }
    v39 = 0;
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  v52.vtable = (boost::detail::function::vtable_base *)&off_28A3A70;
  if ( v34 )
  {
    if ( (v34 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&v35, &v35, 2);
    }
    v34 = 0;
  }
  if ( (v32[0] & 1) != 0 )
    operator delete(v33);
  if ( v29 )
  {
    if ( (v29 & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v30, &v30, 2);
    }
    v29 = 0;
  }
  if ( (v27[0] & 1) != 0 )
    operator delete(v28);
  RBX::ContentProvider::getContent(
    this,
    id,
    priority,
    &v52,
    jobType,
    (const std::string *)&xmmword_2A11CA0,
    useHttpCache,
    useMemoryCache,
    (bool)callback.vtable);
  if ( v52.vtable )
  {
    if ( ((__int64)v52.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v52.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v52.functor, &v52.functor, 2);
    }
    v52.vtable = 0;
  }
  if ( v24 )
  {
    if ( (v24 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v24 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v25, &v25, 2);
    }
    v24 = 0;
  }
  if ( (v22[0] & 1) != 0 )
    operator delete(v23);
}


// Address: 0x1245480 | Name: _ZN3RBX15ContentProvider15loadContentListERKNSt3__16vectorINS_9ContentIdENS1_9allocatorIS3_EEEEfN5boost8functionIFvNS9_10shared_ptrINS2_INSB_INS2_INSB_INS_8InstanceEEENS4_ISD_EEEEEENS4_ISG_EEEEEEEEERKNS1_12basic_stringIcNS1_11char_traitsIcEENS4_IcEEEENS_13HttpResultJobEbb
void __fastcall RBX::ContentProvider::loadContentList(
        RBX::ContentProvider *this,
        const std::vector<RBX::ContentId> *ids,
        float priority,
        const std::string *expectedType,
        __int64 jobType,
        RBX::HttpResultJob useHttpCache,
        bool useMemoryCache,
        boost::function<void (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >)> callback)
{
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >::element_type *v8; // rcx
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >::type v9; // rax
  __int128 *p_a0; // rsi
  boost::detail::sp_if_not_array<unsigned long>::type v11; // rax
  __int64 v12; // r15
  __int64 v13; // r13
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // r12
  volatile signed __int32 *v18; // rax
  boost::detail::sp_counted_base *v19; // rax
  __int64 v20; // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v22; // rbp
  volatile signed __int32 *v23; // rbp
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v25; // rbp
  volatile signed __int32 *v26; // rbp
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v28; // rbp
  volatile signed __int32 *v29; // rbp
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rbp
  volatile signed __int32 *v32; // rbp
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbp
  volatile signed __int32 *v35; // rbp
  void (__fastcall *v36)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v38; // rbp
  volatile signed __int32 *v39; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  boost::function<void (RBX::HttpRequestResult,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::shared_ptr<std::exception>)>_0 v42; // [rsp+0h] [rbp-278h]
  unsigned __int64 args; // [rsp+28h] [rbp-250h] BYREF
  volatile signed __int32 *v46; // [rsp+30h] [rbp-248h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v47; // [rsp+38h] [rbp-240h]
  unsigned __int64 v48; // [rsp+48h] [rbp-230h]
  __int64 v49; // [rsp+50h] [rbp-228h]
  __int128 v50; // [rsp+58h] [rbp-220h] BYREF
  __int64 v51; // [rsp+68h] [rbp-210h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v52; // [rsp+70h] [rbp-208h]
  unsigned __int64 v53; // [rsp+80h] [rbp-1F8h]
  volatile signed __int32 *v54; // [rsp+88h] [rbp-1F0h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v55; // [rsp+90h] [rbp-1E8h]
  unsigned __int64 v56; // [rsp+A0h] [rbp-1D8h]
  __int64 v57; // [rsp+A8h] [rbp-1D0h]
  __int128 v58; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-1B8h]
  unsigned __int64 v60; // [rsp+C8h] [rbp-1B0h]
  volatile signed __int32 *v61; // [rsp+D0h] [rbp-1A8h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v62; // [rsp+D8h] [rbp-1A0h]
  unsigned __int64 v63; // [rsp+E8h] [rbp-190h]
  __int64 v64; // [rsp+F0h] [rbp-188h]
  __int128 v65; // [rsp+F8h] [rbp-180h] BYREF
  __int64 v66; // [rsp+108h] [rbp-170h]
  unsigned __int64 v67; // [rsp+110h] [rbp-168h]
  volatile signed __int32 *v68; // [rsp+118h] [rbp-160h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v69; // [rsp+120h] [rbp-158h]
  unsigned __int64 v70; // [rsp+130h] [rbp-148h]
  __int64 v71; // [rsp+138h] [rbp-140h]
  __int128 v72; // [rsp+140h] [rbp-138h] BYREF
  __int64 v73; // [rsp+150h] [rbp-128h]
  unsigned __int64 v74; // [rsp+158h] [rbp-120h]
  volatile signed __int32 *v75; // [rsp+160h] [rbp-118h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v76; // [rsp+168h] [rbp-110h]
  unsigned __int64 v77; // [rsp+178h] [rbp-100h]
  __int64 v78; // [rsp+180h] [rbp-F8h]
  __int128 v79; // [rsp+188h] [rbp-F0h] BYREF
  __int64 v80; // [rsp+198h] [rbp-E0h]
  unsigned __int64 v81; // [rsp+1A0h] [rbp-D8h]
  volatile signed __int32 *v82; // [rsp+1A8h] [rbp-D0h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > v83; // [rsp+1B0h] [rbp-C8h]
  unsigned __int64 v84; // [rsp+1C0h] [rbp-B8h]
  __int64 v85; // [rsp+1C8h] [rbp-B0h]
  __int128 v86; // [rsp+1D0h] [rbp-A8h] BYREF
  __int64 v87; // [rsp+1E0h] [rbp-98h]
  __int64 v88; // [rsp+1E8h] [rbp-90h]
  const std::vector<RBX::ContentId> *v89; // [rsp+1F0h] [rbp-88h]
  unsigned __int64 v90; // [rsp+1F8h] [rbp-80h] BYREF
  _QWORD v91[3]; // [rsp+200h] [rbp-78h] BYREF
  unsigned __int64 v92; // [rsp+218h] [rbp-60h]
  boost::detail::sp_counted_base *v93; // [rsp+220h] [rbp-58h]
  boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > a0; // [rsp+228h] [rbp-50h] BYREF
  RBX::ContentProvider *v95; // [rsp+238h] [rbp-40h]
  RBX::HttpResultJob v96[2]; // [rsp+240h] [rbp-38h]

  *(_QWORD *)v96 = jobType;
  *((_QWORD *)&v42.functor.data + 1) = expectedType;
  *((float *)&v42.functor.data + 5) = priority;
  v95 = this;
  args = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)ids + 1) - *(_QWORD *)ids) >> 3);
  v9 = boost::make_shared<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>,unsigned long>(&args);
  v8 = *(boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >::element_type **)ids;
  v89 = ids;
  v9.px = (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >::element_type *)*((_QWORD *)ids + 1);
  if ( v8 == v9.px )
  {
    a0 = v52;
    if ( v52.pn.pi_ )
      _InterlockedAdd(&v52.pn.pi_->use_count_, 1u);
    p_a0 = (__int128 *)&a0;
    boost::function1<void,boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>::operator()(
      *((const boost::function1<void,boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> > > **)&v42.functor.data
      + 1),
      (boost::shared_ptr<std::vector<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >> >)__PAIR128__((unsigned __int64)v9.pn.pi_, &a0));
    pi = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_154:
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    args = 0xAAAAAAAAAAAAAAABLL * (((char *)v9.px - (char *)v8) >> 3);
    p_a0 = (__int128 *)&args;
    v11 = boost::make_shared<unsigned long,unsigned long>(&args);
    v12 = *(_QWORD *)v89;
    if ( *((_QWORD *)v89 + 1) != *(_QWORD *)v89 )
    {
      v88 = *((_QWORD *)&v42.functor.data + 1) + 8LL;
      v13 = 0;
      v14 = 0;
      do
      {
        v15 = v92;
        v53 = v92;
        v54 = (volatile signed __int32 *)v93;
        if ( v93 )
          _InterlockedAdd(&v93->use_count_, 1u);
        v55 = v52;
        if ( v52.pn.pi_ )
          _InterlockedAdd(&v52.pn.pi_->use_count_, 1u);
        v56 = v14;
        v57 = 0;
        v16 = **((_QWORD **)&v42.functor.data + 1);
        if ( **((_QWORD **)&v42.functor.data + 1) )
        {
          v57 = **((_QWORD **)&v42.functor.data + 1);
          if ( (v16 & 1) != 0 )
          {
            v59 = *(_QWORD *)(v88 + 16);
            v58 = *(_OWORD *)v88;
          }
          else
          {
            (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(v88, &v58, 0);
            v15 = v53;
          }
        }
        v60 = v15;
        v61 = v54;
        if ( v54 )
          _InterlockedAdd(v54 + 2, 1u);
        v62 = v55;
        if ( v55.pn.pi_ )
          _InterlockedAdd(&v55.pn.pi_->use_count_, 1u);
        v63 = v56;
        v64 = 0;
        if ( v57 )
        {
          v64 = v57;
          if ( (v57 & 1) != 0 )
          {
            v66 = v59;
            v65 = v58;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v57 & 0xFFFFFFFFFFFFFFFELL))(&v58, &v65, 0);
            v15 = v60;
          }
        }
        v90 = 0;
        v67 = v15;
        v68 = v61;
        if ( v61 )
          _InterlockedAdd(v61 + 2, 1u);
        v69 = v62;
        if ( v62.pn.pi_ )
          _InterlockedAdd(&v62.pn.pi_->use_count_, 1u);
        v70 = v63;
        v71 = 0;
        if ( v64 )
        {
          v71 = v64;
          if ( (v64 & 1) != 0 )
          {
            v73 = v66;
            v72 = v65;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v64 & 0xFFFFFFFFFFFFFFFELL))(&v65, &v72, 0);
            v15 = v67;
          }
        }
        v74 = v15;
        v75 = v68;
        if ( v68 )
          _InterlockedAdd(v68 + 2, 1u);
        v76 = v69;
        if ( v69.pn.pi_ )
          _InterlockedAdd(&v69.pn.pi_->use_count_, 1u);
        v77 = v70;
        v78 = 0;
        if ( v71 )
        {
          v78 = v71;
          if ( (v71 & 1) != 0 )
          {
            v80 = v73;
            v79 = v72;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v79, 0);
            v15 = v74;
          }
        }
        v81 = v15;
        v82 = v75;
        if ( v75 )
          _InterlockedAdd(v75 + 2, 1u);
        v83 = v76;
        if ( v76.pn.pi_ )
          _InterlockedAdd(&v76.pn.pi_->use_count_, 1u);
        v84 = v77;
        v85 = 0;
        if ( v78 )
        {
          v85 = v78;
          if ( (v78 & 1) != 0 )
          {
            v87 = v80;
            v86 = v79;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v86, 0);
            v15 = v81;
          }
        }
        args = v15;
        v46 = v82;
        if ( v82 )
          _InterlockedAdd(v82 + 2, 1u);
        v47 = v83;
        if ( v83.pn.pi_ )
          _InterlockedAdd(&v83.pn.pi_->use_count_, 1u);
        v48 = v84;
        v49 = 0;
        if ( v85 )
        {
          v49 = v85;
          if ( (v85 & 1) != 0 )
          {
            v51 = v87;
            v50 = v86;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v85 & 0xFFFFFFFFFFFFFFFELL))(&v86, &v50, 0);
          }
        }
        v17 = operator new(0x48u);
        *v17 = args;
        v18 = v46;
        v17[1] = v46;
        if ( v18 )
          _InterlockedAdd(v18 + 2, 1u);
        v17[2] = v47.px;
        v19 = v47.pn.pi_;
        v17[3] = v47.pn.pi_;
        if ( v19 )
          _InterlockedAdd(&v19->use_count_, 1u);
        v17[4] = v48;
        v17[5] = 0;
        v20 = v49;
        if ( v49 )
        {
          v17[5] = v49;
          if ( (v20 & 1) != 0 )
          {
            v17[8] = v51;
            *((_OWORD *)v17 + 3) = v50;
            v91[0] = v17;
          }
          else
          {
            (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(&v50, v17 + 6, 0);
            v91[0] = v17;
            if ( !v49 )
              goto LABEL_66;
            if ( (v49 & 1) == 0 )
            {
              v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v49 & 0xFFFFFFFFFFFFFFFELL);
              if ( v21 )
                v21(&v50, &v50, 2);
            }
          }
          v49 = 0;
        }
        else
        {
          v91[0] = v17;
        }
LABEL_66:
        v22 = (volatile signed __int32 *)v47.pn.pi_;
        if ( v47.pn.pi_ )
        {
          if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        v23 = v46;
        if ( v46 )
        {
          if ( !_InterlockedSub(v46 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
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
        v25 = (volatile signed __int32 *)v83.pn.pi_;
        if ( v83.pn.pi_ )
        {
          if ( !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v26 = v82;
        if ( v82 )
        {
          if ( !_InterlockedSub(v82 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        if ( v78 )
        {
          if ( (v78 & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(&v79, &v79, 2);
          }
          v78 = 0;
        }
        v28 = (volatile signed __int32 *)v76.pn.pi_;
        if ( v76.pn.pi_ )
        {
          if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
        v29 = v75;
        if ( v75 )
        {
          if ( !_InterlockedSub(v75 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
        }
        v90 = (unsigned __int64)off_28A3A90;
        if ( v71 )
        {
          if ( (v71 & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(&v72, &v72, 2);
          }
          v71 = 0;
        }
        v31 = (volatile signed __int32 *)v69.pn.pi_;
        if ( v69.pn.pi_ )
        {
          if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        v32 = v68;
        if ( v68 )
        {
          if ( !_InterlockedSub(v68 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
            if ( !_InterlockedSub(v32 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
          }
        }
        if ( v64 )
        {
          if ( (v64 & 1) == 0 )
          {
            v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v64 & 0xFFFFFFFFFFFFFFFELL);
            if ( v33 )
              v33(&v65, &v65, 2);
          }
          v64 = 0;
        }
        v34 = (volatile signed __int32 *)v62.pn.pi_;
        if ( v62.pn.pi_ )
        {
          if ( !_InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        v35 = v61;
        if ( v61 )
        {
          if ( !_InterlockedSub(v61 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
            if ( !_InterlockedSub(v35 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
          }
        }
        LODWORD(v42.vtable) = LOBYTE(callback.vtable);
        p_a0 = (__int128 *)(v13 + v12);
        RBX::ContentProvider::loadContent(
          (RBX::Instance *)v95,
          (const RBX::ContentId *)(v13 + v12),
          *((float *)&v42.functor.data + 5),
          (const std::string *)&v90,
          *(const std::string **)v96,
          useHttpCache,
          useMemoryCache,
          v42);
        if ( v90 )
        {
          if ( (v90 & 1) == 0 )
          {
            v36 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v90 & 0xFFFFFFFFFFFFFFFELL);
            if ( v36 )
            {
              p_a0 = (__int128 *)v91;
              v36(v91, v91, 2);
            }
          }
          v90 = 0;
        }
        if ( v57 )
        {
          if ( (v57 & 1) == 0 )
          {
            v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
            if ( v37 )
            {
              p_a0 = &v58;
              v37(&v58, &v58, 2);
            }
          }
          v57 = 0;
        }
        v38 = v55.pn.pi_;
        if ( v55.pn.pi_ )
        {
          if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
            if ( !_InterlockedSub(&v38->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
          }
        }
        v39 = v54;
        if ( v54 )
        {
          if ( !_InterlockedSub(v54 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( !_InterlockedSub(v39 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
          }
        }
        ++v14;
        v12 = *(_QWORD *)v89;
        v13 += 24;
      }
      while ( v14 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v89 + 1) - *(_QWORD *)v89) >> 3) );
    }
    pi = v93;
    if ( v93 )
    {
      if ( !_InterlockedSub(&v93->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int128 *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          p_a0,
          v11.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_154;
      }
    }
  }
  v41 = v52.pn.pi_;
  if ( v52.pn.pi_ && !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int128 *, boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base
     + 2))(
      v41,
      p_a0,
      v11.pn.pi_);
    if ( !_InterlockedSub(&v41->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
  }
}


// Address: 0x1246940 | Name: _ZN3RBX15ContentProvider32updateRequestPriority_deprecatedERKNS_9ContentIdEf
__int64 __fastcall RBX::ContentProvider::updateRequestPriority_deprecated(
        RBX::AsyncHttpQueue **this,
        const RBX::ContentId *assetId,
        float a3,
        float updatedPriority)
{
  RBX::AsyncHttpQueue *v4; // r14
  char *v5; // r15
  unsigned int v6; // ebx
  size_t v7; // rax
  size_t v8; // r13
  char *v9; // r12
  size_t v10; // rbx
  unsigned int v11; // eax
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  __int128 dest; // [rsp+0h] [rbp-C8h] BYREF
  void *v16; // [rsp+10h] [rbp-B8h]
  float v17; // [rsp+24h] [rbp-A4h]
  char v18; // [rsp+28h] [rbp-A0h] BYREF
  char v19; // [rsp+29h] [rbp-9Fh] BYREF
  char *s; // [rsp+38h] [rbp-90h]
  __int128 v21; // [rsp+40h] [rbp-88h] BYREF
  void *v22; // [rsp+50h] [rbp-78h]
  _BYTE v23[16]; // [rsp+58h] [rbp-70h] BYREF
  void *v24; // [rsp+68h] [rbp-60h]
  char v25; // [rsp+70h] [rbp-58h]
  void *v26; // [rsp+80h] [rbp-48h]
  char v27; // [rsp+88h] [rbp-40h]
  void *ptr; // [rsp+98h] [rbp-30h]

  v17 = a3;
  std::string::basic_string(&v18, assetId);
  if ( !RBX::ContentProvider::formatAssetId((RBX::ContentProvider *)this, (RBX::ContentId *)&v18) )
  {
    v6 = 0;
    if ( (v18 & 1) == 0 )
      return v6;
    goto LABEL_19;
  }
  v4 = *(this + 19);
  if ( (v18 & 1) != 0 )
    v5 = s;
  else
    v5 = &v19;
  dest = 0;
  v16 = 0;
  v7 = strlen(v5);
  if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    v14 = v13;
    if ( (v18 & 1) != 0 )
    {
      operator delete(s);
      _Unwind_Resume(v14);
    }
    _Unwind_Resume(v13);
  }
  v8 = v7;
  if ( v7 >= 0x17 )
  {
    v10 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    v16 = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v8;
    goto LABEL_12;
  }
  LOBYTE(dest) = 2 * v7;
  v9 = (char *)&dest + 1;
  if ( v7 )
LABEL_12:
    memcpy(v9, v5, v8);
  v9[v8] = 0;
  v21 = 0;
  v22 = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v23,
    (const std::string *)&dest,
    (const std::string *)&v21,
    (const std::string *)&xmmword_2A11CA0);
  LOBYTE(v11) = RBX::AsyncHttpQueue::updateRequestPriority(v4, (const RBX::HttpTarget *)v23, v17, updatedPriority);
  v6 = v11;
  if ( (v27 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v25 & 1) == 0 )
    {
LABEL_15:
      if ( (v23[0] & 1) == 0 )
        goto LABEL_16;
      goto LABEL_23;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v26);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v21 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_17:
    if ( (dest & 1) == 0 )
      goto LABEL_18;
LABEL_25:
    operator delete(v16);
    if ( (v18 & 1) == 0 )
      return v6;
    goto LABEL_19;
  }
LABEL_24:
  operator delete(v22);
  if ( (dest & 1) != 0 )
    goto LABEL_25;
LABEL_18:
  if ( (v18 & 1) != 0 )
LABEL_19:
    operator delete(s);
  return v6;
}


// Address: 0x1246bd0 | Name: _ZN3RBX15ContentProvider21updateRequestPriorityERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEf
void __fastcall RBX::ContentProvider::updateRequestPriority(
        RBX::AsyncHttpQueue **this,
        const RBX::ContentId *assetId,
        const std::string *expectedType,
        float updatedPriority,
        float a5)
{
  char *v7; // r15
  size_t v8; // rax
  size_t v9; // rbx
  char *v10; // r13
  size_t v11; // rbp
  RBX::BatchAssetApi *v12; // rdi
  struct _Unwind_Exception *v13; // rbx
  __int128 dest; // [rsp+10h] [rbp-A8h] BYREF
  void *ptr; // [rsp+20h] [rbp-98h]
  unsigned __int8 v16; // [rsp+28h] [rbp-90h] BYREF
  char v17; // [rsp+29h] [rbp-8Fh] BYREF
  __int64 v18; // [rsp+30h] [rbp-88h]
  char *s; // [rsp+38h] [rbp-80h]
  _BYTE v20[16]; // [rsp+40h] [rbp-78h] BYREF
  void *v21; // [rsp+50h] [rbp-68h]
  char v22; // [rsp+58h] [rbp-60h]
  void *v23; // [rsp+68h] [rbp-50h]
  char v24; // [rsp+70h] [rbp-48h]
  void *v25; // [rsp+80h] [rbp-38h]

  std::string::basic_string(&v16, assetId);
  if ( !RBX::ContentProvider::formatAssetId((RBX::ContentProvider *)this, (RBX::ContentId *)&v16) )
    goto LABEL_23;
  if ( (v16 & 1) != 0 )
  {
    if ( !v18 )
      goto LABEL_23;
  }
  else if ( !((unsigned __int64)v16 >> 1) )
  {
    goto LABEL_23;
  }
  if ( (v16 & 1) != 0 )
    v7 = s;
  else
    v7 = &v17;
  dest = 0;
  ptr = 0;
  v8 = strlen(v7);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (v16 & 1) != 0 )
      operator delete(s);
    _Unwind_Resume(v13);
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    ptr = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
  }
  else
  {
    LOBYTE(dest) = 2 * v8;
    v10 = (char *)&dest + 1;
    if ( !v8 )
      goto LABEL_15;
  }
  memcpy(v10, v7, v9);
LABEL_15:
  v10[v9] = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)v20,
    (const std::string *)&dest,
    expectedType,
    (const std::string *)&xmmword_2A11CA0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v12 = (RBX::BatchAssetApi *)*(this + 35);
  if ( v12 )
    RBX::BatchAssetApi::updateRequestPriority(v12, (const RBX::HttpTarget *)v20, a5);
  RBX::AsyncHttpQueue::updateRequestPriority(*(this + 19), (const RBX::HttpTarget *)v20, updatedPriority, a5);
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_21:
      if ( (v20[0] & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v23);
  if ( (v20[0] & 1) != 0 )
LABEL_22:
    operator delete(v21);
LABEL_23:
  if ( (v16 & 1) != 0 )
    operator delete(s);
}


// Address: 0x1246e20 | Name: _ZN3RBX15ContentProvider20getContentStringSyncERKNS_9ContentIdERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
RBX::ContentProvider *__fastcall RBX::ContentProvider::getContentStringSync(
        RBX::ContentProvider *a1,
        RBX::ContentProvider *this,
        const RBX::ContentId *id,
        const std::string *expectedType,
        bool useHttpCache,
        bool useMemoryCache)
{
  RBX::ContentProvider *v10; // r13
  boost::shared_ptr<const std::string > v12; // rax
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  const char *v18; // rsi
  const char *v19; // r14
  __int128 v20; // [rsp+10h] [rbp-68h] BYREF
  RBX::CachedContent result; // [rsp+20h] [rbp-58h] BYREF

  v10 = a1;
  RBX::ContentProvider::requestContentString(a1, this, 10.0, id, (bool)expectedType, useHttpCache);
  if ( !*(_QWORD *)a1 )
  {
    memset(&result, 0, sizeof(result));
    if ( !RBX::ContentProvider::blockingLoadContent(this, id, &result, expectedType, useHttpCache, useMemoryCache) )
    {
      if ( (*(_BYTE *)id & 1) != 0 )
        v18 = (const char *)*((_QWORD *)id + 2);
      else
        v18 = (char *)id + 1;
      RBX::throw_runtime_error("Unable to load %s", v18);
    }
    v12 = RBX::ContentProvider::requestContentString(
            (RBX::ContentProvider *)&v20,
            this,
            10.0,
            id,
            (bool)expectedType,
            useHttpCache);
    v13 = v20;
    v20 = 0;
    v10 = a1;
    v14 = (volatile signed __int32 *)*((_QWORD *)a1 + 1);
    *(_OWORD *)a1 = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::ContentProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
          v14,
          this,
          v12.pn.pi_);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
    if ( *((_QWORD *)&v20 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::ContentProvider *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
          v15,
          this,
          v12.pn.pi_);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    if ( !*(_QWORD *)a1 )
    {
      if ( (*(_BYTE *)id & 1) != 0 )
        v19 = (const char *)*((_QWORD *)id + 2);
      else
        v19 = (char *)id + 1;
      RBX::throw_runtime_error("Unable to retrieve cache of %s", v19);
    }
    pi = result.filename.pn.pi_;
    if ( result.filename.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.filename.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::ContentProvider *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          this,
          v12.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v17 = result.data.pn.pi_;
    if ( result.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::ContentProvider *, boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base
         + 2))(
          v17,
          this,
          v12.pn.pi_);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
  }
  return v10;
}


// Address: 0x12470b0 | Name: _ZN3RBX15ContentProvider20requestContentStringERKNS_9ContentIdEfRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbb
RBX::ContentProvider *__fastcall RBX::ContentProvider::requestContentString(
        RBX::ContentProvider *this,
        RBX::AsyncHttpCache<RBX::CachedContent> **contentId,
        float priority,
        const std::string *expectedType,
        const std::string *useHttpCache,
        bool useMemoryCache,
        bool a7)
{
  int v10; // ebp
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::shared_ptr<const std::string >::element_type *px; // rax
  const char *v13; // rbx
  std::string *v14; // rbp
  boost::shared_ptr<const std::string > si128; // xmm0
  volatile signed __int32 *v16; // xmm0_8
  RBX::AsyncHttpCache<RBX::CachedContent> *v17; // rbp
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v19; // rbp
  boost::detail::sp_counted_base *v20; // rbp
  unsigned int category; // [rsp+Ch] [rbp-31Ch]
  RBX::CachedContent result; // [rsp+10h] [rbp-318h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-2F0h] BYREF
  void *v25; // [rsp+48h] [rbp-2E0h]
  boost::shared_ptr<const std::string > v26; // [rsp+50h] [rbp-2D8h] BYREF
  void *v27; // [rsp+60h] [rbp-2C8h]
  char v28; // [rsp+68h] [rbp-2C0h]
  void *v29; // [rsp+78h] [rbp-2B0h]
  char v30; // [rsp+80h] [rbp-2A8h]
  void *v31; // [rsp+90h] [rbp-298h]
  __int64 (__fastcall **v32)(); // [rsp+98h] [rbp-290h] BYREF
  int *v33; // [rsp+A0h] [rbp-288h] BYREF
  void *ptr; // [rsp+A8h] [rbp-280h]
  __int128 v35; // [rsp+E0h] [rbp-248h]
  void *v36[2]; // [rsp+F0h] [rbp-238h]
  int v37; // [rsp+100h] [rbp-228h]
  _QWORD v38[18]; // [rsp+108h] [rbp-220h] BYREF
  int v39; // [rsp+198h] [rbp-190h]
  RBX::HttpRequestCallback callback; // [rsp+1A0h] [rbp-188h] BYREF
  _DWORD v41[26]; // [rsp+1C0h] [rbp-168h]
  FILE *v42; // [rsp+228h] [rbp-100h]
  int v43; // [rsp+248h] [rbp-E0h]
  _QWORD v44[18]; // [rsp+258h] [rbp-D0h] BYREF
  int v45; // [rsp+2E8h] [rbp-40h]
  unsigned __int64 v46; // [rsp+2F0h] [rbp-38h]

  v46 = __readfsqword(0x28u);
  std::string::basic_string(v24, expectedType);
  memset(&result, 0, sizeof(result));
  callback.vtable = 0;
  v10 = RBX::ContentProvider::privateLoadContent(
          (RBX::ContentProvider *)contentId,
          (RBX::ContentId *)v24,
          RBX::ContentProvider::RequestType::AsyncHttpRequest,
          _mm_cvtsi32_si128(LODWORD(priority)),
          &result,
          &callback,
          useHttpCache,
          (const std::string *)&xmmword_2A11CA0,
          RBX::HttpResultJob::Http_AsyncInline,
          useMemoryCache,
          a7);
  if ( callback.vtable )
  {
    if ( ((__int64)callback.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)callback.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&callback.functor, &callback.functor, 2);
    }
    callback.vtable = 0;
  }
  if ( v10 != 1 )
  {
    *(_OWORD *)this = 0;
    goto LABEL_30;
  }
  px = result.data.px;
  if ( !result.data.px )
  {
    category = RBX::Memory::setCurrentCategory(dword_2A1BC48);
    RBX::utf8_decode(&v32, result.filename.px);
    if ( ((unsigned __int8)v32 & 1) != 0 )
      v13 = (const char *)ptr;
    else
      v13 = (char *)&v32 + 1;
    v44[0] = &off_28791A0;
    *(_OWORD *)&callback.vtable = (unsigned __int64)&off_2879178;
    std::ios_base::init((std::ios_base *)v44, &callback.functor.data + 8);
    v44[17] = 0;
    v45 = -1;
    callback.vtable = (boost::detail::function::vtable_base *)&off_2879100;
    v44[0] = off_2879128;
    std::filebuf::basic_filebuf((std::filebuf *)(&callback.functor.data + 8));
    if ( v42 || (v42 = fopen(v13, "rb")) == 0 )
    {
      std::ios_base::clear(
        (std::ios_base *)((char *)&callback + (unsigned __int64)callback.vtable[-3].manager),
        *(_DWORD *)((char *)v41 + (unsigned __int64)callback.vtable[-3].manager) | 4);
      if ( ((unsigned __int8)v32 & 1) == 0 )
      {
LABEL_15:
        v32 = (__int64 (__fastcall **)())&off_2876B38;
        v38[0] = &off_2876B60;
        std::ios_base::init((std::ios_base *)v38, &v33);
        v38[17] = 0;
        v39 = -1;
        v32 = &off_2876AC8;
        v38[0] = off_2876AF0;
        std::streambuf::basic_streambuf(&v33);
        v33 = &off_28753A8;
        *(_OWORD *)v36 = 0;
        v35 = 0;
        v37 = 16;
        std::ostream::operator<<(&v32, &callback.functor.data + 8);
        v14 = (std::string *)operator new(0x18u);
        std::stringbuf::str((__int64)v14, (__int64)&v33);
        boost::shared_ptr<std::string const>::shared_ptr<std::string>(&v26, v14);
        si128 = (boost::shared_ptr<const std::string >)_mm_load_si128((const __m128i *)&result);
        result.data = v26;
        v26 = si128;
        v16 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)si128, 78).m128i_u64[0];
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v16 + 16LL))(v16, *(double *)&v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        if ( stru_2A11A48.value || !a7 )
          goto LABEL_25;
        v17 = contentId[19];
        RBX::HttpTarget::HttpTarget(
          (RBX::HttpTarget *)&v26,
          (const std::string *)v24,
          useHttpCache,
          (const std::string *)&xmmword_2A11CA0);
        RBX::AsyncHttpCache<RBX::CachedContent>::insertCacheItem(v17, (const RBX::HttpTarget *)&v26, &result);
        if ( (v30 & 1) != 0 )
        {
          operator delete(v31);
          if ( (v28 & 1) == 0 )
          {
LABEL_23:
            if ( ((__int64)v26.px & 1) == 0 )
            {
LABEL_25:
              v32 = &off_2876AC8;
              v38[0] = off_2876AF0;
              v33 = &off_28753A8;
              if ( (v35 & 1) != 0 )
                operator delete(v36[0]);
              std::streambuf::~streambuf(&v33);
              std::ostream::~ostream(&v32, data);
              std::ios::~ios(v38);
              callback.vtable = (boost::detail::function::vtable_base *)&off_2879100;
              v44[0] = off_2879128;
              std::filebuf::~filebuf((std::filebuf *)(&callback.functor.data + 8));
              std::istream::~istream(&callback, off_2879148);
              std::ios::~ios(v44);
              RBX::Memory::setCurrentCategory(category);
              px = result.data.px;
              goto LABEL_28;
            }
LABEL_24:
            operator delete(v27);
            goto LABEL_25;
          }
        }
        else if ( (v28 & 1) == 0 )
        {
          goto LABEL_23;
        }
        operator delete(v29);
        if ( ((__int64)v26.px & 1) == 0 )
          goto LABEL_25;
        goto LABEL_24;
      }
    }
    else
    {
      v43 = 12;
      if ( ((unsigned __int8)v32 & 1) == 0 )
        goto LABEL_15;
    }
    operator delete(ptr);
    goto LABEL_15;
  }
LABEL_28:
  *(_QWORD *)this = px;
  pi = result.data.pn.pi_;
  *((_QWORD *)this + 1) = result.data.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
LABEL_30:
  v19 = result.filename.pn.pi_;
  if ( result.filename.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.filename.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = result.data.pn.pi_;
  if ( result.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  return this;
}


// Address: 0x12478d0 | Name: _ZN3RBX15ContentProvider19blockingLoadContentERKNS_9ContentIdEPNS_13CachedContentERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEbb
bool __fastcall RBX::ContentProvider::blockingLoadContent(
        RBX::ContentProvider *this,
        const RBX::ContentId *contentId,
        RBX::CachedContent *result,
        const std::string *expectedType,
        bool useHttpCache,
        bool useMemoryCache)
{
  int v10; // ebx
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::HttpRequestCallback v13; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v14[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  std::string::basic_string(v14, contentId);
  v13.vtable = 0;
  v10 = RBX::ContentProvider::privateLoadContent(
          this,
          (RBX::ContentId *)v14,
          RBX::ContentProvider::RequestType::SyncHttpRequest,
          (__m128i)0xBF800000,
          result,
          &v13,
          expectedType,
          (const std::string *)&xmmword_2A11CA0,
          RBX::HttpResultJob::Http_AsyncInline,
          useHttpCache,
          useMemoryCache);
  if ( v13.vtable )
  {
    if ( ((__int64)v13.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v13.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v13.functor, &v13.functor, 2);
    }
    v13.vtable = 0;
  }
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  return v10 == 1;
}


// Address: 0x12479f0 | Name: _ZN3RBX15ContentProvider9findAssetERKNS_9ContentIdE
RBX::ContentProvider *__fastcall RBX::ContentProvider::findAsset(RBX::ContentProvider *this, const RBX::ContentId *a2)
{
  RBX::ContentProvider *v2; // r14
  const char *v3; // r13
  const char *v4; // r13
  const boost::filesystem::path *v5; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  size_t v8; // rax
  size_t v9; // rbp
  char *v10; // r15
  size_t v11; // rbx
  boost::filesystem::path *v12; // rax
  int v13; // ebx
  size_t v14; // rax
  size_t v15; // rbx
  char *v16; // r15
  size_t v17; // r8
  const void *v18; // r9
  size_t v19; // rbp
  __int128 *v20; // r15
  size_t v21; // r8
  const void *v22; // r9
  int v23; // edx
  void *v24; // rcx
  size_t v25; // r8
  const void *v26; // r9
  char v27; // r12
  size_t v28; // rax
  size_t v29; // rbp
  char *v30; // r15
  size_t v31; // rbx
  boost::filesystem::path *v32; // rax
  int v33; // edx
  void *v34; // rcx
  size_t v35; // r8
  const void *v36; // r9
  void *v37; // rdi
  struct _Unwind_Exception *v39; // rbx
  __int128 v40; // [rsp+0h] [rbp-E8h] BYREF
  void *v41[2]; // [rsp+10h] [rbp-D8h]
  __int128 dest; // [rsp+20h] [rbp-C8h] BYREF
  void *v43; // [rsp+30h] [rbp-B8h]
  _BYTE v44[16]; // [rsp+38h] [rbp-B0h] BYREF
  void *v45; // [rsp+48h] [rbp-A0h]
  __int128 v46; // [rsp+50h] [rbp-98h] BYREF
  void *ptr; // [rsp+60h] [rbp-88h]
  __int128 v48; // [rsp+70h] [rbp-78h] BYREF
  void *v49; // [rsp+80h] [rbp-68h]
  RBX::ContentProvider *v50; // [rsp+90h] [rbp-58h]
  boost::system::error_code v51; // [rsp+98h] [rbp-50h] BYREF
  boost::system::error_code ec; // [rsp+A8h] [rbp-40h] BYREF

  v2 = this;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v3 = (const char *)*((_QWORD *)a2 + 2);
  else
    v3 = (char *)a2 + 1;
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  if ( !stru_2A11B98.value )
  {
    v46 = 0;
    ptr = 0;
    v14 = strlen(v3);
    if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
    {
LABEL_84:
      std::__basic_string_common<true>::__throw_length_error(&v46);
LABEL_85:
      v39 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v48);
      if ( (v40 & 1) != 0 )
      {
        operator delete(v41[0]);
        if ( (v44[0] & 1) == 0 )
        {
LABEL_90:
          if ( (v46 & 1) != 0 )
            operator delete(ptr);
          _Unwind_Resume(v39);
        }
      }
      else if ( (v44[0] & 1) == 0 )
      {
        goto LABEL_90;
      }
      operator delete(v45);
      goto LABEL_90;
    }
    v15 = v14;
    if ( v14 >= 0x17 )
    {
      v19 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v16 = (char *)operator new(v19);
      ptr = v16;
      *(_QWORD *)&v46 = v19 | 1;
      *((_QWORD *)&v46 + 1) = v15;
    }
    else
    {
      LOBYTE(v46) = 2 * v14;
      v16 = (char *)&v46 + 1;
      if ( !v14 )
      {
LABEL_41:
        v16[v15] = 0;
        v20 = (__int128 *)&sandbox;
        std::string::basic_string(v44, &sandbox);
        if ( !(unsigned int)std::string::compare(a2, 0, 11, "rbxasset://") )
        {
          v3 += 11;
          boost::filesystem::path::operator/=((boost::filesystem::path *)v44, v3);
        }
        else if ( !(unsigned int)std::string::compare(a2, 0, 9, "rbxapp://") )
        {
          v3 += 9;
          if ( !strcmp(v3, "xbox/localgamerpic") )
          {
            RBX::FileSystem::getUserDirectory((soap *)&v40, 1, 0, (char *)&uri_string, v21, v22);
            std::string::operator=((soap *)v44, (int)&v40, v23, v24, v25, v26);
            if ( (v40 & 1) != 0 )
              operator delete(v41[0]);
            v27 = 1;
            boost::filesystem::path::operator/=((boost::filesystem::path *)v44, "gamerpic.png");
LABEL_49:
            v51.m_val = 0;
            v51.m_cat = boost::system::system_category();
            if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v44, &v51).m_value > boost::filesystem::file_type::file_not_found )
              goto LABEL_63;
            v48 = 0;
            v49 = 0;
            v28 = strlen(v3);
            if ( v28 >= 0xFFFFFFFFFFFFFFF0LL )
              goto LABEL_85;
            v29 = v28;
            if ( v28 >= 0x17 )
            {
              v31 = (v28 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v30 = (char *)operator new(v31);
              v49 = v30;
              *(_QWORD *)&v48 = v31 | 1;
              *((_QWORD *)&v48 + 1) = v29;
            }
            else
            {
              LOBYTE(v48) = 2 * v28;
              v30 = (char *)&v48 + 1;
              if ( !v28 )
              {
LABEL_56:
                v30[v29] = 0;
                v20 = &xmmword_2A11CD0;
                std::string::basic_string(&v40, &xmmword_2A11CD0);
                v32 = boost::filesystem::path::operator/=(
                        (boost::filesystem::path *)&v40,
                        (const boost::filesystem::path *)&v48);
                std::string::basic_string(&dest, v32);
                if ( (v40 & 1) != 0 )
                  operator delete(v41[0]);
                std::string::operator=((soap *)v44, (int)&dest, v33, v34, v35, v36);
                if ( (dest & 1) != 0 )
                  operator delete(v43);
                if ( (v48 & 1) != 0 )
                  operator delete(v49);
                if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v44, &v51).m_value <= boost::filesystem::file_type::file_not_found )
                {
                  *(_OWORD *)this = 0;
                  *((_QWORD *)this + 2) = 0;
                  if ( (v44[0] & 1) == 0 )
                    goto LABEL_67;
                  goto LABEL_66;
                }
LABEL_63:
                std::string::basic_string(&v40, v20);
                if ( v27
                  || RBX::noLeadingCdUp(v3)
                  && RBX::isInSandbox((const boost::filesystem::path *)v44, (const boost::filesystem::path *)&v40) )
                {
                  std::string::basic_string(this, v44);
                  if ( (v40 & 1) != 0 )
                    goto LABEL_74;
                }
                else
                {
                  *(_OWORD *)this = 0;
                  *((_QWORD *)this + 2) = 0;
                  if ( (v40 & 1) != 0 )
                  {
LABEL_74:
                    operator delete(v41[0]);
                    if ( (v44[0] & 1) == 0 )
                      goto LABEL_67;
                    goto LABEL_66;
                  }
                }
                if ( (v44[0] & 1) == 0 )
                {
LABEL_67:
                  if ( (v46 & 1) == 0 )
                    return v2;
                  v37 = ptr;
                  goto LABEL_69;
                }
LABEL_66:
                operator delete(v45);
                goto LABEL_67;
              }
            }
            memcpy(v30, v3, v29);
            goto LABEL_56;
          }
        }
        v27 = 0;
        goto LABEL_49;
      }
    }
    memcpy(v16, v3, v15);
    goto LABEL_41;
  }
  if ( !(unsigned int)std::string::compare(a2, 0, 9, "rbxapp://") )
  {
    if ( strcmp(v3 + 9, "xbox/localgamerpic") )
    {
LABEL_38:
      *(_OWORD *)v2 = 0;
      *((_QWORD *)v2 + 2) = 0;
      return v2;
    }
    RBX::FileSystem::getUserDirectory((soap *)&v40, 1, 0, (char *)&uri_string, v17, v18);
    boost::filesystem::path::operator/=((boost::filesystem::path *)&v40, "gamerpic.png");
    if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v40, &ec).m_value < boost::filesystem::file_type::regular_file )
    {
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      if ( (v40 & 1) == 0 )
        return v2;
    }
    else
    {
      std::string::basic_string(this, &v40);
      if ( (v40 & 1) == 0 )
        return v2;
    }
    v37 = v41[0];
LABEL_69:
    operator delete(v37);
    return v2;
  }
  if ( (unsigned int)std::string::compare(a2, 0, 11, "rbxasset://") )
    goto LABEL_38;
  v4 = v3 + 11;
  if ( !RBX::noLeadingCdUp(v4) )
    goto LABEL_38;
  v50 = this;
  *(_OWORD *)v41 = *(_OWORD *)off_28A3660;
  v40 = *(_OWORD *)off_28A3650;
  v5 = (const boost::filesystem::path *)&sandbox;
  v6 = 1;
  if ( !&sandbox )
    goto LABEL_31;
LABEL_9:
  v7 = *(unsigned __int8 *)v5;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)v5 + 1) )
      goto LABEL_31;
  }
  else if ( !(v7 >> 1) )
  {
    goto LABEL_31;
  }
  dest = 0;
  v43 = 0;
  v8 = strlen(v4);
  if ( v8 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_84;
  }
  v9 = v8;
  if ( v8 >= 0x17 )
  {
    v11 = (v8 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v10 = (char *)operator new(v11);
    v43 = v10;
    *(_QWORD *)&dest = v11 | 1;
    *((_QWORD *)&dest + 1) = v9;
    goto LABEL_18;
  }
  LOBYTE(dest) = 2 * v8;
  v10 = (char *)&dest + 1;
  if ( v8 )
LABEL_18:
    memcpy(v10, v4, v9);
  v10[v9] = 0;
  std::string::basic_string(&v46, v5);
  v12 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v46, (const boost::filesystem::path *)&dest);
  std::string::basic_string(v44, v12);
  if ( (v46 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v43);
  v13 = 0;
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v44, &ec).m_value >= boost::filesystem::file_type::regular_file
    && RBX::isInSandbox((const boost::filesystem::path *)v44, v5) )
  {
    v13 = 1;
    std::string::basic_string(v50, v44);
  }
  if ( (v44[0] & 1) != 0 )
    operator delete(v45);
  if ( !v13 )
  {
LABEL_31:
    while ( v6 != 4 )
    {
      v5 = (const boost::filesystem::path *)v41[v6 - 2];
      ++v6;
      if ( v5 )
        goto LABEL_9;
    }
    v2 = v50;
    goto LABEL_38;
  }
  return v50;
}


// Address: 0x1248150 | Name: _ZN3RBXL12findHashFileERKNS_9ContentIdE
RBX *__fastcall RBX::findHashFile(RBX *this, const RBX::ContentId *a2)
{
  const char *v3; // r15
  const boost::filesystem::path::value_type *v4; // rsi
  _BYTE v6[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v8[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v9; // [rsp+28h] [rbp-30h]
  boost::system::error_code ec; // [rsp+30h] [rbp-28h] BYREF

  RBX::getLocalCachePath((RBX *)v8, (bool)a2);
  std::string::basic_string(v6, v8);
  v3 = (char *)a2 + 1;
  v4 = (char *)a2 + 1;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = (const boost::filesystem::path::value_type *)*((_QWORD *)a2 + 2);
  boost::filesystem::path::operator/=((boost::filesystem::path *)v6, v4);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v3 = (const char *)*((_QWORD *)a2 + 2);
  if ( RBX::noLeadingCdUp(v3)
    && RBX::isInSandbox((const boost::filesystem::path *)v6, (const boost::filesystem::path *)v8) )
  {
    ec.m_val = 0;
    ec.m_cat = boost::system::system_category();
    if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v6, &ec).m_value > boost::filesystem::file_type::file_not_found )
    {
      std::string::basic_string(this, v6);
      if ( (v6[0] & 1) == 0 )
        goto LABEL_10;
      goto LABEL_9;
    }
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( (v6[0] & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  return this;
}


// Address: 0x1248280 | Name: _ZN3RBX15ContentProvider9isHttpUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ContentProvider::isHttpUrl(const std::string *s)
{
  unsigned __int64 v1; // r12
  __int64 v2; // r12
  char *v3; // r14
  char *v4; // r13
  __int64 v5; // rdx
  char *v6; // rbx
  size_t v7; // rdx
  char *v8; // rax
  char *v9; // rbx
  bool result; // al
  char *v11; // rax
  size_t v12; // r12
  _QWORD *v13; // rax

  v1 = *(unsigned __int8 *)s;
  if ( (v1 & 1) != 0 )
  {
    v2 = *((_QWORD *)s + 1);
    v3 = (char *)*((_QWORD *)s + 2);
    if ( v2 < 7 )
      return 0;
  }
  else
  {
    v3 = (char *)s + 1;
    v2 = v1 >> 1;
    if ( v2 < 7 )
      return 0;
  }
  v4 = &v3[v2];
  v5 = v2;
  v6 = v3;
  do
  {
    v7 = v5 - 6;
    if ( !v7 )
      break;
    v8 = (char *)memchr(v6, 104, v7);
    if ( !v8 )
      break;
    v9 = v8;
    if ( !memcmp(v8, "http://", 7u) )
    {
      if ( v9 != v4 )
      {
        result = 1;
        if ( v9 == v3 )
          return result;
      }
      break;
    }
    v6 = v9 + 1;
    v5 = v4 - v6;
  }
  while ( v4 - v6 >= 7 );
  if ( v2 >= 8 )
  {
    v11 = v3;
    do
    {
      v12 = v2 - 7;
      if ( !v12 )
        break;
      v13 = memchr(v11, 104, v12);
      if ( !v13 )
        break;
      if ( *v13 == 0x2F2F3A7370747468LL )
        return v13 != (_QWORD *)v4 && v13 == (_QWORD *)v3;
      v11 = (char *)v13 + 1;
      v2 = v4 - v11;
    }
    while ( v4 - v11 >= 8 );
  }
  return 0;
}


// Address: 0x1248380 | Name: _ZN3RBX15ContentProvider16localAssetFolderEv
const std::string *__cdecl RBX::ContentProvider::localAssetFolder()
{
  return (const std::string *)&xmmword_2A11D60;
}


// Address: 0x1248390 | Name: _ZN3RBX15ContentProvider19platformAssetFolderEv
const std::string *__cdecl RBX::ContentProvider::platformAssetFolder()
{
  return (const std::string *)&xmmword_2A11D48;
}


// Address: 0x12483a0 | Name: _ZN3RBX15ContentProvider5isUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::ContentProvider::isUrl(const std::string *s)
{
  char isNamedAsset; // r14
  unsigned __int64 v2; // r12
  __int64 v3; // r12
  char *v4; // rbx
  char *v5; // r13
  __int64 v6; // rdx
  size_t v7; // rdx
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rdx
  char *v11; // rbx
  size_t v12; // rdx
  char *v13; // rax
  char *v14; // rbx
  __int64 v15; // rdx
  char *v16; // rbx
  size_t v17; // rdx
  char *v18; // rax
  char *v19; // rbx
  char *v21; // [rsp+8h] [rbp-50h]
  _BYTE v22[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]

  isNamedAsset = 1;
  if ( RBX::ContentProvider::isHttpUrl(s) )
    return isNamedAsset;
  v2 = *(unsigned __int8 *)s;
  if ( (v2 & 1) == 0 )
  {
    v21 = (char *)s + 1;
    v3 = v2 >> 1;
    if ( v3 < 11 )
      goto LABEL_35;
LABEL_6:
    v4 = v21;
    v5 = &v21[v3];
    v6 = v3;
    while ( 1 )
    {
      v7 = v6 - 10;
      if ( !v7 )
        goto LABEL_16;
      v8 = (char *)memchr(v4, 114, v7);
      if ( !v8 )
        goto LABEL_16;
      v9 = v8;
      if ( !memcmp(v8, "rbxasset://", 0xBu) )
        break;
      v4 = v9 + 1;
      v6 = v5 - v4;
      if ( v5 - v4 < 11 )
        goto LABEL_16;
    }
    if ( v9 == v5 || v9 != v21 )
    {
LABEL_16:
      if ( v3 >= 13 )
      {
        v10 = v3;
        v11 = v21;
        while ( 1 )
        {
          v12 = v10 - 12;
          if ( !v12 )
            break;
          v13 = (char *)memchr(v11, 114, v12);
          if ( !v13 )
            break;
          v14 = v13;
          if ( !memcmp(v13, "rbxassetid://", 0xDu) )
          {
            if ( v14 != v5 && v14 == v21 && (unsigned __int64)v3 > 0xD )
              return isNamedAsset;
            goto LABEL_26;
          }
          v11 = v14 + 1;
          v10 = v5 - v11;
          if ( v5 - v11 < 13 )
            goto LABEL_26;
        }
      }
      goto LABEL_26;
    }
    if ( (unsigned __int64)v3 > 0xB )
      return isNamedAsset;
LABEL_26:
    v15 = v3;
    v16 = v21;
    while ( 1 )
    {
      v17 = v15 - 10;
      if ( !v17 )
        goto LABEL_35;
      v18 = (char *)memchr(v16, 114, v17);
      if ( !v18 )
        goto LABEL_35;
      v19 = v18;
      if ( !memcmp(v18, "rbxthumb://", 0xBu) )
      {
        if ( v19 != v5 && v19 == v21 && (unsigned __int64)v3 > 0xB )
          return isNamedAsset;
        goto LABEL_35;
      }
      v16 = v19 + 1;
      v15 = v5 - v16;
      if ( v5 - v16 < 11 )
        goto LABEL_35;
    }
  }
  v21 = (char *)*((_QWORD *)s + 2);
  v3 = *((_QWORD *)s + 1);
  if ( v3 >= 11 )
    goto LABEL_6;
LABEL_35:
  std::string::basic_string(v22, s);
  RBX::ContentId::CorrectBackslash((std::string *)v22);
  isNamedAsset = RBX::ContentId::isNamedAsset((const RBX::ContentId *)v22);
  if ( (v22[0] & 1) != 0 )
    operator delete(ptr);
  return isNamedAsset;
}


// Address: 0x12485b0 | Name: _ZN3RBX15ContentProvider21blockingLoadInstancesERKNS_9ContentIdERNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS4_9allocatorIS9_EEEE
void __fastcall RBX::ContentProvider::blockingLoadInstances(
        RBX::ContentProvider *this,
        const RBX::ContentId *id,
        std::vector<boost::shared_ptr<RBX::Instance>> *instances)
{
  std::stringbuf::string_type *v4; // rbx
  volatile signed __int32 *v5; // rbx
  std::stringbuf::string_type *__s; // [rsp+0h] [rbp-158h] BYREF
  volatile signed __int32 *v7; // [rsp+8h] [rbp-150h]
  __int128 v8; // [rsp+10h] [rbp-148h] BYREF
  _QWORD v9[8]; // [rsp+20h] [rbp-138h] BYREF
  __int128 v10; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v12; // [rsp+80h] [rbp-D8h]
  _QWORD v13[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v14; // [rsp+118h] [rbp-40h]

  RBX::ContentProvider::getContentStringSync(
    (RBX::ContentProvider *)&__s,
    this,
    id,
    (const std::string *)&xmmword_2A11C88,
    1,
    1);
  v4 = __s;
  v13[0] = &off_2878EF0;
  v8 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v13, v9);
  v13[17] = 0;
  v14 = -1;
  *(_QWORD *)&v8 = &off_2878E58;
  v13[0] = off_2878E80;
  std::streambuf::basic_streambuf(v9);
  v9[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  v12 = 8;
  std::stringbuf::str((std::stringbuf *)v9, v4);
  RBX::Serializer::loadInstances((std::istream *)&v8, instances);
  *(_QWORD *)&v8 = &off_2878E58;
  v13[0] = off_2878E80;
  v9[0] = &off_28753A8;
  if ( (v10 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v9);
  std::istream::~istream(&v8, off_2878E98);
  std::ios::~ios(v13);
  v5 = v7;
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x12487d0 | Name: _ZN3RBX15ContentProvider15registerContentERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEE
__int64 __fastcall RBX::ContentProvider::registerContent(__int64 a1, __int64 a2)
{
  const boost::filesystem::path::value_type *v3; // rsi
  char *v4; // r13
  RBX::Crypto::HashMd5 v6; // [rsp+8h] [rbp-5B0h] BYREF
  char *filename; // [rsp+18h] [rbp-5A0h]
  boost::system::error_code ec; // [rsp+20h] [rbp-598h] BYREF
  __int128 v9; // [rsp+30h] [rbp-588h] BYREF
  void *v10; // [rsp+40h] [rbp-578h]
  RBX::Crypto::Hash v11; // [rsp+438h] [rbp-180h] BYREF
  _BYTE v12[8]; // [rsp+440h] [rbp-178h] BYREF
  void *ptr; // [rsp+448h] [rbp-170h]
  _DWORD v14[24]; // [rsp+458h] [rbp-160h]
  FILE *v15; // [rsp+4B8h] [rbp-100h]
  int v16; // [rsp+4D8h] [rbp-E0h]
  _QWORD v17[18]; // [rsp+4E8h] [rbp-D0h] BYREF
  int v18; // [rsp+578h] [rbp-40h]
  unsigned __int64 v19; // [rsp+580h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  RBX::Crypto::HashMd5::HashMd5(&v6);
  RBX::MD5Hasher::addData((RBX::MD5Hasher *)&v6, (std::istream *)a2);
  RBX::Crypto::Hash::resultHex(&v11);
  std::string::basic_string(&v9, &v11);
  RBX::ContentId::CorrectBackslash((std::string *)&v9);
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    **(_BYTE **)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_WORD *)a1 = 0;
  }
  std::string::reserve(a1, 0);
  *(_QWORD *)(a1 + 16) = v10;
  *(_OWORD *)a1 = v9;
  v9 = 0;
  v10 = 0;
  if ( ((__int64)v11.state & 1) != 0 )
    operator delete(ptr);
  RBX::Crypto::Hash::~Hash(&v6);
  RBX::getLocalCachePath((RBX *)&v6, 0);
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v3 = *(const boost::filesystem::path::value_type **)(a1 + 16);
  else
    v3 = (const boost::filesystem::path::value_type *)(a1 + 1);
  boost::filesystem::path::operator/=((boost::filesystem::path *)&v6, v3);
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v6, &ec).m_value <= boost::filesystem::file_type::file_not_found )
  {
    if ( ((__int64)v6.state & 1) != 0 )
      v4 = filename;
    else
      v4 = (char *)&v6.state + 1;
    v11.state = (RBX::Crypto::HashState *)&off_2879458;
    v17[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v17, v12);
    v17[17] = 0;
    v18 = -1;
    v11.state = (RBX::Crypto::HashState *)&off_28793E0;
    v17[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)v12);
    if ( v15 || (v15 = fopen(v4, "wb")) == 0 )
      std::ios_base::clear(
        (std::ios_base *)((char *)&v11 + *(_QWORD *)&v11.state[-1].inited),
        *(_DWORD *)((char *)v14 + *(_QWORD *)&v11.state[-1].inited) | 4);
    else
      v16 = 20;
    std::ios_base::clear((std::ios_base *)(a2 + *(_QWORD *)(*(_QWORD *)a2 - 24LL)), 0);
    std::istream::seekg(a2, 0, 0);
    do
    {
      std::istream::read(a2, &v9, 1024);
      std::ostream::write(&v11, &v9, *(_QWORD *)(a2 + 8));
    }
    while ( *(__int64 *)(a2 + 8) > 0 );
    v11.state = (RBX::Crypto::HashState *)&off_28793E0;
    v17[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)v12);
    std::ostream::~ostream(&v11, off_2879428);
    std::ios::~ios(v17);
  }
  if ( ((__int64)v6.state & 1) != 0 )
    operator delete(filename);
  return a1;
}


// Address: 0x1248bd0 | Name: _ZN3RBXL17getLocalCachePathEb
RBX *__fastcall RBX::getLocalCachePath(RBX *this)
{
  const char *v1; // r15
  size_t v2; // rax
  size_t v3; // r13
  char *v4; // r12
  size_t v5; // rbx
  int Pid; // eax
  const char *v7; // rbx
  struct _Unwind_Exception *v9; // rbx
  _BYTE v10[24]; // [rsp+0h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+18h] [rbp-50h] BYREF
  void *v12; // [rsp+28h] [rbp-40h]
  boost::system::error_code ec; // [rsp+30h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2A124B0 && __cxa_guard_acquire(&byte_2A124B0) )
  {
    stru_2A124AC.v = 0;
    __cxa_guard_release(&byte_2A124B0);
  }
  if ( !(_BYTE)byte_2A124D8 && __cxa_guard_acquire(&byte_2A124D8) )
  {
    xmmword_2A124C0 = 0;
    qword_2A124D0 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A124C0, &dso_handle);
    __cxa_guard_release(&byte_2A124D8);
    if ( byte_2A124B8 != 1 )
      goto LABEL_18;
LABEL_4:
    if ( (xmmword_2A124C0 & 1) != 0 )
      v1 = qword_2A124D0;
    else
      v1 = (char *)&xmmword_2A124C0 + 1;
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    v2 = strlen(v1);
    if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      v9 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(this);
      __cxa_guard_abort(&byte_2A124F8);
      if ( (v10[0] & 1) != 0 )
        operator delete(*(void **)&v10[16]);
      _Unwind_Resume(v9);
    }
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
        goto LABEL_13;
    }
    memcpy(v4, v1, v3);
LABEL_13:
    v4[v3] = 0;
    return this;
  }
  if ( byte_2A124B8 == 1 )
    goto LABEL_4;
LABEL_18:
  if ( stru_2A11A60.value )
  {
    Pid = RbxGetPid();
    RBX::format((RBX *)v10, "ContentProvider_%d", Pid);
    v7 = &v10[1];
    if ( (v10[0] & 1) != 0 )
      v7 = *(const char **)&v10[16];
  }
  else
  {
    v10[17] = 0;
    *(_WORD *)&v10[18] = 0;
    *(_DWORD *)&v10[20] = 0;
    v10[0] = 30;
    v7 = &v10[1];
    strcpy(&v10[1], "ContentProvider");
  }
  if ( !(_BYTE)byte_2A124F8 && __cxa_guard_acquire(&byte_2A124F8) )
  {
    RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)&unk_2A124E0, 1, v7);
    __cxa_atexit((void (*)(void *))boost::filesystem::path::~path, &unk_2A124E0, &dso_handle);
    __cxa_guard_release(&byte_2A124F8);
  }
  std::string::basic_string(v11, &unk_2A124E0);
  if ( (v10[0] & 1) != 0 )
    operator delete(*(void **)&v10[16]);
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v11, &ec).m_value <= boost::filesystem::file_type::file_not_found )
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( (v11[0] & 1) == 0 )
      return this;
    goto LABEL_34;
  }
  RBX::appendSlashIfRequired((boost::filesystem::path *)v11);
  if ( !_InterlockedCompareExchange(&stru_2A124AC.v, 1, 0) )
  {
    std::string::basic_string(v10, v11);
    if ( (xmmword_2A124C0 & 1) != 0 )
    {
      *qword_2A124D0 = 0;
      *(&xmmword_2A124C0 + 1) = 0;
    }
    else
    {
      xmmword_2A124C0 = 0;
    }
    std::string::reserve(&xmmword_2A124C0, 0);
    qword_2A124D0 = *(char **)&v10[16];
    xmmword_2A124C0 = *(_OWORD *)v10;
    byte_2A124B8 = 1;
  }
  std::string::basic_string(this, v11);
  if ( (v11[0] & 1) != 0 )
LABEL_34:
    operator delete(v12);
  return this;
}


// Address: 0x1248f80 | Name: _ZN3RBX15ContentProvider30formatAssetIdWithServerPlaceIdERNS_9ContentIdERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall RBX::ContentProvider::formatAssetIdWithServerPlaceId(
        RBX::ContentProvider *this,
        RBX::ContentId *id,
        std::string *errorOut)
{
  const char *v4; // rsi
  std::string *v5; // rdi
  bool v6; // r14
  unsigned __int64 v7; // rdx
  const char *v8; // r15
  signed __int64 v9; // rdx
  const char *v10; // rbp
  const char *v11; // rax
  const char *v12; // rax
  RBX::DataModel *v13; // rax
  int64_t PlaceIDOrZeroInStudio; // rax
  unsigned __int8 *v15; // rbp
  unsigned __int64 v16; // r14
  unsigned __int8 *v17; // r12
  unsigned __int64 v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rax
  char v21; // r15
  signed __int8 v22; // bl
  __int64 v23; // rax
  bool v24; // bl
  __int64 v25; // r15
  unsigned __int8 *v27; // r15
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  size_t v30; // rdx
  _BYTE *v31; // rsi
  const void *v32; // rdi
  __int64 v33; // rcx
  RBX::ContentId *v34; // rbx
  _BYTE *v35; // rcx
  unsigned __int64 v36; // r8
  unsigned __int8 *v37; // r15
  unsigned __int8 *v38; // rbx
  unsigned __int8 *v39; // rbp
  unsigned __int8 *v40; // rdi
  __int128 v42; // [rsp+0h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1B8h]
  unsigned __int64 v44; // [rsp+20h] [rbp-1A8h]
  unsigned __int8 v45; // [rsp+28h] [rbp-1A0h] BYREF
  _BYTE value[23]; // [rsp+29h] [rbp-19Fh] BYREF
  std::string *v47; // [rsp+40h] [rbp-188h]
  unsigned __int8 *params; // [rsp+48h] [rbp-180h] BYREF
  unsigned __int8 *v49; // [rsp+50h] [rbp-178h]
  unsigned __int8 *v50; // [rsp+60h] [rbp-168h]
  std::locale v51; // [rsp+68h] [rbp-160h] BYREF
  RBX::ContentId *v52; // [rsp+80h] [rbp-148h]
  unsigned __int8 *v53; // [rsp+88h] [rbp-140h]
  _BYTE v54[16]; // [rsp+90h] [rbp-138h] BYREF
  void *v55; // [rsp+A0h] [rbp-128h]
  _BYTE v56[16]; // [rsp+A8h] [rbp-120h] BYREF
  void *v57; // [rsp+B8h] [rbp-110h]
  char v58; // [rsp+C0h] [rbp-108h]
  void *v59; // [rsp+D0h] [rbp-F8h]
  char v60; // [rsp+D8h] [rbp-F0h]
  void *v61; // [rsp+E8h] [rbp-E0h]
  char v62; // [rsp+F0h] [rbp-D8h]
  void *v63; // [rsp+100h] [rbp-C8h]
  char v64; // [rsp+108h] [rbp-C0h]
  void *v65; // [rsp+118h] [rbp-B0h]
  std::locale v66; // [rsp+120h] [rbp-A8h] BYREF
  void *v67; // [rsp+130h] [rbp-98h]
  char v68; // [rsp+138h] [rbp-90h]
  void *v69; // [rsp+148h] [rbp-80h]
  char v70; // [rsp+150h] [rbp-78h]
  void *v71; // [rsp+160h] [rbp-68h]
  char v72; // [rsp+168h] [rbp-60h]
  void *v73; // [rsp+178h] [rbp-50h]
  char v74; // [rsp+180h] [rbp-48h]
  void *v75; // [rsp+190h] [rbp-38h]

  if ( !RBX::ContentProvider::formatAssetId(this, id) )
  {
    v4 = "Could not normalize";
    goto LABEL_6;
  }
  if ( !(unsigned int)std::string::compare(id, 0, 7, "file://") )
    return 1;
  if ( (unsigned int)std::string::compare(id, 0, 4, "http") )
  {
    v4 = "Unrecognized scheme";
LABEL_6:
    v5 = errorOut;
LABEL_7:
    std::string::assign(v5, v4);
    return 0;
  }
  v7 = *(unsigned __int8 *)id;
  v47 = errorOut;
  if ( (v7 & 1) != 0 )
  {
    v8 = (const char *)*((_QWORD *)id + 2);
    v9 = *((_QWORD *)id + 1);
    if ( v9 <= 0 )
      goto LABEL_21;
  }
  else
  {
    v8 = (char *)id + 1;
    v9 = v7 >> 1;
    if ( !v9 )
      goto LABEL_21;
  }
  v10 = &v8[v9];
  v11 = v8;
  while ( 1 )
  {
    v12 = (const char *)memchr(v11, 35, v9);
    if ( !v12 )
      goto LABEL_21;
    if ( *v12 == 35 )
      break;
    v11 = v12 + 1;
    v9 = v10 - v11;
    if ( v10 - v11 <= 0 )
      goto LABEL_21;
  }
  if ( v12 != v10 && v12 - v8 != -1 )
  {
    v4 = "Contains '#'";
    v5 = v47;
    goto LABEL_7;
  }
LABEL_21:
  RBX::Url::fromString((RBX::Url *)v56, v8);
  if ( stru_2A11B20.value
    && !RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v56, "asset")
    && !RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v56, "asset/")
    && !RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v56, "v1/asset")
    && !RBX::Url::pathEqualsCaseInsensitive((const RBX::Url *)v56, "v1/asset/") )
  {
    std::string::assign(v47, "Unrecognized asset path");
LABEL_64:
    v6 = 0;
    if ( (v64 & 1) == 0 )
      goto LABEL_92;
    goto LABEL_98;
  }
  v13 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v13 )
  {
    std::string::assign(v47, "Outside of DataModel");
    goto LABEL_64;
  }
  PlaceIDOrZeroInStudio = RBX::DataModel::getPlaceIDOrZeroInStudio(v13);
  RBX::format((RBX *)&v45, "%lld", PlaceIDOrZeroInStudio);
  v52 = id;
  RBX::Url::parseQueryParams((RBX::Url *)v56);
  v15 = params;
  v53 = v49;
  if ( params == v49 )
    goto LABEL_61;
  v44 = 0;
  do
  {
    std::locale::locale(&v51);
    std::locale::locale(&v66, &v51);
    v16 = *v15;
    if ( (v16 & 1) != 0 )
    {
      v17 = (unsigned __int8 *)*((_QWORD *)v15 + 2);
      v18 = *((_QWORD *)v15 + 1);
      if ( v18 )
        goto LABEL_31;
    }
    else
    {
      v17 = v15 + 1;
      v18 = v16 >> 1;
      if ( v18 )
      {
LABEL_31:
        v50 = v15;
        v19 = 0;
        while ( 1 )
        {
          v20 = std::locale::use_facet(&v66, &std::ctype<char>::id);
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(
                  v20,
                  (unsigned int)aServerplaceid_0[v19]);
          v22 = v17[v19];
          v23 = std::locale::use_facet(&v66, &std::ctype<char>::id);
          if ( v21 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 24LL))(
                        v23,
                        (unsigned int)v22) )
            break;
          v24 = v19 == 12;
          v25 = v19 + 1;
          if ( v18 - 1 != v19 && v19++ != 12 )
            continue;
          v27 = &v17[v25];
          v15 = v50;
          goto LABEL_38;
        }
        std::locale::~locale(&v66);
        std::locale::~locale(&v51);
        v15 = v50;
        goto LABEL_59;
      }
    }
    v24 = 0;
    v27 = v17;
LABEL_38:
    std::locale::~locale(&v66);
    std::locale::~locale(&v51);
    if ( v27 == &v17[v18] && v24 )
    {
      if ( (v44 & 1) != 0 )
        goto LABEL_66;
      v28 = v15[24];
      v29 = v28 >> 1;
      v30 = v28 >> 1;
      if ( (v28 & 1) != 0 )
        v30 = *((_QWORD *)v15 + 4);
      if ( (v45 & 1) != 0 )
      {
        if ( v30 != *(_QWORD *)&value[7] )
          goto LABEL_66;
      }
      else if ( v30 != (unsigned __int64)v45 >> 1 )
      {
        goto LABEL_66;
      }
      v31 = value;
      if ( (v45 & 1) != 0 )
        v31 = *(_BYTE **)&value[15];
      if ( (v28 & 1) != 0 )
      {
        v32 = (const void *)*((_QWORD *)v15 + 5);
        LOBYTE(v29) = 1;
        v44 = v29;
        if ( v30 && memcmp(v32, v31, v30) )
          goto LABEL_66;
      }
      else
      {
        LOBYTE(v28) = 1;
        v44 = v28;
        if ( v30 )
        {
          v33 = 0;
          while ( v15[v33 + 25] == v31[v33] )
          {
            if ( v29 == ++v33 )
              goto LABEL_59;
          }
LABEL_66:
          std::string::assign(v47, "Contains duplicate serverplaceid parameter");
          v6 = 0;
          goto LABEL_79;
        }
      }
    }
LABEL_59:
    v15 += 48;
  }
  while ( v15 != v53 );
  v6 = 1;
  if ( (v44 & 1) != 0 )
    goto LABEL_79;
LABEL_61:
  RBX::UrlQueryParams::UrlQueryParams((RBX::UrlQueryParams *)&v51, &params);
  v34 = v52;
  if ( (v45 & 1) != 0 )
  {
    v35 = *(_BYTE **)&value[15];
    v36 = *(_QWORD *)&value[7];
  }
  else
  {
    v36 = (unsigned __int64)v45 >> 1;
    v35 = value;
  }
  RBX::UrlQueryParams::appendParam(
    (RBX::UrlQueryParams *)&v51,
    (boost::string_view)__PAIR128__(13, "serverplaceid"),
    (boost::string_view)__PAIR128__(v36, (unsigned __int64)v35));
  v42 = 0;
  ptr = 0;
  RBX::Url::fromComponents((RBX::Url *)&v66);
  RBX::Url::asString((RBX::Url *)v54);
  std::string::basic_string(&v42, v54);
  RBX::ContentId::CorrectBackslash((std::string *)&v42);
  if ( (*(_BYTE *)v34 & 1) != 0 )
  {
    **((_BYTE **)v34 + 2) = 0;
    *((_QWORD *)v34 + 1) = 0;
  }
  else
  {
    *(_WORD *)v34 = 0;
  }
  std::string::reserve(v34, 0);
  *((_QWORD *)v34 + 2) = ptr;
  *(_OWORD *)v34 = v42;
  v42 = 0;
  ptr = 0;
  if ( (v54[0] & 1) != 0 )
  {
    operator delete(v55);
    if ( (v74 & 1) != 0 )
      goto LABEL_104;
LABEL_73:
    if ( (v72 & 1) == 0 )
      goto LABEL_74;
LABEL_105:
    operator delete(v73);
    if ( (v70 & 1) != 0 )
      goto LABEL_106;
LABEL_75:
    if ( (v68 & 1) == 0 )
      goto LABEL_76;
LABEL_107:
    operator delete(v69);
    if ( ((__int64)v66.__locale_ & 1) != 0 )
LABEL_77:
      operator delete(v67);
  }
  else
  {
    if ( (v74 & 1) == 0 )
      goto LABEL_73;
LABEL_104:
    operator delete(v75);
    if ( (v72 & 1) != 0 )
      goto LABEL_105;
LABEL_74:
    if ( (v70 & 1) == 0 )
      goto LABEL_75;
LABEL_106:
    operator delete(v71);
    if ( (v68 & 1) != 0 )
      goto LABEL_107;
LABEL_76:
    if ( ((__int64)v66.__locale_ & 1) != 0 )
      goto LABEL_77;
  }
  RBX::UrlQueryParams::~UrlQueryParams((RBX::UrlQueryParams *)&v51);
  v6 = 1;
LABEL_79:
  v37 = params;
  if ( params )
  {
    v38 = v49;
    if ( v49 == params )
    {
      v40 = params;
    }
    else
    {
      do
      {
        if ( (*(v38 - 24) & 1) != 0 )
          operator delete(*((void **)v38 - 1));
        v39 = v38 - 48;
        if ( (*(v38 - 48) & 1) != 0 )
          operator delete(*((void **)v38 - 4));
        v38 -= 48;
      }
      while ( v37 != v39 );
      v40 = params;
    }
    v49 = v37;
    operator delete(v40);
  }
  if ( (v45 & 1) != 0 )
    operator delete(*(void **)&value[15]);
  if ( (v64 & 1) == 0 )
  {
LABEL_92:
    if ( (v62 & 1) == 0 )
      goto LABEL_93;
LABEL_99:
    operator delete(v63);
    if ( (v60 & 1) != 0 )
      goto LABEL_100;
LABEL_94:
    if ( (v58 & 1) == 0 )
      goto LABEL_95;
LABEL_101:
    operator delete(v59);
    if ( (v56[0] & 1) == 0 )
      return v6;
LABEL_96:
    operator delete(v57);
    return v6;
  }
LABEL_98:
  operator delete(v65);
  if ( (v62 & 1) != 0 )
    goto LABEL_99;
LABEL_93:
  if ( (v60 & 1) == 0 )
    goto LABEL_94;
LABEL_100:
  operator delete(v61);
  if ( (v58 & 1) != 0 )
    goto LABEL_101;
LABEL_95:
  if ( (v56[0] & 1) != 0 )
    goto LABEL_96;
  return v6;
}


// Address: 0x12499b0 | Name: _ZN3RBXL13noLeadingCdUpEPKc
bool __fastcall RBX::noLeadingCdUp(const char *path)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  char v5; // cl
  unsigned __int64 v6; // rbx
  char *v7; // r14
  const boost::filesystem::path::codecvt_type *v8; // rax
  char v9; // al
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  char v12; // bl
  const wchar_t *v13; // rsi
  wchar_t *v14; // rdi
  struct _Unwind_Exception *v16; // rbx
  wchar_t s2[4]; // [rsp+0h] [rbp-98h] BYREF
  char *from; // [rsp+10h] [rbp-88h]
  __int128 dest; // [rsp+20h] [rbp-78h] BYREF
  void *ptr; // [rsp+30h] [rbp-68h]
  __int128 to; // [rsp+40h] [rbp-58h] BYREF
  void *v22; // [rsp+50h] [rbp-48h]
  _BYTE v23[4]; // [rsp+60h] [rbp-38h] BYREF
  char v24; // [rsp+64h] [rbp-34h] BYREF
  size_t v25; // [rsp+68h] [rbp-30h]
  wchar_t *s1; // [rsp+70h] [rbp-28h]

  dest = 0;
  ptr = 0;
  v1 = strlen(path);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v16 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&dest);
    if ( (s2[0] & 1) != 0 )
    {
      operator delete(from);
      if ( (to & 1) == 0 )
      {
LABEL_48:
        if ( (dest & 1) != 0 )
          operator delete(ptr);
        _Unwind_Resume(v16);
      }
    }
    else if ( (to & 1) == 0 )
    {
      goto LABEL_48;
    }
    operator delete(v22);
    goto LABEL_48;
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    ptr = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, path, v2);
  v3[v2] = 0;
  boost::filesystem::path::lexically_normal((boost::filesystem::path *)s2);
  to = 0;
  v22 = 0;
  v5 = s2[0] & 1;
  if ( (s2[0] & 1) != 0 )
  {
    v6 = *(_QWORD *)&s2[2];
    if ( !*(_QWORD *)&s2[2] )
      goto LABEL_15;
  }
  else
  {
    v6 = (unsigned __int64)LOBYTE(s2[0]) >> 1;
    if ( !v6 )
      goto LABEL_15;
  }
  if ( v5 )
    v7 = from;
  else
    v7 = (char *)s2 + 1;
  v8 = boost::filesystem::path::codecvt();
  boost::filesystem::path_traits::convert(v7, &v7[v6], &to, v8);
  v5 = s2[0] & 1;
LABEL_15:
  if ( v5 )
    operator delete(from);
  *(_OWORD *)s2 = 0;
  from = 0;
  std::wstring::__init(s2, &unk_499150, 2);
  std::wstring::basic_string(v23, &to, 0, 2, &to);
  v9 = v23[0] & 1;
  if ( (v23[0] & 1) != 0 )
    v10 = v25;
  else
    v10 = (unsigned __int64)v23[0] >> 1;
  if ( (s2[0] & 1) != 0 )
    v11 = *(_QWORD *)&s2[2];
  else
    v11 = (unsigned __int64)LOBYTE(s2[0]) >> 1;
  v12 = 1;
  if ( v10 != v11 )
  {
LABEL_33:
    if ( !v9 )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( v10 )
  {
    if ( (s2[0] & 1) != 0 )
    {
      v13 = (const wchar_t *)from;
      if ( !v9 )
      {
LABEL_27:
        v14 = (wchar_t *)&v24;
LABEL_32:
        v12 = wmemcmp(v14, v13, v10) != 0;
        v9 = v23[0] & 1;
        goto LABEL_33;
      }
    }
    else
    {
      v13 = &s2[1];
      if ( !v9 )
        goto LABEL_27;
    }
    v14 = s1;
    goto LABEL_32;
  }
  v12 = 0;
  if ( v9 )
LABEL_34:
    operator delete(s1);
LABEL_35:
  if ( (s2[0] & 1) == 0 )
  {
    if ( (to & 1) == 0 )
      goto LABEL_37;
LABEL_41:
    operator delete(v22);
    if ( (dest & 1) == 0 )
      return v12;
    goto LABEL_38;
  }
  operator delete(from);
  if ( (to & 1) != 0 )
    goto LABEL_41;
LABEL_37:
  if ( (dest & 1) != 0 )
LABEL_38:
    operator delete(ptr);
  return v12;
}


// Address: 0x1249c50 | Name: _ZN3RBXL11isInSandboxERKN5boost10filesystem4pathES4_
bool __fastcall RBX::isInSandbox(const boost::filesystem::path *path, const boost::filesystem::path *sandbox)
{
  boost::filesystem::path *v2; // rax
  char v3; // cl
  unsigned __int64 v4; // rbx
  const char *v5; // r15
  const boost::filesystem::path::codecvt_type *v6; // rax
  char v7; // cl
  unsigned __int64 v8; // rbx
  char *v9; // r14
  const boost::filesystem::path::codecvt_type *v10; // rax
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  int v13; // ebx
  _OWORD v15[2]; // [rsp+0h] [rbp-88h] BYREF
  __int128 to; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  unsigned __int8 v18; // [rsp+40h] [rbp-48h] BYREF
  char v19; // [rsp+41h] [rbp-47h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-40h]
  char *v21; // [rsp+50h] [rbp-38h]
  _BYTE v22[16]; // [rsp+58h] [rbp-30h] BYREF
  void *v23; // [rsp+68h] [rbp-20h]

  *(_OWORD *)((char *)v15 + 8) = 0;
  LOBYTE(v15[0]) = 12;
  strcpy((char *)v15 + 1, "sample");
  std::string::basic_string(&to, sandbox);
  v2 = boost::filesystem::path::operator/=((boost::filesystem::path *)&to, (const boost::filesystem::path *)v15);
  std::string::basic_string(v22, v2);
  if ( (to & 1) != 0 )
    operator delete(ptr);
  if ( (v15[0] & 1) != 0 )
    operator delete(*(void **)&v15[1]);
  boost::filesystem::path::lexically_normal((boost::filesystem::path *)&v18);
  boost::filesystem::path::parent_path((boost::filesystem::path *)v15);
  to = 0;
  ptr = 0;
  v3 = v15[0] & 1;
  if ( (v15[0] & 1) != 0 )
  {
    v4 = *((_QWORD *)&v15[0] + 1);
    if ( !*((_QWORD *)&v15[0] + 1) )
      goto LABEL_13;
  }
  else
  {
    v4 = (unsigned __int64)LOBYTE(v15[0]) >> 1;
    if ( !v4 )
      goto LABEL_13;
  }
  if ( v3 )
    v5 = *(const char **)&v15[1];
  else
    v5 = (char *)v15 + 1;
  v6 = boost::filesystem::path::codecvt();
  boost::filesystem::path_traits::convert(v5, &v5[v4], &to, v6);
  v3 = v15[0] & 1;
LABEL_13:
  if ( v3 )
    operator delete(*(void **)&v15[1]);
  if ( (v18 & 1) != 0 )
    operator delete(v21);
  boost::filesystem::path::lexically_normal((boost::filesystem::path *)&v18);
  memset(v15, 0, 24);
  v7 = v18 & 1;
  if ( (v18 & 1) != 0 )
  {
    v8 = v20;
    if ( !v20 )
      goto LABEL_25;
  }
  else
  {
    v8 = (unsigned __int64)v18 >> 1;
    if ( !v8 )
      goto LABEL_25;
  }
  if ( v7 )
    v9 = v21;
  else
    v9 = &v19;
  v10 = boost::filesystem::path::codecvt();
  boost::filesystem::path_traits::convert(v9, &v9[v8], v15, v10);
  v7 = v18 & 1;
LABEL_25:
  if ( v7 )
    operator delete(v21);
  v11 = (unsigned __int64)(unsigned __int8)to >> 1;
  if ( (to & 1) != 0 )
    v11 = *((_QWORD *)&to + 1);
  v12 = (char *)&to + 4;
  if ( (to & 1) != 0 )
    v12 = (char *)ptr;
  v13 = std::wstring::compare(v15, 0, v11, v12, v11);
  if ( (v15[0] & 1) == 0 )
  {
    if ( (to & 1) == 0 )
      goto LABEL_33;
LABEL_37:
    operator delete(ptr);
    if ( (v22[0] & 1) == 0 )
      return v13 == 0;
    goto LABEL_34;
  }
  operator delete(*(void **)&v15[1]);
  if ( (to & 1) != 0 )
    goto LABEL_37;
LABEL_33:
  if ( (v22[0] & 1) != 0 )
LABEL_34:
    operator delete(v23);
  return v13 == 0;
}


// Address: 0x1249f60 | Name: _ZN3RBX15ContentProvider15filenameForFontENS_4Text4FontE
RBX::ContentProvider *__fastcall RBX::ContentProvider::filenameForFont(RBX::ContentProvider *this, unsigned int a2)
{
  char *v2; // rax
  const char *v3; // r14
  size_t v4; // rax
  size_t v5; // r13
  char *v6; // r12
  size_t v7; // rbx

  if ( a2 > 0x15 )
    v2 = 0;
  else
    v2 = off_28A3B30[a2];
  v3 = "arial.ttf";
  if ( a2 < 0x16 )
    v3 = v2;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    JUMPOUT(0x124A01B);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    *((_QWORD *)this + 2) = v6;
    *(_QWORD *)this = v7 | 1;
    *((_QWORD *)this + 1) = v5;
  }
  else
  {
    *(_BYTE *)this = 2 * v4;
    v6 = (char *)this + 1;
    if ( !v4 )
      goto LABEL_12;
  }
  memcpy(v6, v3, v5);
LABEL_12:
  v6[v5] = 0;
  return this;
}


// Address: 0x124a020 | Name: _ZN3RBX15ContentProvider19setLocalAssetFolderEPKc
void __fastcall RBX::ContentProvider::setLocalAssetFolder(const char *sPath)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  int v5; // edx
  boost::filesystem::file_status v6; // rcx
  boost::filesystem::file_status v7; // r8
  boost::filesystem::file_status v8; // r9
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9
  void *v13; // rax
  __int128 v14; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 dest; // [rsp+20h] [rbp-58h] BYREF
  void *v17; // [rsp+30h] [rbp-48h]
  _BYTE v18[16]; // [rsp+40h] [rbp-38h] BYREF
  void *v19; // [rsp+50h] [rbp-28h]

  dest = 0;
  v17 = 0;
  v1 = strlen(sPath);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v13 = (void *)std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v13);
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    v17 = v3;
    *(_QWORD *)&dest = v4 | 1;
    *((_QWORD *)&dest + 1) = v2;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v1;
  v3 = (char *)&dest + 1;
  if ( v1 )
LABEL_6:
    memcpy(v3, sPath, v2);
  v3[v2] = 0;
  std::string::basic_string(&v14, &dest);
  boost::filesystem::detail::system_complete((boost::filesystem::detail *)v18, (const boost::filesystem::path *)&v14, 0);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  if ( (dest & 1) != 0 )
    operator delete(v17);
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v18, 0).m_value >= boost::filesystem::file_type::regular_file
    && boost::filesystem::detail::status((const boost::filesystem::path *)v18, 0).m_value == boost::filesystem::file_type::directory_file )
  {
    boost::filesystem::detail::current_path((boost::filesystem::detail *)&dest, 0);
    boost::filesystem::detail::canonical(
      (boost::filesystem::detail *)&v14,
      (const boost::filesystem::path *)v18,
      (const boost::filesystem::path *)&dest,
      0);
    std::string::operator=((soap *)&xmmword_2A11D18, (int)&v14, v9, v10, v11, v12);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
    if ( (dest & 1) != 0 )
      operator delete(v17);
    std::string::basic_string(&v14, &xmmword_2A11D18);
    if ( (xmmword_2A11D60 & 1) != 0 )
    {
      *(_BYTE *)qword_2A11D70 = 0;
      *((_QWORD *)&xmmword_2A11D60 + 1) = 0;
    }
    else
    {
      LOWORD(xmmword_2A11D60) = 0;
    }
    std::string::reserve(&xmmword_2A11D60, 0);
    qword_2A11D70 = (__int64)ptr;
    xmmword_2A11D60 = v14;
    if ( (v18[0] & 1) == 0 )
      return;
LABEL_22:
    operator delete(v19);
    return;
  }
  v14 = 0;
  ptr = 0;
  std::string::operator=((soap *)&xmmword_2A11D18, (int)&v14, v5, *(void **)&v6, *(_QWORD *)&v7, *(const void **)&v8);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  std::string::assign(&xmmword_2A11D60, &uri_string);
  if ( (v18[0] & 1) != 0 )
    goto LABEL_22;
}


// Address: 0x124a2d0 | Name: _ZN3RBX15ContentProvider14setAssetFolderEPKc
void __fastcall RBX::ContentProvider::setAssetFolder(const char *sPath)
{
  size_t v1; // rax
  size_t v2; // r12
  char *v3; // r15
  size_t v4; // rbx
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  boost::filesystem::path *v9; // rax
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  boost::filesystem::path *v14; // rax
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  const char *v19; // rsi
  const char *v20; // rsi
  __int128 v21; // [rsp+8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+18h] [rbp-90h]
  _OWORD dest[2]; // [rsp+20h] [rbp-88h] BYREF
  void *v24[3]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-50h] BYREF
  void *v26; // [rsp+68h] [rbp-40h]
  char v27; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v28[15]; // [rsp+71h] [rbp-37h] BYREF
  void *v29; // [rsp+80h] [rbp-28h]

  if ( byte_2A12148 )
    return;
  if ( byte_2870CA0 )
    FLog::FastLogS(byte_2870CA0, "setAssetFolder %s", sPath);
  memset(dest, 0, 24);
  v1 = strlen(sPath);
  if ( v1 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(dest);
    goto LABEL_53;
  }
  v2 = v1;
  if ( v1 >= 0x17 )
  {
    v4 = (v1 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v3 = (char *)operator new(v4);
    *(_QWORD *)&dest[1] = v3;
    *(_QWORD *)&dest[0] = v4 | 1;
    *((_QWORD *)&dest[0] + 1) = v2;
    goto LABEL_9;
  }
  LOBYTE(dest[0]) = 2 * v1;
  v3 = (char *)dest + 1;
  if ( v1 )
LABEL_9:
    memcpy(v3, sPath, v2);
  v3[v2] = 0;
  std::string::basic_string(&v21, dest);
  boost::filesystem::detail::system_complete(
    (boost::filesystem::detail *)&v27,
    (const boost::filesystem::path *)&v21,
    0);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[1]);
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)&v27, 0).m_value <= boost::filesystem::file_type::file_not_found )
  {
LABEL_53:
    if ( (v27 & 1) != 0 )
      v19 = (const char *)v29;
    else
      v19 = v28;
    RBX::throw_runtime_error("The path '%s' does not exist", v19);
  }
  if ( boost::filesystem::detail::status((const boost::filesystem::path *)&v27, 0).m_value != boost::filesystem::file_type::directory_file )
  {
    if ( (v27 & 1) != 0 )
      v20 = (const char *)v29;
    else
      v20 = v28;
    RBX::throw_runtime_error("'%s' is not a directory", v20);
  }
  RBX::appendSlashIfRequired((boost::filesystem::path *)&v27);
  strcpy((char *)dest, ",../PlatformContent/pc/");
  std::string::basic_string(&v21, &v27);
  if ( (xmmword_2A11D30 & 1) != 0 )
  {
    *(_BYTE *)qword_2A11D40 = 0;
    *((_QWORD *)&xmmword_2A11D30 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A11D30) = 0;
  }
  std::string::reserve(&xmmword_2A11D30, 0);
  qword_2A11D40 = (__int64)ptr;
  xmmword_2A11D30 = v21;
  std::operator+<char>((__int64)&v21, (unsigned __int8 *)&xmmword_2A11D30, (unsigned __int8 *)dest);
  if ( (xmmword_2A11D48 & 1) != 0 )
  {
    *(_BYTE *)qword_2A11D58 = 0;
    *((_QWORD *)&xmmword_2A11D48 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A11D48) = 0;
  }
  std::string::reserve(&xmmword_2A11D48, 0);
  qword_2A11D58 = (__int64)ptr;
  xmmword_2A11D48 = v21;
  boost::filesystem::detail::current_path((boost::filesystem::detail *)v25, 0);
  boost::filesystem::detail::canonical(
    (boost::filesystem::detail *)&v21,
    (const boost::filesystem::path *)&v27,
    (const boost::filesystem::path *)v25,
    0);
  std::string::operator=((soap *)&xmmword_2A11CD0, (int)&v21, v5, v6, v7, v8);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( (v25[0] & 1) != 0 )
    operator delete(v26);
  std::string::basic_string(&v21, &v27);
  v9 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v21, (const boost::filesystem::path *)dest);
  std::string::basic_string(v24, v9);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  boost::filesystem::detail::current_path((boost::filesystem::detail *)&v21, 0);
  boost::filesystem::detail::canonical(
    (boost::filesystem::detail *)v25,
    (const boost::filesystem::path *)v24,
    (const boost::filesystem::path *)&v21,
    0);
  std::string::operator=((soap *)&sandbox, (int)v25, v10, v11, v12, v13);
  if ( (v25[0] & 1) == 0 )
  {
    if ( (v21 & 1) == 0 )
      goto LABEL_30;
LABEL_47:
    operator delete(ptr);
    if ( ((__int64)v24[0] & 1) == 0 )
      goto LABEL_32;
    goto LABEL_31;
  }
  operator delete(v26);
  if ( (v21 & 1) != 0 )
    goto LABEL_47;
LABEL_30:
  if ( ((__int64)v24[0] & 1) != 0 )
LABEL_31:
    operator delete(v24[2]);
LABEL_32:
  BYTE1(v24[2]) = 0;
  WORD1(v24[2]) = 0;
  HIDWORD(v24[2]) = 0;
  strcpy((char *)v24, " ../ExtraContent");
  std::string::basic_string(&v21, &v27);
  v14 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v21, (const boost::filesystem::path *)v24);
  std::string::basic_string(v25, v14);
  if ( (v21 & 1) != 0 )
    operator delete(ptr);
  if ( ((__int64)v24[0] & 1) != 0 )
    operator delete(v24[2]);
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v25, 0).m_value >= boost::filesystem::file_type::regular_file )
  {
    boost::filesystem::detail::current_path((boost::filesystem::detail *)v24, 0);
    boost::filesystem::detail::canonical(
      (boost::filesystem::detail *)&v21,
      (const boost::filesystem::path *)v25,
      (const boost::filesystem::path *)v24,
      0);
    std::string::operator=((soap *)&xmmword_2A11D00, (int)&v21, v15, v16, v17, v18);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
    if ( ((__int64)v24[0] & 1) != 0 )
      operator delete(v24[2]);
  }
  byte_2A12148 = 1;
  if ( (v25[0] & 1) != 0 )
  {
    operator delete(v26);
    if ( (dest[0] & 1) == 0 )
    {
LABEL_43:
      if ( (v27 & 1) == 0 )
        return;
      goto LABEL_44;
    }
  }
  else if ( (dest[0] & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(*(void **)&dest[1]);
  if ( (v27 & 1) != 0 )
LABEL_44:
    operator delete(v29);
}


// Address: 0x124a920 | Name: _ZN3RBXL21appendSlashIfRequiredERN5boost10filesystem4pathE
void __fastcall RBX::appendSlashIfRequired(boost::filesystem::path *path)
{
  char v1; // cl
  unsigned __int64 v2; // rax
  char *v3; // rdx
  char v4; // al
  unsigned __int8 v5; // [rsp+8h] [rbp-20h] BYREF
  char v6; // [rsp+9h] [rbp-1Fh] BYREF
  unsigned __int64 v7; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  std::string::basic_string(&v5, path);
  v1 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    v2 = v7;
    v3 = (char *)ptr;
  }
  else
  {
    v2 = (unsigned __int64)v5 >> 1;
    v3 = &v6;
  }
  v4 = v3[v2 - 1];
  if ( v4 != 47 && v4 != 92 )
  {
    boost::filesystem::path::operator/=(path, "/");
    v1 = v5 & 1;
  }
  if ( v1 )
    operator delete(ptr);
}


// Address: 0x124a9b0 | Name: _ZN3RBX15ContentProvider28setDefaultFilePathForTestingERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ContentProvider::setDefaultFilePathForTesting(const std::string *path)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9

  std::string::operator=((soap *)&xmmword_2A11CB8, (int)path, v1, v2, v3, v4);
}


// Address: 0x124a9d0 | Name: _ZN3RBX15ContentProvider28getDefaultFilePathForTestingEv
const std::string *__cdecl RBX::ContentProvider::getDefaultFilePathForTesting()
{
  return (const std::string *)&xmmword_2A11CB8;
}


// Address: 0x124aa00 | Name: _Z22Class_getDescriptorPtrPN3RBX15ContentProviderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ContentProvider *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A12150;
  if ( !qword_2A12150 )
  {
    if ( !(_BYTE)byte_2A12490 )
    {
      if ( __cxa_guard_acquire(&byte_2A12490) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A12158,
          v2,
          "ContentProvider",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A12158, &dso_handle);
        __cxa_guard_release(&byte_2A12490);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A12158;
    qword_2A12150 = (RBX::Reflection::ClassDescriptor *)&unk_2A12158;
  }
  return result;
}


// Address: 0x124aaf0 | Name: _Z16Class_getNamePtrPN3RBX15ContentProviderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ContentProvider *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A12498;
  if ( !qword_2A12498 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A12498 = result;
  }
  return result;
}


// Address: 0x124ab20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15ContentProvider16AssetFetchStatusEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ContentProvider::AssetFetchStatus>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
}


// Address: 0x124ab30 | Name: j__ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_15ContentProvider16AssetFetchStatusEE9singletonEv();
}


// Address: 0x124bf50 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_4C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_4::$_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  return std::string::basic_string(a1 + 104, a2 + 104);
}


// Address: 0x124c5f0 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_5C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_5::$_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  return std::string::basic_string(a1 + 104, a2 + 104);
}


// Address: 0x124cc50 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_6C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_6::$_6(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(a1 + 40),
    (const RBX::Lua::WeakFunctionRef *)(a2 + 40));
  *(_QWORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a2 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 104, a1 + 104, 0);
    }
  }
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  v4 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 136) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  return std::string::basic_string(a1 + 144, a2 + 144);
}


// Address: 0x124d290 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_7C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_7::$_7(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(a1 + 40),
    (const RBX::Lua::WeakFunctionRef *)(a2 + 40));
  *(_QWORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a2 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 104, a1 + 104, 0);
    }
  }
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  v4 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 136) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  return std::string::basic_string(a1 + 144, a2 + 144);
}


// Address: 0x124d890 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_8C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_8::$_8(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  return std::string::basic_string(a1 + 104, a2 + 104);
}


// Address: 0x124deb0 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN3$_9C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_9::$_9(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(a1 + 40),
    (const RBX::Lua::WeakFunctionRef *)(a2 + 40));
  *(_QWORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a2 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 104, a1 + 104, 0);
    }
  }
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  v4 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 136) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  return std::string::basic_string(a1 + 144, a2 + 144);
}


// Address: 0x124e470 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN4$_10C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_10::$_10(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *(_QWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
      *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 64, a1 + 64, 0);
    }
  }
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 96) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  return std::string::basic_string(a1 + 104, a2 + 104);
}


// Address: 0x124eb80 | Name: _ZZN3RBX15ContentProvider26preloadContentBlockingListEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS_3Lua15WeakFunctionRefENS1_8functionIFvvEEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEEEN4$_11C2ERKSO_
__int64 __fastcall RBX::ContentProvider::preloadContentBlockingList(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef,boost::function<void ()(void)>,boost::function<void ()(std::string)>)::$_11::$_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = 0;
  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    if ( (v2 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
      *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(a2 + 16, a1 + 16, 0);
    }
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(
    (RBX::Lua::WeakFunctionRef *)(a1 + 40),
    (const RBX::Lua::WeakFunctionRef *)(a2 + 40));
  *(_QWORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a2 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = v3;
    if ( (v3 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
      *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(a2 + 104, a1 + 104, 0);
    }
  }
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  v4 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 136) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  return std::string::basic_string(a1 + 144, a2 + 144);
}


// Address: 0x1254ab0 | Name: _ZN3RBX23PreloadAsyncWaitingItemD2Ev
void __fastcall RBX::PreloadAsyncWaitingItem::~PreloadAsyncWaitingItem(RBX::PreloadAsyncWaitingItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::function::vtable_base *v5; // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v7; // rbx

  pi = this->request.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  vtable = this->error.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&this->error.functor, &this->error.functor, 2);
    }
    this->error.vtable = 0;
  }
  v4 = this->sharedCallback.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&this->callback);
  v5 = this->resume.vtable;
  if ( v5 )
  {
    if ( ((unsigned __int8)v5 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&this->resume.functor, &this->resume.functor, 2);
    }
    this->resume.vtable = 0;
  }
  v7 = this->waitingContents.pn.pi_;
  if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x125c780 | Name: _ZN3RBX23PreloadAsyncWaitingItemaSEOS0_
RBX::PreloadAsyncWaitingItem *__fastcall RBX::PreloadAsyncWaitingItem::operator=(
        RBX::PreloadAsyncWaitingItem *this,
        RBX::PreloadAsyncWaitingItem *a2)
{
  boost::shared_ptr<std::vector<std::pair<RBX::ContentId,const std::string &(*)()>> > waitingContents; // xmm0
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Lua::WeakFunctionRef> sharedCallback; // xmm0
  boost::detail::sp_counted_base *v5; // r15
  boost::shared_ptr<RBX::PreloadAsyncRequest> request; // xmm0
  boost::detail::sp_counted_base *v7; // rbx

  waitingContents = a2->waitingContents;
  a2->waitingContents = 0;
  pi = this->waitingContents.pn.pi_;
  this->waitingContents = waitingContents;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::function<void ()(void)>::operator=(&this->resume, &a2->resume);
  RBX::Lua::WeakFunctionRef::operator=(&this->callback, &a2->callback);
  sharedCallback = a2->sharedCallback;
  a2->sharedCallback = 0;
  v5 = this->sharedCallback.pn.pi_;
  this->sharedCallback = sharedCallback;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  boost::function<void ()(std::string)>::operator=(&this->error, &a2->error);
  request = a2->request;
  a2->request = 0;
  v7 = this->request.pn.pi_;
  this->request = request;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  return this;
}


// Address: 0x125df30 | Name: _ZN3RBX23PreloadAsyncWaitingItemC2ERKS0_
void __fastcall RBX::PreloadAsyncWaitingItem::PreloadAsyncWaitingItem(
        RBX::PreloadAsyncWaitingItem *this,
        const RBX::PreloadAsyncWaitingItem *a2)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::function::vtable_base *v5; // rax
  boost::detail::sp_counted_base *v6; // rax

  this->waitingContents.px = a2->waitingContents.px;
  pi = a2->waitingContents.pn.pi_;
  this->waitingContents.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->resume.vtable = 0;
  vtable = a2->resume.vtable;
  if ( vtable )
  {
    this->resume.vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      this->resume.functor = a2->resume.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &a2->resume.functor,
        &this->resume.functor,
        0);
  }
  RBX::Lua::WeakFunctionRef::WeakFunctionRef(&this->callback, &a2->callback);
  this->sharedCallback.px = a2->sharedCallback.px;
  v4 = a2->sharedCallback.pn.pi_;
  this->sharedCallback.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  this->error.vtable = 0;
  v5 = a2->error.vtable;
  if ( v5 )
  {
    this->error.vtable = v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      this->error.functor = a2->error.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFFELL))(
        &a2->error.functor,
        &this->error.functor,
        0);
  }
  this->request.px = a2->request.px;
  v6 = a2->request.pn.pi_;
  this->request.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
}


// Address: 0x125f220 | Name: _GLOBAL__sub_I_ContentProvider.cpp
void __cdecl GLOBAL__sub_I_ContentProvider_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  _BYTE attributes[64]; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-88h]
  __m128i v9; // [rsp+68h] [rbp-60h] BYREF
  RBX::Lua::WeakFunctionRef other; // [rsp+78h] [rbp-50h] BYREF
  RBX::Reflection::Descriptor::Attributes v11; // 0:r8.1,8:r9.8

  qword_2A11A30 = (__int64)boost::system::generic_category();
  qword_2A11A38 = (__int64)boost::system::generic_category();
  qword_2A11A40 = (__int64)boost::system::system_category();
  stru_2A11A48.value = 0;
  stru_2A11A48.name = "NoCacheForLocalContent";
  dword_2A11A58 = FLog::RegisterFlag("NoCacheForLocalContent", &stru_2A11A48, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11A60.value = 0;
  stru_2A11A60.name = "ContentProviderTempDirWithPid2";
  dword_2A11A70 = FLog::RegisterFlag("ContentProviderTempDirWithPid2", &stru_2A11A60, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11A78.value = 0;
  stru_2A11A78.name = "BatchAssetApi";
  dword_2A11A88 = FLog::RegisterFlag("BatchAssetApi", &stru_2A11A78, FastVarType::FASTVARTYPE_STATIC);
  dword_2A11A8C = FLog::RegisterInt("ContentProviderThreadPoolSize", &threadCount, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11A90.value = 0;
  stru_2A11A90.name = "DebugForceUseProductionForAssetFetching";
  dword_2A11AA0 = FLog::RegisterFlag(
                    "DebugForceUseProductionForAssetFetching",
                    &stru_2A11A90,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11AA8.value = 0;
  stru_2A11AA8.name = "SpecialCaseSupportRbxCdnInAppDataModel2";
  dword_2A11AB8 = FLog::RegisterFlag(
                    "SpecialCaseSupportRbxCdnInAppDataModel2",
                    &stru_2A11AA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11AC0.value = 0;
  stru_2A11AC0.name = "SupportYouTubeInAppDataModelIfRbxCdnAllowed";
  dword_2A11AD0 = FLog::RegisterFlag(
                    "SupportYouTubeInAppDataModelIfRbxCdnAllowed",
                    &stru_2A11AC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11AD8.value = 0;
  stru_2A11AD8.name = "SendTypeAsStringDuringCacheValidation";
  dword_2A11AE8 = FLog::RegisterFlag(
                    "SendTypeAsStringDuringCacheValidation",
                    &stru_2A11AD8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11AF0.value = 0;
  stru_2A11AF0.name = "UseBaseUrlNotHardcodedUrl";
  dword_2A11B00 = FLog::RegisterFlag("UseBaseUrlNotHardcodedUrl", &stru_2A11AF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B08.value = 0;
  stru_2A11B08.name = "DebugRequireRbxSig4";
  dword_2A11B18 = FLog::RegisterFlag("DebugRequireRbxSig4", &stru_2A11B08, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B20.value = 0;
  stru_2A11B20.name = "ServerPlaceIdKnownAssetEndpoints";
  dword_2A11B30 = FLog::RegisterFlag(
                    "ServerPlaceIdKnownAssetEndpoints",
                    &stru_2A11B20,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B38.value = 0;
  stru_2A11B38.name = "RbxThumbAllowAnyParamsOrder";
  dword_2A11B48 = FLog::RegisterFlag("RbxThumbAllowAnyParamsOrder", &stru_2A11B38, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11B50.value = 0;
  stru_2A11B50.name = "InvokePreloadCallbackFromDMJob";
  dword_2A11B60 = FLog::RegisterFlag("InvokePreloadCallbackFromDMJob", &stru_2A11B50, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B68.value = 0;
  stru_2A11B68.name = "PreloadTextureItemsOption";
  dword_2A11B78 = FLog::RegisterFlag("PreloadTextureItemsOption", &stru_2A11B68, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B80.value = 0;
  stru_2A11B80.name = "FixPreloadAsyncCallbackCrash";
  dword_2A11B90 = FLog::RegisterFlag("FixPreloadAsyncCallbackCrash", &stru_2A11B80, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11B98.value = 0;
  stru_2A11B98.name = "ContentProviderLocalAssetPath";
  dword_2A11BA8 = FLog::RegisterFlag("ContentProviderLocalAssetPath", &stru_2A11B98, FastVarType::FASTVARTYPE_DYNAMIC);
  expectedType = 0;
  qword_2A11BC0 = 0;
  LOBYTE(expectedType) = 10;
  *(_DWORD *)((char *)&expectedType + 1) = 1734438217;
  *(_WORD *)((char *)&expectedType + 5) = 101;
  __cxa_atexit((void (*)(void *))&std::string::~string, &expectedType, &dso_handle);
  xmmword_2A11BC8 = 0;
  qword_2A11BD8 = 0;
  LOBYTE(xmmword_2A11BC8) = 10;
  *(_DWORD *)((char *)&xmmword_2A11BC8 + 1) = 1701079382;
  *(_WORD *)((char *)&xmmword_2A11BC8 + 5) = 111;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11BC8, &dso_handle);
  xmmword_2A11BE0 = 0;
  qword_2A11BF0 = 0;
  LOBYTE(xmmword_2A11BE0) = 22;
  *(_QWORD *)((char *)&xmmword_2A11BE0 + 1) = 0x5065727574786554LL;
  *(_DWORD *)((char *)&xmmword_2A11BE0 + 9) = (_DWORD)&unk_6B6361;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11BE0, &dso_handle);
  xmmword_2A11BF8 = 0;
  qword_2A11C08 = 0;
  LOBYTE(xmmword_2A11BF8) = 10;
  *(_DWORD *)((char *)&xmmword_2A11BF8 + 1) = 1768191297;
  *(_WORD *)((char *)&xmmword_2A11BF8 + 5) = 111;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11BF8, &dso_handle);
  markUsed = 0;
  qword_2A11C20 = 0;
  LOBYTE(markUsed) = 8;
  *(_DWORD *)((char *)&markUsed + 1) = 1752393037;
  BYTE5(markUsed) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &markUsed, &dso_handle);
  xmmword_2A11C28 = 0;
  qword_2A11C38 = 0;
  LOBYTE(xmmword_2A11C28) = 18;
  *(_QWORD *)((char *)&xmmword_2A11C28 + 1) = 0x6F6974616D696E41LL;
  *(_WORD *)((char *)&xmmword_2A11C28 + 9) = 110;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11C28, &dso_handle);
  *(_OWORD *)&xmmword_2A11C40 = 0;
  qword_2A11C50 = 0;
  xmmword_2A11C40 = 20;
  strcpy((char *)&xmmword_2A11C40 + 1, "SolidModel");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11C40, &dso_handle);
  xmmword_2A11C58 = 0;
  qword_2A11C68 = 0;
  LOBYTE(xmmword_2A11C58) = 6;
  *(_DWORD *)((char *)&xmmword_2A11C58 + 1) = (_DWORD)&unk_61754C;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11C58, &dso_handle);
  xmmword_2A11C70 = 0;
  qword_2A11C80 = 0;
  LOBYTE(xmmword_2A11C70) = 10;
  *(_DWORD *)((char *)&xmmword_2A11C70 + 1) = 1701080909;
  *(_WORD *)((char *)&xmmword_2A11C70 + 5) = 108;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11C70, &dso_handle);
  xmmword_2A11C88 = 0;
  qword_2A11C98 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11C88, &dso_handle);
  xmmword_2A11CA0 = 0;
  qword_2A11CB0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11CA0, &dso_handle);
  xmmword_2A11CB8 = 0;
  qword_2A11CC8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11CB8, &dso_handle);
  xmmword_2A11CD0 = 0;
  qword_2A11CE0 = 0;
  __cxa_atexit((void (*)(void *))boost::filesystem::path::~path, &xmmword_2A11CD0, &dso_handle);
  sandbox = 0;
  qword_2A11CF8 = 0;
  __cxa_atexit((void (*)(void *))boost::filesystem::path::~path, &sandbox, &dso_handle);
  xmmword_2A11D00 = 0;
  qword_2A11D10 = 0;
  __cxa_atexit((void (*)(void *))boost::filesystem::path::~path, &xmmword_2A11D00, &dso_handle);
  xmmword_2A11D18 = 0;
  qword_2A11D28 = 0;
  __cxa_atexit((void (*)(void *))boost::filesystem::path::~path, &xmmword_2A11D18, &dso_handle);
  xmmword_2A11D30 = 0;
  qword_2A11D40 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11D30, &dso_handle);
  xmmword_2A11D48 = 0;
  qword_2A11D58 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11D48, &dso_handle);
  xmmword_2A11D60 = 0;
  qword_2A11D70 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A11D60, &dso_handle);
  boost::mutex::mutex((boost::mutex *)&callbackFunction);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &callbackFunction, &dso_handle);
  LODWORD(callbackFunction.node) = 0;
  attributes[48] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void (std::string),1> *)&callbackFunction.functionId,
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void (std::string),1>::FunctionPtr)RBX::ContentProvider::setBaseUrl,
    0,
    "SetBaseUrl",
    (RBX::Security::Permissions)"url",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes[48]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(std::string),1>::~BoundFuncDesc,
    &callbackFunction.functionId,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ContentProvider *)RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(std::string),1>::~BoundFuncDesc);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28A3EB8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::ContentProvider::getBaseUrl;
  attributes[48] = 0;
  *(_QWORD *)&attributes[56] = 0;
  LODWORD(v8) = 31;
  v2 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes[16] = v8;
  *(__m128i *)attributes = _mm_loadu_si128((const __m128i *)&attributes[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A11E28,
    DescriptorPtr,
    v2,
    "BaseUrl",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A11E28._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A11E78 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A11E28.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A11E28._vptr$Descriptor + 3))(&stru_2A11E28) )
    *((_BYTE *)&stru_2A11E28.security + 4) &= 0xF3u;
  stru_2A11E28._vptr$Descriptor = (int (**)(void))&off_28A3DF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A11E28,
    &dso_handle);
  other.refs.v = 0;
  _InterlockedAdd(&dword_29D5500, 1u);
  memset(&other.previous, 0, 36);
  other._vptr$WeakThreadRef = (int (**)(void))&off_28A1B38;
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&attributes[48], &other);
  v9.m128i_i8[0] = 0;
  v9.m128i_i64[1] = 0;
  *(__m128i *)&attributes[16] = _mm_loadu_si128(&v9);
  *(_QWORD *)attributes = &attributes[48];
  *(_DWORD *)&attributes[8] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::Lua::WeakFunctionRef),2> *)&unk_2A11E80,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,RBX::Lua::WeakFunctionRef),2>::YieldFunctionPtr)RBX::ContentProvider::preloadContentBlockingList,
    0,
    "PreloadAsync",
    "contentIdList",
    "callbackFunction",
    *(std::tuple<RBX::Lua::WeakFunctionRef> *)attributes);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&attributes[48]);
  RBX::Lua::WeakFunctionRef::~WeakFunctionRef(&other);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,RBX::Lua::WeakFunctionRef),2>::~BoundYieldFuncDesc,
    &unk_2A11E80,
    &dso_handle);
  attributes[48] = 1;
  *(_QWORD *)&attributes[56] = &unk_2A11E80;
  RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(RBX::ContentId),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void (RBX::ContentId),1> *)&unk_2A11F00,
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void (RBX::ContentId),1>::FunctionPtr)RBX::ContentProvider::preloadContent,
    0,
    "Preload",
    (RBX::Security::Permissions)"contentId",
    *(RBX::Reflection::Descriptor::Attributes *)&attributes[48]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(RBX::ContentId),1>::~BoundFuncDesc,
    &unk_2A11F00,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ContentProvider *)RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,void ()(RBX::ContentId),1>::~BoundFuncDesc);
  v11.isDeprecated = 0;
  v11.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A11F80,
    v3,
    "GetFailedRequests",
    RBX::Security::Permissions::RobloxScript,
    v11);
  qword_2A11F80 = &off_28A3F18;
  xmmword_2A11FE8 = (unsigned __int64)RBX::ContentProvider::getFailedRequests;
  qword_2A11FC0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A11F80, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ContentProvider *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_28A4028;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::ContentProvider::getRequestQueueSize;
  attributes[48] = 0;
  *(_QWORD *)&attributes[56] = 0;
  LODWORD(v8) = 31;
  v6 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes[16] = v8;
  *(__m128i *)attributes = _mm_loadu_si128((const __m128i *)&attributes[48]);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A11FF8,
    v4,
    v6,
    "RequestQueueSize",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    *(RBX::Reflection::PropertyDescriptor::Attributes *)attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A11FF8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A12048 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A11FF8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A11FF8._vptr$Descriptor + 3))(&stru_2A11FF8) )
    *((_BYTE *)&stru_2A11FF8.security + 4) &= 0xF3u;
  stru_2A11FF8._vptr$Descriptor = (int (**)(void))&off_28A3F68;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A11FF8,
    &dso_handle);
  attributes[48] = 0;
  *(_QWORD *)&attributes[56] = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,int ()(std::string),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,int (std::string),1> *)&unk_2A12050,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,int (std::string),1>::YieldFunctionPtr)RBX::ContentProvider::calculateNumTrianglesInMeshLua,
    0,
    "CalculateNumTrianglesInMesh",
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes[48]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::ContentProvider,int ()(std::string),1>::~BoundYieldFuncDesc,
    &unk_2A12050,
    &dso_handle);
  attributes[48] = 0;
  *(_QWORD *)&attributes[56] = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,int ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,int (std::string),1> *)&unk_2A120C8,
    (RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,int (std::string),1>::FunctionPtr)RBX::ContentProvider::calculateNumTrianglesInMeshSyncLua,
    0,
    "CalculateNumTrianglesInMeshSync",
    (RBX::Security::Permissions)"meshId",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes[48]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ContentProvider,int ()(std::string),1>::~BoundFuncDesc,
    &unk_2A120C8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A124A4 = 0;
  RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
  dword_2A124A8 = 0;
  RBX::Reflection::EnumDesc<RBX::ContentProvider::AssetFetchStatus>::singleton();
}


