// Address: 0x1113ac0 | Name: _ZN3RBX10CoreScriptC2Ev
void __fastcall RBX::CoreScript::CoreScript(RBX::CoreScript *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[11]; // [rsp+1h] [rbp-27h] BYREF
  int v3; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::BaseScript::BaseScript(this);
  *(_QWORD *)this = &off_28998E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2899750;
  *((_BYTE *)this + 400) = 0;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "CoreScript");
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1113b70 | Name: _ZN3RBX10CoreScript17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::CoreScript::onServiceProvider(
        RBX::CoreScript *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance> *v5; // rax
  RBX::ScriptContext *px; // r12
  boost::weak_ptr<RBX::CoreScript> v7; // rax
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::BaseScript>::element_type *v9; // rbp
  signed __int32 v10; // ett
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::BaseScript>::element_type *v12; // [rsp+0h] [rbp-58h]
  boost::detail::sp_counted_base *v13; // [rsp+8h] [rbp-50h]
  boost::weak_ptr<RBX::BaseScript> script; // [rsp+18h] [rbp-40h] BYREF

  if ( oldProvider )
  {
    if ( !*((_QWORD *)this + 45) )
    {
      v5 = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(oldProvider);
      px = (RBX::ScriptContext *)v5->px;
      if ( !v5->px[7].archivable )
      {
        v7 = RBX::weak_from<RBX::CoreScript>(this);
        if ( v13 )
        {
          use_count = v13->use_count_;
          v9 = 0;
          while ( use_count )
          {
            v10 = use_count;
            use_count = _InterlockedCompareExchange(&v13->use_count_, use_count + 1, use_count);
            if ( v10 == use_count )
            {
              v9 = v12;
              if ( !_InterlockedSub(&v13->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::CoreScript *, boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base
                 + 2))(
                  v13,
                  this,
                  v7.pn.pi_);
                if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                  (*((void (__fastcall **)())v13->_vptr$sp_counted_base + 3))();
              }
              break;
            }
          }
        }
        else
        {
          v9 = 0;
        }
        script.px = v9;
        script.pn.pi_ = v13;
        RBX::ScriptContext::removeScript(
          px,
          (boost::weak_ptr<RBX::BaseScript>)__PAIR128__((unsigned __int64)v7.pn.pi_, &script));
        pi = script.pn.pi_;
        if ( script.pn.pi_ && !_InterlockedSub(&script.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  RBX::BaseScript::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x1113cf0 | Name: _ZN3RBX27findAlternateCoreScriptPathEPNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKS6_
void __fastcall RBX::findAlternateCoreScriptPath(std::string *path, const std::string *fileName)
{
  unsigned __int8 *v2; // rbx
  int v3; // edx
  boost::filesystem::file_status v4; // rcx
  boost::filesystem::file_status v5; // r8
  boost::filesystem::file_status v6; // r9
  _BYTE v7[16]; // [rsp+8h] [rbp-80h] BYREF
  void *v8; // [rsp+18h] [rbp-70h]
  soap *v9; // [rsp+20h] [rbp-68h]
  _BYTE v10[16]; // [rsp+28h] [rbp-60h] BYREF
  void *v11; // [rsp+38h] [rbp-50h]
  _BYTE v12[16]; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]

  v9 = (soap *)path;
  v2 = (unsigned __int8 *)xmmword_2A0EBC8;
  if ( (_QWORD)xmmword_2A0EBC8 != *((_QWORD *)&xmmword_2A0EBC8 + 1) )
  {
    while ( 1 )
    {
      std::operator+<char>((__int64)v10, v2, (unsigned __int8 *)fileName);
      RBX::utf8_decode(v12, v10);
      std::string::basic_string(v7, v12);
      if ( (v12[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v10[0] & 1) != 0 )
        operator delete(v11);
      if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v7, 0).m_value >= boost::filesystem::file_type::regular_file )
        break;
      if ( (v7[0] & 1) != 0 )
        operator delete(v8);
      v2 += 24;
      if ( v2 == *((unsigned __int8 **)&xmmword_2A0EBC8 + 1) )
        return;
    }
    std::string::operator=(v9, (int)v2, v3, *(void **)&v4, *(_QWORD *)&v5, *(const void **)&v6);
    if ( (v7[0] & 1) != 0 )
      operator delete(v8);
  }
}


// Address: 0x1113e20 | Name: _ZN3RBX10CoreScript18fetchSourceForPathEN5boost10filesystem4pathE
_BYTE *__fastcall RBX::CoreScript::fetchSourceForPath(_BYTE *a1, const boost::filesystem::path *a2)
{
  FILE *v3; // rax
  FILE *v4; // r14
  signed __int64 v5; // rbx
  char *v6; // rdi
  __int128 ptr; // [rsp+0h] [rbp-78h] BYREF
  void *v9; // [rsp+10h] [rbp-68h]
  _BYTE v10[16]; // [rsp+20h] [rbp-58h] BYREF
  void *v11; // [rsp+30h] [rbp-48h]
  char v12; // [rsp+38h] [rbp-40h]
  void *v13; // [rsp+48h] [rbp-30h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v14; // [rsp+50h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v15; // [rsp+58h] [rbp-20h] BYREF

  v3 = RBX::FileSystem::openFileRead(a2);
  if ( v3 )
  {
    v4 = v3;
    fseek(v3, 0, 2);
    v5 = ftell(v4);
    fseek(v4, 0, 0);
    if ( v5 <= 0 )
    {
      *a1 = 0;
      goto LABEL_12;
    }
    ptr = 0;
    v9 = 0;
    std::string::resize(&ptr, v5, 0);
    if ( (ptr & 1) != 0 )
      v6 = (char *)v9;
    else
      v6 = (char *)&ptr + 1;
    fread(v6, 1u, v5, v4);
    RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v10, (std::string *)&ptr, ptr, *((void **)&ptr + 1));
    *a1 = 0;
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)(a1 + 8), (RBX::ProtectedString *)v10);
    *a1 = 1;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v15);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v14);
    if ( (v12 & 1) != 0 )
    {
      operator delete(v13);
      if ( (v10[0] & 1) == 0 )
      {
LABEL_10:
        if ( (ptr & 1) != 0 )
LABEL_11:
          operator delete(v9);
LABEL_12:
        fclose(v4);
        return a1;
      }
    }
    else if ( (v10[0] & 1) == 0 )
    {
      goto LABEL_10;
    }
    operator delete(v11);
    if ( (ptr & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  *a1 = 0;
  return a1;
}


// Address: 0x1113fc0 | Name: _ZN3RBX10CoreScript11fetchSourceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
boost::optional<RBX::ProtectedString> *__fastcall RBX::CoreScript::fetchSource(
        boost::optional<RBX::ProtectedString> *__return_ptr retstr,
        const std::string *name,
        bool hidden)
{
  const std::string *v4; // rbp
  unsigned int v6; // r14d
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned __int8 *v9; // rax
  const char *v10; // rdx
  __int64 v11; // rax
  boost::filesystem::file_type m_value; // ebx
  void *v13; // rbx
  char *v14; // r14
  size_t v15; // rdx
  char *v16; // rax
  char *v17; // rbx
  void *v18; // rdi
  char v19; // cl
  unsigned __int64 h; // rax
  int v22; // [rsp+0h] [rbp-138h]
  void *v23; // [rsp+8h] [rbp-130h]
  __int128 v24; // [rsp+10h] [rbp-128h] BYREF
  void *v25; // [rsp+20h] [rbp-118h]
  void *s; // [rsp+28h] [rbp-110h]
  _BYTE v27[16]; // [rsp+30h] [rbp-108h] BYREF
  void *v28; // [rsp+40h] [rbp-F8h]
  _BYTE v29[16]; // [rsp+48h] [rbp-F0h] BYREF
  void *v30; // [rsp+58h] [rbp-E0h]
  unsigned __int8 v31[16]; // [rsp+60h] [rbp-D8h] BYREF
  void *v32; // [rsp+70h] [rbp-C8h]
  char v33; // [rsp+78h] [rbp-C0h]
  void *v34; // [rsp+88h] [rbp-B0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v35; // [rsp+90h] [rbp-A8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v36; // [rsp+98h] [rbp-A0h] BYREF
  _BYTE v37[16]; // [rsp+A0h] [rbp-98h] BYREF
  void *v38; // [rsp+B0h] [rbp-88h]
  __int128 v39; // [rsp+B8h] [rbp-80h] BYREF
  void *ptr; // [rsp+C8h] [rbp-70h]
  void *v41; // [rsp+D0h] [rbp-68h]
  char v42; // [rsp+D8h] [rbp-60h]
  void *v43; // [rsp+E0h] [rbp-58h]
  void *v44; // [rsp+E8h] [rbp-50h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v45; // [rsp+F0h] [rbp-48h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v46; // [rsp+F8h] [rbp-40h] BYREF
  unsigned __int64 v47; // [rsp+100h] [rbp-38h]

  v4 = name;
  v47 = __readfsqword(0x28u);
  v6 = RBX::Memory::setCurrentCategory(dword_2A0EB94);
  if ( !LuaVM::canCompileScripts() )
  {
    HIDWORD(v23) = v6;
    v24 = 0;
    v25 = 0;
    if ( !hidden )
      goto LABEL_57;
    v7 = *(unsigned __int8 *)name;
    if ( (v7 & 1) != 0 )
    {
      s = (void *)*((_QWORD *)name + 2);
      v8 = *((_QWORD *)name + 1);
      if ( v8 < 7 )
        goto LABEL_57;
    }
    else
    {
      s = (char *)name + 1;
      v8 = v7 >> 1;
      if ( v8 < 7 )
        goto LABEL_57;
    }
    v13 = s;
    v14 = (char *)s + v8;
    do
    {
      v15 = v8 - 6;
      if ( !v15 )
        break;
      v16 = (char *)memchr(v13, 99, v15);
      if ( !v16 )
        break;
      v17 = v16;
      if ( !memcmp(v16, "common/", 7u) )
      {
        if ( v17 != v14 && v17 == s )
        {
          std::string::basic_string(&v39, name, 7, -1, name);
          if ( (v24 & 1) != 0 )
          {
            *(_BYTE *)v25 = 0;
            *((_QWORD *)&v24 + 1) = 0;
          }
          else
          {
            LOWORD(v24) = 0;
          }
          std::string::reserve(&v24, 0);
          v25 = ptr;
          v24 = v39;
        }
        break;
      }
      v13 = v17 + 1;
      v8 = v14 - (_BYTE *)v13;
    }
    while ( v14 - (_BYTE *)v13 >= 7 );
LABEL_57:
    if ( hidden )
      v4 = (const std::string *)&v24;
    LuaVM::getBytecodeCore(v4);
    v19 = (unsigned __int8)v44 & 1;
    if ( ((unsigned __int8)v44 & 1) != 0 )
      h = (unsigned __int64)v45.h;
    else
      h = (unsigned __int64)(unsigned __int8)v44 >> 1;
    v6 = HIDWORD(v23);
    if ( h )
    {
      RBX::ProtectedString::fromBytecode((RBX::ProtectedString *)v31, (std::string *)&v44, v22, v23);
      retstr->m_initialized = 0;
      RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&retstr->m_storage, (RBX::ProtectedString *)v31);
      retstr->m_initialized = 1;
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v36);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v35);
      if ( (v33 & 1) != 0 )
        operator delete(v34);
      if ( (v31[0] & 1) != 0 )
        operator delete(v32);
      if ( ((unsigned __int8)v44 & 1) != 0 )
        goto LABEL_68;
    }
    else
    {
      retstr->m_initialized = 0;
      if ( v19 )
LABEL_68:
        operator delete(v46.h);
    }
    if ( ((unsigned __int8)v41 & 1) != 0 )
    {
      operator delete(v43);
      if ( (v39 & 1) == 0 )
      {
LABEL_71:
        if ( (v24 & 1) == 0 )
          goto LABEL_77;
        goto LABEL_75;
      }
    }
    else if ( (v39 & 1) == 0 )
    {
      goto LABEL_71;
    }
    operator delete(ptr);
    if ( (v24 & 1) == 0 )
      goto LABEL_77;
LABEL_75:
    v18 = v25;
    goto LABEL_76;
  }
  if ( RBX::BaseScript::hasCoreScriptReplacements() )
  {
    std::string::basic_string(v31, &xmmword_2A0EB98);
  }
  else
  {
    v9 = (unsigned __int8 *)RBX::ContentProvider::assetFolder();
    v10 = "scripts/CoreScripts";
    if ( hidden )
      v10 = "hidden";
    std::operator+<char>((__int64)v31, v9, v10);
  }
  std::operator+<char>(&v39, "/", name);
  v11 = std::string::append(&v39, ".lua");
  v25 = *(void **)(v11 + 16);
  v24 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( (v39 & 1) != 0 )
    operator delete(ptr);
  if ( !stru_2A0B050.value || RBX::FileSystem::noLeadingCdUp(name) )
  {
    if ( !RBX::BaseScript::hasCoreScriptReplacements() )
      goto LABEL_34;
    std::operator+<char>((__int64)v27, v31, (unsigned __int8 *)&v24);
    RBX::utf8_decode(v29, v27);
    std::string::basic_string(&v39, v29);
    m_value = boost::filesystem::detail::status((const boost::filesystem::path *)&v39, 0).m_value;
    if ( (v39 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v29[0] & 1) == 0 )
      {
LABEL_18:
        if ( (v27[0] & 1) == 0 )
          goto LABEL_19;
        goto LABEL_32;
      }
    }
    else if ( (v29[0] & 1) == 0 )
    {
      goto LABEL_18;
    }
    operator delete(v30);
    if ( (v27[0] & 1) == 0 )
    {
LABEL_19:
      if ( (unsigned int)m_value > boost::filesystem::file_type::file_not_found )
      {
LABEL_34:
        std::operator+<char>((__int64)v29, v31, (unsigned __int8 *)&v24);
        RBX::utf8_decode(v27, v29);
        std::string::basic_string(v37, v27);
        RBX::CoreScript::fetchSourceForPath(&v39, (const boost::filesystem::path *)v37);
        if ( (v37[0] & 1) != 0 )
          operator delete(v38);
        if ( (v27[0] & 1) != 0 )
          operator delete(v28);
        retstr->m_initialized = 0;
        if ( (_BYTE)v39 )
        {
          RBX::ProtectedString::ProtectedString(
            (RBX::ProtectedString *)&retstr->m_storage,
            (RBX::ProtectedString *)((char *)&v39 + 8));
          retstr->m_initialized = 1;
          if ( (_BYTE)v39 )
          {
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v46);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v45);
            if ( (v42 & 1) != 0 )
              operator delete(v44);
            if ( (BYTE8(v39) & 1) != 0 )
              operator delete(v41);
            LOBYTE(v39) = 0;
          }
        }
        if ( (v29[0] & 1) != 0 )
          operator delete(v30);
        if ( (v24 & 1) != 0 )
          goto LABEL_48;
        goto LABEL_49;
      }
LABEL_33:
      RBX::findAlternateCoreScriptPath((std::string *)v31, (const std::string *)&v24);
      goto LABEL_34;
    }
LABEL_32:
    operator delete(v28);
    if ( (unsigned int)m_value > boost::filesystem::file_type::file_not_found )
      goto LABEL_34;
    goto LABEL_33;
  }
  retstr->m_initialized = 0;
  if ( (v24 & 1) != 0 )
LABEL_48:
    operator delete(v25);
LABEL_49:
  if ( (v31[0] & 1) != 0 )
  {
    v18 = v32;
LABEL_76:
    operator delete(v18);
  }
LABEL_77:
  RBX::Memory::setCurrentCategory(v6);
  return retstr;
}


// Address: 0x1114850 | Name: _ZN3RBX10CoreScript11requestCodeEv
__int64 __fastcall RBX::CoreScript::requestCode(__int64 a1, RBX::CoreScript *this)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *h; // rax
  __int64 v4; // rsi
  const char *v5; // rsi
  __int64 v6; // rsi
  const char *v7; // rsi
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+0h] [rbp-68h] BYREF
  boost::optional<RBX::ProtectedString> x; // [rsp+8h] [rbp-60h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-18h]

  v10 = __readfsqword(0x28u);
  if ( !RBX::DataModel::get((RBX::Instance *)this) )
  {
    v4 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v4 & 1) != 0 )
      v5 = *(const char **)(v4 + 16);
    else
      v5 = (const char *)(v4 + 1);
    RBX::throw_runtime_error("Error loading core script %s", v5);
  }
  RBX::CoreScript::fetchSource(&x, *((const std::string **)this + 8), *((_BYTE *)this + 400));
  if ( !x.m_initialized )
  {
    v6 = *((_QWORD *)this + 8);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
    RBX::throw_runtime_error("Error loading core script %s", v7);
  }
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(&x.m_storage);
  *(_BYTE *)a1 = 1;
  h = v8.h;
  *(boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)(a1 + 8) = v8;
  _InterlockedExchangeAdd((volatile signed __int32 *)h + 16, 1u);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>::rep_type,RBX::ProtectedString> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::ProtectedString>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( x.m_initialized )
  {
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&x.m_storage.dummy_.aligner_
    + 7);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&x.m_storage.dummy_.aligner_
    + 6);
    if ( (x.m_storage.dummy_.data[24] & 1) != 0 )
      operator delete(*((void **)&x.m_storage.dummy_.aligner_ + 5));
    if ( (x.m_storage.dummy_.data[0] & 1) != 0 )
      operator delete(*((void **)&x.m_storage.dummy_.aligner_ + 2));
    x.m_initialized = 0;
  }
  return a1;
}


// Address: 0x11149c0 | Name: _Z22Class_getDescriptorPtrPN3RBX10CoreScriptE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CoreScript *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A0B068;
  if ( !qword_2A0B068 )
  {
    if ( !(_BYTE)byte_2A0B3A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A0B3A8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A0B070,
          DescriptorPtr,
          (const char *)&errorReportFunc.__buf_.__lx[27],
          0,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A0B070, &dso_handle);
        __cxa_guard_release(&byte_2A0B3A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A0B070;
    qword_2A0B068 = (RBX::Reflection::ClassDescriptor *)&unk_2A0B070;
  }
  return result;
}


// Address: 0x1114ab0 | Name: _Z16Class_getNamePtrPN3RBX10CoreScriptE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CoreScript *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A0B3B0;
  if ( !qword_2A0B3B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A0B3B0 = result;
  }
  return result;
}


// Address: 0x1116090 | Name: _GLOBAL__sub_I_CoreScript.cpp
void __cdecl GLOBAL__sub_I_CoreScript_cpp()
{
  qword_2A0B038 = (__int64)boost::system::generic_category();
  qword_2A0B040 = (__int64)boost::system::generic_category();
  qword_2A0B048 = (__int64)boost::system::system_category();
  stru_2A0B050.value = 0;
  stru_2A0B050.name = "StopRelatives";
  dword_2A0B060 = FLog::RegisterFlag("StopRelatives", &stru_2A0B050, FastVarType::FASTVARTYPE_STATIC);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


