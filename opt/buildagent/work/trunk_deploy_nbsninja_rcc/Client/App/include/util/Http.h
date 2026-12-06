// Address: 0xdcacd0 | Name: _ZN3RBX17http_status_errorD2Ev
void __fastcall RBX::http_status_error::~http_status_error(RBX::http_status_error *this)
{
  *(_QWORD *)this = off_2878910;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  std::runtime_error::~runtime_error(this);
}


// Address: 0xdcd690 | Name: _ZN3RBX17http_status_errorD0Ev
void __fastcall RBX::http_status_error::~http_status_error(RBX::http_status_error *this)
{
  *(_QWORD *)this = off_2878910;
  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    operator delete(*((void **)this + 4));
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


// Address: 0x1369d50 | Name: _ZN3RBX4HttpC2ERKS0_
void __fastcall RBX::Http::Http(RBX::Http *this, const RBX::Http *a2)
{
  __m128i v2; // xmm1
  double v3; // xmm0_8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  float v9; // [rsp+Ch] [rbp-2Ch]

  *((_BYTE *)this + 18) = *((_BYTE *)a2 + 18);
  *((_WORD *)this + 8) = *((_WORD *)a2 + 8);
  *(_OWORD *)this = *(_OWORD *)a2;
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)this + 56) = 0;
  v2 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)*((unsigned __int64 *)a2 + 9), (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  v9 = *((float *)a2 + 20);
  v3 = floor((*(double *)_mm_shuffle_epi32(v2, 78).m128i_i64 + *(double *)v2.m128i_i64) / v9) + 1.0;
  v4 = (unsigned int)(int)v3;
  if ( v3 >= 9.223372036854776e18 )
    v4 = (unsigned int)(int)(v3 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v5 = -1;
  if ( v3 < 1.844674407370955e19 )
    v5 = v4;
  if ( v5 >= 5 )
  {
    v7 = (v5 - 1) | ((v5 - 1) >> 1) | (((v5 - 1) | ((v5 - 1) >> 1)) >> 2);
    v8 = v7 | (v7 >> 4) | ((v7 | (v7 >> 4)) >> 8);
    v6 = (v8 | (v8 >> 16) | ((v8 | (v8 >> 16)) >> 32)) + 1;
  }
  else
  {
    v6 = 4;
  }
  *((_QWORD *)this + 8) = v6;
  *((_QWORD *)this + 9) = 0;
  *((float *)this + 20) = v9;
  *(_OWORD *)((char *)this + 88) = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)a2 + 56));
  std::string::basic_string((char *)this + 104, (char *)a2 + 104);
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
}


