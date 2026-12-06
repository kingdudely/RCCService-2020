// Address: 0x22bc020 | Name: _ZN4webm15SimpleTagParserD0Ev
void __fastcall webm::SimpleTagParser::~SimpleTagParser(webm::SimpleTagParser *this)
{
  webm::MasterValueParser<webm::SimpleTag>::~MasterValueParser(this);
  operator delete(this);
}


