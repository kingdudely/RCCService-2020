// Address: 0x1732aa0 | Name: _ZN3RBX22GlobalAdvancedSettings12getFVariableENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GlobalAdvancedSettings::getFVariable(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  bool Value; // bl
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-38h]

  v13 = 0;
  v14 = 0;
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  dest = 0;
  ptr = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_19;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    ptr = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  Value = FLog::GetValue((const std::string *)&dest, (std::string *)&v13, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( Value )
  {
    *(_QWORD *)(a1 + 16) = v14;
    *(_OWORD *)a1 = v13;
    v13 = 0;
    v14 = 0;
    return a1;
  }
  if ( stru_2A3EB48.value )
LABEL_19:
    throwUndefinedFlagAccessedFromLua((const std::string *)a3);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_WORD *)a1 = 12290;
  *(_BYTE *)(a1 + 2) = 0;
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  return a1;
}


// Address: 0x1732c40 | Name: _ZN3RBX22GlobalAdvancedSettings8getFFlagENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GlobalAdvancedSettings::getFFlag(__int64 a1, __int64 a2)
{
  const char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  bool Value; // bl
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-38h]

  v13 = 0;
  v14 = 0;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  dest = 0;
  ptr = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_17;
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_9:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  Value = FLog::GetValue((const std::string *)&dest, (std::string *)&v13, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !Value )
LABEL_17:
    throwUndefinedFlagAccessedFromLua((const std::string *)a2);
  std::locale::locale((std::locale *)&dest);
  LOBYTE(v8) = boost::algorithm::iequals<std::string,char [5]>(
                 (const std::string *)&v13,
                 (const char (*)[5])"true",
                 (const std::locale *)&dest);
  v9 = v8;
  std::locale::~locale((std::locale *)&dest);
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  return v9;
}


// Address: 0x1732dd0 | Name: _ZN3RBX8SettingsC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Settings::Settings(RBX::Settings *this, const std::string *settingsFile)
{
  RBX::ServiceProvider::ServiceProvider(this);
  *(_QWORD *)this = &off_28DD0E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28DC970;
  std::string::basic_string((char *)this + 208, settingsFile);
  *((_BYTE *)this + 232) = 0;
}


// Address: 0x1732e30 | Name: _ZN3RBX8Settings25InvalidDescendentDetectorC2ERKS0_
void __fastcall RBX::Settings::InvalidDescendentDetector::InvalidDescendentDetector(
        RBX::Settings::InvalidDescendentDetector *this,
        const RBX::Settings *parentRef)
{
  this->anyInvalid = 0;
  this->parent = parentRef;
}


// Address: 0x1732e60 | Name: _ZN3RBX8Settings25InvalidDescendentDetectorclEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Settings::InvalidDescendentDetector::operator()(
        RBX::Settings::InvalidDescendentDetector *this,
        boost::shared_ptr<RBX::Instance> descendant)
{
  this->anyInvalid |= (*(__int64 (__fastcall **)(const RBX::Settings *, int (**)(void), boost::detail::sp_counted_base *))(*(_QWORD *)this->parent + 304LL))(
                        this->parent,
                        descendant.px->_vptr$EventSource,
                        descendant.pn.pi_);
}


// Address: 0x1732e80 | Name: _ZN3RBX8Settings26InvalidDescendentCollectorclEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Settings::InvalidDescendentCollector::operator()(
        RBX::Settings::InvalidDescendentCollector *this,
        boost::shared_ptr<RBX::Instance> descendant)
{
  int (***v2)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rcx

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, int (**)(void), boost::detail::sp_counted_base *))(**((_QWORD **)this + 3) + 304LL))(
         *((_QWORD *)this + 3),
         descendant.px->_vptr$EventSource,
         descendant.pn.pi_) )
  {
    v2 = (int (***)(void))*((_QWORD *)this + 1);
    if ( v2 == *((int (****)(void))this + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        this,
        (const boost::shared_ptr<RBX::Instance> *)descendant.px);
    }
    else
    {
      *v2 = descendant.px->_vptr$EventSource;
      px = descendant.px->weak_this_.px;
      v2[1] = (int (**)(void))px;
      if ( px )
      {
        _InterlockedAdd(
          (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u);
        v2 = (int (***)(void))*((_QWORD *)this + 1);
      }
      *((_QWORD *)this + 1) = v2 + 2;
    }
  }
}


// Address: 0x1732ef0 | Name: _ZN3RBX8Settings18eraseSettingsStoreEv
void __fastcall RBX::Settings::eraseSettingsStore(RBX::Settings *this)
{
  *((_BYTE *)this + 232) = 1;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    remove(*((const char **)this + 28));
  else
    remove((const char *)this + 209);
}


// Address: 0x1732f20 | Name: _ZN3RBX8Settings9loadStateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Settings::loadState(RBX::Settings *this, const std::string *optGlobalSettingsFile)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<XmlElement> v3; // [rsp+0h] [rbp-28h] BYREF

  if ( stru_2A3EB30.value )
  {
    RBX::Settings::loadStateInternal(this, optGlobalSettingsFile);
  }
  else
  {
    v3 = 0;
    RBX::Settings::loadStateInternal(this, optGlobalSettingsFile, &v3);
    pi = v3.pn.pi_;
    if ( v3.pn.pi_ && !_InterlockedSub(&v3.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1732fd0 | Name: _ZN3RBX8Settings17loadStateInternalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Settings::loadStateInternal(RBX::Settings *this, const std::string *optGlobalSettingsFile)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  const char *v4; // rbx
  char v5; // [rsp+0h] [rbp-1B8h] BYREF
  char v6; // [rsp+1h] [rbp-1B7h] BYREF
  void *ptr; // [rsp+10h] [rbp-1A8h]
  _BYTE v8[8]; // [rsp+18h] [rbp-1A0h] BYREF
  __int64 v9; // [rsp+20h] [rbp-198h]
  void *v10; // [rsp+28h] [rbp-190h]
  __int128 v11; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v12[120]; // [rsp+40h] [rbp-178h] BYREF
  FILE *v13; // [rsp+B8h] [rbp-100h]
  int v14; // [rsp+D8h] [rbp-E0h]
  _QWORD v15[18]; // [rsp+E8h] [rbp-D0h] BYREF
  int v16; // [rsp+178h] [rbp-40h]
  unsigned __int64 v17; // [rsp+180h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  v2 = *(unsigned __int8 *)optGlobalSettingsFile;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)optGlobalSettingsFile + 1);
  else
    v3 = v2 >> 1;
  if ( !v3 )
    optGlobalSettingsFile = (RBX::Settings *)((char *)this + 208);
  std::string::basic_string(v8, optGlobalSettingsFile);
  if ( (v8[0] & 1) != 0 )
  {
    if ( !v9 )
      goto LABEL_19;
  }
  else if ( !((unsigned __int64)v8[0] >> 1) )
  {
    goto LABEL_19;
  }
  RBX::utf8_decode(&v5, v8);
  if ( (v5 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = &v6;
  v15[0] = &off_28791A0;
  v11 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v15, v12);
  v15[17] = 0;
  v16 = -1;
  *(_QWORD *)&v11 = &off_2879100;
  v15[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v12);
  if ( !v13 )
  {
    v13 = fopen(v4, "rb");
    if ( v13 )
    {
      v14 = 12;
      if ( (v5 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
  std::ios_base::clear(
    (std::ios_base *)&v12[*(_QWORD *)(v11 - 24) - 16],
    *(_DWORD *)&v12[*(_QWORD *)(v11 - 24) + 16] | 4);
  if ( (v5 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
LABEL_16:
  if ( (v12[*(_QWORD *)(v11 - 24) + 16] & 5) == 0 )
    RBX::SerializerPugi::deserialize((std::istream *)&v11, (RBX::Instance *)this, 0);
  *(_QWORD *)&v11 = &off_2879100;
  v15[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v12);
  std::istream::~istream(&v11, off_2879148);
  std::ios::~ios();
LABEL_19:
  if ( (v8[0] & 1) != 0 )
    operator delete(v10);
}


// Address: 0x17332e0 | Name: _ZN3RBX8Settings17loadStateInternalERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERN5boost10shared_ptrI10XmlElementEE
void __fastcall RBX::Settings::loadStateInternal(
        RBX::Settings *this,
        const std::string *optGlobalSettingsFile,
        boost::shared_ptr<XmlElement> *root)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  const char *first; // rbx
  boost::shared_ptr<XmlElement> v7; // rax
  boost::shared_ptr<XmlElement> v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v10; // rbx
  __int64 i; // rbx
  __int64 v12; // rbp
  void (__fastcall ***v13)(_QWORD, __int64, __int64); // rdi
  __int64 v14; // rsi
  void (__fastcall **v15)(_QWORD, __int64, __int64); // rax
  __int64 v16; // rbx
  __int64 v17; // rbp
  volatile signed __int32 *v18; // r12
  _BYTE v19[8]; // [rsp+8h] [rbp-250h] BYREF
  __int64 v20; // [rsp+10h] [rbp-248h]
  void *ptr; // [rsp+18h] [rbp-240h]
  RBX::IReferenceBinder binder[2]; // [rsp+20h] [rbp-238h] BYREF
  __int128 v23; // [rsp+30h] [rbp-228h]
  int v24; // [rsp+40h] [rbp-218h]
  __int128 v25; // [rsp+48h] [rbp-210h]
  __int128 v26; // [rsp+58h] [rbp-200h]
  __int64 v27; // [rsp+68h] [rbp-1F0h]
  TextXmlParser v28; // [rsp+78h] [rbp-1E0h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-188h] BYREF
  _BYTE v30[120]; // [rsp+E0h] [rbp-178h] BYREF
  FILE *v31; // [rsp+158h] [rbp-100h]
  int v32; // [rsp+178h] [rbp-E0h]
  _QWORD v33[18]; // [rsp+188h] [rbp-D0h] BYREF
  int v34; // [rsp+218h] [rbp-40h]
  unsigned __int64 v35; // [rsp+220h] [rbp-38h]

  v35 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)optGlobalSettingsFile;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)optGlobalSettingsFile + 1);
  else
    v5 = v4 >> 1;
  if ( !v5 )
    optGlobalSettingsFile = (RBX::Settings *)((char *)this + 208);
  std::string::basic_string(v19, optGlobalSettingsFile);
  if ( (v19[0] & 1) != 0 )
  {
    if ( !v20 )
      goto LABEL_35;
  }
  else if ( !((unsigned __int64)v19[0] >> 1) )
  {
    goto LABEL_35;
  }
  RBX::utf8_decode(&v28, v19);
  if ( ((__int64)v28._vptr$XmlParser & 1) != 0 )
    first = (const char *)v28.elements.c.__map_.__first_;
  else
    first = (char *)&v28._vptr$XmlParser + 1;
  v33[0] = &off_28791A0;
  v29 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v33, v30);
  v33[17] = 0;
  v34 = -1;
  *(_QWORD *)&v29 = &off_2879100;
  v33[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v30);
  if ( !v31 )
  {
    v31 = fopen(first, "rb");
    if ( v31 )
    {
      v32 = 12;
      if ( ((__int64)v28._vptr$XmlParser & 1) == 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
  std::ios_base::clear(
    (std::ios_base *)&v30[*(_QWORD *)(v29 - 24) - 16],
    *(_DWORD *)&v30[*(_QWORD *)(v29 - 24) + 16] | 4);
  if ( ((__int64)v28._vptr$XmlParser & 1) != 0 )
LABEL_15:
    operator delete(v28.elements.c.__map_.__first_);
LABEL_16:
  if ( (v30[*(_QWORD *)(v29 - 24) + 16] & 5) == 0 )
  {
    XmlParser::XmlParser(&v28, (std::streambuf *)v30);
    v28._vptr$XmlParser = (int (**)(void))&off_29A1528;
    *(_OWORD *)&v28.legacyHashes.__tree_.__pair1_.__value_.__left_ = 0;
    v28.legacyHashes.__tree_.__begin_node_ = &v28.legacyHashes.__tree_.__pair1_.__value_;
    v7 = TextXmlParser::parse(&v28);
    v8 = *(boost::shared_ptr<XmlElement> *)&binder[0]._vptr$IReferenceBinder;
    *(_OWORD *)&binder[0]._vptr$IReferenceBinder = 0;
    pi = root->pn.pi_;
    *root = v8;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, TextXmlParser *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          &v28,
          v7.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v10 = (volatile signed __int32 *)binder[1]._vptr$IReferenceBinder;
    if ( binder[1]._vptr$IReferenceBinder )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)binder[1]._vptr$IReferenceBinder + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, TextXmlParser *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
          v10,
          &v28,
          v7.pn.pi_);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    binder[0]._vptr$IReferenceBinder = (int (**)(void))&off_28DCED8;
    LOBYTE(binder[1]._vptr$IReferenceBinder) = 0;
    v23 = 0x10u;
    v24 = 1065353216;
    v26 = 0;
    v25 = 0;
    v27 = 0;
    RBX::Instance::readChildren((RBX::Instance *)this, root->px, binder, RBX::CreatorRole::EngineCreator);
    v12 = *((_QWORD *)&v26 + 1);
    i = v26;
    if ( (_QWORD)v26 != *((_QWORD *)&v26 + 1) )
    {
      do
      {
        v13 = *(void (__fastcall ****)(_QWORD, __int64, __int64))i;
        v14 = *(_QWORD *)(i + 8);
        v15 = **(void (__fastcall ****)(_QWORD, __int64, __int64))i;
        v16 = i + 16;
        (*v15)(v13, v14, v16);
        i = v16 + 16;
      }
      while ( i != v12 );
      v17 = *((_QWORD *)&v26 + 1);
      for ( i = v26; i != v17; v17 -= 32 )
      {
        v18 = *(volatile signed __int32 **)(v17 - 8);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
      }
    }
    *((_QWORD *)&v26 + 1) = i;
    RBX::MergeBinder::~MergeBinder((RBX::MergeBinder *)binder);
    TextXmlParser::~TextXmlParser(&v28);
  }
  *(_QWORD *)&v29 = &off_2879100;
  v33[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v30);
  std::istream::~istream(&v29, off_2879148);
  std::ios::~ios();
LABEL_35:
  if ( (v19[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1733820 | Name: _ZN3RBX8Settings9saveStateEv
void __fastcall RBX::Settings::saveState(RBX::Settings *this)
{
  XmlElement *v1; // r13
  char *v2; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::SharedString>,RBX::SharedString,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *next; // rbx
  unsigned __int8 v6; // [rsp+8h] [rbp-230h] BYREF
  char v7; // [rsp+9h] [rbp-22Fh] BYREF
  __int64 v8; // [rsp+10h] [rbp-228h]
  char *filename; // [rsp+18h] [rbp-220h]
  RBX::SharedStringSet observedSharedStrings; // [rsp+20h] [rbp-218h] BYREF
  RBX::Settings::InvalidDescendentDetector func; // [rsp+50h] [rbp-1E8h] BYREF
  XmlWriter v12; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 (__fastcall **stream)(); // [rsp+B8h] [rbp-180h] BYREF
  _BYTE v14[120]; // [rsp+C0h] [rbp-178h] BYREF
  FILE *v15; // [rsp+138h] [rbp-100h]
  int v16; // [rsp+158h] [rbp-E0h]
  _QWORD v17[18]; // [rsp+168h] [rbp-D0h] BYREF
  int v18; // [rsp+1F8h] [rbp-40h]
  unsigned __int64 v19; // [rsp+200h] [rbp-38h]

  v19 = __readfsqword(0x28u);
  func.anyInvalid = 0;
  func.parent = this;
  RBX::Instance::visitDescendants<RBX::Settings::InvalidDescendentDetector>((const RBX::Instance *)this, &func);
  if ( *((_BYTE *)this + 232) | func.anyInvalid )
    return;
  std::string::basic_string(&v6, (char *)this + 208);
  if ( (v6 & 1) != 0 )
  {
    if ( v8 )
      goto LABEL_4;
  }
  else if ( (unsigned __int64)v6 >> 1 )
  {
LABEL_4:
    v1 = RBX::Serializer::newRootElement();
    observedSharedStrings.table_.current_ = 0;
    *(_OWORD *)&observedSharedStrings.table_.bucket_count_ = 0x10u;
    observedSharedStrings.table_.mlf_ = 1.0;
    *(_OWORD *)&observedSharedStrings.table_.max_load_ = 0;
    RBX::Instance::writeChildren((RBX::Instance *)this, v1, RBX::CreatorRole::EngineCreator, &observedSharedStrings);
    if ( (v6 & 1) != 0 )
      v2 = filename;
    else
      v2 = &v7;
    stream = (__int64 (__fastcall **)())&off_2879458;
    v17[0] = &off_2879480;
    std::ios_base::init((std::ios_base *)v17, v14);
    v17[17] = 0;
    v18 = -1;
    stream = &off_28793E0;
    v17[0] = off_2879408;
    std::filebuf::basic_filebuf((std::filebuf *)v14);
    if ( v15 || (v15 = fopen(v2, "wb")) == 0 )
      std::ios_base::clear(
        (std::ios_base *)&v14[(_QWORD)*(stream - 3) - 8],
        *(_DWORD *)&v14[(_QWORD)*(stream - 3) + 24] | 4);
    else
      v16 = 20;
    XmlWriter::XmlWriter(&v12, &stream);
    v12._vptr$XmlWriter = (int (**)(void))&off_29A14F0;
    TextXmlWriter::serialize((TextXmlWriter *)&v12, v1, &observedSharedStrings);
    v12._vptr$XmlWriter = (int (**)(void))&off_28DCF88;
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceHandle>>,std::string,RBX::InstanceHandle,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v12.idValidationMap.table_);
    std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int>>>::destroy(
      &v12.handles.__tree_,
      (std::__tree<std::__value_type<RBX::InstanceHandle,int>,std::__map_value_compare<RBX::InstanceHandle,std::__value_type<RBX::InstanceHandle,int>,std::less<RBX::InstanceHandle>,true>,std::allocator<std::__value_type<RBX::InstanceHandle,int> > >::__node_pointer)v12.handles.__tree_.__pair1_.__value_.__left_);
    stream = &off_28793E0;
    v17[0] = off_2879408;
    std::filebuf::~filebuf((std::filebuf *)v14);
    std::ostream::~ostream(&stream, off_2879428);
    std::ios::~ios();
    buckets = observedSharedStrings.table_.buckets_;
    if ( observedSharedStrings.table_.buckets_ )
    {
      if ( observedSharedStrings.table_.size_ )
      {
        bucket_count = observedSharedStrings.table_.bucket_count_;
        next = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)observedSharedStrings.table_.buckets_[observedSharedStrings.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->h;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(next + 2);
          operator delete(next);
          --observedSharedStrings.table_.size_;
          next = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)buckets[bucket_count].next_;
        }
        while ( next );
        buckets = observedSharedStrings.table_.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&observedSharedStrings.table_.max_load_ = 0;
    }
    if ( v1 )
    {
      XmlElement::~XmlElement(v1);
      operator delete(v1);
    }
    if ( (v6 & 1) != 0 )
      goto LABEL_23;
    return;
  }
  if ( (v6 & 1) != 0 )
LABEL_23:
    operator delete(filename);
}


// Address: 0x1733c50 | Name: _ZNK3RBX8Settings19verifyAddDescendantEPKNS_8InstanceES3_
void __fastcall RBX::Settings::verifyAddDescendant(
        const RBX::Settings *this,
        const RBX::Instance *newParent,
        const RBX::Instance *instanceGettingNewParent)
{
  RBX *exception; // rbx
  RBX::Settings::InvalidDescendentDetector v5; // [rsp+0h] [rbp-28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(const RBX::Settings *, const RBX::Instance *))(*(_QWORD *)this + 304LL))(
         this,
         instanceGettingNewParent)
    || (v5.anyInvalid = 0,
        v5.parent = this,
        RBX::Instance::visitDescendants<RBX::Settings::InvalidDescendentDetector>(instanceGettingNewParent, &v5),
        v5.anyInvalid) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Not allowed to add that under settings");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Instance::verifyAddDescendant((const RBX::Instance *)this, newParent, instanceGettingNewParent);
}


// Address: 0x1733cf0 | Name: _Z21initAdvancedSingletonv
// attributes: thunk
void __cdecl initAdvancedSingleton()
{
  doAdvancedSingleton();
}


// Address: 0x1733d00 | Name: _ZL19doAdvancedSingletonv
const boost::shared_ptr<RBX::GlobalAdvancedSettings> *__cdecl doAdvancedSingleton()
{
  boost::shared_ptr<RBX::GlobalAdvancedSettings> *v1; // rbx

  if ( !(_BYTE)byte_2A3F7C0 && __cxa_guard_acquire(&byte_2A3F7C0) )
  {
    v1 = (boost::shared_ptr<RBX::GlobalAdvancedSettings> *)operator new(0x10u);
    RBX::Creatable<RBX::Instance>::create<RBX::GlobalAdvancedSettings>();
    qword_2A3F7B8 = v1;
    __cxa_guard_release(&byte_2A3F7C0);
  }
  return qword_2A3F7B8;
}


// Address: 0x1733d80 | Name: _ZN3RBX22GlobalAdvancedSettings9singletonEv
const boost::shared_ptr<RBX::GlobalAdvancedSettings> *__cdecl RBX::GlobalAdvancedSettings::singleton()
{
  unsigned int v0; // ebp
  const boost::shared_ptr<RBX::GlobalAdvancedSettings> *v1; // rbx

  v0 = RBX::Memory::setCurrentCategory(dword_2A3EB2C);
  if ( boost::thread_detail::enter_once_region(&stru_2A3EC60) )
  {
    doAdvancedSingleton();
    boost::thread_detail::commit_once_region(&stru_2A3EC60);
  }
  v1 = doAdvancedSingleton();
  RBX::Memory::setCurrentCategory(v0);
  return v1;
}


// Address: 0x1733e20 | Name: _ZN3RBX22GlobalAdvancedSettingsC2Ev
void __fastcall RBX::GlobalAdvancedSettings::GlobalAdvancedSettings(RBX::GlobalAdvancedSettings *this)
{
  size_t v1; // r8
  const void *v2; // r9
  unsigned __int8 v3; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v4[23]; // [rsp+1h] [rbp-57h] BYREF
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v6; // [rsp+30h] [rbp-28h]

  RBX::FileSystem::getUserDirectory((soap *)&v3, 1, 0, 0, v1, v2);
  if ( (v3 & 1) == 0 )
  {
    if ( !((unsigned __int64)v3 >> 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( *(_QWORD *)&v4[7] )
LABEL_5:
    boost::filesystem::path::operator/=((boost::filesystem::path *)&v3, "GlobalSettings_13.xml");
LABEL_6:
  std::string::basic_string(v5, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(*(void **)&v4[15]);
  RBX::ServiceProvider::ServiceProvider(this);
  *(_QWORD *)this = &off_28DD0E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28DC970;
  std::string::basic_string((char *)this + 208, v5);
  *((_BYTE *)this + 232) = 0;
  *(_QWORD *)this = &off_28DD228;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::GlobalAdvancedSettings *)((char *)this + 208));
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
  *(_QWORD *)this = off_28DCAC0;
  boost::mutex::mutex((boost::mutex *)this + 6);
  v4[16] = 0;
  *(_WORD *)&v4[17] = 0;
  *(_DWORD *)&v4[19] = 0;
  v3 = 30;
  strcpy(v4, "Global Settings");
  (*(void (__fastcall **)(RBX::GlobalAdvancedSettings *, unsigned __int8 *))(*(_QWORD *)this + 112LL))(this, &v3);
  if ( (v3 & 1) != 0 )
    operator delete(*(void **)&v4[15]);
}


// Address: 0x1734030 | Name: _ZN3RBX22GlobalAdvancedSettingsD2Ev
void __fastcall RBX::GlobalAdvancedSettings::~GlobalAdvancedSettings(RBX::GlobalAdvancedSettings *this)
{
  *(_QWORD *)this = off_28DCAC0;
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 6) == 4 )
    ;
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
}


// Address: 0x1734090 | Name: _ZN3RBX22GlobalAdvancedSettingsD0Ev
void __fastcall RBX::GlobalAdvancedSettings::~GlobalAdvancedSettings(RBX::GlobalAdvancedSettings *this)
{
  *(_QWORD *)this = off_28DCAC0;
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 6) == 4 )
    ;
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
  operator delete(this);
}


// Address: 0x1734100 | Name: _ZNK3RBX22GlobalAdvancedSettings15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalAdvancedSettings::verifySetParent(
        const RBX::GlobalAdvancedSettings *this,
        const RBX::Instance *instance)
{
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  if ( RBX::Security::Context::current().identity.type )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "set settings parent");
  }
}


// Address: 0x17341b0 | Name: _ZNK3RBX22GlobalAdvancedSettings7invalidEPKNS_8InstanceE
bool __fastcall RBX::GlobalAdvancedSettings::invalid(
        const RBX::GlobalAdvancedSettings *this,
        const RBX::Instance *instance)
{
  bool v2; // r14

  if ( !instance )
    return 1;
  v2 = 0;
  if ( !__dynamic_cast(
          instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::GlobalBasicSettings::Item,
          0) )
  {
    v2 = 0;
    if ( !__dynamic_cast(
            instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::GlobalAdvancedSettings::Item,
            0) )
      return __dynamic_cast(
               instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::Selection,
               0) == 0;
  }
  return v2;
}


// Address: 0x1734230 | Name: _Z18initBasicSingletonv
// attributes: thunk
void __cdecl initBasicSingleton()
{
  doBasicSingleton();
}


// Address: 0x1734240 | Name: _ZL16doBasicSingletonv
const boost::shared_ptr<RBX::GlobalBasicSettings> *__cdecl doBasicSingleton()
{
  boost::shared_ptr<RBX::GlobalBasicSettings> *v1; // rbx

  if ( !(_BYTE)byte_2A3F7D0 && __cxa_guard_acquire(&byte_2A3F7D0) )
  {
    v1 = (boost::shared_ptr<RBX::GlobalBasicSettings> *)operator new(0x10u);
    RBX::Creatable<RBX::Instance>::create<RBX::GlobalBasicSettings>();
    qword_2A3F7C8 = v1;
    __cxa_guard_release(&byte_2A3F7D0);
  }
  return qword_2A3F7C8;
}


// Address: 0x17342c0 | Name: _ZN3RBX19GlobalBasicSettings9singletonEv
const boost::shared_ptr<RBX::GlobalBasicSettings> *__cdecl RBX::GlobalBasicSettings::singleton()
{
  unsigned int v0; // ebp
  const boost::shared_ptr<RBX::GlobalBasicSettings> *v1; // rbx

  v0 = RBX::Memory::setCurrentCategory(dword_2A3EB2C);
  if ( boost::thread_detail::enter_once_region(&stru_2A3EC64) )
  {
    doBasicSingleton();
    boost::thread_detail::commit_once_region(&stru_2A3EC64);
  }
  v1 = doBasicSingleton();
  RBX::Memory::setCurrentCategory(v0);
  return v1;
}


// Address: 0x1734360 | Name: _ZN3RBX22GlobalAdvancedSettings9loadStateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GlobalAdvancedSettings::loadState(
        RBX::GlobalAdvancedSettings *this,
        const std::string *optGlobalSettingsFile)
{
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[0] )
    ((void (__fastcall *)(RBX::GlobalAdvancedSettings *))RBX::GlobalAdvancedSettings::itemInitFunctions[0])(this);
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[1] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[1]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[2] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[2]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[3] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[3]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[4] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[4]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[5] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[5]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[6] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[6]();
  if ( RBX::GlobalAdvancedSettings::itemInitFunctions[7] )
    RBX::GlobalAdvancedSettings::itemInitFunctions[7]();
  RBX::Settings::loadState(this, optGlobalSettingsFile);
}


// Address: 0x17343f0 | Name: _ZN3RBX19GlobalBasicSettings9loadStateERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::GlobalBasicSettings::loadState(
        RBX::GlobalBasicSettings *this,
        const std::string *optGlobalSettingsFile)
{
  RBX::GlobalBasicSettings *v2; // rsi
  boost::shared_ptr<RBX::Instance> FirstChildOfClass; // rax
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  boost::shared_ptr<XmlElement>::element_type *px; // rbx
  const RBX::Name *v8; // rsi
  const XmlElement *FirstChildByTag; // rbx
  const RBX::Name *v10; // rsi
  const XmlAttribute *Attribute; // rax
  unsigned __int64 v12; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<XmlElement> v14[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v15; // [rsp+20h] [rbp-28h]
  boost::detail::sp_counted_base *v16; // [rsp+28h] [rbp-20h]

  if ( RBX::GlobalBasicSettings::itemInitFunction )
    RBX::GlobalBasicSettings::itemInitFunction();
  if ( !stru_2A3EB30.value )
  {
    v14[0] = 0;
    RBX::Settings::loadStateInternal(this, optGlobalSettingsFile, v14);
    px = v14[0].px;
    if ( v14[0].px )
    {
      v8 = RBX::Name::lookup("Item");
      FirstChildByTag = XmlElement::findFirstChildByTag(px, v8);
      if ( FirstChildByTag )
      {
        v10 = RBX::Name::lookup("referent");
        Attribute = XmlElement::findAttribute(FirstChildByTag, v10);
        if ( Attribute )
          XmlNameValuePair::getValue(&Attribute->XmlNameValuePair, (RBX::GlobalBasicSettings *)((char *)this + 240));
        v12 = *((unsigned __int8 *)this + 240);
        if ( (v12 & 1) != 0 )
        {
          if ( *((_QWORD *)this + 31) > 0x22u )
            goto LABEL_26;
          goto LABEL_25;
        }
        if ( v12 >> 1 <= 0x22 )
LABEL_25:
          RBX::Guid::generateRBXGUID((RBX::GlobalBasicSettings *)((char *)this + 240));
      }
    }
LABEL_26:
    pi = v14[0].pn.pi_;
    if ( v14[0].pn.pi_ )
    {
      if ( !_InterlockedSub(&v14[0].pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_29;
      }
    }
    return;
  }
  RBX::Settings::loadStateInternal(this, optGlobalSettingsFile);
  BYTE1(v14[1].px) = 0;
  WORD1(v14[1].px) = 0;
  HIDWORD(v14[1].px) = 0;
  strcpy((char *)v14, " UserGameSetting");
  v2 = this;
  FirstChildOfClass = RBX::Instance::findFirstChildOfClass((RBX::Instance *)this, (const std::string *)v14);
  if ( ((__int64)v14[0].px & 1) != 0 )
    operator delete(v14[1].px);
  if ( v15 )
  {
    v2 = *(RBX::GlobalBasicSettings **)(v15 + 32);
    if ( v2 )
    {
      std::string::operator=((soap *)((char *)this + 240), (int)v2, (int)FirstChildOfClass.pn.pi_, v4, v5, v6);
      FirstChildOfClass.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int8 *)this + 240);
      if ( ((__int64)FirstChildOfClass.px & 1) != 0 )
      {
        if ( *((_QWORD *)this + 31) > 0x22u )
          goto LABEL_20;
        goto LABEL_19;
      }
      if ( (unsigned __int64)FirstChildOfClass.px >> 1 <= 0x22 )
LABEL_19:
        RBX::Guid::generateRBXGUID((RBX::GlobalBasicSettings *)((char *)this + 240));
    }
  }
LABEL_20:
  pi = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::GlobalBasicSettings *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v2,
        FirstChildOfClass.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_29:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1734680 | Name: _ZN3RBX19GlobalBasicSettings5resetEv
void __fastcall RBX::GlobalBasicSettings::reset(RBX::GlobalBasicSettings *this)
{
  void (*v1)(boost::shared_ptr<RBX::Instance>); // [rsp+0h] [rbp-8h] BYREF

  v1 = resetChild;
  RBX::Instance::visitChildren<void (*)(boost::shared_ptr<RBX::Instance>)>((const RBX::Instance *)this, &v1);
}


// Address: 0x17346a0 | Name: _ZN3RBX19GlobalBasicSettings20isUserFeatureEnabledENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::GlobalBasicSettings::isUserFeatureEnabled(__int64 a1, __int64 a2)
{
  char *exception; // r14
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  bool Value; // bl
  unsigned int v8; // eax
  unsigned int v9; // ebx
  const char *v11; // r15
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  __int128 v14; // [rsp+20h] [rbp-68h] BYREF
  void *v15; // [rsp+30h] [rbp-58h]
  __int128 v16; // [rsp+40h] [rbp-48h] BYREF
  void *v17; // [rsp+50h] [rbp-38h]

  v14 = 0;
  v15 = 0;
  LOBYTE(v14) = 8;
  *(_DWORD *)((char *)&v14 + 1) = 1919251285;
  BYTE5(v14) = 0;
  v16 = 0;
  v17 = 0;
  if ( (unsigned int)std::string::compare(a2, 0, 4, (char *)&v14 + 1, 4) )
    goto LABEL_19;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    exception = *(char **)(a2 + 16);
  else
    exception = (char *)(a2 + 1);
  dest = 0;
  ptr = 0;
  v3 = strlen(exception);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_22;
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_10;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_10:
    memcpy(v5, exception, v4);
  v5[v4] = 0;
  Value = FLog::GetValue((const std::string *)&dest, (std::string *)&v16, 1);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( !Value )
  {
LABEL_19:
    exception = (char *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      v11 = (const char *)(a2 + 1);
      goto LABEL_23;
    }
LABEL_22:
    v11 = *(const char **)(a2 + 16);
LABEL_23:
    RBX::format((RBX *)&dest, "Flag %s does not exist", v11);
    std::runtime_error::runtime_error(exception, &dest);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::locale::locale((std::locale *)&dest);
  LOBYTE(v8) = boost::algorithm::iequals<std::string,char [5]>(
                 (const std::string *)&v16,
                 (const char (*)[5])"true",
                 (const std::locale *)&dest);
  v9 = v8;
  std::locale::~locale((std::locale *)&dest);
  if ( (v16 & 1) != 0 )
    operator delete(v17);
  if ( (v14 & 1) != 0 )
    operator delete(v15);
  return v9;
}


// Address: 0x1734920 | Name: _ZN3RBX19GlobalBasicSettingsC2Ev
void __fastcall RBX::GlobalBasicSettings::GlobalBasicSettings(RBX::GlobalBasicSettings *this)
{
  size_t v1; // r8
  const void *v2; // r9
  _QWORD v3[4]; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v5; // [rsp+30h] [rbp-28h]

  RBX::FileSystem::getUserDirectory((soap *)v3, 1, 0, 0, v1, v2);
  if ( (v3[0] & 1) == 0 )
  {
    if ( !((unsigned __int64)LOBYTE(v3[0]) >> 1) )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v3[1] )
LABEL_5:
    boost::filesystem::path::operator/=((boost::filesystem::path *)v3, "GlobalBasicSettings_13.xml");
LABEL_6:
  std::string::basic_string(v4, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete((void *)v3[2]);
  RBX::ServiceProvider::ServiceProvider(this);
  *(_QWORD *)this = &off_28DD0E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28DC970;
  std::string::basic_string((char *)this + 208, v4);
  *((_BYTE *)this + 232) = 0;
  *(_QWORD *)this = &off_28DD3C8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::GlobalBasicSettings *)((char *)this + 208));
  if ( (v4[0] & 1) != 0 )
    operator delete(v5);
  *(_QWORD *)this = off_28DCC10;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 264));
  strcpy((char *)&v3[2] + 1, "ngs");
  BYTE5(v3[2]) = 0;
  HIWORD(v3[2]) = 0;
  strcpy((char *)v3, "&GlobalBasicSett");
  (*(void (__fastcall **)(RBX::GlobalBasicSettings *, _QWORD *))(*(_QWORD *)this + 112LL))(this, v3);
  if ( (v3[0] & 1) != 0 )
    operator delete((void *)v3[2]);
}


// Address: 0x1734b50 | Name: _ZN3RBX19GlobalBasicSettingsD2Ev
void __fastcall RBX::GlobalBasicSettings::~GlobalBasicSettings(RBX::GlobalBasicSettings *this)
{
  *(_QWORD *)this = off_28DCC10;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 264)) == 4 )
    ;
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
    operator delete(*((void **)this + 32));
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
}


// Address: 0x1734bd0 | Name: _ZN3RBX19GlobalBasicSettingsD0Ev
void __fastcall RBX::GlobalBasicSettings::~GlobalBasicSettings(RBX::GlobalBasicSettings *this)
{
  *(_QWORD *)this = off_28DCC10;
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 264)) == 4 )
    ;
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
    operator delete(*((void **)this + 32));
  *(_QWORD *)this = &off_28DC970;
  if ( (*((_BYTE *)this + 208) & 1) != 0 )
    operator delete(*((void **)this + 28));
  RBX::ServiceProvider::~ServiceProvider(this);
  operator delete(this);
}


// Address: 0x1734c50 | Name: _ZL10resetChildN5boost10shared_ptrIN3RBX8InstanceEEE
void __fastcall resetChild(boost::shared_ptr<RBX::Instance> instance)
{
  int (**v1)(void); // rbx
  int (*v2)(void); // r14
  RBX::Reflection::ClassDescriptor *v3; // rax

  v1 = instance.px->_vptr$EventSource;
  if ( instance.px->_vptr$EventSource )
  {
    v2 = v1[3];
    v3 = RBX::Instance::classDescriptor();
    if ( *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)v3 + 363) <= *((unsigned __int16 *)v3
                                                                                            + 364) )
      (*((void (__fastcall **)(int (**)(void), boost::detail::sp_counted_base *))*v1 + 38))(v1, instance.pn.pi_);
  }
}


// Address: 0x1734ca0 | Name: _ZNK3RBX19GlobalBasicSettings15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::GlobalBasicSettings::verifySetParent(
        const RBX::GlobalBasicSettings *this,
        const RBX::Instance *instance)
{
  RBX::Security::Identity identity; // [rsp+0h] [rbp-18h] BYREF

  if ( RBX::Security::Context::current().identity.type )
  {
    identity = RBX::Security::Context::current().identity;
    if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
      RBX::Security::Context::throwPermissionError(
        (const RBX::Security::Context *)&identity,
        RBX::Security::Permissions::RobloxScript,
        "set UserSettings parent");
  }
}


// Address: 0x1734d50 | Name: _ZNK3RBX19GlobalBasicSettings7invalidEPKNS_8InstanceE
bool __fastcall RBX::GlobalBasicSettings::invalid(const RBX::GlobalBasicSettings *this, const RBX::Instance *instance)
{
  bool v2; // r14

  if ( !instance )
    return 1;
  v2 = 0;
  if ( !__dynamic_cast(
          instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::GlobalBasicSettings::Item,
          0) )
  {
    v2 = 0;
    if ( !__dynamic_cast(
            instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
            (const struct __class_type_info *)&`typeinfo for'RBX::GlobalAdvancedSettings::Item,
            0) )
      return __dynamic_cast(
               instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::Selection,
               0) == 0;
  }
  return v2;
}


// Address: 0x1734dd0 | Name: _ZL33throwUndefinedFlagAccessedFromLuaRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEE
void __fastcall __noreturn throwUndefinedFlagAccessedFromLua(const std::string *name)
{
  const char *v1; // rcx
  const char *p_sarg; // rdx
  void *exception; // rbx
  char v4; // [rsp+0h] [rbp-28h] BYREF
  char sarg; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)name & 1) != 0 )
    v1 = (const char *)*((_QWORD *)name + 2);
  else
    v1 = (char *)name + 1;
  RBX::format((RBX *)&v4, "Flag %s referenced from Lua isn't defined in C++ code", v1);
  if ( byte_2870CA0 )
  {
    if ( (v4 & 1) != 0 )
      p_sarg = (const char *)ptr;
    else
      p_sarg = &sarg;
    FLog::FastLogS(byte_2870CA0, "%s", p_sarg);
  }
  exception = __cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, &v4);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1734e90 | Name: _Z22Class_getDescriptorPtrPN3RBX8SettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Settings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3EDB0;
  if ( !qword_2A3EDB0 )
  {
    if ( !(_BYTE)byte_2A3F0F0 )
    {
      if ( __cxa_guard_acquire(&byte_2A3F0F0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3EDB8,
          DescriptorPtr,
          "GenericSettings",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3EDB8, &dso_handle);
        __cxa_guard_release(&byte_2A3F0F0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3EDB8;
    qword_2A3EDB0 = (RBX::Reflection::ClassDescriptor *)&unk_2A3EDB8;
  }
  return result;
}


// Address: 0x1734f80 | Name: _Z16Class_getNamePtrPN3RBX8SettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Settings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3F0F8;
  if ( !qword_2A3F0F8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3F0F8 = result;
  }
  return result;
}


// Address: 0x1734fb0 | Name: _Z22Class_getDescriptorPtrPN3RBX22GlobalAdvancedSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GlobalAdvancedSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3F108;
  if ( !qword_2A3F108 )
  {
    if ( !(_BYTE)byte_2A3F448 )
    {
      if ( __cxa_guard_acquire(&byte_2A3F448) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Settings *)&byte_2A3F448);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3F110,
          DescriptorPtr,
          "GlobalSettings",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3F110, &dso_handle);
        __cxa_guard_release(&byte_2A3F448);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3F110;
    qword_2A3F108 = (RBX::Reflection::ClassDescriptor *)&unk_2A3F110;
  }
  return result;
}


// Address: 0x17350a0 | Name: _Z16Class_getNamePtrPN3RBX22GlobalAdvancedSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GlobalAdvancedSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3F450;
  if ( !qword_2A3F450 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3F450 = result;
  }
  return result;
}


// Address: 0x17350d0 | Name: _Z22Class_getDescriptorPtrPN3RBX19GlobalBasicSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GlobalBasicSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A3F460;
  if ( !qword_2A3F460 )
  {
    if ( !(_BYTE)byte_2A3F7A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A3F7A0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Settings *)&byte_2A3F7A0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A3F468,
          DescriptorPtr,
          "UserSettings",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A3F468, &dso_handle);
        __cxa_guard_release(&byte_2A3F7A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3F468;
    qword_2A3F460 = (RBX::Reflection::ClassDescriptor *)&unk_2A3F468;
  }
  return result;
}


// Address: 0x17351c0 | Name: _Z16Class_getNamePtrPN3RBX19GlobalBasicSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GlobalBasicSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3F7A8;
  if ( !qword_2A3F7A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3F7A8 = result;
  }
  return result;
}


// Address: 0x1737590 | Name: _GLOBAL__sub_I_GlobalSettings.cpp
void __cdecl GLOBAL__sub_I_GlobalSettings_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v1; // [rsp+10h] [rbp-28h]
  RBX::Reflection::Descriptor::Attributes v2; // 0:r8.1,8:r9.8

  qword_2A3D850 = (__int64)boost::system::generic_category();
  qword_2A3D858 = (__int64)boost::system::generic_category();
  qword_2A3D860 = (__int64)boost::system::system_category();
  xmmword_2A3D868 = 0;
  qword_2A3D878 = 0;
  xmmword_2A3D868 = 4;
  strcpy((char *)&xmmword_2A3D868 + 1, "[]");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3D868, &dso_handle);
  dword_2A3D880 = FLog::RegisterString(
                    "ClbCatalogAssetIds",
                    (std::string *)&xmmword_2A3D868,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3D888 = 0;
  qword_2A3D898 = 0;
  xmmword_2A3D888 = 4;
  strcpy((char *)&xmmword_2A3D888 + 1, "[]");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3D888, &dso_handle);
  dword_2A3D8A0 = FLog::RegisterString(
                    "ClbCatalogBundleIds",
                    (std::string *)&xmmword_2A3D888,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3D8A8 = 0;
  qword_2A3D8B8 = 0;
  xmmword_2A3D8A8 = 4;
  strcpy((char *)&xmmword_2A3D8A8 + 1, "[]");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3D8A8, &dso_handle);
  dword_2A3D8C0 = FLog::RegisterString(
                    "ClbAvatarBundleIds",
                    (std::string *)&xmmword_2A3D8A8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D8C8.value = 0;
  stru_2A3D8C8.name = "LuaAppSiteMessageBannerEnabled";
  dword_2A3D8D8 = FLog::RegisterFlag("LuaAppSiteMessageBannerEnabled", &stru_2A3D8C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D8E0.value = 0;
  stru_2A3D8E0.name = "LuaAppEnableStopWatchReporter";
  dword_2A3D8F0 = FLog::RegisterFlag("LuaAppEnableStopWatchReporter", &stru_2A3D8E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D8F8.value = 0;
  stru_2A3D8F8.name = "EnableQuickGameLaunch";
  dword_2A3D908 = FLog::RegisterFlag("EnableQuickGameLaunch", &stru_2A3D8F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D910.value = 0;
  stru_2A3D910.name = "LuaHomeMoveMyFeedToMore";
  dword_2A3D920 = FLog::RegisterFlag("LuaHomeMoveMyFeedToMore", &stru_2A3D910, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3D928 = FLog::RegisterInt(
                    "LuaAppPresencePollingIntervalInSecondsV377",
                    &dword_2A3D924,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D930.value = 0;
  stru_2A3D930.name = "OpenYouTubeContentInApp";
  dword_2A3D940 = FLog::RegisterFlag("OpenYouTubeContentInApp", &stru_2A3D930, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3D948 = FLog::RegisterInt("PercentReportingGamesSortsRTT", &dword_2A3D944, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3D950 = FLog::RegisterInt("PercentReportingGamesListRTT", &dword_2A3D94C, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D958.value = 0;
  stru_2A3D958.name = "UseDevelopmentLuaGameDetails";
  dword_2A3D968 = FLog::RegisterFlag("UseDevelopmentLuaGameDetails", &stru_2A3D958, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D970.value = 0;
  stru_2A3D970.name = "LuaGameDetailsPolishV367";
  dword_2A3D980 = FLog::RegisterFlag("LuaGameDetailsPolishV367", &stru_2A3D970, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3D984 = FLog::RegisterInt(
                    "LuaAppGameDetailsRefreshIntervalInSeconds",
                    &dword_285EAB8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D988.value = 0;
  stru_2A3D988.name = "FixCountOfUnreadNotificationError";
  dword_2A3D998 = FLog::RegisterFlag(
                    "FixCountOfUnreadNotificationError",
                    &stru_2A3D988,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D9A0.value = 0;
  stru_2A3D9A0.name = "LuaPageLoadEvent";
  dword_2A3D9B0 = FLog::RegisterFlag("LuaPageLoadEvent", &stru_2A3D9A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D9B8.value = 0;
  stru_2A3D9B8.name = "LuaAppGameDetailsHideEmptySections";
  dword_2A3D9C8 = FLog::RegisterFlag(
                    "LuaAppGameDetailsHideEmptySections",
                    &stru_2A3D9B8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D9D0.value = 0;
  stru_2A3D9D0.name = "LuaAppLegacyInputSettingRefactor";
  dword_2A3D9E0 = FLog::RegisterFlag("LuaAppLegacyInputSettingRefactor", &stru_2A3D9D0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3D9E8.value = 0;
  stru_2A3D9E8.name = "LuaHttpUrlBuilder";
  dword_2A3D9F8 = FLog::RegisterFlag("LuaHttpUrlBuilder", &stru_2A3D9E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA00.value = 0;
  stru_2A3DA00.name = "LuaAppUseGameSetTargetId";
  dword_2A3DA10 = FLog::RegisterFlag("LuaAppUseGameSetTargetId", &stru_2A3DA00, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA18.value = 0;
  stru_2A3DA18.name = "LuaAppHttpsWebViews";
  dword_2A3DA28 = FLog::RegisterFlag("LuaAppHttpsWebViews", &stru_2A3DA18, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA30.value = 0;
  stru_2A3DA30.name = "LuaAppGameSetTargetIdAnalytics";
  dword_2A3DA40 = FLog::RegisterFlag("LuaAppGameSetTargetIdAnalytics", &stru_2A3DA30, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA48.value = 0;
  stru_2A3DA48.name = "LuaAppTopBarCustomBackButton";
  dword_2A3DA58 = FLog::RegisterFlag("LuaAppTopBarCustomBackButton", &stru_2A3DA48, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA60.value = 0;
  stru_2A3DA60.name = "LuaAppHomeIconPolicy";
  dword_2A3DA70 = FLog::RegisterFlag("LuaAppHomeIconPolicy", &stru_2A3DA60, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA78.value = 0;
  stru_2A3DA78.name = "LuaAppDeepLinkEventReceiver";
  dword_2A3DA88 = FLog::RegisterFlag("LuaAppDeepLinkEventReceiver", &stru_2A3DA78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DA90.value = 0;
  stru_2A3DA90.name = "LuaAppTopBarFixedAbleToRotateAvatar";
  dword_2A3DAA0 = FLog::RegisterFlag(
                    "LuaAppTopBarFixedAbleToRotateAvatar",
                    &stru_2A3DA90,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DAA8.value = 0;
  stru_2A3DAA8.name = "LuaAppPolicyUseGuac";
  dword_2A3DAB8 = FLog::RegisterFlag("LuaAppPolicyUseGuac", &stru_2A3DAA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DAC0.value = 0;
  stru_2A3DAC0.name = "EnableAppPolicyDefaultsFile";
  dword_2A3DAD0 = FLog::RegisterFlag("EnableAppPolicyDefaultsFile", &stru_2A3DAC0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DAD8 = FLog::RegisterInt(
                    "LuaAppPercentRollOutNewThumbnailsApiV3",
                    &dword_2A3DAD4,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DAE0.value = 0;
  stru_2A3DAE0.name = "LuaAppNewThumbnailFinalState";
  dword_2A3DAF0 = FLog::RegisterFlag("LuaAppNewThumbnailFinalState", &stru_2A3DAE0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DAF8.value = 0;
  stru_2A3DAF8.name = "LuaAppTabNameGamesToDiscoverOnIOS";
  dword_2A3DB08 = FLog::RegisterFlag(
                    "LuaAppTabNameGamesToDiscoverOnIOS",
                    &stru_2A3DAF8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB10.value = 0;
  stru_2A3DB10.name = "LuaAppABTestGameDetailsPeekView";
  dword_2A3DB20 = FLog::RegisterFlag("LuaAppABTestGameDetailsPeekView", &stru_2A3DB10, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB28.value = 0;
  stru_2A3DB28.name = "LuaAppCanDisableBackNavigation2";
  dword_2A3DB38 = FLog::RegisterFlag("LuaAppCanDisableBackNavigation2", &stru_2A3DB28, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB40.value = 0;
  stru_2A3DB40.name = "LuaAppGameSearchPlayerSuggestion376";
  dword_2A3DB50 = FLog::RegisterFlag(
                    "LuaAppGameSearchPlayerSuggestion376",
                    &stru_2A3DB40,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DB58 = FLog::RegisterInt("LuaAppUseNewAvatarThumbnailsApi5", &dword_2A3DB54, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB60.value = 0;
  stru_2A3DB60.name = "LuaAppMakeAvatarThumbnailTypesEnum";
  dword_2A3DB70 = FLog::RegisterFlag(
                    "LuaAppMakeAvatarThumbnailTypesEnum",
                    &stru_2A3DB60,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DB74 = FLog::RegisterInt(
                    "LuaAppRenderTransparentPageMaxCount",
                    &dword_285EB78,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB78.value = 0;
  stru_2A3DB78.name = "LuaAppShimmerOnChinaBuyButton";
  dword_2A3DB88 = FLog::RegisterFlag("LuaAppShimmerOnChinaBuyButton", &stru_2A3DB78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DB90.value = 0;
  stru_2A3DB90.name = "LuaAppAEUseAppPolicyForShowingBuyRobuxOnTopBar";
  dword_2A3DBA0 = FLog::RegisterFlag(
                    "LuaAppAEUseAppPolicyForShowingBuyRobuxOnTopBar",
                    &stru_2A3DB90,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DBA8.value = 0;
  stru_2A3DBA8.name = "LuaAppUseNewNavBar";
  dword_2A3DBB8 = FLog::RegisterFlag("LuaAppUseNewNavBar", &stru_2A3DBA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DBC0.value = 0;
  stru_2A3DBC0.name = "LuaAppEnableErrorReporterRateLimit";
  dword_2A3DBD0 = FLog::RegisterFlag(
                    "LuaAppEnableErrorReporterRateLimit",
                    &stru_2A3DBC0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DBD4 = FLog::RegisterInt(
                    "LuaAppErrorReporterRateLimitThreshold",
                    &dword_285EBA8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DBD8 = FLog::RegisterInt(
                    "LuaAppErrorReporterRateLimitIntervalInSec",
                    &dword_285EBB8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DBE0.value = 0;
  stru_2A3DBE0.name = "LuaAppDevSubsEnabled";
  dword_2A3DBF0 = FLog::RegisterFlag("LuaAppDevSubsEnabled", &stru_2A3DBE0, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3DC00 = 0;
  qword_2A3DC10 = 0;
  qword_2A3DC10 = (__int64)operator new(0x30u);
  xmmword_2A3DC00 = xmmword_3E9940;
  strcpy((char *)qword_2A3DC10, "https://upload.crashes.rbxinfra.com/post?");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3DC00, &dso_handle);
  dword_2A3DC18 = FLog::RegisterString(
                    "ErrorUploadToBacktraceBaseUrl",
                    (std::string *)&xmmword_2A3DC00,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3DC20 = 0;
  qword_2A3DC30 = 0;
  qword_2A3DC30 = (__int64)operator new(0x50u);
  xmmword_2A3DC20 = xmmword_3E8C40;
  strcpy((char *)qword_2A3DC30, "5b2311597cd75b42f6f93326b1017a5bd783c6812dac56a782b56f8339db93be");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3DC20, &dso_handle);
  dword_2A3DC38 = FLog::RegisterString(
                    "ErrorUploadToBacktraceLuaAppToken",
                    (std::string *)&xmmword_2A3DC20,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DC40.value = 0;
  stru_2A3DC40.name = "LuaAppPremiumUpdatePrompt3";
  dword_2A3DC50 = FLog::RegisterFlag("LuaAppPremiumUpdatePrompt3", &stru_2A3DC40, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3DC58 = 0;
  qword_2A3DC68 = 0;
  xmmword_2A3DC58 = 4;
  strcpy((char *)&xmmword_2A3DC58 + 1, "[]");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3DC58, &dso_handle);
  dword_2A3DC70 = FLog::RegisterString(
                    "CLBLuaAppChallengeItems",
                    (std::string *)&xmmword_2A3DC58,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DC78.value = 0;
  stru_2A3DC78.name = "LuaAppPreloadChatRefactor";
  dword_2A3DC88 = FLog::RegisterFlag("LuaAppPreloadChatRefactor", &stru_2A3DC78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DC90.value = 0;
  stru_2A3DC90.name = "TerrainToolMetrics";
  dword_2A3DCA0 = FLog::RegisterFlag("TerrainToolMetrics", &stru_2A3DC90, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DCA8.value = 0;
  stru_2A3DCA8.name = "ImportTerrainV2";
  dword_2A3DCB8 = FLog::RegisterFlag("ImportTerrainV2", &stru_2A3DCA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DCC0.value = 0;
  stru_2A3DCC0.name = "TerrainClearButtonMove";
  dword_2A3DCD0 = FLog::RegisterFlag("TerrainClearButtonMove", &stru_2A3DCC0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DCD8.value = 0;
  stru_2A3DCD8.name = "TerrainToolsUIUpdate";
  dword_2A3DCE8 = FLog::RegisterFlag("TerrainToolsUIUpdate", &stru_2A3DCD8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DCF0.value = 0;
  stru_2A3DCF0.name = "TerrainToolsSeaLevel";
  dword_2A3DD00 = FLog::RegisterFlag("TerrainToolsSeaLevel", &stru_2A3DCF0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD08.value = 0;
  stru_2A3DD08.name = "TerrainToolsImproveColorImport";
  dword_2A3DD18 = FLog::RegisterFlag("TerrainToolsImproveColorImport", &stru_2A3DD08, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD20.value = 0;
  stru_2A3DD20.name = "DevConsoleTabMetrics";
  dword_2A3DD30 = FLog::RegisterFlag("DevConsoleTabMetrics", &stru_2A3DD20, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DD34 = FLog::RegisterInt("NewDevConsoleMaxGraphCount", &dword_285EC30, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DD38 = FLog::RegisterInt("NewDevConsoleMaxLogCount", &dword_285EC40, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3DD3C = FLog::RegisterInt("NewDevConsoleMaxHttpCount", &dword_285EC50, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD40.value = 0;
  stru_2A3DD40.name = "GroupEditDevConsoleButton";
  dword_2A3DD50 = FLog::RegisterFlag("GroupEditDevConsoleButton", &stru_2A3DD40, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD58.value = 0;
  stru_2A3DD58.name = "EnableGranularMemoryTabStats";
  dword_2A3DD68 = FLog::RegisterFlag("EnableGranularMemoryTabStats", &stru_2A3DD58, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD70.value = 0;
  stru_2A3DD70.name = "ReportDevConsoleOpenClose";
  dword_2A3DD80 = FLog::RegisterFlag("ReportDevConsoleOpenClose", &stru_2A3DD70, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DD88.value = 0;
  stru_2A3DD88.name = "DevConsoleIsVeryStickyWhyWillItNotLetGo";
  dword_2A3DD98 = FLog::RegisterFlag(
                    "DevConsoleIsVeryStickyWhyWillItNotLetGo",
                    &stru_2A3DD88,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DDA0.value = 0;
  stru_2A3DDA0.name = "DevConsoleFixCommandBarForNonOwners";
  dword_2A3DDB0 = FLog::RegisterFlag(
                    "DevConsoleFixCommandBarForNonOwners",
                    &stru_2A3DDA0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DDB8.value = 0;
  stru_2A3DDB8.name = "DevConsoleNoDisableAllFilters";
  dword_2A3DDC8 = FLog::RegisterFlag("DevConsoleNoDisableAllFilters", &stru_2A3DDB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DDD0.value = 0;
  stru_2A3DDD0.name = "DevConsoleBetterResize";
  dword_2A3DDE0 = FLog::RegisterFlag("DevConsoleBetterResize", &stru_2A3DDD0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DDE8.value = 0;
  stru_2A3DDE8.name = "DevConsoleLogNewLineFix";
  dword_2A3DDF8 = FLog::RegisterFlag("DevConsoleLogNewLineFix", &stru_2A3DDE8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE00.value = 0;
  stru_2A3DE00.name = "DevConsoleFixTopBarIcons";
  dword_2A3DE10 = FLog::RegisterFlag("DevConsoleFixTopBarIcons", &stru_2A3DE00, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE18.value = 0;
  stru_2A3DE18.name = "DevConsoleFixMicroprofilerSyncIssues";
  dword_2A3DE28 = FLog::RegisterFlag(
                    "DevConsoleFixMicroprofilerSyncIssues",
                    &stru_2A3DE18,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE30.value = 0;
  stru_2A3DE30.name = "DevConsoleFixTopBarDragging";
  dword_2A3DE40 = FLog::RegisterFlag("DevConsoleFixTopBarDragging", &stru_2A3DE30, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE48.value = 0;
  stru_2A3DE48.name = "DevConsoleLogMemoryButton";
  dword_2A3DE58 = FLog::RegisterFlag("DevConsoleLogMemoryButton", &stru_2A3DE48, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE60.value = 0;
  stru_2A3DE60.name = "DevConsoleAnalyticsIncludeOwner";
  dword_2A3DE70 = FLog::RegisterFlag("DevConsoleAnalyticsIncludeOwner", &stru_2A3DE60, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE78.value = 0;
  stru_2A3DE78.name = "PerformanceProfilerAnalytics";
  dword_2A3DE88 = FLog::RegisterFlag("PerformanceProfilerAnalytics", &stru_2A3DE78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DE90.value = 0;
  stru_2A3DE90.name = "MicroProfilerSessionAnalytics";
  dword_2A3DEA0 = FLog::RegisterFlag("MicroProfilerSessionAnalytics", &stru_2A3DE90, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DEA8.value = 0;
  stru_2A3DEA8.name = "StudioRemoveToolboxScrollingFrameHack";
  dword_2A3DEB8 = FLog::RegisterFlag(
                    "StudioRemoveToolboxScrollingFrameHack",
                    &stru_2A3DEA8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DEC0.value = 0;
  stru_2A3DEC0.name = "LuaPackagePermissions";
  dword_2A3DED0 = FLog::RegisterFlag("LuaPackagePermissions", &stru_2A3DEC0, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3DEE0 = 0;
  byte_2A3DED8 = 12;
  strcpy((char *)&dword_2A3DED9, "30,120");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A3DED8, &dso_handle);
  dword_2A3DEF0 = FLog::RegisterString(
                    "StudioInsertCheckTimeSeconds",
                    (std::string *)&byte_2A3DED8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DEF8.value = 0;
  stru_2A3DEF8.name = "EnableToolboxVoteFix";
  dword_2A3DF08 = FLog::RegisterFlag("EnableToolboxVoteFix", &stru_2A3DEF8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF10.value = 0;
  stru_2A3DF10.name = "EnableToolboxGetAssetsFailedCaseFix";
  dword_2A3DF20 = FLog::RegisterFlag(
                    "EnableToolboxGetAssetsFailedCaseFix",
                    &stru_2A3DF10,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF28.value = 0;
  stru_2A3DF28.name = "EnableMarketplaceFavorite";
  dword_2A3DF38 = FLog::RegisterFlag("EnableMarketplaceFavorite", &stru_2A3DF28, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF40.value = 0;
  stru_2A3DF40.name = "EnableDataModelFetchAssetAsync";
  dword_2A3DF50 = FLog::RegisterFlag("EnableDataModelFetchAssetAsync", &stru_2A3DF40, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF58.value = 0;
  stru_2A3DF58.name = "EnableAssetPreviewDynamicVote";
  dword_2A3DF68 = FLog::RegisterFlag("EnableAssetPreviewDynamicVote", &stru_2A3DF58, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF70.value = 0;
  stru_2A3DF70.name = "FixModelPreviewSelection";
  dword_2A3DF80 = FLog::RegisterFlag("FixModelPreviewSelection", &stru_2A3DF70, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DF88.value = 0;
  stru_2A3DF88.name = "EnableInsertAssetCategoryAnalytics";
  dword_2A3DF98 = FLog::RegisterFlag(
                    "EnableInsertAssetCategoryAnalytics",
                    &stru_2A3DF88,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DFA0.value = 0;
  stru_2A3DFA0.name = "StudioUILibraryRoundTextBoxNoTooltip";
  dword_2A3DFB0 = FLog::RegisterFlag(
                    "StudioUILibraryRoundTextBoxNoTooltip",
                    &stru_2A3DFA0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DFB8.value = 0;
  stru_2A3DFB8.name = "EnableToolboxInsertWithJoin";
  dword_2A3DFC8 = FLog::RegisterFlag("EnableToolboxInsertWithJoin", &stru_2A3DFB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DFD0.value = 0;
  stru_2A3DFD0.name = "FixToolboxInitLoad";
  dword_2A3DFE0 = FLog::RegisterFlag("FixToolboxInitLoad", &stru_2A3DFD0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3DFE8.value = 0;
  stru_2A3DFE8.name = "EnableToolboxUploadReport";
  dword_2A3DFF8 = FLog::RegisterFlag("EnableToolboxUploadReport", &stru_2A3DFE8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E000.value = 0;
  stru_2A3E000.name = "EnablePreviewTabSelection";
  dword_2A3E010 = FLog::RegisterFlag("EnablePreviewTabSelection", &stru_2A3E000, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E018.value = 0;
  stru_2A3E018.name = "StudioPluginInstallationInLua";
  dword_2A3E028 = FLog::RegisterFlag("StudioPluginInstallationInLua", &stru_2A3E018, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E030.value = 0;
  stru_2A3E030.name = "StudioToolboxPluginPurchaseFlow";
  dword_2A3E040 = FLog::RegisterFlag("StudioToolboxPluginPurchaseFlow", &stru_2A3E030, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E048.value = 0;
  stru_2A3E048.name = "StudioToolboxShowPluginInstallationProgress";
  dword_2A3E058 = FLog::RegisterFlag(
                    "StudioToolboxShowPluginInstallationProgress",
                    &stru_2A3E048,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E060.value = 0;
  stru_2A3E060.name = "StudioToolboxEnablePlaceIDInAnalytics";
  dword_2A3E070 = FLog::RegisterFlag(
                    "StudioToolboxEnablePlaceIDInAnalytics",
                    &stru_2A3E060,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E078.value = 0;
  stru_2A3E078.name = "StudioToolboxInsertAssetCategoryAnalytics";
  dword_2A3E088 = FLog::RegisterFlag(
                    "StudioToolboxInsertAssetCategoryAnalytics",
                    &stru_2A3E078,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E090.value = 0;
  stru_2A3E090.name = "HideNoAccessGroupPackages";
  dword_2A3E0A0 = FLog::RegisterFlag("HideNoAccessGroupPackages", &stru_2A3E090, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E0A8.value = 0;
  stru_2A3E0A8.name = "StudioFixUILibDropdownStyle";
  dword_2A3E0B8 = FLog::RegisterFlag("StudioFixUILibDropdownStyle", &stru_2A3E0A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E0C0.value = 0;
  stru_2A3E0C0.name = "StudioHideSuccessDialogWhenFree";
  dword_2A3E0D0 = FLog::RegisterFlag("StudioHideSuccessDialogWhenFree", &stru_2A3E0C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E0D8.value = 0;
  stru_2A3E0D8.name = "StudioUseDevelopAPIForPackages";
  dword_2A3E0E8 = FLog::RegisterFlag("StudioUseDevelopAPIForPackages", &stru_2A3E0D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E0F0.value = 0;
  stru_2A3E0F0.name = "StudioGetSharedPackagesInToolbox";
  dword_2A3E100 = FLog::RegisterFlag("StudioGetSharedPackagesInToolbox", &stru_2A3E0F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E108.value = 0;
  stru_2A3E108.name = "StudioRefactorAssetPreview";
  dword_2A3E118 = FLog::RegisterFlag("StudioRefactorAssetPreview", &stru_2A3E108, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E120.value = 0;
  stru_2A3E120.name = "GameSettingsUsesNewIconEndpoint";
  dword_2A3E130 = FLog::RegisterFlag("GameSettingsUsesNewIconEndpoint", &stru_2A3E120, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E138.value = 0;
  stru_2A3E138.name = "DebugGameSettingsLocalizationKeysOnly";
  dword_2A3E148 = FLog::RegisterFlag(
                    "DebugGameSettingsLocalizationKeysOnly",
                    &stru_2A3E138,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E150.value = 0;
  stru_2A3E150.name = "GameSettingsUseUILibraryCheckBox";
  dword_2A3E160 = FLog::RegisterFlag("GameSettingsUseUILibraryCheckBox", &stru_2A3E150, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E168.value = 0;
  stru_2A3E168.name = "GameSettingsReorganizeHeaders";
  dword_2A3E178 = FLog::RegisterFlag("GameSettingsReorganizeHeaders", &stru_2A3E168, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E180.value = 0;
  stru_2A3E180.name = "StudioGameSettingsAccessPermissions";
  dword_2A3E190 = FLog::RegisterFlag(
                    "StudioGameSettingsAccessPermissions",
                    &stru_2A3E180,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E198.value = 0;
  stru_2A3E198.name = "StudioGameSettingsFixBrokenScrollingFrames";
  dword_2A3E1A8 = FLog::RegisterFlag(
                    "StudioGameSettingsFixBrokenScrollingFrames",
                    &stru_2A3E198,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E1B0.value = 0;
  stru_2A3E1B0.name = "DeveloperSubscriptionsEnabled";
  dword_2A3E1C0 = FLog::RegisterFlag("DeveloperSubscriptionsEnabled", &stru_2A3E1B0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A3E1C8.value = 0;
  stru_2A3E1C8.name = "UserShouldLocalizeGameChatBubble";
  dword_2A3E1D8 = FLog::RegisterFlag("UserShouldLocalizeGameChatBubble", &stru_2A3E1C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E1E0.value = 0;
  stru_2A3E1E0.name = "LocalizationToolsPluginV2Enabled";
  dword_2A3E1F0 = FLog::RegisterFlag("LocalizationToolsPluginV2Enabled", &stru_2A3E1E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E1F8.value = 0;
  stru_2A3E1F8.name = "UseStudioLocaleForForceLocale";
  dword_2A3E208 = FLog::RegisterFlag("UseStudioLocaleForForceLocale", &stru_2A3E1F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E210.value = 0;
  stru_2A3E210.name = "StudioVideoDocumentationStopUsingBadEventsPlease";
  dword_2A3E220 = FLog::RegisterFlag(
                    "StudioVideoDocumentationStopUsingBadEventsPlease",
                    &stru_2A3E210,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E228.value = 0;
  stru_2A3E228.name = "PluginManagementFixYieldingAndRetries";
  dword_2A3E238 = FLog::RegisterFlag(
                    "PluginManagementFixYieldingAndRetries",
                    &stru_2A3E228,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E240.value = 0;
  stru_2A3E240.name = "PluginManagementAllowLotsOfPlugins2";
  dword_2A3E250 = FLog::RegisterFlag(
                    "PluginManagementAllowLotsOfPlugins2",
                    &stru_2A3E240,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E258.value = 0;
  stru_2A3E258.name = "LuaInviteModalEnabledV384";
  dword_2A3E268 = FLog::RegisterFlag("LuaInviteModalEnabledV384", &stru_2A3E258, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E270.value = 0;
  stru_2A3E270.name = "LuaInviteFailOnZeroPlaceIdV384";
  dword_2A3E280 = FLog::RegisterFlag("LuaInviteFailOnZeroPlaceIdV384", &stru_2A3E270, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E288.value = 0;
  stru_2A3E288.name = "LuaInviteGameTextLocalization";
  dword_2A3E298 = FLog::RegisterFlag("LuaInviteGameTextLocalization", &stru_2A3E288, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E2A0.value = 0;
  stru_2A3E2A0.name = "LuaInviteGameHandleUnknownResponse";
  dword_2A3E2B0 = FLog::RegisterFlag(
                    "LuaInviteGameHandleUnknownResponse",
                    &stru_2A3E2A0,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3E2C0 = 0;
  qword_2A3E2D0 = 0;
  qword_2A3E2D0 = (__int64)operator new(0x20u);
  xmmword_2A3E2C0 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A3E2D0, "ShareGameSettingsHubInviteSent");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E2C0, &dso_handle);
  dword_2A3E2D8 = FLog::RegisterString(
                    "LuaShareGameSettingsHubInviteCounter",
                    (std::string *)&xmmword_2A3E2C0,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3E2E0 = 0;
  qword_2A3E2F0 = 0;
  qword_2A3E2F0 = (__int64)operator new(0x20u);
  xmmword_2A3E2E0 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A3E2F0, "ShareGameModalPromptInviteSent");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E2E0, &dso_handle);
  dword_2A3E2F8 = FLog::RegisterString(
                    "LuaShareGameModalPromptInviteCounter",
                    (std::string *)&xmmword_2A3E2E0,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3E300 = 0;
  qword_2A3E310 = 0;
  qword_2A3E310 = (__int64)operator new(0x20u);
  xmmword_2A3E300 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A3E310, "ShareGameSettingsHubEntryPoint");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E300, &dso_handle);
  dword_2A3E318 = FLog::RegisterString(
                    "LuaShareGameSettingsHubEntryCounter",
                    (std::string *)&xmmword_2A3E300,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3E320 = 0;
  qword_2A3E330 = 0;
  qword_2A3E330 = (__int64)operator new(0x20u);
  xmmword_2A3E320 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A3E330, "ShareGameModalPromptEntryPoint");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E320, &dso_handle);
  dword_2A3E338 = FLog::RegisterString(
                    "LuaShareGameModalPromptEntryCounter",
                    (std::string *)&xmmword_2A3E320,
                    FastVarType::FASTVARTYPE_STATIC);
  abTestName = 0;
  qword_2A3E350 = 0;
  qword_2A3E350 = (__int64)operator new(0x20u);
  abTestName = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2A3E350, "Xbox.AllUsers.PlayNextGame");
  __cxa_atexit((void (*)(void *))&std::string::~string, &abTestName, &dso_handle);
  dword_2A3E358 = FLog::RegisterString(
                    "PlayNextGameTestName",
                    (std::string *)&abTestName,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E360 = RBX::ABTestManager::registerUserIdABTest((const std::string *)&abTestName, &abTestVar);
  xmmword_2A3E370 = 0;
  qword_2A3E380 = 0;
  qword_2A3E380 = (__int64)operator new(0x20u);
  xmmword_2A3E370 = xmmword_3E9C50;
  strcpy((char *)qword_2A3E380, "AllUsers.Desktop.NewRobuxIcon");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E370, &dso_handle);
  dword_2A3E388 = FLog::RegisterString(
                    "RobuxHexIconABTestName",
                    (std::string *)&xmmword_2A3E370,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E390 = RBX::ABTestManager::registerUserIdABTest((const std::string *)&xmmword_2A3E370, &dword_2A3E38C);
  stru_2A3E398.value = 0;
  stru_2A3E398.name = "EnableLuaChatDiscussions";
  dword_2A3E3A8 = FLog::RegisterFlag("EnableLuaChatDiscussions", &stru_2A3E398, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E3B0.value = 0;
  stru_2A3E3B0.name = "LuaChatToastRefactor369";
  dword_2A3E3C0 = FLog::RegisterFlag("LuaChatToastRefactor369", &stru_2A3E3B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E3C8.value = 0;
  stru_2A3E3C8.name = "LuaChatScreenManagerAlwaysUpdatesWithDefaultsV390";
  dword_2A3E3D8 = FLog::RegisterFlag(
                    "LuaChatScreenManagerAlwaysUpdatesWithDefaultsV390",
                    &stru_2A3E3C8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E3E0.value = 0;
  stru_2A3E3E0.name = "LuaChatGetPlaceThumbnailUseCdnUrl";
  dword_2A3E3F0 = FLog::RegisterFlag(
                    "LuaChatGetPlaceThumbnailUseCdnUrl",
                    &stru_2A3E3E0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E3F8.value = 0;
  stru_2A3E3F8.name = "LuaChatResizeUserChatBubbleModerationError";
  dword_2A3E408 = FLog::RegisterFlag(
                    "LuaChatResizeUserChatBubbleModerationError",
                    &stru_2A3E3F8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E410.value = 0;
  stru_2A3E410.name = "LuaChatBoldUnreadMessageText";
  dword_2A3E420 = FLog::RegisterFlag("LuaChatBoldUnreadMessageText", &stru_2A3E410, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E428.value = 0;
  stru_2A3E428.name = "LuaChatFixConversationHubHeaders369";
  dword_2A3E438 = FLog::RegisterFlag(
                    "LuaChatFixConversationHubHeaders369",
                    &stru_2A3E428,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E440.value = 0;
  stru_2A3E440.name = "LuaChatSwipeToGoBackFromConversation369";
  dword_2A3E450 = FLog::RegisterFlag(
                    "LuaChatSwipeToGoBackFromConversation369",
                    &stru_2A3E440,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E458.value = 0;
  stru_2A3E458.name = "LuaChatMarkUnreadAndFlush369";
  dword_2A3E468 = FLog::RegisterFlag("LuaChatMarkUnreadAndFlush369", &stru_2A3E458, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E470.value = 0;
  stru_2A3E470.name = "LuaChatHeaderEnableHomeButton";
  dword_2A3E480 = FLog::RegisterFlag("LuaChatHeaderEnableHomeButton", &stru_2A3E470, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E488.value = 0;
  stru_2A3E488.name = "LuaChatScreenManagerResumeAndPauseAfterNavigation";
  dword_2A3E498 = FLog::RegisterFlag(
                    "LuaChatScreenManagerResumeAndPauseAfterNavigation",
                    &stru_2A3E488,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E4A0.value = 0;
  stru_2A3E4A0.name = "LuaChatOnlyMarkUnreadWhenChatIsFocused";
  dword_2A3E4B0 = FLog::RegisterFlag(
                    "LuaChatOnlyMarkUnreadWhenChatIsFocused",
                    &stru_2A3E4A0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E4B8.value = 0;
  stru_2A3E4B8.name = "LuaChatCenterAndroidHeader";
  dword_2A3E4C8 = FLog::RegisterFlag("LuaChatCenterAndroidHeader", &stru_2A3E4B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E4D0.value = 0;
  stru_2A3E4D0.name = "LuaChatGameLinkJavaChatPlainTextV2";
  dword_2A3E4E0 = FLog::RegisterFlag(
                    "LuaChatGameLinkJavaChatPlainTextV2",
                    &stru_2A3E4D0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E4E8 = FLog::RegisterInt("EnableFriendFooterOnHomePageV369", &dword_2A3E4E4, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E4F0.value = 0;
  stru_2A3E4F0.name = "LuaHomePageShowAddFriendsButtonV361";
  dword_2A3E500 = FLog::RegisterFlag(
                    "LuaHomePageShowAddFriendsButtonV361",
                    &stru_2A3E4F0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E508.value = 0;
  stru_2A3E508.name = "XboxPlayNextGame";
  dword_2A3E518 = FLog::RegisterFlag("XboxPlayNextGame", &stru_2A3E508, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E520.value = 0;
  stru_2A3E520.name = "XboxOverrideEnablePlayNextGame";
  dword_2A3E530 = FLog::RegisterFlag("XboxOverrideEnablePlayNextGame", &stru_2A3E520, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E538.value = 0;
  stru_2A3E538.name = "RefactoringAvatarEditorSetup";
  dword_2A3E548 = FLog::RegisterFlag("RefactoringAvatarEditorSetup", &stru_2A3E538, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E550.value = 0;
  stru_2A3E550.name = "AvatarEditorSelectivelyUseDefaultAsset";
  dword_2A3E560 = FLog::RegisterFlag(
                    "AvatarEditorSelectivelyUseDefaultAsset",
                    &stru_2A3E550,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E568.value = 0;
  stru_2A3E568.name = "AvatarEditorFixLookAroundJumpiness2";
  dword_2A3E578 = FLog::RegisterFlag(
                    "AvatarEditorFixLookAroundJumpiness2",
                    &stru_2A3E568,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E580.value = 0;
  stru_2A3E580.name = "AvatarEditorCurrentlyWearingPersistenceLogic2";
  dword_2A3E590 = FLog::RegisterFlag(
                    "AvatarEditorCurrentlyWearingPersistenceLogic2",
                    &stru_2A3E580,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E598.value = 0;
  stru_2A3E598.name = "AvatarEditorRefactorPageType";
  dword_2A3E5A8 = FLog::RegisterFlag("AvatarEditorRefactorPageType", &stru_2A3E598, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E5B0.value = 0;
  stru_2A3E5B0.name = "AvatarEditorKeepYourColor";
  dword_2A3E5C0 = FLog::RegisterFlag("AvatarEditorKeepYourColor", &stru_2A3E5B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E5C8.value = 0;
  stru_2A3E5C8.name = "AvatarEditorGothamFont";
  dword_2A3E5D8 = FLog::RegisterFlag("AvatarEditorGothamFont", &stru_2A3E5C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E5E0.value = 0;
  stru_2A3E5E0.name = "AvatarEditorRTranslations";
  dword_2A3E5F0 = FLog::RegisterFlag("AvatarEditorRTranslations", &stru_2A3E5E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E5F8.value = 0;
  stru_2A3E5F8.name = "AvatarEditorEmotesSupport";
  dword_2A3E608 = FLog::RegisterFlag("AvatarEditorEmotesSupport", &stru_2A3E5F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E610.value = 0;
  stru_2A3E610.name = "AvatarEditorEmotesAnalytics3";
  dword_2A3E620 = FLog::RegisterFlag("AvatarEditorEmotesAnalytics3", &stru_2A3E610, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E628.value = 0;
  stru_2A3E628.name = "AvatarEditorEquippedAssetsNilIndexingFix";
  dword_2A3E638 = FLog::RegisterFlag(
                    "AvatarEditorEquippedAssetsNilIndexingFix",
                    &stru_2A3E628,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E640 = FLog::RegisterInt("AvatarEditorNewCatalogButton2", &dword_2A3E63C, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E648.value = 0;
  stru_2A3E648.name = "AvatarEditorLightThemeFix2";
  dword_2A3E658 = FLog::RegisterFlag("AvatarEditorLightThemeFix2", &stru_2A3E648, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E660.value = 0;
  stru_2A3E660.name = "LuaAppEnableLuaCatalogPage3";
  dword_2A3E670 = FLog::RegisterFlag("LuaAppEnableLuaCatalogPage3", &stru_2A3E660, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E678.value = 0;
  stru_2A3E678.name = "LuaCatalogPageDisable3DView";
  dword_2A3E688 = FLog::RegisterFlag("LuaCatalogPageDisable3DView", &stru_2A3E678, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E690.value = 0;
  stru_2A3E690.name = "CoreScriptNoPosthumousHurtOverlay";
  dword_2A3E6A0 = FLog::RegisterFlag(
                    "CoreScriptNoPosthumousHurtOverlay",
                    &stru_2A3E690,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E6A8.value = 0;
  stru_2A3E6A8.name = "CoreScriptFasterCreate";
  dword_2A3E6B8 = FLog::RegisterFlag("CoreScriptFasterCreate", &stru_2A3E6A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E6C0.value = 0;
  stru_2A3E6C0.name = "FriendPlayerPromptUseFormatByKey";
  dword_2A3E6D0 = FLog::RegisterFlag("FriendPlayerPromptUseFormatByKey", &stru_2A3E6C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E6D8.value = 0;
  stru_2A3E6D8.name = "UseRoactPlayerList3";
  dword_2A3E6E8 = FLog::RegisterFlag("UseRoactPlayerList3", &stru_2A3E6D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E6F0.value = 0;
  stru_2A3E6F0.name = "CoreScriptEmotesMenuEnabled2";
  dword_2A3E700 = FLog::RegisterFlag("CoreScriptEmotesMenuEnabled2", &stru_2A3E6F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E708.value = 0;
  stru_2A3E708.name = "CoreScriptLoadEmotesFromWeb";
  dword_2A3E718 = FLog::RegisterFlag("CoreScriptLoadEmotesFromWeb", &stru_2A3E708, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E720.value = 0;
  stru_2A3E720.name = "CoreScriptEmotesMenuBetterMouseBehavior";
  dword_2A3E730 = FLog::RegisterFlag(
                    "CoreScriptEmotesMenuBetterMouseBehavior",
                    &stru_2A3E720,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E738.value = 0;
  stru_2A3E738.name = "EmotesMenuRemoveOpenKeybinds";
  dword_2A3E748 = FLog::RegisterFlag("EmotesMenuRemoveOpenKeybinds", &stru_2A3E738, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E750.value = 0;
  stru_2A3E750.name = "CoreScriptBetterEmotesErrorMessaging";
  dword_2A3E760 = FLog::RegisterFlag(
                    "CoreScriptBetterEmotesErrorMessaging",
                    &stru_2A3E750,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E768.value = 0;
  stru_2A3E768.name = "CoreScriptEmotesMenuAnalytics";
  dword_2A3E778 = FLog::RegisterFlag("CoreScriptEmotesMenuAnalytics", &stru_2A3E768, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E780.value = 0;
  stru_2A3E780.name = "FixLoadableImageDoesNotLoadCachedImage";
  dword_2A3E790 = FLog::RegisterFlag(
                    "FixLoadableImageDoesNotLoadCachedImage",
                    &stru_2A3E780,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E798.value = 0;
  stru_2A3E798.name = "CoreScriptEnableInspectAndBuy";
  dword_2A3E7A8 = FLog::RegisterFlag("CoreScriptEnableInspectAndBuy", &stru_2A3E798, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E7B0.value = 0;
  stru_2A3E7B0.name = "FixInspectAndBuyMountError";
  dword_2A3E7C0 = FLog::RegisterFlag("FixInspectAndBuyMountError", &stru_2A3E7B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E7C8.value = 0;
  stru_2A3E7C8.name = "CoreScriptEnableRobloxTranslatorFallback";
  dword_2A3E7D8 = FLog::RegisterFlag(
                    "CoreScriptEnableRobloxTranslatorFallback",
                    &stru_2A3E7C8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E7E0.value = 0;
  stru_2A3E7E0.name = "PlayerListNewIcons";
  dword_2A3E7F0 = FLog::RegisterFlag("PlayerListNewIcons", &stru_2A3E7E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E7F8.value = 0;
  stru_2A3E7F8.name = "EnableClientDeepLink";
  dword_2A3E808 = FLog::RegisterFlag("EnableClientDeepLink", &stru_2A3E7F8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E80C = FLog::RegisterInt("CaptchaTimeout", &dword_285EFE8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E810.value = 0;
  stru_2A3E810.name = "UsingNewCaptchaApi";
  dword_2A3E820 = FLog::RegisterFlag("UsingNewCaptchaApi", &stru_2A3E810, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E828.value = 0;
  stru_2A3E828.name = "UpdateLeaderboardIconPriority";
  dword_2A3E838 = FLog::RegisterFlag("UpdateLeaderboardIconPriority", &stru_2A3E828, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E840.value = 0;
  stru_2A3E840.name = "PlayerListDesignUpdate";
  dword_2A3E850 = FLog::RegisterFlag("PlayerListDesignUpdate", &stru_2A3E840, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E858.value = 0;
  stru_2A3E858.name = "LuaAppConvertUniverseIdToStringV364";
  dword_2A3E868 = FLog::RegisterFlag(
                    "LuaAppConvertUniverseIdToStringV364",
                    &stru_2A3E858,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E870.value = 0;
  stru_2A3E870.name = "IGPDepSwap";
  dword_2A3E880 = FLog::RegisterFlag("IGPDepSwap", &stru_2A3E870, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E888.value = 0;
  stru_2A3E888.name = "EnableRobuxABTest";
  dword_2A3E898 = FLog::RegisterFlag("EnableRobuxABTest", &stru_2A3E888, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E8A0.value = 0;
  stru_2A3E8A0.name = "EnableRobuxHexIcon";
  dword_2A3E8B0 = FLog::RegisterFlag("EnableRobuxHexIcon", &stru_2A3E8A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E8B8.value = 0;
  stru_2A3E8B8.name = "EnableRobuxHexIconV2";
  dword_2A3E8C8 = FLog::RegisterFlag("EnableRobuxHexIconV2", &stru_2A3E8B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E8D0.value = 0;
  stru_2A3E8D0.name = "LuaAppRemoveGetFriendshipCountApiCalls";
  dword_2A3E8E0 = FLog::RegisterFlag(
                    "LuaAppRemoveGetFriendshipCountApiCalls",
                    &stru_2A3E8D0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E8E4 = FLog::RegisterInt("LuaHomeMaxFriends", &dword_285F040, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E8E8 = FLog::RegisterInt("LuaAnalyticsReleasePeriod", &dword_285F050, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E8F0 = FLog::RegisterInt(
                    "PercentLuaGameDetailsPageOnAndroidPhone",
                    &dword_2A3E8EC,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E8F8 = FLog::RegisterInt(
                    "PercentLuaGameDetailsPageOnAndroidTablet",
                    &dword_2A3E8F4,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E900.value = 0;
  stru_2A3E900.name = "EnableLuaEventStreamRelease";
  dword_2A3E910 = FLog::RegisterFlag("EnableLuaEventStreamRelease", &stru_2A3E900, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E918.value = 0;
  stru_2A3E918.name = "LuaAppGamesPagePreloadingDisabled";
  dword_2A3E928 = FLog::RegisterFlag(
                    "LuaAppGamesPagePreloadingDisabled",
                    &stru_2A3E918,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E92C = FLog::RegisterInt(
                    "LuaAppNonFinalThumbnailMaxRetries",
                    &dword_285F080,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E930 = FLog::RegisterInt(
                    "LuaAppThumbnailsApiRetryTimeMultiplier",
                    &dword_285F090,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E938.value = 0;
  stru_2A3E938.name = "EnableAutoUpgradeDev";
  dword_2A3E948 = FLog::RegisterFlag("EnableAutoUpgradeDev", &stru_2A3E938, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E94C = FLog::RegisterInt("AutoUpgradeAlertWindowCountdown", &dword_285F0A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E950.value = 0;
  stru_2A3E950.name = "UsingBrowserServiceCaptcha";
  dword_2A3E960 = FLog::RegisterFlag("UsingBrowserServiceCaptcha", &stru_2A3E950, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E968.value = 0;
  stru_2A3E968.name = "XboxUseCuratedGameSort2";
  dword_2A3E978 = FLog::RegisterFlag("XboxUseCuratedGameSort2", &stru_2A3E968, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E980.value = 0;
  stru_2A3E980.name = "XboxEnableABTests";
  dword_2A3E990 = FLog::RegisterFlag("XboxEnableABTests", &stru_2A3E980, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E998.value = 0;
  stru_2A3E998.name = "XboxAppShellSiblingZIndex";
  dword_2A3E9A8 = FLog::RegisterFlag("XboxAppShellSiblingZIndex", &stru_2A3E998, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3E9B0 = 0;
  qword_2A3E9C0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3E9B0, &dso_handle);
  dword_2A3E9C8 = FLog::RegisterString(
                    "XboxSaleAvatarPackageIds",
                    (std::string *)&xmmword_2A3E9B0,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E9CC = FLog::RegisterInt("XboxPresencePolling", &dword_285F0E0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E9D0 = FLog::RegisterInt("XboxAvatarPaneRefreshInterval", &dword_285F0F0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E9D4 = FLog::RegisterInt("XboxGameDetailsRefreshInterval", &dword_285F100, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E9D8 = FLog::RegisterInt("XboxGameSortsUpdateInterval", &dword_285F110, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3E9E0.value = 0;
  stru_2A3E9E0.name = "XboxUseNewBundleEndpoints";
  dword_2A3E9F0 = FLog::RegisterFlag("XboxUseNewBundleEndpoints", &stru_2A3E9E0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3E9F8 = FLog::RegisterInt("FixForBulkPresenceNotifications", &dword_2A3E9F4, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA00.value = 0;
  stru_2A3EA00.name = "StudioEnableLuaAPIsForThemes";
  dword_2A3EA10 = FLog::RegisterFlag("StudioEnableLuaAPIsForThemes", &stru_2A3EA00, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA18.value = 0;
  stru_2A3EA18.name = "RoactPurchasePromptAllowBundles";
  dword_2A3EA28 = FLog::RegisterFlag("RoactPurchasePromptAllowBundles", &stru_2A3EA18, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA30.value = 0;
  stru_2A3EA30.name = "LocalizeErrorCodeString";
  dword_2A3EA40 = FLog::RegisterFlag("LocalizeErrorCodeString", &stru_2A3EA30, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA48.value = 0;
  stru_2A3EA48.name = "LocalizeVersionLabels";
  dword_2A3EA58 = FLog::RegisterFlag("LocalizeVersionLabels", &stru_2A3EA48, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA60.value = 0;
  stru_2A3EA60.name = "UserChatAddServerSideChecks";
  dword_2A3EA70 = FLog::RegisterFlag("UserChatAddServerSideChecks", &stru_2A3EA60, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA78.value = 0;
  stru_2A3EA78.name = "UserChatValidateFirst";
  dword_2A3EA88 = FLog::RegisterFlag("UserChatValidateFirst", &stru_2A3EA78, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EA90.value = 0;
  stru_2A3EA90.name = "UserDontAdjustSensitvityForPortrait";
  dword_2A3EAA0 = FLog::RegisterFlag(
                    "UserDontAdjustSensitvityForPortrait",
                    &stru_2A3EA90,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EAA8.value = 0;
  stru_2A3EAA8.name = "EnableLuaAppLoginPageForUniversalAppDev";
  dword_2A3EAB8 = FLog::RegisterFlag(
                    "EnableLuaAppLoginPageForUniversalAppDev",
                    &stru_2A3EAA8,
                    FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A3EAC0 = 0;
  qword_2A3EAD0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A3EAC0, &dso_handle);
  dword_2A3EAD8 = FLog::RegisterString(
                    "LuaAppDefaultPageOverride",
                    (std::string *)&xmmword_2A3EAC0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EAE0.value = 0;
  stru_2A3EAE0.name = "AppBridgeStartupController";
  dword_2A3EAF0 = FLog::RegisterFlag("AppBridgeStartupController", &stru_2A3EAE0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3EAF8 = FLog::RegisterInt("LuaAppLoginMethod", &dword_2A3EAF4, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EB00.value = 0;
  stru_2A3EB00.name = "InspectMenuEnableEmotes";
  dword_2A3EB10 = FLog::RegisterFlag("InspectMenuEnableEmotes", &stru_2A3EB00, FastVarType::FASTVARTYPE_STATIC);
  stru_2A3EB18.value = 0;
  stru_2A3EB18.name = "InspectMenuProgressiveLoading";
  dword_2A3EB28 = FLog::RegisterFlag("InspectMenuProgressiveLoading", &stru_2A3EB18, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3EB2C = RBX::Memory::registerCategory(
                    "internal/GlobalSettings",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2A3EB30.value = 0;
  stru_2A3EB30.name = "UsePugiXmlForSettings";
  dword_2A3EB40 = FLog::RegisterFlag("UsePugiXmlForSettings", &stru_2A3EB30, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A3EB48.value = 0;
  stru_2A3EB48.name = "GetFVariableThrowsAgain";
  dword_2A3EB58 = FLog::RegisterFlag("GetFVariableThrowsAgain", &stru_2A3EB48, FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v1) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,std::string ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,std::string (std::string),1> *)&fun_getFastVariable,
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,std::string (std::string),1>::FunctionPtr)RBX::GlobalAdvancedSettings::getFVariable,
    0,
    "GetFVariable",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)v1);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,std::string ()(std::string),1>::~BoundFuncDesc,
    &fun_getFastVariable,
    &dso_handle);
  LOBYTE(v1) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,bool (std::string),1> *)&func_getFFlag,
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,bool (std::string),1>::FunctionPtr)RBX::GlobalAdvancedSettings::getFFlag,
    0,
    "GetFFlag",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)v1);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,bool ()(std::string),1>::~BoundFuncDesc,
    &func_getFFlag,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::GlobalBasicSettings *)RBX::Reflection::BoundFuncDesc<RBX::GlobalAdvancedSettings,bool ()(std::string),1>::~BoundFuncDesc);
  v2.isDeprecated = 0;
  v2.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)func_reset,
    DescriptorPtr,
    "Reset",
    RBX::Security::Permissions::None,
    v2);
  func_reset[0] = &off_28DD378;
  xmmword_2A3ED20 = (unsigned __int64)RBX::GlobalBasicSettings::reset;
  qword_2A3ECF8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, func_reset, &dso_handle);
  LOBYTE(v1) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GlobalBasicSettings,bool ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalBasicSettings,bool (std::string),1> *)&func_isUserFeatureEnabled,
    (RBX::Reflection::BoundFuncDesc<RBX::GlobalBasicSettings,bool (std::string),1>::FunctionPtr)RBX::GlobalBasicSettings::isUserFeatureEnabled,
    0,
    "IsUserFeatureEnabled",
    (RBX::Security::Permissions)"name",
    (RBX::Reflection::Descriptor::Attributes)v1);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GlobalBasicSettings,bool ()(std::string),1>::~BoundFuncDesc,
    &func_isUserFeatureEnabled,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


