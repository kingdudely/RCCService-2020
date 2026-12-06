// Address: 0x22b3120 | Name: _ZN4webm13ClusterParserD0Ev
void __fastcall webm::ClusterParser::~ClusterParser(webm::ClusterParser *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  __int64 v4; // rdi
  void *v5; // rdi
  void *v6; // rdi

  *(_QWORD *)this = &off_29B3F98;
  *((_QWORD *)this + 12) = off_29B36C0;
  v2 = (_QWORD *)*((_QWORD *)this + 24);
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
  v5 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v5 )
    operator delete(v5);
  std::__vector_base<webm::Element<webm::BlockGroup>>::~__vector_base((webm::ClusterParser *)((char *)this + 64));
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    *((_QWORD *)this + 6) = v6;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x22b34a0 | Name: _ZN4webm13ClusterParser14OnParseStartedEPNS_8CallbackEPNS_6ActionE
webm::Status __fastcall webm::ClusterParser::OnParseStarted(
        webm::ClusterParser *this,
        webm::Callback *callback,
        webm::Action *action)
{
  _DWORD v4[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v5; // [rsp+8h] [rbp-10h]

  v4[0] = 524531317;
  v4[1] = *((_DWORD *)this + 72);
  v5 = *(_OWORD *)((char *)this + 296);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *, webm::Action *))callback->_vptr$Callback
          + 9))(
           callback,
           v4,
           (char *)this + 8,
           action);
}


// Address: 0x22b34e0 | Name: _ZN4webm13ClusterParser16OnParseCompletedEPNS_8CallbackE
webm::Status __fastcall webm::ClusterParser::OnParseCompleted(webm::ClusterParser *this, webm::Callback *callback)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-18h] BYREF
  __int128 v4; // [rsp+8h] [rbp-10h]

  v3[0] = 524531317;
  v3[1] = *((_DWORD *)this + 72);
  v4 = *(_OWORD *)((char *)this + 296);
  return (*((webm::Status (__fastcall **)(webm::Callback *, _DWORD *, char *))callback->_vptr$Callback + 17))(
           callback,
           v3,
           (char *)this + 8);
}


