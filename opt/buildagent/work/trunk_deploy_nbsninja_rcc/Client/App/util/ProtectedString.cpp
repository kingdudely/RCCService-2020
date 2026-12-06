// Address: 0x13078f0 | Name: _ZN3RBX15ProtectedString14getEmptyStringEv
const RBX::ProtectedString *__cdecl RBX::ProtectedString::getEmptyString()
{
  if ( !(_BYTE)byte_2A15270 && __cxa_guard_acquire(&byte_2A15270) )
  {
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&unk_2A15230);
    __cxa_atexit((void (*)(void *))RBX::ProtectedString::~ProtectedString, &unk_2A15230, &dso_handle);
    __cxa_guard_release(&byte_2A15270);
  }
  return (const RBX::ProtectedString *)&unk_2A15230;
}


// Address: 0x1307960 | Name: _ZN3RBX15ProtectedStringC2Ev
void __fastcall RBX::ProtectedString::ProtectedString(RBX::ProtectedString *this)
{
  __int128 v1; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  void *v4; // [rsp+30h] [rbp-28h]

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  RBX::SharedString::SharedString((RBX::SharedString *)this + 6);
  RBX::SharedString::SharedString((RBX::SharedString *)this + 7);
  v3 = 0;
  v4 = 0;
  v1 = 0;
  ptr = 0;
  RBX::ProtectedString::setString(this, (const std::string *)&v3, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( (v3 & 1) != 0 )
    operator delete(v4);
}


// Address: 0x1307a60 | Name: _ZN3RBX15ProtectedString9setStringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::ProtectedString::setString(
        RBX::ProtectedString *this,
        const std::string *newSource,
        const std::string *newBytecode)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // r15d
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  size_t v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // r14
  __int64 v15; // rcx

  v6 = (int)newBytecode;
  std::string::operator=((soap *)this, (int)newSource, (int)newBytecode, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 24), v6, v8, v9, v10, v11);
  v12 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( (*(_BYTE *)this & 1) != 0 )
    v12 = *((_QWORD *)this + 1);
  v13 = *(unsigned __int8 *)newSource;
  if ( (v13 & 1) != 0 )
  {
    if ( v12 != *((_QWORD *)newSource + 1) )
      goto LABEL_18;
  }
  else if ( v12 != v13 >> 1 )
  {
    goto LABEL_18;
  }
  if ( (v13 & 1) != 0 )
    v14 = (char *)*((_QWORD *)newSource + 2);
  else
    v14 = (char *)newSource + 1;
  if ( (*(_BYTE *)this & 1) == 0 )
  {
    if ( !v12 )
      return;
    v15 = 0;
    while ( *((_BYTE *)this + v15 + 1) == v14[v15] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)this >> 1 == ++v15 )
        return;
    }
    goto LABEL_18;
  }
  if ( v12 && memcmp(*((const void **)this + 2), v14, v12) )
LABEL_18:
    unk_2A2C87D |= 2u;
}


// Address: 0x1307b20 | Name: _ZN3RBX15ProtectedStringC2ERKS0_
void __fastcall RBX::ProtectedString::ProtectedString(RBX::ProtectedString *this, const RBX::ProtectedString *other)
{
  __int64 v2; // rax
  __int64 v3; // rax

  std::string::basic_string(this, other);
  std::string::basic_string((char *)this + 24, (char *)other + 24);
  v2 = *((_QWORD *)other + 6);
  *((_QWORD *)this + 6) = v2;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 40), 1u);
  v3 = *((_QWORD *)other + 7);
  *((_QWORD *)this + 7) = v3;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 40), 1u);
}


// Address: 0x1307bf0 | Name: _ZN3RBX15ProtectedString17fromTrustedSourceERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::ProtectedString *__fastcall RBX::ProtectedString::fromTrustedSource(
        RBX::ProtectedString *this,
        std::string *newSource)
{
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::ProtectedString::ProtectedString(this);
  v3 = 0;
  ptr = 0;
  RBX::ProtectedString::setString(this, newSource, (const std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1307ca0 | Name: _ZN3RBX15ProtectedString12fromBytecodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::ProtectedString *__fastcall RBX::ProtectedString::fromBytecode(
        RBX::ProtectedString *this,
        std::string *newBytecode)
{
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::ProtectedString::ProtectedString(this);
  v3 = 0;
  ptr = 0;
  RBX::ProtectedString::setString(this, (const std::string *)&v3, newBytecode);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1307d50 | Name: _ZN3RBX15ProtectedString23fromTrustedSharedSourceERKNS_12SharedStringE
RBX::SharedString *__fastcall RBX::ProtectedString::fromTrustedSharedSource(
        RBX::SharedString *this,
        const RBX::SharedString *a2)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v3; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v4; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v5; // rcx
  RBX::SharedString v7; // [rsp+8h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+10h] [rbp-28h] BYREF

  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)this);
  RBX::SharedString::SharedString(&v7);
  h = a2->flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)a2->flyweight.h.h + 10, 1u);
  v3 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = h;
  v8.h = v3;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  v4 = v7.flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)v7.flyweight.h.h + 10, 1u);
  v5 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v4;
  v8.h = v5;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( RBX::SharedString::operator!=(this + 6, a2) )
    unk_2A2C87D |= 2u;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v7.flyweight.h);
  return this;
}


// Address: 0x1307e50 | Name: _ZN3RBX15ProtectedString15setSharedStringERKNS_12SharedStringES3_
void __fastcall RBX::ProtectedString::setSharedString(
        RBX::ProtectedString *this,
        const RBX::SharedString *newSource,
        const RBX::SharedString *newBytecode)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v3; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v6; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v7; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v8; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9[5]; // [rsp+0h] [rbp-28h] BYREF

  v9[0].h = v3;
  h = newSource->flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)newSource->flyweight.h.h + 10, 1u);
  v6 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = h;
  v9[0].h = v6;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v9);
  v7 = newBytecode->flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)newBytecode->flyweight.h.h + 10, 1u);
  v8 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v7;
  v9[0].h = v8;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v9);
  if ( RBX::SharedString::operator!=((const RBX::SharedString *)this + 6, newSource) )
    unk_2A2C87D |= 2u;
}


// Address: 0x1307ed0 | Name: _ZN3RBX15ProtectedString18fromSharedBytecodeERKNS_12SharedStringE
RBX::SharedString *__fastcall RBX::ProtectedString::fromSharedBytecode(
        RBX::SharedString *this,
        const RBX::SharedString *a2)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v3; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v4; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v5; // rcx
  RBX::SharedString other; // [rsp+8h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+10h] [rbp-28h] BYREF

  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)this);
  RBX::SharedString::SharedString(&other);
  h = other.flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)other.flyweight.h.h + 10, 1u);
  v3 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = h;
  v8.h = v3;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  v4 = a2->flyweight.h.h;
  _InterlockedExchangeAdd((volatile signed __int32 *)a2->flyweight.h.h + 10, 1u);
  v5 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v4;
  v8.h = v5;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  if ( RBX::SharedString::operator!=(this + 6, &other) )
    unk_2A2C87D |= 2u;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&other.flyweight.h);
  return this;
}


// Address: 0x1307fd0 | Name: _ZNK3RBX15ProtectedStringeqERKS0_
bool __fastcall RBX::ProtectedString::operator==(const RBX::ProtectedString *this, const RBX::ProtectedString *other)
{
  size_t v4; // rdx
  unsigned __int64 v5; // rsi
  char *v6; // rsi
  const void *v7; // rdi
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  size_t v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // r14
  bool result; // al
  __int64 v14; // rdx

  v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( (*(_BYTE *)this & 1) != 0 )
    v4 = *((_QWORD *)this + 1);
  v5 = *(unsigned __int8 *)other;
  if ( (v5 & 1) != 0 )
  {
    if ( v4 != *((_QWORD *)other + 1) )
      return 0;
  }
  else if ( v4 != v5 >> 1 )
  {
    return 0;
  }
  if ( (v5 & 1) != 0 )
    v6 = (char *)*((_QWORD *)other + 2);
  else
    v6 = (char *)other + 1;
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    v7 = (const void *)*((_QWORD *)this + 2);
    if ( v4 && memcmp(v7, v6, v4) )
      return 0;
  }
  else if ( v4 )
  {
    v8 = 0;
    while ( *((_BYTE *)this + v8 + 1) == v6[v8] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)this >> 1 == ++v8 )
        goto LABEL_19;
    }
    return 0;
  }
LABEL_19:
  v9 = *((_BYTE *)this + 24);
  v10 = (unsigned __int64)v9 >> 1;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)this + 4);
  v11 = *((unsigned __int8 *)other + 24);
  if ( (v11 & 1) == 0 )
  {
    if ( v10 == v11 >> 1 )
      goto LABEL_25;
    return 0;
  }
  if ( v10 != *((_QWORD *)other + 4) )
    return 0;
LABEL_25:
  if ( (v11 & 1) != 0 )
    v12 = (char *)*((_QWORD *)other + 5);
  else
    v12 = (char *)other + 25;
  if ( (v9 & 1) == 0 )
  {
    result = 1;
    if ( !v10 )
      return result;
    v14 = 0;
    while ( *((_BYTE *)this + v14 + 25) == v12[v14] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 24) >> 1 == ++v14 )
        return result;
    }
    return 0;
  }
  return !v10 || memcmp(*((const void **)this + 5), v12, v10) == 0;
}


// Address: 0x1308110 | Name: _ZNK3RBX15ProtectedStringneERKS0_
bool __fastcall RBX::ProtectedString::operator!=(const RBX::ProtectedString *this, const RBX::ProtectedString *other)
{
  return !RBX::ProtectedString::operator==(this, other);
}


// Address: 0x1308120 | Name: _ZN3RBX15ProtectedStringaSERKS0_
RBX::ProtectedString *__fastcall RBX::ProtectedString::operator=(
        RBX::ProtectedString *this,
        const RBX::ProtectedString *other)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9

  std::string::operator=((soap *)this, (int)other, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 24), (_DWORD)other + 24, v6, v7, v8, v9);
  return this;
}


// Address: 0x1308150 | Name: _ZN3RBX15ProtectedStringaSEOS0_
RBX::ProtectedString *__fastcall RBX::ProtectedString::operator=(
        RBX::ProtectedString *this,
        RBX::ProtectedString *other)
{
  _WORD *v2; // r15

  if ( (*(_BYTE *)this & 1) != 0 )
  {
    **((_BYTE **)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
  }
  else
  {
    *(_WORD *)this = 0;
  }
  std::string::reserve(this, 0);
  *((_QWORD *)this + 2) = *((_QWORD *)other + 2);
  *(_OWORD *)this = *(_OWORD *)other;
  *(_OWORD *)other = 0;
  *((_QWORD *)other + 2) = 0;
  v2 = (_WORD *)((char *)this + 24);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    **((_BYTE **)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 24, 0);
  *((_QWORD *)this + 5) = *((_QWORD *)other + 5);
  *(_OWORD *)v2 = *(_OWORD *)((char *)other + 24);
  *(_OWORD *)((char *)other + 24) = 0;
  *((_QWORD *)other + 5) = 0;
  return this;
}


// Address: 0x1308210 | Name: _ZN3RBX10hash_valueERKNS_15ProtectedStringE
size_t __fastcall RBX::hash_value(const RBX::ProtectedString *value)
{
  __int64 v1; // r10
  unsigned __int64 v2; // r9
  char *v3; // r11
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  char *v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rdx

  v1 = 2654435769LL;
  v2 = *(unsigned __int8 *)value;
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)*((_QWORD *)value + 2);
    v4 = *((_QWORD *)value + 1);
  }
  else
  {
    v3 = (char *)value + 1;
    v4 = v2 >> 1;
  }
  v5 = 2654435769LL;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v6 = 0;
    }
    else
    {
      v7 = (v4 & 1) - v4;
      v6 = 0;
      do
      {
        v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
        v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
        v3 += 2;
        v7 += 2LL;
      }
      while ( v7 );
      if ( (v4 & 1) == 0 )
        goto LABEL_11;
    }
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
LABEL_11:
    v5 = v6 + 2654435769u;
  }
  v9 = *((unsigned __int8 *)value + 24);
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)value + 4);
    v11 = (char *)*((_QWORD *)value + 5);
    if ( !v10 )
      return v5 ^ (v1 + (v5 << 6) + (v5 >> 2));
LABEL_16:
    v12 = v10 & 1;
    if ( v10 == 1 )
    {
      v13 = 0;
      if ( !v12 )
        goto LABEL_23;
    }
    else
    {
      v14 = v12 - v10;
      v13 = 0;
      do
      {
        v15 = v13 ^ (*v11 + (v13 >> 2) + (v13 << 6) + 2654435769u);
        v13 = v15 ^ (v11[1] + (v15 >> 2) + (v15 << 6) + 2654435769u);
        v11 += 2;
        v14 += 2LL;
      }
      while ( v14 );
      if ( !v12 )
        goto LABEL_23;
    }
    v13 ^= (v13 << 6) + 2654435769u + (v13 >> 2) + *v11;
LABEL_23:
    v1 = v13 + 2654435769u;
    return v5 ^ (v1 + (v5 << 6) + (v5 >> 2));
  }
  v11 = (char *)value + 25;
  v10 = v9 >> 1;
  if ( v10 )
    goto LABEL_16;
  return v5 ^ (v1 + (v5 << 6) + (v5 >> 2));
}


// Address: 0x13083b0 | Name: _ZNK16XmlNameValuePair8getValueIN3RBX15ProtectedStringEEEbRT_
bool __fastcall XmlNameValuePair::getValue<RBX::ProtectedString>(
        const XmlNameValuePair *this,
        RBX::ProtectedString *value)
{
  bool v2; // bl
  int v4[4]; // [rsp+0h] [rbp-68h] BYREF
  void *v5; // [rsp+10h] [rbp-58h]
  _BYTE v6[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v7; // [rsp+30h] [rbp-38h]
  char v8; // [rsp+38h] [rbp-30h]
  void *ptr; // [rsp+48h] [rbp-20h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10; // [rsp+50h] [rbp-18h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v11; // [rsp+58h] [rbp-10h] BYREF

  *(_OWORD *)v4 = 0;
  v5 = 0;
  if ( !XmlNameValuePair::getValue(this, (std::string *)v4) )
  {
    v2 = 0;
    if ( (v4[0] & 1) == 0 )
      return v2;
LABEL_9:
    operator delete(v5);
    return v2;
  }
  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v6, (std::string *)v4);
  RBX::ProtectedString::operator=(value, (RBX::ProtectedString *)v6);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v11);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v10);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  v2 = 1;
  if ( (v4[0] & 1) != 0 )
    goto LABEL_9;
  return v2;
}


// Address: 0x1308470 | Name: _ZN3RBX15StringConverterINS_15ProtectedStringEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::ProtectedString>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1308480 | Name: _ZN3RBX15StringConverterINS_15ProtectedStringEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::ProtectedString>::convertToValue(
        const std::string *text,
        RBX::ProtectedString *value)
{
  _BYTE v3[16]; // [rsp+8h] [rbp-50h] BYREF
  void *v4; // [rsp+18h] [rbp-40h]
  char v5; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v7; // [rsp+38h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+40h] [rbp-18h] BYREF

  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v3, text);
  RBX::ProtectedString::operator=(value, (RBX::ProtectedString *)v3);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v7);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return 1;
}


// Address: 0x13084f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15ProtectedStringEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ProtectedString>()
{
  if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15278,
      "ProtectedString",
      RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
      0,
      0,
      0);
    stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
    __cxa_guard_release(&byte_2A152B0);
  }
  return &stru_2A15278;
}


// Address: 0x1308590 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  _BYTE v5[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v6; // [rsp+18h] [rbp-50h]
  char v7; // [rsp+20h] [rbp-48h]
  void *ptr; // [rsp+30h] [rbp-38h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+38h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10; // [rsp+40h] [rbp-28h] BYREF

  if ( !XmlElement::isXsiNil(element) )
  {
    RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v5);
    if ( XmlNameValuePair::getValue<RBX::ProtectedString>(&element->XmlNameValuePair, (RBX::ProtectedString *)v5) )
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        this->getset.__ptr_.__value_,
        instance,
        v5);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v10);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    if ( (v5[0] & 1) != 0 )
      operator delete(v6);
  }
}


// Address: 0x1308680 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  void *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _BYTE v7[16]; // [rsp+18h] [rbp-50h] BYREF
  void *v8; // [rsp+28h] [rbp-40h]
  char v9; // [rsp+30h] [rbp-38h]
  void *v10; // [rsp+40h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v11; // [rsp+48h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v12; // [rsp+50h] [rbp-18h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v7,
    this->getset.__ptr_.__value_,
    instance);
  std::string::basic_string(v5, v7);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v4 = operator new(0x18u);
  std::string::basic_string(v4, v5);
  element->int64Value = (int64_t)v4;
  *(_DWORD *)element->gap8 = 2;
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v12);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v11);
  if ( (v9 & 1) != 0 )
    operator delete(v10);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x13087a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_15ProtectedStringEEERT_v
RBX::ProtectedString *__fastcall RBX::Reflection::Variant::convert<RBX::ProtectedString>(
        RBX::Reflection::Variant *this)
{
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v2; // rbx
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  void *holder; // r14
  const rbx::implementation::type_holder *v8; // rax

  type = this->_type;
  if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
  {
    v2 = this->_type;
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v2 )
      RBX::throw_runtime_error("Variant cast failed");
    holder = (void *)this->value.holder;
    if ( holder )
      holder = this->value.data;
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v8 = this->value.holder;
    if ( v8 == (const rbx::implementation::type_holder *)&xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)this->value.data, (int)holder, v3, v4, v5, v6);
    }
    else
    {
      if ( v8 )
      {
        v8->destruct(this->value.data);
        this->value.holder = 0;
      }
      std::string::basic_string(this->value.data, holder);
      this->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
    }
    if ( !(_BYTE)byte_2A152B0 && __cxa_guard_acquire(&byte_2A152B0) )
    {
      RBX::Reflection::Type::Type(
        &stru_2A15278,
        "ProtectedString",
        RBX::Reflection::ReflectionType::ReflectionType_ProtectedString,
        0,
        0,
        0);
      stru_2A15278._vptr$Descriptor = (int (**)(void))&off_28A79B0;
      __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15278, &dso_handle);
      __cxa_guard_release(&byte_2A152B0);
    }
    this->_type = &stru_2A15278;
  }
  return RBX::Reflection::Variant::genericConvert<RBX::ProtectedString>(this);
}


// Address: 0x1308930 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  unsigned __int64 v2; // rbx
  int v3; // ebx
  _BYTE v5[8]; // [rsp+0h] [rbp-48h] BYREF
  int v6; // [rsp+8h] [rbp-40h]
  void *v7; // [rsp+10h] [rbp-38h]
  char v8; // [rsp+18h] [rbp-30h]
  void *ptr; // [rsp+28h] [rbp-20h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10; // [rsp+30h] [rbp-18h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v11; // [rsp+38h] [rbp-10h] BYREF

  (*((void (__fastcall **)(_BYTE *, RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v5,
    this->getset.__ptr_.__value_,
    instance);
  if ( (v5[0] & 1) != 0 )
    LODWORD(v2) = v6;
  else
    v2 = (unsigned __int64)v5[0] >> 1;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v11);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v10);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  v3 = v2 + 64;
  if ( (v5[0] & 1) != 0 )
    operator delete(v7);
  return v3;
}


// Address: 0x13089a0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this)
{
  return 1;
}


// Address: 0x13089b0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::getStringValue(
        __int64 a1,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+8h] [rbp-50h] BYREF
  void *v4; // [rsp+18h] [rbp-40h]
  char v5; // [rsp+20h] [rbp-38h]
  void *ptr; // [rsp+30h] [rbp-28h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v7; // [rsp+38h] [rbp-20h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+40h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_BYTE *))(**(_QWORD **)(a2 + 80) + 32LL))(v3);
  std::string::basic_string(a1, v3);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v7);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return a1;
}


// Address: 0x1308a70 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_15ProtectedStringEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  _BYTE v5[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v6; // [rsp+18h] [rbp-50h]
  char v7; // [rsp+20h] [rbp-48h]
  void *ptr; // [rsp+30h] [rbp-38h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+38h] [rbp-30h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v10; // [rsp+40h] [rbp-28h] BYREF

  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)v5);
  RBX::StringConverter<RBX::ProtectedString>::convertToValue(text, (RBX::ProtectedString *)v5);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::ProtectedString>::GetSet *, RBX::Reflection::DescribedBase *, _BYTE *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    v5);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v10);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
  return 1;
}


// Address: 0x1309020 | Name: _GLOBAL__sub_I_ProtectedString.cpp
void __cdecl GLOBAL__sub_I_ProtectedString_cpp()
{
  qword_2A15218 = (__int64)boost::system::generic_category();
  qword_2A15220 = (__int64)boost::system::generic_category();
  qword_2A15228 = (__int64)boost::system::system_category();
}


