// Address: 0x1ead200 | Name: _ZN3RBX8getEmojiEi
const RBX::Emoji *__fastcall RBX::getEmoji(int idx)
{
  return &stru_572CC0 + idx;
}


// Address: 0x1ead220 | Name: _ZN3RBX13getEmojiIndexEPKNS_5EmojiE
int __fastcall RBX::getEmojiIndex(const RBX::Emoji *emoji)
{
  return -858993459 * ((unsigned __int64)((char *)emoji - (char *)&stru_572CC0) >> 2);
}


// Address: 0x1ead240 | Name: _ZN3RBX10parseEmojiEPKjmRm
const RBX::Emoji *__fastcall RBX::parseEmoji(const unsigned int *codepoints, size_t len, size_t *outlen)
{
  __int64 v3; // rax
  unsigned int v6; // eax
  const RBX::Emoji *first; // rbx
  std::pair<const RBX::Emoji *,const RBX::Emoji *> v8; // rax
  size_t v9; // rsi
  size_t v10; // rbp
  __int64 v12[7]; // [rsp+0h] [rbp-38h] BYREF

  v12[0] = v3;
  if ( !len )
    return 0;
  if ( len != 1 && codepoints[1] == 65039
    || (v6 = *codepoints, first = 0, *codepoints <= 0xE007F)
    && v6 - 0x20000 >= (unsigned int)&stru_C0000
    && v6 - 19968 >= 0x1A200
    && v6 - 13312 >= 0x1900
    && v6 >= 0x2000
    && v6 - 12032 >= 0x300 )
  {
    *outlen = 0;
    v8.second = &_last;
    v8.first = &stru_572CC0;
    v9 = 0;
    first = 0;
    v10 = 0;
    do
    {
      *outlen = v9 + 1;
      LODWORD(v12[0]) = v9;
      v8 = std::__equal_range<RBX::AtIndexComparator &,RBX::Emoji const*,unsigned int>(
             v8.first,
             v8.second,
             &codepoints[v9],
             (RBX::AtIndexComparator *)v12);
      if ( v8.first == v8.second )
        break;
      v9 = *outlen;
      if ( *outlen == v8.first->codepointCount )
      {
        first = v8.first;
        v10 = *outlen;
      }
    }
    while ( v9 < len );
    *outlen = v10;
    if ( v10 < len && codepoints[v10] == 65039 )
      *outlen = v10 + 1;
  }
  return first;
}


// Address: 0x1ead490 | Name: _GLOBAL__sub_I_Emoji.cpp
void __cdecl GLOBAL__sub_I_Emoji_cpp()
{
  qword_2AB5678 = (__int64)boost::system::generic_category();
  qword_2AB5680 = (__int64)boost::system::generic_category();
  qword_2AB5688 = (__int64)boost::system::system_category();
}


