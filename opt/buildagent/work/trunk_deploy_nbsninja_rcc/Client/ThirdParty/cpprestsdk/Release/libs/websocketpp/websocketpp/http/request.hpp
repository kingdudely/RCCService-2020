// Address: 0x25ffc80 | Name: _ZN11websocketpp4http6parser7requestD2Ev
void __fastcall websocketpp::http::parser::request::~request(websocketpp::http::parser::request *this)
{
  volatile signed __int64 *v1; // r14

  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  v1 = (volatile signed __int64 *)*((_QWORD *)this + 14);
  if ( !v1 || _InterlockedExchangeAdd64(v1 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    if ( (*((_BYTE *)this + 56) & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*v1 + 16))(v1);
  std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v1);
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
LABEL_8:
    operator delete(*((void **)this + 9));
LABEL_9:
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > > *)this
  + 1,
    *((std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,websocketpp::utility::ci_less,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer *)this
    + 4));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


