// Address: 0xe6e0f0 | Name: _Z8_stricmpPKcS0_
// Alternative name is 'j_.strcasecmp'
// attributes: thunk
int __fastcall _stricmp(const char *s1, const char *s2)
{
  return strcasecmp(s1, s2);
}


// Address: 0xe6e100 | Name: _Z9_strnicmpPKcS0_m
// Alternative name is 'j_.strncasecmp'
// attributes: thunk
int __fastcall _strnicmp(const char *s1, const char *s2, size_t n)
{
  return strncasecmp(s1, s2, n);
}


// Address: 0xe6e110 | Name: _Z7_strlwrPc
char *__fastcall _strlwr(char *str)
{
  char v1; // al
  char *v2; // rcx

  if ( str )
  {
    v1 = *str;
    if ( *str )
    {
      v2 = str + 1;
      do
      {
        if ( (unsigned __int8)(v1 - 65) <= 0x19u )
          *(v2 - 1) = v1 + 32;
        v1 = *v2++;
      }
      while ( v1 );
    }
  }
  return str;
}


// Address: 0xe6e140 | Name: _GLOBAL__sub_I_LinuxStrings.cpp
void __cdecl GLOBAL__sub_I_LinuxStrings_cpp()
{
  qword_29F48C8 = (__int64)boost::system::generic_category();
  qword_29F48D0 = (__int64)boost::system::generic_category();
  qword_29F48D8 = (__int64)boost::system::system_category();
  qword_29F48E0 = 0x400000004LL;
  dword_29F48E8 = 4;
  qword_29F48EC = 0x600000006LL;
  dword_29F48F4 = 6;
}


