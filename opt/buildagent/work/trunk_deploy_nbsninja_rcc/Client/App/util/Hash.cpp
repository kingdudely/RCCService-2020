// Address: 0x192e870 | Name: _ZN3RBX4Hash4hashEPKvm
unsigned int __fastcall RBX::Hash::hash(const void *data, size_t bytes)
{
  int v2; // r9d
  int v3; // eax
  unsigned int v4; // edx
  size_t i; // r8

  if ( !bytes )
    return 0;
  v2 = 63689;
  v3 = 0;
  v4 = 1;
  for ( i = 0; i < bytes; i = v4++ )
  {
    v3 = v2 * v3 + *((unsigned __int8 *)data + i);
    v2 *= 378551;
  }
  return v3 & 0x7FFFFFFF;
}


// Address: 0x192e8c0 | Name: _ZN3RBX4Hash10hashAppendERjPKvm
void __fastcall RBX::Hash::hashAppend(unsigned int *currentHash, const void *data, size_t bytes)
{
  unsigned int v3; // ecx
  int v4; // r8d
  unsigned int v5; // r10d
  size_t v6; // r9
  int v7; // eax

  v3 = *currentHash;
  if ( bytes )
  {
    v4 = 63689;
    v5 = 1;
    v6 = 0;
    do
    {
      v7 = v4 * v3 + *((unsigned __int8 *)data + v6);
      *currentHash = v7;
      v4 *= 378551;
      v6 = v5++;
      v3 = v7;
    }
    while ( v6 < bytes );
  }
  else
  {
    v7 = *currentHash;
  }
  *currentHash = v7 & 0x7FFFFFFF;
}


// Address: 0x192e910 | Name: _ZN3RBX4Hash10hashAppendERjj
void __fastcall RBX::Hash::hashAppend(unsigned int *currentHash, unsigned int append)
{
  *currentHash = (2012804575
                * (-1092754919 * (-1660269137 * (63689 * *currentHash + (unsigned __int8)append) + BYTE1(append))
                 + BYTE2(append))
                + HIBYTE(append))
               & 0x7FFFFFFF;
}


// Address: 0x192e9c0 | Name: _GLOBAL__sub_I_Hash.cpp
void __cdecl GLOBAL__sub_I_Hash_cpp()
{
  qword_2A5FE08 = (__int64)boost::system::generic_category();
  qword_2A5FE10 = (__int64)boost::system::generic_category();
  qword_2A5FE18 = (__int64)boost::system::system_category();
}


