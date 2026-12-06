// Address: 0x25b3a40 | Name: _ZNK3web4http12http_headers12content_typeEv
web::http::http_headers *__fastcall web::http::http_headers::content_type(
        web::http::http_headers *this,
        const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *a2)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v2; // rax
  int v3; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v4; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v5; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v6; // r9

  *(_OWORD *)&this->m_headers.__tree_.__begin_node_ = 0;
  this->m_headers.__tree_.__pair3_.__value_ = 0;
  v2.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                a2,
                (const std::string *)&xmmword_2B11DD0).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &a2->__pair1_ )
    std::string::operator=((soap *)this, LODWORD(v2.__ptr_) + 56, v3, v4.__ptr_, (size_t)v5.__ptr_, v6.__ptr_);
  return this;
}


// Address: 0x25b3ab0 | Name: _ZN3web4http12http_headers16set_content_typeENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
std::__tree_node_base<void *> *__fastcall web::http::http_headers::set_content_type(
        std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *a1,
        __int64 a2)
{
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v3; // rbx
  std::__tree_node_base<void *> *result; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-20h] BYREF
  std::tuple<const std::string &> v6; // [rsp+10h] [rbp-18h] BYREF

  v6.__base_.__value_ = (const std::string *)&xmmword_2B11DD0;
  ptr = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          a1,
          (const std::string *)&xmmword_2B11DD0,
          &stru_5D2BE3,
          &v6,
          &__args).first.__ptr_;
  v3 = ptr + 7;
  if ( ((__int64)ptr[7].__left_ & 1) != 0 )
  {
    LOBYTE(ptr[9].__left_->__left_) = 0;
    ptr[8].__left_ = 0;
  }
  else
  {
    LOWORD(v3->__left_) = 0;
  }
  std::string::reserve(&ptr[7], 0);
  result = *(std::__tree_node_base<void *> **)(a2 + 16);
  v3[2].__left_ = result;
  *(_OWORD *)&v3->__left_ = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  return result;
}


// Address: 0x25b3b40 | Name: _ZNK3web4http12http_headers13cache_controlEv
web::http::http_headers *__fastcall web::http::http_headers::cache_control(
        web::http::http_headers *this,
        const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *a2)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v2; // rax
  int v3; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v4; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v5; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v6; // r9

  *(_OWORD *)&this->m_headers.__tree_.__begin_node_ = 0;
  this->m_headers.__tree_.__pair3_.__value_ = 0;
  v2.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                a2,
                (const std::string *)&xmmword_2B11DE8).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &a2->__pair1_ )
    std::string::operator=((soap *)this, LODWORD(v2.__ptr_) + 56, v3, v4.__ptr_, (size_t)v5.__ptr_, v6.__ptr_);
  return this;
}


// Address: 0x25b3bb0 | Name: _ZN3web4http12http_headers17set_cache_controlENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::http::http_headers::set_cache_control(web::http::http_headers *a1, const std::string *a2)
{
  web::http::http_headers::add<std::string>(a1, &xmmword_2B11DE8, a2);
}


// Address: 0x25b3bd0 | Name: _ZNK3web4http12http_headers4dateEv
web::http::http_headers *__fastcall web::http::http_headers::date(
        web::http::http_headers *this,
        const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *a2)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v2; // rax
  int v3; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v4; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v5; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v6; // r9

  *(_OWORD *)&this->m_headers.__tree_.__begin_node_ = 0;
  this->m_headers.__tree_.__pair3_.__value_ = 0;
  v2.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                a2,
                (const std::string *)&xmmword_2B11E00).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &a2->__pair1_ )
    std::string::operator=((soap *)this, LODWORD(v2.__ptr_) + 56, v3, v4.__ptr_, (size_t)v5.__ptr_, v6.__ptr_);
  return this;
}


// Address: 0x25b3c40 | Name: _ZN3web4http12http_headers8set_dateERKN7utility8datetimeE
void __fastcall web::http::http_headers::set_date(web::http::http_headers *this, const utility::datetime *date)
{
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v3; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-30h] BYREF
  std::tuple<const std::string &> v5; // [rsp+10h] [rbp-28h] BYREF
  utility::datetime v6[2]; // [rsp+18h] [rbp-20h] BYREF
  std::__tree_node_base<void *> *v7; // [rsp+28h] [rbp-10h]

  utility::datetime::to_string(v6, (utility::datetime::date_format)date);
  v5.__base_.__value_ = (const std::string *)&xmmword_2B11E00;
  ptr = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->m_headers.__tree_,
          (const std::string *)&xmmword_2B11E00,
          &stru_5D2BE3,
          &v5,
          &__args).first.__ptr_;
  v3 = ptr + 7;
  if ( ((__int64)ptr[7].__left_ & 1) != 0 )
  {
    LOBYTE(ptr[9].__left_->__left_) = 0;
    ptr[8].__left_ = 0;
  }
  else
  {
    LOWORD(v3->__left_) = 0;
  }
  std::string::reserve(&ptr[7], 0);
  v3[2].__left_ = v7;
  *(_OWORD *)&v3->__left_ = *(_OWORD *)&v6[0].m_interval;
}


// Address: 0x25b3cf0 | Name: _ZNK3web4http12http_headers14content_lengthEv
utility::size64_t __fastcall web::http::http_headers::content_length(const web::http::http_headers *this)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v1; // rax
  unsigned __int64 ref; // [rsp+8h] [rbp-10h] BYREF

  ref = 0;
  v1.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &this->m_headers.__tree_,
                (const std::string *)&byte_2B11E18).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v1.__ptr_ == &this->m_headers.__tree_.__pair1_ )
    return 0;
  web::http::http_headers::bind_impl<unsigned long>(this, &v1.__ptr_[7], &ref);
  return ref;
}


// Address: 0x25b3d40 | Name: _ZN3web4http12http_headers18set_content_lengthEm
void __fastcall web::http::http_headers::set_content_length(web::http::http_headers *this, utility::size64_t length)
{
  __int64 v2; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v4; // rbx
  std::tuple<> v5; // [rsp+0h] [rbp-38h] BYREF
  utility::size64_t v6; // [rsp+8h] [rbp-30h] BYREF
  std::tuple<const std::string &> __args; // [rsp+10h] [rbp-28h] BYREF
  __int128 v8; // [rsp+18h] [rbp-20h] BYREF
  std::__tree_node_base<void *> *v9; // [rsp+28h] [rbp-10h]

  v6 = length;
  v2 = std::locale::classic((std::locale *)this);
  utility::conversions::print_string<unsigned long>(&v8, &v6, v2);
  __args.__base_.__value_ = (const std::string *)&byte_2B11E18;
  ptr = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->m_headers.__tree_,
          (const std::string *)&byte_2B11E18,
          &stru_5D2BE3,
          &__args,
          &v5).first.__ptr_;
  v4 = ptr + 7;
  if ( ((__int64)ptr[7].__left_ & 1) != 0 )
  {
    LOBYTE(ptr[9].__left_->__left_) = 0;
    ptr[8].__left_ = 0;
  }
  else
  {
    LOWORD(v4->__left_) = 0;
  }
  std::string::reserve(&ptr[7], 0);
  v4[2].__left_ = v9;
  *(_OWORD *)&v4->__left_ = v8;
}


// Address: 0x25b3df0 | Name: _ZN3web4http7details13http_msg_baseC2Ev
void __fastcall web::http::details::http_msg_base::http_msg_base(web::http::details::http_msg_base *this)
{
  _OWORD *v1; // rax

  this->_vptr$http_msg_base = (int (**)(void))off_29BFAF0;
  *(_OWORD *)&this->m_headers.m_headers.__tree_.__pair1_.__value_.__left_ = 0;
  this->m_outStream = 0;
  this->m_inStream = 0;
  this->m_headers.m_headers.__tree_.__begin_node_ = &this->m_headers.m_headers.__tree_.__pair1_.__value_;
  this->m_default_outstream = 0;
  v1 = operator new(0x78u);
  *(_OWORD *)((char *)v1 + 8) = 0;
  *(_QWORD *)v1 = off_29BE0F8;
  *(_OWORD *)((char *)v1 + 72) = 0;
  *(_OWORD *)((char *)v1 + 56) = 0;
  *(_OWORD *)((char *)v1 + 40) = 0;
  *(_OWORD *)((char *)v1 + 24) = 0;
  v1[6] = 0;
  *((_WORD *)v1 + 56) = 0;
  this->m_data_available._M_Impl.__ptr_ = (char *)v1 + 24;
  this->m_data_available._M_Impl.__cntrl_ = (std::__shared_weak_count *)v1;
}


// Address: 0x25b3ee0 | Name: _ZN3web4http7details13http_msg_base24_prepare_to_receive_dataEv
void __fastcall web::http::details::http_msg_base::_prepare_to_receive_data(web::http::details::http_msg_base *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *ptr; // rax
  char *v2; // rbx
  Concurrency::streams::basic_ostream<unsigned char> v3; // rax
  volatile signed __int64 *cntrl; // rbx
  Concurrency::streams::basic_istream<unsigned char> v5; // rax
  volatile signed __int64 *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *v8; // [rsp+8h] [rbp-50h]
  volatile signed __int64 *v9; // [rsp+10h] [rbp-48h]
  Concurrency::streams::streambuf<unsigned char>_0 v10; // [rsp+18h] [rbp-40h] BYREF

  ptr = this->m_outStream.m_helper.__ptr_;
  if ( !ptr || !ptr->m_buffer.m_buffer.__ptr_ )
  {
    v2 = (char *)operator new(0x100u);
    *(_OWORD *)(v2 + 8) = 0;
    *(_QWORD *)v2 = off_29C00A8;
    *((_QWORD *)v2 + 6) = 0;
    *((_DWORD *)v2 + 14) = 257;
    *((_QWORD *)v2 + 3) = &off_29C00F8;
    *((_QWORD *)v2 + 8) = 512;
    *(_OWORD *)(v2 + 232) = 0;
    *(_OWORD *)(v2 + 216) = 0;
    *(_OWORD *)(v2 + 200) = 0;
    *(_OWORD *)(v2 + 184) = 0;
    *(_OWORD *)(v2 + 168) = 0;
    *(_OWORD *)(v2 + 152) = 0;
    *(_OWORD *)(v2 + 136) = 0;
    *(_OWORD *)(v2 + 120) = 0;
    *(_OWORD *)(v2 + 104) = 0;
    *(_OWORD *)(v2 + 88) = 0;
    *(_OWORD *)(v2 + 72) = 0;
    *((_QWORD *)v2 + 31) = 0;
    _InterlockedAdd64((volatile signed __int64 *)v2 + 1, 1u);
    _InterlockedAdd64((volatile signed __int64 *)v2 + 2, 1u);
    *((_QWORD *)v2 + 4) = v2 + 24;
    *((_QWORD *)v2 + 5) = v2;
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
    v10._vptr$basic_streambuf = (int (**)(void))&buffer;
    v10.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)(v2 + 24);
    v10.m_buffer.__cntrl_ = (std::__shared_weak_count *)v2;
    _InterlockedAdd64((volatile signed __int64 *)v2 + 1, 1u);
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v2 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v2);
    }
    v10._vptr$basic_streambuf = (int (**)(void))&off_29BFF68;
    v3 = Concurrency::streams::streambuf<unsigned char>::create_ostream(&v10);
    if ( v9 )
      _InterlockedAdd64(v9 + 1, 1u);
    this->m_outStream.m_helper.__ptr_ = v8;
    cntrl = (volatile signed __int64 *)this->m_outStream.m_helper.__cntrl_;
    this->m_outStream.m_helper.__cntrl_ = (std::__shared_weak_count *)v9;
    if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::streambuf<unsigned char>_0 *, std::__shared_weak_count *))(*cntrl + 16))(
        cntrl,
        &v10,
        v3.m_helper.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    }
    this->m_default_outstream = 1;
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::streambuf<unsigned char>_0 *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        &v10,
        v3.m_helper.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    v5 = Concurrency::streams::streambuf<unsigned char>::create_istream(&v10);
    if ( v9 )
      _InterlockedAdd64(v9 + 1, 1u);
    this->m_inStream.m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *)v8;
    v6 = (volatile signed __int64 *)this->m_inStream.m_helper.__cntrl_;
    this->m_inStream.m_helper.__cntrl_ = (std::__shared_weak_count *)v9;
    if ( v6 && !_InterlockedExchangeAdd64(v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::streambuf<unsigned char>_0 *, std::__shared_weak_count *))(*v6 + 16))(
        v6,
        &v10,
        v5.m_helper.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v6);
    }
    if ( v9 && !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::streambuf<unsigned char>_0 *, std::__shared_weak_count *))(*v9 + 16))(
        v9,
        &v10,
        v5.m_helper.__cntrl_);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
    v10._vptr$basic_streambuf = (int (**)(void))&buffer;
    v7 = v10.m_buffer.__cntrl_;
    if ( v10.m_buffer.__cntrl_ )
    {
      if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v10.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::streambuf<unsigned char>_0 *, std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(
          v7,
          &v10,
          v5.m_helper.__cntrl_);
        std::__shared_weak_count::__release_weak(v7);
      }
    }
  }
}


// Address: 0x25b41c0 | Name: _ZN3web4http7details13http_msg_base19_get_content_lengthEv
size_t __fastcall web::http::details::http_msg_base::_get_content_length(web::http::details::http_msg_base *this)
{
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v1; // rax
  web::http::http_headers *p_m_headers; // r14
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v3; // rax
  unsigned __int64 left_low; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r15
  size_t v6; // rbx
  bool v7; // bp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v8; // rax
  int v9; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v10; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v11; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v12; // r9
  unsigned __int64 ref; // [rsp+8h] [rbp-40h] BYREF
  __int128 v15; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  v1 = this->m_inStream.m_helper.__ptr_;
  if ( !v1 || !v1->m_buffer.m_buffer.__ptr_ )
    return 0;
  ref = 0;
  v15 = 0;
  ptr = 0;
  p_m_headers = &this->m_headers;
  v3.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &this->m_headers.m_headers.__tree_,
                (const std::string *)&byte_2B11E18).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ == &this->m_headers.m_headers.__tree_.__pair1_ )
  {
    v7 = 0;
  }
  else
  {
    left_low = LOBYTE(v3.__ptr_[7].__left_);
    if ( (left_low & 1) != 0 )
      left = v3.__ptr_[8].__left_;
    else
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
    v7 = web::http::http_headers::bind_impl<unsigned long>(p_m_headers, &v3.__ptr_[7], &ref) || left == 0;
  }
  v8.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &p_m_headers->m_headers.__tree_,
                (const std::string *)&xmmword_2B11E30).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8.__ptr_ == &this->m_headers.m_headers.__tree_.__pair1_ )
  {
    if ( v7 )
    {
      v6 = ref;
      if ( (v15 & 1) == 0 )
        return v6;
      goto LABEL_13;
    }
    v6 = -1;
    web::http::http_headers::add<char [8]>(p_m_headers, &xmmword_2B11E30, (const char (*)[8])"chunked");
  }
  else
  {
    v6 = -1;
    std::string::operator=((soap *)&v15, LODWORD(v8.__ptr_) + 56, v9, v10.__ptr_, (size_t)v11.__ptr_, v12.__ptr_);
  }
  if ( (v15 & 1) != 0 )
LABEL_13:
    operator delete(ptr);
  return v6;
}


// Address: 0x25b42f0 | Name: _ZN3web4http7details13http_msg_base9_completeEmRKSt13exception_ptr
void __fastcall web::http::details::http_msg_base::_complete(
        web::http::details::http_msg_base *this,
        utility::size64_t body_size,
        const std::exception_ptr *exceptionPtr)
{
  void *v6; // rdi
  std::__shared_weak_count *cntrl; // rbx
  void *v8; // rbx
  std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *v9; // rax
  Concurrency::streams::ostream *p_m_outStream; // rsi
  pplx::task<void> v11; // rax
  Concurrency::streams::basic_ostream<unsigned char> v12; // xmm0
  volatile signed __int64 *v13; // rbx
  std::__shared_weak_count *v14; // rbx
  volatile signed __int64 *v15; // rax
  Concurrency::streams::ostream *v16; // rsi
  pplx::task<void> v17; // rax
  Concurrency::streams::basic_ostream<unsigned char> v18; // xmm0
  volatile signed __int64 *v19; // rbx
  std::__shared_weak_count *v20; // rbx
  std::__shared_weak_count *v21; // rax
  volatile signed __int64 *v22; // rbx
  std::__shared_weak_count *v23; // rdx
  std::__shared_weak_count *v24; // rbx
  Concurrency::streams::basic_ostream<unsigned char> v25; // [rsp+0h] [rbp-158h] BYREF
  std::exception_ptr v26; // [rsp+10h] [rbp-148h] BYREF
  std::__shared_weak_count *v27; // [rsp+18h] [rbp-140h]
  std::__shared_weak_count *v28; // [rsp+20h] [rbp-138h]
  std::exception_ptr v29; // [rsp+28h] [rbp-130h] BYREF
  __m128 v30; // [rsp+30h] [rbp-128h]
  web::http::inline_continuation v31; // [rsp+40h] [rbp-118h] BYREF
  web::http::inline_continuation v32; // [rsp+80h] [rbp-D8h] BYREF
  Concurrency::streams::basic_ostream<unsigned char> v33; // [rsp+C0h] [rbp-98h] BYREF
  std::__shared_weak_count *v34; // [rsp+D0h] [rbp-88h] BYREF
  std::exception_ptr v35; // [rsp+D8h] [rbp-80h] BYREF
  Concurrency::streams::basic_ostream<unsigned char> *v36; // [rsp+E0h] [rbp-78h]
  char v37; // [rsp+E8h] [rbp-70h]
  void *ptr[2]; // [rsp+F0h] [rbp-68h]
  __int128 v39; // [rsp+100h] [rbp-58h]
  __int16 v40; // [rsp+110h] [rbp-48h]
  unsigned __int64 v41; // [rsp+120h] [rbp-38h]

  v41 = __readfsqword(0x28u);
  pplx::get_ambient_scheduler();
  v33 = (Concurrency::streams::basic_ostream<unsigned char>)v30;
  _mm_storel_ps((double *)&v34, v30);
  v35.__ptr_ = 0;
  v37 = 0;
  v39 = 0;
  *(_OWORD *)ptr = 0;
  v40 = 0;
  pplx::task_from_result((pplx::task<void> *)&v25, (const pplx::task_options *)&v33);
  if ( ptr[1] )
  {
    *(void **)&v39 = ptr[1];
    operator delete(ptr[1]);
  }
  v6 = v35.__ptr_;
  if ( v35.__ptr_ && !_InterlockedSub64((volatile signed __int64 *)v35.__ptr_ + 1, 1u) )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  v35.__ptr_ = 0;
  cntrl = v33.m_helper.__cntrl_;
  if ( v33.m_helper.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v33.m_helper.__ptr_ = 0;
  v8 = exceptionPtr->__ptr_;
  std::exception_ptr::~exception_ptr((std::exception_ptr *)&v33);
  if ( v8 )
  {
    v9 = this->m_outStream.m_helper.__ptr_;
    if ( v9 && v9->m_buffer.m_buffer.__ptr_ )
    {
      std::exception_ptr::exception_ptr(&v26, exceptionPtr);
      p_m_outStream = &this->m_outStream;
      v11 = Concurrency::streams::basic_ostream<unsigned char>::close(&v33, (std::exception_ptr)&this->m_outStream);
      v12 = v33;
      v33 = 0;
      v13 = (volatile signed __int64 *)v25.m_helper.__cntrl_;
      v25 = v12;
      if ( v13 && !_InterlockedExchangeAdd64(v13 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::ostream *, std::__shared_weak_count *))(*v13 + 16))(
          v13,
          p_m_outStream,
          v11._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v13);
      }
      v14 = v33.m_helper.__cntrl_;
      if ( v33.m_helper.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::ostream *, std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(
          v14,
          p_m_outStream,
          v11._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v14);
      }
      std::exception_ptr::~exception_ptr(&v26);
    }
    v27 = (std::__shared_weak_count *)this->m_data_available._M_Impl.__ptr_;
    v15 = (volatile signed __int64 *)this->m_data_available._M_Impl.__cntrl_;
    v28 = (std::__shared_weak_count *)v15;
    if ( v15 )
      _InterlockedAdd64(v15 + 1, 1u);
    std::exception_ptr::exception_ptr(&v29, exceptionPtr);
    v36 = 0;
    v33.m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *)&off_29BFCD8;
    v33.m_helper.__cntrl_ = v27;
    v34 = v28;
    if ( v28 )
      _InterlockedAdd64((volatile signed __int64 *)v28 + 1, 1u);
    std::exception_ptr::exception_ptr(&v35, &v29);
    v36 = &v33;
    v31.m_prev = (pplx::task<void> *)&v25;
    v31.m_next.__f_ = (std::function<void (pplx::task<void>)>::__base *)&v31.m_next;
    ((void (__fastcall *)(Concurrency::streams::basic_ostream<unsigned char> *))v33.m_helper.__ptr_[1].m_buffer._vptr$basic_streambuf)(&v33);
    web::http::inline_continuation::~inline_continuation(&v31);
    if ( &v33 == v36 )
    {
      ((void (__fastcall *)(Concurrency::streams::basic_ostream<unsigned char> *))v36->m_helper.__ptr_[1].m_buffer.m_buffer.__ptr_)(v36);
    }
    else if ( v36 )
    {
      ((void (__fastcall *)(Concurrency::streams::basic_ostream<unsigned char> *))v36->m_helper.__ptr_[1].m_buffer.m_buffer.__cntrl_)(v36);
    }
    std::exception_ptr::~exception_ptr(&v29);
    v22 = (volatile signed __int64 *)v28;
  }
  else
  {
    if ( this->m_default_outstream )
    {
      v16 = &this->m_outStream;
      v17 = Concurrency::streams::basic_ostream<unsigned char>::close(&this->m_outStream);
      v18 = v33;
      v33 = 0;
      v19 = (volatile signed __int64 *)v25.m_helper.__cntrl_;
      v25 = v18;
      if ( v19 && !_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(volatile signed __int64 *, Concurrency::streams::ostream *, std::__shared_weak_count *))(*v19 + 16))(
          v19,
          v16,
          v17._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v19);
      }
      v20 = v33.m_helper.__cntrl_;
      if ( v33.m_helper.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v33.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *, Concurrency::streams::ostream *, std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(
          v20,
          v16,
          v17._M_unitTask._M_Impl.__cntrl_);
        std::__shared_weak_count::__release_weak(v20);
      }
    }
    v21 = (std::__shared_weak_count *)this->m_data_available._M_Impl.__ptr_;
    v22 = (volatile signed __int64 *)this->m_data_available._M_Impl.__cntrl_;
    if ( v22 )
      _InterlockedAdd64(v22 + 1, 1u);
    v36 = 0;
    v33.m_helper.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_ostream_helper<unsigned char> >::element_type *)&off_29BFB30;
    v33.m_helper.__cntrl_ = v21;
    v34 = (std::__shared_weak_count *)v22;
    if ( v22 )
    {
      _InterlockedAdd64(v22 + 1, 1u);
      v21 = v33.m_helper.__cntrl_;
      v23 = v34;
    }
    else
    {
      v23 = 0;
    }
    v35.__ptr_ = (void *)body_size;
    v36 = &v33;
    v32.m_prev = (pplx::task<void> *)&v25;
    v32.m_next.__f_ = (std::function<void (pplx::task<void>)>::__base *)&v32.m_next;
    *(_QWORD *)v32.m_next.__buf_.__lx = &off_29BFB30;
    *(_QWORD *)&v32.m_next.__buf_.__lx[8] = v21;
    *(_QWORD *)&v32.m_next.__buf_.__lx[16] = v23;
    if ( v23 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v23 + 1, 1u);
      body_size = (utility::size64_t)v35.__ptr_;
    }
    *(_QWORD *)&v32.m_next.__buf_.__lx[24] = body_size;
    web::http::inline_continuation::~inline_continuation(&v32);
    if ( &v33 == v36 )
    {
      ((void (__fastcall *)(Concurrency::streams::basic_ostream<unsigned char> *))v36->m_helper.__ptr_[1].m_buffer.m_buffer.__ptr_)(v36);
      if ( !v22 )
        goto LABEL_42;
      goto LABEL_40;
    }
    if ( v36 )
    {
      ((void (__fastcall *)(Concurrency::streams::basic_ostream<unsigned char> *))v36->m_helper.__ptr_[1].m_buffer.m_buffer.__cntrl_)(v36);
      if ( !v22 )
        goto LABEL_42;
      goto LABEL_40;
    }
  }
  if ( !v22 )
    goto LABEL_42;
LABEL_40:
  if ( !_InterlockedExchangeAdd64(v22 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v22 + 16))(v22);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v22);
  }
LABEL_42:
  v24 = v25.m_helper.__cntrl_;
  if ( v25.m_helper.__cntrl_ )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v25.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v24 + 16LL))(v24);
      std::__shared_weak_count::__release_weak(v24);
    }
  }
}


// Address: 0x25b48f0 | Name: _ZN3web4http7details13http_msg_base28parse_and_check_content_typeEbRKNSt3__18functionIFbRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEE
__int64 __fastcall web::http::details::http_msg_base::parse_and_check_content_type(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 v4; // rax
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v8; // rax
  int v9; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v10; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v11; // r9
  __int64 v12; // rbx
  std::__shared_weak_count *cntrl; // rbp
  __int64 v14; // rdi
  web::http::http_exception *exception; // r14
  std::logic_error *v17; // rbp
  _QWORD *v18; // rax
  web::http::http_exception *v19; // r14
  Concurrency::streams::streambuf<unsigned char>_0 v20; // [rsp+0h] [rbp-78h] BYREF
  __int128 v21; // [rsp+20h] [rbp-58h] BYREF
  void *v22; // [rsp+30h] [rbp-48h]
  __int128 v23; // [rsp+40h] [rbp-38h] BYREF
  void *v24; // [rsp+50h] [rbp-28h]

  v4 = *(_QWORD *)(a2 + 8);
  if ( !v4 || !*(_QWORD *)(v4 + 8) )
  {
    exception = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
    v22 = operator new(0x40u);
    v21 = xmmword_3E7F50;
    strcpy((char *)v22, "A stream was set on the message and extraction is not possible");
    web::http::http_exception::http_exception(exception, (const utility::string_t *)&v21);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::http::http_exception,
      (void (*)(void *))web::http::http_exception::~http_exception);
  }
  v21 = 0;
  v22 = 0;
  std::string::basic_string(&v23, &xmmword_2B11E48);
  if ( a3 )
    goto LABEL_18;
  memset(&v20, 0, sizeof(v20));
  v8.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 40),
                (const std::string *)&xmmword_2B11DD0).__ptr_;
  if ( v8.__ptr_ != (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer)(a2 + 48) )
    std::string::operator=((soap *)&v20, LODWORD(v8.__ptr_) + 56, v9, (void *)(a2 + 48), (size_t)v10.__ptr_, v11.__ptr_);
  web::http::details::parse_content_type_and_charset(
    (const utility::string_t *)&v20,
    (utility::string_t *)&v21,
    (utility::string_t *)&v23);
  if ( ((__int64)v20._vptr$basic_streambuf & 1) != 0 )
    operator delete(v20.m_buffer.__cntrl_);
  if ( (v21 & 1) == 0 )
  {
    if ( !((unsigned __int64)(unsigned __int8)v21 >> 1) )
      goto LABEL_23;
    goto LABEL_12;
  }
  if ( *((_QWORD *)&v21 + 1) )
  {
LABEL_12:
    Concurrency::streams::basic_istream<unsigned char>::streambuf(
      &v20,
      (const Concurrency::streams::basic_istream<unsigned char> *)(a2 + 8));
    if ( !v20.m_buffer.__ptr_ )
    {
      v17 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v17, "Invalid streambuf object");
      *(_QWORD *)v17 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v17,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v12 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v20.m_buffer.__ptr_->_vptr$basic_streambuf
           + 9))(v20.m_buffer.__ptr_);
    v20._vptr$basic_streambuf = (int (**)(void))&buffer;
    cntrl = v20.m_buffer.__cntrl_;
    if ( v20.m_buffer.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v20.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
      if ( !v12 )
        goto LABEL_23;
    }
    else if ( !v12 )
    {
      goto LABEL_23;
    }
    v14 = *(_QWORD *)(a4 + 32);
    if ( !v14 )
    {
      v18 = __cxa_allocate_exception(8u);
      *v18 = off_28852C8;
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, &v21) )
    {
      v19 = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
      memset(&v20, 0, sizeof(v20));
      v20.m_buffer.__cntrl_ = (std::__shared_weak_count *)operator new(0x60u);
      *(_OWORD *)&v20._vptr$basic_streambuf = xmmword_3E6E50;
      strcpy(
        (char *)v20.m_buffer.__cntrl_,
        "Incorrect Content-Type: must be textual to extract_string, JSON to extract_json.");
      web::http::http_exception::http_exception(v19, (const utility::string_t *)&v20);
      __cxa_throw(
        v19,
        (struct type_info *)&`typeinfo for'web::http::http_exception,
        (void (*)(void *))web::http::http_exception::~http_exception);
    }
LABEL_18:
    *(_QWORD *)(a1 + 16) = v24;
    *(_OWORD *)a1 = v23;
    v23 = 0;
    v24 = 0;
    goto LABEL_19;
  }
LABEL_23:
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
      return a1;
    goto LABEL_20;
  }
LABEL_19:
  if ( (v21 & 1) != 0 )
LABEL_20:
    operator delete(v22);
  return a1;
}


// Address: 0x25b4d70 | Name: _ZN3web4http7details13http_msg_base18extract_utf8stringEb
web::http::details::http_msg_base *__fastcall web::http::details::http_msg_base::extract_utf8string(
        web::http::details::http_msg_base *this,
        __int64 a2,
        char a3)
{
  char v3; // al
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v6; // rcx
  std::__shared_weak_count *v7; // rdx
  std::__shared_weak_count *v8; // rbx
  __int64 v9; // rax
  unsigned __int64 size; // rcx
  std::basic_string<char16_t>::pointer data; // rdx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  std::__shared_weak_count *cntrl; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  std::basic_string<char16_t>::size_type v20; // r15
  std::basic_string<char16_t>::size_type v21; // rsi
  std::basic_string<char16_t>::size_type v22; // r14
  std::basic_string<char16_t>::size_type v23; // rsi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int8 v26; // cl
  std::basic_string<char16_t>::size_type v27; // r15
  std::basic_string<char16_t>::size_type v28; // rsi
  std::basic_string<char16_t>::size_type v29; // r14
  std::basic_string<char16_t>::size_type v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  unsigned __int8 v33; // cl
  std::basic_string<char16_t>::size_type v34; // r15
  std::basic_string<char16_t>::size_type v35; // rsi
  std::basic_string<char16_t>::size_type v36; // r14
  std::basic_string<char16_t>::size_type v37; // rsi
  std::basic_string<char16_t>::size_type v38; // rbx
  std::basic_string<char16_t>::pointer v39; // rbp
  unsigned __int64 v40; // rcx
  std::basic_string<char16_t>::pointer v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // r8d
  int v45; // r9d
  std::__shared_weak_count *v46; // rbx
  std::basic_string<char16_t>::size_type v47; // rbx
  std::basic_string<char16_t>::pointer v48; // rbp
  unsigned __int64 v49; // rcx
  std::basic_string<char16_t>::pointer v50; // rdx
  std::__shared_weak_count *v51; // rbx
  std::basic_string<char16_t>::size_type v52; // rbx
  std::basic_string<char16_t>::pointer v53; // rbp
  unsigned __int64 v54; // rcx
  std::basic_string<char16_t>::pointer v55; // rdx
  std::__shared_weak_count *v56; // rbx
  std::__shared_weak_count *v57; // rbx
  std::logic_error *v59; // rbx
  std::logic_error *v60; // rbx
  std::logic_error *exception; // rbx
  std::logic_error *v62; // rbx
  std::logic_error *v63; // rbx
  std::logic_error *v64; // rbx
  std::logic_error *v65; // rbx
  web::http::http_exception *v66; // rbx
  std::logic_error *v67; // rbx
  std::logic_error *v68; // rbx
  std::logic_error *v69; // rbx
  int __n_add; // [rsp+0h] [rbp-128h]
  void *v71; // [rsp+8h] [rbp-120h]
  std::basic_string<char16_t> v72; // [rsp+10h] [rbp-118h] BYREF
  int v73; // [rsp+28h] [rbp-100h] BYREF
  __int64 v74; // [rsp+30h] [rbp-F8h]
  void *v75; // [rsp+38h] [rbp-F0h]
  utf16string v76; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v77; // [rsp+60h] [rbp-C8h] BYREF
  void *ptr; // [rsp+70h] [rbp-B8h]
  pplx::task<unsigned long> v79; // [rsp+80h] [rbp-A8h] BYREF
  char v80[8]; // [rsp+90h] [rbp-98h] BYREF
  std::__shared_weak_count *v81; // [rsp+98h] [rbp-90h]
  char v82[8]; // [rsp+A0h] [rbp-88h] BYREF
  std::__shared_weak_count *v83; // [rsp+A8h] [rbp-80h]
  char v84[8]; // [rsp+B0h] [rbp-78h] BYREF
  std::__shared_weak_count *v85; // [rsp+B8h] [rbp-70h]
  Concurrency::streams::streambuf<unsigned char>_0 v86; // [rsp+C0h] [rbp-68h] BYREF
  Concurrency::streams::streambuf<unsigned char>_0 *v87; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v88; // [rsp+F8h] [rbp-30h]

  v88 = __readfsqword(0x28u);
  v86._vptr$basic_streambuf = (int (**)(void))&off_29C1228;
  v86.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)web::http::details::is_content_type_textual;
  v87 = &v86;
  web::http::details::http_msg_base::parse_and_check_content_type((__int64)&v73, a2, a3, (__int64)&v86);
  if ( &v86 == v87 )
  {
    (*((void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 *))v87->_vptr$basic_streambuf + 4))(v87);
  }
  else if ( v87 )
  {
    (*((void (**)(void))v87->_vptr$basic_streambuf + 5))();
  }
  v3 = v73 & 1;
  if ( (v73 & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v73 >> 1 )
      goto LABEL_7;
LABEL_15:
    *(_OWORD *)&this->_vptr$http_msg_base = 0;
    this->m_inStream.m_helper.__cntrl_ = 0;
    if ( !v3 )
      return this;
    goto LABEL_128;
  }
  if ( !v74 )
    goto LABEL_15;
LABEL_7:
  Concurrency::streams::basic_istream<unsigned char>::streambuf(
    &v86,
    (const Concurrency::streams::basic_istream<unsigned char> *)(a2 + 8));
  if ( !utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11E48)
    && !utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11E60)
    && !utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11E78) )
  {
    if ( utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11E90) )
    {
      memset(&v72, 0, sizeof(v72));
      if ( !v86.m_buffer.__ptr_ )
      {
        exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(exception, "Invalid streambuf object");
        *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v9 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
            + 9))(v86.m_buffer.__ptr_);
      std::string::resize(&v72, v9, 0);
      if ( !v86.m_buffer.__ptr_ )
      {
        v62 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v62, "Invalid streambuf object");
        *(_QWORD *)v62 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v62,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      size = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        size = v72.__r_.__value_.__l.__size_;
      data = (std::basic_string<char16_t>::pointer)((char *)&v72.__r_.__value_.__l.__cap_ + 1);
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        data = v72.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v86.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        &v79,
        v86.m_buffer.__ptr_,
        data,
        size);
      pplx::task<unsigned long>::get(&v79);
      cntrl = v79._M_Impl.__cntrl_;
      if ( v79._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v79._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      utility::conversions::latin1_to_utf8((int)this, (int)&v72, v12, v13, v14, v15, __n_add, v71);
    }
    else if ( utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&byte_2B11EA8) )
    {
      memset(&v72, 0, sizeof(v72));
      if ( !v86.m_buffer.__ptr_ )
      {
        v63 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v63, "Invalid streambuf object");
        *(_QWORD *)v63 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v63,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v17 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v86.m_buffer.__ptr_);
      v18 = v17 >> 1;
      v19 = v72.__r_.__value_.__s.__size_;
      v20 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v21 = v72.__r_.__value_.__l.__size_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) == 0 )
        v21 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v22 = v18 - v21;
      if ( v18 <= v21 )
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v72.__r_.__value_.__r.__words[2] + 2 * v18) = 0;
          v72.__r_.__value_.__l.__size_ = v17 >> 1;
        }
        else
        {
          v72.__r_.__value_.__s.__data_[v18] = 0;
          v72.__r_.__value_.__s.__size_ = v17 & 0xFE;
        }
      }
      else
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v19 = v72.__r_.__value_.__s.__size_;
          v23 = (v72.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v20 = v72.__r_.__value_.__l.__size_;
        }
        else
        {
          v23 = 10;
        }
        v38 = v20 + v22;
        if ( v23 - v20 < v22 )
        {
          std::basic_string<char16_t>::__grow_by(&v72, v23, v38 - v23, v20, v20, 0, 0);
          v19 = v72.__r_.__value_.__s.__size_;
        }
        if ( (v19 & 1) != 0 )
          v39 = v72.__r_.__value_.__l.__data_;
        else
          v39 = v72.__r_.__value_.__s.__data_;
        memset(&v39[v20], 0, 2 * v22);
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
          v72.__r_.__value_.__l.__size_ = v20 + v22;
        else
          v72.__r_.__value_.__s.__size_ = 2 * v38;
        v39[v38] = 0;
      }
      if ( !v86.m_buffer.__ptr_ )
      {
        v64 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v64, "Invalid streambuf object");
        *(_QWORD *)v64 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v64,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v40 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v40 = v72.__r_.__value_.__l.__size_;
      v41 = v72.__r_.__value_.__s.__data_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v41 = v72.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v86.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v84,
        v86.m_buffer.__ptr_,
        v41,
        2 * v40);
      v46 = v85;
      if ( v85 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v85 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v46 + 16LL))(v46);
        std::__shared_weak_count::__release_weak(v46);
      }
      ptr = v72.__r_.__value_.__l.__data_;
      v77 = *(_OWORD *)&v72.__r_.__value_.__l.__cap_;
      memset(&v72, 0, sizeof(v72));
      web::http::details::convert_utf16_to_utf8((__int64)this, (unsigned __int8 *)&v77, v42, v43, v44, v45);
      if ( (v77 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v72.__r_.__value_.__s.__size_ & 1) == 0 )
          goto LABEL_124;
        goto LABEL_123;
      }
    }
    else if ( utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11EC0) )
    {
      memset(&v72, 0, sizeof(v72));
      if ( !v86.m_buffer.__ptr_ )
      {
        v65 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v65, "Invalid streambuf object");
        *(_QWORD *)v65 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v65,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v24 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v86.m_buffer.__ptr_);
      v25 = v24 >> 1;
      v26 = v72.__r_.__value_.__s.__size_;
      v27 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v28 = v72.__r_.__value_.__l.__size_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) == 0 )
        v28 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v29 = v25 - v28;
      if ( v25 <= v28 )
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v72.__r_.__value_.__r.__words[2] + 2 * v25) = 0;
          v72.__r_.__value_.__l.__size_ = v24 >> 1;
        }
        else
        {
          v72.__r_.__value_.__s.__data_[v25] = 0;
          v72.__r_.__value_.__s.__size_ = v24 & 0xFE;
        }
      }
      else
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v26 = v72.__r_.__value_.__s.__size_;
          v30 = (v72.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v27 = v72.__r_.__value_.__l.__size_;
        }
        else
        {
          v30 = 10;
        }
        v47 = v27 + v29;
        if ( v30 - v27 < v29 )
        {
          std::basic_string<char16_t>::__grow_by(&v72, v30, v47 - v30, v27, v27, 0, 0);
          v26 = v72.__r_.__value_.__s.__size_;
        }
        if ( (v26 & 1) != 0 )
          v48 = v72.__r_.__value_.__l.__data_;
        else
          v48 = v72.__r_.__value_.__s.__data_;
        memset(&v48[v27], 0, 2 * v29);
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
          v72.__r_.__value_.__l.__size_ = v27 + v29;
        else
          v72.__r_.__value_.__s.__size_ = 2 * v47;
        v48[v47] = 0;
      }
      if ( !v86.m_buffer.__ptr_ )
      {
        v68 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v68, "Invalid streambuf object");
        *(_QWORD *)v68 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v68,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v49 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v49 = v72.__r_.__value_.__l.__size_;
      v50 = v72.__r_.__value_.__s.__data_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v50 = v72.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v86.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v82,
        v86.m_buffer.__ptr_,
        v50,
        2 * v49);
      v51 = v83;
      if ( v83 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v83 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v51 + 16LL))(v51);
        std::__shared_weak_count::__release_weak(v51);
      }
      utility::conversions::utf16_to_utf8(this, &v72);
    }
    else
    {
      if ( !utility::details::str_icmp((const utility::string_t *)&v73, (const utility::string_t *)&xmmword_2B11ED8) )
      {
        v66 = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
        v72.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)operator new(0x60u);
        *(_OWORD *)&v72.__r_.__value_.__l.__cap_ = xmmword_3EA410;
        strcpy(
          (char *)v72.__r_.__value_.__l.__data_,
          "Charset must be iso-8859-1, utf-8, utf-16, utf-16le, or utf-16be to be extracted.");
        web::http::http_exception::http_exception(v66, (const utility::string_t *)&v72);
        __cxa_throw(
          v66,
          (struct type_info *)&`typeinfo for'web::http::http_exception,
          (void (*)(void *))web::http::http_exception::~http_exception);
      }
      memset(&v72, 0, sizeof(v72));
      if ( !v86.m_buffer.__ptr_ )
      {
        v67 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v67, "Invalid streambuf object");
        *(_QWORD *)v67 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v67,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v31 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v86.m_buffer.__ptr_);
      v32 = v31 >> 1;
      v33 = v72.__r_.__value_.__s.__size_;
      v34 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v35 = v72.__r_.__value_.__l.__size_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) == 0 )
        v35 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      v36 = v32 - v35;
      if ( v32 <= v35 )
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v72.__r_.__value_.__r.__words[2] + 2 * v32) = 0;
          v72.__r_.__value_.__l.__size_ = v31 >> 1;
        }
        else
        {
          v72.__r_.__value_.__s.__data_[v32] = 0;
          v72.__r_.__value_.__s.__size_ = v31 & 0xFE;
        }
      }
      else
      {
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v33 = v72.__r_.__value_.__s.__size_;
          v37 = (v72.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v34 = v72.__r_.__value_.__l.__size_;
        }
        else
        {
          v37 = 10;
        }
        v52 = v34 + v36;
        if ( v37 - v34 < v36 )
        {
          std::basic_string<char16_t>::__grow_by(&v72, v37, v52 - v37, v34, v34, 0, 0);
          v33 = v72.__r_.__value_.__s.__size_;
        }
        if ( (v33 & 1) != 0 )
          v53 = v72.__r_.__value_.__l.__data_;
        else
          v53 = v72.__r_.__value_.__s.__data_;
        memset(&v53[v34], 0, 2 * v36);
        if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
          v72.__r_.__value_.__l.__size_ = v34 + v36;
        else
          v72.__r_.__value_.__s.__size_ = 2 * v52;
        v53[v52] = 0;
      }
      if ( !v86.m_buffer.__ptr_ )
      {
        v69 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v69, "Invalid streambuf object");
        *(_QWORD *)v69 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v69,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v54 = (unsigned __int64)v72.__r_.__value_.__s.__size_ >> 1;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v54 = v72.__r_.__value_.__l.__size_;
      v55 = v72.__r_.__value_.__s.__data_;
      if ( (v72.__r_.__value_.__s.__size_ & 1) != 0 )
        v55 = v72.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v86.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v80,
        v86.m_buffer.__ptr_,
        v55,
        2 * v54);
      v56 = v81;
      if ( v81 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v81 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v56 + 16LL))(v56);
        std::__shared_weak_count::__release_weak(v56);
      }
      v76 = v72;
      memset(&v72, 0, sizeof(v72));
      web::http::details::convert_utf16be_to_utf8((__int64)this, &v76);
      if ( (v76.__r_.__value_.__s.__size_ & 1) != 0 )
        operator delete(v76.__r_.__value_.__l.__data_);
    }
    if ( (v72.__r_.__value_.__s.__size_ & 1) == 0 )
      goto LABEL_124;
LABEL_123:
    operator delete(v72.__r_.__value_.__l.__data_);
    goto LABEL_124;
  }
  *(_OWORD *)&this->_vptr$http_msg_base = 0;
  this->m_inStream.m_helper.__cntrl_ = 0;
  if ( !v86.m_buffer.__ptr_ )
  {
    v59 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v59, "Invalid streambuf object");
    *(_QWORD *)v59 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v59,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v4 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
        + 9))(v86.m_buffer.__ptr_);
  std::string::resize(this, v4, 0);
  if ( !v86.m_buffer.__ptr_ )
  {
    v60 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v60, "Invalid streambuf object");
    *(_QWORD *)v60 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v60,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v5 = LOBYTE(this->_vptr$http_msg_base);
  if ( (v5 & 1) != 0 )
  {
    v6 = this->m_inStream.m_helper.__ptr_;
    v7 = this->m_inStream.m_helper.__cntrl_;
  }
  else
  {
    v6 = (std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *)(v5 >> 1);
    v7 = (std::__shared_weak_count *)((char *)&this->_vptr$http_msg_base + 1);
  }
  (*((void (__fastcall **)(std::basic_string<char16_t> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::__shared_weak_count *, std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *))v86.m_buffer.__ptr_->_vptr$basic_streambuf
   + 22))(
    &v72,
    v86.m_buffer.__ptr_,
    v7,
    v6);
  pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)&v72);
  v8 = (std::__shared_weak_count *)v72.__r_.__value_.__l.__size_;
  if ( v72.__r_.__value_.__l.__size_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(v72.__r_.__value_.__l.__size_ + 8), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
    std::__shared_weak_count::__release_weak(v8);
  }
LABEL_124:
  v86._vptr$basic_streambuf = (int (**)(void))&buffer;
  v57 = v86.m_buffer.__cntrl_;
  if ( v86.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v86.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v57 + 16LL))(v57);
    std::__shared_weak_count::__release_weak(v57);
  }
  if ( (v73 & 1) != 0 )
LABEL_128:
    operator delete(v75);
  return this;
}


// Address: 0x25b5bb0 | Name: _ZN3web4http7details13http_msg_base19extract_utf16stringEb
utf16string *__fastcall web::http::details::http_msg_base::extract_utf16string(
        utf16string *__return_ptr retstr,
        web::http::details::http_msg_base *this,
        bool ignore_content_type)
{
  char v4; // al
  unsigned __int64 v5; // rax
  std::basic_string<char16_t>::size_type v6; // rdx
  std::basic_string<char16_t>::size_type cap; // rcx
  std::basic_string<char16_t>::size_type v8; // rbx
  std::basic_string<char16_t>::size_type v9; // rsi
  std::basic_string<char16_t>::size_type v10; // r14
  std::basic_string<char16_t>::size_type v11; // rsi
  __int64 v12; // rax
  unsigned __int64 size; // rcx
  std::basic_string<char16_t>::pointer data; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::basic_string<char16_t>::size_type v16; // r12
  std::basic_string<char16_t>::pointer v17; // rbp
  unsigned __int64 v18; // rcx
  std::basic_string<char16_t>::size_type v19; // rcx
  std::basic_string<char16_t>::pointer v20; // rdx
  std::__shared_weak_count *v21; // rbx
  std::__shared_weak_count *v22; // rbx
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  std::basic_string<char16_t>::pointer v26; // rdx
  std::__shared_weak_count *v27; // rbx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int128 v30; // rcx
  std::basic_string<char16_t>::size_type v31; // rsi
  std::basic_string<char16_t>::size_type v32; // r14
  std::basic_string<char16_t>::size_type v33; // rsi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int128 v36; // rcx
  std::basic_string<char16_t>::size_type v37; // rsi
  std::basic_string<char16_t>::size_type v38; // r14
  std::basic_string<char16_t>::size_type v39; // rsi
  std::basic_string<char16_t>::size_type v40; // r12
  std::basic_string<char16_t>::pointer v41; // rbp
  unsigned __int64 v42; // rcx
  std::basic_string<char16_t>::pointer v43; // rdx
  std::__shared_weak_count *v44; // rbx
  void *v45; // rdi
  std::basic_string<char16_t>::size_type v46; // r12
  std::basic_string<char16_t>::pointer v47; // rbp
  unsigned __int64 v48; // rcx
  std::basic_string<char16_t>::pointer v49; // rdx
  std::__shared_weak_count *v50; // rbx
  std::logic_error *v51; // rbx
  std::logic_error *v52; // rbx
  std::logic_error *exception; // rbx
  std::logic_error *v54; // rbx
  std::logic_error *v55; // rbx
  std::logic_error *v56; // rbx
  std::logic_error *v57; // rbx
  web::http::http_exception *v58; // rbx
  std::logic_error *v59; // rbx
  std::logic_error *v60; // rbx
  std::logic_error *v61; // rbx
  std::basic_string<char16_t> v62; // [rsp+10h] [rbp-118h] BYREF
  int v63; // [rsp+28h] [rbp-100h] BYREF
  __int64 v64; // [rsp+30h] [rbp-F8h]
  void *v65; // [rsp+38h] [rbp-F0h]
  pplx::task<unsigned long> v66; // [rsp+40h] [rbp-E8h] BYREF
  utf16string erase_bom; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v68; // [rsp+70h] [rbp-B8h] BYREF
  void *v69; // [rsp+80h] [rbp-A8h]
  char v70[8]; // [rsp+90h] [rbp-98h] BYREF
  std::__shared_weak_count *v71; // [rsp+98h] [rbp-90h]
  char v72[8]; // [rsp+A0h] [rbp-88h] BYREF
  std::__shared_weak_count *v73; // [rsp+A8h] [rbp-80h]
  char v74[8]; // [rsp+B0h] [rbp-78h] BYREF
  std::__shared_weak_count *v75; // [rsp+B8h] [rbp-70h]
  Concurrency::streams::streambuf<unsigned char>_0 v76; // [rsp+C0h] [rbp-68h] BYREF
  Concurrency::streams::streambuf<unsigned char>_0 *v77; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v78; // [rsp+F8h] [rbp-30h]

  v78 = __readfsqword(0x28u);
  v76._vptr$basic_streambuf = (int (**)(void))&off_29C1228;
  v76.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)web::http::details::is_content_type_textual;
  v77 = &v76;
  web::http::details::http_msg_base::parse_and_check_content_type(
    (__int64)&v63,
    (__int64)this,
    ignore_content_type,
    (__int64)&v76);
  if ( &v76 == v77 )
  {
    (*((void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 *))v77->_vptr$basic_streambuf + 4))(v77);
  }
  else if ( v77 )
  {
    (*((void (**)(void))v77->_vptr$basic_streambuf + 5))();
  }
  v4 = v63 & 1;
  if ( (v63 & 1) != 0 )
  {
    if ( v64 )
      goto LABEL_7;
LABEL_15:
    *(_OWORD *)&retstr->__r_.__value_.__l.__cap_ = 0;
    retstr->__r_.__value_.__r.__words[2] = 0;
    if ( !v4 )
      return retstr;
    goto LABEL_56;
  }
  if ( !((unsigned __int64)(unsigned __int8)v63 >> 1) )
    goto LABEL_15;
LABEL_7:
  Concurrency::streams::basic_istream<unsigned char>::streambuf(&v76, &this->m_inStream);
  if ( !utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11EC0) )
  {
    if ( utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11E48)
      || utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11E60)
      || utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11E78) )
    {
      memset(&v62, 0, sizeof(v62));
      if ( !v76.m_buffer.__ptr_ )
      {
        exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(exception, "Invalid streambuf object");
        *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v12 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v76.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v76.m_buffer.__ptr_);
      std::string::resize(&v62, v12, 0);
      if ( !v76.m_buffer.__ptr_ )
      {
        v54 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v54, "Invalid streambuf object");
        *(_QWORD *)v54 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v54,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      size = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        size = v62.__r_.__value_.__l.__size_;
      data = (std::basic_string<char16_t>::pointer)((char *)&v62.__r_.__value_.__l.__cap_ + 1);
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        data = v62.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v76.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        &v66,
        v76.m_buffer.__ptr_,
        data,
        size);
      pplx::task<unsigned long>::get(&v66);
      cntrl = v66._M_Impl.__cntrl_;
      if ( v66._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v66._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      utility::conversions::utf8_to_utf16(retstr, (const std::string *)&v62);
      goto LABEL_30;
    }
    if ( utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11E90) )
    {
      memset(&v62, 0, sizeof(v62));
      if ( !v76.m_buffer.__ptr_ )
      {
        v55 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v55, "Invalid streambuf object");
        *(_QWORD *)v55 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v55,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v24 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v76.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v76.m_buffer.__ptr_);
      std::string::resize(&v62, v24, 0);
      if ( !v76.m_buffer.__ptr_ )
      {
        v56 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v56, "Invalid streambuf object");
        *(_QWORD *)v56 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v56,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v25 = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v25 = v62.__r_.__value_.__l.__size_;
      v26 = (std::basic_string<char16_t>::pointer)((char *)&v62.__r_.__value_.__l.__cap_ + 1);
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v26 = v62.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v76.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        &v66,
        v76.m_buffer.__ptr_,
        v26,
        v25);
      pplx::task<unsigned long>::get(&v66);
      v27 = v66._M_Impl.__cntrl_;
      if ( v66._M_Impl.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v66._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v27 + 16LL))(v27);
        std::__shared_weak_count::__release_weak(v27);
      }
      utility::conversions::latin1_to_utf16(retstr, (const std::string *)&v62);
      goto LABEL_30;
    }
    if ( utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&byte_2B11EA8) )
    {
      memset(&v62, 0, sizeof(v62));
      if ( !v76.m_buffer.__ptr_ )
      {
        v57 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v57, "Invalid streambuf object");
        *(_QWORD *)v57 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v57,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v28 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v76.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v76.m_buffer.__ptr_);
      v29 = v28 >> 1;
      LOBYTE(v30) = v62.__r_.__value_.__s.__size_;
      *((_QWORD *)&v30 + 1) = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      v31 = v62.__r_.__value_.__l.__size_;
      if ( (v62.__r_.__value_.__s.__size_ & 1) == 0 )
        v31 = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      v32 = v29 - v31;
      if ( v29 <= v31 )
      {
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v62.__r_.__value_.__r.__words[2] + 2 * v29) = 0;
          v62.__r_.__value_.__l.__size_ = v28 >> 1;
        }
        else
        {
          v62.__r_.__value_.__s.__data_[v29] = 0;
          v62.__r_.__value_.__s.__size_ = v28 & 0xFE;
        }
      }
      else
      {
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v30 = *(_OWORD *)&v62.__r_.__value_.__l.__cap_;
          v33 = (v62.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        }
        else
        {
          v33 = 10;
        }
        v40 = *((_QWORD *)&v30 + 1) + v32;
        if ( v33 - *((_QWORD *)&v30 + 1) < v32 )
        {
          std::basic_string<char16_t>::__grow_by(
            &v62,
            v33,
            v40 - v33,
            *((std::basic_string<char16_t>::size_type *)&v30 + 1),
            *((std::basic_string<char16_t>::size_type *)&v30 + 1),
            0,
            0);
          LOBYTE(v30) = v62.__r_.__value_.__s.__size_;
        }
        if ( (v30 & 1) != 0 )
          v41 = v62.__r_.__value_.__l.__data_;
        else
          v41 = v62.__r_.__value_.__s.__data_;
        memset(&v41[*((_QWORD *)&v30 + 1)], 0, 2 * v32);
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
          v62.__r_.__value_.__l.__size_ = *((_QWORD *)&v30 + 1) + v32;
        else
          v62.__r_.__value_.__s.__size_ = 2 * v40;
        v41[v40] = 0;
      }
      if ( !v76.m_buffer.__ptr_ )
      {
        v60 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v60, "Invalid streambuf object");
        *(_QWORD *)v60 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v60,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v42 = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v42 = v62.__r_.__value_.__l.__size_;
      v43 = v62.__r_.__value_.__s.__data_;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v43 = v62.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v76.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v72,
        v76.m_buffer.__ptr_,
        v43,
        2 * v42);
      v44 = v73;
      if ( v73 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v73 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44 + 16LL))(v44);
        std::__shared_weak_count::__release_weak(v44);
      }
      v69 = v62.__r_.__value_.__l.__data_;
      v68 = *(_OWORD *)&v62.__r_.__value_.__l.__cap_;
      memset(&v62, 0, sizeof(v62));
      web::http::details::convert_utf16_to_utf16(retstr, (unsigned __int8 *)&v68);
      if ( (v68 & 1) != 0 )
      {
        v45 = v69;
        goto LABEL_129;
      }
    }
    else
    {
      if ( !utility::details::str_icmp((const utility::string_t *)&v63, (const utility::string_t *)&xmmword_2B11ED8) )
      {
        v58 = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
        v62.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)operator new(0x60u);
        *(_OWORD *)&v62.__r_.__value_.__l.__cap_ = xmmword_3EA410;
        strcpy(
          (char *)v62.__r_.__value_.__l.__data_,
          "Charset must be iso-8859-1, utf-8, utf-16, utf-16le, or utf-16be to be extracted.");
        web::http::http_exception::http_exception(v58, (const utility::string_t *)&v62);
        __cxa_throw(
          v58,
          (struct type_info *)&`typeinfo for'web::http::http_exception,
          (void (*)(void *))web::http::http_exception::~http_exception);
      }
      memset(&v62, 0, sizeof(v62));
      if ( !v76.m_buffer.__ptr_ )
      {
        v59 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v59, "Invalid streambuf object");
        *(_QWORD *)v59 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v59,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v34 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v76.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v76.m_buffer.__ptr_);
      v35 = v34 >> 1;
      LOBYTE(v36) = v62.__r_.__value_.__s.__size_;
      *((_QWORD *)&v36 + 1) = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      v37 = v62.__r_.__value_.__l.__size_;
      if ( (v62.__r_.__value_.__s.__size_ & 1) == 0 )
        v37 = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      v38 = v35 - v37;
      if ( v35 <= v37 )
      {
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v62.__r_.__value_.__r.__words[2] + 2 * v35) = 0;
          v62.__r_.__value_.__l.__size_ = v34 >> 1;
        }
        else
        {
          v62.__r_.__value_.__s.__data_[v35] = 0;
          v62.__r_.__value_.__s.__size_ = v34 & 0xFE;
        }
      }
      else
      {
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v36 = *(_OWORD *)&v62.__r_.__value_.__l.__cap_;
          v39 = (v62.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        }
        else
        {
          v39 = 10;
        }
        v46 = *((_QWORD *)&v36 + 1) + v38;
        if ( v39 - *((_QWORD *)&v36 + 1) < v38 )
        {
          std::basic_string<char16_t>::__grow_by(
            &v62,
            v39,
            v46 - v39,
            *((std::basic_string<char16_t>::size_type *)&v36 + 1),
            *((std::basic_string<char16_t>::size_type *)&v36 + 1),
            0,
            0);
          LOBYTE(v36) = v62.__r_.__value_.__s.__size_;
        }
        if ( (v36 & 1) != 0 )
          v47 = v62.__r_.__value_.__l.__data_;
        else
          v47 = v62.__r_.__value_.__s.__data_;
        memset(&v47[*((_QWORD *)&v36 + 1)], 0, 2 * v38);
        if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
          v62.__r_.__value_.__l.__size_ = *((_QWORD *)&v36 + 1) + v38;
        else
          v62.__r_.__value_.__s.__size_ = 2 * v46;
        v47[v46] = 0;
      }
      if ( !v76.m_buffer.__ptr_ )
      {
        v61 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v61, "Invalid streambuf object");
        *(_QWORD *)v61 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v61,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v48 = (unsigned __int64)v62.__r_.__value_.__s.__size_ >> 1;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v48 = v62.__r_.__value_.__l.__size_;
      v49 = v62.__r_.__value_.__s.__data_;
      if ( (v62.__r_.__value_.__s.__size_ & 1) != 0 )
        v49 = v62.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v76.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v70,
        v76.m_buffer.__ptr_,
        v49,
        2 * v48);
      v50 = v71;
      if ( v71 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v50 + 16LL))(v50);
        std::__shared_weak_count::__release_weak(v50);
      }
      erase_bom = v62;
      memset(&v62, 0, sizeof(v62));
      web::http::details::convert_utf16be_to_utf16le(retstr, &erase_bom);
      if ( (erase_bom.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        v45 = erase_bom.__r_.__value_.__l.__data_;
LABEL_129:
        operator delete(v45);
        if ( (v62.__r_.__value_.__s.__size_ & 1) == 0 )
          goto LABEL_52;
        goto LABEL_31;
      }
    }
LABEL_30:
    if ( (v62.__r_.__value_.__s.__size_ & 1) == 0 )
      goto LABEL_52;
LABEL_31:
    operator delete(v62.__r_.__value_.__l.__data_);
    goto LABEL_52;
  }
  *(_OWORD *)&retstr->__r_.__value_.__l.__cap_ = 0;
  retstr->__r_.__value_.__r.__words[2] = 0;
  if ( !v76.m_buffer.__ptr_ )
  {
    v51 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v51, "Invalid streambuf object");
    *(_QWORD *)v51 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v51,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v5 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v76.m_buffer.__ptr_->_vptr$basic_streambuf
        + 9))(v76.m_buffer.__ptr_);
  v6 = v5 >> 1;
  LOBYTE(cap) = retstr->__r_.__value_.__s.__size_;
  v8 = (unsigned __int64)retstr->__r_.__value_.__s.__size_ >> 1;
  v9 = retstr->__r_.__value_.__l.__size_;
  if ( (retstr->__r_.__value_.__s.__size_ & 1) == 0 )
    v9 = (unsigned __int64)retstr->__r_.__value_.__s.__size_ >> 1;
  v10 = v6 - v9;
  if ( v6 <= v9 )
  {
    if ( (cap & 1) != 0 )
    {
      *(_WORD *)(retstr->__r_.__value_.__r.__words[2] + 2 * v6) = 0;
      retstr->__r_.__value_.__l.__size_ = v6;
    }
    else
    {
      retstr->__r_.__value_.__s.__data_[v6] = 0;
      retstr->__r_.__value_.__s.__size_ = v5 & 0xFE;
    }
  }
  else
  {
    if ( (cap & 1) != 0 )
    {
      cap = retstr->__r_.__value_.__l.__cap_;
      v11 = (retstr->__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
      v8 = retstr->__r_.__value_.__l.__size_;
    }
    else
    {
      v11 = 10;
    }
    v16 = v8 + v10;
    if ( v11 - v8 < v10 )
    {
      std::basic_string<char16_t>::__grow_by(retstr, v11, v16 - v11, v8, v8, 0, 0);
      LOBYTE(cap) = retstr->__r_.__value_.__s.__size_;
    }
    if ( (cap & 1) != 0 )
      v17 = retstr->__r_.__value_.__l.__data_;
    else
      v17 = retstr->__r_.__value_.__s.__data_;
    memset(&v17[v8], 0, 2 * v10);
    if ( (retstr->__r_.__value_.__s.__size_ & 1) != 0 )
      retstr->__r_.__value_.__l.__size_ = v16;
    else
      retstr->__r_.__value_.__s.__size_ = 2 * v16;
    v17[v16] = 0;
  }
  if ( !v76.m_buffer.__ptr_ )
  {
    v52 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v52, "Invalid streambuf object");
    *(_QWORD *)v52 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v52,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v18 = retstr->__r_.__value_.__s.__size_;
  if ( (v18 & 1) != 0 )
  {
    v19 = retstr->__r_.__value_.__l.__size_;
    v20 = retstr->__r_.__value_.__l.__data_;
  }
  else
  {
    v19 = v18 >> 1;
    v20 = retstr->__r_.__value_.__s.__data_;
  }
  (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, std::basic_string<char16_t>::size_type))v76.m_buffer.__ptr_->_vptr$basic_streambuf
   + 22))(
    v74,
    v76.m_buffer.__ptr_,
    v20,
    2 * v19);
  v21 = v75;
  if ( v75 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v75 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v21 + 16LL))(v21);
    std::__shared_weak_count::__release_weak(v21);
  }
LABEL_52:
  v76._vptr$basic_streambuf = (int (**)(void))&buffer;
  v22 = v76.m_buffer.__cntrl_;
  if ( v76.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v76.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v22 + 16LL))(v22);
    std::__shared_weak_count::__release_weak(v22);
  }
  if ( (v63 & 1) != 0 )
LABEL_56:
    operator delete(v65);
  return retstr;
}


// Address: 0x25b6990 | Name: _ZN3web4http7details13http_msg_base14extract_stringEb
web::http::details::http_msg_base *__fastcall web::http::details::http_msg_base::extract_string(
        web::http::details::http_msg_base *this,
        __int64 a2,
        char a3)
{
  char v4; // al
  __int64 v5; // rax
  unsigned __int64 size; // rcx
  std::basic_string<char16_t>::pointer data; // rdx
  std::__shared_weak_count *v8; // rbx
  std::__shared_weak_count *cntrl; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  std::basic_string<char16_t>::pointer v13; // rdx
  std::__shared_weak_count *v14; // rbx
  std::basic_string<char16_t>::pointer v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  std::basic_string<char16_t>::pointer v18; // rdx
  std::__shared_weak_count *v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // cl
  std::basic_string<char16_t>::size_type v23; // r15
  std::basic_string<char16_t>::size_type v24; // rsi
  std::basic_string<char16_t>::size_type v25; // r14
  std::basic_string<char16_t>::size_type v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int8 v29; // cl
  std::basic_string<char16_t>::size_type v30; // r15
  std::basic_string<char16_t>::size_type v31; // rsi
  std::basic_string<char16_t>::size_type v32; // r14
  std::basic_string<char16_t>::size_type v33; // rsi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int8 v36; // cl
  std::basic_string<char16_t>::size_type v37; // r15
  std::basic_string<char16_t>::size_type v38; // rsi
  std::basic_string<char16_t>::size_type v39; // r14
  std::basic_string<char16_t>::size_type v40; // rsi
  std::basic_string<char16_t>::size_type v41; // r13
  std::basic_string<char16_t>::pointer v42; // rbx
  unsigned __int64 v43; // rcx
  std::basic_string<char16_t>::pointer v44; // rdx
  int v45; // edx
  int v46; // ecx
  int v47; // r8d
  int v48; // r9d
  std::__shared_weak_count *v49; // rbx
  std::basic_string<char16_t>::size_type v50; // r13
  std::basic_string<char16_t>::pointer v51; // rbx
  unsigned __int64 v52; // rcx
  std::basic_string<char16_t>::pointer v53; // rdx
  std::__shared_weak_count *v54; // rbx
  std::basic_string<char16_t>::size_type v55; // r13
  std::basic_string<char16_t>::pointer v56; // rbx
  unsigned __int64 v57; // rcx
  std::basic_string<char16_t>::pointer v58; // rdx
  std::__shared_weak_count *v59; // rbx
  std::logic_error *exception; // r14
  std::logic_error *v61; // r14
  std::logic_error *v62; // r14
  std::logic_error *v63; // r14
  std::logic_error *v64; // r14
  std::logic_error *v65; // r14
  std::logic_error *v66; // r14
  std::logic_error *v67; // r14
  std::logic_error *v68; // r14
  web::http::http_exception *v69; // r14
  std::logic_error *v70; // r14
  std::logic_error *v71; // r14
  std::logic_error *v72; // r14
  int __n_add; // [rsp+0h] [rbp-158h]
  std::basic_string<char16_t> v74; // [rsp+10h] [rbp-148h] BYREF
  utf16string v75; // [rsp+30h] [rbp-128h] BYREF
  int v76; // [rsp+48h] [rbp-110h] BYREF
  __int64 v77; // [rsp+50h] [rbp-108h]
  void *v78; // [rsp+58h] [rbp-100h]
  utf16string v79; // [rsp+60h] [rbp-F8h] BYREF
  std::basic_string<char16_t> v80; // [rsp+80h] [rbp-D8h] BYREF
  std::basic_string<char16_t> v81; // [rsp+A0h] [rbp-B8h] BYREF
  char v82[8]; // [rsp+C0h] [rbp-98h] BYREF
  std::__shared_weak_count *v83; // [rsp+C8h] [rbp-90h]
  char v84[8]; // [rsp+D0h] [rbp-88h] BYREF
  std::__shared_weak_count *v85; // [rsp+D8h] [rbp-80h]
  char v86[8]; // [rsp+E0h] [rbp-78h] BYREF
  std::__shared_weak_count *v87; // [rsp+E8h] [rbp-70h]
  Concurrency::streams::streambuf<unsigned char>_0 v88; // [rsp+F0h] [rbp-68h] BYREF
  Concurrency::streams::streambuf<unsigned char>_0 *v89; // [rsp+110h] [rbp-48h]
  unsigned __int64 v90; // [rsp+128h] [rbp-30h]

  v90 = __readfsqword(0x28u);
  v88._vptr$basic_streambuf = (int (**)(void))&off_29C1228;
  v88.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)web::http::details::is_content_type_textual;
  v89 = &v88;
  web::http::details::http_msg_base::parse_and_check_content_type((__int64)&v76, a2, a3, (__int64)&v88);
  if ( &v88 == v89 )
  {
    (*((void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 *))v89->_vptr$basic_streambuf + 4))(v89);
  }
  else if ( v89 )
  {
    (*((void (**)(void))v89->_vptr$basic_streambuf + 5))();
  }
  v4 = v76 & 1;
  if ( (v76 & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v76 >> 1 )
      goto LABEL_7;
LABEL_28:
    *(_OWORD *)&this->_vptr$http_msg_base = 0;
    this->m_inStream.m_helper.__cntrl_ = 0;
    if ( !v4 )
      return this;
    goto LABEL_25;
  }
  if ( !v77 )
    goto LABEL_28;
LABEL_7:
  Concurrency::streams::basic_istream<unsigned char>::streambuf(
    &v88,
    (const Concurrency::streams::basic_istream<unsigned char> *)(a2 + 8));
  if ( utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11E60)
    || utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11E78) )
  {
    memset(&v74, 0, sizeof(v74));
    if ( !v88.m_buffer.__ptr_ )
    {
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "Invalid streambuf object");
      *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v5 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
          + 9))(v88.m_buffer.__ptr_);
    std::string::resize(&v74, v5, 0);
    if ( !v88.m_buffer.__ptr_ )
    {
      v61 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v61, "Invalid streambuf object");
      *(_QWORD *)v61 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v61,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    size = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
    if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
      size = v74.__r_.__value_.__l.__size_;
    data = (std::basic_string<char16_t>::pointer)((char *)&v74.__r_.__value_.__l.__cap_ + 1);
    if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
      data = v74.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(utf16string *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      &v75,
      v88.m_buffer.__ptr_,
      data,
      size);
    pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)&v75);
    v8 = (std::__shared_weak_count *)v75.__r_.__value_.__l.__size_;
    if ( v75.__r_.__value_.__l.__size_
      && !_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(v75.__r_.__value_.__l.__size_ + 8),
            0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v8 + 16LL))(v8);
      std::__shared_weak_count::__release_weak(v8);
    }
LABEL_18:
    utility::conversions::to_string_t(this, &v74);
    goto LABEL_19;
  }
  if ( !utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11E90) )
  {
    if ( utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11E48) )
    {
      memset(&v74, 0, sizeof(v74));
      if ( !v88.m_buffer.__ptr_ )
      {
        v64 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v64, "Invalid streambuf object");
        *(_QWORD *)v64 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v64,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v16 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v88.m_buffer.__ptr_);
      std::string::resize(&v74, v16, 0);
      if ( !v88.m_buffer.__ptr_ )
      {
        v65 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v65, "Invalid streambuf object");
        *(_QWORD *)v65 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v65,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v17 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v17 = v74.__r_.__value_.__l.__size_;
      v18 = (std::basic_string<char16_t>::pointer)((char *)&v74.__r_.__value_.__l.__cap_ + 1);
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v18 = v74.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(utf16string *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        &v75,
        v88.m_buffer.__ptr_,
        v18,
        v17);
      pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)&v75);
      v19 = (std::__shared_weak_count *)v75.__r_.__value_.__l.__size_;
      if ( v75.__r_.__value_.__l.__size_
        && !_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(v75.__r_.__value_.__l.__size_ + 8),
              0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v19 + 16LL))(v19);
        std::__shared_weak_count::__release_weak(v19);
      }
      goto LABEL_18;
    }
    if ( utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&byte_2B11EA8) )
    {
      memset(&v74, 0, sizeof(v74));
      if ( !v88.m_buffer.__ptr_ )
      {
        v66 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v66, "Invalid streambuf object");
        *(_QWORD *)v66 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v66,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v20 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v88.m_buffer.__ptr_);
      v21 = v20 >> 1;
      v22 = v74.__r_.__value_.__s.__size_;
      v23 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v24 = v74.__r_.__value_.__l.__size_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) == 0 )
        v24 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v25 = v21 - v24;
      if ( v21 <= v24 )
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v74.__r_.__value_.__r.__words[2] + 2 * v21) = 0;
          v74.__r_.__value_.__l.__size_ = v20 >> 1;
        }
        else
        {
          v74.__r_.__value_.__s.__data_[v21] = 0;
          v74.__r_.__value_.__s.__size_ = v20 & 0xFE;
        }
      }
      else
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v22 = v74.__r_.__value_.__s.__size_;
          v26 = (v74.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v23 = v74.__r_.__value_.__l.__size_;
        }
        else
        {
          v26 = 10;
        }
        v41 = v23 + v25;
        if ( v26 - v23 < v25 )
        {
          std::basic_string<char16_t>::__grow_by(&v74, v26, v41 - v26, v23, v23, 0, 0);
          v22 = v74.__r_.__value_.__s.__size_;
        }
        if ( (v22 & 1) != 0 )
          v42 = v74.__r_.__value_.__l.__data_;
        else
          v42 = v74.__r_.__value_.__s.__data_;
        memset(&v42[v23], 0, 2 * v25);
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
          v74.__r_.__value_.__l.__size_ = v23 + v25;
        else
          v74.__r_.__value_.__s.__size_ = 2 * v41;
        v42[v41] = 0;
      }
      if ( !v88.m_buffer.__ptr_ )
      {
        v67 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v67, "Invalid streambuf object");
        *(_QWORD *)v67 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v67,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v43 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v43 = v74.__r_.__value_.__l.__size_;
      v44 = v74.__r_.__value_.__s.__data_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v44 = v74.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v86,
        v88.m_buffer.__ptr_,
        v44,
        2 * v43);
      v49 = v87;
      if ( v87 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v87 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v49 + 16LL))(v49);
        std::__shared_weak_count::__release_weak(v49);
      }
      v81 = v74;
      memset(&v74, 0, sizeof(v74));
      web::http::details::convert_utf16_to_string_t((_DWORD)this, (unsigned int)&v81, v45, v46, v47, v48, __n_add);
      if ( (v81.__r_.__value_.__s.__size_ & 1) == 0 )
        goto LABEL_19;
      v15 = v81.__r_.__value_.__l.__data_;
    }
    else if ( utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11EC0) )
    {
      memset(&v74, 0, sizeof(v74));
      if ( !v88.m_buffer.__ptr_ )
      {
        v68 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v68, "Invalid streambuf object");
        *(_QWORD *)v68 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v68,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v27 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v88.m_buffer.__ptr_);
      v28 = v27 >> 1;
      v29 = v74.__r_.__value_.__s.__size_;
      v30 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v31 = v74.__r_.__value_.__l.__size_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) == 0 )
        v31 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v32 = v28 - v31;
      if ( v28 <= v31 )
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v74.__r_.__value_.__r.__words[2] + 2 * v28) = 0;
          v74.__r_.__value_.__l.__size_ = v27 >> 1;
        }
        else
        {
          v74.__r_.__value_.__s.__data_[v28] = 0;
          v74.__r_.__value_.__s.__size_ = v27 & 0xFE;
        }
      }
      else
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v29 = v74.__r_.__value_.__s.__size_;
          v33 = (v74.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v30 = v74.__r_.__value_.__l.__size_;
        }
        else
        {
          v33 = 10;
        }
        v50 = v30 + v32;
        if ( v33 - v30 < v32 )
        {
          std::basic_string<char16_t>::__grow_by(&v74, v33, v50 - v33, v30, v30, 0, 0);
          v29 = v74.__r_.__value_.__s.__size_;
        }
        if ( (v29 & 1) != 0 )
          v51 = v74.__r_.__value_.__l.__data_;
        else
          v51 = v74.__r_.__value_.__s.__data_;
        memset(&v51[v30], 0, 2 * v32);
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
          v74.__r_.__value_.__l.__size_ = v30 + v32;
        else
          v74.__r_.__value_.__s.__size_ = 2 * v50;
        v51[v50] = 0;
      }
      if ( !v88.m_buffer.__ptr_ )
      {
        v71 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v71, "Invalid streambuf object");
        *(_QWORD *)v71 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v71,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v52 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v52 = v74.__r_.__value_.__l.__size_;
      v53 = v74.__r_.__value_.__s.__data_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v53 = v74.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v84,
        v88.m_buffer.__ptr_,
        v53,
        2 * v52);
      v54 = v85;
      if ( v85 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v85 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
        std::__shared_weak_count::__release_weak(v54);
      }
      v80 = v74;
      memset(&v74, 0, sizeof(v74));
      web::http::details::convert_utf16le_to_string_t((__int64)this, (unsigned __int8 *)&v80, 0);
      if ( (v80.__r_.__value_.__s.__size_ & 1) == 0 )
        goto LABEL_19;
      v15 = v80.__r_.__value_.__l.__data_;
    }
    else
    {
      if ( !utility::details::str_icmp((const utility::string_t *)&v76, (const utility::string_t *)&xmmword_2B11ED8) )
      {
        v69 = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
        v74.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)operator new(0x60u);
        *(_OWORD *)&v74.__r_.__value_.__l.__cap_ = xmmword_3EA410;
        strcpy(
          (char *)v74.__r_.__value_.__l.__data_,
          "Charset must be iso-8859-1, utf-8, utf-16, utf-16le, or utf-16be to be extracted.");
        web::http::http_exception::http_exception(v69, (const utility::string_t *)&v74);
        __cxa_throw(
          v69,
          (struct type_info *)&`typeinfo for'web::http::http_exception,
          (void (*)(void *))web::http::http_exception::~http_exception);
      }
      memset(&v74, 0, sizeof(v74));
      if ( !v88.m_buffer.__ptr_ )
      {
        v70 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v70, "Invalid streambuf object");
        *(_QWORD *)v70 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v70,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v34 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
             + 9))(v88.m_buffer.__ptr_);
      v35 = v34 >> 1;
      v36 = v74.__r_.__value_.__s.__size_;
      v37 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v38 = v74.__r_.__value_.__l.__size_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) == 0 )
        v38 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      v39 = v35 - v38;
      if ( v35 <= v38 )
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          *(_WORD *)(v74.__r_.__value_.__r.__words[2] + 2 * v35) = 0;
          v74.__r_.__value_.__l.__size_ = v34 >> 1;
        }
        else
        {
          v74.__r_.__value_.__s.__data_[v35] = 0;
          v74.__r_.__value_.__s.__size_ = v34 & 0xFE;
        }
      }
      else
      {
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        {
          v36 = v74.__r_.__value_.__s.__size_;
          v40 = (v74.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
          v37 = v74.__r_.__value_.__l.__size_;
        }
        else
        {
          v40 = 10;
        }
        v55 = v37 + v39;
        if ( v40 - v37 < v39 )
        {
          std::basic_string<char16_t>::__grow_by(&v74, v40, v55 - v40, v37, v37, 0, 0);
          v36 = v74.__r_.__value_.__s.__size_;
        }
        if ( (v36 & 1) != 0 )
          v56 = v74.__r_.__value_.__l.__data_;
        else
          v56 = v74.__r_.__value_.__s.__data_;
        memset(&v56[v37], 0, 2 * v39);
        if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
          v74.__r_.__value_.__l.__size_ = v37 + v39;
        else
          v74.__r_.__value_.__s.__size_ = 2 * v55;
        v56[v55] = 0;
      }
      if ( !v88.m_buffer.__ptr_ )
      {
        v72 = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(v72, "Invalid streambuf object");
        *(_QWORD *)v72 = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          v72,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      v57 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v57 = v74.__r_.__value_.__l.__size_;
      v58 = v74.__r_.__value_.__s.__data_;
      if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
        v58 = v74.__r_.__value_.__l.__data_;
      (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
       + 22))(
        v82,
        v88.m_buffer.__ptr_,
        v58,
        2 * v57);
      v59 = v83;
      if ( v83 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v83 + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v59 + 16LL))(v59);
        std::__shared_weak_count::__release_weak(v59);
      }
      v79 = v74;
      memset(&v74, 0, sizeof(v74));
      web::http::details::convert_utf16be_to_string_t((__int64)this, &v79);
      if ( (v79.__r_.__value_.__s.__size_ & 1) == 0 )
        goto LABEL_19;
      v15 = v79.__r_.__value_.__l.__data_;
    }
LABEL_143:
    operator delete(v15);
    if ( (v74.__r_.__value_.__s.__size_ & 1) == 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  memset(&v74, 0, sizeof(v74));
  if ( !v88.m_buffer.__ptr_ )
  {
    v62 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v62, "Invalid streambuf object");
    *(_QWORD *)v62 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v62,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v11 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v88.m_buffer.__ptr_->_vptr$basic_streambuf
         + 9))(v88.m_buffer.__ptr_);
  std::string::resize(&v74, v11, 0);
  if ( !v88.m_buffer.__ptr_ )
  {
    v63 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v63, "Invalid streambuf object");
    *(_QWORD *)v63 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v63,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v12 = (unsigned __int64)v74.__r_.__value_.__s.__size_ >> 1;
  if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
    v12 = v74.__r_.__value_.__l.__size_;
  v13 = (std::basic_string<char16_t>::pointer)((char *)&v74.__r_.__value_.__l.__cap_ + 1);
  if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
    v13 = v74.__r_.__value_.__l.__data_;
  (*((void (__fastcall **)(utf16string *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v88.m_buffer.__ptr_->_vptr$basic_streambuf
   + 22))(
    &v75,
    v88.m_buffer.__ptr_,
    v13,
    v12);
  pplx::task<unsigned long>::get((const pplx::task<unsigned long> *)&v75);
  v14 = (std::__shared_weak_count *)v75.__r_.__value_.__l.__size_;
  if ( v75.__r_.__value_.__l.__size_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)(v75.__r_.__value_.__l.__size_ + 8), 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v14 + 16LL))(v14);
    std::__shared_weak_count::__release_weak(v14);
  }
  utility::conversions::latin1_to_utf16(&v75, (const std::string *)&v74);
  utility::conversions::to_string_t(this, &v75);
  if ( (v75.__r_.__value_.__s.__size_ & 1) != 0 )
  {
    v15 = v75.__r_.__value_.__l.__data_;
    goto LABEL_143;
  }
LABEL_19:
  if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
LABEL_20:
    operator delete(v74.__r_.__value_.__l.__data_);
LABEL_21:
  v88._vptr$basic_streambuf = (int (**)(void))&buffer;
  cntrl = v88.m_buffer.__cntrl_;
  if ( v88.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v88.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  if ( (v76 & 1) != 0 )
LABEL_25:
    operator delete(v78);
  return this;
}


// Address: 0x25b7940 | Name: _ZN3web4http7details13http_msg_base13_extract_jsonEb
web::json::value __fastcall web::http::details::http_msg_base::_extract_json(
        web::json::value_0 *a1,
        web::http::details::http_msg_base *this,
        char ignore_content_type)
{
  __int64 v4; // rax
  unsigned __int64 size; // rcx
  std::basic_string<char16_t>::pointer data; // rdx
  std::__shared_weak_count *cntrl; // rbx
  void *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  std::basic_string<char16_t>::pointer v11; // rdx
  std::__shared_weak_count *v12; // rbx
  std::__shared_weak_count *v13; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int8 v17; // cl
  std::basic_string<char16_t>::size_type v18; // r15
  std::basic_string<char16_t>::size_type v19; // rsi
  std::basic_string<char16_t>::size_type v20; // r14
  std::basic_string<char16_t>::size_type v21; // rsi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int8 v24; // cl
  std::basic_string<char16_t>::size_type v25; // r15
  std::basic_string<char16_t>::size_type v26; // rsi
  std::basic_string<char16_t>::size_type v27; // r14
  std::basic_string<char16_t>::size_type v28; // rsi
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  std::basic_string<char16_t>::size_type v32; // r15
  std::basic_string<char16_t>::size_type v33; // rsi
  std::basic_string<char16_t>::size_type v34; // r14
  std::basic_string<char16_t>::size_type v35; // rsi
  std::basic_string<char16_t>::size_type v36; // r13
  std::basic_string<char16_t>::pointer v37; // rbx
  unsigned __int64 v38; // rcx
  std::basic_string<char16_t>::pointer v39; // rdx
  int v40; // edx
  int v41; // ecx
  int v42; // r8d
  int v43; // r9d
  std::__shared_weak_count *v44; // rbx
  std::basic_string<char16_t>::size_type v45; // r13
  std::basic_string<char16_t>::pointer v46; // rbx
  unsigned __int64 v47; // rcx
  std::basic_string<char16_t>::pointer v48; // rdx
  std::__shared_weak_count *v49; // rbx
  std::basic_string<char16_t>::size_type v50; // r13
  std::basic_string<char16_t>::pointer v51; // rbx
  unsigned __int64 v52; // rcx
  std::basic_string<char16_t>::pointer v53; // rdx
  std::__shared_weak_count *v54; // rbx
  std::logic_error *exception; // r14
  std::logic_error *v56; // r14
  std::logic_error *v57; // r14
  std::logic_error *v58; // r14
  std::logic_error *v59; // r14
  std::logic_error *v60; // r14
  std::logic_error *v61; // r14
  web::http::http_exception *v62; // r14
  std::logic_error *v63; // r14
  std::logic_error *v64; // r14
  std::logic_error *v65; // r14
  int __n_add; // [rsp+0h] [rbp-168h]
  std::basic_string<char16_t> v67; // [rsp+10h] [rbp-158h] BYREF
  pplx::task<unsigned long> v68; // [rsp+30h] [rbp-138h] BYREF
  void *ptr; // [rsp+40h] [rbp-128h]
  int v70; // [rsp+48h] [rbp-120h] BYREF
  __int64 v71; // [rsp+50h] [rbp-118h]
  void *v72; // [rsp+58h] [rbp-110h]
  utf16string v73; // [rsp+60h] [rbp-108h] BYREF
  std::basic_string<char16_t> v74; // [rsp+80h] [rbp-E8h] BYREF
  std::basic_string<char16_t> v75; // [rsp+A0h] [rbp-C8h] BYREF
  utf16string v76; // [rsp+B8h] [rbp-B0h] BYREF
  char v77[8]; // [rsp+D0h] [rbp-98h] BYREF
  std::__shared_weak_count *v78; // [rsp+D8h] [rbp-90h]
  char v79[8]; // [rsp+E0h] [rbp-88h] BYREF
  std::__shared_weak_count *v80; // [rsp+E8h] [rbp-80h]
  char v81[8]; // [rsp+F0h] [rbp-78h] BYREF
  std::__shared_weak_count *v82; // [rsp+F8h] [rbp-70h]
  Concurrency::streams::streambuf<unsigned char>_0 v83; // [rsp+100h] [rbp-68h] BYREF
  Concurrency::streams::streambuf<unsigned char>_0 *v84; // [rsp+120h] [rbp-48h]
  unsigned __int64 v85; // [rsp+138h] [rbp-30h]

  v85 = __readfsqword(0x28u);
  v83._vptr$basic_streambuf = (int (**)(void))&off_29C1228;
  v83.m_buffer.__ptr_ = (std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *)web::http::details::is_content_type_json;
  v84 = &v83;
  web::http::details::http_msg_base::parse_and_check_content_type(
    (__int64)&v70,
    (__int64)this,
    ignore_content_type,
    (__int64)&v83);
  if ( &v83 == v84 )
  {
    (*((void (__fastcall **)(Concurrency::streams::streambuf<unsigned char>_0 *))v84->_vptr$basic_streambuf + 4))(v84);
  }
  else if ( v84 )
  {
    (*((void (**)(void))v84->_vptr$basic_streambuf + 5))();
  }
  if ( (v70 & 1) != 0 )
  {
    if ( v71 )
      goto LABEL_7;
LABEL_22:
    web::json::value::value(a1);
    goto LABEL_42;
  }
  if ( !((unsigned __int64)(unsigned __int8)v70 >> 1) )
    goto LABEL_22;
LABEL_7:
  Concurrency::streams::basic_istream<unsigned char>::streambuf(&v83, &this->m_inStream);
  if ( utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11E90) )
  {
    memset(&v67, 0, sizeof(v67));
    if ( !v83.m_buffer.__ptr_ )
    {
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "Invalid streambuf object");
      *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v4 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v83.m_buffer.__ptr_->_vptr$basic_streambuf
          + 9))(v83.m_buffer.__ptr_);
    std::string::resize(&v67, v4, 0);
    if ( !v83.m_buffer.__ptr_ )
    {
      v56 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v56, "Invalid streambuf object");
      *(_QWORD *)v56 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v56,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    size = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      size = v67.__r_.__value_.__l.__size_;
    data = (std::basic_string<char16_t>::pointer)((char *)&v67.__r_.__value_.__l.__cap_ + 1);
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      data = v67.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v83.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      &v68,
      v83.m_buffer.__ptr_,
      data,
      size);
    pplx::task<unsigned long>::get(&v68);
    cntrl = v68._M_Impl.__cntrl_;
    if ( v68._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
      std::__shared_weak_count::__release_weak(cntrl);
    }
    utility::conversions::latin1_to_utf16(&v76, (const std::string *)&v67);
    utility::conversions::to_string_t(&v68, &v76);
    web::json::value::parse((const utility::string_t *)&v68);
    if ( ((__int64)v68._M_Impl.__ptr_ & 1) != 0 )
      operator delete(ptr);
    if ( (v76.__r_.__value_.__s.__size_ & 1) != 0 )
    {
      v8 = v76.__r_.__value_.__l.__data_;
LABEL_37:
      operator delete(v8);
    }
  }
  else if ( utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11E48)
         || utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11E60)
         || utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11E78) )
  {
    memset(&v67, 0, sizeof(v67));
    if ( !v83.m_buffer.__ptr_ )
    {
      v57 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v57, "Invalid streambuf object");
      *(_QWORD *)v57 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v57,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v9 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v83.m_buffer.__ptr_->_vptr$basic_streambuf
          + 9))(v83.m_buffer.__ptr_);
    std::string::resize(&v67, v9, 0);
    if ( !v83.m_buffer.__ptr_ )
    {
      v58 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v58, "Invalid streambuf object");
      *(_QWORD *)v58 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v58,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v10 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v10 = v67.__r_.__value_.__l.__size_;
    v11 = (std::basic_string<char16_t>::pointer)((char *)&v67.__r_.__value_.__l.__cap_ + 1);
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v11 = v67.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v83.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      &v68,
      v83.m_buffer.__ptr_,
      v11,
      v10);
    pplx::task<unsigned long>::get(&v68);
    v12 = v68._M_Impl.__cntrl_;
    if ( v68._M_Impl.__cntrl_
      && !_InterlockedExchangeAdd64((volatile signed __int64 *)v68._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v12 + 16LL))(v12);
      std::__shared_weak_count::__release_weak(v12);
    }
    utility::conversions::to_string_t(&v68, &v67);
    web::json::value::parse((const utility::string_t *)&v68);
    if ( ((__int64)v68._M_Impl.__ptr_ & 1) != 0 )
    {
      v8 = ptr;
      goto LABEL_37;
    }
  }
  else if ( utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&byte_2B11EA8) )
  {
    memset(&v67, 0, sizeof(v67));
    if ( !v83.m_buffer.__ptr_ )
    {
      v59 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v59, "Invalid streambuf object");
      *(_QWORD *)v59 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v59,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v15 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v83.m_buffer.__ptr_->_vptr$basic_streambuf
           + 9))(v83.m_buffer.__ptr_);
    v16 = v15 >> 1;
    v17 = v67.__r_.__value_.__s.__size_;
    v18 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v19 = v67.__r_.__value_.__l.__size_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) == 0 )
      v19 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v20 = v16 - v19;
    if ( v16 <= v19 )
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        *(_WORD *)(v67.__r_.__value_.__r.__words[2] + 2 * v16) = 0;
        v67.__r_.__value_.__l.__size_ = v15 >> 1;
      }
      else
      {
        v67.__r_.__value_.__s.__data_[v16] = 0;
        v67.__r_.__value_.__s.__size_ = v15 & 0xFE;
      }
    }
    else
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        v17 = v67.__r_.__value_.__s.__size_;
        v21 = (v67.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        v18 = v67.__r_.__value_.__l.__size_;
      }
      else
      {
        v21 = 10;
      }
      v36 = v18 + v20;
      if ( v21 - v18 < v20 )
      {
        std::basic_string<char16_t>::__grow_by(&v67, v21, v36 - v21, v18, v18, 0, 0);
        v17 = v67.__r_.__value_.__s.__size_;
      }
      if ( (v17 & 1) != 0 )
        v37 = v67.__r_.__value_.__l.__data_;
      else
        v37 = v67.__r_.__value_.__s.__data_;
      memset(&v37[v18], 0, 2 * v20);
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
        v67.__r_.__value_.__l.__size_ = v18 + v20;
      else
        v67.__r_.__value_.__s.__size_ = 2 * v36;
      v37[v36] = 0;
    }
    if ( !v83.m_buffer.__ptr_ )
    {
      v60 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v60, "Invalid streambuf object");
      *(_QWORD *)v60 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v60,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v38 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v38 = v67.__r_.__value_.__l.__size_;
    v39 = v67.__r_.__value_.__s.__data_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v39 = v67.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v83.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      v81,
      v83.m_buffer.__ptr_,
      v39,
      2 * v38);
    v44 = v82;
    if ( v82 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v82 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v44 + 16LL))(v44);
      std::__shared_weak_count::__release_weak(v44);
    }
    v75 = v67;
    memset(&v67, 0, sizeof(v67));
    web::http::details::convert_utf16_to_string_t((unsigned int)&v68, (unsigned int)&v75, v40, v41, v42, v43, __n_add);
    web::json::value::parse((const utility::string_t *)&v68);
    if ( ((__int64)v68._M_Impl.__ptr_ & 1) != 0 )
      operator delete(ptr);
    if ( (v75.__r_.__value_.__s.__size_ & 1) != 0 )
    {
      v8 = v75.__r_.__value_.__l.__data_;
      goto LABEL_37;
    }
  }
  else if ( utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11EC0) )
  {
    memset(&v67, 0, sizeof(v67));
    if ( !v83.m_buffer.__ptr_ )
    {
      v61 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v61, "Invalid streambuf object");
      *(_QWORD *)v61 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v61,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v22 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v83.m_buffer.__ptr_->_vptr$basic_streambuf
           + 9))(v83.m_buffer.__ptr_);
    v23 = v22 >> 1;
    v24 = v67.__r_.__value_.__s.__size_;
    v25 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v26 = v67.__r_.__value_.__l.__size_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) == 0 )
      v26 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v27 = v23 - v26;
    if ( v23 <= v26 )
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        *(_WORD *)(v67.__r_.__value_.__r.__words[2] + 2 * v23) = 0;
        v67.__r_.__value_.__l.__size_ = v22 >> 1;
      }
      else
      {
        v67.__r_.__value_.__s.__data_[v23] = 0;
        v67.__r_.__value_.__s.__size_ = v22 & 0xFE;
      }
    }
    else
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        v24 = v67.__r_.__value_.__s.__size_;
        v28 = (v67.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        v25 = v67.__r_.__value_.__l.__size_;
      }
      else
      {
        v28 = 10;
      }
      v45 = v25 + v27;
      if ( v28 - v25 < v27 )
      {
        std::basic_string<char16_t>::__grow_by(&v67, v28, v45 - v28, v25, v25, 0, 0);
        v24 = v67.__r_.__value_.__s.__size_;
      }
      if ( (v24 & 1) != 0 )
        v46 = v67.__r_.__value_.__l.__data_;
      else
        v46 = v67.__r_.__value_.__s.__data_;
      memset(&v46[v25], 0, 2 * v27);
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
        v67.__r_.__value_.__l.__size_ = v25 + v27;
      else
        v67.__r_.__value_.__s.__size_ = 2 * v45;
      v46[v45] = 0;
    }
    if ( !v83.m_buffer.__ptr_ )
    {
      v64 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v64, "Invalid streambuf object");
      *(_QWORD *)v64 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v64,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v47 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v47 = v67.__r_.__value_.__l.__size_;
    v48 = v67.__r_.__value_.__s.__data_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v48 = v67.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v83.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      v79,
      v83.m_buffer.__ptr_,
      v48,
      2 * v47);
    v49 = v80;
    if ( v80 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v80 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v49 + 16LL))(v49);
      std::__shared_weak_count::__release_weak(v49);
    }
    v74 = v67;
    memset(&v67, 0, sizeof(v67));
    web::http::details::convert_utf16le_to_string_t((__int64)&v68, (unsigned __int8 *)&v74, 0);
    web::json::value::parse((const utility::string_t *)&v68);
    if ( ((__int64)v68._M_Impl.__ptr_ & 1) != 0 )
      operator delete(ptr);
    if ( (v74.__r_.__value_.__s.__size_ & 1) != 0 )
    {
      v8 = v74.__r_.__value_.__l.__data_;
      goto LABEL_37;
    }
  }
  else
  {
    if ( !utility::details::str_icmp((const utility::string_t *)&v70, (const utility::string_t *)&xmmword_2B11ED8) )
    {
      v62 = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
      v67.__r_.__value_.__r.__words[2] = (std::basic_string<char16_t>::size_type)operator new(0x60u);
      *(_OWORD *)&v67.__r_.__value_.__l.__cap_ = xmmword_3EA410;
      strcpy(
        (char *)v67.__r_.__value_.__l.__data_,
        "Charset must be iso-8859-1, utf-8, utf-16, utf-16le, or utf-16be to be extracted.");
      web::http::http_exception::http_exception(v62, (const utility::string_t *)&v67);
      __cxa_throw(
        v62,
        (struct type_info *)&`typeinfo for'web::http::http_exception,
        (void (*)(void *))web::http::http_exception::~http_exception);
    }
    memset(&v67, 0, sizeof(v67));
    if ( !v83.m_buffer.__ptr_ )
    {
      v63 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v63, "Invalid streambuf object");
      *(_QWORD *)v63 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v63,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v29 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v83.m_buffer.__ptr_->_vptr$basic_streambuf
           + 9))(v83.m_buffer.__ptr_);
    v30 = v29 >> 1;
    v31 = v67.__r_.__value_.__s.__size_;
    v32 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v33 = v67.__r_.__value_.__l.__size_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) == 0 )
      v33 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    v34 = v30 - v33;
    if ( v30 <= v33 )
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        *(_WORD *)(v67.__r_.__value_.__r.__words[2] + 2 * v30) = 0;
        v67.__r_.__value_.__l.__size_ = v29 >> 1;
      }
      else
      {
        v67.__r_.__value_.__s.__data_[v30] = 0;
        v67.__r_.__value_.__s.__size_ = v29 & 0xFE;
      }
    }
    else
    {
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      {
        v31 = v67.__r_.__value_.__s.__size_;
        v35 = (v67.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
        v32 = v67.__r_.__value_.__l.__size_;
      }
      else
      {
        v35 = 10;
      }
      v50 = v32 + v34;
      if ( v35 - v32 < v34 )
      {
        std::basic_string<char16_t>::__grow_by(&v67, v35, v50 - v35, v32, v32, 0, 0);
        v31 = v67.__r_.__value_.__s.__size_;
      }
      if ( (v31 & 1) != 0 )
        v51 = v67.__r_.__value_.__l.__data_;
      else
        v51 = v67.__r_.__value_.__s.__data_;
      memset(&v51[v32], 0, 2 * v34);
      if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
        v67.__r_.__value_.__l.__size_ = v32 + v34;
      else
        v67.__r_.__value_.__s.__size_ = 2 * v50;
      v51[v50] = 0;
    }
    if ( !v83.m_buffer.__ptr_ )
    {
      v65 = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(v65, "Invalid streambuf object");
      *(_QWORD *)v65 = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        v65,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
    v52 = (unsigned __int64)v67.__r_.__value_.__s.__size_ >> 1;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v52 = v67.__r_.__value_.__l.__size_;
    v53 = v67.__r_.__value_.__s.__data_;
    if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
      v53 = v67.__r_.__value_.__l.__data_;
    (*((void (__fastcall **)(char *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v83.m_buffer.__ptr_->_vptr$basic_streambuf
     + 22))(
      v77,
      v83.m_buffer.__ptr_,
      v53,
      2 * v52);
    v54 = v78;
    if ( v78 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v78 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v54 + 16LL))(v54);
      std::__shared_weak_count::__release_weak(v54);
    }
    v73 = v67;
    memset(&v67, 0, sizeof(v67));
    web::http::details::convert_utf16be_to_string_t((__int64)&v68, &v73);
    web::json::value::parse((const utility::string_t *)&v68);
    if ( ((__int64)v68._M_Impl.__ptr_ & 1) != 0 )
      operator delete(ptr);
    if ( (v73.__r_.__value_.__s.__size_ & 1) != 0 )
    {
      v8 = v73.__r_.__value_.__l.__data_;
      goto LABEL_37;
    }
  }
  if ( (v67.__r_.__value_.__s.__size_ & 1) != 0 )
    operator delete(v67.__r_.__value_.__l.__data_);
  v83._vptr$basic_streambuf = (int (**)(void))&buffer;
  v13 = v83.m_buffer.__cntrl_;
  if ( v83.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v83.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v13 + 16LL))(v13);
    std::__shared_weak_count::__release_weak(v13);
    if ( (v70 & 1) == 0 )
      return (web::json::value)a1;
    goto LABEL_43;
  }
LABEL_42:
  if ( (v70 & 1) != 0 )
LABEL_43:
    operator delete(v72);
  return (web::json::value)a1;
}


// Address: 0x25b88e0 | Name: _ZN3web4http7details13http_msg_base15_extract_vectorEv
web::http::details::http_msg_base *__fastcall web::http::details::http_msg_base::_extract_vector(
        web::http::details::http_msg_base *this,
        __int64 a2)
{
  __int64 v2; // rax
  std::vector<unsigned char>::size_type v3; // rax
  std::vector<unsigned char>::size_type v4; // rbx
  std::__shared_weak_count *cntrl; // rbx
  std::__shared_weak_count *v6; // rbx
  web::http::http_exception *exception; // rbx
  std::logic_error *v9; // rbx
  std::logic_error *v10; // rbx
  Concurrency::streams::streambuf<unsigned char>_0 v11; // [rsp+0h] [rbp-48h] BYREF
  pplx::task<unsigned long> v12; // [rsp+18h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 || !*(_QWORD *)(v2 + 8) )
  {
    exception = (web::http::http_exception *)__cxa_allocate_exception(0x30u);
    v11.m_buffer.__cntrl_ = (std::__shared_weak_count *)operator new(0x40u);
    *(_OWORD *)&v11._vptr$basic_streambuf = xmmword_3E7F50;
    strcpy((char *)v11.m_buffer.__cntrl_, "A stream was set on the message and extraction is not possible");
    web::http::http_exception::http_exception(exception, (const utility::string_t *)&v11);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::http::http_exception,
      (void (*)(void *))web::http::http_exception::~http_exception);
  }
  *(_OWORD *)&this->_vptr$http_msg_base = 0;
  this->m_inStream.m_helper.__cntrl_ = 0;
  Concurrency::streams::basic_istream<unsigned char>::streambuf(
    &v11,
    (const Concurrency::streams::basic_istream<unsigned char> *)(a2 + 8));
  if ( !v11.m_buffer.__ptr_ )
  {
    v9 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v9, "Invalid streambuf object");
    *(_QWORD *)v9 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v9,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  v3 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v11.m_buffer.__ptr_->_vptr$basic_streambuf
        + 9))(v11.m_buffer.__ptr_);
  v4 = v3;
  if ( v3 )
    std::vector<unsigned char>::__append((std::vector<unsigned char> *)this, v3);
  if ( !v11.m_buffer.__ptr_ )
  {
    v10 = (std::logic_error *)__cxa_allocate_exception(0x10u);
    std::logic_error::logic_error(v10, "Invalid streambuf object");
    *(_QWORD *)v10 = (char *)&`vtable for'std::invalid_argument + 16;
    __cxa_throw(
      v10,
      (struct type_info *)&`typeinfo for'std::invalid_argument,
      (void (*)(void *))&std::invalid_argument::~invalid_argument);
  }
  (*((void (__fastcall **)(pplx::task<unsigned long> *, std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, int (**)(void), std::vector<unsigned char>::size_type))v11.m_buffer.__ptr_->_vptr$basic_streambuf
   + 22))(
    &v12,
    v11.m_buffer.__ptr_,
    this->_vptr$http_msg_base,
    v4);
  pplx::task<unsigned long>::get(&v12);
  cntrl = v12._M_Impl.__cntrl_;
  if ( v12._M_Impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v12._M_Impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  v11._vptr$basic_streambuf = (int (**)(void))&buffer;
  v6 = v11.m_buffer.__cntrl_;
  if ( v11.m_buffer.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v11.m_buffer.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
    std::__shared_weak_count::__release_weak(v6);
  }
  return this;
}


// Address: 0x25b8bc0 | Name: _ZNK3web4http7details13http_msg_base9to_stringEv
__int64 __fastcall web::http::details::http_msg_base::to_string(web::http::details::http_msg_base *this, __int64 a2)
{
  volatile signed __int64 *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbp
  const std::locale *v6; // rbx
  const std::locale *locale; // rbx
  const std::locale *v8; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v9; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *> *v10; // rbx
  unsigned __int64 left_low; // rdx
  const char *left; // rsi
  size_t v13; // rdx
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  unsigned __int64 v16; // rdx
  const char *v17; // rsi
  size_t v18; // rdx
  std::ostream *v19; // rax
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v21; // rax
  __int64 v22; // r13
  bool v23; // zf
  volatile signed __int64 *v24; // rbp
  __int64 v25; // r14
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v26; // rax
  int v27; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v28; // rcx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v29; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v30; // r9
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v31; // rax
  __int64 v32; // rax
  unsigned __int64 size; // rdx
  std::basic_string<char16_t>::pointer data; // rsi
  size_t v35; // rax
  const char *v36; // rcx
  unsigned __int8 v37; // dl
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  std::basic_string<char16_t>::pointer v40; // rsi
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdx
  __int128 v43; // rcx
  std::basic_string<char16_t>::size_type v44; // rsi
  std::basic_string<char16_t>::size_type v45; // r12
  std::basic_string<char16_t>::size_type v46; // rsi
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  __int128 v49; // rcx
  std::basic_string<char16_t>::size_type v50; // rsi
  std::basic_string<char16_t>::size_type v51; // r12
  std::basic_string<char16_t>::size_type v52; // rsi
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rdx
  __int128 v55; // rcx
  std::basic_string<char16_t>::size_type v56; // rsi
  std::basic_string<char16_t>::size_type v57; // r12
  std::basic_string<char16_t>::size_type v58; // rsi
  std::__shared_weak_count *v59; // rbx
  const char *v60; // rsi
  size_t v61; // rdx
  std::__shared_weak_count *cntrl; // rbx
  std::basic_string<char16_t>::size_type v64; // r14
  std::basic_string<char16_t>::pointer v65; // r15
  unsigned __int64 v66; // rdx
  std::basic_string<char16_t>::pointer v67; // rsi
  int v68; // edx
  int v69; // ecx
  int v70; // r8d
  int v71; // r9d
  std::basic_string<char16_t>::size_type v72; // r14
  std::basic_string<char16_t>::pointer v73; // r15
  unsigned __int64 v74; // rdx
  std::basic_string<char16_t>::pointer v75; // rsi
  std::basic_string<char16_t>::size_type v76; // r14
  std::basic_string<char16_t>::pointer v77; // r15
  unsigned __int64 v78; // rdx
  std::basic_string<char16_t>::pointer v79; // rsi
  std::logic_error *exception; // rbx
  std::logic_error *v81; // rbx
  std::logic_error *v82; // rbx
  std::logic_error *v83; // rbx
  std::logic_error *v84; // rbx
  std::logic_error *v85; // rbx
  std::logic_error *v86; // rbx
  std::logic_error *v87; // rbx
  std::logic_error *v88; // rbx
  std::logic_error *v89; // rbx
  std::logic_error *v90; // rbx
  std::basic_string<char16_t>::size_type __n_add; // [rsp+0h] [rbp-248h]
  std::basic_string<char16_t> v92; // [rsp+10h] [rbp-238h] BYREF
  __int128 v93; // [rsp+30h] [rbp-218h] BYREF
  void *v94; // [rsp+40h] [rbp-208h]
  utf16string v95; // [rsp+50h] [rbp-1F8h] BYREF
  web::http::details::http_msg_base *v96; // [rsp+70h] [rbp-1D8h]
  Concurrency::streams::streambuf<unsigned char>_0 v97; // [rsp+78h] [rbp-1D0h] BYREF
  __int128 v98; // [rsp+90h] [rbp-1B8h] BYREF
  void *v99; // [rsp+A0h] [rbp-1A8h]
  std::locale v100[2]; // [rsp+B0h] [rbp-198h] BYREF
  void *ptr; // [rsp+C0h] [rbp-188h]
  std::__shared_weak_count *v102; // [rsp+D0h] [rbp-178h]
  std::locale v103; // [rsp+D8h] [rbp-170h] BYREF
  __int128 v104; // [rsp+E0h] [rbp-168h] BYREF
  void *v105; // [rsp+F0h] [rbp-158h]
  Concurrency::streams::basic_istream<unsigned char> v106; // [rsp+F8h] [rbp-150h] BYREF
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v107; // [rsp+108h] [rbp-140h]
  __int64 (__fastcall **v108)(); // [rsp+110h] [rbp-138h] BYREF
  std::locale v109; // [rsp+118h] [rbp-130h] BYREF
  __int128 v110; // [rsp+158h] [rbp-F0h]
  void *v111[2]; // [rsp+168h] [rbp-E0h]
  int v112; // [rsp+178h] [rbp-D0h]
  _QWORD v113[18]; // [rsp+180h] [rbp-C8h] BYREF
  int v114; // [rsp+210h] [rbp-38h]

  v107 = *(std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type **)(a2 + 8);
  v3 = *(volatile signed __int64 **)(a2 + 16);
  if ( v3 )
    _InterlockedAdd64(v3 + 1, 1u);
  v113[0] = &off_2876B60;
  v102 = (std::__shared_weak_count *)v3;
  std::ios_base::init((std::ios_base *)v113, &v109);
  v113[17] = 0;
  v114 = -1;
  v108 = &off_2876AC8;
  v113[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v109);
  v109.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)v111 = 0;
  v110 = 0;
  v112 = 16;
  v4 = (__int64)*(&off_2876AC8 - 3);
  v5 = std::locale::classic(&v109);
  v6 = (const std::locale *)((char *)&v108 + v4);
  std::ios_base::getloc((std::ios_base *)&v103);
  std::ios_base::imbue((std::ios_base *)&v97, v6);
  std::locale::~locale((std::locale *)&v97);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale(v100, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale(v100);
  }
  v96 = this;
  std::locale::~locale(&v103);
  v9 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(a2 + 40);
  v10 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(a2 + 48);
  if ( v9 != (std::__tree_end_node<std::__tree_node_base<void *> *> *)(a2 + 48) )
  {
    do
    {
      left_low = LOBYTE(v9[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        left = (const char *)v9[6].__left_;
        v13 = (size_t)v9[5].__left_;
      }
      else
      {
        left = (char *)&v9[4].__left_ + 1;
        v13 = left_low >> 1;
      }
      v14 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v108, left, v13);
      v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, ": ", 2u);
      v16 = LOBYTE(v9[7].__left_);
      if ( (v16 & 1) != 0 )
      {
        v17 = (const char *)v9[9].__left_;
        v18 = (size_t)v9[8].__left_;
      }
      else
      {
        v17 = (char *)&v9[7].__left_ + 1;
        v18 = v16 >> 1;
      }
      v19 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v17, v18);
      std::__put_character_sequence<char,std::char_traits<char>>(v19, "\r\n", 2u);
      p_left = &v9[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v21 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v21 = v9[2].__left_;
        if ( v21->__left_ != v9 )
        {
          v22 = (__int64)&v9[2];
          do
          {
            v21 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)(*(_QWORD *)v22 + 16LL);
            v23 = v21->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v22;
            v22 = *(_QWORD *)v22 + 16LL;
          }
          while ( !v23 );
        }
      }
      v9 = v21;
    }
    while ( v21 != v10 );
  }
  v24 = (volatile signed __int64 *)v102;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v108, "\r\n", 2u);
  v25 = (__int64)v96;
  v104 = 0;
  v105 = 0;
  v26.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                 (const std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)(a2 + 40),
                 (const std::string *)&xmmword_2B11DD0).__ptr_;
  if ( v26.__ptr_ != v10 )
  {
    std::string::operator=((soap *)&v104, LODWORD(v26.__ptr_) + 56, v27, v28.__ptr_, (size_t)v29.__ptr_, v30.__ptr_);
    v31 = v107;
    v106.m_helper.__ptr_ = v107;
    v106.m_helper.__cntrl_ = (std::__shared_weak_count *)v24;
    if ( v24 )
      _InterlockedAdd64(v24 + 1, 1u);
    if ( !v31 || !v31->m_buffer.m_buffer.__ptr_ )
    {
      v93 = 0;
      v94 = 0;
      v35 = 0;
      v36 = 0;
      v37 = 0;
LABEL_78:
      v23 = (v37 & 1) == 0;
      v60 = (char *)&v93 + 1;
      v61 = v37 >> 1;
      if ( !v23 )
      {
        v60 = v36;
        v61 = v35;
      }
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v108, v60, v61);
      if ( (v93 & 1) != 0 )
        operator delete(v94);
      cntrl = v106.m_helper.__cntrl_;
      if ( v106.m_helper.__cntrl_
        && !_InterlockedExchangeAdd64((volatile signed __int64 *)v106.m_helper.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
        std::__shared_weak_count::__release_weak(cntrl);
      }
      goto LABEL_85;
    }
    Concurrency::streams::basic_istream<unsigned char>::streambuf(&v97, &v106);
    *(_OWORD *)&v100[0].__locale_ = 0;
    ptr = 0;
    v98 = 0;
    v99 = 0;
    web::http::details::parse_content_type_and_charset(
      (const utility::string_t *)&v104,
      (utility::string_t *)v100,
      (utility::string_t *)&v98);
    if ( web::http::details::is_content_type_textual((const utility::string_t *)v100) )
    {
      if ( !v97.m_buffer.__ptr_ )
      {
        exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(exception, "Invalid streambuf object");
        *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::invalid_argument,
          (void (*)(void *))&std::invalid_argument::~invalid_argument);
      }
      if ( (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
            + 9))(v97.m_buffer.__ptr_) )
      {
        if ( utility::details::str_icmp((const utility::string_t *)&v98, (const utility::string_t *)&xmmword_2B11E90) )
        {
          memset(&v92, 0, sizeof(v92));
          if ( !v97.m_buffer.__ptr_ )
          {
            v81 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v81, "Invalid streambuf object");
            *(_QWORD *)v81 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v81,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v32 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 9))(v97.m_buffer.__ptr_);
          std::string::resize(&v92, v32, 0);
          if ( !v97.m_buffer.__ptr_ )
          {
            v82 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v82, "Invalid streambuf object");
            *(_QWORD *)v82 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v82,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          size = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            size = v92.__r_.__value_.__l.__size_;
          data = (std::basic_string<char16_t>::pointer)((char *)&v92.__r_.__value_.__l.__cap_ + 1);
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            data = v92.__r_.__value_.__l.__data_;
          if ( (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                + 23))(
                 v97.m_buffer.__ptr_,
                 data,
                 size) )
          {
            utility::conversions::latin1_to_utf16(&v95, (const std::string *)&v92);
            utility::conversions::to_string_t(&v93, &v95);
            goto LABEL_36;
          }
LABEL_153:
          v93 = 0;
          v94 = 0;
          goto LABEL_154;
        }
        if ( utility::details::str_icmp((const utility::string_t *)&v98, (const utility::string_t *)&xmmword_2B11E48) )
        {
          memset(&v92, 0, sizeof(v92));
          if ( !v97.m_buffer.__ptr_ )
          {
            v83 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v83, "Invalid streambuf object");
            *(_QWORD *)v83 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v83,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v38 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 9))(v97.m_buffer.__ptr_);
          std::string::resize(&v92, v38, 0);
          if ( !v97.m_buffer.__ptr_ )
          {
            v84 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v84, "Invalid streambuf object");
            *(_QWORD *)v84 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v84,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v39 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v39 = v92.__r_.__value_.__l.__size_;
          v40 = (std::basic_string<char16_t>::pointer)((char *)&v92.__r_.__value_.__l.__cap_ + 1);
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v40 = v92.__r_.__value_.__l.__data_;
          if ( (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                + 23))(
                 v97.m_buffer.__ptr_,
                 v40,
                 v39) )
          {
            utility::conversions::to_string_t(&v93, &v92);
            goto LABEL_154;
          }
          goto LABEL_153;
        }
        if ( utility::details::str_icmp((const utility::string_t *)&v98, (const utility::string_t *)&byte_2B11EA8) )
        {
          memset(&v92, 0, sizeof(v92));
          if ( !v97.m_buffer.__ptr_ )
          {
            v85 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v85, "Invalid streambuf object");
            *(_QWORD *)v85 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v85,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v41 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 9))(v97.m_buffer.__ptr_);
          v42 = v41 >> 1;
          LOBYTE(v43) = v92.__r_.__value_.__s.__size_;
          *((_QWORD *)&v43 + 1) = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v44 = v92.__r_.__value_.__l.__size_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) == 0 )
            v44 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v45 = v42 - v44;
          if ( v42 <= v44 )
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              *(_WORD *)(v92.__r_.__value_.__r.__words[2] + 2 * v42) = 0;
              v92.__r_.__value_.__l.__size_ = v41 >> 1;
            }
            else
            {
              v92.__r_.__value_.__s.__data_[v42] = 0;
              v92.__r_.__value_.__s.__size_ = v41 & 0xFE;
            }
          }
          else
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              v43 = *(_OWORD *)&v92.__r_.__value_.__l.__cap_;
              v46 = (v92.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
            }
            else
            {
              v46 = 10;
            }
            v64 = *((_QWORD *)&v43 + 1) + v45;
            if ( v46 - *((_QWORD *)&v43 + 1) < v45 )
            {
              std::basic_string<char16_t>::__grow_by(
                &v92,
                v46,
                v64 - v46,
                *((std::basic_string<char16_t>::size_type *)&v43 + 1),
                *((std::basic_string<char16_t>::size_type *)&v43 + 1),
                0,
                0);
              LOBYTE(v43) = v92.__r_.__value_.__s.__size_;
            }
            if ( (v43 & 1) != 0 )
              v65 = v92.__r_.__value_.__l.__data_;
            else
              v65 = v92.__r_.__value_.__s.__data_;
            memset(&v65[*((_QWORD *)&v43 + 1)], 0, 2 * v45);
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
              v92.__r_.__value_.__l.__size_ = *((_QWORD *)&v43 + 1) + v45;
            else
              v92.__r_.__value_.__s.__size_ = 2 * v64;
            v65[v64] = 0;
            v25 = (__int64)v96;
          }
          if ( !v97.m_buffer.__ptr_ )
          {
            v86 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v86, "Invalid streambuf object");
            *(_QWORD *)v86 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v86,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v66 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v66 = v92.__r_.__value_.__l.__size_;
          v67 = v92.__r_.__value_.__s.__data_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v67 = v92.__r_.__value_.__l.__data_;
          if ( !(*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 23))(
                  v97.m_buffer.__ptr_,
                  v67,
                  2 * v66) )
            goto LABEL_153;
          v95 = v92;
          memset(&v92, 0, sizeof(v92));
          web::http::details::convert_utf16_to_string_t(
            (unsigned int)&v93,
            (unsigned int)&v95,
            v68,
            v69,
            v70,
            v71,
            __n_add);
LABEL_36:
          if ( (v95.__r_.__value_.__s.__size_ & 1) != 0 )
          {
            operator delete(v95.__r_.__value_.__l.__data_);
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
LABEL_155:
              operator delete(v92.__r_.__value_.__l.__data_);
              if ( (v98 & 1) != 0 )
              {
LABEL_156:
                operator delete(v99);
                if ( ((__int64)v100[0].__locale_ & 1) == 0 )
                {
LABEL_74:
                  v97._vptr$basic_streambuf = (int (**)(void))&buffer;
                  v59 = v97.m_buffer.__cntrl_;
                  if ( v97.m_buffer.__cntrl_
                    && !_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)v97.m_buffer.__cntrl_ + 1,
                          0xFFFFFFFFFFFFFFFFLL) )
                  {
                    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v59 + 16LL))(v59);
                    std::__shared_weak_count::__release_weak(v59);
                  }
                  v37 = v93;
                  v36 = (const char *)v94;
                  v35 = *((_QWORD *)&v93 + 1);
                  goto LABEL_78;
                }
LABEL_73:
                operator delete(ptr);
                goto LABEL_74;
              }
LABEL_72:
              if ( ((__int64)v100[0].__locale_ & 1) == 0 )
                goto LABEL_74;
              goto LABEL_73;
            }
LABEL_71:
            if ( (v98 & 1) != 0 )
              goto LABEL_156;
            goto LABEL_72;
          }
LABEL_154:
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            goto LABEL_155;
          goto LABEL_71;
        }
        if ( utility::details::str_icmp((const utility::string_t *)&v98, (const utility::string_t *)&xmmword_2B11EC0) )
        {
          memset(&v92, 0, sizeof(v92));
          if ( !v97.m_buffer.__ptr_ )
          {
            v87 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v87, "Invalid streambuf object");
            *(_QWORD *)v87 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v87,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v47 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 9))(v97.m_buffer.__ptr_);
          v48 = v47 >> 1;
          LOBYTE(v49) = v92.__r_.__value_.__s.__size_;
          *((_QWORD *)&v49 + 1) = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v50 = v92.__r_.__value_.__l.__size_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) == 0 )
            v50 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v51 = v48 - v50;
          if ( v48 <= v50 )
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              *(_WORD *)(v92.__r_.__value_.__r.__words[2] + 2 * v48) = 0;
              v92.__r_.__value_.__l.__size_ = v47 >> 1;
            }
            else
            {
              v92.__r_.__value_.__s.__data_[v48] = 0;
              v92.__r_.__value_.__s.__size_ = v47 & 0xFE;
            }
          }
          else
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              v49 = *(_OWORD *)&v92.__r_.__value_.__l.__cap_;
              v52 = (v92.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
            }
            else
            {
              v52 = 10;
            }
            v72 = *((_QWORD *)&v49 + 1) + v51;
            if ( v52 - *((_QWORD *)&v49 + 1) < v51 )
            {
              std::basic_string<char16_t>::__grow_by(
                &v92,
                v52,
                v72 - v52,
                *((std::basic_string<char16_t>::size_type *)&v49 + 1),
                *((std::basic_string<char16_t>::size_type *)&v49 + 1),
                0,
                0);
              LOBYTE(v49) = v92.__r_.__value_.__s.__size_;
            }
            if ( (v49 & 1) != 0 )
              v73 = v92.__r_.__value_.__l.__data_;
            else
              v73 = v92.__r_.__value_.__s.__data_;
            memset(&v73[*((_QWORD *)&v49 + 1)], 0, 2 * v51);
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
              v92.__r_.__value_.__l.__size_ = *((_QWORD *)&v49 + 1) + v51;
            else
              v92.__r_.__value_.__s.__size_ = 2 * v72;
            v73[v72] = 0;
            v25 = (__int64)v96;
          }
          if ( !v97.m_buffer.__ptr_ )
          {
            v88 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v88, "Invalid streambuf object");
            *(_QWORD *)v88 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v88,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v74 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v74 = v92.__r_.__value_.__l.__size_;
          v75 = v92.__r_.__value_.__s.__data_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v75 = v92.__r_.__value_.__l.__data_;
          if ( !(*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 23))(
                  v97.m_buffer.__ptr_,
                  v75,
                  2 * v74) )
            goto LABEL_153;
          v95 = v92;
          memset(&v92, 0, sizeof(v92));
          web::http::details::convert_utf16le_to_string_t((__int64)&v93, (unsigned __int8 *)&v95, 0);
          goto LABEL_36;
        }
        if ( utility::details::str_icmp((const utility::string_t *)&v98, (const utility::string_t *)&xmmword_2B11ED8) )
        {
          memset(&v92, 0, sizeof(v92));
          if ( !v97.m_buffer.__ptr_ )
          {
            v89 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v89, "Invalid streambuf object");
            *(_QWORD *)v89 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v89,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v53 = (*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 9))(v97.m_buffer.__ptr_);
          v54 = v53 >> 1;
          LOBYTE(v55) = v92.__r_.__value_.__s.__size_;
          *((_QWORD *)&v55 + 1) = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v56 = v92.__r_.__value_.__l.__size_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) == 0 )
            v56 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          v57 = v54 - v56;
          if ( v54 <= v56 )
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              *(_WORD *)(v92.__r_.__value_.__r.__words[2] + 2 * v54) = 0;
              v92.__r_.__value_.__l.__size_ = v53 >> 1;
            }
            else
            {
              v92.__r_.__value_.__s.__data_[v54] = 0;
              v92.__r_.__value_.__s.__size_ = v53 & 0xFE;
            }
          }
          else
          {
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            {
              v55 = *(_OWORD *)&v92.__r_.__value_.__l.__cap_;
              v58 = (v92.__r_.__value_.__l.__cap_ & 0xFFFFFFFFFFFFFFFELL) - 1;
            }
            else
            {
              v58 = 10;
            }
            v76 = *((_QWORD *)&v55 + 1) + v57;
            if ( v58 - *((_QWORD *)&v55 + 1) < v57 )
            {
              std::basic_string<char16_t>::__grow_by(
                &v92,
                v58,
                v76 - v58,
                *((std::basic_string<char16_t>::size_type *)&v55 + 1),
                *((std::basic_string<char16_t>::size_type *)&v55 + 1),
                0,
                0);
              LOBYTE(v55) = v92.__r_.__value_.__s.__size_;
            }
            if ( (v55 & 1) != 0 )
              v77 = v92.__r_.__value_.__l.__data_;
            else
              v77 = v92.__r_.__value_.__s.__data_;
            memset(&v77[*((_QWORD *)&v55 + 1)], 0, 2 * v57);
            if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
              v92.__r_.__value_.__l.__size_ = *((_QWORD *)&v55 + 1) + v57;
            else
              v92.__r_.__value_.__s.__size_ = 2 * v76;
            v77[v76] = 0;
            v25 = (__int64)v96;
          }
          if ( !v97.m_buffer.__ptr_ )
          {
            v90 = (std::logic_error *)__cxa_allocate_exception(0x10u);
            std::logic_error::logic_error(v90, "Invalid streambuf object");
            *(_QWORD *)v90 = (char *)&`vtable for'std::invalid_argument + 16;
            __cxa_throw(
              v90,
              (struct type_info *)&`typeinfo for'std::invalid_argument,
              (void (*)(void *))&std::invalid_argument::~invalid_argument);
          }
          v78 = (unsigned __int64)v92.__r_.__value_.__s.__size_ >> 1;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v78 = v92.__r_.__value_.__l.__size_;
          v79 = v92.__r_.__value_.__s.__data_;
          if ( (v92.__r_.__value_.__s.__size_ & 1) != 0 )
            v79 = v92.__r_.__value_.__l.__data_;
          if ( !(*((__int64 (__fastcall **)(std::shared_ptr<Concurrency::streams::details::basic_streambuf<unsigned char> >::element_type *, std::basic_string<char16_t>::pointer, unsigned __int64))v97.m_buffer.__ptr_->_vptr$basic_streambuf
                 + 23))(
                  v97.m_buffer.__ptr_,
                  v79,
                  2 * v78) )
            goto LABEL_153;
          v95 = v92;
          memset(&v92, 0, sizeof(v92));
          web::http::details::convert_utf16be_to_string_t((__int64)&v93, &v95);
          goto LABEL_36;
        }
      }
    }
    v93 = 0;
    v94 = 0;
    goto LABEL_71;
  }
LABEL_85:
  std::stringbuf::str(v25, (__int64)&v109);
  if ( (v104 & 1) != 0 )
    operator delete(v105);
  v108 = &off_2876AC8;
  v113[0] = off_2876AF0;
  v109.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v110 & 1) != 0 )
    operator delete(v111[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v108, ::data);
  std::ios::~ios();
  if ( v24 && !_InterlockedExchangeAdd64(v24 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v24 + 16))(v24);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v24);
  }
  return v25;
}


// Address: 0x25b9d80 | Name: _ZN3web4http7details13http_msg_base8set_bodyERKN11Concurrency7streams13basic_istreamIhEERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
void __fastcall web::http::details::http_msg_base::set_body(
        web::http::details::http_msg_base *this,
        const Concurrency::streams::istream *instream,
        const utf8string *contentType)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v4; // rax
  int v5; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v6; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v7; // r9
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v8; // rcx
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v10; // rbx
  __int128 v11; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v11 = 0;
  ptr = 0;
  v4.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &this->m_headers.m_headers.__tree_,
                (const std::string *)&xmmword_2B11DD0).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ == &this->m_headers.m_headers.__tree_.__pair1_ )
    web::http::http_headers::add<std::string>(&this->m_headers, &xmmword_2B11DD0, contentType);
  else
    std::string::operator=(
      (soap *)&v11,
      LODWORD(v4.__ptr_) + 56,
      v5,
      &this->m_headers.m_headers.__tree_.__pair1_,
      (size_t)v6.__ptr_,
      v7.__ptr_);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  v8 = instream->m_helper.__ptr_;
  cntrl = (volatile signed __int64 *)instream->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_inStream.m_helper.__ptr_ = v8;
  v10 = (volatile signed __int64 *)this->m_inStream.m_helper.__cntrl_;
  this->m_inStream.m_helper.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( v10 )
  {
    if ( !_InterlockedExchangeAdd64(v10 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v10);
    }
  }
}


// Address: 0x25b9e70 | Name: _ZN3web4http7details13http_msg_base8set_bodyERKN11Concurrency7streams13basic_istreamIhEERKNSt3__112basic_stringIDsNS9_11char_traitsIDsEENS9_9allocatorIDsEEEE
void __fastcall web::http::details::http_msg_base::set_body(
        web::http::details::http_msg_base *this,
        const Concurrency::streams::istream *instream,
        const utf16string *contentType)
{
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v3; // rax
  int v4; // edx
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v5; // r8
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator v6; // r9
  std::shared_ptr<Concurrency::streams::details::basic_istream_helper<unsigned char> >::element_type *v7; // rcx
  volatile signed __int64 *cntrl; // rax
  volatile signed __int64 *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  _BYTE v12[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+30h] [rbp-28h]

  utility::conversions::utf16_to_utf8(v12, contentType);
  v10 = 0;
  ptr = 0;
  v3.__ptr_ = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                &this->m_headers.m_headers.__tree_,
                (const std::string *)&xmmword_2B11DD0).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ == &this->m_headers.m_headers.__tree_.__pair1_ )
    web::http::http_headers::add<std::string>(&this->m_headers, &xmmword_2B11DD0, (const std::string *)v12);
  else
    std::string::operator=(
      (soap *)&v10,
      LODWORD(v3.__ptr_) + 56,
      v4,
      &this->m_headers.m_headers.__tree_.__pair1_,
      (size_t)v5.__ptr_,
      v6.__ptr_);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v12[0] & 1) != 0 )
    operator delete(v13);
  v7 = instream->m_helper.__ptr_;
  cntrl = (volatile signed __int64 *)instream->m_helper.__cntrl_;
  if ( cntrl )
    _InterlockedAdd64(cntrl + 1, 1u);
  this->m_inStream.m_helper.__ptr_ = v7;
  v9 = (volatile signed __int64 *)this->m_inStream.m_helper.__cntrl_;
  this->m_inStream.m_helper.__cntrl_ = (std::__shared_weak_count *)cntrl;
  if ( v9 )
  {
    if ( !_InterlockedExchangeAdd64(v9 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v9 + 16))(v9);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v9);
    }
  }
}


// Address: 0x25b9fa0 | Name: _ZN3web4http7details13http_msg_base8set_bodyERKN11Concurrency7streams13basic_istreamIhEEmRKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
void __fastcall web::http::details::http_msg_base::set_body(
        web::http::details::http_msg_base *this,
        const Concurrency::streams::istream *instream,
        utility::size64_t contentLength,
        const utf8string *contentType)
{
  web::http::http_headers::set_content_length(&this->m_headers, contentLength);
  web::http::details::http_msg_base::set_body(this, instream, contentType);
  pplx::task_completion_event<unsigned long>::set(&this->m_data_available, contentLength);
}


// Address: 0x25b9ff0 | Name: _ZN3web4http7details13http_msg_base8set_bodyERKN11Concurrency7streams13basic_istreamIhEEmRKNSt3__112basic_stringIDsNS9_11char_traitsIDsEENS9_9allocatorIDsEEEE
void __fastcall web::http::details::http_msg_base::set_body(
        web::http::details::http_msg_base *this,
        const Concurrency::streams::istream *instream,
        utility::size64_t contentLength,
        const utf16string *contentType)
{
  web::http::http_headers::set_content_length(&this->m_headers, contentLength);
  web::http::details::http_msg_base::set_body(this, instream, contentType);
  pplx::task_completion_event<unsigned long>::set(&this->m_data_available, contentLength);
}


// Address: 0x25ba040 | Name: _ZN3web4http7details13_http_requestC2ENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
unsigned __int64 __fastcall web::http::details::_http_request::_http_request(__int64 a1, __int64 a2)
{
  char *v2; // r15
  unsigned __int64 v3; // rax
  unsigned __int64 result; // rax
  std::logic_error *exception; // r15

  web::http::details::http_msg_base::http_msg_base((web::http::details::http_msg_base *)a1);
  *(_OWORD *)(a1 + 88) = 0;
  *(_QWORD *)a1 = &off_29BFA48;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a1 + 240) = 0;
  *(_OWORD *)(a1 + 256) = 0;
  *(_OWORD *)(a1 + 224) = 0;
  *(_OWORD *)(a1 + 208) = 0;
  *(_OWORD *)(a1 + 192) = 0;
  *(_OWORD *)(a1 + 176) = 0;
  *(_OWORD *)(a1 + 160) = 0;
  *(_OWORD *)(a1 + 144) = 0;
  *(_OWORD *)(a1 + 128) = 0;
  *(_WORD *)(a1 + 248) = 12034;
  *(_BYTE *)(a1 + 250) = 0;
  *(_OWORD *)(a1 + 272) = 0;
  *(_OWORD *)(a1 + 288) = 0;
  *(_OWORD *)(a1 + 304) = 0;
  *(_DWORD *)(a1 + 320) = -1;
  std::string::assign(a1 + 152, "/");
  *(_OWORD *)(a1 + 424) = 0;
  *(_OWORD *)(a1 + 408) = 0;
  *(_OWORD *)(a1 + 392) = 0;
  *(_OWORD *)(a1 + 376) = 0;
  *(_OWORD *)(a1 + 360) = 0;
  *(_OWORD *)(a1 + 344) = 0;
  *(_OWORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 440) = 0;
  *(_WORD *)(a1 + 424) = 12034;
  *(_BYTE *)(a1 + 426) = 0;
  *(_OWORD *)(a1 + 480) = 0;
  *(_OWORD *)(a1 + 464) = 0;
  *(_OWORD *)(a1 + 448) = 0;
  *(_DWORD *)(a1 + 496) = -1;
  std::string::assign(a1 + 328, "/");
  *(_OWORD *)(a1 + 536) = 0;
  *(_OWORD *)(a1 + 520) = 0;
  *(_OWORD *)(a1 + 504) = 0;
  *(_QWORD *)(a1 + 552) = 0;
  v2 = (char *)operator new(0x80u);
  *(_OWORD *)(v2 + 8) = 0;
  *(_QWORD *)v2 = off_29C12E0;
  pplx::details::_Task_completion_event_impl<web::http::http_response>::_Task_completion_event_impl((pplx::details::_Task_completion_event_impl<web::http::http_response> *)(v2 + 24));
  *(_QWORD *)(a1 + 560) = v2 + 24;
  *(_QWORD *)(a1 + 568) = v2;
  v3 = *(unsigned __int8 *)(a1 + 104);
  if ( (v3 & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 112);
    if ( !result )
      goto LABEL_6;
  }
  else
  {
    result = v3 >> 1;
    if ( !result )
    {
LABEL_6:
      exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
      std::logic_error::logic_error(exception, "Invalid HTTP method specified. Method can't be an empty string.");
      *(_QWORD *)exception = (char *)&`vtable for'std::invalid_argument + 16;
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::invalid_argument,
        (void (*)(void *))&std::invalid_argument::~invalid_argument);
    }
  }
  return result;
}


// Address: 0x25ba450 | Name: _ZN3web4http7details13_http_requestC2ENSt3__110unique_ptrINS1_20_http_server_contextENS3_14default_deleteIS5_EEEE
void __fastcall web::http::details::_http_request::_http_request(
        web::http::details::_http_request *this,
        std::unique_ptr<web::http::details::_http_server_context> server_context)
{
  __int64 v2; // rax
  char *v3; // r15

  web::http::details::http_msg_base::http_msg_base((web::http::details::http_msg_base *)this);
  *(_OWORD *)((char *)this + 88) = 0;
  *(_QWORD *)this = &off_29BFA48;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  v2 = *(_QWORD *)server_context.__ptr_.__value_;
  *(_QWORD *)server_context.__ptr_.__value_ = 0;
  *((_QWORD *)this + 17) = v2;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_WORD *)this + 124) = 12034;
  *((_BYTE *)this + 250) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_DWORD *)this + 80) = -1;
  std::string::assign((char *)this + 152, "/");
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_WORD *)this + 212) = 12034;
  *((_BYTE *)this + 426) = 0;
  *((_OWORD *)this + 30) = 0;
  *((_OWORD *)this + 29) = 0;
  *((_OWORD *)this + 28) = 0;
  *((_DWORD *)this + 124) = -1;
  std::string::assign((char *)this + 328, "/");
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *((_QWORD *)this + 69) = 0;
  v3 = (char *)operator new(0x80u);
  *(_OWORD *)(v3 + 8) = 0;
  *(_QWORD *)v3 = off_29C12E0;
  pplx::details::_Task_completion_event_impl<web::http::http_response>::_Task_completion_event_impl((pplx::details::_Task_completion_event_impl<web::http::http_response> *)(v3 + 24));
  *((_QWORD *)this + 70) = v3 + 24;
  *((_QWORD *)this + 71) = v3;
}


// Address: 0x25bd610 | Name: _ZN3web4http19inline_continuationD2Ev
void __fastcall web::http::inline_continuation::~inline_continuation(web::http::inline_continuation *this)
{
  pplx::task<void> *m_prev; // rbx
  _DWORD *v3; // rax
  volatile signed __int64 *cntrl; // rax
  std::function<void (pplx::task<void>)>::__base *f; // rdi
  std::__shared_weak_count *v6; // rbx
  std::__shared_weak_count *v7; // rbx
  __int64 v8; // rdi
  std::function<void (pplx::task<void>)>::__base *v9; // rdi
  pplx::invalid_operation *exception; // rbx
  _QWORD *v11; // rax
  std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type *v12; // [rsp+0h] [rbp-A8h] BYREF
  std::__shared_weak_count *v13; // [rsp+8h] [rbp-A0h]
  std::__shared_weak_count *v14[2]; // [rsp+10h] [rbp-98h] BYREF
  __int64 v15; // [rsp+20h] [rbp-88h] BYREF
  __int64 v16; // [rsp+28h] [rbp-80h]
  char v17; // [rsp+38h] [rbp-70h]
  void *ptr[2]; // [rsp+40h] [rbp-68h]
  __int128 v19; // [rsp+50h] [rbp-58h]
  __int16 v20; // [rsp+60h] [rbp-48h]
  __m128 v21; // [rsp+70h] [rbp-38h]
  _BYTE v22[8]; // [rsp+80h] [rbp-28h] BYREF
  std::__shared_weak_count *v23; // [rsp+88h] [rbp-20h]

  m_prev = this->m_prev;
  v3 = this->m_prev->_M_unitTask._M_Impl.__ptr_;
  if ( !v3 )
  {
    exception = (pplx::invalid_operation *)__cxa_allocate_exception(0x20u);
    pplx::invalid_operation::invalid_operation(exception, "is_done() cannot be called on a default constructed task.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'pplx::invalid_operation,
      (void (*)(void *))pplx::invalid_operation::~invalid_operation);
  }
  if ( v3[2] == 3 || v3[2] == 4 )
  {
    v12 = this->m_prev->_M_unitTask._M_Impl.__ptr_;
    cntrl = (volatile signed __int64 *)m_prev->_M_unitTask._M_Impl.__cntrl_;
    v13 = (std::__shared_weak_count *)cntrl;
    if ( cntrl )
      _InterlockedAdd64(cntrl + 1, 1u);
    f = this->m_next.__f_;
    if ( !f )
    {
      v11 = __cxa_allocate_exception(8u);
      *v11 = off_28852C8;
      __cxa_throw(
        v11,
        (struct type_info *)&`typeinfo for'std::bad_function_call,
        (void (*)(void *))&std::exception::~exception);
    }
    (*((void (__fastcall **)(std::function<void (pplx::task<void>)>::__base *, std::shared_ptr<pplx::details::_Task_impl<unsigned char> >::element_type **))f->_vptr$__base
     + 6))(
      f,
      &v12);
    v6 = v13;
    if ( !v13 )
      goto LABEL_20;
LABEL_18:
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v6 + 16LL))(v6);
      std::__shared_weak_count::__release_weak(v6);
    }
    goto LABEL_20;
  }
  pplx::get_ambient_scheduler();
  *(__m128 *)v14 = v21;
  _mm_storel_ps((double *)&v15, v21);
  v16 = 0;
  v17 = 0;
  v19 = 0;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  pplx::task<void>::then<std::function<void ()(pplx::task<void>)>>(v22, m_prev, &this->m_next, v14);
  v7 = v23;
  if ( v23 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v23 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v7 + 16LL))(v7);
    std::__shared_weak_count::__release_weak(v7);
  }
  if ( ptr[1] )
  {
    *(void **)&v19 = ptr[1];
    operator delete(ptr[1]);
  }
  v8 = v16;
  if ( v16 && !_InterlockedSub64((volatile signed __int64 *)(v16 + 8), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v16 = 0;
  v6 = v14[1];
  if ( v14[1] )
    goto LABEL_18;
LABEL_20:
  v9 = this->m_next.__f_;
  if ( &this->m_next == (std::function<void (pplx::task<void>)> *)v9 )
  {
    (*((void (__fastcall **)(std::function<void (pplx::task<void>)>::__base *))v9->_vptr$__base + 4))(v9);
  }
  else if ( v9 )
  {
    (*((void (__fastcall **)(std::function<void (pplx::task<void>)>::__base *))v9->_vptr$__base + 5))(v9);
  }
}


// Address: 0x25d0490 | Name: _GLOBAL__sub_I_http_msg.cpp
void __cdecl GLOBAL__sub_I_http_msg_cpp()
{
  qword_2B11DB0 = (__int64)boost::system::generic_category();
  qword_2B11DB8 = (__int64)boost::system::generic_category();
  qword_2B11DC0 = (__int64)boost::system::system_category();
  qword_2B11DC8 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 && __cxa_guard_acquire(&byte_2B114F0) )
    __cxa_guard_release(&byte_2B114F0);
  xmmword_2B11EF0 = 0;
  qword_2B11F00 = 0;
  LOBYTE(xmmword_2B11EF0) = 6;
  *(_DWORD *)((char *)&xmmword_2B11EF0 + 1) = 5522759;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11EF0, &dso_handle);
  xmmword_2B11F08 = 0;
  qword_2B11F18 = 0;
  LOBYTE(xmmword_2B11F08) = 8;
  *(_DWORD *)((char *)&xmmword_2B11F08 + 1) = 1414745936;
  BYTE5(xmmword_2B11F08) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F08, &dso_handle);
  xmmword_2B11F20 = 0;
  qword_2B11F30 = 0;
  LOBYTE(xmmword_2B11F20) = 6;
  *(_DWORD *)((char *)&xmmword_2B11F20 + 1) = 5526864;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F20, &dso_handle);
  xmmword_2B11F40 = 0;
  byte_2B11F38 = 12;
  strcpy((char *)&dword_2B11F39, "DELETE");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B11F38, &dso_handle);
  xmmword_2B11F50 = 0;
  qword_2B11F60 = 0;
  LOBYTE(xmmword_2B11F50) = 8;
  *(_DWORD *)((char *)&xmmword_2B11F50 + 1) = 1145128264;
  BYTE5(xmmword_2B11F50) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F50, &dso_handle);
  xmmword_2B11F68 = 0;
  qword_2B11F78 = 0;
  LOBYTE(xmmword_2B11F68) = 14;
  *(_QWORD *)((char *)&xmmword_2B11F68 + 1) = 0x534E4F4954504FLL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F68, &dso_handle);
  xmmword_2B11F80 = 0;
  qword_2B11F90 = 0;
  LOBYTE(xmmword_2B11F80) = 10;
  *(_DWORD *)((char *)&xmmword_2B11F80 + 1) = 1128354388;
  *(_WORD *)((char *)&xmmword_2B11F80 + 5) = 69;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F80, &dso_handle);
  xmmword_2B11F98 = 0;
  qword_2B11FA8 = 0;
  LOBYTE(xmmword_2B11F98) = 14;
  *(_QWORD *)((char *)&xmmword_2B11F98 + 1) = 0x5443454E4E4F43LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11F98, &dso_handle);
  xmmword_2B11FB0 = 0;
  qword_2B11FC0 = 0;
  LOBYTE(xmmword_2B11FB0) = 10;
  *(_DWORD *)((char *)&xmmword_2B11FB0 + 1) = 1196574029;
  *(_WORD *)((char *)&xmmword_2B11FB0 + 5) = 69;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11FB0, &dso_handle);
  xmmword_2B11FC8 = 0;
  qword_2B11FD8 = 0;
  LOBYTE(xmmword_2B11FC8) = 10;
  *(_DWORD *)((char *)&xmmword_2B11FC8 + 1) = 1129595216;
  *(_WORD *)((char *)&xmmword_2B11FC8 + 5) = 72;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11FC8, &dso_handle);
  xmmword_2B11FE8 = 0;
  byte_2B11FE0 = 12;
  strcpy((char *)&dword_2B11FE1, "Accept");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B11FE0, &dso_handle);
  qword_2B12008 = 0;
  byte_2B11FF8 = 28;
  strcpy((char *)&qword_2B11FF9, "Accept-Charset");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B11FF8, &dso_handle);
  qword_2B12020 = 0;
  LOBYTE(xmmword_2B12010) = 30;
  *((_QWORD *)&xmmword_2B12010 + 1) = 0x676E69646F636E45LL;
  *(_QWORD *)((char *)&xmmword_2B12010 + 1) = 0x452D747065636341LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12010, &dso_handle);
  qword_2B12038 = 0;
  LOBYTE(xmmword_2B12028) = 30;
  *((_QWORD *)&xmmword_2B12028 + 1) = 0x65676175676E614CLL;
  *(_QWORD *)((char *)&xmmword_2B12028 + 1) = 0x4C2D747065636341LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12028, &dso_handle);
  xmmword_2B12040 = 0;
  qword_2B12050 = 0;
  LOBYTE(xmmword_2B12040) = 26;
  *(_QWORD *)((char *)&xmmword_2B12040 + 6) = 0x7365676E61522D74LL;
  *(_QWORD *)((char *)&xmmword_2B12040 + 1) = 0x522D747065636341LL;
  BYTE14(xmmword_2B12040) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12040, &dso_handle);
  xmmword_2B12058 = 0;
  qword_2B12068 = 0;
  LOBYTE(xmmword_2B12058) = 6;
  *(_DWORD *)((char *)&xmmword_2B12058 + 1) = (_DWORD)&unk_656741;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12058, &dso_handle);
  xmmword_2B12070 = 0;
  qword_2B12080 = 0;
  LOBYTE(xmmword_2B12070) = 10;
  *(_DWORD *)((char *)&xmmword_2B12070 + 1) = 1869376577;
  *(_WORD *)((char *)&xmmword_2B12070 + 5) = 119;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12070, &dso_handle);
  xmmword_2B12088 = 0;
  qword_2B12098 = 0;
  LOBYTE(xmmword_2B12088) = 26;
  *(_QWORD *)((char *)&xmmword_2B12088 + 6) = 0x6E6F6974617A6972LL;
  *(_QWORD *)((char *)&xmmword_2B12088 + 1) = 0x7A69726F68747541LL;
  BYTE14(xmmword_2B12088) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12088, &dso_handle);
  xmmword_2B11DE8 = 0;
  qword_2B11DF8 = 0;
  LOBYTE(xmmword_2B11DE8) = 26;
  *(_QWORD *)((char *)&xmmword_2B11DE8 + 6) = 0x6C6F72746E6F432DLL;
  *(_QWORD *)((char *)&xmmword_2B11DE8 + 1) = 0x6F432D6568636143LL;
  BYTE14(xmmword_2B11DE8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11DE8, &dso_handle);
  xmmword_2B120A0 = 0;
  qword_2B120B0 = 0;
  LOBYTE(xmmword_2B120A0) = 20;
  *(_QWORD *)((char *)&xmmword_2B120A0 + 1) = 0x697463656E6E6F43LL;
  *(_WORD *)((char *)&xmmword_2B120A0 + 9) = 28271;
  BYTE11(xmmword_2B120A0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B120A0, &dso_handle);
  BYTE1(qword_2B120C8) = 0;
  WORD1(qword_2B120C8) = 0;
  HIDWORD(qword_2B120C8) = 0;
  strcpy((char *)&xmmword_2B120B8, " Content-Encodin");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B120B8, &dso_handle);
  BYTE1(qword_2B120E0) = 0;
  WORD1(qword_2B120E0) = 0;
  HIDWORD(qword_2B120E0) = 0;
  strcpy((char *)&xmmword_2B120D0, " Content-Languag");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B120D0, &dso_handle);
  qword_2B11E28 = 0;
  byte_2B11E18 = 28;
  strcpy((char *)&qword_2B11E19, "Content-Length");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B11E18, &dso_handle);
  BYTE1(qword_2B120F8) = 0;
  WORD1(qword_2B120F8) = 0;
  HIDWORD(qword_2B120F8) = 0;
  strcpy((char *)&xmmword_2B120E8, " Content-Locatio");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B120E8, &dso_handle);
  xmmword_2B12100 = 0;
  qword_2B12110 = 0;
  LOBYTE(xmmword_2B12100) = 22;
  *(_QWORD *)((char *)&xmmword_2B12100 + 1) = 0x2D746E65746E6F43LL;
  *(_DWORD *)((char *)&xmmword_2B12100 + 9) = 3490893;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12100, &dso_handle);
  xmmword_2B12118 = 0;
  qword_2B12128 = 0;
  LOBYTE(xmmword_2B12118) = 26;
  *(_QWORD *)((char *)&xmmword_2B12118 + 6) = 0x65676E61522D746ELL;
  *(_QWORD *)((char *)&xmmword_2B12118 + 1) = 0x2D746E65746E6F43LL;
  BYTE14(xmmword_2B12118) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12118, &dso_handle);
  xmmword_2B11DD0 = 0;
  qword_2B11DE0 = 0;
  LOBYTE(xmmword_2B11DD0) = 24;
  *(_QWORD *)((char *)&xmmword_2B11DD0 + 1) = 0x2D746E65746E6F43LL;
  *(_DWORD *)((char *)&xmmword_2B11DD0 + 9) = 1701869908;
  BYTE13(xmmword_2B11DD0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11DD0, &dso_handle);
  BYTE1(qword_2B12140) = 105;
  WORD1(qword_2B12140) = 28271;
  HIDWORD(qword_2B12140) = 0;
  strcpy((char *)&xmmword_2B12130, "&Content-Disposi");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12130, &dso_handle);
  xmmword_2B11E00 = 0;
  qword_2B11E10 = 0;
  LOBYTE(xmmword_2B11E00) = 8;
  *(_DWORD *)((char *)&xmmword_2B11E00 + 1) = 1702125892;
  BYTE5(xmmword_2B11E00) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E00, &dso_handle);
  xmmword_2B12148 = 0;
  qword_2B12158 = 0;
  LOBYTE(xmmword_2B12148) = 8;
  *(_DWORD *)((char *)&xmmword_2B12148 + 1) = 1734431813;
  BYTE5(xmmword_2B12148) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12148, &dso_handle);
  xmmword_2B12168 = 0;
  byte_2B12160 = 12;
  strcpy((char *)&dword_2B12161, "Expect");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12160, &dso_handle);
  xmmword_2B12178 = 0;
  qword_2B12188 = 0;
  LOBYTE(xmmword_2B12178) = 14;
  *(_QWORD *)((char *)&xmmword_2B12178 + 1) = 0x73657269707845LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12178, &dso_handle);
  xmmword_2B12190 = 0;
  qword_2B121A0 = 0;
  LOBYTE(xmmword_2B12190) = 8;
  *(_DWORD *)((char *)&xmmword_2B12190 + 1) = 1836020294;
  BYTE5(xmmword_2B12190) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12190, &dso_handle);
  xmmword_2B121A8 = 0;
  qword_2B121B8 = 0;
  LOBYTE(xmmword_2B121A8) = 8;
  *(_DWORD *)((char *)&xmmword_2B121A8 + 1) = 1953722184;
  BYTE5(xmmword_2B121A8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B121A8, &dso_handle);
  xmmword_2B121C0 = 0;
  qword_2B121D0 = 0;
  LOBYTE(xmmword_2B121C0) = 16;
  *(_QWORD *)((char *)&xmmword_2B121C0 + 1) = 0x686374614D2D6649LL;
  BYTE9(xmmword_2B121C0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B121C0, &dso_handle);
  BYTE1(qword_2B121E8) = 101;
  WORD1(qword_2B121E8) = 0;
  HIDWORD(qword_2B121E8) = 0;
  strcpy((char *)&xmmword_2B121D8, "\"If-Modified-Sin");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B121D8, &dso_handle);
  xmmword_2B121F0 = 0;
  qword_2B12200 = 0;
  LOBYTE(xmmword_2B121F0) = 26;
  *(_QWORD *)((char *)&xmmword_2B121F0 + 6) = 0x686374614D2D656ELL;
  *(_QWORD *)((char *)&xmmword_2B121F0 + 1) = 0x2D656E6F4E2D6649LL;
  BYTE14(xmmword_2B121F0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B121F0, &dso_handle);
  xmmword_2B12208 = 0;
  qword_2B12218 = 0;
  LOBYTE(xmmword_2B12208) = 16;
  *(_QWORD *)((char *)&xmmword_2B12208 + 1) = 0x65676E61522D6649LL;
  BYTE9(xmmword_2B12208) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12208, &dso_handle);
  BYTE1(qword_2B12230) = 110;
  WORD1(qword_2B12230) = 25955;
  HIDWORD(qword_2B12230) = 0;
  strcpy((char *)&xmmword_2B12220, "&If-Unmodified-S");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12220, &dso_handle);
  xmmword_2B12238 = 0;
  qword_2B12248 = 0;
  LOBYTE(xmmword_2B12238) = 26;
  *(_QWORD *)((char *)&xmmword_2B12238 + 6) = 0x6465696669646F4DLL;
  *(_QWORD *)((char *)&xmmword_2B12238 + 1) = 0x646F4D2D7473614CLL;
  BYTE14(xmmword_2B12238) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12238, &dso_handle);
  xmmword_2B12250 = 0;
  qword_2B12260 = 0;
  LOBYTE(xmmword_2B12250) = 16;
  *(_QWORD *)((char *)&xmmword_2B12250 + 1) = 0x6E6F697461636F4CLL;
  BYTE9(xmmword_2B12250) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12250, &dso_handle);
  xmmword_2B12268 = 0;
  qword_2B12278 = 0;
  LOBYTE(xmmword_2B12268) = 24;
  *(_QWORD *)((char *)&xmmword_2B12268 + 1) = 0x77726F462D78614DLL;
  *(_DWORD *)((char *)&xmmword_2B12268 + 9) = 1935962721;
  BYTE13(xmmword_2B12268) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12268, &dso_handle);
  xmmword_2B12288 = 0;
  byte_2B12280 = 12;
  strcpy((char *)&dword_2B12281, "Pragma");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12280, &dso_handle);
  BYTE1(qword_2B122A8) = 116;
  WORD1(qword_2B122A8) = 101;
  HIDWORD(qword_2B122A8) = 0;
  strcpy((char *)&xmmword_2B12298, "$Proxy-Authentic");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12298, &dso_handle);
  BYTE1(qword_2B122C0) = 105;
  WORD1(qword_2B122C0) = 28271;
  HIDWORD(qword_2B122C0) = 0;
  strcpy((char *)&xmmword_2B122B0, "&Proxy-Authoriza");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B122B0, &dso_handle);
  xmmword_2B122C8 = 0;
  qword_2B122D8 = 0;
  LOBYTE(xmmword_2B122C8) = 10;
  *(_DWORD *)((char *)&xmmword_2B122C8 + 1) = 1735287122;
  *(_WORD *)((char *)&xmmword_2B122C8 + 5) = 101;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B122C8, &dso_handle);
  xmmword_2B122E0 = 0;
  qword_2B122F0 = 0;
  LOBYTE(xmmword_2B122E0) = 14;
  *(_QWORD *)((char *)&xmmword_2B122E0 + 1) = 0x72657265666552LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B122E0, &dso_handle);
  xmmword_2B122F8 = 0;
  qword_2B12308 = 0;
  LOBYTE(xmmword_2B122F8) = 22;
  *(_QWORD *)((char *)&xmmword_2B122F8 + 1) = 0x66412D7972746552LL;
  *(_DWORD *)((char *)&xmmword_2B122F8 + 9) = (_DWORD)&unk_726574;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B122F8, &dso_handle);
  xmmword_2B12318 = 0;
  byte_2B12310 = 12;
  strcpy((char *)&dword_2B12311, "Server");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12310, &dso_handle);
  xmmword_2B12328 = 0;
  qword_2B12338 = 0;
  LOBYTE(xmmword_2B12328) = 4;
  *(_WORD *)((char *)&xmmword_2B12328 + 1) = 17748;
  BYTE3(xmmword_2B12328) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12328, &dso_handle);
  xmmword_2B12340 = 0;
  qword_2B12350 = 0;
  LOBYTE(xmmword_2B12340) = 14;
  *(_QWORD *)((char *)&xmmword_2B12340 + 1) = 0x72656C69617254LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12340, &dso_handle);
  BYTE1(qword_2B11E40) = 103;
  WORD1(qword_2B11E40) = 0;
  HIDWORD(qword_2B11E40) = 0;
  strcpy((char *)&xmmword_2B11E30, "\"Transfer-Encodi");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E30, &dso_handle);
  xmmword_2B12358 = 0;
  qword_2B12368 = 0;
  LOBYTE(xmmword_2B12358) = 14;
  *(_QWORD *)((char *)&xmmword_2B12358 + 1) = 0x65646172677055LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12358, &dso_handle);
  xmmword_2B12370 = 0;
  qword_2B12380 = 0;
  LOBYTE(xmmword_2B12370) = 20;
  *(_QWORD *)((char *)&xmmword_2B12370 + 1) = 0x6567412D72657355LL;
  *(_WORD *)((char *)&xmmword_2B12370 + 9) = 29806;
  BYTE11(xmmword_2B12370) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12370, &dso_handle);
  xmmword_2B12388 = 0;
  qword_2B12398 = 0;
  LOBYTE(xmmword_2B12388) = 8;
  *(_DWORD *)((char *)&xmmword_2B12388 + 1) = 2037539158;
  BYTE5(xmmword_2B12388) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12388, &dso_handle);
  xmmword_2B123A0 = 0;
  qword_2B123B0 = 0;
  LOBYTE(xmmword_2B123A0) = 6;
  *(_DWORD *)((char *)&xmmword_2B123A0 + 1) = 6383958;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B123A0, &dso_handle);
  xmmword_2B123B8 = 0;
  qword_2B123C8 = 0;
  LOBYTE(xmmword_2B123B8) = 14;
  *(_QWORD *)((char *)&xmmword_2B123B8 + 1) = 0x676E696E726157LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B123B8, &dso_handle);
  BYTE1(qword_2B123E0) = 0;
  WORD1(qword_2B123E0) = 0;
  HIDWORD(qword_2B123E0) = 0;
  strcpy((char *)&xmmword_2B123D0, " WWW-Authenticat");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B123D0, &dso_handle);
  BYTE1(qword_2B123F8) = 43;
  WORD1(qword_2B123F8) = 28024;
  HIDWORD(qword_2B123F8) = 108;
  strcpy((char *)&xmmword_2B123E8, "(application/ato");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B123E8, &dso_handle);
  BYTE1(qword_2B12410) = 0;
  WORD1(qword_2B12410) = 0;
  HIDWORD(qword_2B12410) = 0;
  strcpy((char *)&xmmword_2B12400, " application/htt");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12400, &dso_handle);
  strcpy(&byte_2B12418, ",application/javascript");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B12418, &dso_handle);
  BYTE1(qword_2B12440) = 0;
  WORD1(qword_2B12440) = 0;
  HIDWORD(qword_2B12440) = 0;
  strcpy((char *)&xmmword_2B12430, " application/jso");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12430, &dso_handle);
  BYTE1(qword_2B12458) = 111;
  WORD1(qword_2B12458) = 110;
  HIDWORD(qword_2B12458) = 0;
  strcpy((char *)&xmmword_2B12448, "$application/x-j");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12448, &dso_handle);
  xmmword_2B12460 = 0;
  qword_2B12470 = 0;
  qword_2B12470 = (__int64)operator new(0x20u);
  xmmword_2B12460 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2B12470, "application/octet-stream");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12460, &dso_handle);
  xmmword_2B12480 = 0;
  qword_2B12490 = 0;
  qword_2B12490 = (__int64)operator new(0x30u);
  xmmword_2B12480 = xmmword_3E8C20;
  strcpy((char *)qword_2B12490, "application/x-www-form-urlencoded");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12480, &dso_handle);
  BYTE1(qword_2B124A8) = 97;
  WORD1(qword_2B124A8) = 24948;
  HIDWORD(qword_2B124A8) = 0;
  strcpy((char *)&xmmword_2B12498, "&multipart/form-");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12498, &dso_handle);
  xmmword_2B124B0 = 0;
  qword_2B124C0 = 0;
  LOBYTE(xmmword_2B124B0) = 16;
  *(_QWORD *)((char *)&xmmword_2B124B0 + 1) = 0x797261646E756F62LL;
  BYTE9(xmmword_2B124B0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B124B0, &dso_handle);
  xmmword_2B124C8 = 0;
  qword_2B124D8 = 0;
  LOBYTE(xmmword_2B124C8) = 18;
  *(_QWORD *)((char *)&xmmword_2B124C8 + 1) = 0x7461642D6D726F66LL;
  *(_WORD *)((char *)&xmmword_2B124C8 + 9) = 97;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B124C8, &dso_handle);
  xmmword_2B124E0 = 0;
  qword_2B124F0 = 0;
  qword_2B124F0 = (__int64)operator new(0x20u);
  xmmword_2B124E0 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2B124F0, "application/x-javascript");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B124E0, &dso_handle);
  qword_2B12508 = 0;
  LOBYTE(xmmword_2B124F8) = 30;
  *((_QWORD *)&xmmword_2B124F8 + 1) = 0x6C6D782F6E6F6974LL;
  *(_QWORD *)((char *)&xmmword_2B124F8 + 1) = 0x746163696C707061LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B124F8, &dso_handle);
  xmmword_2B12510 = 0;
  qword_2B12520 = 0;
  LOBYTE(xmmword_2B12510) = 24;
  *(_QWORD *)((char *)&xmmword_2B12510 + 1) = 0x2F6567617373656DLL;
  *(_DWORD *)((char *)&xmmword_2B12510 + 9) = 1886680168;
  BYTE13(xmmword_2B12510) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12510, &dso_handle);
  xmmword_2B12528 = 0;
  qword_2B12538 = 0;
  LOBYTE(xmmword_2B12528) = 8;
  *(_DWORD *)((char *)&xmmword_2B12528 + 1) = 1954047348;
  BYTE5(xmmword_2B12528) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12528, &dso_handle);
  qword_2B12550 = 0;
  LOBYTE(xmmword_2B12540) = 30;
  *((_QWORD *)&xmmword_2B12540 + 1) = 0x7470697263736176LL;
  *(_QWORD *)((char *)&xmmword_2B12540 + 1) = 0x76616A2F74786574LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12540, &dso_handle);
  xmmword_2B12558 = 0;
  qword_2B12568 = 0;
  LOBYTE(xmmword_2B12558) = 18;
  *(_QWORD *)((char *)&xmmword_2B12558 + 1) = 0x6F736A2F74786574LL;
  *(_WORD *)((char *)&xmmword_2B12558 + 9) = 110;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12558, &dso_handle);
  xmmword_2B12570 = 0;
  qword_2B12580 = 0;
  LOBYTE(xmmword_2B12570) = 20;
  *(_QWORD *)((char *)&xmmword_2B12570 + 1) = 0x616C702F74786574LL;
  *(_WORD *)((char *)&xmmword_2B12570 + 9) = 28265;
  BYTE11(xmmword_2B12570) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12570, &dso_handle);
  xmmword_2B12590 = 0;
  qword_2B125A0 = 0;
  qword_2B125A0 = (__int64)operator new(0x20u);
  xmmword_2B12590 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)qword_2B125A0, "text/plain; charset=utf-16");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12590, &dso_handle);
  xmmword_2B125B0 = 0;
  qword_2B125C0 = 0;
  qword_2B125C0 = (__int64)operator new(0x20u);
  xmmword_2B125B0 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)qword_2B125C0, "text/plain; charset=utf-16le");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B125B0, &dso_handle);
  xmmword_2B125D0 = 0;
  qword_2B125E0 = 0;
  qword_2B125E0 = (__int64)operator new(0x20u);
  xmmword_2B125D0 = xmmword_3E5070;
  strcpy((char *)qword_2B125E0, "text/plain; charset=utf-8");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B125D0, &dso_handle);
  BYTE1(qword_2B125F8) = 116;
  WORD1(qword_2B125F8) = 0;
  HIDWORD(qword_2B125F8) = 0;
  strcpy((char *)&xmmword_2B125E8, "\"text/x-javascri");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B125E8, &dso_handle);
  xmmword_2B12600 = 0;
  qword_2B12610 = 0;
  LOBYTE(xmmword_2B12600) = 22;
  *(_QWORD *)((char *)&xmmword_2B12600 + 1) = 0x6A2D782F74786574LL;
  *(_DWORD *)((char *)&xmmword_2B12600 + 9) = (_DWORD)&unk_6E6F73;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B12600, &dso_handle);
  xmmword_2B11E78 = 0;
  qword_2B11E88 = 0;
  LOBYTE(xmmword_2B11E78) = 10;
  *(_DWORD *)((char *)&xmmword_2B11E78 + 1) = 1768125281;
  *(_WORD *)((char *)&xmmword_2B11E78 + 5) = 105;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E78, &dso_handle);
  xmmword_2B11E60 = 0;
  qword_2B11E70 = 0;
  LOBYTE(xmmword_2B11E60) = 16;
  *(_QWORD *)((char *)&xmmword_2B11E60 + 1) = 0x69696373612D7375LL;
  BYTE9(xmmword_2B11E60) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E60, &dso_handle);
  xmmword_2B11E90 = 0;
  qword_2B11EA0 = 0;
  LOBYTE(xmmword_2B11E90) = 20;
  *(_QWORD *)((char *)&xmmword_2B11E90 + 1) = 0x393538382D6F7369LL;
  *(_WORD *)((char *)&xmmword_2B11E90 + 9) = 12589;
  BYTE11(xmmword_2B11E90) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E90, &dso_handle);
  xmmword_2B11E48 = 0;
  qword_2B11E58 = 0;
  LOBYTE(xmmword_2B11E48) = 10;
  *(_DWORD *)((char *)&xmmword_2B11E48 + 1) = 761689205;
  *(_WORD *)((char *)&xmmword_2B11E48 + 5) = 56;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11E48, &dso_handle);
  xmmword_2B11EB0 = 0;
  byte_2B11EA8 = 12;
  strcpy((char *)&dword_2B11EA9, "utf-16");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2B11EA8, &dso_handle);
  xmmword_2B11EC0 = 0;
  qword_2B11ED0 = 0;
  LOBYTE(xmmword_2B11EC0) = 16;
  *(_QWORD *)((char *)&xmmword_2B11EC0 + 1) = 0x656C36312D667475LL;
  BYTE9(xmmword_2B11EC0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11EC0, &dso_handle);
  xmmword_2B11ED8 = 0;
  qword_2B11EE8 = 0;
  LOBYTE(xmmword_2B11ED8) = 16;
  *(_QWORD *)((char *)&xmmword_2B11ED8 + 1) = 0x656236312D667475LL;
  BYTE9(xmmword_2B11ED8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2B11ED8, &dso_handle);
}


