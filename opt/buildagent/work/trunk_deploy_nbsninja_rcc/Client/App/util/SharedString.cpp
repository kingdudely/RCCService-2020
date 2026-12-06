// Address: 0x1311600 | Name: _ZN3RBX12SharedString21getEmptyStringDefaultEv
const boost::flyweights::flyweight<RBX::SharedString::Data,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *__cdecl RBX::SharedString::getEmptyStringDefault()
{
  __int128 v1; // [rsp+0h] [rbp-48h] BYREF
  void *v2; // [rsp+10h] [rbp-38h]
  _BYTE x[32]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+38h] [rbp-10h]

  if ( !(_BYTE)byte_2A16100 && __cxa_guard_acquire(&byte_2A16100) )
  {
    v1 = 0;
    v2 = 0;
    RBX::SharedString::Data::Data((RBX::SharedString::Data *)x, (std::string *)&v1);
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(x);
    if ( (x[16] & 1) != 0 )
      operator delete(ptr);
    if ( (v1 & 1) != 0 )
      operator delete(v2);
    __cxa_atexit(
      (void (*)(void *))boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle,
      &stru_2A160F8,
      &dso_handle);
    __cxa_guard_release(&byte_2A16100);
  }
  return &stru_2A160F8;
}


// Address: 0x1311720 | Name: _ZN3RBX12SharedString4DataC2EONSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::SharedString::Data::Data(RBX::SharedString::Data *this, std::string *contents)
{
  RBX::Crypto::HashMd5 v2; // [rsp+8h] [rbp-20h] BYREF

  *((_QWORD *)this + 4) = *((_QWORD *)contents + 2);
  *((_OWORD *)this + 1) = *(_OWORD *)contents;
  *(_OWORD *)contents = 0;
  *((_QWORD *)contents + 2) = 0;
  RBX::Crypto::HashMd5::HashMd5(&v2);
  RBX::Crypto::Hash::update(&v2, (RBX::SharedString::Data *)((char *)this + 16));
  RBX::Crypto::Hash::result(&v2, (char *)this, 16);
  RBX::Crypto::Hash::~Hash(&v2);
}


// Address: 0x13117f0 | Name: _ZNK3RBX12SharedString4DataltERKS1_
bool __fastcall RBX::SharedString::Data::operator<(
        const RBX::SharedString::Data *this,
        const RBX::SharedString::Data *other)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  _BOOL4 v4; // eax

  v2 = _byteswap_uint64(*(_QWORD *)this);
  v3 = _byteswap_uint64(*(_QWORD *)other);
  if ( v2 == v3
    && (v2 = _byteswap_uint64(*((_QWORD *)this + 1)), v3 = _byteswap_uint64(*((_QWORD *)other + 1)), v2 == v3) )
  {
    LOBYTE(v4) = 0;
  }
  else
  {
    return (2 * (unsigned int)(v2 >= v3) - 1) >> 31;
  }
  return v4;
}


// Address: 0x1311830 | Name: _ZNK3RBX12SharedString4DataeqERKS1_
bool __fastcall RBX::SharedString::Data::operator==(
        const RBX::SharedString::Data *this,
        const RBX::SharedString::Data *other)
{
  return _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)other), _mm_loadu_si128((const __m128i *)this))) == 0xFFFF;
}


// Address: 0x1311850 | Name: _ZNK3RBX12SharedString4DataneERKS1_
bool __fastcall RBX::SharedString::Data::operator!=(
        const RBX::SharedString::Data *this,
        const RBX::SharedString::Data *other)
{
  return _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)other), _mm_loadu_si128((const __m128i *)this))) != 0xFFFF;
}


// Address: 0x1311870 | Name: _ZN3RBX12SharedStringC2EONS0_4DataE
void __fastcall RBX::SharedString::SharedString(RBX::SharedString *this, RBX::SharedString::Data *data)
{
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(data);
}


// Address: 0x1311880 | Name: _ZN3RBX12SharedStringC2Ev
void __fastcall RBX::SharedString::SharedString(RBX::SharedString *this)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax

  RBX::SharedString::getEmptyStringDefault();
  h = stru_2A160F8.h.h;
  this->flyweight = stru_2A160F8;
  _InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
}


// Address: 0x13118a0 | Name: _ZN3RBX12SharedStringC2EONSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::SharedString::SharedString(RBX::SharedString *this, std::string *contents)
{
  _BYTE v2[32]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  RBX::SharedString::Data::Data((RBX::SharedString::Data *)v2, contents);
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(v2);
  if ( (v2[16] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1311900 | Name: _ZN3RBX12SharedString19fromContentsAndHashEONSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKc
RBX::SharedString __fastcall RBX::SharedString::fromContentsAndHash(
        __int64 a1,
        std::string *contents,
        const char *md5Hash)
{
  __int128 v4; // [rsp+0h] [rbp-38h] BYREF
  __int128 v5; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+20h] [rbp-18h]

  ptr = (void *)*((_QWORD *)contents + 2);
  v5 = *(_OWORD *)contents;
  *(_OWORD *)contents = 0;
  *((_QWORD *)contents + 2) = 0;
  v4 = *(_OWORD *)md5Hash;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(&v4);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return (RBX::SharedString)a1;
}


// Address: 0x1311970 | Name: _ZN3RBX12SharedString11setContentsEONSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::SharedString::setContents(RBX::SharedString *this, std::string *contents)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v3; // [rsp+0h] [rbp-48h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v4; // [rsp+8h] [rbp-40h] BYREF
  _BYTE x[32]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  RBX::SharedString::Data::Data((RBX::SharedString::Data *)x, contents);
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(x);
  _InterlockedExchangeAdd((volatile signed __int32 *)v3.h + 10, 1u);
  h = this->flyweight.h.h;
  this->flyweight.h = v3;
  v4.h = h;
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v4);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v3);
  if ( (x[16] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1311a20 | Name: _ZNK3RBX12SharedString23getBase64EncodedMd5HashERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::SharedString::getBase64EncodedMd5Hash(const RBX::SharedString *this, std::string *out)
{
  base64<char,std::char_traits<char> >::lf v2; // cl

  base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::lf>(
    (const char *)this->flyweight.h.h,
    0x10u,
    out,
    v2);
}


// Address: 0x1311aa0 | Name: _ZN3RBX10hash_valueERKNS_12SharedString4DataE
size_t __fastcall RBX::hash_value(const RBX::SharedString::Data *data)
{
  return (*(_QWORD *)data + 2654435769LL)
       ^ (*((_QWORD *)data + 1)
        + ((*(_QWORD *)data + 2654435769LL) << 6)
        + ((unsigned __int64)(*(_QWORD *)data + 2654435769LL) >> 2)
        + 2654435769u);
}


// Address: 0x1312810 | Name: _GLOBAL__sub_I_SharedString.cpp
void __cdecl GLOBAL__sub_I_SharedString_cpp()
{
  qword_2A160E0 = (__int64)boost::system::generic_category();
  qword_2A160E8 = (__int64)boost::system::generic_category();
  qword_2A160F0 = (__int64)boost::system::system_category();
}


