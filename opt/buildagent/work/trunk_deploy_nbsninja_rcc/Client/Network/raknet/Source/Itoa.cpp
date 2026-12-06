// Address: 0xe6c4f0 | Name: Itoa
char *__fastcall Itoa(int value, char *result, int base)
{
  char *v5; // r10
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  char *v9; // r10
  char *v10; // rax
  char v11; // cl

  if ( (unsigned int)(base - 2) <= 0xE )
  {
    v5 = result;
    v6 = value;
    do
    {
      v7 = v6 % base;
      v6 /= base;
      v8 = -v7;
      if ( (signed int)-v7 < 1 )
        v8 = v7;
      *v5++ = a0123456789abcd[v8];
    }
    while ( v6 );
    if ( value < 0 && base == 10 )
      *v5++ = 45;
    *v5 = 0;
    v9 = v5 - 1;
    if ( v9 > result )
    {
      v10 = result + 1;
      do
      {
        v11 = *(v10 - 1);
        *(v10 - 1) = *v9;
        *v9-- = v11;
      }
      while ( v10++ < v9 );
    }
    return result;
  }
  else
  {
    *result = 0;
    return result;
  }
}


// Address: 0xe6c570 | Name: _GLOBAL__sub_I_Itoa.cpp
void __cdecl GLOBAL__sub_I_Itoa_cpp()
{
  qword_29F43C0 = (__int64)boost::system::generic_category();
  qword_29F43C8 = (__int64)boost::system::generic_category();
  qword_29F43D0 = (__int64)boost::system::system_category();
  qword_29F43D8 = 0x400000004LL;
  dword_29F43E0 = 4;
  qword_29F43E4 = 0x600000006LL;
  dword_29F43EC = 6;
}


