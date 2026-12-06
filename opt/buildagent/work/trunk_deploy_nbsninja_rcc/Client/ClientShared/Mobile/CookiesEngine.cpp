// Address: 0x27d08d0 | Name: _ZN13CookiesEngine11reportValueERS_NSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_
__int64 CookiesEngine::reportValue()
{
  return 0;
}


// Address: 0x27d08e0 | Name: _ZN13CookiesEngine18getCookiesFilePathEv
std::wstring __cdecl CookiesEngine::getCookiesFilePath()
{
  __int64 v0; // rdi
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = 0;
  ptr = 0;
  convert_s2w(v0, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x27d0940 | Name: _ZN13CookiesEngine18setCookiesFilePathERNSt3__112basic_stringIwNS0_11char_traitsIwEENS0_9allocatorIwEEEE
void __fastcall CookiesEngine::setCookiesFilePath(std::wstring *path)
{
  ;
}


// Address: 0x27d0970 | Name: _ZN13CookiesEngine16ParseFileContentERNSt3__113basic_fstreamIcNS0_11char_traitsIcEEEE
void __fastcall CookiesEngine::ParseFileContent(CookiesEngine *this, std::fstream *f)
{
  ;
}


// Address: 0x27d0980 | Name: _ZN13CookiesEngine12FlushContentERNSt3__113basic_fstreamIcNS0_11char_traitsIcEEEE
void __fastcall CookiesEngine::FlushContent(CookiesEngine *this, std::fstream *f)
{
  ;
}


// Address: 0x27d0990 | Name: _ZN13CookiesEngine8SetValueENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_
__int64 CookiesEngine::SetValue()
{
  return 0xFFFFFFFFLL;
}


// Address: 0x27d09c0 | Name: _ZN13CookiesEngine11DeleteValueENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 CookiesEngine::DeleteValue()
{
  return 0xFFFFFFFFLL;
}


