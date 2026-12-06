// Address: 0x22b7e70 | Name: _ZN4webm14CuePointParserD0Ev
void __fastcall webm::CuePointParser::~CuePointParser(webm::CuePointParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B4AE8;
  *((_QWORD *)this + 7) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 19);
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
  v5 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b8120 | Name: _ZN4webm14CuePointParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::CuePointParser::OnParseCompleted(webm::CuePointParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 187;
  v3[1] = *((_DWORD *)this + 62);
  v4 = *((_OWORD *)this + 16);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 19))(
           callback,
           v3,
           (char *)this + 8);
}


