// Address: 0x22acaa0 | Name: _ZN4webm10EbmlParserD0Ev
void __fastcall webm::EbmlParser::~EbmlParser(webm::EbmlParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B3388;
  *((_QWORD *)this + 18) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      v4 = v2[3];
      v2[3] = 0;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v5 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
    operator delete(*((void **)this + 11));
  operator delete(this);
}


// Address: 0x22acce0 | Name: _ZN4webm10EbmlParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::EbmlParser::OnParseCompleted(webm::EbmlParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 440786851;
  v3[1] = *((_DWORD *)this + 84);
  v4 = *(_OWORD *)((char *)this + 344);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 4))(
           callback,
           v3,
           (char *)this + 8);
}


