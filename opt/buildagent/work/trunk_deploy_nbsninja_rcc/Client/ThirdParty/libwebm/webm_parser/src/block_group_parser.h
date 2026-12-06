// Address: 0x22b40d0 | Name: _ZN4webm16BlockGroupParser14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::BlockGroupParser::OnParseStarted(
        webm::BlockGroupParser *this,
        webm::Callback *callback,
        webm::Action *action)
{
  _DWORD v4[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v5; // [rsp+8h] [rbp-10h]

  v4[0] = 160;
  v4[1] = *((_DWORD *)this + 94);
  v5 = *((_OWORD *)this + 24);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, webm::Action *))callback->_vptr$Callback + 12))(
           callback,
           v4,
           action);
}


// Address: 0x22b4110 | Name: _ZN4webm16BlockGroupParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::BlockGroupParser::OnParseCompleted(
        webm::BlockGroupParser *this,
        webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 160;
  v3[1] = *((_DWORD *)this + 94);
  v4 = *((_OWORD *)this + 24);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 15))(
           callback,
           v3,
           (char *)this + 8);
}


