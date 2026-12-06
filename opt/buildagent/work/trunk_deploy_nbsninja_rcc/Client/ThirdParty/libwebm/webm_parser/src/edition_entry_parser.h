// Address: 0x22af5a0 | Name: _ZN4webm18EditionEntryParserD0Ev
void __fastcall webm::EditionEntryParser::~EditionEntryParser(webm::EditionEntryParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  webm::Element<webm::ChapterAtom> *v6; // r15
  webm::Element<webm::ChapterAtom> *v7; // rbx
  void *v8; // rdi

  *(_QWORD *)this = &off_29B39B8;
  *((_QWORD *)this + 5) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 17);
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
  v5 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v5 )
    operator delete(v5);
  v6 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    v7 = (webm::Element<webm::ChapterAtom> *)*((_QWORD *)this + 2);
    if ( v7 == v6 )
    {
      v8 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v7 = (webm::Element<webm::ChapterAtom> *)((char *)v7 - 136);
        webm::Element<webm::ChapterAtom>::~Element(v7);
      }
      while ( v6 != v7 );
      v8 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v6;
    operator delete(v8);
  }
  operator delete(this);
}


// Address: 0x22af800 | Name: _ZN4webm18EditionEntryParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::EditionEntryParser::OnParseCompleted(
        webm::EditionEntryParser *this,
        webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 17849;
  v3[1] = *((_DWORD *)this + 58);
  v4 = *((_OWORD *)this + 15);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 20))(
           callback,
           v3,
           (char *)this + 8);
}


