// Address: 0x253ffd0 | Name: _ZN4pugi10xml_writerD2Ev
void __fastcall pugi::xml_writer::~xml_writer(pugi::xml_writer *this)
{
  ;
}


// Address: 0x253ffe0 | Name: _ZN4pugi15xml_writer_fileD0Ev
// Alternative name is 'j__ZdlPv_1792'
// attributes: thunk
void __fastcall pugi::xml_writer_file::~xml_writer_file(pugi::xml_writer_file *this)
{
  operator delete(this);
}


// Address: 0x253fff0 | Name: _ZN4pugi17xml_writer_streamD0Ev
// Alternative name is 'j__ZdlPv_1793'
// attributes: thunk
void __fastcall pugi::xml_writer_stream::~xml_writer_stream(pugi::xml_writer_stream *this)
{
  operator delete(this);
}


// Address: 0x2540000 | Name: _ZN4pugi15xpath_exceptionD0Ev
void __fastcall pugi::xpath_exception::~xpath_exception(pugi::xpath_exception *this)
{
  std::exception::~exception(this);
  operator delete(this);
}


