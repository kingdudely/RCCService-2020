// Address: 0x1f210a0 | Name: _ZN3RBX11FastLogJSOND0Ev
void __fastcall RBX::FastLogJSON::~FastLogJSON(RBX::FastLogJSON *this)
{
  *(_QWORD *)this = off_2876038;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::destroy(
    (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)this + 8),
    *((std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > >::__node_pointer *)this
    + 2));
  operator delete(this);
}


