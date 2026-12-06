// Address: 0x22adda0 | Name: _ZN4webm10SizeParser4FeedEPNS_8CallbackEPNS_6ReaderEPm
webm::Status __fastcall webm::SizeParser::Feed(
        webm::SizeParser *this,
        webm::Callback *callback,
        webm::Reader *reader,
        uint64_t *num_bytes_read)
{
  webm::Status result; // eax

  result.code = webm::VarIntParser::Feed(&this->uint_parser_, callback, reader, num_bytes_read).code;
  if ( result.code == -1030 )
    return (webm::Status)-1026;
  return result;
}


