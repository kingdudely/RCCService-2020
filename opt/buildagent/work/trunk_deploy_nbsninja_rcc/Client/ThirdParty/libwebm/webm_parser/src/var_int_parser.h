// Address: 0x22addc0 | Name: _ZNK4webm10SizeParser4sizeEv
uint64_t __fastcall webm::SizeParser::size(const webm::SizeParser *this)
{
  uint64_t result; // rax

  result = this->uint_parser_.value_;
  if ( result == 0xFFFFFFFFFFFFFFFFLL >> (-7 * LOBYTE(this->uint_parser_.total_data_bytes_) + 57) )
    return -1;
  return result;
}


// Address: 0x22adf40 | Name: _ZN4webm12VarIntParserD0Ev
// Alternative name is 'j__ZdlPv_1738'
// attributes: thunk
void __fastcall webm::VarIntParser::~VarIntParser(webm::VarIntParser *this)
{
  operator delete(this);
}


