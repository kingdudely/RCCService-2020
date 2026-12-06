// Address: 0x22baa50 | Name: _ZN4webm9TagParserD0Ev
void __fastcall webm::TagParser::~TagParser(webm::TagParser *this)
{
  webm::MasterValueParser<webm::Tag>::~MasterValueParser(this);
  operator delete(this);
}


// Address: 0x22babe0 | Name: _ZN4webm9TagParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::TagParser::OnParseCompleted(webm::TagParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 29555;
  v3[1] = *((_DWORD *)this + 78);
  v4 = *((_OWORD *)this + 20);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 21))(
           callback,
           v3,
           (char *)this + 8);
}


