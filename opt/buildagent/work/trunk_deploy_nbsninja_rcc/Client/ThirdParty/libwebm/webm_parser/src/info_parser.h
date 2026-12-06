// Address: 0x22b9540 | Name: _ZN4webm10InfoParserD0Ev
void __fastcall webm::InfoParser::~InfoParser(webm::InfoParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29B4DC8;
  *((_QWORD *)this + 20) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 32);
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
  v5 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0;
  if ( v5 )
    operator delete(v5);
  if ( (*((_BYTE *)this + 120) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 88) & 1) == 0 )
      goto LABEL_9;
LABEL_13:
    operator delete(*((void **)this + 13));
    if ( (*((_BYTE *)this + 56) & 1) == 0 )
      goto LABEL_11;
    goto LABEL_10;
  }
  operator delete(*((void **)this + 17));
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
    goto LABEL_13;
LABEL_9:
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
LABEL_10:
    operator delete(*((void **)this + 9));
LABEL_11:
  operator delete(this);
}


// Address: 0x22b9900 | Name: _ZN4webm10InfoParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::InfoParser::OnParseCompleted(webm::InfoParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 357149030;
  v3[1] = *((_DWORD *)this + 88);
  v4 = *(_OWORD *)((char *)this + 360);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 8))(
           callback,
           v3,
           (char *)this + 8);
}


