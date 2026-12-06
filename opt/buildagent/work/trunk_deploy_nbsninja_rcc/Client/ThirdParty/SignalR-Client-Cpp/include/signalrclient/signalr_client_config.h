// Address: 0x256fef0 | Name: _ZN7signalr21signalr_client_configaSERKS0_
signalr::signalr_client_config *__fastcall signalr::signalr_client_config::operator=(
        signalr::signalr_client_config *this,
        const signalr::signalr_client_config *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9

  web::http::client::http_client_config::operator=(this, a2);
  web::web_proxy::operator=(
    (signalr::signalr_client_config *)((char *)this + 464),
    (const signalr::signalr_client_config *)((char *)a2 + 464));
  std::string::operator=((soap *)((char *)this + 696), (_DWORD)a2 + 696, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 720), (_DWORD)a2 + 720, v6, v7, v8, v9);
  if ( this == a2 )
  {
    *((_BYTE *)this + 768) = *((_BYTE *)a2 + 768);
    std::string::operator=((soap *)((char *)this + 776), (_DWORD)a2 + 776, v10, v11, v12, v13);
  }
  else
  {
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void *> *,long>>(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
    + 31,
      *(std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long> *)((char *)a2 + 744),
      (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>)((char *)a2 + 752));
    *((_BYTE *)this + 768) = *((_BYTE *)a2 + 768);
    std::string::operator=((soap *)((char *)this + 776), (_DWORD)a2 + 776, v14, v15, v16, v17);
    std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<std::string,std::string>,std::__tree_node<std::__value_type<std::string,std::string>,void *> *,long>>(
      (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 800),
      *(std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long> *)((char *)a2 + 800),
      (std::__tree_const_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>)((char *)a2 + 808));
  }
  return this;
}


// Address: 0x2586430 | Name: _ZN7signalr21signalr_client_configC2ERKS0_
void __fastcall signalr::signalr_client_config::signalr_client_config(
        signalr::signalr_client_config *this,
        const signalr::signalr_client_config *a2)
{
  const signalr::signalr_client_config *v2; // rbp
  const signalr::signalr_client_config *v3; // rcx
  const signalr::signalr_client_config *v4; // rax
  __int64 v5; // rbp
  bool v6; // zf

  web::http::client::http_client_config::http_client_config(this, a2);
  web::websockets::client::websocket_client_config::websocket_client_config(
    (signalr::signalr_client_config *)((char *)this + 464),
    (const signalr::signalr_client_config *)((char *)a2 + 464));
  *(_OWORD *)((char *)this + 808) = 0;
  *((_QWORD *)this + 100) = (char *)this + 808;
  v2 = (const signalr::signalr_client_config *)*((_QWORD *)a2 + 100);
  if ( v2 != (const signalr::signalr_client_config *)((char *)a2 + 808) )
  {
    do
    {
      std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_hint_unique_key_args<std::string,std::pair<std::string const,std::string> const&>(
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > > *)((char *)this + 800),
        (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,web::http::http_headers::_case_insensitive_cmp,true>,std::allocator<std::__value_type<std::string,std::string > > >::const_iterator)((char *)this + 808),
        (const signalr::signalr_client_config *)((char *)v2 + 32),
        (const signalr::signalr_client_config *)((char *)v2 + 32));
      v3 = (const signalr::signalr_client_config *)*((_QWORD *)v2 + 1);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = *(const signalr::signalr_client_config **)v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (const signalr::signalr_client_config *)*((_QWORD *)v2 + 2);
        if ( *(const signalr::signalr_client_config **)v4 != v2 )
        {
          v5 = (__int64)v2 + 16;
          do
          {
            v4 = *(const signalr::signalr_client_config **)(*(_QWORD *)v5 + 16LL);
            v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (const signalr::signalr_client_config *)((char *)a2 + 808) );
  }
}


