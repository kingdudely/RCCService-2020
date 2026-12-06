// Address: 0x2546aa0 | Name: _ZN3web4http12http_headers3addINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEEEvRKS9_RKT_
void __fastcall web::http::http_headers::add<std::string>(
        web::http::http_headers *this,
        const web::http::http_headers::key_type *name,
        const std::string *value)
{
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v5; // r15
  __int64 v6; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v7; // r15
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v10; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v11; // rbx
  int v12; // r15d
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  std::tuple<> v17; // [rsp+0h] [rbp-68h] BYREF
  std::tuple<> v18[8]; // [rsp+8h] [rbp-60h] BYREF
  std::tuple<const std::string &> v19[2]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  std::tuple<> __args[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v22; // [rsp+38h] [rbp-30h]

  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                                                                                          &this->m_headers.__tree_,
                                                                                          (const std::string *)name).__ptr_ == &this->m_headers.__tree_.__pair1_ )
  {
    std::locale::locale((std::locale *)__args);
    utility::conversions::print_string<std::string>(v19, value, __args);
    std::locale::~locale((std::locale *)__args);
    *(_QWORD *)&__args[0].gap0 = name;
    v10 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5C33C0,
            (std::tuple<const std::string &> *)__args,
            v18).first.__ptr_;
    v11 = v10 + 7;
    if ( ((__int64)v10[7].__left_ & 1) != 0 )
    {
      LOBYTE(v10[9].__left_->__left_) = 0;
      v10[8].__left_ = 0;
    }
    else
    {
      LOWORD(v11->__left_) = 0;
    }
    std::string::reserve(&v10[7], 0);
    v11[2].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ptr;
    *(_OWORD *)&v11->__left_ = *(_OWORD *)&v19[0].__base_.__value_;
  }
  else
  {
    v19[0].__base_.__value_ = (const std::string *)name;
    v5 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           &this->m_headers.__tree_,
           (const std::string *)name,
           &stru_5C33C0,
           v19,
           __args).first.__ptr_;
    std::locale::locale((std::locale *)v18);
    utility::conversions::print_string<std::string>(__args, value, v18);
    std::locale::~locale((std::locale *)v18);
    v6 = std::string::insert(__args, 0, ", ");
    v7 = v5 + 7;
    ptr = *(void **)(v6 + 16);
    *(_OWORD *)&v19[0].__base_.__value_ = *(_OWORD *)v6;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
    {
      v8 = (char *)ptr;
      v9 = (unsigned __int64)v19[1].__base_.__value_;
    }
    else
    {
      v9 = (unsigned __int64)LOBYTE(v19[0].__base_.__value_) >> 1;
      v8 = (char *)&v19[0].__base_.__value_ + 1;
    }
    v12 = std::string::append(v7, v8, v9);
    *(_QWORD *)&v18[0].gap0 = name;
    v13 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5C33C0,
            (std::tuple<const std::string &> *)v18,
            &v17);
    std::string::operator=((soap *)&v13.first.__ptr_[7], v12, *(int *)&v13.second, v14, v15, v16);
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
      operator delete(ptr);
    if ( (__args[0].gap0 & 1) != 0 )
      operator delete(v22);
  }
}


// Address: 0x25b00e0 | Name: _ZN3web4http12http_headers3addIA17_cEEvRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKT_
void __fastcall web::http::http_headers::add<char [17]>(
        web::http::http_headers *this,
        const web::http::http_headers::key_type *name,
        const char (*value)[17])
{
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v5; // r15
  __int64 v6; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v7; // r15
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v10; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v11; // rbx
  int v12; // r15d
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  std::tuple<> v17; // [rsp+0h] [rbp-68h] BYREF
  std::tuple<> v18[8]; // [rsp+8h] [rbp-60h] BYREF
  std::tuple<const std::string &> v19[2]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  std::tuple<> __args[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v22; // [rsp+38h] [rbp-30h]

  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                                                                                          &this->m_headers.__tree_,
                                                                                          (const std::string *)name).__ptr_ == &this->m_headers.__tree_.__pair1_ )
  {
    std::locale::locale((std::locale *)__args);
    utility::conversions::print_string<char [17]>(v19, (const char *)value, __args);
    std::locale::~locale((std::locale *)__args);
    *(_QWORD *)&__args[0].gap0 = name;
    v10 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5D2A93,
            (std::tuple<const std::string &> *)__args,
            v18).first.__ptr_;
    v11 = v10 + 7;
    if ( ((__int64)v10[7].__left_ & 1) != 0 )
    {
      LOBYTE(v10[9].__left_->__left_) = 0;
      v10[8].__left_ = 0;
    }
    else
    {
      LOWORD(v11->__left_) = 0;
    }
    std::string::reserve(&v10[7], 0);
    v11[2].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ptr;
    *(_OWORD *)&v11->__left_ = *(_OWORD *)&v19[0].__base_.__value_;
  }
  else
  {
    v19[0].__base_.__value_ = (const std::string *)name;
    v5 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           &this->m_headers.__tree_,
           (const std::string *)name,
           &stru_5D2A93,
           v19,
           __args).first.__ptr_;
    std::locale::locale((std::locale *)v18);
    utility::conversions::print_string<char [17]>(__args, (const char *)value, v18);
    std::locale::~locale((std::locale *)v18);
    v6 = std::string::insert(__args, 0, ", ");
    v7 = v5 + 7;
    ptr = *(void **)(v6 + 16);
    *(_OWORD *)&v19[0].__base_.__value_ = *(_OWORD *)v6;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
    {
      v8 = (char *)ptr;
      v9 = (unsigned __int64)v19[1].__base_.__value_;
    }
    else
    {
      v9 = (unsigned __int64)LOBYTE(v19[0].__base_.__value_) >> 1;
      v8 = (char *)&v19[0].__base_.__value_ + 1;
    }
    v12 = std::string::append(v7, v8, v9);
    *(_QWORD *)&v18[0].gap0 = name;
    v13 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5D2A93,
            (std::tuple<const std::string &> *)v18,
            &v17);
    std::string::operator=((soap *)&v13.first.__ptr_[7], v12, *(int *)&v13.second, v14, v15, v16);
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
      operator delete(ptr);
    if ( (__args[0].gap0 & 1) != 0 )
      operator delete(v22);
  }
}


// Address: 0x25bd240 | Name: _ZN3web4http12http_headers3addIA8_cEEvRKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKT_
void __fastcall web::http::http_headers::add<char [8]>(
        web::http::http_headers *this,
        const web::http::http_headers::key_type *name,
        const char (*value)[8])
{
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v5; // r15
  __int64 v6; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v7; // r15
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v10; // rax
  std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>::__iter_pointer v11; // rbx
  int v12; // r15d
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v13; // rax
  void *v14; // rcx
  size_t v15; // r8
  const void *v16; // r9
  std::tuple<> v17; // [rsp+0h] [rbp-68h] BYREF
  std::tuple<> v18[8]; // [rsp+8h] [rbp-60h] BYREF
  std::tuple<const std::string &> v19[2]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  std::tuple<> __args[8]; // [rsp+28h] [rbp-40h] BYREF
  void *v22; // [rsp+38h] [rbp-30h]

  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::find<std::string>(
                                                                                          &this->m_headers.__tree_,
                                                                                          (const std::string *)name).__ptr_ == &this->m_headers.__tree_.__pair1_ )
  {
    std::locale::locale((std::locale *)__args);
    utility::conversions::print_string<char [8]>(v19, (const char *)value, __args);
    std::locale::~locale((std::locale *)__args);
    *(_QWORD *)&__args[0].gap0 = name;
    v10 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5D2BE3,
            (std::tuple<const std::string &> *)__args,
            v18).first.__ptr_;
    v11 = v10 + 7;
    if ( ((__int64)v10[7].__left_ & 1) != 0 )
    {
      LOBYTE(v10[9].__left_->__left_) = 0;
      v10[8].__left_ = 0;
    }
    else
    {
      LOWORD(v11->__left_) = 0;
    }
    std::string::reserve(&v10[7], 0);
    v11[2].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ptr;
    *(_OWORD *)&v11->__left_ = *(_OWORD *)&v19[0].__base_.__value_;
  }
  else
  {
    v19[0].__base_.__value_ = (const std::string *)name;
    v5 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           &this->m_headers.__tree_,
           (const std::string *)name,
           &stru_5D2BE3,
           v19,
           __args).first.__ptr_;
    std::locale::locale((std::locale *)v18);
    utility::conversions::print_string<char [8]>(__args, (const char *)value, v18);
    std::locale::~locale((std::locale *)v18);
    v6 = std::string::insert(__args, 0, ", ");
    v7 = v5 + 7;
    ptr = *(void **)(v6 + 16);
    *(_OWORD *)&v19[0].__base_.__value_ = *(_OWORD *)v6;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
    {
      v8 = (char *)ptr;
      v9 = (unsigned __int64)v19[1].__base_.__value_;
    }
    else
    {
      v9 = (unsigned __int64)LOBYTE(v19[0].__base_.__value_) >> 1;
      v8 = (char *)&v19[0].__base_.__value_ + 1;
    }
    v12 = std::string::append(v7, v8, v9);
    *(_QWORD *)&v18[0].gap0 = name;
    v13 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &this->m_headers.__tree_,
            (const std::string *)name,
            &stru_5D2BE3,
            (std::tuple<const std::string &> *)v18,
            &v17);
    std::string::operator=((soap *)&v13.first.__ptr_[7], v12, *(int *)&v13.second, v14, v15, v16);
    if ( ((__int64)v19[0].__base_.__value_ & 1) != 0 )
      operator delete(ptr);
    if ( (__args[0].gap0 & 1) != 0 )
      operator delete(v22);
  }
}


// Address: 0x25beda0 | Name: _ZNK3web4http12http_headers9bind_implImEEbRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERT_
bool __fastcall web::http::http_headers::bind_impl<unsigned long>(
        const web::http::http_headers *this,
        const web::http::http_headers::key_type *text,
        unsigned __int64 *ref)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  const std::locale *v6; // rbx
  const std::locale *locale; // rbx
  const std::locale *v8; // rbx
  int v9; // ebx
  std::locale v11; // [rsp+0h] [rbp-158h] BYREF
  std::locale v12; // [rsp+8h] [rbp-150h] BYREF
  __int128 v13; // [rsp+10h] [rbp-148h] BYREF
  std::locale v14; // [rsp+20h] [rbp-138h] BYREF
  _DWORD v15[12]; // [rsp+30h] [rbp-128h]
  __int128 v16; // [rsp+60h] [rbp-F8h]
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v18; // [rsp+80h] [rbp-D8h]
  _QWORD v19[18]; // [rsp+88h] [rbp-D0h] BYREF
  int v20; // [rsp+118h] [rbp-40h]
  std::locale v21; // [rsp+120h] [rbp-38h] BYREF

  v19[0] = &off_2878EF0;
  v13 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v19, &v14);
  v19[17] = 0;
  v20 = -1;
  *(_QWORD *)&v13 = &off_2878E58;
  v19[0] = off_2878E80;
  std::streambuf::basic_streambuf(&v14);
  v14.__locale_ = (std::locale::__imp *)&off_28753A8;
  *(_OWORD *)ptr = 0;
  v16 = 0;
  v18 = 8;
  std::stringbuf::str((std::stringbuf *)&v14, (const std::stringbuf::string_type *)text);
  v4 = (__int64)*(&off_2878E58 - 3);
  v5 = std::locale::classic(&v14);
  v6 = (const std::locale *)((char *)&v13 + v4);
  std::ios_base::getloc((std::ios_base *)&v11);
  std::ios_base::imbue((std::ios_base *)&v12, v6);
  std::locale::~locale(&v12);
  locale = (const std::locale *)v6[5].__locale_;
  if ( locale )
  {
    (*((void (__fastcall **)(const std::locale *, __int64))locale->__locale_ + 2))(locale, v5);
    v8 = locale + 1;
    std::locale::locale(&v21, v8);
    std::locale::operator=(v8, v5);
    std::locale::~locale(&v21);
  }
  std::locale::~locale(&v11);
  std::istream::operator>>(&v13, ref);
  v9 = *(_DWORD *)((char *)v15 + *(_QWORD *)(v13 - 24)) & 7;
  *(_QWORD *)&v13 = &off_2878E58;
  v19[0] = off_2878E80;
  v14.__locale_ = (std::locale::__imp *)&off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v13, off_2878E98);
  std::ios::~ios();
  return v9 == 2;
}


