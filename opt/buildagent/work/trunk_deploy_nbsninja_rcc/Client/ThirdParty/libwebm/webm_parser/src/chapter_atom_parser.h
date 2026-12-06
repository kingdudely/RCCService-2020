// Address: 0x22b02b0 | Name: _ZN4webm17ChapterAtomParserD0Ev
void __fastcall webm::ChapterAtomParser::~ChapterAtomParser(webm::ChapterAtomParser *this)
{
  webm::MasterValueParser<webm::ChapterAtom>::~MasterValueParser(this);
  operator delete(this);
}


