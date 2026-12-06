// Address: 0xeaae90 | Name: _Z13SuperFastHashPKci
uint32_t __fastcall SuperFastHash(const char *data, int length)
{
  int v2; // ecx
  int v3; // r9d
  unsigned int v4; // r8d
  __int64 v5; // r11
  const char *v6; // rax
  int v7; // ecx
  int v8; // r10d
  uint32_t v9; // edx
  __int64 v10; // rdx
  int v11; // ebx
  unsigned int v12; // ebx
  int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  bool v17; // cc
  __int64 v18; // r9

  if ( length < 0x10000 )
  {
    v18 = 0;
    v9 = length;
    if ( length <= 0 )
      return v9;
  }
  else
  {
    v2 = -131072;
    if ( ~length >= -131073 && length != 0x20000 )
      v2 = ~length;
    v3 = v2 + length;
    v4 = (v2 + length + 0x10000) & 0xFFFF0000;
    v5 = 0;
    v6 = data;
    v7 = length;
    v8 = length;
    do
    {
      v9 = 0;
      if ( &data[v5] )
      {
        v10 = 0;
        do
        {
          v11 = v7 + *(unsigned __int16 *)&v6[4 * v10];
          v12 = v11 ^ (*(unsigned __int16 *)&v6[4 * v10 + 2] << 11) ^ (v11 << 16);
          v13 = v12 + (v12 >> 11) + *(unsigned __int16 *)&v6[4 * v10 + 4];
          v14 = v13 ^ (*(unsigned __int16 *)&v6[4 * v10 + 6] << 11) ^ (v13 << 16);
          v7 = v14 + (v14 >> 11);
          v10 += 2;
        }
        while ( (_DWORD)v10 != 0x4000 );
        v15 = (v7 ^ (8 * v7)) + ((v7 ^ (unsigned int)(8 * v7)) >> 5);
        v16 = (v15 ^ (16 * v15)) + ((v15 ^ (16 * v15)) >> 17);
        v9 = (v16 ^ (v16 << 25)) + ((v16 ^ (v16 << 25)) >> 6);
      }
      v5 += 0x10000;
      v6 += 0x10000;
      v7 = v9;
      v17 = v8 <= 0x1FFFF;
      v8 -= 0x10000;
    }
    while ( !v17 );
    length = length - 0x10000 - v4;
    v18 = (v3 + 0x20000) & 0xFFFF0000;
    if ( length <= 0 )
      return v9;
  }
  return SuperFastHashIncremental(&data[v18], length, v9);
}


// Address: 0xeaafb0 | Name: _Z24SuperFastHashIncrementalPKcij
uint32_t __fastcall SuperFastHashIncremental(const char *data, int len, unsigned int lastHash)
{
  uint32_t result; // eax
  unsigned int v4; // r9d
  unsigned __int16 *v5; // rax
  unsigned int v6; // r10d
  int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  char v10; // si
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // edx

  result = 0;
  if ( data && len > 0 )
  {
    v4 = (unsigned int)len >> 2;
    if ( (unsigned int)len >> 2 )
    {
      if ( (len & 4) != 0 )
      {
        v5 = (unsigned __int16 *)(data + 4);
        lastHash = ((lastHash + *(unsigned __int16 *)data)
                  ^ (*((unsigned __int16 *)data + 1) << 11)
                  ^ ((lastHash + *(unsigned __int16 *)data) << 16))
                 + (((lastHash + *(unsigned __int16 *)data)
                   ^ (*((unsigned __int16 *)data + 1) << 11)
                   ^ ((lastHash + *(unsigned __int16 *)data) << 16)) >> 11);
        v6 = v4 - 1;
      }
      else
      {
        v5 = (unsigned __int16 *)data;
        v6 = (unsigned int)len >> 2;
      }
      if ( v4 != 1 )
      {
        v7 = v6 + 2;
        do
        {
          v8 = ((lastHash + *v5) ^ (v5[1] << 11) ^ ((lastHash + *v5) << 16))
             + (((lastHash + *v5) ^ (v5[1] << 11) ^ ((lastHash + *v5) << 16)) >> 11)
             + v5[2];
          v9 = v8 ^ (v5[3] << 11) ^ (v8 << 16);
          lastHash = v9 + (v9 >> 11);
          v7 -= 2;
          v5 += 4;
        }
        while ( v7 > 2 );
      }
      data += 4 * v4;
    }
    v10 = len & 3;
    switch ( v10 )
    {
      case 1:
        v11 = (*data + lastHash) ^ ((*data + lastHash) << 10);
        v12 = v11 >> 1;
        break;
      case 2:
        v11 = (*(unsigned __int16 *)data + lastHash) ^ ((*(unsigned __int16 *)data + lastHash) << 11);
        v12 = v11 >> 17;
        break;
      case 3:
        v11 = ((*(unsigned __int16 *)data + lastHash) << 16) ^ (*(unsigned __int16 *)data + lastHash) ^ (data[2] << 18);
        v12 = v11 >> 11;
        break;
      default:
LABEL_18:
        v13 = ((((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))
              ^ (16 * ((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))))
             + ((((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))
               ^ (16 * ((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5)))) >> 17))
            ^ (((((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))
               ^ (16 * ((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))))
              + ((((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5))
                ^ (16 * ((lastHash ^ (8 * lastHash)) + ((lastHash ^ (8 * lastHash)) >> 5)))) >> 17)) << 25);
        return v13 + (v13 >> 6);
    }
    lastHash = v11 + v12;
    goto LABEL_18;
  }
  return result;
}


// Address: 0xeab0f0 | Name: _Z17SuperFastHashFilePKc
uint32_t __fastcall SuperFastHashFile(const char *filename)
{
  FILE *v1; // rax
  FILE *v2; // rbx
  uint32_t v3; // ebp

  v1 = fopen(filename, "rb");
  if ( !v1 )
    return 0;
  v2 = v1;
  v3 = SuperFastHashFilePtr(v1);
  fclose(v2);
  return v3;
}


// Address: 0xeab130 | Name: _Z20SuperFastHashFilePtrP8_IO_FILE
uint32_t __fastcall SuperFastHashFilePtr(FILE *fp)
{
  int v1; // r14d
  int v2; // ecx
  unsigned int v3; // r13d
  uint32_t v4; // ebx
  int v5; // ebp
  __int64 v6; // rax
  uint32_t v7; // ecx
  unsigned int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  bool v12; // cc
  _WORD v14[32768]; // [rsp+0h] [rbp-10038h] BYREF
  unsigned __int64 v15; // [rsp+10000h] [rbp-38h]

  v15 = __readfsqword(0x28u);
  fseek(fp, 0, 2);
  v1 = ftell(fp);
  fseek(fp, 0, 0);
  if ( v1 < 0x10000 )
  {
    v4 = v1;
    if ( v1 <= 0 )
      return v4;
LABEL_11:
    fread(v14, v1, 1u, fp);
    return SuperFastHashIncremental((const char *)v14, v1, v4);
  }
  v2 = -131072;
  if ( ~v1 >= -131073 && v1 != 0x20000 )
    v2 = ~v1;
  v3 = (v2 + v1 + 0x10000) & 0xFFFF0000;
  v4 = v1;
  v5 = v1;
  do
  {
    fread(v14, 0x10000u, 1u, fp);
    v6 = 0;
    do
    {
      v7 = v4 + (unsigned __int16)v14[2 * v6];
      v8 = v7 ^ ((unsigned __int16)v14[2 * v6 + 1] << 11) ^ (v7 << 16);
      v9 = v8 + (v8 >> 11) + (unsigned __int16)v14[2 * v6 + 2];
      v10 = v9 ^ ((unsigned __int16)v14[2 * v6 + 3] << 11) ^ (v9 << 16);
      v4 = v10 + (v10 >> 11);
      v6 += 2;
    }
    while ( (_DWORD)v6 != 0x4000 );
    v11 = (((v4 ^ (8 * v4)) + ((v4 ^ (8 * v4)) >> 5)) ^ (16 * ((v4 ^ (8 * v4)) + ((v4 ^ (8 * v4)) >> 5))))
        + ((((v4 ^ (8 * v4)) + ((v4 ^ (8 * v4)) >> 5)) ^ (16 * ((v4 ^ (8 * v4)) + ((v4 ^ (8 * v4)) >> 5)))) >> 17);
    v4 = (v11 ^ (v11 << 25)) + ((v11 ^ (v11 << 25)) >> 6);
    v12 = v5 <= 0x1FFFF;
    v5 -= 0x10000;
  }
  while ( !v12 );
  v1 = v1 - 0x10000 - v3;
  if ( v1 > 0 )
    goto LABEL_11;
  return v4;
}


// Address: 0xeab2d0 | Name: _GLOBAL__sub_I_SuperFastHash.cpp
void __cdecl GLOBAL__sub_I_SuperFastHash_cpp()
{
  qword_29F81A8 = (__int64)boost::system::generic_category();
  qword_29F81B0 = (__int64)boost::system::generic_category();
  qword_29F81B8 = (__int64)boost::system::system_category();
  qword_29F81C0 = 0x400000004LL;
  dword_29F81C8 = 4;
  qword_29F81CC = 0x600000006LL;
  dword_29F81D4 = 6;
}


