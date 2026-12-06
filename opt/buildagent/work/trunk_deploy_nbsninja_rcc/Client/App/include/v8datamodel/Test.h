// Address: 0x1b8c120 | Name: _ZN3RBX14FunctionalTestD2Ev
void __fastcall RBX::FunctionalTest::~FunctionalTest(RBX::FunctionalTest *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2957A40;
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1b8c190 | Name: _ZN3RBX14FunctionalTestD0Ev
void __fastcall RBX::FunctionalTest::~FunctionalTest(RBX::FunctionalTest *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2957A40;
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1b8c240 | Name: _ZNK3RBX14FunctionalTest12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::FunctionalTest::askSetParent(const RBX::FunctionalTest *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1b8e5a0 | Name: _ZN3RBX3Lua14ArgumentParser12parseBracketINSt3__111__wrap_iterIPKcEEN5boost3_bi6bind_tIvPFvPNS3_6vectorINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENSF_ISH_EEEES7_S7_ENS9_5list3INS9_5valueISK_EENS8_3argILi1EEENSQ_ILi2EEEEEEEEET_SV_SV_T0_
std::__wrap_iter<const char *> __fastcall RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(std::vector<std::string> *,std::__wrap_iter<char const*>,std::__wrap_iter<char const*>),boost::_bi::list3<boost::_bi::value<std::vector<std::string> *>,boost::arg<1>,boost::arg<2>>>>(
        std::__wrap_iter<const char *> first,
        std::__wrap_iter<const char *> last,
        boost::_bi::bind_t<void,void (*)(std::vector<std::string> *,std::__wrap_iter<const char *>,std::__wrap_iter<const char *>),boost::_bi::list3<boost::_bi::value<std::vector<std::string> *>,boost::arg<1>,boost::arg<2> > > emit)
{
  void (*f)(std::vector<std::string> *, std::__wrap_iter<const char *>, std::__wrap_iter<const char *>); // r15
  int v4; // eax
  const char *i; // r13
  char v6; // r14
  char v7; // al
  std::__wrap_iter<const char *> v8; // rbp
  char v9; // cl
  const char *v10; // rax
  const char *v11; // rdx
  std::runtime_error *exception; // rbx
  std::vector<std::string> *t; // [rsp+0h] [rbp-38h]

  t = emit.l_.a1_.t_;
  f = emit.f_;
  v4 = *first.__i;
  i = first.__i + 1;
  switch ( v4 )
  {
    case '(':
      v6 = 41;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    case '{':
      v6 = 125;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    case '[':
      v6 = 93;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    default:
      v6 = 0;
      if ( i == last.__i )
        goto LABEL_34;
      break;
  }
  v7 = 1;
LABEL_12:
  v8.__i = i;
  while ( 1 )
  {
    v9 = *v8.__i;
    if ( *v8.__i == v6 )
      return (std::__wrap_iter<const char *>)(v8.__i + 1);
    if ( v9 != 9 && v9 != 32 )
    {
      if ( v9 != 44 )
      {
        if ( v7 )
        {
          i = RBX::Lua::ArgumentParser::parse_arg<std::__wrap_iter<char const*>>(v8, last, v6).__i;
          if ( i != v8.__i )
          {
            v10 = v8.__i;
            v11 = v8.__i;
            do
            {
              if ( *v10 != 9 && *v10 != 32 )
                v11 = v10 + 1;
              ++v10;
            }
            while ( i != v10 );
            if ( v11 != v8.__i )
              ((void (__fastcall *)(std::vector<std::string> *, std::__wrap_iter<const char *>::iterator_type))f)(
                t,
                v8.__i);
          }
          v7 = 0;
          if ( i != last.__i )
            goto LABEL_12;
LABEL_34:
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "Missing closing bracket");
        }
        else
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "argument not separated by comma");
        }
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v7 = 1;
      i = v8.__i + 1;
      if ( v8.__i + 1 == last.__i )
        goto LABEL_34;
      goto LABEL_12;
    }
    if ( last.__i == ++v8.__i )
      goto LABEL_34;
  }
}


// Address: 0x1b8e970 | Name: _ZN3RBX3Lua14ArgumentParser9parse_argINSt3__111__wrap_iterIPKcEEEET_S8_S8_c
std::__wrap_iter<const char *> __fastcall RBX::Lua::ArgumentParser::parse_arg<std::__wrap_iter<char const*>>(
        std::__wrap_iter<const char *> first,
        std::__wrap_iter<const char *> last,
        boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> closing)
{
  char f; // bp
  char v4; // al
  const char *v5; // rax
  const char *v6; // rax
  std::runtime_error *exception; // rbx

  if ( first.__i != last.__i )
  {
    f = (char)closing.f_;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v4 = *first.__i;
          if ( *first.__i == f || v4 == 44 )
            return first;
          if ( v4 <= 39 )
            break;
          if ( v4 != 40 && v4 != 91 )
            goto LABEL_19;
          closing.f_ = RBX::Lua::ArgumentParser::ignore;
          first.__i = RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
                        first,
                        last,
                        closing).__i;
          if ( first.__i == last.__i )
            return last;
        }
        if ( v4 == 34 )
          break;
        if ( v4 == 39 )
        {
          v5 = first.__i + 1;
          if ( first.__i + 1 == last.__i )
            goto LABEL_33;
          while ( 1 )
          {
            closing.l_.gap0 = *((_BYTE *)first.__i + 1);
            if ( closing.l_.gap0 == 92 )
            {
              v5 = first.__i + 2;
              goto LABEL_10;
            }
            if ( closing.l_.gap0 == 39 )
              break;
LABEL_10:
            first.__i = v5++;
            if ( v5 == last.__i )
              goto LABEL_33;
          }
          first.__i += 2;
          if ( first.__i == last.__i )
            return last;
        }
        else
        {
LABEL_19:
          if ( ++first.__i == last.__i )
            return last;
        }
      }
      v6 = first.__i + 1;
      if ( first.__i + 1 == last.__i )
      {
LABEL_33:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Missing string closure");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      while ( 1 )
      {
        closing.l_.gap0 = *((_BYTE *)first.__i + 1);
        if ( closing.l_.gap0 == 92 )
        {
          v6 = first.__i + 2;
          goto LABEL_23;
        }
        if ( closing.l_.gap0 == 34 )
          break;
LABEL_23:
        first.__i = v6++;
        if ( v6 == last.__i )
          goto LABEL_33;
      }
      first.__i += 2;
      if ( first.__i == last.__i )
        return last;
    }
  }
  return first;
}


// Address: 0x1b8eaf0 | Name: _ZN3RBX3Lua14ArgumentParser12parseBracketINSt3__111__wrap_iterIPKcEEN5boost3_bi6bind_tIvPFvvENS9_5list0EEEEET_SF_SF_T0_
std::__wrap_iter<const char *> __fastcall RBX::Lua::ArgumentParser::parseBracket<std::__wrap_iter<char const*>,boost::_bi::bind_t<void,void (*)(void),boost::_bi::list0>>(
        std::__wrap_iter<const char *> first,
        std::__wrap_iter<const char *> last,
        __int128 emit)
{
  void (__fastcall *v3)(std::__wrap_iter<const char *>::iterator_type); // r14
  int v4; // eax
  const char *i; // r12
  unsigned __int8 v6; // bl
  char v7; // al
  std::__wrap_iter<const char *> v8; // rbp
  const char *v9; // rcx
  const char *v10; // rax
  std::runtime_error *exception; // rbx
  boost::_bi::bind_t<void,void (*)(),boost::_bi::list0> v13; // 0:rdx.9

  v3 = (void (__fastcall *)(std::__wrap_iter<const char *>::iterator_type))emit;
  v4 = *first.__i;
  i = first.__i + 1;
  switch ( v4 )
  {
    case '(':
      v6 = 41;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    case '{':
      v6 = 125;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    case '[':
      v6 = 93;
      if ( i == last.__i )
        goto LABEL_34;
      break;
    default:
      v6 = 0;
      if ( i == last.__i )
        goto LABEL_34;
      break;
  }
  v7 = 1;
LABEL_12:
  v8.__i = i;
  while ( 1 )
  {
    v13.l_.gap0 = *v8.__i;
    if ( *v8.__i == v6 )
      return (std::__wrap_iter<const char *>)(v8.__i + 1);
    if ( v13.l_.gap0 != 9 && v13.l_.gap0 != 32 )
    {
      if ( v13.l_.gap0 != 44 )
      {
        if ( v7 )
        {
          v13.f_ = (void (*)(void))v6;
          i = RBX::Lua::ArgumentParser::parse_arg<std::__wrap_iter<char const*>>(v8, last, v13).__i;
          if ( i != v8.__i )
          {
            v9 = v8.__i;
            v10 = v8.__i;
            do
            {
              if ( *v9 != 9 && *v9 != 32 )
                v10 = v9 + 1;
              ++v9;
            }
            while ( i != v9 );
            if ( v10 != v8.__i )
              v3(v8.__i);
          }
          v7 = 0;
          if ( i != last.__i )
            goto LABEL_12;
LABEL_34:
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "Missing closing bracket");
        }
        else
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "argument not separated by comma");
        }
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v7 = 1;
      i = v8.__i + 1;
      if ( v8.__i + 1 == last.__i )
        goto LABEL_34;
      goto LABEL_12;
    }
    if ( last.__i == ++v8.__i )
      goto LABEL_34;
  }
}


// Address: 0x1b8eca0 | Name: _ZN3RBX3Lua14ArgumentParser6ignoreEv
void __cdecl RBX::Lua::ArgumentParser::ignore()
{
  ;
}


