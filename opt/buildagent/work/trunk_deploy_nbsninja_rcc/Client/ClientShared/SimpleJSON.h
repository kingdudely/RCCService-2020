// Address: 0xdaf800 | Name: _ZN10SimpleJSOND2Ev
void __fastcall SimpleJSON::~SimpleJSON(SimpleJSON *this)
{
  *(_QWORD *)this = off_2876038;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  std::__tree<std::__value_type<std::string,void (*)(char const*)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(char const*)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,void (*)(char const*)>>>::destroy(
    (std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > > *)((char *)this + 8),
    *((std::__tree<std::__value_type<std::string,void (*)(const char *)>,std::__map_value_compare<std::string,std::__value_type<std::string,void (*)(const char *)>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,void (*)(const char *)> > >::__node_pointer *)this
    + 2));
}


// Address: 0xdaf880 | Name: _ZN10SimpleJSOND0Ev
void __fastcall SimpleJSON::~SimpleJSON(SimpleJSON *this)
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


// Address: 0xdaf8c0 | Name: _ZN10SimpleJSON14DefaultHandlerERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
bool __fastcall SimpleJSON::DefaultHandler(
        SimpleJSON *this,
        const std::string *valueName,
        const std::string *valueData)
{
  return 0;
}


